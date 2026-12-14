
/* F14000_preview_blank   WASM index 14000  Address 0x8104099c */

void unnamed_function_14000(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x136216;
  uStack_10 = 0x600136216;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_10);
  uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar4 = 0;
  }
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 6;
  uStack_40 = 0x136216;
  uStack_68 = 2;
  auStack_88 = ZEXT816(0);
  uStack_58 = 0;
  dStack_98 = (double)uVar4;
  piStack_18 = piStack_14 + 3;
  uStack_90 = 0;
  uStack_78 = 0x600136216;
  uStack_a0 = CONCAT71(uStack_67,2);
  dStack_60 = dStack_98;
  auStack_50 = auStack_88;
  unnamed_function_7016(auStack_38,&uStack_78,&uStack_a0);
  uStack_6c = 8;
  uStack_70 = 0x13c9a2;
  uStack_a8 = 0x80013c9a2;
  unnamed_function_6993(&uStack_a8,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F14001_preview_dispose   WASM index 14001  Address 0x81040c4e */

void unnamed_function_14001(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  int *piVar1;
  int *param3_00;
  char *pcVar2;
  undefined4 param1_01;
  int *piVar3;
  int param1_02;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001f5284 == '\0') {
    _uRam001f5270 = ZEXT816(0);
    uRam001f5280 = 0x3f800000;
    unnamed_function_14685(0x3826);
    cRam001f5284 = '\x01';
  }
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  param3_00 = piVar1;
  if ((uRam001f5270._4_4_ != 0) && (iRam001f527c != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001f5270._4_4_ - 1;
    uVar7 = popcnt(uRam001f5270._4_4_);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001f5270._4_4_ <= uVar4)) {
      uVar5 = uVar4 % uRam001f5270._4_4_;
    }
    piVar3 = *(int **)((int)uRam001f5270 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          param3_00 = piVar3;
          if (piVar3[2] == uVar4) break;
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001f5270._4_4_ - 1;
          }
          else if (uRam001f5270._4_4_ <= uVar6) {
            uVar6 = uVar6 % uRam001f5270._4_4_;
          }
          param3_00 = piVar1;
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
        param3_00 = piVar1;
      } while (piVar3 != (int *)0x0);
    }
  }
  if (cRam001f5284 == '\0') {
    _uRam001f5270 = ZEXT816(0);
    uRam001f5280 = 0x3f800000;
    unnamed_function_14685(0x3826);
    cRam001f5284 = '\x01';
  }
  if (param3_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_2329(*(undefined4 *)(param3_00[3] + 0x20));
    unnamed_function_2329(*(undefined4 *)(param3_00[3] + 0x24));
    unnamed_function_6809(*(undefined4 *)(param3_00[3] + 0xc));
    if (cRam001f5284 == '\0') {
      _uRam001f5270 = ZEXT816(0);
      uRam001f5280 = 0x3f800000;
      unnamed_function_14685(0x3826);
      cRam001f5284 = '\x01';
    }
    unnamed_function_170(aiStack_c,0x1f5270,param3_00);
    param1_00 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (param1_00 != 0) {
      if (cStack_4 == '\x01') {
        param1_02 = *(int *)(param1_00 + 0xc);
        *(undefined4 *)(param1_00 + 0xc) = 0;
        if (param1_02 != 0) {
          param1_01 = unnamed_function_14003(param1_02);
          unnamed_function_14769(param1_01);
        }
      }
      unnamed_function_14769(param1_00);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F14002_preview_skinnedPoints   WASM index 14002  Address 0x81040f0a */

void unnamed_function_14002(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint auStack_8c [2];
  undefined1 uStack_81;
  undefined8 uStack_80;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined8 **ppuStack_60;
  undefined8 *puStack_5c;
  undefined8 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 4;
  uStack_10 = 0x14503d;
  uStack_b0 = 0x40014503d;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b0);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puStack_44;
  puStack_48 = puStack_44 + 3;
  auStack_20 = (undefined1  [4])puStack_48;
  if (iStack_8 == 0) {
    *(undefined8 *)(param1 + 0x18) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar3;
    *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
    puStack_44[1] = puStack_44[1] + 1;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    ppuStack_60 = (undefined8 **)CONCAT71(uStack_37,uStack_38);
    puStack_5c = (undefined8 *)((uint7)uStack_37 >> 0x18);
    puStack_58 = (undefined8 *)uStack_30;
    iStack_54 = (int)((ulonglong)uStack_30 >> 0x20);
    uStack_6c = 0x600134334;
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_108 = 0;
    auStack_118._4_4_ = puStack_44;
    auStack_118._0_4_ = puStack_48;
    auStack_118._8_8_ = 0;
    auStack_118 = auStack_118 << 0x40;
    auStack_128._8_4_ = puStack_58;
    auStack_128._0_8_ = CONCAT71(uStack_37,uStack_38);
    auStack_128._12_4_ = iStack_54;
    uStack_100 = 0x600134334;
    unnamed_function_7016(param1,&uStack_100,auStack_128);
  }
  else {
    unnamed_function_6803(iStack_8,1,1);
    uStack_70 = 5;
    uStack_74 = 0x135909;
    iStack_64 = 0;
    uStack_6c = 0;
    uStack_b8 = 0x500135909;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b8);
    puVar3 = (undefined4 *)0x1c0b78;
    if (*pcVar2 == '\x04') {
      puVar3 = *(undefined4 **)(pcVar2 + 0x18);
    }
    if (puVar3[1] != 0) {
      pcVar2 = (char *)*puVar3;
      pcVar4 = pcVar2 + puVar3[1] * 0x28;
      do {
        uStack_81 = 0;
        auStack_8c[0] = auStack_8c[0] & 0xffffff00;
        puVar5 = *(uint **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar5 = auStack_8c;
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_80,*puVar5,puVar5[1]);
        }
        else {
          uStack_78 = puVar5[2];
          uStack_80 = *(undefined8 *)puVar5;
        }
        puStack_98 = (undefined8 *)((int)uStack_6c + uStack_6c._4_4_ * 0xc);
        puStack_58 = &uStack_6c;
        puStack_5c = &uStack_80;
        ppuStack_60 = &puStack_98;
        if (uStack_6c._4_4_ == iStack_64) {
          unnamed_function_378(&ppuStack_60);
          puVar7 = puStack_98;
        }
        else {
          *(uint *)(puStack_98 + 1) = uStack_78;
          *puStack_98 = uStack_80;
          uStack_80 = 0;
          uStack_78 = 0;
          puVar7 = (undefined8 *)((int)puStack_98 + 0xc);
        }
        uStack_6c = CONCAT44(((int)puVar7 - (int)uStack_6c) / 0xc,(int)uStack_6c);
        if ((int)uStack_78 < 0) {
          unnamed_function_14769((undefined4)uStack_80);
        }
        pcVar2 = pcVar2 + 0x28;
      } while (pcVar2 != pcVar4);
    }
    auStack_8c[1] = 9;
    auStack_8c[0] = 0x132d17;
    uStack_c0 = 0x900132d17;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c0);
    uStack_94 = 3;
    puStack_98 = (undefined8 *)0x12f601;
    uStack_80 = *(undefined8 *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uStack_80 = 0;
    }
    uStack_c8 = 0x30012f601;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
    iStack_90 = 0x10000;
    if ((byte)(*pcVar2 - 1U) < 2) {
      iStack_90 = (int)*(double *)(pcVar2 + 8);
    }
    uStack_9c = 0;
    iStack_54 = 0x1d6aa0;
    puStack_58 = (undefined8 *)0x3833;
    ppuStack_60 = (undefined8 **)export::_Znwm(0x14);
    ppuStack_60[4] = (undefined8 *)&uStack_38;
    ppuStack_60[3] = &uStack_80;
    ppuStack_60[2] = &uStack_6c;
    ppuStack_60[1] = (undefined8 *)&iStack_90;
    *ppuStack_60 = (undefined8 *)&uStack_9c;
    unnamed_function_6816(iStack_8,&ppuStack_60);
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(ppuStack_60);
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
    uStack_a0 = 6;
    uStack_a4 = 0x134334;
    uStack_f8 = CONCAT71(uStack_37,uStack_38);
    ppuStack_60 = (undefined8 **)uStack_f8;
    puStack_5c = (undefined8 *)((uint7)uStack_37 >> 0x18);
    puStack_58 = (undefined8 *)uStack_30;
    iStack_54 = (int)((ulonglong)uStack_30 >> 0x20);
    uStack_50 = uStack_28;
    piStack_4c = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    puStack_48 = (undefined4 *)auStack_20;
    puStack_44 = (undefined4 *)auStack_1c._0_4_;
    if ((undefined4 *)auStack_1c._0_4_ != (undefined4 *)0x0) {
      *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
    }
    uStack_40 = auStack_1c._4_4_;
    iStack_3c = auStack_1c._8_4_;
    if (auStack_1c._8_4_ != 0) {
      *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
    }
    uStack_d0 = 0x600134334;
    auStack_f0._8_4_ = uStack_28;
    auStack_f0._0_8_ = uStack_30;
    auStack_f0._12_4_ = piStack_24;
    auStack_e0 = _auStack_20;
    unnamed_function_7016(param1,&uStack_d0,&uStack_f8);
    iVar8 = (int)uStack_6c;
    if ((int)uStack_6c != 0) {
      iVar9 = (int)uStack_6c;
      if (uStack_6c._4_4_ != 0) {
        iVar9 = uStack_6c._4_4_ * 0xc;
        do {
          iVar10 = iVar8 + iVar9;
          if (*(char *)(iVar10 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
          }
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
        iVar9 = (int)uStack_6c;
      }
      uStack_6c = CONCAT44((iVar8 - iVar9) / 0xc,(int)uStack_6c);
      unnamed_function_14769(iVar9);
    }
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
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F14003   WASM index 14003  Address 0x810416b8 */

int unnamed_function_14003(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x14);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F14004   WASM index 14004  Address 0x8104180f */

void unnamed_function_14004(undefined4 *param1,undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int *piVar9;
  char *pcVar10;
  undefined8 *puVar11;
  int *piVar12;
  char cVar22;
  int *piVar13;
  int iVar14;
  char cVar20;
  char cVar21;
  char cVar23;
  char cVar24;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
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
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  bVar1 = false;
  uStack_14 = 4;
  uStack_18 = 0x1460d2;
  uStack_80 = 0x4001460d2;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_80);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar11 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar11 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar11 + 1);
    uStack_10 = *puVar11;
  }
  iVar25 = (int)uStack_8._3_1_;
  iVar14 = uStack_10._4_4_;
  if (-1 < iVar25) {
    iVar14 = iVar25;
  }
  if (iVar14 == 5) {
    piVar9 = (int *)uStack_10;
    if (-1 < iVar25) {
      piVar9 = (int *)&uStack_10;
    }
    bVar1 = *piVar9 == 0x6874726f && (char)piVar9[1] == 'o';
  }
  if (iVar25 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  if (bVar1) {
    uStack_28 = 4;
    uStack_2c = 0x133248;
    uStack_a8 = 0x400133248;
    puVar11 = (undefined8 *)unnamed_function_7014(param2,&uStack_a8);
    uStack_30 = 5;
    uStack_34 = 0x132c89;
    uVar2 = *puVar11;
    uVar3 = puVar11[1];
    uStack_b0 = 0x500132c89;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_b0);
    uStack_38 = 3;
    uStack_3c = 0x138856;
    auVar15._8_8_ = *(undefined8 *)(pcVar10 + 8);
    auVar15._0_8_ = uVar3;
    cVar20 = *pcVar10;
    uStack_b8 = 0x300138856;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_b8);
    uStack_40 = 6;
    uStack_44 = 0x13b132;
    cVar21 = *pcVar10;
    uVar3 = *(undefined8 *)(pcVar10 + 8);
    uStack_c0 = 0x60013b132;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_c0);
    uStack_48 = 4;
    uStack_4c = 0x1381ef;
    auVar16._8_8_ = *(undefined8 *)(pcVar10 + 8);
    auVar16._0_8_ = uVar3;
    cVar22 = *pcVar10;
    uStack_c8 = 0x4001381ef;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_c8);
    uStack_50 = 3;
    uStack_54 = 0x1381bf;
    cVar23 = *pcVar10;
    uVar3 = *(undefined8 *)(pcVar10 + 8);
    uStack_d0 = 0x3001381bf;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_d0);
    auVar17._8_8_ = *(undefined8 *)(pcVar10 + 8);
    auVar17._0_8_ = uVar3;
    cVar24 = *pcVar10;
    piVar12 = (int *)export::_Znwm(0x550);
    piVar12[5] = 0;
    piVar12[6] = 0;
    *piVar12 = 0x177c00;
    piVar12[1] = 0;
    piVar12[2] = 0;
    piVar12[4] = 0x197fec;
    iRam001e4880 = iRam001e4880 + 1;
    piVar12[7] = iRam001e4880;
    memory_fill(0,0x4c,0,piVar12 + 9);
    *(undefined1 (*) [16])(piVar12 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
    auVar26._8_8_ = 0x3ff0000000000000;
    auVar26._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar12 + 0x20) = auVar26;
    auVar27._8_8_ = 0x3ff0000000000000;
    auVar27._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar12 + 0x1c) = auVar27;
    piVar12[0x28] = 0;
    piVar12[0x29] = 0;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x2a);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x4a);
    piVar12[0x6a] = 0x101;
    memory_fill(0,0x50,0,piVar12 + 0x6c);
    piVar12[0x84] = 1;
    piVar12[0x82] = 0;
    piVar12[0x83] = 0;
    piVar12[0x80] = 0x1000001;
    *(undefined1 (*) [16])(piVar12 + 0x85) = ZEXT816(0);
    piVar12[0x89] = 0x3f800000;
    *(undefined1 (*) [16])(piVar12 + 0x8a) = ZEXT816(0);
    piVar12[0x8e] = 0x3f800000;
    *(undefined1 (*) [16])(piVar12 + 0x8f) = ZEXT816(0);
    piVar12[0x9b] = 0x1743cc;
    piVar12[0x9a] = 0x173;
    piVar12[0x97] = 0x1743cc;
    piVar12[0x96] = 0x173;
    piVar12[0x93] = 0x3f800000;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x9c);
    memory_copy(0,0,0x48,0x1d69a8,piVar12 + 0xbc);
    piVar12[0xd3] = 0;
    *(undefined1 (*) [16])(piVar12 + 0xce) = ZEXT816(0);
    *(undefined1 *)(piVar12 + 0xd2) = 0;
    piVar12[0xd6] = 0;
    piVar12[0xd7] = 0;
    piVar12[0xd4] = 0;
    piVar12[0xd5] = 0x3ff00000;
    *(undefined1 (*) [16])(piVar12 + 0xd8) = ZEXT816(0);
    piVar12[0xe3] = 0x1743cc;
    piVar12[0xe2] = 0x174;
    piVar12[0xde] = 0;
    piVar12[0xdf] = 0;
    piVar12[0xdc] = 0;
    piVar12[0xdd] = 0x3ff00000;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0xe4);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x104);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x124);
    auVar32[0] = (char)uVar2 + -1;
    auVar32[1] = cVar20 + -1;
    auVar32[2] = cVar21 + -1;
    auVar32[3] = cVar22 + -1;
    auVar32[4] = cVar23 + -1;
    auVar32[5] = cVar24 + -1;
    auVar32[6] = (char)((ulonglong)uVar2 >> 0x30) + -1;
    auVar32[7] = (char)((ulonglong)uVar2 >> 0x38) + -1;
    auVar32[8] = 0xff;
    auVar32[9] = 0xff;
    auVar32[10] = 0xff;
    auVar32[0xb] = 0xff;
    auVar32[0xc] = 0xff;
    auVar32[0xd] = 0xff;
    auVar32[0xe] = 0xff;
    auVar32[0xf] = 0xff;
    auVar37._8_8_ = 0x202020202020202;
    auVar37._0_8_ = 0x202020202020202;
    auVar33 = i8x16_lt_u(auVar37,auVar32);
    uVar31 = auVar33[0];
    auVar36[2] = uVar31;
    auVar36._0_2_ = auVar33._4_2_;
    auVar36[3] = uVar31;
    auVar36[4] = uVar31;
    auVar36[5] = uVar31;
    auVar36[6] = uVar31;
    auVar36[7] = uVar31;
    auVar36[8] = uVar31;
    auVar36[9] = uVar31;
    auVar36[10] = uVar31;
    auVar36[0xb] = uVar31;
    auVar36[0xc] = uVar31;
    auVar36[0xd] = uVar31;
    auVar36[0xe] = uVar31;
    auVar36[0xf] = uVar31;
    auVar36 = i16x8_extend_low_i8x16_s(auVar36);
    auVar36 = i32x4_extend_low_i16x8_s(auVar36);
    auVar36 = i64x2_extend_low_i32x4_s(auVar36);
    auVar7._8_8_ = 0x409f400000000000;
    auVar7._0_8_ = 0x3fb999999999999a;
    auVar36 = v128_bitselect(auVar36,auVar7,auVar17);
    *(undefined1 (*) [16])(piVar12 + 0x14e) = auVar36;
    auVar35[2] = uVar31;
    auVar35._0_2_ = auVar33._2_2_;
    auVar35[3] = uVar31;
    auVar35[4] = uVar31;
    auVar35[5] = uVar31;
    auVar35[6] = uVar31;
    auVar35[7] = uVar31;
    auVar35[8] = uVar31;
    auVar35[9] = uVar31;
    auVar35[10] = uVar31;
    auVar35[0xb] = uVar31;
    auVar35[0xc] = uVar31;
    auVar35[0xd] = uVar31;
    auVar35[0xe] = uVar31;
    auVar35[0xf] = uVar31;
    auVar36 = i16x8_extend_low_i8x16_s(auVar35);
    auVar36 = i32x4_extend_low_i16x8_s(auVar36);
    auVar36 = i64x2_extend_low_i32x4_s(auVar36);
    auVar8._8_8_ = 0xbff0000000000000;
    auVar8._0_8_ = 0x3ff0000000000000;
    auVar36 = v128_bitselect(auVar36,auVar8,auVar16);
    *(undefined1 (*) [16])(piVar12 + 0x14a) = auVar36;
    auVar36 = i16x8_extend_low_i8x16_s(auVar33);
    auVar36 = i32x4_extend_low_i16x8_s(auVar36);
    auVar36 = i64x2_extend_low_i32x4_s(auVar36);
    auVar33._8_8_ = 0x3ff0000000000000;
    auVar33._0_8_ = 0xbff0000000000000;
    auVar36 = v128_bitselect(auVar36,auVar33,auVar15);
    *(undefined1 (*) [16])(piVar12 + 0x146) = auVar36;
    piVar12[0x152] = 0;
    piVar12[0x153] = 0x3ff00000;
    piVar12[4] = 0x177c1c;
    *(undefined1 *)(piVar12 + 0x144) = 0;
    *(undefined1 *)(piVar12 + 8) = 0xb;
    piVar9 = piVar12 + 4;
    unnamed_function_6918(piVar9);
    piVar13 = (int *)piVar12[6];
    if (piVar13 == (int *)0x0) {
      piVar12[5] = (int)piVar9;
      piVar12[1] = piVar12[1] + 1;
      piVar12[2] = piVar12[2] + 1;
      piVar12[6] = (int)piVar12;
    }
    else {
      if (piVar13[1] != -1) goto code_r0x8104240c;
      piVar12[5] = (int)piVar9;
      piVar12[1] = piVar12[1] + 1;
      piVar12[2] = piVar12[2] + 1;
      piVar12[6] = (int)piVar12;
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar14 = piVar12[1];
    piVar12[1] = iVar14 + -1;
  }
  else {
    uStack_58 = 3;
    uStack_5c = 0x130172;
    uStack_88 = 0x300130172;
    puVar11 = (undefined8 *)unnamed_function_7014(param2,&uStack_88);
    uStack_60 = 6;
    uStack_64 = 0x1339b3;
    uVar2 = *puVar11;
    uVar3 = puVar11[1];
    uStack_90 = 0x6001339b3;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_90);
    uStack_68 = 4;
    uStack_6c = 0x1381ef;
    auVar18._8_8_ = *(undefined8 *)(pcVar10 + 8);
    auVar18._0_8_ = uVar3;
    cVar20 = *pcVar10;
    uStack_98 = 0x4001381ef;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_98);
    uStack_70 = 3;
    uStack_74 = 0x1381bf;
    cVar21 = *pcVar10;
    uVar3 = *(undefined8 *)(pcVar10 + 8);
    uStack_a0 = 0x3001381bf;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_a0);
    auVar19._8_8_ = *(undefined8 *)(pcVar10 + 8);
    auVar19._0_8_ = uVar3;
    cVar22 = *pcVar10;
    piVar12 = (int *)export::_Znwm(0x590);
    piVar12[5] = 0;
    piVar12[6] = 0;
    *piVar12 = 0x177b60;
    piVar12[1] = 0;
    piVar12[2] = 0;
    piVar12[4] = 0x197fec;
    iRam001e4880 = iRam001e4880 + 1;
    piVar12[7] = iRam001e4880;
    memory_fill(0,0x4c,0,piVar12 + 9);
    *(undefined1 (*) [16])(piVar12 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
    auVar28._8_8_ = 0x3ff0000000000000;
    auVar28._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar12 + 0x20) = auVar28;
    auVar29._8_8_ = 0x3ff0000000000000;
    auVar29._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar12 + 0x1c) = auVar29;
    piVar12[0x28] = 0;
    piVar12[0x29] = 0;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x2a);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x4a);
    piVar12[0x6a] = 0x101;
    memory_fill(0,0x50,0,piVar12 + 0x6c);
    piVar12[0x84] = 1;
    piVar12[0x82] = 0;
    piVar12[0x83] = 0;
    piVar12[0x80] = 0x1000001;
    *(undefined1 (*) [16])(piVar12 + 0x85) = ZEXT816(0);
    piVar12[0x89] = 0x3f800000;
    *(undefined1 (*) [16])(piVar12 + 0x8a) = ZEXT816(0);
    piVar12[0x8e] = 0x3f800000;
    *(undefined1 (*) [16])(piVar12 + 0x8f) = ZEXT816(0);
    piVar12[0x9b] = 0x1743cc;
    piVar12[0x9a] = 0x173;
    piVar12[0x97] = 0x1743cc;
    piVar12[0x96] = 0x173;
    piVar12[0x93] = 0x3f800000;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x9c);
    memory_copy(0,0,0x48,0x1d69a8,piVar12 + 0xbc);
    piVar12[0xd3] = 0;
    *(undefined1 (*) [16])(piVar12 + 0xce) = ZEXT816(0);
    *(undefined1 *)(piVar12 + 0xd2) = 0;
    piVar12[0xd6] = 0;
    piVar12[0xd7] = 0;
    piVar12[0xd4] = 0;
    piVar12[0xd5] = 0x3ff00000;
    *(undefined1 (*) [16])(piVar12 + 0xd8) = ZEXT816(0);
    piVar12[0xe3] = 0x1743cc;
    piVar12[0xe2] = 0x174;
    piVar12[0xde] = 0;
    piVar12[0xdf] = 0;
    piVar12[0xdc] = 0;
    piVar12[0xdd] = 0x3ff00000;
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0xe4);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x104);
    memory_copy(0,0,0x80,0x1d6928,piVar12 + 0x124);
    *(undefined1 (*) [16])(piVar12 + 0x152) = ZEXT816(0x4041800000000000);
    auVar30._8_8_ = 0x4024000000000000;
    auVar30._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar12 + 0x14e) = auVar30;
    auVar34[0] = (char)uVar2 + -1;
    auVar34[1] = cVar20 + -1;
    auVar34[2] = cVar21 + -1;
    auVar34[3] = cVar22 + -1;
    auVar34[4] = (char)((ulonglong)uVar2 >> 0x20) + -1;
    auVar34[5] = (char)((ulonglong)uVar2 >> 0x28) + -1;
    auVar34[6] = (char)((ulonglong)uVar2 >> 0x30) + -1;
    auVar34[7] = (char)((ulonglong)uVar2 >> 0x38) + -1;
    auVar34[8] = 0xff;
    auVar34[9] = 0xff;
    auVar34[10] = 0xff;
    auVar34[0xb] = 0xff;
    auVar34[0xc] = 0xff;
    auVar34[0xd] = 0xff;
    auVar34[0xe] = 0xff;
    auVar34[0xf] = 0xff;
    auVar38._8_8_ = 0x202020202020202;
    auVar38._0_8_ = 0x202020202020202;
    auVar35 = i8x16_lt_u(auVar38,auVar34);
    uVar31 = auVar35[0];
    auVar4[2] = uVar31;
    auVar4._0_2_ = auVar35._2_2_;
    auVar4[3] = uVar31;
    auVar4[4] = uVar31;
    auVar4[5] = uVar31;
    auVar4[6] = uVar31;
    auVar4[7] = uVar31;
    auVar4[8] = uVar31;
    auVar4[9] = uVar31;
    auVar4[10] = uVar31;
    auVar4[0xb] = uVar31;
    auVar4[0xc] = uVar31;
    auVar4[0xd] = uVar31;
    auVar4[0xe] = uVar31;
    auVar4[0xf] = uVar31;
    auVar36 = i16x8_extend_low_i8x16_s(auVar4);
    auVar36 = i32x4_extend_low_i16x8_s(auVar36);
    auVar36 = i64x2_extend_low_i32x4_s(auVar36);
    auVar5._8_8_ = 0x4059000000000000;
    auVar5._0_8_ = 0x3fa999999999999a;
    auVar36 = v128_bitselect(auVar36,auVar5,auVar19);
    *(undefined1 (*) [16])(piVar12 + 0x14a) = auVar36;
    auVar36 = i16x8_extend_low_i8x16_s(auVar35);
    auVar36 = i32x4_extend_low_i16x8_s(auVar36);
    auVar36 = i64x2_extend_low_i32x4_s(auVar36);
    auVar6._8_8_ = 0x3ff0000000000000;
    auVar6._0_8_ = 0x4046800000000000;
    auVar36 = v128_bitselect(auVar36,auVar6,auVar18);
    *(undefined1 (*) [16])(piVar12 + 0x146) = auVar36;
    *(undefined1 *)(piVar12 + 0x156) = 0;
    piVar12[4] = 0x177b7c;
    *(undefined1 *)(piVar12 + 0x144) = 0;
    *(undefined1 (*) [16])(piVar12 + 0x158) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 0x15c) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 0x160) = ZEXT816(0);
    *(undefined1 *)(piVar12 + 8) = 10;
    piVar9 = piVar12 + 4;
    unnamed_function_6917(piVar9);
    piVar13 = (int *)piVar12[6];
    if (piVar13 == (int *)0x0) {
      piVar12[5] = (int)piVar9;
      piVar12[1] = piVar12[1] + 1;
      piVar12[2] = piVar12[2] + 1;
      piVar12[6] = (int)piVar12;
    }
    else {
      if (piVar13[1] != -1) goto code_r0x8104240c;
      piVar12[5] = (int)piVar9;
      piVar12[1] = piVar12[1] + 1;
      piVar12[2] = piVar12[2] + 1;
      piVar12[6] = (int)piVar12;
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar14 = piVar12[1];
    piVar12[1] = iVar14 + -1;
  }
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
code_r0x8104240c:
  param1[1] = piVar12;
  *param1 = piVar9;
  return;
}



/* F14005   WASM index 14005  Address 0x81042425 */

void unnamed_function_14005(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = *(int *)(*(int *)(*param1 + 0xc) + 0x28);
  if (iVar2 != 0) {
    iVar3 = param1[1];
    piVar4 = *(int **)(*(int *)(*param1 + 0xc) + 0x24);
    uVar5 = iVar2 * 8 - 8;
    uVar6 = (uVar5 >> 3) + 1 & 3;
    piVar1 = piVar4;
    if (uVar6 != 0) {
      iVar7 = uVar6 << 3;
      do {
        if (iVar3 == 0) {
          bVar8 = true;
        }
        else {
          bVar8 = *(int *)(*piVar1 + 0xc) == iVar3;
        }
        *(bool *)(*piVar1 + 0x1f0) = bVar8;
        piVar1 = piVar1 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
    }
    if (0x17 < uVar5) {
      do {
        if (iVar3 == 0) {
          bVar8 = true;
        }
        else {
          bVar8 = *(int *)(*piVar1 + 0xc) == iVar3;
        }
        *(bool *)(*piVar1 + 0x1f0) = bVar8;
        if (iVar3 == 0) {
          bVar8 = true;
        }
        else {
          bVar8 = *(int *)(piVar1[2] + 0xc) == iVar3;
        }
        *(bool *)(piVar1[2] + 0x1f0) = bVar8;
        if (iVar3 == 0) {
          bVar8 = true;
        }
        else {
          bVar8 = *(int *)(piVar1[4] + 0xc) == iVar3;
        }
        *(bool *)(piVar1[4] + 0x1f0) = bVar8;
        if (iVar3 == 0) {
          bVar8 = true;
        }
        else {
          bVar8 = *(int *)(piVar1[6] + 0xc) == iVar3;
        }
        *(bool *)(piVar1[6] + 0x1f0) = bVar8;
        piVar1 = piVar1 + 8;
      } while (piVar1 != piVar4 + iVar2 * 2);
    }
  }
  return;
}



/* F14006   WASM index 14006  Address 0x81042535 */

void unnamed_function_14006(uint *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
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
  auStack_a8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_98 = 0x3001384fa;
  uStack_c0 = CONCAT71(uStack_57,2);
  dStack_b8 = (double)*param1;
  uStack_b0 = 0;
  dStack_50 = dStack_b8;
  auStack_40 = auStack_a8;
  unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_e8 = 0x3ff0000000000000;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x20013c8de;
  uStack_f0 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
  uStack_8c = 0xd;
  uStack_90 = 0x12ec99;
  uStack_f8 = 0xd0012ec99;
  unnamed_function_6993(&uStack_f8,auStack_28);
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



/* F14007   WASM index 14007  Address 0x81042818 */

void unnamed_function_14007(uint *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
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
  auStack_e8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  dStack_f8 = (double)*param1;
  uStack_f0 = 0;
  dStack_50 = dStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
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
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0xd;
  uStack_d0 = 0x12ec99;
  uStack_168 = 0xd0012ec99;
  unnamed_function_6993(&uStack_168,auStack_28);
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



/* F14008   WASM index 14008  Address 0x81042c30 */

void unnamed_function_14008(undefined4 *param1,int param2)

{
  int param3;
  double dVar1;
  int iVar2;
  double dVar3;
  undefined4 *puVar4;
  int iVar5;
  int param2_00;
  uint param2_01;
  int iVar6;
  uint uVar7;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  char cStack_4d;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param1;
  if ((((*(uint *)*puVar4 < *(uint *)puVar4[1]) && ((*(byte *)(param2 + 0x1f0) & 1) != 0)) &&
      (*(char *)(param2 + 0x10) == '\x04')) &&
     ((*(int *)(param2 + 0x380) != 0 && (*(int *)(param2 + 0x3a4) != 0)))) {
    uStack_50 = 0;
    uStack_58 = 0x69736f70;
    uStack_54 = 0x6e6f6974;
    cStack_4d = '\b';
    unnamed_function_6757(&iStack_8,*(int *)(param2 + 0x380),&uStack_58);
    if (cStack_4d < '\0') {
      unnamed_function_14769(uStack_58);
    }
    cStack_4d = '\t';
    uStack_4f = 0;
    uStack_58 = (undefined4)uRam0012f547;
    uStack_54 = (undefined4)((ulonglong)uRam0012f547 >> 0x20);
    uStack_50 = uRam0012f54f;
    unnamed_function_6757(&iStack_10,*(undefined4 *)(param2 + 0x380),&uStack_58);
    if (cStack_4d < '\0') {
      unnamed_function_14769(uStack_58);
    }
    uStack_4e = 0;
    cStack_4d = '\n';
    uStack_58 = (undefined4)uRam00132d21;
    uStack_54 = (undefined4)((ulonglong)uRam00132d21 >> 0x20);
    uStack_50 = (undefined1)uRam00132d29;
    uStack_4f = (undefined1)((ushort)uRam00132d29 >> 8);
    unnamed_function_6757(&iStack_18,*(undefined4 *)(param2 + 0x380),&uStack_58);
    if (cStack_4d < '\0') {
      unnamed_function_14769(uStack_58);
    }
    if (iStack_8 != 0) {
      param2_01 = 0;
      while( true ) {
        uVar7 = *(byte *)(iStack_8 + 0x10) - 1 & 0xff;
        if (uVar7 < 4) {
          uVar7 = (uint)*(byte *)(uVar7 + 0x1d6ac0);
        }
        else {
          uVar7 = 2;
        }
        if (((*(uint *)(iStack_8 + 8) >> (uVar7 & 0x1f)) / *(uint *)(iStack_8 + 0x14) <= param2_01)
           || (*(uint *)puVar4[1] <= *(uint *)*puVar4)) break;
        if ((*(int *)(puVar4[2] + 4) == 0) || ((iStack_10 == 0 || (iStack_18 == 0)))) {
code_r0x81042fc5:
          unnamed_function_6825(auStack_30,param2,param2_01);
          unnamed_function_644(auStack_30,param2 + 0x118);
          uStack_48 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_58 = CONCAT31(uStack_58._1_3_,2);
          uStack_50 = auStack_30[0];
          uStack_4f = auStack_30[1];
          uStack_4e = auStack_30[2];
          cStack_4d = auStack_30[3];
          uStack_4c = auStack_30._4_4_;
          auStack_c0 = ZEXT816(0) << 0x40;
          uStack_b0 = 0;
          auStack_d0._4_4_ = uStack_54;
          auStack_d0._0_4_ = uStack_58;
          auStack_d0[8] = uStack_50;
          auStack_d0[9] = uStack_4f;
          auStack_d0[10] = uStack_4e;
          auStack_d0[0xb] = cStack_4d;
          auStack_d0._12_4_ = uStack_4c;
          unnamed_function_7013(puVar4[4],auStack_d0);
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_80 = 2;
          uStack_78 = uStack_28;
          auStack_e8 = ZEXT816(0) << 0x40;
          uStack_d8 = 0;
          auStack_f8._1_7_ = uStack_7f;
          auStack_f8[0] = 2;
          auStack_f8._8_8_ = uStack_28;
          unnamed_function_7013(puVar4[4],auStack_f8);
          uStack_98 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_a8 = 2;
          uStack_a0 = uStack_20;
          auStack_110 = ZEXT816(0) << 0x40;
          uStack_100 = 0;
          auStack_120._1_7_ = uStack_a7;
          auStack_120[0] = 2;
          auStack_120._8_8_ = uStack_20;
          unnamed_function_7013(puVar4[4],auStack_120);
          *(int *)*puVar4 = *(int *)*puVar4 + 1;
        }
        else {
          dVar1 = -1.0;
          uVar7 = 0;
          dVar3 = unnamed_function_6749(iStack_18,param2_01,0);
          if (-1.0 < dVar3) {
            dVar1 = unnamed_function_6749(iStack_18,param2_01,0);
            dVar3 = unnamed_function_6749(iStack_10,param2_01,0);
            uVar7 = (uint)dVar3;
          }
          dVar3 = unnamed_function_6749(iStack_18,param2_01,1);
          if (dVar1 < dVar3) {
            dVar1 = unnamed_function_6749(iStack_18,param2_01,1);
            dVar3 = unnamed_function_6749(iStack_10,param2_01,1);
            uVar7 = (uint)dVar3;
          }
          dVar3 = unnamed_function_6749(iStack_18,param2_01,2);
          if (dVar1 < dVar3) {
            dVar1 = unnamed_function_6749(iStack_18,param2_01,2);
            dVar3 = unnamed_function_6749(iStack_10,param2_01,2);
            uVar7 = (uint)dVar3;
          }
          dVar3 = unnamed_function_6749(iStack_18,param2_01,3);
          if (dVar1 < dVar3) {
            dVar1 = unnamed_function_6749(iStack_18,param2_01,3);
            dVar3 = unnamed_function_6749(iStack_10,param2_01,3);
            uVar7 = (uint)dVar3;
          }
          if ((((*(double *)puVar4[3] <= dVar1) && (-1 < (int)uVar7)) &&
              (uVar7 < *(uint *)(*(int *)(param2 + 0x3a4) + 8))) &&
             (iVar6 = *(int *)(*(int *)(*(int *)(param2 + 0x3a4) + 4) + uVar7 * 8), iVar6 != 0)) {
            iVar5 = ((int *)puVar4[2])[1];
            if (iVar5 != 0) {
              iVar5 = iVar5 * 0xc;
              param2_00 = *(int *)puVar4[2];
              param3 = CONCAT22(*(char *)(iVar6 + 0x1f) >> 7,(short)*(char *)(iVar6 + 0x1f));
              do {
                if ((CONCAT22(*(char *)(param2_00 + 0xb) >> 7,(short)*(char *)(param2_00 + 0xb)) ==
                     param3) &&
                   (iVar2 = unnamed_function_14743(iVar6 + 0x14,param2_00,param3), iVar2 == 0))
                goto code_r0x81042fc5;
                param2_00 = param2_00 + 0xc;
                iVar5 = iVar5 + -0xc;
              } while (iVar5 != 0);
            }
          }
        }
        param2_01 = param2_01 + 1;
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
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F14009   WASM index 14009  Address 0x81043239 */

void unnamed_function_14009
               (undefined4 *param1,undefined4 param2,undefined4 param3,undefined8 *param4)

{
  undefined1 uVar1;
  
  param1[1] = param3;
  *param1 = param2;
  param1[4] = *(undefined4 *)(param4 + 1);
  *(undefined8 *)(param1 + 2) = *param4;
  *(undefined4 *)(param4 + 1) = 0;
  *param4 = 0;
  uVar1 = *(undefined1 *)((int)param4 + 0xc);
  *(undefined1 (*) [16])(param1 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xf) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  *(undefined8 *)((int)param1 + 0x5d) = 0;
  *(undefined1 *)(param1 + 5) = uVar1;
  *(undefined1 *)(param1 + 0x13) = 0;
  *(undefined1 *)(param1 + 6) = 0;
  *(undefined8 *)(param1 + 0x2e) = 0;
  memory_fill(0,0x49,0,param1 + 0x1a);
  *(undefined8 *)(param1 + 0x36) = 0;
  *(undefined8 *)(param1 + 0x34) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x3e) = 0;
  *(undefined8 *)(param1 + 0x3c) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x40) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x46) = 0;
  *(undefined8 *)(param1 + 0x44) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x48) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x4e) = 0;
  *(undefined8 *)(param1 + 0x4c) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x50) = ZEXT816(0);
  return;
}



/* F14010   WASM index 14010  Address 0x810433e3 */

int * unnamed_function_14010(int *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  int *piStack_c;
  undefined4 uStack_8;
  
  if ((char)param1[6] == '\0') {
    if (*(int *)(*param1 + 0x140) != 0) {
      iVar6 = *(int *)(*(int *)(*param1 + 0x140) + 0x18);
      goto joined_r0x81043416;
    }
  }
  else {
    iVar6 = param1[7];
joined_r0x81043416:
    if (iVar6 != 0) {
      if (iVar6 != param1[10]) {
        *(undefined1 *)(param1 + 0x13) = 0;
        param1[0xf] = 0;
        param1[0xc] = 0;
        param1[10] = iVar6;
        iVar7 = param1[0x14];
        iVar3 = iVar7;
        if (param1[0x15] != 0) {
          iVar3 = param1[0x15] * 0x30;
          do {
            if (*(char *)(iVar3 + iVar7 + -0x25) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar3 + iVar7 + -0x30));
            }
            iVar3 = iVar3 + -0x30;
          } while (iVar3 != 0);
          iVar3 = param1[0x14];
        }
        iVar8 = param1[0x17];
        param1[0x17] = 0;
        param1[0x15] = (iVar7 - iVar3) / 0x30;
        if (iVar8 != 0) {
          unnamed_function_13906(iVar8);
        }
        iVar3 = 0;
        *(undefined1 *)(param1 + 0x2c) = 0;
        piVar9 = (int *)param1[1];
        if (piVar9[1] != 0) {
          uVar4 = 0;
          do {
            iVar7 = unnamed_function_172(iVar6 + 8,*piVar9 + iVar3);
            if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x14), iVar7 != 0)) {
              auStack_58 = ZEXT816(0);
              auStack_48 = ZEXT816(0);
              auStack_38 = ZEXT816(0);
              auStack_28 = ZEXT816(0);
              uVar10 = 0;
              iStack_60 = 0;
              uStack_64 = *(int *)param1[1] + iVar3;
              iVar8 = *(int *)(uStack_64 + 0x70);
              if (-1 < *(char *)(uStack_64 + 0x77)) {
                iVar8 = (int)*(char *)(uStack_64 + 0x77);
              }
              iStack_68 = iVar7;
              if (iVar8 != 0) {
                iVar7 = unnamed_function_172(iVar6 + 8,uStack_64 + 0x6c);
                if (iVar7 != 0) {
                  uVar10 = *(undefined4 *)(iVar7 + 0x14);
                }
              }
              pauStack_14 = (undefined1 (*) [16])(param1[0xb] + param1[0xc] * 0x50);
              piStack_c = &iStack_68;
              pauStack_10 = (undefined1 (*) [16])&pauStack_14;
              iStack_60 = uVar10;
              uStack_8 = (byte *)(param1 + 0xb);
              if (param1[0xc] == param1[0xd]) {
                unnamed_function_1002(&pauStack_10);
                pauVar5 = pauStack_14;
              }
              else {
                memory_copy(0,0,0x50,piStack_c,pauStack_14);
                pauVar5 = pauStack_14 + 5;
              }
              param1[0xc] = ((int)pauVar5 - param1[0xb]) / 0x50;
            }
            iVar3 = iVar3 + 0x98;
            uVar4 = uVar4 + 1;
            piVar9 = (int *)param1[1];
          } while (uVar4 < (uint)piVar9[1]);
        }
        iVar6 = iVar6 + 8;
        iVar3 = -0x18;
        do {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = auStack_48._8_8_;
          auStack_48 = auVar2 << 0x40;
          auStack_58 = ZEXT816(0);
          iStack_68 = 0;
          uStack_64._0_2_ = 0;
          uStack_64._2_2_ = 0;
          iStack_60 = 0;
          uStack_5c = 0;
          uStack_5b = 0;
          uVar10 = *(undefined4 *)(iVar3 + 0x1d6ae8);
          piVar9 = (int *)unnamed_function_14745(uVar10);
          if ((int *)0x7fffffee < piVar9) {
code_r0x810439d8:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (piVar9 < (int *)0xb) {
            uStack_8 = (byte *)CONCAT13((char)piVar9,(undefined3)uStack_8);
            pauVar5 = (undefined1 (*) [16])&pauStack_10;
          }
          else {
            pauVar5 = (undefined1 (*) [16])export::_Znwm(((uint)piVar9 & 0x7ffffff0) + 0x10);
            uStack_8 = _type_ram_80000008.type_0.param_types + ((uint)piVar9 & 0x7ffffff0) + 1;
            pauStack_10 = pauVar5;
            piStack_c = piVar9;
          }
          if (piVar9 != (int *)0x0) {
            memory_copy(0,0,piVar9,uVar10,pauVar5);
          }
          *(undefined1 *)((int)piVar9 + (int)pauVar5) = 0;
          iVar7 = unnamed_function_172(iVar6,&pauStack_10);
          if (iVar7 == 0) {
            iStack_68 = 0;
          }
          else {
            iStack_68 = *(int *)(iVar7 + 0x14);
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769(pauStack_10);
          }
          uVar10 = *(undefined4 *)(iVar3 + 0x1d6aec);
          piVar9 = (int *)unnamed_function_14745(uVar10);
          if ((int *)0x7fffffee < piVar9) goto code_r0x810439d8;
          if (piVar9 < (int *)0xb) {
            uStack_8 = (byte *)CONCAT13((char)piVar9,(undefined3)uStack_8);
            pauVar5 = (undefined1 (*) [16])&pauStack_10;
          }
          else {
            pauVar5 = (undefined1 (*) [16])export::_Znwm(((uint)piVar9 & 0x7ffffff0) + 0x10);
            uStack_8 = _type_ram_80000008.type_0.param_types + ((uint)piVar9 & 0x7ffffff0) + 1;
            pauStack_10 = pauVar5;
            piStack_c = piVar9;
          }
          if (piVar9 != (int *)0x0) {
            memory_copy(0,0,piVar9,uVar10,pauVar5);
          }
          *(undefined1 *)((int)piVar9 + (int)pauVar5) = 0;
          iVar7 = unnamed_function_172(iVar6,&pauStack_10);
          if (iVar7 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(undefined4 *)(iVar7 + 0x14);
          }
          uStack_64._0_2_ = (undefined2)uVar10;
          uStack_64._2_2_ = (undefined2)((uint)uVar10 >> 0x10);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769(pauStack_10);
          }
          uVar10 = *(undefined4 *)(iVar3 + 0x1d6af0);
          piVar9 = (int *)unnamed_function_14745(uVar10);
          if ((int *)0x7fffffee < piVar9) goto code_r0x810439d8;
          if (piVar9 < (int *)0xb) {
            uStack_8 = (byte *)CONCAT13((char)piVar9,(undefined3)uStack_8);
            pauVar5 = (undefined1 (*) [16])&pauStack_10;
          }
          else {
            pauVar5 = (undefined1 (*) [16])export::_Znwm(((uint)piVar9 & 0x7ffffff0) + 0x10);
            uStack_8 = (byte *)(((uint)piVar9 & 0x7ffffff0) + 0x80000010);
            pauStack_10 = pauVar5;
            piStack_c = piVar9;
          }
          if (piVar9 != (int *)0x0) {
            memory_copy(0,0,piVar9,uVar10,pauVar5);
          }
          iVar7 = 0;
          *(undefined1 *)((int)*pauVar5 + (int)piVar9) = 0;
          iVar8 = unnamed_function_172(iVar6,&pauStack_10);
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x14);
          }
          iStack_60 = iVar7;
          if ((int)uStack_8 < 0) {
            unnamed_function_14769(pauStack_10);
          }
          uStack_5c = false;
          if ((((iStack_68 != 0) &&
               (iVar7 = CONCAT22(uStack_64._2_2_,(undefined2)uStack_64), iVar7 != 0)) &&
              (iStack_60 != 0)) && (*(int *)(iVar7 + 0x20) == iStack_68)) {
            uStack_5c = *(int *)(iStack_60 + 0x20) == iVar7;
          }
          pauStack_14 = (undefined1 (*) [16])(param1[0xe] + param1[0xf] * 0x28);
          piStack_c = &iStack_68;
          pauStack_10 = (undefined1 (*) [16])&pauStack_14;
          uStack_8 = (byte *)(param1 + 0xe);
          if (param1[0xf] == param1[0x10]) {
            unnamed_function_1160(&pauStack_10);
            pauVar5 = pauStack_14;
          }
          else {
            *(undefined8 *)pauStack_14[2] = auStack_48._0_8_;
            pauStack_14[1] = auStack_58;
            auVar1._4_2_ = (undefined2)uStack_64;
            auVar1._0_4_ = iStack_68;
            auVar1._6_2_ = uStack_64._2_2_;
            auVar1._8_4_ = iStack_60;
            auVar1[0xc] = uStack_5c;
            auVar1[0xd] = uStack_5b;
            auVar1._14_2_ = uStack_5a;
            *pauStack_14 = auVar1;
            pauVar5 = (undefined1 (*) [16])(pauStack_14[2] + 8);
          }
          param1[0xf] = ((int)pauVar5 - param1[0xe]) / 0x28;
          iVar3 = iVar3 + 0xc;
        } while (iVar3 != 0);
      }
      goto code_r0x810439c9;
    }
  }
  param1[0xf] = 0;
  param1[0xc] = 0;
  param1[10] = 0;
code_r0x810439c9:
  return param1 + 0xb;
}



/* F14011   WASM index 14011  Address 0x810439df */

void unnamed_function_14011(int param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param1 + 0x30) != 0) {
    iVar1 = *(int *)(param1 + 0x2c);
    iVar2 = *(int *)(param1 + 0x30) * 0x50;
    uVar3 = iVar2 - 0x50;
    uVar4 = uVar3 / 0x50 + 1 & 7;
    iVar6 = iVar1;
    if (uVar4 != 0) {
      iVar5 = uVar4 * 0x50;
      do {
        *(undefined1 (*) [16])(iVar6 + 0x40) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x30) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x20) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x10) = ZEXT816(0);
        iVar6 = iVar6 + 0x50;
        iVar5 = iVar5 + -0x50;
      } while (iVar5 != 0);
    }
    if (0x22f < uVar3) {
      do {
        *(undefined1 (*) [16])(iVar6 + 0x40) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x30) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x20) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x10) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x60) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x70) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x80) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x90) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0xb0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0xc0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0xd0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0xe0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x100) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x110) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x120) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x130) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x180) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x170) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x160) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x150) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x270) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x260) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x250) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x240) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x220) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x210) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x200) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x1f0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x1d0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x1c0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x1b0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar6 + 0x1a0) = ZEXT816(0);
        iVar6 = iVar6 + 0x280;
      } while (iVar6 != iVar1 + iVar2);
    }
  }
  *(undefined1 *)(param1 + 0xb0) = 0;
  return;
}



/* F14012   WASM index 14012  Address 0x81043e44 */

int * unnamed_function_14012(int param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *param2_00;
  int param3;
  int *param1_00;
  int iVar6;
  int iVar7;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  piVar3 = *(int **)(param1 + 0x74);
  iVar4 = *(int *)(param1 + 0x78);
  if (iVar4 != 0) {
    iVar5 = iVar4 * 0x30;
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar6) {
      param2_00 = param2;
    }
    piVar2 = piVar3;
    param3 = param2[1];
    if (-1 < iVar6) {
      param3 = iVar6;
    }
    do {
      iVar7 = (int)*(char *)((int)piVar2 + 0xb);
      iVar6 = piVar2[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      if (param3 == iVar6) {
        param1_00 = (int *)*piVar2;
        if (-1 < iVar7) {
          param1_00 = piVar2;
        }
        iVar6 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar6 == 0) {
          return piVar2 + 4;
        }
      }
      piVar2 = piVar2 + 0xc;
      iVar5 = iVar5 + -0x30;
    } while (iVar5 != 0);
  }
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  uStack_20 = 0x3ff0000000000000;
  piVar3 = piVar3 + iVar4 * 0xc;
  iStack_4 = param1 + 0x74;
  puStack_8 = auStack_38;
  ppiStack_10 = &piStack_14;
  piStack_14 = piVar3;
  piStack_c = param2;
  if (*(int *)(param1 + 0x7c) == iVar4) {
    unnamed_function_14013(&ppiStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar3,*param2,param2[1]);
    }
    else {
      piVar3[2] = param2[2];
      *(undefined8 *)piVar3 = *(undefined8 *)param2;
    }
    auVar1._8_8_ = uStack_20;
    auVar1._0_8_ = uStack_28;
    *(undefined1 (*) [16])(piVar3 + 8) = auVar1;
    *(undefined1 (*) [16])(piVar3 + 4) = auStack_38;
    piStack_14 = piStack_14 + 0xc;
  }
  *(int *)(param1 + 0x78) = ((int)piStack_14 - *(int *)(param1 + 0x74)) / 0x30;
  return piStack_14 + -8;
}



/* F14013   WASM index 14013  Address 0x81043fe3 */

void unnamed_function_14013(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  int iVar6;
  undefined8 *param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[3];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x5555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[2];
  puVar5 = (undefined8 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0x5555555;
  if ((uint)piVar1[2] < 0x2aaaaaa) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x5555555 < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar3 * 0x30);
  }
  param1_00 = (undefined8 *)(iVar6 + iVar2 * 0x30);
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    iVar2 = piVar1[1];
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
    *param1_00 = *puVar5;
  }
  *(undefined1 (*) [16])(param1_00 + 4) = pauVar4[1];
  *(undefined1 (*) [16])(param1_00 + 2) = *pauVar4;
  iVar6 = *piVar1;
  if (iVar2 * 0x30 != 0) {
    memory_copy(0,0,iVar2 * 0x30,iVar6,param1_00 + iVar2 * -6);
  }
  piVar1[2] = uVar3;
  piVar1[1] = (iVar2 * 0x30 + 0x30) / 0x30;
  *piVar1 = (int)(param1_00 + iVar2 * -6);
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  *(undefined8 **)*param1 = param1_00 + 6;
  return;
}



/* F14014   WASM index 14014  Address 0x81044112 */

/* WARNING: Removing unreachable block (ram,0x81045599) */
/* WARNING: Removing unreachable block (ram,0x81045255) */
/* WARNING: Removing unreachable block (ram,0x81045077) */
/* WARNING: Removing unreachable block (ram,0x810451ae) */
/* WARNING: Removing unreachable block (ram,0x81045350) */
/* WARNING: Removing unreachable block (ram,0x81045283) */
/* WARNING: Removing unreachable block (ram,0x81045912) */
/* WARNING: Removing unreachable block (ram,0x81045415) */
/* WARNING: Removing unreachable block (ram,0x810454dd) */

void unnamed_function_14014(int *param1,undefined4 *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  unkbyte9 Var10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int *piVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  int *piVar23;
  double *pdVar24;
  undefined1 (*pauVar25) [16];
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
  int iVar45;
  undefined4 *puVar46;
  char *pcVar47;
  char *param1_00;
  int *piVar48;
  int *param1_01;
  undefined4 *param1_02;
  undefined8 *puVar49;
  int *piVar50;
  int *piVar51;
  int iVar52;
  uint uVar56;
  int iVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  undefined1 unaff_s0o [16];
  undefined1 auVar65 [16];
  undefined1 auVar110 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  ulonglong uVar111;
  undefined1 auVar74 [16];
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
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  int *piVar53;
  int iVar54;
  int *piVar55;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  int iVar112;
  short *psVar113;
  int *param2_00;
  undefined4 *puVar114;
  undefined8 **ppuVar115;
  int iVar116;
  double dVar117;
  double dVar118;
  double dVar119;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  int iVar126;
  int iVar127;
  undefined4 param3;
  double dVar128;
  double dVar129;
  double dVar130;
  undefined1 auVar131 [16];
  undefined1 auStack_430 [128];
  double dStack_3b0;
  double dStack_3a8;
  double dStack_3a0;
  double dStack_398;
  double dStack_390;
  double dStack_388;
  double dStack_380;
  double dStack_378;
  double dStack_370;
  double dStack_360;
  double dStack_358;
  double dStack_350;
  double dStack_348;
  double dStack_340;
  double dStack_338;
  undefined1 auStack_330 [96];
  double dStack_2d0;
  double dStack_2c8;
  double dStack_2c0;
  undefined1 auStack_2b0 [16];
  double dStack_2a0;
  double dStack_298;
  double dStack_290;
  double dStack_288;
  double dStack_280;
  double dStack_278;
  double dStack_270;
  double dStack_268;
  double dStack_260;
  undefined1 auStack_258 [8];
  double dStack_250;
  double dStack_248;
  double dStack_240;
  undefined1 auStack_230 [56];
  double dStack_1f8;
  double dStack_1f0;
  double dStack_1e8;
  undefined1 auStack_1d8 [8];
  double dStack_1d0;
  double dStack_1c8;
  double dStack_1c0;
  undefined1 auStack_1b0 [56];
  double dStack_178;
  double dStack_170;
  double dStack_168;
  undefined1 auStack_158 [40];
  undefined1 auStack_130 [16];
  double dStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 *puStack_f8;
  int *piStack_f4;
  undefined8 *puStack_f0;
  undefined4 uStack_ec;
  double dStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uVar56 = 0;
  param1[0x11] = param1[0x11] + 1;
  piVar23 = (int *)unnamed_function_14010(param1);
  if (piVar23[1] == 0) {
    return;
  }
  if ((char)param1[6] == '\0') {
    if (*(int *)(*param1 + 0x140) == 0) {
      return;
    }
    iVar45 = *(int *)(*(int *)(*param1 + 0x140) + 0x10);
  }
  else {
    iVar45 = param1[8];
  }
  if (iVar45 == 0) {
    return;
  }
  auVar65._8_8_ = unaff_s0o._8_8_;
  auVar108._0_8_ = *(double *)(param2 + 4);
  puVar46 = (undefined4 *)*param2;
  dVar58 = *(double *)(param2 + 2);
  if (cRam001f52b0 == '\0') {
    unnamed_function_1584(0x1f5288);
    unnamed_function_14685(0x3836);
    cRam001f52b0 = '\x01';
  }
  pcVar47 = (char *)param2[6];
  if (pcVar47 == (char *)0x0) {
    param1_00 = (char *)0x1f5288;
  }
  else {
    param1_00 = (char *)0x1f5288;
    if (*pcVar47 == '\x05') {
      param1_00 = pcVar47;
    }
  }
  iVar112 = (int)*(char *)((int)param2 + 0x53);
  auVar69._0_4_ = param2[0x13];
  if (-1 < iVar112) {
    auVar69._0_4_ = iVar112;
  }
  if (auVar69._0_4_ == 0) {
    uStack_88 = CONCAT13(6,(undefined3)uStack_88);
    uVar111 = uStack_90 >> 0x30;
    uStack_90._0_6_ = CONCAT24(uRam001309bd,uRam001309b9);
    uStack_90 = CONCAT26((short)uVar111,(undefined6)uStack_90) & 0xff00ffffffffffff;
  }
  else if (-1 < iVar112) {
    uStack_88 = param2[0x14];
    uStack_90 = *(ulonglong *)(param2 + 0x12);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,(int)*(ulonglong *)(param2 + 0x12),param2[0x13]);
  }
  iVar112 = (int)*(char *)((int)param2 + 0x5f);
  auVar69._0_4_ = param2[0x16];
  if (-1 < iVar112) {
    auVar69._0_4_ = iVar112;
  }
  if (auVar69._0_4_ == 0) {
    uStack_98 = CONCAT13(3,(undefined3)uStack_98);
    uVar111 = uStack_a0 >> 0x18;
    uStack_a0._0_3_ = CONCAT12(uRam00138cb6,uRam00138cb4);
    uStack_a0 = CONCAT53((int5)uVar111,(undefined3)uStack_a0) & 0xffffffff00ffffff;
  }
  else if (-1 < iVar112) {
    uStack_98 = param2[0x17];
    uStack_a0 = *(ulonglong *)(param2 + 0x15);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a0,(int)*(ulonglong *)(param2 + 0x15),param2[0x16]);
  }
  if (dVar58 <= 0.0) goto code_r0x81044fa9;
  if ((char)param1[6] == '\x01') {
    auVar69._0_4_ = param1[9];
  }
  else {
    auVar69._0_4_ = 0;
    if (*(int *)(*param1 + 0x140) != 0) {
      auVar69._0_4_ = *(int *)(*(int *)(*param1 + 0x140) + 0x2c);
    }
  }
  iVar57 = (int)*(char *)((int)param1 + 0x13);
  iVar112 = param1[3];
  if (-1 < iVar57) {
    iVar112 = iVar57;
  }
  uVar22 = auStack_d0._0_8_;
  if (iVar112 == 0) {
    uStack_c0._0_4_ = CONCAT13(6,(undefined3)uStack_c0);
    uStack_c4._2_1_ = 0;
    auVar109 = _auStack_d0;
    auStack_d0._8_4_ = uRam00166bd4;
    auStack_d0 = CONCAT48(auStack_d0._8_4_,uVar22);
    uStack_c4._2_2_ = auVar109._14_2_;
    uStack_c4._0_2_ = uRam00166bd8;
  }
  else if (-1 < iVar57) {
    uStack_c0._0_4_ = param1[4];
    stack0xffffff38 = (double)*(undefined8 *)(param1 + 2);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_d0 + 8,param1[2],param1[3]);
  }
  auVar109 = _auStack_d0;
  if (((char)param1[5] == '\x01') && ((char)param1[6] == '\0')) {
    unnamed_function_13499(&uStack_d8,*param1,auStack_d0 + 8);
  }
  else if ((int)uStack_c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,auStack_d0._8_4_,uStack_c4);
  }
  else {
    auStack_d0._0_4_ = (int)uStack_c0;
    auVar131 = _auStack_d0;
    stack0xffffff38 = auVar109._8_8_;
    uStack_d8 = stack0xffffff38;
    _auStack_d0 = auVar131;
  }
  if (auVar69._0_4_ != 0) {
    unnamed_function_391(&puStack_f8,auVar69._0_4_,&uStack_d8);
    piVar51 = piStack_f4;
    piVar50 = piStack_f4;
    puVar49 = puStack_f8;
    if (puStack_f8 == (undefined8 *)0x0) {
      unnamed_function_391(&puStack_f8,auVar69._0_4_,auStack_d0 + 8);
      piVar50 = piStack_f4;
      puVar49 = puStack_f8;
      puStack_f8 = (undefined8 *)0x0;
      piStack_f4 = (int *)0x0;
      if (piVar51 != (int *)0x0) {
        auVar69._0_4_ = piVar51[1];
        piVar51[1] = auVar69._0_4_ + -1;
        if (auVar69._0_4_ == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
          auVar69._0_4_ = piVar51[2];
          if ((auVar69._0_4_ == 0) || (piVar51[2] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
          }
        }
        piVar51 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (auVar69._0_4_ = piStack_f4[1], piStack_f4[1] = auVar69._0_4_ + -1, auVar69._0_4_ == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          auVar69._0_4_ = piVar51[2];
          if ((auVar69._0_4_ == 0) || (piVar51[2] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
          }
        }
      }
      if (puVar49 != (undefined8 *)0x0) goto code_r0x810444dc;
    }
    else {
code_r0x810444dc:
      auVar69._0_4_ = param1[10];
      if ((auVar69._0_4_ == param1[0x18]) && ((char)param1[0x19] == '\x01')) {
        iVar57 = (int)*(char *)((int)param1 + 0x73);
        iVar112 = param1[0x1b];
        if (-1 < iVar57) {
          iVar112 = iVar57;
        }
        iVar116 = (int)auStack_d0[3];
        iVar54 = uStack_d8._4_4_;
        if (-1 < iVar116) {
          iVar54 = iVar116;
        }
        if (iVar112 != iVar54) goto code_r0x8104454c;
        piVar51 = (int *)param1[0x1a];
        if (-1 < iVar57) {
          piVar51 = param1 + 0x1a;
        }
        puVar20 = (undefined8 *)uStack_d8;
        if (-1 < iVar116) {
          puVar20 = &uStack_d8;
        }
        iVar112 = unnamed_function_14743(piVar51,puVar20,iVar112);
        if ((iVar112 != 0) || ((char)param1[0x13] == '\0')) goto code_r0x8104454c;
      }
      else {
code_r0x8104454c:
        param1[0x18] = auVar69._0_4_;
        pdVar24 = (double *)(param1 + 0x1a);
        auVar69._0_4_ = (int)auStack_d0[3];
        if (*(char *)((int)param1 + 0x73) < '\0') {
          iVar112 = uStack_d8._4_4_;
          puVar20 = (undefined8 *)uStack_d8;
          if (-1 < auVar69._0_4_) {
            iVar112 = auVar69._0_4_;
            puVar20 = &uStack_d8;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (pdVar24,puVar20,iVar112);
        }
        else if (auVar69._0_4_ < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (pdVar24,(undefined8 *)uStack_d8,uStack_d8._4_4_);
        }
        else {
          param1[0x1c] = auStack_d0._0_4_;
          *pdVar24 = uStack_d8;
        }
        *(undefined1 *)(param1 + 0x13) = 1;
        *(undefined1 *)(param1 + 0x19) = 1;
        piVar51 = param1 + 0x14;
        iVar112 = param1[0x14];
        auVar69._0_4_ = iVar112;
        if (param1[0x15] != 0) {
          auVar69._0_4_ = param1[0x15] * 0x30;
          do {
            if (*(char *)(auVar69._0_4_ + iVar112 + -0x25) < '\0') {
              unnamed_function_14769(*(undefined4 *)(auVar69._0_4_ + iVar112 + -0x30));
            }
            auVar69._0_4_ = auVar69._0_4_ + -0x30;
          } while (auVar69._0_4_ != 0);
          auVar69._0_4_ = *piVar51;
        }
        param1[0x15] = (iVar112 - auVar69._0_4_) / 0x30;
        if (*(int *)((int)puVar49 + 0xc) != 0) {
          piVar55 = *(int **)(puVar49 + 1);
          piVar53 = piVar55 + *(int *)((int)puVar49 + 0xc) * 0x15;
          do {
            if (*piVar55 != 0) {
              dStack_e8 = 0.0;
              puStack_f8 = (undefined8 *)0x0;
              piStack_f4 = (int *)0x0;
              puStack_f0 = (undefined8 *)0x0;
              uStack_ec = 0;
              if ((char)piVar55[0xe] == '\x01') {
                if (piVar55[0xc] != 0) {
                  psVar113 = (short *)piVar55[0xb];
                  dStack_e8 = (double)(int)psVar113[2];
                  dStack_e0 = (double)(int)psVar113[3];
                  auVar109._0_8_ = (double)(int)*psVar113;
                  auVar109._8_8_ = (double)(int)psVar113[1];
                  goto code_r0x810446e1;
                }
              }
              else if (piVar55[9] != 0) {
                uVar22 = ((undefined8 *)piVar55[8])[1];
                dStack_e8 = (double)(float)uVar22;
                dStack_e0 = (double)(float)((ulonglong)uVar22 >> 0x20);
                uVar22 = *(undefined8 *)piVar55[8];
                auVar109._0_8_ = (double)(float)uVar22;
                auVar109._8_8_ = (double)(float)((ulonglong)uVar22 >> 0x20);
code_r0x810446e1:
                puStack_f8 = auVar109._0_4_;
                piStack_f4 = auVar109._4_4_;
                puStack_f0 = auVar109._8_4_;
                uStack_ec = auVar109._12_4_;
                auVar69._0_4_ = *piVar55;
                piVar48 = (int *)param1[0x14];
                iVar112 = param1[0x15];
                if (iVar112 != 0) {
                  iVar54 = iVar112 * 0x30;
                  iVar116 = (int)*(char *)(auVar69._0_4_ + 0x1f);
                  iVar57 = *(int *)(auVar69._0_4_ + 0x18);
                  if (-1 < iVar116) {
                    iVar57 = iVar116;
                  }
                  piVar19 = piVar48;
                  do {
                    iVar126 = (int)*(char *)((int)piVar19 + 0xb);
                    iVar52 = piVar19[1];
                    if (-1 < iVar126) {
                      iVar52 = iVar126;
                    }
                    if (iVar52 == iVar57) {
                      param1_01 = (int *)*piVar19;
                      if (-1 < iVar126) {
                        param1_01 = piVar19;
                      }
                      param2_00 = (int *)*(int *)(auVar69._0_4_ + 0x14);
                      if (-1 < iVar116) {
                        param2_00 = (int *)(auVar69._0_4_ + 0x14);
                      }
                      iVar52 = unnamed_function_14743(param1_01,param2_00,iVar57);
                      if (iVar52 == 0) {
                        auVar14._8_8_ = dStack_e0;
                        auVar14._0_8_ = dStack_e8;
                        *(undefined1 (*) [16])(piVar19 + 8) = auVar14;
                        auVar131._4_4_ = piStack_f4;
                        auVar131._0_4_ = puStack_f8;
                        auVar131._8_4_ = puStack_f0;
                        auVar131._12_4_ = uStack_ec;
                        *(undefined1 (*) [16])(piVar19 + 4) = auVar131;
                        goto code_r0x81044863;
                      }
                    }
                    piVar19 = piVar19 + 0xc;
                    iVar54 = iVar54 + -0x30;
                  } while (iVar54 != 0);
                }
                piVar48 = piVar48 + iVar112 * 0xc;
                auStack_a8._4_4_ = piVar48;
                uStack_b8._4_4_ = (undefined8 **)(auVar69._0_4_ + 0x14);
                uStack_b0._0_4_ = &puStack_f8;
                uStack_b8._0_4_ = (int *)(auStack_a8 + 4);
                uStack_b0._4_4_ = piVar51;
                if (param1[0x16] == iVar112) {
                  unnamed_function_14013(&uStack_b8);
                }
                else {
                  if (*(char *)(auVar69._0_4_ + 0x1f) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (piVar48,*(undefined4 *)(auVar69._0_4_ + 0x14),
                               *(undefined4 *)(auVar69._0_4_ + 0x18));
                    piVar19 = (int *)auStack_a8._4_4_;
                  }
                  else {
                    piVar48[2] = *(int *)(auVar69._0_4_ + 0x1c);
                    *(undefined8 *)piVar48 = *(undefined8 *)uStack_b8._4_4_;
                    piVar19 = piVar48;
                  }
                  auVar15._8_8_ = dStack_e0;
                  auVar15._0_8_ = dStack_e8;
                  *(undefined1 (*) [16])(piVar48 + 8) = auVar15;
                  auVar13._4_4_ = piStack_f4;
                  auVar13._0_4_ = puStack_f8;
                  auVar13._8_4_ = puStack_f0;
                  auVar13._12_4_ = uStack_ec;
                  *(undefined1 (*) [16])(piVar48 + 4) = auVar13;
                  auStack_a8._4_4_ = piVar19 + 0xc;
                }
                param1[0x15] = (auStack_a8._4_4_ - param1[0x14]) / 0x30;
              }
            }
code_r0x81044863:
            piVar55 = piVar55 + 0x15;
          } while (piVar55 != piVar53);
        }
        auVar69._0_4_ = param1[0x17];
        param1[0x17] = 0;
        if (auVar69._0_4_ != 0) {
          unnamed_function_13906(auVar69._0_4_);
        }
        uStack_b0._0_4_ = (undefined8 **)0x0;
        uStack_b8._0_4_ = (undefined4 *)0x0;
        uStack_b8._4_4_ = (undefined8 **)0x0;
        if (piVar23[1] != 0) {
          piVar51 = (int *)*piVar23;
          piVar55 = piVar51 + piVar23[1] * 0x14;
          ppuVar115 = (undefined8 **)0x0;
          puVar21 = (undefined4 *)0x0;
          do {
            if (*(char *)(piVar51[1] + 0x90) == '\x01') {
              for (auVar69._0_4_ = *piVar51; auVar69._0_4_ != 0;
                  auVar69._0_4_ = *(int *)(auVar69._0_4_ + 0x20)) {
                piVar53 = (int *)(auVar69._0_4_ + 0x14);
                if (ppuVar115 != (undefined8 **)0x0) {
                  iVar112 = 0;
                  iVar57 = (int)*(char *)(auVar69._0_4_ + 0x1f);
                  piVar48 = *(int **)(auVar69._0_4_ + 0x14);
                  if (-1 < iVar57) {
                    piVar48 = piVar53;
                  }
                  iVar54 = *(int *)(auVar69._0_4_ + 0x18);
                  if (-1 < iVar57) {
                    iVar54 = iVar57;
                  }
                  do {
                    puVar114 = (undefined4 *)(iVar112 + (int)puVar21);
                    iVar116 = (int)*(char *)((int)puVar114 + 0xb);
                    iVar57 = puVar114[1];
                    if (-1 < iVar116) {
                      iVar57 = iVar116;
                    }
                    if (iVar54 == iVar57) {
                      param1_02 = (undefined4 *)*puVar114;
                      if (-1 < iVar116) {
                        param1_02 = puVar114;
                      }
                      iVar57 = unnamed_function_14743(param1_02,piVar48,iVar54);
                      if (iVar57 == 0) goto code_r0x810449fb;
                    }
                    iVar112 = iVar112 + 0xc;
                  } while ((int)ppuVar115 * 0xc != iVar112);
                }
                puVar20 = (undefined8 *)(puVar21 + (int)ppuVar115 * 3);
                auStack_a8._4_4_ = puVar20;
                puStack_f0 = &uStack_b8;
                puStack_f8 = (undefined8 *)(auStack_a8 + 4);
                piStack_f4 = piVar53;
                if ((undefined8 **)uStack_b0 == ppuVar115) {
                  unnamed_function_174(&puStack_f8);
                }
                else {
                  if (*(char *)(auVar69._0_4_ + 0x1f) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar20,*(undefined4 *)(auVar69._0_4_ + 0x14),
                               *(undefined4 *)(auVar69._0_4_ + 0x18));
                    puVar20 = (undefined8 *)auStack_a8._4_4_;
                  }
                  else {
                    *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(auVar69._0_4_ + 0x1c);
                    *puVar20 = *(undefined8 *)piVar53;
                  }
                  auStack_a8._4_4_ = (undefined4 *)((int)puVar20 + 0xc);
                }
                ppuVar115 = (undefined8 **)((auStack_a8._4_4_ - (int)(int *)uStack_b8) / 0xc);
                puVar21 = (int *)uStack_b8;
                uStack_b8._4_4_ = ppuVar115;
code_r0x810449fb:
                if (auVar69._0_4_ == *(int *)param1[10]) break;
              }
            }
            piVar51 = piVar51 + 0x14;
          } while (piVar51 != piVar55);
        }
        piVar55 = param1 + 0x17;
        piVar51 = (int *)export::_Znwm(0x50);
        *(undefined1 (*) [16])(piVar51 + 4) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar51 + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar51 + 0xc) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar51 + 0x10) = ZEXT816(0);
        *piVar51 = 0x175a04;
        piVar51[1] = 0;
        piVar51[2] = 0;
        *(undefined8 *)(piVar51 + 4) = *puVar49;
        if (*(int *)(puVar49 + 3) != 0) {
          piVar53 = *(int **)((int)puVar49 + 0x14);
          piVar48 = piVar53 + *(int *)(puVar49 + 3) * 0xf;
          auVar69._0_4_ = 0;
          iVar112 = 0;
          do {
            iVar57 = *piVar53;
            if ((iVar57 != 0) && (uStack_b8._4_4_ != (undefined8 **)0x0)) {
              iVar116 = (int)uStack_b8._4_4_ * 0xc;
              iVar52 = (int)*(char *)(iVar57 + 0x1f);
              iVar54 = *(int *)(iVar57 + 0x14);
              if (-1 < iVar52) {
                iVar54 = iVar57 + 0x14;
              }
              puVar21 = (int *)uStack_b8;
              iVar57 = *(int *)(iVar57 + 0x18);
              if (-1 < iVar52) {
                iVar57 = iVar52;
              }
code_r0x81044b24:
              iVar126 = (int)*(char *)((int)puVar21 + 0xb);
              iVar52 = puVar21[1];
              if (-1 < iVar126) {
                iVar52 = iVar126;
              }
              if (iVar57 != iVar52) goto code_r0x81044b58;
              puVar114 = (undefined4 *)*puVar21;
              if (-1 < iVar126) {
                puVar114 = puVar21;
              }
              iVar52 = unnamed_function_14743(puVar114,iVar54,iVar57);
              if (iVar52 != 0) goto code_r0x81044b58;
              if (piVar51[0xb] == auVar69._0_4_) {
                auVar69._0_4_ = piVar51[10];
                auVar74._0_4_ = auVar69._0_4_ + 1;
                if (0x4444444 < auVar74._0_4_) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uStack_110._0_4_ = 0;
                auVar77._0_4_ = piVar51[0xb] << 1;
                if (auVar77._0_4_ <= auVar74._0_4_) {
                  auVar77._0_4_ = auVar74._0_4_;
                }
                auVar74._0_4_ = 0x4444444;
                if ((uint)piVar51[0xb] < 0x2222222) {
                  auVar74._0_4_ = auVar77._0_4_;
                }
                if (0x4444444 < auVar74._0_4_) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                uStack_110._0_4_ = export::_Znwm(auVar74._0_4_ * 0x3c);
                uStack_110._4_4_ = (int)uStack_110 + auVar69._0_4_ * 0x3c;
                uStack_108._4_4_ = auVar74._0_4_;
                auVar69._0_4_ = unnamed_function_1022(uStack_110._4_4_,piVar53);
                uStack_108._0_4_ = 1;
                unnamed_function_917(&uStack_110,piVar51 + 9,piVar51 + 10,piVar51 + 0xb);
                iVar112 = uStack_110._4_4_;
                if ((int)uStack_108 != 0) {
                  iVar57 = (int)uStack_108 * 0x3c + uStack_110._4_4_;
                  do {
                    iVar57 = iVar57 + -0x3c;
                    iVar54 = unnamed_function_913(iVar57);
                  } while (iVar112 != iVar54);
                }
                uStack_108._0_4_ = (iVar112 - uStack_110._4_4_) / 0x3c;
                if ((int)uStack_110 != 0) {
                  unnamed_function_14769((int)uStack_110);
                }
              }
              else {
                auVar69._0_4_ = unnamed_function_1022(iVar112 + auVar69._0_4_ * 0x3c,piVar53);
              }
              iVar112 = piVar51[9];
              auVar69._0_4_ = ((auVar69._0_4_ + 0x3c) - iVar112) / 0x3c;
              piVar51[10] = auVar69._0_4_;
            }
code_r0x81044cac:
            piVar53 = piVar53 + 0xf;
          } while (piVar53 != piVar48);
          if (auVar69._0_4_ != 0) {
            auVar69._0_4_ = export::_Znwm(0x60);
            memory_fill(0,0x60,0,auVar69._0_4_);
            iVar112 = *piVar55;
            *piVar55 = auVar69._0_4_;
            puStack_f8 = (undefined8 *)0x0;
            if (iVar112 != 0) {
              unnamed_function_13906(iVar112);
              puVar49 = puStack_f8;
              puStack_f8 = (undefined8 *)0x0;
              if (puVar49 != (undefined8 *)0x0) {
                unnamed_function_13906(puVar49);
              }
            }
            piVar51[1] = piVar51[1] + 1;
            auVar69._0_4_ = *piVar55;
            *(int **)(auVar69._0_4_ + 0xc) = piVar51 + 4;
            piVar53 = *(int **)(auVar69._0_4_ + 0x10);
            *(int **)(auVar69._0_4_ + 0x10) = piVar51;
            if ((piVar53 != (int *)0x0) &&
               (auVar69._0_4_ = piVar53[1], piVar53[1] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar53 + 8) * 4))(piVar53);
              auVar69._0_4_ = piVar53[2];
              if ((auVar69._0_4_ == 0) || (piVar53[2] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar53 + 0x10) * 4))(piVar53);
              }
            }
            *(undefined8 *)(*piVar55 + 0x18) = 0;
          }
        }
        auVar69._0_4_ = piVar51[1];
        piVar51[1] = auVar69._0_4_ + -1;
        if (auVar69._0_4_ == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
          auVar69._0_4_ = piVar51[2];
          if ((auVar69._0_4_ == 0) || (piVar51[2] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
          }
        }
        puVar21 = (int *)uStack_b8;
        if ((int *)uStack_b8 != (undefined4 *)0x0) {
          if (uStack_b8._4_4_ != (undefined8 **)0x0) {
            auVar69._0_4_ = (int)uStack_b8._4_4_ * 0xc;
            do {
              if (*(char *)((int)puVar21 + auVar69._0_4_ + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)puVar21 + auVar69._0_4_ + -0xc));
              }
              auVar69._0_4_ = auVar69._0_4_ + -0xc;
            } while (auVar69._0_4_ != 0);
          }
          uStack_b8._4_4_ = (undefined8 **)(((int)puVar21 - (int)(int *)uStack_b8) / 0xc);
          unnamed_function_14769((int *)uStack_b8);
        }
      }
      if (piVar23[1] != 0) {
        piVar51 = (int *)*piVar23;
        piVar55 = piVar51 + piVar23[1] * 0x14;
        do {
          if (param1[0x15] != 0) {
            iVar112 = param1[0x15] * 0x30;
            piVar53 = (int *)param1[0x14];
            iVar57 = *piVar51;
            iVar54 = (int)*(char *)(iVar57 + 0x1f);
            auVar69._0_4_ = *(int *)(iVar57 + 0x18);
            if (-1 < iVar54) {
              auVar69._0_4_ = iVar54;
            }
            do {
              iVar52 = (int)*(char *)((int)piVar53 + 0xb);
              iVar116 = piVar53[1];
              if (-1 < iVar52) {
                iVar116 = iVar52;
              }
              if (iVar116 == auVar69._0_4_) {
                piVar48 = (int *)*piVar53;
                if (-1 < iVar52) {
                  piVar48 = piVar53;
                }
                piVar19 = (int *)*(int *)(iVar57 + 0x14);
                if (-1 < iVar54) {
                  piVar19 = (int *)(iVar57 + 0x14);
                }
                iVar116 = unnamed_function_14743(piVar48,piVar19,auVar69._0_4_);
                if (iVar116 == 0) {
                  unnamed_function_4134(iVar57 + 0x48,piVar53 + 4,dVar58);
                  break;
                }
              }
              piVar53 = piVar53 + 0xc;
              iVar112 = iVar112 + -0x30;
            } while (iVar112 != 0);
          }
          piVar51 = piVar51 + 0x14;
        } while (piVar51 != piVar55);
      }
      if (param1[0x17] != 0) {
        unnamed_function_1003(param1[0x17],dVar58,0);
      }
    }
    if ((piVar50 != (int *)0x0) &&
       (auVar69._0_4_ = piVar50[1], piVar50[1] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(piVar50);
      auVar69._0_4_ = piVar50[2];
      if ((auVar69._0_4_ == 0) || (piVar50[2] = auVar69._0_4_ + -1, auVar69._0_4_ == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(piVar50);
      }
    }
  }
  if (auStack_d0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_d8);
  }
  if ((int)uStack_c0 < 0) {
    unnamed_function_14769(auStack_d0._8_4_);
  }
code_r0x81044fa9:
  if (((0.001 < *(double *)(param2 + 8)) && (param1[10] != 0)) && (param1[0xf] != 0)) {
    auVar69._0_4_ = param1[0xf] * 0x28;
    puVar49 = (undefined8 *)(param1[0xe] + 0x10);
    do {
      if ((*(char *)((int)puVar49 + -4) == '\x01') && (*(char *)((int)puVar49 + -3) == '\0')) {
        unnamed_function_14016(&dStack_80,*(undefined4 *)(puVar49 + -1),*(undefined4 *)param1[10]);
        *puVar49 = uStack_20;
        puVar49[1] = uStack_18;
        puVar49[2] = uStack_10;
        *(char *)((int)puVar49 + -3) = '\x01';
      }
      puVar49 = puVar49 + 5;
      auVar69._0_4_ = auVar69._0_4_ + -0x28;
    } while (auVar69._0_4_ != 0);
  }
  if (piVar23[1] != 0) {
    auVar65._0_8_ = 0x3fb999999999999a;
    if (auVar108._0_8_ <= 0.1) {
      auVar108._8_8_ = auVar65._8_8_;
      auVar65 = auVar108;
    }
    auVar110 = auVar65._4_12_;
    if (puVar46 == (undefined4 *)0x0) {
      puVar46 = (undefined4 *)0x1d6ae8;
    }
    do {
      iVar112 = puVar46[1];
      auVar69._0_4_ = iVar112 * 0x18;
      piVar50 = (int *)(*piVar23 + uVar56 * 0x50);
      iVar57 = piVar50[1];
      piVar51 = (int *)*puVar46;
      auVar66._8_8_ = auVar110._4_8_;
      if (iVar112 == 0) {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = auVar66._8_8_;
        auVar66 = auVar11 << 0x40;
      }
      else {
        iVar116 = (int)*(char *)(iVar57 + 0x17);
        iVar54 = *(int *)(iVar57 + 0xc);
        if (-1 < iVar116) {
          iVar54 = iVar57 + 0xc;
        }
        iVar52 = auVar69._0_4_;
        piVar55 = piVar51;
        iVar126 = *(int *)(iVar57 + 0x10);
        if (-1 < iVar116) {
          iVar126 = iVar116;
        }
        do {
          iVar127 = (int)*(char *)((int)piVar55 + 0xb);
          iVar116 = piVar55[1];
          if (-1 < iVar127) {
            iVar116 = iVar127;
          }
          if (iVar126 == iVar116) {
            piVar53 = (int *)*piVar55;
            if (-1 < iVar127) {
              piVar53 = piVar55;
            }
            iVar116 = unnamed_function_14743(piVar53,iVar54,iVar126);
            if (iVar116 == 0) {
              auVar66._0_8_ = *(undefined8 *)(piVar55 + 4);
              goto code_r0x8104519e;
            }
          }
          piVar55 = piVar55 + 6;
          iVar52 = iVar52 + -0x18;
        } while (iVar52 != 0);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar66._8_8_;
        auVar66 = auVar9 << 0x40;
      }
code_r0x8104519e:
      auVar73._0_8_ = auVar66._0_8_;
      auVar110 = auVar66._4_12_;
      iVar116 = (int)*(char *)(iVar57 + 0x23);
      iVar54 = *(int *)(iVar57 + 0x1c);
      if (-1 < iVar116) {
        iVar54 = iVar116;
      }
      if (iVar54 != 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar66._8_8_;
        auVar70._0_8_ = 0.0;
        auVar67._4_12_ = SUB1612(auVar2 << 0x40,4);
        auVar67._0_4_ = CONCAT31(0,iVar112 == 0);
        if (auVar67._0_4_ == 0) {
          piVar55 = (int *)*(int *)(iVar57 + 0x18);
          if (-1 < iVar116) {
            piVar55 = (int *)(iVar57 + 0x18);
          }
          auVar68._4_12_ = auVar67._4_12_;
          auVar68._0_4_ = piVar55;
          do {
            auVar69._4_12_ = auVar68._4_12_;
            iVar116 = (int)*(char *)((int)piVar51 + 0xb);
            iVar112 = piVar51[1];
            if (-1 < iVar116) {
              iVar112 = iVar116;
            }
            if (iVar54 == iVar112) {
              piVar53 = (int *)*piVar51;
              if (-1 < iVar116) {
                piVar53 = piVar51;
              }
              iVar112 = unnamed_function_14743(piVar53,piVar55,iVar54);
              if (iVar112 == 0) {
                auVar70._8_8_ = auVar68._8_8_;
                auVar70._0_8_ = *(double *)(piVar51 + 4);
                auVar67 = auVar70;
                break;
              }
            }
            piVar51 = piVar51 + 6;
            auVar69._0_4_ = auVar69._0_4_ + -0x18;
            auVar67 = auVar69;
            auVar68 = auVar69;
          } while (auVar69._0_4_ != 0);
        }
        auVar71._8_8_ = auVar67._8_8_;
        auVar71._0_8_ = auVar73._0_8_ + auVar70._0_8_;
        auVar110 = auVar71._4_12_;
        auVar73._0_8_ = auVar71._0_8_;
      }
      auVar72._0_4_ = CONCAT31(0,*(char *)(param2[0xd] + 8) == '\0');
      auVar72._4_12_ = auVar110;
      if (auVar72._0_4_ != 0) {
        auVar73._8_8_ = auVar110._4_8_;
        auVar70._0_8_ = (double)(**(code **)((ulonglong)(uint)param2[0xc] * 4))(param2 + 10,iVar57);
        auVar73._0_8_ = auVar73._0_8_ + auVar70._0_8_;
        auVar72 = auVar73;
      }
      uVar111 = auVar72._8_8_;
      auVar79._0_8_ = *(double *)(iVar57 + 0x78);
      if (auVar79._0_8_ == 0.0) {
        auVar79._0_8_ = 0.0;
        iVar112 = (int)*(char *)(iVar57 + 0x2f);
        auVar69._0_4_ = *(int *)(iVar57 + 0x28);
        if (-1 < iVar112) {
          auVar69._0_4_ = iVar112;
        }
        if (auVar69._0_4_ != 0) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar111;
          auVar79._0_8_ = 0.0;
          auVar77._4_12_ = SUB1612(auVar4 << 0x40,4);
          auVar77._0_4_ = CONCAT31(0,puVar46[1] == 0);
          if (auVar77._0_4_ == 0) {
            auVar77._0_4_ = puVar46[1] * 0x18;
            piVar55 = (int *)*puVar46;
            piVar51 = (int *)*(int *)(iVar57 + 0x24);
            if (-1 < iVar112) {
              piVar51 = (int *)(iVar57 + 0x24);
            }
            auVar78._4_12_ = auVar77._4_12_;
            auVar78._0_4_ = piVar51;
            do {
              auVar77._4_12_ = auVar78._4_12_;
              iVar54 = (int)*(char *)((int)piVar55 + 0xb);
              iVar112 = piVar55[1];
              if (-1 < iVar54) {
                iVar112 = iVar54;
              }
              if (auVar69._0_4_ == iVar112) {
                piVar53 = (int *)*piVar55;
                if (-1 < iVar54) {
                  piVar53 = piVar55;
                }
                iVar112 = unnamed_function_14743(piVar53,piVar51,auVar69._0_4_);
                if (iVar112 == 0) {
                  auVar79._8_8_ = auVar78._8_8_;
                  auVar79._0_8_ = *(double *)(piVar55 + 4);
                  auVar77 = auVar79;
                  break;
                }
              }
              piVar55 = piVar55 + 6;
              auVar77._0_4_ = auVar77._0_4_ + -0x18;
              auVar78 = auVar77;
            } while (auVar77._0_4_ != 0);
          }
          uVar111 = auVar77._8_8_;
        }
      }
      else {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar111;
        auVar76._0_8_ = 0.0;
        auVar74._4_12_ = SUB1612(auVar3 << 0x40,4);
        auVar74._0_4_ = CONCAT31(0,puVar46[1] == 0);
        if (auVar74._0_4_ == 0) {
          auVar74._0_4_ = puVar46[1] * 0x18;
          piVar51 = (int *)*puVar46;
          iVar112 = (int)uStack_88._3_1_;
          auVar69._0_4_ = uStack_90._4_4_;
          if (-1 < iVar112) {
            auVar69._0_4_ = iVar112;
          }
          puVar49 = (undefined8 *)uStack_90;
          if (-1 < iVar112) {
            puVar49 = &uStack_90;
          }
          auVar75._4_12_ = auVar74._4_12_;
          auVar75._0_4_ = puVar49;
          do {
            auVar74._4_12_ = auVar75._4_12_;
            iVar54 = (int)*(char *)((int)piVar51 + 0xb);
            iVar112 = piVar51[1];
            if (-1 < iVar54) {
              iVar112 = iVar54;
            }
            if (auVar69._0_4_ == iVar112) {
              piVar55 = (int *)*piVar51;
              if (-1 < iVar54) {
                piVar55 = piVar51;
              }
              iVar112 = unnamed_function_14743(piVar55,puVar49,auVar69._0_4_);
              if (iVar112 == 0) {
                auVar76._8_8_ = auVar75._8_8_;
                auVar76._0_8_ = *(double *)(piVar51 + 4);
                auVar74 = auVar76;
                break;
              }
            }
            piVar51 = piVar51 + 6;
            auVar74._0_4_ = auVar74._0_4_ + -0x18;
            auVar75 = auVar74;
          } while (auVar74._0_4_ != 0);
        }
        uVar111 = auVar74._8_8_;
        auVar79._0_8_ = auVar79._0_8_ * auVar76._0_8_;
      }
      auVar70._0_8_ = 0.0;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar111;
      uVar22 = 0;
      auVar80._4_12_ = SUB1612(auVar7 << 0x40,4);
      iVar112 = (int)*(char *)(iVar57 + 0x3b);
      auVar69._0_4_ = *(int *)(iVar57 + 0x34);
      if (-1 < iVar112) {
        auVar69._0_4_ = iVar112;
      }
      if (auVar69._0_4_ == 0) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar111;
        auVar82 = auVar5 << 0x40;
      }
      else {
        auVar80._0_4_ = CONCAT31(0,puVar46[1] == 0);
        if (auVar80._0_4_ == 0) {
          auVar80._0_4_ = puVar46[1] * 0x18;
          piVar55 = (int *)*puVar46;
          piVar51 = (int *)*(int *)(iVar57 + 0x30);
          if (-1 < iVar112) {
            piVar51 = (int *)(iVar57 + 0x30);
          }
          auVar81._4_12_ = auVar80._4_12_;
          auVar81._0_4_ = piVar51;
          do {
            auVar80._4_12_ = auVar81._4_12_;
            iVar54 = (int)*(char *)((int)piVar55 + 0xb);
            iVar112 = piVar55[1];
            if (-1 < iVar54) {
              iVar112 = iVar54;
            }
            if (auVar69._0_4_ == iVar112) {
              piVar53 = (int *)*piVar55;
              if (-1 < iVar54) {
                piVar53 = piVar55;
              }
              iVar112 = unnamed_function_14743(piVar53,piVar51,auVar69._0_4_);
              if (iVar112 == 0) {
                auVar80._8_8_ = auVar81._8_8_;
                auVar80._0_8_ = *(undefined8 *)(piVar55 + 4);
                uVar22 = auVar80._0_8_;
                break;
              }
            }
            piVar55 = piVar55 + 6;
            auVar80._0_4_ = auVar80._0_4_ + -0x18;
            uVar22 = 0;
            auVar81 = auVar80;
          } while (auVar80._0_4_ != 0);
        }
        auVar82._8_8_ = auVar80._8_8_;
        auVar82._0_8_ = uVar22;
      }
      auVar83._4_12_ = auVar82._4_12_;
      if (*(char *)(iVar57 + 0x90) == '\x01') {
        auVar83._0_4_ = CONCAT31(0,puVar46[1] == 0);
        if (auVar83._0_4_ == 0) {
          auVar83._0_4_ = puVar46[1] * 0x18;
          piVar51 = (int *)*puVar46;
          iVar112 = (int)uStack_98._3_1_;
          auVar69._0_4_ = uStack_a0._4_4_;
          if (-1 < iVar112) {
            auVar69._0_4_ = iVar112;
          }
          puVar49 = (undefined8 *)uStack_a0;
          if (-1 < iVar112) {
            puVar49 = &uStack_a0;
          }
          auVar84._4_12_ = auVar83._4_12_;
          auVar84._0_4_ = puVar49;
          do {
            auVar83._4_12_ = auVar84._4_12_;
            iVar54 = (int)*(char *)((int)piVar51 + 0xb);
            iVar112 = piVar51[1];
            if (-1 < iVar54) {
              iVar112 = iVar54;
            }
            if (auVar69._0_4_ == iVar112) {
              piVar55 = (int *)*piVar51;
              if (-1 < iVar54) {
                piVar55 = piVar51;
              }
              iVar112 = unnamed_function_14743(piVar55,puVar49,auVar69._0_4_);
              if (iVar112 == 0) {
                auVar83._8_8_ = auVar84._8_8_;
                auVar83._0_8_ = *(double *)(piVar51 + 4);
                auVar70._0_8_ = auVar83._0_8_;
                break;
              }
            }
            piVar51 = piVar51 + 6;
            auVar83._0_4_ = auVar83._0_4_ + -0x18;
            auVar70._0_8_ = 0.0;
            auVar84 = auVar83;
          } while (auVar83._0_4_ != 0);
        }
        uVar111 = auVar83._8_8_;
      }
      else {
        uVar111 = auVar82._8_8_;
        auVar70._0_8_ = 0.0;
      }
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar111;
      auVar76._0_8_ = 0.0;
      auVar85._4_12_ = SUB1612(auVar8 << 0x40,4);
      uStack_b0._4_4_ = (int *)0x6;
      uStack_b0._0_4_ = (undefined8 **)0x12f97c;
      auStack_d0._0_8_ = 0x60012f97c;
      pcVar47 = (char *)unnamed_function_7014(param1_00,auStack_d0);
      auVar85._0_4_ = CONCAT31(0,*pcVar47 == '\x05');
      if (auVar85._0_4_ != 0) {
        iVar112 = piVar50[1];
        iVar54 = 0x3c;
        auVar69._0_4_ = *(int *)(iVar112 + 0x40);
        if (-1 < *(char *)(iVar112 + 0x47)) {
          auVar69._0_4_ = (int)*(char *)(iVar112 + 0x47);
        }
        if (auVar69._0_4_ == 0) {
          iVar54 = 0xc;
        }
        piVar51 = (int *)(iVar112 + iVar54);
        auVar69._0_4_ = (int)*(char *)((int)piVar51 + 0xb);
        uStack_b8._4_4_ = (undefined8 **)piVar51[1];
        if (-1 < auVar69._0_4_) {
          uStack_b8._4_4_ = (undefined8 **)auVar69._0_4_;
        }
        uStack_b8._0_4_ = (int *)*piVar51;
        if (-1 < auVar69._0_4_) {
          uStack_b8._0_4_ = piVar51;
        }
        uStack_d8 = (double)CONCAT44(uStack_b8._4_4_,(int *)uStack_b8);
        pcVar47 = (char *)unnamed_function_7014(pcVar47,&uStack_d8);
        auVar76._0_8_ = *(double *)(pcVar47 + 8);
        if (1 < (byte)(*pcVar47 - 1U)) {
          auVar76._0_8_ = 0.0;
        }
        auVar85._8_8_ = uVar111;
        auVar85._0_8_ = auVar76._0_8_;
      }
      auVar86._8_8_ = auVar85._8_8_;
      auVar86._0_8_ = *(double *)(piVar50[1] + 0x78);
      auVar16._12_4_ = 0;
      auVar16._0_12_ = auVar86._4_12_;
      auVar87 = auVar16 << 0x20;
      auVar88._0_8_ = auVar86._0_8_;
      if (auVar86._0_8_ == 0.0) {
        auVar88._0_8_ = *(double *)(piVar50[1] + 0x80);
        auVar88._8_8_ = auVar86._8_8_;
        auVar17._12_4_ = 0;
        auVar17._0_12_ = auVar88._4_12_;
        auVar87 = auVar17 << 0x20;
        if (auVar88._0_8_ == 0.0) {
          auVar87._8_8_ = auVar86._8_8_;
          auVar87._0_8_ = 0x3ff0000000000000;
          auVar88._0_8_ = 1.0;
        }
      }
      auStack_a8 = (undefined1  [8])0x40013ad11;
      dStack_e0 = 8.48862025607668e-314;
      pcVar47 = (char *)unnamed_function_7014(param1_00,&dStack_e0);
      uStack_c0._4_4_ = 7;
      uStack_c0._0_4_ = 0x13fc07;
      auVar89._8_8_ = auVar87._8_8_;
      auVar97._0_8_ = *(double *)(pcVar47 + 8);
      cVar1 = *pcVar47;
      dStack_e8 = 1.48546176160155e-313;
      auVar89._0_8_ = 0x3ff6666666666666;
      auVar101._0_8_ = 1.4;
      auVar90._4_12_ = auVar89._4_12_;
      pcVar47 = (char *)unnamed_function_7014(param1_00,&dStack_e8);
      auVar90._0_4_ = CONCAT31(0,*pcVar47 == '\x02');
      if (auVar90._0_4_ != 0) {
        auStack_d0._8_4_ = 0x13fc07;
        uStack_c4 = 7;
        puStack_f0 = (undefined8 *)0x13fc07;
        uStack_ec = 7;
        pcVar47 = (char *)unnamed_function_7014(param1_00,&puStack_f0);
        auVar101._0_8_ = *(double *)(pcVar47 + 8) + *(double *)(pcVar47 + 8);
        if (1 < (byte)(*pcVar47 - 1U)) {
          auVar101._0_8_ = 0.0;
        }
        auVar90._8_8_ = auVar89._8_8_;
        auVar90._0_8_ = auVar101._0_8_;
      }
      auVar93._8_8_ = auVar90._8_8_;
      if (1e-05 < auVar65._0_8_) {
        if (0.0 <= auVar76._0_8_ && auVar76._0_8_ <= 0.0) {
          auVar76._0_8_ = 4.0;
        }
        if (cVar1 != '\x02') {
          auVar97._0_8_ = 0.0;
        }
        if (auVar88._0_8_ <= 0.0) {
          auVar97._0_8_ = -auVar97._0_8_;
        }
        auVar97._0_8_ = auVar76._0_8_ * (auVar97._0_8_ * 0.5 + 1.0) * 6.283185307179586;
        auVar91 = *(undefined1 (*) [16])(piVar50 + 8);
        auVar92 = *(undefined1 (*) [16])(piVar50 + 0x10);
        auVar93 = *(undefined1 (*) [16])(piVar50 + 4);
        auVar94 = *(undefined1 (*) [16])(piVar50 + 0xc);
        auVar88._0_8_ = auVar97._0_8_ * auVar97._0_8_;
        auVar76._0_8_ = auVar65._0_8_;
        do {
          dVar60 = 0.008333333333333333;
          if (auVar76._0_8_ <= 0.008333333333333333) {
            dVar60 = auVar76._0_8_;
          }
          dVar59 = unnamed_function_14699(auVar101._0_8_ * -auVar97._0_8_ * dVar60);
          dVar128 = auVar91._8_8_;
          dVar117 = auVar92._8_8_;
          auVar92._0_8_ =
               dVar59 * (auVar88._0_8_ * (auVar82._0_8_ - auVar91._0_8_) * dVar60 + auVar92._0_8_);
          auVar92._8_8_ = dVar59 * (auVar88._0_8_ * (auVar70._0_8_ - dVar128) * dVar60 + dVar117);
          auVar91._0_8_ = auVar92._0_8_ * dVar60 + auVar91._0_8_;
          auVar91._8_8_ = auVar92._8_8_ * dVar60 + dVar128;
          dVar117 = auVar94._8_8_;
          auVar94._0_8_ =
               dVar59 * (auVar88._0_8_ * (auVar73._0_8_ - auVar93._0_8_) * dVar60 + auVar94._0_8_);
          auVar94._8_8_ =
               dVar59 * (auVar88._0_8_ * (auVar79._0_8_ - auVar93._8_8_) * dVar60 + dVar117);
          auVar93._0_8_ = auVar94._0_8_ * dVar60 + auVar93._0_8_;
          auVar93._8_8_ = auVar94._8_8_ * dVar60 + auVar93._8_8_;
          auVar76._0_8_ = auVar76._0_8_ - dVar60;
        } while (1e-05 < auVar76._0_8_);
        *(undefined1 (*) [16])(piVar50 + 0x10) = auVar92;
        *(undefined1 (*) [16])(piVar50 + 4) = auVar93;
        *(undefined1 (*) [16])(piVar50 + 0xc) = auVar94;
        *(undefined1 (*) [16])(piVar50 + 8) = auVar91;
      }
      auVar73._0_8_ = *(double *)(piVar50 + 8);
      auVar70._0_8_ = *(double *)(piVar50 + 6);
      auVar107._0_8_ = *(double *)(piVar50 + 10);
      auVar95._0_8_ = *(double *)(piVar50 + 4);
      auVar95._8_8_ = auVar93._8_8_;
      auVar96._4_12_ = auVar95._4_12_;
      auVar96._0_4_ = CONCAT31(0,*(char *)(param2[0x11] + 8) == '\0');
      auVar97._0_8_ = auVar95._0_8_;
      if (auVar96._0_4_ != 0) {
        auVar79._0_8_ =
             (double)(**(code **)((ulonglong)(uint)param2[0x10] * 4))(param2 + 0xe,iVar57);
        auVar97._0_8_ = auVar95._0_8_ + auVar79._0_8_;
        auVar97._8_8_ = auVar93._8_8_;
        auVar96 = auVar97;
      }
      auVar98._8_8_ = auVar96._8_8_;
      auVar98._0_8_ = auVar97._0_8_;
      auVar110 = auVar98._4_12_;
      if (((auVar97._0_8_ != 0.0 || auVar70._0_8_ != 0.0) || auVar73._0_8_ != 0.0) ||
          auVar107._0_8_ != 0.0) {
        param1[0x32] = 0;
        param1[0x33] = 0;
        *(undefined1 (*) [16])(param1 + 0x2e) = ZEXT816(0);
        param1[0x34] = 0;
        param1[0x35] = 0x3ff00000;
        auVar79._0_8_ = *(double *)(param1 + 0x32);
        auVar101._0_8_ = *(double *)(param1 + 0x30);
        auVar76._0_8_ = *(double *)(param1 + 0x2e);
        auVar88._0_8_ = 1.0;
        auVar69._0_4_ = *(int *)(*piVar50 + 0x20);
        if ((auVar69._0_4_ == 0) || (auVar69._0_4_ == iVar45)) {
          auVar101._8_8_ = auVar98._8_8_;
          auVar110 = auVar101._4_12_;
        }
        else {
          auVar100._8_8_ = auVar98._8_8_;
          auVar100._0_8_ = 0x3ff0000000000000;
          auVar93._8_8_ = auVar101._0_8_;
          dVar60 = auVar79._0_8_;
          dVar59 = 1.0;
          do {
            auVar110 = auVar100._4_12_;
            dVar117 = *(double *)(auVar69._0_4_ + 0x60);
            dVar128 = *(double *)(auVar69._0_4_ + 0x48);
            dVar61 = *(double *)(auVar69._0_4_ + 0x50);
            dVar62 = *(double *)(auVar69._0_4_ + 0x58);
            auVar88._0_8_ =
                 ((dVar117 * dVar59 - dVar128 * auVar76._0_8_) - dVar61 * auVar93._8_8_) -
                 dVar62 * dVar60;
            *(double *)(param1 + 0x34) = auVar88._0_8_;
            auVar79._0_8_ =
                 (dVar128 * auVar93._8_8_ + dVar62 * dVar59 + dVar117 * dVar60) -
                 dVar61 * auVar76._0_8_;
            *(double *)(param1 + 0x32) = auVar79._0_8_;
            auVar101._0_8_ =
                 (dVar62 * auVar76._0_8_ + dVar61 * dVar59 + dVar117 * auVar93._8_8_) -
                 dVar128 * dVar60;
            *(double *)(param1 + 0x30) = auVar101._0_8_;
            auVar76._0_8_ =
                 (dVar61 * dVar60 + dVar128 * dVar59 + dVar117 * auVar76._0_8_) -
                 dVar62 * auVar93._8_8_;
            *(double *)(param1 + 0x2e) = auVar76._0_8_;
            auVar69._0_4_ = *(int *)(auVar69._0_4_ + 0x20);
            if (auVar69._0_4_ == 0) break;
            auVar99._8_8_ = auVar100._8_8_;
            auVar99._0_8_ = auVar88._0_8_;
            auVar110 = auVar99._4_12_;
            auVar18._12_4_ = 0;
            auVar18._0_12_ = auVar110;
            auVar100 = auVar18 << 0x20;
            auVar93._8_8_ = auVar101._0_8_;
            dVar60 = auVar79._0_8_;
            dVar59 = auVar88._0_8_;
          } while (auVar69._0_4_ != iVar45);
        }
        *(double *)(param1 + 0x3c) = auVar88._0_8_;
        *(double *)(param1 + 0x3a) = -auVar79._0_8_;
        *(double *)(param1 + 0x38) = -auVar101._0_8_;
        *(double *)(param1 + 0x36) = -auVar76._0_8_;
        if ((auVar97._0_8_ != 0.0 || auVar70._0_8_ != 0.0) || auVar73._0_8_ != 0.0) {
          dStack_70 = 0.0;
          dStack_80 = 0.0;
          dStack_78 = 0.0;
          iVar112 = (int)*(char *)(iVar57 + 0x6b);
          auVar69._0_4_ = *(int *)(iVar57 + 100);
          if (-1 < iVar112) {
            auVar69._0_4_ = iVar112;
          }
          if (auVar69._0_4_ == 0) {
code_r0x8104600d:
            unnamed_function_4133
                      ((undefined1 (*) [16])(param1 + 0x46),
                       dVar58 * auVar97._0_8_ * 0.017453292519943295,
                       dVar58 * auVar70._0_8_ * 0.017453292519943295,
                       dVar58 * auVar73._0_8_ * 0.017453292519943295,0);
          }
          else {
            piVar51 = (int *)0x0;
            if (param1[0x1e] != 0) {
              iVar54 = param1[0x1e] * 0x30;
              piVar53 = (int *)param1[0x1d];
              piVar55 = (int *)*(int *)(iVar57 + 0x60);
              if (-1 < iVar112) {
                piVar55 = (int *)(iVar57 + 0x60);
              }
              do {
                iVar116 = (int)*(char *)((int)piVar53 + 0xb);
                iVar112 = piVar53[1];
                if (-1 < iVar116) {
                  iVar112 = iVar116;
                }
                if (auVar69._0_4_ == iVar112) {
                  piVar51 = (int *)*piVar53;
                  if (-1 < iVar116) {
                    piVar51 = piVar53;
                  }
                  iVar112 = unnamed_function_14743(piVar51,piVar55,auVar69._0_4_);
                  if (iVar112 == 0) {
                    piVar51 = piVar53 + 4;
                    break;
                  }
                }
                piVar53 = piVar53 + 0xc;
                iVar54 = iVar54 + -0x30;
                piVar51 = (int *)0x0;
              } while (iVar54 != 0);
            }
            bVar6 = false;
            if (((*(int *)(*piVar50 + 0x20) != 0) &&
                (auVar69._0_4_ = piVar50[2], bVar6 = false,
                uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(int)uStack_c0),
                uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(undefined8 **)uStack_b0),
                auVar69._0_4_ != 0)) &&
               (uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(int)uStack_c0),
               uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(undefined8 **)uStack_b0),
               (undefined4 *)param1[10] != (undefined4 *)0x0)) {
              param3 = *(undefined4 *)param1[10];
              unnamed_function_14016(auStack_158,*(int *)(*piVar50 + 0x20),param3);
              unnamed_function_14016(auStack_1d8,*piVar50,param3);
              unnamed_function_14016(auStack_258,auVar69._0_4_,param3);
              dStack_270 = (double)CONCAT44(piStack_f4,puStack_f8);
              dStack_268 = (double)CONCAT44(uStack_ec,puStack_f0);
              dStack_260 = dStack_e8;
              dStack_288 = dStack_178;
              dStack_280 = dStack_170;
              dStack_278 = dStack_168;
              dStack_2a0 = dStack_1f8;
              dStack_298 = dStack_1f0;
              dStack_290 = dStack_1e8;
              bVar6 = false;
              auVar79._0_8_ = dStack_268 - dStack_170;
              auVar102._8_8_ = dStack_e8 - dStack_168;
              auVar76._0_8_ = dStack_270 - dStack_178;
              auVar102._0_8_ =
                   auVar102._8_8_ * auVar102._8_8_ +
                   auVar76._0_8_ * auVar76._0_8_ + auVar79._0_8_ * auVar79._0_8_;
              auVar110 = auVar102._4_12_;
              uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(int)uStack_c0);
              uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(undefined8 **)uStack_b0);
              if (1e-08 <= auVar102._0_8_) {
                auVar88._0_8_ = dStack_1e8 - dStack_168;
                auVar103._8_8_ = dStack_1f8 - dStack_178;
                auVar101._0_8_ = dStack_1f0 - dStack_170;
                auVar103._0_8_ =
                     auVar88._0_8_ * auVar88._0_8_ +
                     auVar103._8_8_ * auVar103._8_8_ + auVar101._0_8_ * auVar101._0_8_;
                auVar110 = auVar103._4_12_;
                uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(int)uStack_c0);
                uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(undefined8 **)uStack_b0);
                if (1e-08 <= auVar103._0_8_) {
                  dStack_70 = auVar76._0_8_ * auVar101._0_8_ - auVar79._0_8_ * auVar103._8_8_;
                  dStack_80 = auVar79._0_8_ * auVar88._0_8_ - auVar102._8_8_ * auVar101._0_8_;
                  dStack_78 = auVar102._8_8_ * auVar103._8_8_ -
                              auVar76._0_8_ * (dStack_1e8 - dStack_168);
                  auVar104._0_8_ =
                       dStack_70 * dStack_70 + dStack_80 * dStack_80 + dStack_78 * dStack_78;
                  auVar104._8_8_ = auVar103._8_8_;
                  auVar110 = auVar104._4_12_;
                  uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(int)uStack_c0);
                  uStack_b0 = (double)CONCAT44(uStack_b0._4_4_,(undefined8 **)uStack_b0);
                  if (1e-07 <= auVar104._0_8_) {
                    auVar79._0_8_ = 1.0 / SQRT(auVar104._0_8_);
                    dStack_70 = dStack_70 * auVar79._0_8_;
                    dStack_80 = dStack_80 * auVar79._0_8_;
                    dStack_78 = dStack_78 * auVar79._0_8_;
                    auStack_a8 = (undefined1  [8])0x3fefffe5c920a926;
                    uStack_b0 = dStack_70 * -0.004999979166692708;
                    uStack_c0 = dStack_80 * -0.004999979166692708;
                    uStack_b8 = dStack_78 * -0.004999979166692708;
                    stack0xffffff38 = auVar88._0_8_;
                    auStack_d0._0_8_ = auVar101._0_8_;
                    uStack_d8 = auVar103._8_8_;
                    pdVar24 = (double *)unnamed_function_4128(&uStack_d8,&uStack_c0);
                    auVar79._0_8_ = (pdVar24[2] + dStack_278) - dStack_260;
                    auVar26[8] = SUB81(dStack_2a0,0);
                    auVar26._0_8_ = *pdVar24 + dStack_288;
                    auVar26[9] = (char)((ulonglong)dStack_2a0 >> 8);
                    auVar26[10] = (char)((ulonglong)dStack_2a0 >> 0x10);
                    auVar26[0xb] = (char)((ulonglong)dStack_2a0 >> 0x18);
                    auVar26[0xc] = (char)((ulonglong)dStack_2a0 >> 0x20);
                    auVar26[0xd] = (char)((ulonglong)dStack_2a0 >> 0x28);
                    auVar26[0xe] = (char)((ulonglong)dStack_2a0 >> 0x30);
                    auVar26[0xf] = (char)((ulonglong)dStack_2a0 >> 0x38);
                    auVar76._0_8_ = (*pdVar24 + dStack_288) - dStack_270;
                    auVar88._0_8_ = auVar26._8_8_ - dStack_270;
                    auVar101._0_8_ = (pdVar24[1] + dStack_280) - dStack_268;
                    auVar105._0_8_ =
                         auVar79._0_8_ * auVar79._0_8_ +
                         auVar76._0_8_ * auVar76._0_8_ + auVar101._0_8_ * auVar101._0_8_;
                    auVar105._8_8_ =
                         (dStack_290 - dStack_260) * (dStack_290 - dStack_260) +
                         auVar88._0_8_ * auVar88._0_8_ +
                         (dStack_298 - dStack_268) * (dStack_298 - dStack_268);
                    auVar108 = f64x2_sqrt(auVar105);
                    auVar110 = auVar108._4_12_;
                    bVar6 = true;
                    if (auVar108._8_8_ < auVar108._0_8_) {
                      dStack_70 = -dStack_70;
                      dStack_80 = -dStack_80;
                      dStack_78 = -dStack_78;
                    }
                  }
                }
              }
            }
            if (!bVar6) {
              if (piVar51 != (int *)0x0) {
                auVar69._0_4_ = *(int *)(iVar57 + 100);
                if (-1 < *(char *)(iVar57 + 0x6b)) {
                  auVar69._0_4_ = (int)*(char *)(iVar57 + 0x6b);
                }
                if (auVar69._0_4_ != 0) {
                  dStack_78 = 0.0;
                  dStack_70 = 0.0;
                  dStack_80 = 1.0;
                  unnamed_function_4128(&dStack_80,piVar51);
                  auVar79._0_8_ = dVar58 * auVar97._0_8_ * 0.017453292519943295 * 0.5;
                  auVar70._0_8_ = unnamed_function_14698(auVar79._0_8_);
                  auVar73._0_8_ = dStack_80;
                  *(double *)(param1 + 0x4c) = auVar70._0_8_;
                  auVar70._0_8_ = unnamed_function_14710(auVar79._0_8_);
                  *(double *)(param1 + 0x46) = auVar73._0_8_ * auVar70._0_8_;
                  *(double *)(param1 + 0x48) = auVar70._0_8_ * dStack_78;
                  *(double *)(param1 + 0x4a) = auVar70._0_8_ * dStack_70;
                  goto code_r0x81046043;
                }
              }
              goto code_r0x8104600d;
            }
            auVar79._0_8_ = dVar58 * auVar97._0_8_ * 0.017453292519943295 * 0.5;
            auVar70._0_8_ = unnamed_function_14698(auVar79._0_8_);
            auVar73._0_8_ = dStack_80;
            *(double *)(param1 + 0x4c) = auVar70._0_8_;
            auVar70._0_8_ = unnamed_function_14710(auVar79._0_8_);
            *(double *)(param1 + 0x46) = auVar73._0_8_ * auVar70._0_8_;
            *(double *)(param1 + 0x48) = auVar70._0_8_ * dStack_78;
            *(double *)(param1 + 0x4a) = auVar70._0_8_ * dStack_70;
          }
code_r0x81046043:
          auVar69._0_4_ = *(int *)(iVar57 + 0x4c);
          if (-1 < *(char *)(iVar57 + 0x53)) {
            auVar69._0_4_ = (int)*(char *)(iVar57 + 0x53);
          }
          if (auVar69._0_4_ != 0) {
            pauVar25 = (undefined1 (*) [16])unnamed_function_14012(param1,iVar57 + 0x48);
            iVar112 = (int)*(char *)(iVar57 + 0x5f);
            auVar69._0_4_ = *(int *)(iVar57 + 0x58);
            if (-1 < iVar112) {
              auVar69._0_4_ = iVar112;
            }
            if ((auVar69._0_4_ != 0) && (param1[0x1e] != 0)) {
              iVar54 = param1[0x1e] * 0x30;
              piVar55 = (int *)param1[0x1d];
              piVar51 = (int *)*(int *)(iVar57 + 0x54);
              if (-1 < iVar112) {
                piVar51 = (int *)(iVar57 + 0x54);
              }
              do {
                iVar57 = (int)*(char *)((int)piVar55 + 0xb);
                iVar112 = piVar55[1];
                if (-1 < iVar57) {
                  iVar112 = iVar57;
                }
                if (auVar69._0_4_ == iVar112) {
                  piVar53 = (int *)*piVar55;
                  if (-1 < iVar57) {
                    piVar53 = piVar55;
                  }
                  iVar112 = unnamed_function_14743(piVar53,piVar51,auVar69._0_4_);
                  if (iVar112 == 0) {
                    auVar108 = *(undefined1 (*) [16])(piVar55 + 4);
                    auVar79._0_8_ = auVar108._0_8_;
                    auVar97._0_8_ = auVar108._8_8_;
                    auVar76._0_8_ = -auVar79._0_8_;
                    auVar88._0_8_ = -auVar97._0_8_;
                    auVar109 = *(undefined1 (*) [16])(piVar55 + 8);
                    auVar93._8_8_ = auVar109._8_8_;
                    auVar101._0_8_ = -auVar109._0_8_;
                    auVar27[8] = SUB81(auVar101._0_8_,0);
                    auVar27._0_8_ = auVar88._0_8_;
                    auVar27[9] = (char)((ulonglong)auVar101._0_8_ >> 8);
                    auVar27[10] = (char)((ulonglong)auVar101._0_8_ >> 0x10);
                    auVar27[0xb] = (char)((ulonglong)auVar101._0_8_ >> 0x18);
                    auVar27[0xc] = (char)((ulonglong)auVar101._0_8_ >> 0x20);
                    auVar27[0xd] = (char)((ulonglong)auVar101._0_8_ >> 0x28);
                    auVar27[0xe] = (char)((ulonglong)auVar101._0_8_ >> 0x30);
                    auVar27[0xf] = (char)((ulonglong)auVar101._0_8_ >> 0x38);
                    auVar131 = *(undefined1 (*) [16])(param1 + 0x48);
                    dVar60 = *(double *)(param1 + 0x46);
                    Var10 = *(unkbyte9 *)(param1 + 0x46);
                    auVar28[8] = auVar131[8];
                    auVar28._0_8_ = dVar60;
                    auVar28[9] = auVar131[9];
                    auVar28[10] = auVar131[10];
                    auVar28[0xb] = auVar131[0xb];
                    auVar28[0xc] = auVar131[0xc];
                    auVar28[0xd] = auVar131[0xd];
                    auVar28[0xe] = auVar131[0xe];
                    auVar28[0xf] = auVar131[0xf];
                    auVar29[8] = SUB81(auVar88._0_8_,0);
                    auVar29._0_8_ = auVar79._0_8_;
                    auVar29[9] = (char)((ulonglong)auVar88._0_8_ >> 8);
                    auVar29[10] = (char)((ulonglong)auVar88._0_8_ >> 0x10);
                    auVar29[0xb] = (char)((ulonglong)auVar88._0_8_ >> 0x18);
                    auVar29[0xc] = (char)((ulonglong)auVar88._0_8_ >> 0x20);
                    auVar29[0xd] = (char)((ulonglong)auVar88._0_8_ >> 0x28);
                    auVar29[0xe] = (char)((ulonglong)auVar88._0_8_ >> 0x30);
                    auVar29[0xf] = (char)((ulonglong)auVar88._0_8_ >> 0x38);
                    auVar30._0_8_ = auVar131._0_8_;
                    auVar30[8] = auVar131[0];
                    auVar30[9] = auVar131[1];
                    auVar30[10] = auVar131[2];
                    auVar30[0xb] = auVar131[3];
                    auVar30[0xc] = auVar131[4];
                    auVar30[0xd] = auVar131[5];
                    auVar30[0xe] = auVar131[6];
                    auVar30[0xf] = auVar131[7];
                    auVar73._0_8_ = *(double *)(param1 + 0x4c);
                    auVar31[8] = auVar108[0];
                    auVar31._0_8_ = auVar93._8_8_;
                    auVar31[9] = auVar108[1];
                    auVar31[10] = auVar108[2];
                    auVar31[0xb] = auVar108[3];
                    auVar31[0xc] = auVar108[4];
                    auVar31[0xd] = auVar108[5];
                    auVar31[0xe] = auVar108[6];
                    auVar31[0xf] = auVar108[7];
                    auVar70._0_8_ = auVar131._8_8_;
                    auVar120._0_8_ =
                         auVar88._0_8_ * dVar60 +
                         auVar79._0_8_ * auVar30._0_8_ +
                         auVar109._0_8_ * auVar73._0_8_ + auVar93._8_8_ * auVar70._0_8_;
                    auVar120._8_8_ =
                         auVar27._8_8_ * auVar28._8_8_ +
                         auVar29._8_8_ * auVar30._8_8_ +
                         auVar93._8_8_ * auVar73._0_8_ + auVar31._8_8_ * -dVar60;
                    pauVar25[1] = auVar120;
                    auVar32[8] = SUB81(auVar76._0_8_,0);
                    auVar32._0_8_ = auVar101._0_8_;
                    auVar32[9] = (char)((ulonglong)auVar76._0_8_ >> 8);
                    auVar32[10] = (char)((ulonglong)auVar76._0_8_ >> 0x10);
                    auVar32[0xb] = (char)((ulonglong)auVar76._0_8_ >> 0x18);
                    auVar32[0xc] = (char)((ulonglong)auVar76._0_8_ >> 0x20);
                    auVar32[0xd] = (char)((ulonglong)auVar76._0_8_ >> 0x28);
                    auVar32[0xe] = (char)((ulonglong)auVar76._0_8_ >> 0x30);
                    auVar32[0xf] = (char)((ulonglong)auVar76._0_8_ >> 0x38);
                    auVar33[8] = auVar109[0];
                    auVar33._0_8_ = auVar97._0_8_;
                    auVar33[9] = auVar109[1];
                    auVar33[10] = auVar109[2];
                    auVar33[0xb] = auVar109[3];
                    auVar33[0xc] = auVar109[4];
                    auVar33[0xd] = auVar109[5];
                    auVar33[0xe] = auVar109[6];
                    auVar33[0xf] = auVar109[7];
                    auVar34[8] = auVar109[8];
                    auVar34._0_8_ = auVar93._8_8_;
                    auVar34[9] = auVar109[9];
                    auVar34[10] = auVar109[10];
                    auVar34[0xb] = auVar109[0xb];
                    auVar34[0xc] = auVar109[0xc];
                    auVar34[0xd] = auVar109[0xd];
                    auVar34[0xe] = auVar109[0xe];
                    auVar34[0xf] = auVar109[0xf];
                    auVar35[9] = auVar131[1];
                    auVar35._0_9_ = Var10;
                    auVar35[10] = auVar131[2];
                    auVar35[0xb] = auVar131[3];
                    auVar35[0xc] = auVar131[4];
                    auVar35[0xd] = auVar131[5];
                    auVar35[0xe] = auVar131[6];
                    auVar35[0xf] = auVar131[7];
                    auVar121._0_8_ =
                         auVar30._0_8_ * auVar101._0_8_ +
                         auVar97._0_8_ * auVar70._0_8_ +
                         auVar79._0_8_ * auVar73._0_8_ + auVar93._8_8_ * (double)Var10;
                    auVar121._8_8_ =
                         auVar70._0_8_ * auVar32._8_8_ +
                         auVar33._8_8_ * dVar60 +
                         auVar97._0_8_ * auVar73._0_8_ + auVar34._8_8_ * auVar35._8_8_;
                    *pauVar25 = auVar121;
                    goto code_r0x810462be;
                  }
                }
                piVar55 = piVar55 + 0xc;
                iVar54 = iVar54 + -0x30;
              } while (iVar54 != 0);
            }
            pauVar25[1] = *(undefined1 (*) [16])(param1 + 0x4a);
            *pauVar25 = *(undefined1 (*) [16])(param1 + 0x46);
          }
code_r0x810462be:
          auVar131 = *(undefined1 (*) [16])(param1 + 0x46);
          auVar36._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x48),8);
          auVar36[8] = auVar131[0];
          auVar36[9] = auVar131[1];
          auVar36[10] = auVar131[2];
          auVar36[0xb] = auVar131[3];
          auVar36[0xc] = auVar131[4];
          auVar36[0xd] = auVar131[5];
          auVar36[0xe] = auVar131[6];
          auVar36[0xf] = auVar131[7];
          auVar73._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x38),0);
          auVar76._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x38),8);
          auVar108 = *(undefined1 (*) [16])(param1 + 0x36);
          auVar101._0_8_ = *(double *)(param1 + 0x4c);
          dVar60 = *(double *)(param1 + 0x3c);
          dVar128 = auVar131._0_8_;
          auVar79._0_8_ = auVar108._0_8_ * auVar101._0_8_ + dVar60 * dVar128;
          auVar37[8] = auVar108[0];
          auVar37._0_8_ = auVar76._0_8_;
          auVar37[9] = auVar108[1];
          auVar37[10] = auVar108[2];
          auVar37[0xb] = auVar108[3];
          auVar37[0xc] = auVar108[4];
          auVar37[0xd] = auVar108[5];
          auVar37[0xe] = auVar108[6];
          auVar37[0xf] = auVar108[7];
          dVar59 = SUB168(*(undefined1 (*) [16])(param1 + 0x48),0);
          auVar70._0_8_ = (auVar73._0_8_ * auVar36._0_8_ + auVar79._0_8_) - auVar76._0_8_ * dVar59;
          auVar88._0_8_ =
               (auVar76._0_8_ * auVar36._8_8_ +
               auVar108._8_8_ * auVar101._0_8_ + dVar60 * auVar131._8_8_) -
               auVar37._8_8_ * auVar36._0_8_;
          auVar109 = *(undefined1 (*) [16])(param1 + 0x2e);
          auVar93._8_8_ = auVar109._8_8_;
          auVar97._0_8_ =
               -auVar76._0_8_ * auVar36._0_8_ +
               -auVar73._0_8_ * dVar59 +
               (dVar60 * auVar101._0_8_ - *(double *)(param1 + 0x36) * dVar128);
          dVar117 = *(double *)(param1 + 0x34);
          dVar61 = auVar109._0_8_;
          auVar101._0_8_ = *(double *)(param1 + 0x3a) * auVar101._0_8_ + dVar60 * auVar36._0_8_;
          auVar38[8] = SUB81(auVar79._0_8_,0);
          auVar38._0_8_ = auVar101._0_8_;
          auVar38[9] = (char)((ulonglong)auVar79._0_8_ >> 8);
          auVar38[10] = (char)((ulonglong)auVar79._0_8_ >> 0x10);
          auVar38[0xb] = (char)((ulonglong)auVar79._0_8_ >> 0x18);
          auVar38[0xc] = (char)((ulonglong)auVar79._0_8_ >> 0x20);
          auVar38[0xd] = (char)((ulonglong)auVar79._0_8_ >> 0x28);
          auVar38[0xe] = (char)((ulonglong)auVar79._0_8_ >> 0x30);
          auVar38[0xf] = (char)((ulonglong)auVar79._0_8_ >> 0x38);
          auVar101._0_8_ = (auVar108._0_8_ * dVar59 + auVar101._0_8_) - auVar73._0_8_ * dVar128;
          dVar60 = SUB168(*(undefined1 (*) [16])(param1 + 0x30),8);
          auVar73._0_8_ =
               (-auVar88._0_8_ * auVar93._8_8_ + (auVar97._0_8_ * dVar117 - auVar70._0_8_ * dVar61))
               - auVar101._0_8_ * dVar60;
          *(double *)(param1 + 0x44) = auVar73._0_8_;
          auVar79._0_8_ =
               (auVar88._0_8_ * dVar60 + auVar70._0_8_ * dVar117 + auVar97._0_8_ * dVar61) -
               auVar101._0_8_ * auVar93._8_8_;
          *(double *)(param1 + 0x3e) = auVar79._0_8_;
          auVar39[8] = SUB81(auVar101._0_8_,0);
          auVar39._0_8_ = auVar88._0_8_;
          auVar39[9] = (char)((ulonglong)auVar101._0_8_ >> 8);
          auVar39[10] = (char)((ulonglong)auVar101._0_8_ >> 0x10);
          auVar39[0xb] = (char)((ulonglong)auVar101._0_8_ >> 0x18);
          auVar39[0xc] = (char)((ulonglong)auVar101._0_8_ >> 0x20);
          auVar39[0xd] = (char)((ulonglong)auVar101._0_8_ >> 0x28);
          auVar39[0xe] = (char)((ulonglong)auVar101._0_8_ >> 0x30);
          auVar39[0xf] = (char)((ulonglong)auVar101._0_8_ >> 0x38);
          auVar40[8] = auVar109[0];
          auVar40._0_8_ = dVar60;
          auVar40[9] = auVar109[1];
          auVar40[10] = auVar109[2];
          auVar40[0xb] = auVar109[3];
          auVar40[0xc] = auVar109[4];
          auVar40[0xd] = auVar109[5];
          auVar40[0xe] = auVar109[6];
          auVar40[0xf] = auVar109[7];
          auVar122._0_8_ =
               (auVar101._0_8_ * dVar61 +
               auVar88._0_8_ * dVar117 +
               SUB168(*(undefined1 (*) [16])(param1 + 0x30),0) * auVar97._0_8_) -
               auVar70._0_8_ * dVar60;
          auVar122._8_8_ =
               (((auVar108._8_8_ * auVar36._0_8_ + auVar38._8_8_) - auVar76._0_8_ * auVar131._8_8_)
                * auVar93._8_8_ + auVar39._8_8_ * dVar117 + dVar60 * auVar97._0_8_) -
               auVar88._0_8_ * auVar40._8_8_;
          *(undefined1 (*) [16])(param1 + 0x40) = auVar122;
          auVar106._0_4_ = *piVar50;
          auVar70._0_8_ = -auVar122._0_8_;
          auVar76._0_8_ = *(double *)(auVar106._0_4_ + 0x50);
          auVar88._0_8_ = *(double *)(auVar106._0_4_ + 0x58);
          auVar97._0_8_ = *(double *)(auVar106._0_4_ + 0x60);
          auVar101._0_8_ = *(double *)(auVar106._0_4_ + 0x48);
          *(double *)(auVar106._0_4_ + 0x48) =
               -auVar122._8_8_ * auVar76._0_8_ +
               auVar122._0_8_ * auVar88._0_8_ +
               auVar79._0_8_ * auVar97._0_8_ + auVar73._0_8_ * auVar101._0_8_;
          *(double *)(auVar106._0_4_ + 0x50) =
               (auVar101._0_8_ * auVar122._8_8_ +
               auVar122._0_8_ * auVar97._0_8_ + auVar73._0_8_ * auVar76._0_8_) -
               auVar79._0_8_ * auVar88._0_8_;
          auVar106._4_12_ = auVar110;
          auVar41[8] = SUB81(auVar70._0_8_,0);
          auVar41._0_8_ = auVar79._0_8_;
          auVar41[9] = (char)((ulonglong)auVar70._0_8_ >> 8);
          auVar41[10] = (char)((ulonglong)auVar70._0_8_ >> 0x10);
          auVar41[0xb] = (char)((ulonglong)auVar70._0_8_ >> 0x18);
          auVar41[0xc] = (char)((ulonglong)auVar70._0_8_ >> 0x20);
          auVar41[0xd] = (char)((ulonglong)auVar70._0_8_ >> 0x28);
          auVar41[0xe] = (char)((ulonglong)auVar70._0_8_ >> 0x30);
          auVar41[0xf] = (char)((ulonglong)auVar70._0_8_ >> 0x38);
          auVar123._0_8_ =
               (auVar79._0_8_ * auVar76._0_8_ +
               auVar122._8_8_ * auVar97._0_8_ + auVar73._0_8_ * auVar88._0_8_) -
               auVar122._0_8_ * auVar101._0_8_;
          auVar123._8_8_ =
               (auVar41._8_8_ * auVar76._0_8_ +
               (auVar73._0_8_ * auVar97._0_8_ - auVar79._0_8_ * auVar101._0_8_)) -
               auVar122._8_8_ * auVar88._0_8_;
          *(undefined1 (*) [16])(auVar106._0_4_ + 0x58) = auVar123;
        }
        else {
          auVar69._0_4_ = *(int *)(iVar57 + 0x4c);
          if (-1 < *(char *)(iVar57 + 0x53)) {
            auVar69._0_4_ = (int)*(char *)(iVar57 + 0x53);
          }
          auVar106._0_4_ = CONCAT31(0,auVar69._0_4_ == 0);
          auVar106._4_12_ = auVar110;
          if (auVar106._0_4_ == 0) {
            pauVar25 = (undefined1 (*) [16])unnamed_function_14012(param1,iVar57 + 0x48);
            *(undefined8 *)pauVar25[1] = 0;
            *pauVar25 = ZEXT816(0);
            auVar106._0_4_ = (uint)pauVar25;
            *(undefined8 *)(pauVar25[1] + 8) = 0x3ff0000000000000;
          }
        }
        auVar107._8_8_ = auVar106._8_8_;
        auVar110 = auVar107._4_12_;
        if (auVar107._0_8_ != 0.0) {
          auVar69._0_4_ = *piVar50;
          if (((char)param1[0x2c] != '\x01') ||
             (auVar73._0_8_ = *(double *)(auVar69._0_4_ + 0x40) - *(double *)(param1 + 0x2a),
             auVar70._0_8_ = *(double *)(auVar69._0_4_ + 0x30) - *(double *)(param1 + 0x26),
             auVar79._0_8_ = *(double *)(auVar69._0_4_ + 0x38) - *(double *)(param1 + 0x28),
             0.0001 < SQRT(auVar73._0_8_ * auVar73._0_8_ +
                           auVar70._0_8_ * auVar70._0_8_ + auVar79._0_8_ * auVar79._0_8_))) {
            *(undefined8 *)(param1 + 0x24) = *(undefined8 *)(auVar69._0_4_ + 0x40);
            *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(auVar69._0_4_ + 0x30);
          }
          else {
            *(undefined8 *)(auVar69._0_4_ + 0x40) = *(undefined8 *)(param1 + 0x24);
            *(undefined1 (*) [16])(auVar69._0_4_ + 0x30) = *(undefined1 (*) [16])(param1 + 0x20);
          }
          param1[0x52] = 0;
          param1[0x53] = 0;
          param1[0x4e] = 0;
          param1[0x4f] = 0;
          *(double *)(param1 + 0x50) = dVar58 * auVar107._0_8_;
          unnamed_function_4128(param1 + 0x4e,param1 + 0x36);
          auVar108 = *(undefined1 (*) [16])(param1 + 0x4e);
          auVar109 = *(undefined1 (*) [16])(param1 + 0x20);
          auVar110 = auVar109._4_12_;
          auVar69._0_4_ = *piVar50;
          auVar73._0_8_ = *(double *)(param1 + 0x24);
          auVar70._0_8_ = *(double *)(param1 + 0x52);
          *(double *)(auVar69._0_4_ + 0x40) = auVar73._0_8_ + auVar70._0_8_;
          auVar124._0_8_ = auVar109._0_8_ + auVar108._0_8_;
          auVar124._8_8_ = auVar109._8_8_ + auVar108._8_8_;
          *(undefined1 (*) [16])(auVar69._0_4_ + 0x30) = auVar124;
          *(undefined1 *)(param1 + 0x2c) = 1;
          *(double *)(param1 + 0x2a) = auVar73._0_8_ + auVar70._0_8_;
          *(undefined1 (*) [16])(param1 + 0x26) = auVar124;
        }
      }
      uVar56 = uVar56 + 1;
    } while (uVar56 < (uint)piVar23[1]);
  }
  if (0.001 < *(double *)(param2 + 8)) {
    dVar58 = dVar58 * *(double *)(param2 + 8);
    iVar45 = 0;
    if (param1[10] != 0) {
      auStack_a8 = (undefined1  [8])0x0;
      uStack_b8._0_4_ = (int *)0x0;
      uStack_b8._4_4_ = (undefined8 **)0x0;
      uStack_b8 = 0.0;
      uStack_b0._0_4_ = (undefined8 **)0x0;
      uStack_b0._4_4_ = (int *)0x0;
      uStack_b0 = 0.0;
      uStack_c0._0_4_ = 0;
      uStack_c0._4_4_ = 0;
      uStack_c0 = 0.0;
      _auStack_d0 = ZEXT816(0);
      dStack_e0 = 0.0;
      puStack_f0 = (undefined8 *)0x0;
      uStack_ec = 0;
      dStack_e8 = 0.0;
      uStack_d8 = 1.0;
      dStack_100 = 0.0;
      uStack_110 = 0.0;
      uStack_108 = 0.0;
      puStack_f8 = (undefined8 *)0x0;
      piStack_f4 = (int *)0x3ff00000;
      dStack_120 = 0.0;
      auStack_130 = ZEXT816(0);
      dStack_118 = 1.0;
      auVar69._0_4_ = param1[0xf];
      if (auVar69._0_4_ != 0) {
        iVar112 = param1[0xe];
        uStack_110 = 0.0;
        uStack_108 = 0.0;
        do {
          piVar23 = (int *)(iVar45 + iVar112);
          if (((char)piVar23[3] == '\x01') && ((*(byte *)((int)piVar23 + 0xd) & 1) != 0)) {
            unnamed_function_14016
                      (auStack_1b0,*(undefined4 *)(*piVar23 + 0x20),*(undefined4 *)param1[10]);
            unnamed_function_6810(*piVar23);
            unnamed_function_4139(auStack_230,auStack_1b0,*piVar23 + 0x98);
            piVar51 = piVar23 + 1;
            unnamed_function_6810(*piVar51);
            unnamed_function_4139(auStack_2b0,auStack_230,*piVar51 + 0x98);
            piVar50 = piVar23 + 2;
            unnamed_function_6810(*piVar50);
            unnamed_function_4139(auStack_330,auStack_2b0,*piVar50 + 0x98);
            dStack_348 = dStack_1d0;
            dStack_340 = dStack_1c8;
            dStack_338 = dStack_1c0;
            dStack_360 = dStack_250;
            dStack_358 = dStack_248;
            dStack_350 = dStack_240;
            dStack_380 = dStack_2d0;
            dStack_378 = dStack_2c8;
            dStack_370 = dStack_2c0;
            auVar73._0_8_ = (*(double *)(piVar23 + 8) - dStack_2c0) * dVar58 + dStack_2c0;
            auVar70._0_8_ =
                 (SUB168(*(undefined1 (*) [16])(piVar23 + 4),0) - dStack_2d0) * dVar58 + dStack_2d0;
            auVar79._0_8_ =
                 (SUB168(*(undefined1 (*) [16])(piVar23 + 4),8) - dStack_2c8) * dVar58 + dStack_2c8;
            if (1e-08 <= (auVar73._0_8_ - dStack_2c0) * (auVar73._0_8_ - dStack_2c0) +
                         (auVar70._0_8_ - dStack_2d0) * (auVar70._0_8_ - dStack_2d0) +
                         (auVar79._0_8_ - dStack_2c8) * (auVar79._0_8_ - dStack_2c8)) {
              unnamed_function_4141(auStack_330,&uStack_b8,auStack_130,auStack_d0);
              auVar101._0_8_ = dStack_338;
              auVar97._0_8_ = dStack_340;
              auVar88._0_8_ = dStack_348;
              auVar76._0_8_ = dStack_370;
              auVar93._8_8_ = dStack_338 - dStack_350;
              dVar117 = dStack_348 - dStack_360;
              dVar128 = dStack_340 - dStack_358;
              dVar59 = auVar93._8_8_ * auVar93._8_8_ + dVar117 * dVar117 + dVar128 * dVar128;
              dVar60 = SQRT(dVar59);
              if ((1e-05 <= dVar60) &&
                 (dVar61 = SQRT((dStack_350 - dStack_370) * (dStack_350 - dStack_370) +
                                (dStack_360 - dStack_380) * (dStack_360 - dStack_380) +
                                (dStack_358 - dStack_378) * (dStack_358 - dStack_378)),
                 1e-05 <= dVar61)) {
                dStack_3a0 = dStack_370 - dStack_350;
                dStack_3a8 = dStack_378 - dStack_358;
                dStack_3b0 = dStack_380 - dStack_360;
                dVar62 = dVar117 * dStack_3a8 - dVar128 * dStack_3b0;
                dVar118 = dVar128 * dStack_3a0 - auVar93._8_8_ * dStack_3a8;
                dVar129 = auVar93._8_8_ * dStack_3b0 - dVar117 * dStack_3a0;
                dVar63 = dVar62 * dVar62 + dVar118 * dVar118 + dVar129 * dVar129;
                if (1e-10 < dVar63) {
                  dVar64 = ABS(dVar60 - dVar61) + 0.001;
                  dVar119 = dVar60 + dVar61 + -0.001;
                  dVar130 = SQRT((dStack_338 - auVar73._0_8_) * (dStack_338 - auVar73._0_8_) +
                                 (dStack_348 - auVar70._0_8_) * (dStack_348 - auVar70._0_8_) +
                                 (dStack_340 - auVar79._0_8_) * (dStack_340 - auVar79._0_8_));
                  if (dVar130 <= dVar119) {
                    dVar119 = dVar130;
                  }
                  if (dVar64 <= dVar130) {
                    dVar64 = dVar119;
                  }
                  dVar119 = 1.5707963267948966;
                  dVar59 = dVar59 * (dStack_3a0 * dStack_3a0 +
                                    dStack_3b0 * dStack_3b0 + dStack_3a8 * dStack_3a8);
                  dStack_398 = dVar117;
                  dStack_390 = dVar128;
                  dStack_388 = auVar93._8_8_;
                  if (dVar59 != 0.0) {
                    dVar59 = (auVar93._8_8_ * dStack_3a0 +
                             dVar117 * dStack_3b0 + dVar128 * dStack_3a8) / SQRT(dVar59);
                    auVar93._8_8_ = 1.0;
                    if (dVar59 <= 1.0) {
                      auVar93._8_8_ = dVar59;
                    }
                    dVar117 = -1.0;
                    if (-1.0 <= dVar59) {
                      dVar117 = auVar93._8_8_;
                    }
                    dVar119 = unnamed_function_14690(dVar117);
                  }
                  dVar60 = ((dVar60 * dVar60 + dVar61 * dVar61) - dVar64 * dVar64) /
                           ((dVar60 + dVar60) * dVar61);
                  auVar93._8_8_ = 1.0;
                  if (dVar60 <= 1.0) {
                    auVar93._8_8_ = dVar60;
                  }
                  dVar59 = -1.0;
                  if (-1.0 <= dVar60) {
                    dVar59 = auVar93._8_8_;
                  }
                  auVar93._8_8_ = unnamed_function_14690(dVar59);
                  if (1e-06 < ABS(auVar93._8_8_ - dVar119)) {
                    unnamed_function_4141(auStack_230,&uStack_b8,&puStack_f0,auStack_d0);
                    auVar88._0_8_ = uStack_d8;
                    auVar76._0_8_ = (auVar93._8_8_ - dVar119) * 0.5;
                    auVar97._0_8_ = unnamed_function_14698(auVar76._0_8_);
                    auVar101._0_8_ = 1.0 / SQRT(dVar63);
                    dStack_100 = unnamed_function_14710(auVar76._0_8_);
                    uStack_110 = dVar118 * auVar101._0_8_ * dStack_100;
                    auVar76._0_8_ = (double)CONCAT44(uStack_ec,puStack_f0);
                    uStack_108 = dStack_100 * dVar129 * auVar101._0_8_;
                    dStack_100 = dStack_100 * dVar62 * auVar101._0_8_;
                    iVar57 = *piVar51;
                    auVar93._8_8_ =
                         dStack_e0 * dStack_100 +
                         dStack_e8 * uStack_108 +
                         auVar88._0_8_ * auVar97._0_8_ + uStack_110 * auVar76._0_8_;
                    dVar61 = dStack_e0 * uStack_108 +
                             ((uStack_110 * auVar88._0_8_ - auVar76._0_8_ * auVar97._0_8_) -
                             dStack_e8 * dStack_100);
                    dVar62 = auVar76._0_8_ * dStack_100 +
                             ((uStack_108 * auVar88._0_8_ - dStack_e8 * auVar97._0_8_) -
                             dStack_e0 * uStack_110);
                    dVar60 = dStack_e8 * uStack_110 +
                             ((dStack_100 * auVar88._0_8_ - dStack_e0 * auVar97._0_8_) -
                             auVar76._0_8_ * uStack_108);
                    auVar101._0_8_ =
                         ((auVar88._0_8_ * auVar93._8_8_ - auVar76._0_8_ * dVar61) -
                         dStack_e8 * dVar62) - dVar60 * dStack_e0;
                    dVar59 = *(double *)(iVar57 + 0x60);
                    dVar117 = (dVar62 * dStack_e0 +
                              dVar61 * auVar88._0_8_ + auVar76._0_8_ * auVar93._8_8_) -
                              dVar60 * dStack_e8;
                    dVar63 = *(double *)(iVar57 + 0x48);
                    dVar128 = (dVar60 * auVar76._0_8_ +
                              dVar62 * auVar88._0_8_ + dStack_e8 * auVar93._8_8_) -
                              dVar61 * dStack_e0;
                    dVar118 = *(double *)(iVar57 + 0x50);
                    auVar76._0_8_ =
                         (dVar61 * dStack_e8 + dVar60 * auVar88._0_8_ + dStack_e0 * auVar93._8_8_) -
                         dVar62 * auVar76._0_8_;
                    auVar88._0_8_ = *(double *)(iVar57 + 0x58);
                    *(double *)(iVar57 + 0x60) =
                         ((auVar101._0_8_ * dVar59 - dVar117 * dVar63) - dVar128 * dVar118) -
                         auVar76._0_8_ * auVar88._0_8_;
                    *(double *)(iVar57 + 0x48) =
                         (dVar128 * auVar88._0_8_ + dVar117 * dVar59 + dVar63 * auVar101._0_8_) -
                         auVar76._0_8_ * dVar118;
                    *(double *)(iVar57 + 0x58) =
                         (dVar117 * dVar118 +
                         auVar76._0_8_ * dVar59 + auVar88._0_8_ * auVar101._0_8_) - dVar128 * dVar63
                    ;
                    *(double *)(iVar57 + 0x50) =
                         (auVar76._0_8_ * dVar63 + dVar128 * dVar59 + dVar118 * auVar101._0_8_) -
                         dVar117 * auVar88._0_8_;
                    puStack_f8 = SUB84(auVar97._0_8_,0);
                    piStack_f4 = (int *)((ulonglong)auVar97._0_8_ >> 0x20);
                    unnamed_function_6810(iVar57);
                    unnamed_function_4139(auStack_430,auStack_230,*piVar51 + 0x98);
                    memory_copy(0,0,0x80,auStack_430,auStack_2b0);
                    unnamed_function_4139(auStack_430,auStack_2b0,*piVar50 + 0x98);
                    memory_copy(0,0,0x80,auStack_430,auStack_330);
                    dStack_370 = dStack_2c0;
                    auVar97._0_8_ = dStack_340;
                    auVar88._0_8_ = dStack_348;
                    auVar101._0_8_ = dStack_338;
                    auVar76._0_8_ = dStack_2c0;
                    dStack_380 = dStack_2d0;
                    dStack_378 = dStack_2c8;
                  }
                }
                dStack_388 = auVar76._0_8_ - auVar101._0_8_;
                dStack_390 = dStack_378 - auVar97._0_8_;
                dStack_398 = dStack_380 - auVar88._0_8_;
                dStack_3a0 = auVar73._0_8_ - auVar101._0_8_;
                dStack_3a8 = auVar79._0_8_ - auVar97._0_8_;
                dStack_3b0 = auVar70._0_8_ - auVar88._0_8_;
                auVar73._0_8_ =
                     dStack_388 * dStack_388 + dStack_398 * dStack_398 + dStack_390 * dStack_390;
                if ((1e-10 < auVar73._0_8_) &&
                   (auVar70._0_8_ =
                         dStack_3a0 * dStack_3a0 + dStack_3b0 * dStack_3b0 + dStack_3a8 * dStack_3a8
                   , 1e-10 < auVar70._0_8_)) {
                  auVar73._0_8_ = 1.0 / SQRT(auVar73._0_8_);
                  dStack_388 = dStack_388 * auVar73._0_8_;
                  dStack_390 = dStack_390 * auVar73._0_8_;
                  dStack_398 = dStack_398 * auVar73._0_8_;
                  auVar73._0_8_ = 1.0 / SQRT(auVar70._0_8_);
                  dStack_3a0 = dStack_3a0 * auVar73._0_8_;
                  dStack_3a8 = dStack_3a8 * auVar73._0_8_;
                  dStack_3b0 = dStack_3b0 * auVar73._0_8_;
                  unnamed_function_4141(auStack_1b0,&uStack_b8,&puStack_f0,auStack_d0);
                  unnamed_function_4132(&uStack_110,&dStack_398,&dStack_3b0);
                  iVar57 = *piVar23;
                  auVar12._8_4_ = (int)uStack_108;
                  auVar12._0_8_ = uStack_110;
                  auVar12._12_4_ = uStack_108._4_4_;
                  auVar70._0_8_ = (double)CONCAT44(uStack_ec,puStack_f0);
                  auVar73._0_8_ = (double)CONCAT44(piStack_f4,puStack_f8);
                  auVar79._0_8_ =
                       dStack_e8 * uStack_110 +
                       -auVar70._0_8_ * uStack_108 +
                       -dStack_e0 * auVar73._0_8_ + uStack_d8 * dStack_100;
                  auVar42[8] = (char)puStack_f0;
                  auVar42._0_8_ = dStack_e0;
                  auVar42[9] = (char)((uint)puStack_f0 >> 8);
                  auVar42[10] = (char)((uint)puStack_f0 >> 0x10);
                  auVar42[0xb] = (char)((uint)puStack_f0 >> 0x18);
                  auVar42[0xc] = (char)uStack_ec;
                  auVar42[0xd] = (char)((uint)uStack_ec >> 8);
                  auVar42[0xe] = (char)((uint)uStack_ec >> 0x10);
                  auVar42[0xf] = (char)((uint)uStack_ec >> 0x18);
                  auVar43[8] = SUB81(uStack_110,0);
                  auVar43._0_8_ = dStack_100;
                  auVar43[9] = (char)((ulonglong)uStack_110 >> 8);
                  auVar43[10] = (char)((ulonglong)uStack_110 >> 0x10);
                  auVar43[0xb] = (char)((ulonglong)uStack_110 >> 0x18);
                  auVar43[0xc] = (char)((ulonglong)uStack_110 >> 0x20);
                  auVar43[0xd] = (char)((ulonglong)uStack_110 >> 0x28);
                  auVar43[0xe] = (char)((ulonglong)uStack_110 >> 0x30);
                  auVar43[0xf] = (char)((ulonglong)uStack_110 >> 0x38);
                  auVar97._0_8_ =
                       dStack_e0 * uStack_108 +
                       ((uStack_d8 * uStack_110 - auVar70._0_8_ * auVar73._0_8_) -
                       dStack_e8 * dStack_100);
                  auVar93._8_8_ =
                       auVar42._8_8_ * dStack_100 +
                       ((uStack_d8 * auVar12._8_8_ - dStack_e8 * auVar73._0_8_) -
                       dStack_e0 * auVar43._8_8_);
                  dVar117 = dStack_e0 * dStack_100 +
                            dStack_e8 * uStack_108 +
                            uStack_d8 * auVar73._0_8_ + auVar70._0_8_ * uStack_110;
                  auVar73._0_8_ =
                       (auVar79._0_8_ * auVar70._0_8_ +
                       auVar93._8_8_ * uStack_d8 + dStack_e8 * dVar117) - auVar97._0_8_ * dStack_e0;
                  auVar88._0_8_ =
                       (auVar97._0_8_ * dStack_e8 + auVar79._0_8_ * uStack_d8 + dStack_e0 * dVar117)
                       - auVar93._8_8_ * auVar42._8_8_;
                  auVar76._0_8_ = -auVar73._0_8_;
                  auVar101._0_8_ = *(double *)(iVar57 + 0x50);
                  dVar60 = *(double *)(iVar57 + 0x58);
                  dVar59 = (auVar93._8_8_ * dStack_e0 +
                           auVar97._0_8_ * uStack_d8 + auVar70._0_8_ * dVar117) -
                           auVar79._0_8_ * dStack_e8;
                  dVar128 = *(double *)(iVar57 + 0x60);
                  dVar61 = *(double *)(iVar57 + 0x48);
                  auVar70._0_8_ =
                       (-auVar93._8_8_ * dStack_e8 +
                       dVar117 * uStack_d8 + auVar97._0_8_ * -auVar70._0_8_) -
                       auVar79._0_8_ * dStack_e0;
                  *(double *)(iVar57 + 0x48) =
                       -auVar88._0_8_ * auVar101._0_8_ +
                       auVar73._0_8_ * dVar60 + dVar59 * dVar128 + dVar61 * auVar70._0_8_;
                  *(double *)(iVar57 + 0x50) =
                       (dVar61 * auVar88._0_8_ +
                       auVar73._0_8_ * dVar128 + auVar101._0_8_ * auVar70._0_8_) - dVar59 * dVar60;
                  auVar44[8] = SUB81(auVar76._0_8_,0);
                  auVar44._0_8_ = dVar59;
                  auVar44[9] = (char)((ulonglong)auVar76._0_8_ >> 8);
                  auVar44[10] = (char)((ulonglong)auVar76._0_8_ >> 0x10);
                  auVar44[0xb] = (char)((ulonglong)auVar76._0_8_ >> 0x18);
                  auVar44[0xc] = (char)((ulonglong)auVar76._0_8_ >> 0x20);
                  auVar44[0xd] = (char)((ulonglong)auVar76._0_8_ >> 0x28);
                  auVar44[0xe] = (char)((ulonglong)auVar76._0_8_ >> 0x30);
                  auVar44[0xf] = (char)((ulonglong)auVar76._0_8_ >> 0x38);
                  auVar125._0_8_ =
                       (dVar59 * auVar101._0_8_ + auVar88._0_8_ * dVar128 + dVar60 * auVar70._0_8_)
                       - auVar73._0_8_ * dVar61;
                  auVar125._8_8_ =
                       (auVar44._8_8_ * auVar101._0_8_ + (auVar70._0_8_ * dVar128 - dVar59 * dVar61)
                       ) - auVar88._0_8_ * dVar60;
                  *(undefined1 (*) [16])(iVar57 + 0x58) = auVar125;
                  unnamed_function_6810(iVar57);
                  unnamed_function_4139(auStack_430,auStack_1b0,*piVar23 + 0x98);
                  memory_copy(0,0,0x80,auStack_430,auStack_230);
                  unnamed_function_6810(*piVar51);
                  unnamed_function_4139(auStack_430,auStack_230,*piVar51 + 0x98);
                  memory_copy(0,0,0x80,auStack_430,auStack_2b0);
                }
                unnamed_function_4141(auStack_2b0,&uStack_b8,&puStack_f0,auStack_d0);
                iVar57 = *piVar50;
                auVar73._0_8_ = (double)CONCAT44(uStack_ec,puStack_f0);
                *(double *)(iVar57 + 0x60) =
                     dStack_e0 * dStack_120 +
                     dStack_e8 * (double)auStack_130._8_8_ +
                     uStack_d8 * dStack_118 + auVar73._0_8_ * (double)auStack_130._0_8_;
                *(double *)(iVar57 + 0x58) =
                     dStack_e8 * (double)auStack_130._0_8_ +
                     ((uStack_d8 * dStack_120 - dStack_e0 * dStack_118) -
                     auVar73._0_8_ * (double)auStack_130._8_8_);
                *(double *)(iVar57 + 0x50) =
                     auVar73._0_8_ * dStack_120 +
                     ((uStack_d8 * (double)auStack_130._8_8_ - dStack_e8 * dStack_118) -
                     dStack_e0 * (double)auStack_130._0_8_);
                *(double *)(iVar57 + 0x48) =
                     dStack_e0 * (double)auStack_130._8_8_ +
                     ((uStack_d8 * (double)auStack_130._0_8_ - auVar73._0_8_ * dStack_118) -
                     dStack_e8 * dStack_120);
                unnamed_function_6810(iVar57);
              }
            }
          }
          iVar45 = iVar45 + 0x28;
        } while (auVar69._0_4_ * 0x28 != iVar45);
      }
    }
  }
  param1[0x12] = param1[0x12] + 1;
  if (uStack_98 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a0);
  }
  if (uStack_88 < 0) {
    unnamed_function_14769((undefined8 *)uStack_90);
  }
  return;
code_r0x81044b58:
  puVar21 = puVar21 + 3;
  iVar116 = iVar116 + -0xc;
  if (iVar116 == 0) goto code_r0x81044cac;
  goto code_r0x81044b24;
}



/* F14015   WASM index 14015  Address 0x810472b7 */

void unnamed_function_14015(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f52ac;
  if ((piRam001f52ac != (int *)0x0) &&
     (iVar2 = piRam001f52ac[1], piRam001f52ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f52a4;
  if ((piRam001f52a4 != (int *)0x0) &&
     (iVar2 = piRam001f52a4[1], piRam001f52a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f529c;
  if ((piRam001f529c != (int *)0x0) &&
     (iVar2 = piRam001f529c[1], piRam001f529c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14016   WASM index 14016  Address 0x810473c5 */

void unnamed_function_14016(undefined4 param1,int param2,int param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_94;
  undefined8 uStack_90;
  int iStack_88;
  int *piStack_84;
  int **ppiStack_80;
  int *piStack_7c;
  undefined8 *puStack_78;
  
  iVar5 = 0;
  iStack_88 = 0;
  uStack_90 = 0;
  iVar2 = param2;
  if (param2 == param3) {
    iVar2 = 0;
  }
  piVar1 = (int *)0x0;
  if (iVar2 == 0) {
    memory_copy(0,0,0x80,0x1d6af8,param1);
  }
  else {
    do {
      piStack_84 = piVar1 + iVar5;
      puStack_78 = &uStack_90;
      piStack_7c = &iStack_94;
      ppiStack_80 = &piStack_84;
      iStack_94 = param2;
      if (iVar5 == iStack_88) {
        unnamed_function_350(&ppiStack_80);
        piVar4 = piStack_84;
      }
      else {
        *piStack_84 = param2;
        piVar4 = piStack_84 + 1;
      }
      iVar2 = (int)piVar4 - (int)(int *)uStack_90;
      iVar5 = iVar2 >> 2;
      uStack_90 = CONCAT44(iVar5,(int *)uStack_90);
      param2 = *(int *)(iStack_94 + 0x20);
      iVar3 = param2;
      if (param2 == param3) {
        iVar3 = 0;
      }
      piVar1 = (int *)uStack_90;
    } while (iVar3 != 0);
    memory_copy(0,0,0x80,0x1d6af8,param1);
    iStack_94 = param2;
    if ((int *)uStack_90 != piVar4) {
      do {
        iVar2 = iVar2 + -4;
        unnamed_function_6810(*(undefined4 *)((int)(int *)uStack_90 + iVar2));
        unnamed_function_4139(&ppiStack_80,param1,*(int *)((int)(int *)uStack_90 + iVar2) + 0x98);
        memory_copy(0,0,0x80,&ppiStack_80,param1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      piVar1 = (int *)uStack_90;
    }
    if (piVar1 != (int *)0x0) {
      uStack_90 = uStack_90 & 0xffffffff;
      unnamed_function_14769(piVar1);
    }
  }
  return;
}



/* F14017   WASM index 14017  Address 0x81047523 */

undefined4
unnamed_function_14017
          (undefined4 param1,undefined4 *param2,undefined4 *param3,double param4,undefined4 *param5)

{
  double dVar1;
  int *param2_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  
  if (param5[1] != 0) {
    param2_00 = (int *)*param5;
    piVar2 = param2_00 + param5[1] * 3;
    do {
      dVar1 = 0.0;
      if (param2[1] == 0) {
        dVar8 = 0.0;
      }
      else {
        iVar6 = param2[1] * 0x18;
        piVar7 = (int *)*param2;
        iVar9 = (int)*(char *)((int)param2_00 + 0xb);
        piVar3 = (int *)*param2_00;
        if (-1 < iVar9) {
          piVar3 = param2_00;
        }
        iVar4 = param2_00[1];
        if (-1 < iVar9) {
          iVar4 = iVar9;
        }
        do {
          iVar10 = (int)*(char *)((int)piVar7 + 0xb);
          iVar9 = piVar7[1];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar4 == iVar9) {
            piVar5 = (int *)*piVar7;
            if (-1 < iVar10) {
              piVar5 = piVar7;
            }
            iVar9 = unnamed_function_14743(piVar5,piVar3,iVar4);
            if (iVar9 == 0) {
              dVar8 = *(double *)(piVar7 + 4);
              goto code_r0x810475f1;
            }
          }
          piVar7 = piVar7 + 6;
          iVar6 = iVar6 + -0x18;
        } while (iVar6 != 0);
        dVar8 = 0.0;
      }
code_r0x810475f1:
      if (param3[1] != 0) {
        iVar6 = param3[1] * 0x18;
        piVar7 = (int *)*param3;
        iVar9 = (int)*(char *)((int)param2_00 + 0xb);
        piVar3 = (int *)*param2_00;
        if (-1 < iVar9) {
          piVar3 = param2_00;
        }
        iVar4 = param2_00[1];
        if (-1 < iVar9) {
          iVar4 = iVar9;
        }
        do {
          iVar10 = (int)*(char *)((int)piVar7 + 0xb);
          iVar9 = piVar7[1];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar4 == iVar9) {
            piVar5 = (int *)*piVar7;
            if (-1 < iVar10) {
              piVar5 = piVar7;
            }
            iVar9 = unnamed_function_14743(piVar5,piVar3,iVar4);
            if (iVar9 == 0) {
              dVar1 = *(double *)(piVar7 + 4);
              break;
            }
          }
          piVar7 = piVar7 + 6;
          iVar6 = iVar6 + -0x18;
        } while (iVar6 != 0);
      }
      unnamed_function_13661(param1,param2_00,(dVar1 - dVar8) * param4 + dVar8);
      param2_00 = param2_00 + 3;
    } while (param2_00 != piVar2);
  }
  return param1;
}



/* F14018   WASM index 14018  Address 0x810476ab */

undefined4 unnamed_function_14018(undefined4 param1,undefined4 *param2,undefined4 *param3)

{
  double param3_00;
  int *param2_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *param2_01;
  int param3_01;
  int *param1_00;
  int iVar4;
  int iVar5;
  
  if (param3[1] != 0) {
    param2_00 = (int *)*param3;
    piVar1 = param2_00 + param3[1] * 3;
    do {
      param3_00 = 0.0;
      if (param2[1] != 0) {
        iVar2 = param2[1] * 0x18;
        piVar3 = (int *)*param2;
        iVar4 = (int)*(char *)((int)param2_00 + 0xb);
        param2_01 = (int *)*param2_00;
        if (-1 < iVar4) {
          param2_01 = param2_00;
        }
        param3_01 = param2_00[1];
        if (-1 < iVar4) {
          param3_01 = iVar4;
        }
        do {
          iVar5 = (int)*(char *)((int)piVar3 + 0xb);
          iVar4 = piVar3[1];
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          if (param3_01 == iVar4) {
            param1_00 = (int *)*piVar3;
            if (-1 < iVar5) {
              param1_00 = piVar3;
            }
            iVar4 = unnamed_function_14743(param1_00,param2_01,param3_01);
            if (iVar4 == 0) {
              param3_00 = *(double *)(piVar3 + 4);
              break;
            }
          }
          piVar3 = piVar3 + 6;
          iVar2 = iVar2 + -0x18;
        } while (iVar2 != 0);
      }
      unnamed_function_13661(param1,param2_00,param3_00);
      param2_00 = param2_00 + 3;
    } while (param2_00 != piVar1);
  }
  return param1;
}



/* F14019   WASM index 14019  Address 0x81047783 */

double unnamed_function_14019(double param1)

{
  double dVar1;
  
  if (0.0 < param1) {
    if (param1 < 1.0) {
      dVar1 = param1 * param1 * (3.0 - (param1 + param1));
    }
    else {
      dVar1 = 1.0;
    }
  }
  else {
    dVar1 = 0.0;
  }
  return dVar1;
}



/* F14020   WASM index 14020  Address 0x810477cf */

void unnamed_function_14020(int param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(char *)(*(int *)(param1 + 0x5d4) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x5d0) * 4))(param1 + 0x5c8,param2);
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x13937c;
  piStack_8 = piStack_4 + 3;
  uStack_58 = SUB168(*param2,0);
  uStack_50 = SUB168(*param2,8);
  uStack_48 = *(undefined4 *)param2[1];
  iStack_44 = *(int *)(param2[1] + 4);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(param2[1] + 8);
  iStack_3c = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)param2[2];
  iStack_34 = *(int *)(param2[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_68 = 0x40013937c;
  uStack_90 = uStack_58;
  auStack_88._8_4_ = uStack_48;
  auStack_88._0_8_ = uStack_50;
  auStack_88._12_4_ = iStack_44;
  auStack_78._8_4_ = uStack_38;
  auStack_78._0_8_ = uVar1;
  auStack_78._12_4_ = iStack_34;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 10;
  uStack_60 = 0x13cbca;
  uStack_98 = 0xa0013cbca;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F14021   WASM index 14021  Address 0x81047a6c */

void unnamed_function_14021(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int param1_00;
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
  
  param1_00 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x148544;
    uStack_38 = 0x400148544;
    uVar3 = unnamed_function_7014(uVar1,&uStack_38);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_c = 4;
      uStack_10 = 0x148544;
      uStack_40 = 0x400148544;
      uVar1 = unnamed_function_7014(uVar1,&uStack_40);
      uStack_14 = 4;
      uStack_18 = 0x13a602;
      uStack_48 = 0x40013a602;
      uVar3 = unnamed_function_7014(uVar1,&uStack_48);
      dVar4 = unnamed_function_5753(uVar3);
      uStack_1c = 4;
      uStack_20 = 0x12f612;
      uStack_50 = 0x40012f612;
      uVar3 = unnamed_function_7014(uVar1,&uStack_50);
      dVar5 = unnamed_function_5753(uVar3);
      uStack_24 = 4;
      uStack_28 = 0x13a5ed;
      uStack_58 = 0x40013a5ed;
      uVar3 = unnamed_function_7014(uVar1,&uStack_58);
      dVar6 = unnamed_function_5753(uVar3);
      uStack_2c = 4;
      uStack_30 = 0x12f605;
      uStack_60 = 0x40012f605;
      uVar1 = unnamed_function_7014(uVar1,&uStack_60);
      dVar7 = unnamed_function_5753(uVar1);
      *(double *)(param1_00 + 0x20) = dVar7;
      *(double *)(param1_00 + 0x18) = dVar6;
      *(double *)(param1_00 + 0x10) = dVar5;
      *(double *)(param1_00 + 8) = dVar4;
      if (*(char *)(param1_00 + 0x28) == '\0') {
        *(undefined1 *)(param1_00 + 0x28) = 1;
      }
      *(undefined4 *)(param1_00 + 0x38) = 0;
      *(undefined8 *)(param1_00 + 0x30) = 0x403e000000000000;
      unnamed_function_14026(param1_00);
    }
  }
  return;
}



/* F14022   WASM index 14022  Address 0x81047bdb */

void unnamed_function_14022(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  
  piVar1 = (int *)*param1;
  *(undefined1 *)((int)piVar1 + 0x3d) = 0;
  iVar2 = *piVar1;
  param1_00 = *(int *)(iVar2 + 0x114);
  if ((param1_00 != 0) && (iVar2 = *(int *)(iVar2 + 0x138), iVar2 != 0)) {
    unnamed_function_3707(param1_00,-*(double *)(iVar2 + 0x30),*(double *)(iVar2 + 0x40),1);
  }
  return;
}



/* F14023   WASM index 14023  Address 0x81047c1a */

void unnamed_function_14023(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  
  piVar1 = (int *)*param1;
  *(undefined1 *)((int)piVar1 + 0x3d) = 0;
  iVar2 = *piVar1;
  param1_00 = *(int *)(iVar2 + 0x114);
  if ((param1_00 != 0) && (iVar2 = *(int *)(iVar2 + 0x138), iVar2 != 0)) {
    unnamed_function_3707(param1_00,-*(double *)(iVar2 + 0x30),*(double *)(iVar2 + 0x40),0);
  }
  return;
}



/* F14024   WASM index 14024  Address 0x81047c5a */

void unnamed_function_14024(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_24 = 0;
  uStack_28 = 0x676e6952;
  auStack_20[3] = 4;
  unnamed_function_13671(&uStack_28);
  if (auStack_20[3] < '\0') {
    unnamed_function_14769(uStack_28);
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = CONCAT31(uStack_28._1_3_,5);
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 4;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)(puStack_44 + 4) = 0;
  puStack_44[3] = 0x676e6972;
  puStack_48 = puStack_44 + 3;
  auStack_40 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  uStack_68 = CONCAT44(uStack_2c,uStack_30);
  auStack_90._1_7_ = uStack_57;
  auStack_90[0] = uStack_58;
  auStack_90._8_8_ = uStack_50;
  uStack_80 = CONCAT44(puStack_44,puStack_48);
  unnamed_function_7016(&uStack_28,&uStack_68,auStack_90);
  uStack_5c = 10;
  uStack_60 = 0x145a0b;
  uStack_98 = 0xa00145a0b;
  unnamed_function_6993(&uStack_98,&uStack_28);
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



/* F14025   WASM index 14025  Address 0x81047f05 */

void unnamed_function_14025(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param2;
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0x28) == '\x01') {
    *(undefined1 *)(iVar2 + 0x28) = 0;
  }
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined8 *)(iVar2 + 0x30) = 0;
  *(undefined1 *)(iVar2 + 0x3c) = 1;
  if (*(char *)(piVar1[4] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)piVar1[3] * 4))(auStack_28,piVar1 + 1,param3);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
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
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F14026   WASM index 14026  Address 0x810480a7 */

void unnamed_function_14026(int *param1)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  int iVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  if (((char)param1[10] == '\x01') && (iVar7 = *(int *)(*param1 + 0x114), iVar7 != 0)) {
    auVar16 = *(undefined1 (*) [16])(param1 + 2);
    dVar1 = SUB168(*(undefined1 (*) [16])(param1 + 6),0);
    auVar14[8] = auVar16[0];
    auVar14._0_8_ = dVar1;
    auVar14[9] = auVar16[1];
    auVar14[10] = auVar16[2];
    auVar14[0xb] = auVar16[3];
    auVar14[0xc] = auVar16[4];
    auVar14[0xd] = auVar16[5];
    auVar14[0xe] = auVar16[6];
    auVar14[0xf] = auVar16[7];
    dVar3 = SUB168(*(undefined1 (*) [16])(param1 + 6),8);
    auVar2[8] = auVar16[8];
    auVar2._0_8_ = dVar3;
    auVar2[9] = auVar16[9];
    auVar2[10] = auVar16[10];
    auVar2[0xb] = auVar16[0xb];
    auVar2[0xc] = auVar16[0xc];
    auVar2[0xd] = auVar16[0xd];
    auVar2[0xe] = auVar16[0xe];
    auVar2[0xf] = auVar16[0xf];
    auVar16._0_8_ = (dVar1 + dVar3) * 0.0009765625;
    auVar16._8_8_ = (auVar14._8_8_ + auVar2._8_8_) * 0.0009765625;
    auVar14 = f64x2_floor(auVar16);
    uVar8 = (uint)auVar14._0_8_;
    if (((int)uVar8 < 0x20) &&
       ((uVar9 = (uint)auVar14._8_8_, (int)uVar9 < 0x20 && (-1 < (int)(uVar9 | uVar8))))) {
      piVar10 = (int *)(*(int *)(iVar7 + 0x38) + uVar8 * 0x1a00 + uVar9 * 0xd0);
      iVar15 = (int)*(char *)((int)piVar10 + 0xb);
      iVar12 = piVar10[1];
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar12 == 6) {
        piVar11 = (int *)*piVar10;
        if (-1 < iVar15) {
          piVar11 = piVar10;
        }
        if ((*piVar11 == 0x64616f6c && (short)piVar11[1] == 0x6465) &&
           (piVar10 = (int *)piVar10[0x15], piVar10 != (int *)0x0)) {
          if (piVar10[1] == 0) {
            iVar5 = 0;
          }
          else {
            iVar12 = piVar10[1] << 3;
            piVar10 = (int *)*piVar10;
            iVar5 = 1;
            do {
              iVar15 = *piVar10;
              if ((((*(double *)*(undefined1 (*) [16])(param1 + 2) <= *(double *)(iVar15 + 0x28)) &&
                   (*(double *)(iVar15 + 0x28) <= *(double *)(param1 + 4))) &&
                  (*(double *)(param1 + 6) <= *(double *)(iVar15 + 0x38))) &&
                 (*(double *)(iVar15 + 0x38) <= *(double *)(param1 + 8))) {
                if (*(int *)(iVar15 + 0x40) != 0) {
                  unnamed_function_3212(*(int *)(iVar15 + 0x40));
                  iVar15 = *piVar10;
                }
                *(int *)(iVar15 + 4) = iVar5;
                iVar5 = iVar5 + 1;
              }
              piVar10 = piVar10 + 2;
              iVar12 = iVar12 + -8;
            } while (iVar12 != 0);
            iVar5 = iVar5 + -1;
          }
          unnamed_function_3680(iVar7);
          if (*(int *)(iVar7 + 0x3c) != 0) {
            iVar12 = *(int *)(iVar7 + 0x38);
            iVar7 = iVar12 + *(int *)(iVar7 + 0x3c) * 0xd0;
            do {
              if ((*(int *)(iVar12 + 0x5c) != 0) &&
                 (piVar10 = *(int **)(iVar12 + 0x54), piVar10 != (int *)0x0)) {
                if (piVar10[1] != 0) {
                  iVar15 = piVar10[1] << 3;
                  piVar10 = (int *)*piVar10;
                  do {
                    iVar13 = *(int *)(*piVar10 + 0x40);
                    if ((iVar13 != 0) &&
                       ((uVar6 = 1, *(char *)(iVar13 + 0x48) != '\0' ||
                        (*(char *)(iVar13 + 0x49) != '\0')))) goto code_r0x810482ca;
                    piVar10 = piVar10 + 2;
                    iVar15 = iVar15 + -8;
                  } while (iVar15 != 0);
                }
                uVar6 = 0;
code_r0x810482ca:
                *(undefined1 *)(*(int *)(iVar12 + 0x5c) + 0x1f0) = uVar6;
              }
              iVar12 = iVar12 + 0xd0;
            } while (iVar12 != iVar7);
          }
        }
      }
    }
    if (0 < iVar5) {
      param1[0xc] = 0;
      param1[0xd] = 0;
      param1[0xe] = iVar5;
      if (param1[1] != 0) {
        uStack_4 = 4;
        uStack_8 = 0x145a11;
        uStack_20 = 0x400145a11;
        uVar4 = unnamed_function_7014(param1[1] + 0xe8,&uStack_20);
        iVar5 = unnamed_function_5754(uVar4);
        if (iVar5 != 0) {
          uStack_c = 4;
          uStack_10 = 0x145a11;
          uStack_28 = 0x400145a11;
          uVar4 = unnamed_function_7014(param1[1] + 0xe8,&uStack_28);
          uStack_14 = 7;
          uStack_18 = 0x13fc50;
          uStack_30 = 0x70013fc50;
          uVar4 = unnamed_function_7014(uVar4,&uStack_30);
          iVar5 = unnamed_function_5754(uVar4);
          if (iVar5 != 0) {
            iVar5 = *(int *)(*param1 + 0x138);
            if (iVar5 != 0) {
              unnamed_function_3707
                        (*(undefined4 *)(*param1 + 0x114),-*(double *)(iVar5 + 0x30),
                         *(double *)(iVar5 + 0x40),1);
            }
          }
        }
      }
    }
  }
  return;
}



/* F14027   WASM index 14027  Address 0x810483b3 */

void unnamed_function_14027(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int param1_00;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 4) != 0) {
    uStack_34 = 4;
    uStack_38 = 0x145a11;
    uStack_78 = 0x400145a11;
    param1_00 = *(int *)(param1 + 4) + 0xe8;
    uVar2 = unnamed_function_7014(param1_00,&uStack_78);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uStack_4 = 4;
      uStack_8 = 0x145a11;
      uStack_80 = 0x400145a11;
      uVar2 = unnamed_function_7014(param1_00,&uStack_80);
      uStack_c = 7;
      uStack_10 = 0x13fc50;
      uStack_88 = 0x70013fc50;
      uVar2 = unnamed_function_7014(uVar2,&uStack_88);
      iVar3 = unnamed_function_5754(uVar2);
      if ((iVar3 != 0) && (*(char *)(param1 + 8) == '\0')) {
        *(undefined1 *)(param1 + 8) = 1;
        uStack_20 = 0;
        auStack_30 = ZEXT816(0);
        uStack_38 = CONCAT31(uStack_38._1_3_,5);
        piStack_14 = (int *)export::_Znwm(0x18);
        piStack_14[5] = 0;
        *piStack_14 = 0x174360;
        *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
        uStack_3c = 2;
        uStack_40 = 0x138a35;
        uStack_60 = 0;
        uStack_68 = 3;
        piStack_18 = piStack_14 + 3;
        puStack_54 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_54 + 0x17) = 4;
        *puStack_54 = 0x174328;
        *(undefined8 *)(puStack_54 + 1) = 0;
        *(undefined1 *)(puStack_54 + 4) = 0;
        puStack_54[3] = 0x6c696166;
        puStack_58 = puStack_54 + 3;
        auStack_50 = ZEXT816(0);
        auStack_a0 = ZEXT816(0);
        uStack_90 = CONCAT44(uStack_3c,uStack_40);
        auStack_b8._1_7_ = uStack_67;
        auStack_b8[0] = uStack_68;
        auStack_b8._8_8_ = uStack_60;
        uStack_a8 = CONCAT44(puStack_54,puStack_58);
        unnamed_function_7016(&uStack_38,&uStack_90,auStack_b8);
        uStack_6c = 0xe;
        uStack_70 = 0x14522f;
        uStack_c0 = 0xe0014522f;
        unnamed_function_6993(&uStack_c0,&uStack_38);
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
        uVar2 = auStack_30._12_4_;
        if (((int *)auStack_30._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
      }
    }
  }
  return;
}



/* F14028   WASM index 14028  Address 0x810486c2 */

void unnamed_function_14028(int param1,undefined4 param2,double param3,undefined4 param4)

{
  char cVar1;
  undefined4 **ppuVar2;
  undefined1 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined4 **ppuStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  char cStack_45;
  undefined4 *puStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  char cStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 **ppuStack_8;
  undefined4 uStack_4;
  
  unnamed_function_14036(auStack_30,param2,param4);
  iVar5 = unnamed_function_7010(auStack_30);
  if (iVar5 != 0) {
    dVar8 = unnamed_function_14037(param3);
    in_register_20000004 = (undefined4)((ulonglong)param3 >> 0x20);
    uVar6 = unnamed_function_14032();
    uStack_34 = 5;
    uStack_38 = 0x132898;
    uStack_58 = 0x500132898;
    uVar6 = unnamed_function_7014(uVar6,&uStack_58);
    uVar3 = uRam0013d87d;
    ppuVar2 = ppuRam0013d879;
    cStack_39 = '\x05';
    puStack_44 = ppuRam0013d879;
    uStack_40 = uRam0013d87d;
    uStack_3f = 0;
    uStack_4c = 5;
    uStack_4b = 0;
    uStack_4a = 0;
    ppuStack_50 = &puStack_44;
    uStack_60 = (ulonglong)CONCAT14(5,ppuStack_50);
    pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_60);
    dVar9 = *(double *)(pcVar7 + 8);
    cVar1 = *pcVar7;
    dVar10 = *(double *)(param1 + 0x30);
    cStack_45 = '\x05';
    ppuStack_50 = ppuVar2;
    uStack_4c = uVar3;
    uStack_4b = 0;
    uStack_4 = 5;
    ppuStack_8 = &ppuStack_50;
    uStack_68 = CONCAT44(5,ppuStack_8);
    pcVar7 = (char *)unnamed_function_7014(auStack_30,&uStack_68);
    dVar11 = *(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      dVar11 = 0.0;
    }
    dVar10 = dVar10 + dVar8 * dVar11;
    if (1 < (byte)(cVar1 - 1U)) {
      dVar9 = 0.0;
    }
    if (dVar9 <= dVar10) {
      dVar10 = dVar9;
    }
    *(double *)(param1 + 0x30) = dVar10;
    if (cStack_45 < '\0') {
      unnamed_function_14769(ppuStack_50);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(puStack_44);
    }
    uVar3 = uRam00130b93;
    ppuVar2 = ppuRam00130b8f;
    cStack_39 = '\x05';
    puStack_44 = ppuRam00130b8f;
    uStack_40 = uRam00130b93;
    uStack_3f = 0;
    uStack_4c = 5;
    uStack_4b = 0;
    uStack_4a = 0;
    ppuStack_50 = &puStack_44;
    uStack_70 = (ulonglong)CONCAT14(5,ppuStack_50);
    pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_70);
    dVar9 = *(double *)(pcVar7 + 8);
    cVar1 = *pcVar7;
    dVar10 = *(double *)(param1 + 0x38);
    cStack_45 = '\x05';
    ppuStack_50 = ppuVar2;
    uStack_4c = uVar3;
    uStack_4b = 0;
    uStack_4 = 5;
    ppuStack_8 = &ppuStack_50;
    uStack_78 = CONCAT44(5,ppuStack_8);
    pcVar7 = (char *)unnamed_function_7014(auStack_30,&uStack_78);
    dVar11 = *(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      dVar11 = 0.0;
    }
    dVar10 = dVar10 + dVar11 * dVar8;
    if (1 < (byte)(cVar1 - 1U)) {
      dVar9 = 0.0;
    }
    if (dVar9 <= dVar10) {
      dVar10 = dVar9;
    }
    *(double *)(param1 + 0x38) = dVar10;
    if (cStack_45 < '\0') {
      unnamed_function_14769(ppuStack_50);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(puStack_44);
    }
    uStack_40 = 0;
    puStack_44 = (undefined4 *)0x6c6c6f72;
    cStack_39 = '\x04';
    uStack_4c = 4;
    uStack_4b = 0;
    uStack_4a = 0;
    ppuStack_50 = &puStack_44;
    uStack_80 = (ulonglong)CONCAT14(4,ppuStack_50);
    pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_80);
    dVar9 = *(double *)(pcVar7 + 8);
    cVar1 = *pcVar7;
    dVar10 = *(double *)(param1 + 0x40);
    uStack_4c = 0;
    ppuStack_50 = (undefined4 **)0x6c6c6f72;
    cStack_45 = '\x04';
    uStack_4 = 4;
    ppuStack_8 = &ppuStack_50;
    uStack_88 = CONCAT44(4,ppuStack_8);
    pcVar7 = (char *)unnamed_function_7014(auStack_30,&uStack_88);
    dVar11 = *(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      dVar11 = 0.0;
    }
    dVar10 = dVar10 + dVar11 * dVar8;
    if (1 < (byte)(cVar1 - 1U)) {
      dVar9 = 0.0;
    }
    if (dVar9 <= dVar10) {
      dVar10 = dVar9;
    }
    *(double *)(param1 + 0x40) = dVar10;
    if (cStack_45 < '\0') {
      unnamed_function_14769(ppuStack_50);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(puStack_44);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1c));
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F14029   WASM index 14029  Address 0x81048b8d */

undefined4 unnamed_function_14029(int *param1)

{
  return *(undefined4 *)(*param1 + 0x140);
}



/* F14030   WASM index 14030  Address 0x81048b9a */

void unnamed_function_14030(int param1,undefined4 param2,double param3,undefined4 param4)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_31;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  unnamed_function_14036(auStack_30,param2,param4);
  iVar2 = unnamed_function_7010(auStack_30);
  if (iVar2 != 0) {
    dVar4 = unnamed_function_14037(param3);
    cStack_31 = '\x05';
    uStack_37 = 0;
    uStack_3c = uRam0013d879;
    uStack_38 = uRam0013d87d;
    uStack_4 = 5;
    puStack_8 = &uStack_3c;
    uStack_48 = CONCAT44(5,puStack_8);
    in_register_20000004 = (undefined4)((ulonglong)param3 >> 0x20);
    pcVar3 = (char *)unnamed_function_7014(auStack_30,&uStack_48);
    dVar6 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar6 = 0.0;
    }
    dVar5 = dVar4 * dVar6;
    if (dVar4 * dVar6 <= *(double *)(param1 + 0x30)) {
      dVar5 = *(double *)(param1 + 0x30);
    }
    *(double *)(param1 + 0x30) = dVar5;
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
    cStack_31 = '\x05';
    uStack_37 = 0;
    uStack_3c = uRam00130b8f;
    uStack_38 = uRam00130b93;
    uStack_4 = 5;
    puStack_8 = &uStack_3c;
    uStack_50 = CONCAT44(5,puStack_8);
    pcVar3 = (char *)unnamed_function_7014(auStack_30,&uStack_50);
    dVar6 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar6 = 0.0;
    }
    dVar5 = dVar4 * dVar6;
    if (dVar4 * dVar6 <= *(double *)(param1 + 0x38)) {
      dVar5 = *(double *)(param1 + 0x38);
    }
    *(double *)(param1 + 0x38) = dVar5;
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
    uStack_38 = 0;
    uStack_3c = 0x6c6c6f72;
    cStack_31 = '\x04';
    uStack_4 = 4;
    puStack_8 = &uStack_3c;
    uStack_58 = CONCAT44(4,puStack_8);
    pcVar3 = (char *)unnamed_function_7014(auStack_30,&uStack_58);
    dVar6 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar6 = 0.0;
    }
    dVar5 = dVar4 * dVar6;
    if (dVar4 * dVar6 <= *(double *)(param1 + 0x40)) {
      dVar5 = *(double *)(param1 + 0x40);
    }
    *(double *)(param1 + 0x40) = dVar5;
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1c));
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F14031   WASM index 14031  Address 0x81048e9a */

/* WARNING: Removing unreachable block (ram,0x81049607) */

void unnamed_function_14031(int param1,double param2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  bool bVar13;
  byte bVar14;
  unkbyte9 Var15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 in_register_20000004;
  int iVar18;
  uint uVar19;
  undefined4 ****ppppuVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char *pcVar24;
  undefined8 *puVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int *piVar29;
  char cVar34;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  int iVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  undefined4 *puVar38;
  int iVar39;
  double dVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  uint uVar49;
  int iVar50;
  double dVar51;
  undefined1 auVar54 [16];
  double dVar52;
  double dVar53;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  double dVar58;
  undefined1 auVar59 [16];
  double dVar60;
  double dVar61;
  double dVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 ***pppuStack_100;
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  uint uStack_34;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  char cStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 **ppuStack_8;
  undefined4 uStack_4;
  
  *(int *)(param1 + 0x24) = *(int *)(param1 + 0x24) + 1;
  if (*(char *)(*(int *)(param1 + 0xc) + 8) == '\0') {
    iVar18 = (**(code **)((ulonglong)*(uint *)(param1 + 8) * 4))
                       (CONCAT44(in_register_20000004,param1));
    if ((iVar18 != 0) && (iVar18 = *(int *)(iVar18 + 0x10), iVar18 != 0)) {
      if ((*(char *)(*(int *)(param1 + 0xc) + 8) == '\0') &&
         ((iVar26 = (**(code **)((ulonglong)*(uint *)(param1 + 8) * 4))(param1), iVar26 != 0 &&
          (iVar26 = *(int *)(iVar26 + 0x18), iVar26 != 0)))) {
        if (*(int *)(param1 + 0x10) != iVar26) {
          *(int *)(param1 + 0x10) = iVar26;
          piVar28 = (int *)(param1 + 0x14);
          iVar27 = *(int *)(param1 + 0x14);
          iVar35 = iVar27;
          if (*(int *)(param1 + 0x18) != 0) {
            iVar35 = *(int *)(param1 + 0x18) * 0xa0;
            do {
              if (*(char *)(iVar35 + iVar27 + -0x91) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar35 + iVar27 + -0x9c));
              }
              iVar35 = iVar35 + -0xa0;
            } while (iVar35 != 0);
            iVar35 = *piVar28;
          }
          *(undefined1 *)(param1 + 0x20) = 0;
          *(int *)(param1 + 0x18) = (iVar27 - iVar35) / 0xa0;
          puVar25 = (undefined8 *)((uint)&pppuStack_100 | 4);
          iVar35 = -0x48;
          do {
            uVar22 = *(undefined4 *)(iVar35 + 0x1d6c18);
            uVar19 = unnamed_function_14745(uVar22);
            if (0x7fffffee < uVar19) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar19 < 0xb) {
              auStack_fc[7] = (char)uVar19;
              ppppuVar20 = &pppuStack_100;
            }
            else {
              ppppuVar20 = (undefined4 ****)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
              auStack_fc._4_4_ = (uVar19 & 0x7ffffff0) + 0x80000010;
              auStack_fc._0_4_ = uVar19;
              pppuStack_100 = ppppuVar20;
            }
            if (uVar19 != 0) {
              memory_copy(0,0,uVar19,uVar22,ppppuVar20);
            }
            iVar27 = 0;
            *(undefined1 *)((int)ppppuVar20 + uVar19) = 0;
            iVar21 = unnamed_function_172(iVar26 + 8,&pppuStack_100);
            if (iVar21 != 0) {
              iVar27 = *(int *)(iVar21 + 0x14);
            }
            if (auStack_fc[7] < '\0') {
              unnamed_function_14769(pppuStack_100);
            }
            if (iVar27 != 0) {
              auStack_e8 = ZEXT816(0);
              auStack_d8 = ZEXT816(0);
              auStack_c8 = ZEXT816(0);
              uStack_b0 = 0;
              auStack_a8 = ZEXT816(0);
              _auStack_90 = ZEXT816(0);
              auStack_80 = ZEXT816(0);
              _auStack_70 = ZEXT816(0);
              auStack_f0[0] = 0;
              uStack_b8 = 0x3ff0000000000000;
              uStack_98 = 0x3ff0000000000000;
              auStack_fc = SUB1612(ZEXT816(0),4);
              pppuStack_100 = (undefined4 ***)iVar27;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (puVar25,*(undefined4 *)(iVar35 + 0x1d6c1c));
              auStack_f0[0] = *(undefined1 *)(iVar35 + 0x1d6c20);
              if (*(int *)(param1 + 0x18) == *(int *)(param1 + 0x1c)) {
                iVar27 = *(int *)(param1 + 0x18);
                uVar19 = iVar27 + 1;
                if (0x1999999 < uVar19) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar49 = *(uint *)(param1 + 0x1c) << 1;
                if (uVar49 <= uVar19) {
                  uVar49 = uVar19;
                }
                uVar19 = 0x1999999;
                if (*(uint *)(param1 + 0x1c) < 0xcccccc) {
                  uVar19 = uVar49;
                }
                if (0x1999999 < uVar19) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar21 = export::_Znwm(uVar19 * 0xa0);
                puVar36 = (undefined4 *)(iVar21 + iVar27 * 0xa0);
                *puVar36 = pppuStack_100;
                if (auStack_fc[0xb] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar36 + 1,auStack_fc._0_4_,auStack_fc._4_4_);
                  iVar27 = *(int *)(param1 + 0x18);
                }
                else {
                  puVar36[3] = auStack_fc._8_4_;
                  *(undefined8 *)(puVar36 + 1) = auStack_fc._0_8_;
                }
                memory_copy(0,0,0x90,auStack_f0,puVar36 + 4);
                puVar37 = puVar36 + iVar27 * -0x28;
                puVar38 = (undefined4 *)*piVar28;
                if (iVar27 != 0) {
                  iVar21 = iVar27 * 0xa0;
                  puVar16 = puVar37;
                  puVar17 = puVar38;
                  if (((iVar21 - 0xa0U) / 0xa0 & 1) == 0) {
                    *puVar37 = *puVar38;
                    puVar37[3] = puVar38[3];
                    *(undefined8 *)(puVar37 + 1) = *(undefined8 *)(puVar38 + 1);
                    puVar38[3] = 0;
                    *(undefined8 *)(puVar38 + 1) = 0;
                    memory_copy(0,0,0x90,puVar38 + 4,puVar37 + 4);
                    puVar16 = puVar37 + 0x28;
                    puVar17 = puVar38 + 0x28;
                  }
                  if (0x9f < iVar21 - 0xa0U) {
                    do {
                      *puVar16 = *puVar17;
                      puVar16[3] = puVar17[3];
                      *(undefined8 *)(puVar16 + 1) = *(undefined8 *)(puVar17 + 1);
                      puVar17[3] = 0;
                      *(undefined8 *)(puVar17 + 1) = 0;
                      memory_copy(0,0,0x90,puVar17 + 4,puVar16 + 4);
                      puVar16[0x28] = puVar17[0x28];
                      puVar16[0x2b] = puVar17[0x2b];
                      *(undefined8 *)(puVar16 + 0x29) = *(undefined8 *)(puVar17 + 0x29);
                      puVar17[0x2b] = 0;
                      *(undefined8 *)(puVar17 + 0x29) = 0;
                      memory_copy(0,0,0x90,puVar17 + 0x2c,puVar16 + 0x2c);
                      puVar16 = puVar16 + 0x50;
                      puVar17 = puVar17 + 0x50;
                    } while (puVar17 != puVar38 + iVar27 * 0x28);
                  }
                  puVar38 = puVar38 + 3;
                  do {
                    if (*(char *)((int)puVar38 + 3) < '\0') {
                      unnamed_function_14769(puVar38[-2]);
                    }
                    puVar38 = puVar38 + 0x28;
                    iVar21 = iVar21 + -0xa0;
                  } while (iVar21 != 0);
                  puVar38 = (undefined4 *)*piVar28;
                }
                *piVar28 = (int)puVar37;
                *(uint *)(param1 + 0x1c) = uVar19;
                *(int *)(param1 + 0x18) = (iVar27 * 0xa0 + 0xa0) / 0xa0;
                if (puVar38 != (undefined4 *)0x0) {
                  unnamed_function_14769(puVar38);
                }
              }
              else {
                puVar36 = (undefined4 *)(*(int *)(param1 + 0x14) + *(int *)(param1 + 0x18) * 0xa0);
                *puVar36 = pppuStack_100;
                if (auStack_fc[0xb] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar36 + 1,auStack_fc._0_4_,auStack_fc._4_4_);
                }
                else {
                  puVar36[3] = *(undefined4 *)(puVar25 + 1);
                  *(undefined8 *)(puVar36 + 1) = *puVar25;
                }
                memory_copy(0,0,0x90,auStack_f0,puVar36 + 4);
              }
              *(int *)(param1 + 0x18) = ((int)puVar36 + (0xa0 - *(int *)(param1 + 0x14))) / 0xa0;
              if (auStack_fc[0xb] < '\0') {
                unnamed_function_14769(auStack_fc._0_4_);
              }
            }
            iVar35 = iVar35 + 0xc;
          } while (iVar35 != 0);
        }
      }
      else {
        *(undefined4 *)(param1 + 0x10) = 0;
        iVar35 = *(int *)(param1 + 0x14);
        iVar26 = iVar35;
        if (*(int *)(param1 + 0x18) != 0) {
          iVar26 = *(int *)(param1 + 0x18) * 0xa0;
          do {
            if (*(char *)(iVar26 + iVar35 + -0x91) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar26 + iVar35 + -0x9c));
            }
            iVar26 = iVar26 + -0xa0;
          } while (iVar26 != 0);
          iVar26 = *(int *)(param1 + 0x14);
        }
        *(int *)(param1 + 0x18) = (iVar35 - iVar26) / 0xa0;
      }
      if (*(int *)(param1 + 0x18) == 0) {
        *(undefined1 *)(param1 + 0x20) = 0;
      }
      else {
        uVar22 = unnamed_function_14032();
        auStack_70 = (undefined1  [8])0x600000000;
        auStack_70._0_4_ = 0x13fba1;
        uStack_98 = auStack_70;
        uVar23 = unnamed_function_7014(uVar22,&uStack_98);
        auStack_80[0xb] = 7;
        auVar54._8_8_ = 0;
        auVar54._0_8_ = auStack_80._8_8_;
        auStack_80 = auVar54 << 0x40;
        auVar54 = auStack_80;
        auStack_80._4_3_ = uRam001379ea;
        auStack_80[3] = uRam001379e6._3_1_;
        auStack_80._7_9_ = auVar54._7_9_;
        auStack_80._0_3_ = (undefined3)uRam001379e6;
        uStack_68._0_4_ = auStack_80;
        uStack_68._4_4_ = 7;
        auStack_a8._8_8_ = uStack_68;
        dVar31 = 0.1;
        if (param2 <= 0.1) {
          dVar31 = param2;
        }
        pcVar24 = (char *)unnamed_function_7014(uVar23,auStack_a8 + 8);
        dVar51 = -*(double *)(pcVar24 + 8);
        if (1 < (byte)(*pcVar24 - 1U)) {
          dVar51 = -0.0;
        }
        dVar51 = unnamed_function_14699(dVar31 * dVar51);
        dVar51 = 1.0 - dVar51;
        if (auStack_80[0xb] < '\0') {
          unnamed_function_14769(auStack_80._0_4_);
        }
        dVar30 = SUB168(*(undefined1 (*) [16])(param1 + 0x30),0);
        dVar41 = SUB168(*(undefined1 (*) [16])(param1 + 0x30),8);
        auVar56._0_8_ = dVar30 - dVar30 * dVar51;
        auVar56._8_8_ = dVar41 - dVar41 * dVar51;
        *(undefined1 (*) [16])(param1 + 0x30) = auVar56;
        *(double *)(param1 + 0x40) =
             *(double *)(param1 + 0x40) - *(double *)(param1 + 0x40) * dVar51;
        auStack_80[0xb] = 7;
        auVar55._8_8_ = 0;
        auVar55._0_8_ = auStack_80._8_8_;
        auStack_80 = auVar55 << 0x40;
        auVar54 = auStack_80;
        auStack_80._4_3_ = uRam0013fc0b;
        auStack_80[3] = uRam0013fc07._3_1_;
        auStack_80._7_9_ = auVar54._7_9_;
        auStack_80._0_3_ = (undefined3)uRam0013fc07;
        uStack_68._0_4_ = auStack_80;
        uStack_68._4_4_ = 7;
        auStack_a8._0_8_ = uStack_68;
        pcVar24 = (char *)unnamed_function_7014(uVar23,auStack_a8);
        cVar34 = *pcVar24;
        dVar51 = *(double *)(pcVar24 + 8);
        if (auStack_80[0xb] < '\0') {
          unnamed_function_14769(auStack_80._0_4_);
        }
        auVar54 = auStack_80;
        auStack_80[0xb] = 9;
        auStack_80._0_9_ = auVar54._0_9_;
        auStack_80[9] = 0;
        auStack_80[8] = uRam00134762;
        auStack_80._0_8_ = uRam0013475a;
        uStack_68._0_4_ = auStack_80;
        uStack_68._4_4_ = 9;
        uStack_b0 = uStack_68;
        pcVar24 = (char *)unnamed_function_7014(uVar23,&uStack_b0);
        cVar1 = *pcVar24;
        dVar30 = *(double *)(pcVar24 + 8);
        if (auStack_80[0xb] < '\0') {
          unnamed_function_14769(auStack_80._0_4_);
        }
        if (1e-05 < dVar31) {
          dVar51 = -dVar51;
          if (1 < (byte)(cVar34 - 1U)) {
            dVar51 = -0.0;
          }
          if (1 < (byte)(cVar1 - 1U)) {
            dVar30 = 0.0;
          }
          dVar40 = *(double *)(param1 + 0x58);
          dVar52 = *(double *)(param1 + 0x70);
          auVar32 = *(undefined1 (*) [16])(param1 + 0x48);
          auVar33 = *(undefined1 (*) [16])(param1 + 0x60);
          auVar54 = *(undefined1 (*) [16])(param1 + 0x30);
          dVar53 = *(double *)(param1 + 0x40);
          dVar41 = dVar31;
          do {
            dVar58 = 0.008333333333333333;
            if (dVar41 <= 0.008333333333333333) {
              dVar58 = dVar41;
            }
            dVar60 = unnamed_function_14699(dVar51 * dVar58);
            dVar52 = dVar60 * (dVar30 * (dVar53 - dVar40) * dVar58 + dVar52);
            dVar40 = dVar52 * dVar58 + dVar40;
            dVar62 = auVar32._8_8_;
            dVar61 = auVar33._8_8_;
            auVar33._0_8_ =
                 dVar60 * (dVar30 * (auVar54._0_8_ - auVar32._0_8_) * dVar58 + auVar33._0_8_);
            auVar33._8_8_ = dVar60 * (dVar30 * (auVar54._8_8_ - dVar62) * dVar58 + dVar61);
            auVar32._0_8_ = auVar33._0_8_ * dVar58 + auVar32._0_8_;
            auVar32._8_8_ = auVar33._8_8_ * dVar58 + dVar62;
            dVar41 = dVar41 - dVar58;
          } while (1e-05 < dVar41);
          *(double *)(param1 + 0x70) = dVar52;
          *(undefined1 (*) [16])(param1 + 0x48) = auVar32;
          *(undefined1 (*) [16])(param1 + 0x60) = auVar33;
          *(double *)(param1 + 0x58) = dVar40;
        }
        uStack_88._0_4_ = 0x1402b7;
        uStack_88._4_4_ = 3;
        uStack_b8 = uStack_88;
        uVar22 = unnamed_function_7014(uVar22,&uStack_b8);
        iVar26 = *(int *)(param1 + 0x18);
        if (iVar26 == 0) {
          bVar14 = 0;
        }
        else {
          iVar27 = *(int *)(param1 + 0x14);
          iVar35 = 0;
          bVar14 = 0;
          do {
            iVar39 = iVar35 + iVar27;
            iVar50 = (int)*(char *)(iVar39 + 0xf);
            iVar21 = *(int *)(iVar39 + 8);
            if (-1 < iVar50) {
              iVar21 = iVar50;
            }
            auStack_90._4_4_ = iVar21;
            auStack_90._0_4_ = *(int *)(iVar39 + 4);
            if (-1 < iVar50) {
              auStack_90._0_4_ = (int *)(iVar39 + 4);
            }
            auStack_c8._8_8_ = auStack_90;
            pcVar24 = (char *)unnamed_function_7014(uVar22,auStack_c8 + 8);
            dVar51 = *(double *)(pcVar24 + 8);
            if (1 < (byte)(*pcVar24 - 1U)) {
              dVar51 = 0.0;
            }
            dVar30 = -dVar51;
            if (dVar51 == 0.0) {
              dVar30 = -30.0;
            }
            dVar51 = unnamed_function_14699(dVar31 * dVar30);
            dVar30 = *(double *)(iVar39 + 0x18);
            dVar51 = 1.0 - dVar51;
            dVar30 = (*(double *)(param1 + 0x48) - dVar30) * dVar51 + dVar30;
            *(double *)(iVar39 + 0x18) = dVar30;
            auVar54 = *(undefined1 (*) [16])(iVar39 + 0x20);
            dVar41 = auVar54._0_8_;
            dVar40 = auVar54._8_8_;
            auVar42._0_8_ =
                 (SUB168(*(undefined1 (*) [16])(param1 + 0x50),0) - dVar41) * dVar51 + dVar41;
            auVar42._8_8_ =
                 (SUB168(*(undefined1 (*) [16])(param1 + 0x50),8) - dVar40) * dVar51 + dVar40;
            *(undefined1 (*) [16])(iVar39 + 0x20) = auVar42;
            if (ABS(dVar30) <= 0.05) {
              auVar54 = f64x2_abs(auVar42);
              auVar43._8_8_ = 0x3fa999999999999a;
              auVar43._0_8_ = 0x3fa999999999999a;
              auVar54 = f64x2_gt(auVar43,auVar54);
              if (((auVar54._0_8_ | auVar54._8_8_) & 1) != 0) goto code_r0x810499fb;
            }
            else {
code_r0x810499fb:
              bVar14 = 1;
            }
            iVar35 = iVar35 + 0xa0;
          } while (iVar26 * 0xa0 != iVar35);
        }
        bVar12 = true;
        bVar13 = true;
        if (((((ABS(*(double *)(param1 + 0x48)) <= 0.05) &&
              (bVar12 = bVar13, ABS(*(double *)(param1 + 0x30)) <= 0.05)) &&
             (ABS(*(double *)(param1 + 0x50)) <= 0.05)) &&
            ((ABS(*(double *)(param1 + 0x38)) <= 0.05 && (ABS(*(double *)(param1 + 0x58)) <= 0.05)))
            ) && (!(bool)(bVar14 | 0.05 < ABS(*(double *)(param1 + 0x40))))) {
          memory_fill(0,0x48,0,(double *)(param1 + 0x30));
          bVar12 = false;
        }
        if (bVar12) {
          uVar22 = unnamed_function_14032();
          if (*(int *)(param1 + 0x18) != 0) {
            piVar28 = *(int **)(param1 + 0x14);
            piVar29 = piVar28 + *(int *)(param1 + 0x18) * 0x28;
            do {
              uStack_c = 5;
              uStack_10 = 0x142be9;
              uStack_40 = 0x500142be9;
              uVar23 = unnamed_function_7014(uVar22,&uStack_40);
              iVar26 = (int)*(char *)((int)piVar28 + 0xf);
              iStack_14 = piVar28[2];
              if (-1 < iVar26) {
                iStack_14 = iVar26;
              }
              piStack_18 = (int *)piVar28[1];
              if (-1 < iVar26) {
                piStack_18 = piVar28 + 1;
              }
              uStack_48 = CONCAT44(iStack_14,piStack_18);
              pcVar24 = (char *)unnamed_function_7014(uVar23,&uStack_48);
              dVar31 = *(double *)(pcVar24 + 8);
              if (1 < (byte)(*pcVar24 - 1U)) {
                dVar31 = 0.0;
              }
              if (dVar31 != 0.0) {
                iVar26 = *piVar28;
                if (*(char *)(param1 + 0x20) == '\x01') {
                  dVar30 = ABS(*(double *)(iVar26 + 0x60) * *(double *)(piVar28 + 0x1a) +
                               *(double *)(iVar26 + 0x58) * *(double *)(piVar28 + 0x18) +
                               *(double *)(iVar26 + 0x48) * *(double *)(piVar28 + 0x14) +
                               *(double *)(iVar26 + 0x50) * *(double *)(piVar28 + 0x16));
                  dVar51 = 1.0;
                  if (dVar30 <= 1.0) {
                    dVar51 = dVar30;
                  }
                  dVar51 = unnamed_function_14690(dVar51);
                  if (0.0017453292519943296 < dVar51 + dVar51) goto code_r0x81049d6c;
                  *(undefined1 (*) [16])(iVar26 + 0x58) = *(undefined1 (*) [16])(piVar28 + 0x10);
                  *(undefined1 (*) [16])(iVar26 + 0x48) = *(undefined1 (*) [16])(piVar28 + 0xc);
                }
                else {
code_r0x81049d6c:
                  *(undefined1 (*) [16])(piVar28 + 0x10) = *(undefined1 (*) [16])(iVar26 + 0x58);
                  *(undefined1 (*) [16])(piVar28 + 0xc) = *(undefined1 (*) [16])(iVar26 + 0x48);
                }
                unnamed_function_4133
                          (param1 + 0xb8,dVar31 * -*(double *)(piVar28 + 6) * 0.017453292519943295,
                           dVar31 * *(double *)(piVar28 + 8) * 0.017453292519943295,
                           dVar31 * *(double *)(piVar28 + 10) * 0.017453292519943295,0);
                *(undefined8 *)(param1 + 0x88) = 0;
                *(undefined1 (*) [16])(param1 + 0x78) = ZEXT816(0);
                *(undefined8 *)(param1 + 0x90) = 0x3ff0000000000000;
                dVar51 = *(double *)(param1 + 0x80);
                dVar30 = *(double *)(param1 + 0x88);
                dVar31 = *(double *)(param1 + 0x78);
                dVar41 = 1.0;
                iVar35 = *piVar28;
                iVar26 = *(int *)(iVar35 + 0x20);
                if ((iVar26 != 0) && (iVar26 != iVar18)) {
                  dVar40 = dVar30;
                  dVar52 = dVar51;
                  dVar53 = 1.0;
                  do {
                    dVar58 = *(double *)(iVar26 + 0x60);
                    dVar60 = *(double *)(iVar26 + 0x48);
                    dVar61 = *(double *)(iVar26 + 0x50);
                    dVar62 = *(double *)(iVar26 + 0x58);
                    dVar41 = ((dVar58 * dVar53 - dVar60 * dVar31) - dVar61 * dVar52) -
                             dVar62 * dVar40;
                    *(double *)(param1 + 0x90) = dVar41;
                    dVar30 = (dVar60 * dVar52 + dVar62 * dVar53 + dVar58 * dVar40) - dVar61 * dVar31
                    ;
                    *(double *)(param1 + 0x88) = dVar30;
                    dVar51 = (dVar62 * dVar31 + dVar61 * dVar53 + dVar58 * dVar52) - dVar60 * dVar40
                    ;
                    *(double *)(param1 + 0x80) = dVar51;
                    dVar31 = (dVar61 * dVar40 + dVar60 * dVar53 + dVar58 * dVar31) - dVar62 * dVar52
                    ;
                    *(double *)(param1 + 0x78) = dVar31;
                    iVar26 = *(int *)(iVar26 + 0x20);
                    if (iVar26 == 0) break;
                    dVar40 = dVar30;
                    dVar52 = dVar51;
                    dVar53 = dVar41;
                  } while (iVar26 != iVar18);
                }
                *(double *)(param1 + 0xf0) = dVar41;
                *(double *)(param1 + 0xe8) = -dVar30;
                *(double *)(param1 + 0xe0) = -dVar51;
                *(double *)(param1 + 0xd8) = -dVar31;
                dVar52 = *(double *)(param1 + 0xc0);
                dVar58 = *(double *)(param1 + 0xb8);
                dVar60 = *(double *)(param1 + 0xd0);
                dVar61 = *(double *)(param1 + 200);
                dVar40 = dVar30 * dVar52 + ((dVar41 * dVar58 - dVar31 * dVar60) - dVar51 * dVar61);
                dVar53 = dVar51 * dVar58 + ((dVar41 * dVar61 - dVar30 * dVar60) - dVar31 * dVar52);
                dVar62 = dVar30 * dVar61 + dVar51 * dVar52 + dVar41 * dVar60 + dVar31 * dVar58;
                dVar52 = dVar31 * dVar61 + ((dVar41 * dVar52 - dVar51 * dVar60) - dVar30 * dVar58);
                *(double *)(param1 + 0xa8) =
                     (dVar40 * dVar51 + dVar53 * dVar41 + dVar30 * dVar62) - dVar52 * dVar31;
                *(double *)(param1 + 0xb0) =
                     -dVar53 * dVar30 + ((dVar62 * dVar41 - dVar40 * dVar31) - dVar52 * dVar51);
                auVar44._0_8_ =
                     (dVar52 * dVar30 + dVar40 * dVar41 + dVar31 * dVar62) - dVar53 * dVar51;
                auVar44._8_8_ =
                     (dVar53 * dVar31 + dVar52 * dVar41 + dVar51 * dVar62) - dVar40 * dVar30;
                *(undefined1 (*) [16])(param1 + 0x98) = auVar44;
                *(undefined1 (*) [16])(iVar35 + 0x48) = *(undefined1 (*) [16])(piVar28 + 0xc);
                *(undefined1 (*) [16])(iVar35 + 0x58) = *(undefined1 (*) [16])(piVar28 + 0x10);
                iVar26 = *piVar28;
                auVar54 = *(undefined1 (*) [16])(param1 + 0x98);
                dVar40 = auVar54._0_8_;
                dVar53 = auVar54._8_8_;
                dVar41 = -dVar40;
                dVar52 = -dVar53;
                auVar55 = *(undefined1 (*) [16])(param1 + 0xa8);
                dVar60 = auVar55._8_8_;
                dVar58 = -auVar55._0_8_;
                auVar3[8] = SUB81(dVar58,0);
                auVar3._0_8_ = dVar52;
                auVar3[9] = (char)((ulonglong)dVar58 >> 8);
                auVar3[10] = (char)((ulonglong)dVar58 >> 0x10);
                auVar3[0xb] = (char)((ulonglong)dVar58 >> 0x18);
                auVar3[0xc] = (char)((ulonglong)dVar58 >> 0x20);
                auVar3[0xd] = (char)((ulonglong)dVar58 >> 0x28);
                auVar3[0xe] = (char)((ulonglong)dVar58 >> 0x30);
                auVar3[0xf] = (char)((ulonglong)dVar58 >> 0x38);
                auVar56 = *(undefined1 (*) [16])(iVar26 + 0x50);
                dVar61 = *(double *)(iVar26 + 0x48);
                Var15 = *(unkbyte9 *)(iVar26 + 0x48);
                auVar4[8] = auVar56[8];
                auVar4._0_8_ = dVar61;
                auVar4[9] = auVar56[9];
                auVar4[10] = auVar56[10];
                auVar4[0xb] = auVar56[0xb];
                auVar4[0xc] = auVar56[0xc];
                auVar4[0xd] = auVar56[0xd];
                auVar4[0xe] = auVar56[0xe];
                auVar4[0xf] = auVar56[0xf];
                auVar5[8] = SUB81(dVar52,0);
                auVar5._0_8_ = dVar40;
                auVar5[9] = (char)((ulonglong)dVar52 >> 8);
                auVar5[10] = (char)((ulonglong)dVar52 >> 0x10);
                auVar5[0xb] = (char)((ulonglong)dVar52 >> 0x18);
                auVar5[0xc] = (char)((ulonglong)dVar52 >> 0x20);
                auVar5[0xd] = (char)((ulonglong)dVar52 >> 0x28);
                auVar5[0xe] = (char)((ulonglong)dVar52 >> 0x30);
                auVar5[0xf] = (char)((ulonglong)dVar52 >> 0x38);
                dVar51 = auVar56._0_8_;
                auVar6[8] = auVar56[0];
                auVar6._0_8_ = dVar51;
                auVar6[9] = auVar56[1];
                auVar6[10] = auVar56[2];
                auVar6[0xb] = auVar56[3];
                auVar6[0xc] = auVar56[4];
                auVar6[0xd] = auVar56[5];
                auVar6[0xe] = auVar56[6];
                auVar6[0xf] = auVar56[7];
                dVar31 = *(double *)(iVar26 + 0x60);
                auVar7[8] = auVar54[0];
                auVar7._0_8_ = dVar60;
                auVar7[9] = auVar54[1];
                auVar7[10] = auVar54[2];
                auVar7[0xb] = auVar54[3];
                auVar7[0xc] = auVar54[4];
                auVar7[0xd] = auVar54[5];
                auVar7[0xe] = auVar54[6];
                auVar7[0xf] = auVar54[7];
                dVar30 = auVar56._8_8_;
                auVar45._0_8_ =
                     dVar52 * dVar61 + dVar40 * dVar51 + auVar55._0_8_ * dVar31 + dVar60 * dVar30;
                auVar45._8_8_ =
                     auVar3._8_8_ * auVar4._8_8_ +
                     auVar5._8_8_ * auVar6._8_8_ + dVar60 * dVar31 + auVar7._8_8_ * -dVar61;
                *(undefined1 (*) [16])(iVar26 + 0x58) = auVar45;
                auVar8[8] = SUB81(dVar41,0);
                auVar8._0_8_ = dVar58;
                auVar8[9] = (char)((ulonglong)dVar41 >> 8);
                auVar8[10] = (char)((ulonglong)dVar41 >> 0x10);
                auVar8[0xb] = (char)((ulonglong)dVar41 >> 0x18);
                auVar8[0xc] = (char)((ulonglong)dVar41 >> 0x20);
                auVar8[0xd] = (char)((ulonglong)dVar41 >> 0x28);
                auVar8[0xe] = (char)((ulonglong)dVar41 >> 0x30);
                auVar8[0xf] = (char)((ulonglong)dVar41 >> 0x38);
                auVar9[8] = auVar55[0];
                auVar9._0_8_ = dVar53;
                auVar9[9] = auVar55[1];
                auVar9[10] = auVar55[2];
                auVar9[0xb] = auVar55[3];
                auVar9[0xc] = auVar55[4];
                auVar9[0xd] = auVar55[5];
                auVar9[0xe] = auVar55[6];
                auVar9[0xf] = auVar55[7];
                auVar10[8] = auVar55[8];
                auVar10._0_8_ = dVar60;
                auVar10[9] = auVar55[9];
                auVar10[10] = auVar55[10];
                auVar10[0xb] = auVar55[0xb];
                auVar10[0xc] = auVar55[0xc];
                auVar10[0xd] = auVar55[0xd];
                auVar10[0xe] = auVar55[0xe];
                auVar10[0xf] = auVar55[0xf];
                auVar11[9] = auVar56[1];
                auVar11._0_9_ = Var15;
                auVar11[10] = auVar56[2];
                auVar11[0xb] = auVar56[3];
                auVar11[0xc] = auVar56[4];
                auVar11[0xd] = auVar56[5];
                auVar11[0xe] = auVar56[6];
                auVar11[0xf] = auVar56[7];
                auVar46._0_8_ =
                     dVar51 * dVar58 + dVar53 * dVar30 + dVar40 * dVar31 + dVar60 * (double)Var15;
                auVar46._8_8_ =
                     dVar30 * auVar8._8_8_ +
                     auVar9._8_8_ * dVar61 + dVar53 * dVar31 + auVar10._8_8_ * auVar11._8_8_;
                *(undefined1 (*) [16])(iVar26 + 0x48) = auVar46;
                *(undefined1 (*) [16])(piVar28 + 0x18) = auVar45;
                *(undefined1 (*) [16])(piVar28 + 0x14) = auVar46;
                if ((char)piVar28[4] != '\0') {
                  if ((*(char *)(param1 + 0x20) != '\x01') ||
                     (dVar31 = *(double *)(iVar26 + 0x40) - *(double *)(piVar28 + 0x26),
                     dVar51 = *(double *)(iVar26 + 0x30) - *(double *)(piVar28 + 0x22),
                     dVar30 = *(double *)(iVar26 + 0x38) - *(double *)(piVar28 + 0x24),
                     0.0001 < SQRT(dVar31 * dVar31 + dVar51 * dVar51 + dVar30 * dVar30))) {
                    *(undefined8 *)(piVar28 + 0x20) = *(undefined8 *)(iVar26 + 0x40);
                    *(undefined1 (*) [16])(piVar28 + 0x1c) = *(undefined1 (*) [16])(iVar26 + 0x30);
                  }
                  else {
                    *(undefined8 *)(iVar26 + 0x40) = *(undefined8 *)(piVar28 + 0x20);
                    *(undefined1 (*) [16])(iVar26 + 0x30) = *(undefined1 (*) [16])(piVar28 + 0x1c);
                  }
                  uStack_1c = 4;
                  uStack_20 = 0x13c8e1;
                  uStack_50 = 0x40013c8e1;
                  uVar23 = unnamed_function_7014(uVar22,&uStack_50);
                  uStack_28 = 0;
                  uStack_2c = 0x6e776f64;
                  cStack_21 = '\x04';
                  uStack_34 = 4;
                  puStack_38 = &uStack_2c;
                  uStack_58 = CONCAT44(4,puStack_38);
                  puVar25 = (undefined8 *)unnamed_function_7014(uVar23,&uStack_58);
                  dVar31 = (double)puVar25[1];
                  uVar2 = *puVar25;
                  dVar51 = *(double *)(piVar28 + 6);
                  uStack_34 = uStack_34 & 0xffffff00;
                  puStack_38 = (undefined4 *)0x6b636162;
                  cStack_2d = '\x04';
                  uStack_4 = 4;
                  ppuStack_8 = &puStack_38;
                  uStack_60 = CONCAT44(4,ppuStack_8);
                  pcVar24 = (char *)unnamed_function_7014(uVar23,&uStack_60);
                  cVar34 = *pcVar24;
                  dVar30 = *(double *)(pcVar24 + 8);
                  *(undefined8 *)(param1 + 0xf8) = 0;
                  auVar57._0_8_ = -dVar31;
                  auVar57._8_8_ = -dVar30;
                  auVar59._8_8_ = 0x8000000000000000;
                  auVar59._0_8_ = 0x8000000000000000;
                  auVar63[0] = (char)uVar2 + -1;
                  auVar63[1] = cVar34 + -1;
                  auVar63[2] = (char)((ulonglong)uVar2 >> 0x10) + -1;
                  auVar63[3] = (char)((ulonglong)uVar2 >> 0x18) + -1;
                  auVar63[4] = (char)((ulonglong)uVar2 >> 0x20) + -1;
                  auVar63[5] = (char)((ulonglong)uVar2 >> 0x28) + -1;
                  auVar63[6] = (char)((ulonglong)uVar2 >> 0x30) + -1;
                  auVar63[7] = (char)((ulonglong)uVar2 >> 0x38) + -1;
                  auVar63[8] = 0xff;
                  auVar63[9] = 0xff;
                  auVar63[10] = 0xff;
                  auVar63[0xb] = 0xff;
                  auVar63[0xc] = 0xff;
                  auVar63[0xd] = 0xff;
                  auVar63[0xe] = 0xff;
                  auVar63[0xf] = 0xff;
                  auVar64._8_8_ = 0x202020202020202;
                  auVar64._0_8_ = 0x202020202020202;
                  auVar54 = i8x16_lt_u(auVar64,auVar63);
                  auVar54 = i16x8_extend_low_i8x16_s(auVar54);
                  auVar54 = i32x4_extend_low_i16x8_s(auVar54);
                  auVar54 = i64x2_extend_low_i32x4_s(auVar54);
                  auVar54 = v128_bitselect(auVar54,auVar59,auVar57);
                  auVar47._0_8_ = dVar51 * auVar54._0_8_;
                  auVar47._8_8_ = *(double *)(piVar28 + 6) * auVar54._8_8_;
                  *(undefined1 (*) [16])(param1 + 0x100) = auVar47;
                  unnamed_function_4128(param1 + 0xf8,param1 + 0xd8);
                  if (cStack_2d < '\0') {
                    unnamed_function_14769(puStack_38);
                  }
                  if (cStack_21 < '\0') {
                    unnamed_function_14769(uStack_2c);
                  }
                  auVar54 = *(undefined1 (*) [16])(param1 + 0xf8);
                  auVar55 = *(undefined1 (*) [16])(piVar28 + 0x1c);
                  iVar26 = *piVar28;
                  dVar31 = *(double *)(piVar28 + 0x20) + *(double *)(param1 + 0x108);
                  *(double *)(iVar26 + 0x40) = dVar31;
                  auVar48._0_8_ = auVar55._0_8_ + auVar54._0_8_;
                  auVar48._8_8_ = auVar55._8_8_ + auVar54._8_8_;
                  *(undefined1 (*) [16])(iVar26 + 0x30) = auVar48;
                  *(undefined1 (*) [16])(piVar28 + 0x22) = auVar48;
                  *(double *)(piVar28 + 0x26) = dVar31;
                }
              }
              piVar28 = piVar28 + 0x28;
            } while (piVar28 != piVar29);
          }
          *(undefined1 *)(param1 + 0x20) = 1;
          *(int *)(param1 + 0x28) = *(int *)(param1 + 0x28) + 1;
        }
        else if (*(char *)(param1 + 0x20) == '\x01') {
          iVar18 = *(int *)(param1 + 0x18);
          if (iVar18 != 0) {
            iVar35 = *(int *)(param1 + 0x14);
            iVar26 = 0;
            do {
              piVar28 = (int *)(iVar26 + iVar35);
              iVar27 = *piVar28;
              dVar51 = ABS(*(double *)(iVar27 + 0x60) * *(double *)(piVar28 + 0x1a) +
                           *(double *)(iVar27 + 0x58) * *(double *)(piVar28 + 0x18) +
                           *(double *)(iVar27 + 0x48) * *(double *)(piVar28 + 0x14) +
                           *(double *)(iVar27 + 0x50) * *(double *)(piVar28 + 0x16));
              dVar31 = 1.0;
              if (dVar51 <= 1.0) {
                dVar31 = dVar51;
              }
              dVar31 = unnamed_function_14690(dVar31);
              if (dVar31 + dVar31 <= 0.0017453292519943296) {
                *(undefined1 (*) [16])(iVar27 + 0x58) = *(undefined1 (*) [16])(piVar28 + 0x10);
                *(undefined1 (*) [16])(iVar27 + 0x48) = *(undefined1 (*) [16])(piVar28 + 0xc);
              }
              if (((char)piVar28[4] == '\x01') &&
                 (iVar27 = *piVar28,
                 dVar31 = *(double *)(iVar27 + 0x40) - *(double *)(piVar28 + 0x26),
                 dVar51 = *(double *)(iVar27 + 0x30) - *(double *)(piVar28 + 0x22),
                 dVar30 = *(double *)(iVar27 + 0x38) - *(double *)(piVar28 + 0x24),
                 SQRT(dVar31 * dVar31 + dVar51 * dVar51 + dVar30 * dVar30) <= 0.0001)) {
                *(undefined8 *)(iVar27 + 0x40) = *(undefined8 *)(piVar28 + 0x20);
                *(undefined1 (*) [16])(iVar27 + 0x30) = *(undefined1 (*) [16])(piVar28 + 0x1c);
              }
              iVar26 = iVar26 + 0xa0;
            } while (iVar18 * 0xa0 != iVar26);
          }
          *(undefined1 *)(param1 + 0x20) = 0;
        }
      }
    }
  }
  return;
}



/* F14032   WASM index 14032  Address 0x8104a429 */

undefined4 unnamed_function_14032(void)

{
  if (cRam001f52e0 == '\0') {
    unnamed_function_14033();
    unnamed_function_5757(0x1f52b8,0x1f52e8);
    unnamed_function_14685(0x383f);
    cRam001f52e0 = '\x01';
  }
  return 0x1f52b8;
}



/* F14033   WASM index 14033  Address 0x8104a45e */

void unnamed_function_14033(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f5310 == '\0') {
    uStack_4 = 0x2ae;
    uStack_8 = 0x11fa9e;
    uStack_10 = 0x2ae0011fa9e;
    unnamed_function_7018(0x1f52e8,&uStack_10,0);
    unnamed_function_14685(0x3840);
    cRam001f5310 = '\x01';
  }
  return;
}



/* F14034   WASM index 14034  Address 0x8104a4b9 */

void unnamed_function_14034(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f52dc;
  if ((piRam001f52dc != (int *)0x0) &&
     (iVar2 = piRam001f52dc[1], piRam001f52dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f52d4;
  if ((piRam001f52d4 != (int *)0x0) &&
     (iVar2 = piRam001f52d4[1], piRam001f52d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f52cc;
  if ((piRam001f52cc != (int *)0x0) &&
     (iVar2 = piRam001f52cc[1], piRam001f52cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14035   WASM index 14035  Address 0x8104a5c7 */

void unnamed_function_14035(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f530c;
  if ((piRam001f530c != (int *)0x0) &&
     (iVar2 = piRam001f530c[1], piRam001f530c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f5304;
  if ((piRam001f5304 != (int *)0x0) &&
     (iVar2 = piRam001f5304[1], piRam001f5304[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f52fc;
  if ((piRam001f52fc != (int *)0x0) &&
     (iVar2 = piRam001f52fc[1], piRam001f52fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14036   WASM index 14036  Address 0x8104a6d5 */

void unnamed_function_14036(undefined1 (*param1) [16],int *param2,int param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f52e0 == '\0') {
    unnamed_function_14033();
    unnamed_function_5757(0x1f52b8,0x1f52e8);
    unnamed_function_14685(0x383f);
    cRam001f52e0 = '\x01';
  }
  uStack_4 = 7;
  uStack_8 = 0x146daf;
  uStack_30 = 0x700146daf;
  uVar1 = unnamed_function_7014(0x1f52b8,&uStack_30);
  iVar2 = unnamed_function_7010(uVar1);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar2 = param2[1];
    if (-1 < *(char *)((int)param2 + 0xb)) {
      iVar2 = (int)*(char *)((int)param2 + 0xb);
    }
    if (iVar2 != 0) {
      uStack_c = 4;
      uStack_10 = 0x13177a;
      uStack_38 = 0x40013177a;
      uVar1 = unnamed_function_7014(0x1f52b8,&uStack_38);
      iVar2 = (int)*(char *)((int)param2 + 0xb);
      iStack_14 = param2[1];
      if (-1 < iVar2) {
        iStack_14 = iVar2;
      }
      iStack_18 = *param2;
      if (-1 < iVar2) {
        iStack_18 = (int)param2;
      }
      uStack_40 = CONCAT44(iStack_14,iStack_18);
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_40);
      iVar2 = unnamed_function_7010(pauVar3);
      if (iVar2 != 0) {
        *param1 = *pauVar3;
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
        iVar2 = *(int *)(pauVar3[1] + 4);
        *(int *)(param1[1] + 4) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
        iVar2 = *(int *)(pauVar3[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)pauVar3[2];
        iVar2 = *(int *)(pauVar3[2] + 4);
        *(int *)(param1[2] + 4) = iVar2;
        if (iVar2 == 0) {
          return;
        }
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        return;
      }
    }
    if (param3 < 2) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_1c = 4;
      uStack_20 = 0x13177a;
      uStack_48 = 0x40013177a;
      uVar1 = unnamed_function_7014(0x1f52b8,&uStack_48);
      uStack_24 = 6;
      uStack_28 = 0x13b89e;
      uStack_50 = 0x60013b89e;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_50);
      *param1 = *pauVar3;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
      iVar2 = *(int *)(pauVar3[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
      iVar2 = *(int *)(pauVar3[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar3[2];
      iVar2 = *(int *)(pauVar3[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
  }
  return;
}



/* F14037   WASM index 14037  Address 0x8104a99e */

double unnamed_function_14037(double param1)

{
  char cVar1;
  undefined4 param1_00;
  char *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f52e0 == '\0') {
    unnamed_function_14033();
    unnamed_function_5757(0x1f52b8,0x1f52e8);
    unnamed_function_14685(0x383f);
    cRam001f52e0 = '\x01';
  }
  uStack_4 = 4;
  uStack_8 = 0x141a4c;
  uStack_20 = 0x400141a4c;
  param1_00 = unnamed_function_7014(0x1f52b8,&uStack_20);
  uStack_c = 3;
  uStack_10 = 0x140ba7;
  uStack_28 = 0x300140ba7;
  pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_28);
  uStack_14 = 3;
  uStack_18 = 0x13a2b4;
  dVar3 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_30 = 0x30013a2b4;
  pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_30);
  dVar4 = *(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    dVar4 = 0.0;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar3 = 0.0;
  }
  if (param1 <= 0.0) {
    param1 = dVar3;
  }
  if (dVar3 == 0.0) {
    dVar3 = 1.0;
  }
  dVar3 = param1 / dVar3;
  dVar5 = 1.0;
  if (dVar3 <= 1.0) {
    dVar5 = dVar3;
  }
  if (dVar4 <= dVar3) {
    dVar4 = dVar5;
  }
  return dVar4;
}



/* F14038   WASM index 14038  Address 0x8104aae8 */

uint unnamed_function_14038
               (int *param1,double param2,double param3,double param4,double param5,double param6,
               double param7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  double dVar24;
  
  uVar7 = 0;
  iVar6 = *param1;
  dVar8 = *(double *)(iVar6 + 0x50) * 0.017453292519943295;
  dVar15 = *(double *)(iVar6 + 0x40) * 0.017453292519943295;
  dVar1 = unnamed_function_14698(dVar8);
  dVar2 = unnamed_function_14698(dVar15);
  dVar3 = unnamed_function_14710(dVar8);
  dVar4 = unnamed_function_14710(dVar15);
  dVar9 = *(double *)(iVar6 + 0x20);
  dVar10 = *(double *)(iVar6 + 0x18);
  dVar11 = *(double *)(iVar6 + 0x10);
  auVar13._8_8_ = 0xfff0000000000000;
  auVar13._0_8_ = 0xfff0000000000000;
  auVar14._8_8_ = 0x7ff0000000000000;
  auVar14._0_8_ = 0x7ff0000000000000;
  dVar8 = -INFINITY;
  dVar15 = INFINITY;
  dVar12 = *(double *)(iVar6 + 0x48) * 0.017453292519943295;
  dVar5 = unnamed_function_14710(dVar12);
  dVar12 = unnamed_function_14698(dVar12);
  do {
    dVar18 = param5;
    if ((uVar7 & 1) == 0) {
      dVar18 = param2;
    }
    dVar18 = dVar18 - dVar11;
    dVar22 = param4;
    if (3 < uVar7) {
      dVar22 = param7;
    }
    dVar22 = dVar22 - dVar9;
    dVar16 = dVar12 * dVar18 - dVar5 * dVar22;
    dVar23 = param6;
    if ((uVar7 & 2) == 0) {
      dVar23 = param3;
    }
    dVar23 = dVar23 - dVar10;
    dVar24 = dVar5 * dVar18 + dVar22 * dVar12;
    dVar19 = dVar2 * dVar23 + dVar4 * dVar24;
    dVar22 = dVar1 * dVar16 + dVar3 * dVar19;
    dVar18 = dVar22;
    if (dVar22 <= dVar8) {
      dVar18 = dVar8;
    }
    dVar8 = dVar18;
    if (dVar15 <= dVar22) {
      dVar22 = dVar15;
    }
    dVar15 = dVar22;
    auVar17._0_8_ = -dVar3 * dVar16 + dVar1 * dVar19;
    auVar17._8_8_ = -dVar4 * dVar23 + dVar2 * dVar24;
    auVar13 = f64x2_pmax(auVar17,auVar13);
    auVar14 = f64x2_pmin(auVar17,auVar14);
    uVar7 = uVar7 + 1;
  } while (uVar7 != 8);
  dVar1 = *(double *)(iVar6 + 0x28) * 0.5 + 1.0;
  auVar20._0_8_ = SUB168(*(undefined1 (*) [16])(iVar6 + 0x30),0) * 0.5 + 1.0;
  auVar20._8_8_ = SUB168(*(undefined1 (*) [16])(iVar6 + 0x30),8) * 0.5 + 1.0;
  auVar21._0_8_ = -auVar20._0_8_;
  auVar21._8_8_ = -auVar20._8_8_;
  auVar13 = f64x2_ge(auVar21,auVar13);
  auVar14 = f64x2_le(auVar20,auVar14);
  return (uint)(-dVar1 <= dVar8 && dVar15 <= dVar1) & auVar13._0_4_ & auVar14._0_4_ & auVar13._8_4_
         & auVar14._8_4_;
}



/* F14039   WASM index 14039  Address 0x8104ace6 */

undefined8 * unnamed_function_14039(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x58);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  memory_copy(0,0,0x48,param1 + 2,param1_00 + 2);
  return param1_00;
}



/* F14040   WASM index 14040  Address 0x8104ad3a */

void unnamed_function_14040(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar3 = (int *)*param2;
  iVar4 = *(int *)(*piVar3 + 0x114);
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *puVar1 = 0x17439c;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    unnamed_function_192(param1);
  }
  else {
    piStack_30 = (int *)piVar3[1];
    piStack_2c = (int *)piVar3[2];
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    unnamed_function_3657(&pcStack_18,iVar4,&piStack_30,0);
    piVar6 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((pcStack_18 == (char *)0x0) || (*pcStack_18 != '\x01')) {
      piStack_1c = (int *)export::_Znwm(0x34);
      *piStack_1c = 0x17439c;
      *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 9) = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      unnamed_function_192(&piStack_20);
    }
    else {
      piStack_20 = *(int **)(pcStack_18 + 4);
      piStack_1c = *(int **)(pcStack_18 + 8);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
    }
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    *puVar1 = 0x17439c;
    param1[1] = puVar1;
    puVar7 = puVar1 + 3;
    *param1 = puVar7;
    puVar5 = (undefined4 *)piVar3[1];
    iVar4 = *piVar3;
    piVar3 = (int *)piVar3[2];
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    puVar1[1] = puVar1[1] + 1;
    iStack_24 = 0x1d6d90;
    uStack_28 = 0x384e;
    piStack_30 = (int *)export::_Znwm(0x14);
    piVar6 = piStack_20;
    piStack_30[4] = (int)puVar1;
    piStack_30[3] = (int)puVar7;
    piStack_30[2] = (int)piVar3;
    piStack_30[1] = (int)puVar5;
    *piStack_30 = iVar4;
    if ((char)*piStack_20 == '\x01') {
      if (*(char *)((int)piStack_20 + 1) == '\0') {
        piVar6 = piStack_30 + 3;
        iVar4 = *(int *)(iVar4 + 0x114);
        if (iVar4 != 0) {
          if (piVar3 != (int *)0x0) {
            piVar3[1] = piVar3[1] + 1;
          }
          puStack_40 = puVar5;
          piStack_3c = piVar3;
          unnamed_function_3672(iVar4,&puStack_40);
          piVar3 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar4 = piVar3[2];
            if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
        }
        unnamed_function_192(piVar6);
      }
    }
    else {
      if (piStack_20[5] == piStack_20[6]) {
        puVar2 = (undefined8 *)unnamed_function_180(piStack_20 + 4,&piStack_30);
      }
      else {
        puVar2 = (undefined8 *)(piStack_20[4] + piStack_20[5] * 0x10);
        *puVar2 = CONCAT44(piStack_2c,piStack_30);
        *(undefined4 *)(puVar2 + 1) = uStack_28;
        *(int *)((int)puVar2 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      piVar6[5] = (int)puVar2 - piVar6[4] >> 4;
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    puVar1[1] = puVar1[1] + 1;
    iVar4 = 0x1d6da0;
    iStack_34 = 0x1d6da0;
    uStack_38 = 0x384f;
    puVar5 = (undefined4 *)export::_Znwm(8);
    piVar3 = piStack_20;
    puVar5[1] = puVar1;
    *puVar5 = puVar7;
    puStack_40 = puVar5;
    if ((char)*piStack_20 == '\x01') {
      if (*(char *)((int)piStack_20 + 1) == '\x01') {
        if (*(char *)((int)piStack_20 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piStack_20[1],piStack_20[2]);
        }
        else {
          iStack_8 = piStack_20[3];
          uStack_10 = *(undefined8 *)(piStack_20 + 1);
        }
        unnamed_function_193(puVar5,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (piStack_20[8] == piStack_20[9]) {
        puVar2 = (undefined8 *)unnamed_function_180(piStack_20 + 7,&puStack_40);
      }
      else {
        puVar2 = (undefined8 *)(piStack_20[7] + piStack_20[8] * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1d6da0;
        *puVar2 = CONCAT44(piStack_3c,puVar5);
        *(undefined4 *)(puVar2 + 1) = 0x384f;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar2 = puVar2 + 2;
      }
      piVar3[8] = (int)puVar2 - piVar3[7] >> 4;
      iVar4 = iStack_34;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_40);
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  }
  return;
}



/* F14041   WASM index 14041  Address 0x8104b324 */

void unnamed_function_14041(undefined8 *param1,int *param2)

{
  double dVar1;
  int iVar2;
  undefined8 uVar3;
  double param2_00;
  undefined8 uVar4;
  
  iVar2 = ((int *)*param2)[1];
  uVar3 = *(undefined8 *)(iVar2 + 0x40);
  param2_00 = *(double *)(iVar2 + 0x38);
  uVar4 = *(undefined8 *)(iVar2 + 0x30);
  iVar2 = *(int *)*param2;
  if (((*(int *)(iVar2 + 0x3c0) == 4) && (*(char *)(iVar2 + 0x164) == '\x01')) &&
     (*(int *)(iVar2 + 0x68) != 0)) {
    dVar1 = unnamed_function_14350(*(int *)(iVar2 + 0x68),param2_00);
    param2_00 = param2_00 + dVar1;
  }
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = uVar3;
  param1[1] = param2_00;
  *param1 = uVar4;
  return;
}



/* F14042   WASM index 14042  Address 0x8104b39a */

double unnamed_function_14042(int *param1)

{
  return *(double *)(*param1 + 0x50);
}



/* F14043   WASM index 14043  Address 0x8104b3a6 */

void unnamed_function_14043(int *param1,int param2,undefined8 *param3)

{
  bool bVar1;
  uint param3_00;
  int *piVar2;
  double dVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  char cVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  char acStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar4 = *param1;
  unnamed_function_13498(*(undefined4 *)(iVar4 + 0x28),param2,*(int *)(iVar4 + 0x40) + 0x30);
  unnamed_function_13137(*(undefined4 *)(iVar4 + 0x70),param2);
  piVar5 = (int *)(param2 + 8);
  iVar6 = *(int *)(param2 + 0xc);
  iVar7 = (int)*(char *)(param2 + 0x13);
  if (iVar7 < 0) {
    if (iVar6 == 0xb) {
      if (*(longlong *)*piVar5 == 0x6f736b6361747461 &&
          *(longlong *)(*piVar5 + 3) == 0x646e756f736b6361) {
        iVar6 = *(int *)(*(int *)(iVar4 + 0x28) + 0x114);
        if (iVar6 == 0) {
          return;
        }
        unnamed_function_4444(acStack_48,(double)*(int *)(iVar4 + 0x2f0),0.0);
        iVar7 = *(int *)(iVar4 + 0x40);
        iVar4 = unnamed_function_7010(acStack_48);
        if (iVar4 != 0) {
          uVar10 = 0x1c0b90;
          if (acStack_48[0] == '\x03') {
            uVar10 = uStack_38;
          }
          uStack_ac = 0;
          auStack_b0[0] = 0;
          uStack_a8 = 0;
          iStack_a4 = 0;
          uStack_a0 = 0;
          auStack_98 = ZEXT816(0);
          auStack_88 = ZEXT816(0);
          auStack_78 = ZEXT816(0);
          uStack_54 = 0;
          uStack_58 = 0;
          iStack_5c = 0x1743cc;
          uStack_60 = 0x8c9;
          iStack_4c = 0;
          unnamed_function_3721
                    (iVar6,uVar10,-*(double *)(iVar7 + 0x30),*(double *)(iVar7 + 0x38),
                     *(double *)(iVar7 + 0x40),auStack_b0);
          if (iStack_4c < 0) {
            unnamed_function_14769((undefined4)uStack_54);
          }
          if (*(uint *)(iStack_5c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
          }
          uVar10 = auStack_78._4_4_;
          if (auStack_78._4_4_ != 0) {
            iVar6 = auStack_78._4_4_;
            if (auStack_78._8_4_ != 0) {
              iVar6 = auStack_78._8_4_ * 0xc;
              do {
                iVar4 = iVar6 + uVar10;
                if (*(char *)(iVar4 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
                }
                iVar6 = iVar6 + -0xc;
              } while (iVar6 != 0);
              iVar6 = auStack_78._4_4_;
            }
            auStack_78._8_4_ = (uVar10 - iVar6) / 0xc;
            unnamed_function_14769(iVar6);
          }
          if (auStack_78[3] < '\0') {
            unnamed_function_14769(auStack_88._8_4_);
          }
          if (iStack_a4 < 0) {
            unnamed_function_14769(uStack_ac);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar6 = piStack_24[2];
          if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar6 = piStack_2c[2];
          if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if (piStack_34 == (int *)0x0) {
          return;
        }
        iVar6 = piStack_34[1];
        piStack_34[1] = iVar6 + -1;
        if (iVar6 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piStack_34[2];
        if ((iVar6 != 0) && (piStack_34[2] = iVar6 + -1, iVar6 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        return;
      }
      iVar6 = 0xb;
    }
    else if (iVar6 != 0xc) {
      if (iVar6 == 0xd) {
        if (*(longlong *)*piVar5 == 0x61665f65746f6d65 &&
            *(longlong *)(*piVar5 + 5) == 0x6e6f5f656361665f) {
          unnamed_function_580(&uStack_10,*(undefined4 *)(iVar4 + 0x68),param2 + 0x14);
          if (uStack_10._4_4_ == (int *)0x0) {
            return;
          }
          iVar6 = uStack_10._4_4_[1];
          uStack_10._4_4_[1] = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = uStack_10._4_4_[2];
          if ((iVar6 != 0) && (uStack_10._4_4_[2] = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
          return;
        }
        iVar6 = 0xd;
      }
      else if (iVar6 == 0xe) {
        if (*(longlong *)*piVar5 == 0x61665f65746f6d65 &&
            *(longlong *)(*piVar5 + 6) == 0x66666f5f65636166) {
          unnamed_function_583(*(undefined4 *)(iVar4 + 0x68));
          return;
        }
        iVar6 = 0xe;
      }
    }
  }
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  if (iVar6 == 3) {
    piVar2 = (int *)*piVar5;
    if (-1 < iVar7) {
      piVar2 = piVar5;
    }
    if ((short)*piVar2 == 0x6e65 && *(char *)((int)piVar2 + 2) == 'd') {
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        uStack_8 = *(uint *)(param3 + 1);
        uStack_10 = *param3;
      }
      param3_00 = (uint)uStack_10._4_4_;
      uVar11 = (uint)uStack_8._3_1_;
      uVar9 = (uint)uStack_10._4_4_;
      if (-1 < (int)uVar11) {
        uVar9 = uVar11;
      }
      if ((uVar9 != 0) && (5 < (int)uVar9)) {
        puVar8 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar11) {
          puVar8 = &uStack_10;
        }
        piVar5 = (int *)((int)puVar8 + uVar9);
        puVar13 = puVar8;
        while (piVar2 = (int *)unnamed_function_14742(puVar13,0x61,uVar9 - 5), piVar2 != (int *)0x0)
        {
          if (*piVar2 == 0x61747461 && (short)piVar2[1] == 0x6b63) {
            if ((piVar2 != piVar5) && ((int)piVar2 - (int)puVar8 != -1)) {
              unnamed_function_750(*(undefined4 *)(iVar4 + 0x68));
              uVar11 = uStack_8 >> 0x18;
              param3_00 = (uint)uStack_10._4_4_;
            }
            break;
          }
          puVar13 = (undefined8 *)((int)piVar2 + 1);
          uVar9 = (int)piVar5 - (int)puVar13;
          if ((int)uVar9 < 6) break;
        }
      }
      cVar14 = (char)uVar11;
      uVar9 = param3_00;
      if (-1 < cVar14) {
        uVar9 = uVar11;
      }
      if ((uVar9 != 0) && (*(char *)(iVar4 + 0x204) == '\x01')) {
        uVar9 = param3_00;
        if (-1 < cVar14) {
          uVar9 = uVar11 & 0xff;
        }
        uVar15 = (uint)*(char *)(iVar4 + 0x203);
        uVar12 = *(uint *)(iVar4 + 0x1fc);
        if (-1 < (int)uVar15) {
          uVar12 = uVar15;
        }
        if (uVar9 == uVar12) {
          puVar8 = (undefined8 *)uStack_10;
          if (-1 < cVar14) {
            puVar8 = &uStack_10;
          }
          iVar6 = *(int *)(iVar4 + 0x1f8);
          piVar5 = (int *)iVar6;
          if (-1 < (int)uVar15) {
            piVar5 = (int *)(iVar4 + 0x1f8);
          }
          iVar7 = unnamed_function_14743(puVar8,piVar5,uVar9);
          if (iVar7 == 0) {
            if ((int)uVar15 < 0) {
              unnamed_function_14769(iVar6);
              uVar11 = uStack_8 >> 0x18;
              param3_00 = (uint)uStack_10._4_4_;
            }
            *(undefined1 *)(iVar4 + 0x204) = 0;
          }
        }
      }
      if (-1 < (char)uVar11) {
        param3_00 = uVar11 & 0xff;
      }
      if ((param3_00 != 0) && (*(char *)(iVar4 + 500) == '\x01')) {
        bVar1 = *(char *)(iVar4 + 499) < 0;
        uVar9 = *(uint *)(iVar4 + 0x1ec);
        if (!bVar1) {
          uVar9 = (int)*(char *)(iVar4 + 499);
        }
        if (param3_00 == uVar9) {
          puVar8 = (undefined8 *)uStack_10;
          if (-1 < (char)uVar11) {
            puVar8 = &uStack_10;
          }
          iVar6 = *(int *)(iVar4 + 0x1e8);
          piVar5 = (int *)iVar6;
          if (!bVar1) {
            piVar5 = (int *)(iVar4 + 0x1e8);
          }
          iVar7 = unnamed_function_14743(puVar8,piVar5,param3_00);
          if (iVar7 == 0) {
            if (bVar1) {
              unnamed_function_14769(iVar6);
            }
            *(undefined1 *)(iVar4 + 0x208) = 1;
            *(undefined1 *)(iVar4 + 500) = 0;
          }
        }
      }
      if (*(char *)(iVar4 + 0x301) == '\x01') {
        iVar7 = (int)uStack_8._3_1_;
        iVar6 = (int)uStack_10._4_4_;
        if (-1 < iVar7) {
          iVar6 = iVar7;
        }
        if ((iVar6 != 0) && (4 < iVar6)) {
          puVar8 = (undefined8 *)uStack_10;
          if (-1 < iVar7) {
            puVar8 = &uStack_10;
          }
          piVar5 = (int *)((int)puVar8 + iVar6);
          puVar13 = puVar8;
          while (piVar2 = (int *)unnamed_function_14742(puVar13,0x6d,iVar6 + -4),
                piVar2 != (int *)0x0) {
            if (*piVar2 == 0x6e756f6d && (char)piVar2[1] == 't') {
              if ((piVar2 != piVar5) && ((int)piVar2 - (int)puVar8 != -1)) {
                uVar10 = *(undefined4 *)(iVar4 + 0x68);
                dVar3 = unnamed_function_2003();
                cStack_11 = '\x06';
                uStack_16 = 0;
                puVar16 = (undefined4 *)0x166a48;
                if (0.5 <= dVar3) {
                  puVar16 = (undefined4 *)0x1665a7;
                }
                uStack_1c = *puVar16;
                uStack_18 = *(undefined2 *)(puVar16 + 1);
                unnamed_function_732(uVar10,&uStack_1c,0);
                if (cStack_11 < '\0') {
                  unnamed_function_14769(uStack_1c);
                }
                goto code_r0x8104bb41;
              }
              break;
            }
            puVar13 = (undefined8 *)((int)piVar2 + 1);
            iVar6 = (int)piVar5 - (int)puVar13;
            if (iVar6 < 5) break;
          }
        }
      }
      unnamed_function_14293(*(undefined4 *)(iVar4 + 0x74),&uStack_10);
code_r0x8104bb41:
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
  }
  return;
}



/* F14044   WASM index 14044  Address 0x8104bb63 */

void unnamed_function_14044(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  unnamed_function_14067(param1,*param2,param3);
  return;
}



/* F14045   WASM index 14045  Address 0x8104bb72 */

undefined4 unnamed_function_14045(int *param1)

{
  return *(undefined4 *)(*param1 + 0x68);
}



/* F14046   WASM index 14046  Address 0x8104bb7e */

void unnamed_function_14046(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    iVar1 = param1[5];
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (param1[6] != 0) {
        iVar2 = param1[6] * 0xa0;
        do {
          if (*(char *)(iVar2 + iVar1 + -0x91) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x9c));
          }
          iVar2 = iVar2 + -0xa0;
        } while (iVar2 != 0);
        iVar2 = param1[5];
      }
      param1[6] = (iVar1 - iVar2) / 0xa0;
      unnamed_function_14769(iVar2);
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F14047   WASM index 14047  Address 0x8104bc19 */

undefined4 unnamed_function_14047(int *param1)

{
  return *(undefined4 *)(*param1 + 0xf0);
}



/* F14048   WASM index 14048  Address 0x8104bc25 */

undefined4 unnamed_function_14048(int *param1)

{
  if (*(int *)(*param1 + 0x214) != 0) {
    return *(undefined4 *)(*(int *)(*param1 + 0x214) + 0x38);
  }
  return 0;
}



/* F14049   WASM index 14049  Address 0x8104bc40 */

undefined4 * unnamed_function_14049(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  *(undefined1 *)*param1 = 0;
  iVar2 = param1[0x30];
  param1[0x30] = 0;
  if (iVar2 != 0) {
    unnamed_function_14355(iVar2);
    piVar5 = *(int **)(iVar2 + 0x44);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x3c);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x34);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x2c);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x24);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x1c);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0x14);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(iVar2 + 4);
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = param1[0x2d];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x2e] != 0) {
      iVar3 = param1[0x2e] * 0x70 + iVar2;
      do {
        iVar3 = iVar3 + -0x70;
        iVar6 = unnamed_function_14135(iVar3);
      } while (iVar2 != iVar6);
      iVar3 = param1[0x2d];
    }
    param1[0x2e] = (iVar2 - iVar3) / 0x70;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0x2c];
  param1[0x2c] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_14136(iVar2);
    unnamed_function_14769(uVar1);
  }
  piVar5 = param1 + 0x29;
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar6 = iVar2;
    if (param1[0x2a] != 0) {
      iVar3 = param1[0x2a] * 0x28;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -0x1c);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar3 + iVar2 + -0x24);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      iVar3 = *piVar5;
      iVar6 = *piVar5;
    }
    param1[0x2a] = (iVar2 - iVar6) / 0x28;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0x28];
  param1[0x28] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_14137(iVar2);
    unnamed_function_14769(uVar1);
  }
  piVar5 = (int *)param1[0x27];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = (int *)param1[0x25];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = (int *)param1[0x23];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = (int *)param1[0x1d];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = (int *)param1[0x1b];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = (int *)param1[0x19];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (*(uint *)(param1[0x11] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x11] + 4) * 4))(param1[0xe]);
  }
  if (*(uint *)(param1[0xd] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xd] + 4) * 4))(param1[10]);
  }
  if (*(uint *)(param1[9] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[9] + 4) * 4))(param1[6]);
  }
  if (*(uint *)(param1[5] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[5] + 4) * 4))(param1[2]);
  }
  piVar5 = (int *)param1[1];
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return param1;
}



/* F14050   WASM index 14050  Address 0x8104c3f1 */

undefined4 * unnamed_function_14050(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  *param1 = 0x1d6c58;
  *(undefined1 *)param1[0x127] = 0;
  piVar1 = (int *)param1[0x128];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x112];
  param1[0x112] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_14049(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = (int *)param1[0x111];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x10f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x10d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x107];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x105];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x103];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xfb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xf9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xf7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xef];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xed];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xeb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe3];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe1];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xdf];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xcd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xcb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xc9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0xc1];
  param1[0xc1] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if ((*(char *)(param1 + 0x81) == '\x01') && (*(char *)((int)param1 + 0x203) < '\0')) {
    unnamed_function_14769(param1[0x7e]);
  }
  if ((*(char *)(param1 + 0x7d) == '\x01') && (*(char *)((int)param1 + 499) < '\0')) {
    unnamed_function_14769(param1[0x7a]);
  }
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
  if (param1[0x69] != 0) {
    param1[0x6a] = 0;
    unnamed_function_14769(param1[0x69]);
  }
  if (((*(char *)(param1 + 0x68) == '\x01') && (piVar1 = (int *)param1[0x67], piVar1 != (int *)0x0))
     && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x65];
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
  if (*(char *)((int)param1 + 0x163) < '\0') {
    unnamed_function_14769(param1[0x56]);
  }
  if (*(char *)((int)param1 + 0x157) < '\0') {
    unnamed_function_14769(param1[0x53]);
  }
  if (*(char *)((int)param1 + 0x14b) < '\0') {
    unnamed_function_14769(param1[0x50]);
  }
  piVar1 = (int *)param1[0x4f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xfb) < '\0') {
    unnamed_function_14769(param1[0x3c]);
  }
  if (*(char *)((int)param1 + 0xeb) < '\0') {
    unnamed_function_14769(param1[0x38]);
  }
  if (*(char *)((int)param1 + 0xdf) < '\0') {
    unnamed_function_14769(param1[0x35]);
  }
  piVar1 = (int *)param1[0x2d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2b];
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
  if (*(char *)((int)param1 + 0x8f) < '\0') {
    unnamed_function_14769(param1[0x21]);
  }
  piVar1 = (int *)param1[0x20];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x1e];
  param1[0x1e] = 0;
  if (iVar2 != 0) {
    unnamed_function_14046(iVar2);
  }
  iVar2 = param1[0x1d];
  param1[0x1d] = 0;
  if (iVar2 != 0) {
    unnamed_function_9798(iVar2);
  }
  iVar2 = param1[0x1c];
  param1[0x1c] = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x28);
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x20) + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar2 + 0x14));
    }
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x10) + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar2 + 4));
    }
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[0x1b];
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
  return param1;
}



/* F14051   WASM index 14051  Address 0x8104d20f */

void unnamed_function_14051(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_14050(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F14052   WASM index 14052  Address 0x8104d21b */

undefined4 unnamed_function_14052(int param1,double *param2)

{
  ulonglong uVar1;
  double dVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  longlong lVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  ulonglong *puVar15;
  double dVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  short sVar21;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_ec [2];
  char cStack_e1;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int aiStack_c4 [2];
  char cStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined2 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar9 = 0;
  *(undefined4 *)(param1 + 0x22c) = 0;
  *(undefined1 (*) [16])(param1 + 0x21c) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x20c) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x240) = 0;
  *(undefined1 (*) [16])(param1 + 0x248) = ZEXT816(0);
  if (param2 != (double *)0x0) {
    iVar8 = *(int *)(param1 + 0x40);
    dVar10 = *param2 - *(double *)(iVar8 + 0x30);
    dVar2 = param2[2] - *(double *)(iVar8 + 0x40);
    if (1e-06 < dVar10 * dVar10 + dVar2 * dVar2) {
      dVar2 = unnamed_function_14693(dVar10,dVar2);
      *(double *)(param1 + 0x50) = dVar2;
      in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
      unnamed_function_4133
                (iVar8 + 0x48,*(double *)(param1 + 0x48),dVar2,*(double *)(param1 + 0x58),
                 *(undefined4 *)(param1 + 0x60));
      *(undefined1 *)(param1 + 0x2c0) = 1;
      *(undefined8 *)(param1 + 0x2b8) = *(undefined8 *)(param1 + 0x50);
    }
  }
  dVar2 = 0.0;
  if (*(char *)(param1 + 0x164) == '\x01') {
    unnamed_function_749(*(undefined4 *)(param1 + 0x68));
    unnamed_function_4442(auStack_a0,(double)*(int *)(param1 + 0x2f0));
    iVar8 = unnamed_function_7010(auStack_a0);
    if (iVar8 != 0) {
      uStack_a4 = 9;
      uStack_a8 = 0x14362a;
      uStack_f8 = 0x90014362a;
      uVar12 = unnamed_function_7014(auStack_a0,&uStack_f8);
      iVar8 = unnamed_function_5749(uVar12);
      if (iVar8 == 0) {
        dVar2 = unnamed_function_5753(uVar12);
      }
      else {
        lVar11 = unnamed_function_5751(uVar12);
        dVar2 = (double)lVar11;
      }
      iVar8 = unnamed_function_5280(dVar2);
      in_register_20000004 = (undefined4)((ulonglong)dVar2 >> 0x20);
      dVar2 = (double)iVar8 * 0.1;
    }
    dVar10 = export::_6ff06950();
    dVar16 = *(double *)(param1 + 0x2e8);
    uVar12 = *(undefined4 *)(param1 + 0x78);
    iVar8 = unnamed_function_7010(auStack_a0);
    if (0.15 < dVar10 - dVar16) {
      if (iVar8 == 0) {
        uVar4 = 0;
      }
      else {
        uStack_ac = 10;
        uStack_b0 = 0x145170;
        uStack_108 = 0xa00145170;
        uVar4 = unnamed_function_7014(auStack_a0,&uStack_108);
        iVar8 = unnamed_function_5749(uVar4);
        if (iVar8 == 0) {
          dVar16 = unnamed_function_5753(uVar4);
        }
        else {
          lVar11 = unnamed_function_5751(uVar4);
          dVar16 = (double)lVar11;
        }
        uVar4 = unnamed_function_5280(dVar16);
        in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      }
      unnamed_function_14028(uVar12,param1 + 0x140,dVar2,uVar4);
    }
    else {
      if (iVar8 == 0) {
        uVar4 = 0;
      }
      else {
        uStack_b4 = 10;
        uStack_b8 = 0x145170;
        uStack_100 = 0xa00145170;
        uVar4 = unnamed_function_7014(auStack_a0,&uStack_100);
        iVar8 = unnamed_function_5749(uVar4);
        if (iVar8 == 0) {
          dVar16 = unnamed_function_5753(uVar4);
        }
        else {
          lVar11 = unnamed_function_5751(uVar4);
          dVar16 = (double)lVar11;
        }
        uVar4 = unnamed_function_5280(dVar16);
        in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      }
      unnamed_function_14030(uVar12,param1 + 0x140,dVar2,uVar4);
    }
    if (dVar2 <= 0.75) {
      dVar2 = 0.75;
    }
    if (dVar2 + 0.25 < dVar10 - *(double *)(param1 + 0x2e0)) {
      *(undefined4 *)(param1 + 0x2d4) = 1;
    }
    *(double *)(param1 + 0x2e0) = dVar10;
    unnamed_function_742(aiStack_c4,*(undefined4 *)(param1 + 0x68));
    iVar8 = (int)cStack_b9;
    if (4 < iVar8) {
      piVar13 = (int *)((int)aiStack_c4 + iVar8);
      iVar14 = iVar8;
      piVar5 = aiStack_c4;
      while (piVar5 = (int *)unnamed_function_14742(piVar5,0x73,iVar14 + -4), piVar6 = aiStack_c4,
            piVar5 != (int *)0x0) {
        if (*piVar5 == 0x6e617473 && (char)piVar5[1] == 'd') {
          if ((piVar5 != piVar13) && ((int)piVar5 - (int)aiStack_c4 != -1)) goto code_r0x8104d5af;
          break;
        }
        piVar5 = (int *)((int)piVar5 + 1);
        iVar14 = (int)piVar13 - (int)piVar5;
        if (iVar14 < 5) break;
      }
      do {
        piVar6 = (int *)unnamed_function_14742(piVar6,0x72,iVar8 + -4);
        if (piVar6 == (int *)0x0) break;
        if (*piVar6 == 0x64616572 && (char)piVar6[1] == 'y') {
          if ((piVar6 != piVar13) && ((int)piVar6 - (int)aiStack_c4 != -1)) {
code_r0x8104d5af:
            export::_ZNSt3__29to_stringEi(&puStack_e0,*(undefined4 *)(param1 + 0x2d4));
            puVar15 = (ulonglong *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&puStack_e0,0,0x13ccd9,6);
            uStack_78 = *puVar15;
            *puVar15 = 0;
            uVar1 = puVar15[1];
            *(undefined4 *)(puVar15 + 1) = 0;
            uStack_70 = CONCAT44(uStack_70._4_4_,(int)uVar1);
            unnamed_function_14053(&uStack_d0,param1,&uStack_78);
            if (uStack_70._3_1_ < '\0') {
              unnamed_function_14769((undefined8 *)uStack_78);
            }
            if ((int)uStack_d8 < 0) {
              unnamed_function_14769(puStack_e0);
            }
            iVar8 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_d0);
            if (iVar8 == 0) {
              *(undefined4 *)(param1 + 0x2d4) = 1;
              uStack_d8 = CONCAT13(7,(undefined3)uStack_d8);
              puStack_e0 = puRam00166b09;
              uStack_dc = (uint)uRam00166b0d;
              unnamed_function_14053(&uStack_78,param1,&puStack_e0);
              if ((int)uStack_c8 < 0) {
                unnamed_function_14769((undefined8 *)uStack_d0);
              }
              uStack_c8 = (uint)uStack_70;
              uStack_d0 = uStack_78;
            }
            iVar8 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_d0);
            if (iVar8 != 0) {
              uStack_58 = 0;
              uStack_70 = 0;
              uStack_78 = uStack_78 & 0xffffffffffffff00;
              auStack_50 = ZEXT216(0);
              uStack_60 = 0;
              uStack_68 = 1;
              unnamed_function_732(*(undefined4 *)(param1 + 0x68),&uStack_d0,&uStack_78);
              puVar15 = (ulonglong *)(param1 + 0x1e8);
              if (*(char *)(param1 + 500) == '\x01') {
                if (*(char *)(param1 + 499) < '\0') {
                  sVar21 = (short)(uStack_d0 >> 0x30);
                  cVar19 = (char)(uStack_d0 >> 0x28);
                  cVar18 = (char)(uStack_d0 >> 0x20);
                  puVar7 = (undefined8 *)uStack_d0;
                  if (-1 < (int)uStack_c8) {
                    cVar19 = uStack_c8._3_1_ >> 7;
                    sVar21 = (short)(uStack_c8._3_1_ >> 7);
                    cVar18 = uStack_c8._3_1_;
                    puVar7 = &uStack_d0;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (puVar15,puVar7,CONCAT22(sVar21,CONCAT11(cVar19,cVar18)));
                }
                else if ((int)uStack_c8 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (puVar15,(undefined8 *)uStack_d0,uStack_d0._4_4_);
                }
                else {
                  *(uint *)(param1 + 0x1f0) = uStack_c8;
                  *puVar15 = uStack_d0;
                }
              }
              else {
                if ((int)uStack_c8 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar15,(undefined8 *)uStack_d0,uStack_d0._4_4_);
                }
                else {
                  *(uint *)(param1 + 0x1f0) = uStack_c8;
                  *puVar15 = uStack_d0;
                }
                *(undefined1 *)(param1 + 500) = 1;
              }
            }
            if ((int)uStack_c8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_d0);
            }
          }
          break;
        }
        piVar6 = (int *)((int)piVar6 + 1);
        iVar8 = (int)piVar13 - (int)piVar6;
        if (iVar8 < 5) break;
      } while( true );
    }
    export::_ZNSt3__29to_stringEi(auStack_ec,*(undefined4 *)(param1 + 0x2d4));
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_ec,0,0x13ccd9,6);
    uVar17 = *(uint *)(puVar7 + 1);
    puStack_e0 = (undefined8 *)*puVar7;
    uStack_dc = (uint)((ulonglong)*puVar7 >> 0x20);
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
    uStack_d8._3_1_ = (char)(uVar17 >> 0x18);
    iVar8 = CONCAT22(uStack_d8._3_1_ >> 7,(short)uStack_d8._3_1_);
    uStack_d8 = uVar17;
    if (10U - iVar8 < 5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&puStack_e0,10,iVar8 + -5,iVar8,iVar8,0,5,0x137d62);
    }
    else {
      *(undefined1 *)((int)&uStack_dc + iVar8) = uRam00137d66;
      *(undefined4 *)((int)&puStack_e0 + iVar8) = uRam00137d62;
      iVar14 = iVar8 + 5;
      if (-1 < (int)uStack_d8) {
        uStack_d8 = CONCAT13((char)(iVar8 + 5),(undefined3)uStack_d8) & 0x7fffffff;
        iVar14 = uStack_dc;
      }
      uStack_dc = iVar14;
      *(undefined1 *)((int)&uStack_dc + iVar8 + 1) = 0;
    }
    uStack_c8 = uStack_d8;
    uStack_d0 = CONCAT44(uStack_dc,puStack_e0);
    puStack_e0 = (undefined8 *)0x0;
    uStack_dc = 0;
    uStack_d8 = 0;
    unnamed_function_14053(&uStack_78,param1,&uStack_d0);
    if ((int)uStack_c8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d0);
    }
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769(puStack_e0);
    }
    if (cStack_e1 < '\0') {
      unnamed_function_14769(auStack_ec[0]);
    }
    iVar8 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_78);
    if (iVar8 == 0) {
      *(undefined4 *)(param1 + 0x2d4) = 1;
      puVar7 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar7 + 0xc) = 0;
      *puVar7 = CONCAT17((undefined1)uRam00137d62,uRam00137d5b);
      *(uint *)(puVar7 + 1) = CONCAT13(uRam00137d66,uRam00137d62._1_3_);
      uStack_dc = 0xc;
      uStack_d8 = -0x7ffffff0;
      puStack_e0 = puVar7;
      unnamed_function_14053(&uStack_d0,param1,&puStack_e0);
      if (uStack_70._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_78);
      }
      uStack_70 = CONCAT44(uStack_70._4_4_,uStack_c8);
      uStack_78 = uStack_d0;
      uStack_c8 = uStack_c8 & 0xffffff;
      uStack_d0 = uStack_d0 & 0xffffffffffffff00;
      unnamed_function_14769(puVar7);
    }
    iVar8 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_78);
    if (iVar8 != 0) {
      unnamed_function_744(*(undefined4 *)(param1 + 0x68),&uStack_78);
      puVar15 = (ulonglong *)(param1 + 0x1f8);
      cVar18 = uStack_70._3_1_;
      if (*(char *)(param1 + 0x204) == '\x01') {
        if (*(char *)(param1 + 0x203) < '\0') {
          sVar21 = (short)(uStack_78 >> 0x30);
          cVar20 = (char)(uStack_78 >> 0x28);
          cVar19 = (char)(uStack_78 >> 0x20);
          puVar7 = (undefined8 *)uStack_78;
          if (-1 < cVar18) {
            cVar20 = cVar18 >> 7;
            sVar21 = (short)(cVar18 >> 7);
            cVar19 = cVar18;
            puVar7 = &uStack_78;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar15,puVar7,CONCAT22(sVar21,CONCAT11(cVar20,cVar19)));
        }
        else if (cVar18 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar15,(undefined8 *)uStack_78,uStack_78._4_4_);
        }
        else {
          *(uint *)(param1 + 0x200) = (uint)uStack_70;
          *puVar15 = uStack_78;
        }
      }
      else {
        if (cVar18 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar15,(undefined8 *)uStack_78,uStack_78._4_4_);
        }
        else {
          *(uint *)(param1 + 0x200) = (uint)uStack_70;
          *puVar15 = uStack_78;
        }
        *(undefined1 *)(param1 + 0x204) = 1;
      }
    }
    *(int *)(param1 + 0x2d8) = *(int *)(param1 + 0x2d4);
    *(int *)(param1 + 0x2d4) = *(int *)(param1 + 0x2d4) + 1;
    if (uStack_70._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    if (cStack_b9 < '\0') {
      unnamed_function_14769(aiStack_c4[0]);
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piStack_7c[2];
      if ((iVar8 == 0) || (piStack_7c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piStack_84[2];
      if ((iVar8 == 0) || (piStack_84[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piStack_8c[2];
      if ((iVar8 == 0) || (piStack_8c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  unnamed_function_4442(auStack_28,(double)*(int *)(param1 + 0x2f0));
  iVar8 = unnamed_function_7010(auStack_28);
  if (iVar8 != 0) {
    uStack_2c = 7;
    uStack_30 = 0x166a6e;
    uStack_38 = 0x700166a6e;
    uVar9 = unnamed_function_7014(auStack_28,&uStack_38);
    iVar8 = unnamed_function_5749(uVar9);
    if (iVar8 == 0) {
      dVar2 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar2 = (double)lVar11;
    }
    uVar9 = unnamed_function_5280(dVar2);
    in_register_20000004 = (undefined4)((ulonglong)dVar2 >> 0x20);
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar9;
}



/* F14053   WASM index 14053  Address 0x8104ddac */

void unnamed_function_14053(int *param1,int param2,int *param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = (int)*(char *)(param2 + 0x157);
  iVar2 = *(int *)(param2 + 0x150);
  if (-1 < iVar7) {
    iVar2 = iVar7;
  }
  if (iVar2 == 0) {
    if (-1 < *(char *)((int)param3 + 0xb)) {
      param1[2] = param3[2];
      *(undefined8 *)param1 = *(undefined8 *)param3;
      return;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param3,param3[1]);
    return;
  }
  iVar8 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar8) {
    iVar3 = iVar8;
  }
  uVar4 = iVar3 + iVar2;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param3;
    piVar6 = *(int **)(param2 + 0x14c);
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar1 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (iVar2 != 0) {
      if (-1 < iVar7) {
        piVar6 = (int *)(param2 + 0x14c);
      }
      memory_copy(0,0,iVar2,piVar6,param1);
    }
    if (iVar3 != 0) {
      if (-1 < iVar8) {
        piVar5 = param3;
      }
      memory_copy(0,0,iVar3,piVar5,(int)param1 + iVar2);
    }
    *(undefined1 *)((int)param1 + iVar2 + iVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14054   WASM index 14054  Address 0x8104debf */

void unnamed_function_14054
               (int *param1,int param2,int param3,double param4,undefined4 param5,int *param6,
               undefined1 (*param7) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  longlong lVar14;
  double dVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  uint *puStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if ((param2 == 0) || (iVar16 = param1[10], *(int *)(iVar16 + 0x1c0) == 0)) {
    if (*(char *)(*(int *)(*param7 + 0xc) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(*param7 + 8) * 4))(CONCAT44(in_register_20000004,param7));
    }
  }
  else {
    piVar4 = (int *)export::_Znwm(0x120);
    *piVar4 = 0x1c1988;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar17 = piVar4 + 4;
    memory_fill(0,0x110,0,piVar17);
    piVar4[0xf] = 0x1743cc;
    piVar4[0xe] = 0x357c;
    piVar4[0xb] = 0x1743cc;
    piVar4[10] = 0x356f;
    piVar4[7] = 0x1743cc;
    piVar4[6] = 0x356f;
    *(undefined1 (*) [16])(piVar4 + 0x11) = ZEXT816(0);
    *(undefined1 *)(piVar4 + 0x15) = 0;
    *(undefined1 (*) [16])(piVar4 + 0x16) = ZEXT816(0);
    piVar4[0x40] = 0x1743cc;
    piVar4[0x3f] = 0x8a4;
    piVar4[0x3c] = 0x1743cc;
    piVar4[0x3b] = 0x1983;
    piVar4[0x37] = 1;
    piVar4[0x36] = 0x1743cc;
    piVar4[0x35] = 0x2188;
    piVar4[0x30] = 0;
    piVar4[0x31] = -0x40100000;
    piVar4[0x2e] = 0;
    piVar4[0x2f] = -0x40100000;
    piVar4[0x2d] = 0x1743cc;
    piVar4[0x2c] = 0x1d4;
    piVar4[0x29] = 0x1743cc;
    piVar4[0x28] = 0x8a4;
    piVar4[0x25] = 0x1743cc;
    piVar4[0x24] = 0x8a4;
    piVar4[0x21] = 0x1743cc;
    piVar4[0x20] = 0x8a4;
    piVar4[0x1d] = 0x1743cc;
    piVar4[0x1c] = 0x2189;
    *(undefined8 *)((int)piVar4 + 0x111) = 0;
    *(undefined1 (*) [16])(piVar4 + 0x41) = ZEXT816(0);
    iVar18 = param1[0x1a];
    piVar19 = (int *)param1[0x1b];
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    iVar20 = param1[0x10];
    piVar21 = (int *)param1[0x11];
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    piVar5 = (int *)export::_Znwm(0x10);
    piVar4[6] = 0x3850;
    iVar22 = piVar4[4];
    piVar4[4] = (int)piVar5;
    piVar5[3] = (int)piVar21;
    piVar5[2] = iVar20;
    piVar5[1] = (int)piVar19;
    *piVar5 = iVar18;
    iVar20 = piVar4[7];
    piVar4[7] = 0x1d6e50;
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar3 = CONCAT44(in_register_20000004,iVar22);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iVar20 = 0x49c;
    if (*(char *)(param2 + 8) == '\0') {
      iVar20 = 0x450;
    }
    iVar22 = *(int *)(param2 + iVar20);
    piVar5 = (int *)((int *)(param2 + iVar20))[1];
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    piVar6 = (int *)export::_Znwm(8);
    piVar4[0x35] = 0x3851;
    iVar20 = piVar4[0x33];
    piVar4[0x33] = (int)piVar6;
    piVar6[1] = (int)piVar19;
    *piVar6 = iVar18;
    iVar23 = piVar4[0x36];
    piVar4[0x36] = 0x1d6e60;
    if (*(uint *)(iVar23 + 4) != 0) {
      uVar3 = CONCAT44(in_register_20000004,iVar20);
      (**(code **)((ulonglong)*(uint *)(iVar23 + 4) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar4[0x37] = param1[0xb6];
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    piVar6 = (int *)export::_Znwm(8);
    piVar4[0x3b] = 0x3852;
    iVar20 = piVar4[0x39];
    piVar4[0x39] = (int)piVar6;
    piVar6[1] = (int)piVar19;
    *piVar6 = iVar18;
    iVar23 = piVar4[0x3c];
    piVar4[0x3c] = 0x1d6e70;
    if (*(uint *)(iVar23 + 4) != 0) {
      uVar3 = CONCAT44(in_register_20000004,iVar20);
      (**(code **)((ulonglong)*(uint *)(iVar23 + 4) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iStack_1c = param1[0x127];
    piStack_18 = (int *)param1[0x128];
    if (piStack_18 != (int *)0x0) {
      *(int *)((int)piStack_18 + 4) = *(int *)((int)piStack_18 + 4) + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    uVar13 = uRam001d41ac;
    piStack_20 = param1;
    puStack_14 = (uint *)iVar18;
    piStack_10 = piVar19;
    uVar7 = unnamed_function_14745(uRam001d41ac);
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar7 < 0xb) {
      uStack_24 = CONCAT13((char)uVar7,(undefined3)uStack_24);
      ppppuVar8 = &pppuStack_2c;
    }
    else {
      ppppuVar8 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_2c = ppppuVar8;
      uStack_28 = uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,uVar13,ppppuVar8);
    }
    *(undefined1 *)(uVar7 + (int)ppppuVar8) = 0;
    unnamed_function_14053(&uStack_c,param1,&pppuStack_2c);
    auVar2._4_4_ = uStack_c;
    auVar2._0_4_ = piStack_10;
    auVar2._8_4_ = uStack_8;
    auVar2._12_4_ = iStack_4;
    iStack_4 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uVar3 = CONCAT44(in_register_20000004,0x20);
    pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar9[1] = auVar2;
    piVar4[0x3f] = 0x3853;
    auVar1._4_4_ = iStack_1c;
    auVar1._0_4_ = piStack_20;
    auVar1._8_4_ = piStack_18;
    auVar1._12_4_ = puStack_14;
    *pauVar9 = auVar1;
    iVar18 = piVar4[0x3d];
    piVar4[0x3d] = (int)pauVar9;
    iVar20 = piVar4[0x40];
    piVar4[0x40] = 0x1d6e80;
    iStack_1c = 0;
    piStack_18 = (int *)0x0;
    puStack_14 = (uint *)0x0;
    piStack_10 = (int *)0x0;
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar18);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar3);
      if (iStack_4 < 0) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uStack_c);
        unnamed_function_14769(uStack_c);
      }
    }
    piVar6 = piStack_10;
    if ((piStack_10 != (int *)0x0) &&
       (iVar18 = piStack_10[1], piStack_10[1] = iVar18 + -1, iVar18 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_10);
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(uVar3);
      iVar18 = piVar6[2];
      if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = piStack_18;
    if ((piStack_18 != (int *)0x0) &&
       (iVar18 = piStack_18[1], piStack_18[1] = iVar18 + -1, iVar18 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_18);
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(uVar3);
      iVar18 = piVar6[2];
      if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
      }
    }
    if (uStack_24 < 0) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),pppuStack_2c);
      unnamed_function_14769(pppuStack_2c);
    }
    uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(double *)(piVar4 + 0x44) = param4;
    *(undefined1 *)(piVar4 + 0x46) = (undefined1)param5;
    if ((param6 != (int *)0x0) && (param6[1] != 0)) {
      iVar18 = param6[1] << 4;
      piVar6 = (int *)*param6;
      do {
        iVar20 = *piVar6;
        iVar23 = 0x49c;
        if (*(char *)(iVar20 + 8) == '\0') {
          iVar23 = 0x450;
        }
        iVar24 = *(int *)(iVar20 + iVar23);
        piVar11 = (int *)((int *)(iVar20 + iVar23))[1];
        if (piVar11 == (int *)0x0) {
          piStack_10 = (int *)*(undefined8 *)(piVar6 + 2);
          uStack_c = (undefined4)((ulonglong)*(undefined8 *)(piVar6 + 2) >> 0x20);
        }
        else {
          piVar11[1] = piVar11[1] + 1;
          puStack_14 = (uint *)0x1743cc;
          piStack_18 = (int *)0x2186;
          piStack_10 = (int *)*(undefined8 *)(piVar6 + 2);
          uStack_c = (undefined4)((ulonglong)*(undefined8 *)(piVar6 + 2) >> 0x20);
          piVar11[1] = piVar11[1] + 1;
        }
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0xc);
        piStack_20 = (int *)export::_Znwm(0xc);
        piStack_20[2] = (int)piVar11;
        piStack_20[1] = iVar24;
        *piStack_20 = iVar20;
        piStack_18 = (int *)0x3854;
        puStack_14 = (uint *)0x1d6e90;
        if (uRam001743d0 != 0) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),&uStack_50);
          (**(code **)((ulonglong)uRam001743d0 * 4))(uVar3);
        }
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
        if (piVar4[0x42] == piVar4[0x43]) {
          uVar3 = CONCAT44(uVar13,piVar4 + 0x41);
          puVar10 = (undefined8 *)unnamed_function_13303(piVar4 + 0x41,&piStack_20);
        }
        else {
          puVar10 = (undefined8 *)(piVar4[0x41] + piVar4[0x42] * 0x18);
          *puVar10 = CONCAT44(iStack_1c,piStack_20);
          *(int **)(puVar10 + 1) = piStack_18;
          *(uint **)((int)puVar10 + 0xc) = puStack_14;
          if (*puStack_14 != 0) {
            uVar3 = CONCAT44(uVar13,piStack_20);
            uVar13 = (**(code **)((ulonglong)*puStack_14 * 4))(uVar3);
            *(undefined4 *)puVar10 = uVar13;
          }
          puVar10[2] = CONCAT44(uStack_c,piStack_10);
          puVar10 = puVar10 + 3;
        }
        piVar4[0x42] = ((int)puVar10 - piVar4[0x41]) / 0x18;
        if (puStack_14[1] != 0) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_20);
          (**(code **)((ulonglong)puStack_14[1] * 4))(uVar3);
        }
        if ((piVar11 != (int *)0x0) && (iVar20 = piVar11[1], piVar11[1] = iVar20 + -1, iVar20 == 0))
        {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
          }
        }
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
        piVar6 = piVar6 + 4;
        iVar18 = iVar18 + -0x10;
      } while (iVar18 != 0);
    }
    piVar6 = (int *)export::_Znwm(0x30);
    *(undefined1 *)(piVar6 + 10) = 0;
    *(undefined1 *)(piVar6 + 4) = 0;
    *piVar6 = 0x1d4fac;
    piVar6[1] = 0;
    piVar6[2] = 0;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    piVar6[1] = piVar6[1] + 1;
    piVar11 = (int *)export::_Znwm(0x14);
    piVar4[10] = 0x3855;
    iVar18 = piVar4[8];
    piVar4[8] = (int)piVar11;
    piVar11[4] = (int)piVar6;
    piVar11[3] = (int)(piVar6 + 4);
    piVar11[2] = (int)piVar5;
    piVar11[1] = iVar22;
    *piVar11 = param2;
    iVar20 = piVar4[0xb];
    piVar4[0xb] = 0x1d6ea0;
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar3 = CONCAT44(uVar13,iVar18);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar4[0xe] = 0x3856;
    iVar18 = piVar4[0xc];
    piVar4[0xc] = iVar16;
    iVar20 = piVar4[0xf];
    piVar4[0xf] = 0x1d6eb0;
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar3 = CONCAT44(uVar13,iVar18);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar4[0x11] = 0;
    *(undefined1 *)(piVar4 + 0x10) = 1;
    iVar18 = param1[0x10];
    piVar11 = (int *)param1[0x11];
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    piVar12 = (int *)export::_Znwm(0x14);
    piVar4[0x1c] = 0x3857;
    iVar20 = piVar4[0x1a];
    piVar4[0x1a] = (int)piVar12;
    piVar12[4] = (int)piVar11;
    piVar12[3] = iVar18;
    piVar12[2] = (int)piVar5;
    piVar12[1] = iVar22;
    *piVar12 = param2;
    iVar18 = piVar4[0x1d];
    piVar4[0x1d] = 0x1d6ec0;
    if (*(uint *)(iVar18 + 4) != 0) {
      uVar3 = CONCAT44(uVar13,iVar20);
      (**(code **)((ulonglong)*(uint *)(iVar18 + 4) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    piVar12 = (int *)export::_Znwm(0xc);
    piVar4[0x2c] = 0x3858;
    iVar18 = piVar4[0x2a];
    piVar4[0x2a] = (int)piVar12;
    piVar12[2] = (int)piVar5;
    piVar12[1] = iVar22;
    *piVar12 = param2;
    iVar20 = piVar4[0x2d];
    piVar4[0x2d] = 0x1d6ed0;
    if (*(uint *)(iVar20 + 4) != 0) {
      uVar3 = CONCAT44(uVar13,iVar18);
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (*(int *)(iVar16 + 0x184) == 0) {
      dVar15 = -1.0;
    }
    else {
      iVar18 = unnamed_function_13804(*(int *)(iVar16 + 0x184),(longlong)param1[1]);
      dVar15 = (double)iVar18;
    }
    *(double *)(piVar4 + 0x2e) = dVar15;
    if (*(char *)(param2 + 8) == '\x01') {
      if (*(int *)(iVar16 + 0x184) == 0) {
        dVar15 = -1.0;
      }
      else {
        iVar18 = unnamed_function_13804(*(int *)(iVar16 + 0x184),(longlong)*(int *)(param2 + 4));
        dVar15 = (double)iVar18;
      }
    }
    else {
      iVar18 = unnamed_function_7010(param2 + 0x18);
      if (iVar18 == 0) {
        dVar15 = -1.0;
      }
      else {
        uStack_30 = 5;
        uStack_34 = 0x143d1f;
        uStack_48 = 0x500143d1f;
        uVar13 = unnamed_function_7014(param2 + 0x18,&uStack_48);
        iVar18 = unnamed_function_5749(uVar13);
        if (iVar18 == 0) {
          dVar15 = unnamed_function_5753(uVar13);
        }
        else {
          lVar14 = unnamed_function_5751(uVar13);
          dVar15 = (double)lVar14;
        }
        iVar18 = unnamed_function_5280(dVar15);
        uVar13 = (undefined4)((ulonglong)dVar15 >> 0x20);
        dVar15 = (double)iVar18;
      }
    }
    *(double *)(piVar4 + 0x30) = dVar15;
    uVar25 = 0x147cd5;
    if (*(char *)(param2 + 8) == '\0') {
      uVar25 = 0x147c10;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (piVar4 + 0x17,uVar25);
    piVar4[0x24] = 0;
    iVar18 = piVar4[0x25];
    piVar4[0x25] = 0x1743cc;
    if (*(uint *)(iVar18 + 4) != 0) {
      uVar3 = CONCAT44(uVar13,piVar4[0x22]);
      (**(code **)((ulonglong)*(uint *)(iVar18 + 4) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    *(undefined1 (*) [16])(piVar4 + 0x22) = *param7;
    *(undefined4 *)(*param7 + 8) = 0;
    *(undefined4 *)(*param7 + 0xc) = 0x1743cc;
    uVar25 = *(undefined4 *)(iVar16 + 0x1c0);
    piVar4[1] = piVar4[1] + 1;
    uStack_50 = CONCAT44(piVar4,piVar17);
    piStack_3c = piVar17;
    piStack_38 = piVar4;
    unnamed_function_13075(uVar25,(double)param3,&uStack_50);
    if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
      uVar3 = CONCAT44(uVar13,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar16 = piVar11[2];
      if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44(uVar13,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar16 = piVar6[1];
    piVar6[1] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar3 = CONCAT44(uVar13,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar16 = piVar6[2];
      if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44(uVar13,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar5 != (int *)0x0) && (iVar16 = piVar5[1], piVar5[1] = iVar16 + -1, iVar16 == 0)) {
      uVar3 = CONCAT44(uVar13,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar16 = piVar5[2];
      if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44(uVar13,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar3);
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar21 != (int *)0x0) && (iVar16 = piVar21[1], piVar21[1] = iVar16 + -1, iVar16 == 0)) {
      uVar3 = CONCAT44(uVar13,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar16 = piVar21[2];
      if ((iVar16 == 0) || (piVar21[2] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44(uVar13,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar19 != (int *)0x0) && (iVar16 = piVar19[1], piVar19[1] = iVar16 + -1, iVar16 == 0)) {
      uVar3 = CONCAT44(uVar13,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar3);
      uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar16 = piVar19[2];
      if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44(uVar13,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar3);
        uVar13 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar16 = piVar4[1];
    piVar4[1] = iVar16 + -1;
    if (iVar16 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(CONCAT44(uVar13,piVar4));
      iVar16 = piVar4[2];
      if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F14055   WASM index 14055  Address 0x8104eb88 */

void unnamed_function_14055(undefined8 *param1,int *param2,int param3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uStack_8;
  
  piVar1 = (int *)*param2;
  if (param3 == 0) {
    *(undefined1 *)(param1 + 3) = 1;
    iVar3 = piVar1[2];
    param1[2] = *(undefined8 *)(iVar3 + 0x40);
    *param1 = *(undefined8 *)(iVar3 + 0x30);
    param1[1] = *(double *)(iVar3 + 0x38) + 0.8;
    return;
  }
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    uStack_8 = 0;
  }
  else {
    unnamed_function_748(&uStack_8,iVar3,param3);
    if ((int)uStack_8 != 0) {
      unnamed_function_6803((int)uStack_8,1,0);
      unnamed_function_6813(param1,(int)uStack_8);
      uVar2 = 1;
      goto code_r0x8104ebf5;
    }
  }
  *(undefined1 *)param1 = 0;
  uVar2 = 0;
code_r0x8104ebf5:
  *(undefined1 *)(param1 + 3) = uVar2;
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14056   WASM index 14056  Address 0x8104ec8b */

void unnamed_function_14056(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  
  iVar1 = *(int *)*param2;
  if (iVar1 == 0) {
    *param1 = 0;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x344);
    iVar1 = *(int *)(iVar1 + 0x348);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F14057   WASM index 14057  Address 0x8104ecd0 */

void unnamed_function_14057(undefined4 *param1,undefined4 param2)

{
  if (*(int *)*param1 != 0) {
    unnamed_function_578(*(int *)*param1,param2);
  }
  return;
}



/* F14058   WASM index 14058  Address 0x8104ece8 */

void unnamed_function_14058(int *param1)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  undefined4 param1_00;
  double dVar10;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar8 = (int *)*param1;
  if (piVar8[3] != 0) {
    iVar9 = *piVar8;
    iVar2 = unnamed_function_13053(piVar8[3],piVar8 + 5);
    if ((iVar2 != 0) && (*(char *)piVar8[1] == '\x01')) {
      dVar6 = export::_6ff06950();
      if ((*(char *)(iVar9 + 0x164) == '\x01') && (0.15 < dVar6 - *(double *)(iVar9 + 0x2e0))) {
        unnamed_function_4442(auStack_28,(double)*(int *)(iVar9 + 0x2f0));
        uVar5 = uRam001d41b0;
        param1_00 = *(undefined4 *)(iVar9 + 0x78);
        uVar3 = unnamed_function_14745(uRam001d41b0);
        if (0x7fffffee < uVar3) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar3 < 0xb) {
          uStack_2c = CONCAT13((char)uVar3,(undefined3)uStack_2c);
          ppppuVar4 = &pppuStack_34;
        }
        else {
          ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          uStack_2c = (uVar3 & 0x7ffffff0) + 0x80000010;
          pppuStack_34 = ppppuVar4;
          uStack_30 = uVar3;
        }
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,uVar5,ppppuVar4);
        }
        *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
        iVar2 = unnamed_function_7010(auStack_28);
        if (iVar2 == 0) {
          dVar10 = 0.0;
        }
        else {
          uStack_38 = 9;
          uStack_3c = 0x14362a;
          uStack_48 = 0x90014362a;
          uVar5 = unnamed_function_7014(auStack_28,&uStack_48);
          iVar2 = unnamed_function_5749(uVar5);
          if (iVar2 == 0) {
            dVar10 = unnamed_function_5753(uVar5);
          }
          else {
            lVar7 = unnamed_function_5751(uVar5);
            dVar10 = (double)lVar7;
          }
          iVar2 = unnamed_function_5280(dVar10);
          in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
          dVar10 = (double)iVar2 * 0.1;
        }
        unnamed_function_14028(param1_00,&pppuStack_34,dVar10,0);
        if (uStack_2c < 0) {
          unnamed_function_14769(pppuStack_34);
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar2 = piStack_4[2];
          if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar2 = piStack_c[2];
          if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_14));
          iVar2 = piStack_14[2];
          if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
      }
      *(double *)(iVar9 + 0x2e8) = dVar6;
    }
  }
  return;
}



/* F14059   WASM index 14059  Address 0x8104ef82 */

void unnamed_function_14059(undefined1 (*param1) [16],int *param2)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  bVar1 = *(char *)((undefined4 *)*param2)[1] == '\0';
  if (bVar1) {
    (*param1)[0] = 0;
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    piVar2 = *(int **)*param2;
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0xc) * 4))(piVar2,auStack_18);
    *(undefined8 *)param1[1] = uStack_8;
    *param1 = auStack_18;
  }
  param1[1][8] = !bVar1;
  return;
}



/* F14060   WASM index 14060  Address 0x8104f00b */

void unnamed_function_14060(undefined1 (*param1) [16],int *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puVar4 = (undefined4 *)*param2;
  if (*(char *)puVar4[1] == '\0') {
    pauVar7 = (undefined1 (*) [16])puVar4[3];
    *param1 = *pauVar7;
    param1[1] = pauVar7[1];
    return;
  }
  uStack_8 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  piVar5 = (int *)*puVar4;
  if (param3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0xc) * 4))(piVar5,&uStack_18);
  }
  else {
    iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5,param3,&uStack_18);
    if (iVar3 == 0) {
      (*param1)[0] = 0;
      uVar6 = 0;
      goto code_r0x8104f0f2;
    }
  }
  puVar8 = (undefined8 *)puVar4[3];
  *puVar8 = uStack_18;
  auVar2._8_8_ = uStack_8;
  auVar2._0_8_ = uStack_10;
  *(undefined1 (*) [16])(puVar8 + 1) = auVar2;
  if (*(char *)(puVar8 + 3) == '\0') {
    *(undefined1 *)(puVar8 + 3) = 1;
  }
  *(undefined8 *)param1[1] = uStack_8;
  auVar1._8_8_ = uStack_10;
  auVar1._0_8_ = uStack_18;
  *param1 = auVar1;
  uVar6 = 1;
code_r0x8104f0f2:
  param1[1][8] = uVar6;
  return;
}



/* F14061   WASM index 14061  Address 0x8104f100 */

void unnamed_function_14061(int *param1,undefined4 param2,undefined4 param3,double param4)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)*param1;
  if (*(char *)piVar1[1] == '\x01') {
    iStack_2c = *piVar1;
    if (*(char *)(iStack_2c + 8) == '\x01') {
      iVar2 = *(int *)(*(int *)(iStack_2c + 0x28) + 0x1c4);
      if (iVar2 != 0) {
        iStack_20 = 0x1d6ee0;
        uStack_24 = 0x3859;
        uStack_30 = *(undefined4 *)(iStack_2c + 0x68);
        uStack_18 = *(undefined8 *)(*(int *)(iStack_2c + 0x40) + 0x30);
        auStack_10 = *(undefined1 (*) [16])(*(int *)(iStack_2c + 0x40) + 0x38);
        unnamed_function_13455(iVar2,&uStack_30,param2);
        if (*(uint *)(iStack_20 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(iStack_2c);
        }
      }
    }
    else {
      iVar2 = piVar1[3];
      piStack_28 = (int *)piVar1[4];
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      uStack_30 = 2;
      if (iVar2 == 0) {
        uStack_30 = 0;
      }
      param1_00 = iStack_2c;
      iStack_2c = iVar2;
      unnamed_function_13935(param1_00,param2,param3,&uStack_30,param4);
      piVar1 = piStack_28;
      if ((piStack_28 != (int *)0x0) &&
         (iVar2 = piStack_28[1], piStack_28[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F14062   WASM index 14062  Address 0x8104f240 */

uint unnamed_function_14062(int *param1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((*(char *)((int *)*param1)[1] == '\x01') &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 8) == '\0')) {
    uVar2 = (uint)*(byte *)(iVar1 + 0x299);
  }
  return uVar2 & 1;
}



/* F14063   WASM index 14063  Address 0x8104f274 */

uint unnamed_function_14063(int param1,int *param2,undefined1 (*param3) [16])

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  uVar3 = 0;
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar1 = param2[1];
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 != 0) {
    if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && (iVar1 == 4)) {
      piVar2 = (int *)*param2;
      if (-1 < iVar4) {
        piVar2 = param2;
      }
      if (*piVar2 == 0x6c6c756e) {
        return 0;
      }
    }
    if (*(int *)(param1 + 0x68) != 0) {
      unnamed_function_748(&iStack_8,*(int *)(param1 + 0x68),param2);
      iVar1 = iStack_8;
      if (iStack_8 != 0) {
        unnamed_function_6803(iStack_8,1,0);
        unnamed_function_6813(auStack_20,iStack_8);
        *(undefined8 *)param3[1] = uStack_10;
        *param3 = auStack_20;
      }
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      uVar3 = (uint)(iVar1 != 0);
    }
  }
  return uVar3;
}



/* F14064   WASM index 14064  Address 0x8104f36c */

undefined8 * unnamed_function_14064(int param1,undefined8 *param2)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 0x40);
  param2[2] = *(undefined8 *)(iVar1 + 0x40);
  *param2 = *(undefined8 *)(iVar1 + 0x30);
  param2[1] = *(double *)(iVar1 + 0x38) + 0.8;
  return param2;
}



/* F14065   WASM index 14065  Address 0x8104f39f */

void unnamed_function_14065(int param1,undefined4 param2)

{
  int param1_00;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param1_00 = *(int *)(*(int *)(param1 + 0x28) + 0x1c4);
  if (param1_00 != 0) {
    iStack_20 = 0x1d6ee0;
    uStack_24 = 0x3859;
    uStack_30 = *(undefined4 *)(param1 + 0x68);
    uStack_18 = *(undefined8 *)(*(int *)(param1 + 0x40) + 0x30);
    auStack_10 = *(undefined1 (*) [16])(*(int *)(param1 + 0x40) + 0x38);
    iStack_2c = param1;
    unnamed_function_13455(param1_00,&uStack_30,param2);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(iStack_2c);
    }
  }
  return;
}



/* F14066   WASM index 14066  Address 0x8104f425 */

void unnamed_function_14066(int param1,double param2,double param3,double param4,double param5)

{
  int iVar1;
  double dVar2;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined2 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_1c;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((*(char *)(param1 + 0x164) == '\x01') && ((*(byte *)(param1 + 0x2d1) & 1) == 0)) {
    uStack_8 = CONCAT13(9,(undefined3)uStack_8);
    uStack_10 = uRam0013960a;
    uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam00139612) & 0xffff00ff;
    iVar1 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_10);
    if (iVar1 == 0) {
      cStack_11 = '\x03';
      uStack_1c = (uint)CONCAT12(uRam00144cc7,uRam00144cc5);
      unnamed_function_14067(&uStack_58,param1,&uStack_1c);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      uStack_8 = (uint)uStack_50;
      uStack_10 = CONCAT71(uStack_57,uStack_58);
      uStack_50._0_4_ = (uint)(uint3)uStack_50;
      uStack_58 = 0;
      if (cStack_11 < '\0') {
        unnamed_function_14769(uStack_1c);
      }
    }
    iVar1 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),&uStack_10);
    if (iVar1 != 0) {
      dVar2 = import::h::now();
      *(undefined1 *)(param1 + 0x300) = 0;
      *(double *)(param1 + 0x2f8) = dVar2 + 5000.0;
      uStack_38 = 0;
      uStack_50 = 0;
      uStack_58 = 0;
      auStack_30 = ZEXT216(0);
      uStack_40 = 0x3fe199999999999a;
      uStack_48 = 1;
      unnamed_function_732(*(undefined4 *)(param1 + 0x68),&uStack_10,&uStack_58);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if ((((*(char *)(param1 + 0x2d1) == '\0') &&
       (dVar2 = unnamed_function_1577(param2,param3), 0.0 < param5)) && (0.0 < param4)) &&
     (0.0001 < dVar2)) {
    *(double *)(param1 + 0x298) = param4;
    *(double *)(param1 + 0x290) = param5;
    *(undefined8 *)(param1 + 0x288) = 0;
    *(double *)(param1 + 0x2a8) = param3 / dVar2;
    *(double *)(param1 + 0x2a0) = param2 / dVar2;
    if (*(char *)(param1 + 0x278) == '\x01') {
      *(undefined1 *)(param1 + 0x278) = 0;
    }
    *(undefined1 *)(param1 + 0x2d0) = 0;
    *(undefined8 *)(param1 + 0x280) = 0;
    *(undefined8 *)(param1 + 0x2c8) = 0;
    *(undefined8 *)(param1 + 0x20c) = 0;
    *(undefined1 (*) [16])(param1 + 0x214) = ZEXT216(0);
    *(undefined1 (*) [16])(param1 + 0x224) = ZEXT216(0);
    *(undefined8 *)(param1 + 0x231) = 0;
    *(undefined8 *)(param1 + 0x240) = 0;
    *(undefined1 (*) [16])(param1 + 0x248) = ZEXT216(0);
  }
  return;
}



/* F14067   WASM index 14067  Address 0x8104f6b8 */

void unnamed_function_14067(longlong *param1,int param2,longlong *param3)

{
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *******pppppppuVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 param1_00;
  longlong *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  undefined4 ******ppppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (0 < *(int *)(param2 + 0x3c0)) {
    unnamed_function_14347(&uStack_10,*(int *)(param2 + 0x3c0));
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    plVar6 = *(longlong **)param3;
    uVar13 = (uint)*(char *)((int)param3 + 0xb);
    plVar18 = plVar6;
    if (-1 < (int)uVar13) {
      plVar18 = param3;
    }
    uVar7 = *(uint *)((int)param3 + 4);
    if (-1 < (int)uVar13) {
      uVar7 = uVar13;
    }
    puVar3 = (undefined8 *)uStack_10;
    if (uVar7 == 3) {
      if ((short)*plVar18 == 0x7572 && *(char *)((int)plVar18 + 2) == 'n') goto code_r0x8104f7a0;
      goto code_r0x8104fa1c;
    }
    if (uVar7 == 4) {
code_r0x8104f86c:
      if (4 < uVar7) {
        plVar6 = (longlong *)((int)plVar18 + 5);
        goto code_r0x8104f879;
      }
code_r0x8104f9da:
      if (uVar7 == 4) {
        if ((int)*plVar18 != 0x706d756a) {
code_r0x8104fa1c:
          iVar4 = unnamed_function_677(param3,0x1461e5);
          if ((iVar4 == 0) && (iVar4 = unnamed_function_677(param3,0x139746), iVar4 == 0))
          goto code_r0x8104fb32;
        }
      }
      else if (((uVar7 == 5) || (uVar7 == 6)) ||
              ((uVar7 == 7 ||
               (((uVar7 == 8 || (uVar7 != 9)) ||
                (*plVar18 != 0x72617473706d756a || (char)plVar18[1] != 't'))))))
      goto code_r0x8104fa1c;
      iVar16 = (int)*(char *)((int)param3 + 0xb);
      iVar4 = *(int *)((int)param3 + 4);
      if (-1 < iVar16) {
        iVar4 = iVar16;
      }
      iVar17 = (int)uStack_8._3_1_;
      iVar15 = uStack_10._4_4_;
      if (-1 < iVar17) {
        iVar15 = iVar17;
      }
      uVar13 = iVar4 + iVar15;
      if (0x7fffffee < uVar13) goto code_r0x8104ff15;
      plVar18 = *(longlong **)param3;
      puVar3 = (undefined8 *)uStack_10;
      if (uVar13 < 0xb) {
        uStack_14 = CONCAT13((char)uVar13,(undefined3)uStack_14);
        pppppppuVar5 = &ppppppuStack_1c;
      }
      else {
        pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar13 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_1c = pppppppuVar5;
        uStack_18 = uVar13;
      }
      if (iVar15 != 0) {
        if (-1 < iVar17) {
          puVar3 = &uStack_10;
        }
        memory_copy(0,0,iVar15,puVar3,pppppppuVar5);
      }
      if (iVar4 != 0) {
        if (-1 < iVar16) {
          plVar18 = param3;
        }
        memory_copy(0,0,iVar4,plVar18,(int)pppppppuVar5 + iVar15);
      }
      *(undefined1 *)((int)pppppppuVar5 + iVar15 + iVar4) = 0;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769((int)*param1);
      }
      *(int *)(param1 + 1) = uStack_14;
      *param1 = CONCAT44(uStack_18,ppppppuStack_1c);
    }
    else {
      if (uVar7 != 5) {
        if ((uVar7 == 6) || (uVar7 != 7)) goto code_r0x8104f86c;
        if ((int)*plVar18 == 0x626e7572 && *(int *)((int)plVar18 + 3) == 0x6b636162)
        goto code_r0x8104f7a0;
        plVar18 = plVar6;
        if (-1 < (int)uVar13) {
          plVar18 = param3;
        }
        plVar6 = (longlong *)((int)plVar18 + 5);
code_r0x8104f879:
        plVar14 = (longlong *)((int)plVar18 + 4);
        if (plVar6 != plVar14) {
          plVar9 = (longlong *)((int)plVar6 + -5);
          do {
            for (; plVar10 = (longlong *)((int)plVar9 + 4), *(char *)plVar10 == 'd';
                plVar9 = (longlong *)((int)plVar9 + -1)) {
              if ((((*(char *)((int)plVar9 + 3) == 'n') && (*(char *)((int)plVar9 + 2) == 'a')) &&
                  (*(char *)((int)plVar9 + 1) == 't')) && ((char)*plVar9 == 's')) {
                if ((plVar9 != plVar6) && (plVar18 == plVar9)) {
                  iVar16 = (int)uStack_8._3_1_;
                  iVar4 = uStack_10._4_4_;
                  if (-1 < iVar16) {
                    iVar4 = iVar16;
                  }
                  uVar13 = iVar4 + 6;
                  if (0x7fffffee < uVar13) goto code_r0x8104ff15;
                  if (uVar13 < 0xb) {
                    uStack_14 = CONCAT13((char)uVar13,(undefined3)uStack_14);
                    pppppppuVar5 = &ppppppuStack_1c;
                  }
                  else {
                    pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                    uStack_14 = (uVar13 & 0x7ffffff0) + 0x80000010;
                    ppppppuStack_1c = pppppppuVar5;
                    uStack_18 = uVar13;
                  }
                  if (iVar4 != 0) {
                    if (-1 < iVar16) {
                      puVar3 = &uStack_10;
                    }
                    memory_copy(0,0,iVar4,puVar3,pppppppuVar5);
                  }
                  puVar11 = (undefined4 *)((int)pppppppuVar5 + iVar4);
                  *(undefined1 *)((int)puVar11 + 6) = 0;
                  *(undefined2 *)(puVar11 + 1) = uRam00166bd8;
                  *puVar11 = uRam00166bd4;
                  *param1 = CONCAT44(uStack_18,ppppppuStack_1c);
                  *(int *)(param1 + 1) = uStack_14;
                  goto code_r0x8104fb32;
                }
                goto code_r0x8104f9da;
              }
              if (plVar10 == plVar14) goto code_r0x8104f9da;
            }
            plVar9 = (longlong *)((int)plVar9 + -1);
          } while (plVar10 != plVar14);
        }
        goto code_r0x8104f9da;
      }
      if ((int)*plVar18 != 0x65766e69 || *(char *)((int)plVar18 + 4) != 'n') {
        plVar6 = (longlong *)((int)plVar18 + 5);
        goto code_r0x8104f879;
      }
code_r0x8104f7a0:
      iVar16 = (int)uStack_8._3_1_;
      iVar4 = uStack_10._4_4_;
      if (-1 < iVar16) {
        iVar4 = iVar16;
      }
      uVar8 = uVar7 + iVar4;
      if (0x7fffffee < uVar8) goto code_r0x8104ff15;
      if (uVar8 < 0xb) {
        uStack_14 = CONCAT13((char)uVar8,(undefined3)uStack_14);
        pppppppuVar5 = &ppppppuStack_1c;
      }
      else {
        pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar8 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_1c = pppppppuVar5;
        uStack_18 = uVar8;
      }
      if (iVar4 != 0) {
        if (-1 < iVar16) {
          puVar3 = &uStack_10;
        }
        memory_copy(0,0,iVar4,puVar3,pppppppuVar5);
      }
      if (uVar7 != 0) {
        if (-1 < (int)uVar13) {
          plVar6 = param3;
        }
        memory_copy(0,0,uVar7,plVar6,(int)pppppppuVar5 + iVar4);
      }
      *(undefined1 *)((int)pppppppuVar5 + iVar4 + uVar7) = 0;
      *param1 = CONCAT44(uStack_18,ppppppuStack_1c);
      *(int *)(param1 + 1) = uStack_14;
    }
code_r0x8104fb32:
    bVar1 = false;
    cVar2 = *(char *)((int)param1 + 0xb);
    iVar4 = *(int *)((int)param1 + 4);
    if (-1 < cVar2) {
      iVar4 = (int)cVar2;
    }
    if (iVar4 == 0) {
code_r0x8104fb60:
      bVar1 = true;
      if (cVar2 < '\0') {
        unnamed_function_14769((int)*param1);
      }
    }
    else {
      iVar4 = unnamed_function_739(*(undefined4 *)(param2 + 0x68),param1);
      if (iVar4 == 0) {
        cVar2 = *(char *)((int)param1 + 0xb);
        goto code_r0x8104fb60;
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (!bVar1) {
      return;
    }
  }
  iVar16 = (int)*(char *)(param2 + 0x14b);
  iVar4 = *(int *)(param2 + 0x144);
  if (-1 < iVar16) {
    iVar4 = iVar16;
  }
  if (iVar4 == 0) {
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*param3,*(int *)((int)param3 + 4));
    }
    else {
      uStack_8 = (int)param3[1];
      uStack_10 = *param3;
    }
  }
  else {
    iVar17 = (int)*(char *)((int)param3 + 0xb);
    iVar15 = *(int *)((int)param3 + 4);
    if (-1 < iVar17) {
      iVar15 = iVar17;
    }
    uVar13 = iVar15 + iVar4;
    if (0x7fffffee < uVar13) goto code_r0x8104ff15;
    plVar18 = *(longlong **)param3;
    piVar12 = *(int **)(param2 + 0x140);
    if (uVar13 < 0xb) {
      uStack_8 = CONCAT13((char)uVar13,(undefined3)uStack_8);
      puVar3 = &uStack_10;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar13,puVar3);
    }
    if (iVar4 != 0) {
      if (-1 < iVar16) {
        piVar12 = (int *)(param2 + 0x140);
      }
      memory_copy(0,0,iVar4,piVar12,puVar3);
    }
    if (iVar15 != 0) {
      if (-1 < iVar17) {
        plVar18 = param3;
      }
      memory_copy(0,0,iVar15,plVar18,(int)puVar3 + iVar4);
    }
    *(undefined1 *)((int)puVar3 + iVar4 + iVar15) = 0;
  }
  iVar4 = unnamed_function_739(*(undefined4 *)(param2 + 0x68),&uStack_10);
  if (iVar4 == 0) {
    iVar16 = (int)*(char *)(param2 + 0x163);
    iVar4 = *(int *)(param2 + 0x15c);
    if (-1 < iVar16) {
      iVar4 = iVar16;
    }
    if (iVar4 != 0) {
      iVar17 = (int)*(char *)((int)param3 + 0xb);
      iVar15 = *(int *)((int)param3 + 4);
      if (-1 < iVar17) {
        iVar15 = iVar17;
      }
      uVar13 = iVar15 + iVar4;
      if (0x7fffffee < uVar13) {
code_r0x8104ff15:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      param1_00 = *(undefined4 *)(param2 + 0x68);
      plVar18 = *(longlong **)param3;
      iVar19 = *(int *)(param2 + 0x158);
      if (uVar13 < 0xb) {
        uStack_14 = CONCAT13((char)uVar13,(undefined3)uStack_14);
        pppppppuVar5 = &ppppppuStack_1c;
      }
      else {
        pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar13 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_1c = pppppppuVar5;
        uStack_18 = uVar13;
      }
      if (iVar4 != 0) {
        if (-1 < iVar16) {
          iVar19 = param2 + 0x158;
        }
        memory_copy(0,0,iVar4,iVar19,pppppppuVar5);
      }
      if (iVar15 != 0) {
        if (-1 < iVar17) {
          plVar18 = param3;
        }
        memory_copy(0,0,iVar15,plVar18,(int)pppppppuVar5 + iVar4);
      }
      *(undefined1 *)((int)pppppppuVar5 + iVar4 + iVar15) = 0;
      iVar4 = unnamed_function_739(param1_00,&ppppppuStack_1c);
      if (uStack_14 < 0) {
        unnamed_function_14769(ppppppuStack_1c);
      }
      if (iVar4 != 0) {
        iVar16 = (int)*(char *)((int)param3 + 0xb);
        iVar4 = *(int *)((int)param3 + 4);
        if (-1 < iVar16) {
          iVar4 = iVar16;
        }
        iVar17 = (int)*(char *)(param2 + 0x163);
        iVar15 = *(int *)(param2 + 0x15c);
        if (-1 < iVar17) {
          iVar15 = iVar17;
        }
        uVar13 = iVar4 + iVar15;
        if (uVar13 < 0x7fffffef) {
          plVar18 = *(longlong **)param3;
          iVar19 = *(int *)(param2 + 0x158);
          if (uVar13 < 0xb) {
            *(char *)((int)param1 + 0xb) = (char)uVar13;
          }
          else {
            plVar6 = (longlong *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
            *(uint *)(param1 + 1) = (uVar13 & 0x7ffffff0) + 0x80000010;
            *(uint *)((int)param1 + 4) = uVar13;
            *(longlong **)param1 = plVar6;
            param1 = plVar6;
          }
          if (iVar15 != 0) {
            if (-1 < iVar17) {
              iVar19 = param2 + 0x158;
            }
            memory_copy(0,0,iVar15,iVar19,param1);
          }
          if (iVar4 != 0) {
            if (-1 < iVar16) {
              plVar18 = param3;
            }
            memory_copy(0,0,iVar4,plVar18,(int)param1 + iVar15);
          }
          *(undefined1 *)((int)param1 + iVar15 + iVar4) = 0;
          goto code_r0x8104fef3;
        }
        goto code_r0x8104ff15;
      }
    }
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,(int)*param3,*(int *)((int)param3 + 4));
    }
    else {
      *(int *)(param1 + 1) = (int)param3[1];
      *param1 = *param3;
    }
  }
  else if (uStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  else {
    *(int *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
  }
code_r0x8104fef3:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F14068   WASM index 14068  Address 0x8104ff1c */

void unnamed_function_14068(double *param1,int param2,double param3)

{
  undefined1 uVar1;
  int param2_00;
  int iVar2;
  double param3_00;
  double param4;
  double param6;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  uVar1 = 0;
  param2_00 = *(int *)(*(int *)(param2 + 0x28) + 0x114);
  if (param2_00 == 0) {
    *(undefined1 *)(param1 + 1) = 0;
    *(undefined1 *)param1 = 0;
  }
  else {
    iVar2 = *(int *)(param2 + 0x40);
    param3_00 = -*(double *)(iVar2 + 0x30);
    param4 = *(double *)(iVar2 + 0x40);
    unnamed_function_3697(param1,param2_00,param3_00,param4);
    if (*(char *)(param2 + 0x238) == '\x01') {
      param6 = param3 * (ABS(*(double *)(param2 + 0x230)) + *(double *)(param2 + 0x210)) * 1.2 +
               0.25;
    }
    else {
      param6 = 0.35;
    }
    unnamed_function_3710
              (&dStack_10,param2_00,param3_00,param4,*(double *)(iVar2 + 0x38),param6,0,-1.0);
    if ((cStack_8 == '\x01') && ((*(char *)(param1 + 1) != '\x01' || (*param1 < dStack_10)))) {
      *(undefined1 *)(param1 + 1) = 1;
      *param1 = dStack_10;
      uVar1 = 1;
    }
    if ((((*(char *)(param2 + 0x490) == '\x01') &&
         (*(double *)(iVar2 + 0x38) < *(double *)(param2 + 0x488))) &&
        (unnamed_function_3710
                   (&dStack_20,param2_00,param3_00,param4,*(double *)(param2 + 0x488),0.35,0,-1.0),
        cStack_18 == '\x01')) && ((*(char *)(param1 + 1) != '\x01' || (*param1 < dStack_20)))) {
      *(undefined1 *)(param1 + 1) = 1;
      *param1 = dStack_20;
      uVar1 = 1;
    }
    *(undefined1 *)(param2 + 0x491) = uVar1;
  }
  return;
}



/* F14069   WASM index 14069  Address 0x81050096 */

void unnamed_function_14069(int param1,int *param2)

{
  undefined4 in_register_20000014;
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 *param2_00;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  byte bStack_60;
  undefined1 uStack_5f;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined1 auStack_48 [16];
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  undefined8 uStack_24;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x164) == '\0') {
    piVar4 = (int *)(param1 + 0xf0);
    if (piVar4 != param2) {
      iVar1 = (int)*(char *)((int)param2 + 0xb);
      if (*(char *)(param1 + 0xfb) < '\0') {
        piVar6 = (int *)*param2;
        if (-1 < iVar1) {
          piVar6 = param2;
        }
        iVar5 = param2[1];
        if (-1 < iVar1) {
          iVar5 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar4,piVar6,iVar5);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar4,*param2,param2[1]);
      }
      else {
        *(int *)(param1 + 0xf8) = param2[2];
        *(undefined8 *)piVar4 = *(undefined8 *)param2;
      }
    }
  }
  else {
    iVar1 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),param2);
    if ((iVar1 == 0) && (iVar1 = unnamed_function_13540(param2), iVar1 != 0)) {
      uStack_70 = *(uint *)(param1 + 0x68);
      piStack_6c = *(int **)(param1 + 0x6c);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uVar3 = *(undefined4 *)(param1 + 0x49c);
      piVar4 = *(int **)(param1 + 0x4a0);
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      unnamed_function_13542(&pcStack_8,&uStack_70,param2);
      auStack_30._0_4_ = piVar4;
      auStack_34 = (undefined1  [4])uVar3;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      auStack_30._4_4_ = uStack_70;
      auStack_30._8_4_ = piStack_6c;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iStack_38 = param1;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_24,*param2,param2[1]);
      }
      else {
        iStack_1c = param2[2];
        uStack_24 = *(undefined8 *)param2;
      }
      iVar1 = iStack_38;
      iStack_c = 0x1d6ef0;
      uStack_10 = 0x385a;
      piStack_18 = (int *)export::_Znwm(0x20);
      *piStack_18 = iVar1;
      *(undefined1 (*) [16])(piStack_18 + 1) = _auStack_34;
      _auStack_34 = ZEXT816(0);
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piStack_18 + 5,(undefined4)uStack_24,uStack_24._4_4_);
      }
      else {
        piStack_18[7] = iStack_1c;
        *(undefined8 *)(piStack_18 + 5) = uStack_24;
      }
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))
                    (&piStack_18,CONCAT44(in_register_20000014,pcStack_8 + 2));
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
          puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
        }
        else {
          puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
          *puVar2 = CONCAT44(uStack_14,piStack_18);
          *(uint *)(puVar2 + 1) = uStack_10;
          *(int *)((int)puVar2 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar2 = puVar2 + 2;
        }
        *(int *)(pcStack_8 + 0x14) = (int)puVar2 - *(int *)(pcStack_8 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
      }
      if (iStack_1c < 0) {
        unnamed_function_14769((undefined4)uStack_24);
      }
      uVar3 = auStack_30._8_4_;
      if (((int *)auStack_30._8_4_ != (int *)0x0) &&
         (iVar1 = *(int *)(auStack_30._8_4_ + 4), *(int *)(auStack_30._8_4_ + 4) = iVar1 + -1,
         iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._8_4_ + 8) * 4))(auStack_30._8_4_);
        iVar1 = *(int *)(uVar3 + 8);
        if ((iVar1 == 0) || (*(int *)(uVar3 + 8) = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_30._0_4_;
      if (((int *)auStack_30._0_4_ != (int *)0x0) &&
         (iVar1 = *(int *)(auStack_30._0_4_ + 4), *(int *)(auStack_30._0_4_ + 4) = iVar1 + -1,
         iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._0_4_ + 8) * 4))(auStack_30._0_4_);
        iVar1 = *(int *)(uVar3 + 8);
        if ((iVar1 == 0) || (*(int *)(uVar3 + 8) = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar1 = piVar4[2];
        if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    else {
      iVar1 = unnamed_function_739(*(undefined4 *)(param1 + 0x68),param2);
      if (iVar1 != 0) {
        piVar4 = (int *)(param1 + 0xd4);
        if (piVar4 != param2) {
          iVar1 = (int)*(char *)((int)param2 + 0xb);
          if (*(char *)(param1 + 0xdf) < '\0') {
            piVar6 = (int *)*param2;
            if (-1 < iVar1) {
              piVar6 = param2;
            }
            iVar5 = param2[1];
            if (-1 < iVar1) {
              iVar5 = iVar1;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar4,piVar6,iVar5);
          }
          else if (iVar1 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar4,*param2,param2[1]);
          }
          else {
            *(int *)(param1 + 0xdc) = param2[2];
            *(undefined8 *)piVar4 = *(undefined8 *)param2;
          }
        }
        uVar3 = unnamed_function_13541(param2);
        bStack_60 = (byte)uVar3;
        *(byte *)(param1 + 0xec) = bStack_60;
        if (((*(char *)(param1 + 0xfc) == '\0') && (*(int *)(param1 + 0x3c0) == 0)) &&
           (*(char *)(param1 + 0x390) == '\0')) {
          *(undefined1 *)(param1 + 0xfc) = 1;
          uVar3 = *(undefined4 *)(param1 + 0x68);
          param2_00 = (undefined4 *)unnamed_function_547(&uStack_70,0x1399d6);
          unnamed_function_573(uVar3,param2_00,0);
          if (*(char *)((int)param2_00 + 0xb) < '\0') {
            unnamed_function_14769(*param2_00);
          }
          bStack_60 = *(byte *)(param1 + 0xec);
        }
        uStack_50 = 0;
        uStack_68 = 0;
        uStack_70 = uStack_70 & 0xffffff00;
        auStack_48 = ZEXT816(0);
        uStack_58 = 0;
        uStack_5f = 1;
        bStack_60 = bStack_60 ^ 1;
        unnamed_function_732(*(undefined4 *)(param1 + 0x68),param2,&uStack_70);
        iVar1 = *(int *)(*(int *)(param1 + 0x28) + 0x184);
        if (iVar1 != 0) {
          iVar5 = *(int *)(param1 + 0xe4);
          if (-1 < *(char *)(param1 + 0xeb)) {
            iVar5 = (int)*(char *)(param1 + 0xeb);
          }
          if (iVar5 != 0) {
            unnamed_function_13800(iVar1,(longlong)*(int *)(param1 + 4),param1 + 0xe0);
          }
        }
      }
    }
  }
  return;
}



/* F14070   WASM index 14070  Address 0x81050694 */

void unnamed_function_14070(int *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  
  piVar2 = (int *)*param1;
  if (*(char *)piVar2[1] == '\x01') {
    param1_00 = *piVar2;
    if (piVar2[3] == *(int *)(param1_00 + 0x68)) {
      iVar1 = unnamed_function_739(piVar2[3],piVar2 + 5);
      if (iVar1 != 0) {
        unnamed_function_14069(param1_00,piVar2 + 5);
      }
    }
  }
  return;
}



/* F14071   WASM index 14071  Address 0x810506d9 */

void unnamed_function_14071(int param1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  cVar1 = *(char *)(param1 + 0xdf);
  iVar2 = *(int *)(param1 + 0xd8);
  if (-1 < cVar1) {
    iVar2 = (int)cVar1;
  }
  if ((iVar2 != 0) && (iVar2 = *(int *)(*(int *)(param1 + 0x28) + 0x184), iVar2 != 0)) {
    unnamed_function_13801(iVar2,(longlong)*(int *)(param1 + 4));
    cVar1 = *(char *)(param1 + 0xdf);
  }
  if (cVar1 < '\0') {
    **(undefined1 **)(param1 + 0xd4) = 0;
    *(undefined4 *)(param1 + 0xd8) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0xdf) = 0;
    *(undefined1 *)(param1 + 0xd4) = 0;
  }
  *(undefined1 *)(param1 + 0xec) = 0;
  cVar1 = *(char *)(param1 + 0xfc);
  *(undefined1 *)(param1 + 0xfc) = 0;
  unnamed_function_583(*(undefined4 *)(param1 + 0x68));
  if (((cVar1 == '\x01') && (*(int *)(param1 + 0x3c0) == 0)) && (*(char *)(param1 + 0x390) == '\0'))
  {
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam001399d6;
    uStack_8 = uRam001399da;
    unnamed_function_573(*(undefined4 *)(param1 + 0x68),&uStack_c,1);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F14072   WASM index 14072  Address 0x810507e3 */

void unnamed_function_14072(int param1,undefined4 param2,int param3)

{
  bool bVar1;
  undefined4 ****param8;
  byte bVar2;
  undefined1 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 ****ppppuVar15;
  int *piVar16;
  undefined1 auVar17 [16];
  int iVar18;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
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
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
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
  undefined2 uStack_70;
  undefined6 uStack_6e;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 ***pppuStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined2 uStack_17;
  byte bStack_15;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  bVar2 = 0;
  uVar3 = 0;
  iVar5 = unnamed_function_7010(param2);
  if (iVar5 != 0) {
    uStack_c = 7;
    uStack_10 = 0x143d99;
    uStack_100 = 0x700143d99;
    uVar6 = unnamed_function_7014(param2,&uStack_100);
    iVar5 = unnamed_function_7010(uVar6);
    if (iVar5 != 0) {
      uStack_34 = 0xb;
      uStack_38 = 0x143a51;
      uStack_108 = 0xb00143a51;
      uVar8 = unnamed_function_7014(uVar6,&uStack_108);
      unnamed_function_5761(&uStack_30,uVar8);
      iVar9 = (uStack_28 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_28._3_1_;
      if (bVar1) {
        iVar9 = 10;
      }
      iVar14 = uStack_30._4_4_;
      if (bVar1) {
        iVar14 = (int)uStack_28._3_1_;
      }
      if (iVar9 == iVar14) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_30,iVar9,1,iVar9,iVar9,0,1,0x16e88f);
      }
      else {
        puVar13 = (undefined8 *)uStack_30;
        if (bVar1) {
          puVar13 = &uStack_30;
        }
        *(undefined1 *)((int)puVar13 + iVar14) = 0x20;
        iVar14 = iVar14 + 1;
        if ((int)uStack_28 < 0) {
          uStack_30 = CONCAT44(iVar14,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT13((char)iVar14,(undefined3)uStack_28) & 0x7fffffff;
        }
        *(undefined1 *)(iVar14 + (int)puVar13) = 0;
      }
      uStack_4c = 0x143a6f;
      uStack_18 = (undefined1)uStack_28;
      uStack_17 = (undefined2)(uStack_28 >> 8);
      bStack_15 = (byte)(uStack_28 >> 0x18);
      pppuStack_20 = (undefined4 ***)uStack_30;
      iStack_1c = (int)((ulonglong)uStack_30 >> 0x20);
      uStack_30 = 0;
      uStack_48 = 10;
      uStack_110 = 0xa00143a6f;
      uStack_28 = 0;
      uVar8 = unnamed_function_7014(uVar6,&uStack_110);
      unnamed_function_5761(&pppuStack_44,uVar8);
      param8 = (undefined4 ****)pppuStack_44;
      if (-1 < cStack_39) {
        uStack_40 = (int)cStack_39;
        param8 = &pppuStack_44;
      }
      iVar9 = (CONCAT13(bStack_15,CONCAT21(uStack_17,uStack_18)) & 0x7fffffff) - 1;
      iVar18 = (int)(char)bStack_15;
      iVar14 = iStack_1c;
      if (-1 < iVar18) {
        iVar9 = 10;
        iVar14 = iVar18;
      }
      if ((uint)(iVar9 - iVar14) < uStack_40) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppuStack_20,iVar9,(uStack_40 + iVar14) - iVar9,iVar14,iVar14,0,uStack_40,param8
                  );
      }
      else if (uStack_40 != 0) {
        ppppuVar15 = (undefined4 ****)pppuStack_20;
        if (-1 < iVar18) {
          ppppuVar15 = &pppuStack_20;
        }
        if (uStack_40 != 0) {
          memory_copy(0,0,uStack_40,param8,iVar14 + (int)ppppuVar15);
        }
        iVar14 = uStack_40 + iVar14;
        iVar9 = iVar14;
        if (-1 < (char)bStack_15) {
          bStack_15 = (byte)iVar14 & 0x7f;
          iVar9 = iStack_1c;
        }
        iStack_1c = iVar9;
        *(undefined1 *)(iVar14 + (int)ppppuVar15) = 0;
      }
      bVar2 = bStack_15;
      uStack_70 = uStack_17;
      uVar4 = CONCAT17(uStack_18,CONCAT43(iStack_1c,pppuStack_20._1_3_));
      uStack_18 = 0;
      uStack_17 = 0;
      bStack_15 = '\0';
      uStack_78 = (undefined4)CONCAT43(iStack_1c,pppuStack_20._1_3_);
      uStack_74 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar3 = pppuStack_20._0_1_;
      pppuStack_20 = (undefined4 ***)0x0;
      iStack_1c = 0;
    }
    if (*(char *)(param1 + 0x8f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x84));
    }
    *(undefined1 *)(param1 + 0x84) = uVar3;
    *(ulonglong *)(param1 + 0x85) = CONCAT44(uStack_74,uStack_78);
    *(undefined2 *)(param1 + 0x8d) = uStack_70;
    *(byte *)(param1 + 0x8f) = bVar2;
    if (iVar5 != 0) {
      if (cStack_39 < '\0') {
        unnamed_function_14769(pppuStack_44);
      }
      if ((char)bStack_15 < '\0') {
        unnamed_function_14769(pppuStack_20);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
    }
    iVar5 = unnamed_function_7010(uVar6);
    if (iVar5 == 0) {
      uStack_78 = CONCAT31(uStack_78._1_3_,2);
      uStack_70 = 0;
      uStack_6e = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      _auStack_60 = ZEXT816(0);
    }
    else {
      uStack_7c = 7;
      uStack_80 = 0x154129;
      uStack_118 = 0x700154129;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_118);
      auVar17 = *pauVar7;
      uStack_78 = auVar17._0_4_;
      uStack_74 = auVar17._4_4_;
      uStack_70 = auVar17._8_2_;
      uStack_6e = auVar17._10_6_;
      uStack_68 = *(undefined4 *)pauVar7[1];
      piStack_64 = *(int **)(pauVar7[1] + 4);
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      iVar5 = *(int *)(pauVar7[1] + 0xc);
      auStack_60 = *(undefined1 (*) [8])(pauVar7[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_58 = *(undefined4 *)pauVar7[2];
      piStack_54 = *(int **)(pauVar7[2] + 4);
      if (piStack_54 != (int *)0x0) {
        *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
      }
    }
    unnamed_function_241((undefined1 (*) [16])(param1 + 0x90),&uStack_78);
    piVar16 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = piVar16[2];
      if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar8 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_60._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = *(int *)(uVar8 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar16 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_64));
      iVar5 = piVar16[2];
      if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    iVar5 = unnamed_function_7010(uVar6);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uStack_84 = 10;
      uStack_88 = 0x13cca7;
      uStack_120 = 0xa0013cca7;
      uVar6 = unnamed_function_7014(uVar6,&uStack_120);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar11 = unnamed_function_5753(uVar6);
      }
      else {
        lVar12 = unnamed_function_5751(uVar6);
        dVar11 = (double)lVar12;
      }
      uVar6 = unnamed_function_5280(dVar11);
    }
    *(undefined4 *)(param1 + 0xb8) = uVar6;
    uStack_8c = 3;
    uStack_90 = 0x1305e9;
    uStack_128 = 0x3001305e9;
    uVar6 = unnamed_function_7014(param2,&uStack_128);
    iVar5 = unnamed_function_5749(uVar6);
    if (iVar5 == 0) {
      dVar11 = unnamed_function_5753(uVar6);
    }
    else {
      lVar12 = unnamed_function_5751(uVar6);
      dVar11 = (double)lVar12;
    }
    uVar6 = unnamed_function_5280(dVar11);
    *(undefined4 *)(param1 + 0xbc) = uVar6;
    uStack_94 = 0xd;
    uStack_98 = 0x141998;
    uStack_130 = 0xd00141998;
    uVar6 = unnamed_function_7014(param2,&uStack_130);
    iVar5 = unnamed_function_5749(uVar6);
    if (iVar5 == 0) {
      dVar11 = unnamed_function_5753(uVar6);
    }
    else {
      lVar12 = unnamed_function_5751(uVar6);
      dVar11 = (double)lVar12;
    }
    uVar8 = unnamed_function_5280(dVar11);
    uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
    *(undefined4 *)(param1 + 200) = uVar8;
    if (param3 != 0) {
      uStack_9c = 3;
      uStack_a0 = 0x1516b8;
      uStack_138 = 0x3001516b8;
      uVar6 = unnamed_function_7014(param2,&uStack_138);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar11 = unnamed_function_5753(uVar6);
      }
      else {
        lVar12 = unnamed_function_5751(uVar6);
        dVar11 = (double)lVar12;
      }
      uVar8 = unnamed_function_5280(dVar11);
      uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
      *(undefined4 *)(param1 + 0xc0) = uVar8;
    }
    iVar5 = *(int *)(*(int *)(param1 + 0x28) + 0x264);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 200) != 0)) {
      iVar9 = *(int *)(iVar5 + 200) << 3;
      piVar16 = *(int **)(iVar5 + 0xc4);
      do {
        if (*(int *)(param1 + 4) == *piVar16) {
          iVar9 = piVar16[1];
          if (piVar16[1] != 0) goto code_r0x81050ede;
          break;
        }
        piVar16 = piVar16 + 2;
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    iVar14 = *(int *)(param1 + 0xc4);
    if (*(int *)(param1 + 0xc4) <= *(int *)(param1 + 0xc0)) {
      iVar14 = *(int *)(param1 + 0xc0);
    }
    iVar9 = 1;
    if (1 < iVar14) {
      iVar9 = iVar14;
    }
code_r0x81050ede:
    *(int *)(param1 + 0xc4) = iVar9;
    if (iVar5 != 0) {
      uStack_74 = 0xf;
      uStack_78 = 0x138140;
      uStack_140 = 0xf00138140;
      iVar9 = unnamed_function_5358(iVar5,&uStack_140);
      if (iVar9 != 0) {
        auStack_f8 = *(undefined1 (*) [16])(param1 + 0x90);
        uStack_e8 = *(undefined4 *)(param1 + 0xa0);
        piStack_e4 = *(int **)(param1 + 0xa4);
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        uStack_e0 = *(undefined4 *)(param1 + 0xa8);
        piStack_dc = *(int **)(param1 + 0xac);
        if (piStack_dc != (int *)0x0) {
          piStack_dc[1] = piStack_dc[1] + 1;
        }
        uStack_d8 = *(undefined4 *)(param1 + 0xb0);
        piStack_d4 = *(int **)(param1 + 0xb4);
        if (piStack_d4 != (int *)0x0) {
          piStack_d4[1] = piStack_d4[1] + 1;
        }
        uStack_cc = 1;
        puStack_d0 = auStack_f8;
        uStack_148 = CONCAT44(1,puStack_d0);
        unnamed_function_5755(auStack_c8,&uStack_148);
        uStack_150 = uStack_a8;
        auStack_160 = auStack_b8;
        auStack_170 = auStack_c8;
        unnamed_function_13446(&uStack_78,iVar5,0x138140,auStack_170);
        uVar10 = unnamed_function_5754(&uStack_78);
        if (uVar10 != *(byte *)(param1 + 0xd0)) {
          *(char *)(param1 + 0xd0) = (char)uVar10;
          iStack_8 = *(int *)(param1 + 0x7c);
          piStack_4 = *(int **)(param1 + 0x80);
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          if (iStack_8 != 0) {
            iVar5 = 8;
            if (uVar10 == 0) {
              iVar5 = 4;
            }
            unnamed_function_13743(&iStack_8,*(undefined4 *)(iVar5 + 0x1d6070));
          }
          piVar16 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
            iVar5 = piVar16[2];
            if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
              uVar4 = CONCAT44(uVar6,piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
              uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
            }
          }
        }
        piVar16 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = piVar16[2];
          if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar8 = auStack_60._4_4_;
        if (((int *)auStack_60._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar4 = CONCAT44(uVar6,auStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = *(int *)(uVar8 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar16 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = piVar16[2];
          if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar16 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = piVar16[2];
          if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar16 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = piVar16[2];
          if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar16 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar5 = piStack_e4[1], piStack_e4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(CONCAT44(uVar6,piStack_e4));
          iVar5 = piVar16[2];
          if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
      }
    }
  }
  return;
}



/* F14073   WASM index 14073  Address 0x810512d0 */

void unnamed_function_14073(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1516b8;
  uStack_18 = 0x3001516b8;
  uVar1 = unnamed_function_7014(param2,&uStack_18);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(dVar3);
  *(undefined4 *)(param1 + 0xc0) = uVar1;
  uStack_c = 3;
  uStack_10 = 0x1516b8;
  uStack_20 = 0x3001516b8;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  if (iVar2 < 1) {
    unnamed_function_14074(param1);
  }
  return;
}



/* F14074   WASM index 14074  Address 0x81051374 */

void unnamed_function_14074(int param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 uStack_50;
  char cStack_45;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(char *)(param1 + 0x2d1) == '\0') {
    *(undefined8 *)(param1 + 0x288) = 0;
    *(undefined1 *)(param1 + 0x2d1) = 1;
    *(undefined1 (*) [16])(param1 + 0x290) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x2a0) = ZEXT816(0);
    unnamed_function_14075(param1,0);
    *(undefined4 *)(param1 + 0xc0) = 0;
    *(undefined1 (*) [16])(param1 + 0x20c) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x21c) = ZEXT816(0);
    *(undefined4 *)(param1 + 0x22c) = 0;
    if (*(char *)(param1 + 500) == '\x01') {
      if (*(char *)(param1 + 499) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x1e8));
      }
      *(undefined1 *)(param1 + 500) = 0;
    }
    if (*(char *)(param1 + 0x204) == '\x01') {
      if (*(char *)(param1 + 0x203) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x1f8));
      }
      *(undefined1 *)(param1 + 0x204) = 0;
    }
    *(undefined1 *)(param1 + 0x208) = 0;
    if ((((*(char *)(param1 + 0x391) == '\x01') &&
         (*(undefined1 *)(param1 + 0x391) = 0, *(char *)(param1 + 0x164) == '\x01')) &&
        (iVar1 = *(int *)(*(int *)(param1 + 0x68) + 0x2c), iVar1 != 0)) &&
       (iVar1 = *(int *)(iVar1 + 0x40), iVar1 != 0)) {
      *(undefined1 *)(iVar1 + 0x38) = 1;
    }
    if (*(char *)(param1 + 0x164) == '\x01') {
      param1_00 = *(undefined4 *)(param1 + 0x68);
      cStack_45 = '\x03';
      uStack_50 = (uint)CONCAT12(uRam00144cc7,uRam00144cc5);
      unnamed_function_14067(auStack_44,param1,&uStack_50);
      uStack_18 = 0;
      uStack_30 = 0;
      auStack_38[0] = 0;
      auStack_10 = ZEXT216(0);
      uStack_20 = 0;
      uStack_28 = 1;
      unnamed_function_732(param1_00,auStack_44,auStack_38);
      if (cStack_39 < '\0') {
        unnamed_function_14769(auStack_44[0]);
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769(uStack_50);
      }
    }
  }
  return;
}



/* F14075   WASM index 14075  Address 0x81051585 */

void unnamed_function_14075(int param1,int param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined3 uStack_10;
  undefined1 uStack_d;
  char cStack_9;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(char *)(param1 + 0x338) == '\x01') {
    *(undefined1 *)(param1 + 0x338) = 0;
    if (*(char *)(param1 + 0x339) == '\x01') {
      *(undefined1 *)(param1 + 0x339) = 0;
      if (*(char *)(param1 + 0x164) == '\x01') {
        cStack_9 = '\a';
        uStack_d = 0;
        uStack_14 = uRam001432db;
        uStack_10 = uRam001432df;
        uStack_20 = 0;
        _auStack_30 = ZEXT216(0);
        auStack_40 = ZEXT216(0);
        iStack_44 = 0x1743cc;
        uStack_48 = 0x12a;
        unnamed_function_700
                  (auStack_8,*(undefined4 *)(param1 + 0x68),&uStack_14,auStack_40,&uStack_50);
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar2 = piStack_4[2];
          if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uStack_50);
        }
        piVar1 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar3 = auStack_30._4_4_;
        if (((int *)auStack_30._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
          iVar2 = *(int *)(uVar3 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (cStack_9 < '\0') {
          unnamed_function_14769(uStack_14);
        }
        iVar2 = unnamed_function_7010(param1 + 0x368);
        if ((iVar2 != 0) && (*(int *)(param1 + 0x3c0) == 0)) {
          unnamed_function_14076(*(undefined4 *)(param1 + 0x68),0x1399d6,param1 + 0x368);
        }
      }
      uStack_20 = 0;
      _auStack_30 = ZEXT216(0);
      auStack_40 = ZEXT216(0);
      unnamed_function_240(param1 + 0x368,auStack_40);
      piVar1 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar3 = auStack_30._4_4_;
      if (((int *)auStack_30._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
    if (param2 != 0) {
      *(undefined8 *)(param1 + 0x230) = 0;
      *(undefined2 *)(param1 + 0x238) = 1;
      if (*(char *)(param1 + 0x164) == '\x01') {
        uVar3 = *(undefined4 *)(param1 + 0x68);
        uStack_4c = 0;
        uStack_50 = 0x706d756a;
        uStack_48 = CONCAT13(4,(undefined3)uStack_48);
        unnamed_function_14067(auStack_40,param1,&uStack_50);
        unnamed_function_732(uVar3,auStack_40,0);
        if (auStack_40[0xb] < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        if (uStack_48 < 0) {
          unnamed_function_14769(uStack_50);
        }
      }
    }
  }
  return;
}



/* F14076   WASM index 14076  Address 0x810519d4 */

void unnamed_function_14076(undefined4 param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_c = CONCAT13((char)uVar1,(undefined3)uStack_c);
      ppppuVar2 = &pppuStack_14;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_c = (uVar1 & 0x7ffffff0) + 0x80000010;
      pppuStack_14 = ppppuVar2;
      uStack_10 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,ppppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    iStack_18 = 0x1743cc;
    uStack_1c = 0x12a;
    unnamed_function_700(&pcStack_8,param1,&pppuStack_14,param3,auStack_24);
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(auStack_24[0]);
    }
    if (uStack_c < 0) {
      unnamed_function_14769(pppuStack_14);
    }
    iStack_28 = 0x1d6d80;
    uStack_2c = 0x385b;
    if (*pcStack_8 == '\0') {
      if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
        iVar3 = unnamed_function_180(pcStack_8 + 0x1c,auStack_34);
      }
      else {
        iVar3 = *(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10;
        *(undefined4 *)(iVar3 + 0xc) = 0x1d6d80;
        *(undefined4 *)(iVar3 + 8) = 0x385b;
        iVar3 = iVar3 + 0x10;
      }
      *(int *)(pcStack_8 + 0x20) = iVar3 - *(int *)(pcStack_8 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(auStack_34[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14077   WASM index 14077  Address 0x81051ba4 */

/* WARNING: Removing unreachable block (ram,0x810521cc) */

void unnamed_function_14077(int param1,undefined4 param2,undefined4 param3,char *param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *****param8;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  double dVar12;
  longlong lVar13;
  uint uVar14;
  undefined8 ***pppuVar15;
  int iVar16;
  undefined8 *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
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
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  int *apiStack_428 [2];
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined8 uStack_408;
  undefined4 uStack_400;
  int *piStack_3f4;
  int *piStack_3ec;
  int *piStack_3e4;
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
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  undefined1 auStack_348 [16];
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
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
  undefined4 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 ****ppppuStack_a4;
  uint uStack_a0;
  char cStack_99;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [4];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar14 = 0;
  uStack_4 = 7;
  uStack_8 = 0x143d99;
  uStack_430 = 0x700143d99;
  uVar5 = unnamed_function_7014(param2,&uStack_430);
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  puStack_30 = (undefined4 *)CONCAT31(puStack_30._1_3_,4);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_34 = 9;
  uStack_38 = 0x138bab;
  auStack_14._0_4_ = puVar6;
  auStack_18 = (undefined1  [4])(puVar6 + 3);
  uStack_438 = 0x900138bab;
  uVar7 = unnamed_function_7014(param2,&uStack_438);
  iVar8 = unnamed_function_7011(uVar7);
  if (iVar8 != 0) {
    do {
      uVar9 = unnamed_function_7012(uVar7,uVar14);
      uStack_6c = 5;
      uStack_70 = 0x142dcc;
      uStack_440 = 0x500142dcc;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar9,&uStack_440);
      uStack_380 = CONCAT44(uStack_380._4_4_,0x142bfb);
      auStack_378 = *pauVar11;
      uStack_368 = *(undefined4 *)pauVar11[1];
      iStack_364 = *(int *)(pauVar11[1] + 4);
      if (iStack_364 != 0) {
        *(int *)(iStack_364 + 4) = *(int *)(iStack_364 + 4) + 1;
      }
      uStack_360 = *(undefined4 *)(pauVar11[1] + 8);
      iStack_35c = *(int *)(pauVar11[1] + 0xc);
      if (iStack_35c != 0) {
        *(int *)(iStack_35c + 4) = *(int *)(iStack_35c + 4) + 1;
      }
      uStack_358 = *(undefined4 *)pauVar11[2];
      iStack_354 = *(int *)(pauVar11[2] + 4);
      if (iStack_354 != 0) {
        *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
      }
      uVar9 = unnamed_function_7012(uVar7,uVar14);
      uStack_74 = 3;
      uStack_78 = 0x153fd3;
      uStack_448 = 0x300153fd3;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar9,&uStack_448);
      uStack_350 = 0x146670;
      auStack_348 = *pauVar11;
      puStack_334 = *(undefined4 **)(pauVar11[1] + 4);
      puStack_338 = *(undefined4 **)pauVar11[1];
      if (puStack_334 != (undefined4 *)0x0) {
        *(int *)((int)puStack_334 + 4) = *(int *)((int)puStack_334 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_330._0_8_ = *(undefined8 *)(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_330._8_4_ = *(undefined4 *)pauVar11[2];
      auStack_330._12_4_ = *(undefined4 *)(pauVar11[2] + 4);
      if (auStack_330._12_4_ != 0) {
        *(int *)(auStack_330._12_4_ + 4) = *(int *)(auStack_330._12_4_ + 4) + 1;
      }
      uVar9 = unnamed_function_7012(uVar7,uVar14);
      uStack_7c = 4;
      uStack_80 = 0x131467;
      uStack_450 = 0x400131467;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar9,&uStack_450);
      uStack_320 = 0x1313df;
      auStack_318 = *pauVar11;
      iStack_304 = *(int *)(pauVar11[1] + 4);
      uStack_308 = *(undefined4 *)pauVar11[1];
      if (iStack_304 != 0) {
        *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
      }
      uStack_300 = *(undefined4 *)(pauVar11[1] + 8);
      iStack_2fc = *(int *)(pauVar11[1] + 0xc);
      if (iStack_2fc != 0) {
        *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
      }
      uStack_2f8 = *(undefined4 *)pauVar11[2];
      iStack_2f4 = *(int *)(pauVar11[2] + 4);
      if (iStack_2f4 != 0) {
        *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
      }
      dVar12 = 0.0;
      iVar8 = unnamed_function_7010(param3);
      if (iVar8 != 0) {
        uVar9 = unnamed_function_7012(param3,uVar14);
        iVar8 = unnamed_function_5749(uVar9);
        if (iVar8 == 0) {
          dVar12 = unnamed_function_5753(uVar9);
        }
        else {
          lVar13 = unnamed_function_5751(uVar9);
          dVar12 = (double)lVar13;
        }
        iVar8 = unnamed_function_5280(dVar12);
        in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
        dVar12 = (double)iVar8;
      }
      auStack_2d0 = ZEXT816(0);
      uStack_2d8 = 0;
      uStack_64 = 4;
      auStack_2e8._8_8_ = dVar12;
      auStack_2e8[0] = 2;
      uStack_2f0 = 0x140f7f;
      puStack_68 = &uStack_380;
      uStack_458 = CONCAT44(4,puStack_68);
      unnamed_function_5756(auStack_60,&uStack_458);
      uStack_460 = uStack_40;
      auStack_470 = auStack_50;
      uVar4 = CONCAT44(in_register_20000004,&puStack_30);
      unnamed_function_7013(&puStack_30,auStack_480);
      iVar8 = 0xc0;
      do {
        piVar18 = *(int **)((int)aiStack_394 + iVar8 + 0x10);
        if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
          iVar24 = piVar18[2];
          if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
          }
        }
        piVar18 = *(int **)((int)aiStack_394 + iVar8 + 8);
        if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
          iVar24 = piVar18[2];
          if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
          }
        }
        piVar18 = *(int **)((int)aiStack_394 + iVar8);
        if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0))
        {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
          iVar24 = piVar18[2];
          if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
          }
        }
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar23 = unnamed_function_7011(uVar7);
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar23);
  }
  uStack_94 = 0xb;
  uStack_98 = 0x143a51;
  uStack_488 = 0xb00143a51;
  uVar7 = unnamed_function_7014(uVar5,&uStack_488);
  unnamed_function_5761(&uStack_408,uVar7);
  uVar14 = (uStack_400 & 0x7fffffff) - 1;
  uVar23 = (uint)uStack_400._3_1_;
  bVar1 = -1 < (int)uVar23;
  if (bVar1) {
    uVar14 = 10;
  }
  uVar19 = uStack_408._4_4_;
  if (bVar1) {
    uVar19 = uVar23;
  }
  if (uVar14 == uVar19) {
    if (0x7fffffed < (int)uVar14) goto code_r0x81053674;
    uVar20 = uVar14 + 1;
    uVar19 = uVar20;
    if (uVar20 <= uVar14 << 1) {
      uVar19 = uVar14 << 1;
    }
    uVar22 = 0x7ffffff0;
    if (uVar14 < 0x3fffffe8) {
      uVar22 = (uVar19 & 0x7ffffff0) + 0x10;
    }
    iVar8 = export::_Znwm(uVar22);
    if (uVar14 != 0) {
      puVar21 = (undefined8 *)uStack_408;
      if (-1 < (int)uVar23) {
        puVar21 = &uStack_408;
      }
      memory_copy(0,0,uVar14,puVar21,iVar8);
    }
    *(undefined1 *)(iVar8 + uVar20) = 0;
    *(undefined1 *)(uVar14 + iVar8) = 0x20;
    if ((int)uVar23 < 0) {
      unnamed_function_14769((undefined8 *)uStack_408);
    }
    uStack_408 = CONCAT44(uVar20,iVar8);
    uStack_400 = uVar22 | 0x80000000;
  }
  else {
    puVar21 = (undefined8 *)uStack_408;
    if (bVar1) {
      puVar21 = &uStack_408;
    }
    *(undefined1 *)((int)puVar21 + uVar19) = 0x20;
    iVar8 = uVar19 + 1;
    if ((int)uStack_400 < 0) {
      uStack_408 = CONCAT44(iVar8,(undefined8 *)uStack_408);
    }
    else {
      uStack_400 = CONCAT13((char)iVar8,(undefined3)uStack_400) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar21) = 0;
  }
  uStack_ac = 0x143a6f;
  auStack_378._0_4_ = uStack_400;
  uStack_380 = uStack_408;
  uStack_408 = 0;
  uStack_a8 = 10;
  uStack_490 = 0xa00143a6f;
  uStack_400 = 0;
  uVar7 = unnamed_function_7014(uVar5,&uStack_490);
  unnamed_function_5761(&ppppuStack_a4,uVar7);
  param8 = (undefined8 *****)ppppuStack_a4;
  if (-1 < cStack_99) {
    uStack_a0 = (int)cStack_99;
    param8 = &ppppuStack_a4;
  }
  iVar8 = (auStack_378._0_4_ & 0x7fffffff) - 1;
  iVar24 = (int)auStack_378[3];
  if (-1 < iVar24) {
    iVar8 = 10;
  }
  iVar16 = uStack_380._4_4_;
  if (-1 < iVar24) {
    iVar16 = iVar24;
  }
  if ((uint)(iVar8 - iVar16) < uStack_a0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_380,iVar8,(uStack_a0 + iVar16) - iVar8,iVar16,iVar16,0,uStack_a0,param8);
  }
  else if (uStack_a0 != 0) {
    pppuVar15 = (undefined8 ***)uStack_380;
    if (-1 < iVar24) {
      pppuVar15 = (undefined8 ***)&uStack_380;
    }
    if (uStack_a0 != 0) {
      memory_copy(0,0,uStack_a0,param8,iVar16 + (int)pppuVar15);
    }
    iVar16 = uStack_a0 + iVar16;
    if (auStack_378[3] < '\0') {
      uStack_380 = CONCAT44(iVar16,(undefined8 ***)uStack_380);
    }
    else {
      auStack_378._0_4_ = CONCAT13((char)iVar16,auStack_378._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)pppuVar15) = 0;
  }
  uStack_88 = auStack_378._0_4_;
  uStack_90 = uStack_380;
  uStack_380 = 0;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auStack_378._4_12_;
  auStack_378 = auVar2 << 0x20;
  if (cStack_99 < '\0') {
    unnamed_function_14769(ppppuStack_a4);
    if (auStack_378[3] < '\0') {
      unnamed_function_14769((undefined8 ***)uStack_380);
    }
  }
  if ((int)uStack_400 < 0) {
    unnamed_function_14769((undefined8 *)uStack_408);
  }
  uVar14 = 0;
  puVar21 = (undefined8 *)uStack_90;
  uVar23 = (uint)uStack_88._3_1_;
  puVar17 = (undefined8 *)uStack_90;
  if (-1 < (int)uVar23) {
    puVar17 = &uStack_90;
  }
  uVar19 = uStack_90._4_4_;
  if (-1 < (int)uVar23) {
    uVar19 = uVar23;
  }
  uVar20 = 0xffffffff;
  if (uVar19 != 0) {
    do {
      uVar20 = uVar14;
      if ((0x3f < (ulonglong)*(byte *)(uVar14 + (int)puVar17)) ||
         ((1L << ((ulonglong)*(byte *)(uVar14 + (int)puVar17) & 0x3f) & 0x100002600U) == 0)) break;
      uVar14 = uVar14 + 1;
      uVar20 = 0xffffffff;
    } while (uVar19 != uVar14);
  }
  iVar8 = -1;
  if (uVar19 != 0) {
    iVar24 = uVar19 - 1;
    do {
      iVar8 = iVar24;
      if ((0x3f < (ulonglong)*(byte *)(iVar8 + (int)puVar17)) ||
         ((1L << ((ulonglong)*(byte *)(iVar8 + (int)puVar17) & 0x3f) & 0x100002600U) == 0)) break;
      iVar24 = iVar8 + -1;
      iVar8 = -1;
    } while (iVar24 != -1);
  }
  if (uVar20 == 0xffffffff) {
    auVar3._12_4_ = 0;
    auVar3._0_12_ = auStack_378._4_12_;
    auStack_378 = auVar3 << 0x20;
    uStack_380 = 0;
  }
  else {
    if (uVar19 < uVar20) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar22 = (iVar8 - uVar20) + 1;
    uVar14 = uVar19 - uVar20;
    if (uVar22 <= uVar19 - uVar20) {
      uVar14 = uVar22;
    }
    if (0x7fffffee < uVar14) {
code_r0x81053674:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar14 < 0xb) {
      auStack_378[3] = (char)uVar14;
      puVar10 = &uStack_380;
    }
    else {
      puVar10 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      auStack_378._0_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_380 = CONCAT44(uVar14,puVar10);
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,uVar20 + (int)puVar17,puVar10);
    }
    *(undefined1 *)(uVar14 + (int)puVar10) = 0;
  }
  if ((int)uVar23 < 0) {
    unnamed_function_14769(puVar21);
  }
  aiStack_394[4] = 3;
  aiStack_394[3] = 0x153fd3;
  uStack_88 = auStack_378._0_4_;
  uStack_90 = uStack_380;
  uStack_498 = 0x300153fd3;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_498);
  uStack_380 = CONCAT44(uStack_380._4_4_,0x146670);
  auStack_378 = *pauVar11;
  uStack_368 = *(undefined4 *)pauVar11[1];
  iStack_364 = *(int *)(pauVar11[1] + 4);
  if (iStack_364 != 0) {
    *(int *)(iStack_364 + 4) = *(int *)(iStack_364 + 4) + 1;
  }
  uStack_360 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_35c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_35c != 0) {
    *(int *)(iStack_35c + 4) = *(int *)(iStack_35c + 4) + 1;
  }
  uStack_358 = *(undefined4 *)pauVar11[2];
  iStack_354 = *(int *)(pauVar11[2] + 4);
  if (iStack_354 != 0) {
    *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
  }
  uStack_350 = 0x1439bf;
  if ((int)uStack_88 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_408,(undefined8 *)uStack_90,uStack_90._4_4_);
  }
  else {
    uStack_400 = uStack_88;
    uStack_408 = uStack_90;
  }
  auStack_348._8_8_ = 0;
  auStack_348._1_7_ = SUB87(auStack_348._0_8_,1);
  auStack_348[0] = 3;
  puStack_334 = (undefined4 *)export::_Znwm(0x18);
  *puStack_334 = 0x174328;
  *(undefined8 *)(puStack_334 + 1) = 0;
  puStack_334[5] = uStack_400;
  *(undefined8 *)(puStack_334 + 3) = uStack_408;
  aiStack_394[2] = 3;
  aiStack_394[1] = 0x1305e9;
  auStack_330 = ZEXT816(0);
  puStack_338 = puStack_334 + 3;
  uStack_4a0 = 0x3001305e9;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_4a0);
  uStack_320 = 0x13bfeb;
  auStack_318 = *pauVar11;
  iStack_304 = *(int *)(pauVar11[1] + 4);
  uStack_308 = *(undefined4 *)pauVar11[1];
  if (iStack_304 != 0) {
    *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
  }
  uStack_300 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_2fc = *(int *)(pauVar11[1] + 0xc);
  if (iStack_2fc != 0) {
    *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
  }
  uStack_2f8 = *(undefined4 *)pauVar11[2];
  iStack_2f4 = *(int *)(pauVar11[2] + 4);
  if (iStack_2f4 != 0) {
    *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
  }
  aiStack_394[0] = 7;
  uStack_398 = 0x137fac;
  uStack_4a8 = 0x700137fac;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4a8);
  uStack_2f0 = 0x137fa5;
  auStack_2e8 = *pauVar11;
  iVar8 = *(int *)(pauVar11[1] + 4);
  uStack_2d8 = *(undefined8 *)pauVar11[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar8 = *(int *)(pauVar11[1] + 0xc);
  auStack_2d0._0_8_ = *(undefined8 *)(pauVar11[1] + 8);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  auStack_2d0._8_4_ = *(undefined4 *)pauVar11[2];
  auStack_2d0._12_4_ = *(undefined4 *)(pauVar11[2] + 4);
  if (auStack_2d0._12_4_ != 0) {
    *(int *)(auStack_2d0._12_4_ + 4) = *(int *)(auStack_2d0._12_4_ + 4) + 1;
  }
  uStack_39c = 10;
  uStack_3a0 = 0x143d84;
  uStack_4b0 = 0xa00143d84;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4b0);
  uStack_2c0 = 0x143d7a;
  auStack_2b8 = *pauVar11;
  iStack_2a4 = *(int *)(pauVar11[1] + 4);
  uStack_2a8 = *(undefined4 *)pauVar11[1];
  if (iStack_2a4 != 0) {
    *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
  }
  uStack_2a0 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_29c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_29c != 0) {
    *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
  }
  uStack_298 = *(undefined4 *)pauVar11[2];
  iStack_294 = *(int *)(pauVar11[2] + 4);
  if (iStack_294 != 0) {
    *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
  }
  uStack_3a4 = 10;
  uStack_3a8 = 0x143d39;
  uStack_4b8 = 0xa00143d39;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4b8);
  uStack_290 = 0x143d2f;
  auStack_288 = *pauVar11;
  iStack_274 = *(int *)(pauVar11[1] + 4);
  uStack_278 = *(undefined4 *)pauVar11[1];
  if (iStack_274 != 0) {
    *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
  }
  uStack_270 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_26c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_26c != 0) {
    *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
  }
  uStack_268 = *(undefined4 *)pauVar11[2];
  iStack_264 = *(int *)(pauVar11[2] + 4);
  if (iStack_264 != 0) {
    *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
  }
  uStack_3ac = 10;
  uStack_3b0 = 0x1373a6;
  uStack_4c0 = 0xa001373a6;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4c0);
  uStack_260 = 0x13739c;
  auStack_258 = *pauVar11;
  iStack_244 = *(int *)(pauVar11[1] + 4);
  uStack_248 = *(undefined4 *)pauVar11[1];
  if (iStack_244 != 0) {
    *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
  }
  uStack_240 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_23c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_23c != 0) {
    *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
  }
  uStack_238 = *(undefined4 *)pauVar11[2];
  iStack_234 = *(int *)(pauVar11[2] + 4);
  if (iStack_234 != 0) {
    *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
  }
  uStack_3b4 = 9;
  uStack_3b8 = 0x13751f;
  uStack_4c8 = 0x90013751f;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4c8);
  uStack_230 = 0x137508;
  auStack_228 = *pauVar11;
  iStack_214 = *(int *)(pauVar11[1] + 4);
  uStack_218 = *(undefined4 *)pauVar11[1];
  if (iStack_214 != 0) {
    *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
  }
  uStack_210 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_20c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_20c != 0) {
    *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
  }
  uStack_208 = *(undefined4 *)pauVar11[2];
  iStack_204 = *(int *)(pauVar11[2] + 4);
  if (iStack_204 != 0) {
    *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
  }
  uStack_3bc = 10;
  uStack_3c0 = 0x137453;
  uStack_4d0 = 0xa00137453;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4d0);
  uStack_200 = 0x137449;
  auStack_1f8 = *pauVar11;
  iStack_1e4 = *(int *)(pauVar11[1] + 4);
  uStack_1e8 = *(undefined4 *)pauVar11[1];
  if (iStack_1e4 != 0) {
    *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
  }
  uStack_1e0 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_1dc = *(int *)(pauVar11[1] + 0xc);
  if (iStack_1dc != 0) {
    *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
  }
  uStack_1d8 = *(undefined4 *)pauVar11[2];
  iStack_1d4 = *(int *)(pauVar11[2] + 4);
  if (iStack_1d4 != 0) {
    *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
  }
  uStack_3c4 = 0xb;
  uStack_3c8 = 0x166608;
  uStack_4d8 = 0xb00166608;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4d8);
  uStack_1d0 = 0x1665fd;
  auStack_1c8 = *pauVar11;
  iStack_1b4 = *(int *)(pauVar11[1] + 4);
  uStack_1b8 = *(undefined4 *)pauVar11[1];
  if (iStack_1b4 != 0) {
    *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
  }
  uStack_1b0 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_1ac = *(int *)(pauVar11[1] + 0xc);
  if (iStack_1ac != 0) {
    *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
  }
  uStack_1a8 = *(undefined4 *)pauVar11[2];
  iStack_1a4 = *(int *)(pauVar11[2] + 4);
  if (iStack_1a4 != 0) {
    *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
  }
  uStack_3cc = 10;
  uStack_3d0 = 0x16662d;
  uStack_4e0 = 0xa0016662d;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4e0);
  uStack_1a0 = 0x166623;
  auStack_198 = *pauVar11;
  iStack_184 = *(int *)(pauVar11[1] + 4);
  uStack_188 = *(undefined4 *)pauVar11[1];
  if (iStack_184 != 0) {
    *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
  }
  uStack_180 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_17c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_17c != 0) {
    *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
  }
  uStack_178 = *(undefined4 *)pauVar11[2];
  iStack_174 = *(int *)(pauVar11[2] + 4);
  if (iStack_174 != 0) {
    *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
  }
  uStack_3d4 = 7;
  uStack_3d8 = 0x132db2;
  uStack_4e8 = 0x700132db2;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4e8);
  uStack_170 = 0x132d10;
  auStack_168 = *pauVar11;
  iStack_154 = *(int *)(pauVar11[1] + 4);
  uStack_158 = *(undefined4 *)pauVar11[1];
  if (iStack_154 != 0) {
    *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
  }
  uStack_150 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_14c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_14c != 0) {
    *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
  }
  uStack_148 = *(undefined4 *)pauVar11[2];
  iStack_144 = *(int *)(pauVar11[2] + 4);
  if (iStack_144 != 0) {
    *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
  }
  uStack_3dc = 5;
  uStack_3e0 = 0x12ebc1;
  uStack_4f0 = 0x50012ebc1;
  pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_4f0);
  uStack_140 = 0x12ebad;
  auStack_138 = *pauVar11;
  iStack_124 = *(int *)(pauVar11[1] + 4);
  uStack_128 = *(undefined4 *)pauVar11[1];
  if (iStack_124 != 0) {
    *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
  }
  uStack_120 = *(undefined4 *)(pauVar11[1] + 8);
  iStack_11c = *(int *)(pauVar11[1] + 0xc);
  if (iStack_11c != 0) {
    *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
  }
  uStack_118 = *(undefined4 *)pauVar11[2];
  iStack_114 = *(int *)(pauVar11[2] + 4);
  if (iStack_114 != 0) {
    *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
  }
  uStack_110 = 0x138b82;
  auStack_108._4_4_ = uStack_2c;
  auStack_108._0_4_ = puStack_30;
  auStack_108._8_8_ = uStack_28;
  uStack_f8 = uStack_20;
  piStack_f4 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_f0 = auStack_18;
  iStack_ec = auStack_14._0_4_;
  if (auStack_14._0_4_ != 0) {
    *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
  }
  uStack_e8 = auStack_14._4_4_;
  iStack_e4 = auStack_14._8_4_;
  if (auStack_14._8_4_ != 0) {
    *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
  }
  uStack_a0 = 0xf;
  uStack_d8 = 2;
  uStack_e0 = 0x138bb5;
  auStack_d0 = ZEXT816(0);
  auStack_c0 = ZEXT816(0);
  ppppuStack_a4 = (undefined8 ****)&uStack_380;
  uStack_4f8 = CONCAT44(0xf,ppppuStack_a4);
  uVar4 = CONCAT44(in_register_20000004,&uStack_408);
  unnamed_function_5756(&uStack_408,&uStack_4f8);
  iVar8 = 0x2d0;
  do {
    piVar18 = *(int **)((int)aiStack_394 + iVar8 + 0x10);
    if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
      iVar24 = piVar18[2];
      if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
      }
    }
    piVar18 = *(int **)((int)aiStack_394 + iVar8 + 8);
    if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
      iVar24 = piVar18[2];
      if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
      }
    }
    piVar18 = *(int **)((int)aiStack_394 + iVar8);
    if ((piVar18 != (int *)0x0) && (iVar24 = piVar18[1], piVar18[1] = iVar24 + -1, iVar24 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar4);
      iVar24 = piVar18[2];
      if ((iVar24 == 0) || (piVar18[2] = iVar24 + -1, iVar24 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
      }
    }
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = iVar8 + -0x30;
  } while (iVar8 != 0);
  if ((int)uStack_88 < 0) {
    unnamed_function_14769((undefined8 *)uStack_90);
  }
  uVar7 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar7 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar18 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar18[2];
    if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  unnamed_function_240(param1 + 0x1b8,&uStack_408);
  if ((piStack_3e4 != (int *)0x0) &&
     (iVar8 = piStack_3e4[1], piStack_3e4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_3e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piStack_3e4[2];
    if ((iVar8 == 0) || (piStack_3e4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_3e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_3ec != (int *)0x0) &&
     (iVar8 = piStack_3ec[1], piStack_3ec[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_3ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_3ec + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piStack_3ec[2];
    if ((iVar8 == 0) || (piStack_3ec[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_3ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_3ec + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_3f4 != (int *)0x0) &&
     (iVar8 = piStack_3f4[1], piStack_3f4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(CONCAT44(uVar5,piStack_3f4));
    iVar8 = piStack_3f4[2];
    if ((iVar8 == 0) || (piStack_3f4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 0x10) * 4))(piStack_3f4);
    }
  }
  *(int *)(param1 + 0x1e0) = *(int *)(param1 + 0x1e0) + 1;
  unnamed_function_14072(param1,param2,0);
  uStack_410 = 0x141a2b;
  uStack_40c = 8;
  uStack_500 = 0x800141a2b;
  uVar23 = 2;
  uVar5 = unnamed_function_7014(param2,&uStack_500);
  dVar12 = unnamed_function_5753(uVar5);
  uVar14 = unnamed_function_5280(dVar12);
  if (uVar14 != 7) {
    uVar23 = (uint)(uVar14 == 6);
  }
  *(uint *)(param1 + 0xcc) = uVar23;
  if (uVar14 == 8) {
    unnamed_function_14078(param1);
  }
  else if (uVar14 < 4) {
    unnamed_function_14079(param1);
  }
  uStack_414 = 0xd;
  uStack_418 = 0x141998;
  uStack_508 = 0xd00141998;
  uVar5 = unnamed_function_7014(param2,&uStack_508);
  iVar8 = unnamed_function_5749(uVar5);
  if (iVar8 == 0) {
    dVar12 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    dVar12 = (double)lVar13;
  }
  uVar14 = unnamed_function_5280(dVar12);
  uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_14080(param1,(uVar14 & 0x10) >> 4);
  if ((param4 == (char *)0x0) || (*param4 != '\x04')) {
    *(undefined1 *)(param1 + 0x1b0) = 1;
  }
  else {
    iVar8 = unnamed_function_7011(param4);
    if (iVar8 != 0) {
      uVar14 = 0;
      do {
        uVar5 = unnamed_function_7012(param4,uVar14);
        iVar8 = unnamed_function_5749(uVar5);
        if (iVar8 == 0) {
          dVar12 = unnamed_function_5753(uVar5);
        }
        else {
          lVar13 = unnamed_function_5751(uVar5);
          dVar12 = (double)lVar13;
        }
        auStack_60[0] = unnamed_function_5280(dVar12);
        uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
        puStack_30 = (undefined4 *)(*(int *)(param1 + 0x1a4) + *(int *)(param1 + 0x1a8) * 4);
        auStack_378._0_4_ = param1 + 0x1a4;
        uStack_380 = CONCAT44(auStack_60,&puStack_30);
        if (*(int *)(param1 + 0x1ac) == *(int *)(param1 + 0x1a8)) {
          unnamed_function_350(&uStack_380);
          puVar6 = puStack_30;
        }
        else {
          *puStack_30 = auStack_60[0];
          puVar6 = puStack_30 + 1;
        }
        *(int *)(param1 + 0x1a8) = (int)puVar6 - *(int *)(param1 + 0x1a4) >> 2;
        uVar23 = unnamed_function_7011(param4);
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar23);
    }
  }
  if (*(int *)(param1 + 0x1e4) == 0) {
    iVar8 = *(int *)(param1 + 0x49c);
    piVar18 = *(int **)(param1 + 0x4a0);
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 2;
    }
    iStack_41c = 0x1d6f00;
    uStack_420 = 0x385c;
    apiStack_428[0] = (int *)export::_Znwm(0xc);
    apiStack_428[0][2] = (int)piVar18;
    apiStack_428[0][1] = iVar8;
    *apiStack_428[0] = param1;
    uVar7 = unnamed_function_6984(apiStack_428,50.0);
    *(undefined4 *)(param1 + 0x1e4) = uVar7;
    if (*(uint *)(iStack_41c + 4) != 0) {
      uVar4 = CONCAT44(uVar5,apiStack_428[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_41c + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if ((piVar18 != (int *)0x0) && (iVar8 = piVar18[1], piVar18[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(CONCAT44(uVar5,piVar18));
      iVar8 = piVar18[2];
      if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
  }
  return;
}



/* F14078   WASM index 14078  Address 0x81053680 */

void unnamed_function_14078(int param1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 *param1_00;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar1 = unnamed_function_7010((undefined1 (*) [16])(param1 + 0x1b8));
  pauVar3 = (undefined1 (*) [16])(param1 + 0x1b8);
  if (iVar1 == 0) {
    pauVar3 = (undefined1 (*) [16])(param1 + 0x420);
  }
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
  iVar1 = unnamed_function_7010(auStack_28);
  if (iVar1 != 0) {
    uStack_54 = 5;
    uStack_58 = 0x138b82;
    uStack_88 = 0x500138b82;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_88);
    iVar1 = unnamed_function_7010(uVar2);
    if (iVar1 != 0) {
      uStack_5c = 5;
      uStack_60 = 0x138b82;
      uStack_90 = 0x500138b82;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_90);
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,8);
      auStack_50 = *pauVar3;
      iVar1 = *(int *)(pauVar3[1] + 4);
      auStack_40 = *(undefined1 (*) [8])pauVar3[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      uStack_38 = *(undefined4 *)(pauVar3[1] + 8);
      piStack_34 = *(int **)(pauVar3[1] + 0xc);
      if (piStack_34 != (int *)0x0) {
        *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
      }
      iVar1 = *(int *)(pauVar3[2] + 4);
      uStack_30 = *(undefined8 *)pauVar3[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      goto code_r0x81053851;
    }
  }
  uStack_30 = 0;
  _auStack_40 = ZEXT816(0);
  auStack_50 = ZEXT816(0);
code_r0x81053851:
  iVar7 = *(int *)(param1 + 0x3f0) + 1;
  *(int *)(param1 + 0x3f0) = iVar7;
  iVar1 = *(int *)(param1 + 0x49c);
  piVar6 = *(int **)(param1 + 0x4a0);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  param1_00 = auStack_50;
  iVar4 = unnamed_function_7010(param1_00);
  if (iVar4 != 0) {
    uStack_6c = 2;
    uStack_70 = 0x146670;
    uStack_98 = 0x200146670;
    param1_00 = (undefined1 *)unnamed_function_7014(param1_00,&uStack_98);
  }
  unnamed_function_5148(&pcStack_68,param1_00);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_74 = 0x1d70e0;
  uStack_78 = 0x385d;
  piStack_80 = (int *)export::_Znwm(0x10);
  piStack_80[3] = iVar7;
  piStack_80[2] = (int)piVar6;
  piStack_80[1] = iVar1;
  *piStack_80 = param1;
  if (*pcStack_68 == '\x01') {
    if (pcStack_68[1] == '\0') {
      unnamed_function_14100(&piStack_80,pcStack_68 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_68 + 0x40) == *(int *)(pcStack_68 + 0x44)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x3c,&piStack_80);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_68 + 0x3c) + *(int *)(pcStack_68 + 0x40) * 0x10);
      *puVar5 = CONCAT44(uStack_7c,piStack_80);
      *(undefined4 *)(puVar5 + 1) = uStack_78;
      *(int *)((int)puVar5 + 0xc) = iStack_74;
      if (*(int *)(iStack_74 + 4) != 0) {
        uStack_78 = 0;
        iStack_74 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_68 + 0x40) = (int)puVar5 - *(int *)(pcStack_68 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(piStack_80);
  }
  if ((piStack_64 != (int *)0x0) && (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar1 = piStack_64[2];
    if ((iVar1 == 0) || (piStack_64[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F14079   WASM index 14079  Address 0x81053c77 */

void unnamed_function_14079(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  *(int *)(param1 + 0x3f0) = *(int *)(param1 + 0x3f0) + 1;
  if (*(int *)(param1 + 0x3c0) != 0) {
    *(undefined4 *)(param1 + 0x3c0) = 0;
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_240(param1 + 0x3c8,auStack_28);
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
    unnamed_function_14340(*(undefined4 *)(param1 + 0x448));
    if (*(char *)(param1 + 0x164) == '\x01') {
      iVar3 = unnamed_function_7010(param1 + 0x3f8);
      if ((iVar3 != 0) && (*(char *)(param1 + 0x390) == '\0')) {
        unnamed_function_14076(*(undefined4 *)(param1 + 0x68),0x1399d6,param1 + 0x3f8);
      }
    }
    if (*(char *)(param1 + 0x390) == '\x01') {
      iVar3 = unnamed_function_7010(param1 + 0x3f8);
      if (iVar3 != 0) {
        iVar3 = unnamed_function_7010(param1 + 0x398);
        if (iVar3 == 0) {
          unnamed_function_241(param1 + 0x398,param1 + 0x3f8);
        }
      }
    }
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_240(param1 + 0x3f8,auStack_28);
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
    unnamed_function_14083(param1);
  }
  return;
}



/* F14080   WASM index 14080  Address 0x81053fa6 */

void unnamed_function_14080(int param1,uint param2)

{
  int *piVar1;
  undefined4 *param3;
  int iVar2;
  int param1_00;
  undefined4 uVar3;
  undefined1 (*param1_01) [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(byte *)(param1 + 0x390) != param2) {
    *(char *)(param1 + 0x390) = (char)param2;
    if (param2 == 0) {
      if ((((*(char *)(param1 + 0x391) == '\x01') &&
           (*(undefined1 *)(param1 + 0x391) = 0, *(char *)(param1 + 0x164) == '\x01')) &&
          (iVar2 = *(int *)(*(int *)(param1 + 0x68) + 0x2c), iVar2 != 0)) &&
         (iVar2 = *(int *)(iVar2 + 0x40), iVar2 != 0)) {
        *(undefined1 *)(iVar2 + 0x38) = 1;
      }
      unnamed_function_13141(*(undefined4 *)(param1 + 0x70));
      param1_01 = (undefined1 (*) [16])(param1 + 0x398);
      iVar2 = unnamed_function_7010(param1_01);
      if (iVar2 != 0) {
        auStack_28 = *param1_01;
        iVar2 = *(int *)(param1 + 0x3ac);
        auStack_18 = *(undefined1 (*) [8])(param1 + 0x3a8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(param1 + 0x3b0);
        piStack_c = *(int **)(param1 + 0x3b4);
        if (piStack_c != (int *)0x0) {
          *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
        }
        iVar2 = *(int *)(param1 + 0x3bc);
        uStack_8 = *(undefined8 *)(param1 + 0x3b8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        uStack_48 = 0;
        _auStack_58 = ZEXT816(0);
        auStack_68 = ZEXT816(0);
        unnamed_function_240(param1_01,auStack_68);
        piVar1 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar3 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
          iVar2 = *(int *)(uVar3 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if ((*(char *)(param1 + 0x164) == '\x01') && (*(int *)(param1 + 0x3c0) == 0)) {
          unnamed_function_14076(*(undefined4 *)(param1 + 0x68),0x1399d6,auStack_28);
        }
        piVar1 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar3 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar2 = *(int *)(uVar3 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
      }
    }
    else {
      if ((*(char *)(param1 + 0x2d1) != '\0') || ((*(byte *)(param1 + 0x301) & 1) != 0)) {
        *(undefined1 *)(param1 + 0x390) = 0;
        return;
      }
      param1_00 = param1 + 0x398;
      iVar2 = unnamed_function_7010(param1_00);
      if (iVar2 == 0) {
        unnamed_function_14082(auStack_28,param1 + 0x170);
        unnamed_function_240(param1_00,auStack_28);
        piVar1 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar3 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar2 = *(int *)(uVar3 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if ((*(char *)(param1 + 0x164) == '\x01') &&
           (iVar2 = unnamed_function_7010(param1_00), iVar2 != 0)) {
          uVar3 = *(undefined4 *)(param1 + 0x68);
          param3 = (undefined4 *)unnamed_function_547(auStack_3c,0x1399d6);
          uStack_8 = 0;
          _auStack_18 = ZEXT816(0);
          auStack_28 = ZEXT816(0);
          auStack_68._8_4_ = 0x12a;
          auStack_68._12_4_ = 0x1743cc;
          unnamed_function_700(auStack_30,uVar3,param3,auStack_28,auStack_68);
          unnamed_function_523(auStack_30);
          if (*(uint *)(auStack_68._12_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(auStack_68._12_4_ + 4) * 4))(auStack_68._0_4_);
          }
          unnamed_function_517(auStack_28);
          if (*(char *)((int)param3 + 0xb) < '\0') {
            unnamed_function_14769(*param3);
          }
        }
      }
    }
    unnamed_function_14083(param1);
  }
  return;
}



/* F14081   WASM index 14081  Address 0x81054536 */

void unnamed_function_14081(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *apiStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int aiStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    iVar5 = *(int *)*param1;
    *(undefined4 *)(iVar5 + 0x1e4) = 0;
    iVar6 = *(int *)(iVar5 + 0x49c);
    piVar7 = *(int **)(iVar5 + 0x4a0);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 2;
    }
    iVar8 = *(int *)(iVar5 + 0x28);
    if (*(char *)(iVar8 + 0xa8) == '\x01') {
      if (cRam001f5338 == '\0') {
        unnamed_function_14084();
        unnamed_function_14685(0x385e);
        cRam001f5338 = '\x01';
      }
      uStack_1c = 0x1d6f30;
      uStack_20 = 0x385f;
      aiStack_28[0] = iVar8;
      unnamed_function_14087(&uStack_18,0x1f5330,aiStack_28);
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uStack_34 = 0x1d6f40;
      uStack_38 = 0x3860;
      piVar4 = (int *)export::_Znwm(0xc);
      piVar4[2] = (int)piVar7;
      piVar4[1] = iVar6;
      *piVar4 = iVar5;
      apiStack_40[0] = piVar4;
      unnamed_function_14087(&piStack_30,&uStack_18,apiStack_40);
      if (cRam001f5338 == '\0') {
        unnamed_function_14084();
        unnamed_function_14685(0x385e);
        cRam001f5338 = '\x01';
      }
      piVar9 = uRam001f5330._4_4_;
      uVar3 = CONCAT44(piStack_2c,piStack_30);
      if ((uRam001f5330._4_4_ != (int *)0x0) &&
         (iVar6 = uRam001f5330._4_4_[1], piVar1 = uRam001f5330._4_4_ + 1,
         uRam001f5330 = CONCAT44(piStack_2c,piStack_30), *piVar1 = iVar6 + -1, uVar3 = uRam001f5330,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar6 = piVar9[2];
        if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, uVar3 = uRam001f5330, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          uVar3 = uRam001f5330;
        }
      }
      uRam001f5330 = uVar3;
      piVar9 = (int *)piVar4[2];
      if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar6 = piVar9[2];
        if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      unnamed_function_14769(piVar4);
      if (cRam001f5338 == '\0') {
        unnamed_function_14084();
        unnamed_function_14685(0x385e);
        cRam001f5338 = '\x01';
      }
      uVar2 = (undefined4)uRam001f5330;
      if (*(char *)(iVar5 + 0x1a0) == '\x01') {
        iVar6 = (int)uRam001f5330._4_4_;
        if (uRam001f5330._4_4_ != (int *)0x0) {
          *(int *)((int)uRam001f5330._4_4_ + 4) = *(int *)((int)uRam001f5330._4_4_ + 4) + 1;
        }
        *(undefined4 *)(iVar5 + 0x198) = uVar2;
        piVar4 = *(int **)(iVar5 + 0x19c);
        *(int *)(iVar5 + 0x19c) = iVar6;
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x198) = (undefined4)uRam001f5330;
        iVar6 = (int)uRam001f5330._4_4_;
        *(int **)(iVar5 + 0x19c) = uRam001f5330._4_4_;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        *(undefined1 *)(iVar5 + 0x1a0) = 1;
      }
      uStack_8 = *(undefined4 *)(iVar5 + 0x198);
      piStack_4 = *(int **)(iVar5 + 0x19c);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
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
    else {
      if (*(char *)(iVar5 + 0x1a0) == '\x01') {
        piStack_30 = *(int **)(iVar5 + 0x198);
        piStack_2c = *(int **)(iVar5 + 0x19c);
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
      }
      else {
        piStack_2c = (int *)export::_Znwm(0x34);
        *piStack_2c = 0x17439c;
        *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_2c + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_2c + 9) = ZEXT816(0);
        piStack_30 = piStack_2c + 3;
        unnamed_function_192(&piStack_30);
      }
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uStack_44 = 0x1d6f40;
      uStack_48 = 0x3860;
      piVar4 = (int *)export::_Znwm(0xc);
      piVar4[2] = (int)piVar7;
      piVar4[1] = iVar6;
      *piVar4 = iVar5;
      apiStack_50[0] = piVar4;
      unnamed_function_14087(&uStack_18,&piStack_30,apiStack_50);
      if (*(char *)(iVar5 + 0x1a0) == '\x01') {
        *(undefined4 *)(iVar5 + 0x198) = uStack_18;
        piVar9 = *(int **)(iVar5 + 0x19c);
        *(int **)(iVar5 + 0x19c) = piStack_14;
        if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar6 = piVar9[2];
          if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x198) = uStack_18;
        *(undefined1 *)(iVar5 + 0x1a0) = 1;
        *(int **)(iVar5 + 0x19c) = piStack_14;
      }
      piVar9 = (int *)piVar4[2];
      if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar6 = piVar9[2];
        if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      unnamed_function_14769(piVar4);
      piVar4 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uStack_8 = *(undefined4 *)(iVar5 + 0x198);
      piStack_4 = *(int **)(iVar5 + 0x19c);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    if (piVar7 != (int *)0x0) {
      iVar5 = piVar7[1];
      piVar7[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar5 = piVar7[1];
      piVar7[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    piVar7 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F14082   WASM index 14082  Address 0x81054c08 */

void unnamed_function_14082(undefined1 (*param1) [16],undefined4 param2)

{
  uint param2_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x1341df;
    uStack_48 = 0x5001341df;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_48);
    auStack_28 = *pauVar4;
    iVar1 = *(int *)(pauVar4[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar1 = *(int *)(pauVar4[2] + 4);
    uStack_8 = *(undefined8 *)pauVar4[2];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  iVar1 = unnamed_function_7011(auStack_28);
  if (iVar1 != 0) {
    param2_00 = 0;
    do {
      uVar2 = unnamed_function_7012(auStack_28,param2_00);
      uStack_34 = 5;
      uStack_38 = 0x13c24a;
      uStack_50 = 0x50013c24a;
      pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_50);
      if (*pcVar3 == '\x03') {
        uVar2 = unnamed_function_7012(auStack_28,param2_00);
        uStack_3c = 5;
        uStack_40 = 0x13c24a;
        uStack_58 = 0x50013c24a;
        pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_58);
        piVar6 = (int *)0x1c0b90;
        if (*pcVar3 == '\x03') {
          piVar6 = *(int **)(pcVar3 + 0x10);
        }
        iVar8 = (int)*(char *)((int)piVar6 + 0xb);
        iVar1 = piVar6[1];
        if (-1 < iVar8) {
          iVar1 = iVar8;
        }
        if (iVar1 == 6) {
          piVar7 = (int *)*piVar6;
          if (-1 < iVar8) {
            piVar7 = piVar6;
          }
          if (*piVar7 == 0x70616577 && (short)piVar7[1] == 0x6e6f) {
            pauVar4 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,param2_00);
            *param1 = *pauVar4;
            *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
            iVar1 = *(int *)(pauVar4[1] + 4);
            *(int *)(param1[1] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
            iVar1 = *(int *)(pauVar4[1] + 0xc);
            *(int *)(param1[1] + 0xc) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
            iVar1 = *(int *)(pauVar4[2] + 4);
            *(int *)(param1[2] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            goto code_r0x81054ead;
          }
        }
      }
      uVar5 = unnamed_function_7011(auStack_28);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar5);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x81054ead:
  piVar6 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piVar6[2];
    if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F14083   WASM index 14083  Address 0x81054fb5 */

/* WARNING: Removing unreachable block (ram,0x8105589f) */
/* WARNING: Removing unreachable block (ram,0x810556b8) */
/* WARNING: Removing unreachable block (ram,0x8105553a) */
/* WARNING: Removing unreachable block (ram,0x81055010) */
/* WARNING: Removing unreachable block (ram,0x81055557) */
/* WARNING: Removing unreachable block (ram,0x810555cc) */
/* WARNING: Removing unreachable block (ram,0x8105582c) */
/* WARNING: Removing unreachable block (ram,0x810556e6) */
/* WARNING: Removing unreachable block (ram,0x81055802) */

void unnamed_function_14083(int param1)

{
  bool bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined1 uVar19;
  char cVar20;
  undefined1 uVar21;
  short sVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  int *piVar25;
  undefined4 uVar26;
  int iVar27;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  char cStack_45;
  undefined4 uStack_44;
  undefined1 uStack_40;
  char cStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  bVar1 = false;
  uVar5 = 0;
  if (*(char *)(param1 + 0x164) != '\x01') {
    return;
  }
  if ((*(byte *)(param1 + 0x2d1) & 1) != 0) {
    return;
  }
  if ((*(byte *)(param1 + 0x301) & 1) != 0) {
    return;
  }
  if ((*(byte *)(param1 + 0x338) & 1) != 0) {
    return;
  }
  if (*(char *)(param1 + 0x390) == '\x01') {
    uStack_60 = CONCAT13(5,(undefined3)uStack_60);
    uVar3 = uStack_68 >> 0x28;
    uStack_68._0_5_ = CONCAT14(uRam0013a757,uRam0013a753);
    uStack_68 = CONCAT35((int3)uVar3,(undefined5)uStack_68) & 0xffff00ffffffffff;
    unnamed_function_14067(&uStack_5c,param1,&uStack_68);
    if (uStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    if (*(int *)(param1 + 0x3c0) == 4) {
      if (5 < CONCAT22(uStack_54._3_1_ >> 7,(short)uStack_54._3_1_)) {
        pcVar10 = (char *)((int)&uStack_5c + 5);
        if (pcVar10 != (char *)((int)&uStack_5c + 6)) {
          pcVar12 = (char *)&uStack_5c;
          do {
            for (; pcVar11 = pcVar12 + 5, *pcVar11 == '_'; pcVar12 = pcVar12 + -1) {
              if ((((pcVar12[4] == 'e') && (pcVar12[3] == 'n')) && (pcVar12[2] == 'o')) &&
                 ((pcVar12[1] == 'r' && (*pcVar12 == 'd')))) {
                if ((pcVar12 != (char *)((int)&uStack_5c + 6)) && (pcVar12 == (char *)&uStack_5c))
                goto code_r0x8105515e;
                goto code_r0x81055146;
              }
              if (pcVar11 == pcVar10) goto code_r0x81055146;
            }
            pcVar12 = pcVar12 + -1;
          } while (pcVar11 != pcVar10);
        }
      }
code_r0x81055146:
      *(undefined1 *)(param1 + 0x391) = 1;
      unnamed_function_746(*(undefined4 *)(param1 + 0x68),&uStack_5c);
    }
    else {
code_r0x8105515e:
      bVar1 = true;
      if (*(char *)(param1 + 0x391) == '\x01') {
        *(undefined1 *)(param1 + 0x391) = 0;
        iVar7 = *(int *)(*(int *)(param1 + 0x68) + 0x2c);
        if ((iVar7 != 0) && (iVar7 = *(int *)(iVar7 + 0x40), iVar7 != 0)) {
          *(undefined1 *)(iVar7 + 0x38) = 1;
        }
      }
      unnamed_function_732(*(undefined4 *)(param1 + 0x68),&uStack_5c,0);
    }
    if (uStack_54 < 0) {
      unnamed_function_14769((undefined4)uStack_5c);
    }
  }
  if (bVar1) {
    return;
  }
  if ((*(double *)(param1 + 0x280) != 0.0) &&
     (dVar8 = import::h::now(), dVar8 < *(double *)(param1 + 0x280))) {
    uStack_18 = 0;
    auStack_10 = ZEXT216(0);
    uStack_20 = 0;
    uStack_28 = 0;
    uStack_30 = 0x3fc3333333333333;
    uStack_38 = CONCAT31(uStack_38._1_3_,1);
    uVar14 = *(undefined4 *)(param1 + 0x68);
    cStack_45 = '\x05';
    uStack_50 = uRam001453b4;
    uStack_4c = uRam001453b8;
    uStack_4b = 0;
    unnamed_function_14067(&uStack_44,param1,&uStack_50);
    unnamed_function_732(uVar14,&uStack_44,&uStack_38);
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
    if (-1 < cStack_45) {
      return;
    }
    unnamed_function_14769(uStack_50);
    return;
  }
  if (*(double *)(param1 + 0x2f8) != 0.0) {
    bVar4 = 1;
    if (*(int *)(param1 + 0x20c) == 0) {
      bVar4 = *(byte *)(param1 + 0x238);
    }
    dVar8 = import::h::now();
    if ((bVar4 & 1) == 0 && dVar8 < *(double *)(param1 + 0x2f8)) {
      return;
    }
    if (((*(byte *)(param1 + 0x300) | bVar4) & 1) == 0) {
      *(undefined1 *)(param1 + 0x300) = 1;
      unnamed_function_733(*(undefined4 *)(param1 + 0x68));
      dVar9 = unnamed_function_741(*(undefined4 *)(param1 + 0x68));
      uVar15 = SUB81(dVar9,0);
      uVar19 = (undefined1)((ulonglong)dVar9 >> 8);
      uVar23 = (undefined2)((ulonglong)dVar9 >> 0x10);
      uVar14 = (undefined4)((ulonglong)dVar9 >> 0x20);
      if (10.0 <= dVar9) {
        uVar15 = 0x33;
        uVar19 = 0x33;
        uVar23 = 0x3333;
        uVar14 = 0x3fe33333;
      }
      if (dVar9 <= 0.0) {
        uVar15 = 0x33;
        uVar19 = 0x33;
        uVar23 = 0x3333;
        uVar14 = 0x3fe33333;
      }
      *(double *)(param1 + 0x2f8) =
           (double)CONCAT44(uVar14,CONCAT22(uVar23,CONCAT11(uVar19,uVar15))) * 1000.0 + dVar8;
      return;
    }
    *(undefined1 *)(param1 + 0x300) = 0;
    *(undefined8 *)(param1 + 0x2f8) = 0;
  }
  if (CONCAT22(*(char *)(param1 + 0xdf) >> 7,(short)*(char *)(param1 + 0xdf)) != 0) {
    if ((*(char *)(param1 + 0xec) != '\x01') ||
       ((*(int *)(param1 + 0x20c) == 0 && (*(char *)(param1 + 0x238) == '\0')))) {
      unnamed_function_742(&uStack_38,*(undefined4 *)(param1 + 0x68));
      cVar17 = uStack_30._3_1_;
      iVar7 = CONCAT22(uStack_30._3_1_ >> 7,(short)uStack_30._3_1_);
      uVar14 = *(undefined4 *)(param1 + 0xd8);
      cVar18 = (char)((uint)uVar14 >> 8);
      sVar22 = (short)((uint)uVar14 >> 0x10);
      cVar16 = *(char *)(param1 + 0xdf);
      cVar20 = (char)uVar14;
      if (-1 < cVar16) {
        cVar18 = cVar16 >> 7;
        sVar22 = (short)(cVar16 >> 7);
        cVar20 = cVar16;
      }
      if (iVar7 == CONCAT22(sVar22,CONCAT11(cVar18,cVar20))) {
        puVar13 = (undefined4 *)(param1 + 0xd4);
        uVar14 = *puVar13;
        uVar15 = (undefined1)uVar14;
        uVar19 = (undefined1)((uint)uVar14 >> 8);
        uVar23 = (undefined2)((uint)uVar14 >> 0x10);
        if (-1 < cVar16) {
          uVar15 = SUB41(puVar13,0);
          uVar19 = (undefined1)((uint)puVar13 >> 8);
          uVar23 = (undefined2)((uint)puVar13 >> 0x10);
        }
        iVar7 = unnamed_function_14743(&uStack_38,CONCAT22(uVar23,CONCAT11(uVar19,uVar15)),iVar7);
        if (iVar7 == 0) {
          uVar5 = unnamed_function_740(*(undefined4 *)(param1 + 0x68));
          uVar5 = uVar5 ^ 1;
          cVar17 = uStack_30._3_1_;
        }
      }
      if (cVar17 < '\0') {
        unnamed_function_14769(uStack_38);
      }
      if (uVar5 != 0) {
        return;
      }
    }
    unnamed_function_14071(param1);
  }
  if (*(char *)(param1 + 0x238) == '\x01') {
    uVar14 = *(undefined4 *)(param1 + 0x68);
    uStack_40 = 0;
    uStack_44 = 0x706d756a;
    cStack_39 = '\x04';
    unnamed_function_14067(&uStack_38,param1,&uStack_44);
    unnamed_function_732(uVar14,&uStack_38,0);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(uStack_38);
    }
    if (-1 < cStack_39) {
      return;
    }
    unnamed_function_14769(uStack_44);
    return;
  }
  if (*(int *)(param1 + 0x20c) != 0) {
    uVar14 = *(undefined4 *)(param1 + 0x68);
    iVar7 = 7;
    bVar1 = 2 < *(int *)(param1 + 0x20c) - 4U;
    if (bVar1) {
      iVar7 = 3;
    }
    cStack_39 = (char)iVar7;
    if (iVar7 != 0) {
      uVar26 = 0x13cd99;
      if (bVar1) {
        uVar26 = 0x139758;
      }
      memory_copy(0,0,iVar7,uVar26,&uStack_44);
    }
    *(undefined1 *)(iVar7 + (int)&uStack_44) = 0;
    unnamed_function_14067(&uStack_38,param1,&uStack_44);
    unnamed_function_732(uVar14,&uStack_38,0);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(uStack_38);
    }
    if (-1 < cStack_39) {
      return;
    }
    unnamed_function_14769(uStack_44);
    return;
  }
  if (*(char *)(param1 + 500) == '\x01') {
    puVar13 = (undefined4 *)(param1 + 0x1e8);
    unnamed_function_742(&uStack_5c,*(undefined4 *)(param1 + 0x68));
    iVar7 = CONCAT22(uStack_54._3_1_ >> 7,(short)uStack_54._3_1_);
    uVar14 = *(undefined4 *)(param1 + 0x1ec);
    cVar20 = (char)((uint)uVar14 >> 8);
    sVar22 = (short)((uint)uVar14 >> 0x10);
    cVar16 = *(char *)(param1 + 499);
    cVar17 = (char)uVar14;
    if (-1 < cVar16) {
      cVar20 = cVar16 >> 7;
      sVar22 = (short)(cVar16 >> 7);
      cVar17 = cVar16;
    }
    uVar23 = (undefined2)((uint)puVar13 >> 0x10);
    uVar15 = (undefined1)((uint)puVar13 >> 8);
    if (iVar7 == CONCAT22(sVar22,CONCAT11(cVar20,cVar17))) {
      uVar14 = *puVar13;
      uVar19 = (char)uVar14;
      uVar21 = (char)((uint)uVar14 >> 8);
      uVar24 = (short)((uint)uVar14 >> 0x10);
      if (-1 < cVar16) {
        uVar19 = (char)puVar13;
        uVar21 = uVar15;
        uVar24 = uVar23;
      }
      iVar7 = unnamed_function_14743(&uStack_5c,CONCAT22(uVar24,CONCAT11(uVar21,uVar19)),iVar7);
      if ((iVar7 == 0) && (iVar7 = unnamed_function_740(*(undefined4 *)(param1 + 0x68)), iVar7 == 0)
         ) {
        bVar1 = true;
        goto code_r0x8105561d;
      }
    }
    unnamed_function_742(&uStack_5c,*(undefined4 *)(param1 + 0x68));
    bVar1 = false;
    iVar7 = CONCAT22(uStack_54._3_1_ >> 7,(short)uStack_54._3_1_);
    uVar14 = *(undefined4 *)(param1 + 0x1ec);
    cVar20 = (char)((uint)uVar14 >> 8);
    sVar22 = (short)((uint)uVar14 >> 0x10);
    cVar16 = *(char *)(param1 + 499);
    cVar17 = (char)uVar14;
    if (-1 < cVar16) {
      cVar20 = cVar16 >> 7;
      sVar22 = (short)(cVar16 >> 7);
      cVar17 = cVar16;
    }
    if (iVar7 == CONCAT22(sVar22,CONCAT11(cVar20,cVar17))) {
      uVar14 = *puVar13;
      uVar19 = (char)uVar14;
      uVar21 = (char)((uint)uVar14 >> 8);
      uVar24 = (short)((uint)uVar14 >> 0x10);
      if (-1 < cVar16) {
        uVar19 = (char)puVar13;
        uVar21 = uVar15;
        uVar24 = uVar23;
      }
      iVar7 = unnamed_function_14743(&uStack_5c,CONCAT22(uVar24,CONCAT11(uVar21,uVar19)),iVar7);
      bVar1 = iVar7 == 0;
    }
    if (bVar1) {
      *(undefined1 *)(param1 + 0x208) = 1;
    }
    if (*(char *)(param1 + 500) == '\x01') {
      if (*(char *)(param1 + 499) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x1e8));
      }
      *(undefined1 *)(param1 + 500) = 0;
      bVar1 = false;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
code_r0x8105561d:
  if (bVar1) {
    return;
  }
  uVar14 = *(undefined4 *)(param1 + 0x74);
  if (*(char *)(param1 + 0x204) == '\x01') {
    unnamed_function_747(&uStack_5c,*(undefined4 *)(param1 + 0x68));
    bVar1 = true;
    cVar16 = (char)(uStack_5c >> 0x20);
    cVar17 = (char)(uStack_5c >> 0x28);
    sVar22 = (short)(uStack_5c >> 0x30);
    if (-1 < uStack_54) {
      cVar16 = uStack_54._3_1_;
      cVar17 = uStack_54._3_1_ >> 7;
      sVar22 = (short)(uStack_54._3_1_ >> 7);
    }
    iVar27 = (int)*(char *)(param1 + 0x203);
    iVar7 = *(int *)(param1 + 0x1fc);
    if (-1 < iVar27) {
      iVar7 = iVar27;
    }
    if (CONCAT22(sVar22,CONCAT11(cVar17,cVar16)) == iVar7) {
      uVar15 = (undefined1)uStack_5c;
      uVar19 = (undefined1)(uStack_5c >> 8);
      uVar23 = (undefined2)(uStack_5c >> 0x10);
      if (-1 < uStack_54) {
        uVar15 = SUB41(&uStack_5c,0);
        uVar19 = (undefined1)((uint)&uStack_5c >> 8);
        uVar23 = (undefined2)((uint)&uStack_5c >> 0x10);
      }
      piVar25 = (int *)*(int *)(param1 + 0x1f8);
      if (-1 < iVar27) {
        piVar25 = (int *)(param1 + 0x1f8);
      }
      iVar7 = unnamed_function_14743
                        (CONCAT22(uVar23,CONCAT11(uVar19,uVar15)),piVar25,
                         CONCAT22(sVar22,CONCAT11(cVar17,cVar16)));
      bVar1 = iVar7 != 0;
    }
    if (bVar1) {
      if ((*(byte *)(param1 + 0x204) & 1) != 0) {
        *(undefined1 *)(param1 + 0x204) = 0;
      }
    }
    else if ((*(byte *)(param1 + 0x204) & 1) != 0) {
      uVar26 = *(undefined4 *)(param1 + 0x68);
      uStack_68 = uRam0014642b;
      uStack_60._0_2_ = (ushort)bRam00146433;
      uStack_60 = CONCAT13(9,(undefined3)uStack_60);
      uVar2 = *(undefined4 *)(param1 + 0x144);
      cVar20 = (char)((uint)uVar2 >> 8);
      sVar22 = (short)((uint)uVar2 >> 0x10);
      cVar16 = *(char *)(param1 + 0x14b);
      cVar17 = (char)uVar2;
      if (-1 < cVar16) {
        cVar20 = cVar16 >> 7;
        sVar22 = (short)(cVar16 >> 7);
        cVar17 = cVar16;
      }
      iVar7 = CONCAT22(sVar22,CONCAT11(cVar20,cVar17));
      if (CONCAT22(sVar22,CONCAT11(cVar20,cVar17)) == 0) {
        uStack_54 = uStack_60;
        uStack_5c = uRam0014642b;
      }
      else {
        uVar5 = iVar7 + 9;
        if (0x7fffffee < uVar5) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        piVar25 = *(int **)(param1 + 0x140);
        if (uVar5 < 0xb) {
          uStack_54 = CONCAT13((char)uVar5,(undefined3)uStack_54);
          puVar6 = &uStack_5c;
        }
        else {
          puVar6 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_54 = (uVar5 & 0x7ffffff0) + 0x80000010;
          uStack_5c = CONCAT44(uVar5,puVar6);
        }
        if (CONCAT22(sVar22,CONCAT11(cVar20,cVar17)) != 0) {
          if (-1 < cVar16) {
            piVar25 = (int *)(param1 + 0x140);
          }
          memory_copy(0,0,iVar7,piVar25,puVar6);
        }
        memory_copy(0,0,9,&uStack_68,(int)puVar6 + iVar7);
        *(undefined1 *)((int)puVar6 + iVar7 + 9) = 0;
      }
      iVar27 = 9;
      iVar7 = unnamed_function_739(uVar26,&uStack_5c);
      if (iVar7 == 0) {
        iVar27 = 5;
      }
      uStack_30._0_4_ = CONCAT13((char)iVar27,(undefined3)uStack_30);
      if (iVar27 != 0) {
        uVar26 = 0x14642b;
        if (iVar7 == 0) {
          uVar26 = 0x12ece4;
        }
        memory_copy(0,0,iVar27,uVar26,&uStack_38);
      }
      *(undefined1 *)(iVar27 + (int)&uStack_38) = 0;
      goto code_r0x81055955;
    }
  }
  if (*(int *)(param1 + 0x3c0) < 1) {
    if (*(char *)(param1 + 0x208) == '\x01') {
      uStack_30._0_4_ = CONCAT13(5,(undefined3)uStack_30);
      *(undefined1 *)(param1 + 0x208) = 0;
      uStack_38 = uRam0012ece4;
      uStack_34 = CONCAT31((int3)(uStack_34 >> 8),uRam0012ece8) & 0xffff00ff;
    }
    else {
      uStack_30._0_4_ = CONCAT13(6,(undefined3)uStack_30);
      uStack_34 = (uint)uStack_34._3_1_ << 0x18;
      uStack_38 = uRam00166bd4;
      uStack_34 = CONCAT22(uStack_34._2_2_,uRam00166bd8);
    }
  }
  else {
    uStack_30._0_4_ = CONCAT13(6,(undefined3)uStack_30);
    *(undefined1 *)(param1 + 0x208) = 0;
    uStack_34 = (uint)uStack_34._3_1_ << 0x18;
    uStack_38 = uRam00166bd4;
    uStack_34 = CONCAT22(uStack_34._2_2_,uRam00166bd8);
  }
code_r0x81055955:
  unnamed_function_14290(uVar14,&uStack_38,(uint)(*(int *)(param1 + 0x3c0) == 0));
  if (uStack_30._3_1_ < '\0') {
    unnamed_function_14769(uStack_38);
  }
  return;
}



/* F14084   WASM index 14084  Address 0x81055a1b */

void unnamed_function_14084(void)

{
  puRam001f5334 = (undefined4 *)export::_Znwm(0x34);
  *puRam001f5334 = 0x17439c;
  *(undefined1 (*) [16])(puRam001f5334 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puRam001f5334 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puRam001f5334 + 9) = ZEXT816(0);
  puRam001f5330 = puRam001f5334 + 3;
  unnamed_function_192(0x1f5330);
  return;
}



/* F14085   WASM index 14085  Address 0x81055a96 */

void unnamed_function_14085(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f5334;
  if ((piRam001f5334 != (int *)0x0) &&
     (iVar2 = piRam001f5334[1], piRam001f5334[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14086   WASM index 14086  Address 0x81055af4 */

void unnamed_function_14086(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = *param2;
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = 0x17439c;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  dVar4 = import::h::now();
  piVar2 = (int *)export::_Znwm(0x1c);
  *piVar2 = 0x1745dc;
  piVar2[1] = 1;
  piVar2[2] = 0;
  puVar1[1] = puVar1[1] + 1;
  puVar3 = (undefined4 *)export::_Znwm(0x20);
  puVar3[6] = piVar2;
  puVar3[5] = piVar2 + 3;
  puVar3[4] = uVar5;
  *(double *)(puVar3 + 2) = dVar4;
  puVar3[1] = puVar1;
  *puVar3 = puVar1 + 3;
  piVar2[6] = 0x1d6f20;
  piVar2[5] = 0x3861;
  piVar2[3] = (int)puVar3;
  unnamed_function_14141(piVar2 + 3);
  iVar6 = piVar2[1];
  piVar2[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F14087   WASM index 14087  Address 0x81055c32 */

void unnamed_function_14087(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar3 = (int *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(piVar3 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 5) = ZEXT816(0);
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[1] = 1;
  piVar3[2] = 0;
  *piVar3 = 0x17439c;
  param1[1] = piVar3;
  piVar13 = piVar3 + 3;
  *param1 = piVar13;
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  piVar3[1] = piVar3[1] + 1;
  uVar4 = uVar7;
  if (*puVar9 != 0) {
    uVar4 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iStack_4 = 0x1d6d60;
  uStack_8 = 0x3862;
  puStack_10 = (undefined4 *)export::_Znwm(0x18);
  puStack_10[3] = uVar8;
  puStack_10[2] = uVar4;
  puStack_10[1] = piVar3;
  *puStack_10 = piVar13;
  puStack_10[5] = puVar9;
  puStack_10[4] = uVar6;
  uVar10 = puVar9[1];
  pcVar11 = (char *)*param2;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      unnamed_function_14089(&puStack_10,&puStack_20);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x14) == *(int *)(pcVar11 + 0x18)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcVar11 + 0x10,&puStack_10);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcVar11 + 0x10) + *(int *)(pcVar11 + 0x14) * 0x10);
      *puVar5 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar5 + 1) = uStack_8;
      *(int *)((int)puVar5 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar11 + 0x14) = (int)puVar5 - *(int *)(pcVar11 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar12 = puVar9;
  }
  piVar1 = piVar3;
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar4);
    piVar13 = (int *)*param1;
    piVar1 = (int *)param1[1];
    if ((int *)param1[1] == (int *)0x0) {
      piVar1 = (int *)0x0;
      goto code_r0x81055e3d;
    }
  }
  piVar1[1] = piVar1[1] + 1;
code_r0x81055e3d:
  iVar2 = 0x1d6d70;
  iStack_14 = 0x1d6d70;
  uStack_18 = 0x3863;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = piVar1;
  *puStack_20 = piVar13;
  pcVar11 = (char *)*param2;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      unnamed_function_192(puStack_20);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x20) == *(int *)(pcVar11 + 0x24)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcVar11 + 0x1c,&puStack_20);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcVar11 + 0x1c) + *(int *)(pcVar11 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1d6d70;
      *puVar5 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar5 + 1) = 0x3863;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar11 + 0x20) = (int)puVar5 - *(int *)(pcVar11 + 0x1c) >> 4;
    iVar2 = iStack_14;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_20);
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(uVar7);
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
  return;
}



/* F14088   WASM index 14088  Address 0x81055f88 */

void unnamed_function_14088(undefined4 *param1,int *param2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_13c;
  undefined1 auStack_138 [12];
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined4 *puStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  int iStack_10c;
  char *pcStack_108;
  int *piStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_54;
  undefined1 auStack_4c [16];
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  undefined8 uStack_8;
  
  if (*(char *)((int *)*param2)[1] != '\0') {
    iVar18 = *(int *)*param2;
    auStack_b0 = *(undefined1 (*) [16])(iVar18 + 0x1b8);
    uStack_a0 = *(undefined4 *)(iVar18 + 0x1c8);
    piStack_9c = *(int **)(iVar18 + 0x1cc);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_98 = *(undefined4 *)(iVar18 + 0x1d0);
    piStack_94 = *(int **)(iVar18 + 0x1d4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uStack_90 = *(undefined4 *)(iVar18 + 0x1d8);
    piStack_8c = *(int **)(iVar18 + 0x1dc);
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    iVar14 = unnamed_function_7010(auStack_b0);
    if (iVar14 == 0) {
      puVar17 = (undefined4 *)export::_Znwm(0x34);
      *puVar17 = 0x17439c;
      *(undefined1 (*) [16])(puVar17 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar17 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar17 + 9) = ZEXT816(0);
      param1[1] = puVar17;
      *param1 = puVar17 + 3;
      unnamed_function_192(param1);
    }
    else {
      uVar19 = *(undefined4 *)(iVar18 + 0x49c);
      uVar20 = *(undefined4 *)(iVar18 + 0x1e0);
      piVar21 = *(int **)(iVar18 + 0x4a0);
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      piVar15 = (int *)export::_Znwm(0x34);
      piVar12 = piStack_8c;
      uVar10 = uStack_90;
      piVar8 = piStack_94;
      uVar6 = uStack_98;
      piVar4 = piStack_9c;
      uVar2 = uStack_a0;
      piVar15[3] = 0;
      piVar15[4] = 0;
      *piVar15 = 0x17439c;
      piVar15[1] = 1;
      piVar15[2] = 0;
      *(undefined1 (*) [16])(piVar15 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 9) = ZEXT816(0);
      param1[1] = piVar15;
      piVar22 = piVar15 + 3;
      *param1 = piVar22;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      auStack_f0 = auStack_b0;
      uStack_e0 = uStack_a0;
      piStack_dc = piStack_9c;
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_d8 = uStack_98;
      piStack_d4 = piStack_94;
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_d0 = uStack_90;
      piStack_cc = piStack_8c;
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      piVar15[1] = piVar15[1] + 2;
      iStack_100 = iVar18;
      uStack_fc = uVar19;
      piStack_f8 = piVar21;
      uStack_c8 = uVar20;
      piStack_c4 = piVar22;
      piStack_c0 = piVar15;
      piStack_bc = piVar22;
      piStack_b8 = piVar15;
      unnamed_function_4331(&pcStack_108);
      piVar13 = piStack_8c;
      uVar11 = uStack_90;
      piVar9 = piStack_94;
      uVar7 = uStack_98;
      piVar5 = piStack_9c;
      uVar3 = uStack_a0;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      auStack_128 = auStack_b0;
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      auStack_138 = auStack_f0._0_12_;
      uStack_12c = auStack_f0._12_4_;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 1;
      }
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      piVar15[1] = piVar15[1] + 3;
      iStack_10c = 0x1d7080;
      uStack_110 = 0x3866;
      auStack_80 = auStack_b0;
      auStack_4c._4_12_ = auStack_138;
      auStack_4c._0_4_ = uStack_13c;
      uStack_3c = uStack_12c;
      iStack_58 = iVar18;
      uStack_20 = uVar20;
      puStack_118 = (undefined4 *)export::_Znwm(0x88);
      puStack_118[1] = piVar21;
      *puStack_118 = uVar19;
      puStack_118[9] = piVar9;
      puStack_118[8] = uVar7;
      puStack_118[7] = piVar5;
      puStack_118[6] = uVar3;
      puStack_118[0xb] = piVar13;
      puStack_118[10] = uVar11;
      puStack_118[0xe] = piVar21;
      puStack_118[0xd] = uVar19;
      puStack_118[0xc] = iVar18;
      *(undefined1 (*) [16])(puStack_118 + 2) = auStack_128;
      *(undefined1 (*) [16])(puStack_118 + 0x10) = auStack_f0;
      uStack_88 = 0;
      auStack_70 = ZEXT816(0);
      uStack_60 = 0;
      uStack_54 = 0;
      puStack_118[0x17] = piVar8;
      puStack_118[0x16] = uVar6;
      puStack_118[0x15] = piVar4;
      puStack_118[0x14] = uVar2;
      puStack_118[0x18] = uVar10;
      puStack_118[0x19] = piVar12;
      puStack_118[0x1a] = uVar20;
      puStack_118[0x1b] = piVar22;
      puStack_118[0x1c] = piVar15;
      puStack_118[0x1d] = piVar22;
      puStack_118[0x1e] = piVar15;
      puStack_118[0x20] = piVar22;
      puStack_118[0x21] = piVar15;
      auStack_38 = ZEXT816(0);
      uStack_28 = 0;
      auStack_1c = ZEXT816(0);
      uStack_8 = 0;
      unnamed_function_14091(&uStack_88);
      pcVar1 = pcStack_108;
      if (*pcStack_108 == '\x01') {
        if (pcStack_108[1] == '\0') {
          (**(code **)((ulonglong)uStack_110 * 4))(&puStack_118,pcStack_108 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_108 + 0x14) == *(int *)(pcStack_108 + 0x18)) {
          puVar16 = (undefined8 *)unnamed_function_180(pcStack_108 + 0x10,&puStack_118);
        }
        else {
          puVar16 = (undefined8 *)
                    (*(int *)(pcStack_108 + 0x10) + *(int *)(pcStack_108 + 0x14) * 0x10);
          *puVar16 = CONCAT44(uStack_114,puStack_118);
          *(uint *)(puVar16 + 1) = uStack_110;
          *(int *)((int)puVar16 + 0xc) = iStack_10c;
          if (*(int *)(iStack_10c + 4) != 0) {
            uStack_110 = 0;
            iStack_10c = 0x1743cc;
          }
          puVar16 = puVar16 + 2;
        }
        *(int *)(pcVar1 + 0x14) = (int)puVar16 - *(int *)(pcVar1 + 0x10) >> 4;
      }
      piVar15[1] = piVar15[1] + 1;
      iStack_144 = 0x1d6f50;
      uStack_148 = 0x3867;
      puVar17 = (undefined4 *)export::_Znwm(8);
      puVar17[1] = piVar15;
      *puVar17 = piVar22;
      puStack_150 = puVar17;
      if (*pcStack_108 == '\x01') {
        if (pcStack_108[1] == '\x01') {
          if (pcStack_108[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_88,*(undefined4 *)(pcStack_108 + 4),*(undefined4 *)(pcStack_108 + 8))
            ;
          }
          else {
            auStack_80._0_4_ = *(undefined4 *)(pcStack_108 + 0xc);
            uStack_88 = *(undefined8 *)(pcStack_108 + 4);
          }
          unnamed_function_193(puVar17,&uStack_88);
          if (auStack_80[3] < '\0') {
            unnamed_function_14769((undefined4)uStack_88);
          }
        }
      }
      else {
        if (*(int *)(pcStack_108 + 0x20) == *(int *)(pcStack_108 + 0x24)) {
          puVar16 = (undefined8 *)unnamed_function_180(pcStack_108 + 0x1c,&puStack_150);
        }
        else {
          puVar16 = (undefined8 *)
                    (*(int *)(pcStack_108 + 0x1c) + *(int *)(pcStack_108 + 0x20) * 0x10);
          *puVar16 = CONCAT44(uStack_14c,puVar17);
          *(undefined4 *)(puVar16 + 1) = uStack_148;
          *(int *)((int)puVar16 + 0xc) = iStack_144;
          if (*(int *)(iStack_144 + 4) != 0) {
            uStack_148 = 0;
            iStack_144 = 0x1743cc;
          }
          puVar16 = puVar16 + 2;
        }
        *(int *)(pcStack_108 + 0x20) = (int)puVar16 - *(int *)(pcStack_108 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_144 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(puStack_150);
      }
      if (*(uint *)(iStack_10c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(puStack_118);
      }
      if ((piStack_104 != (int *)0x0) &&
         (iVar18 = piStack_104[1], piStack_104[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar18 = piStack_104[2];
        if ((iVar18 == 0) || (piStack_104[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
        }
      }
      unnamed_function_14092(&iStack_100);
      iVar18 = piVar15[1];
      piVar15[1] = iVar18 + -1;
      if (iVar18 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar18 = piVar15[2];
        if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((piVar21 != (int *)0x0) && (iVar18 = piVar21[1], piVar21[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
        iVar18 = piVar21[2];
        if ((iVar18 == 0) || (piVar21[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
    }
    piVar21 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar18 = piStack_8c[1], piStack_8c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar18 = piVar21[2];
      if ((iVar18 == 0) || (piVar21[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    piVar21 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar18 = piStack_94[1], piStack_94[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar18 = piVar21[2];
      if ((iVar18 == 0) || (piVar21[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    piVar21 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar18 = piStack_9c[1], piStack_9c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar18 = piVar21[2];
      if ((iVar18 == 0) || (piVar21[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    return;
  }
  puVar17 = (undefined4 *)export::_Znwm(0x34);
  *puVar17 = 0x17439c;
  *(undefined1 (*) [16])(puVar17 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar17 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar17 + 9) = ZEXT816(0);
  param1[1] = puVar17;
  *param1 = puVar17 + 3;
  unnamed_function_192(param1);
  return;
}



/* F14089   WASM index 14089  Address 0x81056931 */

void unnamed_function_14089(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *apcStack_30 [2];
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
  
  puVar6 = (undefined4 *)*param1;
  (**(code **)((ulonglong)(uint)puVar6[4] * 4))(&pcStack_8,puVar6 + 2);
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_c = 0x1d6d40;
  uStack_10 = 0x3864;
  puStack_18 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_8;
  puStack_18[1] = iVar5;
  *puStack_18 = uVar4;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_192(puStack_18);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&puStack_18);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_14,puStack_18);
      *(undefined4 *)(puVar3 + 1) = uStack_10;
      *(int *)((int)puVar3 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
  }
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x1d6d50;
  iStack_1c = 0x1d6d50;
  uStack_20 = 0x3865;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar5;
  *puVar6 = uVar4;
  puStack_28 = puVar6;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      apcStack_30[0] = *(char **)(pcStack_8 + 4);
      if (-1 < pcStack_8[0xf]) {
        apcStack_30[0] = pcStack_8 + 4;
      }
      unnamed_function_7048(2,0x136c62,apcStack_30);
      unnamed_function_192(puVar6);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1d6d50;
      *puVar3 = CONCAT44(uStack_24,puVar6);
      *(undefined4 *)(puVar3 + 1) = 0x3865;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_8 + 0x20) = (int)puVar3 - *(int *)(pcStack_8 + 0x1c) >> 4;
    iVar2 = iStack_1c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_28);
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



/* F14090   WASM index 14090  Address 0x81056bdc */

void unnamed_function_14090(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  undefined8 uStack_10;
  int iStack_8;
  
  puVar4 = (undefined4 *)*param1;
  if (*(char *)*puVar4 == '\0') {
    unnamed_function_14144(puVar4 + 0xc);
  }
  else {
    piStack_64 = (int *)export::_Znwm(0x68);
    *piStack_64 = 0x17430c;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    piStack_68 = piStack_64 + 4;
    memory_fill(0,0x58,0,piStack_68);
    iVar2 = unnamed_function_4339(puVar4 + 2,&piStack_68);
    if (iVar2 == 0) {
      unnamed_function_14144(puVar4 + 0xc);
    }
    else {
      uVar5 = puVar4[0xd];
      puVar6 = (undefined4 *)puVar4[0xc];
      iVar2 = puVar4[0xe];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      auVar18 = *(undefined1 (*) [16])(puVar4 + 0x10);
      auStack_88 = auVar18._0_12_;
      uStack_7c = auVar18._12_4_;
      uVar7 = puVar4[0x14];
      iVar8 = puVar4[0x15];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uVar9 = puVar4[0x16];
      iVar10 = puVar4[0x17];
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      uVar11 = puVar4[0x18];
      iVar12 = puVar4[0x19];
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      uVar13 = puVar4[0x1b];
      uVar14 = puVar4[0x1a];
      iVar15 = puVar4[0x1c];
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      uVar16 = puVar4[0x1d];
      iVar17 = puVar4[0x1e];
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      auStack_54._4_12_ = auStack_88;
      auStack_54._0_4_ = uStack_8c;
      uStack_44 = uStack_7c;
      iStack_6c = 0x1d7070;
      uStack_70 = 0x3868;
      puStack_60 = puVar6;
      uStack_28 = uVar14;
      puStack_78 = (undefined4 *)export::_Znwm(0x50);
      puStack_78[2] = iVar2;
      puStack_78[1] = uVar5;
      *puStack_78 = puVar6;
      puStack_78[0xb] = iVar10;
      puStack_78[10] = uVar9;
      puStack_78[9] = iVar8;
      puStack_78[8] = uVar7;
      puStack_78[0xd] = iVar12;
      puStack_78[0xc] = uVar11;
      puStack_78[0x12] = iVar17;
      puStack_78[0x11] = uVar16;
      puStack_78[0x10] = iVar15;
      puStack_78[0xf] = uVar13;
      puStack_78[0xe] = uVar14;
      *(undefined1 (*) [16])(puStack_78 + 4) = auVar18;
      uStack_5c = 0;
      uStack_58 = 0;
      auStack_40 = ZEXT816(0);
      uStack_30 = 0;
      auStack_24 = ZEXT816(0);
      unnamed_function_14092(&puStack_60);
      piVar1 = piStack_68;
      if ((char)*piStack_68 == '\x01') {
        if (*(char *)((int)piStack_68 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_70 * 4))(&puStack_78,piStack_68 + 2);
        }
      }
      else {
        if (piStack_68[0x10] == piStack_68[0x11]) {
          puVar3 = (undefined8 *)unnamed_function_180(piStack_68 + 0xf,&puStack_78);
        }
        else {
          puVar3 = (undefined8 *)(piStack_68[0xf] + piStack_68[0x10] * 0x10);
          *puVar3 = CONCAT44(uStack_74,puStack_78);
          *(uint *)(puVar3 + 1) = uStack_70;
          *(int *)((int)puVar3 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        piVar1[0x10] = (int)puVar3 - piVar1[0xf] >> 4;
      }
      uVar5 = puVar4[0x20];
      iVar2 = puVar4[0x21];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar8 = 0x1d6f50;
      auStack_54._0_4_ = 0x1d6f50;
      uStack_58 = 0x3867;
      puVar4 = (undefined4 *)export::_Znwm(8);
      piVar1 = piStack_68;
      puVar4[1] = iVar2;
      *puVar4 = uVar5;
      puStack_60 = puVar4;
      if ((char)*piStack_68 == '\x01') {
        if (*(char *)((int)piStack_68 + 1) == '\x01') {
          if (*(char *)((int)piStack_68 + 0x3b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,piStack_68[0xc],piStack_68[0xd]);
          }
          else {
            iStack_8 = piStack_68[0xe];
            uStack_10 = *(undefined8 *)(piStack_68 + 0xc);
          }
          unnamed_function_193(puVar4,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (piStack_68[0x13] == piStack_68[0x14]) {
          puVar3 = (undefined8 *)unnamed_function_180(piStack_68 + 0x12,&puStack_60);
        }
        else {
          puVar3 = (undefined8 *)(piStack_68[0x12] + piStack_68[0x13] * 0x10);
          *(undefined4 *)((int)puVar3 + 0xc) = 0x1d6f50;
          *puVar3 = CONCAT44(uStack_5c,puVar4);
          *(undefined4 *)(puVar3 + 1) = 0x3867;
          auStack_54._0_4_ = 0x1743cc;
          uStack_58 = 0;
          puVar3 = puVar3 + 2;
        }
        piVar1[0x13] = (int)puVar3 - piVar1[0x12] >> 4;
        iVar8 = auStack_54._0_4_;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_60);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F14091   WASM index 14091  Address 0x810570a8 */

int unnamed_function_14091(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14092(param1 + 0x30);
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
  piVar1 = *(int **)(param1 + 0x1c);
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
  return param1;
}



/* F14092   WASM index 14092  Address 0x81057263 */

int unnamed_function_14092(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x48);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x40);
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
  piVar1 = *(int **)(param1 + 0x24);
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



/* F14093   WASM index 14093  Address 0x81057469 */

void unnamed_function_14093(undefined4 *param1,int param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *param1_00;
  double dVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 ****param2_00;
  char *pcVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  char **ppcStack_68;
  undefined8 *puStack_64;
  undefined8 *puStack_60;
  int iStack_5c;
  char *pcStack_54;
  int *piStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 ***pppuStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar7 = 0x174302;
  iVar3 = unnamed_function_5749(param3);
  if (iVar3 == 0) {
    dVar11 = unnamed_function_5753(param3);
  }
  else {
    lVar12 = unnamed_function_5751(param3);
    dVar11 = (double)lVar12;
  }
  iVar3 = unnamed_function_5280(dVar11);
  if (iVar3 - 1U < 8) {
    uVar7 = *(undefined4 *)((iVar3 - 1U) * 4 + 0x1d7230);
  }
  uVar4 = unnamed_function_14745(uVar7);
  if (0x7fffffee < uVar4) goto code_r0x810580ef;
  if (uVar4 < 0xb) {
    uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
    ppppuVar5 = &pppuStack_1c;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
    pppuStack_1c = ppppuVar5;
    uStack_18 = uVar4;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar7,ppppuVar5);
  }
  *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
  uVar7 = 0x174302;
  iVar3 = unnamed_function_5749(param4);
  if (iVar3 == 0) {
    dVar11 = unnamed_function_5753(param4);
  }
  else {
    lVar12 = unnamed_function_5751(param4);
    dVar11 = (double)lVar12;
  }
  iVar3 = unnamed_function_5280(dVar11);
  if (iVar3 - 1U < 8) {
    uVar7 = *(undefined4 *)((iVar3 - 1U) * 4 + 0x1d7230);
  }
  uVar2 = (undefined4)((ulonglong)dVar11 >> 0x20);
  uVar4 = unnamed_function_14745(uVar7);
  if (0x7fffffee < uVar4) goto code_r0x810580ef;
  if (uVar4 < 0xb) {
    uStack_20 = CONCAT13((char)uVar4,(undefined3)uStack_20);
    puVar6 = &uStack_28;
  }
  else {
    puVar6 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_20 = (uVar4 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar4,puVar6);
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar7,puVar6);
  }
  *(undefined1 *)(uVar4 + (int)puVar6) = 0;
  iVar18 = (int)uStack_20._3_1_;
  iVar3 = uStack_28._4_4_;
  if (iVar18 >= 0) {
    iVar3 = iVar18;
  }
  if (iVar3 == 0) {
    uVar4 = (uint)uStack_14._3_1_;
    if (iVar18 < 0) {
      uVar19 = uStack_18;
      ppppuVar5 = (undefined4 ****)pppuStack_1c;
      if (-1 < (int)uVar4) {
        uVar19 = uVar4;
        ppppuVar5 = &pppuStack_1c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_28,ppppuVar5,uVar19);
    }
    else if ((int)uVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_28,pppuStack_1c,uStack_18);
    }
    else {
      uStack_20 = uStack_14;
      uStack_28 = CONCAT44(uStack_18,pppuStack_1c);
    }
  }
  uVar7 = unnamed_function_14231(&pppuStack_1c);
  uVar4 = unnamed_function_14745(uVar7);
  if (0x7fffffee < uVar4) goto code_r0x810580ef;
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT13((char)uVar4,(undefined3)uStack_2c);
    ppppuVar5 = &pppuStack_34;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_2c = (uVar4 & 0x7ffffff0) + 0x80000010;
    pppuStack_34 = ppppuVar5;
    uStack_30 = uVar4;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar7,ppppuVar5);
  }
  *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
  uVar7 = unnamed_function_14232(&uStack_28);
  uVar4 = unnamed_function_14745(uVar7);
  if (0x7fffffee < uVar4) goto code_r0x810580ef;
  if (uVar4 < 0xb) {
    uStack_38 = CONCAT13((char)uVar4,(undefined3)uStack_38);
    ppppuVar5 = &pppuStack_40;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_38 = (uVar4 & 0x7ffffff0) + 0x80000010;
    pppuStack_40 = ppppuVar5;
    uStack_3c = uVar4;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar7,ppppuVar5);
  }
  *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
  iStack_44 = 0;
  uStack_4c = 0;
  iVar3 = -0x50;
  do {
    uVar7 = *(undefined4 *)(iVar3 + 0x1d6cc0);
    uVar4 = unnamed_function_14745(uVar7);
    if (0x7fffffee < uVar4) goto code_r0x810580ef;
    if (uVar4 < 0xb) {
      uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8);
      puVar6 = &uStack_10;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar4,puVar6);
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar7,puVar6);
    }
    *(undefined1 *)(uVar4 + (int)puVar6) = 0;
    pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
    puStack_60 = &uStack_4c;
    puStack_64 = &uStack_10;
    ppcStack_68 = &pcStack_54;
    if (uStack_4c._4_4_ == iStack_44) {
      unnamed_function_378(&ppcStack_68);
      pcVar22 = pcStack_54;
    }
    else {
      *(int *)(pcStack_54 + 8) = uStack_8;
      *(undefined8 *)pcStack_54 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      pcVar22 = pcStack_54 + 0xc;
    }
    uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
    if (uStack_8 < 0) {
      unnamed_function_14769((char *)uStack_10);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0);
  uVar4 = uStack_18;
  if (-1 < uStack_14._3_1_) {
    uVar4 = (int)uStack_14._3_1_;
  }
  if (uVar4 != 0) {
    iVar3 = -0x50;
    do {
      ppppuVar5 = (undefined4 ****)pppuStack_1c;
      uVar7 = *(undefined4 *)(iVar3 + 0x1d6cc0);
      iVar18 = unnamed_function_14745(uVar7);
      uVar19 = (uint)uStack_14._3_1_;
      uVar4 = uStack_18;
      if (-1 < (int)uVar19) {
        uVar4 = uVar19;
      }
      uVar20 = iVar18 + uVar4;
      if (0x7fffffee < uVar20) goto code_r0x810580ef;
      if (uVar20 < 0xb) {
        uStack_8 = CONCAT13((char)uVar20,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar20 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar20,puVar6);
      }
      if (uVar4 != 0) {
        if (-1 < (int)uVar19) {
          ppppuVar5 = &pppuStack_1c;
        }
        memory_copy(0,0,uVar4,ppppuVar5,puVar6);
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,uVar7,(int)puVar6 + uVar4);
      }
      *(undefined1 *)((int)puVar6 + uVar4 + iVar18) = 0;
      pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
      puStack_60 = &uStack_4c;
      puStack_64 = &uStack_10;
      ppcStack_68 = &pcStack_54;
      if (uStack_4c._4_4_ == iStack_44) {
        unnamed_function_378(&ppcStack_68);
        pcVar22 = pcStack_54;
      }
      else {
        *(int *)(pcStack_54 + 8) = uStack_8;
        *(undefined8 *)pcStack_54 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        pcVar22 = pcStack_54 + 0xc;
      }
      uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
      if (uStack_8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0);
  }
  uVar19 = (uint)uStack_20._3_1_;
  uVar4 = uStack_28._4_4_;
  if (-1 < (int)uVar19) {
    uVar4 = uVar19;
  }
  if (uVar4 != 0) {
    uVar13 = (uint)uStack_14._3_1_;
    uVar20 = uStack_18;
    if (-1 < (int)uVar13) {
      uVar20 = uVar13;
    }
    if (uVar20 == uVar4) {
      puVar6 = (undefined8 *)uStack_28;
      if (-1 < (int)uVar19) {
        puVar6 = &uStack_28;
      }
      ppppuVar5 = (undefined4 ****)pppuStack_1c;
      if (-1 < (int)uVar13) {
        ppppuVar5 = &pppuStack_1c;
      }
      iVar3 = unnamed_function_14743(puVar6,ppppuVar5,uVar4);
      if (iVar3 == 0) goto code_r0x81057c54;
    }
    iVar3 = -0x18;
    do {
      puVar6 = (undefined8 *)uStack_28;
      uVar7 = *(undefined4 *)(iVar3 + 0x1d6cd8);
      iVar25 = unnamed_function_14745(uVar7);
      iVar24 = (int)uStack_20._3_1_;
      iVar18 = uStack_28._4_4_;
      if (-1 < iVar24) {
        iVar18 = iVar24;
      }
      uVar4 = iVar25 + iVar18;
      if (0x7fffffee < uVar4) goto code_r0x810580ef;
      if (uVar4 < 0xb) {
        uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8);
        puVar8 = &uStack_10;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar4,puVar8);
      }
      if (iVar18 != 0) {
        if (-1 < iVar24) {
          puVar6 = &uStack_28;
        }
        memory_copy(0,0,iVar18,puVar6,puVar8);
      }
      if (iVar25 != 0) {
        memory_copy(0,0,iVar25,uVar7,(int)puVar8 + iVar18);
      }
      *(undefined1 *)((int)puVar8 + iVar18 + iVar25) = 0;
      pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
      puStack_60 = &uStack_4c;
      puStack_64 = &uStack_10;
      ppcStack_68 = &pcStack_54;
      if (uStack_4c._4_4_ == iStack_44) {
        unnamed_function_378(&ppcStack_68);
        pcVar22 = pcStack_54;
      }
      else {
        *(int *)(pcStack_54 + 8) = uStack_8;
        *(undefined8 *)pcStack_54 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        pcVar22 = pcStack_54 + 0xc;
      }
      uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
      if (uStack_8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0);
  }
code_r0x81057c54:
  uVar4 = uStack_30;
  uVar20 = (uint)uStack_2c._3_1_;
  uVar19 = uStack_30;
  if (-1 < (int)uVar20) {
    uVar19 = uVar20;
  }
  if (uVar19 != 0) {
    ppppuVar5 = (undefined4 ****)pppuStack_34;
    if (-1 < (int)uVar20) {
      ppppuVar5 = &pppuStack_34;
    }
    iVar3 = -0x50;
    do {
      uVar7 = *(undefined4 *)(iVar3 + 0x1d6cc0);
      iVar18 = unnamed_function_14745(uVar7);
      uVar13 = iVar18 + uVar19;
      if (0x7fffffee < uVar13) goto code_r0x810580ef;
      if (uVar13 < 0xb) {
        uStack_8 = CONCAT13((char)uVar13,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar13 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar13,puVar6);
      }
      if (uVar19 != 0) {
        memory_copy(0,0,uVar19,ppppuVar5,puVar6);
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,uVar7,(int)puVar6 + uVar19);
      }
      *(undefined1 *)((int)puVar6 + uVar19 + iVar18) = 0;
      pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
      puStack_60 = &uStack_4c;
      puStack_64 = &uStack_10;
      ppcStack_68 = &pcStack_54;
      if (uStack_4c._4_4_ == iStack_44) {
        unnamed_function_378(&ppcStack_68);
        pcVar22 = pcStack_54;
      }
      else {
        *(int *)(pcStack_54 + 8) = uStack_8;
        *(undefined8 *)pcStack_54 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        pcVar22 = pcStack_54 + 0xc;
      }
      uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
      if (uStack_8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0);
  }
  uVar13 = uStack_3c;
  uVar21 = (uint)uStack_38._3_1_;
  uVar14 = uStack_3c;
  if (-1 < (int)uVar21) {
    uVar14 = uVar21;
  }
  if (uVar14 != 0) {
    ppppuVar5 = (undefined4 ****)pppuStack_40;
    if (-1 < (int)uVar21) {
      ppppuVar5 = &pppuStack_40;
    }
    if (uVar19 == uVar14) {
      param2_00 = (undefined4 ****)pppuStack_34;
      if (-1 < (int)uVar20) {
        param2_00 = &pppuStack_34;
      }
      iVar3 = unnamed_function_14743(ppppuVar5,param2_00,uVar19);
      if (iVar3 == 0) goto code_r0x81057fa2;
    }
    iVar3 = -0x18;
    do {
      uVar7 = *(undefined4 *)(iVar3 + 0x1d6cd8);
      iVar18 = unnamed_function_14745(uVar7);
      uVar19 = iVar18 + uVar14;
      if (0x7fffffee < uVar19) goto code_r0x810580ef;
      if (uVar19 < 0xb) {
        uStack_8 = CONCAT13((char)uVar19,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar19 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar19,puVar6);
      }
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,ppppuVar5,puVar6);
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,uVar7,(int)puVar6 + uVar14);
      }
      *(undefined1 *)((int)puVar6 + uVar14 + iVar18) = 0;
      pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
      puStack_60 = &uStack_4c;
      puStack_64 = &uStack_10;
      ppcStack_68 = &pcStack_54;
      if (uStack_4c._4_4_ == iStack_44) {
        unnamed_function_378(&ppcStack_68);
        pcVar22 = pcStack_54;
      }
      else {
        *(int *)(pcStack_54 + 8) = uStack_8;
        *(undefined8 *)pcStack_54 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        pcVar22 = pcStack_54 + 0xc;
      }
      uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
      if (uStack_8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0);
  }
code_r0x81057fa2:
  iVar3 = -0x24;
  while( true ) {
    uVar7 = *(undefined4 *)(iVar3 + 0x1d6cfc);
    uVar19 = unnamed_function_14745(uVar7);
    if (0x7fffffee < uVar19) break;
    if (uVar19 < 0xb) {
      uStack_8 = CONCAT13((char)uVar19,(undefined3)uStack_8);
      puVar6 = &uStack_10;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar19 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar19,puVar6);
    }
    if (uVar19 != 0) {
      memory_copy(0,0,uVar19,uVar7,puVar6);
    }
    *(undefined1 *)(uVar19 + (int)puVar6) = 0;
    pcStack_54 = (char *)((int)uStack_4c + uStack_4c._4_4_ * 0xc);
    puStack_60 = &uStack_4c;
    puStack_64 = &uStack_10;
    ppcStack_68 = &pcStack_54;
    if (uStack_4c._4_4_ == iStack_44) {
      unnamed_function_378(&ppcStack_68);
      pcVar22 = pcStack_54;
    }
    else {
      *(int *)(pcStack_54 + 8) = uStack_8;
      *(undefined8 *)pcStack_54 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      pcVar22 = pcStack_54 + 0xc;
    }
    uStack_4c = CONCAT44(((int)pcVar22 - (int)uStack_4c) / 0xc,(int)uStack_4c);
    if (uStack_8 < 0) {
      unnamed_function_14769((char *)uStack_10);
    }
    iVar3 = iVar3 + 4;
    if (iVar3 == 0) {
      puVar9 = (undefined4 *)unnamed_function_13538();
      if (puVar9[1] != 0) {
        iVar25 = puVar9[1] * 0xc;
        puVar6 = (undefined8 *)*puVar9;
        iVar3 = uStack_4c._4_4_;
        iVar18 = (int)uStack_4c;
        do {
          pcVar22 = (char *)(iVar18 + iVar3 * 0xc);
          uStack_10 = CONCAT44(uStack_10._4_4_,pcVar22);
          puStack_60 = &uStack_4c;
          ppcStack_68 = (char **)&uStack_10;
          puStack_64 = puVar6;
          if (iVar3 == iStack_44) {
            unnamed_function_174(&ppcStack_68);
          }
          else {
            if (*(char *)((int)puVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pcVar22,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
              pcVar22 = (char *)uStack_10;
            }
            else {
              *(undefined4 *)(pcVar22 + 8) = *(undefined4 *)(puVar6 + 1);
              *(undefined8 *)pcVar22 = *puVar6;
            }
            uStack_10 = CONCAT44(uStack_10._4_4_,pcVar22 + 0xc);
          }
          iVar3 = ((int)(char *)uStack_10 - (int)uStack_4c) / 0xc;
          uStack_4c = CONCAT44(iVar3,(int)uStack_4c);
          puVar6 = (undefined8 *)((int)puVar6 + 0xc);
          iVar25 = iVar25 + -0xc;
          iVar18 = (int)uStack_4c;
        } while (iVar25 != 0);
      }
      puVar9 = (undefined4 *)unnamed_function_14348();
      if (puVar9[1] != 0) {
        iVar25 = puVar9[1] * 0xc;
        puVar6 = (undefined8 *)*puVar9;
        iVar3 = uStack_4c._4_4_;
        iVar18 = (int)uStack_4c;
        do {
          pcVar22 = (char *)(iVar18 + iVar3 * 0xc);
          uStack_10 = CONCAT44(uStack_10._4_4_,pcVar22);
          puStack_60 = &uStack_4c;
          ppcStack_68 = (char **)&uStack_10;
          puStack_64 = puVar6;
          if (iVar3 == iStack_44) {
            unnamed_function_174(&ppcStack_68);
          }
          else {
            if (*(char *)((int)puVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pcVar22,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
              pcVar22 = (char *)uStack_10;
            }
            else {
              *(undefined4 *)(pcVar22 + 8) = *(undefined4 *)(puVar6 + 1);
              *(undefined8 *)pcVar22 = *puVar6;
            }
            uStack_10 = CONCAT44(uStack_10._4_4_,pcVar22 + 0xc);
          }
          iVar3 = ((int)(char *)uStack_10 - (int)uStack_4c) / 0xc;
          uStack_4c = CONCAT44(iVar3,(int)uStack_4c);
          puVar6 = (undefined8 *)((int)puVar6 + 0xc);
          iVar25 = iVar25 + -0xc;
          iVar18 = (int)uStack_4c;
        } while (iVar25 != 0);
      }
      piVar15 = *(int **)(param2 + 0x4a0);
      uVar1 = *(undefined8 *)(param2 + 0x49c);
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      puVar9 = (undefined4 *)export::_Znwm(0x34);
      *puVar9 = 0x17439c;
      *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 9) = ZEXT816(0);
      param1[1] = puVar9;
      puVar23 = puVar9 + 3;
      *param1 = puVar23;
      uVar16 = *(undefined4 *)(param2 + 0x68);
      piVar17 = *(int **)(param2 + 0x6c);
      uVar7 = uVar16;
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
        uVar7 = *(undefined4 *)(param2 + 0x68);
      }
      iStack_5c = 0x1743cc;
      puStack_60 = (undefined8 *)0x12a;
      unnamed_function_723(&pcStack_54,uVar7,&uStack_4c,&ppcStack_68);
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      iStack_c4 = param2;
      uStack_c0 = uVar1;
      if (uStack_14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b8,pppuStack_1c,uStack_18);
      }
      else {
        iStack_b0 = uStack_14;
        uStack_b8 = CONCAT44(uStack_18,pppuStack_1c);
      }
      if (uStack_20 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_ac,(undefined8 *)uStack_28,uStack_28._4_4_);
      }
      else {
        iStack_a4 = uStack_20;
        uStack_ac = uStack_28;
      }
      if ((int)uVar20 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a0,pppuStack_34,uVar4);
      }
      else {
        iStack_98 = uStack_2c;
        uStack_a0 = CONCAT44(uStack_30,pppuStack_34);
      }
      if ((int)uVar21 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_94,pppuStack_40,uVar13);
      }
      else {
        iStack_8c = uStack_38;
        uStack_94 = CONCAT44(uStack_3c,pppuStack_40);
      }
      puVar9[1] = puVar9[1] + 1;
      auStack_88._4_4_ = puVar9;
      auStack_88._0_4_ = puVar23;
      uStack_80._0_4_ = uVar16;
      uStack_80._4_4_ = piVar17;
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      iStack_6c = 0x1d70b0;
      uStack_70 = 0x3869;
      piVar10 = (int *)export::_Znwm(0x4c);
      *piVar10 = iStack_c4;
      *(undefined8 *)(piVar10 + 1) = uStack_c0;
      uStack_c0 = 0;
      if (iStack_b0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar10 + 3,(undefined4)uStack_b8,uStack_b8._4_4_);
      }
      else {
        piVar10[5] = iStack_b0;
        *(undefined8 *)(piVar10 + 3) = uStack_b8;
      }
      piVar10[8] = iStack_a4;
      *(undefined8 *)(piVar10 + 6) = uStack_ac;
      uStack_ac = 0;
      iStack_a4 = 0;
      if (iStack_98 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar10 + 9,(undefined4)uStack_a0,uStack_a0._4_4_);
      }
      else {
        piVar10[0xb] = iStack_98;
        *(undefined8 *)(piVar10 + 9) = uStack_a0;
      }
      if (iStack_8c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar10 + 0xc,(undefined4)uStack_94,uStack_94._4_4_);
      }
      else {
        piVar10[0xe] = iStack_8c;
        *(undefined8 *)(piVar10 + 0xc) = uStack_94;
      }
      pcVar22 = pcStack_54;
      *(undefined1 (*) [16])(piVar10 + 0xf) = _auStack_88;
      _auStack_88 = ZEXT816(0);
      piStack_78 = piVar10;
      if (*pcStack_54 == '\x01') {
        if (pcStack_54[1] == '\0') {
          uVar1 = CONCAT44(uVar2,&piStack_78);
          (**(code **)((ulonglong)uStack_70 * 4))(uVar1,pcStack_54 + 2);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      else {
        if (*(int *)(pcStack_54 + 0x14) == *(int *)(pcStack_54 + 0x18)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_54 + 0x10,&piStack_78);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_54 + 0x10) + *(int *)(pcStack_54 + 0x14) * 0x10);
          *puVar6 = CONCAT44(uStack_74,piVar10);
          *(uint *)(puVar6 + 1) = uStack_70;
          *(int *)((int)puVar6 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar22 + 0x14) = (int)puVar6 - *(int *)(pcVar22 + 0x10) >> 4;
      }
      puVar9[1] = puVar9[1] + 1;
      iStack_cc = 0x1d70c0;
      uStack_d0 = 0x386a;
      param1_00 = (undefined4 *)export::_Znwm(8);
      pcVar22 = pcStack_54;
      param1_00[1] = puVar9;
      *param1_00 = puVar23;
      puStack_d8 = param1_00;
      if (*pcStack_54 == '\x01') {
        if (pcStack_54[1] == '\x01') {
          if (pcStack_54[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_54 + 4),*(undefined4 *)(pcStack_54 + 8));
          }
          else {
            uStack_8 = *(int *)(pcStack_54 + 0xc);
            uStack_10 = *(undefined8 *)(pcStack_54 + 4);
          }
          unnamed_function_193(param1_00,&uStack_10);
          if (uStack_8 < 0) {
            unnamed_function_14769((char *)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_54 + 0x20) == *(int *)(pcStack_54 + 0x24)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_54 + 0x1c,&puStack_d8);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_54 + 0x1c) + *(int *)(pcStack_54 + 0x20) * 0x10);
          *puVar6 = CONCAT44(uStack_d4,param1_00);
          *(undefined4 *)(puVar6 + 1) = uStack_d0;
          *(int *)((int)puVar6 + 0xc) = iStack_cc;
          if (*(int *)(iStack_cc + 4) != 0) {
            uStack_d0 = 0;
            iStack_cc = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar22 + 0x20) = (int)puVar6 - *(int *)(pcVar22 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_cc + 4) != 0) {
        uVar1 = CONCAT44(uVar2,puStack_d8);
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        uVar1 = CONCAT44(uVar2,piStack_78);
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      unnamed_function_14095(&iStack_c4);
      if ((piStack_50 != (int *)0x0) &&
         (iVar3 = piStack_50[1], piStack_50[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_50);
        (**(code **)((ulonglong)*(uint *)(*piStack_50 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_50[2];
        if ((iVar3 == 0) || (piStack_50[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_50);
          (**(code **)((ulonglong)*(uint *)(*piStack_50 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        uVar1 = CONCAT44(uVar2,ppcStack_68);
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      if ((piVar17 != (int *)0x0) && (iVar3 = piVar17[1], piVar17[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(CONCAT44(uVar2,piVar15));
        iVar3 = piVar15[2];
        if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar3 = (int)uStack_4c;
      if ((int)uStack_4c != 0) {
        iVar18 = (int)uStack_4c;
        if (uStack_4c._4_4_ != 0) {
          iVar18 = uStack_4c._4_4_ * 0xc;
          do {
            iVar25 = iVar3 + iVar18;
            if (*(char *)(iVar25 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar25 + -0xc));
            }
            iVar18 = iVar18 + -0xc;
          } while (iVar18 != 0);
          iVar18 = (int)uStack_4c;
        }
        uStack_4c = CONCAT44((iVar3 - iVar18) / 0xc,(int)uStack_4c);
        unnamed_function_14769(iVar18);
      }
      if ((int)uVar21 < 0) {
        unnamed_function_14769(pppuStack_40);
      }
      if ((int)uVar20 < 0) {
        unnamed_function_14769(pppuStack_34);
      }
      if (uStack_20 < 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      if (uStack_14 < 0) {
        unnamed_function_14769(pppuStack_1c);
      }
      return;
    }
  }
code_r0x810580ef:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14094   WASM index 14094  Address 0x81058a3b */

/* WARNING: Removing unreachable block (ram,0x81058f3e) */
/* WARNING: Removing unreachable block (ram,0x81058f51) */
/* WARNING: Removing unreachable block (ram,0x81058f69) */
/* WARNING: Removing unreachable block (ram,0x81058f75) */
/* WARNING: Removing unreachable block (ram,0x81058f67) */
/* WARNING: Removing unreachable block (ram,0x81058f78) */
/* WARNING: Removing unreachable block (ram,0x81058f4f) */

void unnamed_function_14094(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined1 auStack_28 [8];
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  iVar6 = *piVar5;
  if (*(char *)piVar5[1] == '\x01') {
    piVar7 = (int *)(iVar6 + 0x140);
    piVar8 = piVar5 + 3;
    if (piVar7 != piVar8) {
      iVar10 = (int)*(char *)((int)piVar5 + 0x17);
      if (*(char *)(iVar6 + 0x14b) < '\0') {
        piVar9 = (int *)piVar5[3];
        if (-1 < iVar10) {
          piVar9 = piVar8;
        }
        iVar11 = piVar5[4];
        if (-1 < iVar10) {
          iVar11 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar7,piVar9,iVar11);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,piVar5[3],piVar5[4]);
      }
      else {
        *(int *)(iVar6 + 0x148) = piVar5[5];
        *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
      }
    }
    piVar7 = (int *)(iVar6 + 0x14c);
    piVar8 = piVar5 + 6;
    if (piVar7 != piVar8) {
      iVar10 = (int)*(char *)((int)piVar5 + 0x23);
      if (*(char *)(iVar6 + 0x157) < '\0') {
        piVar9 = (int *)piVar5[6];
        if (-1 < iVar10) {
          piVar9 = piVar8;
        }
        iVar11 = piVar5[7];
        if (-1 < iVar10) {
          iVar11 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar7,piVar9,iVar11);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,piVar5[6],piVar5[7]);
      }
      else {
        *(int *)(iVar6 + 0x154) = piVar5[8];
        *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
      }
    }
    piVar7 = (int *)(iVar6 + 0x158);
    piVar8 = piVar5 + 9;
    if (piVar7 != piVar8) {
      iVar10 = (int)*(char *)((int)piVar5 + 0x2f);
      if (*(char *)(iVar6 + 0x163) < '\0') {
        piVar9 = (int *)piVar5[9];
        if (-1 < iVar10) {
          piVar9 = piVar8;
        }
        iVar11 = piVar5[10];
        if (-1 < iVar10) {
          iVar11 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar7,piVar9,iVar11);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,piVar5[9],piVar5[10]);
      }
      else {
        *(int *)(iVar6 + 0x160) = piVar5[0xb];
        *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
      }
    }
  }
  unnamed_function_14233(&pcStack_8,piVar5 + 0x11,piVar5 + 6);
  iVar10 = piVar5[2];
  uVar1 = *(undefined8 *)(piVar5 + 1);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  if (*(char *)((int)piVar5 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,piVar5[6],piVar5[7]);
  }
  else {
    iStack_38 = piVar5[8];
    uStack_40 = *(undefined8 *)(piVar5 + 6);
  }
  if (*(char *)((int)piVar5 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_34,piVar5[0xc],piVar5[0xd]);
  }
  else {
    iStack_2c = piVar5[0xe];
    uStack_34 = *(undefined8 *)(piVar5 + 0xc);
  }
  iVar10 = piVar5[0x10];
  auStack_28 = *(undefined1 (*) [8])(piVar5 + 0xf);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_20 = piVar5[0x11];
  piStack_1c = (int *)piVar5[0x12];
  if (piStack_1c != (int *)0x0) {
    *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
  }
  iStack_c = 0x1d70a0;
  uStack_10 = 0x386b;
  piStack_18 = (int *)export::_Znwm(0x34);
  iVar10 = iStack_38;
  uVar2 = uStack_40;
  *piStack_18 = iVar6;
  *(undefined8 *)(piStack_18 + 1) = uVar1;
  uStack_40 = 0;
  *(undefined8 *)(piStack_18 + 3) = uVar2;
  iStack_38 = 0;
  piStack_18[5] = iVar10;
  if (iStack_2c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piStack_18 + 6,(undefined4)uStack_34,uStack_34._4_4_);
  }
  else {
    piStack_18[8] = iStack_2c;
    *(undefined8 *)(piStack_18 + 6) = uStack_34;
  }
  *(undefined1 (*) [16])(piStack_18 + 9) = _auStack_28;
  _auStack_28 = ZEXT816(0);
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uStack_10 * 4))(&piStack_18,pcStack_8 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_14,piStack_18);
      *(uint *)(puVar4 + 1) = uStack_10;
      *(int *)((int)puVar4 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if (iStack_2c < 0) {
    unnamed_function_14769((undefined4)uStack_34);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F14095   WASM index 14095  Address 0x81058fe7 */

int unnamed_function_14095(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x48);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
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



/* F14096   WASM index 14096  Address 0x81059152 */

void unnamed_function_14096(int param1,undefined1 (*param2) [16])

{
  byte bVar1;
  double dVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_28 [32];
  char cStack_8;
  
  if ((*(char *)(param1 + 0x2b0) != '\x01') ||
     (dVar2 = unnamed_function_1577
                        (*(double *)*param2 - *(double *)(*(int *)(param1 + 0x40) + 0x30),
                         *(double *)param2[1] - *(double *)(*(int *)(param1 + 0x40) + 0x40)),
     4.0 < dVar2)) {
code_r0x81059282:
    iVar3 = *(int *)(param1 + 0x40);
    *(undefined8 *)(iVar3 + 0x40) = *(undefined8 *)param2[1];
    *(undefined1 (*) [16])(iVar3 + 0x30) = *param2;
    *(undefined8 *)(param1 + 0x250) = 0;
    *(undefined1 (*) [16])(param1 + 0x240) = ZEXT816(0);
  }
  else {
    bVar1 = *(byte *)(param1 + 0x2c);
    if ((bVar1 == 0) && ((*(byte *)(param1 + 0x2b0) & 1) != 0)) {
      bVar1 = 0;
      iVar3 = *(int *)(*(int *)(param1 + 0x28) + 0x114);
      if (iVar3 != 0) {
        iVar6 = *(int *)(param1 + 0x40);
        if (0.05 <= ABS(*(double *)*param2 - *(double *)(iVar6 + 0x30)) +
                    ABS(*(double *)param2[1] - *(double *)(iVar6 + 0x40))) {
          unnamed_function_3712
                    (auStack_28,iVar3,-*(double *)(iVar6 + 0x30),*(double *)(iVar6 + 0x38) + 0.65,
                     *(double *)(iVar6 + 0x40),-*(double *)*param2,*(double *)(*param2 + 8) + 0.65,
                     *(double *)param2[1],0,1);
          if (cStack_8 != '\0') goto code_r0x81059282;
          bVar1 = *(byte *)(param1 + 0x2c);
        }
      }
    }
    auVar4 = *param2;
    auVar5 = *(undefined1 (*) [16])(*(int *)(param1 + 0x40) + 0x30);
    *(double *)(param1 + 0x250) = *(double *)param2[1] - *(double *)(*(int *)(param1 + 0x40) + 0x40)
    ;
    auVar7._0_8_ = auVar4._0_8_ - auVar5._0_8_;
    auVar7._8_8_ = auVar4._8_8_ - auVar5._8_8_;
    *(undefined1 (*) [16])(param1 + 0x240) = auVar7;
    if ((bVar1 & 1) != 0) {
      *(undefined8 *)(param1 + 0x248) = 0;
    }
  }
  *(undefined1 *)(param1 + 0x2b0) = 1;
  return;
}



/* F14097   WASM index 14097  Address 0x810592d1 */

void unnamed_function_14097(int param1,undefined4 param2,double *param3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_14098(param1,param2);
  if (param3 != (double *)0x0) {
    uStack_4 = 4;
    uStack_8 = 0x1502c6;
    uStack_20 = 0x4001502c6;
    uVar1 = unnamed_function_7014(param2,&uStack_20);
    dVar2 = unnamed_function_5753(uVar1);
    uStack_c = 4;
    uStack_10 = 0x14fe34;
    uStack_28 = 0x40014fe34;
    uVar1 = unnamed_function_7014(param2,&uStack_28);
    dVar3 = unnamed_function_5753(uVar1);
    uStack_14 = 4;
    uStack_18 = 0x14ff07;
    uStack_30 = 0x40014ff07;
    uVar1 = unnamed_function_7014(param2,&uStack_30);
    dVar4 = unnamed_function_5753(uVar1);
    *(double *)(param1 + 0x268) = dVar3 / 100.0;
    *(double *)(param1 + 0x260) = dVar2 / 100.0;
    *(double **)(param1 + 600) = param3;
    *(double *)(param1 + 0x270) = dVar4 / 100.0;
    if (*(char *)(param1 + 0x278) == '\0') {
      *(undefined1 *)(param1 + 0x278) = 1;
    }
    iVar5 = *(int *)(param1 + 0x40);
    *(double *)(iVar5 + 0x40) = param3[2] + dVar4 / 100.0;
    *(double *)(iVar5 + 0x38) = param3[1] + dVar3 / 100.0;
    *(double *)(iVar5 + 0x30) = -(*param3 + dVar2 / 100.0);
    *(undefined8 *)(param1 + 0x250) = 0;
    *(undefined1 (*) [16])(param1 + 0x240) = ZEXT816(0);
  }
  return;
}



/* F14098   WASM index 14098  Address 0x81059414 */

void unnamed_function_14098(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  if ((*(double *)(param1 + 0x290) <= 0.0) ||
     (*(double *)(param1 + 0x290) <= *(double *)(param1 + 0x288))) {
    if (*(char *)(param1 + 0x278) == '\x01') {
      *(undefined1 *)(param1 + 0x278) = 0;
    }
    *(undefined8 *)(param1 + 0x280) = 0;
    unnamed_function_14075(param1,0);
    uStack_1c = 2;
    uStack_20 = 0x150296;
    uStack_68 = 0x200150296;
    uVar1 = unnamed_function_7014(param2,&uStack_68);
    dVar3 = unnamed_function_5753(uVar1);
    uStack_24 = 2;
    uStack_28 = 0x14fec9;
    uStack_70 = 0x20014fec9;
    uVar1 = unnamed_function_7014(param2,&uStack_70);
    dVar4 = unnamed_function_5753(uVar1);
    uStack_2c = 2;
    uStack_30 = 0x14fe05;
    uStack_78 = 0x20014fe05;
    uVar1 = unnamed_function_7014(param2,&uStack_78);
    dStack_10 = unnamed_function_5753(uVar1);
    dStack_10 = dStack_10 / 100.0;
    *(double *)(param1 + 0x488) = dStack_10;
    *(byte *)(param1 + 0x490) = *(byte *)(param1 + 0x2c) ^ 1;
    dStack_8 = dVar4 / 100.0;
    dStack_18 = dVar3 / -100.0;
    if (*(byte *)(param1 + 0x2c) == 1) {
      dStack_10 = *(double *)(*(int *)(param1 + 0x40) + 0x38);
    }
    unnamed_function_14096(param1,&dStack_18);
    uStack_34 = 6;
    uStack_38 = 0x147141;
    uStack_80 = 0x600147141;
    uVar1 = unnamed_function_7014(param2,&uStack_80);
    dVar3 = unnamed_function_5753(uVar1);
    *(double *)(param1 + 0x210) = dVar3 / 100.0;
    uStack_3c = 3;
    uStack_40 = 0x1502cf;
    uStack_88 = 0x3001502cf;
    uVar1 = unnamed_function_7014(param2,&uStack_88);
    dVar3 = unnamed_function_5753(uVar1);
    uStack_44 = 3;
    uStack_48 = 0x14ff10;
    uStack_90 = 0x30014ff10;
    uVar1 = unnamed_function_7014(param2,&uStack_90);
    dVar4 = unnamed_function_5753(uVar1);
    uStack_4c = 3;
    uStack_50 = 0x14fe41;
    uStack_98 = 0x30014fe41;
    uVar1 = unnamed_function_7014(param2,&uStack_98);
    dVar5 = unnamed_function_5753(uVar1);
    *(double *)(param1 + 0x230) = dVar5;
    if (0.0 < dVar5 * dVar5 + dVar3 * dVar3 + dVar4 * dVar4) {
      uStack_54 = 6;
      uStack_58 = 0x1444c4;
      uStack_a0 = 0x6001444c4;
      uVar1 = unnamed_function_7014(param2,&uStack_a0);
      dVar5 = unnamed_function_5753(uVar1);
      dVar5 = (dVar5 + 180.0) * -0.017453292519943295;
      *(double *)(param1 + 0x2b8) = dVar5;
      if (*(char *)(param1 + 0x2c0) == '\0') {
        *(double *)(param1 + 0x50) = dVar5;
        unnamed_function_4133
                  (*(int *)(param1 + 0x40) + 0x48,*(double *)(param1 + 0x48),dVar5,
                   *(double *)(param1 + 0x58),*(undefined4 *)(param1 + 0x60));
        *(undefined1 *)(param1 + 0x2c0) = 1;
      }
    }
    *(double *)(param1 + 0x228) = dVar4;
    *(undefined8 *)(param1 + 0x220) = 0;
    *(double *)(param1 + 0x218) = -dVar3;
    dVar5 = dVar4 * dVar4 + dVar3 * dVar3 + 0.0;
    if (0.0 < dVar5) {
      dVar5 = 1.0 / SQRT(dVar5);
      *(double *)(param1 + 0x228) = dVar4 * dVar5;
      *(double *)(param1 + 0x220) = dVar5 * 0.0;
      *(double *)(param1 + 0x218) = dVar5 * -dVar3;
    }
    *(undefined1 *)(param1 + 0x2d0) = 0;
    *(undefined8 *)(param1 + 0x2c8) = 0;
    uStack_5c = 9;
    uStack_60 = 0x141485;
    uStack_a8 = 0x900141485;
    uVar1 = unnamed_function_7014(param2,&uStack_a8);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar6 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar6;
    }
    iVar2 = unnamed_function_5280(dVar3);
    iVar7 = *(int *)(param1 + 0x20c);
    *(int *)(param1 + 0x20c) = iVar2;
    if ((iVar2 != iVar7) && (*(char *)(param1 + 0x238) == '\0')) {
      unnamed_function_14083(param1);
    }
  }
  return;
}



/* F14099   WASM index 14099  Address 0x810597a9 */

void unnamed_function_14099(int param1)

{
  uint3 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_50;
  uint3 uStack_48;
  undefined1 uStack_45;
  int iStack_44;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  char cStack_31;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  *(undefined1 *)(param1 + 0x339) = 1;
  unnamed_function_14082(auStack_28,param1 + 0x170);
  unnamed_function_240(param1 + 0x368,auStack_28);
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
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar3 = unnamed_function_7010(param1 + 0x368);
  if (iVar3 != 0) {
    cStack_31 = '\x06';
    uStack_36 = 0;
    uStack_3c = uRam001399d6;
    uStack_38 = uRam001399da;
    uStack_8 = 0;
    _auStack_18 = ZEXT216(0);
    auStack_28 = ZEXT216(0);
    iStack_44 = 0x1743cc;
    _uStack_48 = 0x12a;
    unnamed_function_700(auStack_30,*(undefined4 *)(param1 + 0x68),&uStack_3c,auStack_28,&uStack_50)
    ;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
    }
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
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
  }
  uVar4 = *(undefined4 *)(param1 + 0x68);
  unnamed_function_13738(auStack_28);
  unnamed_function_14076(uVar4,0x1432db,auStack_28);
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
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = *(undefined4 *)(param1 + 0x68);
  uVar1 = (uint3)_uStack_48;
  uStack_50 = 0x6e776f6465706f72;
  _uStack_48 = CONCAT13(8,uVar1 & 0xffff00);
  unnamed_function_14067(auStack_28,param1,&uStack_50);
  unnamed_function_732(uVar4,auStack_28,0);
  if (auStack_28[0xb] < '\0') {
    unnamed_function_14769(auStack_28._0_4_);
  }
  if (_uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  return;
}


