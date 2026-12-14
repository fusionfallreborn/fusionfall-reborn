
/* F8600   WASM index 8600  Address 0x808429e1 */

void unnamed_function_8600(uint param1)

{
  int param1_00;
  undefined4 param1_01;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int aiStack_c [2];
  char cStack_4;
  
  if (cRam001f0f2c == '\0') {
    _uRam001f0f18 = ZEXT816(0);
    uRam001f0f28 = 0x3f800000;
    unnamed_function_14685(0x257e);
    cRam001f0f2c = '\x01';
  }
  if ((uRam001f0f18._4_4_ != 0) && (iRam001f0f24 != 0)) {
    uVar4 = uRam001f0f18._4_4_ - 1 & param1;
    uVar6 = popcnt(uRam001f0f18._4_4_);
    if ((1 < uVar6) && (uVar4 = param1, uRam001f0f18._4_4_ <= param1)) {
      uVar4 = param1 % uRam001f0f18._4_4_;
    }
    piVar2 = *(int **)((int)uRam001f0f18 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param1 == uVar5) {
          if (piVar2[2] == param1) {
            unnamed_function_9295(piVar2[8]);
            if (piVar2[0x19] != 0) {
              piVar2[0x19] = 0;
              unnamed_function_8597(piVar2 + 4,0x1379e0,0,0,0);
            }
            if (piVar2[0x14] != 0) {
              param1_01 = unnamed_function_10547(1);
              unnamed_function_10544(param1_01,piVar2[0x14]);
            }
            if (cRam001f0f2c == '\0') {
              _uRam001f0f18 = ZEXT816(0);
              uRam001f0f28 = 0x3f800000;
              unnamed_function_14685(0x257e);
              cRam001f0f2c = '\x01';
            }
            unnamed_function_170(aiStack_c,0x1f0f18,piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            if (cStack_4 == '\x01') {
              uVar4 = *(uint *)(*(int *)(param1_00 + 0x74) + 4);
              if (uVar4 != 0) {
                (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1_00 + 0x68));
              }
              iVar3 = *(int *)(param1_00 + 0x14);
              if (iVar3 != 0) {
                iVar7 = iVar3;
                if (*(int *)(param1_00 + 0x18) != 0) {
                  iVar7 = *(int *)(param1_00 + 0x18) * 0x50 + iVar3;
                  do {
                    iVar7 = iVar7 + -0x50;
                    iVar1 = unnamed_function_8595(iVar7);
                  } while (iVar3 != iVar1);
                  iVar7 = *(int *)(param1_00 + 0x14);
                }
                *(int *)(param1_00 + 0x18) = (iVar3 - iVar7) / 0x50;
                unnamed_function_14769(iVar7);
              }
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001f0f18._4_4_ - 1;
          }
          else if (uRam001f0f18._4_4_ <= uVar5) {
            uVar5 = uVar5 % uRam001f0f18._4_4_;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F8601_ui_drag_create   WASM index 8601  Address 0x80842c32 */

void unnamed_function_8601(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  
  piVar1 = (int *)unnamed_function_8591(param3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*piVar1;
  return;
}



/* F8602_ui_drag_bind   WASM index 8602  Address 0x80842c6e */

void unnamed_function_8602(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 param3_00;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 param1_00;
  double dVar6;
  undefined8 *puVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_64 [11];
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int iStack_48;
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
  
  uStack_8 = 0x13b86e;
  uStack_4 = 3;
  uStack_70 = 0x30013b86e;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_20 = 0x146670;
  dVar6 = *(double *)(pcVar2 + 8);
  uStack_1c = 2;
  cVar1 = *pcVar2;
  uStack_78 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  param1_00 = (undefined4)(longlong)dVar6;
  puVar7 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar7 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_10 = *(int *)(puVar7 + 1);
    uStack_18 = *puVar7;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    param1_00 = 0;
  }
  uStack_30 = 4;
  uStack_34 = 0x147b59;
  uStack_80 = 0x400147b59;
  param3_00 = unnamed_function_7014(param3,&uStack_80);
  uStack_38 = 9;
  uStack_3c = 0x1448bb;
  uStack_88 = 0x9001448bb;
  uVar3 = unnamed_function_7014(param3,&uStack_88);
  uVar3 = unnamed_function_7010(uVar3);
  uStack_40 = 4;
  uStack_44 = 0x13b45a;
  uStack_90 = 0x40013b45a;
  uVar4 = unnamed_function_7014(param3,&uStack_90);
  uVar4 = unnamed_function_7010(uVar4);
  uStack_54 = 4;
  uStack_58 = 0x13a0d4;
  uStack_98 = 0x40013a0d4;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_98);
  uStack_59 = 0;
  auStack_64[0] = 0;
  puVar7 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar7 = (undefined8 *)auStack_64;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_48 = *(int *)(puVar7 + 1);
    uStack_50 = *puVar7;
  }
  uVar5 = unnamed_function_8594(param1_00,&uStack_18,param3_00,uVar3,uVar4,&uStack_50);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar5;
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F8603_ui_drag_unbind   WASM index 8603  Address 0x80842ec9 */

void unnamed_function_8603(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 param1_00;
  double dVar4;
  undefined8 *puVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13b86e;
  uStack_4 = 3;
  uStack_38 = 0x30013b86e;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_20 = 0x146670;
  dVar4 = *(double *)(pcVar2 + 8);
  uStack_1c = 2;
  cVar1 = *pcVar2;
  uStack_40 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  param1_00 = (undefined4)(longlong)dVar4;
  if (1 < (byte)(cVar1 - 1U)) {
    param1_00 = 0;
  }
  puVar5 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar5 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_10 = *(int *)(puVar5 + 1);
    uStack_18 = *puVar5;
  }
  uVar3 = unnamed_function_8596(param1_00,&uStack_18);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F8604_ui_drag_arm   WASM index 8604  Address 0x80842ff2 */

void unnamed_function_8604(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 param1_00;
  double dVar6;
  undefined8 *puVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_5c [11];
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13b86e;
  uStack_4 = 3;
  uStack_68 = 0x30013b86e;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_c = 4;
  uStack_10 = 0x13b45a;
  dVar6 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_70 = 0x40013b45a;
  uVar3 = unnamed_function_7014(param3,&uStack_70);
  uVar3 = unnamed_function_7010(uVar3);
  uStack_14 = 9;
  uStack_18 = 0x1448bb;
  uStack_78 = 0x9001448bb;
  uVar4 = unnamed_function_7014(param3,&uStack_78);
  uVar4 = unnamed_function_7010(uVar4);
  uStack_2c = 4;
  uStack_30 = 0x13a0d4;
  uStack_80 = 0x40013a0d4;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_80);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  param1_00 = (undefined4)(longlong)dVar6;
  puVar7 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar7 = (undefined8 *)auStack_3c;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_20 = *(int *)(puVar7 + 1);
    uStack_28 = *puVar7;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    param1_00 = 0;
  }
  uStack_50 = 0x14801f;
  uStack_4c = 3;
  uStack_88 = 0x30014801f;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_88);
  uStack_51 = 0;
  auStack_5c[0] = 0;
  puVar7 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar7 = (undefined8 *)auStack_5c;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_40 = *(int *)(puVar7 + 1);
    uStack_48 = *puVar7;
  }
  uVar5 = unnamed_function_8598(param1_00,uVar3,uVar4,&uStack_28,&uStack_48);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar5;
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  return;
}



/* F8605_ui_drag_claim   WASM index 8605  Address 0x8084321f */

void unnamed_function_8605(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x13b86e;
  uStack_10 = 0x30013b86e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  uVar2 = unnamed_function_8599(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F8606_ui_drag_state   WASM index 8606  Address 0x808432a2 */

void unnamed_function_8606(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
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
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)0x0;
  piVar1 = (int *)0x0;
  if (cRam001f0f2c == '\0') {
    _uRam001f0f18 = ZEXT816(0);
    uRam001f0f28 = 0x3f800000;
    unnamed_function_14685(0x257e);
    cRam001f0f2c = '\x01';
  }
  uStack_4 = 3;
  uStack_8 = 0x13b86e;
  uStack_130 = 0x30013b86e;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_130);
  if ((uRam001f0f18._4_4_ != 0) && (piVar2 = piVar1, iRam001f0f24 != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar5 = 0;
    }
    uVar7 = uVar5 & uRam001f0f18._4_4_ - 1;
    uVar9 = popcnt(uRam001f0f18._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar5, uRam001f0f18._4_4_ <= uVar5)) {
      uVar7 = uVar5 % uRam001f0f18._4_4_;
    }
    piVar6 = *(int **)((int)uRam001f0f18 + uVar7 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar8 = piVar6[1];
        if (uVar5 == uVar8) {
          piVar2 = piVar6;
          if (piVar6[2] == uVar5) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001f0f18._4_4_ - 1;
          }
          else if (uRam001f0f18._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001f0f18._4_4_;
          }
          piVar2 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar6 = (int *)*piVar6;
        piVar2 = piVar1;
      } while (piVar6 != (int *)0x0);
    }
  }
  if (cRam001f0f2c == '\0') {
    _uRam001f0f18 = ZEXT816(0);
    uRam001f0f28 = 0x3f800000;
    unnamed_function_14685(0x257e);
    cRam001f0f2c = '\x01';
  }
  if (piVar2 == (int *)0x0) {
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
    uStack_38 = 1;
    uStack_c = 6;
    uStack_10 = 0x141179;
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_150 = 0;
    dStack_158 = (double)*(byte *)(piVar2 + 0x10);
    auStack_148 = ZEXT816(0);
    uStack_160 = CONCAT71(uStack_37,1);
    uStack_138 = 0x600141179;
    dStack_30 = dStack_158;
    unnamed_function_7016(param1,&uStack_138,&uStack_160);
    auStack_58 = ZEXT816(0);
    uStack_68 = 1;
    uStack_3c = 8;
    uStack_40 = 0x13fad0;
    uStack_48 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    dStack_188 = (double)*(byte *)(piVar2 + 9);
    uStack_190 = CONCAT71(uStack_67,1);
    uStack_168 = 0x80013fad0;
    uStack_170 = 0;
    dStack_60 = dStack_188;
    unnamed_function_7016(param1,&uStack_168,&uStack_190);
    if (piVar2[0x14] != 0) {
      uStack_98 = 2;
      uStack_6c = 5;
      uStack_70 = 0x144a02;
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      uStack_1b8 = *(undefined8 *)(piVar2[0x14] + 0xe0);
      auStack_1a8 = ZEXT816(0);
      uStack_1b0 = 0;
      uStack_1c0 = CONCAT71(uStack_97,2);
      uStack_198 = 0x500144a02;
      uStack_90 = uStack_1b8;
      unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
      uStack_9c = 5;
      uStack_a0 = 0x14848b;
      uStack_c8 = 2;
      auStack_b0 = ZEXT816(0);
      uStack_b8 = 0;
      uStack_1e8 = *(undefined8 *)(piVar2[0x15] + 0x98);
      uStack_1c8 = 0x50014848b;
      uStack_1f0 = CONCAT71(uStack_c7,2);
      uStack_1e0 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      uStack_c0 = uStack_1e8;
      unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
      uStack_cc = 1;
      uStack_d0 = 0x12f853;
      uStack_f8 = 2;
      auStack_e0 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_218 = *(undefined8 *)(piVar2[0x14] + 0x18);
      uStack_1f8 = 0x10012f853;
      uStack_220 = CONCAT71(uStack_f7,2);
      uStack_210 = 0;
      uStack_208 = 0;
      uStack_200 = 0;
      uStack_f0 = uStack_218;
      unnamed_function_7016(param1,&uStack_1f8,&uStack_220);
      uStack_fc = 1;
      uStack_100 = 0x12f06b;
      uStack_128 = 2;
      auStack_110 = ZEXT816(0);
      uStack_118 = 0;
      uStack_248 = *(undefined8 *)(piVar2[0x14] + 0x20);
      uStack_228 = 0x10012f06b;
      uStack_250 = CONCAT71(uStack_127,2);
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_120 = uStack_248;
      unnamed_function_7016(param1,&uStack_228,&uStack_250);
    }
  }
  return;
}



/* F8607_ui_drag_destroy   WASM index 8607  Address 0x808438a5 */

void unnamed_function_8607(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x13b86e;
  uStack_10 = 0x30013b86e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  unnamed_function_8600(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8608   WASM index 8608  Address 0x8084392d */

undefined4 unnamed_function_8608(int param1,double param2,double param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  double dStack_10;
  double dStack_8;
  
  piVar1 = (int *)unnamed_function_10559(param2,param3);
  iVar2 = *(int *)(param1 + 8);
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10c]) {
    if (iVar2 != 0) {
      piVar3 = *(int **)(param1 + 4);
      iVar4 = 0;
      do {
        if (*piVar3 == *piVar1) {
          return iVar4;
        }
        piVar3 = piVar3 + 0x14;
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  if (iVar2 != 0) {
    uVar5 = 0;
    do {
      iVar2 = unnamed_function_9283(*(undefined4 *)(*(int *)(param1 + 4) + uVar5 * 0x50));
      if ((iVar2 != 0) && (iVar4 = iVar2, *(char *)(iVar2 + 0x2a8) == '\0')) {
        do {
          if ((*(char *)(iVar4 + 0x90) != '\x01') || (*(double *)(iVar4 + 0x490) <= 0.0))
          goto code_r0x80843a40;
          iVar4 = *(int *)(iVar4 + 0x430);
        } while (iVar4 != 0);
        unnamed_function_10558(iVar2,param2,param3,&dStack_8,&dStack_10);
        if ((((0.0 <= dStack_8) && (0.0 <= dStack_10)) && (dStack_8 < *(double *)(iVar2 + 0x450)))
           && (dStack_10 < *(double *)(iVar2 + 0x458))) {
          return uVar5;
        }
      }
code_r0x80843a40:
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param1 + 8));
  }
  return 0xffffffff;
}



/* F8609   WASM index 8609  Address 0x80843a62 */

void unnamed_function_8609(int param1,double param2,double param3)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  if (*(int *)(param1 + 0x40) != 0) {
    dVar2 = unnamed_function_10562();
    iVar6 = *(int *)(param1 + 0x40);
    *(double *)(iVar6 + 0x20) = param3 + -32.0;
    *(double *)(iVar6 + 0x18) = param2 + -32.0;
    dVar2 = (dVar2 - *(double *)(param1 + 0x38)) / 300.0;
    if (1.0 <= dVar2) {
      dVar2 = 1.0;
    }
    dVar5 = dVar2;
    if (dVar2 <= 0.0) {
      dVar5 = 0.0;
    }
    if (1.0 <= dVar5) {
      dVar5 = 1.0;
    }
    dVar3 = unnamed_function_14710(dVar5 * 3.141592653589793 * (dVar5 * dVar5 * 2.5 * dVar5 + 0.2));
    dVar4 = unnamed_function_14706(1.0 - dVar5,2.2);
    auVar7._0_8_ = dRam001de1a8 *
                   (((1.0 - dVar5) * 1.2 + 1.0) * (dVar3 * dVar4 + dVar5) * 0.25 + 1.0) * 1000.0 +
                   0.5;
    auVar7._8_8_ = (dVar2 * 0.30000000000000004 + 0.1) * 1000.0 + 0.5;
    auVar7 = f64x2_floor(auVar7);
    dVar2 = auVar7._0_8_ / 1000.0;
    auVar1[8] = SUB81(dVar2,0);
    auVar1._0_8_ = dVar2;
    auVar1[9] = (char)((ulonglong)dVar2 >> 8);
    auVar1[10] = (char)((ulonglong)dVar2 >> 0x10);
    auVar1[0xb] = (char)((ulonglong)dVar2 >> 0x18);
    auVar1[0xc] = (char)((ulonglong)dVar2 >> 0x20);
    auVar1[0xd] = (char)((ulonglong)dVar2 >> 0x28);
    auVar1[0xe] = (char)((ulonglong)dVar2 >> 0x30);
    auVar1[0xf] = (char)((ulonglong)dVar2 >> 0x38);
    *(undefined1 (*) [16])(*(int *)(param1 + 0x40) + 0xe0) = auVar1;
    *(double *)(*(int *)(param1 + 0x44) + 0x98) = auVar7._8_8_ / 1000.0;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8610   WASM index 8610  Address 0x80843c10 */

void unnamed_function_8610(int *param1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (uint *)*param1;
  if (cRam001f0f2c == '\0') {
    _uRam001f0f18 = ZEXT816(0);
    uRam001f0f28 = 0x3f800000;
    unnamed_function_14685(0x257e);
    cRam001f0f2c = '\x01';
  }
  if ((uRam001f0f18._4_4_ != 0) && (iRam001f0f24 != 0)) {
    uVar2 = *puVar1;
    uVar4 = uVar2 & uRam001f0f18._4_4_ - 1;
    uVar6 = popcnt(uRam001f0f18._4_4_);
    if ((1 < uVar6) && (uVar4 = uVar2, uRam001f0f18._4_4_ <= uVar2)) {
      uVar4 = uVar2 % uRam001f0f18._4_4_;
    }
    piVar3 = *(int **)((int)uRam001f0f18 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          if (piVar3[2] == uVar2) {
            if (*(char *)(piVar3[0x1d] + 8) != '\0') {
              return;
            }
            (**(code **)((ulonglong)(uint)piVar3[0x1c] * 4))(piVar3 + 0x1a,puVar1 + 2);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001f0f18._4_4_ - 1;
          }
          else if (uRam001f0f18._4_4_ <= uVar5) {
            uVar5 = uVar5 % uRam001f0f18._4_4_;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F8611   WASM index 8611  Address 0x80843d48 */

void unnamed_function_8611(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f0f5c;
  param1_01 = iRam001f0f54;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f0f54 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f0f54;
  }
  iRam001f0f54 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F8612   WASM index 8612  Address 0x80843dac */

int unnamed_function_8612(undefined4 param1,int param2,int param3)

{
  int iVar1;
  int param1_00;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param1_00 = 0;
  if (cRam001f0f68 == '\0') {
    auRam001f0f54 = ZEXT816(0);
    uRam001f0f64 = 0x3f800000;
    unnamed_function_14685(0x258a);
    cRam001f0f68 = '\x01';
  }
  iVar1 = unnamed_function_169(0x1f0f54,param1);
  if ((param2 < 1) || (param3 < 1)) {
    param1_00 = iVar1 + 0x14;
    if (iVar1 == 0) {
      param1_00 = 0;
    }
  }
  else {
    iVar1 = unnamed_function_8567();
    if (iVar1 != 0) {
      uStack_4 = 0x1f0f54;
      uStack_10 = param1;
      unnamed_function_2959(aiStack_c,&uStack_4,param1,&uStack_10);
      param1_00 = aiStack_c[0] + 0x14;
      unnamed_function_8613(param1_00,param2,param3);
      unnamed_function_8568();
    }
  }
  return param1_00;
}



/* F8613   WASM index 8613  Address 0x80843e78 */

void unnamed_function_8613(int *param1,int param2,int param3)

{
  int iVar1;
  
  iVar1 = *param1;
  if (((iVar1 == 0) || (param1[3] != param2)) || (param1[4] != param3)) {
    if (iVar1 == 0) {
      iVar1 = import::g::ctex();
      *param1 = iVar1;
      iVar1 = import::g::cfb();
      param1[1] = iVar1;
      iVar1 = *param1;
    }
    import::g::btex(0xde1,iVar1);
    import::g::ti2(0xde1,0,0x8058,param2,param3,0x1908,0x1401,0,0);
    import::g::tpi(0xde1,0x2801,0x2601);
    import::g::tpi(0xde1,0x2800,0x2601);
    import::g::tpi(0xde1,0x2802,0x812f);
    import::g::tpi(0xde1,0x2803,0x812f);
    import::g::bfb(0x8d40,param1[1]);
    import::g::fbt(0x8d40,0x8ce0,0xde1,*param1,0);
    iVar1 = param1[2];
    if (iVar1 == 0) {
      iVar1 = import::g::crb();
      param1[2] = iVar1;
    }
    import::g::brb(0x8d41,iVar1);
    import::g::rbs(0x8d41,0x81a6,param2,param3);
    import::g::fbr(0x8d40,0x8d00,0x8d41,param1[2]);
    import::g::bfb(0x8d40,0);
    param1[4] = param3;
    param1[3] = param2;
  }
  return;
}



/* F8614   WASM index 8614  Address 0x80843f81 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_8614(int param1,int param2)

{
  int iVar1;
  int aiStack_14 [4];
  char cStack_4;
  
  iVar1 = *(int *)(param1 + 4);
  if (-1 < *(char *)(param1 + 0xb)) {
    iVar1 = (int)*(char *)(param1 + 0xb);
  }
  if (iVar1 != 0) {
    if (param2 == 0) {
      if ((bRam001f0f80 & 1) == 0) {
        auRam001f0f6c = ZEXT816(0);
        uRam001f0f7c = 0x3f800000;
        unnamed_function_14685(0x258b);
        bRam001f0f80 = 1;
      }
      iVar1 = unnamed_function_169(0x1f0f6c,param1);
      if (iVar1 != 0) {
        unnamed_function_170(aiStack_14 + 2,0x1f0f6c,iVar1);
        iVar1 = aiStack_14[2];
        aiStack_14[2] = 0;
        if (iVar1 != 0) {
          if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x13) < '\0')) {
            unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
          }
          unnamed_function_14769(iVar1);
        }
      }
    }
    else {
      if ((bRam001f0f80 & 1) == 0) {
        auRam001f0f6c = ZEXT816(0);
        uRam001f0f7c = 0x3f800000;
        unnamed_function_14685(0x258b);
        bRam001f0f80 = 1;
      }
      aiStack_14[1] = 0x1f0f6c;
      aiStack_14[0] = param1;
      unnamed_function_1418(aiStack_14 + 2,aiStack_14 + 1,param1,aiStack_14);
      *(undefined1 *)(aiStack_14[2] + 0x14) = 1;
    }
  }
  return;
}



/* F8615   WASM index 8615  Address 0x808440cf */

void unnamed_function_8615(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f0f74;
  param1_01 = iRam001f0f6c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f0f6c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f0f6c;
  }
  iRam001f0f6c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F8616   WASM index 8616  Address 0x80844133 */

void unnamed_function_8616(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int aiStack_c [2];
  char cStack_4;
  
  if (cRam001f0f80 == '\0') {
    auRam001f0f6c = ZEXT816(0);
    uRam001f0f7c = 0x3f800000;
    unnamed_function_14685(0x258b);
    cRam001f0f80 = '\x01';
  }
  iVar1 = unnamed_function_169(0x1f0f6c,param1);
  if (iVar1 != 0) {
    unnamed_function_170(aiStack_c,0x1f0f6c,iVar1);
    iVar1 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (iVar1 != 0) {
      if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x13) < '\0')) {
        unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
      }
      unnamed_function_14769(iVar1);
    }
  }
  if (cRam001f0f68 == '\0') {
    auRam001f0f54 = ZEXT816(0);
    uRam001f0f64 = 0x3f800000;
    unnamed_function_14685(0x258a);
    cRam001f0f68 = '\x01';
  }
  iVar1 = unnamed_function_169(0x1f0f54,param1);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 0x2c) == '\0') && (iVar2 = unnamed_function_8567(), iVar2 != 0)) {
      import::g::dtex(*(undefined4 *)(iVar1 + 0x14));
      import::g::dfb(*(undefined4 *)(iVar1 + 0x18));
      if (*(int *)(iVar1 + 0x1c) != 0) {
        import::g::drb(*(int *)(iVar1 + 0x1c));
      }
      unnamed_function_8568();
    }
    unnamed_function_170(aiStack_c,0x1f0f54,iVar1);
    iVar1 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (iVar1 != 0) {
      if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x13) < '\0')) {
        unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
      }
      unnamed_function_14769(iVar1);
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8617   WASM index 8617  Address 0x808442c7 */

char unnamed_function_8617(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = unnamed_function_10547(0);
  if (*(int *)(iVar1 + 0x438) != 0) {
    iVar2 = *(int *)(iVar1 + 0x438) << 2;
    piVar3 = *(int **)(iVar1 + 0x434);
    do {
      if (*(char *)(*piVar3 + 0x90) != '\0') {
        return '\x01';
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  iVar1 = unnamed_function_10547(1);
  if (*(int *)(iVar1 + 0x438) != 0) {
    piVar3 = *(int **)(iVar1 + 0x434);
    iVar1 = *(int *)(iVar1 + 0x438) * 4;
    do {
      iVar1 = iVar1 + -4;
      if (*(char *)(*piVar3 + 0x90) != '\0') {
        return *(char *)(*piVar3 + 0x90);
      }
      piVar3 = piVar3 + 1;
    } while (iVar1 != 0);
  }
  return '\0';
}



/* F8618   WASM index 8618  Address 0x8084435f */

void unnamed_function_8618(int param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined5 uStack_4c;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  ulonglong uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined1 *puStack_4;
  
  if (param1 == 2) {
    uStack_8 = 0;
    uStack_10 = 0;
    uVar2 = unnamed_function_10547(0);
    unnamed_function_8620(uVar2,&uStack_10);
    uVar2 = unnamed_function_10547(1);
    unnamed_function_8620(uVar2,&uStack_10);
    if ((uStack_10._4_4_ != 0) && (iVar3 = unnamed_function_8567(), iVar3 != 0)) {
      iVar3 = unnamed_function_8621();
      if (iVar3 == 0) {
        unnamed_function_8568();
      }
      else {
        uStack_18 = 0x100000001;
        import::g::cdim(&uStack_18);
        auStack_e0._8_8_ = 0x412e848000000000;
        auStack_e0._0_8_ = 0xc12e848000000000;
        auStack_f0 = ZEXT816(0xc12e848000000000) << 0x40;
        auStack_100._8_8_ = 0x412e848000000000;
        auStack_100._0_8_ = 0x412e848000000000;
        auStack_110._8_8_ = 0xc12e848000000000;
        auStack_110._0_8_ = 0xc12e848000000000;
        uStack_118 = 0;
        auStack_128 = ZEXT816(0);
        uStack_d0 = 0x412e848000000000;
        auStack_c8 = ZEXT816(0);
        uStack_b8 = 0;
        uStack_a0 = 0x3ff0000000000000;
        auStack_98 = ZEXT816(0);
        uStack_88 = 0x3ff0000000000000;
        auStack_80 = ZEXT816(0);
        auStack_70 = ZEXT816(0);
        uStack_60 = 0x3f800000;
        uStack_4c = 0;
        uStack_5c = 0;
        iStack_54 = 0;
        uStack_50 = 0;
        uStack_40 = 0x3ff0000000000000;
        auStack_38 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uStack_18;
        auVar5._8_8_ = 0x100000001;
        auVar5._0_8_ = 0x100000001;
        auVar5 = i32x4_max_s(auVar5,auVar4);
        uStack_b4 = auVar5._0_8_;
        dStack_a8 = dRam001de198;
        if (0.0 < dRam001de188) {
          dStack_a8 = (double)auVar5._0_4_ / dRam001de188;
        }
        unnamed_function_8622(auStack_128,0,0);
        if (uStack_10._4_4_ != 0) {
          iVar3 = uStack_10._4_4_ << 2;
          puVar1 = (undefined4 *)uStack_10;
          do {
            unnamed_function_8623(auStack_128,*puVar1,0);
            puVar1 = puVar1 + 1;
            iVar3 = iVar3 + -4;
          } while (iVar3 != 0);
        }
        unnamed_function_8624(auStack_128);
        unnamed_function_8625(auStack_128);
        import::g::dis(0xc11);
        import::g::bfb(0x8d40,0);
        import::g::bvao(0);
        unnamed_function_8568();
        if (auStack_28._0_4_ != 0) {
          auStack_28._4_4_ = 0;
          unnamed_function_14769(auStack_28._0_4_);
        }
        puStack_4 = auStack_38 + 4;
        unnamed_function_8626(&puStack_4);
        if (iStack_54 != 0) {
          uStack_50 = 0;
          unnamed_function_14769(iStack_54);
        }
        uVar2 = auStack_c8._8_4_;
        if (auStack_c8._8_4_ != 0) {
          auStack_c8._12_4_ = 0;
          unnamed_function_14769(uVar2);
        }
        if (auStack_128._0_4_ != 0) {
          auStack_128._4_4_ = 0;
          unnamed_function_14769(auStack_128._0_4_);
        }
      }
    }
    iVar3 = (int)(undefined4 *)uStack_10;
    if ((undefined4 *)uStack_10 != (undefined4 *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff;
      unnamed_function_14769(iVar3);
    }
  }
  else {
    uRam001f0f50 = 1;
    unnamed_function_8619(0);
    uRam001f0f50 = 0;
  }
  return;
}



/* F8619   WASM index 8619  Address 0x808446f2 */

void unnamed_function_8619(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined5 uStack_44;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  ulonglong uStack_10;
  undefined1 *puStack_4;
  
  auRam001f0f38 = ZEXT816(0);
  uRam001f0f48 = 0;
  uRam001f0f4c = 0;
  iVar1 = unnamed_function_8567();
  if (iVar1 != 0) {
    iVar1 = unnamed_function_8621();
    if (iVar1 == 0) {
      unnamed_function_8568();
    }
    else {
      unnamed_function_10554();
      uStack_10 = 0x100000001;
      import::g::cdim(&uStack_10);
      auStack_d8._8_8_ = 0x412e848000000000;
      auStack_d8._0_8_ = 0xc12e848000000000;
      auStack_e8 = ZEXT816(0xc12e848000000000) << 0x40;
      auStack_f8._8_8_ = 0x412e848000000000;
      auStack_f8._0_8_ = 0x412e848000000000;
      auStack_108._8_8_ = 0xc12e848000000000;
      auStack_108._0_8_ = 0xc12e848000000000;
      uStack_110 = 0;
      auStack_120 = ZEXT816(0);
      uStack_c8 = 0x412e848000000000;
      auStack_c0 = ZEXT816(0);
      uStack_b0 = 0;
      uStack_98 = 0x3ff0000000000000;
      auStack_90 = ZEXT816(0);
      uStack_80 = 0x3ff0000000000000;
      auStack_78 = ZEXT816(0);
      auStack_68 = ZEXT816(0);
      uStack_58 = 0x3f800000;
      uStack_44 = 0;
      uStack_54 = 0;
      iStack_4c = 0;
      uStack_48 = 0;
      uStack_38 = 0x3ff0000000000000;
      auStack_30 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_10;
      auVar4._8_8_ = 0x100000001;
      auVar4._0_8_ = 0x100000001;
      auVar4 = i32x4_max_s(auVar4,auVar3);
      uStack_ac = auVar4._0_8_;
      dStack_a0 = dRam001de198;
      if (0.0 < dRam001de188) {
        dStack_a0 = (double)auVar4._0_4_ / dRam001de188;
      }
      unnamed_function_8622(auStack_120,0,param1);
      uVar2 = unnamed_function_10547(0);
      unnamed_function_8623(auStack_120,uVar2,0);
      uVar2 = unnamed_function_10547(1);
      unnamed_function_8623(auStack_120,uVar2,0);
      unnamed_function_8624(auStack_120);
      unnamed_function_8625(auStack_120);
      import::g::dis(0xc11);
      import::g::bfb(0x8d40,0);
      import::g::bvao(0);
      unnamed_function_8568();
      if (auStack_20._0_4_ != 0) {
        auStack_20._4_4_ = 0;
        unnamed_function_14769(auStack_20._0_4_);
      }
      puStack_4 = auStack_30 + 4;
      unnamed_function_8626(&puStack_4);
      if (iStack_4c != 0) {
        uStack_48 = 0;
        unnamed_function_14769(iStack_4c);
      }
      uVar2 = auStack_c0._8_4_;
      if (auStack_c0._8_4_ != 0) {
        auStack_c0._12_4_ = 0;
        unnamed_function_14769(uVar2);
      }
      if (auStack_120._0_4_ != 0) {
        auStack_120._4_4_ = 0;
        unnamed_function_14769(auStack_120._0_4_);
      }
    }
  }
  return;
}



/* F8620   WASM index 8620  Address 0x80844a1c */

void unnamed_function_8620(undefined4 *param1,int *param2)

{
  int iVar1;
  int param4;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint param3;
  undefined4 uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 **ppuStack_c;
  int *piStack_8;
  
  if ((*(char *)(param1 + 0x132) == '\x01') && (0.001 < *(double *)(param1 + 0x124))) {
    if (*(char *)(param1 + 0xdf) == '\x01') {
      piVar5 = (int *)(*param2 + param2[1] * 4);
      uStack_20 = CONCAT44(uStack_20._4_4_,piVar5);
      ppuStack_c = &puStack_14;
      ppuStack_10 = (undefined4 **)&uStack_20;
      if (param2[1] == param2[2]) {
        puStack_14 = param1;
        piStack_8 = param2;
        unnamed_function_350(&ppuStack_10);
      }
      else {
        *piVar5 = (int)param1;
        uStack_20._0_4_ = piVar5 + 1;
      }
      param2[1] = (int)(int *)uStack_20 - *param2 >> 2;
    }
    else {
      uStack_18 = 0;
      uStack_20 = 0;
      uVar2 = param1[0x10e];
      if (uVar2 == 0) {
        unnamed_function_8627(0,0,0,0,0);
      }
      else {
        if (0x3fffffff < uVar2) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar3 = uVar2 << 2;
        iVar1 = export::_Znwm(iVar3);
        uStack_20 = CONCAT44(uStack_20._4_4_,iVar1);
        puVar4 = (undefined4 *)param1[0x10d];
        param3 = 0;
        uStack_18 = uVar2;
        do {
          uStack_24 = *puVar4;
          puStack_14 = (undefined4 *)(iVar1 + param3 * 4);
          piStack_8 = (int *)&uStack_20;
          ppuStack_c = (undefined4 **)&uStack_24;
          ppuStack_10 = &puStack_14;
          if (param3 == uStack_18) {
            unnamed_function_350(&ppuStack_10);
            puVar6 = puStack_14;
          }
          else {
            *puStack_14 = uStack_24;
            puVar6 = puStack_14 + 1;
          }
          iVar1 = (int)(int *)uStack_20;
          param3 = (int)puVar6 - (int)(int *)uStack_20 >> 2;
          uStack_20 = CONCAT44(param3,(int *)uStack_20);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
        iVar3 = (int)(int *)uStack_20 + ((int)puVar6 - (int)(int *)uStack_20);
        uVar2 = param3;
        if (0x80 < (int)param3) {
          do {
            param4 = export::_ZnwmRKSt9nothrow_t(uVar2 << 2,0x1d7f6e);
            if (param4 != 0) {
              unnamed_function_8627(iVar1,iVar3,param3,param4,uVar2);
              unnamed_function_14769(param4);
              goto code_r0x80844c12;
            }
            uVar2 = uVar2 >> 1;
          } while (uVar2 != 0);
        }
        unnamed_function_8627(iVar1,iVar3,param3,0,0);
      }
code_r0x80844c12:
      puVar4 = (int *)uStack_20;
      if (uStack_20._4_4_ != 0) {
        iVar1 = uStack_20._4_4_ << 2;
        do {
          unnamed_function_8620((undefined4 *)*puVar4,param2);
          puVar4 = puVar4 + 1;
          iVar1 = iVar1 + -4;
        } while (iVar1 != 0);
        puVar4 = (int *)uStack_20;
      }
      if (puVar4 != (undefined4 *)0x0) {
        uStack_20 = uStack_20 & 0xffffffff;
        unnamed_function_14769(puVar4);
      }
    }
  }
  return;
}



/* F8621_UI_layout_and_shared_index_buffer   WASM index 8621  Address 0x80844c70 */

undefined4 unnamed_function_8621(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 param1;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 *apuStack_810 [4];
  undefined1 auStack_800 [2048];
  
  if (iRam001f0f84 == 0) {
    uVar8 = import::g::csh(0x8b31);
    import::g::ssrc(uVar8,0x1715fe,0x2c9);
    import::g::cmpsh(uVar8);
    param1 = import::g::csh(0x8b30);
    import::g::ssrc(param1,0x16e898,0x1e8f);
    import::g::cmpsh(param1);
    iVar9 = import::g::cprog();
    import::g::atsh(iVar9,uVar8);
    import::g::atsh(iVar9,param1);
    import::g::link(iVar9);
    iVar10 = import::g::lstat(iVar9);
    if (iVar10 == 0) {
      uVar11 = import::g::plog(iVar9,uVar8,param1,auStack_800,0x7ff);
      uVar13 = 0x7ff;
      if (uVar11 < 0x7ff) {
        uVar13 = uVar11;
      }
      auStack_800[uVar13] = 0;
      apuStack_810[0] = auStack_800;
      unnamed_function_7048(2,0x136c46,apuStack_810);
      import::g::dprog(iVar9);
      import::g::dsh(uVar8);
      import::g::dsh(param1);
      uVar8 = 0;
    }
    else {
      import::g::dsh(uVar8);
      import::g::dsh(param1);
      iVar10 = 0;
      iRam001f0f84 = iVar9;
      uRam001f0f88 = import::g::uloc(iVar9,0x12ff5a,5);
      uRam001f0f8c = import::g::uloc(iVar9,0x12f5a9,4);
      uRam001f0f90 = import::g::uloc(iVar9,0x152ee9,8);
      uRam001f0f94 = import::g::uloc(iVar9,0x136274,9);
      uRam001f0f98 = import::g::uloc(iVar9,0x148407,10);
      uRam001f0f9c = import::g::uloc(iVar9,0x150df5,7);
      uRam001f0fa0 = import::g::uloc(iVar9,0x132fc7,9);
      uRam001f0fa4 = import::g::uloc(iVar9,0x152054,3);
      uRam001f0fa8 = import::g::uloc(iVar9,0x1394c2,4);
      uRam001f0fac = import::g::uloc(iVar9,0x13ac6b,5);
      uRam001f0fb0 = import::g::cvao();
      import::g::bvao(uRam001f0fb0);
      uRam001f0fb4 = import::g::cbuf();
      import::g::bbuf(0x8892,uRam001f0fb4);
      import::g::eva(0);
      import::g::vap(0,4,0x1406,0,0x80,0);
      import::g::eva(1);
      import::g::vap(1,4,0x1406,0,0x80,0x10);
      import::g::eva(2);
      import::g::vap(2,4,0x1406,0,0x80,0x20);
      import::g::eva(3);
      import::g::vap(3,4,0x1406,0,0x80,0x30);
      import::g::eva(4);
      import::g::vap(4,4,0x1406,0,0x80,0x40);
      import::g::eva(5);
      import::g::vap(5,4,0x1406,0,0x80,0x50);
      import::g::eva(6);
      import::g::vap(6,4,0x1406,0,0x80,0x60);
      import::g::eva(7);
      import::g::vap(7,4,0x1406,0,0x80,0x70);
      iVar9 = export::_Znwm(0x30000);
      memory_fill(0,0x30000,0,iVar9);
      auVar7._8_8_ = 0x7000600050004;
      auVar7._0_8_ = 0x3000200010000;
      do {
        pauVar12 = (undefined1 (*) [16])(iVar10 + iVar9);
        auVar14 = i16x8_shl(2,auVar7);
        auVar15._8_8_ = 0x1000100010001;
        auVar15._0_8_ = 0x1000100010001;
        auVar15 = auVar14 | auVar15;
        auVar16._8_8_ = 0x2000200020002;
        auVar16._0_8_ = 0x2000200020002;
        auVar16 = auVar14 | auVar16;
        auVar17._8_8_ = 0x3000300030003;
        auVar17._0_8_ = 0x3000300030003;
        auVar17 = auVar14 | auVar17;
        auVar1[2] = auVar17[0xc];
        auVar1._0_2_ = auVar16._12_2_;
        auVar1[3] = auVar17[0xd];
        auVar1[4] = auVar14[0xe];
        auVar1[5] = auVar14[0xf];
        auVar1[6] = auVar15[0xe];
        auVar1[7] = auVar15[0xf];
        auVar1[8] = auVar16[0xe];
        auVar1[9] = auVar16[0xf];
        auVar1[10] = auVar14[0xe];
        auVar1[0xb] = auVar14[0xf];
        auVar1[0xc] = auVar16[0xe];
        auVar1[0xd] = auVar16[0xf];
        auVar1[0xe] = auVar17[0xe];
        auVar1[0xf] = auVar17[0xf];
        pauVar12[5] = auVar1;
        auVar2[2] = auVar14[10];
        auVar2._0_2_ = auVar16._10_2_;
        auVar2[3] = auVar14[0xb];
        auVar2[4] = auVar16[10];
        auVar2[5] = auVar16[0xb];
        auVar2[6] = auVar17[10];
        auVar2[7] = auVar17[0xb];
        auVar2[8] = auVar14[0xc];
        auVar2[9] = auVar14[0xd];
        auVar2[10] = auVar15[0xc];
        auVar2[0xb] = auVar15[0xd];
        auVar2[0xc] = auVar16[0xc];
        auVar2[0xd] = auVar16[0xd];
        auVar2[0xe] = auVar14[0xc];
        auVar2[0xf] = auVar14[0xd];
        pauVar12[4] = auVar2;
        auVar3[2] = auVar15[8];
        auVar3._0_2_ = auVar14._8_2_;
        auVar3[3] = auVar15[9];
        auVar3[4] = auVar16[8];
        auVar3[5] = auVar16[9];
        auVar3[6] = auVar14[8];
        auVar3[7] = auVar14[9];
        auVar3[8] = auVar16[8];
        auVar3[9] = auVar16[9];
        auVar3[10] = auVar17[8];
        auVar3[0xb] = auVar17[9];
        auVar3[0xc] = auVar14[10];
        auVar3[0xd] = auVar14[0xb];
        auVar3[0xe] = auVar15[10];
        auVar3[0xf] = auVar15[0xb];
        pauVar12[3] = auVar3;
        auVar4[2] = auVar17[4];
        auVar4._0_2_ = auVar16._4_2_;
        auVar4[3] = auVar17[5];
        auVar4[4] = auVar14[6];
        auVar4[5] = auVar14[7];
        auVar4[6] = auVar15[6];
        auVar4[7] = auVar15[7];
        auVar4[8] = auVar16[6];
        auVar4[9] = auVar16[7];
        auVar4[10] = auVar14[6];
        auVar4[0xb] = auVar14[7];
        auVar4[0xc] = auVar16[6];
        auVar4[0xd] = auVar16[7];
        auVar4[0xe] = auVar17[6];
        auVar4[0xf] = auVar17[7];
        pauVar12[2] = auVar4;
        auVar5[2] = auVar14[2];
        auVar5._0_2_ = auVar16._2_2_;
        auVar5[3] = auVar14[3];
        auVar5[4] = auVar16[2];
        auVar5[5] = auVar16[3];
        auVar5[6] = auVar17[2];
        auVar5[7] = auVar17[3];
        auVar5[8] = auVar14[4];
        auVar5[9] = auVar14[5];
        auVar5[10] = auVar15[4];
        auVar5[0xb] = auVar15[5];
        auVar5[0xc] = auVar16[4];
        auVar5[0xd] = auVar16[5];
        auVar5[0xe] = auVar14[4];
        auVar5[0xf] = auVar14[5];
        pauVar12[1] = auVar5;
        auVar6[2] = auVar15[0];
        auVar6._0_2_ = auVar14._0_2_;
        auVar6[3] = auVar15[1];
        auVar6[4] = auVar16[0];
        auVar6[5] = auVar16[1];
        auVar6[6] = auVar14[0];
        auVar6[7] = auVar14[1];
        auVar6[8] = auVar16[0];
        auVar6[9] = auVar16[1];
        auVar6[10] = auVar17[0];
        auVar6[0xb] = auVar17[1];
        auVar6[0xc] = auVar14[2];
        auVar6[0xd] = auVar14[3];
        auVar6[0xe] = auVar15[2];
        auVar6[0xf] = auVar15[3];
        *pauVar12 = auVar6;
        auVar14._0_2_ = auVar7._0_2_ + 8;
        auVar14._2_2_ = auVar7._2_2_ + 8;
        auVar14._4_2_ = auVar7._4_2_ + 8;
        auVar14._6_2_ = auVar7._6_2_ + 8;
        auVar14._8_2_ = auVar7._8_2_ + 8;
        auVar14._10_2_ = auVar7._10_2_ + 8;
        auVar14._12_2_ = auVar7._12_2_ + 8;
        auVar14._14_2_ = auVar7._14_2_ + 8;
        iVar10 = iVar10 + 0x60;
        auVar7 = auVar14;
      } while (iVar10 != 0x30000);
      uVar8 = import::g::cbuf();
      import::g::bbuf(0x8893,uVar8);
      import::g::bdat(0x8893,iVar9,0x30000,0x88e4);
      import::g::bvao(0);
      unnamed_function_14769(iVar9);
      uVar8 = 1;
    }
  }
  else {
    uVar8 = 1;
  }
  return uVar8;
}



/* F8622   WASM index 8622  Address 0x8084511f */

void unnamed_function_8622(int param1,undefined4 param2,int param3)

{
  import::g::bfb(0x8d40,param2);
  import::g::vp(0,0,*(undefined4 *)(param1 + 0x74),*(undefined4 *)(param1 + 0x78));
  import::g::cmask(1,1,1,1);
  import::g::dis(0xc11);
  if (param3 != 0) {
    import::g::ccol(0.0,0.0,0.0,0.0);
    import::g::clr(0x4000);
  }
  import::g::dis(0xb71);
  import::g::dis(0xb44);
  import::g::dis(0xb90);
  import::g::dmask(0);
  import::g::en(0xbe2);
  import::g::bes(0x8006,0x8006);
  import::g::bfs(1,0x303,1,0x303);
  import::g::uprog(uRam001f0f84);
  import::g::u2f(uRam001f0f88,(float)*(int *)(param1 + 0x74),(float)*(int *)(param1 + 0x78));
  import::g::u1f(uRam001f0f90,(float)*(int *)(param1 + 0x78));
  import::g::u1f(uRam001f0f94,fRam001f0f30);
  import::g::u1f(uRam001f0f98,fRam001de148);
  import::g::u1f(uRam001f0f9c,fRam001f0f34);
  import::g::u1f(uRam001f0fa0,fRam001de14c);
  import::g::u1i(uRam001f0f8c,0);
  import::g::u1f(uRam001f0fac,0.0);
  *(undefined1 *)(param1 + 0xe0) = 0;
  import::g::atex(0x84c0);
  import::g::bvao(uRam001f0fb0);
  import::g::bbuf(0x8892,uRam001f0fb4);
  *(undefined4 *)(param1 + 0xf0) = param2;
  return;
}



/* F8623_UI_submission_caller   WASM index 8623  Address 0x8084525c */

/* WARNING: Removing unreachable block (ram,0x80848464) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_8623(int *param1,int param2,int param3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  bool bVar5;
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
  ulonglong uVar35;
  uint uVar36;
  undefined4 *param1_00;
  undefined1 (***pppauVar37) [16];
  undefined4 *puVar38;
  byte bVar39;
  undefined1 (**ppauVar40) [16];
  double *pdVar41;
  double *pdVar42;
  undefined1 (*pauVar43) [16];
  double *pdVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int *piVar48;
  char *pcVar49;
  undefined4 param1_01;
  undefined4 param2_00;
  int iVar50;
  double dVar51;
  double dVar52;
  undefined1 auVar53 [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar54 [12];
  undefined1 auVar66 [16];
  undefined1 auVar55 [12];
  undefined1 auVar56 [12];
  undefined1 auVar69 [16];
  int iVar70;
  int iVar71;
  undefined1 uVar110;
  undefined1 uVar111;
  double dVar83;
  double dVar84;
  double dVar85;
  undefined8 uVar94;
  double dVar113;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined8 uVar86;
  undefined8 uVar87;
  undefined1 auVar98 [16];
  int iVar72;
  uint uVar73;
  int iVar74;
  int iVar75;
  uint uVar76;
  double *pdVar77;
  float *pfVar78;
  int iVar79;
  float fVar80;
  uint uVar81;
  undefined4 *puVar82;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  double dVar88;
  double dVar89;
  undefined1 auVar105 [16];
  float fVar108;
  undefined1 uVar112;
  float fVar109;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  float fVar114;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  int iVar115;
  double dVar122;
  undefined1 auVar126 [16];
  uint *puVar116;
  int iVar117;
  undefined8 *puVar118;
  int *piVar119;
  uint uVar120;
  uint uVar121;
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
  double dVar123;
  undefined1 auVar141 [16];
  double dVar124;
  double dVar125;
  undefined1 auVar142 [16];
  uint *puVar143;
  uint uVar144;
  ulonglong *param2_01;
  double dVar145;
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  uint uVar151;
  undefined1 uVar157;
  double dVar152;
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar158 [16];
  double dVar159;
  double dVar160;
  undefined1 auVar161 [16];
  double dVar162;
  double dVar163;
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  double dVar166;
  double dVar167;
  float fVar168;
  float fVar169;
  float fVar170;
  float fStack_27f4;
  float fStack_27f0;
  undefined4 uStack_27ec;
  undefined4 uStack_27e8;
  undefined1 auStack_27e4 [16];
  undefined1 auStack_27d4 [16];
  undefined1 auStack_27c4 [16];
  undefined1 auStack_27b4 [16];
  undefined4 uStack_27a4;
  undefined8 uStack_27a0;
  undefined4 uStack_2798;
  int iStack_2794;
  int iStack_2790;
  float fStack_278c;
  undefined4 uStack_2788;
  undefined1 auStack_2784 [16];
  int iStack_2774;
  int *piStack_2770;
  float *pfStack_276c;
  int *piStack_2768;
  float afStack_2760 [4];
  float afStack_2750 [4];
  double adStack_2740 [4];
  double adStack_2720 [4];
  undefined1 auStack_2700 [16];
  undefined1 auStack_26f0 [16];
  undefined1 auStack_26e0 [16];
  undefined1 auStack_26d0 [16];
  double adStack_26c0 [16];
  double adStack_2640 [274];
  double adStack_1db0 [16];
  double adStack_1d30 [274];
  undefined1 (*apauStack_14a0 [32]) [16];
  double adStack_1420 [204];
  int iStack_dbc;
  undefined4 uStack_db8;
  double dStack_db0;
  double dStack_da8;
  uint *puStack_da0;
  float fStack_d9c;
  float fStack_d98;
  float fStack_d94;
  uint *puStack_d90;
  float fStack_d8c;
  float fStack_d88;
  float fStack_d84;
  uint *puStack_d80;
  float fStack_d7c;
  float fStack_d78;
  float fStack_d74;
  uint *puStack_d70;
  float fStack_d6c;
  float fStack_d68;
  float fStack_d64;
  uint *puStack_d60;
  int iStack_d5c;
  undefined8 uStack_d58;
  undefined8 uStack_d50;
  undefined8 uStack_d48;
  double dStack_d40;
  double dStack_d38;
  undefined1 auStack_d30 [16];
  undefined1 auStack_d20 [16];
  undefined1 auStack_d10 [16];
  undefined1 auStack_d00 [8];
  ulonglong uStack_cf8;
  undefined1 uStack_cf0;
  undefined1 auStack_ce8 [16];
  undefined1 auStack_cd8 [16];
  undefined1 auStack_cc8 [15];
  undefined1 uStack_cb9;
  undefined7 uStack_cb8;
  undefined8 uStack_cb0;
  undefined1 uStack_ca8;
  undefined8 uStack_ca0;
  undefined1 auStack_c98 [16];
  undefined1 uStack_c88;
  undefined1 auStack_c80 [16];
  undefined1 uStack_c70;
  undefined8 uStack_c68;
  undefined1 auStack_c60 [16];
  undefined8 uStack_c50;
  undefined1 auStack_c48 [16];
  undefined1 auStack_c38 [16];
  undefined8 uStack_c28;
  undefined1 auStack_c20 [16];
  undefined1 auStack_c10 [16];
  undefined1 uStack_c00;
  undefined4 uStack_bfc;
  undefined1 uStack_bf8;
  undefined1 auStack_bf4 [16];
  undefined8 uStack_be4;
  undefined4 uStack_bdc;
  undefined8 uStack_bd8;
  undefined1 auStack_bd0 [16];
  undefined1 auStack_bc0 [16];
  undefined1 auStack_bb0 [16];
  undefined8 uStack_ba0;
  undefined1 uStack_b98;
  undefined4 uStack_b94;
  undefined1 (**appauStack_b90 [2]) [16];
  undefined8 uStack_b88;
  undefined2 uStack_b80;
  undefined1 uStack_b7e;
  undefined1 uStack_b7d;
  undefined4 uStack_b7c;
  undefined1 (**ppauStack_b78) [16];
  undefined4 uStack_b74;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  undefined8 uStack_b68;
  undefined1 uStack_b60;
  undefined1 auStack_b5c [16];
  undefined8 uStack_b4c;
  undefined4 uStack_b44;
  undefined8 uStack_b40;
  undefined8 uStack_b38;
  undefined1 uStack_b30;
  undefined1 auStack_b2c [16];
  undefined1 auStack_b1c [12];
  double dStack_b10;
  undefined1 auStack_b08 [16];
  undefined8 uStack_af8;
  undefined2 uStack_af0;
  undefined1 auStack_ae8 [16];
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined1 auStack_ac8 [16];
  undefined1 auStack_ab8 [16];
  undefined1 auStack_aa8 [16];
  undefined1 auStack_a98 [16];
  undefined2 uStack_a88;
  undefined1 auStack_a84 [16];
  undefined4 uStack_a74;
  undefined8 uStack_a70;
  undefined6 uStack_a68;
  undefined2 uStack_a62;
  undefined6 uStack_a60;
  undefined4 uStack_a58;
  undefined1 uStack_a54;
  undefined8 uStack_a50;
  undefined4 uStack_a48;
  undefined1 uStack_a40;
  undefined1 auStack_a38 [16];
  undefined1 auStack_a28 [16];
  undefined1 uStack_a18;
  undefined1 auStack_a10 [16];
  undefined1 auStack_a00 [16];
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined1 auStack_9e0 [16];
  undefined2 uStack_9d0;
  undefined1 auStack_9c8 [16];
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined2 uStack_9a8;
  undefined1 auStack_9a4 [16];
  undefined1 auStack_994 [16];
  undefined1 uStack_984;
  undefined1 auStack_980 [16];
  undefined8 uStack_970;
  undefined4 uStack_968;
  undefined8 uStack_960;
  undefined1 auStack_958 [16];
  undefined1 auStack_948 [16];
  undefined1 auStack_938 [16];
  undefined8 uStack_928;
  undefined1 uStack_920;
  undefined1 auStack_91c [13];
  undefined3 uStack_90f;
  undefined5 uStack_90c;
  undefined8 uStack_900;
  undefined4 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [16];
  undefined8 uStack_8a0;
  undefined1 auStack_898 [16];
  undefined8 uStack_888;
  undefined1 auStack_880 [16];
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined1 auStack_860 [16];
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined2 uStack_838;
  undefined1 auStack_834 [16];
  undefined1 auStack_824 [16];
  undefined1 auStack_814 [16];
  undefined4 uStack_804;
  undefined8 uStack_800;
  undefined4 uStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined1 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined1 auStack_7c8 [16];
  undefined1 auStack_7b8 [15];
  undefined1 uStack_7a9;
  undefined7 uStack_7a8;
  undefined8 uStack_7a0;
  undefined1 uStack_798;
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined1 uStack_778;
  undefined1 auStack_770 [16];
  undefined1 uStack_760;
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined8 uStack_740;
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [16];
  undefined8 uStack_718;
  undefined1 auStack_710 [16];
  undefined1 auStack_700 [16];
  undefined1 uStack_6f0;
  undefined4 uStack_6ec;
  undefined1 uStack_6e8;
  undefined1 auStack_6e4 [16];
  undefined8 uStack_6d4;
  undefined4 uStack_6cc;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined8 uStack_690;
  undefined1 uStack_688;
  undefined8 uStack_684;
  undefined4 uStack_67c;
  undefined8 uStack_678;
  undefined2 uStack_670;
  undefined1 uStack_66e;
  undefined1 uStack_66d;
  undefined8 uStack_66c;
  undefined8 uStack_664;
  undefined8 uStack_658;
  undefined1 uStack_650;
  undefined1 auStack_64c [16];
  undefined8 uStack_63c;
  undefined4 uStack_634;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 uStack_620;
  undefined1 auStack_61c [16];
  undefined1 auStack_60c [16];
  undefined1 auStack_5f8 [16];
  undefined8 uStack_5e8;
  undefined2 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined2 uStack_578;
  undefined1 auStack_574 [16];
  undefined4 uStack_564;
  undefined8 uStack_560;
  undefined6 uStack_558;
  undefined2 uStack_552;
  undefined6 uStack_550;
  undefined4 uStack_548;
  undefined1 uStack_544;
  undefined8 uStack_540;
  undefined4 uStack_538;
  undefined1 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined1 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined1 auStack_4d0 [16];
  undefined2 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined2 uStack_498;
  undefined1 auStack_494 [16];
  undefined1 auStack_484 [16];
  undefined1 uStack_474;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined4 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 uStack_410;
  undefined1 auStack_40c [13];
  undefined3 uStack_3ff;
  undefined5 uStack_3fc;
  undefined8 uStack_3f0;
  undefined4 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [8];
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [8];
  undefined8 uStack_398;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  undefined1 auStack_370 [8];
  undefined8 uStack_368;
  undefined1 auStack_360 [8];
  undefined8 uStack_358;
  undefined1 auStack_350 [8];
  undefined8 uStack_348;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  undefined8 uStack_330;
  undefined2 uStack_328;
  undefined2 uStack_326;
  int iStack_324;
  uint uStack_320;
  uint uStack_31c;
  int iStack_318;
  int iStack_314;
  undefined1 auStack_310 [12];
  undefined4 uStack_304;
  double dStack_300;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [8];
  undefined8 uStack_2b8;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined1 auStack_2a0 [8];
  undefined8 uStack_298;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  undefined1 auStack_280 [8];
  undefined8 uStack_278;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined1 auStack_260 [4];
  undefined1 auStack_25c [4];
  undefined8 uStack_258;
  double adStack_250 [3];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  float fStack_168;
  float fStack_164;
  undefined8 uStack_160;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [8];
  undefined8 uStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined8 *puStack_130;
  undefined1 (*pauStack_12c) [16];
  undefined8 *puStack_128;
  undefined8 *puStack_124;
  undefined8 *puStack_120;
  undefined1 (*pauStack_11c) [16];
  undefined8 *puStack_118;
  undefined8 *puStack_114;
  undefined8 *puStack_110;
  undefined1 (*pauStack_10c) [16];
  undefined8 *puStack_108;
  undefined8 *puStack_104;
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  double dStack_c8;
  float afStack_c0 [12];
  undefined8 uStack_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined8 uStack_80;
  undefined8 uStack_78;
  double dStack_70;
  double dStack_68;
  undefined1 aauStack_60 [3] [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  double dStack_18;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  
  iVar70 = 0;
  uVar81 = 0;
  dVar93 = 0.0;
  auVar106 = (undefined1  [16])0x0;
  auVar107 = (undefined1  [16])0x0;
  fVar168 = 0.0;
  fVar169 = 0.0;
  if (*(char *)(param2 + 0x4c8) != '\x01') {
    return;
  }
  dVar83 = *(double *)(param2 + 0x490);
  if (dVar83 <= 0.001) {
    return;
  }
  if ((cRam001f0f50 != '\0') && (*(char *)(param2 + 0x37c) != '\0')) {
    return;
  }
  if ((((*(char *)(param2 + 0x331) == '\x01') && (param3 == 0)) &&
      (*(double *)(param2 + 0x98) < 0.999)) && (iRam001f0fb8 < 4)) {
    dVar93 = *(double *)(param1 + 0x3a);
    if (cRam001f0fc8 == '\0') {
      unnamed_function_14685(0x258c);
      cRam001f0fc8 = '\x01';
    }
    if (iRam001f0fc0 <= iRam001f0fb8) {
      uStack_170._0_4_ = (undefined1 (*) [16])(iRam001f0fbc + iRam001f0fc0 * 0x1c);
      pauStack_12c = (undefined1 (*) [16])0x1f0fbc;
      puStack_130 = &uStack_170;
      if (iRam001f0fc4 == iRam001f0fc0) {
        unnamed_function_8629(&puStack_130);
        pauVar43 = (undefined1 (*) [16])uStack_170;
      }
      else {
        *(undefined4 *)(((undefined1 (*) [16])uStack_170)[1] + 8) = 0;
        *(undefined8 *)((undefined1 (*) [16])uStack_170)[1] = 0;
        *(undefined1 (*) [16])uStack_170 = ZEXT816(0);
        pauVar43 = (undefined1 (*) [16])(((undefined1 (*) [16])uStack_170)[1] + 0xc);
      }
      iRam001f0fc0 = ((int)pauVar43 - iRam001f0fbc) / 0x1c;
    }
    iVar71 = iRam001f0fbc;
    iVar70 = iRam001f0fb8;
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    piVar48 = (int *)(iVar71 + iVar70 * 0x1c);
    unnamed_function_8613(piVar48,param1[0x1d],param1[0x1e]);
    iVar70 = param1[0x3c];
    import::g::bfb(0x8d40,piVar48[1]);
    import::g::dis(0xc11);
    import::g::ccol(0.0,0.0,0.0,0.0);
    import::g::clr(0x4000);
    param1[0x3c] = piVar48[1];
    iRam001f0fb8 = iRam001f0fb8 + 1;
    uVar86 = *(undefined8 *)(param1 + 0x3a);
    auVar142._0_8_ = *(double *)(param2 + 0x490);
    if (auVar142._0_8_ <= 1e-06) {
      auVar142._0_8_ = 1e-06;
    }
    *(double *)(param1 + 0x3a) = 1.0 / auVar142._0_8_;
    unnamed_function_8623(param1,param2,1);
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    *(undefined8 *)(param1 + 0x3a) = uVar86;
    iRam001f0fb8 = iRam001f0fb8 + -1;
    import::g::bfb(0x8d40,iVar70);
    auVar106 = *(undefined1 (*) [16])(param1 + 0x22);
    auVar107 = *(undefined1 (*) [16])(param1 + 0x26);
    *(undefined1 (*) [16])(param1 + 0x24) = ZEXT816(0);
    auVar142 = *(undefined1 (*) [16])(param1 + 0x2a);
    *(undefined1 (*) [16])(param1 + 0x2a) = ZEXT816(0);
    iRam001f0f4c = iRam001f0f4c + 1;
    param1[0x3c] = iVar70;
    param1[0x22] = 0;
    param1[0x23] = 0x3ff00000;
    param1[0x28] = 0;
    param1[0x29] = 0x3ff00000;
    iVar70 = *piVar48;
    if (((char)param1[4] != '\x01') || (iVar70 != param1[3])) {
      if ((param1[1] != 0) && ((char)param1[4] != '\0')) {
        unnamed_function_8624(param1);
      }
      *(undefined1 *)(param1 + 4) = 1;
      param1[3] = iVar70;
    }
    iVar70 = param1[0x34];
    param1[0x34] = 0;
    uVar86 = *(undefined8 *)(param1 + 0x32);
    param1[0x32] = 0x3f800000;
    param1[0x33] = 0;
    auStack_100._0_4_ = (undefined4)(dVar83 * dVar93);
    auStack_100._4_4_ = auStack_100._0_4_;
    uStack_f8._0_4_ = auStack_100._0_4_;
    uStack_f8._4_4_ = auStack_100._0_4_;
    uStack_170._0_4_ = (undefined1 (*) [16])0x0;
    uStack_170._4_4_ = 0.0;
    fStack_168 = 0.0;
    fStack_164 = 0.0;
    puStack_130 = (undefined8 *)auStack_100._0_4_;
    pauStack_12c = (undefined1 (*) [16])auStack_100._0_4_;
    puStack_128 = (undefined8 *)auStack_100._0_4_;
    puStack_124 = (undefined8 *)auStack_100._0_4_;
    puStack_120 = (undefined8 *)auStack_100._0_4_;
    pauStack_11c = (undefined1 (*) [16])auStack_100._0_4_;
    puStack_118 = (undefined8 *)auStack_100._0_4_;
    puStack_114 = (undefined8 *)auStack_100._0_4_;
    puStack_110 = (undefined8 *)auStack_100._0_4_;
    pauStack_10c = (undefined1 (*) [16])auStack_100._0_4_;
    puStack_108 = (undefined8 *)auStack_100._0_4_;
    puStack_104 = (undefined8 *)auStack_100._0_4_;
    unnamed_function_8630
              (param1,0.0,0.0,(double)param1[0x1d],(double)param1[0x1e],0.0,0.0,(double)param1[0x1d]
               ,(double)param1[0x1e],0,&puStack_130,&uStack_170,0.0,0.0,0.0,0.0,0.0,0.0,1.0,1.0,0.0)
    ;
    *(undefined1 (*) [16])(param1 + 0x2a) = auVar142;
    *(undefined1 (*) [16])(param1 + 0x26) = auVar107;
    *(undefined1 (*) [16])(param1 + 0x22) = auVar106;
    param1[0x34] = iVar70;
    *(undefined8 *)(param1 + 0x32) = uVar86;
    return;
  }
  if (((param3 == 0) && (iRam001f0fb8 < 4)) &&
     ((0.0 < *(double *)(param2 + 0x350) &&
      (((0.0001 < ABS(*(double *)(param2 + 0x338)) || (0.0001 < ABS(*(double *)(param2 + 0x340))))
       || (1e-05 < ABS(*(double *)(param2 + 0x348) + -1.0))))))) {
    iVar71 = 0;
    if (cRam001f0fc8 == '\0') {
      unnamed_function_14685(0x258c);
      cRam001f0fc8 = '\x01';
    }
    if (iRam001f0fc0 <= iRam001f0fb8) {
      apauStack_14a0[0] = (undefined1 (*) [16])(iRam001f0fbc + iRam001f0fc0 * 0x1c);
      appauStack_b90[1] = (undefined1 (**) [16])0x1f0fbc;
      appauStack_b90[0] = apauStack_14a0;
      if (iRam001f0fc4 == iRam001f0fc0) {
        unnamed_function_8629(appauStack_b90);
        pauVar43 = apauStack_14a0[0];
      }
      else {
        *(undefined4 *)(apauStack_14a0[0][1] + 8) = 0;
        *(undefined8 *)apauStack_14a0[0][1] = 0;
        *apauStack_14a0[0] = ZEXT816(0);
        pauVar43 = (undefined1 (*) [16])(apauStack_14a0[0][1] + 0xc);
      }
      iRam001f0fc0 = ((int)pauVar43 - iRam001f0fbc) / 0x1c;
    }
    iVar115 = iRam001f0fbc;
    iVar72 = iRam001f0fb8;
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    piVar48 = (int *)(iVar115 + iVar72 * 0x1c);
    unnamed_function_8613(piVar48,param1[0x1d],param1[0x1e]);
    iVar72 = param1[0x3c];
    import::g::bfb(0x8d40,piVar48[1]);
    import::g::dis(0xc11);
    import::g::ccol(0.0,0.0,0.0,0.0);
    import::g::clr(0x4000);
    param1[0x3c] = piVar48[1];
    iRam001f0fb8 = iRam001f0fb8 + 1;
    unnamed_function_8623(param1,param2,1);
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    iRam001f0fb8 = iRam001f0fb8 + -1;
    import::g::bfb(0x8d40,iVar72);
    param1[0x3c] = iVar72;
    iRam001f0f4c = iRam001f0f4c + 1;
    uStack_b88 = 0;
    uStack_b80 = 0;
    uStack_b7e = 0;
    uStack_b7d = 0;
    uStack_b7c = 0;
    uStack_b70 = 0;
    uStack_b6c = 0;
    uStack_b68 = 0;
    ppauStack_b78 = (undefined1 (**) [16])*(undefined8 *)(param1 + 0x20);
    uStack_b74 = (undefined4)((ulonglong)*(undefined8 *)(param1 + 0x20) >> 0x20);
    appauStack_b90[0] = ppauStack_b78;
    appauStack_b90[1] = (undefined1 (**) [16])uStack_b74;
    unnamed_function_10535(auStack_280,appauStack_b90,param2 + 0x460);
    dVar123 = *(double *)(param2 + 0x450);
    dVar52 = *(double *)(param2 + 0x348);
    dVar93 = (*(double *)(param2 + 0x340) * 3.141592653589793) / 180.0;
    dVar83 = unnamed_function_14698(dVar93);
    dVar145 = dVar123 * 16.0 * 0.0625;
    dVar152 = dVar123 * 0.5;
    dVar91 = dVar52 * (dVar145 - dVar152);
    auVar142._0_8_ = unnamed_function_14710(dVar93);
    dVar93 = (*(double *)(param2 + 0x338) * 3.141592653589793) / 180.0;
    auVar142._8_8_ = unnamed_function_14698(dVar93);
    dVar92 = auVar142._0_8_ * -dVar91;
    dVar51 = unnamed_function_14710(dVar93);
    dVar122 = -dVar51;
    auVar107._0_8_ = auStack_260._8_8_;
    auVar107[8] = auStack_260[8];
    auVar107[9] = auStack_260[9];
    auVar107[10] = auStack_260[10];
    auVar107[0xb] = auStack_260[0xb];
    auVar107[0xc] = auStack_260[0xc];
    auVar107[0xd] = auStack_260[0xd];
    auVar107[0xe] = auStack_260[0xe];
    auVar107[0xf] = auStack_260[0xf];
    auVar95._0_8_ = auStack_280._8_8_;
    auVar95[8] = auStack_280[8];
    auVar95[9] = auStack_280[9];
    auVar95[10] = auStack_280[10];
    auVar95[0xb] = auStack_280[0xb];
    auVar95[0xc] = auStack_280[0xc];
    auVar95[0xd] = auStack_280[0xd];
    auVar95[0xe] = auStack_280[0xe];
    auVar95[0xf] = auStack_280[0xf];
    auVar96._0_8_ = auStack_270._8_8_;
    auVar96[8] = auStack_270[8];
    auVar96[9] = auStack_270[9];
    auVar96[10] = auStack_270[10];
    auVar96[0xb] = auStack_270[0xb];
    auVar96[0xc] = auStack_270[0xc];
    auVar96[0xd] = auStack_270[0xd];
    auVar96[0xe] = auStack_270[0xe];
    auVar96[0xf] = auStack_270[0xf];
    auVar97._0_8_ = auStack_260._0_8_;
    auVar97[8] = auStack_260[0];
    auVar97[9] = auStack_260[1];
    auVar97[10] = auStack_260[2];
    auVar97[0xb] = auStack_260[3];
    auVar97[0xc] = auStack_260[4];
    auVar97[0xd] = auStack_260[5];
    auVar97[0xe] = auStack_260[6];
    auVar97[0xf] = auStack_260[7];
    auVar98._0_8_ = auStack_280;
    auVar98[8] = auStack_280[0];
    auVar98[9] = auStack_280[1];
    auVar98[10] = auStack_280[2];
    auVar98[0xb] = auStack_280[3];
    auVar98[0xc] = auStack_280[4];
    auVar98[0xd] = auStack_280[5];
    auVar98[0xe] = auStack_280[6];
    auVar98[0xf] = auStack_280[7];
    auVar126._0_8_ = auStack_270;
    auVar126[8] = auStack_270[0];
    auVar126[9] = auStack_270[1];
    auVar126[10] = auStack_270[2];
    auVar126[0xb] = auStack_270[3];
    auVar126[0xc] = auStack_270[4];
    auVar126[0xd] = auStack_270[5];
    auVar126[0xe] = auStack_270[6];
    auVar126[0xf] = auStack_270[7];
    dVar124 = *(double *)(param2 + 0x458);
    dVar88 = dVar124 * 0.5;
    dVar90 = *(double *)(param2 + 0x350);
    dVar89 = (double)param1[0x1e];
    dVar125 = (double)param1[0x1d];
    dVar93 = 0.0;
    do {
      dVar84 = dVar124 * dVar93 * 0.0625;
      dVar85 = dVar84 * auVar126._0_8_;
      dVar113 = dVar84 * auVar96._0_8_;
      auVar57[8] = SUB81(dVar113,0);
      auVar57._0_8_ = dVar113;
      auVar57[9] = (char)((ulonglong)dVar113 >> 8);
      auVar57[10] = (char)((ulonglong)dVar113 >> 0x10);
      auVar57[0xb] = (char)((ulonglong)dVar113 >> 0x18);
      auVar57[0xc] = (char)((ulonglong)dVar113 >> 0x20);
      auVar57[0xd] = (char)((ulonglong)dVar113 >> 0x28);
      auVar57[0xe] = (char)((ulonglong)dVar113 >> 0x30);
      auVar57[0xf] = (char)((ulonglong)dVar113 >> 0x38);
      auVar58[8] = SUB81(dVar85,0);
      auVar58._0_8_ = dVar85;
      auVar58[9] = (char)((ulonglong)dVar85 >> 8);
      auVar58[10] = (char)((ulonglong)dVar85 >> 0x10);
      auVar58[0xb] = (char)((ulonglong)dVar85 >> 0x18);
      auVar58[0xc] = (char)((ulonglong)dVar85 >> 0x20);
      auVar58[0xd] = (char)((ulonglong)dVar85 >> 0x28);
      auVar58[0xe] = (char)((ulonglong)dVar85 >> 0x30);
      auVar58[0xf] = (char)((ulonglong)dVar85 >> 0x38);
      dVar84 = dVar52 * (dVar84 - dVar88);
      iVar72 = 0;
      auVar106 = ZEXT816(0x100000000);
      do {
        auVar161 = f64x2_convert_low_i32x4_s(auVar106);
        dVar159 = dVar123 * auVar161._0_8_ * 0.0625;
        dVar160 = dVar123 * auVar161._8_8_ * 0.0625;
        auVar153._0_8_ = (auVar97._0_8_ + auVar98._0_8_ * dVar159 + dVar85) / dVar125;
        auVar153._8_8_ = (auVar97._8_8_ + auVar98._8_8_ * dVar160 + auVar58._8_8_) / dVar125;
        *(undefined1 (*) [16])((int)adStack_1db0 + iVar72 + iVar71) = auVar153;
        auVar154._0_8_ = 1.0 - (auVar107._0_8_ + auVar95._0_8_ * dVar159 + dVar113) / dVar89;
        auVar154._8_8_ = 1.0 - (auVar107._8_8_ + auVar95._8_8_ * dVar160 + auVar57._8_8_) / dVar89;
        *(undefined1 (*) [16])((int)adStack_26c0 + iVar72 + iVar71) = auVar154;
        dVar159 = dVar52 * (dVar159 - dVar152);
        dVar162 = dVar52 * (dVar160 - dVar152);
        auVar164._8_8_ = 0x3f50624dd2f1a9fc;
        auVar164._0_8_ = 0x3f50624dd2f1a9fc;
        dVar166 = auVar142._0_8_ * -dVar159;
        dVar167 = auVar142._0_8_ * -dVar162;
        auVar165._0_8_ = dVar90 - (dVar84 * dVar51 + auVar142._8_8_ * dVar166);
        auVar165._8_8_ = dVar90 - (dVar84 * dVar51 + auVar142._8_8_ * dVar167);
        auVar161 = f64x2_pmax(auVar165,auVar164);
        dVar160 = dVar90 / auVar161._0_8_;
        dVar163 = dVar90 / auVar161._8_8_;
        dVar159 = dVar83 * dVar159 * dVar160 + dVar152;
        dVar162 = dVar83 * dVar162 * dVar163 + dVar152;
        dVar160 = (dVar84 * auVar142._8_8_ + dVar166 * dVar122) * dVar160 + dVar88;
        dVar163 = (dVar84 * auVar142._8_8_ + dVar167 * dVar122) * dVar163 + dVar88;
        auVar155._0_8_ = auVar107._0_8_ + auVar95._0_8_ * dVar159 + dVar160 * auVar96._0_8_;
        auVar155._8_8_ = auVar107._8_8_ + auVar95._8_8_ * dVar162 + dVar163 * auVar96._8_8_;
        *(undefined1 (*) [16])((int)apauStack_14a0 + iVar72 + iVar71) = auVar155;
        auVar156._0_8_ = auVar97._0_8_ + auVar98._0_8_ * dVar159 + dVar160 * auVar126._0_8_;
        auVar156._8_8_ = auVar97._8_8_ + auVar98._8_8_ * dVar162 + dVar163 * auVar126._8_8_;
        *(undefined1 (*) [16])((int)appauStack_b90 + iVar72 + iVar71) = auVar156;
        auVar161._0_4_ = auVar106._0_4_ + 2;
        auVar161._4_4_ = auVar106._4_4_ + 2;
        auVar161._8_4_ = auVar106._8_4_ + 2;
        auVar161._12_4_ = auVar106._12_4_ + 2;
        iVar72 = iVar72 + 0x10;
        auVar106 = auVar161;
      } while (iVar72 != 0x80);
      adStack_1d30[iVar70 * 0x11] = (auVar97._0_8_ + auVar98._0_8_ * dVar145 + dVar85) / dVar125;
      adStack_2640[iVar70 * 0x11] =
           1.0 - (auVar107._0_8_ + auVar95._0_8_ * dVar145 + dVar113) / dVar89;
      dVar85 = dVar90 - (dVar84 * dVar51 + auVar142._8_8_ * dVar92);
      if (dVar85 <= 0.001) {
        dVar85 = 0.001;
      }
      dVar113 = dVar83 * dVar91 * (dVar90 / dVar85) + dVar152;
      dVar84 = (dVar84 * auVar142._8_8_ + dVar92 * dVar122) * (dVar90 / dVar85) + dVar88;
      adStack_1420[iVar70 * 0x11] =
           auVar107._0_8_ + auVar95._0_8_ * dVar113 + dVar84 * auVar96._0_8_;
      *(double *)(auStack_b08 + iVar70 * 0x88 + -8) =
           auVar97._0_8_ + auVar98._0_8_ * dVar113 + dVar84 * auVar126._0_8_;
      iVar71 = iVar71 + 0x88;
      dVar93 = dVar93 + 1.0;
      iVar70 = iVar70 + 1;
    } while (iVar70 != 0x11);
    auVar106 = *(undefined1 (*) [16])(param1 + 0x22);
    auVar107 = *(undefined1 (*) [16])(param1 + 0x26);
    *(undefined1 (*) [16])(param1 + 0x24) = ZEXT816(0);
    auVar95 = *(undefined1 (*) [16])(param1 + 0x2a);
    *(undefined1 (*) [16])(param1 + 0x2a) = ZEXT816(0);
    param1[0x22] = 0;
    param1[0x23] = 0x3ff00000;
    param1[0x28] = 0;
    param1[0x29] = 0x3ff00000;
    iVar70 = *piVar48;
    if (((char)param1[4] != '\x01') || (iVar70 != param1[3])) {
      if ((param1[1] != 0) && ((char)param1[4] != '\0')) {
        unnamed_function_8624(param1);
      }
      *(undefined1 *)(param1 + 4) = 1;
      param1[3] = iVar70;
    }
    iVar71 = param1[0x32];
    param1[0x32] = 0x3f800000;
    iVar72 = param1[0x33];
    iVar115 = param1[0x34];
    param1[0x33] = 0;
    param1[0x34] = 0;
    auStack_26d0._8_8_ = 0x3f8000003f800000;
    auStack_26d0._0_8_ = 0x3f8000003f800000;
    auStack_26e0._8_8_ = 0x3f8000003f800000;
    auStack_26e0._0_8_ = 0x3f8000003f800000;
    auStack_26f0._8_8_ = 0x3f8000003f800000;
    auStack_26f0._0_8_ = 0x3f8000003f800000;
    auStack_2700._8_8_ = 0x3f8000003f800000;
    auStack_2700._0_8_ = 0x3f8000003f800000;
    iVar70 = 0;
    pdVar41 = adStack_26c0;
    pdVar77 = adStack_1db0;
    ppauVar40 = apauStack_14a0;
    pppauVar37 = appauStack_b90;
    dVar93 = adStack_1db0[0];
    dVar83 = (double)CONCAT44(appauStack_b90[1],appauStack_b90[0]);
    auVar142._0_8_ = (double)CONCAT44(apauStack_14a0[1],apauStack_14a0[0]);
    auVar142._8_8_ = adStack_26c0[0];
    do {
      iVar50 = 0;
      iVar70 = iVar70 + 1;
      dVar88 = adStack_26c0[iVar70 * 0x11];
      dVar90 = adStack_1db0[iVar70 * 0x11];
      dVar89 = *(double *)(apauStack_14a0 + iVar70 * 0x22);
      dVar125 = *(double *)(appauStack_b90 + iVar70 * 0x22);
      dVar51 = dVar89;
      dVar123 = dVar90;
      dVar52 = dVar125;
      dVar124 = dVar88;
      do {
        adStack_2720[0] = dVar83;
        adStack_2720[3] = dVar52;
        dVar83 = *(double *)((int)pppauVar37 + iVar50 + 8);
        adStack_2720[1] = dVar83;
        dVar52 = *(double *)((int)pppauVar37 + iVar50 + 0x90);
        adStack_2720[2] = dVar52;
        adStack_2740[0] = auVar142._0_8_;
        adStack_2740[3] = dVar51;
        auVar142._0_8_ = *(double *)((int)ppauVar40 + iVar50 + 8);
        adStack_2740[1] = auVar142._0_8_;
        dVar51 = *(double *)((int)ppauVar40 + iVar50 + 0x90);
        adStack_2740[2] = dVar51;
        afStack_2750[0] = (float)dVar93;
        afStack_2750[3] = (float)dVar123;
        dVar93 = *(double *)((int)pdVar77 + iVar50 + 8);
        afStack_2750[1] = (float)dVar93;
        dVar123 = *(double *)((int)pdVar77 + iVar50 + 0x90);
        afStack_2750[2] = (float)dVar123;
        afStack_2760[0] = (float)auVar142._8_8_;
        afStack_2760[3] = (float)dVar124;
        auVar142._8_8_ = *(double *)((int)pdVar41 + iVar50 + 8);
        afStack_2760[1] = (float)auVar142._8_8_;
        dVar124 = *(double *)((int)pdVar41 + iVar50 + 0x90);
        afStack_2760[2] = (float)dVar124;
        pdVar42 = adStack_2720;
        pdVar44 = adStack_2740;
        pauVar43 = &auStack_2700;
        iVar75 = 0;
        piVar48 = (int *)param1[0x43];
        if (piVar48 == (int *)0x0) {
          unnamed_function_8640(param1);
          piVar48 = (int *)param1[0x43];
          if ((piVar48 == (int *)0x0) && (piVar48 = (int *)0x0, 0xffff < (uint)param1[1])) {
            unnamed_function_8624(param1);
            piVar48 = (int *)param1[0x43];
          }
        }
        if (piVar48 == (int *)0x0) {
          piVar48 = param1;
        }
        iVar74 = piVar48[1];
        iVar79 = *piVar48;
        do {
          auStack_27c4 = ZEXT816(0);
          auStack_27b4 = ZEXT816(0);
          auStack_27e4 = ZEXT816(0x3f8000003f800000) << 0x40;
          uStack_2798 = 0;
          uStack_27a0 = 0;
          uStack_27a4 = 0;
          auStack_27d4 = *pauVar43;
          iStack_2794 = param1[0x32];
          fStack_27f4 = (float)*pdVar42;
          fStack_27f0 = (float)*pdVar44;
          uStack_27ec = *(undefined4 *)((int)afStack_2750 + iVar75);
          uStack_27e8 = *(undefined4 *)((int)afStack_2760 + iVar75);
          iStack_2790 = param1[0x33];
          uStack_2788 = 0;
          fStack_278c = (float)*(double *)(param1 + 0x18);
          auStack_2784._0_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x10),0);
          auStack_2784._4_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x10),8);
          auStack_2784._8_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x14),0);
          auStack_2784._12_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x14),8);
          iStack_2774 = iVar79 + iVar74 * 0x80;
          pfStack_276c = &fStack_27f4;
          piStack_2770 = &iStack_2774;
          piStack_2768 = piVar48;
          if (piVar48[2] == iVar74) {
            unnamed_function_565(&piStack_2770);
            iVar74 = iStack_2774;
          }
          else {
            memory_copy(0,0,0x80,pfStack_276c,iStack_2774);
            iVar74 = iStack_2774 + 0x80;
          }
          iVar79 = *piVar48;
          iVar74 = iVar74 - iVar79 >> 7;
          piVar48[1] = iVar74;
          pdVar42 = pdVar42 + 1;
          pdVar44 = pdVar44 + 1;
          pauVar43 = pauVar43 + 1;
          iVar75 = iVar75 + 4;
        } while (iVar75 != 0x10);
        iVar50 = iVar50 + 8;
      } while (iVar50 != 0x80);
      pppauVar37 = pppauVar37 + 0x22;
      ppauVar40 = ppauVar40 + 0x22;
      pdVar77 = pdVar77 + 0x11;
      pdVar41 = pdVar41 + 0x11;
      dVar93 = dVar90;
      dVar83 = dVar125;
      auVar142._0_8_ = dVar89;
      auVar142._8_8_ = dVar88;
    } while (iVar70 != 0x10);
    param1[0x34] = iVar115;
    param1[0x33] = iVar72;
    param1[0x32] = iVar71;
    *(undefined1 (*) [16])(param1 + 0x22) = auVar106;
    *(undefined1 (*) [16])(param1 + 0x26) = auVar107;
    *(undefined1 (*) [16])(param1 + 0x2a) = auVar95;
    return;
  }
  iVar70 = param1[0x33];
  iVar71 = param1[0x32];
  auVar95 = *(undefined1 (*) [16])(param1 + 0x22);
  auVar96 = *(undefined1 (*) [16])(param1 + 0x26);
  auVar97 = *(undefined1 (*) [16])(param1 + 0x2a);
  auVar142._0_8_ = *(double *)(param1 + 0x3a);
  fStack_168 = 0.0;
  fStack_164 = 0.0;
  uStack_160._0_4_ = 0.0;
  uStack_160._4_4_ = 0.0;
  _auStack_150 = ZEXT816(0);
  fStack_158 = (float)*(undefined8 *)(param1 + 0x20);
  fStack_154 = (float)((ulonglong)*(undefined8 *)(param1 + 0x20) >> 0x20);
  uStack_170._0_4_ = (undefined1 (*) [16])fStack_158;
  uStack_170._4_4_ = fStack_154;
  unnamed_function_10535(&puStack_130,&uStack_170,param2 + 0x460);
  auVar29._4_4_ = pauStack_10c;
  auVar29._0_4_ = puStack_110;
  auVar29._8_4_ = puStack_108;
  auVar29._12_4_ = puStack_104;
  *(undefined1 (*) [16])(param1 + 0x2a) = auVar29;
  auVar24._4_4_ = pauStack_11c;
  auVar24._0_4_ = puStack_120;
  auVar24._8_4_ = puStack_118;
  auVar24._12_4_ = puStack_114;
  *(undefined1 (*) [16])(param1 + 0x26) = auVar24;
  auVar19._4_4_ = pauStack_12c;
  auVar19._0_4_ = puStack_130;
  auVar19._8_4_ = puStack_128;
  auVar19._12_4_ = puStack_124;
  *(undefined1 (*) [16])(param1 + 0x22) = auVar19;
  uVar86 = *(undefined8 *)(param1 + 0x30);
  uVar87 = *(undefined8 *)(param1 + 0x2e);
  auVar98 = *(undefined1 (*) [16])(param2 + 0x498);
  auVar126 = *(undefined1 (*) [16])(param2 + 0x4a8);
  *(undefined1 (*) [16])(param1 + 0x2e) = auVar126;
  iVar72 = param1[0x34];
  iVar115 = param2 + 0x38c;
  if (*(int *)(param2 + 0x390) == 0) {
    iVar115 = 0;
  }
  param1[0x34] = iVar115;
  *(ulonglong *)(param1 + 0x32) = CONCAT44((float)auVar98._8_8_,(float)auVar98._0_8_);
  auVar99 = *(undefined1 (*) [16])(param2 + 0x450);
  auStack_180 = *(undefined1 (*) [16])(param1 + 0x2a);
  auStack_190 = *(undefined1 (*) [16])(param1 + 0x26);
  auStack_1a0 = *(undefined1 (*) [16])(param1 + 0x22);
  dVar83 = dVar83 * auVar142._0_8_;
  pauVar43 = (undefined1 (*) [16])(param1 + 0x22);
  if (1e-09 < ABS(*(double *)(param1 + 0x24))) {
    auVar142._0_8_ = *(double *)(param1 + 0x26);
    auVar142._8_8_ = *(double *)(param1 + 0x22);
code_r0x8084657a:
    auVar142._0_8_ =
         auVar142._8_8_ * *(double *)(param1 + 0x28) - *(double *)(param1 + 0x24) * auVar142._0_8_;
    if (0.0 < auVar142._0_8_ || auVar142._0_8_ < 0.0) {
      auVar142._0_8_ = SQRT(ABS(auVar142._0_8_));
      auVar100._0_8_ = auVar99._0_8_ * auVar142._0_8_ + 0.5;
      auVar100._8_8_ = auVar99._8_8_ * auVar142._0_8_ + 0.5;
      auVar106 = f64x2_floor(auVar100);
      auVar99._0_8_ = auVar106._0_8_ / auVar142._0_8_;
      auVar99._8_8_ = auVar106._8_8_ / auVar142._0_8_;
      auVar106._0_8_ = FLOOR(auVar142._0_8_ * 0.0 + 0.5) / auVar142._0_8_;
      auVar106._8_8_ = auVar106._0_8_;
      goto code_r0x80846682;
    }
    auStack_1d0 = *pauVar43;
    auStack_1c0 = *(undefined1 (*) [16])(param1 + 0x26);
    auStack_1b0 = *(undefined1 (*) [16])(param1 + 0x2a);
  }
  else {
    auVar142._8_8_ = *(double *)(param1 + 0x22);
    auVar142._0_8_ = *(double *)(param1 + 0x26);
    if (((1e-09 < ABS(auVar142._0_8_)) || (auVar142._8_8_ <= 0.0)) ||
       (dVar51 = *(double *)(param1 + 0x28), dVar51 <= 0.0)) goto code_r0x8084657a;
    auVar142._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),0);
    dVar52 = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),8);
    dVar123 = auVar126._0_8_;
    dVar124 = auVar126._8_8_;
    auVar127._0_8_ = ((auVar142._8_8_ * auVar99._0_8_ + auVar142._0_8_) - dVar123) + 0.5;
    auVar127._8_8_ = ((dVar51 * auVar99._8_8_ + dVar52) - dVar124) + 0.5;
    auVar106 = f64x2_floor(auVar127);
    auVar99._0_8_ = ((dVar123 + auVar106._0_8_) - auVar142._0_8_) / auVar142._8_8_;
    auVar99._8_8_ = ((dVar124 + auVar106._8_8_) - dVar52) / dVar51;
    auVar128._0_8_ = ((auVar142._8_8_ * 0.0 + auVar142._0_8_) - dVar123) + 0.5;
    auVar128._8_8_ = ((dVar51 * 0.0 + dVar52) - dVar124) + 0.5;
    auVar98 = f64x2_floor(auVar128);
    auVar106._0_8_ = ((dVar123 + auVar98._0_8_) - auVar142._0_8_) / auVar142._8_8_;
    auVar106._8_8_ = ((dVar124 + auVar98._8_8_) - dVar52) / dVar51;
code_r0x80846682:
    puStack_130 = (undefined8 *)0x0;
    pauStack_12c = (undefined1 (*) [16])0x3ff00000;
    puStack_128 = (undefined8 *)0x0;
    puStack_124 = (undefined8 *)0x0;
    puStack_120 = (undefined8 *)0x0;
    pauStack_11c = (undefined1 (*) [16])0x0;
    puStack_110 = auVar106._0_4_;
    pauStack_10c = auVar106._4_4_;
    puStack_108 = auVar106._8_4_;
    puStack_104 = auVar106._12_4_;
    puStack_118 = (undefined8 *)0x0;
    puStack_114 = (undefined8 *)0x3ff00000;
    unnamed_function_10535(auStack_1d0,pauVar43,&puStack_130);
  }
  if (1.0 <= dVar83) {
    dVar83 = 1.0;
  }
  auVar142._0_8_ = auVar99._0_8_ - auVar106._0_8_;
  auVar142._8_8_ = auVar99._8_8_ - auVar106._8_8_;
  bVar3 = 0.0005 < *(float *)(param2 + 0x118);
  if (*(char *)(param2 + 0x108) != '\x01') {
    bVar3 = *(char *)(param2 + 0x108) == '\x02';
  }
  if (((((bVar3) || ((0.0 < *(double *)(param2 + 0x150) && (0.0005 < *(float *)(param2 + 0x164)))))
       || (*(int *)(param2 + 0x170) != 0)) &&
      ((cVar1 = *(char *)(param2 + 0x10), cVar1 != '\x06' && ((cVar1 == '\a' || (cVar1 != '\b'))))))
     && (*(char *)(param2 + 0x279) == '\0')) {
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_1b0;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_1c0;
    *pauVar43 = auStack_1d0;
    dVar51 = auVar142._8_8_;
    if (auVar142._0_8_ <= auVar142._8_8_) {
      dVar51 = auVar142._0_8_;
    }
    auVar146._0_8_ = dVar51 * 0.5;
    auVar146._8_8_ = auVar146._0_8_;
    auVar106 = f64x2_pmin(auVar146,*(undefined1 (*) [16])(param2 + 0x130));
    auStack_260 = (undefined1  [4])(float)auVar106._0_8_;
    auStack_25c = (undefined1  [4])(float)auVar106._8_8_;
    auVar106 = f64x2_pmin(auVar146,*(undefined1 (*) [16])(param2 + 0x140));
    uStack_258._0_4_ = (float)auVar106._0_8_;
    uStack_258._4_4_ = (float)auVar106._8_8_;
    _auStack_270 = ZEXT816(0);
    iVar115 = *(int *)(param2 + 0x170);
    if (iVar115 != 0) {
      iVar50 = iVar115 * 0x38 + -0x18;
      do {
        pfVar78 = (float *)(*(int *)(param2 + 0x16c) + iVar50);
        if ((*(char *)(pfVar78 + 4) == '\0') && (0.0005 < pfVar78[3])) {
          fStack_2a4 = (float)(dVar83 * (double)pfVar78[3]);
          fStack_2a8 = pfVar78[2] * fStack_2a4;
          uStack_278._0_4_ = fStack_2a8;
          uStack_278._4_4_ = fStack_2a4;
          fStack_2ac = pfVar78[1] * fStack_2a4;
          auStack_280._4_4_ = fStack_2ac;
          fStack_2b0 = *pfVar78 * fStack_2a4;
          auStack_280._0_4_ = fStack_2b0;
          uStack_298._0_4_ = fStack_2a8;
          uStack_298._4_4_ = fStack_2a4;
          auStack_2a0._4_4_ = fStack_2ac;
          auStack_2a0._0_4_ = fStack_2b0;
          dVar123 = *(double *)(pfVar78 + -8);
          dVar51 = dVar123;
          if (0.0 <= dVar123) {
            dVar51 = 0.0;
          }
          dVar124 = *(double *)(pfVar78 + -4) * 1.5 + ABS(*(double *)(pfVar78 + -2)) + 2.0;
          dVar88 = *(double *)(pfVar78 + -6);
          dVar52 = dVar88;
          if (0.0 <= dVar88) {
            dVar52 = 0.0;
          }
          dVar90 = dVar123;
          if (dVar123 <= 0.0) {
            dVar90 = 0.0;
          }
          dVar89 = dVar88;
          if (dVar88 <= 0.0) {
            dVar89 = 0.0;
          }
          fStack_290 = fStack_2b0;
          fStack_28c = fStack_2ac;
          fStack_288 = fStack_2a8;
          fStack_284 = fStack_2a4;
          unnamed_function_8630
                    (param1,dVar51 - dVar124,dVar52 - dVar124,dVar124 + auVar142._0_8_ + dVar90,
                     dVar124 + auVar142._8_8_ + dVar89,0.0,0.0,auVar142._0_8_,auVar142._8_8_,
                     auStack_260,&fStack_2b0,auStack_270,4.0,(float)dVar123,(float)dVar88,
                     (float)*(double *)(pfVar78 + -2),(float)(*(double *)(pfVar78 + -4) * 0.5),0.0,
                     0.0,0.0,0.0);
        }
        iVar50 = iVar50 + -0x38;
        iVar115 = iVar115 + -1;
      } while (iVar115 != 0);
    }
    bVar3 = 0.0005 < *(float *)(param2 + 0x118);
    if (*(char *)(param2 + 0x108) != '\x01') {
      bVar3 = *(char *)(param2 + 0x108) == '\x02';
    }
    if (bVar3) {
      unnamed_function_8637
                (param1,param2 + 0x108,dVar83,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,
                 auVar142._0_8_,auVar142._8_8_,auStack_260,auStack_270,1.0,0.0,0.0,0.0,0.0,
                 auVar142._0_8_,auVar142._8_8_,0.0,0.0,0.0,0.0);
    }
    dVar51 = 0.0;
    if ((0.0 < *(double *)(param2 + 0x150)) &&
       (dVar51 = *(double *)(param2 + 0x150), *(float *)(param2 + 0x164) <= 0.0005)) {
      dVar51 = 0.0;
    }
    iVar115 = *(int *)(param2 + 0x170);
    if (iVar115 != 0) {
      iVar50 = *(int *)(param2 + 0x16c);
      uVar121 = iVar115 * 0x38 - 0x38;
      uVar76 = uVar121 / 0x38;
      if (uVar121 < 0x38) {
        bVar3 = false;
code_r0x80846bad:
        if (*(char *)(iVar50 + 0x30) == '\x01') {
          bVar2 = 0.0005 < *(float *)(iVar50 + 0x2c);
        }
        else {
          bVar2 = false;
        }
        bVar3 = (bool)(bVar2 | bVar3);
      }
      else {
        uVar121 = uVar76 + 1 & 0xffffffe;
        bVar3 = false;
        do {
          if (*(char *)(iVar50 + 0x30) == '\x01') {
            bVar2 = 0.0005 < *(float *)(iVar50 + 0x2c);
          }
          else {
            bVar2 = false;
          }
          bVar3 = (bool)(bVar2 | bVar3);
          if (*(char *)(iVar50 + 0x68) == '\x01') {
            bVar3 = (bool)(bVar3 | 0.0005 < *(float *)(iVar50 + 100));
          }
          iVar50 = iVar50 + 0x70;
          uVar121 = uVar121 - 2;
        } while (uVar121 != 0);
        if ((uVar76 & 1) == 0) goto code_r0x80846bad;
      }
      if (bVar3) {
        bVar39 = *(byte *)(param2 + 0x168);
        dVar123 = (double)(float)auStack_260 - dVar51;
        if (dVar123 <= 0.0) {
          dVar123 = 0.0;
        }
        dVar52 = (double)(float)auStack_25c - dVar51;
        if (dVar52 <= 0.0) {
          dVar52 = 0.0;
        }
        auStack_2c0._4_4_ = (float)dVar52;
        auStack_2c0._0_4_ = (float)dVar123;
        dVar123 = (double)(float)uStack_258 - dVar51;
        if (dVar123 <= 0.0) {
          dVar123 = 0.0;
        }
        uStack_2b8._0_4_ = (float)dVar123;
        dVar123 = (double)uStack_258._4_4_ - dVar51;
        if (dVar123 <= 0.0) {
          dVar123 = 0.0;
        }
        uStack_2b8._4_4_ = (float)dVar123;
        dVar123 = dVar51;
        if ((bVar39 & 1) == 0) {
          dVar123 = 0.0;
        }
        dVar52 = dVar51;
        if ((bVar39 & 4) == 0) {
          dVar52 = 0.0;
        }
        dVar124 = dVar51;
        if ((bVar39 & 8) == 0) {
          dVar124 = 0.0;
        }
        dVar88 = dVar51;
        if ((bVar39 & 2) == 0) {
          dVar88 = 0.0;
        }
        iVar50 = iVar115 * 0x38 + -0x18;
        do {
          pfVar78 = (float *)(*(int *)(param2 + 0x16c) + iVar50);
          if ((*(char *)(pfVar78 + 4) == '\x01') && (0.0005 < pfVar78[3])) {
            fStack_2a4 = (float)(dVar83 * (double)pfVar78[3]);
            fStack_2a8 = pfVar78[2] * fStack_2a4;
            uStack_278._0_4_ = fStack_2a8;
            uStack_278._4_4_ = fStack_2a4;
            fStack_2ac = pfVar78[1] * fStack_2a4;
            auStack_280._4_4_ = fStack_2ac;
            fStack_2b0 = *pfVar78 * fStack_2a4;
            auStack_280._0_4_ = fStack_2b0;
            uStack_298._0_4_ = fStack_2a8;
            uStack_298._4_4_ = fStack_2a4;
            auStack_2a0._4_4_ = fStack_2ac;
            auStack_2a0._0_4_ = fStack_2b0;
            fStack_290 = fStack_2b0;
            fStack_28c = fStack_2ac;
            fStack_288 = fStack_2a8;
            fStack_284 = fStack_2a4;
            unnamed_function_8630
                      (param1,dVar124,dVar123,auVar142._0_8_ - dVar88,auVar142._8_8_ - dVar52,
                       dVar124,dVar123,(auVar142._0_8_ - dVar124) - dVar88,
                       (auVar142._8_8_ - dVar123) - dVar52,auStack_2c0,&fStack_2b0,auStack_270,5.0,
                       (float)*(double *)(pfVar78 + -8),(float)*(double *)(pfVar78 + -6),
                       (float)*(double *)(pfVar78 + -2),(float)(*(double *)(pfVar78 + -4) * 0.5),0.0
                       ,0.0,0.0,0.0);
          }
          iVar50 = iVar50 + -0x38;
          iVar115 = iVar115 + -1;
        } while (iVar115 != 0);
      }
    }
    if (0.0 < dVar51) {
      fStack_2a4 = (float)(dVar83 * (double)*(float *)(param2 + 0x164));
      fStack_2a8 = *(float *)(param2 + 0x160) * fStack_2a4;
      uStack_278._0_4_ = fStack_2a8;
      uStack_278._4_4_ = fStack_2a4;
      fStack_2ac = *(float *)(param2 + 0x15c) * fStack_2a4;
      auStack_280._4_4_ = fStack_2ac;
      fStack_2b0 = *(float *)(param2 + 0x158) * fStack_2a4;
      auStack_280._0_4_ = fStack_2b0;
      uStack_298._0_4_ = fStack_2a8;
      uStack_298._4_4_ = fStack_2a4;
      auStack_2a0._4_4_ = fStack_2ac;
      auStack_2a0._0_4_ = fStack_2b0;
      bVar39 = *(byte *)(param2 + 0x168);
      fStack_290 = fStack_2b0;
      fStack_28c = fStack_2ac;
      fStack_288 = fStack_2a8;
      fStack_284 = fStack_2a4;
      if (bVar39 == 0xf) {
        unnamed_function_8630
                  (param1,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,auVar142._0_8_,
                   auVar142._8_8_,auStack_260,&fStack_2b0,auStack_270,1.0,(float)dVar51,0.0,0.0,0.0,
                   0.0,0.0,0.0,0.0);
      }
      else {
        _auStack_2c0 = ZEXT816(0);
        if ((bVar39 & 1) != 0) {
          unnamed_function_8630
                    (param1,0.0,0.0,auVar142._0_8_,dVar51,0.0,0.0,auVar142._0_8_,dVar51,auStack_2c0,
                     &fStack_2b0,auStack_270,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
          bVar39 = *(byte *)(param2 + 0x168);
        }
        if ((bVar39 & 4) != 0) {
          unnamed_function_8630
                    (param1,0.0,auVar142._8_8_ - dVar51,auVar142._0_8_,auVar142._8_8_,0.0,
                     auVar142._8_8_ - dVar51,auVar142._0_8_,dVar51,auStack_2c0,&fStack_2b0,
                     auStack_270,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
          bVar39 = *(byte *)(param2 + 0x168);
        }
        if ((bVar39 & 8) != 0) {
          unnamed_function_8630
                    (param1,0.0,0.0,dVar51,auVar142._8_8_,0.0,0.0,dVar51,auVar142._8_8_,auStack_2c0,
                     &fStack_2b0,auStack_270,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
          bVar39 = *(byte *)(param2 + 0x168);
        }
        if ((bVar39 & 2) != 0) {
          unnamed_function_8630
                    (param1,auVar142._0_8_ - dVar51,0.0,auVar142._0_8_,auVar142._8_8_,
                     auVar142._0_8_ - dVar51,0.0,dVar51,auVar142._8_8_,auStack_2c0,&fStack_2b0,
                     auStack_270,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
        }
      }
    }
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_180;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_190;
    *pauVar43 = auStack_1a0;
  }
  if (*(char *)(param2 + 0x100) == '\x01') {
    unnamed_function_8631(param1,param2);
  }
  if (*(char *)(param2 + 0x37b) == '\x01') {
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    import::g::bfs(0,0x302,0,0x302);
  }
  cVar1 = *(char *)(param2 + 0x10);
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_1b0;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_1c0;
    *pauVar43 = auStack_1d0;
    iVar115 = *(int *)(param2 + 0x21c);
    if (-1 < *(char *)(param2 + 0x223)) {
      iVar115 = (int)*(char *)(param2 + 0x223);
    }
    if (iVar115 != 0) {
      piVar48 = (int *)unnamed_function_8569(param2 + 0x218);
      iVar115 = *piVar48;
      if (((iVar115 != 0) &&
          (uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170),
          uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160), 0 < piVar48[5])) &&
         (uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170),
         uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160), 0 < piVar48[6])) {
        if (((char)param1[4] != '\x01') || (iVar115 != param1[3])) {
          if ((param1[1] != 0) && ((char)param1[4] != '\0')) {
            unnamed_function_8624(param1);
          }
          *(undefined1 *)(param1 + 4) = 1;
          param1[3] = iVar115;
        }
        dVar93 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170);
        cVar1 = *(char *)(param2 + 0x279);
        if (cVar1 == '\x01') {
          puStack_104 = (undefined8 *)
                        (float)(dVar83 * (double)(*(float *)(param2 + 0x118) *
                                                 *(float *)(param2 + 0x4c4)));
          puStack_108 = (undefined8 *)
                        (*(float *)(param2 + 0x114) * *(float *)(param2 + 0x4c0) *
                        (float)puStack_104);
          puStack_110 = (undefined8 *)
                        (*(float *)(param2 + 0x10c) * *(float *)(param2 + 0x4b8) *
                        (float)puStack_104);
          pauStack_10c = (undefined1 (*) [16])
                         (*(float *)(param2 + 0x110) * *(float *)(param2 + 0x4bc) *
                         (float)puStack_104);
        }
        else {
          puStack_104 = (undefined8 *)(float)(dVar83 * (double)*(float *)(param2 + 0x4c4));
          puStack_108 = (undefined8 *)(*(float *)(param2 + 0x4c0) * (float)puStack_104);
          puStack_110 = (undefined8 *)(*(float *)(param2 + 0x4b8) * (float)puStack_104);
          pauStack_10c = (undefined1 (*) [16])(*(float *)(param2 + 0x4bc) * (float)puStack_104);
        }
        iVar115 = *(int *)(param2 + 0x29c);
        uStack_f8._0_4_ = puStack_108;
        uStack_f8._4_4_ = puStack_104;
        auStack_100._4_4_ = pauStack_10c;
        auStack_100._0_4_ = puStack_110;
        puStack_114 = puStack_104;
        puStack_118 = puStack_108;
        pauStack_11c = pauStack_10c;
        puStack_120 = puStack_110;
        puStack_124 = puStack_104;
        puStack_128 = puStack_108;
        pauStack_12c = pauStack_10c;
        puStack_130 = puStack_110;
        aauStack_60[0] = ZEXT816(0);
        fVar168 = 1.0;
        if (cVar1 == '\0') {
          fVar168 = 0.0;
        }
        auVar101._8_8_ = 0;
        auVar101._0_8_ = *(ulonglong *)(piVar48 + 5);
        fVar169 = 1.0;
        if ((*(char *)(param2 + 0x358) == '\0') &&
           (fVar169 = 0.0, *(char *)(param2 + 0x359) == '\x01')) {
          fVar169 = 1.0;
          if (dRam001de1a8 <= 1.0) {
            fVar169 = 0.0;
          }
          if (*(char *)(param2 + 0x279) == '\0') goto code_r0x8084c333;
code_r0x8084741e:
          bVar3 = false;
          bVar2 = true;
          bVar5 = true;
          if ((((1 < *(uint *)(param2 + 0x280)) &&
               (bVar2 = bVar5, *(double *)(param2 + 0x238) == 0.0)) &&
              (*(double *)(param2 + 0x240) == 0.0)) && (*(double *)(param2 + 0x248) == 0.0)) {
            bVar3 = *(double *)(param2 + 0x250) == 0.0;
          }
        }
        else {
          if (cVar1 != '\0') goto code_r0x8084741e;
code_r0x8084c333:
          bVar3 = false;
          bVar2 = false;
        }
        fVar170 = 1.0;
        if (iVar115 != 2) {
          fVar170 = fVar168;
        }
        auVar139._8_8_ = 0x4052000000000000;
        auVar139._0_8_ = 0x4052000000000000;
        auVar106 = f64x2_le(auVar139,auVar142);
        auVar149._8_8_ = 0x404c000000000000;
        auVar149._0_8_ = 0x404c000000000000;
        auVar107 = f64x2_ge(auVar149,auVar142);
        auVar63._0_4_ = auVar106._0_4_;
        auVar63[4] = auVar106[8];
        auVar63[5] = auVar106[9];
        auVar63[6] = auVar106[10];
        auVar63[7] = auVar106[0xb];
        auVar63[8] = auVar107[0];
        auVar63[9] = auVar107[1];
        auVar63[10] = auVar107[2];
        auVar63[0xb] = auVar107[3];
        auVar63[0xc] = auVar107[8];
        auVar63[0xd] = auVar107[9];
        auVar63[0xe] = auVar107[10];
        auVar63[0xf] = auVar107[0xb];
        iVar50 = i32x4_all_true(auVar63);
        if (((iVar50 == 0) || ((*(byte *)(param2 + 0x2a5) & 1) == 0)) || (bVar3)) {
          if ((bool)(*(char *)(param2 + 0x10) != '\x02' | bVar3)) {
            auVar46 = ZEXT816(0);
            iVar50 = *(int *)(param2 + 0x224);
            uVar81 = iVar50 - 1;
            auVar45 = auVar142;
            if (uVar81 < 4) {
              iVar75 = piVar48[5];
              if (iVar50 == 1) {
                dVar123 = (double)piVar48[6];
                dVar51 = auVar142._8_8_ / dVar123;
                if (auVar142._8_8_ / dVar123 <= auVar142._0_8_ / (double)iVar75) {
                  dVar51 = auVar142._0_8_ / (double)iVar75;
                }
              }
              else if ((uVar81 == 1) || (uVar81 != 2)) {
                dVar123 = (double)piVar48[6];
                dVar51 = auVar142._8_8_ / dVar123;
                if (auVar142._0_8_ / (double)iVar75 <= auVar142._8_8_ / dVar123) {
                  dVar51 = auVar142._0_8_ / (double)iVar75;
                }
                if ((iVar50 == 4) && (1.0 <= dVar51)) {
                  dVar51 = 1.0;
                }
              }
              else {
                dVar123 = (double)piVar48[6];
                dVar51 = 1.0;
              }
              auVar45._0_8_ = (double)iVar75 * dVar51;
              auVar45._8_8_ = dVar123 * dVar51;
              auVar46._0_8_ =
                   SUB168(*(undefined1 (*) [16])(param2 + 0x228),0) *
                   (auVar142._0_8_ - auVar45._0_8_);
              auVar46._8_8_ =
                   SUB168(*(undefined1 (*) [16])(param2 + 0x228),8) *
                   (auVar142._8_8_ - auVar45._8_8_);
              if ((((ABS(*(double *)(param1 + 0x24)) < 1e-09) &&
                   (ABS(*(double *)(param1 + 0x26)) < 1e-09)) &&
                  (dVar51 = *(double *)*pauVar43, 0.0 < dVar51)) &&
                 (dVar123 = *(double *)(param1 + 0x28), 0.0 < dVar123)) {
                auVar105._0_8_ = dVar51 * auVar45._0_8_ + 0.5;
                auVar105._8_8_ = dVar123 * auVar45._8_8_ + 0.5;
                auVar106 = f64x2_floor(auVar105);
                auVar45._0_8_ = auVar106._0_8_ / dVar51;
                auVar45._8_8_ = auVar106._8_8_ / dVar123;
                dVar52 = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),0);
                dVar88 = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),8);
                dVar124 = SUB168(*(undefined1 (*) [16])(param1 + 0x2e),0);
                dVar90 = SUB168(*(undefined1 (*) [16])(param1 + 0x2e),8);
                auVar141._0_8_ = ((dVar51 * auVar46._0_8_ + dVar52) - dVar124) + 0.5;
                auVar141._8_8_ = ((dVar123 * auVar46._8_8_ + dVar88) - dVar90) + 0.5;
                auVar106 = f64x2_floor(auVar141);
                auVar46._0_8_ = ((dVar124 + auVar106._0_8_) - dVar52) / dVar51;
                auVar46._8_8_ = ((dVar90 + auVar106._8_8_) - dVar88) / dVar123;
              }
            }
            auVar107 = f64x2_gt(ZEXT816(0),auVar46);
            auVar107 = auVar107 & auVar46;
            dVar51 = auVar107._0_8_;
            auStack_30._0_8_ = dVar51;
            dVar52 = auVar46._0_8_;
            dVar124 = auVar46._8_8_;
            dVar88 = auVar45._0_8_;
            auVar150._0_8_ = dVar52 + dVar88;
            dVar90 = auVar45._8_8_;
            auVar150._8_8_ = dVar124 + dVar90;
            auVar98 = f64x2_pmin(auVar150,auVar142);
            dVar123 = auVar98._0_8_;
            uStack_90 = dVar123;
            auVar106 = f64x2_le(auVar107,auVar98);
            uStack_170 = dVar93;
            uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160);
            if ((SUB168(~auVar106,0) & SUB168(~auVar106,8) & 1) != 0) {
              uVar94 = *(undefined8 *)(piVar48 + 1);
              fVar168 = (float)*(undefined8 *)(piVar48 + 3) - (float)uVar94;
              fVar109 = (float)((ulonglong)uVar94 >> 0x20);
              fVar108 = (float)((ulonglong)*(undefined8 *)(piVar48 + 3) >> 0x20) - fVar109;
              uVar110 = (undefined1)((uint)fVar108 >> 8);
              uVar111 = (undefined1)((uint)fVar108 >> 0x10);
              uVar112 = (undefined1)((uint)fVar108 >> 0x18);
              auVar53._0_8_ =
                   CONCAT17(uVar112,CONCAT16(uVar111,CONCAT15(uVar110,CONCAT14(SUB41(fVar108,0),
                                                                               fVar168))));
              auVar53[8] = SUB41(fVar168,0);
              auVar53[9] = (char)((uint)fVar168 >> 8);
              auVar53[10] = (char)((uint)fVar168 >> 0x10);
              auVar53[0xb] = (char)((uint)fVar168 >> 0x18);
              auVar64[0xc] = SUB41(fVar108,0);
              auVar64._0_12_ = auVar53;
              auVar64[0xd] = uVar110;
              auVar64[0xe] = uVar111;
              auVar64[0xf] = uVar112;
              dVar89 = auVar107._8_8_;
              dVar125 = auVar98._8_8_;
              auVar54[8] = (char)uVar94;
              auVar54._0_8_ = uVar94;
              auVar54[9] = (char)((ulonglong)uVar94 >> 8);
              auVar54[10] = (char)((ulonglong)uVar94 >> 0x10);
              auVar54[0xb] = (char)((ulonglong)uVar94 >> 0x18);
              auVar65[0xc] = (char)((ulonglong)uVar94 >> 0x20);
              auVar65._0_12_ = auVar54;
              auVar65[0xd] = (char)((ulonglong)uVar94 >> 0x28);
              auVar65[0xe] = (char)((ulonglong)uVar94 >> 0x30);
              auVar65[0xf] = (char)((ulonglong)uVar94 >> 0x38);
              fVar168 = fVar168 * (float)((dVar51 - dVar52) / dVar88) + (float)uVar94;
              fVar109 = (float)((ulonglong)auVar53._0_8_ >> 0x20) *
                        (float)((dVar89 - dVar124) / dVar90) + fVar109;
              fVar108 = auVar53._8_4_ * (float)((dVar123 - dVar52) / dVar88) + auVar54._8_4_;
              fVar114 = auVar64._12_4_ * (float)((dVar125 - dVar124) / dVar90) + auVar65._12_4_;
              if ((bVar2) && (uVar81 = *(uint *)(param2 + 0x280), 1 < uVar81)) {
                dVar52 = *(double *)(param2 + 0x290);
                dVar124 = auVar142._0_8_ * *(double *)(param2 + 0x288);
                auVar66[8] = auVar107[0];
                auVar66._0_8_ = dVar51;
                auVar66[9] = auVar107[1];
                auVar66[10] = auVar107[2];
                auVar66[0xb] = auVar107[3];
                auVar66[0xc] = auVar107[4];
                auVar66[0xd] = auVar107[5];
                auVar66[0xe] = auVar107[6];
                auVar66[0xf] = auVar107[7];
                fVar108 = fVar108 - fVar168;
                iVar115 = 0xc;
                if (ABS(*(double *)(param1 + 0x24)) < 1e-09) {
                  if (ABS(*(double *)(param1 + 0x26)) < 1e-09) {
                    bVar3 = 0.0 < *(double *)*pauVar43;
                  }
                  else {
                    bVar3 = false;
                  }
                }
                else {
                  bVar3 = false;
                }
                uVar121 = 0;
                dVar88 = dVar51;
                do {
                  uVar76 = uVar121 + 1;
                  pdVar77 = (double *)&uStack_90;
                  if (uVar121 != uVar81 - 1) {
                    dVar93 = dVar124 + ((auVar142._0_8_ * dVar52 - dVar124) * (double)uVar76) /
                                       (double)uVar81;
                    uStack_170._0_4_ = SUB84(dVar93,0);
                    uStack_170._4_4_ = (float)((ulonglong)dVar93 >> 0x20);
                    iVar50 = 0xe0;
                    if (dVar93 <= dVar51) {
                      iVar50 = 0x220;
                    }
                    pdVar77 = (double *)((int)adStack_250 + iVar50);
                    if (dVar123 <= *pdVar77) {
                      pdVar77 = (double *)&uStack_90;
                    }
                  }
                  dVar90 = *pdVar77;
                  if (bVar3 && uVar76 < uVar81) {
                    dVar90 = (FLOOR(*(double *)(param1 + 0x22) * dVar90 + *(double *)(param1 + 0x2a)
                                    + 0.5) - *(double *)(param1 + 0x2a)) /
                             *(double *)(param1 + 0x22);
                  }
                  if (dVar88 < dVar90) {
                    pfVar78 = (float *)(*(int *)(param2 + 0x27c) + iVar115);
                    fStack_164 = (float)(dVar83 * (double)(*pfVar78 * *(float *)(param2 + 0x4c4)));
                    fStack_168 = pfVar78[-1] * *(float *)(param2 + 0x4c0) * fStack_164;
                    uStack_170._4_4_ = pfVar78[-2] * *(float *)(param2 + 0x4bc) * fStack_164;
                    uStack_170._0_4_ =
                         (undefined1 (*) [16])
                         (pfVar78[-3] * *(float *)(param2 + 0x4b8) * fStack_164);
                    uStack_148._0_4_ = fStack_168;
                    uStack_148._4_4_ = fStack_164;
                    auStack_150._4_4_ = uStack_170._4_4_;
                    auStack_150._0_4_ = (undefined1 (*) [16])uStack_170;
                    fVar80 = 1.0;
                    if (*(char *)(param2 + 0x37b) == '\0') {
                      fVar80 = 0.0;
                    }
                    uStack_160._0_4_ = (float)(undefined1 (*) [16])uStack_170;
                    uStack_160._4_4_ = uStack_170._4_4_;
                    fStack_158 = fStack_168;
                    fStack_154 = fStack_164;
                    fStack_140 = (float)(undefined1 (*) [16])uStack_170;
                    fStack_13c = uStack_170._4_4_;
                    fStack_138 = fStack_168;
                    fStack_134 = fStack_164;
                    unnamed_function_8630
                              (param1,dVar88,dVar89,dVar90,dVar125,0.0,0.0,auVar142._0_8_,
                               auVar142._8_8_,0,&uStack_170,aauStack_60,0.0,fVar169,fVar170,fVar80,
                               0.0,fVar108 * (float)((dVar88 - dVar51) / (dVar123 - dVar51)) +
                                   fVar168,fVar109,
                               (float)(CONCAT17((char)((uint)fVar108 >> 0x18),
                                                CONCAT16((char)((uint)fVar108 >> 0x10),
                                                         CONCAT15((char)((uint)fVar108 >> 8),
                                                                  CONCAT14(SUB41(fVar108,0),fVar108)
                                                                 ))) >> 0x20) *
                               (float)((dVar90 - auVar66._8_8_) / (dVar123 - dVar51)) +
                               (float)(CONCAT17((char)((uint)fVar168 >> 0x18),
                                                CONCAT16((char)((uint)fVar168 >> 0x10),
                                                         CONCAT15((char)((uint)fVar168 >> 8),
                                                                  CONCAT14(SUB41(fVar168,0),fVar168)
                                                                 ))) >> 0x20),fVar114);
                    dVar93 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170);
                  }
                  iVar115 = iVar115 + 0x10;
                  uVar121 = uVar76;
                  dVar88 = dVar90;
                  uStack_170 = dVar93;
                  uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160);
                } while (uVar76 != uVar81);
              }
              else {
                if (iVar115 == 2) {
                  unnamed_function_8632(param2,dVar83,dVar89,dVar125,auVar142._8_8_,&puStack_130);
                }
                fVar80 = 1.0;
                if (*(char *)(param2 + 0x37b) == '\0') {
                  fVar80 = 0.0;
                }
                unnamed_function_8630
                          (param1,dVar51,dVar89,dVar123,dVar125,0.0,0.0,auVar142._0_8_,
                           auVar142._8_8_,0,&puStack_130,aauStack_60,0.0,fVar169,fVar170,fVar80,0.0,
                           fVar168,fVar109,fVar108,fVar114);
                uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170);
                uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160);
              }
            }
          }
          else {
            dVar124 = *(double *)(param2 + 0x240);
            dVar88 = *(double *)(param2 + 0x248);
            dVar90 = *(double *)(param2 + 0x250);
            dVar89 = *(double *)(param2 + 0x238);
            dVar93 = dVar124;
            dVar51 = dVar88;
            dVar123 = dVar90;
            dVar52 = dVar89;
            if (*(char *)(param2 + 0x2a4) == '\x01') {
              dVar125 = dVar124 + dVar90;
              if (0.0 < dVar125) {
                dVar91 = (double)piVar48[5] + -1.0;
                if (dVar91 <= 0.0) {
                  dVar91 = 0.0;
                }
                if (dVar91 < dVar125) {
                  dVar93 = FLOOR(dVar124 * (dVar91 / dVar125));
                  dVar123 = FLOOR(dVar90 * (dVar91 / dVar125));
                }
              }
              dVar125 = dVar89 + dVar88;
              if (0.0 < dVar125) {
                dVar91 = (double)piVar48[6] + -1.0;
                if (dVar91 <= 0.0) {
                  dVar91 = 0.0;
                }
                if (dVar91 < dVar125) {
                  dVar51 = FLOOR(dVar88 * (dVar91 / dVar125));
                  dVar52 = FLOOR(dVar89 * (dVar91 / dVar125));
                }
              }
            }
            dVar125 = *(double *)(param2 + 0x260);
            if (*(double *)(param2 + 0x260) < 0.0) {
              dVar125 = dVar124;
            }
            dVar124 = *(double *)(param2 + 0x270);
            if (*(double *)(param2 + 0x270) < 0.0) {
              dVar124 = dVar90;
            }
            dVar91 = dVar125 + dVar124;
            dVar90 = *(double *)(param2 + 0x268);
            if (*(double *)(param2 + 0x268) < 0.0) {
              dVar90 = dVar88;
            }
            dVar88 = *(double *)(param2 + 600);
            if (*(double *)(param2 + 600) < 0.0) {
              dVar88 = dVar89;
            }
            if (*(char *)(param2 + 0x2a4) == '\0') {
              dVar89 = 1.0;
              if (((auVar142._0_8_ < dVar91) && (dVar89 = 1.0, 0.0 < dVar91)) &&
                 (dVar89 = auVar142._0_8_ / dVar91, 1.0 <= auVar142._0_8_ / dVar91)) {
                dVar89 = 1.0;
              }
            }
            else {
              dVar89 = dVar88 + dVar90;
              if (dVar88 + dVar90 <= auVar142._8_8_) {
                dVar89 = auVar142._8_8_;
              }
              auVar142._8_8_ = dVar89;
              if (dVar91 <= auVar142._0_8_) {
                dVar91 = auVar142._0_8_;
              }
              auVar142._0_8_ = dVar91;
              dVar89 = 1.0;
            }
            dVar92 = dVar88 + dVar90;
            dVar91 = dVar89;
            if (((0.0 < dVar92) && (auVar142._8_8_ < dVar92)) &&
               (dVar91 = auVar142._8_8_ / dVar92, dVar89 <= auVar142._8_8_ / dVar92)) {
              dVar91 = dVar89;
            }
            if (dVar91 < 1.0) {
              dVar125 = dVar125 * dVar91;
              dVar88 = dVar88 * dVar91;
              dVar90 = dVar90 * dVar91;
              dVar124 = dVar124 * dVar91;
            }
            fStack_168 = SUB84(dVar124,0);
            fStack_164 = (float)((ulonglong)dVar124 >> 0x20);
            uStack_170._0_4_ = (undefined1 (*) [16])0x0;
            uStack_170._4_4_ = 0.0;
            fStack_158 = SUB84(auVar142._0_8_,0);
            fStack_154 = (float)((ulonglong)auVar142._0_8_ >> 0x20);
            dVar125 = auVar142._0_8_ - dVar125;
            uStack_160._0_4_ = SUB84(dVar125,0);
            uStack_160._4_4_ = (float)((ulonglong)dVar125 >> 0x20);
            auVar34._8_8_ = 0;
            auVar34._0_8_ = dVar88;
            auStack_30 = auVar34 << 0x40;
            dStack_18 = auVar142._8_8_;
            dStack_20 = auVar142._8_8_ - dVar90;
            auStack_84 = (undefined1  [4])piVar48[3];
            dVar88 = (double)piVar48[5];
            dVar124 = dVar88;
            if (dVar123 <= dVar88) {
              dVar124 = dVar123;
            }
            auVar106 = f32x4_convert_i32x4_s(auVar101);
            fVar168 = ((float)*(undefined8 *)(piVar48 + 3) - (float)*(undefined8 *)(piVar48 + 1)) /
                      auVar106._0_4_;
            fVar108 = ((float)((ulonglong)*(undefined8 *)(piVar48 + 3) >> 0x20) -
                      (float)((ulonglong)*(undefined8 *)(piVar48 + 1) >> 0x20)) / auVar106._4_4_;
            uStack_90 = (double)CONCAT44((float)piVar48[1] + (float)dVar124 * fVar168,piVar48[1]);
            dVar124 = dVar88;
            if (dVar93 <= dVar88) {
              dVar124 = dVar93;
            }
            auStack_88 = (undefined1  [4])((float)piVar48[3] - (float)dVar124 * fVar168);
            afStack_c0[0] = (float)piVar48[2];
            afStack_c0[3] = (float)piVar48[4];
            dVar90 = (double)piVar48[6];
            dVar124 = dVar90;
            if (dVar52 <= dVar90) {
              dVar124 = dVar52;
            }
            afStack_c0[1] = (float)piVar48[2] + (float)dVar124 * fVar108;
            dVar124 = dVar90;
            if (dVar51 <= dVar90) {
              dVar124 = dVar51;
            }
            afStack_c0[2] = (float)piVar48[4] - (float)dVar124 * fVar108;
            fVar109 = -fVar168;
            fVar114 = -fVar108;
            auVar55._0_8_ =
                 CONCAT17((char)((uint)fVar108 >> 0x18),
                          CONCAT16((char)((uint)fVar108 >> 0x10),
                                   CONCAT15((char)((uint)fVar108 >> 8),
                                            CONCAT14(SUB41(fVar108,0),fVar168))));
            auVar55[8] = SUB41(fVar109,0);
            auVar55[9] = (char)((uint)fVar109 >> 8);
            auVar55[10] = (char)((uint)fVar109 >> 0x10);
            auVar55[0xb] = (char)((uint)fVar109 >> 0x18);
            auVar67[0xc] = SUB41(fVar114,0);
            auVar67._0_12_ = auVar55;
            auVar67[0xd] = (char)((uint)fVar114 >> 8);
            auVar67[0xe] = (char)((uint)fVar114 >> 0x10);
            auVar67[0xf] = (char)((uint)fVar114 >> 0x18);
            iVar50 = 0;
            do {
              bVar3 = dVar52 + dVar51 < dVar90;
              iVar79 = iVar50 + 1;
              iVar75 = -0xc;
              pdVar77 = (double *)&uStack_170;
              do {
                if ((iVar50 == 1) && (iVar75 == -8)) {
                  if (((*(char *)(param2 + 0x278) == '\x01') && (dVar93 + dVar123 < dVar88)) &&
                     (bVar3)) {
code_r0x8084d019:
                    dVar124 = pdVar77[1];
                    dVar89 = *pdVar77;
                    if (0.0 < dVar124 - dVar89) {
                      dVar91 = *(double *)(auStack_30 + iVar79 * 8);
                      dVar92 = *(double *)(auStack_30 + iVar50 * 8);
                      if (0.0 < dVar91 - dVar92) {
                        uVar94 = *(undefined8 *)(auStack_88 + iVar75 + 4);
                        uVar4 = *(undefined8 *)(afStack_c0 + iVar50);
                        auVar56._0_8_ =
                             CONCAT17((char)((ulonglong)uVar4 >> 0x18),
                                      CONCAT16((char)((ulonglong)uVar4 >> 0x10),
                                               CONCAT15((char)((ulonglong)uVar4 >> 8),
                                                        CONCAT14((char)uVar4,(float)uVar94))));
                        auVar56[8] = (char)((ulonglong)uVar94 >> 0x20);
                        auVar56[9] = (char)((ulonglong)uVar94 >> 0x28);
                        auVar56[10] = (char)((ulonglong)uVar94 >> 0x30);
                        auVar56[0xb] = (char)((ulonglong)uVar94 >> 0x38);
                        auVar68[0xc] = (char)((ulonglong)uVar4 >> 0x20);
                        auVar68._0_12_ = auVar56;
                        auVar68[0xd] = (char)((ulonglong)uVar4 >> 0x28);
                        auVar68[0xe] = (char)((ulonglong)uVar4 >> 0x30);
                        auVar68[0xf] = (char)((ulonglong)uVar4 >> 0x38);
                        fStack_f0 = fVar168 * 0.5 + (float)uVar94;
                        fStack_ec = (float)((ulonglong)auVar55._0_8_ >> 0x20) * 0.5 +
                                    (float)((ulonglong)auVar56._0_8_ >> 0x20);
                        fStack_e8 = auVar55._8_4_ * 0.5 + auVar56._8_4_;
                        fStack_e4 = auVar67._12_4_ * 0.5 + auVar68._12_4_;
                        fVar108 = *(float *)(auStack_88 + iVar75 + 4);
                        fVar109 = *(float *)((int)&uStack_80 + iVar75);
                        if (fStack_e8 < fStack_f0) {
                          fStack_f0 = (fVar108 + fVar109) * 0.5;
                          fStack_e8 = fStack_f0;
                        }
                        fVar114 = afStack_c0[iVar50];
                        fVar80 = afStack_c0[iVar79];
                        if (fStack_e4 < fStack_ec) {
                          fStack_ec = (fVar114 + fVar80) * 0.5;
                          fStack_e4 = fStack_ec;
                        }
                        if (iVar115 == 2) {
                          uStack_160 = dVar125;
                          unnamed_function_8632
                                    (param2,dVar83,dVar92,dVar91,auVar142._8_8_,&puStack_130);
                          dVar125 = uStack_160;
                        }
                        uStack_160 = dVar125;
                        unnamed_function_8630
                                  (param1,dVar89,dVar92,dVar124,dVar91,0.0,0.0,auVar142._0_8_,
                                   auVar142._8_8_,&fStack_f0,&puStack_130,aauStack_60,0.0,fVar169,
                                   fVar170,0.0,1.0,fVar108,fVar114,fVar109,fVar80);
                        dVar125 = uStack_160;
                      }
                    }
                  }
                }
                else if ((bVar3 || iVar50 != 1) && (dVar93 + dVar123 < dVar88 || iVar75 != -8))
                goto code_r0x8084d019;
                pdVar77 = pdVar77 + 1;
                iVar75 = iVar75 + 4;
              } while (iVar75 != 0);
              iVar50 = iVar79;
              uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170);
              uStack_160 = dVar125;
            } while (iVar79 != 3);
          }
        }
        else {
          auVar102._0_8_ = (auVar142._0_8_ + -64.0) * 0.5;
          auVar102._8_8_ = (auVar142._8_8_ + -64.0) * 0.5;
          auVar103 = f64x2_floor(auVar102);
          dVar93 = 64.0;
          dVar51 = 64.0;
          if (((ABS(*(double *)(param1 + 0x24)) < 1e-09) &&
              (ABS(*(double *)(param1 + 0x26)) < 1e-09)) &&
             ((dVar123 = *(double *)*pauVar43, 0.0 < dVar123 &&
              (dVar52 = *(double *)(param1 + 0x28), dVar93 = 64.0, dVar51 = 64.0, 0.0 < dVar52)))) {
            auVar104._0_8_ = dVar52 * 64.0 + 0.5;
            auVar104._8_8_ = dVar123 * 64.0 + 0.5;
            auVar106 = f64x2_floor(auVar104);
            dVar93 = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),0);
            dVar124 = SUB168(*(undefined1 (*) [16])(param1 + 0x2a),8);
            dVar51 = SUB168(*(undefined1 (*) [16])(param1 + 0x2e),0);
            dVar88 = SUB168(*(undefined1 (*) [16])(param1 + 0x2e),8);
            auVar140._0_8_ = ((dVar123 * auVar103._0_8_ + dVar93) - dVar51) + 0.5;
            auVar140._8_8_ = ((dVar52 * auVar103._8_8_ + dVar124) - dVar88) + 0.5;
            auVar107 = f64x2_floor(auVar140);
            auVar103._0_8_ = ((dVar51 + auVar107._0_8_) - dVar93) / dVar123;
            auVar103._8_8_ = ((dVar88 + auVar107._8_8_) - dVar124) / dVar52;
            dVar93 = auVar106._0_8_ / dVar52;
            dVar51 = auVar106._8_8_ / dVar123;
          }
          fVar168 = 1.0;
          if (*(char *)(param2 + 0x37b) == '\0') {
            fVar168 = 0.0;
          }
          unnamed_function_8630
                    (param1,auVar103._0_8_,auVar103._8_8_,auVar103._0_8_ + dVar51,
                     auVar103._8_8_ + dVar93,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0,&puStack_130,
                     aauStack_60,0.0,fVar169,fVar170,fVar168,0.0,(float)piVar48[1],(float)piVar48[2]
                     ,(float)piVar48[3],(float)piVar48[4]);
          uStack_170 = (double)CONCAT44(uStack_170._4_4_,(undefined1 (*) [16])uStack_170);
          uStack_160 = (double)CONCAT44(uStack_160._4_4_,(float)uStack_160);
        }
      }
    }
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_180;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_190;
    *pauVar43 = auStack_1a0;
  }
  else if (((cVar1 == '\x03') || (cVar1 == '\x04')) || (cVar1 == '\x05')) {
    auVar142._0_8_ = *(double *)(param1 + 0x2e);
    if (auVar142._0_8_ != 0.0) {
      uStack_170._0_4_ = (undefined1 (*) [16])0x0;
      uStack_170._4_4_ = 1.875;
      fStack_168 = 0.0;
      fStack_164 = 0.0;
      uStack_160._0_4_ = 0.0;
      uStack_160._4_4_ = 0.0;
      fStack_158 = 0.0;
      fStack_154 = 1.875;
      uStack_148 = 0;
      auStack_150 = (undefined1  [8])(FLOOR(auVar142._0_8_ + 0.5) - auVar142._0_8_);
      unnamed_function_10535(&puStack_130,&uStack_170,auStack_1a0);
      auVar30._4_4_ = pauStack_10c;
      auVar30._0_4_ = puStack_110;
      auVar30._8_4_ = puStack_108;
      auVar30._12_4_ = puStack_104;
      *(undefined1 (*) [16])(param1 + 0x2a) = auVar30;
      auVar25._4_4_ = pauStack_11c;
      auVar25._0_4_ = puStack_120;
      auVar25._8_4_ = puStack_118;
      auVar25._12_4_ = puStack_114;
      *(undefined1 (*) [16])(param1 + 0x26) = auVar25;
      auVar20._4_4_ = pauStack_12c;
      auVar20._0_4_ = puStack_130;
      auVar20._8_4_ = puStack_128;
      auVar20._12_4_ = puStack_124;
      *pauVar43 = auVar20;
      cVar1 = *(char *)(param2 + 0x10);
    }
    if (cVar1 == '\x05') {
      iVar115 = unnamed_function_9285();
      bVar3 = iVar115 == param2;
      uVar121 = 0;
      auVar142._0_8_ = 0.0;
      auVar142._8_8_ = 0.0;
      dVar123 = *(double *)(param2 + 0x3c0);
      dVar51 = (*(double *)(param2 + 0x458) - dVar123) - *(double *)(param2 + 0x3d0);
      if (dVar51 <= 0.0) {
        dVar51 = 0.0;
      }
      dVar124 = *(double *)(param2 + 0x3d8);
      dVar52 = (*(double *)(param2 + 0x450) - *(double *)(param2 + 0x3c8)) - dVar124;
      if (dVar52 <= 0.0) {
        dVar52 = 0.0;
      }
      dStack_d40 = dVar124;
      dStack_d38 = dVar123;
      if (*(char *)(param2 + 0x3f8) == '\x01') {
        puVar82 = (undefined4 *)unnamed_function_8580(auStack_2f0,param2 + 0x178);
        *(undefined1 *)((int)puVar82 + 0x67) = 0;
        *(undefined1 *)(puVar82 + 0x19) = 0;
        puVar116 = (uint *)(param2 + 0x3a8);
        piVar48 = (int *)unnamed_function_11224(puVar82,puVar116,dVar52);
        uStack_798 = 0;
        uStack_7a0 = 0;
        auStack_7f0 = ZEXT816(0);
        uStack_7e0 = 0;
        auStack_7d8 = ZEXT816(0);
        auStack_7c8 = ZEXT816(0);
        auStack_7b8 = SUB1615(ZEXT816(0),0);
        uStack_7a9 = 0;
        uStack_7a8 = 0;
        uStack_790 = 0;
        auStack_788 = ZEXT816(0);
        uStack_778 = 0;
        auStack_770 = ZEXT816(0);
        uStack_758 = 0x3ff0000000000000;
        uStack_740 = 0x3ff0000000000000;
        auStack_750._8_8_ = 0x3f8000003f800000;
        auStack_750._0_8_ = 0x3f8000003f800000;
        uStack_760 = 1;
        uStack_718 = 0;
        auStack_738 = ZEXT816(0);
        auStack_728 = ZEXT816(0);
        auStack_700._8_8_ = 0x3fe0000000000000;
        auStack_700._0_8_ = 0x3fe0000000000000;
        auStack_710._8_8_ = 0x3ff0000000000000;
        auStack_710._0_8_ = 0x3ff0000000000000;
        uStack_6e8 = 0;
        uStack_6ec = 0;
        uStack_6f0 = 0;
        auStack_6e4 = ZEXT816(0);
        uStack_6cc = 0;
        uStack_6d4 = 0;
        uStack_6c8 = 0x4066800000000000;
        auStack_6c0 = ZEXT816(0);
        auStack_6b0 = ZEXT816(0);
        uStack_690 = 0;
        auStack_6a0 = ZEXT816(0);
        uStack_684 = 0;
        uStack_66d = 10;
        uStack_67c = 0;
        uStack_688 = 0xf;
        uStack_670 = uRam0013c8cc;
        uStack_678 = uRam0013c8c4;
        uStack_66c = 0;
        uStack_66e = 0;
        uStack_664 = 0x19000000000;
        uStack_650 = 0;
        uStack_658 = 0x402e000000000000;
        uStack_63c = 0;
        uStack_634 = 0;
        auStack_64c = ZEXT816(0);
        uStack_620 = 0;
        uStack_628 = 0;
        uStack_630 = 0x4066800000000000;
        auStack_61c = ZEXT816(0);
        auStack_60c = ZEXT816(0);
        uStack_5e8 = 0;
        auStack_5f8 = ZEXT816(0);
        uStack_5e0 = 0;
        auStack_5d8 = ZEXT816(0);
        uStack_5c0 = 0x3fe0000000000000;
        uStack_5c8 = 0x3fe0000000000000;
        auStack_5a8 = ZEXT816(0);
        auStack_5b8 = ZEXT816(0);
        auStack_574 = ZEXT816(0);
        uStack_578 = 1;
        uStack_564 = 0;
        uStack_558 = 0;
        uStack_560 = 0x3ff0000000000000;
        uStack_552 = 0;
        uStack_550 = 0;
        uStack_538 = 0;
        uStack_540 = 0;
        uStack_530 = 0;
        auStack_500 = ZEXT816(0);
        auStack_4f0 = ZEXT816(0);
        uStack_544 = 0;
        uStack_548 = 0;
        auStack_598 = auRam001c7048;
        auStack_588 = auRam001c7058;
        uStack_508 = 0;
        auStack_518 = ZEXT816(0);
        auStack_528 = ZEXT816(0);
        uStack_4d4 = 0x1743cc;
        uStack_4d8 = 0x258d;
        uStack_4c0 = 0;
        auStack_4d0 = ZEXT816(0);
        auStack_4b8 = ZEXT816(0);
        uStack_498 = 0;
        uStack_4a0 = 0;
        uStack_4a8 = 0x3ff0000000000000;
        uStack_474 = 0;
        auStack_484 = ZEXT816(0);
        auStack_494 = ZEXT816(0);
        uStack_458 = 0;
        uStack_460 = 0;
        auStack_470 = ZEXT816(0);
        uStack_3e8 = 0;
        uStack_3f0 = 0;
        uStack_450 = 0xbff0000000000000;
        uStack_3fc = 0;
        auStack_40c = SUB1613(ZEXT816(0),0);
        uStack_3ff = 0;
        auStack_3e0 = ZEXT816(0);
        uStack_410 = 0;
        uStack_418 = 0;
        auStack_428 = ZEXT816(0);
        auStack_438 = ZEXT816(0);
        auStack_448 = ZEXT816(0);
        auStack_3d0._8_8_ = 0x3ff0000000000000;
        auStack_3d0._0_8_ = 0x3ff0000000000000;
        _auStack_3a0 = ZEXT816(0);
        _auStack_3b0 = ZEXT816(0);
        auStack_3c0 = ZEXT816(0);
        fStack_388 = 0.0;
        fStack_384 = 0.0;
        fStack_380 = 0.0;
        fStack_37c = 0.0;
        fStack_390 = 0.0;
        fStack_38c = 1.875;
        _auStack_370 = ZEXT816(0);
        fStack_378 = 0.0;
        fStack_374 = 1.875;
        uStack_358 = 0x3ff0000000000000;
        auStack_360 = (undefined1  [8])0x3ff0000000000000;
        fStack_340 = 0.0;
        fStack_33c = 0.0;
        _auStack_350 = ZEXT816(0);
        uStack_328 = 1;
        fStack_338 = 1.0;
        fStack_334 = 1.0;
        uStack_330 = 0x3f8000003f800000;
        uStack_2f4 = 0;
        uStack_304 = 0;
        dStack_300 = SUB168(ZEXT816(0),4);
        uStack_2f8 = 0;
        iStack_314 = 0;
        auStack_310 = SUB1612(ZEXT816(0),4);
        iStack_324 = 0;
        uStack_320 = 0;
        uStack_31c = 0;
        iStack_318 = 0;
        unnamed_function_8638(&uStack_678,puVar82);
        iVar115 = param2;
        do {
          if (*(char *)(iVar115 + 0x37a) != '\0') {
            uVar110 = 1;
            goto code_r0x80847dbf;
          }
          iVar115 = *(int *)(iVar115 + 0x430);
        } while (iVar115 != 0);
        uVar110 = 0;
code_r0x80847dbf:
        auStack_484[0xe] = uVar110;
        unnamed_function_11213(puVar82,&dStack_300,&uStack_2f8);
        auVar142._0_8_ = unnamed_function_14708(dStack_300);
        dStack_300 = auVar142._0_8_;
        auVar142._8_8_ = unnamed_function_14708((double)CONCAT44(uStack_2f4,uStack_2f8));
        uStack_2f8 = SUB84(auVar142._8_8_,0);
        uStack_2f4 = (undefined4)((ulonglong)auVar142._8_8_ >> 0x20);
        dVar93 = *(double *)(puVar82 + 0x1a);
        unnamed_function_11215(&uStack_800,puVar82,puVar116);
        iVar115 = *(int *)(param2 + 0x3ec);
        fVar168 = (float)(int)*(char *)(param2 + 0x3b3);
        fStack_d9c = *(float *)(param2 + 0x3ac);
        if (-1 < (int)fVar168) {
          fStack_d9c = fVar168;
        }
        puStack_da0 = *(uint **)(param2 + 0x3a8);
        if (-1 < (int)fVar168) {
          puStack_da0 = puVar116;
        }
        adStack_1420[199] = (double)CONCAT44(fStack_d9c,puStack_da0);
        if (dVar93 <= 0.0) {
          dVar93 = auVar142._0_8_ + auVar142._8_8_;
        }
        dVar93 = FLOOR(dVar93 * 64.0) * 0.015625;
        unnamed_function_7598(auStack_d00,adStack_1420 + 199);
        if (auStack_d00._4_4_ == 0) {
code_r0x80847ede:
          uVar76 = uVar121;
          if ((uint *)auStack_d00._0_4_ != (uint *)0x0) goto code_r0x80847ee4;
        }
        else {
          iVar50 = 0;
          puVar143 = (uint *)auStack_d00._0_4_;
          do {
            if (iVar115 <= iVar50) goto code_r0x80847ede;
            iVar75 = 2;
            if (*puVar143 < 0x10000) {
              iVar75 = 1;
            }
            iVar50 = iVar75 + iVar50;
            puVar143 = puVar143 + 1;
            uVar121 = uVar121 + 1;
            uVar76 = auStack_d00._4_4_;
          } while (auStack_d00._4_4_ != uVar121);
code_r0x80847ee4:
          auStack_d00._4_4_ = 0;
          unnamed_function_14769(auStack_d00._0_4_);
          uVar121 = uVar76;
        }
        uVar76 = 0;
        auVar106 = ZEXT816(0);
        uVar151 = piVar48[1];
        if (uVar151 == 0) {
          uVar76 = 0;
        }
        else {
          uVar120 = 0;
          if (4 < uVar151) {
            auVar147._4_4_ = uVar121;
            auVar147._0_4_ = uVar121;
            auVar147._8_4_ = uVar121;
            auVar147._12_4_ = uVar121;
            auVar47._8_8_ = 0x300000002;
            auVar47._0_8_ = 0x100000000;
            uVar120 = uVar151 & 3;
            if (uVar120 == 0) {
              uVar120 = 4;
            }
            uVar120 = uVar151 - uVar120;
            puVar38 = (undefined4 *)*piVar48;
            uVar76 = uVar120;
            do {
              auVar158._0_4_ = *puVar38;
              auVar158._4_4_ = puVar38[6];
              auVar158._8_4_ = puVar38[0xc];
              auVar158._12_4_ = puVar38[0x12];
              auVar98 = i32x4_le_u(auVar147,auVar158);
              auVar107 = v128_bitselect(auVar98,auVar107,auVar47);
              auVar106 = auVar106 | auVar98;
              puVar38 = puVar38 + 0x18;
              auVar148._0_4_ = auVar47._0_4_ + 4;
              auVar148._4_4_ = auVar47._4_4_ + 4;
              auVar148._8_4_ = auVar47._8_4_ + 4;
              auVar148._12_4_ = auVar47._12_4_ + 4;
              uVar76 = uVar76 - 4;
              auVar47 = auVar148;
            } while (uVar76 != 0);
            auVar59._0_8_ = auVar107._8_8_;
            auVar59[8] = auVar107[0];
            auVar59[9] = auVar107[1];
            auVar59[10] = auVar107[2];
            auVar59[0xb] = auVar107[3];
            auVar59[0xc] = auVar107[0];
            auVar59[0xd] = auVar107[1];
            auVar59[0xe] = auVar107[2];
            auVar59[0xf] = auVar107[3];
            auVar107 = i32x4_max_u(auVar59,auVar107);
            auVar60._0_4_ = auVar107._4_4_;
            uVar110 = auVar107[0];
            auVar60[4] = uVar110;
            uVar111 = auVar107[1];
            auVar60[5] = uVar111;
            uVar112 = auVar107[2];
            auVar60[6] = uVar112;
            uVar157 = auVar107[3];
            auVar60[7] = uVar157;
            auVar60[8] = uVar110;
            auVar60[9] = uVar111;
            auVar60[10] = uVar112;
            auVar60[0xb] = uVar157;
            auVar60[0xc] = uVar110;
            auVar60[0xd] = uVar111;
            auVar60[0xe] = uVar112;
            auVar60[0xf] = uVar157;
            auVar107 = i32x4_max_u(auVar60,auVar107);
            auVar106 = i32x4_shl(0x1f,auVar106);
            auVar106 = i32x4_shr_s(0x1f,auVar106);
            if (auVar106 == (undefined1  [16])0x0) {
              auVar6._12_4_ = 0;
              auVar6._0_12_ = auVar107._4_12_;
              auVar107 = auVar6 << 0x20;
            }
            uVar76 = auVar107._0_4_;
          }
          puVar143 = (undefined4 *)*piVar48 + uVar120 * 6;
          do {
            if (*puVar143 <= uVar121) {
              uVar76 = uVar120;
            }
            puVar143 = puVar143 + 6;
            uVar120 = uVar120 + 1;
          } while (uVar151 != uVar120);
        }
        dVar90 = dVar93 * (double)uVar76;
        dVar88 = *(double *)(param2 + 0x400);
        if (bVar3) {
          dVar89 = dVar90;
          if (dVar88 <= dVar90) {
            dVar89 = dVar88;
          }
          dVar88 = dVar89;
          if (dVar51 < (dVar93 + dVar90) - dVar88) {
            dVar88 = (dVar93 + dVar90) - dVar51;
          }
        }
        auVar142._8_8_ = FLOOR((dVar93 - (auVar142._0_8_ + auVar142._8_8_)) * 0.5);
        uVar151 = piVar48[1];
        auVar142._0_8_ = (double)uVar151 * dVar93 - dVar51;
        if (auVar142._0_8_ <= 0.0) {
          auVar142._0_8_ = 0.0;
        }
        if (dVar88 <= auVar142._0_8_) {
          auVar142._0_8_ = dVar88;
        }
        if (auVar142._0_8_ <= 0.0) {
          auVar142._0_8_ = 0.0;
        }
        *(double *)(param2 + 0x400) = auVar142._0_8_;
        if (uVar151 != 0) {
          do {
            auVar142._0_8_ = dStack_300;
            dVar88 = *(double *)(param2 + 0x400);
            uStack_cf8._0_4_ = 0;
            auVar33._8_8_ = 0;
            auVar33._0_8_ = uStack_cf8;
            _auStack_d00 = auVar33 << 0x40;
            puVar143 = (uint *)(*piVar48 + uVar81 * 0x18);
            uVar151 = (uint)uStack_800._4_4_;
            if (puVar143[1] <= (uint)uStack_800._4_4_) {
              uVar151 = puVar143[1];
            }
            unnamed_function_11220(puVar82,&uStack_800,*puVar143,uVar151,auStack_d00);
            uVar151 = *puVar143;
            uVar120 = puVar143[1];
            if ((uVar151 < uVar120) && (uVar151 < (uint)uStack_800._4_4_)) {
              dVar88 = ((double)uVar81 * dVar93 + auVar142._8_8_ + auVar142._0_8_) - dVar88;
              iVar115 = uVar151 << 2;
              iVar50 = uVar151 << 3;
              uVar144 = (uint)uStack_800._4_4_;
              do {
                uVar36 = uStack_320;
                iVar75 = iStack_324;
                iVar79 = *(int *)((int)(uint *)uStack_800 + iVar115);
                if (iVar79 != 0x20) {
                  uVar144 = uVar151 - *puVar143;
                  uVar120 = puVar143[4] - 1;
                  if (uVar144 <= puVar143[4] - 1) {
                    uVar120 = uVar144;
                  }
                  auVar142._0_8_ =
                       *(double *)(puVar143[3] + uVar120 * 8) +
                       *(double *)(auStack_d00._0_4_ + *puVar143 * -8 + iVar50);
                  if (uStack_320 == uStack_31c) {
                    uVar120 = uStack_320 + 1;
                    if (0xaaaaaaa < uVar120) {
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar144 = uStack_320 << 1;
                    if (uStack_320 << 1 <= uVar120) {
                      uVar144 = uVar120;
                    }
                    uVar73 = 0xaaaaaaa;
                    if (uStack_320 < 0x5555555) {
                      uVar73 = uVar144;
                    }
                    if (uVar73 == 0) {
                      iVar74 = 0;
                    }
                    else {
                      if (0xaaaaaaa < uVar73) {
                        unnamed_function_197();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      iVar74 = export::_Znwm(uVar73 * 0x18);
                    }
                    iVar117 = uVar36 * 0x18;
                    piVar119 = (int *)(iVar74 + iVar117);
                    *(double *)(piVar119 + 4) = dVar88;
                    *(double *)(piVar119 + 2) = auVar142._0_8_;
                    *piVar119 = iVar79;
                    if (iVar117 != 0) {
                      memory_copy(0,0,iVar117,iVar75,iVar74);
                    }
                    iStack_324 = iVar74;
                    uStack_31c = uVar73;
                    if (iVar75 != 0) {
                      uStack_320 = uVar120;
                      unnamed_function_14769(iVar75);
                    }
                  }
                  else {
                    piVar119 = (int *)(iStack_324 + uStack_320 * 0x18);
                    *(double *)(piVar119 + 4) = dVar88;
                    *(double *)(piVar119 + 2) = auVar142._0_8_;
                    *piVar119 = iVar79;
                    iVar74 = iStack_324;
                  }
                  uStack_320 = (int)(((iVar74 + uVar36 * 0x18) - iStack_324) + 0x18) / 0x18;
                  uVar120 = puVar143[1];
                  uVar144 = (uint)uStack_800._4_4_;
                }
                uVar151 = uVar151 + 1;
                if (uVar120 <= uVar151) break;
                iVar115 = iVar115 + 4;
                iVar50 = iVar50 + 8;
              } while (uVar151 < uVar144);
            }
            if (auStack_d00._0_4_ != 0) {
              auStack_d00._4_4_ = 0;
              unnamed_function_14769(auStack_d00._0_4_);
            }
            uVar81 = uVar81 + 1;
          } while (uVar81 < (uint)piVar48[1]);
        }
        if (uStack_320 != 0) {
          uVar81 = uStack_320 * 0x18 - 0x18;
          uVar151 = uVar81 / 0x18 + 1 & 3;
          iVar115 = iStack_324;
          if (uVar151 != 0) {
            iVar50 = uVar151 * 0x18;
            do {
              auVar106 = *(undefined1 (*) [16])(iVar115 + 8);
              auVar134._0_8_ = dVar124 + auVar106._0_8_;
              auVar134._8_8_ = dVar123 + auVar106._8_8_;
              *(undefined1 (*) [16])(iVar115 + 8) = auVar134;
              iVar115 = iVar115 + 0x18;
              iVar50 = iVar50 + -0x18;
            } while (iVar50 != 0);
          }
          if (0x47 < uVar81) {
            do {
              auVar106 = *(undefined1 (*) [16])(iVar115 + 8);
              auVar135._0_8_ = dVar124 + auVar106._0_8_;
              auVar135._8_8_ = dVar123 + auVar106._8_8_;
              *(undefined1 (*) [16])(iVar115 + 8) = auVar135;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x20);
              auVar136._0_8_ = dVar124 + auVar106._0_8_;
              auVar136._8_8_ = dVar123 + auVar106._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x20) = auVar136;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x38);
              auVar137._0_8_ = dVar124 + auVar106._0_8_;
              auVar137._8_8_ = dVar123 + auVar106._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x38) = auVar137;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x50);
              auVar138._0_8_ = dVar124 + auVar106._0_8_;
              auVar138._8_8_ = dVar123 + auVar106._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x50) = auVar138;
              iVar115 = iVar115 + 0x60;
            } while (iVar115 != uStack_320 * 0x18 + iStack_324);
          }
        }
        uStack_ca8 = 0;
        uStack_cb0 = 0;
        _auStack_d00 = ZEXT816(0);
        uStack_cf0 = 0;
        auStack_ce8 = ZEXT816(0);
        auStack_cd8 = ZEXT816(0);
        auStack_cc8 = SUB1615(ZEXT816(0),0);
        uStack_cb9 = 0;
        uStack_cb8 = 0;
        uStack_ca0 = 0;
        auStack_c98 = ZEXT816(0);
        uStack_c88 = 0;
        auStack_c80 = ZEXT816(0);
        uStack_c68 = 0x3ff0000000000000;
        uStack_c50 = 0x3ff0000000000000;
        auStack_c60._8_8_ = 0x3f8000003f800000;
        auStack_c60._0_8_ = 0x3f8000003f800000;
        uStack_c70 = 1;
        uStack_c28 = 0;
        auStack_c48 = ZEXT816(0);
        auStack_c38 = ZEXT816(0);
        auStack_c10._8_8_ = 0x3fe0000000000000;
        auStack_c10._0_8_ = 0x3fe0000000000000;
        auStack_c20._8_8_ = 0x3ff0000000000000;
        auStack_c20._0_8_ = 0x3ff0000000000000;
        uStack_bf8 = 0;
        uStack_bfc = 0;
        uStack_c00 = 0;
        auStack_bf4 = ZEXT816(0);
        uStack_bdc = 0;
        uStack_be4 = 0;
        uStack_bd8 = 0x4066800000000000;
        auStack_bd0 = ZEXT816(0);
        auStack_bc0 = ZEXT816(0);
        uStack_ba0 = 0;
        auStack_bb0 = ZEXT816(0);
        uStack_b94 = 0;
        appauStack_b90[0] = (undefined1 (**) [16])0x0;
        uStack_b7d = 10;
        appauStack_b90[1] = (undefined1 (**) [16])0x0;
        uStack_b98 = 0xf;
        uStack_b80 = uRam0013c8cc;
        uStack_b88 = uRam0013c8c4;
        uStack_b7c = 0;
        ppauStack_b78 = (undefined1 (**) [16])0x0;
        uStack_b7e = 0;
        uStack_b74 = 0;
        uStack_b70 = 400;
        uStack_b60 = 0;
        uStack_b68 = 0x402e000000000000;
        uStack_b4c = 0;
        uStack_b44 = 0;
        auStack_b5c = ZEXT816(0);
        uStack_b30 = 0;
        uStack_b38 = 0;
        uStack_b40 = 0x4066800000000000;
        auStack_b2c = ZEXT816(0);
        _auStack_b1c = ZEXT816(0);
        uStack_af8 = 0;
        auStack_b08 = ZEXT816(0);
        uStack_af0 = 0;
        auStack_ae8 = ZEXT816(0);
        uStack_ad0 = 0x3fe0000000000000;
        uStack_ad8 = 0x3fe0000000000000;
        auStack_ab8 = ZEXT816(0);
        auStack_ac8 = ZEXT816(0);
        auStack_a84 = ZEXT816(0);
        uStack_a88 = 1;
        uStack_a74 = 0;
        uStack_a68 = 0;
        uStack_a70 = 0x3ff0000000000000;
        uStack_a62 = 0;
        uStack_a60 = 0;
        uStack_a48 = 0;
        uStack_a50 = 0;
        uStack_a40 = 0;
        auStack_a10 = ZEXT816(0);
        auStack_a00 = ZEXT816(0);
        uStack_a54 = 0;
        uStack_a58 = 0;
        auStack_aa8 = auRam001c7048;
        auStack_a98 = auRam001c7058;
        uStack_a18 = 0;
        auStack_a28 = ZEXT816(0);
        auStack_a38 = ZEXT816(0);
        uStack_9e4 = 0x1743cc;
        uStack_9e8 = 0x258d;
        uStack_9d0 = 0;
        auStack_9e0 = ZEXT816(0);
        auStack_9c8 = ZEXT816(0);
        uStack_9a8 = 0;
        uStack_9b0 = 0;
        uStack_9b8 = 0x3ff0000000000000;
        uStack_984 = 0;
        auStack_994 = ZEXT816(0);
        auStack_9a4 = ZEXT816(0);
        uStack_968 = 0;
        uStack_970 = 0;
        auStack_980 = ZEXT816(0);
        uStack_8f8 = 0;
        uStack_900 = 0;
        uStack_960 = 0xbff0000000000000;
        uStack_90c = 0;
        auStack_91c = SUB1613(ZEXT816(0),0);
        uStack_90f = 0;
        auStack_8f0 = ZEXT816(0);
        uStack_920 = 0;
        uStack_928 = 0;
        auStack_938 = ZEXT816(0);
        auStack_948 = ZEXT816(0);
        auStack_958 = ZEXT816(0);
        uStack_8d8 = 0x3ff0000000000000;
        uStack_8e0 = 0x3ff0000000000000;
        auStack_8b0 = ZEXT816(0);
        auStack_8c0 = ZEXT816(0);
        auStack_8d0 = ZEXT816(0);
        auStack_898 = ZEXT816(0);
        uStack_8a0 = 0x3ff0000000000000;
        auStack_880 = ZEXT816(0);
        uStack_888 = 0x3ff0000000000000;
        uStack_868 = 0x3ff0000000000000;
        uStack_870 = 0x3ff0000000000000;
        uStack_850 = 0;
        auStack_860 = ZEXT816(0);
        uStack_838 = 1;
        auStack_848._8_8_ = 0x3f8000003f800000;
        auStack_848._0_8_ = 0x3f8000003f800000;
        uStack_804 = 0;
        auStack_814 = ZEXT816(0);
        auStack_824 = ZEXT816(0);
        auStack_834 = ZEXT816(0);
        auStack_d10 = *(undefined1 (*) [16])(param1 + 0x2a);
        auStack_d20 = *(undefined1 (*) [16])(param1 + 0x26);
        auStack_d30 = *(undefined1 (*) [16])(param1 + 0x22);
        puStack_d60 = (uint *)0x0;
        iStack_d5c = 0x3ff00000;
        uStack_d58 = 0;
        uStack_d50 = 0;
        uStack_d48 = 0x3ff0000000000000;
        unnamed_function_10535(&puStack_da0,auStack_d30,&puStack_d60);
        auVar16._4_4_ = fStack_d7c;
        auVar16._0_4_ = puStack_d80;
        auVar16._8_4_ = fStack_d78;
        auVar16._12_4_ = fStack_d74;
        *(undefined1 (*) [16])(param1 + 0x2a) = auVar16;
        auVar13._4_4_ = fStack_d8c;
        auVar13._0_4_ = puStack_d90;
        auVar13._8_4_ = fStack_d88;
        auVar13._12_4_ = fStack_d84;
        *(undefined1 (*) [16])(param1 + 0x26) = auVar13;
        auVar9._4_4_ = fStack_d9c;
        auVar9._0_4_ = puStack_da0;
        auVar9._8_4_ = fStack_d98;
        auVar9._12_4_ = fStack_d94;
        *(undefined1 (*) [16])(param1 + 0x22) = auVar9;
        auStack_8c0 = ZEXT816(0);
        auStack_8b0._8_8_ = dVar51;
        auStack_8b0._0_8_ = dVar52;
        unnamed_function_8631(param1,auStack_d00);
        *(undefined1 (*) [16])(param1 + 0x2a) = auStack_d10;
        *(undefined1 (*) [16])(param1 + 0x26) = auStack_d20;
        *(undefined1 (*) [16])(param1 + 0x22) = auStack_d30;
        if (bVar3) {
          iVar50 = *(int *)(param2 + 1000);
          iVar115 = *(int *)(param2 + 0x3ec);
          if (iVar50 != iVar115) {
            fVar168 = 0.0;
            iVar75 = (int)*(char *)(param2 + 0x3b3);
            iStack_d5c = *(int *)(param2 + 0x3ac);
            if (-1 < iVar75) {
              iStack_d5c = iVar75;
            }
            puStack_d60 = *(uint **)(param2 + 0x3a8);
            if (-1 < iVar75) {
              puStack_d60 = puVar116;
            }
            adStack_1420[0xc6] = (double)CONCAT44(iStack_d5c,puStack_d60);
            unnamed_function_7598(&puStack_da0,adStack_1420 + 0xc6);
            if (fStack_d9c == 0.0) {
code_r0x8084acad:
              fVar169 = fVar168;
              if (puStack_da0 != (uint *)0x0) goto code_r0x8084acb3;
            }
            else {
              if (iVar50 <= iVar115) {
                iVar115 = iVar50;
              }
              iVar50 = 0;
              puVar143 = puStack_da0;
              do {
                if (iVar115 <= iVar50) goto code_r0x8084acad;
                iVar75 = 2;
                if (*puVar143 < 0x10000) {
                  iVar75 = 1;
                }
                iVar50 = iVar75 + iVar50;
                puVar143 = puVar143 + 1;
                fVar168 = (float)((int)fVar168 + 1);
                fVar169 = fStack_d9c;
              } while (fStack_d9c != fVar168);
code_r0x8084acb3:
              fStack_d9c = 0.0;
              unnamed_function_14769(puStack_da0);
              fVar168 = fVar169;
            }
            iVar50 = *(int *)(param2 + 0x3ec);
            iVar115 = *(int *)(param2 + 1000);
            fVar169 = 0.0;
            iVar75 = (int)*(char *)(param2 + 0x3b3);
            iStack_d5c = *(int *)(param2 + 0x3ac);
            if (-1 < iVar75) {
              iStack_d5c = iVar75;
            }
            puStack_d60 = *(uint **)(param2 + 0x3a8);
            if (-1 < iVar75) {
              puStack_d60 = puVar116;
            }
            adStack_1420[0xc5] = (double)CONCAT44(iStack_d5c,puStack_d60);
            unnamed_function_7598(&puStack_da0,adStack_1420 + 0xc5);
            if (fStack_d9c == 0.0) {
code_r0x8084ad83:
              fVar170 = fVar169;
              if (puStack_da0 != (uint *)0x0) goto code_r0x8084ad89;
            }
            else {
              if (iVar115 <= iVar50) {
                iVar115 = iVar50;
              }
              iVar50 = 0;
              puVar116 = puStack_da0;
              do {
                if (iVar115 <= iVar50) goto code_r0x8084ad83;
                iVar75 = 2;
                if (*puVar116 < 0x10000) {
                  iVar75 = 1;
                }
                iVar50 = iVar75 + iVar50;
                puVar116 = puVar116 + 1;
                fVar169 = (float)((int)fVar169 + 1);
                fVar170 = fStack_d9c;
              } while (fStack_d9c != fVar169);
code_r0x8084ad89:
              fStack_d9c = 0.0;
              unnamed_function_14769(puStack_da0);
              fVar169 = fVar170;
            }
            fStack_d84 = (float)(dVar83 * 0.550000011920929);
            puStack_da0 = (uint *)(fStack_d84 * 0.2);
            fStack_d9c = fStack_d84 * 0.45;
            fStack_d98 = fStack_d84 * 0.85;
            fStack_d94 = fStack_d84 * 1.0;
            uVar81 = piVar48[1];
            puStack_d90 = puStack_da0;
            fStack_d8c = fStack_d9c;
            fStack_d88 = fStack_d98;
            puStack_d80 = puStack_da0;
            fStack_d7c = fStack_d9c;
            fStack_d78 = fStack_d98;
            fStack_d74 = fStack_d84;
            puStack_d70 = puStack_da0;
            fStack_d6c = fStack_d9c;
            fStack_d68 = fStack_d98;
            fStack_d64 = fStack_d84;
            if (uVar81 != 0) {
              iVar115 = 0x10;
              uVar151 = 0;
              do {
                piVar119 = (int *)(*piVar48 + iVar115);
                fVar108 = (float)piVar119[-4];
                fVar170 = fVar168;
                if ((uint)fVar168 <= (uint)fVar108) {
                  fVar170 = fVar108;
                }
                fVar114 = (float)piVar119[-3];
                bVar3 = (uint)fVar114 < (uint)fVar169;
                fVar109 = fVar114;
                if (!bVar3) {
                  fVar109 = fVar169;
                }
                if (((uint)fVar170 <= (uint)fVar109) &&
                   (bVar3 && fVar114 == fVar170 || fVar109 != fVar170)) {
                  uVar120 = *piVar119 - 1;
                  uVar81 = uVar120;
                  if ((uint)((int)fVar109 - (int)fVar108) <= uVar120) {
                    uVar81 = (int)fVar109 - (int)fVar108;
                  }
                  if ((uint)((int)fVar170 - (int)fVar108) <= uVar120) {
                    uVar120 = (int)fVar170 - (int)fVar108;
                  }
                  puStack_d60 = (uint *)0x0;
                  iStack_d5c = 0;
                  uStack_d58 = 0;
                  dVar88 = (auVar142._8_8_ + (double)uVar151 * dVar93 + dVar123) -
                           *(double *)(param2 + 0x400);
                  auVar142._0_8_ = 4.0;
                  if (!bVar3) {
                    auVar142._0_8_ = 0.0;
                  }
                  unnamed_function_8630
                            (param1,dVar124 + *(double *)(piVar119[-1] + uVar120 * 8),dVar88,
                             dVar124 + *(double *)(piVar119[-1] + uVar81 * 8) + auVar142._0_8_,
                             (double)CONCAT44(uStack_2f4,uStack_2f8) + dVar88 + dStack_300,0.0,0.0,
                             10000.0,10000.0,0,&puStack_da0,&puStack_d60,1.0,0.0,0.0,0.0,0.0,0.0,0.0
                             ,0.0,0.0);
                  uVar81 = piVar48[1];
                }
                iVar115 = iVar115 + 0x18;
                uVar151 = uVar151 + 1;
              } while (uVar151 < uVar81);
            }
          }
          unnamed_function_8639
                    (param1,auStack_7f0,puVar82,dVar83,dVar124,dVar123,dVar52,dVar51,0.0,0.0);
          if (*(int *)(param2 + 1000) == *(int *)(param2 + 0x3ec)) {
            dVar93 = unnamed_function_10562();
            dVar93 = unnamed_function_14700(dVar93 - dRam001f1198,1000.0);
            if (dVar93 < 500.0) {
              piVar48 = (int *)(*piVar48 + uVar76 * 0x18);
              if ((*(char *)(param2 + 0x1a0) == '\x02') && (*(int *)(param2 + 0x1b8) != 0)) {
                pfVar78 = (float *)(*(int *)(param2 + 0x1b4) + 8);
              }
              else {
                pfVar78 = (float *)(param2 + 0x1a4);
              }
              fStack_d94 = (float)(dVar83 * (double)pfVar78[3]);
              fStack_d98 = pfVar78[2] * fStack_d94;
              fStack_d9c = pfVar78[1] * fStack_d94;
              puStack_da0 = (uint *)(*pfVar78 * fStack_d94);
              uVar81 = uVar121 - *piVar48;
              if (uVar121 < uVar81) {
                uVar81 = 0;
              }
              uVar121 = piVar48[4] - 1U;
              if (uVar81 <= piVar48[4] - 1U) {
                uVar121 = uVar81;
              }
              puStack_d60 = (uint *)0x0;
              iStack_d5c = 0;
              uStack_d58 = 0;
              auVar142._0_8_ =
                   SQRT(ABS(*(double *)(param1 + 0x22) * *(double *)(param1 + 0x28) -
                            *(double *)(param1 + 0x24) * *(double *)(param1 + 0x26)));
              dVar93 = FLOOR((dVar124 + *(double *)(piVar48[3] + uVar121 * 8)) * auVar142._0_8_ +
                             0.5) / auVar142._0_8_;
              auVar142._8_8_ =
                   FLOOR(((auVar142._8_8_ + dVar123 + dVar90) - *(double *)(param2 + 0x400)) *
                         auVar142._0_8_ + 0.5) / auVar142._0_8_;
              puStack_d90 = puStack_da0;
              fStack_d8c = fStack_d9c;
              fStack_d88 = fStack_d98;
              fStack_d84 = fStack_d94;
              puStack_d80 = puStack_da0;
              fStack_d7c = fStack_d9c;
              fStack_d78 = fStack_d98;
              fStack_d74 = fStack_d94;
              puStack_d70 = puStack_da0;
              fStack_d6c = fStack_d9c;
              fStack_d68 = fStack_d98;
              fStack_d64 = fStack_d94;
              unnamed_function_8630
                        (param1,dVar93,auVar142._8_8_,dVar93 + 1.0 / auVar142._0_8_,
                         auVar142._8_8_ + dStack_300 + (double)CONCAT44(uStack_2f4,uStack_2f8),0.0,
                         0.0,10000.0,10000.0,0,&puStack_da0,&puStack_d60,1.0,0.0,0.0,0.0,0.0,0.0,0.0
                         ,0.0,0.0);
            }
          }
        }
        else {
          unnamed_function_8639
                    (param1,auStack_7f0,puVar82,dVar83,dVar124,dVar123,dVar52,dVar51,0.0,0.0);
        }
        iVar115 = param1[0x1a] + param1[0x1b] * 0x50;
        auVar106 = *(undefined1 (*) [16])(iVar115 + -0x10);
        auVar107 = *(undefined1 (*) [16])(iVar115 + -0x20);
        uVar94 = *(undefined8 *)(iVar115 + -0x28);
        param1[0x1b] = param1[0x1b] + -1;
        puStack_da0 = (uint *)uVar94;
        fStack_d9c = (float)((ulonglong)uVar94 >> 0x20);
        fStack_d98 = auVar107._0_4_;
        fStack_d94 = auVar107._4_4_;
        puStack_d90 = auVar107._8_4_;
        fStack_d8c = auVar107._12_4_;
        fStack_d88 = auVar106._0_4_;
        fStack_d84 = auVar106._4_4_;
        puStack_d80 = auVar106._8_4_;
        fStack_d7c = auVar106._12_4_;
        auVar106 = *(undefined1 (*) [16])(iVar115 + -0x50);
        auVar107 = f64x2_ne(*(undefined1 (*) [16])(param1 + 6),auVar106);
        auVar142 = *(undefined1 (*) [16])(iVar115 + -0x40);
        auVar98 = f64x2_ne(*(undefined1 (*) [16])(param1 + 10),auVar142);
        auVar62._0_4_ = auVar107._0_4_;
        auVar62[4] = auVar107[8];
        auVar62[5] = auVar107[9];
        auVar62[6] = auVar107[10];
        auVar62[7] = auVar107[0xb];
        auVar62[8] = auVar98[0];
        auVar62[9] = auVar98[1];
        auVar62[10] = auVar98[2];
        auVar62[0xb] = auVar98[3];
        auVar62[0xc] = auVar98[8];
        auVar62[0xd] = auVar98[9];
        auVar62[0xe] = auVar98[10];
        auVar62[0xf] = auVar98[0xb];
        if (auVar62 != (undefined1  [16])0x0) {
          uVar94 = *(undefined8 *)(iVar115 + -0x30);
          unnamed_function_8624(param1);
          *(undefined8 *)(param1 + 0xe) = uVar94;
          *(undefined1 (*) [16])(param1 + 10) = auVar142;
          *(undefined1 (*) [16])(param1 + 6) = auVar106;
        }
        *(ulonglong *)(param1 + 0x18) = CONCAT44(fStack_d7c,puStack_d80);
        auVar14._4_4_ = fStack_d8c;
        auVar14._0_4_ = puStack_d90;
        auVar14._8_4_ = fStack_d88;
        auVar14._12_4_ = fStack_d84;
        *(undefined1 (*) [16])(param1 + 0x14) = auVar14;
        auVar10._4_4_ = fStack_d9c;
        auVar10._0_4_ = puStack_da0;
        auVar10._8_4_ = fStack_d98;
        auVar10._12_4_ = fStack_d94;
        *(undefined1 (*) [16])(param1 + 0x10) = auVar10;
        unnamed_function_10540(auStack_d00);
        iVar115 = (int)(uint *)uStack_800;
        if ((uint *)uStack_800 != (uint *)0x0) {
          uStack_800 = uStack_800 & 0xffffffff;
          unnamed_function_14769(iVar115);
        }
        unnamed_function_10540(auStack_7f0);
        if (puVar82[0x1c] != 0) {
          puVar82[0x1d] = 0;
          unnamed_function_14769(puVar82[0x1c]);
        }
        if (puVar82[0xf] != 0) {
          puVar82[0x10] = 0;
          unnamed_function_14769(puVar82[0xf]);
        }
        if (*(char *)((int)puVar82 + 0x17) < '\0') {
          unnamed_function_14769(puVar82[3]);
        }
        if (*(char *)((int)puVar82 + 0xb) < '\0') {
          unnamed_function_14769(*puVar82);
        }
      }
      else {
        if (*(char *)(param2 + 0x3e0) == '\x01') {
          uStack_800 = 0;
          uStack_7f8 = 0.0;
          iVar50 = (int)*(char *)(param2 + 0x3b3);
          iVar115 = *(int *)(param2 + 0x3ac);
          if (-1 < iVar50) {
            iVar115 = iVar50;
          }
          auStack_d00._4_4_ = iVar115;
          auStack_d00._0_4_ = *(ulonglong **)(param2 + 0x3a8);
          if (-1 < iVar50) {
            auStack_d00._0_4_ = (ulonglong *)(param2 + 0x3a8);
          }
          adStack_1420[0xcb] = (double)auStack_d00;
          unnamed_function_7598(auStack_7f0,adStack_1420 + 0xcb);
          iVar115 = auStack_7f0._4_4_;
          uVar35 = uStack_800;
          if (auStack_7f0._0_4_ != 0) {
            auStack_7f0._4_4_ = 0;
            unnamed_function_14769(auStack_7f0._0_4_);
            uVar35 = uStack_800;
          }
          for (; uStack_800 = uVar35, iVar115 != 0; iVar115 = iVar115 + -1) {
            uVar121 = (int)ABS(uStack_7f8) - 1;
            uStack_7f8._3_1_ = (char)((uint)uStack_7f8 >> 0x18);
            iVar50 = (int)uStack_7f8._3_1_;
            bVar2 = -1 < iVar50;
            if (bVar2) {
              uVar121 = 10;
            }
            uStack_800._4_4_ = (float)(uVar35 >> 0x20);
            iVar75 = (int)uStack_800._4_4_;
            if (bVar2) {
              iVar75 = iVar50;
            }
            if (uVar121 - iVar75 < 3) {
              uVar76 = iVar75 + 3;
              if (0x7fffffee < uVar76) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              uVar151 = uVar76;
              if (uVar76 <= uVar121 << 1) {
                uVar151 = uVar121 << 1;
              }
              uVar120 = 0x7ffffff0;
              if (uVar121 < 0x3fffffe8) {
                uVar120 = (uVar151 & 0x7ffffff0) + 0x10;
              }
              iVar79 = export::_Znwm(uVar120);
              if (iVar75 != 0) {
                puVar118 = (undefined8 *)(uint *)uStack_800;
                if (bVar2) {
                  puVar118 = &uStack_800;
                }
                memory_copy(0,0,iVar75,puVar118,iVar79);
              }
              *(undefined1 *)((undefined2 *)(iVar79 + iVar75) + 1) = uRam00100002;
              *(undefined2 *)(iVar79 + iVar75) = uRam00100000;
              *(undefined1 *)(uVar76 + iVar79) = 0;
              if (iVar50 < 0) {
                unnamed_function_14769((uint *)uStack_800);
              }
              uStack_800 = CONCAT44(uVar76,iVar79);
              uStack_7f8 = (float)(uVar120 | 0x80000000);
            }
            else {
              uStack_800._0_4_ = (uint *)uVar35;
              puVar118 = (undefined8 *)(uint *)uStack_800;
              if (bVar2) {
                puVar118 = &uStack_800;
              }
              *(undefined1 *)((undefined2 *)((int)puVar118 + iVar75) + 1) = uRam00100002;
              *(undefined2 *)((int)puVar118 + iVar75) = uRam00100000;
              iVar75 = iVar75 + 3;
              if ((int)uStack_7f8 < 0) {
                uStack_800 = CONCAT44(iVar75,(uint *)uStack_800);
              }
              else {
                uStack_7f8 = ABS((float)CONCAT13((char)iVar75,(undefined3)uStack_7f8));
              }
              *(undefined1 *)(iVar75 + (int)puVar118) = 0;
            }
            uVar35 = uStack_800;
          }
        }
        else if (*(char *)(param2 + 0x3b3) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_800,*(undefined4 *)(param2 + 0x3a8),*(undefined4 *)(param2 + 0x3ac));
        }
        else {
          uStack_800 = *(ulonglong *)(param2 + 0x3a8);
          uStack_7f8 = *(float *)(param2 + 0x3b0);
        }
        iVar115 = (int)uStack_800._4_4_;
        if (-1 < uStack_7f8._3_1_) {
          iVar115 = (int)uStack_7f8._3_1_;
        }
        if (iVar115 == 0) {
          iVar115 = *(int *)(param2 + 0x3b8);
          if (-1 < *(char *)(param2 + 0x3bf)) {
            iVar115 = (int)*(char *)(param2 + 0x3bf);
          }
          uVar81 = (uint)(iVar115 != 0);
        }
        puVar82 = (undefined4 *)unnamed_function_8580(auStack_2f0,param2 + 0x178);
        *(undefined1 *)((int)puVar82 + 0x67) = 0;
        *(undefined2 *)(puVar82 + 0x19) = 0x100;
        puVar82[0x18] = 0;
        dStack_da8 = 0.0;
        dStack_db0 = 0.0;
        unnamed_function_11213(puVar82,&dStack_da8,&dStack_db0);
        dVar88 = *(double *)(puVar82 + 0x1a);
        if (*(double *)(puVar82 + 0x1a) <= 0.0) {
          dVar88 = dStack_da8 + dStack_db0;
        }
        if (uVar81 != 0) {
          iVar115 = (int)*(char *)(param2 + 0x3bf);
          if ((int)uStack_7f8 < 0) {
            param2_01 = *(ulonglong **)(param2 + 0x3b4);
            if (-1 < iVar115) {
              param2_01 = (ulonglong *)(param2 + 0x3b4);
            }
            iVar50 = *(int *)(param2 + 0x3b8);
            if (-1 < iVar115) {
              iVar50 = iVar115;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_800,param2_01,iVar50);
          }
          else if (iVar115 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_800,*(undefined4 *)(param2 + 0x3b4),*(undefined4 *)(param2 + 0x3b8));
          }
          else {
            uStack_7f8 = *(float *)(param2 + 0x3bc);
            uStack_800 = *(ulonglong *)(param2 + 0x3b4);
          }
          *(undefined1 *)(puVar82 + 10) = 1;
          puVar82[0xe] = (float)puVar82[0xe] * 0.5;
        }
        iVar50 = puVar82[0x17];
        puVar82[0x17] = 0;
        uStack_798 = 0;
        uStack_7a0 = 0;
        auStack_7f0 = ZEXT816(0);
        uStack_7e0 = 0;
        auStack_7d8 = ZEXT816(0);
        auStack_7c8 = ZEXT816(0);
        auStack_7b8 = SUB1615(ZEXT816(0),0);
        uStack_7a9 = 0;
        uStack_7a8 = 0;
        uStack_790 = 0;
        auStack_788 = ZEXT816(0);
        uStack_778 = 0;
        auStack_770 = ZEXT816(0);
        uStack_758 = 0x3ff0000000000000;
        uStack_740 = 0x3ff0000000000000;
        auStack_750._8_8_ = 0x3f8000003f800000;
        auStack_750._0_8_ = 0x3f8000003f800000;
        uVar110 = 1;
        uStack_760 = 1;
        uStack_718 = 0;
        auStack_738 = ZEXT816(0);
        auStack_728 = ZEXT816(0);
        auStack_700._8_8_ = 0x3fe0000000000000;
        auStack_700._0_8_ = 0x3fe0000000000000;
        auStack_710._8_8_ = 0x3ff0000000000000;
        auStack_710._0_8_ = 0x3ff0000000000000;
        uStack_6e8 = 0;
        uStack_6ec = 0;
        uStack_6f0 = 0;
        auStack_6e4 = ZEXT816(0);
        uStack_6cc = 0;
        uStack_6d4 = 0;
        uStack_6c8 = 0x4066800000000000;
        auStack_6c0 = ZEXT816(0);
        auStack_6b0 = ZEXT816(0);
        uStack_690 = 0;
        auStack_6a0 = ZEXT816(0);
        uStack_684 = 0;
        uStack_66d = 10;
        uStack_67c = 0;
        uStack_688 = 0xf;
        uStack_670 = uRam0013c8cc;
        uStack_678 = uRam0013c8c4;
        uStack_66c = 0;
        uStack_66e = 0;
        uStack_664 = 0x19000000000;
        uStack_650 = 0;
        uStack_658 = 0x402e000000000000;
        uStack_63c = 0;
        uStack_634 = 0;
        auStack_64c = ZEXT816(0);
        uStack_620 = 0;
        uStack_628 = 0;
        uStack_630 = 0x4066800000000000;
        auStack_61c = ZEXT816(0);
        auStack_60c = ZEXT816(0);
        uStack_5e8 = 0;
        auStack_5f8 = ZEXT816(0);
        uStack_5e0 = 0;
        auStack_5d8 = ZEXT816(0);
        uStack_5c0 = 0x3fe0000000000000;
        uStack_5c8 = 0x3fe0000000000000;
        auStack_5a8 = ZEXT816(0);
        auStack_5b8 = ZEXT816(0);
        auStack_574 = ZEXT816(0);
        uStack_578 = 1;
        uStack_564 = 0;
        uStack_558 = 0;
        uStack_560 = 0x3ff0000000000000;
        uStack_552 = 0;
        uStack_550 = 0;
        uStack_538 = 0;
        uStack_540 = 0;
        uStack_530 = 0;
        auStack_500 = ZEXT816(0);
        auStack_4f0 = ZEXT816(0);
        uStack_544 = 0;
        uStack_548 = 0;
        auStack_598 = auRam001c7048;
        auStack_588 = auRam001c7058;
        uStack_508 = 0;
        auStack_518 = ZEXT816(0);
        auStack_528 = ZEXT816(0);
        uStack_4d4 = 0x1743cc;
        uStack_4d8 = 0x258d;
        uStack_4c0 = 0;
        auStack_4d0 = ZEXT816(0);
        auStack_4b8 = ZEXT816(0);
        uStack_498 = 0;
        uStack_4a0 = 0;
        uStack_4a8 = 0x3ff0000000000000;
        uStack_474 = 0;
        auStack_484 = ZEXT816(0);
        auStack_494 = ZEXT816(0);
        uStack_458 = 0;
        uStack_460 = 0;
        auStack_470 = ZEXT816(0);
        uStack_3e8 = 0;
        uStack_3f0 = 0;
        uStack_450 = 0xbff0000000000000;
        uStack_3fc = 0;
        auStack_40c = SUB1613(ZEXT816(0),0);
        uStack_3ff = 0;
        auStack_3e0 = ZEXT816(0);
        uStack_410 = 0;
        uStack_418 = 0;
        auStack_428 = ZEXT816(0);
        auStack_438 = ZEXT816(0);
        auStack_448 = ZEXT816(0);
        auStack_3d0._8_8_ = 0x3ff0000000000000;
        auStack_3d0._0_8_ = 0x3ff0000000000000;
        _auStack_3a0 = ZEXT816(0);
        _auStack_3b0 = ZEXT816(0);
        auStack_3c0 = ZEXT816(0);
        fStack_388 = 0.0;
        fStack_384 = 0.0;
        fStack_380 = 0.0;
        fStack_37c = 0.0;
        fStack_390 = 0.0;
        fStack_38c = 1.875;
        _auStack_370 = ZEXT816(0);
        fStack_378 = 0.0;
        fStack_374 = 1.875;
        uStack_358 = 0x3ff0000000000000;
        auStack_360 = (undefined1  [8])0x3ff0000000000000;
        fStack_340 = 0.0;
        fStack_33c = 0.0;
        _auStack_350 = ZEXT816(0);
        uStack_328 = 1;
        fStack_338 = 1.0;
        fStack_334 = 1.0;
        uStack_330 = 0x3f8000003f800000;
        uStack_2f4 = 0;
        uStack_304 = 0;
        dStack_300 = SUB168(ZEXT816(0),4);
        uStack_2f8 = 0;
        iStack_314 = 0;
        auStack_310 = SUB1612(ZEXT816(0),4);
        iStack_324 = 0;
        uStack_320 = 0;
        uStack_31c = 0;
        iStack_318 = 0;
        unnamed_function_8638(&uStack_678,puVar82);
        iVar115 = param2;
        do {
          if (*(char *)(iVar115 + 0x37a) != '\0') goto code_r0x80848e91;
          iVar115 = *(int *)(iVar115 + 0x430);
        } while (iVar115 != 0);
        uVar110 = 0;
code_r0x80848e91:
        auStack_484[0xe] = uVar110;
        unnamed_function_11223(auStack_7f0,&uStack_800,1000000000.0,dVar88);
        uVar121 = 0;
        if (uVar81 == 0) {
          iVar115 = *(int *)(param2 + 0x3ec);
          fVar168 = (float)(int)*(char *)(param2 + 0x3b3);
          fStack_d9c = *(float *)(param2 + 0x3ac);
          if (-1 < (int)fVar168) {
            fStack_d9c = fVar168;
          }
          puStack_da0 = *(uint **)(param2 + 0x3a8);
          if (-1 < (int)fVar168) {
            puStack_da0 = (uint *)(param2 + 0x3a8);
          }
          adStack_1420[0xca] = (double)CONCAT44(fStack_d9c,puStack_da0);
          unnamed_function_7598(auStack_d00,adStack_1420 + 0xca);
          if (auStack_d00._4_4_ == 0) {
code_r0x80848f63:
            uVar76 = uVar121;
            if ((uint *)auStack_d00._0_4_ == (uint *)0x0) goto code_r0x80848f82;
          }
          else {
            iVar75 = 0;
            puVar116 = (uint *)auStack_d00._0_4_;
            do {
              if (iVar115 <= iVar75) goto code_r0x80848f63;
              iVar79 = 2;
              if (*puVar116 < 0x10000) {
                iVar79 = 1;
              }
              iVar75 = iVar79 + iVar75;
              puVar116 = puVar116 + 1;
              uVar121 = uVar121 + 1;
              uVar76 = auStack_d00._4_4_;
            } while (auStack_d00._4_4_ != uVar121);
          }
          auStack_d00._4_4_ = 0;
          unnamed_function_14769(auStack_d00._0_4_);
          uVar121 = uVar76;
        }
code_r0x80848f82:
        if (uStack_320 == 0) {
          fVar168 = uStack_800._4_4_;
          if (-1 < uStack_7f8._3_1_) {
            fVar168 = (float)(int)uStack_7f8._3_1_;
          }
          if (fVar168 != 0.0) goto code_r0x80848fa5;
        }
        else {
code_r0x80848fa5:
          if (uVar81 == 0) {
            if ((int)uStack_7f8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&puStack_da0,(uint *)uStack_800,uStack_800._4_4_);
            }
            else {
              fStack_d98 = uStack_7f8;
              puStack_da0 = (uint *)uStack_800;
              fStack_d9c = uStack_800._4_4_;
            }
          }
          else {
            fStack_d98 = 0.0;
            puStack_da0 = (uint *)0x0;
            fStack_d9c = 0.0;
          }
          unnamed_function_11215(auStack_d00,puVar82,&puStack_da0);
          if ((int)fStack_d98 < 0) {
            unnamed_function_14769(puStack_da0);
          }
          uVar76 = auStack_d00._4_4_;
          if (uVar121 <= (uint)auStack_d00._4_4_) {
            uVar76 = uVar121;
          }
          auVar142._0_8_ = unnamed_function_11222(puVar82,auStack_d00,0,uVar76);
          if (auStack_d00._0_4_ != 0) {
            auStack_d00._4_4_ = 0;
            unnamed_function_14769(auStack_d00._0_4_);
          }
        }
        if (iStack_314 != 0) {
          dVar93 = *(double *)(iStack_318 + 0x10);
        }
        dVar89 = dVar52 + -1.0;
        bVar2 = dVar89 < auVar142._0_8_ - *(double *)(param2 + 0x3f0);
        dVar90 = (auVar142._0_8_ - dVar52) + 1.0;
        if (!bVar2) {
          dVar90 = *(double *)(param2 + 0x3f0);
        }
        dVar125 = auVar142._0_8_;
        if (auVar142._0_8_ >= dVar90) {
          dVar125 = dVar90;
        }
        if (auVar142._0_8_ < dVar90 || bVar2) {
          *(double *)(param2 + 0x3f0) = dVar125;
        }
        if (0.0 < dVar125) {
          dVar90 = 0.0;
          if (uVar81 == 0) {
            dVar90 = dVar93;
          }
          if (dVar90 - dVar125 < dVar89) {
            dVar125 = (dVar90 - dVar52) + 1.0;
            if (dVar125 <= 0.0) {
              dVar125 = 0.0;
            }
            *(double *)(param2 + 0x3f0) = dVar125;
          }
        }
        if (iStack_314 != 0) {
          auVar142._8_8_ = *(double *)(iStack_318 + 0x10);
        }
        dVar93 = (dVar52 - auVar142._8_8_) * 0.5;
        if (dVar52 <= auVar142._8_8_) {
          dVar93 = 0.0;
        }
        if (iVar50 != 1) {
          dVar93 = 0.0;
        }
        if (0.0 < dVar93) {
          dVar125 = -dVar93;
          *(double *)(param2 + 0x3f0) = dVar125;
        }
        dVar93 = FLOOR((dVar51 - dVar88) * 0.5 + 0.5);
        if (uStack_320 != 0) {
          dVar125 = dVar124 - dVar125;
          auVar142._8_8_ = dVar123 + dVar93;
          uVar121 = uStack_320 * 0x18 - 0x18;
          uVar76 = uVar121 / 0x18 + 1 & 3;
          iVar115 = iStack_324;
          if (uVar76 != 0) {
            iVar50 = uVar76 * 0x18;
            do {
              auVar106 = *(undefined1 (*) [16])(iVar115 + 8);
              auVar129._0_8_ = auVar106._0_8_ + dVar125;
              auVar129._8_8_ = auVar106._8_8_ + auVar142._8_8_;
              *(undefined1 (*) [16])(iVar115 + 8) = auVar129;
              iVar115 = iVar115 + 0x18;
              iVar50 = iVar50 + -0x18;
            } while (iVar50 != 0);
          }
          if (0x47 < uVar121) {
            do {
              auVar106 = *(undefined1 (*) [16])(iVar115 + 8);
              auVar130._0_8_ = auVar106._0_8_ + dVar125;
              auVar130._8_8_ = auVar106._8_8_ + auVar142._8_8_;
              *(undefined1 (*) [16])(iVar115 + 8) = auVar130;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x20);
              auVar131._0_8_ = auVar106._0_8_ + dVar125;
              auVar131._8_8_ = auVar106._8_8_ + auVar142._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x20) = auVar131;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x38);
              auVar132._0_8_ = auVar106._0_8_ + dVar125;
              auVar132._8_8_ = auVar106._8_8_ + auVar142._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x38) = auVar132;
              auVar106 = *(undefined1 (*) [16])(iVar115 + 0x50);
              auVar133._0_8_ = auVar106._0_8_ + dVar125;
              auVar133._8_8_ = auVar106._8_8_ + auVar142._8_8_;
              *(undefined1 (*) [16])(iVar115 + 0x50) = auVar133;
              iVar115 = iVar115 + 0x60;
            } while (iVar115 != uStack_320 * 0x18 + iStack_324);
          }
        }
        uStack_ca8 = 0;
        uStack_cb0 = 0;
        _auStack_d00 = ZEXT816(0);
        uStack_cf0 = 0;
        auStack_ce8 = ZEXT816(0);
        auStack_cd8 = ZEXT816(0);
        auStack_cc8 = SUB1615(ZEXT816(0),0);
        uStack_cb9 = 0;
        uStack_cb8 = 0;
        uStack_ca0 = 0;
        auStack_c98 = ZEXT816(0);
        uStack_c88 = 0;
        auStack_c80 = ZEXT816(0);
        uStack_c68 = 0x3ff0000000000000;
        uStack_c50 = 0x3ff0000000000000;
        auStack_c60._8_8_ = 0x3f8000003f800000;
        auStack_c60._0_8_ = 0x3f8000003f800000;
        uStack_c70 = 1;
        uStack_c28 = 0;
        auStack_c48 = ZEXT816(0);
        auStack_c38 = ZEXT816(0);
        auStack_c10._8_8_ = 0x3fe0000000000000;
        auStack_c10._0_8_ = 0x3fe0000000000000;
        auStack_c20._8_8_ = 0x3ff0000000000000;
        auStack_c20._0_8_ = 0x3ff0000000000000;
        uStack_bf8 = 0;
        uStack_bfc = 0;
        uStack_c00 = 0;
        auStack_bf4 = ZEXT816(0);
        uStack_bdc = 0;
        uStack_be4 = 0;
        uStack_bd8 = 0x4066800000000000;
        auStack_bd0 = ZEXT816(0);
        auStack_bc0 = ZEXT816(0);
        uStack_ba0 = 0;
        auStack_bb0 = ZEXT816(0);
        uStack_b94 = 0;
        appauStack_b90[0] = (undefined1 (**) [16])0x0;
        uStack_b7d = 10;
        appauStack_b90[1] = (undefined1 (**) [16])0x0;
        uStack_b98 = 0xf;
        uStack_b80 = uRam0013c8cc;
        uStack_b88 = uRam0013c8c4;
        uStack_b7c = 0;
        ppauStack_b78 = (undefined1 (**) [16])0x0;
        uStack_b7e = 0;
        uStack_b74 = 0;
        uStack_b70 = 400;
        uStack_b60 = 0;
        uStack_b68 = 0x402e000000000000;
        uStack_b4c = 0;
        uStack_b44 = 0;
        auStack_b5c = ZEXT816(0);
        uStack_b30 = 0;
        uStack_b38 = 0;
        uStack_b40 = 0x4066800000000000;
        auStack_b2c = ZEXT816(0);
        _auStack_b1c = ZEXT816(0);
        uStack_af8 = 0;
        auStack_b08 = ZEXT816(0);
        uStack_af0 = 0;
        auStack_ae8 = ZEXT816(0);
        uStack_ad0 = 0x3fe0000000000000;
        uStack_ad8 = 0x3fe0000000000000;
        auStack_ab8 = ZEXT816(0);
        auStack_ac8 = ZEXT816(0);
        auStack_a84 = ZEXT816(0);
        uStack_a88 = 1;
        uStack_a74 = 0;
        uStack_a68 = 0;
        uStack_a70 = 0x3ff0000000000000;
        uStack_a62 = 0;
        uStack_a60 = 0;
        uStack_a48 = 0;
        uStack_a50 = 0;
        uStack_a40 = 0;
        auStack_a10 = ZEXT816(0);
        auStack_a00 = ZEXT816(0);
        uStack_a54 = 0;
        uStack_a58 = 0;
        auStack_aa8 = auRam001c7048;
        auStack_a98 = auRam001c7058;
        uStack_a18 = 0;
        auStack_a28 = ZEXT816(0);
        auStack_a38 = ZEXT816(0);
        uStack_9e4 = 0x1743cc;
        uStack_9e8 = 0x258d;
        uStack_9d0 = 0;
        auStack_9e0 = ZEXT816(0);
        auStack_9c8 = ZEXT816(0);
        uStack_9a8 = 0;
        uStack_9b0 = 0;
        uStack_9b8 = 0x3ff0000000000000;
        uStack_984 = 0;
        auStack_994 = ZEXT816(0);
        auStack_9a4 = ZEXT816(0);
        uStack_968 = 0;
        uStack_970 = 0;
        auStack_980 = ZEXT816(0);
        uStack_8f8 = 0;
        uStack_900 = 0;
        uStack_960 = 0xbff0000000000000;
        uStack_90c = 0;
        auStack_91c = SUB1613(ZEXT816(0),0);
        uStack_90f = 0;
        auStack_8f0 = ZEXT816(0);
        uStack_920 = 0;
        uStack_928 = 0;
        auStack_938 = ZEXT816(0);
        auStack_948 = ZEXT816(0);
        auStack_958 = ZEXT816(0);
        auStack_8d0 = ZEXT816(0);
        uStack_8d8 = 0x3ff0000000000000;
        uStack_8e0 = 0x3ff0000000000000;
        auStack_898 = ZEXT816(0);
        uStack_8a0 = 0x3ff0000000000000;
        auStack_880 = ZEXT816(0);
        uStack_888 = 0x3ff0000000000000;
        uStack_868 = 0x3ff0000000000000;
        uStack_870 = 0x3ff0000000000000;
        uStack_850 = 0;
        auStack_860 = ZEXT816(0);
        uStack_838 = 1;
        auStack_848._8_8_ = 0x3f8000003f800000;
        auStack_848._0_8_ = 0x3f8000003f800000;
        uStack_804 = 0;
        auStack_814 = ZEXT816(0);
        auStack_824 = ZEXT816(0);
        auStack_834 = ZEXT816(0);
        auStack_8b0 = *(undefined1 (*) [16])(param2 + 0x450);
        auStack_8c0 = ZEXT816(0);
        auStack_d10 = *(undefined1 (*) [16])(param1 + 0x2a);
        auStack_d20 = *(undefined1 (*) [16])(param1 + 0x26);
        auStack_d30 = *(undefined1 (*) [16])(param1 + 0x22);
        puStack_d60 = (uint *)0x0;
        iStack_d5c = 0x3ff00000;
        uStack_d58 = 0;
        uStack_d50 = 0;
        uStack_d48 = 0x3ff0000000000000;
        unnamed_function_10535(&puStack_da0,auStack_d30,&puStack_d60);
        auVar15._4_4_ = fStack_d7c;
        auVar15._0_4_ = puStack_d80;
        auVar15._8_4_ = fStack_d78;
        auVar15._12_4_ = fStack_d74;
        *(undefined1 (*) [16])(param1 + 0x2a) = auVar15;
        auVar11._4_4_ = fStack_d8c;
        auVar11._0_4_ = puStack_d90;
        auVar11._8_4_ = fStack_d88;
        auVar11._12_4_ = fStack_d84;
        *(undefined1 (*) [16])(param1 + 0x26) = auVar11;
        auVar7._4_4_ = fStack_d9c;
        auVar7._0_4_ = puStack_da0;
        auVar7._8_4_ = fStack_d98;
        auVar7._12_4_ = fStack_d94;
        *(undefined1 (*) [16])(param1 + 0x22) = auVar7;
        auStack_8c0 = ZEXT816(0);
        auStack_8b0._8_8_ = dVar51;
        auStack_8b0._0_8_ = dVar52;
        unnamed_function_8631(param1,auStack_d00);
        *(undefined1 (*) [16])(param1 + 0x2a) = auStack_d10;
        *(undefined1 (*) [16])(param1 + 0x26) = auStack_d20;
        *(undefined1 (*) [16])(param1 + 0x22) = auStack_d30;
        if (bVar3) {
          if (uVar81 == 0 && *(int *)(param2 + 1000) != *(int *)(param2 + 0x3ec)) {
            unnamed_function_11215(&iStack_dbc,puVar82,&uStack_800);
            iVar50 = *(int *)(param2 + 1000);
            iVar115 = *(int *)(param2 + 0x3ec);
            fVar168 = 0.0;
            iVar75 = (int)*(char *)(param2 + 0x3b3);
            iStack_d5c = *(int *)(param2 + 0x3ac);
            if (-1 < iVar75) {
              iStack_d5c = iVar75;
            }
            puStack_d60 = *(uint **)(param2 + 0x3a8);
            if (-1 < iVar75) {
              puStack_d60 = (uint *)(param2 + 0x3a8);
            }
            adStack_1420[0xc9] = (double)CONCAT44(iStack_d5c,puStack_d60);
            unnamed_function_7598(&puStack_da0,adStack_1420 + 0xc9);
            if (fStack_d9c == 0.0) {
code_r0x80849bde:
              fVar169 = fVar168;
              if (puStack_da0 != (uint *)0x0) goto code_r0x80849be4;
            }
            else {
              if (iVar50 <= iVar115) {
                iVar115 = iVar50;
              }
              iVar50 = 0;
              puVar116 = puStack_da0;
              do {
                if (iVar115 <= iVar50) goto code_r0x80849bde;
                iVar75 = 2;
                if (*puVar116 < 0x10000) {
                  iVar75 = 1;
                }
                iVar50 = iVar75 + iVar50;
                puVar116 = puVar116 + 1;
                fVar168 = (float)((int)fVar168 + 1);
                fVar169 = fStack_d9c;
              } while (fStack_d9c != fVar168);
code_r0x80849be4:
              fStack_d9c = 0.0;
              unnamed_function_14769(puStack_da0);
              fVar168 = fVar169;
            }
            iVar50 = *(int *)(param2 + 0x3ec);
            iVar115 = *(int *)(param2 + 1000);
            fVar169 = 0.0;
            iVar75 = (int)*(char *)(param2 + 0x3b3);
            iStack_d5c = *(int *)(param2 + 0x3ac);
            if (-1 < iVar75) {
              iStack_d5c = iVar75;
            }
            puStack_d60 = *(uint **)(param2 + 0x3a8);
            if (-1 < iVar75) {
              puStack_d60 = (uint *)(param2 + 0x3a8);
            }
            adStack_1420[200] = (double)CONCAT44(iStack_d5c,puStack_d60);
            unnamed_function_7598(&puStack_da0,adStack_1420 + 200);
            if (fStack_d9c == 0.0) {
code_r0x80849cb4:
              fVar170 = fVar169;
              if (puStack_da0 != (uint *)0x0) goto code_r0x80849cba;
            }
            else {
              if (iVar115 <= iVar50) {
                iVar115 = iVar50;
              }
              iVar50 = 0;
              puVar116 = puStack_da0;
              do {
                if (iVar115 <= iVar50) goto code_r0x80849cb4;
                iVar75 = 2;
                if (*puVar116 < 0x10000) {
                  iVar75 = 1;
                }
                iVar50 = iVar75 + iVar50;
                puVar116 = puVar116 + 1;
                fVar169 = (float)((int)fVar169 + 1);
                fVar170 = fStack_d9c;
              } while (fStack_d9c != fVar169);
code_r0x80849cba:
              fStack_d9c = 0.0;
              unnamed_function_14769(puStack_da0);
              fVar169 = fVar170;
            }
            auVar142._8_8_ = unnamed_function_11222(puVar82,&iStack_dbc,0,fVar168);
            dVar90 = unnamed_function_11222(puVar82,&iStack_dbc,0,fVar169);
            fStack_d84 = (float)(dVar83 * 0.550000011920929);
            puStack_da0 = (uint *)(fStack_d84 * 0.2);
            fStack_d9c = fStack_d84 * 0.45;
            fStack_d98 = fStack_d84 * 0.85;
            fStack_d94 = fStack_d84 * 1.0;
            puStack_d60 = (uint *)0x0;
            iStack_d5c = 0;
            uStack_d58 = 0;
            dVar89 = dVar123 + dVar93 +
                     (dVar88 - (dStack_300 + (double)CONCAT44(uStack_2f4,uStack_2f8))) * 0.5;
            puStack_d90 = puStack_da0;
            fStack_d8c = fStack_d9c;
            fStack_d88 = fStack_d98;
            puStack_d80 = puStack_da0;
            fStack_d7c = fStack_d9c;
            fStack_d78 = fStack_d98;
            fStack_d74 = fStack_d84;
            puStack_d70 = puStack_da0;
            fStack_d6c = fStack_d9c;
            fStack_d68 = fStack_d98;
            fStack_d64 = fStack_d84;
            unnamed_function_8630
                      (param1,(dVar124 + auVar142._8_8_) - *(double *)(param2 + 0x3f0),dVar89,
                       (dVar124 + dVar90) - *(double *)(param2 + 0x3f0),
                       (double)CONCAT44(uStack_2f4,uStack_2f8) + dStack_300 + dVar89,0.0,0.0,10000.0
                       ,10000.0,0,&puStack_da0,&puStack_d60,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
            if (iStack_dbc != 0) {
              uStack_db8 = 0;
              unnamed_function_14769(iStack_dbc);
            }
          }
          unnamed_function_8639
                    (param1,auStack_7f0,puVar82,dVar83,dVar124,dVar123,dVar52,dVar51,0.0,0.0);
          if (*(int *)(param2 + 1000) == *(int *)(param2 + 0x3ec)) {
            auVar142._8_8_ = unnamed_function_10562();
            auVar142._8_8_ = unnamed_function_14700(auVar142._8_8_ - dRam001f1198,1000.0);
            if (auVar142._8_8_ < 500.0) {
              if ((*(char *)(param2 + 0x1a0) == '\x02') && (*(int *)(param2 + 0x1b8) != 0)) {
                pfVar78 = (float *)(*(int *)(param2 + 0x1b4) + 8);
              }
              else {
                pfVar78 = (float *)(param2 + 0x1a4);
              }
              fStack_d94 = (float)(dVar83 * (double)pfVar78[3]);
              fStack_d98 = pfVar78[2] * fStack_d94;
              fStack_d9c = pfVar78[1] * fStack_d94;
              puStack_da0 = (uint *)(*pfVar78 * fStack_d94);
              puStack_d60 = (uint *)0x0;
              iStack_d5c = 0;
              uStack_d58 = 0;
              auVar142._8_8_ =
                   SQRT(ABS(*(double *)(param1 + 0x22) * *(double *)(param1 + 0x28) -
                            *(double *)(param1 + 0x24) * *(double *)(param1 + 0x26)));
              auVar142._0_8_ =
                   FLOOR(((dVar124 + auVar142._0_8_) - *(double *)(param2 + 0x3f0)) * auVar142._8_8_
                         + 0.5) / auVar142._8_8_;
              dVar51 = dStack_300 + (double)CONCAT44(uStack_2f4,uStack_2f8);
              dVar93 = FLOOR((dVar123 + dVar93 + (dVar88 - dVar51) * 0.5) * auVar142._8_8_ + 0.5) /
                       auVar142._8_8_;
              puStack_d90 = puStack_da0;
              fStack_d8c = fStack_d9c;
              fStack_d88 = fStack_d98;
              fStack_d84 = fStack_d94;
              puStack_d80 = puStack_da0;
              fStack_d7c = fStack_d9c;
              fStack_d78 = fStack_d98;
              fStack_d74 = fStack_d94;
              puStack_d70 = puStack_da0;
              fStack_d6c = fStack_d9c;
              fStack_d68 = fStack_d98;
              fStack_d64 = fStack_d94;
              unnamed_function_8630
                        (param1,auVar142._0_8_,dVar93,auVar142._0_8_ + 1.0 / auVar142._8_8_,
                         dVar51 + dVar93,0.0,0.0,10000.0,10000.0,0,&puStack_da0,&puStack_d60,1.0,0.0
                         ,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
            }
          }
        }
        else {
          unnamed_function_8639
                    (param1,auStack_7f0,puVar82,dVar83,dVar124,dVar123,dVar52,dVar51,0.0,0.0);
        }
        iVar115 = param1[0x1a] + param1[0x1b] * 0x50;
        auVar106 = *(undefined1 (*) [16])(iVar115 + -0x10);
        auVar107 = *(undefined1 (*) [16])(iVar115 + -0x20);
        uVar94 = *(undefined8 *)(iVar115 + -0x28);
        param1[0x1b] = param1[0x1b] + -1;
        puStack_da0 = (uint *)uVar94;
        fStack_d9c = (float)((ulonglong)uVar94 >> 0x20);
        fStack_d98 = auVar107._0_4_;
        fStack_d94 = auVar107._4_4_;
        puStack_d90 = auVar107._8_4_;
        fStack_d8c = auVar107._12_4_;
        fStack_d88 = auVar106._0_4_;
        fStack_d84 = auVar106._4_4_;
        puStack_d80 = auVar106._8_4_;
        fStack_d7c = auVar106._12_4_;
        auVar106 = *(undefined1 (*) [16])(iVar115 + -0x50);
        auVar107 = f64x2_ne(*(undefined1 (*) [16])(param1 + 6),auVar106);
        auVar142 = *(undefined1 (*) [16])(iVar115 + -0x40);
        auVar98 = f64x2_ne(*(undefined1 (*) [16])(param1 + 10),auVar142);
        auVar61._0_4_ = auVar107._0_4_;
        auVar61[4] = auVar107[8];
        auVar61[5] = auVar107[9];
        auVar61[6] = auVar107[10];
        auVar61[7] = auVar107[0xb];
        auVar61[8] = auVar98[0];
        auVar61[9] = auVar98[1];
        auVar61[10] = auVar98[2];
        auVar61[0xb] = auVar98[3];
        auVar61[0xc] = auVar98[8];
        auVar61[0xd] = auVar98[9];
        auVar61[0xe] = auVar98[10];
        auVar61[0xf] = auVar98[0xb];
        if (auVar61 != (undefined1  [16])0x0) {
          uVar94 = *(undefined8 *)(iVar115 + -0x30);
          unnamed_function_8624(param1);
          *(undefined8 *)(param1 + 0xe) = uVar94;
          *(undefined1 (*) [16])(param1 + 10) = auVar142;
          *(undefined1 (*) [16])(param1 + 6) = auVar106;
        }
        *(ulonglong *)(param1 + 0x18) = CONCAT44(fStack_d7c,puStack_d80);
        auVar12._4_4_ = fStack_d8c;
        auVar12._0_4_ = puStack_d90;
        auVar12._8_4_ = fStack_d88;
        auVar12._12_4_ = fStack_d84;
        *(undefined1 (*) [16])(param1 + 0x14) = auVar12;
        auVar8._4_4_ = fStack_d9c;
        auVar8._0_4_ = puStack_da0;
        auVar8._8_4_ = fStack_d98;
        auVar8._12_4_ = fStack_d94;
        *(undefined1 (*) [16])(param1 + 0x10) = auVar8;
        unnamed_function_10540(auStack_d00);
        unnamed_function_10540(auStack_7f0);
        if (puVar82[0x1c] != 0) {
          puVar82[0x1d] = 0;
          unnamed_function_14769(puVar82[0x1c]);
        }
        if (puVar82[0xf] != 0) {
          puVar82[0x10] = 0;
          unnamed_function_14769(puVar82[0xf]);
        }
        if (*(char *)((int)puVar82 + 0x17) < '\0') {
          unnamed_function_14769(puVar82[3]);
        }
        if (*(char *)((int)puVar82 + 0xb) < '\0') {
          unnamed_function_14769(*puVar82);
        }
        if ((int)uStack_7f8 < 0) {
          unnamed_function_14769((uint *)uStack_800);
        }
      }
    }
    else {
      iVar115 = *(int *)(param2 + 0x3ac);
      if (-1 < *(char *)(param2 + 0x3b3)) {
        iVar115 = (int)*(char *)(param2 + 0x3b3);
      }
      if (iVar115 != 0) {
        dVar93 = *(double *)(param2 + 0x370);
        auVar142._0_8_ = *(double *)(param2 + 0x368);
        unnamed_function_11223
                  (param2,param2 + 0x3a8,*(double *)(param2 + 0x450) - dVar93,
                   *(double *)(param2 + 0x458) - auVar142._0_8_);
        unnamed_function_8639
                  (param1,param2,param2 + 0x178,dVar83,dVar93,auVar142._0_8_,
                   *(double *)(param2 + 0x450) - dVar93,*(double *)(param2 + 0x458) - auVar142._0_8_
                   ,dVar93,auVar142._0_8_);
        if ((*(char *)(param2 + 0x378) != '\0') || (*(char *)(param2 + 0x379) == '\x01')) {
          if (*(char *)(param2 + 0x1a0) == '\x01') {
            fVar168 = *(float *)(param2 + 0x1b0);
            fStack_28c = *(float *)(param2 + 0x1a8);
            fStack_290 = *(float *)(param2 + 0x1a4);
            fStack_288 = *(float *)(param2 + 0x1ac);
          }
          else if (*(int *)(param2 + 0x1b8) == 0) {
            fStack_28c = 1.0;
            fStack_290 = 1.0;
            fVar168 = 1.0;
            fStack_288 = 1.0;
          }
          else {
            iVar115 = *(int *)(param2 + 0x1b4);
            fVar168 = *(float *)(iVar115 + 0x14);
            fStack_28c = *(float *)(iVar115 + 0xc);
            fStack_290 = *(float *)(iVar115 + 8);
            fStack_288 = *(float *)(iVar115 + 0x10);
          }
          fStack_284 = (float)(dVar83 * (double)fVar168);
          fStack_288 = fStack_288 * fStack_284;
          uStack_258._0_4_ = fStack_288;
          uStack_258._4_4_ = fStack_284;
          fStack_28c = fStack_28c * fStack_284;
          auStack_25c = (undefined1  [4])fStack_28c;
          fStack_290 = fStack_290 * fStack_284;
          auStack_260 = (undefined1  [4])fStack_290;
          uStack_268._0_4_ = fStack_288;
          uStack_268._4_4_ = fStack_284;
          auStack_270._4_4_ = fStack_28c;
          auStack_270._0_4_ = fStack_290;
          uStack_278._0_4_ = fStack_288;
          uStack_278._4_4_ = fStack_284;
          auStack_280._4_4_ = fStack_28c;
          auStack_280._0_4_ = fStack_290;
          if (*(int *)(param2 + 0x4dc) != 0) {
            auVar142._8_8_ = FLOOR(*(double *)(param2 + 0x198) / 14.0 + 0.5);
            if (auVar142._8_8_ <= 1.0) {
              auVar142._8_8_ = 1.0;
            }
            dVar123 = SQRT(ABS(*(double *)(param1 + 0x22) * *(double *)(param1 + 0x28) -
                               *(double *)(param1 + 0x24) * *(double *)(param1 + 0x26)));
            dVar51 = dVar123;
            if (dVar123 <= 1e-06) {
              dVar51 = 1e-06;
            }
            iVar115 = *(int *)(param2 + 0x4dc) << 5;
            pdVar77 = *(double **)(param2 + 0x4d8);
            do {
              if (0.0 < pdVar77[2]) {
                dVar124 = dVar93 + *pdVar77;
                dVar52 = pdVar77[2] + dVar124;
                if (*(char *)(param2 + 0x378) == '\x01') {
                  _auStack_2a0 = ZEXT816(0);
                  dVar88 = FLOOR((*(double *)(param2 + 0x4f8) * 0.35 + auVar142._0_8_ + pdVar77[1])
                                 * dVar123 + 0.5) / dVar123;
                  unnamed_function_8630
                            (param1,dVar124,dVar88,dVar52,auVar142._8_8_ / dVar51 + dVar88,0.0,0.0,
                             10000.0,10000.0,0,&fStack_290,auStack_2a0,1.0,0.0,0.0,0.0,0.0,0.0,0.0,
                             0.0,0.0);
                }
                if (*(char *)(param2 + 0x379) == '\x01') {
                  _auStack_2a0 = ZEXT816(0);
                  dVar88 = FLOOR((auVar142._0_8_ + pdVar77[1] + *(double *)(param2 + 0x4f0) * -0.3)
                                 * dVar123 + 0.5) / dVar123;
                  unnamed_function_8630
                            (param1,dVar124,dVar88,dVar52,auVar142._8_8_ / dVar51 + dVar88,0.0,0.0,
                             10000.0,10000.0,0,&fStack_290,auStack_2a0,1.0,0.0,0.0,0.0,0.0,0.0,0.0,
                             0.0,0.0);
                }
              }
              pdVar77 = pdVar77 + 4;
              iVar115 = iVar115 + -0x20;
            } while (iVar115 != 0);
          }
        }
      }
    }
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_180;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_190;
    *pauVar43 = auStack_1a0;
  }
  else if (cVar1 == '\x06') {
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_1b0;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_1c0;
    *pauVar43 = auStack_1d0;
    uStack_320 = 0;
    uStack_31c = 0;
    iStack_318 = 0;
    iStack_314 = 0;
    if (*(char *)(param2 + 0x1a0) == '\x01') {
      fStack_338 = *(float *)(param2 + 0x1ac);
      fStack_33c = *(float *)(param2 + 0x1a8);
      fStack_340 = *(float *)(param2 + 0x1a4);
      dVar93 = dVar83 * (double)*(float *)(param2 + 0x1b0);
    }
    else {
      fStack_338 = 0.93;
      fStack_33c = 0.77;
      fStack_340 = 0.22;
      dVar93 = dVar83;
    }
    uStack_330 = auRam001c70d0._0_8_;
    uStack_328 = auRam001c70d0._8_2_;
    uStack_326 = auRam001c70d0._10_2_;
    iStack_324 = auRam001c70d0._12_4_;
    if ((*(byte *)(param2 + 0x2ac) & 0x10) == 0) {
      auStack_370._0_4_ = (undefined4)dVar83;
      auStack_370._4_4_ = auStack_370._0_4_;
      uStack_368._0_4_ = auStack_370._0_4_;
      uStack_368._4_4_ = auStack_370._0_4_;
      fStack_390 = (float)auStack_370._0_4_ * 0.4627451;
      uStack_398._0_4_ = fStack_390;
      uStack_398._4_4_ = auStack_370._0_4_;
      auStack_3a0._4_4_ = fStack_390;
      auStack_3a0._0_4_ = fStack_390;
      uStack_3a8._0_4_ = fStack_390;
      uStack_3a8._4_4_ = auStack_370._0_4_;
      auStack_3b0._4_4_ = fStack_390;
      auStack_3b0._0_4_ = fStack_390;
      fStack_38c = fStack_390;
      fStack_388 = fStack_390;
      fStack_384 = (float)auStack_370._0_4_;
      fStack_380 = fStack_390;
      fStack_37c = fStack_390;
      fStack_378 = fStack_390;
      fStack_374 = (float)auStack_370._0_4_;
      _auStack_360 = _auStack_370;
      _auStack_350 = _auStack_370;
      fStack_340 = (float)auStack_370._0_4_;
      fStack_33c = (float)auStack_370._0_4_;
      fStack_338 = (float)auStack_370._0_4_;
      fStack_334 = (float)auStack_370._0_4_;
      unnamed_function_8630
                (param1,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,auVar142._0_8_,auVar142._8_8_,
                 &uStack_330,auStack_370,&uStack_320,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
      unnamed_function_8630
                (param1,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,auVar142._0_8_,auVar142._8_8_,
                 &uStack_330,auStack_3b0,&uStack_320,1.0,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
    }
    else {
      fStack_334 = (float)dVar93;
      fStack_338 = fStack_338 * fStack_334;
      fStack_33c = fStack_33c * fStack_334;
      fStack_340 = fStack_340 * fStack_334;
      uStack_348._0_4_ = fStack_338;
      uStack_348._4_4_ = fStack_334;
      auStack_350._4_4_ = fStack_33c;
      auStack_350._0_4_ = fStack_340;
      uStack_358._0_4_ = fStack_338;
      uStack_358._4_4_ = fStack_334;
      auStack_360._4_4_ = fStack_33c;
      auStack_360._0_4_ = fStack_340;
      uStack_368._0_4_ = fStack_338;
      uStack_368._4_4_ = fStack_334;
      auStack_370._4_4_ = fStack_33c;
      auStack_370._0_4_ = fStack_340;
      unnamed_function_8630
                (param1,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,auVar142._0_8_,auVar142._8_8_,
                 &uStack_330,auStack_370,&uStack_320,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
      auStack_3b0._0_4_ = (undefined4)dVar83;
      auStack_3b0._4_4_ = auStack_3b0._0_4_;
      uStack_3a8._0_4_ = auStack_3b0._0_4_;
      uStack_3a8._4_4_ = auStack_3b0._0_4_;
      auStack_3c0 = *(undefined1 (*) [16])(param1 + 0x2a);
      auStack_3d0 = *(undefined1 (*) [16])(param1 + 0x26);
      auStack_3e0 = *(undefined1 (*) [16])(param1 + 0x22);
      uStack_2e0 = 0x3ff0000000000000;
      auStack_2d8 = ZEXT816(0);
      uStack_2c8 = 0x3ff0000000000000;
      uStack_2b8 = auVar142._8_8_ * 0.52;
      auStack_2c0 = (undefined1  [8])(auVar142._0_8_ * 0.22);
      dVar123 = auVar142._8_8_ * 0.72;
      dVar51 = dVar123 - auVar142._8_8_ * 0.52;
      dVar124 = auVar142._0_8_ * 0.42;
      dVar52 = dVar124 - auVar142._0_8_ * 0.22;
      _auStack_3a0 = _auStack_3b0;
      fStack_390 = (float)auStack_3b0._0_4_;
      fStack_38c = (float)auStack_3b0._0_4_;
      fStack_388 = (float)auStack_3b0._0_4_;
      fStack_384 = (float)auStack_3b0._0_4_;
      fStack_380 = (float)auStack_3b0._0_4_;
      fStack_37c = (float)auStack_3b0._0_4_;
      fStack_378 = (float)auStack_3b0._0_4_;
      fStack_374 = (float)auStack_3b0._0_4_;
      dVar93 = unnamed_function_14693(dVar51,dVar52);
      unnamed_function_10535(&fStack_2b0,auStack_3e0,&uStack_2e0);
      unnamed_function_10537(auStack_310,(dVar93 * 180.0) / 3.141592653589793);
      unnamed_function_10535(auStack_280,&fStack_2b0,auStack_310);
      *(undefined1 (*) [16])(param1 + 0x2a) = _auStack_260;
      *(undefined1 (*) [16])(param1 + 0x26) = _auStack_270;
      *(undefined1 (*) [16])(param1 + 0x22) = _auStack_280;
      _auStack_280 = auRam001c70e0;
      dVar93 = SQRT(dVar52 * dVar52 + dVar51 * dVar51);
      unnamed_function_8630
                (param1,-0.8,-0.9,dVar93 + 0.8,0.9,-0.8,-0.9,dVar93 + 1.6,1.8,auStack_280,
                 auStack_3b0,&uStack_320,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
      uStack_2e0 = 0x3ff0000000000000;
      auStack_2d8 = ZEXT816(0);
      uStack_2b8 = dVar123;
      auStack_2c0 = (undefined1  [8])dVar124;
      uStack_2c8 = 0x3ff0000000000000;
      dVar123 = auVar142._8_8_ * 0.3 - dVar123;
      dVar124 = auVar142._0_8_ * 0.78 - dVar124;
      dVar93 = unnamed_function_14693(dVar123,dVar124);
      unnamed_function_10535(&fStack_2b0,auStack_3e0,&uStack_2e0);
      unnamed_function_10537(auStack_310,(dVar93 * 180.0) / 3.141592653589793);
      unnamed_function_10535(auStack_280,&fStack_2b0,auStack_310);
      *(undefined1 (*) [16])(param1 + 0x2a) = _auStack_260;
      *(undefined1 (*) [16])(param1 + 0x26) = _auStack_270;
      *(undefined1 (*) [16])(param1 + 0x22) = _auStack_280;
      _auStack_280 = auRam001c70e0;
      dVar93 = SQRT(dVar124 * dVar124 + dVar123 * dVar123);
      unnamed_function_8630
                (param1,-0.8,-0.9,dVar93 + 0.8,0.9,-0.8,-0.9,dVar93 + 1.6,1.8,auStack_280,
                 auStack_3b0,&uStack_320,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
      *(undefined1 (*) [16])(param1 + 0x2a) = auStack_3c0;
      *(undefined1 (*) [16])(param1 + 0x26) = auStack_3d0;
      *(undefined1 (*) [16])(param1 + 0x22) = auStack_3e0;
    }
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_180;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_190;
    *pauVar43 = auStack_1a0;
  }
  else if (cVar1 == '\a') {
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_1b0;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_1c0;
    *pauVar43 = auStack_1d0;
    iVar115 = *(int *)(param2 + 0x360);
    if (-1 < *(char *)(param2 + 0x367)) {
      iVar115 = (int)*(char *)(param2 + 0x367);
    }
    if (iVar115 == 0) {
      iVar50 = *(int *)(param2 + 0x408);
      if (iVar50 != 0) {
        fVar169 = (float)*(double *)(param2 + 0x410);
        fVar170 = (float)*(double *)(param2 + 0x418);
        fVar168 = (float)*(double *)(param2 + 0x428);
        fVar108 = (float)*(double *)(param2 + 0x420);
code_r0x8084c17e:
        if (((char)param1[4] != '\x01') || (iVar50 != param1[3])) {
          if ((param1[1] != 0) && ((char)param1[4] != '\0')) {
            unnamed_function_8624(param1);
          }
          *(undefined1 *)(param1 + 4) = 1;
          param1[3] = iVar50;
        }
        fStack_284 = (float)(dVar83 * (double)*(float *)(param2 + 0x4c4));
        fStack_288 = *(float *)(param2 + 0x4c0) * fStack_284;
        uStack_258._0_4_ = fStack_288;
        uStack_258._4_4_ = fStack_284;
        fStack_28c = *(float *)(param2 + 0x4bc) * fStack_284;
        auStack_25c = (undefined1  [4])fStack_28c;
        fStack_290 = *(float *)(param2 + 0x4b8) * fStack_284;
        auStack_260 = (undefined1  [4])fStack_290;
        uStack_268._0_4_ = fStack_288;
        uStack_268._4_4_ = fStack_284;
        auStack_270._4_4_ = fStack_28c;
        auStack_270._0_4_ = fStack_290;
        uStack_278._0_4_ = fStack_288;
        uStack_278._4_4_ = fStack_284;
        auStack_280._4_4_ = fStack_28c;
        auStack_280._0_4_ = fStack_290;
        iVar115 = unnamed_function_8632(param2,dVar83,0.0,auVar142._8_8_,auVar142._8_8_,&fStack_290)
        ;
        _auStack_2a0 = ZEXT816(0);
        fVar109 = 1.0;
        if (*(char *)(param2 + 0x358) == '\0') {
          fVar109 = 0.0;
        }
        fVar114 = 1.0;
        if (iVar115 == 0) {
          fVar114 = 0.0;
        }
        unnamed_function_8630
                  (param1,0.0,0.0,auVar142._0_8_,auVar142._8_8_,0.0,0.0,auVar142._0_8_,
                   auVar142._8_8_,0,&fStack_290,auStack_2a0,0.0,fVar109,fVar114,0.0,0.0,fVar169,
                   fVar170,fVar108,fVar168);
      }
    }
    else {
      if (cRam001f0f68 == '\0') {
        auRam001f0f54 = ZEXT816(0);
        uRam001f0f64 = 0x3f800000;
        unnamed_function_14685(0x258a);
        cRam001f0f68 = '\x01';
      }
      iVar115 = unnamed_function_169(0x1f0f54,param2 + 0x35c);
      if (((iVar115 != 0) && (iVar50 = *(int *)(iVar115 + 0x14), iVar50 != 0)) &&
         (*(int *)(iVar115 + 0x28) != 0)) {
        fVar170 = 1.0;
        fVar108 = 1.0;
        goto code_r0x8084c17e;
      }
    }
    *(undefined1 (*) [16])(param1 + 0x2a) = auStack_180;
    *(undefined1 (*) [16])(param1 + 0x26) = auStack_190;
    *pauVar43 = auStack_1a0;
  }
  else if (cVar1 == '\b') {
    bVar3 = *(char *)(param2 + 0x1a0) != '\x01';
    iVar115 = 0x1a4;
    if (bVar3) {
      iVar115 = 0x158;
    }
    iVar115 = param2 + iVar115;
    fVar168 = (float)(dVar83 * (double)*(float *)(iVar115 + 0xc));
    uStack_258._0_4_ = *(float *)(iVar115 + 8) * fVar168;
    uStack_258._4_4_ = fVar168;
    auStack_25c = (undefined1  [4])(*(float *)(iVar115 + 4) * fVar168);
    iVar115 = 0x1a4;
    if (bVar3) {
      iVar115 = 0x158;
    }
    auStack_260 = (undefined1  [4])(*(float *)(param2 + iVar115) * fVar168);
    fStack_284 = (float)(dVar83 * (double)*(float *)(param2 + 0x164));
    fStack_288 = *(float *)(param2 + 0x160) * fStack_284;
    uStack_268._0_4_ = fStack_288;
    uStack_268._4_4_ = fStack_284;
    fStack_28c = *(float *)(param2 + 0x15c) * fStack_284;
    auStack_270._4_4_ = fStack_28c;
    fStack_290 = *(float *)(param2 + 0x158) * fStack_284;
    auStack_270._0_4_ = fStack_290;
    uStack_278._0_4_ = fStack_288;
    uStack_278._4_4_ = fStack_284;
    auStack_280._4_4_ = fStack_28c;
    auStack_280._0_4_ = fStack_290;
    uStack_298._0_4_ = fStack_288;
    uStack_298._4_4_ = fStack_284;
    auStack_2a0._4_4_ = fStack_28c;
    auStack_2a0._0_4_ = fStack_290;
    unnamed_function_8630
              (param1,0.0,0.0,*(double *)(param2 + 0x450),*(double *)(param2 + 0x458),0.0,0.0,
               *(double *)(param2 + 0x450),*(double *)(param2 + 0x458),0,auStack_2a0,auStack_260,6.0
               ,(float)*(double *)(param2 + 0x150),0.0,0.0,0.0,0.0,0.0,0.0,0.0);
  }
  dVar93 = *(double *)(param2 + 0x458);
  auVar142._0_8_ = *(double *)(param2 + 0x450);
  if (*(char *)(param2 + 0x39a) == '\0') {
    if (*(char *)(param2 + 0x39b) == '\0') {
      cVar1 = *(char *)(param2 + 0x10);
      if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
        iVar115 = *(int *)(param2 + 0x21c);
        if (-1 < *(char *)(param2 + 0x223)) {
          iVar115 = (int)*(char *)(param2 + 0x223);
        }
        if (iVar115 != 0) {
          if (*(int *)(param2 + 0x438) != 0) {
            iVar115 = *(int *)(param2 + 0x438) << 2;
            piVar48 = *(int **)(param2 + 0x434);
            do {
              if (*(char *)(*piVar48 + 0x90) != '\0') goto code_r0x8084d2dc;
              piVar48 = piVar48 + 1;
              iVar115 = iVar115 + -4;
            } while (iVar115 != 0);
          }
          piVar48 = (int *)unnamed_function_8569(param2 + 0x218);
          if ((*piVar48 == 0) && ((*(byte *)(piVar48 + 7) & 1) == 0)) goto code_r0x8084d2f0;
        }
      }
      else if ((cVar1 != '\x03') &&
              ((((cVar1 != '\x04' && (cVar1 != '\x05')) && (cVar1 != '\x06')) && (cVar1 == '\a'))))
      {
        iVar115 = *(int *)(param2 + 0x360);
        if (-1 < *(char *)(param2 + 0x367)) {
          iVar115 = (int)*(char *)(param2 + 0x367);
        }
        if (iVar115 != 0) {
          if (cRam001f0f80 == '\0') {
            auRam001f0f6c = ZEXT816(0);
            uRam001f0f7c = 0x3f800000;
            unnamed_function_14685(0x258b);
            cRam001f0f80 = '\x01';
          }
          iVar115 = unnamed_function_172(0x1f0f6c,param2 + 0x35c);
          if (iVar115 != 0) goto code_r0x8084d2f0;
        }
      }
    }
code_r0x8084d2dc:
    *(undefined8 *)(param2 + 0x3a0) = 0xbff0000000000000;
  }
  else {
code_r0x8084d2f0:
    dVar51 = unnamed_function_10562();
    auVar142._8_8_ = *(double *)(param2 + 0x3a0);
    if (auVar142._8_8_ < 0.0) {
      *(double *)(param2 + 0x3a0) = dVar51;
      auVar142._8_8_ = dVar51;
    }
    dVar123 = dVar93;
    if (auVar142._0_8_ <= dVar93) {
      dVar123 = auVar142._0_8_;
    }
    if ((14.0 <= dVar123) &&
       (auVar142._8_8_ = (dVar51 - auVar142._8_8_) + -180.0, 0.0 < auVar142._8_8_)) {
      dVar52 = unnamed_function_14708(dVar123 * 0.42);
      dVar123 = 36.0;
      if (dVar52 <= 36.0) {
        dVar123 = dVar52;
      }
      dVar124 = 12.0;
      if (12.0 <= dVar52) {
        dVar124 = dVar123;
      }
      if (6.0 <= dVar124) {
        auVar142._8_8_ = auVar142._8_8_ / 160.0;
        if (1.0 <= auVar142._8_8_) {
          auVar142._8_8_ = 1.0;
        }
        auVar142._8_8_ = dVar83 * auVar142._8_8_;
        if (0.001 < auVar142._8_8_) {
          _auStack_150 = *(undefined1 (*) [16])(param1 + 0x2a);
          auVar106 = *(undefined1 (*) [16])(param1 + 0x26);
          uStack_160._0_4_ = auVar106._0_4_;
          uStack_160._4_4_ = auVar106._4_4_;
          fStack_158 = auVar106._8_4_;
          fStack_154 = auVar106._12_4_;
          auVar106 = *pauVar43;
          uStack_170._0_4_ = auVar106._0_4_;
          uStack_170._4_4_ = auVar106._4_4_;
          fStack_168 = auVar106._8_4_;
          fStack_164 = auVar106._12_4_;
          uStack_90 = 1.0;
          _auStack_88 = ZEXT816(0);
          dStack_68 = dVar93 * 0.5;
          dStack_70 = auVar142._0_8_ * 0.5;
          uStack_78 = 0x3ff0000000000000;
          unnamed_function_10535(aauStack_60,&uStack_170,&uStack_90);
          dVar51 = dVar51 / 900.0;
          if (0.0 <= dVar51) {
            dVar93 = FLOOR(dVar51);
          }
          else {
            dVar93 = CEIL(dVar51);
          }
          unnamed_function_10537
                    (afStack_c0,
                     (double)((ulonglong)ABS(dVar51 - dVar93) |
                             (ulonglong)dVar51 & 0x8000000000000000) * 360.0);
          unnamed_function_10535(auStack_30,aauStack_60,afStack_c0);
          fStack_f0 = 0.0;
          fStack_ec = 1.875;
          fStack_e8 = 0.0;
          fStack_e4 = 0.0;
          uStack_e0 = 0;
          dStack_d0 = dVar124 * -0.5;
          uStack_d8 = 0x3ff0000000000000;
          dStack_c8 = dStack_d0;
          unnamed_function_10535(&puStack_130,auStack_30,&fStack_f0);
          auVar31._4_4_ = pauStack_10c;
          auVar31._0_4_ = puStack_110;
          auVar31._8_4_ = puStack_108;
          auVar31._12_4_ = puStack_104;
          *(undefined1 (*) [16])(param1 + 0x2a) = auVar31;
          auVar26._4_4_ = pauStack_11c;
          auVar26._0_4_ = puStack_120;
          auVar26._8_4_ = puStack_118;
          auVar26._12_4_ = puStack_114;
          *(undefined1 (*) [16])(param1 + 0x26) = auVar26;
          auVar21._4_4_ = pauStack_12c;
          auVar21._0_4_ = puStack_130;
          auVar21._8_4_ = puStack_128;
          auVar21._12_4_ = puStack_124;
          *pauVar43 = auVar21;
          fVar168 = (float)auVar142._8_8_;
          auStack_30._0_4_ = fVar168 * 0.22352941;
          auStack_30._4_4_ = fVar168 * 0.76862746;
          auStack_30._8_4_ = fVar168 * 0.93333334;
          auStack_30._12_4_ = fVar168 * 1.0;
          puStack_114 = (undefined8 *)(float)(auVar142._8_8_ * 0.25);
          puStack_130 = (undefined8 *)((float)puStack_114 * 0.22352941);
          pauStack_12c = (undefined1 (*) [16])((float)puStack_114 * 0.76862746);
          puStack_128 = (undefined8 *)((float)puStack_114 * 0.93333334);
          puStack_124 = (undefined8 *)((float)puStack_114 * 1.0);
          uStack_f8._0_4_ = puStack_128;
          uStack_f8._4_4_ = puStack_114;
          auStack_100._4_4_ = pauStack_12c;
          auStack_100._0_4_ = puStack_130;
          puStack_120 = puStack_130;
          pauStack_11c = pauStack_12c;
          puStack_118 = puStack_128;
          puStack_110 = puStack_130;
          pauStack_10c = pauStack_12c;
          puStack_108 = puStack_128;
          puStack_104 = puStack_114;
          dVar93 = unnamed_function_14708(dVar124 * 0.12);
          if (dVar93 <= 2.0) {
            dVar93 = 2.0;
          }
          unnamed_function_8630
                    (param1,0.0,0.0,dVar124,dVar124,0.0,0.0,dVar124,dVar124,0,&puStack_130,
                     auStack_30,6.0,(float)dVar93,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
          *(undefined1 (*) [16])(param1 + 0x2a) = _auStack_150;
          auVar18._8_4_ = fStack_158;
          auVar18._0_8_ = uStack_160;
          auVar18._12_4_ = fStack_154;
          *(undefined1 (*) [16])(param1 + 0x26) = auVar18;
          auVar17._8_4_ = fStack_168;
          auVar17._0_8_ = uStack_170;
          auVar17._12_4_ = fStack_164;
          *pauVar43 = auVar17;
        }
      }
    }
  }
  if (*(char *)(param2 + 0x37b) == '\x01') {
    unnamed_function_8624(param1);
    unnamed_function_8625(param1);
    import::g::bfs(1,0x303,1,0x303);
  }
  uStack_1d4 = 7;
  uStack_1d8 = 0x1358a3;
  uStack_218 = 0x7001358a3;
  pcVar49 = (char *)unnamed_function_7014(param2 + 0x2c0,&uStack_218);
  if (*pcVar49 != '\0') {
    uStack_1dc = 7;
    uStack_1e0 = 0x1358a3;
    uStack_220 = 0x7001358a3;
    param1_01 = unnamed_function_7014(param2 + 0x2c0,&uStack_220);
    uStack_1e4 = 5;
    uStack_1e8 = 0x137288;
    uStack_228 = 0x500137288;
    param2_00 = unnamed_function_7014(param1_01,&uStack_228);
    auStack_1f8 = ZEXT816(0);
    auStack_238 = ZEXT816(0);
    unnamed_function_11191(&puStack_130,param2_00,auStack_238);
    puStack_124 = (undefined8 *)(float)(dVar83 * (double)(float)puStack_124);
    puStack_128 = (undefined8 *)((float)puStack_128 * (float)puStack_124);
    uStack_f8._0_4_ = puStack_128;
    uStack_f8._4_4_ = puStack_124;
    pauStack_12c = (undefined1 (*) [16])((float)pauStack_12c * (float)puStack_124);
    auStack_100._4_4_ = pauStack_12c;
    puStack_130 = (undefined8 *)((float)puStack_130 * (float)puStack_124);
    auStack_100._0_4_ = puStack_130;
    dVar93 = *(double *)(param2 + 0x450);
    dVar83 = *(double *)(param2 + 0x458);
    uStack_200 = 0x144479;
    uStack_1fc = 5;
    uStack_170._0_4_ = (undefined1 (*) [16])0x0;
    uStack_170._4_4_ = 0.0;
    fStack_168 = 0.0;
    fStack_164 = 0.0;
    adStack_250[2] = 1.06106351970264e-313;
    puStack_120 = puStack_130;
    pauStack_11c = pauStack_12c;
    puStack_118 = puStack_128;
    puStack_114 = puStack_124;
    puStack_110 = puStack_130;
    pauStack_10c = pauStack_12c;
    puStack_108 = puStack_128;
    puStack_104 = puStack_124;
    pcVar49 = (char *)unnamed_function_7014(param1_01,adStack_250 + 2);
    uStack_204 = 6;
    uStack_208 = 0x145df5;
    auVar142._0_8_ = *(double *)(pcVar49 + 8);
    cVar1 = *pcVar49;
    adStack_250[1] = 1.27326342112759e-313;
    pcVar49 = (char *)unnamed_function_7014(param1_01,adStack_250 + 1);
    uStack_210 = 0x13a1d1;
    uStack_20c = 2;
    adStack_250[0] = 4.24462725123707e-314;
    fVar168 = (float)((auVar142._0_8_ * 3.141592653589793) / 180.0);
    if (1 < (byte)(cVar1 - 1U)) {
      fVar168 = 1.5707964;
    }
    fVar169 = (float)*(double *)(pcVar49 + 8);
    if (1 < (byte)(*pcVar49 - 1U)) {
      fVar169 = 24.0;
    }
    pcVar49 = (char *)unnamed_function_7014(param1_01,adStack_250);
    fVar170 = (float)*(double *)(pcVar49 + 8);
    if (1 < (byte)(*pcVar49 - 1U)) {
      fVar170 = 9.0;
    }
    unnamed_function_8630
              (param1,0.0,0.0,dVar93,dVar83,0.0,0.0,dVar93,dVar83,0,&puStack_130,&uStack_170,7.0,
               fVar168,fVar169,fVar170,0.0,0.0,0.0,0.0,0.0);
  }
  uVar81 = *(uint *)(param2 + 0x438);
  if (uVar81 != 0) {
    uVar121 = 0;
    uStack_170._4_4_ = 0.0;
    if (0x3fffffff < uVar81) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar115 = uVar81 << 2;
    uStack_170._0_4_ = (undefined1 (*) [16])export::_Znwm(iVar115);
    puVar82 = *(undefined4 **)(param2 + 0x434);
    fStack_168 = (float)uVar81;
    do {
      aauStack_60[0]._0_4_ = *puVar82;
      puVar38 = (undefined4 *)((int)(undefined1 (*) [16])uStack_170 + uVar121 * 4);
      auStack_30._0_4_ = puVar38;
      puStack_128 = &uStack_170;
      pauStack_12c = aauStack_60;
      puStack_130 = (undefined8 *)auStack_30;
      if ((float)uVar121 == fStack_168) {
        unnamed_function_350(&puStack_130);
        puVar38 = (undefined4 *)auStack_30._0_4_;
      }
      else {
        *puVar38 = *puVar82;
        puVar38 = puVar38 + 1;
      }
      param1_00 = (undefined4 *)(undefined1 (*) [16])uStack_170;
      uVar121 = (int)puVar38 - (int)(undefined1 (*) [16])uStack_170 >> 2;
      puVar82 = puVar82 + 1;
      iVar115 = iVar115 + -4;
      uStack_170._4_4_ = (float)uVar121;
    } while (iVar115 != 0);
    iVar115 = (int)(undefined1 (*) [16])uStack_170 +
              ((int)puVar38 - (int)(undefined1 (*) [16])uStack_170);
    uVar81 = uVar121;
    if (0x80 < (int)uVar121) {
      do {
        iVar50 = export::_ZnwmRKSt9nothrow_t(uVar81 << 2,0x1d7f6e);
        if (iVar50 != 0) {
          unnamed_function_8633(param1_00,iVar115,uVar121,iVar50,uVar81);
          unnamed_function_14769(iVar50);
          goto code_r0x8084dadc;
        }
        uVar81 = uVar81 >> 1;
      } while (uVar81 != 0);
    }
    unnamed_function_8633(param1_00,iVar115,uVar121,0,0);
code_r0x8084dadc:
    if (uStack_170._4_4_ != 0.0) {
      iVar115 = (int)uStack_170._4_4_ << 2;
      puVar82 = (undefined4 *)(undefined1 (*) [16])uStack_170;
      do {
        unnamed_function_8623(param1,*puVar82,0);
        puVar82 = puVar82 + 1;
        iVar115 = iVar115 + -4;
      } while (iVar115 != 0);
    }
    if ((undefined1 (*) [16])uStack_170 != (undefined1 (*) [16])0x0) {
      uStack_170._4_4_ = 0.0;
      unnamed_function_14769((undefined1 (*) [16])uStack_170);
    }
  }
  if (*(char *)(param2 + 0x100) == '\x01') {
    fStack_168 = 0.0;
    fStack_164 = 0.0;
    uStack_160._0_4_ = 0.0;
    uStack_160._4_4_ = 0.0;
    _auStack_150 = ZEXT816(0);
    fStack_158 = (float)*(undefined8 *)(param1 + 0x20);
    fStack_154 = (float)((ulonglong)*(undefined8 *)(param1 + 0x20) >> 0x20);
    uStack_170._0_4_ = (undefined1 (*) [16])fStack_158;
    uStack_170._4_4_ = fStack_154;
    unnamed_function_10535(&puStack_130,&uStack_170,param2 + 0x460);
    auVar32._4_4_ = pauStack_10c;
    auVar32._0_4_ = puStack_110;
    auVar32._8_4_ = puStack_108;
    auVar32._12_4_ = puStack_104;
    *(undefined1 (*) [16])(param1 + 0x2a) = auVar32;
    auVar27._4_4_ = pauStack_11c;
    auVar27._0_4_ = puStack_120;
    auVar27._8_4_ = puStack_118;
    auVar27._12_4_ = puStack_114;
    *(undefined1 (*) [16])(param1 + 0x26) = auVar27;
    auVar22._4_4_ = pauStack_12c;
    auVar22._0_4_ = puStack_130;
    auVar22._8_4_ = puStack_128;
    auVar22._12_4_ = puStack_124;
    *pauVar43 = auVar22;
    iVar115 = param1[0x1a] + param1[0x1b] * 0x50;
    auVar106 = *(undefined1 (*) [16])(iVar115 + -0x10);
    auVar107 = *(undefined1 (*) [16])(iVar115 + -0x20);
    uVar94 = *(undefined8 *)(iVar115 + -0x28);
    param1[0x1b] = param1[0x1b] + -1;
    puStack_130 = (undefined8 *)uVar94;
    pauStack_12c = (undefined1 (*) [16])((ulonglong)uVar94 >> 0x20);
    puStack_128 = auVar107._0_4_;
    puStack_124 = auVar107._4_4_;
    puStack_120 = auVar107._8_4_;
    pauStack_11c = auVar107._12_4_;
    puStack_118 = auVar106._0_4_;
    puStack_114 = auVar106._4_4_;
    puStack_110 = auVar106._8_4_;
    pauStack_10c = auVar106._12_4_;
    auVar106 = *(undefined1 (*) [16])(iVar115 + -0x50);
    auVar107 = f64x2_ne(*(undefined1 (*) [16])(param1 + 6),auVar106);
    auVar142 = *(undefined1 (*) [16])(iVar115 + -0x40);
    auVar98 = f64x2_ne(*(undefined1 (*) [16])(param1 + 10),auVar142);
    auVar69._0_4_ = auVar107._0_4_;
    auVar69[4] = auVar107[8];
    auVar69[5] = auVar107[9];
    auVar69[6] = auVar107[10];
    auVar69[7] = auVar107[0xb];
    auVar69[8] = auVar98[0];
    auVar69[9] = auVar98[1];
    auVar69[10] = auVar98[2];
    auVar69[0xb] = auVar98[3];
    auVar69[0xc] = auVar98[8];
    auVar69[0xd] = auVar98[9];
    auVar69[0xe] = auVar98[10];
    auVar69[0xf] = auVar98[0xb];
    if (auVar69 != (undefined1  [16])0x0) {
      uVar94 = *(undefined8 *)(iVar115 + -0x30);
      unnamed_function_8624(param1);
      *(undefined8 *)(param1 + 0xe) = uVar94;
      *(undefined1 (*) [16])(param1 + 10) = auVar142;
      *(undefined1 (*) [16])(param1 + 6) = auVar106;
    }
    *(ulonglong *)(param1 + 0x18) = CONCAT44(pauStack_10c,puStack_110);
    auVar28._4_4_ = pauStack_11c;
    auVar28._0_4_ = puStack_120;
    auVar28._8_4_ = puStack_118;
    auVar28._12_4_ = puStack_114;
    *(undefined1 (*) [16])(param1 + 0x14) = auVar28;
    auVar23._4_4_ = pauStack_12c;
    auVar23._0_4_ = puStack_130;
    auVar23._8_4_ = puStack_128;
    auVar23._12_4_ = puStack_124;
    *(undefined1 (*) [16])(param1 + 0x10) = auVar23;
  }
  param1[0x34] = iVar72;
  param1[0x33] = iVar70;
  param1[0x32] = iVar71;
  *(undefined8 *)(param1 + 0x30) = uVar86;
  *(undefined8 *)(param1 + 0x2e) = uVar87;
  *(undefined1 (*) [16])(param1 + 0x22) = auVar95;
  *(undefined1 (*) [16])(param1 + 0x26) = auVar96;
  *(undefined1 (*) [16])(param1 + 0x2a) = auVar97;
  return;
}



/* F8624_Clipped_UI_batch_flush   WASM index 8624  Address 0x8084dd12 */

void unnamed_function_8624(undefined4 *param1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  int param4;
  double dVar5;
  
  if (param1[1] != 0) {
    if (-100000.0 < *(double *)(param1 + 6)) {
      import::g::en(0xc11);
      dVar2 = *(double *)(param1 + 6);
      if (dVar2 <= 0.0) {
        dVar2 = 0.0;
      }
      dVar5 = (double)(int)param1[0x1e];
      dVar4 = *(double *)(param1 + 0xc);
      if (dVar5 <= *(double *)(param1 + 0xc)) {
        dVar4 = dVar5;
      }
      dVar5 = *(double *)(param1 + 10);
      if ((double)(int)param1[0x1d] <= *(double *)(param1 + 10)) {
        dVar5 = (double)(int)param1[0x1d];
      }
      iVar1 = (int)CEIL(dVar5) - (int)FLOOR(dVar2);
      if (iVar1 < 1) {
        iVar1 = 0;
      }
      dVar5 = *(double *)(param1 + 8);
      if (dVar5 <= 0.0) {
        dVar5 = 0.0;
      }
      param4 = (int)CEIL(dVar4) - (int)FLOOR(dVar5);
      if (param4 < 1) {
        param4 = 0;
      }
      import::g::sc((int)FLOOR(dVar2),param1[0x1e] - (int)CEIL(dVar4),iVar1,param4);
    }
    else {
      import::g::dis(0xc11);
    }
    if (*(char *)(param1 + 4) == '\x01') {
      import::g::btex(0xde1,param1[3]);
    }
    uVar3 = param1[1];
    import::g::bdat(0x8892,*param1,uVar3 << 7,0x88e0);
    if (cRam001e4978 == '\x01') {
      dRam001e4c80 = (double)(uint)(param1[1] << 7) + dRam001e4c80;
    }
    uVar3 = uVar3 >> 2;
    import::g::de(4,uVar3 * 6,0x1403,0);
    iVar1 = param1[1];
    param1[1] = 0;
    iRam001f0f3c = iRam001f0f3c + 1;
    iRam001f0f38 = iRam001f0f38 + uVar3;
    iRam001f0f40 = iVar1 + iRam001f0f40;
  }
  return;
}



/* F8625   WASM index 8625  Address 0x8084de88 */

void unnamed_function_8625(int param1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  
  iVar7 = 0;
  if (*(int *)(param1 + 0xf8) != 0) {
    unnamed_function_8624(param1);
    if (*(char *)(param1 + 0xe0) == '\x01') {
      import::g::u1f(uRam001f0fac,0.0);
      *(undefined4 *)(param1 + 0xd8) = 0;
      *(undefined1 *)(param1 + 0xe0) = 0;
    }
    if (*(int *)(param1 + 0xf8) != 0) {
      iVar5 = *(int *)(param1 + 0xf8) * 0x48;
      puVar1 = *(undefined4 **)(param1 + 0xf4);
      do {
        if (-100000.0 < *(double *)(puVar1 + 2)) {
          import::g::en(0xc11);
          dVar6 = *(double *)(puVar1 + 2);
          if (dVar6 <= 0.0) {
            dVar6 = 0.0;
          }
          dVar9 = (double)*(int *)(param1 + 0x78);
          dVar8 = *(double *)(puVar1 + 8);
          if (dVar9 <= *(double *)(puVar1 + 8)) {
            dVar8 = dVar9;
          }
          dVar9 = *(double *)(puVar1 + 6);
          if ((double)*(int *)(param1 + 0x74) <= *(double *)(puVar1 + 6)) {
            dVar9 = (double)*(int *)(param1 + 0x74);
          }
          iVar2 = (int)CEIL(dVar9) - (int)FLOOR(dVar6);
          if (iVar2 < 1) {
            iVar2 = 0;
          }
          dVar9 = *(double *)(puVar1 + 4);
          if (dVar9 <= 0.0) {
            dVar9 = 0.0;
          }
          iVar3 = (int)CEIL(dVar8) - (int)FLOOR(dVar9);
          if (iVar3 < 1) {
            iVar3 = 0;
          }
          import::g::sc((int)FLOOR(dVar6),*(int *)(param1 + 0x78) - (int)CEIL(dVar8),iVar2,iVar3);
        }
        else {
          import::g::dis(0xc11);
        }
        import::g::btex(0xde1,*puVar1);
        import::g::bfs(0,0x301,0,0x303);
        unnamed_function_8652(puVar1 + 0xc);
        import::g::bfs(1,1,1,1);
        unnamed_function_8652(puVar1 + 0xf);
        iRam001f0f48 = iRam001f0f48 + 1;
        puVar1 = puVar1 + 0x12;
        iVar5 = iVar5 + -0x48;
      } while (iVar5 != 0);
    }
    import::g::bfs(1,0x303,1,0x303);
    iVar2 = *(int *)(param1 + 0xf4);
    iVar5 = iVar2;
    if (*(int *)(param1 + 0xf8) != 0) {
      iVar3 = *(int *)(param1 + 0xf8) * 0x48;
      do {
        iVar4 = iVar5 + iVar3;
        if (*(int *)(iVar4 + -0xc) != 0) {
          *(undefined4 *)(iVar4 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar4 + -0xc));
        }
        if (*(int *)(iVar4 + -0x18) != 0) {
          *(undefined4 *)(iVar4 + -0x14) = 0;
          unnamed_function_14769(*(int *)(iVar4 + -0x18));
        }
        iVar5 = iVar5 + -0x48;
        iVar7 = iVar7 + 0x48;
      } while (iVar3 != iVar7);
      iVar5 = *(int *)(param1 + 0xf4);
    }
    *(undefined4 *)(param1 + 0x104) = 0;
    *(undefined1 *)(param1 + 0x10) = 0;
    *(int *)(param1 + 0xf8) = (iVar2 - iVar5) / 0x48;
  }
  return;
}



/* F8626   WASM index 8626  Address 0x8084e0b1 */

void unnamed_function_8626(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x48;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(undefined4 *)(iVar5 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0xc));
        }
        if (*(int *)(iVar5 + -0x18) != 0) {
          *(undefined4 *)(iVar5 + -0x14) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x48;
        iVar1 = iVar1 + 0x48;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x48;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F8627   WASM index 8627  Address 0x8084e17d */

void unnamed_function_8627(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *param4_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(int *)(iVar4 + 0x104) < *(int *)(iVar7 + 0x104)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      piVar11 = param1;
      if (param1 != param2) {
        while (piVar11 + 1 != param2) {
          iVar7 = piVar11[1];
          iVar8 = *(int *)(iVar7 + 0x104);
          if (iVar8 < *(int *)(*piVar11 + 0x104)) {
            piVar11[1] = *piVar11;
            iVar9 = iVar4;
            piVar6 = param1;
            if (param1 != piVar11) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(int *)(piVar6[-1] + 0x104) <= iVar8) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar11 = piVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param3 >> 1;
      iVar4 = param3 - uVar10;
      piVar11 = param1 + uVar10;
      if (param5 < (int)param3) {
        unnamed_function_8627(param1,piVar11,uVar10,param4,param5);
        unnamed_function_8627(piVar11,param2,iVar4,param4,param5);
        unnamed_function_8636(param1,piVar11,param2,uVar10,iVar4,param4,param5);
        return;
      }
      unnamed_function_8635(param1,piVar11,uVar10,param4);
      param4_00 = param4 + uVar10;
      unnamed_function_8635(piVar11,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar6 = param4_00;
      piVar11 = param4;
      piVar3 = param1;
      while (piVar2 = piVar6, piVar5 != piVar2) {
        bVar1 = *(int *)(*piVar11 + 0x104) <= *(int *)(*piVar2 + 0x104);
        iVar4 = *piVar2;
        if (bVar1) {
          iVar4 = *piVar11;
        }
        *param1 = iVar4;
        piVar3 = piVar3 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar2 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar7);
        if (param4_00 == piVar11) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar7 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *piVar6;
            param1 = param1 + 1;
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar5);
          return;
        }
      }
      if (piVar11 == param4_00) {
        return;
      }
      uVar10 = (int)param4 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar4 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar11)
          ;
          iVar4 = iVar4 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        piVar11 = piVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *piVar11;
        param1 = param1 + 1;
        piVar11 = piVar11 + 1;
      } while (piVar11 != param4_00);
    }
  }
  return;
}



/* F8628   WASM index 8628  Address 0x8084e4a5 */

void unnamed_function_8628(undefined4 param1)

{
  if (iRam001f0fbc != 0) {
    uRam001f0fc0 = 0;
    unnamed_function_14769(iRam001f0fbc);
  }
  return;
}



/* F8629   WASM index 8629  Address 0x8084e4ce */

void unnamed_function_8629(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  int param1_00;
  uint uVar7;
  
  iVar1 = 0;
  piVar2 = (int *)param1[1];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x9249249 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = piVar2[2] << 1;
  if (uVar7 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar5 = 0x9249249;
  if ((uint)piVar2[2] < 0x4924924) {
    uVar5 = uVar7;
  }
  if (uVar5 != 0) {
    if (0x9249249 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(uVar5 * 0x1c);
  }
  iVar3 = iVar3 * 0x1c;
  pauVar6 = (undefined1 (*) [16])(iVar1 + iVar3);
  *(undefined4 *)(pauVar6[1] + 8) = 0;
  *(undefined8 *)pauVar6[1] = 0;
  *pauVar6 = ZEXT816(0);
  param1_00 = *piVar2;
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,param1_00,iVar1);
  }
  piVar2[2] = uVar5;
  piVar2[1] = uVar4;
  *piVar2 = iVar1;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined1 **)*param1 = pauVar6[1] + 0xc;
  return;
}



/* F8630   WASM index 8630  Address 0x8084e5aa */

void unnamed_function_8630
               (int *param1,double param2,double param3,double param4,double param5,double param6,
               double param7,double param8,double param9,undefined4 *param10,
               undefined1 (*param11) [16],undefined1 (*param12) [16],float param13,float param14,
               float param15,float param16,float param17,float param18,float param19,float param20,
               float param21)

{
  double *pdVar1;
  double *pdVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  double dVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [16];
  float afStack_80 [4];
  float afStack_70 [4];
  double adStack_60 [4];
  double adStack_40 [5];
  int iStack_14;
  int *piStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar4 = 0;
  piVar3 = (int *)param1[0x43];
  if (piVar3 == (int *)0x0) {
    unnamed_function_8640(param1);
    piVar3 = (int *)param1[0x43];
    if ((piVar3 == (int *)0x0) && (piVar3 = (int *)0x0, 0xffff < (uint)param1[1])) {
      unnamed_function_8624(param1);
      piVar3 = (int *)param1[0x43];
    }
  }
  adStack_40[3] = param2;
  adStack_40[2] = param4;
  adStack_40[1] = param4;
  adStack_40[0] = param2;
  adStack_60[3] = param5;
  adStack_60[2] = param5;
  adStack_60[1] = param3;
  adStack_60[0] = param3;
  afStack_70[3] = param18;
  afStack_70[2] = param20;
  afStack_70[1] = param20;
  afStack_70[0] = param18;
  afStack_80[3] = param21;
  afStack_80[2] = param21;
  afStack_80[1] = param19;
  afStack_80[0] = param19;
  if (piVar3 == (int *)0x0) {
    piVar3 = param1;
  }
  pdVar1 = adStack_40;
  pdVar2 = adStack_60;
  do {
    auStack_e0 = *param11;
    auStack_d0 = *param12;
    uStack_f8 = *(undefined4 *)((int)afStack_70 + iVar4);
    uStack_f4 = *(undefined4 *)((int)afStack_80 + iVar4);
    dVar20 = *pdVar2;
    fStack_ec = (float)(dVar20 - param7);
    dVar21 = *pdVar1;
    fStack_f0 = (float)(dVar21 - param6);
    uStack_100 = CONCAT44((float)(SUB168(*(undefined1 (*) [16])(param1 + 0x2a),8) +
                                 SUB168(*(undefined1 (*) [16])(param1 + 0x22),8) * dVar21 +
                                 dVar20 * SUB168(*(undefined1 (*) [16])(param1 + 0x26),8)),
                          (float)(SUB168(*(undefined1 (*) [16])(param1 + 0x2a),0) +
                                 SUB168(*(undefined1 (*) [16])(param1 + 0x22),0) * dVar21 +
                                 dVar20 * SUB168(*(undefined1 (*) [16])(param1 + 0x26),0)));
    if (param10 == (undefined4 *)0x0) {
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b4 = 0;
    }
    else {
      uStack_c0 = *param10;
      uStack_bc = (undefined4)*(undefined8 *)(param10 + 1);
      uStack_b8 = (undefined4)((ulonglong)*(undefined8 *)(param10 + 1) >> 0x20);
      uStack_b4 = param10[3];
    }
    uStack_a0 = *(undefined8 *)(param1 + 0x32);
    fStack_98 = (float)*(double *)(param1 + 0x18);
    auStack_90._0_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x10),0);
    auStack_90._4_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x10),8);
    auStack_90._8_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x14),0);
    auStack_90._12_4_ = (float)SUB168(*(undefined1 (*) [16])(param1 + 0x14),8);
    iStack_14 = *piVar3 + piVar3[1] * 0x80;
    piStack_8 = piVar3;
    puStack_c = &uStack_100;
    piStack_10 = &iStack_14;
    fStack_e8 = (float)param8;
    fStack_e4 = (float)param9;
    fStack_b0 = param13;
    fStack_ac = param14;
    fStack_a8 = param15;
    fStack_a4 = param16;
    fStack_94 = param17;
    if (piVar3[1] == piVar3[2]) {
      unnamed_function_565(&piStack_10);
      iVar15 = iStack_14;
    }
    else {
      memory_copy(0,0,0x80,&uStack_100,iStack_14);
      iVar15 = iStack_14 + 0x80;
    }
    piVar3[1] = iVar15 - *piVar3 >> 7;
    pdVar2 = pdVar2 + 1;
    pdVar1 = pdVar1 + 1;
    param11 = param11 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x10);
  if ((param1[0x43] == 0) && (param1[0x41] != 0)) {
    iVar4 = *param1;
    iVar15 = param1[1];
    uVar16 = iVar15 - 4;
    pfVar5 = (float *)(iVar4 + uVar16 * 0x80);
    fVar6 = pfVar5[0x61];
    fVar17 = pfVar5[0x41];
    fVar22 = pfVar5[0x21];
    fVar24 = pfVar5[1];
    fVar25 = fVar24;
    if (fVar24 <= -1e+09) {
      fVar25 = -1e+09;
    }
    fVar7 = fVar22;
    if (fVar22 <= fVar25) {
      fVar7 = fVar25;
    }
    fVar25 = fVar17;
    if (fVar17 <= fVar7) {
      fVar25 = fVar7;
    }
    fVar7 = fVar6;
    if (fVar6 <= fVar25) {
      fVar7 = fVar25;
    }
    fVar8 = pfVar5[0x60];
    fVar18 = pfVar5[0x40];
    fVar23 = pfVar5[0x20];
    fVar26 = *pfVar5;
    fVar25 = fVar26;
    if (fVar26 <= -1e+09) {
      fVar25 = -1e+09;
    }
    fVar9 = fVar23;
    if (fVar23 <= fVar25) {
      fVar9 = fVar25;
    }
    fVar25 = fVar18;
    if (fVar18 <= fVar9) {
      fVar25 = fVar9;
    }
    fVar9 = fVar8;
    if (fVar8 <= fVar25) {
      fVar9 = fVar25;
    }
    if (1e+09 <= fVar24) {
      fVar24 = 1e+09;
    }
    if (fVar24 <= fVar22) {
      fVar22 = fVar24;
    }
    if (fVar22 <= fVar17) {
      fVar17 = fVar22;
    }
    if (fVar17 <= fVar6) {
      fVar6 = fVar17;
    }
    if (1e+09 <= fVar26) {
      fVar26 = 1e+09;
    }
    if (fVar26 <= fVar23) {
      fVar23 = fVar26;
    }
    if (fVar23 <= fVar18) {
      fVar18 = fVar23;
    }
    if (fVar18 <= fVar8) {
      fVar8 = fVar18;
    }
    iVar10 = param1[0x41] << 4;
    pfVar5 = (float *)param1[0x40];
    do {
      if ((((fVar8 < pfVar5[2]) && (*pfVar5 < fVar9)) && (fVar6 < pfVar5[3])) && (pfVar5[1] < fVar7)
         ) {
        iVar10 = export::_Znwm(0x200);
        memory_copy(0,0,0x200,iVar4 + iVar15 * 0x80 + -0x200,iVar10);
        uVar11 = param1[1];
        if (uVar11 < uVar16) {
          uVar12 = param1[2];
          if (uVar12 < uVar16) {
            if (0x1ffffff < uVar16) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = uVar12 << 1;
            if (uVar12 << 1 <= uVar16) {
              uVar19 = uVar16;
            }
            uVar13 = 0x1ffffff;
            if (uVar12 < 0xffffff) {
              uVar13 = uVar19;
            }
            if (0x1ffffff < uVar13) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar15 = uVar11 * 0x80;
            iVar4 = export::_Znwm(uVar13 << 7);
            iVar14 = (uVar16 - uVar11) * 0x80;
            if (iVar14 != 0) {
              memory_fill(0,iVar14,0,iVar15 + iVar4);
            }
            iVar14 = *param1;
            if (iVar15 != 0) {
              memory_copy(0,0,iVar15,iVar14,iVar4);
            }
            param1[2] = uVar13;
            param1[1] = (int)(uVar16 * 0x80) >> 7;
            *param1 = iVar4;
            if (iVar14 != 0) {
              unnamed_function_14769(iVar14);
            }
          }
          else {
            iVar4 = *param1 + uVar11 * 0x80;
            iVar15 = (uVar16 - uVar11) * 0x80;
            if (iVar15 != 0) {
              memory_fill(0,iVar15,0,iVar4);
            }
            param1[1] = (iVar15 + iVar4) - *param1 >> 7;
          }
        }
        else if (uVar16 < uVar11) {
          param1[1] = uVar16;
        }
        iVar15 = param1[3];
        iVar4 = param1[4];
        unnamed_function_8625(param1);
        *(char *)(param1 + 4) = (char)iVar4;
        param1[3] = iVar15;
        if ((char)iVar4 == '\x01') {
          import::g::btex(0xde1,iVar15);
        }
        unnamed_function_8641(param1,*param1 + param1[1] * 0x80,iVar10,iVar10 + 0x200,4);
        unnamed_function_14769(iVar10);
        return;
      }
      pfVar5 = pfVar5 + 4;
      iVar10 = iVar10 + -0x10;
    } while (iVar10 != 0);
  }
  return;
}



/* F8631   WASM index 8631  Address 0x8084eb84 */

void unnamed_function_8631(int param1,int param2)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar8;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar9;
  int iVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar19;
  double dVar20;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  int iStack_14;
  int *piStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  double dVar5;
  
  dVar1 = 0.0;
  auStack_58 = *(undefined1 (*) [16])(param1 + 0x28);
  auStack_68 = *(undefined1 (*) [16])(param1 + 0x18);
  auStack_48 = *(undefined1 (*) [16])(param1 + 0x38);
  auStack_38 = *(undefined1 (*) [16])(param1 + 0x48);
  auStack_28 = *(undefined1 (*) [16])(param1 + 0x58);
  iStack_14 = *(int *)(param1 + 0x68) + *(int *)(param1 + 0x6c) * 0x50;
  iStack_8 = param1 + 0x68;
  puStack_c = auStack_68;
  piStack_10 = &iStack_14;
  if (*(int *)(param1 + 0x6c) == *(int *)(param1 + 0x70)) {
    unnamed_function_1002(&piStack_10);
    iVar10 = iStack_14;
  }
  else {
    memory_copy(0,0,0x50,puStack_c,iStack_14);
    iVar10 = iStack_14 + 0x50;
  }
  *(int *)(param1 + 0x6c) = (iVar10 - *(int *)(param1 + 0x68)) / 0x50;
  dVar8 = SUB168(*(undefined1 (*) [16])(param1 + 0x88),8);
  if ((0.0 < *(double *)(param2 + 0x150)) &&
     (dVar1 = *(double *)(param2 + 0x150), *(char *)(param2 + 0x168) != '\x0f')) {
    dVar1 = 0.0;
  }
  auVar6 = *(undefined1 (*) [16])(param1 + 0x98);
  auVar7 = *(undefined1 (*) [16])(param2 + 0x450);
  dVar9 = auVar6._8_8_;
  dVar4 = SUB168(*(undefined1 (*) [16])(param1 + 0x88),0);
  dVar5 = auVar6._0_8_;
  dVar2 = SUB168(*(undefined1 (*) [16])(param1 + 0xa8),0);
  dVar19 = SUB168(*(undefined1 (*) [16])(param1 + 0xa8),8);
  if ((((1e-09 < ABS(dVar8)) || (1e-09 < ABS(dVar5))) || (dVar4 <= 0.0)) || (dVar9 <= 0.0)) {
    dVar20 = 0.0;
    dVar22 = 0.0;
    dVar11 = dVar4 * dVar9 - dVar8 * dVar5;
    if (0.0 < dVar11 || dVar11 < 0.0) {
      dVar20 = SQRT(ABS(dVar11));
      auVar13._0_8_ = auVar7._0_8_ * dVar20 + 0.5;
      auVar13._8_8_ = auVar7._8_8_ * dVar20 + 0.5;
      auVar6 = f64x2_floor(auVar13);
      auVar7._0_8_ = auVar6._0_8_ / dVar20;
      auVar7._8_8_ = auVar6._8_8_ / dVar20;
      dVar20 = FLOOR(dVar20 * 0.0 + 0.5) / dVar20;
      dVar22 = dVar20;
    }
  }
  else {
    auVar12[8] = auVar6[8];
    auVar12._0_8_ = dVar4;
    auVar12[9] = auVar6[9];
    auVar12[10] = auVar6[10];
    auVar12[0xb] = auVar6[0xb];
    auVar12[0xc] = auVar6[0xc];
    auVar12[0xd] = auVar6[0xd];
    auVar12[0xe] = auVar6[0xe];
    auVar12[0xf] = auVar6[0xf];
    dVar22 = auVar12._8_8_;
    dVar20 = SUB168(*(undefined1 (*) [16])(param1 + 0xb8),0);
    dVar11 = SUB168(*(undefined1 (*) [16])(param1 + 0xb8),8);
    auVar6._0_8_ = ((dVar4 * auVar7._0_8_ + dVar2) - dVar20) + 0.5;
    auVar6._8_8_ = ((dVar22 * auVar7._8_8_ + dVar19) - dVar11) + 0.5;
    auVar6 = f64x2_floor(auVar6);
    auVar7._0_8_ = ((dVar20 + auVar6._0_8_) - dVar2) / dVar4;
    auVar7._8_8_ = ((dVar11 + auVar6._8_8_) - dVar19) / dVar22;
    auVar17._0_8_ = ((dVar4 * 0.0 + dVar2) - dVar20) + 0.5;
    auVar17._8_8_ = ((dVar22 * 0.0 + dVar19) - dVar11) + 0.5;
    auVar6 = f64x2_floor(auVar17);
    dVar20 = ((dVar20 + auVar6._0_8_) - dVar2) / dVar4;
    dVar22 = ((dVar11 + auVar6._8_8_) - dVar19) / dVar22;
  }
  dVar11 = dVar4 * (dVar1 + dVar20);
  dVar20 = dVar8 * (dVar1 + dVar20);
  dVar21 = dVar5 * (dVar1 + dVar22);
  dVar23 = dVar9 * (dVar1 + dVar22);
  auVar18._0_8_ = dVar2 + dVar11 + dVar21;
  auVar18._8_8_ = dVar19 + dVar20 + dVar23;
  dVar24 = auVar7._0_8_ - dVar1;
  dVar22 = dVar4 * dVar24;
  dVar24 = dVar8 * dVar24;
  auVar14._0_8_ = dVar2 + dVar22 + dVar21;
  auVar14._8_8_ = dVar19 + dVar24 + dVar23;
  auVar6 = f64x2_pmin(auVar14,auVar18);
  dVar23 = auVar7._8_8_ - dVar1;
  dVar21 = dVar5 * dVar23;
  dVar23 = dVar9 * dVar23;
  auVar15._0_8_ = dVar2 + dVar22 + dVar21;
  auVar15._8_8_ = dVar19 + dVar24 + dVar23;
  auVar7 = f64x2_pmin(auVar15,auVar6);
  auVar16._0_8_ = dVar2 + dVar11 + dVar21;
  auVar16._8_8_ = dVar19 + dVar20 + dVar23;
  auVar12 = f64x2_pmin(auVar16,auVar7);
  auVar7 = f64x2_pmax(auVar12,*(undefined1 (*) [16])(param1 + 0x18));
  auVar6 = f64x2_ne(*(undefined1 (*) [16])(param1 + 0x18),auVar7);
  auVar17 = f64x2_pmax(auVar14,auVar18);
  auVar17 = f64x2_pmax(auVar15,auVar17);
  auVar18 = f64x2_pmax(auVar16,auVar17);
  auVar17 = f64x2_pmin(auVar18,*(undefined1 (*) [16])(param1 + 0x28));
  auVar13 = f64x2_ne(*(undefined1 (*) [16])(param1 + 0x28),auVar17);
  auVar3._0_4_ = auVar6._0_4_;
  auVar3[4] = auVar6[8];
  auVar3[5] = auVar6[9];
  auVar3[6] = auVar6[10];
  auVar3[7] = auVar6[0xb];
  auVar3[8] = auVar13[0];
  auVar3[9] = auVar13[1];
  auVar3[10] = auVar13[2];
  auVar3[0xb] = auVar13[3];
  auVar3[0xc] = auVar13[8];
  auVar3[0xd] = auVar13[9];
  auVar3[0xe] = auVar13[10];
  auVar3[0xf] = auVar13[0xb];
  if (auVar3 != (undefined1  [16])0x0) {
    unnamed_function_8624(param1);
    *(undefined8 *)(param1 + 0x38) = 0;
    *(undefined1 (*) [16])(param1 + 0x28) = auVar17;
    *(undefined1 (*) [16])(param1 + 0x18) = auVar7;
  }
  dVar2 = unnamed_function_11194(param2 + 0x108);
  if (0.0 < dVar2 - dVar1) {
    *(undefined1 (*) [16])(param1 + 0x50) = auVar18;
    *(undefined1 (*) [16])(param1 + 0x40) = auVar12;
    *(double *)(param1 + 0x60) = SQRT(ABS(dVar4 * dVar9 - dVar8 * dVar5)) * (dVar2 - dVar1);
  }
  return;
}



/* F8632   WASM index 8632  Address 0x8084ef5e */

uint unnamed_function_8632
               (int param1,double param2,double param3,double param4,double param5,
               undefined1 (*param6) [16])

{
  int iVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  double dVar8;
  
  iVar1 = *(int *)(param1 + 0x29c);
  if (iVar1 == 2) {
    puVar5 = *(undefined8 **)(param1 + 0x298);
    fVar6 = (float)puVar5[1];
    fVar2 = (float)((ulonglong)puVar5[1] >> 0x20);
    if (0.0 < param5) {
      dVar8 = param3 / param5;
      if (1.0 <= dVar8) {
        dVar8 = 1.0;
      }
      if (dVar8 <= 0.0) {
        dVar8 = 0.0;
      }
    }
    else {
      dVar8 = 0.0;
    }
    fVar2 = (float)(param2 * (double)(*(float *)(param1 + 0x4c4) *
                                     (float)((double)((float)((ulonglong)puVar5[3] >> 0x20) - fVar2)
                                             * dVar8 + (double)fVar2)));
    fVar7 = (float)*puVar5;
    fVar9 = (float)((ulonglong)*puVar5 >> 0x20);
    auVar3._0_4_ = fVar2 * (float)*(undefined8 *)(param1 + 0x4b8) *
                           (float)((double)((float)puVar5[2] - fVar7) * dVar8 + (double)fVar7);
    auVar3._4_4_ = fVar2 * (float)((ulonglong)*(undefined8 *)(param1 + 0x4b8) >> 0x20) *
                           (float)((double)((float)((ulonglong)puVar5[2] >> 0x20) - fVar9) * dVar8 +
                                  (double)fVar9);
    auVar3._8_4_ = fVar2 * *(float *)(param1 + 0x4c0) *
                           (float)((double)((float)puVar5[3] - fVar6) * dVar8 + (double)fVar6);
    auVar3._12_4_ = fVar2 * 1.0;
    param6[1] = auVar3;
    *param6 = auVar3;
    puVar5 = *(undefined8 **)(param1 + 0x298);
    fVar6 = (float)puVar5[1];
    fVar2 = (float)((ulonglong)puVar5[1] >> 0x20);
    if (0.0 < param5) {
      dVar8 = param4 / param5;
      if (1.0 <= dVar8) {
        dVar8 = 1.0;
      }
      if (dVar8 <= 0.0) {
        dVar8 = 0.0;
      }
    }
    else {
      dVar8 = 0.0;
    }
    fVar2 = (float)(param2 * (double)(*(float *)(param1 + 0x4c4) *
                                     (float)((double)((float)((ulonglong)puVar5[3] >> 0x20) - fVar2)
                                             * dVar8 + (double)fVar2)));
    fVar7 = (float)*puVar5;
    fVar9 = (float)((ulonglong)*puVar5 >> 0x20);
    auVar4._0_4_ = fVar2 * (float)*(undefined8 *)(param1 + 0x4b8) *
                           (float)((double)((float)puVar5[2] - fVar7) * dVar8 + (double)fVar7);
    auVar4._4_4_ = fVar2 * (float)((ulonglong)*(undefined8 *)(param1 + 0x4b8) >> 0x20) *
                           (float)((double)((float)((ulonglong)puVar5[2] >> 0x20) - fVar9) * dVar8 +
                                  (double)fVar9);
    auVar4._8_4_ = fVar2 * *(float *)(param1 + 0x4c0) *
                           (float)((double)((float)puVar5[3] - fVar6) * dVar8 + (double)fVar6);
    auVar4._12_4_ = fVar2 * 1.0;
    param6[3] = auVar4;
    param6[2] = auVar4;
  }
  return (uint)(iVar1 == 2);
}



/* F8633   WASM index 8633  Address 0x8084f14f */

void unnamed_function_8633(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *param4_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(int *)(iVar4 + 0x104) < *(int *)(iVar7 + 0x104)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      piVar11 = param1;
      if (param1 != param2) {
        while (piVar11 + 1 != param2) {
          iVar7 = piVar11[1];
          iVar8 = *(int *)(iVar7 + 0x104);
          if (iVar8 < *(int *)(*piVar11 + 0x104)) {
            piVar11[1] = *piVar11;
            iVar9 = iVar4;
            piVar6 = param1;
            if (param1 != piVar11) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(int *)(piVar6[-1] + 0x104) <= iVar8) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar11 = piVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param3 >> 1;
      iVar4 = param3 - uVar10;
      piVar11 = param1 + uVar10;
      if (param5 < (int)param3) {
        unnamed_function_8633(param1,piVar11,uVar10,param4,param5);
        unnamed_function_8633(piVar11,param2,iVar4,param4,param5);
        unnamed_function_8655(param1,piVar11,param2,uVar10,iVar4,param4,param5);
        return;
      }
      unnamed_function_8654(param1,piVar11,uVar10,param4);
      param4_00 = param4 + uVar10;
      unnamed_function_8654(piVar11,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar6 = param4_00;
      piVar11 = param4;
      piVar3 = param1;
      while (piVar2 = piVar6, piVar5 != piVar2) {
        bVar1 = *(int *)(*piVar11 + 0x104) <= *(int *)(*piVar2 + 0x104);
        iVar4 = *piVar2;
        if (bVar1) {
          iVar4 = *piVar11;
        }
        *param1 = iVar4;
        piVar3 = piVar3 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar2 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar7);
        if (param4_00 == piVar11) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar7 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *piVar6;
            param1 = param1 + 1;
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar5);
          return;
        }
      }
      if (piVar11 == param4_00) {
        return;
      }
      uVar10 = (int)param4 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar4 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar11)
          ;
          iVar4 = iVar4 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        piVar11 = piVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *piVar11;
        param1 = param1 + 1;
        piVar11 = piVar11 + 1;
      } while (piVar11 != param4_00);
    }
  }
  return;
}



/* F8634   WASM index 8634  Address 0x8084f478 */

undefined4 unnamed_function_8634(int param1,undefined4 param2,uint param3,uint param4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_118 [16];
  undefined1 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  undefined5 uStack_3c;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 *puStack_4;
  
  uVar1 = 0;
  if ((((0 < (int)param3) && (0 < (int)param4)) &&
      (iVar2 = unnamed_function_8612(param2,param3,param4), iVar2 != 0)) &&
     (iVar3 = unnamed_function_8567(), iVar3 != 0)) {
    iVar3 = unnamed_function_8621();
    if (iVar3 == 0) {
      unnamed_function_8568();
    }
    else {
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(double *)(param1 + 0x30) = (double)param4;
      *(double *)(param1 + 0x28) = (double)param3;
      uStack_150 = 0x3ff0000000000000;
      auStack_148 = ZEXT816(0);
      uStack_138 = 0x3ff0000000000000;
      auStack_130 = ZEXT816(0);
      auStack_160._8_8_ = 0x3f8000003f800000;
      auStack_160._0_8_ = 0x3f8000003f800000;
      unnamed_function_10550(param1,param1 + 0x18,&uStack_150,1.0,1.0,0.0,auStack_160,1,0);
      auStack_d0._8_8_ = 0x412e848000000000;
      auStack_d0._0_8_ = 0xc12e848000000000;
      auStack_e0 = ZEXT816(0xc12e848000000000) << 0x40;
      auStack_f0._8_8_ = 0x412e848000000000;
      auStack_f0._0_8_ = 0x412e848000000000;
      auStack_100._8_8_ = 0xc12e848000000000;
      auStack_100._0_8_ = 0xc12e848000000000;
      uStack_108 = 0;
      auStack_118 = ZEXT816(0);
      uStack_c0 = 0x412e848000000000;
      auStack_b8 = ZEXT816(0);
      uStack_a8 = 0;
      uStack_90 = 0x3ff0000000000000;
      auStack_88 = ZEXT816(0);
      uStack_78 = 0x3ff0000000000000;
      auStack_70 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      uStack_50 = 0x3f800000;
      uStack_3c = 0;
      uStack_4c = 0;
      iStack_44 = 0;
      uStack_40 = 0;
      uStack_30 = 0x3ff0000000000000;
      auStack_28 = ZEXT816(0);
      auStack_18 = ZEXT816(0);
      uStack_98 = 0x3ff0000000000000;
      uStack_a4 = param3;
      uStack_a0 = param4;
      unnamed_function_8622(auStack_118,*(undefined4 *)(iVar2 + 4),1);
      unnamed_function_8623(auStack_118,param1,0);
      unnamed_function_8624(auStack_118);
      unnamed_function_8625(auStack_118);
      import::g::dis(0xc11);
      import::g::bfb(0x8d40,0);
      import::g::bvao(0);
      unnamed_function_8568();
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      uRam001f2fd8 = 0;
      if (auStack_18._0_4_ != 0) {
        auStack_18._4_4_ = 0;
        unnamed_function_14769(auStack_18._0_4_);
      }
      puStack_4 = auStack_28 + 4;
      unnamed_function_8626(&puStack_4);
      if (iStack_44 != 0) {
        uStack_40 = 0;
        unnamed_function_14769(iStack_44);
      }
      uVar1 = auStack_b8._8_4_;
      if (auStack_b8._8_4_ != 0) {
        auStack_b8._12_4_ = 0;
        unnamed_function_14769(uVar1);
      }
      if (auStack_118._0_4_ != 0) {
        auStack_118._4_4_ = 0;
        unnamed_function_14769(auStack_118._0_4_);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F8635   WASM index 8635  Address 0x8084f816 */

void unnamed_function_8635(int *param1,int *param2,uint param3,int *param4)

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
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        iVar4 = param2[-1];
        if (*(int *)(iVar4 + 0x104) < *(int *)(*param1 + 0x104)) {
          *param4 = iVar4;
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
          piVar5 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*(int *)(*param1 + 0x104) < *(int *)(*piVar5 + 0x104)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(int *)(piVar6[-1] + 0x104) <= *(int *)(*param1 + 0x104)) break;
                  *piVar6 = piVar6[-1];
                  iVar7 = iVar7 + -4;
                  piVar6 = param4;
                } while (iVar7 != 0);
              }
              *piVar6 = *param1;
            }
            else {
              piVar5[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_8627(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_8627(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
        piVar5 = param2_00;
        piVar6 = param1;
        piVar3 = param4;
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
                *(undefined1 (*) [16])(iVar4 + (int)param4) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param4 = param4 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param4 = *piVar6;
              param4 = param4 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *(int *)(*piVar6 + 0x104) <= *(int *)(*piVar2 + 0x104);
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param4 = iVar4;
          piVar3 = piVar3 + 1;
          param4 = param4 + 1;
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
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param4 = param4 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param4 = *piVar5;
            param4 = param4 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F8636   WASM index 8636  Address 0x8084fb41 */

void unnamed_function_8636
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2_00) [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar4 = *(int *)*pauVar3, *(int *)(iVar4 + 0x104) <= *(int *)(*(int *)*param2 + 0x104)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar4 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x104) <=
                  *(int *)(*(int *)*pauVar5 + 0x104);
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
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar4;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar5 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)*param2_00 + 0x104) <=
                  *(int *)(*(int *)(*pauVar5 + uVar8 * 4) + 0x104);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar5 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar5;
          }
          pauVar5 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pauVar5 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar5);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar4)) + param4;
    param5 = param5 - iVar4;
    param4 = param4 - iVar7;
    if (iVar7 + iVar4 < iVar10) {
      unnamed_function_8636(pauVar3,param2_00,apauStack_8[0],iVar7,iVar4,param6,param7);
      param1 = pauVar2;
      param2 = pauVar5;
    }
    else {
      unnamed_function_8636(apauStack_8[0],pauVar5,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar4;
      param2 = param2_00;
    }
    if (param5 == 0) {
      return;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar5 = param6;
      uVar6 = uVar9;
      do {
        *pauVar5 = *pauVar2;
        pauVar5 = pauVar5 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x8084fd13;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x8084fd13:
    iVar4 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar4 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar4 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar4) = *(undefined1 (*) [16])(*pauVar3 + iVar4);
            iVar4 = iVar4 + -0x10;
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
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(int *)(iVar7 + 0x104) <= *(int *)(iVar10 + 0x104);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar4 = iVar4 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar5 = param6;
    uVar6 = uVar9;
    do {
      *pauVar5 = *pauVar3;
      pauVar5 = pauVar5 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x8084fd20;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x8084fd20:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)(*(int *)*param6 + 0x104) <= *(int *)(*(int *)*param2 + 0x104);
    iVar4 = *(int *)*param2;
    if (bVar1) {
      iVar4 = *(int *)*param6;
    }
    *(int *)*param1 = iVar4;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar4 = 4;
    if (bVar1) {
      iVar4 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar4);
    iVar4 = 0;
    if (bVar1) {
      iVar4 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar4);
  } while (pauVar2 != param6);
  return;
}



/* F8637   WASM index 8637  Address 0x8085003d */

void unnamed_function_8637
               (undefined4 param1,char *param2,double param3,double param4,double param5,
               double param6,double param7,double param8,double param9,double param10,double param11
               ,undefined4 param12,undefined4 param13,float param14,float param15,float param16,
               double param17,double param18,double param19,double param20,float param21,
               float param22,float param23,float param24)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  double *pdVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  double dVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double *pdStack_70;
  undefined1 auStack_6c [12];
  double dStack_60;
  undefined8 uStack_58;
  double *pdStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  if (*param2 == '\x02') {
    dVar6 = unnamed_function_14700(*(double *)(param2 + 0x20),360.0);
    dVar7 = dVar6 + 360.0;
    if (0.0 <= dVar6) {
      dVar7 = dVar6;
    }
    bVar1 = ABS(dVar7) < 0.01;
    bVar2 = ABS(dVar7 + -180.0) < 0.01;
    if (((bVar1 || bVar2) || (ABS(dVar7 + -90.0) < 0.01)) || (ABS(dVar7 + -270.0) < 0.01)) {
      pdVar5 = (double *)export::_Znwm(0x10);
      dVar6 = param7;
      if (!bVar1 && !bVar2) {
        dVar6 = param6;
      }
      pdVar5[1] = dVar6;
      dVar17 = param5;
      if (!bVar1 && !bVar2) {
        dVar17 = param4;
      }
      *pdVar5 = dVar17;
      uStack_48 = 0x200000002;
      if (!bVar1 && !bVar2) {
        param18 = param17;
        param20 = param19;
      }
      bVar3 = bVar1;
      if (!bVar1 && !bVar2) {
        bVar3 = ABS(dVar7 + -270.0) < 0.01;
      }
      pdStack_4c = pdVar5;
      if (*(int *)(param2 + 0x18) == 0) {
        iVar12 = 2;
      }
      else {
        iVar8 = *(int *)(param2 + 0x18) * 0x18;
        pdVar9 = *(double **)(param2 + 0x14);
        iVar12 = 2;
        do {
          dVar7 = 1.0 - *pdVar9;
          if (!bVar3) {
            dVar7 = *pdVar9;
          }
          dStack_60 = dVar7 * param20 + param18;
          if ((dVar17 < dStack_60) && (dStack_60 < dVar6)) {
            pdStack_70 = pdVar5 + iVar12;
            uStack_38._0_4_ = &pdStack_4c;
            auStack_40._4_4_ = &dStack_60;
            auStack_40._0_4_ = &pdStack_70;
            if (iVar12 == uStack_48._4_4_) {
              unnamed_function_566(auStack_40);
              pdVar5 = pdStack_70;
            }
            else {
              *pdStack_70 = dStack_60;
              pdVar5 = pdStack_70 + 1;
            }
            iVar12 = (int)pdVar5 - (int)pdStack_4c >> 3;
            uStack_48 = CONCAT44(uStack_48._4_4_,iVar12);
            pdVar5 = pdStack_4c;
          }
          pdVar9 = pdVar9 + 3;
          iVar8 = iVar8 + -0x18;
        } while (iVar8 != 0);
      }
      export::_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T_(pdVar5,pdVar5 + iVar12,auStack_40);
      if (1 < (uint)uStack_48) {
        dVar7 = 1.0;
        if (!bVar3) {
          dVar7 = 0.0;
        }
        iVar12 = 0;
        uVar13 = 1;
        uVar4 = (uint)uStack_48;
        do {
          dVar14 = ((double *)((int)pdStack_4c + iVar12))[1];
          dVar16 = *(double *)((int)pdStack_4c + iVar12);
          if (1e-06 <= dVar14 - dVar16) {
            if (param20 <= 0.0) {
              unnamed_function_8642(&dStack_60,param2,dVar7,param3);
              dVar18 = 0.0;
            }
            else {
              dVar19 = (dVar16 - param18) / param20;
              dVar18 = 1.0 - dVar19;
              if (!bVar3) {
                dVar18 = dVar19;
              }
              unnamed_function_8642(&dStack_60,param2,dVar18,param3);
              dVar18 = (dVar14 - param18) / param20;
            }
            dVar19 = 1.0 - dVar18;
            if (!bVar3) {
              dVar19 = dVar18;
            }
            unnamed_function_8642(&pdStack_70,param2,dVar19,param3);
            fVar10 = (float)((dVar14 - dVar17) / (dVar6 - dVar17));
            fVar11 = (float)((dVar16 - dVar17) / (dVar6 - dVar17));
            if (bVar1 || bVar2) {
              uStack_38 = uStack_58;
              auStack_40 = (undefined1  [8])dStack_60;
              unique0x100000b1 = auStack_6c;
              auStack_20._0_4_ = pdStack_70;
              _auStack_30 = _auStack_40;
              _auStack_10 = _auStack_20;
              unnamed_function_8630
                        (param1,param4,dVar16,param6,dVar14,param8,param9,param10,param11,param12,
                         auStack_40,param13,param14,param15,param16,0.0,0.0,param21,
                         (param24 - param22) * fVar11 + param22,param23,
                         (param24 - param22) * fVar10 + param22);
            }
            else {
              unique0x100000c1 = auStack_6c;
              auStack_30._0_4_ = pdStack_70;
              uStack_38 = uStack_58;
              auStack_40 = (undefined1  [8])dStack_60;
              _auStack_20 = _auStack_30;
              _auStack_10 = _auStack_40;
              unnamed_function_8630
                        (param1,dVar16,param5,dVar14,param7,param8,param9,param10,param11,param12,
                         auStack_40,param13,param14,param15,param16,0.0,0.0,
                         (param23 - param21) * fVar11 + param21,param22,
                         (param23 - param21) * fVar10 + param21,param24);
            }
            uVar4 = (uint)uStack_48;
          }
          iVar12 = iVar12 + 8;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar4);
      }
      if (pdStack_4c != (double *)0x0) {
        uStack_48 = uStack_48 & 0xffffffff00000000;
        unnamed_function_14769(pdStack_4c);
      }
    }
    else {
      dVar6 = (dVar7 * 3.141592653589793) / 180.0;
      dVar7 = unnamed_function_14710(dVar6);
      dVar17 = ((param4 - param17) - param19 * 0.5) * dVar7;
      dVar6 = unnamed_function_14698(dVar6);
      dVar6 = -dVar6;
      dVar14 = ((param5 - param18) - param20 * 0.5) * dVar6;
      dVar16 = ABS(param19 * dVar7) + ABS(param20 * dVar6);
      unnamed_function_8642(auStack_40,param2,(dVar17 + dVar14) / dVar16 + 0.5,param3);
      dVar7 = dVar7 * ((param6 - param17) - param19 * 0.5);
      unnamed_function_8642(auStack_30,param2,(dVar7 + dVar14) / dVar16 + 0.5,param3);
      dVar6 = ((param7 - param18) - param20 * 0.5) * dVar6;
      unnamed_function_8642(auStack_20,param2,(dVar7 + dVar6) / dVar16 + 0.5,param3);
      unnamed_function_8642(auStack_10,param2,(dVar17 + dVar6) / dVar16 + 0.5,param3);
      unnamed_function_8630
                (param1,param4,param5,param6,param7,param8,param9,param10,param11,param12,auStack_40
                 ,param13,param14,param15,param16,0.0,0.0,param21,param22,param23,param24);
    }
  }
  else {
    fVar10 = (float)(param3 * (double)*(float *)(param2 + 0x10));
    fVar11 = *(float *)(param2 + 0xc) * fVar10;
    uStack_8._0_4_ = fVar11;
    uStack_8._4_4_ = fVar10;
    fVar15 = *(float *)(param2 + 8) * fVar10;
    auStack_10._4_4_ = fVar15;
    auStack_10._0_4_ = *(float *)(param2 + 4) * fVar10;
    uStack_18._0_4_ = fVar11;
    uStack_18._4_4_ = fVar10;
    auStack_20._4_4_ = fVar15;
    auStack_20._0_4_ = auStack_10._0_4_;
    uStack_28._0_4_ = fVar11;
    uStack_28._4_4_ = fVar10;
    auStack_30._4_4_ = fVar15;
    auStack_30._0_4_ = auStack_10._0_4_;
    uStack_38._0_4_ = fVar11;
    uStack_38._4_4_ = fVar10;
    auStack_40._4_4_ = fVar15;
    auStack_40._0_4_ = auStack_10._0_4_;
    unnamed_function_8630
              (param1,param4,param5,param6,param7,param8,param9,param10,param11,param12,auStack_40,
               param13,param14,param15,param16,0.0,0.0,param21,param22,param23,param24);
  }
  return;
}



/* F8638   WASM index 8638  Address 0x8085065c */

void unnamed_function_8638(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *param2_00;
  int iVar3;
  
  if (param1 == param2) {
    *(undefined1 (*) [16])(param1 + 6) = *(undefined1 (*) [16])(param2 + 6);
    *(undefined1 (*) [16])(param1 + 10) = *(undefined1 (*) [16])(param2 + 10);
    param1[0xe] = param2[0xe];
    *(undefined8 *)(param1 + 0x12) = *(undefined8 *)(param2 + 0x12);
    *(undefined1 (*) [16])(param1 + 0x18) = *(undefined1 (*) [16])(param2 + 0x18);
    *(undefined1 (*) [16])(param1 + 0x14) = *(undefined1 (*) [16])(param2 + 0x14);
  }
  else {
    iVar1 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      piVar2 = (int *)*param2;
      if (-1 < iVar1) {
        piVar2 = param2;
      }
      iVar3 = param2[1];
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,piVar2,iVar3);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1,*param2,param2[1]);
    }
    else {
      param1[2] = param2[2];
      *(undefined8 *)param1 = *(undefined8 *)param2;
    }
    piVar2 = param1 + 3;
    iVar1 = (int)*(char *)((int)param2 + 0x17);
    if (*(char *)((int)param1 + 0x17) < '\0') {
      param2_00 = (int *)param2[3];
      if (-1 < iVar1) {
        param2_00 = param2 + 3;
      }
      iVar3 = param2[4];
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,iVar3);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,param2[3],param2[4]);
    }
    else {
      param1[5] = param2[5];
      *(undefined8 *)piVar2 = *(undefined8 *)(param2 + 3);
    }
    *(undefined1 (*) [16])(param1 + 6) = *(undefined1 (*) [16])(param2 + 6);
    *(undefined1 (*) [16])(param1 + 10) = *(undefined1 (*) [16])(param2 + 10);
    param1[0xe] = param2[0xe];
    unnamed_function_641(param1 + 0xf,param2[0xf],param2[0xf] + param2[0x10] * 0x18,param2[0x10]);
    *(undefined8 *)(param1 + 0x12) = *(undefined8 *)(param2 + 0x12);
    *(undefined1 (*) [16])(param1 + 0x14) = *(undefined1 (*) [16])(param2 + 0x14);
    *(undefined1 (*) [16])(param1 + 0x18) = *(undefined1 (*) [16])(param2 + 0x18);
    unnamed_function_7184
              (param1 + 0x1c,param2[0x1c],param2[0x1c] + param2[0x1d] * 0x38,param2[0x1d]);
  }
  *(short *)(param1 + 0x26) = (short)param2[0x26];
  *(undefined8 *)(param1 + 0x24) = *(undefined8 *)(param2 + 0x24);
  *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(param2 + 0x20);
  return;
}



/* F8639   WASM index 8639  Address 0x80850832 */

void unnamed_function_8639
               (int param1,int param2,int param3,double param4,double param5,double param6,
               double param7,double param8,double param9,double param10)

{
  byte *pbVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte bVar10;
  double *pdVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  ulonglong uStack_110;
  uint uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined4 *puStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 *puStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  int iStack_c0;
  double **ppdStack_bc;
  double *pdStack_b8;
  int *piStack_b4;
  double *pdStack_b0;
  int *piStack_ac;
  double *pdStack_a8;
  undefined8 *puStack_a4;
  int iStack_a0;
  double *pdStack_9c;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  double *pdStack_80;
  double *pdStack_7c;
  double dStack_78;
  int iStack_6c;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  ulonglong uStack_2c;
  undefined4 uStack_24;
  ulonglong uStack_20;
  undefined4 uStack_18;
  ulonglong uStack_14;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  bVar4 = false;
  if ((((0.0 < *(double *)(param3 + 0x80)) && (0.0005 < *(float *)(param3 + 0x94))) ||
      (1e-09 <= ABS(*(double *)(param1 + 0x90)))) || (1e-09 <= ABS(*(double *)(param1 + 0x98))))
  goto code_r0x8085108b;
  pdVar11 = (double *)(param1 + 0x88);
  dVar14 = *pdVar11;
  if ((dVar14 <= 0.0) || (iVar6 = param2, 1e-09 <= ABS(dVar14 - *(double *)(param1 + 0xa0))))
  goto code_r0x8085108b;
  do {
    pbVar1 = (byte *)(iVar6 + 0x37a);
    if (*pbVar1 != 0) break;
    iVar6 = *(int *)(iVar6 + 0x430);
  } while (iVar6 != 0);
  iVar6 = unnamed_function_8579(param3,dVar14,(uint)*pbVar1);
  if (iVar6 == 0) goto code_r0x8085108b;
  if (*(int *)(param3 + 0x74) != 0) {
    iVar6 = *(int *)(param3 + 0x70);
    uVar12 = *(int *)(param3 + 0x74) * 0x38 - 0x38;
    uVar17 = uVar12 / 0x38;
    if (uVar12 < 0x38) {
code_r0x80850999:
      if (0.01 < *(double *)(iVar6 + 0x10)) {
        bVar3 = 0.0005 < *(float *)(iVar6 + 0x2c);
      }
      else {
        bVar3 = false;
      }
      bVar4 = (bool)(bVar3 | bVar4);
    }
    else {
      uVar12 = uVar17 + 1 & 0xffffffe;
      do {
        if (0.01 < *(double *)(iVar6 + 0x10)) {
          bVar3 = 0.0005 < *(float *)(iVar6 + 0x2c);
        }
        else {
          bVar3 = false;
        }
        bVar4 = (bool)(bVar3 | bVar4);
        if (0.01 < *(double *)(iVar6 + 0x48)) {
          bVar4 = (bool)(bVar4 | 0.0005 < *(float *)(iVar6 + 100));
        }
        iVar6 = iVar6 + 0x70;
        uVar12 = uVar12 - 2;
      } while (uVar12 != 0);
      if ((uVar17 & 1) == 0) goto code_r0x80850999;
    }
    if (bVar4) {
      unnamed_function_8643
                (param1,param2,param3,param4,param5,param6,param7,param8,param9,param10,1);
    }
  }
  dStack_68 = param10;
  dStack_60 = param9;
  dStack_58 = param8;
  dStack_50 = param7;
  dStack_48 = param6;
  dStack_40 = param5;
  dStack_38 = param4;
  if (((ABS(*(double *)(param1 + 0x90)) <= 1e-09) && (ABS(*(double *)(param1 + 0x98)) <= 1e-09)) &&
     ((dVar14 = *pdVar11, 0.0 < dVar14 &&
      (iVar6 = param2, ABS(dVar14 - *(double *)(param1 + 0xa0)) <= 1e-09)))) {
    do {
      pbVar1 = (byte *)(iVar6 + 0x37a);
      if (*pbVar1 != 0) break;
      iVar6 = *(int *)(iVar6 + 0x430);
    } while (iVar6 != 0);
    iVar7 = unnamed_function_8579(param3,dVar14,(uint)*pbVar1);
    iVar6 = param2;
    if (iVar7 != 0) {
      do {
        pcVar2 = (char *)(iVar6 + 0x37a);
        if (*pcVar2 != '\0') break;
        iVar6 = *(int *)(iVar6 + 0x430);
      } while (iVar6 != 0);
      uVar16 = (undefined4)uRam001de158;
      uVar18 = (undefined4)((ulonglong)uRam001de158 >> 0x20);
      if (*pcVar2 == '\0') {
        uVar16 = 0;
        uVar18 = 0x40100000;
      }
      dStack_78 = (double)CONCAT44(uVar18,uVar16);
      pdStack_7c = &dStack_78;
      pdStack_80 = pdVar11;
      iStack_6c = iVar7;
      if (*(int *)(param2 + 0x4d0) != 0) {
        iVar6 = *(int *)(param2 + 0x4d0) * 0x18;
        puVar9 = *(undefined4 **)(param2 + 0x4cc);
        do {
          dVar14 = FLOOR((*(double *)(param1 + 0x88) * (param9 + *(double *)(puVar9 + 2)) +
                         *(double *)(param1 + 0xa8)) * dStack_78 + 0.5) / dStack_78;
          unnamed_function_8583(iVar7,*puVar9,(int)FLOOR((dVar14 - FLOOR(dVar14)) * 4.0 + 0.5) & 3);
          puVar9 = puVar9 + 6;
          iVar6 = iVar6 + -0x18;
        } while (iVar6 != 0);
      }
      iVar6 = *(int *)(iVar7 + 0x38);
      if (iVar6 == 0) {
        iVar6 = import::g::ctex();
        *(int *)(iVar7 + 0x38) = iVar6;
      }
      if (*(char *)(iVar7 + 0x3c) == '\x01') {
        import::g::btex(0xde1,iVar6);
        import::g::psi(0xcf5,4);
        iVar6 = 0;
        import::g::psi(0x9240,0);
        import::g::psi(0x9241,0);
        if (*(char *)(iVar7 + 0x3d) == '\x01') {
          iVar6 = *(int *)(iVar7 + 0x40);
          if (iVar6 < 1) {
            iVar6 = 0;
          }
          uVar12 = *(uint *)(iVar7 + 0x44);
        }
        else {
          import::g::tst2(0xde1,1,0x8058,0x200,0x200);
          import::g::tpi(0xde1,0x2801,0x2600);
          import::g::tpi(0xde1,0x2800,0x2600);
          import::g::tpi(0xde1,0x2802,0x812f);
          import::g::tpi(0xde1,0x2803,0x812f);
          *(undefined8 *)(iVar7 + 0x40) = 0x20000000000;
          *(undefined1 *)(iVar7 + 0x3d) = 1;
          uVar12 = 0x200;
        }
        uVar17 = *(uint *)(iVar7 + 0x10) >> 0xb;
        if ((int)uVar17 <= (int)uVar12) {
          uVar12 = uVar17;
        }
        if (iVar6 < (int)uVar12) {
          import::g::tsi2(0xde1,0,0,iVar6,0x200,uVar12 - iVar6,0x1908,0x1401,
                          *(int *)(iVar7 + 0xc) + iVar6 * 0x800,(uVar12 - iVar6) * 0x800);
        }
        import::g::psi(0xcf5,4);
        *(undefined1 *)(iVar7 + 0x3c) = 0;
        *(undefined8 *)(iVar7 + 0x40) = 0x200;
        iVar6 = *(int *)(iVar7 + 0x38);
      }
      if ((*(char *)(param1 + 0x10) != '\x01') || (iVar6 != *(int *)(param1 + 0xc))) {
        if ((*(int *)(param1 + 4) != 0) && (*(char *)(param1 + 0x10) != '\0')) {
          unnamed_function_8624(param1);
        }
        *(undefined1 *)(param1 + 0x10) = 1;
        *(int *)(param1 + 0xc) = iVar6;
      }
      uStack_88 = *(undefined8 *)(param1 + 0x88);
      auStack_98 = ZEXT816(0);
      puStack_a4 = &uStack_88;
      pdStack_a8 = &dStack_68;
      piStack_ac = &iStack_a0;
      piStack_b4 = &iStack_6c;
      pdStack_b8 = &dStack_60;
      ppdStack_bc = &pdStack_80;
      if (iVar7 == 0) {
        bVar10 = 0;
      }
      else {
        bVar10 = *(byte *)(iVar7 + 0x49);
      }
      iVar7 = *(int *)(param3 + 0x74);
      iStack_c0 = param2;
      pdStack_b0 = pdVar11;
      iStack_a0 = param1;
      pdStack_9c = pdVar11;
      if (iVar7 != 0) {
        iVar13 = iVar7 * 0x38;
        do {
          iVar13 = iVar13 + -0x38;
          pdVar11 = (double *)(*(int *)(param3 + 0x70) + iVar13);
          if ((0.0005 < *(float *)((int)pdVar11 + 0x2c)) && (pdVar11[2] <= 0.01)) {
            fStack_f4 = (float)(param4 * (double)*(float *)((int)pdVar11 + 0x2c));
            fStack_f8 = *(float *)(pdVar11 + 5) * fStack_f4;
            fStack_fc = *(float *)((int)pdVar11 + 0x24) * fStack_f4;
            puStack_100 = (undefined4 *)(*(float *)(pdVar11 + 4) * fStack_f4);
            iStack_104 = 0x1c7098;
            uStack_108 = 0x258e;
            puStack_f0 = puStack_100;
            fStack_ec = fStack_fc;
            fStack_e8 = fStack_f8;
            fStack_e4 = fStack_f4;
            puStack_e0 = puStack_100;
            fStack_dc = fStack_fc;
            fStack_d8 = fStack_f8;
            fStack_d4 = fStack_f4;
            puStack_d0 = puStack_100;
            fStack_cc = fStack_fc;
            fStack_c8 = fStack_f8;
            fStack_c4 = fStack_f4;
            puVar9 = (undefined4 *)export::_Znwm(0x14);
            puVar9[2] = param1;
            puVar9[1] = pdVar11;
            puVar9[4] = auStack_98;
            puVar9[3] = &puStack_100;
            *puVar9 = &iStack_c0;
            uStack_110 = CONCAT44(uStack_110._4_4_,puVar9);
            if ((bVar10 & 1) == 0) {
              uStack_20 = uStack_20 & 0xffffffff00000000;
              dVar14 = pdVar11[1];
              dVar15 = *pdVar11;
              iStack_8 = 0x1c7088;
              uStack_c = 0x258f;
              piVar8 = (int *)export::_Znwm(0x10);
              *piVar8 = param1;
              piVar8[3] = (int)&uStack_20;
              piVar8[2] = (int)auStack_98;
              piVar8[1] = (int)&puStack_100;
              uStack_14 = CONCAT44(uStack_14._4_4_,piVar8);
              unnamed_function_8646(&iStack_c0,dVar15,dVar14,&uStack_14);
              if (*(uint *)(iStack_8 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))((int)uStack_14);
              }
            }
            else {
              uStack_18 = 0;
              uStack_20 = 0;
              uStack_24 = 0;
              uStack_2c = 0;
              *(ulonglong **)(param1 + 0x10c) = &uStack_20;
              uStack_4 = 0x3f800000;
              dVar15 = pdVar11[1];
              dVar14 = *pdVar11;
              iStack_8 = 0x1c7088;
              uStack_c = 0x258f;
              piVar8 = (int *)export::_Znwm(0x10);
              *piVar8 = param1;
              piVar8[3] = (int)&uStack_4;
              piVar8[2] = (int)auStack_98;
              piVar8[1] = (int)&puStack_100;
              uStack_14 = CONCAT44(uStack_14._4_4_,piVar8);
              unnamed_function_8646(&iStack_c0,dVar14,dVar15,&uStack_14);
              uVar16 = (undefined4)((ulonglong)dVar14 >> 0x20);
              if (*(uint *)(iStack_8 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))((int)uStack_14);
              }
              *(ulonglong **)(param1 + 0x10c) = &uStack_2c;
              (**(code **)((ulonglong)uStack_108 * 4))(&uStack_110,CONCAT44(uVar16,0x40000000));
              *(undefined4 *)(param1 + 0x10c) = 0;
              unnamed_function_8647(param1,iVar6,&uStack_20,&uStack_2c);
              iVar5 = (int)uStack_2c;
              if ((int)uStack_2c != 0) {
                uStack_2c = uStack_2c & 0xffffffff;
                unnamed_function_14769(iVar5);
              }
              iVar5 = (int)uStack_20;
              if ((int)uStack_20 != 0) {
                uStack_20 = uStack_20 & 0xffffffff;
                unnamed_function_14769(iVar5);
              }
            }
            if (*(uint *)(iStack_104 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))((int)uStack_110);
            }
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      fStack_f4 = 2.61183e-39;
      fStack_f8 = 1.34749e-41;
      puVar9 = (undefined4 *)export::_Znwm(0x24);
      puVar9[2] = param3;
      puVar9[1] = param1;
      puVar9[8] = &dStack_58;
      puVar9[7] = &dStack_50;
      puVar9[6] = &dStack_48;
      puVar9[5] = &dStack_40;
      puVar9[4] = auStack_98;
      puVar9[3] = &dStack_38;
      *puVar9 = &iStack_c0;
      puStack_100 = puVar9;
      if ((bVar10 & 1) == 0) {
        unnamed_function_8648(&puStack_100,0.0);
      }
      else {
        uStack_c = 0;
        uStack_14 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        *(ulonglong **)(param1 + 0x10c) = &uStack_14;
        unnamed_function_8648(&puStack_100,1.0);
        *(ulonglong **)(param1 + 0x10c) = &uStack_110;
        unnamed_function_8648(&puStack_100,2.0);
        *(undefined4 *)(param1 + 0x10c) = 0;
        unnamed_function_8647(param1,iVar6,&uStack_14,&uStack_110);
        iVar6 = (int)uStack_110;
        if ((int)uStack_110 != 0) {
          uStack_110 = uStack_110 & 0xffffffff;
          unnamed_function_14769(iVar6);
        }
        iVar6 = (int)uStack_14;
        if ((int)uStack_14 != 0) {
          uStack_14 = uStack_14 & 0xffffffff;
          unnamed_function_14769(iVar6);
        }
      }
      unnamed_function_14769(puVar9);
      return;
    }
    iStack_6c = 0;
  }
code_r0x8085108b:
  unnamed_function_8643(param1,param2,param3,param4,param5,param6,param7,param8,param9,param10,0);
  return;
}



/* F8640   WASM index 8640  Address 0x808511e5 */

void unnamed_function_8640(int param1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float param2;
  float param3;
  float param4;
  float param5;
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
  
  piVar2 = *(int **)(param1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = piVar2[1] != 0;
  }
  if (bVar1 != false || (*(byte *)(param1 + 0xe0) & 1) != 0) {
    if (((bVar1 & *(byte *)(param1 + 0xe0)) == 0) ||
       (iVar3 = *(int *)(param1 + 0xd8), iVar3 != piVar2[1])) {
code_r0x8085127b:
      if (*(int *)(param1 + 4) != 0) {
        unnamed_function_8624(param1);
      }
      if (bVar1 == false) {
        import::g::u1f(uRam001f0fac,0.0);
        *(undefined1 *)(param1 + 0xe0) = 0;
        *(undefined4 *)(param1 + 0xd8) = 0;
      }
      else {
        piVar2 = *(int **)(param1 + 0xd0);
        if ((int *)(param1 + 0xd4) != piVar2) {
          unnamed_function_642((int *)(param1 + 0xd4),*piVar2,*piVar2 + piVar2[1] * 4,piVar2[1]);
        }
        puVar6 = *(undefined4 **)(param1 + 0xd4);
        uStack_40 = *puVar6;
        uStack_30 = puVar6[1];
        uStack_20 = puVar6[2];
        uStack_10 = puVar6[3];
        param2 = (float)puVar6[4];
        uStack_3c = puVar6[5];
        uStack_2c = puVar6[6];
        uStack_1c = puVar6[7];
        uStack_c = puVar6[8];
        param3 = (float)puVar6[9];
        uStack_38 = puVar6[10];
        uStack_18 = puVar6[0xc];
        uStack_28 = puVar6[0xb];
        uStack_8 = puVar6[0xd];
        param4 = (float)puVar6[0xe];
        uStack_34 = puVar6[0xf];
        uStack_24 = puVar6[0x10];
        uStack_14 = puVar6[0x11];
        uStack_4 = puVar6[0x12];
        param5 = (float)puVar6[0x13];
        import::g::um4fv(uRam001f0fa4,&uStack_40,1);
        import::g::u4f(uRam001f0fa8,param2,param3,param4,param5);
        import::g::u1f(uRam001f0fac,1.0);
        *(undefined1 *)(param1 + 0xe0) = 1;
      }
    }
    else if (iVar3 != 0) {
      iVar3 = iVar3 << 2;
      pfVar4 = *(float **)(param1 + 0xd4);
      pfVar5 = (float *)*piVar2;
      do {
        if (*pfVar4 != *pfVar5) goto code_r0x8085127b;
        pfVar5 = pfVar5 + 1;
        pfVar4 = pfVar4 + 1;
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F8641   WASM index 8641  Address 0x808513f7 */

void unnamed_function_8641(int *param1,int param2,int param3,int param4,int param5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (0 < param5) {
    iVar9 = *param1;
    iVar1 = param2 - iVar9;
    uVar2 = param1[2];
    iVar10 = param1[1];
    if ((int)(uVar2 - iVar10) < param5) {
      uVar4 = param5 + iVar10;
      if (0x1ffffff < uVar4) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar3 = uVar2 << 1;
      if (uVar2 << 1 <= uVar4) {
        uVar3 = uVar4;
      }
      uVar5 = 0x1ffffff;
      if (uVar2 < 0xffffff) {
        uVar5 = uVar3;
      }
      if (uVar5 == 0) {
        iVar6 = 0;
      }
      else {
        if (0x1ffffff < uVar5) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar6 = export::_Znwm(uVar5 << 7);
      }
      iVar6 = iVar6 + iVar1;
      iVar7 = param5 * 0x80;
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,param3,iVar6);
      }
      iVar8 = (iVar9 + iVar10 * 0x80) - param2;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,param2,iVar7 + iVar6);
      }
      iVar10 = iVar10 - (iVar8 >> 7);
      param1[1] = iVar10;
      iVar6 = iVar6 + iVar10 * -0x80;
      if (iVar1 != 0) {
        memory_copy(0,0,iVar1,iVar9,iVar6);
      }
      param1[2] = uVar5;
      param1[1] = uVar4;
      *param1 = iVar6;
      if (iVar9 != 0) {
        unnamed_function_14769(iVar9);
      }
    }
    else {
      iVar10 = iVar10 * 0x80;
      uVar2 = iVar9 + iVar10;
      iVar6 = uVar2 - param2;
      if (iVar6 >> 7 < param5) {
        iVar9 = param4 - (param3 + iVar6);
        if (iVar9 != 0) {
          memory_copy(0,0,iVar9,param3 + iVar6,uVar2);
        }
        iVar7 = iVar9 + uVar2;
        iVar8 = iVar7 - *param1;
        iVar11 = iVar8 >> 7;
        param1[1] = iVar11;
        if (0 < iVar6 >> 7) {
          iVar9 = (iVar10 - (param5 * 0x80 + iVar1)) + iVar9;
          if (iVar9 + iVar1 < iVar10) {
            do {
              memory_copy(0,0,0x80,param5 * -0x80 + iVar7,iVar7);
              iVar7 = iVar7 + 0x80;
            } while ((uint)(param5 * -0x80 + iVar7) < uVar2);
            iVar11 = iVar7 - *param1 >> 7;
          }
          param1[1] = iVar11;
          if (iVar9 != 0) {
            memory_copy(0,0,iVar9,param2,(*param1 + iVar8) - iVar9);
          }
          if (iVar6 != 0) {
            memory_copy(0,0,iVar6,param3,param2);
            return;
          }
        }
      }
      else {
        iVar6 = param5 * -0x80;
        iVar1 = (iVar6 - iVar1) + iVar10;
        uVar4 = uVar2;
        uVar3 = uVar2;
        if (iVar10 + param5 * -0x80 < iVar10) {
          do {
            memory_copy(0,0,0x80,uVar3 + iVar6,uVar3);
            uVar4 = uVar4 + 0x80;
            uVar3 = uVar3 + 0x80;
          } while (uVar3 + iVar6 < uVar2);
          iVar9 = *param1;
        }
        param1[1] = (int)(uVar4 - iVar9) >> 7;
        if (iVar1 != 0) {
          memory_copy(0,0,iVar1,param2,uVar2 - iVar1);
        }
        if (param5 << 7 != 0) {
          memory_copy(0,0,param5 << 7,param3,param2);
          return;
        }
      }
    }
  }
  return;
}



/* F8642   WASM index 8642  Address 0x8085165e */

void unnamed_function_8642(undefined8 *param1,char *param2,double param3,double param4)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  float fVar5;
  double *pdVar6;
  undefined8 uVar7;
  float fVar8;
  double dVar9;
  float fVar11;
  double dVar10;
  float fVar12;
  
  if ((*param2 == '\x02') && (iVar4 = *(int *)(param2 + 0x18), iVar4 != 0)) {
    pdVar6 = *(double **)(param2 + 0x14);
    if (param3 <= *pdVar6) {
      fVar8 = (float)(param4 * (double)*(float *)((int)pdVar6 + 0x14));
      fVar5 = *(float *)(pdVar6 + 2) * fVar8;
      uVar7 = CONCAT44((float)((ulonglong)pdVar6[1] >> 0x20) * fVar8,SUB84(pdVar6[1],0) * fVar8);
    }
    else {
      pdVar3 = pdVar6;
      iVar2 = iVar4;
      if (param3 < pdVar6[iVar4 * 3 + -3]) {
        do {
          pdVar1 = pdVar3;
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            fVar8 = (float)(param4 * (double)*(float *)((int)pdVar6 + iVar4 * 0x18 + -4));
            fVar5 = *(float *)(pdVar6 + iVar4 * 3 + -1) * fVar8;
            uVar7 = CONCAT44((float)((ulonglong)pdVar6[iVar4 * 3 + -2] >> 0x20) * fVar8,
                             SUB84(pdVar6[iVar4 * 3 + -2],0) * fVar8);
            goto code_r0x80851849;
          }
          dVar9 = pdVar1[3];
          pdVar3 = pdVar1 + 3;
        } while (dVar9 < param3);
        dVar10 = 1.0;
        fVar8 = (float)(param4 * (double)*(float *)((int)pdVar1 + 0x2c));
        fVar12 = (float)(param4 * (double)*(float *)((int)pdVar1 + 0x14));
        fVar5 = SUB84(pdVar1[1],0) * fVar12;
        fVar11 = (float)((ulonglong)pdVar1[1] >> 0x20) * fVar12;
        dVar9 = dVar9 - *pdVar1;
        if (0.0 < dVar9) {
          dVar10 = (param3 - *pdVar1) / dVar9;
        }
        uVar7 = CONCAT44((float)((double)((float)((ulonglong)pdVar1[4] >> 0x20) * fVar8 - fVar11) *
                                 dVar10 + (double)fVar11),
                         (float)((double)(SUB84(pdVar1[4],0) * fVar8 - fVar5) * dVar10 +
                                (double)fVar5));
        fVar5 = (float)((double)(*(float *)(pdVar1 + 5) * fVar8 - *(float *)(pdVar1 + 2) * fVar12) *
                        dVar10 + (double)(*(float *)(pdVar1 + 2) * fVar12));
        fVar8 = (float)((double)(fVar8 - fVar12) * dVar10 + (double)fVar12);
      }
      else {
        fVar8 = (float)(param4 * (double)*(float *)((int)pdVar6 + iVar4 * 0x18 + -4));
        fVar5 = *(float *)(pdVar6 + iVar4 * 3 + -1) * fVar8;
        uVar7 = CONCAT44((float)((ulonglong)pdVar6[iVar4 * 3 + -2] >> 0x20) * fVar8,
                         SUB84(pdVar6[iVar4 * 3 + -2],0) * fVar8);
      }
    }
  }
  else {
    fVar8 = (float)(param4 * (double)*(float *)(param2 + 0x10));
    fVar5 = *(float *)(param2 + 0xc) * fVar8;
    uVar7 = CONCAT44((float)((ulonglong)*(undefined8 *)(param2 + 4) >> 0x20) * fVar8,
                     (float)*(undefined8 *)(param2 + 4) * fVar8);
  }
code_r0x80851849:
  *(float *)((int)param1 + 0xc) = fVar8;
  *(float *)(param1 + 1) = fVar5;
  *param1 = uVar7;
  return;
}



/* F8643   WASM index 8643  Address 0x80851863 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_8643
               (int param1,int param2,int param3,double param4,double param5,double param6,
               double param7,double param8,double param9,double param10,int param11)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int aiStack_124 [3];
  int aiStack_118 [2];
  int *piStack_110;
  int *piStack_10c;
  undefined1 uStack_108;
  undefined8 *puStack_104;
  int *apiStack_f4 [2];
  undefined4 uStack_ec;
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 *puStack_98;
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  int iStack_88;
  double *pdStack_84;
  double *pdStack_80;
  undefined8 *puStack_7c;
  double *pdStack_78;
  int *piStack_74;
  undefined1 auStack_70 [16];
  double dStack_60;
  undefined8 uStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  double dStack_40;
  double dStack_38;
  undefined4 uStack_2c;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar8 = 0;
  uVar12 = 0;
  uStack_2c = 0;
  dStack_40 = param10;
  dStack_38 = param9;
  dStack_28 = param8;
  dStack_20 = param7;
  dStack_18 = param6;
  dStack_10 = param5;
  dStack_8 = param4;
  iVar3 = unnamed_function_7604(param3,*(undefined4 *)(param3 + 0x18));
  if (iVar3 == 0) {
    return;
  }
  iVar7 = *(int *)(param2 + 0x4d0);
  iStack_48 = iVar7;
  iStack_44 = iVar3;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    unnamed_function_7603(iVar3,*(undefined4 *)(*(int *)(param2 + 0x4cc) + iVar8));
    iVar8 = iVar8 + 0x18;
  }
  iStack_4c = 0;
  aiStack_118[0] = iVar3;
  if (cRam001f0e70 == '\0') {
    _uRam001f0e5c = ZEXT816(0);
    fRam001f0e6c = 1.0;
    unnamed_function_14685(0x2575);
    cRam001f0e70 = '\x01';
  }
  iVar8 = aiStack_118[0];
  piStack_110 = aiStack_118;
  puStack_104 = &uRam001f0e5c;
  aiStack_124[0] = aiStack_118[0];
  uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(aiStack_124,4);
  uVar2 = uRam001f0e5c._4_4_;
  if (uRam001f0e5c._4_4_ != 0) {
    uVar12 = uRam001f0e5c._4_4_ - 1 & uVar4;
    uVar9 = popcnt(uRam001f0e5c._4_4_);
    if ((1 < uVar9) && (uVar12 = uVar4, uRam001f0e5c._4_4_ <= uVar4)) {
      uVar12 = uVar4 % uRam001f0e5c._4_4_;
    }
    puVar10 = *(undefined4 **)((int)uRam001f0e5c + uVar12 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar10, piVar5 != (int *)0x0)) {
      do {
        uVar13 = piVar5[1];
        if (uVar4 == uVar13) {
          if (piVar5[2] == iVar8) {
            uStack_108 = 0;
            goto code_r0x80851c57;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar13 = uVar13 & uRam001f0e5c._4_4_ - 1;
          }
          else if (uRam001f0e5c._4_4_ <= uVar13) {
            uVar13 = uVar13 % uRam001f0e5c._4_4_;
          }
          if (uVar13 != uVar12) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x20);
  *piVar5 = 0;
  iVar8 = *piStack_110;
  piVar5[3] = 0;
  piVar5[4] = 0;
  piVar5[1] = uVar4;
  piVar5[7] = 0;
  piVar5[5] = -1;
  piVar5[2] = iVar8;
  piVar5[6] = 0;
  if (fRam001f0e6c * (float)uVar2 < (float)(uRam001f0e68 + 1)) {
    uVar12 = 2;
    uVar9 = (uint)((uVar2 & uVar2 - 1) != 0 || uVar2 < 3) | uVar2 << 1;
    uVar13 = (uint)CEIL((float)(uRam001f0e68 + 1) / fRam001f0e6c);
    if (uVar9 <= uVar13) {
      uVar9 = uVar13;
    }
    if ((uVar9 != 1) && (uVar12 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
      uVar12 = export::_ZNSt3__212__next_primeEm(uVar9);
      uVar2 = uRam001f0e5c._4_4_;
    }
    if (uVar2 < uVar12) {
code_r0x80851b7e:
      unnamed_function_207(&uRam001f0e5c,uVar12);
    }
    else if (uVar12 < uVar2) {
      uVar9 = (uint)CEIL((float)uRam001f0e68 / fRam001f0e6c);
      if ((uVar2 < 3) || (uVar13 = popcnt(uVar2), 1 < uVar13)) {
        uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
      }
      else {
        iVar8 = clz(uVar9 - 1);
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - iVar8 & 0x1f);
        }
      }
      if (uVar12 <= uVar9) {
        uVar12 = uVar9;
      }
      if (uVar12 < uVar2) goto code_r0x80851b7e;
    }
    uVar2 = uRam001f0e5c._4_4_;
    if ((uRam001f0e5c._4_4_ & uRam001f0e5c._4_4_ - 1) == 0) {
      uVar12 = uRam001f0e5c._4_4_ - 1 & uVar4;
    }
    else {
      uVar12 = uVar4;
      if (uRam001f0e5c._4_4_ <= uVar4) {
        uVar12 = uVar4 % uRam001f0e5c._4_4_;
      }
    }
  }
  iVar8 = (int)uRam001f0e5c;
  puVar10 = (undefined4 *)((int)uRam001f0e5c + uVar12 * 4);
  piVar11 = (int *)*puVar10;
  if (piVar11 == (int *)0x0) {
    *piVar5 = (int)piRam001f0e64;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001f0e64 = piVar5;
    *puVar10 = &piRam001f0e64;
    if (*piVar5 != 0) {
      uVar12 = *(uint *)(*piVar5 + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar12 = uVar12 & uVar2 - 1;
      }
      else if (uVar2 <= uVar12) {
        uVar12 = uVar12 % uVar2;
      }
      *(int **)(iVar8 + uVar12 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar11;
    *piVar11 = (int)piVar5;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001f0e68 = uRam001f0e68 + 1;
  uStack_108 = 1;
code_r0x80851c57:
  iVar8 = *(int *)(*(int *)(iVar3 + 0x24) + 0x8c);
  piVar11 = *(int **)(*(int *)(iVar3 + 0x24) + 0x90);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  piStack_10c = piVar5;
  if (((piVar5[5] == *(int *)(iVar8 + 0xfc)) && (iVar7 = piVar5[4], iVar7 == *(int *)(iVar3 + 0x20))
      ) && (piVar5[6] == *(int *)(iVar8 + 0x14))) {
    if (piVar5[3] != 0) goto code_r0x80851dc0;
code_r0x80851cef:
    iVar7 = import::g::ctex();
    piVar5[3] = iVar7;
    import::g::btex(0xde1,iVar7);
    import::g::tst2(0xde1,1,0x8229,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x20));
    import::g::tpi(0xde1,0x2801,0x2601);
    import::g::tpi(0xde1,0x2800,0x2601);
    import::g::tpi(0xde1,0x2802,0x812f);
    import::g::tpi(0xde1,0x2803,0x812f);
    piVar5[7] = *(int *)(iVar3 + 0x20);
  }
  else {
    iVar7 = piVar5[3];
    if (iVar7 == 0) goto code_r0x80851cef;
    if (piVar5[7] != *(int *)(iVar3 + 0x20)) {
      import::g::dtex(iVar7);
      goto code_r0x80851cef;
    }
    import::g::btex(0xde1,iVar7);
  }
  import::g::psi(0xcf5,1);
  import::g::psi(0x9240,0);
  import::g::psi(0x9241,0);
  import::g::tsi2(0xde1,0,0,0,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x20),0x1903,
                  0x1401,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18));
  import::g::psi(0xcf5,4);
  piVar5[5] = *(int *)(iVar8 + 0xfc);
  iVar7 = *(int *)(iVar3 + 0x20);
  piVar5[4] = iVar7;
  piVar5[6] = *(int *)(iVar8 + 0x14);
code_r0x80851dc0:
  iVar8 = piVar5[3];
  iStack_4c = iVar7;
  if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((iVar8 != 0) && (iStack_4c != 0)) {
    if ((*(char *)(param1 + 0x10) != '\x01') || (iVar8 != *(int *)(param1 + 0xc))) {
      if ((*(int *)(param1 + 4) != 0) && (*(char *)(param1 + 0x10) != '\0')) {
        unnamed_function_8624(param1);
      }
      *(undefined1 *)(param1 + 0x10) = 1;
      *(int *)(param1 + 0xc) = iVar8;
    }
    uStack_58 = *(undefined8 *)(param3 + 0x20);
    dVar1 = SQRT(ABS(*(double *)(param1 + 0x88) * *(double *)(param1 + 0xa0) -
                     *(double *)(param1 + 0x90) * *(double *)(param1 + 0x98)));
    dStack_60 = dVar1;
    if (dVar1 <= 1e-06) {
      dStack_60 = 1e-06;
    }
    dStack_60 = 1.0 / dStack_60;
    auStack_70 = ZEXT816(0);
    piStack_74 = &iStack_4c;
    pdStack_78 = &dStack_38;
    puStack_7c = &uStack_58;
    pdStack_80 = &dStack_60;
    pdStack_84 = &dStack_40;
    piStack_8c = &iStack_44;
    piStack_94 = &iStack_48;
    puStack_98 = &uStack_2c;
    iVar8 = *(int *)(param3 + 0x74);
    iStack_90 = param2;
    iStack_88 = param1;
    if (iVar8 != 0) {
      iVar3 = iVar8 * 0x38 + -0x18;
      do {
        pfVar6 = (float *)(*(int *)(param3 + 0x70) + iVar3);
        if (0.0005 < pfVar6[3]) {
          iVar7 = 0;
          if (*(double *)(pfVar6 + -4) <= 0.01) {
            iVar7 = param11;
          }
          if (iVar7 == 0) {
            fStack_d4 = (float)(param4 * (double)pfVar6[3]);
            fStack_d8 = pfVar6[2] * fStack_d4;
            fStack_dc = pfVar6[1] * fStack_d4;
            fStack_e0 = *pfVar6 * fStack_d4;
            fStack_e4 = (float)(dVar1 * *(double *)(pfVar6 + -4) * 0.5);
            iStack_e8 = 0x1c7068;
            uStack_ec = 0x2591;
            fStack_d0 = fStack_e0;
            fStack_cc = fStack_dc;
            fStack_c8 = fStack_d8;
            fStack_c4 = fStack_d4;
            fStack_c0 = fStack_e0;
            fStack_bc = fStack_dc;
            fStack_b8 = fStack_d8;
            fStack_b4 = fStack_d4;
            fStack_b0 = fStack_e0;
            fStack_ac = fStack_dc;
            fStack_a8 = fStack_d8;
            fStack_a4 = fStack_d4;
            apiStack_f4[0] = (int *)export::_Znwm(0x10);
            *apiStack_f4[0] = param1;
            apiStack_f4[0][3] = (int)&fStack_e4;
            apiStack_f4[0][2] = (int)auStack_70;
            apiStack_f4[0][1] = (int)&fStack_e0;
            unnamed_function_8650
                      (&puStack_98,apiStack_f4,*(double *)(pfVar6 + -8),*(double *)(pfVar6 + -6));
            if (*(uint *)(iStack_e8 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_e8 + 4) * 4))(apiStack_f4[0]);
            }
          }
        }
        iVar3 = iVar3 + -0x38;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (param11 == 0) {
      fStack_d4 = (float)(param4 * (double)*(float *)(param3 + 0x94));
      fStack_d8 = *(float *)(param3 + 0x90) * fStack_d4;
      fStack_dc = *(float *)(param3 + 0x8c) * fStack_d4;
      fStack_e0 = *(float *)(param3 + 0x88) * fStack_d4;
      fStack_e4 = (float)(dVar1 * *(double *)(param3 + 0x80) * 0.5);
      if (*(float *)(param3 + 0x94) <= 0.0005) {
        fStack_e4 = 0.0;
      }
      if (*(double *)(param3 + 0x80) <= 0.0) {
        fStack_e4 = 0.0;
      }
      iStack_e8 = 0x1c7078;
      uStack_ec = 0x2592;
      apiStack_f4[0] = (int *)export::_Znwm(0x24);
      apiStack_f4[0][1] = param3;
      *apiStack_f4[0] = param1;
      apiStack_f4[0][8] = (int)&dStack_28;
      apiStack_f4[0][7] = (int)&dStack_20;
      apiStack_f4[0][6] = (int)&dStack_18;
      apiStack_f4[0][5] = (int)&dStack_10;
      apiStack_f4[0][4] = (int)&fStack_e4;
      apiStack_f4[0][3] = (int)&fStack_e0;
      apiStack_f4[0][2] = (int)&dStack_8;
      unnamed_function_8650(&puStack_98,apiStack_f4,0.0,0.0);
      if (*(uint *)(iStack_e8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_e8 + 4) * 4))(apiStack_f4[0]);
      }
    }
  }
  return;
}



/* F8644   WASM index 8644  Address 0x80852217 */

void unnamed_function_8644(int *param1,float param2)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  double param2_00;
  double param3;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  float fStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param1_00 = *puVar1;
  param2_00 = *(double *)puVar1[1];
  param3 = ((double *)puVar1[1])[1];
  uVar3 = *(undefined8 *)(puVar1 + 2);
  iStack_8 = 0x1c7088;
  uStack_c = 0x258f;
  uVar2 = puVar1[4];
  fStack_4 = param2;
  apuStack_14[0] = (undefined8 *)export::_Znwm(0x10);
  *(undefined4 *)(apuStack_14[0] + 1) = uVar2;
  *apuStack_14[0] = uVar3;
  *(float **)((int)apuStack_14[0] + 0xc) = &fStack_4;
  unnamed_function_8646(param1_00,param2_00,param3,apuStack_14);
  if (*(uint *)(iStack_8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
  }
  return;
}



/* F8645   WASM index 8645  Address 0x808522b6 */

void unnamed_function_8645
               (int *param1,double param2,double param3,double param4,double param5,int param6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_8630
            (*puVar1,param2,param3,param4,param5,param2,param3,param4 - param2,param5 - param3,0,
             puVar1[1],puVar1[2],8.0,*(float *)puVar1[3],0.0,0.0,0.0,*(float *)(param6 + 0x14),
             *(float *)(param6 + 0x18),*(float *)(param6 + 0x1c),*(float *)(param6 + 0x20));
  return;
}



/* F8646   WASM index 8646  Address 0x80852319 */

void unnamed_function_8646(int *param1,double param2,double param3,int param4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  
  iVar2 = *(int *)(*param1 + 0x4d0);
  if (iVar2 != 0) {
    iVar2 = iVar2 * 0x18;
    puVar3 = *(undefined4 **)(*param1 + 0x4cc);
    do {
      pdVar8 = *(double **)param1[1];
      dVar9 = *(double *)((int *)param1[1])[1];
      dVar9 = FLOOR((*pdVar8 * (param2 + *(double *)(puVar3 + 2) + *(double *)param1[2]) + pdVar8[4]
                    ) * dVar9 + 0.5) / dVar9;
      dVar10 = FLOOR(dVar9);
      pcVar1 = (char *)unnamed_function_8583
                                 (*(undefined4 *)param1[3],*puVar3,
                                  (int)FLOOR((dVar9 - dVar10) * 4.0 + 0.5) & 3);
      if (*pcVar1 == '\x01') {
        dVar9 = (dVar10 - ((double *)param1[4])[4]) / *(double *)param1[4];
        iVar4 = ((int *)param1[5])[1];
        dVar10 = *(double *)(iVar4 + 0x18);
        dVar7 = *(double *)(iVar4 + 0x28);
        dVar5 = dVar10 * (param3 + *(double *)(puVar3 + 4) + *(double *)param1[6]) + dVar7;
        dVar6 = *(double *)(*(int *)param1[5] + 0xc0);
        if (dVar6 == 0.0) {
          dVar5 = CEIL(dVar5 + -0.5);
        }
        else {
          dVar5 = FLOOR(dVar6 + FLOOR((dVar5 - dVar6) + 0.5) + 0.5);
        }
        dVar6 = *(double *)param1[7];
        dVar10 = (dVar5 - dVar7) / dVar10;
        (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))
                  (param4,dVar9 + (double)*(int *)(pcVar1 + 4) / dVar6,
                   dVar10 + (double)*(int *)(pcVar1 + 8) / dVar6,
                   dVar9 + (double)(*(int *)(pcVar1 + 0xc) + *(int *)(pcVar1 + 4)) / dVar6,
                   dVar10 + (double)(*(int *)(pcVar1 + 0x10) + *(int *)(pcVar1 + 8)) / dVar6,pcVar1)
        ;
      }
      puVar3 = puVar3 + 6;
      iVar2 = iVar2 + -0x18;
    } while (iVar2 != 0);
  }
  return;
}



/* F8647   WASM index 8647  Address 0x808524b8 */

/* WARNING: Removing unreachable block (ram,0x80852aa3) */
/* WARNING: Removing unreachable block (ram,0x80852ab1) */
/* WARNING: Removing unreachable block (ram,0x80852ac2) */
/* WARNING: Removing unreachable block (ram,0x80852ac0) */
/* WARNING: Removing unreachable block (ram,0x80852adb) */
/* WARNING: Removing unreachable block (ram,0x80852ae7) */
/* WARNING: Removing unreachable block (ram,0x80852ae5) */
/* WARNING: Removing unreachable block (ram,0x80852b00) */
/* WARNING: Removing unreachable block (ram,0x80852b16) */
/* WARNING: Removing unreachable block (ram,0x80852b13) */

void unnamed_function_8647(int param1,undefined1 (**param2) [16],int *param3,int *param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float fVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int *piVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined4 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  int *piVar23;
  undefined1 (**ppauStack_60) [16];
  float *pfStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined1 (*pauStack_4) [16];
  
  uVar22 = 0;
  uVar9 = param3[1];
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 == 1) {
    fStack_10 = 1e+09;
    fStack_8 = -1e+09;
    fStack_c = -1e+09;
    fVar7 = 1e+09;
  }
  else {
    fStack_10 = 1e+09;
    fStack_8 = -1e+09;
    fStack_c = -1e+09;
    fVar7 = 1e+09;
    pfVar10 = (float *)*param3;
    do {
      fVar13 = pfVar10[0x21];
      fVar20 = pfVar10[1];
      fVar21 = fVar20;
      if (fVar20 <= fStack_8) {
        fVar21 = fStack_8;
      }
      fStack_8 = fVar13;
      if (fVar13 <= fVar21) {
        fStack_8 = fVar21;
      }
      if (fStack_10 <= fVar20) {
        fVar20 = fStack_10;
      }
      fStack_10 = fVar13;
      if (fVar20 <= fVar13) {
        fStack_10 = fVar20;
      }
      fVar13 = pfVar10[0x20];
      fVar20 = *pfVar10;
      fVar21 = fVar20;
      if (fVar20 <= fStack_c) {
        fVar21 = fStack_c;
      }
      fStack_c = fVar13;
      if (fVar13 <= fVar21) {
        fStack_c = fVar21;
      }
      if (fVar7 <= fVar20) {
        fVar20 = fVar7;
      }
      fVar7 = fVar13;
      if (fVar20 <= fVar13) {
        fVar7 = fVar20;
      }
      pfVar10 = pfVar10 + 0x40;
      uVar22 = uVar22 + 2;
    } while ((uVar9 & 0xfffffffe) != uVar22);
    fStack_14 = fVar7;
    if ((uVar9 & 1) == 0) goto code_r0x80852609;
  }
  pfVar10 = (float *)*param3 + uVar22 * 0x20;
  fVar20 = pfVar10[1];
  fVar21 = fVar20;
  if (fVar20 <= fStack_8) {
    fVar21 = fStack_8;
  }
  fStack_8 = fVar21;
  fStack_14 = *pfVar10;
  fVar21 = fStack_14;
  if (fStack_14 <= fStack_c) {
    fVar21 = fStack_c;
  }
  fStack_c = fVar21;
  if (fStack_10 <= fVar20) {
    fVar20 = fStack_10;
  }
  fStack_10 = fVar20;
  if (fVar7 <= fStack_14) {
    fStack_14 = fVar7;
  }
code_r0x80852609:
  if (*(int *)(param1 + 0x104) != 0) {
    iVar12 = *(int *)(param1 + 0x104) << 4;
    pfVar10 = *(float **)(param1 + 0x100);
    do {
      if ((((fStack_14 < pfVar10[2]) && (*pfVar10 < fStack_c)) && (fStack_10 < pfVar10[3])) &&
         (pfVar10[1] < fStack_8)) {
        unnamed_function_8625(param1);
        break;
      }
      pfVar10 = pfVar10 + 4;
      iVar12 = iVar12 + -0x10;
    } while (iVar12 != 0);
  }
  iVar11 = *(int *)(param1 + 0xf8);
  iVar12 = iVar11 * 0x48;
  piVar14 = *(int **)(param1 + 0xf4);
  iVar8 = iVar11;
  while (iVar8 != 0) {
    if ((((undefined1 (**) [16])*piVar14 == param2) &&
        (*(double *)(piVar14 + 2) == *(double *)(param1 + 0x18))) &&
       ((*(double *)(piVar14 + 4) == *(double *)(param1 + 0x20) &&
        ((*(double *)(piVar14 + 6) == *(double *)(param1 + 0x28) &&
         (*(double *)(piVar14 + 8) == *(double *)(param1 + 0x30))))))) goto code_r0x80852bb6;
    piVar14 = piVar14 + 0x12;
    iVar12 = iVar12 + -0x48;
    iVar8 = iVar12;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_58 = (int)*(undefined8 *)(param1 + 0x18);
  uStack_54 = (undefined4)((ulonglong)*(undefined8 *)(param1 + 0x18) >> 0x20);
  auStack_50 = *(undefined1 (*) [16])(param1 + 0x20);
  auStack_40 = *(undefined1 (*) [16])(param1 + 0x30);
  ppauStack_60 = param2;
  if (*(int *)(param1 + 0xfc) == iVar11) {
    piVar14 = (int *)(param1 + 0xf4);
    iVar12 = *(int *)(param1 + 0xf8);
    uVar22 = iVar12 + 1;
    if (0x38e38e3 < uVar22) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar9 = *(uint *)(param1 + 0xfc) << 1;
    if (uVar9 <= uVar22) {
      uVar9 = uVar22;
    }
    uVar22 = 0x38e38e3;
    if (*(uint *)(param1 + 0xfc) < 0x1c71c71) {
      uVar22 = uVar9;
    }
    if (0x38e38e3 < uVar22) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar8 = export::_Znwm(uVar22 * 0x48);
    pauVar15 = (undefined1 (*) [16])(iVar8 + iVar12 * 0x48);
    auVar2._4_4_ = pfStack_5c;
    auVar2._0_4_ = ppauStack_60;
    auVar2._8_4_ = iStack_58;
    auVar2._12_4_ = uStack_54;
    *pauVar15 = auVar2;
    pauVar15[1] = auStack_50;
    pauVar15[2] = auStack_40;
    auVar3._4_4_ = uStack_2c;
    auVar3._0_4_ = iStack_30;
    auVar3._8_4_ = uStack_28;
    auVar3._12_4_ = iStack_24;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    pauVar15[3] = auVar3;
    uVar19 = CONCAT44(uStack_1c,uStack_20);
    uStack_20 = 0;
    uStack_1c = 0;
    *(undefined8 *)pauVar15[4] = uVar19;
    piVar23 = (int *)(param1 + 0xf8);
    iVar12 = *piVar23;
    pauVar16 = (undefined1 (*) [16])((int)pauVar15 + iVar12 * -0x48);
    if (iVar12 != 0) {
      pauVar17 = (undefined1 (*) [16])*piVar14;
      pauVar5 = pauVar17;
      pauVar6 = pauVar16;
      do {
        pauVar6[2] = pauVar5[2];
        pauVar6[1] = pauVar5[1];
        *pauVar6 = *pauVar5;
        uVar19 = *(undefined8 *)pauVar5[3];
        *(undefined8 *)pauVar5[3] = 0;
        *(undefined8 *)pauVar6[3] = uVar19;
        uVar18 = *(undefined4 *)(pauVar5[3] + 8);
        *(undefined4 *)(pauVar5[3] + 8) = 0;
        *(undefined4 *)(pauVar6[3] + 8) = uVar18;
        uVar19 = *(undefined8 *)(pauVar5[3] + 0xc);
        *(undefined8 *)(pauVar5[3] + 0xc) = 0;
        *(undefined8 *)(pauVar6[3] + 0xc) = uVar19;
        uVar18 = *(undefined4 *)(pauVar5[4] + 4);
        *(undefined4 *)(pauVar5[4] + 4) = 0;
        *(undefined4 *)(pauVar6[4] + 4) = uVar18;
        pauVar6 = (undefined1 (*) [16])(pauVar6[4] + 8);
        pauVar5 = (undefined1 (*) [16])(pauVar5[4] + 8);
      } while (pauVar5 != (undefined1 (*) [16])((int)pauVar17 + iVar12 * 0x48));
      iVar8 = 0;
      do {
        iVar11 = *(int *)(pauVar17[3] + iVar8 + 0xc);
        if (iVar11 != 0) {
          *(undefined4 *)(pauVar17[4] + iVar8) = 0;
          unnamed_function_14769(iVar11);
        }
        iVar11 = *(int *)(pauVar17[3] + iVar8);
        if (iVar11 != 0) {
          *(undefined4 *)(pauVar17[3] + iVar8 + 4) = 0;
          unnamed_function_14769(iVar11);
        }
        iVar8 = iVar8 + 0x48;
      } while (iVar12 * 0x48 != iVar8);
    }
    *piVar23 = 0;
    iVar12 = *piVar14;
    *piVar23 = ((int)pauVar15 + (0x48 - (int)pauVar16)) / 0x48;
    *piVar14 = (int)pauVar16;
    *(uint *)(param1 + 0xfc) = uVar22;
    if (iVar12 != 0) {
      unnamed_function_14769(iVar12);
    }
  }
  else {
    pauVar15 = (undefined1 (*) [16])(*(int **)(param1 + 0xf4) + iVar11 * 0x12);
    pauVar15[2] = auStack_40;
    pauVar15[1] = auStack_50;
    auVar1._4_4_ = pfStack_5c;
    auVar1._0_4_ = param2;
    auVar1._8_4_ = iStack_58;
    auVar1._12_4_ = uStack_54;
    *pauVar15 = auVar1;
    iStack_30 = 0;
    uStack_2c = 0;
    *(undefined8 *)pauVar15[3] = 0;
    uStack_28 = 0;
    *(undefined4 *)(pauVar15[3] + 8) = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    *(undefined8 *)(pauVar15[3] + 0xc) = 0;
    uStack_1c = 0;
    *(undefined4 *)(pauVar15[4] + 4) = 0;
  }
  *(int *)(param1 + 0xf8) = ((int)pauVar15 + (0x48 - *(int *)(param1 + 0xf4))) / 0x48;
  if (iStack_24 != 0) {
    uStack_20 = 0;
    unnamed_function_14769(iStack_24);
  }
  if (iStack_30 != 0) {
    uStack_2c = 0;
    unnamed_function_14769(iStack_30);
  }
  piVar14 = (int *)(*(int *)(param1 + 0xf4) + *(int *)(param1 + 0xf8) * 0x48 + -0x48);
code_r0x80852bb6:
  unnamed_function_8641
            (piVar14 + 0xc,piVar14[0xc] + piVar14[0xd] * 0x80,*param3,*param3 + param3[1] * 0x80,
             param3[1]);
  unnamed_function_8641
            (piVar14 + 0xf,piVar14[0xf] + piVar14[0x10] * 0x80,*param4,*param4 + param4[1] * 0x80,
             param4[1]);
  pauStack_4 = (undefined1 (*) [16])(*(int *)(param1 + 0x100) + *(int *)(param1 + 0x104) * 0x10);
  pfStack_5c = &fStack_14;
  ppauStack_60 = &pauStack_4;
  iStack_58 = param1 + 0x100;
  if (*(int *)(param1 + 0x108) == *(int *)(param1 + 0x104)) {
    unnamed_function_1202(&ppauStack_60);
    pauVar15 = pauStack_4;
  }
  else {
    auVar4._4_4_ = fStack_10;
    auVar4._0_4_ = fStack_14;
    auVar4._8_4_ = fStack_c;
    auVar4._12_4_ = fStack_8;
    *pauStack_4 = auVar4;
    pauVar15 = pauStack_4 + 1;
  }
  *(int *)(param1 + 0x104) = (int)pauVar15 - *(int *)(param1 + 0x100) >> 4;
  iRam001f0f44 = iRam001f0f44 + 1;
  if (cRam001de150 == '\0') {
    unnamed_function_8625(param1);
  }
  return;
}



/* F8648   WASM index 8648  Address 0x80852cb2 */

void unnamed_function_8648(int *param1,float param2)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 (*apauStack_14 [2]) [16];
  undefined4 uStack_c;
  int iStack_8;
  float fStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param1_00 = *puVar1;
  iStack_8 = 0x1c70a8;
  uStack_c = 0x2593;
  auVar2 = *(undefined1 (*) [16])(puVar1 + 1);
  auVar3 = *(undefined1 (*) [16])(puVar1 + 5);
  fStack_4 = param2;
  apauStack_14[0] = (undefined1 (*) [16])export::_Znwm(0x24);
  *(undefined1 (*) [16])(apauStack_14[0][1] + 4) = auVar3;
  *apauStack_14[0] = auVar2;
  *(float **)apauStack_14[0][1] = &fStack_4;
  unnamed_function_8646(param1_00,0.0,0.0,apauStack_14);
  if (*(uint *)(iStack_8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apauStack_14[0]);
  }
  return;
}



/* F8649   WASM index 8649  Address 0x80852d56 */

void unnamed_function_8649
               (int *param1,double param2,double param3,double param4,double param5,float param6,
               float param7,float param8,float param9)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_8630
            (*puVar1,param2,param3,param4,param5,param2,param3,param4 - param2,param5 - param3,0,
             puVar1[1],puVar1[2],3.0,*(float *)puVar1[3],0.0,0.0,0.0,param6,param7,param8,param9);
  return;
}



/* F8650   WASM index 8650  Address 0x80852dad */

void unnamed_function_8650(undefined4 *param1,int param2,double param3,double param4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  
  uVar2 = *(uint *)*param1;
  if (uVar2 < *(uint *)param1[1]) {
    iVar3 = uVar2 * 0x18;
    do {
      puVar6 = (undefined4 *)(*(int *)(param1[2] + 0x4cc) + iVar3);
      iVar1 = unnamed_function_7603(*(undefined4 *)param1[3],*puVar6);
      if (*(char *)(iVar1 + 8) == '\x01') {
        iVar4 = param1[4];
        dVar5 = *(double *)(iVar4 + 0xc0);
        if (dVar5 == 0.0) {
          dVar7 = *(double *)param1[5];
          dVar5 = FLOOR((*(double *)(puVar6 + 4) + dVar7) / *(double *)param1[6] + 0.5) *
                  *(double *)param1[6] - dVar7;
        }
        else {
          dVar7 = *(double *)param1[5];
          dVar5 = (FLOOR(dVar5 + FLOOR(((*(double *)(iVar4 + 0xa0) *
                                         (*(double *)(puVar6 + 4) + dVar7) +
                                        *(double *)(iVar4 + 0xb0)) - dVar5) + 0.5) + 0.5) -
                  *(double *)(iVar4 + 0xb0)) / *(double *)(iVar4 + 0xa0) - dVar7;
        }
        dVar8 = *(double *)param1[7];
        fVar9 = (float)*(int *)param1[9];
        (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))
                  (param2,param3 + *(double *)(iVar1 + 0x10) * dVar8 + *(double *)(puVar6 + 2) +
                          *(double *)param1[8],
                   param4 + (dVar5 - *(double *)(iVar1 + 0x20) * dVar8) + dVar7,
                   *(double *)param1[8] +
                   param3 + *(double *)(iVar1 + 0x18) * dVar8 + *(double *)(puVar6 + 2),
                   dVar7 + param4 + (dVar5 - *(double *)(iVar1 + 0x28) * dVar8),
                   (float)*(int *)(iVar1 + 0x30) / fVar9,(float)*(int *)(iVar1 + 0x38) / fVar9,
                   (float)*(int *)(iVar1 + 0x34) / fVar9,(float)*(int *)(iVar1 + 0x3c) / fVar9);
      }
      iVar3 = iVar3 + 0x18;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)param1[1]);
  }
  return;
}



/* F8651   WASM index 8651  Address 0x80852f44 */

void unnamed_function_8651
               (int *param1,double param2,double param3,double param4,double param5,float param6,
               float param7,float param8,float param9)

{
  undefined4 *puVar1;
  float param16;
  
  puVar1 = (undefined4 *)*param1;
  param16 = 1.0;
  if (*(char *)(puVar1[1] + 0x98) == '\0') {
    param16 = 0.0;
  }
  unnamed_function_8637
            (*puVar1,puVar1[1] + 0x28,*(double *)puVar1[2],param2,param3,param4,param5,param2,param3
             ,param4 - param2,param5 - param3,0,puVar1[3],2.0,*(float *)puVar1[4],param16,
             *(double *)puVar1[5],*(double *)puVar1[6],*(double *)puVar1[7],*(double *)puVar1[8],
             param6,param7,param8,param9);
  return;
}



/* F8652_Chunked_UI_batch_flush   WASM index 8652  Address 0x80852fcc */

void unnamed_function_8652(int *param1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = 0;
  iVar2 = 0;
  uVar4 = 0;
  uVar1 = param1[1];
  if (uVar1 != 0) {
    do {
      uVar5 = 0x10000;
      if (uVar1 + iVar2 < 0x10000) {
        uVar5 = uVar1 + iVar2;
      }
      import::g::bdat(0x8892,*param1 + iVar3,uVar5 << 7,0x88e0);
      if (cRam001e4978 == '\x01') {
        dRam001e4c80 = (double)(uVar5 << 7) + dRam001e4c80;
      }
      import::g::de(4,(uVar5 >> 2) * 6,0x1403,0);
      iRam001f0f3c = iRam001f0f3c + 1;
      iRam001f0f38 = iRam001f0f38 + (uVar5 >> 2);
      iRam001f0f40 = iRam001f0f40 + uVar5;
      iVar2 = iVar2 + -0x10000;
      iVar3 = iVar3 + 0x800000;
      uVar4 = uVar4 + 0x10000;
      uVar1 = param1[1];
    } while (uVar4 < uVar1);
  }
  return;
}



/* F8653   WASM index 8653  Address 0x8085309f */

void unnamed_function_8653
               (int *param1,double param2,double param3,double param4,double param5,int param6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_8637
            (*puVar1,puVar1[1] + 0x28,*(double *)puVar1[2],param2,param3,param4,param5,param2,param3
             ,param4 - param2,param5 - param3,0,puVar1[3],8.0,*(float *)puVar1[4],0.0,
             *(double *)puVar1[5],*(double *)puVar1[6],*(double *)puVar1[7],*(double *)puVar1[8],
             *(float *)(param6 + 0x14),*(float *)(param6 + 0x18),*(float *)(param6 + 0x1c),
             *(float *)(param6 + 0x20));
  return;
}



/* F8654   WASM index 8654  Address 0x80853123 */

void unnamed_function_8654(int *param1,int *param2,uint param3,int *param4)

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
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        iVar4 = param2[-1];
        if (*(int *)(iVar4 + 0x104) < *(int *)(*param1 + 0x104)) {
          *param4 = iVar4;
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
          piVar5 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*(int *)(*param1 + 0x104) < *(int *)(*piVar5 + 0x104)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(int *)(piVar6[-1] + 0x104) <= *(int *)(*param1 + 0x104)) break;
                  *piVar6 = piVar6[-1];
                  iVar7 = iVar7 + -4;
                  piVar6 = param4;
                } while (iVar7 != 0);
              }
              *piVar6 = *param1;
            }
            else {
              piVar5[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_8633(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_8633(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
        piVar5 = param2_00;
        piVar6 = param1;
        piVar3 = param4;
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
                *(undefined1 (*) [16])(iVar4 + (int)param4) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param4 = param4 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param4 = *piVar6;
              param4 = param4 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *(int *)(*piVar6 + 0x104) <= *(int *)(*piVar2 + 0x104);
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param4 = iVar4;
          piVar3 = piVar3 + 1;
          param4 = param4 + 1;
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
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param4 = param4 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param4 = *piVar5;
            param4 = param4 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F8655   WASM index 8655  Address 0x8085344e */

void unnamed_function_8655
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2_00) [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar4 = *(int *)*pauVar3, *(int *)(iVar4 + 0x104) <= *(int *)(*(int *)*param2 + 0x104)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar4 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x104) <=
                  *(int *)(*(int *)*pauVar5 + 0x104);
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
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar4;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar5 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)*param2_00 + 0x104) <=
                  *(int *)(*(int *)(*pauVar5 + uVar8 * 4) + 0x104);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar5 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar5;
          }
          pauVar5 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pauVar5 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar5);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar4)) + param4;
    param5 = param5 - iVar4;
    param4 = param4 - iVar7;
    if (iVar7 + iVar4 < iVar10) {
      unnamed_function_8655(pauVar3,param2_00,apauStack_8[0],iVar7,iVar4,param6,param7);
      param1 = pauVar2;
      param2 = pauVar5;
    }
    else {
      unnamed_function_8655(apauStack_8[0],pauVar5,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar4;
      param2 = param2_00;
    }
    if (param5 == 0) {
      return;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar5 = param6;
      uVar6 = uVar9;
      do {
        *pauVar5 = *pauVar2;
        pauVar5 = pauVar5 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x80853620;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x80853620:
    iVar4 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar4 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar4 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar4) = *(undefined1 (*) [16])(*pauVar3 + iVar4);
            iVar4 = iVar4 + -0x10;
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
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(int *)(iVar7 + 0x104) <= *(int *)(iVar10 + 0x104);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar4 = iVar4 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar5 = param6;
    uVar6 = uVar9;
    do {
      *pauVar5 = *pauVar3;
      pauVar5 = pauVar5 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x8085362d;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x8085362d:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)(*(int *)*param6 + 0x104) <= *(int *)(*(int *)*param2 + 0x104);
    iVar4 = *(int *)*param2;
    if (bVar1) {
      iVar4 = *(int *)*param6;
    }
    *(int *)*param1 = iVar4;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar4 = 4;
    if (bVar1) {
      iVar4 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar4);
    iVar4 = 0;
    if (bVar1) {
      iVar4 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar4);
  } while (pauVar2 != param6);
  return;
}



/* F8656_ui_attach   WASM index 8656  Address 0x8085394a */

void unnamed_function_8656(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x12f076;
  uStack_10 = 0x30012f076;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  uRam001f0e20 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uRam001f0e20 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8657_ui_viewport   WASM index 8657  Address 0x808539d7 */

void unnamed_function_8657(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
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
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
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
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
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
  
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_c8 = 0x100130162;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_c8);
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uVar9 = *(undefined8 *)(pcVar5 + 8);
  cVar1 = *pcVar5;
  uStack_d0 = 0x10013daef;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_d0);
  uStack_14 = 3;
  uStack_18 = 0x137081;
  uVar10 = *(undefined8 *)(pcVar5 + 8);
  cVar2 = *pcVar5;
  uStack_d8 = 0x300137081;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_d8);
  uStack_1c = 6;
  uStack_20 = 0x140e92;
  dVar11 = *(double *)(pcVar5 + 8);
  cVar3 = *pcVar5;
  uStack_e0 = 0x600140e92;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_e0);
  uStack_24 = 6;
  uStack_28 = 0x14414c;
  dVar12 = *(double *)(pcVar5 + 8);
  cVar4 = *pcVar5;
  uStack_e8 = 0x60014414c;
  uVar6 = unnamed_function_7014(param3,&uStack_e8);
  iVar7 = unnamed_function_7010(uVar6);
  uRam001de1a4 = (undefined1)iVar7;
  iRam001de1a0 = 1;
  if ((byte)(cVar4 - 1U) < 2) {
    iRam001de1a0 = (int)(longlong)dVar12;
  }
  if (1 < (byte)(cVar3 - 1U)) {
    dVar11 = 1.0;
  }
  if (dVar11 <= 0.0) {
    dVar11 = 1.0;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    uVar9 = 0x4090000000000000;
  }
  if (1 < (byte)(cVar2 - 1U)) {
    uVar10 = 0x4088000000000000;
  }
  auVar13._8_8_ = uVar10;
  auVar13._0_8_ = uVar9;
  auVar15._8_8_ = 0x3ff0000000000000;
  auVar15._0_8_ = 0x3ff0000000000000;
  auVar16 = f64x2_gt(ZEXT816(0),auVar13);
  auRam001de188 = v128_bitselect(auVar16,auVar15,auVar13);
  dVar12 = auRam001de188._0_8_;
  dVar14 = 720.0;
  if (iVar7 == 0) {
    dVar14 = 638.0;
  }
  dVar17 = auRam001de188._8_8_;
  if (dVar12 < 1020.0 || dVar17 < dVar14) {
    dRam001de1a8 = dVar17 / dVar14;
    if (dVar12 / 1020.0 <= dVar17 / dVar14) {
      dRam001de1a8 = dVar12 / 1020.0;
    }
    if (1.0 <= dRam001de1a8) {
      dRam001de1a8 = 1.0;
    }
    if (dRam001de1a8 <= 0.25) {
      dRam001de1a8 = 0.25;
    }
  }
  else {
    dVar14 = FLOOR((double)iRam001de1a0 + 0.5);
    if (0.0 <= dVar14 && dVar14 <= 0.0) {
      dVar14 = 1.0;
    }
    if (12.0 <= dVar14) {
      dVar14 = 12.0;
    }
    if (dVar14 <= 1.0) {
      dVar14 = 1.0;
    }
    dRam001de1a8 = (double)((int)dVar14 + -1) / 25.0 + 1.0;
  }
  auVar16._0_8_ = dVar12 / dRam001de1a8 + 0.5;
  auVar16._8_8_ = dVar17 / dRam001de1a8 + 0.5;
  auRam001de1b0 = f64x2_floor(auVar16);
  uRam001f2fd8 = 0;
  uStack_2c = 6;
  uStack_30 = 0x140ae4;
  uStack_f0 = 0x600140ae4;
  dRam001de198 = dVar11;
  uVar6 = unnamed_function_7014(param3,&uStack_f0);
  uVar6 = unnamed_function_7010(uVar6);
  bRam001de1c0 = (byte)uVar6 ^ 1;
  unnamed_function_10555();
  uVar6 = unnamed_function_9285();
  unnamed_function_9287(uVar6);
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  uStack_60 = 2;
  uStack_34 = 5;
  uStack_38 = 0x144a02;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  dStack_58 = dRam001de1a8;
  dStack_118 = dRam001de1a8;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_120 = CONCAT71(uStack_5f,2);
  uStack_f8 = 0x500144a02;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_78 = ZEXT816(0);
  uStack_90 = 2;
  uStack_64 = 1;
  uStack_68 = 0x130162;
  uStack_80 = 0;
  uStack_148 = auRam001de1b0._0_8_;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_88 = auRam001de1b0._0_8_;
  uStack_138 = 0;
  uStack_150 = CONCAT71(uStack_8f,2);
  uStack_128 = 0x100130162;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_94 = 1;
  uStack_98 = 0x13daef;
  uStack_b0 = 0;
  uStack_178 = auRam001de1b0._8_8_;
  uStack_160 = 0;
  uStack_170 = 0;
  uStack_b8 = auRam001de1b0._8_8_;
  uStack_168 = 0;
  uStack_180 = CONCAT71(uStack_bf,2);
  uStack_158 = 0x10013daef;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  return;
}



/* F8658_ui_doc   WASM index 8658  Address 0x80853f8b */

void unnamed_function_8658(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_38 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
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
  uStack_28 = 3;
  uStack_2c = 0x147cf8;
  uStack_40 = 0x300147cf8;
  param2_00 = unnamed_function_7014(param3,&uStack_40);
  uVar2 = unnamed_function_8584(&uStack_10,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F8659_ui_doc_show   WASM index 8659  Address 0x80854092 */

void unnamed_function_8659(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param2_00;
  undefined4 param1_00;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint param1_01;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_38 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  uStack_24 = uStack_24 & 0xffffff00;
  puVar3 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = &uStack_24;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar3,puVar3[1]);
  }
  else {
    uStack_8 = puVar3[2];
    uStack_10 = *(undefined8 *)puVar3;
  }
  param2_00 = unnamed_function_8590(&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  if (param2_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_28 = 5;
    uStack_2c = 0x13782b;
    uStack_40 = 0x50013782b;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_19 = 5;
    uStack_1f = 0;
    uStack_24 = uRam00145d21;
    uStack_20 = uRam00145d25;
    puVar3 = *(uint **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = &uStack_24;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*puVar3,puVar3[1]);
    }
    else {
      uStack_8 = puVar3[2];
      uStack_10 = *(undefined8 *)puVar3;
    }
    iVar5 = (int)uStack_8._3_1_;
    iVar2 = uStack_10._4_4_;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 == 4) {
      piVar4 = (int *)uStack_10;
      if (-1 < iVar5) {
        piVar4 = (int *)&uStack_10;
      }
      param1_01 = (uint)(*piVar4 == 0x65676170);
    }
    else {
      param1_01 = 0;
    }
    param1_00 = unnamed_function_10547(param1_01);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
    iVar2 = unnamed_function_10543(param1_00,param2_00 + 4);
    if (iVar2 != 0) {
      unnamed_function_10544(param1_00,iVar2);
    }
    uStack_10 = 0x10012e198;
    uStack_48 = 0x10012e198;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
    uVar6 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar6 = 0;
    }
    *(undefined4 *)(param2_00 + 0x104) = uVar6;
    unnamed_function_10542(param1_00,param2_00);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8660_ui_doc_hide   WASM index 8660  Address 0x808542f7 */

void unnamed_function_8660(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int param1_00;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = unnamed_function_10547(0);
  if (*(int *)(param1_00 + 0x438) != 0) {
    iVar3 = *(int *)(param1_00 + 0x438) << 2;
    piVar4 = *(int **)(param1_00 + 0x434);
    uStack_14 = 2;
    uStack_18 = 0x146670;
    do {
      iVar5 = *piVar4;
      uStack_30 = CONCAT44(uStack_14,uStack_18);
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
      uStack_19 = 0;
      auStack_24[0] = 0;
      puVar6 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar6 = (undefined8 *)auStack_24;
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar6 + 1);
        uStack_10 = *puVar6;
      }
      bVar1 = false;
      iVar9 = (int)*(char *)(iVar5 + 0xf);
      iVar7 = *(int *)(iVar5 + 8);
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      iVar11 = (int)uStack_8._3_1_;
      iVar10 = uStack_10._4_4_;
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      if (iVar7 == iVar10) {
        piVar8 = (int *)*(int *)(iVar5 + 4);
        if (-1 < iVar9) {
          piVar8 = (int *)(iVar5 + 4);
        }
        puVar6 = (undefined8 *)uStack_10;
        if (-1 < iVar11) {
          puVar6 = &uStack_10;
        }
        iVar5 = unnamed_function_14743(piVar8,puVar6,iVar7);
        bVar1 = iVar5 == 0;
      }
      if (iVar11 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (bVar1) goto code_r0x80854577;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  param1_00 = unnamed_function_10547(1);
  if (*(int *)(param1_00 + 0x438) != 0) {
    iVar3 = *(int *)(param1_00 + 0x438) << 2;
    piVar4 = *(int **)(param1_00 + 0x434);
    uStack_14 = 2;
    uStack_18 = 0x146670;
    do {
      iVar5 = *piVar4;
      uStack_38 = CONCAT44(uStack_14,uStack_18);
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
      uStack_19 = 0;
      auStack_24[0] = 0;
      puVar6 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar6 = (undefined8 *)auStack_24;
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar6 + 1);
        uStack_10 = *puVar6;
      }
      bVar1 = false;
      iVar9 = (int)*(char *)(iVar5 + 0xf);
      iVar7 = *(int *)(iVar5 + 8);
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      iVar11 = (int)uStack_8._3_1_;
      iVar10 = uStack_10._4_4_;
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      if (iVar7 == iVar10) {
        piVar8 = (int *)*(int *)(iVar5 + 4);
        if (-1 < iVar9) {
          piVar8 = (int *)(iVar5 + 4);
        }
        puVar6 = (undefined8 *)uStack_10;
        if (-1 < iVar11) {
          puVar6 = &uStack_10;
        }
        iVar5 = unnamed_function_14743(piVar8,puVar6,iVar7);
        bVar1 = iVar5 == 0;
      }
      if (iVar11 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (bVar1) goto code_r0x80854577;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x8085459f:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
code_r0x80854577:
  unnamed_function_10544(param1_00,*piVar4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  goto code_r0x8085459f;
}



/* F8661_ui_time_freeze   WASM index 8661  Address 0x808545c1 */

void unnamed_function_8661(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_10 = 0x100133f4f;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  uRam001de1c8 = CONCAT44(uVar3,uVar2);
  uRam001f2fd8 = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8662_ui_time_thaw   WASM index 8662  Address 0x8085465b */

void unnamed_function_8662(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  if (0.0 <= dRam001de1c8) {
    dRam001f2fe0 = import::h::now();
    dRam001f2fe0 = dRam001f2fe0 - dRam001de1c8;
  }
  dRam001de1c8 = -1.0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8663_ui_tree   WASM index 8663  Address 0x808546d0 */

void unnamed_function_8663(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10555();
  uStack_4 = 6;
  uStack_8 = 0x1353d6;
  uStack_70 = 0x6001353d6;
  uVar1 = unnamed_function_7014(param3,&uStack_70);
  uVar1 = unnamed_function_7010(uVar1);
  *(undefined8 *)(param1 + 8) = 0;
  uRam001f0fd9 = (undefined1)uVar1;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_c = 5;
  uStack_10 = 0x145d21;
  uVar1 = unnamed_function_10547(0);
  unnamed_function_8675(&uStack_38,uVar1);
  uStack_78 = CONCAT44(uStack_c,uStack_10);
  uStack_a0 = uStack_38;
  auStack_98 = auStack_30;
  auStack_88 = auStack_20;
  unnamed_function_7016(param1,&uStack_78,&uStack_a0);
  uStack_3c = 4;
  uStack_40 = 0x144eb1;
  uVar1 = unnamed_function_10547(1);
  unnamed_function_8675(&uStack_68,uVar1);
  uStack_a8 = CONCAT44(uStack_3c,uStack_40);
  uStack_d0 = uStack_68;
  auStack_c8 = auStack_60;
  auStack_b8 = auStack_50;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  return;
}



/* F8664_ui_hit   WASM index 8664  Address 0x80854844 */

void unnamed_function_8664(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *****param8;
  ulonglong uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint param7;
  undefined8 *puVar6;
  int iVar7;
  double param1_00;
  int iVar8;
  double param2_00;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 ****ppppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_70 = 0x10012f853;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_c = 1;
  uStack_10 = 0x12f06b;
  param1_00 = *(double *)(pcVar4 + 8);
  uStack_78 = 0x10012f06b;
  if (1 < (byte)(*pcVar4 - 1U)) {
    param1_00 = 0.0;
  }
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_78);
  param2_00 = *(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    param2_00 = 0.0;
  }
  for (puVar3 = (undefined4 *)unnamed_function_10559(param1_00,param2_00);
      puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[0x10c]) {
    iVar8 = (int)*(char *)((int)puVar3 + 0xf);
    iVar5 = puVar3[2];
    if (-1 < iVar8) {
      iVar5 = iVar8;
    }
    if (iVar5 == 0) {
      uVar2 = (ulonglong)uStack_58 >> 0x10;
      uStack_58 = CONCAT62((int6)uVar2,0x23);
      uStack_50 = CONCAT13(1,(undefined3)uStack_50);
      export::_ZNSt3__29to_stringEm(&ppppuStack_64,*puVar3);
      param7 = uStack_60;
      param8 = (undefined4 *****)ppppuStack_64;
      if (-1 < cStack_59) {
        param7 = (int)cStack_59;
        param8 = &ppppuStack_64;
      }
      iVar8 = (uStack_50 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_50._3_1_;
      if (bVar1) {
        iVar8 = 10;
      }
      iVar7 = uStack_58._4_4_;
      if (bVar1) {
        iVar7 = (int)uStack_50._3_1_;
      }
      if ((uint)(iVar8 - iVar7) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar8,(param7 + iVar7) - iVar8,iVar7,iVar7,0,param7,param8);
      }
      else if (param7 != 0) {
        puVar6 = (undefined8 *)uStack_58;
        if (bVar1) {
          puVar6 = &uStack_58;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,param8,iVar7 + (int)puVar6);
        }
        iVar7 = param7 + iVar7;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar7,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar7,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar6) = 0;
      }
      uStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_50 = 0;
    }
    else if (-1 < iVar8) {
      uStack_40 = puVar3[3];
      uStack_48 = *(undefined8 *)(puVar3 + 1);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,puVar3[1],puVar3[2]);
    }
    uStack_30 = 0;
    uStack_38 = 3;
    puStack_24 = (undefined4 *)export::_Znwm(0x18);
    *puStack_24 = 0x174328;
    *(undefined8 *)(puStack_24 + 1) = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    puStack_24[5] = uStack_40;
    *(undefined8 *)(puStack_24 + 3) = uStack_48;
    puStack_28 = puStack_24 + 3;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_80 = 0;
    auStack_a0._1_7_ = uStack_37;
    auStack_a0[0] = uStack_38;
    auStack_a0._8_8_ = uStack_30;
    auStack_90._4_4_ = puStack_24;
    auStack_90._0_4_ = puStack_28;
    auStack_90._8_8_ = 0;
    unnamed_function_7013(param1,auStack_a0);
    if (iVar5 == 0) {
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      if (cStack_59 < '\0') {
        unnamed_function_14769(ppppuStack_64);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
    }
    else if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
  }
  return;
}



/* F8665_ui_node   WASM index 8665  Address 0x80854beb */

void unnamed_function_8665(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auVar12 [16];
  int iVar13;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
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
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [11];
  undefined1 uStack_c9;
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
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  uint uStack_90;
  undefined4 uStack_8c;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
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
  
  uStack_d8 = 2;
  uStack_dc = 0x146670;
  uStack_e8 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_e8);
  uStack_90 = uStack_90 & 0xffffff;
  uStack_98 = 0;
  puVar5 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar5 = (undefined8 *)&uStack_98;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_58 = *(int *)(puVar5 + 1);
    uStack_60 = (undefined4)*puVar5;
    uStack_5c = (undefined4)((ulonglong)*puVar5 >> 0x20);
  }
  param1_00 = unnamed_function_10549(&uStack_60);
  if (iStack_58 < 0) {
    unnamed_function_14769(uStack_60);
  }
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_f0 = 0x400130738;
    iVar2 = unnamed_function_7015(param3,&uStack_f0);
    if (iVar2 != 0) {
      uStack_c = 4;
      uStack_10 = 0x130738;
      uStack_f8 = 0x400130738;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_f8);
      uStack_90 = uStack_90 & 0xffffff;
      uStack_98 = 0;
      puVar5 = *(undefined8 **)(pcVar1 + 0x10);
      if (*pcVar1 != '\x03') {
        puVar5 = (undefined8 *)&uStack_98;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar5 + 1);
        uStack_60 = (undefined4)*puVar5;
        uStack_5c = (undefined4)((ulonglong)*puVar5 >> 0x20);
      }
      unnamed_function_10545(param1_00,&uStack_60);
      if (iStack_58 < 0) {
        unnamed_function_14769(uStack_60);
      }
    }
    uStack_14 = 7;
    uStack_18 = 0x14467c;
    uStack_100 = 0x70014467c;
    iVar2 = unnamed_function_7015(param3,&uStack_100);
    if (iVar2 != 0) {
      uStack_1c = 7;
      uStack_20 = 0x14467c;
      uStack_108 = 0x70014467c;
      uVar4 = unnamed_function_7014(param3,&uStack_108);
      uVar4 = unnamed_function_7010(uVar4);
      *(char *)(param1_00 + 0x90) = (char)uVar4;
      uRam001f2fd8 = 0;
    }
    uStack_24 = 4;
    uStack_28 = 0x13393e;
    uStack_110 = 0x40013393e;
    iVar2 = unnamed_function_7015(param3,&uStack_110);
    if (iVar2 != 0) {
      uStack_2c = 4;
      uStack_30 = 0x13393e;
      uStack_118 = 0x40013393e;
      uVar4 = unnamed_function_7014(param3,&uStack_118);
      pcVar3 = (char *)unnamed_function_7012(uVar4,0);
      pcVar1 = pcVar3 + 8;
      if (1 < (byte)(*pcVar3 - 1U)) {
        pcVar1 = (char *)(param1_00 + 0x18);
      }
      uVar7 = *(undefined8 *)pcVar1;
      pcVar3 = (char *)unnamed_function_7012(uVar4,1);
      pcVar1 = pcVar3 + 8;
      if (1 < (byte)(*pcVar3 - 1U)) {
        pcVar1 = (char *)(param1_00 + 0x20);
      }
      uVar8 = *(undefined8 *)pcVar1;
      pcVar3 = (char *)unnamed_function_7012(uVar4,2);
      pcVar1 = pcVar3 + 8;
      if (1 < (byte)(*pcVar3 - 1U)) {
        pcVar1 = (char *)(param1_00 + 0x28);
      }
      uVar9 = *(undefined8 *)pcVar1;
      pcVar3 = (char *)unnamed_function_7012(uVar4,3);
      pcVar1 = pcVar3 + 8;
      if (1 < (byte)(*pcVar3 - 1U)) {
        pcVar1 = (char *)(param1_00 + 0x30);
      }
      *(undefined8 *)(param1_00 + 0x30) = *(undefined8 *)pcVar1;
      *(undefined8 *)(param1_00 + 0x28) = uVar9;
      *(undefined8 *)(param1_00 + 0x20) = uVar8;
      *(undefined8 *)(param1_00 + 0x18) = uVar7;
      uRam001f2fd8 = 0;
    }
    uStack_34 = 5;
    uStack_38 = 0x143d1f;
    uStack_120 = 0x500143d1f;
    iVar2 = unnamed_function_7015(param3,&uStack_120);
    if (iVar2 != 0) {
      if (*(char *)(param1_00 + 0x2c0) == '\x05') {
        auVar12 = *(undefined1 (*) [16])(param1_00 + 0x2c0);
        uStack_60 = auVar12._0_4_;
        uStack_5c = auVar12._4_4_;
        iStack_58 = auVar12._8_4_;
        uStack_54 = auVar12._12_4_;
        uStack_50 = *(undefined4 *)(param1_00 + 0x2d0);
        piStack_4c = *(int **)(param1_00 + 0x2d4);
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        iVar2 = *(int *)(param1_00 + 0x2dc);
        uStack_48 = *(undefined8 *)(param1_00 + 0x2d8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        piStack_40 = *(int **)(param1_00 + 0x2e0);
        piStack_3c = *(int **)(param1_00 + 0x2e4);
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
      }
      else {
        uStack_48 = 0;
        iStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_60 = CONCAT31(uStack_60._1_3_,5);
        piStack_3c = (int *)export::_Znwm(0x18);
        piStack_3c[5] = 0;
        *piStack_3c = 0x174360;
        *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
        piStack_40 = piStack_3c + 3;
      }
      uStack_64 = 5;
      uStack_68 = 0x143d1f;
      uStack_128 = 0x500143d1f;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_128);
      piVar10 = (int *)0x1c0b84;
      if (*pcVar1 == '\x05') {
        piVar10 = *(int **)(pcVar1 + 0x20);
      }
      iVar2 = piVar10[1];
      if (iVar2 != 0) {
        iVar6 = *piVar10;
        iVar11 = 0;
        do {
          piVar10 = (int *)(iVar11 + iVar6);
          auVar12 = *(undefined1 (*) [16])(piVar10 + 4);
          uStack_98 = auVar12[0];
          uStack_97 = auVar12._1_7_;
          uStack_90 = auVar12._8_4_;
          uStack_8c = auVar12._12_4_;
          iStack_88 = piVar10[8];
          iStack_84 = piVar10[9];
          iVar13 = (int)*(char *)((int)piVar10 + 0xb);
          iStack_6c = piVar10[1];
          if (-1 < iVar13) {
            iStack_6c = iVar13;
          }
          iStack_70 = *piVar10;
          if (-1 < iVar13) {
            iStack_70 = (int)piVar10;
          }
          if (iStack_84 != 0) {
            *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
          }
          iStack_80 = piVar10[10];
          iStack_7c = piVar10[0xb];
          uVar7 = *(undefined8 *)(piVar10 + 10);
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          iStack_78 = piVar10[0xc];
          iStack_74 = piVar10[0xd];
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          uStack_130 = CONCAT44(iStack_6c,iStack_70);
          uStack_158 = auVar12._0_8_;
          auStack_150._8_4_ = iStack_88;
          auStack_150._0_8_ = auVar12._8_8_;
          auStack_150._12_4_ = iStack_84;
          auStack_140._8_4_ = iStack_78;
          auStack_140._0_8_ = uVar7;
          auStack_140._12_4_ = iStack_74;
          unnamed_function_7016(&uStack_60,&uStack_130,&uStack_158);
          iVar11 = iVar11 + 0x38;
        } while (iVar2 * 0x38 != iVar11);
      }
      unnamed_function_241((undefined1 (*) [16])(param1_00 + 0x2c0),&uStack_60);
      unnamed_function_11196(param1_00);
      piVar10 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    uStack_9c = 8;
    uStack_a0 = 0x146d61;
    uStack_160 = 0x800146d61;
    iVar2 = unnamed_function_7015(param3,&uStack_160);
    if (iVar2 != 0) {
      uStack_a4 = 8;
      uStack_a8 = 0x146d61;
      uStack_168 = 0x800146d61;
      uVar4 = unnamed_function_7014(param3,&uStack_168);
      uVar4 = unnamed_function_7010(uVar4);
      unnamed_function_11200(param1_00,8,uVar4);
    }
    uStack_ac = 7;
    uStack_b0 = 0x147006;
    uStack_170 = 0x700147006;
    iVar2 = unnamed_function_7015(param3,&uStack_170);
    if (iVar2 != 0) {
      uStack_b4 = 7;
      uStack_b8 = 0x147006;
      uStack_178 = 0x700147006;
      uVar4 = unnamed_function_7014(param3,&uStack_178);
      uVar4 = unnamed_function_7010(uVar4);
      unnamed_function_11200(param1_00,0x10,uVar4);
    }
    uStack_bc = 5;
    uStack_c0 = 0x14147f;
    uStack_180 = 0x50014147f;
    iVar2 = unnamed_function_7015(param3,&uStack_180);
    if (iVar2 != 0) {
      uStack_c4 = 5;
      uStack_c8 = 0x14147f;
      uStack_188 = 0x50014147f;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_188);
      uStack_c9 = 0;
      auStack_d4[0] = 0;
      puVar5 = *(undefined8 **)(pcVar1 + 0x10);
      if (*pcVar1 != '\x03') {
        puVar5 = (undefined8 *)auStack_d4;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar5 + 1);
        uStack_60 = (undefined4)*puVar5;
        uStack_5c = (undefined4)((ulonglong)*puVar5 >> 0x20);
      }
      if (*(char *)(param1_00 + 0x3b3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0x3a8));
      }
      *(int *)(param1_00 + 0x3b0) = iStack_58;
      *(ulonglong *)(param1_00 + 0x3a8) = CONCAT44(uStack_5c,uStack_60);
      if (*(char *)(param1_00 + 0x4ef) < '\0') {
        **(undefined1 **)(param1_00 + 0x4e4) = 0;
        *(undefined4 *)(param1_00 + 0x4e8) = 0;
      }
      else {
        *(undefined1 *)(param1_00 + 0x4ef) = 0;
        *(undefined1 *)(param1_00 + 0x4e4) = 0;
      }
      uRam001f2fd8 = 0;
      unnamed_function_9287(param1_00);
    }
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8666_ui_input   WASM index 8666  Address 0x8085552a */

void unnamed_function_8666(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int param1_00;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  undefined8 *param2_00;
  int iVar13;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  char cStack_61;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar2 = false;
  uStack_8 = 0x146550;
  uStack_4 = 3;
  uStack_48 = 0x300146550;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
  uStack_1c = 5;
  uStack_20 = 0x14147f;
  dVar10 = *(double *)(pcVar3 + 8);
  cVar1 = *pcVar3;
  uStack_50 = 0x50014147f;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  iVar9 = (int)(longlong)dVar10;
  if (1 < (byte)(cVar1 - 1U)) {
    iVar9 = 0;
  }
  puVar7 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    uStack_10 = *(int *)(puVar7 + 1);
    uStack_18 = *puVar7;
  }
  uStack_30 = 8;
  uStack_34 = 0x1311f1;
  uStack_58 = 0x8001311f1;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_38 = 6;
  uStack_3c = 0x14635b;
  uStack_60 = 0x60014635b;
  iVar5 = (int)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    iVar5 = 0;
  }
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
  iVar6 = (int)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    iVar6 = 0;
  }
  if (iVar9 == 0) goto code_r0x80855847;
  uVar4 = unnamed_function_10547(1);
  param1_00 = unnamed_function_9284(uVar4,iVar9);
  if (param1_00 == 0) {
    uVar4 = unnamed_function_10547(0);
    param1_00 = unnamed_function_9284(uVar4,iVar9);
    if (param1_00 == 0) goto code_r0x80855847;
  }
  puVar7 = (undefined8 *)(param1_00 + 0x3a8);
  iVar11 = (int)*(char *)(param1_00 + 0x3b3);
  iVar9 = *(int *)(param1_00 + 0x3ac);
  if (-1 < iVar11) {
    iVar9 = iVar11;
  }
  iVar13 = (int)uStack_10._3_1_;
  iVar12 = uStack_18._4_4_;
  if (-1 < iVar13) {
    iVar12 = iVar13;
  }
  if (iVar9 == iVar12) {
    puVar8 = *(undefined8 **)puVar7;
    if (-1 < iVar11) {
      puVar8 = puVar7;
    }
    param2_00 = (undefined8 *)uStack_18;
    if (-1 < iVar13) {
      param2_00 = &uStack_18;
    }
    iVar9 = unnamed_function_14743(puVar8,param2_00,iVar9);
    if (((iVar9 != 0) || (bVar2 = true, *(int *)(param1_00 + 1000) != iVar5)) ||
       (*(int *)(param1_00 + 0x3ec) != iVar6)) goto code_r0x8085572c;
  }
  else {
code_r0x8085572c:
    dRam001f1198 = unnamed_function_10562();
  }
  if (&uStack_18 != puVar7) {
    iVar9 = (int)uStack_10._3_1_;
    if (*(char *)(param1_00 + 0x3b3) < '\0') {
      iVar11 = uStack_18._4_4_;
      puVar8 = (undefined8 *)uStack_18;
      if (-1 < iVar9) {
        iVar11 = iVar9;
        puVar8 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar7,puVar8,iVar11);
    }
    else if (iVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar7,(undefined8 *)uStack_18,uStack_18._4_4_);
    }
    else {
      *(int *)(param1_00 + 0x3b0) = uStack_10;
      *puVar7 = uStack_18;
    }
  }
  *(int *)(param1_00 + 0x3ec) = iVar6;
  *(int *)(param1_00 + 1000) = iVar5;
  if (*(char *)(param1_00 + 0x4ef) < '\0') {
    **(undefined1 **)(param1_00 + 0x4e4) = 0;
    *(undefined4 *)(param1_00 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(param1_00 + 0x4ef) = 0;
    *(undefined1 *)(param1_00 + 0x4e4) = 0;
  }
  uRam001f2fd8 = 0;
  if (!bVar2) {
    cStack_61 = '\x05';
    uStack_67 = 0;
    uStack_6c = uRam001308fc;
    uStack_68 = uRam00130900;
    unnamed_function_9286(param1_00,&uStack_6c);
    if (cStack_61 < '\0') {
      unnamed_function_14769(uStack_6c);
    }
  }
  unnamed_function_10568();
code_r0x80855847:
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8667_ui_key   WASM index 8667  Address 0x808558a7 */

void unnamed_function_8667(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int param1_00;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 uVar18;
  undefined1 uVar23;
  undefined1 uVar24;
  int iVar19;
  undefined1 uVar25;
  uint uVar20;
  int iVar21;
  undefined1 auVar22 [16];
  int iVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  undefined1 (*pauStack_68) [16];
  uint uStack_64;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  char cStack_41;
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
  
  iVar21 = 0;
  iVar11 = 0;
  auVar13 = (undefined1  [16])0x0;
  auVar16 = (undefined1  [16])0x0;
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_38 = 0x30012eab4;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar9 = *(undefined8 **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    puVar9 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar9 + 1);
    uStack_10 = *puVar9;
  }
  uStack_28 = 5;
  uStack_2c = 0x13315f;
  uStack_40 = 0x50013315f;
  uVar7 = unnamed_function_7014(param3,&uStack_40);
  iVar8 = unnamed_function_7010(uVar7);
  iVar26 = iRam001f1194;
  if (iRam001f1194 == 0) {
    param1_00 = 0;
  }
  else {
    uVar7 = unnamed_function_10547(1);
    param1_00 = unnamed_function_9284(uVar7,iVar26);
    if (param1_00 == 0) {
      uVar7 = unnamed_function_10547(0);
      param1_00 = unnamed_function_9284(uVar7,iVar26);
      if (param1_00 == 0) {
        param1_00 = 0;
        goto code_r0x808559a9;
      }
    }
    iVar26 = unnamed_function_10546(param1_00);
    if (iVar26 == 0) {
      param1_00 = 0;
    }
  }
code_r0x808559a9:
  iVar19 = (int)uStack_8._3_1_;
  iVar26 = uStack_10._4_4_;
  if (-1 < iVar19) {
    iVar26 = iVar19;
  }
  if (iVar26 == 3) {
    piVar4 = (int *)uStack_10;
    if (-1 < iVar19) {
      piVar4 = (int *)&uStack_10;
    }
    if ((short)*piVar4 != 0x6154 || *(char *)((int)piVar4 + 2) != 'b') goto code_r0x80855e81;
    uVar5 = 0;
    uStack_54 = 0;
    uStack_5c = 0;
    uVar7 = unnamed_function_10547(0);
    unnamed_function_9290(uVar7,&uStack_5c);
    uVar7 = unnamed_function_10547(1);
    unnamed_function_9290(uVar7,&uStack_5c);
    iVar21 = iRam001f1194;
    if (uStack_5c._4_4_ != 0) {
      uVar10 = uStack_5c._4_4_;
      if (iRam001f1194 == 0) {
code_r0x80855a8a:
        uVar20 = 0;
        uVar5 = uVar10;
        if (3 < uVar10) {
          auVar12._4_4_ = iVar11;
          auVar12._0_4_ = iVar11;
          auVar12._8_4_ = iVar11;
          auVar12._12_4_ = iVar11;
          auVar28._8_8_ = 0x300000002;
          auVar28._0_8_ = 0x100000000;
          uVar20 = uVar10 & 0xfffffffc;
          pauVar2 = (undefined1 (*) [16])uStack_5c;
          uVar5 = uVar20;
          do {
            auVar27 = i32x4_eq(auVar12,*pauVar2);
            auVar13 = v128_bitselect(auVar27,auVar13,auVar28);
            pauVar2 = pauVar2 + 1;
            auVar14._0_4_ = auVar28._0_4_ + 4;
            auVar14._4_4_ = auVar28._4_4_ + 4;
            auVar14._8_4_ = auVar28._8_4_ + 4;
            auVar14._12_4_ = auVar28._12_4_ + 4;
            auVar16 = auVar16 | auVar27;
            uVar5 = uVar5 - 4;
            auVar28 = auVar14;
          } while (uVar5 != 0);
          auVar27[8] = auVar13[0];
          auVar27._0_8_ = auVar13._8_8_;
          auVar27[9] = auVar13[1];
          auVar27[10] = auVar13[2];
          auVar27[0xb] = auVar13[3];
          auVar27[0xc] = auVar13[0];
          auVar27[0xd] = auVar13[1];
          auVar27[0xe] = auVar13[2];
          auVar27[0xf] = auVar13[3];
          auVar28 = i32x4_max_u(auVar27,auVar13);
          uVar18 = auVar28[0];
          uVar23 = auVar28[1];
          uVar24 = auVar28[2];
          uVar25 = auVar28[3];
          auVar13[4] = uVar18;
          auVar13._0_4_ = auVar28._4_4_;
          auVar13[5] = uVar23;
          auVar13[6] = uVar24;
          auVar13[7] = uVar25;
          auVar13[8] = uVar18;
          auVar13[9] = uVar23;
          auVar13[10] = uVar24;
          auVar13[0xb] = uVar25;
          auVar13[0xc] = uVar18;
          auVar13[0xd] = uVar23;
          auVar13[0xe] = uVar24;
          auVar13[0xf] = uVar25;
          auVar15 = i32x4_max_u(auVar13,auVar28);
          auVar13 = i32x4_shl(0x1f,auVar16);
          auVar13 = i32x4_shr_s(0x1f,auVar13);
          if (auVar13 == (undefined1  [16])0x0) {
            auVar15._0_4_ = uVar10;
          }
          uVar5 = auVar15._0_4_;
          if (uVar20 == uVar10) goto code_r0x80855b91;
        }
        piVar4 = (int *)(*(undefined1 (*) [16])uStack_5c + uVar20 * 4);
        do {
          uVar1 = uVar20;
          if (*piVar4 != iVar11) {
            uVar1 = uVar5;
          }
          uVar5 = uVar1;
          piVar4 = piVar4 + 1;
          uVar20 = uVar20 + 1;
        } while (uVar10 != uVar20);
      }
      else {
        uVar7 = unnamed_function_10547(1);
        iVar11 = unnamed_function_9284(uVar7,iVar21);
        if (iVar11 == 0) {
          uVar7 = unnamed_function_10547(0);
          iVar11 = unnamed_function_9284(uVar7,iVar21);
          if (iVar11 != 0) goto code_r0x80855a6d;
          iVar11 = 0;
        }
        else {
code_r0x80855a6d:
          iVar21 = unnamed_function_10546(iVar11);
          if (iVar21 == 0) {
            iVar11 = 0;
          }
        }
        uVar10 = uStack_5c._4_4_;
        if (uStack_5c._4_4_ != 0) goto code_r0x80855a8a;
        uVar10 = 0;
      }
code_r0x80855b91:
      iVar11 = 0;
      uVar20 = uVar10 - 1;
      if (iVar8 == 0) {
        uVar20 = 0;
      }
      if (uVar5 != uVar10) {
        if (iVar8 == 0) {
          uVar20 = (uVar5 + 1) % uVar10;
        }
        else {
          uVar20 = ((uVar5 + uVar10) - 1) % uVar10;
        }
      }
      iVar21 = *(int *)((int)(undefined1 (*) [16])uStack_5c + uVar20 * 4);
      iVar26 = (int)*(char *)(iVar21 + 0x3b3);
      iStack_6c = *(int *)(iVar21 + 0x3ac);
      if (-1 < iVar26) {
        iStack_6c = iVar26;
      }
      iStack_70 = *(int *)(iVar21 + 0x3a8);
      if (-1 < iVar26) {
        iStack_70 = iVar21 + 0x3a8;
      }
      uStack_78 = CONCAT44(iStack_6c,iStack_70);
      unnamed_function_7598(&pauStack_68,&uStack_78);
      *(undefined4 *)(iVar21 + 1000) = 0;
      if (uStack_64 != 0) {
        uVar5 = 0;
        if (3 < uStack_64) {
          uVar5 = uStack_64 & 0xfffffffc;
          pauVar2 = pauStack_68;
          uVar10 = uVar5;
          auVar13 = ZEXT816(0);
          do {
            auVar16._8_8_ = 0x200000002;
            auVar16._0_8_ = 0x200000002;
            auVar22._8_8_ = 0x100000001;
            auVar22._0_8_ = 0x100000001;
            auVar29._8_8_ = 0xffff0000ffff;
            auVar29._0_8_ = 0xffff0000ffff;
            auVar28 = i32x4_gt_u(auVar29,*pauVar2);
            auVar16 = v128_bitselect(auVar28,auVar22,auVar16);
            auVar17._0_4_ = auVar16._0_4_ + auVar13._0_4_;
            auVar17._4_4_ = auVar16._4_4_ + auVar13._4_4_;
            auVar17._8_4_ = auVar16._8_4_ + auVar13._8_4_;
            auVar17._12_4_ = auVar16._12_4_ + auVar13._12_4_;
            pauVar2 = pauVar2 + 1;
            uVar10 = uVar10 - 4;
            auVar13 = auVar17;
          } while (uVar10 != 0);
          iVar11 = auVar17._0_4_ + auVar17._8_4_ +
                   auVar17._4_4_ +
                   (int)(CONCAT17((char)((uint)auVar17._12_4_ >> 0x18),
                                  CONCAT16((char)((uint)auVar17._12_4_ >> 0x10),
                                           CONCAT15((char)((uint)auVar17._12_4_ >> 8),
                                                    CONCAT14((char)auVar17._12_4_,auVar17._8_4_))))
                        >> 0x20);
          if (uStack_64 == uVar5) goto code_r0x80855d33;
        }
        iVar26 = uStack_64 - uVar5;
        puVar3 = (uint *)(*pauStack_68 + uVar5 * 4);
        do {
          iVar8 = 2;
          if (*puVar3 < 0x10000) {
            iVar8 = 1;
          }
          iVar11 = iVar8 + iVar11;
          puVar3 = puVar3 + 1;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
code_r0x80855d33:
      *(int *)(iVar21 + 0x3ec) = iVar11;
      unnamed_function_9289(iVar21);
      if (pauStack_68 != (undefined1 (*) [16])0x0) {
        uStack_64 = 0;
        unnamed_function_14769(pauStack_68);
      }
    }
    iVar11 = (int)(undefined1 (*) [16])uStack_5c;
    if ((undefined1 (*) [16])uStack_5c != (undefined1 (*) [16])0x0) {
      uStack_5c = uStack_5c & 0xffffffff;
      unnamed_function_14769(iVar11);
    }
  }
  else {
    if (iVar26 == 4) goto code_r0x80855e81;
    if (iVar26 == 5) {
      piVar4 = (int *)uStack_10;
      if (-1 < iVar19) {
        piVar4 = (int *)&uStack_10;
      }
      if ((*piVar4 != 0x65746e45 || (char)piVar4[1] != 'r') || (param1_00 == 0))
      goto code_r0x80855e81;
      uVar7 = unnamed_function_9304(param1_00);
      cStack_41 = '\x06';
      uStack_46 = 0;
      uStack_4c = uRam001328d8;
      uStack_48 = uRam001328dc;
      unnamed_function_9286(uVar7,&uStack_4c);
      if (cStack_41 < '\0') {
        unnamed_function_14769(uStack_4c);
      }
    }
    else {
      if ((iVar26 != 6) || (param1_00 == 0)) goto code_r0x80855e81;
      piVar4 = (int *)uStack_10;
      if (-1 < iVar19) {
        piVar4 = (int *)&uStack_10;
      }
      if (*piVar4 != 0x61637345 || (short)piVar4[1] != 0x6570) goto code_r0x80855e81;
      uVar7 = unnamed_function_9304(param1_00);
      cStack_41 = '\x06';
      uStack_46 = 0;
      uStack_4c = uRam00142ff7;
      uStack_48 = uRam00142ffb;
      unnamed_function_9286(uVar7,&uStack_4c);
      if (cStack_41 < '\0') {
        unnamed_function_14769(uStack_4c);
      }
    }
  }
  iVar21 = 1;
code_r0x80855e81:
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar21;
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F8668_ui_blurred   WASM index 8668  Address 0x80855edc */

void unnamed_function_8668(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  iVar1 = iRam001f1194;
  if (iRam001f1194 != 0) {
    uVar2 = unnamed_function_10547(1);
    iVar3 = unnamed_function_9284(uVar2,iVar1);
    if (iVar3 == 0) {
      uVar2 = unnamed_function_10547(0);
      iVar3 = unnamed_function_9284(uVar2,iVar1);
      if (iVar3 == 0) goto code_r0x80855fa4;
    }
    iVar3 = unnamed_function_10546(iVar3);
    iVar1 = iRam001f1194;
    if (iVar3 != 0) {
      uVar2 = unnamed_function_10547(1);
      iVar3 = unnamed_function_9284(uVar2,iVar1);
      if (iVar3 == 0) {
        uVar2 = unnamed_function_10547(0);
        iVar3 = unnamed_function_9284(uVar2,iVar1);
      }
      unnamed_function_10546(iVar3);
      unnamed_function_11200(iVar3,4,0);
      iRam001f1194 = 0;
      uStack_8 = 0;
      uStack_c = 0x72756c62;
      cStack_1 = '\x04';
      unnamed_function_9286(iVar3,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      uRam001f2fd8 = 0;
    }
  }
code_r0x80855fa4:
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8669_ui_text_tune   WASM index 8669  Address 0x80855fe6 */

void unnamed_function_8669(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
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
  undefined8 uStack_88;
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
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x13626f;
  uStack_88 = 0x40013626f;
  iVar1 = unnamed_function_7015(param3,&uStack_88);
  if (iVar1 != 0) {
    uStack_c = 4;
    uStack_10 = 0x13626f;
    uStack_90 = 0x40013626f;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_90);
    fRam001f0f30 = (float)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      fRam001f0f30 = 0.0;
    }
  }
  uStack_14 = 5;
  uStack_18 = 0x148401;
  uStack_98 = 0x500148401;
  iVar1 = unnamed_function_7015(param3,&uStack_98);
  if (iVar1 != 0) {
    uStack_1c = 5;
    uStack_20 = 0x148401;
    uStack_a0 = 0x500148401;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a0);
    fRam001de148 = (float)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      fRam001de148 = 1.0;
    }
  }
  uStack_24 = 2;
  uStack_28 = 0x13480e;
  uStack_a8 = 0x20013480e;
  iVar1 = unnamed_function_7015(param3,&uStack_a8);
  if (iVar1 != 0) {
    uStack_30 = 0x13480e;
    uStack_2c = 2;
    uStack_b0 = 0x20013480e;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_b0);
    fRam001f0f34 = (float)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      fRam001f0f34 = 1.0;
    }
  }
  uStack_34 = 4;
  uStack_38 = 0x132f90;
  uStack_b8 = 0x400132f90;
  iVar1 = unnamed_function_7015(param3,&uStack_b8);
  if (iVar1 != 0) {
    uStack_3c = 4;
    uStack_40 = 0x132f90;
    uStack_c0 = 0x400132f90;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_c0);
    fRam001de14c = (float)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      fRam001de14c = 1.0;
    }
  }
  uStack_44 = 6;
  uStack_48 = 0x138da8;
  uStack_c8 = 0x600138da8;
  iVar1 = unnamed_function_7015(param3,&uStack_c8);
  if (iVar1 != 0) {
    uStack_4c = 6;
    uStack_50 = 0x138da8;
    uStack_d0 = 0x600138da8;
    uVar2 = unnamed_function_7014(param3,&uStack_d0);
    uVar2 = unnamed_function_7010(uVar2);
    uRam001de144 = (undefined1)uVar2;
  }
  uStack_54 = 8;
  uStack_58 = 0x13d957;
  uStack_d8 = 0x80013d957;
  iVar1 = unnamed_function_7015(param3,&uStack_d8);
  if (iVar1 != 0) {
    uStack_5c = 8;
    uStack_60 = 0x13d957;
    uStack_e0 = 0x80013d957;
    uVar2 = unnamed_function_7014(param3,&uStack_e0);
    uVar2 = unnamed_function_7010(uVar2);
    uRam001de150 = (undefined1)uVar2;
  }
  uStack_64 = 7;
  uStack_68 = 0x134ec0;
  uStack_e8 = 0x700134ec0;
  iVar1 = unnamed_function_7015(param3,&uStack_e8);
  if (iVar1 != 0) {
    uStack_6c = 7;
    uStack_70 = 0x134ec0;
    uStack_f0 = 0x700134ec0;
    uVar2 = unnamed_function_7014(param3,&uStack_f0);
    uVar2 = unnamed_function_7010(uVar2);
    uRam001de720 = (undefined1)uVar2;
  }
  uStack_74 = 8;
  uStack_78 = 0x134e80;
  uStack_f8 = 0x800134e80;
  iVar1 = unnamed_function_7015(param3,&uStack_f8);
  if (iVar1 != 0) {
    uStack_7c = 8;
    uStack_80 = 0x134e80;
    uStack_100 = 0x800134e80;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_100);
    uVar2 = (undefined4)*(undefined8 *)(pcVar3 + 8);
    uVar4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar2 = 0;
      uVar4 = 0x40100000;
    }
    uRam001de158 = CONCAT44(uVar4,uVar2);
  }
  uRam001f2fd8 = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8670_ui_stats   WASM index 8670  Address 0x808563ac */

void unnamed_function_8670(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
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
  undefined8 uStack_438;
  double dStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  double dStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  double dStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  double dStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  double dStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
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
  int iStack_198;
  int iStack_194;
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
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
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
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_4 = 0;
  iStack_8 = 0;
  iStack_c = 0;
  if (cRam001f0e58 == '\0') {
    unnamed_function_14685(0x2574);
    cRam001f0e58 = '\x01';
  }
  iStack_4 = iRam001f0e50;
  iStack_8 = iRam001f0e28;
  iStack_c = iRam001f0e2c;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_40 = 2;
  uStack_10 = 5;
  uStack_14 = 0x1350ff;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_2a8 = 0;
  dStack_2b0 = (double)iRam001f0f3c;
  auStack_2a0 = ZEXT816(0);
  uStack_2b8 = CONCAT71(uStack_3f,2);
  uStack_290 = 0x5001350ff;
  dStack_38 = dStack_2b0;
  unnamed_function_7016(param1,&uStack_290,&uStack_2b8);
  auStack_58 = ZEXT816(0);
  uStack_70 = 2;
  uStack_44 = 5;
  uStack_48 = 0x1360ef;
  uStack_60 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2d0 = 0;
  dStack_2e0 = (double)iRam001f0f38;
  uStack_2e8 = CONCAT71(uStack_6f,2);
  uStack_2c0 = 0x5001360ef;
  dStack_68 = dStack_2e0;
  unnamed_function_7016(param1,&uStack_2c0,&uStack_2e8);
  auStack_88 = ZEXT816(0);
  uStack_a0 = 2;
  uStack_74 = 7;
  uStack_78 = 0x134d21;
  uStack_90 = 0;
  uStack_2f8 = 0;
  uStack_308 = 0;
  uStack_300 = 0;
  dStack_310 = (double)iRam001f0f44;
  uStack_318 = CONCAT71(uStack_9f,2);
  uStack_2f0 = 0x700134d21;
  dStack_98 = dStack_310;
  unnamed_function_7016(param1,&uStack_2f0,&uStack_318);
  auStack_b8 = ZEXT816(0);
  uStack_d0 = 2;
  uStack_a4 = 10;
  uStack_a8 = 0x135ced;
  uStack_c0 = 0;
  uStack_328 = 0;
  uStack_338 = 0;
  uStack_330 = 0;
  dStack_340 = (double)iRam001f0f48;
  uStack_348 = CONCAT71(uStack_cf,2);
  uStack_320 = 0xa00135ced;
  dStack_c8 = dStack_340;
  unnamed_function_7016(param1,&uStack_320,&uStack_348);
  uStack_d4 = 5;
  uStack_d8 = 0x135d22;
  uStack_100 = 2;
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_368 = 0;
  auStack_360 = ZEXT816(0);
  dStack_370 = (double)iStack_4;
  uStack_350 = 0x500135d22;
  uStack_378 = CONCAT71(uStack_ff,2);
  dStack_f8 = dStack_370;
  unnamed_function_7016(param1,&uStack_350,&uStack_378);
  uStack_104 = 10;
  uStack_108 = 0x1430d7;
  uStack_130 = 2;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_398 = 0;
  auStack_390 = ZEXT816(0);
  dStack_3a0 = (double)iStack_8;
  uStack_380 = 0xa001430d7;
  uStack_3a8 = CONCAT71(uStack_12f,2);
  dStack_128 = dStack_3a0;
  unnamed_function_7016(param1,&uStack_380,&uStack_3a8);
  uStack_134 = 6;
  uStack_138 = 0x14701f;
  uStack_160 = 2;
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_3c8 = 0;
  auStack_3c0 = ZEXT816(0);
  dStack_3d0 = (double)iStack_c;
  uStack_3b0 = 0x60014701f;
  uStack_3d8 = CONCAT71(uStack_15f,2);
  dStack_158 = dStack_3d0;
  unnamed_function_7016(param1,&uStack_3b0,&uStack_3d8);
  uStack_164 = 4;
  uStack_168 = 0x12ff01;
  uStack_190 = 1;
  uStack_180 = 0;
  auStack_178 = ZEXT816(0);
  uStack_3f8 = 0;
  auStack_3f0 = ZEXT816(0);
  dStack_400 = (double)bRam001f0fd8;
  uStack_3e0 = 0x40012ff01;
  uStack_408 = CONCAT71(uStack_18f,1);
  dStack_188 = dStack_400;
  unnamed_function_7016(param1,&uStack_3e0,&uStack_408);
  iStack_194 = 0;
  iStack_198 = 0;
  if (cRam001f0ec8 == '\0') {
    _auRam001f0eb4 = ZEXT816(0);
    uRam001f0ec4 = 0x3f800000;
    unnamed_function_14685(0x257b);
    cRam001f0ec8 = '\x01';
  }
  iStack_194 = iRam001f0ec0;
  iStack_198 = 0;
  for (piVar2 = (int *)auRam001f0eb4._8_4_; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iStack_198 = iStack_198 + *(int *)(piVar2[5] + 0x24);
  }
  uStack_19c = 0xb;
  uStack_1a0 = 0x134315;
  uStack_1c8 = 2;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_428 = 0;
  auStack_420 = ZEXT816(0);
  dStack_430 = (double)iRam001f0ec0;
  uStack_410 = 0xb00134315;
  uStack_438 = CONCAT71(uStack_1c7,2);
  dStack_1c0 = dStack_430;
  unnamed_function_7016(param1,&uStack_410,&uStack_438);
  uStack_1cc = 0xc;
  uStack_1d0 = 0x1353dd;
  uStack_1f8 = 2;
  uStack_1e8 = 0;
  auStack_1e0 = ZEXT816(0);
  uStack_458 = 0;
  auStack_450 = ZEXT816(0);
  dStack_460 = (double)iStack_198;
  uStack_440 = 0xc001353dd;
  uStack_468 = CONCAT71(uStack_1f7,2);
  dStack_1f0 = dStack_460;
  unnamed_function_7016(param1,&uStack_440,&uStack_468);
  uStack_1fc = 6;
  uStack_200 = 0x1349fd;
  uStack_228 = 2;
  uStack_218 = 0;
  auStack_210 = ZEXT816(0);
  uStack_488 = 0;
  auStack_480 = ZEXT816(0);
  dStack_490 = (double)iRam001f0f4c;
  uStack_470 = 0x6001349fd;
  uStack_498 = CONCAT71(uStack_227,2);
  dStack_220 = dStack_490;
  unnamed_function_7016(param1,&uStack_470,&uStack_498);
  uStack_22c = 7;
  uStack_230 = 0x146a9b;
  uStack_258 = 2;
  uStack_248 = 0;
  auStack_240 = ZEXT816(0);
  uStack_4b8 = 0;
  auStack_4b0 = ZEXT816(0);
  dStack_4c0 = (double)iRam001f0e30;
  uStack_4a0 = 0x700146a9b;
  uStack_4c8 = CONCAT71(uStack_257,2);
  dStack_250 = dStack_4c0;
  unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
  uStack_25c = 5;
  uStack_260 = 0x136370;
  uStack_288 = 2;
  uStack_278 = 0;
  auStack_270 = ZEXT816(0);
  uStack_4e8 = 0;
  auStack_4e0 = ZEXT816(0);
  uStack_280 = uRam001f0fd0;
  uStack_4f0 = uRam001f0fd0;
  uStack_4d0 = 0x500136370;
  uStack_4f8 = CONCAT71(uStack_287,2);
  unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
  return;
}



/* F8671_Two_axis_half_resolution_filter   WASM index 8671  Address 0x80856d49 */

void unnamed_function_8671(double param1,int param2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  float param2_00;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  undefined4 uVar10;
  double dVar8;
  undefined8 uVar9;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 param1_00;
  int iVar15;
  double dVar16;
  double dVar17;
  int *piVar18;
  int *piVar19;
  undefined8 *puVar20;
  uint param3;
  uint param2_01;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined8 uStack_30;
  undefined1 auStack_28 [3];
  char cStack_25;
  undefined1 auStack_24 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  dRam001de160 = param1;
  dVar16 = import::h::now();
  unnamed_function_10826(param1);
  iVar12 = iRam001f11b0;
  uVar10 = (undefined4)((ulonglong)param1 >> 0x20);
  if (iRam001f11b0 == 0) {
    iVar12 = 0;
code_r0x80856d95:
    if ((((iVar12 == 0) && ((bRam001f11e5 & 1) == 0)) && ((bRam001f11e4 & 1) == 0)) &&
       (((-100000.0 <= dRam001f11d0 && (-100000.0 <= dRam001f11d8)) &&
        ((dVar17 = import::h::now(), dRam001f11d0 != dRam001de170 ||
         ((dRam001f11d8 != dRam001de178 || (100.0 <= dVar17 - dRam001f11b8)))))))) {
      dRam001de178 = dRam001f11d8;
      dRam001de170 = dRam001f11d0;
      dVar8 = dRam001f11d0;
      dRam001f11b8 = dVar17;
      piVar11 = (int *)unnamed_function_10559(dRam001f11d0,dRam001f11d8);
      uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
      if (piVar11 != (int *)0x0) {
        while ((char)piVar11[0xaa] == '\0') {
          piVar11 = (int *)piVar11[0x10c];
          if (piVar11 == (int *)0x0) goto code_r0x80856f17;
        }
        iVar12 = unnamed_function_9300();
        uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
        piVar19 = piVar11;
        bVar7 = bRam001f1204;
        if (iVar12 == 0) goto code_r0x80856f5e;
        do {
          if ((bVar7 & 1) == 0) {
            dVar8 = (double)CONCAT44((int)((ulonglong)dVar8 >> 0x20),0x2816);
            unnamed_function_14685(0x2816);
            bRam001f1204 = 1;
          }
          uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
          if (iRam001f11fc != 0) {
            iVar12 = iRam001f11f8;
            do {
              if (*(int *)(iVar12 + 8) != 0) {
                iVar15 = *(int *)(iVar12 + 8) << 2;
                piVar18 = *(int **)(iVar12 + 4);
                do {
                  if (*piVar19 == *piVar18) goto code_r0x80856f5e;
                  piVar18 = piVar18 + 1;
                  iVar15 = iVar15 + -4;
                } while (iVar15 != 0);
              }
              iVar12 = iVar12 + 0x10;
            } while (iVar12 != iRam001f11f8 + iRam001f11fc * 0x10);
          }
          bVar7 = 1;
          piVar19 = (int *)piVar19[0x10c];
        } while (piVar19 != (int *)0x0);
      }
code_r0x80856f17:
      unnamed_function_9301(0);
      if (iRam001f11a8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,uRam001f11a0,uRam001f11a4);
      }
      else {
        uStack_8 = CONCAT44(uStack_8._4_4_,iRam001f11a8);
        uStack_10 = CONCAT44(uRam001f11a4,uRam001f11a0);
      }
      goto code_r0x80856fb9;
    }
  }
  else {
    uVar14 = unnamed_function_10547(1);
    iVar15 = unnamed_function_9284(uVar14,iVar12);
    if (iVar15 == 0) {
      uVar14 = unnamed_function_10547(0);
      iVar12 = unnamed_function_9284(uVar14,iVar12);
      goto code_r0x80856d95;
    }
  }
  goto code_r0x80856fd7;
code_r0x80856f5e:
  unnamed_function_9301(piVar11);
  if ((*(byte *)(piVar11 + 0xab) & 8) == 0) {
    if (*(char *)((int)piVar11 + 699) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,piVar11[0xac],piVar11[0xad]);
    }
    else {
      uStack_8 = CONCAT44(uStack_8._4_4_,piVar11[0xae]);
      uStack_10 = *(ulonglong *)(piVar11 + 0xac);
    }
  }
  else {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8._0_4_ = (uint)(uint3)uStack_8;
  }
code_r0x80856fb9:
  unnamed_function_9292(&uStack_10);
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
code_r0x80856fd7:
  unnamed_function_10568();
  if (cRam001f1109 == '\0') {
    if (iRam001f110c != 0) {
      *(undefined1 *)(iRam001f110c + 0x90) = 0;
    }
  }
  else {
    iVar12 = unnamed_function_8567();
    if (iVar12 != 0) {
      uStack_8 = 0x100000001;
      import::g::cdim(&uStack_8);
      unnamed_function_8568();
      cStack_25 = 9;
      auVar5._14_2_ = 0;
      auVar5._0_14_ = stack0xffffffda;
      _auStack_28 = auVar5 << 0x10;
      uStack_30 = uRam001463c2;
      auStack_28[0] = uRam001463ca;
      uVar21 = 1;
      uVar23 = 0;
      uVar25 = 0;
      if (1 < (int)(uint)uStack_8) {
        uVar21 = (undefined1)uStack_8;
        uVar23 = (undefined1)((ulonglong)uStack_8 >> 8);
        uVar25 = (undefined2)((ulonglong)uStack_8 >> 0x10);
      }
      iVar12 = 1;
      if (1 < uStack_8._4_4_) {
        iVar12 = uStack_8._4_4_;
      }
      iVar12 = unnamed_function_8612(&uStack_30,CONCAT22(uVar25,CONCAT11(uVar23,uVar21)),iVar12);
      if (cStack_25 < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
      if ((iVar12 != 0) && (iVar15 = unnamed_function_8567(), iVar15 != 0)) {
        import::g::bfb(0x8ca8,0);
        import::g::bfb(0x8ca9,*(undefined4 *)(iVar12 + 4));
        import::g::blit(0,0,*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10),0,0,
                        *(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10),0x4000,0x2600);
        import::g::bfb(0x8d40,0);
        unnamed_function_8568();
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
        if (iRam001f110c == 0) {
          cStack_25 = 9;
          auVar6._14_2_ = 0;
          auVar6._0_14_ = stack0xffffffda;
          _auStack_28 = auVar6 << 0x10;
          uStack_30 = uRam001463c2;
          auStack_28[0] = uRam001463ca;
          iVar12 = unnamed_function_10541(7,&uStack_30);
          if (cStack_25 < '\0') {
            unnamed_function_14769((undefined4)uStack_30);
          }
          *(undefined2 *)(iVar12 + 0x4c) = 0x101;
          if (*(char *)(iVar12 + 0x367) < '\0') {
            *(undefined4 *)(iVar12 + 0x360) = 9;
            puVar20 = *(undefined8 **)(iVar12 + 0x35c);
          }
          else {
            *(undefined1 *)(iVar12 + 0x367) = 9;
            puVar20 = (undefined8 *)(iVar12 + 0x35c);
          }
          *(undefined1 *)((int)puVar20 + 9) = 0;
          *(undefined1 *)(puVar20 + 1) = uRam001463ca;
          *puVar20 = uRam001463c2;
          *(undefined4 *)(iVar12 + 0x104) = 0xfff0bdc0;
          uStack_18 = 0;
          _auStack_28 = ZEXT216(0);
          uStack_30 = CONCAT71(uStack_30._1_7_,5);
          puVar13 = (undefined4 *)export::_Znwm(0x18);
          puVar13[5] = 0;
          *puVar13 = 0x174360;
          *(undefined1 (*) [16])(puVar13 + 1) = ZEXT216(0);
          uStack_10 = CONCAT44(puVar13,puVar13 + 3);
          unnamed_function_240(iVar12 + 0x2c0,&uStack_30);
          piVar11 = uStack_10._4_4_;
          if ((uStack_10._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar9 = CONCAT44(uVar10,uStack_10._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar9);
            uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          piVar11 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            uVar9 = CONCAT44(uVar10,uStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar9);
            uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          piVar11 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
            uVar9 = CONCAT44(uVar10,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar9);
            uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          unnamed_function_11196(iVar12);
          *(undefined8 *)(iVar12 + 0xb8) = 0x3ff0000000000000;
          uVar14 = unnamed_function_10547(0);
          iRam001f110c = unnamed_function_10542(uVar14,iVar12);
        }
        *(undefined1 *)(iRam001f110c + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
    }
  }
  if (((dRam001f0e78 <= 0.0) || (dRam001f0e78 <= 0.0)) ||
     (iVar12 = unnamed_function_8567(), iVar12 == 0)) goto code_r0x808577a3;
  if (iRam001f0ea0 == 0) {
    uVar14 = import::g::csh(0x8b31);
    import::g::ssrc(uVar14,0x172d02,0xb6);
    import::g::cmpsh(uVar14);
    param1_00 = import::g::csh(0x8b30);
    import::g::ssrc(param1_00,0x170fba,0x22d);
    import::g::cmpsh(param1_00);
    iVar12 = import::g::cprog();
    import::g::atsh(iVar12,uVar14);
    import::g::atsh(iVar12,param1_00);
    import::g::link(iVar12);
    import::g::dsh(uVar14);
    import::g::dsh(param1_00);
    iVar15 = import::g::lstat(iVar12);
    if (iVar15 != 0) {
      iRam001f0ea0 = iVar12;
      uRam001f0ea8 = import::g::uloc(iVar12,0x12f5a9,4);
      uRam001f0eac = import::g::uloc(iVar12,0x138cd3,5);
      uRam001f0eb0 = import::g::uloc(iVar12,0x148428,6);
      uRam001f0ea4 = import::g::cvao();
      goto code_r0x80857433;
    }
    unnamed_function_7048(2,0x146ce0,0);
    import::g::dprog(iVar12);
  }
  else {
code_r0x80857433:
    uStack_8 = 0x100000001;
    import::g::cdim(&uStack_8);
    uVar21 = 1;
    uVar23 = 0;
    uVar25 = 0;
    if (1 < uStack_8._4_4_) {
      uVar21 = (undefined1)((ulonglong)uStack_8 >> 0x20);
      uVar23 = (undefined1)((ulonglong)uStack_8 >> 0x28);
      uVar25 = (undefined2)((ulonglong)uStack_8 >> 0x30);
    }
    iVar12 = CONCAT22(uVar25,CONCAT11(uVar23,uVar21));
    uVar3 = CONCAT22(uVar25,CONCAT11(uVar23,uVar21)) >> 1;
    param3 = 1;
    if (1 < uVar3) {
      param3 = uVar3;
    }
    uVar22 = 1;
    uVar24 = 0;
    uVar26 = 0;
    if (1 < (int)(uint)uStack_8) {
      uVar22 = (undefined1)uStack_8;
      uVar24 = (undefined1)((ulonglong)uStack_8 >> 8);
      uVar26 = (undefined2)((ulonglong)uStack_8 >> 0x10);
    }
    uVar2 = CONCAT11(uVar24,uVar22);
    uVar3 = CONCAT22(uVar26,uVar2);
    uVar4 = CONCAT22(uVar26,CONCAT11(uVar24,uVar22)) >> 1;
    param2_01 = 1;
    if (1 < uVar4) {
      param2_01 = uVar4;
    }
    if ((iRam001f0e80 != CONCAT22(uVar26,uVar2)) || (iVar12 != iRam001f0e84)) {
      if (iRam001f0e8c != 0) {
        import::g::dtex(iRam001f0e8c);
        iRam001f0e8c = 0;
      }
      if (iRam001f0e94 != 0) {
        import::g::dtex(iRam001f0e94);
        iRam001f0e94 = 0;
      }
      if (iRam001f0e9c != 0) {
        import::g::dtex(iRam001f0e9c);
        iRam001f0e9c = 0;
      }
      if (iRam001f0e88 != 0) {
        import::g::dfb(iRam001f0e88);
        iRam001f0e88 = 0;
      }
      if (iRam001f0e90 != 0) {
        import::g::dfb(iRam001f0e90);
        iRam001f0e90 = 0;
      }
      if (iRam001f0e98 != 0) {
        import::g::dfb(iRam001f0e98);
        iRam001f0e98 = 0;
      }
      iRam001f0e80 = 0;
      iRam001f0e84 = 0;
      iRam001f0e8c = unnamed_function_8577(0x1f0e88,uVar3,iVar12);
      iRam001f0e94 = unnamed_function_8577(0x1f0e90,param2_01,param3);
      iRam001f0e9c = unnamed_function_8577(0x1f0e98,param2_01,param3);
      iRam001f0e80 = CONCAT22(uVar26,uVar2);
      iRam001f0e84 = CONCAT22(uVar25,CONCAT11(uVar23,uVar21));
    }
    dVar17 = dRam001f0e78;
    dVar8 = dRam001de198;
    if (0.0 < dRam001de188) {
      dVar8 = (double)uVar3 / dRam001de188;
    }
    import::g::dis(0xbe2);
    import::g::dis(0xc11);
    import::g::dis(0xb71);
    import::g::dis(0xb90);
    import::g::dis(0xb44);
    import::g::cmask(1,1,1,1);
    import::g::bfb(0x8ca8,0);
    import::g::bfb(0x8ca9,iRam001f0e88);
    import::g::blit(0,0,uVar3,iVar12,0,0,uVar3,iVar12,0x4000,0x2600);
    import::g::uprog(iRam001f0ea0);
    import::g::bvao(uRam001f0ea4);
    import::g::u1i(uRam001f0ea8,0);
    iVar15 = iRam001f0e8c;
    import::g::bfb(0x8d40,iRam001f0e90);
    import::g::vp(0,0,param2_01,param3);
    import::g::atex(0x84c0);
    import::g::btex(0xde1,iVar15);
    import::g::u2f(uRam001f0eac,1.0 / (float)param2_01,0.0);
    param2_00 = (float)(dVar8 * dVar17 * 0.5);
    import::g::u1f(uRam001f0eb0,param2_00);
    import::g::da(4,0,3);
    iVar15 = iRam001f0e94;
    import::g::bfb(0x8d40,iRam001f0e98);
    import::g::vp(0,0,param2_01,param3);
    import::g::atex(0x84c0);
    import::g::btex(0xde1,iVar15);
    import::g::u2f(uRam001f0eac,0.0,1.0 / (float)param3);
    import::g::u1f(uRam001f0eb0,param2_00);
    import::g::da(4,0,3);
    iVar15 = iRam001f0e9c;
    import::g::bfb(0x8d40,0);
    import::g::vp(0,0,uVar3,iVar12);
    import::g::atex(0x84c0);
    import::g::btex(0xde1,iVar15);
    import::g::u2f(uRam001f0eac,0.0,0.0);
    import::g::u1f(uRam001f0eb0,0.0);
    import::g::da(4,0,3);
    import::g::bvao(0);
    import::g::uprog(0);
    import::g::bfb(0x8d40,0);
  }
  unnamed_function_8568();
code_r0x808577a3:
  cVar1 = *(char *)(*(int *)(param2 + 0xc) + 8);
  iVar12 = unnamed_function_8617();
  if (cVar1 == '\0') {
    if (iVar12 != 0) {
      unnamed_function_8618(1);
    }
    (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(CONCAT44(uVar10,param2));
    unnamed_function_8618(2);
  }
  else if (iVar12 != 0) {
    unnamed_function_8619(0);
  }
  dRam001f0fd0 = import::h::now();
  dRam001f0fd0 = dRam001f0fd0 - dVar16;
  unnamed_function_10568();
  return;
}



/* F8672_UI_frame   WASM index 8672  Address 0x808577f4 */

undefined4 export::_d70de5b2(double param1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x143841,8,2);
  }
  dVar1 = param1;
  unnamed_function_10826(param1);
  uVar2 = (uint)((ulonglong)dVar1 >> 0x20);
  unnamed_function_10568();
  if ((iRam001f541c == 0) || (250.0 <= param1 - dRam001de160)) {
    iVar3 = unnamed_function_8617();
    if ((iVar3 == 0) && ((bRam001f0fd8 & 1) == 0)) {
      uVar4 = 0;
    }
    else {
      unnamed_function_8619(1);
      bRam001f0fd8 = (byte)iVar3;
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))((ulonglong)uVar2 << 0x20,0,0xffffffff);
  }
  return uVar4;
}



/* F8673_Pointer_input   WASM index 8673  Address 0x80857888 */

/* WARNING: Removing unreachable block (ram,0x80858223) */

uint export::_e5ca152e(int param1,double param2,double param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ulonglong uVar4;
  int *param1_00;
  double *pdVar5;
  double *pdVar6;
  bool bVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 in_register_20000004;
  undefined8 uVar10;
  uint uVar11;
  undefined8 uVar12;
  byte bVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint param1_01;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined8 *puVar32;
  int iVar33;
  undefined4 *puVar34;
  uint *puVar35;
  undefined8 uVar36;
  double dVar37;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  double *pdStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar28 = (double)CONCAT44(in_register_20000004,param1);
  bVar1 = false;
  dVar30 = param2;
  dVar37 = param3;
  if (uRam001e5090 != 0) {
    dVar28 = (double)CONCAT44(in_register_20000004,0x137b76);
    dVar30 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),10);
    dVar37 = (double)CONCAT44((int)((ulonglong)param3 >> 0x20),2);
    (**(code **)((ulonglong)uRam001e5090 * 4))(dVar28,dVar30,dVar37);
  }
  iVar27 = iRam001f11b0;
  uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
  uVar19 = param4 & 0xff;
  bVar7 = param1 - 1U < 2;
  bVar3 = (byte)(param4 >> 8);
  if (bVar7) {
    bRam001f11e4 = bVar3 & 1;
    uRam001f11e0 = uVar19;
    if (param1 == 1) {
      sRam001f11e5 = 0x101;
      bVar7 = true;
      bVar2 = false;
    }
    else {
code_r0x80857944:
      sRam001f11e5 = (ushort)(param1 - 1U < 2) << 8;
      bVar1 = param1 == 3;
      bVar2 = true;
    }
  }
  else {
    if (param1 == 3) goto code_r0x80857944;
    bVar7 = true;
    sRam001f11e5 = CONCAT11(1,(undefined1)sRam001f11e5);
    bRam001f11e4 = bVar3 & 1;
    bVar2 = false;
  }
  param1_00 = (int *)0x0;
  dRam001f11d0 = param2;
  dRam001f11d8 = param3;
  if (iRam001f11b0 != 0) {
    uVar26 = (uint)((ulonglong)dVar28 >> 0x20);
    uVar16 = unnamed_function_10547(1);
    dVar30 = (double)CONCAT44(uVar18,iVar27);
    iVar33 = unnamed_function_9284(uVar16,iVar27);
    uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
    if (iVar33 == 0) {
      uVar16 = unnamed_function_10547(0);
      dVar28 = (double)CONCAT44(uVar26,uVar16);
      dVar30 = (double)CONCAT44(uVar18,iVar27);
      iVar33 = unnamed_function_9284(uVar16,iVar27);
      uVar26 = (uint)((ulonglong)dVar28 >> 0x20);
      if (iVar33 == 0) goto code_r0x80857ccf;
    }
    iVar27 = iRam001f11c0;
    uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
    if (param1 == 0) {
      uStack_30 = (double)((ulonglong)uStack_30._5_3_ << 0x28);
      uStack_30 = (double)CONCAT44(uStack_30._4_4_,0x65766f6d);
      uStack_28 = CONCAT13(4,(undefined3)uStack_28);
      dVar30 = (double)CONCAT44(uVar18,&uStack_30);
      unnamed_function_9286(iVar33,&uStack_30);
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((uint *)uStack_30);
      }
      uVar21 = 1;
    }
    else if (bVar2) {
      iRam001f11b0 = 0;
      if (iRam001f11c0 == 0) {
        bVar7 = false;
      }
      else {
        uVar16 = unnamed_function_10547(1);
        iVar14 = unnamed_function_9284(uVar16,iVar27);
        uVar21 = (uint)((ulonglong)dVar37 >> 0x20);
        if (iVar14 == 0) {
          uVar16 = unnamed_function_10547(0);
          iVar14 = unnamed_function_9284(uVar16,iVar27);
          uVar21 = (uint)((ulonglong)dVar37 >> 0x20);
          iRam001f11c0 = 0;
          if (iVar14 == 0) {
            bVar7 = false;
            goto code_r0x80857a51;
          }
        }
        iRam001f11c0 = 0;
        dVar37 = (double)((ulonglong)uVar21 << 0x20);
        unnamed_function_11200(iVar14,2,0);
        bVar7 = iVar33 == iVar14;
      }
code_r0x80857a51:
      iVar27 = 2;
      if (param1 != 2) {
        iVar27 = 6;
      }
      uStack_28 = CONCAT13((char)iVar27,(undefined3)uStack_28);
      if (iVar27 != 0) {
        uVar16 = 0x1386a6;
        if (param1 != 2) {
          uVar16 = 0x13c1d4;
        }
        memory_copy(0,0,iVar27,uVar16,&uStack_30);
      }
      *(undefined1 *)(iVar27 + (int)&uStack_30) = 0;
      dVar28 = (double)CONCAT44(uVar18,&uStack_30);
      unnamed_function_9286(iVar33,&uStack_30);
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((uint *)uStack_30);
      }
      uVar18 = (undefined4)((ulonglong)dVar28 >> 0x20);
      if (((param1 == 2) && ((bool)(uVar19 == 0 & bVar7))) && ((*(byte *)(iVar33 + 0x2ac) & 8) == 0)
         ) {
        if (*(char *)(iVar33 + 0x10) == '\x06') {
          uVar19 = (uint)((*(byte *)(iVar33 + 0x2ac) & 0x10) == 0);
          dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),uVar19);
          unnamed_function_11200(iVar33,0x10,uVar19);
          uStack_28 = CONCAT13(6,(undefined3)uStack_28);
          uVar4 = (ulonglong)uStack_30 >> 0x30;
          uStack_30._0_6_ = CONCAT24(uRam00144d45,uRam00144d41);
          uStack_30 = (double)(CONCAT26((short)uVar4,(undefined6)uStack_30) & 0xff00ffffffffffff);
          unnamed_function_9286(iVar33,&uStack_30);
          if ((int)uStack_28 < 0) {
            unnamed_function_14769((uint *)uStack_30);
          }
        }
        uStack_28 = CONCAT13(5,(undefined3)uStack_28);
        uVar4 = (ulonglong)uStack_30 >> 0x28;
        uStack_30._0_5_ = CONCAT14(uRam0013cbeb,uRam0013cbe7);
        uStack_30 = (double)(CONCAT35((int3)uVar4,(undefined5)uStack_30) & 0xffff00ffffffffff);
        dVar28 = (double)CONCAT44(uVar18,&uStack_30);
        unnamed_function_9286(iVar33,&uStack_30);
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((uint *)uStack_30);
        }
      }
      if (!bVar1) {
        iVar27 = unnamed_function_10559(param2,param3);
        uVar26 = (uint)((ulonglong)param2 >> 0x20);
        for (; dVar28 = param3, iVar27 != 0; iVar27 = *(int *)(iVar27 + 0x430)) {
          if (*(char *)(iVar27 + 0x2a8) != '\0') {
            unnamed_function_9301(iVar27);
            if ((*(byte *)(iVar27 + 0x2ac) & 8) == 0) {
              if (*(char *)(iVar27 + 699) < '\0') {
                param3 = (double)CONCAT44((int)((ulonglong)param3 >> 0x20),
                                          *(undefined4 *)(iVar27 + 0x2b0));
                dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),
                                          *(undefined4 *)(iVar27 + 0x2b4));
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_30,*(undefined4 *)(iVar27 + 0x2b0),
                           *(undefined4 *)(iVar27 + 0x2b4));
              }
              else {
                uStack_28 = *(uint *)(iVar27 + 0x2b8);
                uStack_30 = *(double *)(iVar27 + 0x2b0);
              }
            }
            else {
              uStack_30 = (double)((ulonglong)uStack_30 & 0xffffffffffffff00);
              uStack_28 = uStack_28 & 0xffffff;
            }
            goto code_r0x80857c5a;
          }
        }
      }
      param3 = dVar28;
      unnamed_function_9301(0);
      if ((int)uRam001f11a8 < 0) {
        param3 = (double)CONCAT44((int)((ulonglong)param3 >> 0x20),uRam001f11a0);
        dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),uRam001f11a4);
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,uRam001f11a0,uRam001f11a4);
      }
      else {
        uStack_28 = uRam001f11a8;
        uStack_30 = (double)CONCAT44(uRam001f11a4,uRam001f11a0);
      }
code_r0x80857c5a:
      unnamed_function_9292(&uStack_30);
      dVar30 = param3;
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((uint *)uStack_30);
        dVar30 = param3;
      }
      uVar21 = 1;
    }
    else {
      uVar21 = 1;
      if (param1 == 1) {
        uStack_30 = (double)((ulonglong)uStack_30._5_3_ << 0x28);
        uStack_30 = (double)CONCAT44(uStack_30._4_4_,0x6e776f64);
        uStack_28 = CONCAT13(4,(undefined3)uStack_28);
        dVar30 = (double)CONCAT44(uVar18,&uStack_30);
        unnamed_function_9286(iVar33,&uStack_30);
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((uint *)uStack_30);
        }
      }
    }
    goto code_r0x80858923;
  }
code_r0x80857ccf:
  if (!bVar1) {
    dVar28 = param2;
    dVar30 = param3;
    for (piVar15 = (int *)unnamed_function_10559(param2,param3);
        (param1_00 = (int *)0x0, piVar15 != (int *)0x0 &&
        (param1_00 = piVar15, (char)piVar15[0xaa] == '\0')); piVar15 = (int *)piVar15[0x10c]) {
    }
  }
  bVar13 = unnamed_function_9300();
  uVar26 = (uint)((ulonglong)dVar28 >> 0x20);
  piVar15 = param1_00;
  bVar3 = bRam001f1204;
  if ((bVar13 & bVar7) == 1) {
    for (; piVar15 != (int *)0x0; piVar15 = (int *)piVar15[0x10c]) {
      if ((bVar3 & 1) == 0) {
        dVar28 = (double)CONCAT44((int)((ulonglong)dVar28 >> 0x20),0x2816);
        unnamed_function_14685(0x2816);
        bRam001f1204 = 1;
      }
      uVar26 = (uint)((ulonglong)dVar28 >> 0x20);
      if (iRam001f11fc != 0) {
        iVar27 = iRam001f11f8;
        do {
          if (*(int *)(iVar27 + 8) != 0) {
            iVar33 = *(int *)(iVar27 + 8) << 2;
            piVar20 = *(int **)(iVar27 + 4);
            do {
              if (*piVar15 == *piVar20) goto code_r0x80857dc1;
              piVar20 = piVar20 + 1;
              iVar33 = iVar33 + -4;
            } while (iVar33 != 0);
          }
          iVar27 = iVar27 + 0x10;
        } while (iVar27 != iRam001f11f8 + iRam001f11fc * 0x10);
      }
      bVar3 = 1;
    }
    unnamed_function_9301(0);
    uVar22 = 1;
code_r0x80857dcd:
    param1_00 = (int *)0x0;
    if ((int)uRam001f11a8 < 0) {
      dVar30 = (double)CONCAT44((int)((ulonglong)dVar30 >> 0x20),uRam001f11a0);
      dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),uRam001f11a4);
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,uRam001f11a0,uRam001f11a4);
      uVar8 = 1;
      param1_00 = (int *)0x0;
    }
    else {
      uStack_28 = uRam001f11a8;
      uStack_30 = (double)CONCAT44(uRam001f11a4,uRam001f11a0);
      uVar8 = 1;
    }
  }
  else {
code_r0x80857dc1:
    unnamed_function_9301(param1_00);
    if (param1_00 == (int *)0x0) {
      uVar22 = 0;
      goto code_r0x80857dcd;
    }
    if ((*(byte *)(param1_00 + 0xab) & 8) == 0) {
      if (*(char *)((int)param1_00 + 699) < '\0') {
        dVar30 = (double)CONCAT44((int)((ulonglong)dVar30 >> 0x20),param1_00[0xac]);
        dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),param1_00[0xad]);
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,param1_00[0xac],param1_00[0xad]);
      }
      else {
        uStack_28 = param1_00[0xae];
        uStack_30 = *(double *)(param1_00 + 0xac);
      }
    }
    else {
      uStack_30 = (double)((ulonglong)uStack_30 & 0xffffffffffffff00);
      uStack_28 = uStack_28 & 0xffffff;
    }
    uVar8 = 0;
    uVar22 = 0;
  }
  unnamed_function_9292(&uStack_30);
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((uint *)uStack_30);
  }
  iVar33 = iRam001f11c0;
  iVar27 = iRam001f1194;
  uVar18 = (undefined4)((ulonglong)dVar37 >> 0x20);
  uVar11 = (uint)((ulonglong)dVar30 >> 0x20);
  uVar21 = 1;
  if ((param1 == 1 & uVar22) != 0) goto code_r0x80858b5e;
  uVar21 = param1 != 0 & uVar22 | uVar8 ^ 1;
  if ((param1 == 1) && (uVar19 == 0)) {
    if (uVar8 == 0) {
      if ((*(byte *)(param1_00 + 0xab) & 8) == 0) {
        iRam001f11c0 = *param1_00;
        dVar37 = (double)CONCAT44(uVar18,1);
        unnamed_function_11200(param1_00,2,1);
        iVar27 = iRam001f1194;
        if (*(char *)((int)param1_00 + 0x2aa) == '\x01') {
          iRam001f11b0 = *param1_00;
        }
        if (*(char *)((int)param1_00 + 0x2ab) == '\x01') {
          unnamed_function_10536(&uStack_30,param1_00 + 0x118);
          dVar28 = dStack_10 + uStack_30 * param2 + param3 * dStack_20;
          if ((char)param1_00[0xfe] == '\x01') {
            dVar30 = (double)CONCAT44(uStack_24,uStack_28);
            dVar37 = (*(double *)(param1_00 + 0x114) - *(double *)(param1_00 + 0xf2)) -
                     *(double *)(param1_00 + 0xf6);
            if (dVar37 <= 0.0) {
              dVar37 = 0.0;
            }
            piVar15 = (int *)unnamed_function_11224(param1_00 + 0x5e,param1_00 + 0xea,dVar37);
            uStack_40 = 0.0;
            uStack_58 = 0.0;
            dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),&uStack_58);
            unnamed_function_11213(param1_00 + 0x5e,&uStack_40,&uStack_58);
            uVar19 = 0;
            uVar22 = 0;
            dVar29 = *(double *)(param1_00 + 0x78);
            if (*(double *)(param1_00 + 0x78) <= 0.0) {
              dVar29 = uStack_40 + uStack_58;
            }
            if (dVar29 <= 1.0) {
              dVar29 = 1.0;
            }
            dVar29 = (((dStack_8 + dVar30 * param2 + param3 * dStack_18) -
                      *(double *)(param1_00 + 0xf0)) + *(double *)(param1_00 + 0x100)) / dVar29;
            if (dVar29 < 0.0) {
              uVar8 = 0;
            }
            else {
              uVar23 = (uint)dVar29;
              uVar8 = piVar15[1] - 1U;
              if (uVar23 <= piVar15[1] - 1U) {
                uVar8 = uVar23;
              }
            }
            piVar15 = (int *)(*piVar15 + uVar8 * 0x18);
            uVar8 = piVar15[4];
            if (uVar8 != 0) {
              dVar28 = dVar28 - *(double *)(param1_00 + 0xf6);
              if (uVar8 == 1) {
                dVar30 = 1e+18;
                uVar23 = 0;
              }
              else {
                dVar30 = 1e+18;
                uVar23 = 0;
                pdVar5 = (double *)piVar15[3];
                uVar22 = uVar19;
                do {
                  dVar31 = ABS(pdVar5[1] - dVar28);
                  dVar29 = ABS(*pdVar5 - dVar28);
                  bVar1 = dVar30 <= dVar29;
                  if (bVar1) {
                    dVar29 = dVar30;
                  }
                  dVar30 = dVar31;
                  if (dVar29 <= dVar31) {
                    dVar30 = dVar29;
                  }
                  uVar19 = uVar23;
                  if (bVar1) {
                    uVar19 = uVar22;
                  }
                  uVar22 = uVar23 + 1;
                  if (dVar29 <= dVar31) {
                    uVar22 = uVar19;
                  }
                  pdVar5 = pdVar5 + 2;
                  uVar23 = uVar23 + 2;
                } while (uVar23 != (uVar8 & 0xfffffffe));
                uVar19 = uVar22;
                if ((uVar8 & 1) == 0) goto code_r0x8085880a;
              }
              uVar19 = uVar23;
              if (dVar30 <= ABS(((double *)piVar15[3])[uVar23] - dVar28)) {
                uVar19 = uVar22;
              }
            }
code_r0x8085880a:
            uVar22 = 0;
            iVar33 = (int)*(char *)((int)param1_00 + 0x3b3);
            iVar27 = param1_00[0xeb];
            if (-1 < iVar33) {
              iVar27 = iVar33;
            }
            piVar20 = (int *)param1_00[0xea];
            if (-1 < iVar33) {
              piVar20 = param1_00 + 0xea;
            }
            uStack_64 = CONCAT44(iVar27,piVar20);
            uStack_78 = uStack_64;
            unnamed_function_7598(&uStack_30,&uStack_78);
            puVar35 = (uint *)uStack_30;
            uVar8 = *piVar15 + uVar19;
            if (uStack_30._4_4_ <= *piVar15 + uVar19) {
              uVar8 = uStack_30._4_4_;
            }
            uVar19 = uStack_30._4_4_;
            puVar9 = (uint *)uStack_30;
            if (uVar8 == 0) {
code_r0x808588b2:
              if ((uint *)uStack_30 != (uint *)0x0) goto code_r0x808588b8;
            }
            else {
              do {
                if (uVar19 == 0) goto code_r0x808588b2;
                uVar19 = uVar19 - 1;
                iVar27 = 2;
                if (*puVar9 < 0x10000) {
                  iVar27 = 1;
                }
                uVar22 = iVar27 + uVar22;
                puVar9 = puVar9 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
code_r0x808588b8:
              uStack_30 = (double)((ulonglong)uStack_30 & 0xffffffff);
              unnamed_function_14769(puVar35);
            }
          }
          else {
            dVar29 = *(double *)(param1_00 + 0xfc);
            dVar30 = *(double *)(param1_00 + 0xf6);
            uStack_30 = 0.0;
            uStack_28 = 0;
            iVar27 = (int)*(char *)((int)param1_00 + 0x3b3);
            iStack_44 = param1_00[0xeb];
            if (-1 < iVar27) {
              iStack_44 = iVar27;
            }
            pdVar5 = (double *)(param1_00 + 0xea);
            pdStack_48 = (double *)param1_00[0xea];
            if (-1 < iVar27) {
              pdStack_48 = pdVar5;
            }
            uStack_70 = CONCAT44(iStack_44,pdStack_48);
            unnamed_function_7598(&uStack_40,&uStack_70);
            uVar19 = (uint)((ulonglong)dVar37 >> 0x20);
            if ((char)param1_00[0xf8] == '\x01') {
              if (uStack_40._4_4_ != 0) {
                uVar22 = 0;
                do {
                  uVar19 = (uStack_28 & 0x7fffffff) - 1;
                  iVar27 = (int)uStack_28._3_1_;
                  bVar1 = -1 < iVar27;
                  if (bVar1) {
                    uVar19 = 10;
                  }
                  iVar33 = uStack_30._4_4_;
                  if (bVar1) {
                    iVar33 = iVar27;
                  }
                  if (uVar19 - iVar33 < 3) {
                    uVar8 = iVar33 + 3;
                    if (0x7fffffee < uVar8) {
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar23 = uVar8;
                    if (uVar8 <= uVar19 << 1) {
                      uVar23 = uVar19 << 1;
                    }
                    param1_01 = 0x7ffffff0;
                    if (uVar19 < 0x3fffffe8) {
                      param1_01 = (uVar23 & 0x7ffffff0) + 0x10;
                    }
                    iVar14 = _Znwm(param1_01);
                    if (iVar33 != 0) {
                      puVar32 = (undefined8 *)(uint *)uStack_30;
                      if (bVar1) {
                        puVar32 = &uStack_30;
                      }
                      memory_copy(0,0,iVar33,puVar32,iVar14);
                    }
                    *(undefined1 *)((undefined2 *)(iVar33 + iVar14) + 1) = uRam00100002;
                    *(undefined2 *)(iVar33 + iVar14) = uRam00100000;
                    *(undefined1 *)(uVar8 + iVar14) = 0;
                    if (iVar27 < 0) {
                      unnamed_function_14769((uint *)uStack_30);
                    }
                    uStack_30 = (double)CONCAT44(uVar8,iVar14);
                    uStack_28 = param1_01 | 0x80000000;
                  }
                  else {
                    puVar32 = (undefined8 *)(uint *)uStack_30;
                    if (bVar1) {
                      puVar32 = &uStack_30;
                    }
                    *(undefined1 *)((undefined2 *)((int)puVar32 + iVar33) + 1) = uRam00100002;
                    *(undefined2 *)((int)puVar32 + iVar33) = uRam00100000;
                    iVar33 = iVar33 + 3;
                    if ((int)uStack_28 < 0) {
                      uStack_30 = (double)CONCAT44(iVar33,(uint *)uStack_30);
                    }
                    else {
                      uStack_28 = CONCAT13((char)iVar33,(undefined3)uStack_28) & 0x7fffffff;
                    }
                    *(undefined1 *)(iVar33 + (int)puVar32) = 0;
                  }
                  uVar19 = (uint)((ulonglong)dVar37 >> 0x20);
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uStack_40._4_4_);
              }
            }
            else {
              iVar27 = (int)*(char *)((int)param1_00 + 0x3b3);
              if ((int)uStack_28 < 0) {
                pdVar6 = (double *)param1_00[0xea];
                if (-1 < iVar27) {
                  pdVar6 = pdVar5;
                }
                iVar33 = param1_00[0xeb];
                if (-1 < iVar27) {
                  iVar33 = iVar27;
                }
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&uStack_30,pdVar6,iVar33);
              }
              else if (iVar27 < 0) {
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_30,param1_00[0xea],param1_00[0xeb]);
              }
              else {
                uStack_28 = param1_00[0xec];
                uStack_30 = *pdVar5;
              }
            }
            unnamed_function_11215(&uStack_58,param1_00 + 0x5e,&uStack_30);
            uVar22 = 0;
            uVar8 = 0;
            uStack_5c = 0;
            uStack_64 = 0;
            dVar37 = (double)((ulonglong)uVar19 << 0x20);
            unnamed_function_11216(param1_00 + 0x5e,&uStack_58,0,uStack_58._4_4_,&uStack_64);
            pdVar5 = (double *)uStack_64;
            if (uStack_64._4_4_ == 0) {
code_r0x8085877e:
              if ((double *)uStack_64 != (double *)0x0) goto code_r0x80858784;
            }
            else {
              dVar29 = (dVar28 - dVar30) + dVar29;
              if (uStack_64._4_4_ == 1) {
                dVar28 = 1e+18;
                uVar19 = 0;
code_r0x80858719:
                uVar23 = uVar8;
                if (dVar28 <= ABS(((double *)uStack_64)[uVar8] - dVar29)) {
                  uVar23 = uVar19;
                }
              }
              else {
                dVar28 = 1e+18;
                uVar19 = 0;
                pdVar6 = (double *)uStack_64;
                uVar8 = uVar22;
                do {
                  dVar31 = ABS(pdVar6[1] - dVar29);
                  dVar30 = ABS(*pdVar6 - dVar29);
                  bVar1 = dVar28 <= dVar30;
                  if (bVar1) {
                    dVar30 = dVar28;
                  }
                  dVar28 = dVar31;
                  if (dVar30 <= dVar31) {
                    dVar28 = dVar30;
                  }
                  uVar22 = uVar8;
                  if (bVar1) {
                    uVar22 = uVar19;
                  }
                  uVar19 = uVar8 + 1;
                  if (dVar30 <= dVar31) {
                    uVar19 = uVar22;
                  }
                  pdVar6 = pdVar6 + 2;
                  uVar8 = uVar8 + 2;
                } while (uVar8 != (uStack_64._4_4_ & 0xfffffffe));
                uVar23 = uVar19;
                if ((uStack_64 & 0x100000000) != 0) goto code_r0x80858719;
              }
              uVar22 = 0;
              if (uVar23 != 0) {
                iVar27 = uStack_40._4_4_;
                puVar35 = (uint *)uStack_40;
                do {
                  if (iVar27 == 0) break;
                  iVar27 = iVar27 + -1;
                  iVar33 = 2;
                  if (*puVar35 < 0x10000) {
                    iVar33 = 1;
                  }
                  uVar22 = iVar33 + uVar22;
                  puVar35 = puVar35 + 1;
                  uVar23 = uVar23 - 1;
                } while (uVar23 != 0);
                goto code_r0x8085877e;
              }
code_r0x80858784:
              uStack_64 = uStack_64 & 0xffffffff;
              unnamed_function_14769(pdVar5);
            }
            iVar27 = (int)uStack_58;
            if ((int)uStack_58 != 0) {
              uStack_58 = (double)((ulonglong)uStack_58 & 0xffffffff);
              unnamed_function_14769(iVar27);
            }
            iVar27 = (int)(uint *)uStack_40;
            if ((uint *)uStack_40 != (uint *)0x0) {
              uStack_40 = (double)((ulonglong)uStack_40 & 0xffffffff);
              unnamed_function_14769(iVar27);
            }
            if ((int)uStack_28 < 0) {
              unnamed_function_14769((uint *)uStack_30);
            }
          }
          param1_00[0xfa] = uVar22;
          param1_00[0xfb] = uVar22;
          piVar15 = param1_00;
code_r0x808588e0:
          unnamed_function_9289(piVar15);
        }
        else if (iRam001f1194 != 0) {
          uVar18 = unnamed_function_10547(1);
          iVar33 = unnamed_function_9284(uVar18,iVar27);
          if (iVar33 == 0) {
            uVar18 = unnamed_function_10547(0);
            iVar33 = unnamed_function_9284(uVar18,iVar27);
            if (iVar33 == 0) goto code_r0x808588e6;
          }
          piVar15 = (int *)0x0;
          iVar27 = unnamed_function_10546(iVar33);
          if (iVar27 != 0) goto code_r0x808588e0;
        }
code_r0x808588e6:
        uStack_30._4_4_ = (uint)((ulonglong)uStack_30 >> 0x20) & 0xffffff00;
        uStack_30 = (double)CONCAT44(uStack_30._4_4_,0x6e776f64);
        uStack_28 = CONCAT13(4,(undefined3)uStack_28);
        dVar30 = (double)CONCAT44(uVar11,&uStack_30);
        unnamed_function_9286(param1_00,&uStack_30);
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((uint *)uStack_30);
        }
      }
    }
    else if (iRam001f1194 != 0) {
      uVar18 = unnamed_function_10547(1);
      dVar30 = (double)CONCAT44(uVar11,iVar27);
      iVar33 = unnamed_function_9284(uVar18,iVar27);
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      if (iVar33 == 0) {
        uVar16 = unnamed_function_10547(0);
        dVar30 = (double)CONCAT44(uVar18,iVar27);
        iVar33 = unnamed_function_9284(uVar16,iVar27);
        if (iVar33 == 0) goto code_r0x80858923;
      }
      iVar27 = unnamed_function_10546(iVar33);
      if (iVar27 != 0) {
        unnamed_function_9289(0);
      }
    }
  }
  else if (param1 == 1) {
    if ((uVar8 == 0) && ((*(byte *)(param1_00 + 0xab) & 8) == 0)) {
      uStack_30._4_4_ = (uint)((ulonglong)uStack_30 >> 0x20) & 0xffffff00;
      uStack_30 = (double)CONCAT44(uStack_30._4_4_,0x6e776f64);
      uStack_28 = CONCAT13(4,(undefined3)uStack_28);
      dVar30 = (double)CONCAT44(uVar11,&uStack_30);
      unnamed_function_9286(param1_00,&uStack_30);
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((uint *)uStack_30);
      }
    }
  }
  else if ((param1 == 2) && (uVar19 == 0)) {
    piVar15 = (int *)0x0;
    if (iRam001f11c0 != 0) {
      uVar18 = unnamed_function_10547(1);
      dVar30 = (double)CONCAT44(uVar11,iVar33);
      piVar15 = (int *)unnamed_function_9284(uVar18,iVar33);
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      if (piVar15 == (int *)0x0) {
        uVar16 = unnamed_function_10547(0);
        dVar30 = (double)CONCAT44(uVar18,iVar33);
        piVar15 = (int *)unnamed_function_9284(uVar16,iVar33);
      }
    }
    iRam001f11c0 = 0;
    if (uVar8 == 0 && param1_00 != piVar15) {
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      puVar17 = (undefined4 *)unnamed_function_547(&uStack_30,0x1386a6);
      dVar30 = (double)CONCAT44(uVar18,puVar17);
      unnamed_function_9286(param1_00,puVar17);
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        unnamed_function_14769(*puVar17);
      }
    }
    if (piVar15 != (int *)0x0) {
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      dVar37 = (double)((ulonglong)dVar37 & 0xffffffff00000000);
      unnamed_function_11200(piVar15,2,0);
      uVar4 = (ulonglong)uStack_30 >> 0x10;
      uStack_30 = (double)CONCAT62((uint6)uVar4 & 0xffffffffff00,0x7075);
      uStack_28 = CONCAT13(2,(undefined3)uStack_28);
      dVar30 = (double)CONCAT44(uVar18,&uStack_30);
      unnamed_function_9286(piVar15,&uStack_30);
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((uint *)uStack_30);
      }
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      if ((param1_00 == piVar15) && ((*(byte *)(piVar15 + 0xab) & 8) == 0)) {
        if ((char)piVar15[4] == '\x06') {
          uVar19 = (uint)((*(byte *)(piVar15 + 0xab) & 0x10) == 0);
          dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),uVar19);
          unnamed_function_11200(piVar15,0x10,uVar19);
          puVar17 = (undefined4 *)unnamed_function_547(&uStack_30,0x144d41);
          unnamed_function_9286(piVar15,puVar17);
          if (*(char *)((int)puVar17 + 0xb) < '\0') {
            unnamed_function_14769(*puVar17);
          }
        }
        puVar17 = (undefined4 *)unnamed_function_547(&uStack_30,0x13cbe7);
        dVar30 = (double)CONCAT44(uVar18,puVar17);
        unnamed_function_9286(piVar15,puVar17);
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          unnamed_function_14769(*puVar17);
        }
      }
    }
  }
  else if (param1 == 2) {
    if (uVar8 == 0) {
      puVar17 = (undefined4 *)unnamed_function_547(&uStack_30,0x1386a6);
      dVar30 = (double)CONCAT44(uVar11,puVar17);
      unnamed_function_9286(param1_00,puVar17);
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        unnamed_function_14769(*puVar17);
      }
    }
  }
  else if (bVar1) {
    iVar27 = unnamed_function_9283(iRam001f11c0);
    iRam001f11c0 = 0;
    if (iVar27 != 0) {
      uVar18 = (undefined4)((ulonglong)dVar30 >> 0x20);
      dVar37 = (double)((ulonglong)dVar37 & 0xffffffff00000000);
      unnamed_function_11200(iVar27,2,0);
      puVar17 = (undefined4 *)unnamed_function_547(&uStack_30,0x13c1d4);
      dVar30 = (double)CONCAT44(uVar18,puVar17);
      unnamed_function_9286(iVar27,puVar17);
      if (*(char *)((int)puVar17 + 0xb) < '\0') {
        unnamed_function_14769(*puVar17);
      }
    }
  }
code_r0x80858923:
  if (cRam001f11f4 == '\0') {
    unnamed_function_14685(0x2815);
    cRam001f11f4 = '\x01';
  }
  uVar19 = uRam001f11ec;
  iVar27 = iRam001f11e8;
  uVar18 = (undefined4)((ulonglong)dVar37 >> 0x20);
  uVar11 = (uint)((ulonglong)dVar30 >> 0x20);
  if (uRam001f11ec != 0) {
    if (0xccccccc < uRam001f11ec) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar33 = uRam001f11ec * 0x14;
    puVar24 = (undefined4 *)(iRam001f11e8 + iVar33);
    uVar10 = CONCAT44(uVar26,iVar33);
    puVar17 = (undefined4 *)_Znwm(iVar33);
    iVar33 = 0;
    do {
      iVar14 = iVar33;
      puVar25 = (undefined4 *)((int)puVar17 + iVar14);
      puVar34 = (undefined4 *)(iVar14 + iVar27);
      *puVar25 = *puVar34;
      uVar36 = *(undefined8 *)(puVar34 + 1);
      *(undefined8 *)(puVar25 + 1) = uVar36;
      puVar25[3] = puVar34[3];
      puVar35 = (uint *)puVar34[4];
      puVar25[4] = puVar35;
      uVar26 = *puVar35;
      if (uVar26 != 0) {
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(int)uVar36);
        uVar18 = (**(code **)((ulonglong)uVar26 * 4))(uVar10);
        puVar25[1] = uVar18;
      }
      iVar33 = iVar14 + 0x14;
    } while (puVar34 + 5 != puVar24);
    puVar24 = puVar17;
    for (uVar26 = uVar19 & 3; uVar26 != 0; uVar26 = uVar26 - 1) {
      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24 + 1);
      dVar30 = (double)CONCAT44((int)((ulonglong)dVar30 >> 0x20),param1);
      dVar37 = (double)CONCAT44((int)((ulonglong)dVar37 >> 0x20),0x1f11d0);
      (**(code **)((ulonglong)(uint)puVar24[3] * 4))(uVar10,dVar30,dVar37);
      puVar24 = puVar24 + 5;
    }
    iVar27 = (int)puVar17 + iVar14 + 0x14;
    if (2 < (uVar19 - 1 & 0x3fffffff)) {
      puVar24 = puVar24 + -5;
      do {
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24 + 6);
        uVar36 = CONCAT44((int)((ulonglong)dVar30 >> 0x20),param1);
        uVar12 = CONCAT44((int)((ulonglong)dVar37 >> 0x20),0x1f11d0);
        (**(code **)((ulonglong)(uint)puVar24[8] * 4))(uVar10,uVar36,uVar12);
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24 + 0xb);
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),param1);
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),0x1f11d0);
        (**(code **)((ulonglong)(uint)puVar24[0xd] * 4))(uVar10,uVar36,uVar12);
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24 + 0x10);
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),param1);
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),0x1f11d0);
        (**(code **)((ulonglong)(uint)puVar24[0x12] * 4))(uVar10,uVar36,uVar12);
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24 + 0x15);
        dVar30 = (double)CONCAT44((int)((ulonglong)uVar36 >> 0x20),param1);
        dVar37 = (double)CONCAT44((int)((ulonglong)uVar12 >> 0x20),0x1f11d0);
        (**(code **)((ulonglong)(uint)puVar24[0x17] * 4))(uVar10,dVar30,dVar37);
        puVar24 = puVar24 + 0x14;
      } while ((undefined4 *)(iVar27 + -0x14) != puVar24);
    }
    if ((uVar19 & 1) != 0) {
      iVar27 = (int)puVar17 + iVar14;
      uVar26 = *(uint *)(*(int *)((int)puVar17 + iVar14 + 0x10) + 4);
      if (uVar26 != 0) {
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                          *(undefined4 *)((int)puVar17 + iVar14 + 4));
        (**(code **)((ulonglong)uVar26 * 4))(uVar10);
      }
    }
    uVar18 = (undefined4)((ulonglong)dVar37 >> 0x20);
    uVar11 = (uint)((ulonglong)dVar30 >> 0x20);
    uVar26 = (uint)((ulonglong)uVar10 >> 0x20);
    if (uVar19 != 1) {
      puVar24 = (undefined4 *)(iVar27 + -0x24);
      do {
        if (*(uint *)(puVar24[8] + 4) != 0) {
          uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),puVar24[5]);
          (**(code **)((ulonglong)*(uint *)(puVar24[8] + 4) * 4))(uVar10);
        }
        if (*(uint *)(puVar24[3] + 4) != 0) {
          uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),*puVar24);
          (**(code **)((ulonglong)*(uint *)(puVar24[3] + 4) * 4))(uVar10);
        }
        uVar18 = (undefined4)((ulonglong)dVar37 >> 0x20);
        uVar11 = (uint)((ulonglong)dVar30 >> 0x20);
        uVar26 = (uint)((ulonglong)uVar10 >> 0x20);
        puVar25 = puVar24 + -1;
        puVar24 = puVar24 + -10;
      } while (puVar17 != puVar25);
    }
    unnamed_function_14769(puVar17);
  }
code_r0x80858b5e:
  unnamed_function_10568();
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))
              ((ulonglong)uVar26 << 0x20,(ulonglong)uVar11 << 0x20,CONCAT44(uVar18,0xffffffff));
  }
  return uVar21;
}



/* F8674_Wheel_input   WASM index 8674  Address 0x80858b86 */

undefined4 export::_1cf5ab00(double param1,double param2,double param3,int param4)

{
  undefined4 uVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  
  dVar2 = param2;
  dVar4 = param3;
  if (uRam001e5090 != 0) {
    dVar2 = (double)CONCAT44((int)((ulonglong)param2 >> 0x20),8);
    dVar4 = (double)CONCAT44((int)((ulonglong)param3 >> 0x20),2);
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x13c18d,dVar2,dVar4);
  }
  uVar5 = (undefined4)((ulonglong)dVar4 >> 0x20);
  uVar3 = (uint)((ulonglong)dVar2 >> 0x20);
  uVar6 = 0;
  uVar1 = 0;
  if (param4 == 1) {
    param3 = param3 * 16.0;
  }
  else if (param4 == 2) {
    param3 = param3 * 380.0;
  }
  dRam001f11c8 = param3;
  if (param3 == 0.0) goto code_r0x80858ce0;
  if (cRam001f2fd8 == '\0') {
    unnamed_function_10555();
  }
  uVar6 = unnamed_function_10547(1);
  iVar7 = unnamed_function_10556(uVar6,param1,param2);
  if (iVar7 == 0) {
    uVar6 = unnamed_function_10547(0);
    unnamed_function_10556(uVar6,param1,param2);
  }
  uVar6 = unnamed_function_10547(1);
  dVar2 = param1;
  dVar4 = param2;
  iVar7 = unnamed_function_9302(uVar6,param1,param2);
  if (iVar7 == 0) {
    uVar6 = unnamed_function_10547(0);
    iVar7 = unnamed_function_9302(uVar6,param1,param2);
    uVar5 = (undefined4)((ulonglong)param2 >> 0x20);
    uVar3 = (uint)((ulonglong)param1 >> 0x20);
    dVar2 = param1;
    dVar4 = param2;
    if (iVar7 != 0) goto code_r0x80858c46;
  }
  else {
code_r0x80858c46:
    dVar11 = 120.0;
    if (ABS(param3) < 20.0) {
      dVar11 = 3.0;
    }
    iVar10 = (int)FLOOR(ABS(param3) / dVar11 + 0.5);
    iVar9 = 1;
    if (1 < iVar10) {
      iVar9 = iVar10;
    }
    iVar10 = 3;
    if (iVar9 < 3) {
      iVar10 = iVar9;
    }
    iVar9 = -iVar10;
    if (0.0 <= param3) {
      iVar9 = iVar10;
    }
    do {
      piVar8 = *(int **)(iVar7 + 800);
      if (piVar8 != (int *)0x0) {
        dVar2 = (double)CONCAT44((int)((ulonglong)dVar2 >> 0x20),iVar7);
        dVar4 = (double)CONCAT44((int)((ulonglong)dVar4 >> 0x20),iVar9);
        iVar10 = (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x1c) * 4))(piVar8,dVar2,dVar4);
        uVar5 = (undefined4)((ulonglong)dVar4 >> 0x20);
        uVar3 = (uint)((ulonglong)dVar2 >> 0x20);
        if (iVar10 != 0) {
          uVar1 = 1;
          goto code_r0x80858cdc;
        }
      }
      uVar5 = (undefined4)((ulonglong)dVar4 >> 0x20);
      uVar3 = (uint)((ulonglong)dVar2 >> 0x20);
      iVar7 = *(int *)(iVar7 + 0x430);
    } while (iVar7 != 0);
    uVar1 = 0;
  }
code_r0x80858cdc:
  unnamed_function_10568();
  uVar6 = uVar1;
code_r0x80858ce0:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))
              (0,(ulonglong)uVar3 << 0x20,CONCAT44(uVar5,0xffffffff));
  }
  return uVar6;
}



/* F8675   WASM index 8675  Address 0x80858cfd */

void unnamed_function_8675(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  double dVar9;
  int iVar10;
  double dVar11;
  double dVar13;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined1 auStack_668 [16];
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  double dStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  double dStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  double dStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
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
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  double dStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  double dStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  double dStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 uStack_2a0;
  undefined7 uStack_29f;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 uStack_270;
  undefined7 uStack_26f;
  double dStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined7 uStack_23f;
  undefined8 uStack_238;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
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
  undefined8 uStack_e0;
  int iStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  double dVar12;
  double dVar14;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_a4 = 2;
  uStack_a8 = 0x146670;
  if (*(char *)(param2 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e0,*(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8));
  }
  else {
    iStack_d8 = *(undefined4 *)(param2 + 0xc);
    uStack_e0 = *(undefined8 *)(param2 + 4);
  }
  uStack_c8 = 0;
  uStack_d0 = 3;
  puStack_bc = (undefined4 *)export::_Znwm(0x18);
  *puStack_bc = 0x174328;
  *(undefined8 *)(puStack_bc + 1) = 0;
  puStack_bc[5] = iStack_d8;
  *(undefined8 *)(puStack_bc + 3) = uStack_e0;
  auStack_368 = ZEXT816(0);
  puStack_c0 = puStack_bc + 3;
  uStack_e0 = 0;
  iStack_d8 = 0;
  auStack_380._1_7_ = uStack_cf;
  auStack_380[0] = uStack_d0;
  auStack_380._8_8_ = uStack_c8;
  uStack_358 = CONCAT44(uStack_a4,uStack_a8);
  uStack_370 = CONCAT44(puStack_bc,puStack_c0);
  auStack_b8 = auStack_368;
  unnamed_function_7016(param1,&uStack_358,auStack_380);
  if (iStack_d8 < 0) {
    unnamed_function_14769((undefined4)uStack_e0);
  }
  uStack_e4 = 4;
  uStack_e8 = 0x1460d2;
  uVar4 = *(byte *)(param2 + 0x10) - 1 & 0xff;
  if (uVar4 < 8) {
    uVar3 = *(undefined4 *)(uVar4 * 4 + 0x1cd178);
  }
  else {
    uVar3 = 0x1385be;
  }
  uStack_108 = 0;
  uStack_110 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar4 = unnamed_function_14745(uVar3);
  if (uVar4 < 0x7fffffef) {
    puVar5 = puVar1 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar4;
      puVar2 = puVar5;
    }
    else {
      puVar2 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar4;
      puVar1[3] = puVar2;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar3,puVar2);
    }
    *(undefined1 *)((int)puVar2 + uVar4) = 0;
    auStack_f8 = ZEXT816(0);
    uStack_388 = CONCAT44(uStack_e4,uStack_e8);
    auStack_3b0._1_7_ = uStack_10f;
    auStack_3b0[0] = uStack_110;
    auStack_3b0._8_8_ = uStack_108;
    uStack_3a0 = CONCAT44(puVar1,puVar5);
    uStack_398 = 0;
    uStack_390 = 0;
    puStack_100 = puVar5;
    puStack_fc = puVar1;
    unnamed_function_7016(param1,&uStack_388,auStack_3b0);
    uStack_114 = 4;
    uStack_118 = 0x13393e;
    auStack_138 = ZEXT816(0);
    _auStack_128 = ZEXT816(0);
    uStack_140 = 4;
    dVar9 = *(double *)(param2 + 0x450);
    dVar18 = *(double *)(param2 + 0x458);
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_128._4_4_ = puVar1;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    _auStack_10 = ZEXT816(0);
    uStack_3c8 = 0;
    auStack_3c0 = ZEXT816(0);
    auStack_128._0_4_ = puVar1 + 3;
    uStack_3d8 = CONCAT71(uStack_27,2);
    dVar15 = SUB168(*(undefined1 (*) [16])(param2 + 0x460),0);
    dVar16 = SUB168(*(undefined1 (*) [16])(param2 + 0x460),8);
    dVar17 = SUB168(*(undefined1 (*) [16])(param2 + 0x470),0);
    dVar19 = SUB168(*(undefined1 (*) [16])(param2 + 0x470),8);
    dVar12 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),0);
    dVar14 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),8);
    dVar11 = dVar12 + dVar15 * 0.0 + dVar17 * 0.0;
    dVar13 = dVar14 + dVar16 * 0.0 + dVar19 * 0.0;
    dStack_3d0 = dVar11;
    dStack_20 = dVar11;
    unnamed_function_7013(&uStack_140,&uStack_3d8);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_3f0 = 0;
    auStack_3e8 = ZEXT816(0);
    uStack_400 = CONCAT71(uStack_4f,2);
    dStack_3f8 = dVar13;
    dStack_48 = dVar13;
    unnamed_function_7013(&uStack_140,&uStack_400);
    uStack_78 = 2;
    dStack_420 = (dVar12 + dVar15 * dVar9 + dVar17 * dVar18) - dVar11;
    dVar13 = (dVar14 + dVar16 * dVar9 + dVar19 * dVar18) - dVar13;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_418 = 0;
    auStack_410 = ZEXT816(0);
    uStack_428 = CONCAT71(uStack_77,2);
    dStack_70 = dStack_420;
    unnamed_function_7013(&uStack_140,&uStack_428);
    uStack_a0 = 2;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_440 = 0;
    auStack_438 = ZEXT816(0);
    uStack_450 = CONCAT71(uStack_9f,2);
    dStack_448 = dVar13;
    dStack_98 = dVar13;
    unnamed_function_7013(&uStack_140,&uStack_450);
    uStack_458 = CONCAT44(uStack_114,uStack_118);
    uStack_480 = CONCAT71(uStack_13f,uStack_140);
    auStack_478 = auStack_138;
    auStack_468 = _auStack_128;
    unnamed_function_7016(param1,&uStack_458,&uStack_480);
    auStack_158 = ZEXT816(0);
    uStack_170 = 1;
    uStack_144 = 7;
    uStack_148 = 0x14467c;
    uStack_160 = 0;
    uStack_490 = 0;
    uStack_4a0 = 0;
    uStack_498 = 0;
    dStack_4a8 = (double)*(byte *)(param2 + 0x4c8);
    uStack_4b0 = CONCAT71(uStack_16f,1);
    uStack_488 = 0x70014467c;
    dStack_168 = dStack_4a8;
    unnamed_function_7016(param1,&uStack_488,&uStack_4b0);
    iVar10 = (int)*(char *)(param2 + 0x3b3);
    iVar8 = *(int *)(param2 + 0x3ac);
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    if ((iVar8 != 0) && (*(char *)(param2 + 0x3e0) == '\0')) {
      uStack_174 = 4;
      uStack_178 = 0x130738;
      if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1b0,*(undefined4 *)(param2 + 0x3a8),*(int *)(param2 + 0x3ac));
      }
      else {
        iStack_1a8 = *(int *)(param2 + 0x3b0);
        uStack_1b0 = *(undefined8 *)(param2 + 0x3a8);
      }
      uStack_198 = 0;
      uStack_1a0 = 3;
      puStack_18c = (undefined4 *)export::_Znwm(0x18);
      *puStack_18c = 0x174328;
      *(undefined8 *)(puStack_18c + 1) = 0;
      puStack_18c[5] = iStack_1a8;
      *(undefined8 *)(puStack_18c + 3) = uStack_1b0;
      auStack_4c8 = ZEXT816(0);
      puStack_190 = puStack_18c + 3;
      uStack_1b0 = 0;
      iStack_1a8 = 0;
      auStack_4e0._1_7_ = uStack_19f;
      auStack_4e0[0] = uStack_1a0;
      auStack_4e0._8_8_ = uStack_198;
      uStack_4b8 = CONCAT44(uStack_174,uStack_178);
      uStack_4d0 = CONCAT44(puStack_18c,puStack_190);
      auStack_188 = auStack_4c8;
      unnamed_function_7016(param1,&uStack_4b8,auStack_4e0);
      if (iStack_1a8 < 0) {
        unnamed_function_14769((undefined4)uStack_1b0);
      }
    }
    if (*(byte *)(param2 + 0x2ac) != 0) {
      uStack_1b4 = 5;
      uStack_1b8 = 0x141915;
      uStack_1e0 = 2;
      uStack_1d0 = 0;
      auStack_1c8 = ZEXT816(0);
      uStack_500 = 0;
      auStack_4f8 = ZEXT816(0);
      dStack_508 = (double)*(byte *)(param2 + 0x2ac);
      uStack_4e8 = 0x500141915;
      uStack_510 = CONCAT71(uStack_1df,2);
      dStack_1d8 = dStack_508;
      unnamed_function_7016(param1,&uStack_4e8,&uStack_510);
    }
    dVar9 = *(double *)(param2 + 0x98);
    if (dVar9 != 1.0) {
      uStack_1e4 = 7;
      uStack_1e8 = 0x12e523;
      uStack_210 = 2;
      uStack_200 = 0;
      auStack_1f8 = ZEXT816(0);
      uStack_530 = 0;
      auStack_528 = ZEXT816(0);
      uStack_518 = 0x70012e523;
      uStack_540 = CONCAT71(uStack_20f,2);
      dStack_538 = dVar9;
      dStack_208 = dVar9;
      unnamed_function_7016(param1,&uStack_518,&uStack_540);
    }
    piVar6 = *(int **)(param2 + 800);
    if (piVar6 != (int *)0x0) {
      uStack_214 = 6;
      uStack_218 = 0x1336c1;
      uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      uStack_238 = 0;
      uStack_240 = 3;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar4 = unnamed_function_14745(uVar3);
      if (0x7fffffee < uVar4) goto code_r0x80859f7c;
      puVar5 = puVar1 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar1 + 0x17) = (char)uVar4;
        puVar2 = puVar5;
      }
      else {
        puVar2 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar1[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar1[4] = uVar4;
        puVar1[3] = puVar2;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar3,puVar2);
      }
      *(undefined1 *)((int)puVar2 + uVar4) = 0;
      auStack_228 = ZEXT816(0);
      uStack_548 = CONCAT44(uStack_214,uStack_218);
      auStack_570._1_7_ = uStack_23f;
      auStack_570[0] = uStack_240;
      auStack_570._8_8_ = uStack_238;
      uStack_560 = CONCAT44(puVar1,puVar5);
      uStack_558 = 0;
      uStack_550 = 0;
      puStack_230 = puVar5;
      puStack_22c = puVar1;
      unnamed_function_7016(param1,&uStack_548,auStack_570);
    }
    if (*(int *)(param2 + 0x4dc) != 0) {
      uStack_244 = 4;
      uStack_248 = 0x1426a8;
      uStack_270 = 2;
      uStack_260 = 0;
      dVar18 = **(double **)(param2 + 0x4d8) + *(double *)(param2 + 0x370);
      dVar11 = (*(double **)(param2 + 0x4d8))[1] + *(double *)(param2 + 0x368);
      dVar9 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),0) +
              SUB168(*(undefined1 (*) [16])(param2 + 0x460),0) * dVar18 +
              dVar11 * SUB168(*(undefined1 (*) [16])(param2 + 0x470),0);
      dStack_268 = SUB168(*(undefined1 (*) [16])(param2 + 0x480),8) +
                   SUB168(*(undefined1 (*) [16])(param2 + 0x460),8) * dVar18 +
                   dVar11 * SUB168(*(undefined1 (*) [16])(param2 + 0x470),8);
      auStack_258 = ZEXT816(0);
      uStack_578 = 0x4001426a8;
      uStack_5a0 = CONCAT71(uStack_26f,2);
      auStack_588 = ZEXT816(0);
      auStack_598._8_8_ = 0;
      auStack_598._0_8_ = dStack_268;
      unnamed_function_7016(param1,&uStack_578,&uStack_5a0);
      uStack_274 = 5;
      uStack_278 = 0x150251;
      uStack_2a0 = 2;
      uStack_290 = 0;
      auStack_288 = ZEXT816(0);
      uStack_5c0 = 0;
      auStack_5b8 = ZEXT816(0);
      uStack_5a8 = 0x500150251;
      uStack_5d0 = CONCAT71(uStack_29f,2);
      dStack_5c8 = dVar9;
      dStack_298 = dVar9;
      unnamed_function_7016(param1,&uStack_5a8,&uStack_5d0);
      piVar6 = (int *)0x0;
      if (cRam001f0fd9 == '\x01') {
        _auStack_10 = ZEXT816(0);
        dStack_20 = 0.0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_28 = 4;
        puVar1 = (undefined4 *)export::_Znwm(0x18);
        puVar1[5] = 0;
        *puVar1 = 0x1743b8;
        *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
        auStack_c._0_4_ = puVar1;
        auStack_10 = (undefined1  [4])(puVar1 + 3);
        uStack_2e8 = 0;
        if (*(int *)(param2 + 0x4d0) != 0) {
          iVar8 = *(int *)(param2 + 0x4d0) * 0x18;
          uStack_2b8 = 0;
          uStack_2c8 = 2;
          auStack_2b0 = ZEXT816(0);
          pdVar7 = (double *)(*(int *)(param2 + 0x4cc) + 0x10);
          do {
            uStack_5f8 = CONCAT71(uStack_2c7,uStack_2c8);
            uStack_5e8 = uStack_2b8;
            auStack_5e0 = auStack_2b0;
            dStack_5f0 = FLOOR((*(double *)(param2 + 0x480) +
                               *(double *)(param2 + 0x460) *
                               (pdVar7[-1] + *(double *)(param2 + 0x370)) +
                               *(double *)(param2 + 0x470) * (*pdVar7 + *(double *)(param2 + 0x368))
                               ) * 100.0 + 0.5) / 100.0;
            pdVar7 = pdVar7 + 3;
            dStack_2c0 = dStack_5f0;
            unnamed_function_7013(&uStack_28,&uStack_5f8);
            iVar8 = iVar8 + -0x18;
            piVar6 = piStack_14;
            uStack_2e8 = uStack_18;
          } while (iVar8 != 0);
        }
        uStack_2cc = 6;
        uStack_2d0 = 0x1502a0;
        uStack_628 = CONCAT71(uStack_27,uStack_28);
        uStack_2f0 = dStack_20;
        if (piVar6 != (int *)0x0) {
          piVar6[1] = piVar6[1] + 1;
        }
        uStack_2e0 = auStack_10;
        iStack_2dc = auStack_c._0_4_;
        if (auStack_c._0_4_ != 0) {
          *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
        }
        uStack_2d8 = auStack_c._4_4_;
        iStack_2d4 = auStack_c._8_4_;
        if (auStack_c._8_4_ != 0) {
          *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
        }
        uStack_600 = 0x6001502a0;
        auStack_620._8_4_ = uStack_2e8;
        auStack_620._0_8_ = dStack_20;
        auStack_620._12_4_ = piVar6;
        auStack_610 = _auStack_10;
        uStack_2f8 = uStack_628;
        piStack_2e4 = piVar6;
        unnamed_function_7016(param1,&uStack_600,&uStack_628);
        uVar3 = auStack_c._8_4_;
        if (((int *)auStack_c._8_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_c._0_4_;
        if (((int *)auStack_c._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar6 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
    }
    iVar8 = *(int *)(param2 + 0x438);
    if (iVar8 != 0) {
      _auStack_10 = ZEXT816(0);
      dStack_20 = 0.0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      puVar1[5] = 0;
      *puVar1 = 0x1743b8;
      *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar1;
      auStack_10 = (undefined1  [4])(puVar1 + 3);
      iVar8 = iVar8 << 2;
      puVar1 = *(undefined4 **)(param2 + 0x434);
      do {
        unnamed_function_8675(auStack_320,*puVar1);
        uStack_630 = uStack_300;
        auStack_640 = auStack_310;
        auStack_650 = auStack_320;
        puVar1 = puVar1 + 1;
        unnamed_function_7013(&uStack_28,auStack_650);
        iVar8 = iVar8 + -4;
      } while (iVar8 != 0);
      uStack_324 = 8;
      uStack_328 = 0x13a7a7;
      uStack_680 = CONCAT71(uStack_27,uStack_28);
      uStack_348 = dStack_20;
      piStack_33c = piStack_14;
      uStack_340 = uStack_18;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_338 = auStack_10;
      iStack_334 = auStack_c._0_4_;
      if (auStack_c._0_4_ != 0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_330 = auStack_c._4_4_;
      iStack_32c = auStack_c._8_4_;
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_658 = 0x80013a7a7;
      auStack_678._8_4_ = uStack_18;
      auStack_678._0_8_ = dStack_20;
      auStack_678._12_4_ = piStack_14;
      auStack_668 = _auStack_10;
      uStack_350 = uStack_680;
      unnamed_function_7016(param1,&uStack_658,&uStack_680);
      uVar3 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar6 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    return;
  }
code_r0x80859f7c:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8676   WASM index 8676  Address 0x80859f83 */

/* WARNING: Removing unreachable block (ram,0x8085aa49) */

undefined4 * unnamed_function_8676(undefined4 param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param3;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint param1_00;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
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
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 *puStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined4 uStack_f8;
  int iStack_f4;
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
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  
  param3 = (undefined4 *)export::_Znwm(0xf0);
  *(undefined2 *)(param3 + 3) = uRam00135c3d;
  *(undefined8 *)(param3 + 1) = uRam00135c35;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined2 *)((int)param3 + 0xe) = 0xa00;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c71e8;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined8 *)(param3 + 0x11) = 0;
  *(undefined1 (*) [16])(param3 + 0x13) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x17) = ZEXT816(0);
  param3[0x1b] = 0;
  *(undefined8 *)(param3 + 0x1c) = 0x4046000000000000;
  *(undefined8 *)(param3 + 0x1e) = 0x404f000000000000;
  *(undefined8 *)(param3 + 0x20) = 0;
  *(undefined8 *)(param3 + 0x3a) = 0;
  *(undefined1 *)(param3 + 0x24) = 0;
  param3[0x22] = 0;
  *(undefined1 *)(param3 + 0x2e) = 0;
  *(undefined1 (*) [16])(param3 + 0x2a) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x26) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x34) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x38) = 0;
  uStack_18 = 0;
  auStack_28 = ZEXT816(0);
  auStack_30[0] = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  uStack_34 = 5;
  uStack_38 = 0x143d1f;
  piStack_10 = piStack_c + 3;
  if (cRam001ee4e0 == '\0') {
    uStack_2d4 = 399;
    uStack_2d8 = 0x117efc;
    uStack_2e0 = 0x18f00117efc;
    unnamed_function_7018(0x1ee4b8,&uStack_2e0,0);
    unnamed_function_14685(0x244c);
    cRam001ee4e0 = '\x01';
  }
  iVar6 = iRam001ee4cc;
  uVar4 = uRam001ee4c8;
  uStack_60 = auRam001ee4b8._0_8_;
  uStack_58 = auRam001ee4b8._8_8_;
  uStack_50 = uRam001ee4c8;
  iStack_4c = iRam001ee4cc;
  if (iRam001ee4cc != 0) {
    *(int *)(iRam001ee4cc + 4) = *(int *)(iRam001ee4cc + 4) + 1;
  }
  iVar11 = iRam001ee4d4;
  uVar1 = uRam001ee4d0;
  uStack_48 = uRam001ee4d0;
  iStack_44 = iRam001ee4d4;
  if (iRam001ee4d4 != 0) {
    *(int *)(iRam001ee4d4 + 4) = *(int *)(iRam001ee4d4 + 4) + 1;
  }
  iVar14 = iRam001ee4dc;
  uVar2 = uRam001ee4d8;
  uStack_40 = uRam001ee4d8;
  iStack_3c = iRam001ee4dc;
  if (iRam001ee4dc != 0) {
    *(int *)(iRam001ee4dc + 4) = *(int *)(iRam001ee4dc + 4) + 1;
  }
  uStack_210 = CONCAT44(uStack_34,uStack_38);
  uStack_238 = uStack_60;
  auStack_230._8_4_ = uVar4;
  auStack_230._0_8_ = uStack_58;
  auStack_230._12_4_ = iVar6;
  auStack_220._4_4_ = iVar11;
  auStack_220._0_4_ = uVar1;
  auStack_220._8_4_ = uVar2;
  auStack_220._12_4_ = iVar14;
  unnamed_function_7016(auStack_30,&uStack_210,&uStack_238);
  uStack_64 = 6;
  uStack_68 = 0x152f26;
  if (cRam001ee510 == '\0') {
    uStack_2d4 = 399;
    uStack_2d8 = 0x11808c;
    uStack_2e0 = 0x18f0011808c;
    unnamed_function_7018(0x1ee4e8,&uStack_2e0,0);
    unnamed_function_14685(0x244d);
    cRam001ee510 = '\x01';
  }
  iVar6 = iRam001ee4fc;
  uVar4 = uRam001ee4f8;
  uStack_90 = auRam001ee4e8._0_8_;
  uStack_88 = auRam001ee4e8._8_8_;
  uStack_80 = uRam001ee4f8;
  iStack_7c = iRam001ee4fc;
  if (iRam001ee4fc != 0) {
    *(int *)(iRam001ee4fc + 4) = *(int *)(iRam001ee4fc + 4) + 1;
  }
  iVar11 = iRam001ee504;
  uVar1 = uRam001ee500;
  uStack_78 = uRam001ee500;
  iStack_74 = iRam001ee504;
  if (iRam001ee504 != 0) {
    *(int *)(iRam001ee504 + 4) = *(int *)(iRam001ee504 + 4) + 1;
  }
  iVar14 = iRam001ee50c;
  uVar2 = uRam001ee508;
  uStack_70 = uRam001ee508;
  iStack_6c = iRam001ee50c;
  if (iRam001ee50c != 0) {
    *(int *)(iRam001ee50c + 4) = *(int *)(iRam001ee50c + 4) + 1;
  }
  uStack_240 = CONCAT44(uStack_64,uStack_68);
  uStack_268 = uStack_90;
  auStack_260._8_4_ = uVar4;
  auStack_260._0_8_ = uStack_88;
  auStack_260._12_4_ = iVar6;
  auStack_250._4_4_ = iVar11;
  auStack_250._0_4_ = uVar1;
  auStack_250._8_4_ = uVar2;
  auStack_250._12_4_ = iVar14;
  unnamed_function_7016(auStack_30,&uStack_240,&uStack_268);
  uStack_94 = 6;
  uStack_98 = 0x14414c;
  uStack_c0 = 1;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_288 = 0;
  auStack_280 = ZEXT816(0);
  dStack_290 = (double)bRam001de1a4;
  uStack_270 = 0x60014414c;
  uStack_298 = CONCAT71(uStack_bf,1);
  dStack_b8 = dStack_290;
  unnamed_function_7016(auStack_30,&uStack_270,&uStack_298);
  uStack_c4 = 10;
  uStack_c8 = 0x144c11;
  uStack_f0 = 2;
  uStack_e8 = 0x3ff3333333333333;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_2c0 = 0x3ff3333333333333;
  uStack_2b8 = 0;
  auStack_2b0 = ZEXT816(0);
  uStack_2a0 = 0xa00144c11;
  uStack_2c8 = CONCAT71(uStack_ef,2);
  unnamed_function_7016(auStack_30,&uStack_2a0,&uStack_2c8);
  puVar3 = (undefined4 *)export::_Znwm(200);
  memory_fill(0,200,0,puVar3);
  *puVar3 = 0x1c7230;
  *(undefined1 (*) [16])(puVar3 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0x14) = ZEXT816(0);
  *(undefined1 *)(puVar3 + 0x18) = 0;
  *(undefined1 (*) [16])(puVar3 + 0x1a) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0x1e) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0x22) = ZEXT816(0);
  *(undefined8 *)(puVar3 + 0x2a) = 0x3ff0000000000000;
  *(undefined8 *)(puVar3 + 0x26) = 0xbff0000000000000;
  param3[0x14] = puVar3;
  puVar3[0x30] = 0x1c7280;
  puVar3[0x2f] = 0x25b0;
  puVar3[0x2d] = param3;
  uStack_208 = uRam00135c35;
  uStack_200 = CONCAT22(0xa00,uRam00135c3d);
  unnamed_function_12898(param3 + 10,&uStack_208,auStack_30,puVar3);
  if (uStack_200 < 0) {
    unnamed_function_14769((int)uStack_208);
  }
  if (cRam001ee540 == '\0') {
    uStack_2d4 = 0x69;
    uStack_2d8 = 0x14e6c7;
    uStack_2e0 = 0x690014e6c7;
    unnamed_function_7018(0x1ee518,&uStack_2e0,0);
    unnamed_function_14685(0x244e);
    cRam001ee540 = '\x01';
  }
  unnamed_function_8678(&uStack_208,0x1ee518);
  iStack_f4 = 0x1743cc;
  uStack_f8 = 0x8a4;
  unnamed_function_11902(&uStack_208,auStack_100,param3);
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(auStack_100[0]);
  }
  iVar6 = (int)uStack_208;
  if ((int)uStack_208 != 0) {
    iVar11 = (int)uStack_208;
    if (uStack_208._4_4_ != 0) {
      iVar11 = uStack_208._4_4_ * 0xc;
      do {
        iVar14 = iVar11 + iVar6;
        if (*(char *)(iVar14 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
      iVar11 = (int)uStack_208;
    }
    uStack_208 = CONCAT44((iVar6 - iVar11) / 0xc,(int)uStack_208);
    unnamed_function_14769(iVar11);
  }
  uStack_208 = uRam00145828;
  uStack_200 = CONCAT22(0xa00,uRam00145830);
  uStack_108 = CONCAT44(uStack_108._4_4_,&uStack_208);
  uStack_128 = CONCAT44(uStack_128._4_4_,param3 + 4);
  unnamed_function_8679(&puStack_118,&uStack_128,&uStack_208,&uStack_108);
  puVar5 = puStack_118;
  *(undefined4 *)((int)puStack_118 + 0x24) = 0;
  iVar6 = *(int *)(puStack_118 + 5);
  *(undefined4 *)(puStack_118 + 5) = 0x1743cc;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(*(undefined4 *)((int)puStack_118 + 0x1c));
  }
  *(undefined4 *)(puVar5 + 5) = 0x1c7290;
  *(undefined4 *)((int)puVar5 + 0x24) = 0x25b1;
  *(undefined4 **)((int)puVar5 + 0x1c) = param3;
  if (uStack_200 < 0) {
    unnamed_function_14769((int)uStack_208);
  }
  uStack_208 = uRam0012fb17;
  uStack_200 = CONCAT22(0xa00,uRam0012fb1f);
  uStack_108 = CONCAT44(uStack_108._4_4_,&uStack_208);
  uStack_128._0_4_ = (undefined8 *)(param3 + 4);
  unnamed_function_8679(&puStack_118,&uStack_128,&uStack_208,&uStack_108);
  *(undefined4 *)((int)puStack_118 + 0x24) = 0;
  iVar6 = *(int *)(puStack_118 + 5);
  *(undefined4 *)(puStack_118 + 5) = 0x1743cc;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(*(undefined4 *)((int)puStack_118 + 0x1c));
  }
  *(undefined4 *)(puStack_118 + 5) = 0x1c72a0;
  *(undefined4 *)((int)puStack_118 + 0x24) = 0x25b2;
  *(undefined4 **)((int)puStack_118 + 0x1c) = param3;
  if (uStack_200 < 0) {
    unnamed_function_14769((int)uStack_208);
  }
  uVar4 = unnamed_function_11163();
  iVar11 = (int)*(char *)((int)param3 + 0x3f);
  iVar6 = param3[0xe];
  if (-1 < iVar11) {
    iVar6 = iVar11;
  }
  uVar7 = iVar6 + 4;
  if (uVar7 < 0x7fffffef) {
    puVar3 = (undefined4 *)param3[0xd];
    if (uVar7 < 0xb) {
      uStack_120 = CONCAT13((char)uVar7,(undefined3)uStack_120);
      puVar5 = &uStack_128;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_120 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_128._0_4_ = puVar5;
      uStack_128._4_4_ = uVar7;
    }
    *(undefined4 *)puVar5 = 0x3a647568;
    if (iVar6 != 0) {
      if (-1 < iVar11) {
        puVar3 = param3 + 0xd;
      }
      memory_copy(0,0,iVar6,puVar3,(undefined4 *)((int)puVar5 + 4));
    }
    *(undefined1 *)((int)puVar5 + 4 + iVar6) = 0;
    uVar7 = (uStack_120 & 0x7fffffff) - 1;
    uVar15 = (uint)uStack_120._3_1_;
    uVar9 = uStack_128._4_4_;
    if (-1 < (int)uVar15) {
      uVar7 = 10;
      uVar9 = uVar15;
    }
    if (uVar7 - uVar9 < 10) {
      uVar8 = uVar9 + 10;
      if (0x7fffffee < uVar8) goto code_r0x8085afd7;
      uVar12 = uVar8;
      if (uVar8 <= uVar7 << 1) {
        uVar12 = uVar7 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar7 < 0x3fffffe8) {
        param1_00 = (uVar12 & 0x7ffffff0) + 0x10;
      }
      puVar5 = (undefined8 *)export::_Znwm(param1_00);
      if (uVar9 != 0) {
        puVar13 = (undefined8 *)uStack_128;
        if (-1 < (int)uVar15) {
          puVar13 = &uStack_128;
        }
        memory_copy(0,0,uVar9,puVar13,puVar5);
      }
      *(undefined2 *)((undefined8 *)(uVar9 + (int)puVar5) + 1) = uRam00144e43;
      *(undefined8 *)(uVar9 + (int)puVar5) = uRam00144e3b;
      *(undefined1 *)(uVar8 + (int)puVar5) = 0;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_128);
      }
      uStack_120 = param1_00 | 0x80000000;
      uStack_128._0_4_ = puVar5;
      uStack_128._4_4_ = uVar8;
    }
    else {
      puVar5 = (undefined8 *)uStack_128;
      if (-1 < (int)uVar15) {
        puVar5 = &uStack_128;
      }
      *(undefined2 *)((undefined8 *)((int)puVar5 + uVar9) + 1) = uRam00144e43;
      *(undefined8 *)((int)puVar5 + uVar9) = uRam00144e3b;
      uVar9 = uVar9 + 10;
      uVar7 = uVar9;
      if (-1 < (int)uStack_120) {
        uStack_120 = CONCAT13((char)uVar9,(undefined3)uStack_120) & 0x7fffffff;
        uVar7 = uStack_128._4_4_;
      }
      uStack_128._4_4_ = uVar7;
      *(undefined1 *)(uVar9 + (int)puVar5) = 0;
    }
    uStack_110 = uStack_120;
    puStack_118 = (undefined8 *)uStack_128;
    uStack_114 = uStack_128._4_4_;
    uStack_128 = 0;
    uStack_120 = 0;
    iStack_12c = 0x1743cc;
    uStack_130 = 0x25b3;
    iStack_13c = 0x1743cc;
    uStack_140 = 0x25b4;
    iStack_14c = 0x1743cc;
    uStack_150 = 0x15db;
    iStack_15c = 0x1743cc;
    uStack_160 = 0x25b5;
    iStack_16c = 0x1c72c0;
    uStack_170 = 0x25b6;
    iStack_17c = 0x1743cc;
    uStack_180 = 0x25b7;
    iStack_18c = 0x1c72b0;
    uStack_190 = 0x25b8;
    iStack_19c = 0x1743cc;
    uStack_1a0 = 0x25b9;
    iStack_1ac = 0x1743cc;
    uStack_1b0 = 0x25ba;
    iStack_1bc = 0x1743cc;
    uStack_1c0 = 0x25bb;
    iStack_1cc = 0x1743cc;
    uStack_1d0 = 0x25bc;
    iStack_1dc = 0x1743cc;
    uStack_1e0 = 0x25bd;
    iStack_1ec = 0x1743cc;
    uStack_1f0 = 0x25be;
    iStack_1fc = 0x1743cc;
    uStack_200 = 0x25bf;
    puStack_198 = param3;
    unnamed_function_11160(&uStack_108,uVar4,0x13,&puStack_118,&uStack_208);
    piVar10 = (int *)param3[0x13];
    *(undefined8 *)(param3 + 0x12) = uStack_108;
    uStack_108 = 0;
    if (piVar10 != (int *)0x0) {
      iVar6 = piVar10[1];
      piVar10[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_108._4_4_;
      if ((uStack_108._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    if (*(uint *)(iStack_12c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(uStack_138);
    }
    if (*(uint *)(iStack_13c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_13c + 4) * 4))(uStack_148);
    }
    if (*(uint *)(iStack_14c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14c + 4) * 4))(uStack_158);
    }
    if (*(uint *)(iStack_15c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_15c + 4) * 4))(uStack_168);
    }
    if (*(uint *)(iStack_16c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))(uStack_178);
    }
    if (*(uint *)(iStack_17c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(uStack_188);
    }
    if (*(uint *)(iStack_18c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))(puStack_198);
    }
    if (*(uint *)(iStack_19c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_19c + 4) * 4))(uStack_1a8);
    }
    if (*(uint *)(iStack_1ac + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1ac + 4) * 4))(uStack_1b8);
    }
    if (*(uint *)(iStack_1bc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1bc + 4) * 4))(uStack_1c8);
    }
    if (*(uint *)(iStack_1cc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1cc + 4) * 4))(uStack_1d8);
    }
    if (*(uint *)(iStack_1dc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1dc + 4) * 4))(uStack_1e8);
    }
    if (*(uint *)(iStack_1ec + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1ec + 4) * 4))(uStack_1f8);
    }
    if (*(uint *)(iStack_1fc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1fc + 4) * 4))((int)uStack_208);
    }
    if ((int)uStack_110 < 0) {
      unnamed_function_14769(puStack_118);
    }
    piVar10 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar4 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    return param3;
  }
code_r0x8085afd7:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8677   WASM index 8677  Address 0x8085afdd */

void unnamed_function_8677(undefined4 param1)

{
  unnamed_function_8702();
  return;
}



/* F8678   WASM index 8678  Address 0x8085afe4 */

void unnamed_function_8678(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint param2_00;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar1 = unnamed_function_7011(param2);
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)unnamed_function_7012(param2,param2_00);
      uStack_21 = 0;
      auStack_2c[0] = 0;
      puVar4 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar4 = (undefined8 *)auStack_2c;
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar4 + 1);
        uStack_20 = *puVar4;
      }
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
      puStack_c = &uStack_20;
      ppuStack_10 = &puStack_14;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_378(&ppuStack_10);
        puVar4 = puStack_14;
      }
      else {
        *(int *)(puStack_14 + 1) = iStack_18;
        *puStack_14 = uStack_20;
        uStack_20 = 0;
        iStack_18 = 0;
        puVar4 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      param1[1] = ((int)puVar4 - *param1) / 0xc;
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F8679   WASM index 8679  Address 0x8085b123 */

void unnamed_function_8679(undefined4 *param1,int *param2,int *param3,int *param4)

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
          goto code_r0x8085b28c;
        }
        if (uVar10 <= uVar7) goto code_r0x8085b1ca;
code_r0x8085b1dd:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x8085b1ec;
      }
      if (iVar3 < 0) goto code_r0x8085b1dd;
code_r0x8085b1ca:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x8085b1ec:
  param2_00 = (int *)export::_Znwm(0x2c);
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
  param2_00[10] = 0x1743cc;
  param2_00[9] = 0x1971;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x8085b28c:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F8680   WASM index 8680  Address 0x8085b298 */

void unnamed_function_8680(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_8691(param1);
  return;
}



/* F8681   WASM index 8681  Address 0x8085b2a0 */

void unnamed_function_8681(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_8702();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8682   WASM index 8682  Address 0x8085b2de */

void unnamed_function_8682(undefined4 param1,int *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iVar3 = param2[1];
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  if (iVar3 == 4) {
    piVar1 = (int *)*param2;
    if (-1 < iVar2) {
      piVar1 = param2;
    }
    if (*piVar1 == 0x6e65706f) {
      cStack_5 = '\t';
      uStack_7 = 0;
      uStack_10 = uRam0013c147;
      uStack_8 = uRam0013c14f;
      auStack_68 = *param3;
      uStack_58 = *(undefined4 *)param3[1];
      piStack_54 = *(int **)(param3[1] + 4);
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      uStack_50 = *(undefined4 *)(param3[1] + 8);
      piStack_4c = *(int **)(param3[1] + 0xc);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_48 = *(undefined4 *)param3[2];
      piStack_44 = *(int **)(param3[2] + 4);
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_3c = 1;
      puStack_40 = auStack_68;
      uStack_70 = CONCAT44(1,puStack_40);
      unnamed_function_5755(auStack_38,&uStack_70);
      unnamed_function_11890(&uStack_10,auStack_38);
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
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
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
      piVar1 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  return;
}



/* F8683   WASM index 8683  Address 0x8085b61c */

void unnamed_function_8683(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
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
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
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
  
  uStack_4 = 5;
  uStack_8 = 0x1452d4;
  iVar8 = *param1;
  uStack_a8 = 0x5001452d4;
  iVar2 = unnamed_function_7015(param2,&uStack_a8);
  if (iVar2 != 0) {
    uStack_c = 5;
    uStack_10 = 0x1452d4;
    uStack_b0 = 0x5001452d4;
    uVar3 = unnamed_function_7014(param2,&uStack_b0);
    unnamed_function_241(iVar8 + 0x90,uVar3);
    *(undefined8 *)(iVar8 + 0xe8) = 0;
  }
  uStack_14 = 6;
  uStack_18 = 0x130927;
  uStack_b8 = 0x600130927;
  iVar2 = unnamed_function_7015(param2,&uStack_b8);
  if (iVar2 != 0) {
    uStack_1c = 6;
    uStack_20 = 0x130927;
    uStack_c0 = 0x600130927;
    uVar3 = unnamed_function_7014(param2,&uStack_c0);
    unnamed_function_241(iVar8 + 0xb8,uVar3);
    *(undefined1 *)(iVar8 + 0xe0) = 1;
  }
  uStack_24 = 3;
  uStack_28 = 0x13848c;
  uStack_c8 = 0x30013848c;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_c8);
  if (((0xfd < (byte)(*pcVar4 - 3U)) && (iVar2 = (int)(longlong)*(double *)(pcVar4 + 8), iVar2 != 0)
      ) && (*(int *)(iVar8 + 0x88) != iVar2)) {
    *(int *)(iVar8 + 0x88) = iVar2;
    uStack_2c = 4;
    uStack_30 = 0x13a834;
    uStack_d0 = 0x40013a834;
    iVar2 = unnamed_function_7015(param2,&uStack_d0);
    if (iVar2 != 0) {
      uStack_9c = 4;
      uStack_a0 = 0x13a834;
      cStack_35 = '\t';
      uStack_37 = 0;
      uStack_40 = uRam0013c147;
      uStack_38 = uRam0013c14f;
      uStack_d8 = 0x40013a834;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_d8);
      auStack_98 = *pauVar5;
      uStack_88 = *(undefined4 *)pauVar5[1];
      piStack_84 = *(int **)(pauVar5[1] + 4);
      if (piStack_84 != (int *)0x0) {
        piStack_84[1] = piStack_84[1] + 1;
      }
      uStack_80 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_7c = *(int **)(pauVar5[1] + 0xc);
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_78 = *(undefined4 *)pauVar5[2];
      piStack_74 = *(int **)(pauVar5[2] + 4);
      if (piStack_74 != (int *)0x0) {
        piStack_74[1] = piStack_74[1] + 1;
      }
      uStack_6c = 1;
      puStack_70 = auStack_98;
      uStack_e0 = CONCAT44(1,puStack_70);
      unnamed_function_5755(auStack_68,&uStack_e0);
      unnamed_function_11890(&uStack_40,auStack_68);
      uVar3 = auStack_4c._8_4_;
      if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
        iVar2 = *(int *)(auStack_4c._0_4_ + 8);
        if ((iVar2 == 0) || (*(int *)(auStack_4c._0_4_ + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 0x10) * 4))(auStack_4c._0_4_)
          ;
        }
      }
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar2 = *(int *)(auStack_60._12_4_ + 8);
        if ((iVar2 == 0) || (*(int *)(auStack_60._12_4_ + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 0x10) * 4))
                    (auStack_60._12_4_);
        }
      }
      piVar1 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_35 < '\0') {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
    uStack_40 = 0x40013c78b;
    uStack_e8 = 0x40013c78b;
    iVar2 = unnamed_function_7015(param2,&uStack_e8);
    if (iVar2 != 0) {
      puVar6 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar6 + 0xc) = 0;
      *puVar6 = uRam00138f83;
      *(undefined4 *)(puVar6 + 1) = uRam00138f8b;
      auStack_98._0_12_ = ZEXT812(0x800000100000000c) << 0x20;
      auStack_98._0_4_ = puVar6;
      _auStack_50 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      auStack_68[0] = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_4c._0_4_ = puVar7;
      auStack_50 = (undefined1  [4])(puVar7 + 3);
      unnamed_function_11890(auStack_98,auStack_68);
      uVar3 = auStack_4c._8_4_;
      if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_4c._0_4_;
      if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (auStack_98[0xb] < '\0') {
        unnamed_function_14769(auStack_98._0_4_);
      }
    }
  }
  return;
}



/* F8684   WASM index 8684  Address 0x8085bcc5 */

void unnamed_function_8684
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F8685   WASM index 8685  Address 0x8085bccc */

undefined4
unnamed_function_8685(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F8686   WASM index 8686  Address 0x8085bcd4 */

undefined4 * unnamed_function_8686(undefined4 *param1)

{
  int param1_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c71e8;
  piVar2 = (int *)param1[0x37];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x35];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x33];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x2d];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x2b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x29];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x15];
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2;
    if (param1[0x16] != 0) {
      piVar1 = piVar2 + param1[0x16] * 10;
      do {
        piVar4 = piVar1 + -10;
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          iVar5 = piVar1[-9];
          param1_00 = iVar3;
          if (iVar5 != 0) {
            iVar5 = iVar5 * 0xc;
            do {
              if (*(char *)(iVar5 + iVar3 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar5 + iVar3 + -0xc));
              }
              iVar5 = iVar5 + -0xc;
            } while (iVar5 != 0);
            param1_00 = *piVar4;
          }
          piVar1[-9] = (iVar3 - param1_00) / 0xc;
          unnamed_function_14769(param1_00);
        }
        piVar1 = piVar4;
      } while (piVar4 != piVar2);
      piVar1 = (int *)param1[0x15];
    }
    param1[0x16] = ((int)piVar2 - (int)piVar1) / 0x28;
    unnamed_function_14769(piVar1);
  }
  piVar2 = (int *)param1[0x13];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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



/* F8687   WASM index 8687  Address 0x8085c079 */

void unnamed_function_8687(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_8687(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[0xe] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[0xe] + 4) * 4))(param2[0xb]);
    }
    if (*(uint *)(param2[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F8688   WASM index 8688  Address 0x8085c0e5 */

void unnamed_function_8688(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_8688(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F8689   WASM index 8689  Address 0x8085c13a */

void unnamed_function_8689(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8686(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8690   WASM index 8690  Address 0x8085c146 */

/* WARNING: Removing unreachable block (ram,0x8085d288) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_8690(int param1,double param2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [8];
  int *****pppppiVar6;
  undefined8 *puVar7;
  undefined4 in_register_20000004;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int *******pppppppiVar15;
  char cVar37;
  char cVar38;
  int iVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  int *piVar24;
  int *piVar25;
  uint *puVar26;
  int *piVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  undefined1 *puVar31;
  uint uVar32;
  uint uVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  int iVar39;
  int iVar40;
  undefined1 *puVar41;
  int *******pppppppiVar42;
  uint uVar43;
  int iVar44;
  double dVar45;
  undefined8 uVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 *puVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 *puStack_13c;
  longlong lStack_138;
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
  undefined1 auStack_70 [8];
  ulonglong uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int ******ppppppiStack_30;
  int *******pppppppiStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *******pppppppiStack_10;
  undefined1 *puStack_c;
  byte *pbStack_8;
  
  iVar44 = 0;
  iVar8 = unnamed_function_12901(param1 + 0x28);
  if (iVar8 == 0) {
    return;
  }
  iVar8 = *(int *)(param1 + 0x50);
  if (iVar8 == 0) {
    return;
  }
  iVar16 = *(int *)(param1 + 0x48);
  if (((iVar16 != 0) && (*(char *)(iVar16 + 0x180) == '\0')) &&
     ((*(byte *)(*(int *)(iVar16 + 8) + 5) & iRam001f3d44 == *(int *)(iVar16 + 8)) != 0)) {
    unnamed_function_11131(iVar16,1,0);
  }
  dVar45 = *(double *)(param1 + 0xe8) - param2;
  *(double *)(param1 + 0xe8) = dVar45;
  if (((dVar45 <= 0.0) && (*(undefined8 *)(param1 + 0xe8) = 0x3ff0000000000000, iRam001f541c != 0))
     && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    unnamed_function_13716
              (*(int *)(iRam001f541c + 0x25c) + 0x88,param1 + 0x90,
               (uint)(*(char *)(param1 + 0x90) == '\x05'));
  }
  if (*(char *)(param1 + 0xe0) == '\x01') {
    *(undefined1 *)(param1 + 0xe0) = 0;
    puStack_c = (undefined1 *)0x6;
    pppppppiStack_10 = (int *******)0x139892;
    uStack_a0 = 0x600139892;
    iVar16 = param1 + 0xb8;
    pcVar9 = (char *)unnamed_function_7014(iVar16,&uStack_a0);
    iVar14 = *(int *)(iVar8 + 0x30);
    if ((iVar14 != 0) && (*pcVar9 == '\x05')) {
      uStack_20 = 0x10012f853;
      uStack_a8 = 0x10012f853;
      puVar18 = (undefined8 *)unnamed_function_7014(pcVar9,&uStack_a8);
      puStack_28 = (undefined1 *)0x1;
      pppppppiStack_2c = (int *******)0x12f06b;
      uVar46 = *puVar18;
      uVar1 = puVar18[1];
      uStack_b0 = 0x10012f06b;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_b0);
      uStack_34 = 1;
      uStack_38 = 0x130162;
      auVar36._8_8_ = *(undefined8 *)(pcVar10 + 8);
      auVar36._0_8_ = uVar1;
      cVar37 = *pcVar10;
      uStack_b8 = 0x100130162;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_b8);
      uStack_3c = 1;
      uStack_40 = 0x13daef;
      cVar38 = *pcVar10;
      uVar1 = *(undefined8 *)(pcVar10 + 8);
      uStack_c0 = 0x10013daef;
      auVar53._8_8_ = 0x3fffffc0096feb4a;
      auVar53._0_8_ = 0x4078dc80346dc5d6;
      pcVar9 = (char *)unnamed_function_7014(pcVar9,&uStack_c0);
      auVar56[0] = (char)uVar46 + -1;
      auVar56[1] = cVar37 + -1;
      auVar56[2] = cVar38 + -1;
      auVar56[3] = *pcVar9 + -1;
      auVar56[4] = (char)((ulonglong)uVar46 >> 0x20) + -1;
      auVar56[5] = (char)((ulonglong)uVar46 >> 0x28) + -1;
      auVar56[6] = (char)((ulonglong)uVar46 >> 0x30) + -1;
      auVar56[7] = (char)((ulonglong)uVar46 >> 0x38) + -1;
      auVar56[8] = 0xff;
      auVar56[9] = 0xff;
      auVar56[10] = 0xff;
      auVar56[0xb] = 0xff;
      auVar56[0xc] = 0xff;
      auVar56[0xd] = 0xff;
      auVar56[0xe] = 0xff;
      auVar56[0xf] = 0xff;
      auVar58._8_8_ = 0x202020202020202;
      auVar58._0_8_ = 0x202020202020202;
      auVar56 = i8x16_lt_u(auVar58,auVar56);
      auVar57 = i16x8_extend_low_i8x16_s(auVar56);
      auVar57 = i32x4_extend_low_i16x8_s(auVar57);
      auVar57 = i64x2_extend_low_i32x4_s(auVar57);
      _auStack_70 = v128_bitselect(auVar57,auVar53,auVar36);
      auVar50._8_8_ = *(undefined8 *)(pcVar9 + 8);
      auVar50._0_8_ = uVar1;
      auVar54._8_8_ = 0x4042000000000000;
      auVar54._0_8_ = 0x4043800000000000;
      uVar55 = auVar56[0];
      auVar57[2] = uVar55;
      auVar57._0_2_ = auVar56._2_2_;
      auVar57[3] = uVar55;
      auVar57[4] = uVar55;
      auVar57[5] = uVar55;
      auVar57[6] = uVar55;
      auVar57[7] = uVar55;
      auVar57[8] = uVar55;
      auVar57[9] = uVar55;
      auVar57[10] = uVar55;
      auVar57[0xb] = uVar55;
      auVar57[0xc] = uVar55;
      auVar57[0xd] = uVar55;
      auVar57[0xe] = uVar55;
      auVar57[0xf] = uVar55;
      auVar57 = i16x8_extend_low_i8x16_s(auVar57);
      auVar57 = i32x4_extend_low_i16x8_s(auVar57);
      auVar57 = i64x2_extend_low_i32x4_s(auVar57);
      auVar57 = v128_bitselect(auVar57,auVar54,auVar50);
      uStack_60 = auVar57._0_4_;
      piStack_5c = auVar57._4_4_;
      uStack_58 = auVar57._8_4_;
      piStack_54 = auVar57._12_4_;
      unnamed_function_8891(iVar14,auStack_70);
    }
    auStack_70 = (undefined1  [8])0x300000000;
    auStack_70._0_4_ = 0x12f8c9;
    uStack_c8 = auStack_70;
    pcVar9 = (char *)unnamed_function_7014(iVar16,&uStack_c8);
    if (*pcVar9 == '\x05') {
      *(undefined8 *)(iVar8 + 0xa0) = 0;
      uVar46 = 0;
    }
    else {
      uStack_44 = 4;
      uStack_48 = 0x13d4ef;
      uStack_d0 = 0x40013d4ef;
      uVar12 = unnamed_function_7014(iVar16,&uStack_d0);
      pcVar9 = (char *)unnamed_function_7012(uVar12,0);
      uVar46 = *(undefined8 *)(pcVar9 + 8);
      if (1 < (byte)(*pcVar9 - 1U)) {
        uVar46 = 0;
      }
      *(undefined8 *)(iVar8 + 0xa0) = uVar46;
      uStack_74 = 4;
      uStack_78 = 0x13d4ef;
      uStack_d8 = 0x40013d4ef;
      uVar12 = unnamed_function_7014(iVar16,&uStack_d8);
      pcVar9 = (char *)unnamed_function_7012(uVar12,1);
      uVar46 = *(undefined8 *)(pcVar9 + 8);
      if (1 < (byte)(*pcVar9 - 1U)) {
        uVar46 = 0x3ff0000000000000;
      }
    }
    *(undefined8 *)(iVar8 + 0x98) = 0xbff0000000000000;
    *(undefined8 *)(iVar8 + 0xa8) = uVar46;
    uStack_8c = 3;
    uStack_90 = 0x12f8c9;
    uStack_e0 = 0x30012f8c9;
    pbVar17 = (byte *)(param1 + 0x54);
    pcVar9 = (char *)unnamed_function_7014(iVar16,&uStack_e0);
    piVar25 = *(int **)(param1 + 0x54);
    piVar24 = piVar25;
    if (*(int *)(param1 + 0x58) != 0) {
      piVar24 = piVar25 + *(int *)(param1 + 0x58) * 10;
      do {
        piVar27 = piVar24 + -10;
        iVar16 = *piVar27;
        if (iVar16 != 0) {
          iVar22 = piVar24[-9];
          iVar14 = iVar16;
          if (iVar22 != 0) {
            iVar22 = iVar22 * 0xc;
            do {
              if (*(char *)(iVar22 + iVar16 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar22 + iVar16 + -0xc));
              }
              iVar22 = iVar22 + -0xc;
            } while (iVar22 != 0);
            iVar14 = *piVar27;
          }
          piVar24[-9] = (iVar16 - iVar14) / 0xc;
          unnamed_function_14769(iVar14);
        }
        piVar24 = piVar27;
      } while (piVar27 != piVar25);
      piVar24 = *(int **)pbVar17;
    }
    *(int *)(param1 + 0x58) = ((int)piVar25 - (int)piVar24) / 0x28;
    if (*pcVar9 == '\x05') {
      uStack_20 = 0x10012f06b;
      uStack_e8 = 0x10012f06b;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_e8);
      uVar46 = *(undefined8 *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uVar46 = 0;
      }
      *(undefined8 *)(param1 + 0x60) = uVar46;
      puStack_28 = (undefined1 *)0x5;
      pppppppiStack_2c = (int *******)0x132c89;
      uStack_f0 = 0x500132c89;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_f0);
      uVar46 = *(undefined8 *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uVar46 = 0;
      }
      *(undefined8 *)(param1 + 0x68) = uVar46;
      uStack_34 = 4;
      uStack_38 = 0x138cce;
      uStack_f8 = 0x400138cce;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_f8);
      uVar46 = *(undefined8 *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uVar46 = 0x4046000000000000;
      }
      *(undefined8 *)(param1 + 0x70) = uVar46;
      uStack_3c = 5;
      uStack_40 = 0x1453b4;
      uStack_100 = 0x5001453b4;
      pcVar10 = (char *)unnamed_function_7014(pcVar9,&uStack_100);
      dVar45 = *(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        dVar45 = 62.0;
      }
      if (dVar45 <= 1.0) {
        dVar45 = 1.0;
      }
      *(double *)(param1 + 0x78) = dVar45;
      uStack_44 = 5;
      uStack_48 = 0x1341f6;
      uStack_108 = 0x5001341f6;
      uVar12 = unnamed_function_7014(pcVar9,&uStack_108);
      iVar16 = unnamed_function_7011(uVar12);
      if (iVar16 != 0) {
        uVar13 = 0;
        do {
          uStack_60 = 0;
          piStack_5c = (int *)0x0;
          uStack_58 = 0;
          piStack_54 = (int *)0x0;
          uStack_68._0_4_ = (int *****)0x0;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uStack_68;
          _auStack_70 = auVar3 << 0x40;
          uStack_50 = 0;
          piStack_4c = (int *)0x7ff80000;
          uVar11 = unnamed_function_7012(uVar12,uVar13);
          uStack_74 = 3;
          uStack_78 = 0x136068;
          uStack_110 = 0x300136068;
          uVar11 = unnamed_function_7014(uVar11,&uStack_110);
          unnamed_function_8678(&pppppppiStack_10,uVar11);
          uVar11 = auStack_70._0_4_;
          if (auStack_70._0_4_ != 0) {
            iVar16 = auStack_70._0_4_;
            if (auStack_70._4_4_ != 0) {
              iVar16 = auStack_70._4_4_ * 0xc;
              do {
                iVar14 = iVar16 + uVar11;
                if (*(char *)(iVar14 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
                }
                iVar16 = iVar16 + -0xc;
              } while (iVar16 != 0);
              iVar16 = auStack_70._0_4_;
            }
            auStack_70._4_4_ = (uVar11 - iVar16) / 0xc;
            unnamed_function_14769(iVar16);
          }
          auVar57 = _auStack_70;
          uStack_68._0_4_ = (int *****)pbStack_8;
          auStack_70._4_4_ = puStack_c;
          uStack_68._4_4_ = auVar57._12_4_;
          auStack_70._0_4_ = pppppppiStack_10;
          uVar11 = unnamed_function_7012(uVar12,uVar13);
          uStack_7c = 3;
          uStack_80 = 0x147bda;
          uStack_118 = 0x300147bda;
          uVar11 = unnamed_function_7014(uVar11,&uStack_118);
          pcVar9 = (char *)unnamed_function_7012(uVar11,0);
          uVar46 = *(undefined8 *)(pcVar9 + 8);
          if (1 < (byte)(*pcVar9 - 1U)) {
            uVar46 = 0;
          }
          uStack_60 = (undefined4)uVar46;
          piStack_5c = (int *)((ulonglong)uVar46 >> 0x20);
          uVar11 = unnamed_function_7012(uVar12,uVar13);
          uStack_84 = 3;
          uStack_88 = 0x147bda;
          uStack_120 = 0x300147bda;
          uVar11 = unnamed_function_7014(uVar11,&uStack_120);
          pcVar9 = (char *)unnamed_function_7012(uVar11,1);
          uVar46 = *(undefined8 *)(pcVar9 + 8);
          if (1 < (byte)(*pcVar9 - 1U)) {
            uVar46 = 0;
          }
          uStack_58 = (undefined4)uVar46;
          piStack_54 = (int *)((ulonglong)uVar46 >> 0x20);
          ppppppiStack_30 = (int ******)(*(int *)(param1 + 0x54) + *(int *)(param1 + 0x58) * 0x28);
          puStack_c = auStack_70;
          pppppppiStack_10 = &ppppppiStack_30;
          pbStack_8 = pbVar17;
          if (*(int *)(param1 + 0x5c) == *(int *)(param1 + 0x58)) {
            iVar16 = 0;
            iVar14 = *(int *)(param1 + 0x58);
            uVar21 = iVar14 + 1;
            if (0x6666666 < uVar21) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar43 = *(uint *)(param1 + 0x5c) << 1;
            if (uVar43 <= uVar21) {
              uVar43 = uVar21;
            }
            uVar21 = 0x6666666;
            if (*(uint *)(param1 + 0x5c) < 0x3333333) {
              uVar21 = uVar43;
            }
            if (uVar21 != 0) {
              if (0x6666666 < uVar21) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar16 = export::_Znwm(uVar21 * 0x28);
            }
            auVar57 = _auStack_70;
            auVar5 = auStack_70;
                    /* WARNING: Ignoring partial resolution of indirect */
            auStack_70 = (undefined1  [8])0x0;
            auVar36 = _auStack_70;
            puVar18 = (undefined8 *)(iVar16 + iVar14 * 0x28);
            *puVar18 = auVar5;
            uStack_68._0_4_ = auVar57._8_4_;
            uVar11 = (int *****)uStack_68;
            _auStack_70 = auVar36;
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_68._0_4_ = (int *****)0x0;
            *(undefined4 *)(puVar18 + 1) = uVar11;
            auVar4._4_4_ = piStack_54;
            auVar4._0_4_ = uStack_58;
            auVar4._8_4_ = uStack_50;
            auVar4._12_4_ = piStack_4c;
            *(undefined1 (*) [16])(puVar18 + 3) = auVar4;
            puVar18[2] = CONCAT44(piStack_5c,uStack_60);
            iVar16 = *(int *)(param1 + 0x58);
            puVar19 = puVar18 + iVar16 * -5;
            piVar24 = *(int **)pbVar17;
            if (iVar16 != 0) {
              uVar43 = iVar16 * 0x28 - 0x28;
              piVar25 = piVar24;
              puVar7 = puVar19;
              if ((uVar43 / 0x28 & 1) == 0) {
                piVar24[0] = 0;
                piVar24[1] = 0;
                *puVar19 = *(undefined8 *)piVar24;
                iVar14 = piVar24[2];
                piVar24[2] = 0;
                *(int *)(puVar19 + 1) = iVar14;
                puVar19[2] = *(undefined8 *)(piVar24 + 4);
                *(undefined1 (*) [16])(puVar19 + 3) = *(undefined1 (*) [16])(piVar24 + 6);
                piVar25 = piVar24 + 10;
                puVar7 = puVar19 + 5;
              }
              piVar27 = piVar24 + iVar16 * 10;
              if (0x27 < uVar43) {
                do {
                  piVar25[0] = 0;
                  piVar25[1] = 0;
                  *puVar7 = *(undefined8 *)piVar25;
                  iVar14 = piVar25[2];
                  piVar25[2] = 0;
                  *(int *)(puVar7 + 1) = iVar14;
                  *(undefined1 (*) [16])(puVar7 + 3) = *(undefined1 (*) [16])(piVar25 + 6);
                  puVar7[2] = *(undefined8 *)(piVar25 + 4);
                  piVar20 = piVar25 + 10;
                  iVar14 = *piVar20;
                  iVar22 = piVar25[0xb];
                  piVar20[0] = 0;
                  piVar20[1] = 0;
                  *(int *)((int)puVar7 + 0x2c) = iVar22;
                  iVar22 = piVar25[0xc];
                  piVar25[0xc] = 0;
                  *(int *)(puVar7 + 5) = iVar14;
                  *(int *)(puVar7 + 6) = iVar22;
                  puVar7[7] = *(undefined8 *)(piVar25 + 0xe);
                  *(undefined1 (*) [16])(puVar7 + 8) = *(undefined1 (*) [16])(piVar25 + 0x10);
                  puVar7 = puVar7 + 10;
                  piVar25 = piVar25 + 0x14;
                } while (piVar25 != piVar27);
              }
              do {
                iVar14 = *piVar24;
                if (iVar14 != 0) {
                  iVar22 = iVar14;
                  if (piVar24[1] != 0) {
                    iVar22 = piVar24[1] * 0xc;
                    do {
                      if (*(char *)(iVar22 + iVar14 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar22 + iVar14 + -0xc));
                      }
                      iVar22 = iVar22 + -0xc;
                    } while (iVar22 != 0);
                    iVar22 = *piVar24;
                  }
                  piVar24[1] = (iVar14 - iVar22) / 0xc;
                  unnamed_function_14769(iVar22);
                }
                piVar24 = piVar24 + 10;
              } while (piVar24 != piVar27);
              piVar24 = *(int **)pbVar17;
            }
            *(undefined8 **)pbVar17 = puVar19;
            *(uint *)(param1 + 0x5c) = uVar21;
            *(int *)(param1 + 0x58) = (iVar16 * 0x28 + 0x28) / 0x28;
            if (piVar24 != (int *)0x0) {
              unnamed_function_14769(piVar24);
            }
            *pppppppiStack_10 = (int ******)(puVar18 + 5);
          }
          else {
            *(undefined1 (*) [8])ppppppiStack_30 = auStack_70;
            pppppiVar6 = (int *****)uStack_68;
            _auStack_70 = ZEXT812(0);
            ppppppiStack_30[2] = pppppiVar6;
            *(ulonglong *)(ppppppiStack_30 + 4) = CONCAT44(piStack_5c,uStack_60);
            auVar2._8_4_ = uStack_50;
            auVar2._0_8_ = uVar46;
            auVar2._12_4_ = piStack_4c;
            *(undefined1 (*) [16])(ppppppiStack_30 + 6) = auVar2;
            ppppppiStack_30 = ppppppiStack_30 + 10;
          }
          *(int *)(param1 + 0x58) = ((int)ppppppiStack_30 - *(int *)(param1 + 0x54)) / 0x28;
          uVar11 = auStack_70._0_4_;
          if (auStack_70._0_4_ != 0) {
            iVar16 = auStack_70._0_4_;
            if (auStack_70._4_4_ != 0) {
              iVar16 = auStack_70._4_4_ * 0xc;
              do {
                iVar14 = iVar16 + uVar11;
                if (*(char *)(iVar14 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
                }
                iVar16 = iVar16 + -0xc;
              } while (iVar16 != 0);
              iVar16 = auStack_70._0_4_;
            }
            auStack_70._4_4_ = (uVar11 - iVar16) / 0xc;
            unnamed_function_14769(iVar16);
          }
          uVar21 = unnamed_function_7011(uVar12);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar21);
      }
    }
  }
  dVar45 = 0.0;
  puStack_13c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_13c + 0xb) = 0;
  *puStack_13c = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
  *(undefined4 *)((int)puStack_13c + 7) = uRam00144e80;
  lStack_138 = -0x7fffffeffffffff5;
  iVar16 = unnamed_function_12918(&puStack_13c);
  if (lStack_138 < 0) {
    unnamed_function_14769(puStack_13c);
  }
  if (iVar16 != 0) {
    iVar14 = 0x4c;
    if (*(int *)(iVar16 + 0x50) == 0) {
      iVar14 = 0x58;
    }
    if (*(int *)(iVar16 + iVar14) != 0) {
      iVar14 = 0x68;
      if (*(int *)(iVar16 + 0x50) == 0) {
        iVar14 = 0x60;
      }
      dVar45 = *(double *)(iVar16 + iVar14) * *(double *)(iVar16 + iVar14) * 3.141592653589793 * 0.5
      ;
      dVar34 = unnamed_function_14710(dVar45);
      in_register_20000004 = (undefined4)((ulonglong)dVar45 >> 0x20);
      dVar45 = (1.0 - dVar34 * dVar34) * 62.0;
    }
  }
  unnamed_function_8691(auStack_70);
  uStack_94 = 4;
  uStack_98 = 0x13a834;
  uStack_128 = 0x40013a834;
  uVar12 = unnamed_function_7014(auStack_70,&uStack_128);
  uVar13 = unnamed_function_7010(uVar12);
  iVar14 = unnamed_function_5302(auStack_70);
  iVar16 = *(int *)(iVar8 + 0x30);
  if (iVar16 == 0) goto code_r0x8085cfbb;
  if (*(double *)(iVar8 + 0x98) != dVar45) {
    *(double *)(iVar8 + 0x98) = dVar45;
    auVar51._0_8_ = dVar45 * SUB168(*(undefined1 (*) [16])(iVar8 + 0xa0),0) + 412.1;
    auVar51._8_8_ = dVar45 * SUB168(*(undefined1 (*) [16])(iVar8 + 0xa0),8) + 62.1;
    *(undefined1 (*) [16])(*(int *)(iVar8 + 0x2c) + 0x18) = auVar51;
    uRam001f2fd8 = 0;
    iVar16 = *(int *)(iVar8 + 0x30);
  }
  if ((iVar16 != 0) && (*(byte *)(iVar16 + 0x90) != uVar13)) {
    *(char *)(iVar16 + 0x90) = (char)uVar13;
    uRam001f2fd8 = 0;
  }
  dVar34 = param2 + *(double *)(iVar8 + 0x88);
  *(double *)(iVar8 + 0x88) = dVar34;
  if (1.0 <= dVar34) {
    *(undefined8 *)(iVar8 + 0x88) = 0;
    if (iVar14 == 0) {
      if ((*(byte *)(iVar8 + 0xb0) & 1) != 0) {
        *(undefined1 *)(iVar8 + 0xb0) = 0;
code_r0x8085cf4d:
        unnamed_function_8692(iVar8,iVar14);
      }
    }
    else if ((*(byte *)(iVar8 + 0xb0) & 1) == 0) {
      *(undefined8 *)(iVar8 + 0x90) = 0;
      *(undefined1 *)(iVar8 + 0xb0) = 1;
      goto code_r0x8085cf4d;
    }
  }
  if (*(char *)(iVar8 + 0xb0) == '\x01') {
    dVar34 = param2 + *(double *)(iVar8 + 0x90);
    *(double *)(iVar8 + 0x90) = dVar34;
    while (0.5 <= dVar34) {
      *(double *)(iVar8 + 0x90) = dVar34 + -0.5;
      unnamed_function_8692(iVar8,(*(byte *)(iVar8 + 0xb1) ^ 0xffffffff) & 1);
      dVar34 = *(double *)(iVar8 + 0x90);
    }
  }
code_r0x8085cfbb:
  uVar13 = *(uint *)(param1 + 0x58);
  if (uVar13 != 0) {
    dVar45 = dVar45 / *(double *)(param1 + 0x78);
    if (dVar45 <= 0.0) {
      dVar45 = 0.0;
    }
    if (1.0 <= dVar45) {
      dVar45 = 1.0;
    }
    dVar34 = dVar45;
    if ((dVar45 < *(double *)(param1 + 0x80)) &&
       (dVar34 = *(double *)(param1 + 0x80) - (param2 + param2), dVar34 <= dVar45)) {
      dVar34 = dVar45;
    }
    *(double *)(param1 + 0x80) = dVar34;
    if (0x15555555 < uVar13) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar16 = export::_Znwm(uVar13 * 0xc);
    uVar21 = uVar13 * 0xc - 0xc;
    iVar14 = (uVar21 - uVar21 % 0xc) + 0xc;
    if (iVar14 != 0) {
      memory_fill(0,iVar14,0,iVar16);
    }
    iVar22 = (uVar13 - 1 >> 3 & 0x1ffffffc) + 4;
    iVar14 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_fill(0,iVar22,0,iVar14);
    }
    uVar43 = 0;
    do {
      puVar23 = (undefined4 *)(*(int *)(param1 + 0x54) + uVar43 * 0x28);
      iVar22 = puVar23[1];
      if (iVar22 != 0) {
        iVar22 = iVar22 * 0xc;
        piVar24 = (int *)*puVar23;
        piVar25 = (int *)(iVar16 + uVar43 * 0xc);
        puVar26 = (uint *)(iVar14 + (uVar43 >> 5) * 4);
        do {
          iVar39 = (int)*(char *)((int)piVar24 + 0xb);
          iVar28 = piVar24[1];
          if (-1 < iVar39) {
            iVar28 = iVar39;
          }
          if (iVar28 == 7) {
            piVar27 = (int *)*piVar24;
            if (-1 < iVar39) {
              piVar27 = piVar24;
            }
            if (*piVar27 != 0x74756240 || *(int *)((int)piVar27 + 3) != 0x6e6f7474)
            goto code_r0x8085d149;
            iVar28 = *(int *)(iVar8 + 0x30);
code_r0x8085d497:
            if (iVar28 != 0) {
              iVar39 = *piVar25;
              uVar13 = piVar25[1];
              if (uVar13 == piVar25[2]) {
                uVar33 = uVar13 + 1;
                if (0x3fffffff < uVar33) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar32 = uVar13 << 1;
                if (uVar13 << 1 <= uVar33) {
                  uVar32 = uVar33;
                }
                uVar33 = 0x3fffffff;
                if (uVar13 < 0x1fffffff) {
                  uVar33 = uVar32;
                }
                if (uVar33 == 0) {
                  iVar40 = 0;
                }
                else {
                  if (0x3fffffff < uVar33) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar40 = export::_Znwm(uVar33 << 2);
                }
                iVar30 = uVar13 * 4;
                *(int *)(iVar40 + iVar30) = iVar28;
                if (iVar30 != 0) {
                  memory_copy(0,0,iVar30,iVar39,iVar40);
                }
                piVar25[2] = uVar33;
                *piVar25 = iVar40;
                if (iVar39 != 0) {
                  unnamed_function_14769(iVar39);
                }
              }
              else {
                *(int *)(iVar39 + uVar13 * 4) = iVar28;
              }
              piVar25[1] = uVar13 + 1;
              if (*(char *)(iVar28 + 0x90) == '\x01') {
                *puVar26 = *puVar26 | 1 << (uVar43 & 0x1f);
              }
            }
          }
          else {
code_r0x8085d149:
            iVar28 = *(int *)(param1 + 0x48);
            if (iVar28 != 0) {
              iVar40 = (int)*(char *)(iVar28 + 0x27);
              iVar39 = *(int *)(iVar28 + 0x20);
              if (-1 < iVar40) {
                iVar39 = iVar40;
              }
              puVar29 = (undefined1 *)(iVar39 + 4);
              if ((undefined1 *)0x7fffffee < puVar29) {
code_r0x8085d57e:
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              iVar30 = *(int *)(iVar28 + 0x1c);
              if (puVar29 < (undefined1 *)0xb) {
                uStack_24 = (byte *)CONCAT13((char)puVar29,(undefined3)uStack_24);
                pppppppiVar15 = (int *******)&pppppppiStack_2c;
              }
              else {
                pppppppiVar15 = (int *******)export::_Znwm(((uint)puVar29 & 0x7ffffff0) + 0x10);
                uStack_24 = _type_ram_80000008.type_0.param_types + ((uint)puVar29 & 0x7ffffff0) + 1
                ;
                pppppppiStack_2c = pppppppiVar15;
                puStack_28 = puVar29;
              }
              *pppppppiVar15 = (int ******)0x2e767273;
              if (iVar39 != 0) {
                if (-1 < iVar40) {
                  iVar30 = iVar28 + 0x1c;
                }
                memory_copy(0,0,iVar39,iVar30,pppppppiVar15 + 1);
              }
              *(undefined1 *)((int)(pppppppiVar15 + 1) + iVar39) = 0;
              puVar29 = (undefined1 *)(((uint)uStack_24 & 0x7fffffff) - 1);
              puVar52 = (undefined1 *)(int)uStack_24._3_1_;
              puVar31 = puStack_28;
              if (-1 < (int)puVar52) {
                puVar29 = (undefined1 *)0xa;
                puVar31 = puVar52;
              }
              if (puVar29 == puVar31) {
                if (0x7fffffed < (int)puVar29) goto code_r0x8085d57e;
                puVar41 = puVar29 + 1;
                puVar31 = puVar41;
                if (puVar41 <= (undefined1 *)((int)puVar29 << 1)) {
                  puVar31 = (undefined1 *)((int)puVar29 << 1);
                }
                uVar13 = 0x7ffffff0;
                if (puVar29 < (undefined1 *)0x3fffffe8) {
                  uVar13 = ((uint)puVar31 & 0x7ffffff0) + 0x10;
                }
                pppppppiVar15 = (int *******)export::_Znwm(uVar13);
                if (puVar29 != (undefined1 *)0x0) {
                  pppppppiVar42 = pppppppiStack_2c;
                  if (-1 < (int)puVar52) {
                    pppppppiVar42 = (int *******)&pppppppiStack_2c;
                  }
                  memory_copy(0,0,puVar29,pppppppiVar42,pppppppiVar15);
                }
                *(undefined1 *)((int)pppppppiVar15 + (int)puVar41) = 0;
                puVar29[(int)pppppppiVar15] = 0x2e;
                if ((int)puVar52 < 0) {
                  unnamed_function_14769(pppppppiStack_2c);
                }
                uStack_24 = (byte *)(uVar13 | 0x80000000);
                pppppppiStack_2c = pppppppiVar15;
                puStack_28 = puVar41;
              }
              else {
                pppppppiVar15 = pppppppiStack_2c;
                if (-1 < (int)puVar52) {
                  pppppppiVar15 = (int *******)&pppppppiStack_2c;
                }
                *(undefined1 *)((int)pppppppiVar15 + (int)puVar31) = 0x2e;
                puVar31 = puVar31 + 1;
                puVar29 = puVar31;
                if (-1 < (int)uStack_24) {
                  uStack_24 = (byte *)(CONCAT13((char)puVar31,(undefined3)uStack_24) & 0x7fffffff);
                  puVar29 = puStack_28;
                }
                puStack_28 = puVar29;
                puVar31[(int)pppppppiVar15] = 0;
              }
              uStack_18 = uStack_24;
              pbVar17 = uStack_18;
              uStack_20._0_4_ = pppppppiStack_2c;
              uStack_20._4_4_ = puStack_28;
              uVar13 = (uint)*(char *)((int)piVar24 + 0xb);
              piVar27 = (int *)*piVar24;
              if (-1 < (int)uVar13) {
                piVar27 = piVar24;
              }
              uVar33 = piVar24[1];
              if (-1 < (int)uVar13) {
                uVar33 = uVar13;
              }
              iVar28 = ((uint)uStack_24 & 0x7fffffff) - 1;
              uStack_18._3_1_ = (char)((uint)uStack_24 >> 0x18);
              puVar31 = (undefined1 *)(int)uStack_18._3_1_;
              puVar29 = puStack_28;
              if (-1 < (int)puVar31) {
                iVar28 = 10;
                puVar29 = puVar31;
              }
              uStack_18 = pbVar17;
              if ((uint)(iVar28 - (int)puVar29) < uVar33) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_20,iVar28,puVar29 + (uVar33 - iVar28),puVar29,puVar29,0,uVar33,
                           piVar27);
              }
              else if (uVar33 != 0) {
                pppppppiVar15 = pppppppiStack_2c;
                if (-1 < (int)puVar31) {
                  pppppppiVar15 = (int *******)&uStack_20;
                }
                if (uVar33 != 0) {
                  memory_copy(0,0,uVar33,piVar27,puVar29 + (int)pppppppiVar15);
                }
                puVar29 = puVar29 + uVar33;
                puVar31 = puVar29;
                if (-1 < (int)uStack_24) {
                  uStack_18._0_3_ = SUB43(uStack_24,0);
                  uStack_18 = (byte *)(CONCAT13((char)puVar29,(undefined3)uStack_18) & 0x7fffffff);
                  puVar31 = uStack_20._4_4_;
                }
                uStack_20._4_4_ = puVar31;
                puVar29[(int)pppppppiVar15] = 0;
              }
              pbStack_8 = uStack_18;
              pppppppiStack_10 = (int *******)uStack_20;
              puStack_c = uStack_20._4_4_;
              uStack_20 = 0;
              uStack_18 = (byte *)0x0;
              iVar28 = unnamed_function_10549(&pppppppiStack_10);
              if ((int)pbStack_8 < 0) {
                unnamed_function_14769(pppppppiStack_10);
              }
              if ((int)uStack_18 < 0) {
                unnamed_function_14769((int *******)uStack_20);
              }
              goto code_r0x8085d497;
            }
          }
          piVar24 = piVar24 + 3;
          iVar22 = iVar22 + -0xc;
        } while (iVar22 != 0);
        uVar13 = *(uint *)(param1 + 0x58);
      }
      iVar44 = (*(uint *)(iVar14 + (uVar43 >> 5) * 4) >> (uVar43 & 0x1f) & 1) + iVar44;
      uVar43 = uVar43 + 1;
    } while (uVar43 < uVar13);
    if (uVar13 != 0) {
      uVar33 = 0;
      uVar32 = iVar44 - 1;
      uVar43 = uVar32;
      if ((int)uVar32 < 1) {
        uVar43 = 0;
      }
      dVar45 = (double)uVar43 * -0.12 + 1.0;
      if (dVar45 <= 0.2) {
        dVar45 = 0.2;
      }
      dVar35 = param2 * 10.0;
      if (1.0 <= dVar35) {
        dVar35 = 1.0;
      }
      iVar44 = 0;
      do {
        iVar22 = *(int *)(param1 + 0x54) + uVar33 * 0x28;
        iVar8 = 1;
        if (1 < iVar44) {
          iVar8 = iVar44;
        }
        uVar43 = *(uint *)(iVar14 + (uVar33 >> 3 & 0x1ffffffc)) >> (uVar33 & 0x1f) & 1;
        iVar28 = iVar44;
        if (uVar43 == 0) {
          iVar28 = iVar8 + -1;
        }
        dVar47 = *(double *)(param1 + 0x68) -
                 *(double *)(param1 + 0x70) * (double)(int)(uVar32 - iVar28);
        if (0.0 < dVar34) {
          dVar47 = (dVar47 - *(double *)(iVar22 + 0x20)) * dVar35 + *(double *)(iVar22 + 0x20);
        }
        *(double *)(iVar22 + 0x20) = dVar47;
        iVar44 = iVar44 + uVar43;
        piVar24 = (int *)(iVar16 + uVar33 * 0xc);
        iVar8 = piVar24[1];
        if (iVar8 != 0) {
          dVar48 = ((double)iVar28 * -0.12 + dVar34) / dVar45;
          if (dVar48 <= 0.0) {
            dVar48 = 0.0;
          }
          if (1.0 <= dVar48) {
            dVar48 = 1.0;
          }
          dVar49 = dVar48 * dVar48 * (3.0 - (dVar48 + dVar48));
          dVar48 = (*(double *)(param1 + 0x60) - *(double *)(iVar22 + 0x18)) * dVar49;
          dVar49 = (dVar47 - *(double *)(iVar22 + 0x10)) * dVar49;
          iVar8 = iVar8 << 2;
          piVar24 = (int *)*piVar24;
          do {
            iVar22 = *piVar24;
            if ((dVar49 != *(double *)(iVar22 + 0xc0)) || (*(double *)(iVar22 + 200) != dVar48)) {
              *(double *)(iVar22 + 200) = dVar48;
              *(double *)(iVar22 + 0xc0) = dVar49;
              uRam001f2fd8 = 0;
            }
            piVar24 = piVar24 + 1;
            iVar8 = iVar8 + -4;
          } while (iVar8 != 0);
          uVar13 = *(uint *)(param1 + 0x58);
        }
        uVar33 = uVar33 + 1;
      } while (uVar33 < uVar13);
    }
    uVar46 = CONCAT44(in_register_20000004,iVar14);
    unnamed_function_14769(iVar14);
    iVar44 = (uVar21 / 0xc) * 0xc;
    do {
      iVar8 = *(int *)(iVar44 + iVar16);
      if (iVar8 != 0) {
        ((int *)(iVar44 + iVar16))[1] = 0;
        uVar46 = CONCAT44((int)((ulonglong)uVar46 >> 0x20),iVar8);
        unnamed_function_14769(iVar8);
      }
      iVar44 = iVar44 + -0xc;
    } while (iVar44 != -0xc);
    in_register_20000004 = (undefined4)((ulonglong)uVar46 >> 0x20);
    unnamed_function_14769(iVar16);
  }
  piVar24 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar44 = piStack_4c[1], piStack_4c[1] = iVar44 + -1, iVar44 == 0)) {
    uVar46 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar46);
    in_register_20000004 = (undefined4)((ulonglong)uVar46 >> 0x20);
    iVar44 = piVar24[2];
    if ((iVar44 == 0) || (piVar24[2] = iVar44 + -1, iVar44 == 0)) {
      uVar46 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar46);
      in_register_20000004 = (undefined4)((ulonglong)uVar46 >> 0x20);
    }
  }
  piVar24 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar44 = piStack_54[1], piStack_54[1] = iVar44 + -1, iVar44 == 0)) {
    uVar46 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar46);
    in_register_20000004 = (undefined4)((ulonglong)uVar46 >> 0x20);
    iVar44 = piVar24[2];
    if ((iVar44 == 0) || (piVar24[2] = iVar44 + -1, iVar44 == 0)) {
      uVar46 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar46);
      in_register_20000004 = (undefined4)((ulonglong)uVar46 >> 0x20);
    }
  }
  piVar24 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar44 = piStack_5c[1], piStack_5c[1] = iVar44 + -1, iVar44 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_5c));
    iVar44 = piVar24[2];
    if ((iVar44 == 0) || (piVar24[2] = iVar44 + -1, iVar44 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  return;
}



/* F8691   WASM index 8691  Address 0x8085d8fa */

void unnamed_function_8691(undefined1 (*param1) [16])

{
  int iVar1;
  int iVar2;
  
  if (((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x26c), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xc10) == '\x01')) {
    iVar1 = unnamed_function_5754((undefined1 (*) [16])(iVar2 + 0xc18));
    if (iVar1 != 0) {
      *param1 = *(undefined1 (*) [16])(iVar2 + 0xc18);
      *(undefined4 *)param1[1] = *(undefined4 *)(iVar2 + 0xc28);
      iVar1 = *(int *)(iVar2 + 0xc2c);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar2 + 0xc30);
      iVar1 = *(int *)(iVar2 + 0xc34);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)(iVar2 + 0xc38);
      iVar2 = *(int *)(iVar2 + 0xc3c);
      goto code_r0x8085da4e;
    }
  }
  if (cRam001f1008 == '\0') {
    unnamed_function_5301(0x1f0fe0);
    unnamed_function_14685(0x25c0);
    cRam001f1008 = '\x01';
  }
  *param1 = auRam001f0fe0;
  *(undefined4 *)param1[1] = uRam001f0ff0;
  iVar2 = iRam001f0ff4;
  *(int *)(param1[1] + 4) = iRam001f0ff4;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f0ff8;
  iVar2 = iRam001f0ffc;
  *(int *)(param1[1] + 0xc) = iRam001f0ffc;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f1000;
  iVar2 = iRam001f1004;
code_r0x8085da4e:
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F8692   WASM index 8692  Address 0x8085da68 */

void unnamed_function_8692(int param1,int param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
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
  
  *(char *)(param1 + 0xb1) = (char)param2;
  if ((*(int *)(param1 + 0x30) != 0) && (*(int *)(*(int *)(param1 + 0x30) + 800) != 0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 5;
    uStack_30 = 0x143d1f;
    piStack_8 = piStack_4 + 3;
    iVar5 = 0x60;
    if (param2 == 0) {
      iVar5 = 0x38;
    }
    pauVar4 = (undefined1 (*) [16])(param1 + iVar5);
    uStack_58 = SUB168(*pauVar4,0);
    uStack_50 = SUB168(*pauVar4,8);
    uStack_48 = *(undefined4 *)pauVar4[1];
    iStack_44 = *(int *)(pauVar4[1] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_3c = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar4[2];
    iStack_34 = *(int *)(pauVar4[2] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_60 = 0x500143d1f;
    uStack_88 = uStack_58;
    auStack_80._8_4_ = uStack_48;
    auStack_80._0_8_ = uStack_50;
    auStack_80._12_4_ = iStack_44;
    auStack_70._8_4_ = uStack_38;
    auStack_70._0_8_ = uVar1;
    auStack_70._12_4_ = iStack_34;
    unnamed_function_7016(auStack_28,&uStack_60,&uStack_88);
    piVar3 = *(int **)(*(int *)(param1 + 0x30) + 800);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))
              (piVar3,*(int *)(param1 + 0x30),auStack_28);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F8693   WASM index 8693  Address 0x8085dd02 */

void unnamed_function_8693(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_11904(param1);
  if (*(int *)(param1 + 0x48) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x48));
  }
  piVar1 = *(int **)(param1 + 0x4c);
  *(undefined8 *)(param1 + 0x48) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x50) = 0;
  return;
}



/* F8694   WASM index 8694  Address 0x8085dd88 */

void unnamed_function_8694(undefined8 *param1,int param2)

{
  if (*(char *)(param2 + 0x3f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)(param2 + 0x34),*(undefined4 *)(param2 + 0x38));
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 0x3c);
  *param1 = *(undefined8 *)(param2 + 0x34);
  return;
}



/* F8695   WASM index 8695  Address 0x8085ddbf */

undefined4 * unnamed_function_8695(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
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



/* F8696   WASM index 8696  Address 0x8085de2f */

void unnamed_function_8696(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F8697   WASM index 8697  Address 0x8085dea2 */

void unnamed_function_8697(undefined8 *param1,undefined4 param2)

{
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F8698   WASM index 8698  Address 0x8085deb4 */

undefined4 * unnamed_function_8698(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1c7230;
  if (*(uint *)(param1[0x30] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x30] + 4) * 4))(param1[0x2d]);
  }
  piVar1 = (int *)param1[0x21];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F8699   WASM index 8699  Address 0x8085e11c */

void unnamed_function_8699(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8698(param1);
  unnamed_function_14769(param1_00);
  return;
}


