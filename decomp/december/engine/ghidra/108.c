
/* F10800   WASM index 10800  Address 0x80b3083a */

void unnamed_function_10800(void)

{
  undefined8 *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10974(0x1f39d4);
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam0013098c,uRam00130985);
  *(undefined4 *)((int)puStack_c + 7) = uRam0013098c;
  uStack_8 = 0xb;
  uStack_4 = -0x7ffffff0;
  unnamed_function_8616(&puStack_c);
  if (uStack_4 < 0) {
    unnamed_function_14769(puStack_c);
  }
  uStack_4._3_1_ = '\a';
  puStack_c = puRam00139226;
  uStack_8 = (uint)uRam0013922a;
  unnamed_function_11208(&puStack_c);
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(puStack_c);
  }
  uRam001f39d4 = 0;
  auRam001f39dc = ZEXT816(0);
  auRam001f39ec = ZEXT816(0);
  auRam001f39fc = ZEXT816(0);
  if (iRam001f3a14 < 0) {
    unnamed_function_14769((undefined4)uRam001f3a0c);
  }
  uRam001f3a0c = 0;
  iRam001f3a14 = 0;
  return;
}



/* F10801   WASM index 10801  Address 0x80b30990 */

int unnamed_function_10801(undefined4 param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int param1_00;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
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
  
  param1_00 = unnamed_function_10541(0,param1);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  if (param2 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x13ba9a;
    uStack_50 = 0;
    uStack_58 = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar4 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar6;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param2,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_60 = CONCAT44(uStack_2c,uStack_30);
    auStack_88._1_7_ = uStack_57;
    auStack_88[0] = uStack_58;
    auStack_88._8_8_ = uStack_50;
    uStack_78 = CONCAT44(puVar3,puVar6);
    uStack_70 = 0;
    uStack_68 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(auStack_28,&uStack_60,auStack_88);
  }
  unnamed_function_241(param1_00 + 0x2c0,auStack_28);
  unnamed_function_11196(param1_00);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  return param1_00;
}



/* F10802   WASM index 10802  Address 0x80b30c57 */

void unnamed_function_10802
               (undefined1 *param1,uint param2,double param3,undefined4 param4,undefined4 param5,
               undefined4 param6,int param7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 6;
  uStack_8 = 0x12e990;
  uStack_28 = 0;
  uStack_30 = 3;
  puVar1 = (undefined4 *)0x1c33a4;
  if ((param2 & 1) == 0) {
    puVar1 = (undefined4 *)0x1c33a0;
  }
  uVar4 = *puVar1;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(uVar4);
  if (uVar2 < 0x7fffffef) {
    puVar5 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar5;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,uVar4,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_18 = ZEXT816(0);
    uStack_158 = CONCAT44(uStack_4,uStack_8);
    auStack_180._1_7_ = uStack_2f;
    auStack_180[0] = uStack_30;
    auStack_180._8_8_ = uStack_28;
    uStack_170 = CONCAT44(puVar1,puVar5);
    uStack_168 = 0;
    uStack_160 = 0;
    puStack_20 = puVar5;
    puStack_1c = puVar1;
    unnamed_function_7016(param1,&uStack_158,auStack_180);
    uStack_34 = 5;
    uStack_38 = 0x13cd1e;
    uStack_58 = 0;
    uStack_60 = 3;
    puVar1 = (undefined4 *)0x1c33ac;
    if ((param2 & 1) == 0) {
      puVar1 = (undefined4 *)0x1c33a8;
    }
    uVar4 = *puVar1;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_14745(uVar4);
    if (uVar2 < 0x7fffffef) {
      puVar5 = puVar1 + 3;
      if (uVar2 < 0xb) {
        *(char *)((int)puVar1 + 0x17) = (char)uVar2;
        puVar3 = puVar5;
      }
      else {
        puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
        puVar1[4] = uVar2;
        puVar1[3] = puVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar4,puVar3);
      }
      *(undefined1 *)((int)puVar3 + uVar2) = 0;
      auStack_48 = ZEXT816(0);
      uStack_188 = CONCAT44(uStack_34,uStack_38);
      auStack_1b0._1_7_ = uStack_5f;
      auStack_1b0[0] = uStack_60;
      auStack_1b0._8_8_ = uStack_58;
      uStack_1a0 = CONCAT44(puVar1,puVar5);
      uStack_198 = 0;
      uStack_190 = 0;
      puStack_50 = puVar5;
      puStack_4c = puVar1;
      unnamed_function_7016(param1,&uStack_188,auStack_1b0);
      uStack_64 = 4;
      uStack_68 = 0x140d53;
      uStack_90 = 2;
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      uStack_1d0 = 0;
      auStack_1c8 = ZEXT816(0);
      uStack_1b8 = 0x400140d53;
      uStack_1e0 = CONCAT71(uStack_8f,2);
      dStack_1d8 = param3;
      dStack_88 = param3;
      unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
      uStack_94 = 5;
      uStack_98 = 0x137288;
      uStack_b8 = 0;
      uStack_c0 = 3;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar2 = unnamed_function_14745(param4);
      if (uVar2 < 0x7fffffef) {
        puVar5 = puVar1 + 3;
        if (uVar2 < 0xb) {
          *(char *)((int)puVar1 + 0x17) = (char)uVar2;
          puVar3 = puVar5;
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
        auStack_a8 = ZEXT816(0);
        uStack_1e8 = CONCAT44(uStack_94,uStack_98);
        auStack_210._1_7_ = uStack_bf;
        auStack_210[0] = uStack_c0;
        auStack_210._8_8_ = uStack_b8;
        uStack_200 = CONCAT44(puVar1,puVar5);
        uStack_1f8 = 0;
        uStack_1f0 = 0;
        puStack_b0 = puVar5;
        puStack_ac = puVar1;
        unnamed_function_7016(param1,&uStack_1e8,auStack_210);
        uStack_c4 = 5;
        uStack_c8 = 0x13a739;
        uStack_e8 = 0;
        uStack_f0 = 3;
        puVar1 = (undefined4 *)export::_Znwm(0x18);
        *puVar1 = 0x174328;
        *(undefined8 *)(puVar1 + 1) = 0;
        uVar2 = unnamed_function_14745(param5);
        if (uVar2 < 0x7fffffef) {
          puVar5 = puVar1 + 3;
          if (uVar2 < 0xb) {
            *(char *)((int)puVar1 + 0x17) = (char)uVar2;
            puVar3 = puVar5;
          }
          else {
            puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
            puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
            puVar1[4] = uVar2;
            puVar1[3] = puVar3;
          }
          if (uVar2 != 0) {
            memory_copy(0,0,uVar2,param5,puVar3);
          }
          *(undefined1 *)((int)puVar3 + uVar2) = 0;
          auStack_d8 = ZEXT816(0);
          uStack_218 = CONCAT44(uStack_c4,uStack_c8);
          auStack_240._1_7_ = uStack_ef;
          auStack_240[0] = uStack_f0;
          auStack_240._8_8_ = uStack_e8;
          uStack_230 = CONCAT44(puVar1,puVar5);
          uStack_228 = 0;
          uStack_220 = 0;
          puStack_e0 = puVar5;
          puStack_dc = puVar1;
          unnamed_function_7016(param1,&uStack_218,auStack_240);
          uStack_f4 = 6;
          uStack_f8 = 0x13a738;
          uStack_118 = 0;
          uStack_120 = 3;
          puVar1 = (undefined4 *)export::_Znwm(0x18);
          *puVar1 = 0x174328;
          *(undefined8 *)(puVar1 + 1) = 0;
          uVar2 = unnamed_function_14745(param6);
          if (uVar2 < 0x7fffffef) {
            puVar5 = puVar1 + 3;
            if (uVar2 < 0xb) {
              *(char *)((int)puVar1 + 0x17) = (char)uVar2;
              puVar3 = puVar5;
            }
            else {
              puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
              puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
              puVar1[4] = uVar2;
              puVar1[3] = puVar3;
            }
            if (uVar2 != 0) {
              memory_copy(0,0,uVar2,param6,puVar3);
            }
            *(undefined1 *)((int)puVar3 + uVar2) = 0;
            auStack_108 = ZEXT816(0);
            uStack_248 = CONCAT44(uStack_f4,uStack_f8);
            auStack_270._1_7_ = uStack_11f;
            auStack_270[0] = uStack_120;
            auStack_270._8_8_ = uStack_118;
            uStack_260 = CONCAT44(puVar1,puVar5);
            uStack_258 = 0;
            uStack_250 = 0;
            puStack_110 = puVar5;
            puStack_10c = puVar1;
            unnamed_function_7016(param1,&uStack_248,auStack_270);
            if (param7 != 0) {
              uStack_124 = 4;
              uStack_128 = 0x138d58;
              uStack_150 = 1;
              uStack_140 = 0;
              uStack_148 = 0x3ff0000000000000;
              auStack_138 = ZEXT816(0);
              uStack_298 = 0x3ff0000000000000;
              uStack_290 = 0;
              auStack_288 = ZEXT816(0);
              uStack_278 = 0x400138d58;
              uStack_2a0 = CONCAT71(uStack_14f,1);
              unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
            }
            return;
          }
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10803   WASM index 10803  Address 0x80b31403 */

int unnamed_function_10803(undefined4 param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  int param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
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
  
  param1_00 = unnamed_function_10541(3,param1);
  auStack_40 = *param2;
  uStack_20 = *(undefined4 *)param2[1];
  iStack_1c = *(int *)(param2[1] + 4);
  uStack_88 = *(undefined8 *)param2[1];
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uVar4 = *(undefined4 *)(param2[1] + 8);
  iVar5 = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *(undefined4 *)param2[2];
  iVar7 = *(int *)(param2[2] + 4);
  uVar2 = *(undefined8 *)param2[2];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 4;
  uStack_8 = 0x131a8f;
  piStack_48 = piStack_44 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_98 = auStack_40._0_8_;
  uStack_90 = auStack_40._8_8_;
  uStack_70 = 0x400131a8f;
  uStack_80 = uVar1;
  uStack_78 = uVar2;
  uStack_18 = uVar4;
  iStack_14 = iVar5;
  uStack_10 = uVar6;
  iStack_c = iVar7;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_240(param1_00 + 0x2c0,auStack_68);
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  unnamed_function_11196(param1_00);
  return param1_00;
}



/* F10804   WASM index 10804  Address 0x80b316ab */

void unnamed_function_10804(undefined4 param1)

{
  undefined4 uStack_4;
  
  if (iRam001f3ab8 < 0) {
    unnamed_function_14769(uRam001f3ab0);
  }
  uStack_4 = 0x1f3aa4;
  unnamed_function_522(&uStack_4,uRam001f3aa8);
  if (iRam001f3aa0 < 0) {
    unnamed_function_14769(uRam001f3a98);
  }
  return;
}



/* F10805   WASM index 10805  Address 0x80b31723 */

double unnamed_function_10805(double param1,double param2,double param3,double param4,double param5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (0.0 < param5) {
    if (param5 < 1.0) {
      dVar6 = param1 * 3.0;
      dVar7 = dVar6 + param3 * -3.0 + 1.0;
      dVar9 = param3 * 3.0 + param1 * -6.0;
      dVar2 = (param5 * (dVar7 * param5 + dVar9) * param5 + dVar6 * param5) - param5;
      dVar4 = param5;
      if (ABS(dVar2) < 1e-07) {
code_r0x80b31aad:
        return dVar4 * ((param2 * 3.0 + param4 * -3.0 + 1.0) * dVar4 + param4 * 3.0 + param2 * -6.0)
               * dVar4 + param2 * 3.0 * dVar4;
      }
      dVar3 = dVar7 * 3.0;
      dVar8 = dVar9 + dVar9;
      dVar4 = (dVar3 * param5 + dVar8) * param5 + dVar6;
      if (1e-06 <= ABS(dVar4)) {
        dVar4 = param5 - dVar2 / dVar4;
        dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
        if (ABS(dVar2) < 1e-07) goto code_r0x80b31aad;
        dVar5 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6;
        if (1e-06 <= ABS(dVar5)) {
          dVar4 = dVar4 - dVar2 / dVar5;
          dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
          if (ABS(dVar2) < 1e-07) goto code_r0x80b31aad;
          dVar5 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6;
          if (1e-06 <= ABS(dVar5)) {
            dVar4 = dVar4 - dVar2 / dVar5;
            dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
            if (ABS(dVar2) < 1e-07) goto code_r0x80b31aad;
            dVar5 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6;
            if (1e-06 <= ABS(dVar5)) {
              dVar4 = dVar4 - dVar2 / dVar5;
              dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
              if (ABS(dVar2) < 1e-07) goto code_r0x80b31aad;
              dVar5 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6;
              if (1e-06 <= ABS(dVar5)) {
                dVar4 = dVar4 - dVar2 / dVar5;
                dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
                if (ABS(dVar2) < 1e-07) goto code_r0x80b31aad;
                dVar5 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6;
                if (1e-06 <= ABS(dVar5)) {
                  dVar4 = dVar4 - dVar2 / dVar5;
                  dVar2 = (dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5;
                  if ((ABS(dVar2) < 1e-07) ||
                     ((dVar3 = (dVar3 * dVar4 + dVar8) * dVar4 + dVar6, 1e-06 <= ABS(dVar3) &&
                      (dVar4 = dVar4 - dVar2 / dVar3,
                      ABS((dVar4 * (dVar7 * dVar4 + dVar9) * dVar4 + dVar6 * dVar4) - param5) <
                      1e-07)))) goto code_r0x80b31aad;
                }
              }
            }
          }
        }
      }
      dVar4 = 0.0;
      dVar3 = 1.0;
      iVar1 = 0x28;
      dVar2 = param5;
      do {
        dVar8 = dVar2 * (dVar7 * dVar2 + dVar9) * dVar2 + dVar6 * dVar2;
        if (ABS(dVar8 - param5) < 1e-07) break;
        if (param5 <= dVar8) {
          dVar3 = dVar2;
          dVar2 = dVar4;
        }
        dVar4 = dVar2;
        dVar2 = (dVar4 + dVar3) * 0.5;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      dVar4 = dVar2 * ((param2 * 3.0 + param4 * -3.0 + 1.0) * dVar2 + param4 * 3.0 + param2 * -6.0)
              * dVar2 + param2 * 3.0 * dVar2;
    }
    else {
      dVar4 = 1.0;
    }
  }
  else {
    dVar4 = 0.0;
  }
  return dVar4;
}



/* F10806   WASM index 10806  Address 0x80b31afe */

void unnamed_function_10806(undefined8 *param1)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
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
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  uint auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 uStack_28;
  undefined2 uStack_27;
  uint uStack_25;
  undefined1 uStack_21;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  char cStack_1d;
  int iStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  unnamed_function_6985(uRam001f3b68);
  uRam001f3b68 = 0;
  unnamed_function_10807(1);
  if (cRam001f3a60 == '\0') {
    cStack_1d = '\a';
    uStack_21 = 0;
    uStack_28 = (undefined1)uRam0013fdca;
    uStack_27 = (undefined2)((uint)uRam0013fdca >> 8);
    uStack_25 = CONCAT31(uRam0013fdce,uRam0013fdca._3_1_);
    iVar2 = unnamed_function_8590(&uStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    if (iVar2 != 0) {
      cRam001f3a60 = '\x01';
      uVar7 = unnamed_function_10547(1);
      uVar7 = unnamed_function_10542(uVar7,iVar2);
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xc) = 0;
      *puVar3 = uRam0013bd5f;
      *(undefined4 *)(puVar3 + 1) = uRam0013bd67;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xc,(undefined1)uStack_25);
      iRam001f3a64 = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xb) = 0;
      *puVar3 = CONCAT17((undefined1)uRam0012f0d0,uRam0012f0c9);
      *(undefined4 *)((int)puVar3 + 7) = uRam0012f0d0;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xb,(undefined1)uStack_25);
      iRam001f3a68 = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xd) = 0;
      *puVar3 = CONCAT35(uRam0013c247,uRam0013c242);
      *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam0013c24a,uRam0013c247);
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xd,(undefined1)uStack_25);
      uRam001f3a6c = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xc) = 0;
      *puVar3 = uRam001440dd;
      *(undefined4 *)(puVar3 + 1) = uRam001440e5;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xc,(undefined1)uStack_25);
      uRam001f3a70 = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xc) = 0;
      *puVar3 = uRam0013ba92;
      *(undefined4 *)(puVar3 + 1) = uRam0013ba9a;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xc,(undefined1)uStack_25);
      uRam001f3a74 = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar4[1][1] = 0;
      *pauVar4 = auRam001440cb;
      pauVar4[1][0] = uRam001440db;
      uStack_21 = 0;
      uStack_20 = 0x20;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(pauVar4,0);
      uStack_27 = (undefined2)((uint)pauVar4 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)pauVar4 >> 0x18);
      uStack_25 = CONCAT31(0x11,(undefined1)uStack_25);
      uRam001f3a78 = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xb) = 0;
      *puVar3 = CONCAT17((undefined1)uRam00138c21,uRam00138c1a);
      *(undefined4 *)((int)puVar3 + 7) = uRam00138c21;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1e = 0;
      cStack_1d = -0x80;
      uStack_28 = SUB41(puVar3,0);
      uStack_27 = (undefined2)((uint)puVar3 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar3 >> 0x18);
      uStack_25 = CONCAT31(0xb,(undefined1)uStack_25);
      iRam001f3a7c = unnamed_function_10543(uVar7,&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      puStack_34 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_34 + 0xd) = 0;
      *puStack_34 = CONCAT35(uRam0014385e,uRam00143859);
      *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam00143861,uRam0014385e);
      lStack_30 = -0x7fffffeffffffff3;
      uVar7 = unnamed_function_10543(uVar7,&puStack_34);
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,4);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      uStack_28 = 2;
      auStack_44._0_4_ = puVar5;
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40100000;
      uStack_80 = 0x4010000000000000;
      uStack_78 = 0;
      auStack_70 = ZEXT816(0);
      auStack_48 = (undefined1  [4])(puVar5 + 3);
      uStack_88 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,2)));
      unnamed_function_7013(auStack_60,&uStack_88);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40100000;
      uStack_a8 = 0x4010000000000000;
      uStack_b0 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_a0 = uStack_18;
      auStack_98 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_b0);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40080000;
      uStack_d0 = 0x4008000000000000;
      uStack_d8 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_c8 = uStack_18;
      auStack_c0 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_d8);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40080000;
      uStack_f8 = 0x4008000000000000;
      uStack_100 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_f0 = uStack_18;
      auStack_e8 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_100);
      unnamed_function_10808(uVar7,0x13dd1c,auStack_60);
      uVar7 = auStack_44._8_4_;
      if (((int *)auStack_44._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_44._0_4_;
      if (((int *)auStack_44._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_58._12_4_;
      if (((int *)auStack_58._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(puStack_34);
      }
      uVar7 = uRam001f3a74;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,4);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      uStack_28 = 2;
      auStack_44._0_4_ = puVar5;
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40080000;
      uStack_120 = 0x4008000000000000;
      uStack_118 = 0;
      auStack_110 = ZEXT816(0);
      auStack_48 = (undefined1  [4])(puVar5 + 3);
      uStack_128 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,2)));
      unnamed_function_7013(auStack_60,&uStack_128);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x402e0000;
      uStack_148 = 0x402e000000000000;
      uStack_150 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_140 = uStack_18;
      auStack_138 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_150);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40000000;
      uStack_170 = 0x4000000000000000;
      uStack_178 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_168 = uStack_18;
      auStack_160 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_178);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40000000;
      uStack_198 = 0x4000000000000000;
      uStack_1a0 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_190 = uStack_18;
      auStack_188 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_1a0);
      unnamed_function_10808(uVar7,0x13e4aa,auStack_60);
      uVar7 = auStack_44._8_4_;
      if (((int *)auStack_44._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_44._0_4_;
      if (((int *)auStack_44._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_58._12_4_;
      if (((int *)auStack_58._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = uRam001f3a78;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,4);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      uStack_28 = 2;
      auStack_44._0_4_ = puVar5;
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40080000;
      uStack_1c0 = 0x4008000000000000;
      uStack_1b8 = 0;
      auStack_1b0 = ZEXT816(0);
      auStack_48 = (undefined1  [4])(puVar5 + 3);
      uStack_1c8 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,2)));
      unnamed_function_7013(auStack_60,&uStack_1c8);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x402e0000;
      uStack_1e8 = 0x402e000000000000;
      uStack_1f0 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_1e0 = uStack_18;
      auStack_1d8 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_1f0);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = 0;
      iStack_1c = 0x40000000;
      uStack_210 = 0x4000000000000000;
      uStack_218 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_208 = uStack_18;
      auStack_200 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_218);
      uStack_20 = 0;
      uStack_1e = 0;
      cStack_1d = '\0';
      iStack_1c = 0x40000000;
      uStack_238 = 0x4000000000000000;
      uStack_240 = CONCAT17(uStack_21,CONCAT43(uStack_25,CONCAT21(uStack_27,uStack_28)));
      uStack_230 = uStack_18;
      auStack_228 = auStack_10;
      unnamed_function_7013(auStack_60,&uStack_240);
      unnamed_function_10808(uVar7,0x13e4aa,auStack_60);
      uVar7 = auStack_44._8_4_;
      if (((int *)auStack_44._8_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_44._0_4_;
      if (((int *)auStack_44._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_58._12_4_;
      if (((int *)auStack_58._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
        iVar2 = *(int *)(uVar7 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if (iRam001f3a64 != 0) {
        *(undefined1 *)(iRam001f3a64 + 0x90) = 0;
      }
      if (iRam001f3a68 != 0) {
        *(undefined1 *)(iRam001f3a68 + 0x90) = 0;
      }
    }
  }
  iRam001f3a84 = iRam001f3a84 + 1;
  unnamed_function_6985(uRam001f3ac0._4_4_);
  unnamed_function_6985((undefined4)uRam001f3ac0);
  uRam001f3ac0 = 0;
  if (iRam001f3a68 == 0) {
    uRam001f3ac9 = 1;
  }
  else {
    *(undefined1 *)(iRam001f3a68 + 0x90) = 0;
    uRam001f2fd8 = 0;
    uRam001f3ac9 = 1;
    if (iRam001f3a68 != 0) {
      *(undefined1 *)(iRam001f3a68 + 0x90) = 1;
      uRam001f2fd8 = 0;
    }
  }
  uRam001f3ad0 = 0xbff0000000000000;
  if ((cRam001f3ac8 == '\0') && (uRam001f3aca = 1, iRam001f3a64 != 0)) {
    *(undefined1 *)(iRam001f3a64 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  uStack_28 = 0xa4;
  uStack_27 = 0x1f3a;
  uStack_25 = uStack_25 & 0xffffff00;
  unnamed_function_522(&uStack_28,(undefined4)uRam001f3aa8);
  uRam001f3af8 = 0;
  uRam001f3aa8 = 0;
  uRam001f3aa4 = 0x1f3aa8;
  auRam001f3a88 = ZEXT816(0);
  auRam001f3ae0 = ZEXT816(0);
  if (cRam001f3abb < '\0') {
    *puRam001f3ab0 = 0;
    uRam001f3ab4 = 0;
  }
  else {
    cRam001f3abb = '\0';
    puRam001f3ab0 = (undefined1 *)((uint)puRam001f3ab0 & 0xffffff00);
  }
  uRam001f3b38 = 0;
  auRam001f3b20 = ZEXT816(0);
  uRam001f3abc = 0;
  unnamed_function_10809();
  if ((iRam001f3a7c != 0) && (iRam001f3a84 < 2)) {
    auStack_60[0] = 0;
    unnamed_function_14689(auStack_60,4);
    iVar2 = iRam001f3a7c;
    uVar8 = auStack_60[0] % 0xb;
    uVar9 = uVar8 + 1;
    if (uVar9 == 0xb) {
      uVar9 = 0;
    }
    bVar1 = uVar8 != uRam001f3a80;
    uRam001f3a80 = uVar9;
    if (bVar1) {
      uRam001f3a80 = uVar8;
    }
    uVar7 = *(undefined4 *)(uRam001f3a80 * 4 + 0x1cdaf0);
    uVar8 = unnamed_function_14745(uVar7);
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      cStack_1d = (char)uVar8;
      puVar6 = &uStack_28;
    }
    else {
      puVar6 = (undefined1 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      iVar10 = (uVar8 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined2)iVar10;
      uStack_1e = (undefined1)((uint)iVar10 >> 0x10);
      cStack_1d = (char)((uint)iVar10 >> 0x18);
      uStack_21 = (undefined1)(uVar8 >> 0x18);
      uStack_28 = SUB41(puVar6,0);
      uStack_27 = (undefined2)((uint)puVar6 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)puVar6 >> 0x18);
      uStack_25 = CONCAT31((int3)uVar8,(undefined1)uStack_25);
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar7,puVar6);
    }
    puVar6[uVar8] = 0;
    unnamed_function_10545(iVar2,&uStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
  }
  if (cRam001f3aa3 < '\0') {
    *puRam001f3a98 = 0;
    uRam001f3a9c = 0;
  }
  else {
    cRam001f3aa3 = '\0';
    puRam001f3a98 = (undefined1 *)((uint)puRam001f3a98 & 0xffffff00);
  }
  iVar10 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = *(int *)((int)param1 + 4);
  if (-1 < iVar10) {
    iVar2 = iVar10;
  }
  if (iVar2 == 0) {
    uStack_1e = 0;
    cStack_1d = '\n';
    uStack_28 = (undefined1)uRam0016a807;
    uStack_27 = (undefined2)((ulonglong)uRam0016a807 >> 8);
    uStack_25 = (uint)((ulonglong)uRam0016a807 >> 0x18);
    uStack_21 = (undefined1)((ulonglong)uRam0016a807 >> 0x38);
    uStack_20 = uRam0016a80f;
  }
  else if (-1 < iVar10) {
    uVar7 = *(undefined4 *)(param1 + 1);
    uStack_20 = (undefined2)uVar7;
    uStack_1e = (undefined1)((uint)uVar7 >> 0x10);
    cStack_1d = (char)((uint)uVar7 >> 0x18);
    uVar11 = *param1;
    uStack_28 = (undefined1)uVar11;
    uStack_27 = (undefined2)((ulonglong)uVar11 >> 8);
    uStack_25 = (uint)((ulonglong)uVar11 >> 0x18);
    uStack_21 = (undefined1)((ulonglong)uVar11 >> 0x38);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param1,*(int *)((int)param1 + 4));
  }
  unnamed_function_10810(&uStack_28);
  if (cStack_1d < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
  }
  unnamed_function_6985((undefined4)uRam001f3ac0);
  iStack_1c = 0x1778a4;
  uStack_20 = 0x549;
  uStack_1e = 0;
  cStack_1d = 0;
  uStack_28 = 0x28;
  uStack_27 = 0x2d;
  uStack_25 = uStack_25 & 0xffffff00;
  uVar7 = unnamed_function_6984(&uStack_28,520.0);
  uRam001f3ac0 = CONCAT44(uRam001f3ac0._4_4_,uVar7);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))
              (CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
  }
  return;
}



/* F10807   WASM index 10807  Address 0x80b32c62 */

void unnamed_function_10807(uint param1)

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
  auStack_78 = ZEXT816(0);
  uStack_48 = 0;
  dStack_88 = (double)param1;
  piStack_8 = piStack_4 + 3;
  uStack_80 = 0;
  uStack_68 = 0x20013a1d1;
  uStack_90 = CONCAT71(uStack_57,1);
  dStack_50 = dStack_88;
  auStack_40 = auStack_78;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 0x10;
  uStack_60 = 0x142548;
  uStack_98 = 0x1000142548;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F10808   WASM index 10808  Address 0x80b32e91 */

void unnamed_function_10808(int param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param1 != 0) {
    *(undefined1 *)(param1 + 0x359) = 1;
    uVar1 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar1) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar1 < 0xb) {
      uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
      pppuVar2 = &ppuStack_c;
    }
    else {
      pppuVar2 = (undefined4 ***)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,pppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)pppuVar2) = 0;
    unnamed_function_11278(param1,&ppuStack_c,param3);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return;
}



/* F10809   WASM index 10809  Address 0x80b32f56 */

void unnamed_function_10809(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 *******pppppppuVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 ******ppppppuStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  cVar2 = cRam001f3abc;
  iVar5 = iRam001f3a70;
  if (iRam001f3a70 == 0) {
    return;
  }
  iVar12 = 9;
  iVar7 = 9;
  if (cRam001f3abc == '\0') {
    iVar7 = 0xb;
    pppppppuVar3 = (undefined4 *******)export::_Znwm(0x10);
    uStack_18 = 0x800000100000000b;
    iVar12 = 0xb;
    ppppppuStack_1c = pppppppuVar3;
  }
  else {
    uStack_18 = CONCAT17(9,(undefined7)uStack_18);
    pppppppuVar3 = &ppppppuStack_1c;
  }
  if (iVar7 != 0) {
    uVar10 = 0x153071;
    if (cVar2 == '\0') {
      uVar10 = 0x153156;
    }
    memory_copy(0,0,iVar7,uVar10,pppppppuVar3);
  }
  uVar16 = 0;
  *(undefined1 *)((int)pppppppuVar3 + iVar12) = 0;
  uVar11 = (uint)uRam001f3ab8._3_1_;
  uVar15 = uRam001f3ab4;
  if (-1 < (int)uVar11) {
    uVar15 = uVar11;
  }
  if (uVar15 != 0) {
    iVar5 = iRam001f3ab0;
    if (-1 < (int)uVar11) {
      iVar5 = 0x1f3ab0;
    }
    pcVar1 = (char *)(uVar15 + iVar5);
    do {
      cVar2 = pcVar1[-1];
      if ((cVar2 == '\\') || (cVar2 == '/')) {
        if (uVar16 != uVar15) {
          if (uVar15 <= (uVar16 ^ 0xffffffff) + uVar15) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          if (0x7fffffee < uVar16) goto code_r0x80b334b8;
          if (uVar16 < 0xb) {
            uStack_20 = CONCAT13((char)uVar16,(undefined3)uStack_20);
            puVar4 = &uStack_28;
          }
          else {
            puVar4 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
            uStack_20 = (uVar16 & 0x7ffffff0) + 0x80000010;
            uStack_28 = CONCAT44(uVar16,puVar4);
          }
          if (uVar16 != 0) {
            memory_copy(0,0,uVar16,pcVar1,puVar4);
          }
          *(undefined1 *)(uVar16 + (int)puVar4) = 0;
          goto code_r0x80b33119;
        }
        break;
      }
      uVar16 = uVar16 + 1;
      pcVar1 = pcVar1 + -1;
    } while (uVar16 != uVar15);
    if ((int)uVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,iRam001f3ab0,uRam001f3ab4);
    }
    else {
      uStack_20 = uRam001f3ab8;
      uStack_28 = CONCAT44(uRam001f3ab4,iRam001f3ab0);
    }
code_r0x80b33119:
    puVar4 = (undefined8 *)uStack_28;
    uVar15 = (uint)uStack_20._3_1_;
    puVar8 = (undefined8 *)uStack_28;
    if (-1 < (int)uVar15) {
      puVar8 = &uStack_28;
    }
    uVar16 = uStack_28._4_4_;
    uVar11 = uStack_28._4_4_;
    if (-1 < (int)uVar15) {
      uVar11 = uVar15;
    }
    iVar5 = unnamed_function_14742(puVar8,0x3f,uVar11);
    if ((iVar5 != 0) && (uVar9 = iVar5 - (int)puVar8, uVar9 != 0xffffffff)) {
      if (uVar9 <= uVar11) {
        uVar11 = uVar9;
      }
      if (0x7fffffee < uVar11) goto code_r0x80b334b8;
      if (uVar11 < 0xb) {
        uStack_8 = CONCAT13((char)uVar11,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar11 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar11,puVar6);
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,puVar8,puVar6);
      }
      *(undefined1 *)(uVar11 + (int)puVar6) = 0;
      if ((int)uVar15 < 0) {
        unnamed_function_14769(puVar4);
      }
      uStack_20 = uStack_8;
      uStack_28 = uStack_10;
      uVar14 = uStack_28;
      puVar4 = (undefined8 *)uStack_10;
      uVar15 = uStack_8 >> 0x18;
      uStack_28._4_4_ = (uint)((ulonglong)uStack_10 >> 0x20);
      uVar16 = uStack_28._4_4_;
      uStack_28 = uVar14;
    }
    puVar8 = puVar4;
    if (-1 < (char)uVar15) {
      uVar16 = uVar15;
      puVar8 = &uStack_28;
    }
    iVar5 = unnamed_function_14742(puVar8,0x2e,uVar16);
    uVar11 = iVar5 - (int)puVar8;
    if (iVar5 == 0) {
      uVar11 = 0xffffffff;
    }
    if (uVar11 - 1 < 0xfffffffe) {
      if (uVar11 <= uVar16) {
        uVar16 = uVar11;
      }
      if (0x7fffffee < uVar16) {
code_r0x80b334b8:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar16 < 0xb) {
        uStack_8 = CONCAT13((char)uVar16,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar16 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar16,puVar6);
      }
      if (uVar16 != 0) {
        memory_copy(0,0,uVar16,puVar8,puVar6);
      }
      *(undefined1 *)((int)puVar6 + uVar16) = 0;
      if ((char)uVar15 < '\0') {
        unnamed_function_14769(puVar4);
      }
      uStack_20 = uStack_8;
      uStack_28 = uStack_10;
    }
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_28,0,0x16e88f,1);
    uVar15 = *(uint *)(puVar4 + 1);
    uVar14 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    uStack_10._0_4_ = (undefined8 *)uVar14;
    uStack_8._3_1_ = (char)(uVar15 >> 0x18);
    cVar2 = uStack_8._3_1_;
    uVar16 = (uint)uStack_8._3_1_;
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar16) {
      puVar4 = &uStack_10;
    }
    uStack_10._4_4_ = (uint)((ulonglong)uVar14 >> 0x20);
    uVar11 = uStack_10._4_4_;
    if (-1 < (int)uVar16) {
      uVar11 = uVar16;
    }
    uVar16 = uStack_18._4_4_;
    iVar5 = (uStack_18._4_4_ & 0x7fffffff) - 1;
    iVar7 = (int)uStack_18._7_1_;
    if (-1 < iVar7) {
      iVar5 = 10;
    }
    iVar12 = (int)uStack_18;
    if (-1 < iVar7) {
      iVar12 = iVar7;
    }
    uStack_10 = uVar14;
    uStack_8 = uVar15;
    if ((uint)(iVar5 - iVar12) < uVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppppuStack_1c,iVar5,(uVar11 + iVar12) - iVar5,iVar12,iVar12,0,uVar11,puVar4);
      cVar2 = uStack_8._3_1_;
    }
    else if (uVar11 != 0) {
      pppppppuVar3 = (undefined4 *******)ppppppuStack_1c;
      if (-1 < iVar7) {
        pppppppuVar3 = &ppppppuStack_1c;
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,puVar4,iVar12 + (int)pppppppuVar3);
      }
      iVar12 = uVar11 + iVar12;
      if ((longlong)uStack_18 < 0) {
        uStack_18 = CONCAT44(uVar16,iVar12);
      }
      else {
        uStack_18 = CONCAT17((char)iVar12,(undefined7)uStack_18) & 0x7fffffffffffffff;
      }
      *(undefined1 *)(iVar12 + (int)pppppppuVar3) = 0;
    }
    if (cVar2 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    iVar5 = iRam001f3a70;
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
      iVar5 = iRam001f3a70;
    }
  }
  cVar2 = uStack_18._7_1_;
  iVar12 = (int)uStack_18._7_1_;
  iVar7 = (int)uStack_18;
  if (-1 < iVar12) {
    iVar7 = iVar12;
  }
  iVar17 = (int)*(char *)(iVar5 + 0x3b3);
  iVar13 = *(int *)(iVar5 + 0x3ac);
  if (-1 < iVar17) {
    iVar13 = iVar17;
  }
  if (iVar7 == iVar13) {
    pppppppuVar3 = (undefined4 *******)ppppppuStack_1c;
    if (-1 < iVar12) {
      pppppppuVar3 = &ppppppuStack_1c;
    }
    iVar12 = *(int *)(iVar5 + 0x3a8);
    if (-1 < iVar17) {
      iVar12 = iVar5 + 0x3a8;
    }
    iVar7 = unnamed_function_14743(pppppppuVar3,iVar12,iVar7);
    if (iVar7 == 0) goto code_r0x80b33493;
  }
  unnamed_function_10545(iVar5,&ppppppuStack_1c);
  cVar2 = uStack_18._7_1_;
code_r0x80b33493:
  if (cVar2 < '\0') {
    unnamed_function_14769(ppppppuStack_1c);
  }
  return;
}



/* F10810   WASM index 10810  Address 0x80b334bf */

void unnamed_function_10810(int *param1)

{
  int iVar1;
  int param3;
  int param3_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 param2;
  
  param3 = param1[1];
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  param3_00 = param3;
  if (-1 < iVar3) {
    param3_00 = iVar3;
  }
  if (param3_00 != 0) {
    iVar4 = (int)iRam001f3aa0._3_1_;
    iVar1 = uRam001f3a98._4_4_;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    if (iVar1 == param3_00) {
      piVar2 = (int *)*param1;
      if (-1 < iVar3) {
        piVar2 = param1;
      }
      param2 = 0x1f3a98;
      if (iVar4 < 0) {
        param2 = (undefined4)uRam001f3a98;
      }
      iVar1 = unnamed_function_14743(piVar2,param2,param3_00);
      if (iVar1 == 0) {
        return;
      }
    }
    if (param1 != (int *)0x1f3a98) {
      if (iVar4 < 0) {
        piVar2 = (int *)*param1;
        if (-1 < iVar3) {
          piVar2 = param1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1f3a98,piVar2,param3_00);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1f3a98,*param1,param3);
      }
      else {
        iRam001f3aa0 = param1[2];
        uRam001f3a98 = *(undefined8 *)param1;
      }
    }
    if (iRam001f3a6c != 0) {
      unnamed_function_10545(iRam001f3a6c,param1);
      dRam001f3ad8 = unnamed_function_10562();
    }
  }
  return;
}



/* F10811   WASM index 10811  Address 0x80b335a8 */

void unnamed_function_10811(void)

{
  double dVar1;
  undefined8 in_i0q;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar2 = (undefined4)((ulonglong)in_i0q >> 0x20);
  dVar6 = (100.0 - dRam001f3a90) * 0.3;
  if (14.0 <= dVar6) {
    dVar6 = 14.0;
  }
  dVar6 = dRam001f3a90 + dVar6;
  if (99.0 <= dVar6) {
    dVar6 = 99.0;
  }
  if (dVar6 + -0.1 <= dRam001f3a88) {
    uRam001f3ac0 = 0;
  }
  else {
    dVar6 = (dVar6 - dRam001f3a88) * 0.2 + dRam001f3a88;
    dRam001f3a88 = dVar6;
    dVar3 = unnamed_function_10562();
    dVar1 = dRam001f3ae0;
    dVar4 = dRam001f3ae8;
    if (((0.0 < dRam001f3af8) && (dVar3 < dRam001f3af8 + dRam001f3af0)) &&
       (dVar4 = dRam001f3ae0, dRam001f3af0 < dVar3)) {
      dVar5 = dRam001f3ae8 - dRam001f3ae0;
      dVar4 = unnamed_function_10805
                        (auRam001f3b00._0_8_,auRam001f3b00._8_8_,dRam001f3b10,dRam001f3b18,
                         (dVar3 - dRam001f3af0) / dRam001f3af8);
      uVar2 = (undefined4)((ulonglong)auRam001f3b00._0_8_ >> 0x20);
      dVar4 = dVar5 * dVar4 + dVar1;
    }
    dRam001f3af8 = 900.0;
    auRam001f3b00 = ZEXT816(0);
    dRam001f3b18 = 1.0;
    dRam001f3b10 = 1.0;
    uRam001f2fd8 = 0;
    iStack_4 = 0x1778a4;
    uStack_8 = 0x549;
    auStack_10[0] = 0x2d28;
    dRam001f3ae0 = dVar4;
    dRam001f3ae8 = dVar6;
    dRam001f3af0 = dVar3;
    uRam001f3ac0 = unnamed_function_6984(auStack_10,900.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(CONCAT44(uVar2,auStack_10[0]));
    }
  }
  return;
}



/* F10812   WASM index 10812  Address 0x80b337a6 */

void unnamed_function_10812(int *param1,double param2,int param3,undefined4 param4)

{
  bool bVar1;
  double dVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int param3_00;
  double dVar12;
  uint uVar13;
  int iVar14;
  undefined4 param2_00;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  if (piRam001f3aa8 != (int *)0x0) {
    uVar13 = (uint)*(char *)((int)param1 + 0xb);
    uVar9 = param1[1];
    if (-1 < (int)uVar13) {
      uVar9 = uVar13;
    }
    piVar11 = piRam001f3aa8;
    piVar10 = (int *)*param1;
    if (-1 < (int)uVar13) {
      piVar10 = param1;
    }
    do {
      uVar13 = (uint)*(char *)((int)piVar11 + 0x1b);
      piVar3 = (int *)piVar11[4];
      if (-1 < (int)uVar13) {
        piVar3 = piVar11 + 4;
      }
      uVar16 = piVar11[5];
      if (-1 < (int)uVar13) {
        uVar16 = uVar13;
      }
      uVar13 = uVar16;
      if (uVar9 <= uVar16) {
        uVar13 = uVar9;
      }
      iVar5 = unnamed_function_14743(piVar10,piVar3,uVar13);
      if (iVar5 == 0) {
        if (uVar9 == uVar16) {
          uStack_4 = 0x1f3aa4;
          piStack_10 = param1;
          unnamed_function_858(aiStack_c,&uStack_4,param1,&piStack_10);
          dVar4 = *(double *)(aiStack_c[0] + 0x20);
          break;
        }
        if (uVar16 <= uVar9) goto code_r0x80b3383b;
      }
      else if (-1 < iVar5) {
code_r0x80b3383b:
        piVar11 = piVar11 + 1;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  uStack_4 = 0x1f3aa4;
  piStack_10 = param1;
  unnamed_function_858(aiStack_c,&uStack_4,param1,&piStack_10);
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= dVar4) {
    param2 = dVar4;
  }
  *(double *)(aiStack_c[0] + 0x20) = param2;
  if (param3 == 0) {
    bVar1 = false;
    param3_00 = param1[1];
    iVar14 = (int)*(char *)((int)param1 + 0xb);
    iVar5 = param3_00;
    if (-1 < iVar14) {
      iVar5 = iVar14;
    }
    iVar17 = (int)iRam001f3ab8._3_1_;
    iVar6 = uRam001f3ab0._4_4_;
    if (-1 < iVar17) {
      iVar6 = iVar17;
    }
    if (iVar5 == iVar6) {
      piVar11 = (int *)*param1;
      if (-1 < iVar14) {
        piVar11 = param1;
      }
      param2_00 = 0x1f3ab0;
      if (iVar17 < 0) {
        param2_00 = (undefined4)uRam001f3ab0;
      }
      iVar6 = unnamed_function_14743(piVar11,param2_00,iVar5);
      bVar1 = iVar6 == 0;
    }
    if (param1 != (int *)0x1f3ab0) {
      if (iVar17 < 0) {
        piVar11 = (int *)*param1;
        if (-1 < iVar14) {
          piVar11 = param1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1f3ab0,piVar11,iVar5);
      }
      else if (iVar14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1f3ab0,*param1,param3_00);
      }
      else {
        iRam001f3ab8 = param1[2];
        uRam001f3ab0 = *(undefined8 *)param1;
      }
    }
    dVar4 = 240.0;
    if (!bVar1) {
      dRam001f3b38 = 0.0;
      auRam001f3b20 = ZEXT816(0);
      dVar4 = 0.0;
    }
    uRam001f3abc = (undefined1)param4;
    dVar7 = unnamed_function_10562();
    dVar2 = auRam001f3b20._0_8_;
    dVar8 = auRam001f3b20._8_8_;
    if (((0.0 < dRam001f3b38) && (dVar7 < dRam001f3b38 + dRam001f3b30)) &&
       (dVar8 = auRam001f3b20._0_8_, dRam001f3b30 < dVar7)) {
      dVar12 = auRam001f3b20._8_8_ - auRam001f3b20._0_8_;
      dVar8 = unnamed_function_10805
                        (auRam001f3b40._0_8_,auRam001f3b40._8_8_,auRam001f3b50._0_8_,
                         auRam001f3b50._8_8_,(dVar7 - dRam001f3b30) / dRam001f3b38);
      dVar8 = dVar12 * dVar8 + dVar2;
    }
    auRam001f3b20._8_8_ = param2 * 100.0;
    auRam001f3b20._0_8_ = dVar8;
    auRam001f3b40 = auRam001f3a40;
    auRam001f3b50 = auRam001f3a50;
    dRam001f3b30 = dVar7;
    dRam001f3b38 = dVar4;
    unnamed_function_10809();
  }
  dVar4 = 0.0;
  piVar11 = piRam001f3aa4;
  while (piVar11 != (int *)0x1f3aa8) {
    piVar10 = (int *)piVar11[1];
    piVar3 = piVar11;
    if ((int *)piVar11[1] == (int *)0x0) {
      do {
        piVar15 = (int *)piVar3[2];
        bVar1 = piVar3 != (int *)*piVar15;
        piVar3 = piVar15;
      } while (bVar1);
    }
    else {
      do {
        piVar15 = piVar10;
        piVar10 = (int *)*piVar15;
      } while ((int *)*piVar15 != (int *)0x0);
    }
    dVar4 = dVar4 + *(double *)(piVar11 + 8);
    piVar11 = piVar15;
  }
  unnamed_function_10813((dVar4 / (double)uRam001f3aac) * 100.0);
  return;
}



/* F10813   WASM index 10813  Address 0x80b33b5d */

void unnamed_function_10813(double param1)

{
  double dVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  dVar6 = param1;
  if (100.0 <= param1) {
    dVar6 = 100.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  dRam001f3a90 = dVar6;
  if (dRam001f3a88 < dVar6) {
    dRam001f3a88 = dVar6;
    dVar3 = unnamed_function_10562();
    dVar1 = dRam001f3ae0;
    dVar4 = dRam001f3ae8;
    if (((0.0 < dRam001f3af8) && (dVar3 < dRam001f3af8 + dRam001f3af0)) &&
       (dVar4 = dRam001f3ae0, dRam001f3af0 < dVar3)) {
      dVar5 = dRam001f3ae8 - dRam001f3ae0;
      dVar4 = unnamed_function_10805
                        (auRam001f3b00._0_8_,auRam001f3b00._8_8_,auRam001f3b10._0_8_,
                         auRam001f3b10._8_8_,(dVar3 - dRam001f3af0) / dRam001f3af8);
      param1 = auRam001f3b00._0_8_;
      dVar4 = dVar5 * dVar4 + dVar1;
    }
    dRam001f3af8 = 420.0;
    auRam001f3b00 = auRam001f3a40;
    auRam001f3b10 = auRam001f3a50;
    uRam001f2fd8 = 0;
    dRam001f3ae0 = dVar4;
    dRam001f3ae8 = dVar6;
    dRam001f3af0 = dVar3;
  }
  uVar2 = (undefined4)((ulonglong)param1 >> 0x20);
  unnamed_function_6985(uRam001f3ac0);
  iStack_4 = 0x1778a4;
  uStack_8 = 0x549;
  auStack_10[0] = 0x2d28;
  uRam001f3ac0 = unnamed_function_6984(auStack_10,520.0);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(CONCAT44(uVar2,auStack_10[0]));
  }
  return;
}



/* F10814   WASM index 10814  Address 0x80b33d07 */

void unnamed_function_10814(void)

{
  double dVar1;
  undefined8 in_i0q;
  undefined4 uVar3;
  undefined8 uVar2;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 auStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_1;
  
  iVar7 = 1;
  if (1 < iRam001f3a84) {
    iVar7 = iRam001f3a84;
  }
  iRam001f3a84 = iVar7 + -1;
  uVar3 = (undefined4)((ulonglong)in_i0q >> 0x20);
  unnamed_function_6985(uRam001f3ac0);
  iVar7 = iRam001f3a84;
  uRam001f3a90 = 0x4059000000000000;
  uRam001f3a88 = 0x4059000000000000;
  uRam001f3ac0 = 0;
  dVar4 = unnamed_function_10562();
  dVar1 = dRam001f3ae0;
  if (iVar7 == 0) {
    dVar5 = dRam001f3ae8;
    if (((0.0 < dRam001f3af8) && (dVar4 < dRam001f3af8 + dRam001f3af0)) &&
       (dVar5 = dRam001f3ae0, dRam001f3af0 < dVar4)) {
      dVar6 = dRam001f3ae8 - dRam001f3ae0;
      dVar5 = unnamed_function_10805
                        (auRam001f3b00._0_8_,auRam001f3b00._8_8_,auRam001f3b10._0_8_,
                         auRam001f3b10._8_8_,(dVar4 - dRam001f3af0) / dRam001f3af8);
      uVar3 = (undefined4)((ulonglong)auRam001f3b00._0_8_ >> 0x20);
      dVar5 = dVar6 * dVar5 + dVar1;
    }
    dRam001f3af8 = 260.0;
    dRam001f3ae8 = 100.0;
    auRam001f3b00 = auRam001f3a40;
    auRam001f3b10 = auRam001f3a50;
    uRam001f2fd8 = 0;
    iVar7 = iRam001f3ab4;
    if (-1 < cRam001f3abb) {
      iVar7 = (int)cRam001f3abb;
    }
    dRam001f3ae0 = dVar5;
    dRam001f3af0 = dVar4;
    if (iVar7 != 0) {
      dVar5 = unnamed_function_10562();
      dVar1 = dRam001f3b20;
      dVar4 = dRam001f3b28;
      if (((0.0 < dRam001f3b38) && (dVar5 < dRam001f3b38 + dRam001f3b30)) &&
         (dVar4 = dRam001f3b20, dRam001f3b30 < dVar5)) {
        dVar6 = dRam001f3b28 - dRam001f3b20;
        dVar4 = unnamed_function_10805
                          (auRam001f3b40._0_8_,auRam001f3b40._8_8_,auRam001f3b50._0_8_,
                           auRam001f3b50._8_8_,(dVar5 - dRam001f3b30) / dRam001f3b38);
        uVar3 = (undefined4)((ulonglong)auRam001f3b40._0_8_ >> 0x20);
        dVar4 = dVar6 * dVar4 + dVar1;
      }
      dRam001f3b38 = 260.0;
      dRam001f3b28 = 100.0;
      auRam001f3b40 = auRam001f3a40;
      auRam001f3b50 = auRam001f3a50;
      dRam001f3b20 = dVar4;
      dRam001f3b30 = dVar5;
    }
    dRam001f3ad0 = unnamed_function_10562();
    iStack_8 = 0x1cdb1c;
    uStack_c = 0x2d29;
    auStack_14[0] = CONCAT31(auStack_14[0]._1_3_,uRam001f3aca);
    uStack_1 = uRam001f3aca;
    uRam001f3ac4 = unnamed_function_6984(auStack_14,580.0);
    if (*(uint *)(iStack_8 + 4) != 0) {
      uVar2 = CONCAT44(uVar3,auStack_14[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  else {
    dVar5 = dRam001f3ae8;
    if (((0.0 < dRam001f3af8) && (dVar4 < dRam001f3af8 + dRam001f3af0)) &&
       (dVar5 = dRam001f3ae0, dRam001f3af0 < dVar4)) {
      dVar6 = dRam001f3ae8 - dRam001f3ae0;
      dVar5 = unnamed_function_10805
                        (auRam001f3b00._0_8_,auRam001f3b00._8_8_,auRam001f3b10._0_8_,
                         auRam001f3b10._8_8_,(dVar4 - dRam001f3af0) / dRam001f3af8);
      uVar3 = (undefined4)((ulonglong)auRam001f3b00._0_8_ >> 0x20);
      dVar5 = dVar6 * dVar5 + dVar1;
    }
    dRam001f3af8 = 180.0;
    dRam001f3ae8 = 100.0;
    auRam001f3b00 = auRam001f3a40;
    auRam001f3b10 = auRam001f3a50;
    uRam001f2fd8 = 0;
    dRam001f3ae0 = dVar5;
    dRam001f3af0 = dVar4;
  }
  if (iRam001f3a84 < 1) {
    unnamed_function_6985(uRam001f3b68);
    iStack_18 = 0x1cdb2c;
    uStack_1c = 0x2d2a;
    uRam001f3b68 = unnamed_function_6984(auStack_24,620.0);
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(CONCAT44(uVar3,auStack_24[0]));
    }
  }
  return;
}



/* F10815   WASM index 10815  Address 0x80b34135 */

void unnamed_function_10815(char *param1)

{
  undefined4 uStack_4;
  
  uRam001f3ac9 = 0;
  uRam001f3ac4 = 0;
  if (iRam001f3a68 != 0) {
    *(undefined1 *)(iRam001f3a68 + 0x90) = 0;
    uRam001f2fd8 = 0;
  }
  if ((*param1 == '\x01') && (uRam001f3aca = 0, iRam001f3a64 != 0)) {
    *(undefined1 *)(iRam001f3a64 + 0x90) = 0;
    uRam001f2fd8 = 0;
  }
  uRam001f3ad0 = 0xbff0000000000000;
  uStack_4 = 0x1f3aa4;
  unnamed_function_522(&uStack_4,(undefined4)uRam001f3aa8);
  uRam001f3af8 = 0;
  uRam001f3aa8 = 0;
  uRam001f3aa4 = 0x1f3aa8;
  auRam001f3a88 = ZEXT816(0);
  auRam001f3ae0 = ZEXT816(0);
  if (cRam001f3abb < '\0') {
    *puRam001f3ab0 = 0;
    uRam001f3ab4 = 0;
  }
  else {
    cRam001f3abb = '\0';
    puRam001f3ab0 = (undefined1 *)((uint)puRam001f3ab0 & 0xffffff00);
  }
  uRam001f3b38 = 0;
  auRam001f3b20 = ZEXT816(0);
  uRam001f3abc = 0;
  unnamed_function_10809();
  if (cRam001f3aa3 < '\0') {
    *puRam001f3a98 = 0;
    uRam001f3a9c = 0;
  }
  else {
    cRam001f3aa3 = '\0';
    puRam001f3a98 = (undefined1 *)((uint)puRam001f3a98 & 0xffffff00);
  }
  return;
}



/* F10816   WASM index 10816  Address 0x80b342e9 */

void unnamed_function_10816(undefined4 param1)

{
  uRam001f3b68 = 0;
  if (iRam001f3a84 < 1) {
    unnamed_function_10807(0);
  }
  return;
}



/* F10817_ui_loading_begin   WASM index 10817  Address 0x80b3430a */

void unnamed_function_10817(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x130738;
  uStack_30 = 0x400130738;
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
  unnamed_function_10806(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10818_ui_loading_end   WASM index 10818  Address 0x80b343ee */

void unnamed_function_10818(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10814();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10819_ui_loading_set   WASM index 10819  Address 0x80b3442a */

void unnamed_function_10819(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  double param1_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x139109;
  uStack_48 = 0x100139109;
  iVar2 = unnamed_function_7015(param3,&uStack_48);
  if (iVar2 != 0) {
    uStack_c = 1;
    uStack_10 = 0x139109;
    uStack_50 = 0x100139109;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    if (*pcVar3 == '\x02') {
      uStack_24 = 4;
      uStack_28 = 0x130738;
      uStack_60 = 0x400130738;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
      uStack_29 = 0;
      auStack_34[0] = 0;
      puVar4 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar4 = (undefined8 *)auStack_34;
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
      uStack_38 = 1;
      uStack_3c = 0x139109;
      uStack_68 = 0x100139109;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_68);
      cVar1 = *pcVar3;
      param1_00 = *(double *)(pcVar3 + 8);
      unnamed_function_10810(&uStack_20);
      if (1 < (byte)(cVar1 - 1U)) {
        param1_00 = 0.0;
      }
      unnamed_function_10813(param1_00);
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      goto code_r0x80b34620;
    }
  }
  uStack_24 = 4;
  uStack_28 = 0x130738;
  uStack_58 = 0x400130738;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_29 = 0;
  auStack_34[0] = 0;
  puVar4 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar4 = (undefined8 *)auStack_34;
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
  unnamed_function_10810(&uStack_20);
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
code_r0x80b34620:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10820_ui_loading_part   WASM index 10820  Address 0x80b34660 */

void unnamed_function_10820(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_38 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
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
    uStack_8 = *(undefined4 *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  uStack_28 = 4;
  uStack_2c = 0x147f85;
  uStack_40 = 0x400147f85;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  iVar3 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar3 = (int)uStack_8._3_1_;
  }
  if (iVar3 != 0) {
    uVar4 = (undefined4)*(undefined8 *)(pcVar1 + 8);
    uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
      uVar5 = 0;
    }
    unnamed_function_10812(&uStack_10,(double)CONCAT44(uVar5,uVar4),1,0);
  }
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10821_ui_loading_progress   WASM index 10821  Address 0x80b347a9 */

void unnamed_function_10821(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong *puVar5;
  longlong *plVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_58 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_20 = uStack_20 & 0xffffff;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = &uStack_28;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  if (iVar4 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    goto code_r0x80b34b2f;
  }
  uStack_2c = 5;
  uStack_30 = 0x142596;
  uStack_60 = 0x500142596;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  puVar5 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar5 = (ulonglong *)auStack_3c;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_20 = (uint)puVar5[1];
    uStack_28 = *puVar5;
  }
  uStack_40 = 6;
  uStack_44 = 0x147343;
  uStack_68 = 0x600147343;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_48 = 5;
  uStack_4c = 0x13c3f0;
  dVar7 = *(double *)(pcVar1 + 8);
  uStack_70 = 0x50013c3f0;
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar7 = 0.0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
  dVar8 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar8 = 0.0;
  }
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  if (iVar4 != 0) {
    iVar9 = (int)uStack_20._3_1_;
    iVar4 = uStack_28._4_4_;
    if (-1 < iVar9) {
      iVar4 = iVar9;
    }
    if (iVar4 == 5) {
      plVar6 = (longlong *)uStack_28;
      if (-1 < iVar9) {
        plVar6 = &uStack_28;
      }
      if ((int)*plVar6 != 0x68636163 || *(char *)((int)plVar6 + 4) != 'e') {
        plVar6 = (longlong *)uStack_28;
        if (-1 < iVar9) {
          plVar6 = &uStack_28;
        }
        if ((int)*plVar6 != 0x73726170 || *(char *)((int)plVar6 + 4) != 'e') {
          plVar6 = (longlong *)uStack_28;
          if (-1 < iVar9) {
            plVar6 = &uStack_28;
          }
          if ((int)*plVar6 == 0x64616572 && *(char *)((int)plVar6 + 4) == 'y') {
            uVar2 = unnamed_function_10168(0x1f3ab0,&uStack_10);
            unnamed_function_10812(&uStack_10,1.0,0,(uVar2 ^ 0xffffffff | (uint)bRam001f3abc) & 1);
          }
          goto code_r0x80b34af1;
        }
      }
code_r0x80b34a8a:
      unnamed_function_10812(&uStack_10,1.0,0,1);
    }
    else if ((iVar4 != 6) && (iVar4 != 7)) {
      if (iVar4 == 8) {
        plVar6 = (longlong *)uStack_28;
        if (-1 < iVar9) {
          plVar6 = &uStack_28;
        }
        if ((*plVar6 == 0x64616f6c6e776f64) && (dVar8 != 0.0)) {
          unnamed_function_10812(&uStack_10,dVar7 / dVar8,0,0);
        }
      }
      else if ((iVar4 != 9) && (iVar4 == 10)) {
        plVar6 = (longlong *)uStack_28;
        if (-1 < iVar9) {
          plVar6 = &uStack_28;
        }
        if (*plVar6 == 0x6572706d6f636564 && (short)plVar6[1] == 0x7373) goto code_r0x80b34a8a;
      }
    }
  }
code_r0x80b34af1:
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((longlong *)uStack_28);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x80b34b2f:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F10822_ui_loading_veil   WASM index 10822  Address 0x80b34b69 */

void unnamed_function_10822(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  iVar1 = unnamed_function_7010(param1_00);
  bRam001f3ac8 = (byte)iVar1 ^ 1;
  if ((iVar1 == 0) && (uRam001f3aca = 0, iRam001f3a64 != 0)) {
    *(undefined1 *)(iRam001f3a64 + 0x90) = 0;
    uRam001f2fd8 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10823_ui_loading_busy   WASM index 10823  Address 0x80b34c13 */

void unnamed_function_10823(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar1 = 0x3ff00000;
  if (iRam001f3a84 < 1) {
    uVar1 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar1 << 0x20;
  return;
}



/* F10824_ui_loading_settle   WASM index 10824  Address 0x80b34c60 */

void unnamed_function_10824(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  iVar1 = unnamed_function_7010(param1_00);
  uRam001f3b60 = (undefined1)iVar1;
  if (iVar1 != 0) {
    uRam001f3af8 = 0;
    uRam001f3b38 = 0;
    uRam001f3ae0 = uRam001f3ae8;
    uRam001f3b20 = uRam001f3b28;
  }
  uRam001f2fd8 = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10825   WASM index 10825  Address 0x80b34d1a */

void unnamed_function_10825(undefined4 param1)

{
  if (iRam001f3bc4 < 0) {
    unnamed_function_14769(uRam001f3bbc);
  }
  return;
}



/* F10826   WASM index 10826  Address 0x80b34d41 */

void unnamed_function_10826(double param1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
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
  uint *puVar17;
  undefined1 (*pauVar18) [16];
  undefined4 *puVar19;
  uint *puVar20;
  undefined1 auVar21 [4];
  byte bVar22;
  undefined1 (*pauVar23) [16];
  uint *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int iVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  uint uVar34;
  char *pcVar35;
  int *piVar36;
  undefined8 *puVar37;
  int *piVar38;
  int iVar39;
  undefined8 *puVar40;
  int *piVar41;
  undefined8 *puVar42;
  int iVar43;
  undefined1 (*pauVar44) [16];
  undefined1 (*pauVar45) [16];
  undefined4 *puVar46;
  undefined8 ***pppuVar47;
  int *piVar48;
  uint uVar49;
  uint uVar50;
  undefined1 unaff_s0o [16];
  undefined1 auVar122 [12];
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
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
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
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 uVar123;
  uint uVar124;
  uint *puVar125;
  uint *puVar126;
  undefined1 *param2;
  int iVar127;
  undefined8 *puVar128;
  undefined4 *puVar129;
  int *param2_00;
  int *piVar130;
  undefined8 uVar131;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  uint *puVar141;
  int iVar142;
  int iVar143;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined8 **ppuStack_4e8;
  undefined4 *puStack_4e4;
  int iStack_4e0;
  double *pdStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  ulonglong uStack_498;
  undefined4 uStack_490;
  undefined1 auStack_488 [16];
  undefined4 uStack_478;
  ulonglong uStack_474;
  undefined4 uStack_46c;
  undefined8 uStack_468;
  ulonglong uStack_460;
  undefined1 auStack_458 [16];
  uint uStack_448;
  undefined8 uStack_444;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 uStack_428;
  undefined1 uStack_420;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  uint uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  ulonglong uStack_3b0;
  undefined4 uStack_3a8;
  undefined1 uStack_3a0;
  undefined8 uStack_39c;
  undefined1 auStack_394 [16];
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  ulonglong uStack_368;
  undefined1 uStack_360;
  undefined8 uStack_35c;
  undefined1 auStack_354 [16];
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined1 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [8];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [12];
  int *piStack_2ac;
  undefined4 uStack_2a4;
  undefined8 *puStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  double dStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined8 *puStack_27c;
  int iStack_278;
  undefined8 *puStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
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
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  double dStack_60;
  double dStack_58;
  undefined8 *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined8 *puStack_44;
  undefined8 **ppuStack_40;
  int *piStack_3c;
  undefined8 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined8 uStack_18;
  int iStack_10;
  uint *puStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar27 = iRam001f3a68;
  auVar21 = (undefined1  [4])0x0;
  iVar143 = 0;
  auVar122 = unaff_s0o._4_12_;
  auVar140._12_4_ = 0;
  auVar140._0_12_ = auVar122;
  auVar51 = auVar140 << 0x20;
  auVar97._0_8_ = param1;
  if ((cRam001f3a60 == '\x01') &&
     ((auVar11._12_4_ = 0, auVar11._0_12_ = auVar122, auVar51 = auVar11 << 0x20,
      cRam001f3ac9 != '\0' ||
      (auVar12._12_4_ = 0, auVar12._0_12_ = auVar122, auVar51 = auVar12 << 0x20,
      (bRam001f3aca & 1) != 0)))) {
    if ((iRam001f3a68 != 0) && ((bRam001de1a4 & 1) != 0)) {
      auVar132._8_8_ = 0x3fe0000000000000;
      auVar132._0_8_ = 0x3fe0000000000000;
      *(undefined1 (*) [16])(iRam001f3a68 + 0xf0) = auVar132;
      auVar133._8_8_ = 0x3ff8000000000000;
      auVar133._0_8_ = 0x3ff8000000000000;
      *(undefined1 (*) [16])(iVar27 + 0xe0) = auVar133;
    }
    auVar67._8_8_ = dRam001f3ae0;
    auVar118._0_8_ = dRam001f3ad0;
    auVar52._8_8_ = auVar51._8_8_;
    if ((dRam001f3af8 <= 0.0) || (dRam001f3af8 + dRam001f3af0 <= param1)) {
      auVar52._0_8_ = dRam001f3ae8;
    }
    else if (dRam001f3af0 < param1) {
      auVar62._0_8_ = dRam001f3ae8 - dRam001f3ae0;
      auVar97._0_8_ = dRam001f3b00;
      auVar59._0_8_ =
           unnamed_function_10805
                     (dRam001f3b00,dRam001f3b08,dRam001f3b10,dRam001f3b18,
                      (param1 - dRam001f3af0) / dRam001f3af8);
      auVar52._0_8_ = auVar62._0_8_ * auVar59._0_8_ + auVar67._8_8_;
    }
    else {
      auVar52._0_8_ = dRam001f3ae0;
    }
    auVar67._8_8_ = auVar52._0_8_;
    auVar122 = auVar52._4_12_;
    if (iRam001f3a74 != 0) {
      auVar53._8_8_ = auVar52._8_8_;
      auVar59._0_8_ = auVar67._8_8_;
      if (100.0 <= auVar67._8_8_) {
        auVar59._0_8_ = 100.0;
      }
      if (auVar59._0_8_ <= 0.0) {
        auVar59._0_8_ = 0.0;
      }
      auVar53._0_8_ = (auVar59._0_8_ * 448.0) / 100.0 + 15.0;
      auVar122 = auVar53._4_12_;
      if (auVar53._0_8_ != *(double *)(iRam001f3a74 + 0x28)) {
        *(double *)(iRam001f3a74 + 0x28) = auVar53._0_8_;
      }
    }
    auVar59._0_8_ = dRam001f3b20;
    iVar27 = iRam001f3a78;
    iVar39 = iRam001f3ab4;
    if (-1 < cRam001f3abb) {
      iVar39 = (int)cRam001f3abb;
    }
    if (iVar39 != 0) {
      auVar54._8_8_ = auVar122._4_8_;
      if ((dRam001f3b38 <= 0.0) || (dRam001f3b38 + dRam001f3b30 <= param1)) {
        auVar54._0_8_ = dRam001f3b28;
        auVar122 = auVar54._4_12_;
        auVar67._8_8_ = dRam001f3b28;
      }
      else {
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._0_8_ = param1;
        auVar122 = auVar55._4_12_;
        auVar67._8_8_ = dRam001f3b20;
        if (dRam001f3b30 < param1) {
          auVar62._0_8_ = dRam001f3b28 - dRam001f3b20;
          auVar97._0_8_ = dRam001f3b40;
          auVar67._8_8_ =
               unnamed_function_10805
                         (dRam001f3b40,dRam001f3b48,dRam001f3b50,dRam001f3b58,
                          (param1 - dRam001f3b30) / dRam001f3b38);
          auVar56._0_8_ = auVar62._0_8_ * auVar67._8_8_ + auVar59._0_8_;
          auVar56._8_8_ = auVar54._8_8_;
          auVar122 = auVar56._4_12_;
          auVar67._8_8_ = auVar56._0_8_;
        }
      }
    }
    if (iVar27 != 0) {
      auVar57._8_8_ = auVar122._4_8_;
      if (100.0 <= auVar67._8_8_) {
        auVar67._8_8_ = 100.0;
      }
      if (auVar67._8_8_ <= 0.0) {
        auVar67._8_8_ = 0.0;
      }
      auVar57._0_8_ = (auVar67._8_8_ * 448.0) / 100.0 + 15.0;
      auVar122 = auVar57._4_12_;
      if (auVar57._0_8_ != *(double *)(iVar27 + 0x28)) {
        *(double *)(iVar27 + 0x28) = auVar57._0_8_;
      }
    }
    auVar58._4_12_ = auVar122;
    auVar58._0_4_ = iRam001f3a6c;
    if (iRam001f3a6c != 0) {
      auVar59._8_8_ = auVar122._4_8_;
      auVar67._8_8_ = 1.0;
      auVar59._0_8_ = (param1 - dRam001f3ad8) / 240.0;
      auVar122 = auVar59._4_12_;
      if ((auVar59._0_8_ < 1.0) && (auVar67._8_8_ = 1.0, (bRam001f3b60 & 1) == 0)) {
        auVar97._0_8_ = 0.0;
        if (auVar59._0_8_ <= 0.0) {
          auVar59._0_8_ = 0.0;
        }
        auVar67._8_8_ = unnamed_function_10805(0.0,0.0,0.58,1.0,auVar59._0_8_);
        auVar60._8_8_ = auVar59._8_8_;
        auVar60._0_8_ = auVar67._8_8_;
        auVar122 = auVar60._4_12_;
      }
      auVar58._4_12_ = auVar122;
      auVar58._0_4_ = iRam001f3a6c;
      *(double *)(iRam001f3a6c + 0x98) = auVar67._8_8_;
    }
    auVar61._8_8_ = auVar58._8_8_;
    auVar67._8_8_ = 0.0;
    if (0.0 <= auVar118._0_8_) {
      auVar97._0_8_ = 0.0;
      auVar67._8_8_ = (param1 - dRam001f3ad0) / 560.0;
      if (1.0 <= auVar67._8_8_) {
        auVar67._8_8_ = 1.0;
      }
      auVar67._8_8_ = unnamed_function_10805(0.0,0.0,0.58,1.0,auVar67._8_8_);
      auVar61._0_8_ = auVar67._8_8_;
      auVar122 = auVar61._4_12_;
      if (iRam001f3a68 != 0) {
        auVar59._0_8_ = auVar67._8_8_ + -0.45;
        if (auVar59._0_8_ <= 0.0) {
          auVar59._0_8_ = 0.0;
        }
        auVar62._0_8_ = auVar59._0_8_ / -0.55 + 1.0;
        auVar62._8_8_ = auVar61._8_8_;
        auVar122 = auVar62._4_12_;
        goto code_r0x80b35150;
      }
    }
    else {
      auVar63._8_8_ = auVar61._8_8_;
      auVar63._0_8_ = 0x3ff0000000000000;
      auVar62._0_8_ = 1.0;
      auVar122 = auVar63._4_12_;
      if (iRam001f3a68 != 0) {
code_r0x80b35150:
        *(double *)(iRam001f3a68 + 0x98) = auVar62._0_8_;
      }
    }
    if (iRam001f3a64 != 0) {
      auVar67._8_8_ = 1.0 - auVar67._8_8_;
      if ((bRam001f3aca & 1) == 0) {
        auVar67._8_8_ = 1.0;
      }
      if (auVar118._0_8_ < 0.0) {
        auVar67._8_8_ = 1.0;
      }
      *(double *)(iRam001f3a64 + 0x98) = auVar67._8_8_;
    }
    auVar51._4_12_ = auVar122;
    auVar51._0_4_ = 0x1f2fd8;
    uRam001f2fd8 = 0;
  }
  auVar118._0_8_ = import::h::now();
  uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
  auVar66._8_8_ = auVar51._8_8_;
  if (dRam001de718 < 0.0 || auVar118._0_8_ - dRam001de718 < 5000.0) {
    auVar67._8_8_ = auVar66._8_8_;
    if (piRam001f3c00 != (int *)0x1f3c04) {
      auVar66._0_8_ = 0xbff0000000000000;
      auVar59._0_8_ = -1.0;
      piVar38 = piRam001f3c00;
      do {
        auVar64._8_8_ = auVar66._8_8_;
        auVar64._0_8_ = auVar118._0_8_ - *(double *)(piVar38 + 8);
        auVar122 = auVar64._4_12_;
        if (30000.0 < auVar64._0_8_) {
          piVar36 = piVar38;
          piVar130 = (int *)piVar38[1];
          if ((int *)piVar38[1] == (int *)0x0) {
            do {
              piVar41 = (int *)piVar36[2];
              bVar3 = piVar36 != (int *)*piVar41;
              piVar36 = piVar41;
            } while (bVar3);
          }
          else {
            do {
              piVar41 = piVar130;
              piVar130 = (int *)*piVar41;
            } while ((int *)*piVar41 != (int *)0x0);
          }
          piVar36 = piVar41;
          if (piVar38 != piRam001f3c00) {
            piVar36 = piRam001f3c00;
          }
          piRam001f3c00 = piVar36;
          iRam001f3c08 = iRam001f3c08 + -1;
          uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
          unnamed_function_867(uRam001f3c04,piVar38);
          if (*(char *)((int)piVar38 + 0x1b) < '\0') {
            unnamed_function_14769(piVar38[4]);
          }
          auVar97._0_8_ = (double)CONCAT44(uVar29,piVar38);
          unnamed_function_14769(piVar38);
        }
        else {
          auVar67._8_8_ = auVar64._0_8_;
          if (auVar64._0_8_ <= auVar59._0_8_) {
            auVar67._8_8_ = auVar59._0_8_;
          }
          auVar59._0_8_ = auVar67._8_8_;
          auVar65._8_8_ = auVar64._8_8_;
          auVar65._0_8_ = auVar59._0_8_;
          auVar122 = auVar65._4_12_;
          piVar36 = (int *)piVar38[1];
          if ((int *)piVar38[1] == (int *)0x0) {
            do {
              piVar41 = (int *)piVar38[2];
              bVar3 = piVar38 != (int *)*piVar41;
              piVar38 = piVar41;
            } while (bVar3);
          }
          else {
            do {
              piVar41 = piVar36;
              piVar36 = (int *)*piVar41;
            } while ((int *)*piVar41 != (int *)0x0);
          }
        }
        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
        auVar13._12_4_ = 0;
        auVar13._0_12_ = auVar122;
        auVar66 = auVar13 << 0x20;
        piVar38 = piVar41;
      } while (piVar41 != (int *)0x1f3c04);
      auVar67._8_8_ = auVar122._4_8_;
      if (150.0 <= auVar59._0_8_) goto code_r0x80b352fb;
    }
    bVar3 = false;
    if ((iRam001f3c0c != 0) && (*(char *)(iRam001f3c0c + 0x90) == '\x01')) {
      *(undefined1 *)(iRam001f3c0c + 0x90) = 0;
      goto code_r0x80b353ae;
    }
  }
  else {
code_r0x80b352fb:
    auVar97._0_8_ = (double)CONCAT44(uVar29,0x1f3c0c);
    iVar27 = unnamed_function_10927(0x1f3c0c,0x132a8f,86.0);
    bVar3 = true;
    auVar67._0_8_ = auRam001de188._0_8_ * 0.5 + -43.0;
    auVar67._8_8_ = auRam001de188._8_8_ * 0.5 + -43.0;
    if (((*(char *)(iVar27 + 0x90) != '\x01') || (*(double *)(iVar27 + 0x18) != auVar67._0_8_)) ||
       (*(double *)(iVar27 + 0x20) != auVar67._8_8_)) {
      *(undefined1 (*) [16])(iVar27 + 0x18) = auVar67;
      *(undefined1 *)(iVar27 + 0x90) = 1;
code_r0x80b353ae:
      uRam001f2fd8 = 0;
    }
  }
  if (cRam001e4410 == '\0') {
    _auRam001e43fc = ZEXT816(0);
    uRam001e440c = 0x3f800000;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x193e);
    unnamed_function_14685(0x193e);
    cRam001e4410 = '\x01';
  }
  uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
  if (auRam001e43fc._8_4_ == (int *)0x0) {
    auVar69._8_8_ = auVar67._8_8_;
    auVar69._0_8_ = 0xbff0000000000000;
    auVar67._8_8_ = -1.0;
  }
  else {
    auVar69._8_8_ = auVar67._8_8_;
    auVar69._0_8_ = 0xbff0000000000000;
    auVar67._8_8_ = -1.0;
    piVar38 = auRam001e43fc._8_4_;
    do {
      while( true ) {
        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
        auVar68._8_8_ = auVar69._8_8_;
        auVar68._0_8_ = auVar118._0_8_ - *(double *)(piVar38 + 6);
        auVar69._4_12_ = auVar68._4_12_;
        if (10000.0 < auVar68._0_8_) break;
        auVar59._0_8_ = auVar68._0_8_;
        if (auVar68._0_8_ <= auVar67._8_8_) {
          auVar59._0_8_ = auVar67._8_8_;
        }
        auVar67._8_8_ = auVar59._0_8_;
        auVar70._8_8_ = auVar68._8_8_;
        auVar70._0_8_ = auVar67._8_8_;
        auVar69._4_12_ = auVar70._4_12_;
        auVar69._0_4_ = (int *)*piVar38;
        piVar38 = auVar69._0_4_;
        if (auVar69._0_4_ == (int *)0x0) goto code_r0x80b354b7;
      }
      piVar36 = (int *)*piVar38;
      auVar97._0_8_ = (double)CONCAT44(uVar29,&puStack_c);
      unnamed_function_170(&puStack_c,0x1e43fc,piVar38);
      puVar141 = puStack_c;
      uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
      puStack_c = (uint *)0x0;
      if (puVar141 != (uint *)0x0) {
        if (((char)piStack_4 == '\x01') && (*(char *)((int)puVar141 + 0x13) < '\0')) {
          unnamed_function_14769(puVar141[2]);
        }
        auVar97._0_8_ = (double)CONCAT44(uVar29,puVar141);
        unnamed_function_14769(puVar141);
      }
      uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
      auVar69._0_4_ = (int *)CONCAT31(0,piVar36 == (int *)0x0);
      piVar38 = piVar36;
    } while (auVar69._0_4_ == (int *)0x0);
  }
code_r0x80b354b7:
  if (bRam001f40a8 == 0) {
    unnamed_function_14685(0x30ed);
    bRam001f40a8 = 1;
  }
  auVar71._8_8_ = auVar69._8_8_;
  if (uRam001f40a0 == 0) {
    auVar97._0_8_ = -1.0;
  }
  else {
    uVar49 = uRam001f40a0 * 0x28 - 0x28;
    if ((uVar49 / 0x28 & 1) == 0) {
      iVar27 = iRam001f409c + 0x28;
      if (*(char *)(*(int *)(iRam001f409c + 0x18) + 8) == '\0') {
        auVar97._0_8_ = auVar118._0_8_ - *(double *)(iRam001f409c + 0x20);
        if (-1.0 < auVar97._0_8_) {
          auVar71._0_8_ = auVar97._0_8_;
        }
        else {
          auVar71._0_8_ = 0xbff0000000000000;
        }
      }
      else {
        auVar71._0_8_ = 0xbff0000000000000;
      }
    }
    else {
      auVar71._0_8_ = 0xbff0000000000000;
      iVar27 = iRam001f409c;
    }
    auVar97._0_8_ = auVar71._0_8_;
    auVar72._4_12_ = auVar71._4_12_;
    auVar72._0_4_ = CONCAT31(0,0x27 < uVar49);
    if (auVar72._0_4_ != 0) {
      auVar73._0_4_ = iRam001f409c + uRam001f40a0 * 0x28;
      auVar73._4_12_ = auVar72._4_12_;
      auVar72 = auVar73;
      do {
        auVar122 = auVar72._4_12_;
        if (*(char *)(*(int *)(iVar27 + 0x18) + 8) == '\0') {
          auVar74._8_8_ = auVar72._8_8_;
          auVar74._0_8_ = auVar118._0_8_ - *(double *)(iVar27 + 0x20);
          auVar122 = auVar74._4_12_;
          if (auVar97._0_8_ < auVar74._0_8_) {
            auVar75._8_8_ = auVar74._8_8_;
            auVar75._0_8_ = auVar74._0_8_;
            auVar122 = auVar75._4_12_;
            auVar97._0_8_ = auVar74._0_8_;
          }
        }
        if (*(char *)(*(int *)(iVar27 + 0x40) + 8) == '\0') {
          auVar76._8_8_ = auVar122._4_8_;
          auVar76._0_8_ = auVar118._0_8_ - *(double *)(iVar27 + 0x48);
          auVar122 = auVar76._4_12_;
          if (auVar97._0_8_ < auVar76._0_8_) {
            auVar77._8_8_ = auVar76._8_8_;
            auVar77._0_8_ = auVar76._0_8_;
            auVar122 = auVar77._4_12_;
            auVar97._0_8_ = auVar76._0_8_;
          }
        }
        iVar27 = iVar27 + 0x50;
        auVar72._0_4_ = CONCAT31(0,iVar27 != auVar73._0_4_);
        auVar72._4_12_ = auVar122;
      } while (auVar72._0_4_ != 0);
    }
    auVar71._8_8_ = auVar72._8_8_;
  }
  if (bVar3) {
code_r0x80b355fe:
    if ((iRam001f3c10 == 0) || (*(char *)(iRam001f3c10 + 0x90) != '\x01')) goto code_r0x80b35759;
    *(undefined1 *)(iRam001f3c10 + 0x90) = 0;
  }
  else {
    if (auVar97._0_8_ <= auVar67._8_8_) {
      auVar97._0_8_ = auVar67._8_8_;
    }
    if (auVar97._0_8_ < 150.0) goto code_r0x80b355fe;
    iVar27 = unnamed_function_10927(0x1f3c10,0x132a64,24.0);
    auVar83._0_8_ = auRam001de188._0_8_ * 0.5 + -12.0;
    auVar83._8_8_ = auRam001de188._8_8_ * 0.5 + -12.0;
    auVar78._4_12_ = auVar83._4_12_;
    auVar78._0_4_ = CONCAT31(0,bRam001f11e4);
    if (((auVar78._0_4_ == 0) &&
        (auVar79._8_8_ = auVar83._8_8_, auVar79._0_8_ = dRam001f11d0,
        auVar78._4_12_ = auVar79._4_12_, auVar78._0_4_ = CONCAT31(0,dRam001f11d0 <= -100000.0),
        auVar78._0_4_ == 0)) &&
       ((auVar80._8_8_ = auVar83._8_8_, auVar80._0_8_ = dRam001f11d8,
        auVar78._4_12_ = auVar80._4_12_, auVar78._0_4_ = CONCAT31(0,dRam001f11d8 <= -100000.0),
        auVar78._0_4_ == 0 &&
        (auVar81._8_8_ = auVar83._8_8_, auVar81._0_8_ = dRam001f11d0,
        auVar78._4_12_ = auVar81._4_12_,
        auVar78._0_4_ = CONCAT31(0,dRam001f11d0 == 0.0 && dRam001f11d8 == 0.0), auVar78._0_4_ == 0))
       )) {
      auVar82._0_8_ = dRam001f11d0 + 18.0;
      auVar82._8_8_ = dRam001f11d8 + 18.0;
      auVar134._0_8_ = auRam001de188._0_8_ + -24.0 + -2.0;
      auVar134._8_8_ = auRam001de188._8_8_ + -24.0 + -2.0;
      auVar83 = f64x2_pmin(auVar134,auVar82);
      auVar78 = auVar83;
    }
    auVar71._8_8_ = auVar78._8_8_;
    if (((*(char *)(iVar27 + 0x90) == '\x01') && (*(double *)(iVar27 + 0x18) == auVar83._0_8_)) &&
       (*(double *)(iVar27 + 0x20) == auVar83._8_8_)) goto code_r0x80b35759;
    *(undefined1 (*) [16])(iVar27 + 0x18) = auVar83;
    *(undefined1 *)(iVar27 + 0x90) = 1;
  }
  uRam001f2fd8 = 0;
code_r0x80b35759:
  uVar28 = unnamed_function_10547(0);
  unnamed_function_11304(uVar28,param1);
  uVar28 = unnamed_function_10547(1);
  auVar97._0_8_ = (double)CONCAT44(uVar29,uVar28);
  unnamed_function_11304(uVar28,param1);
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2bf4);
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  piVar38 = piRam001f2f34;
  if (piRam001f2f34 == (int *)0x0) {
    uStack_18._0_4_ = (undefined8 *)0x0;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uStack_18;
    _auStack_20 = auVar15 << 0x40;
  }
  else {
    do {
      if (piVar38[0x16] != 0) {
        auVar118._0_8_ = (dRam001de1b0 + -600.0) * 0.5;
        auVar67._8_8_ = (dRam001de1b8 + -164.0) * 0.5;
        auVar135._0_8_ = auVar118._0_8_ + 10.0 + 0.5;
        auVar135._8_8_ = auVar67._8_8_ + 10.0 + 0.5;
        auVar140 = f64x2_floor(auVar135);
        *(undefined1 (*) [16])(piVar38[6] + 0x18) = auVar140;
        auVar136._0_8_ = auVar118._0_8_ + 20.0 + 0.5;
        auVar136._8_8_ = auVar67._8_8_ + 20.0 + 0.5;
        auVar140 = f64x2_floor(auVar136);
        *(undefined1 (*) [16])(piVar38[7] + 0x18) = auVar140;
        uVar49 = 1;
        if (1 < (uint)piVar38[0x16]) {
          uVar49 = piVar38[0x16];
        }
        auVar137._0_8_ = (double)uVar49 * 10.0 + auVar118._0_8_ + 0.5;
        auVar137._8_8_ = (double)uVar49 * 10.0 + auVar67._8_8_ + 0.5;
        auVar140 = f64x2_floor(auVar137);
        *(undefined1 (*) [16])(piVar38[8] + 0x18) = auVar140;
        uRam001f2fd8 = 0;
      }
      piVar38 = (int *)*piVar38;
    } while (piVar38 != (int *)0x0);
    uStack_18._0_4_ = (undefined8 *)0x0;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uStack_18;
    _auStack_20 = auVar14 << 0x40;
    if (cRam001f2f40 == '\0') {
      _uRam001f2f2c = ZEXT816(0);
      uRam001f2f3c = 0x3f800000;
      auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2bf4);
      unnamed_function_14685(0x2bf4);
      cRam001f2f40 = '\x01';
    }
  }
  piVar38 = piRam001f2f34;
  if (piRam001f2f34 != (int *)0x0) {
    do {
      auVar140 = _auStack_20;
      if (((*(char *)((int)piVar38 + 0x61) == '\x01') && (0 < piVar38[0x19])) &&
         (*(char *)(piVar38[0x1e] + 8) == '\0')) {
        puVar141 = (uint *)((int)auVar21 + iVar143 * 4);
        uStack_18._4_4_ = puVar141;
        auVar51 = _auStack_20;
        uStack_18._0_4_ = auVar140._8_4_;
        puStack_c = (uint *)(piVar38 + 2);
        iStack_10 = (int)&uStack_18 + 4;
        piStack_8 = (int *)auStack_20;
        if ((undefined8 *)uStack_18 == (undefined8 *)iVar143) {
          auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),&iStack_10);
          _auStack_20 = auVar51;
          unnamed_function_350(&iStack_10);
          puVar141 = uStack_18._4_4_;
        }
        else {
          *puVar141 = *puStack_c;
          puVar141 = puVar141 + 1;
          _auStack_20 = auVar51;
        }
        iVar143 = (int)puVar141 - (int)auStack_20 >> 2;
        auStack_1c = (undefined1  [4])iVar143;
        auVar21 = auStack_20;
      }
      piVar38 = (int *)*piVar38;
    } while (piVar38 != (int *)0x0);
    if (iVar143 != 0) {
      puVar141 = (uint *)((int)auVar21 + iVar143 * 4);
      do {
        uVar49 = *(uint *)auVar21;
        if (cRam001f2f40 == '\0') {
          _uRam001f2f2c = ZEXT816(0);
          uRam001f2f3c = 0x3f800000;
          auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2bf4);
          unnamed_function_14685(0x2bf4);
          cRam001f2f40 = '\x01';
        }
        if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
          uVar50 = uRam001f2f2c._4_4_ - 1 & uVar49;
          uVar34 = popcnt(uRam001f2f2c._4_4_);
          if ((uVar34 >= 2) && (uVar50 = uVar49, uRam001f2f2c._4_4_ <= uVar49)) {
            uVar50 = uVar49 % uRam001f2f2c._4_4_;
          }
          piVar38 = *(int **)((int)uRam001f2f2c + uVar50 * 4);
          if ((piVar38 != (int *)0x0) && (piVar38 = (int *)*piVar38, piVar38 != (int *)0x0)) {
            do {
              uVar124 = piVar38[1];
              if (uVar49 == uVar124) {
                if (piVar38[2] == uVar49) {
                  auVar97._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piVar38 + 0x1b);
                  uVar49 = (**(code **)((ulonglong)(uint)piVar38[0x1d] * 4))(auVar97._0_8_);
                  if (uVar49 != *(byte *)((int)piVar38 + 99)) {
                    *(char *)((int)piVar38 + 99) = (char)uVar49;
                    uVar123 = *(undefined1 *)((int)piVar38 + 0x62);
                    if (uVar49 == 0) {
                      uVar123 = 0;
                    }
                    *(undefined1 *)(piVar38 + 0x18) = uVar123;
                    piVar38 = piVar38 + 3;
                    uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                    unnamed_function_10486(piVar38);
                    auVar97._0_8_ = (double)CONCAT44(uVar29,piVar38);
                    unnamed_function_10487(piVar38);
                  }
                  break;
                }
              }
              else {
                if (uVar34 < 2) {
                  uVar124 = uRam001f2f2c._4_4_ - 1 & uVar124;
                }
                else if (uRam001f2f2c._4_4_ <= uVar124) {
                  uVar124 = uVar124 % uRam001f2f2c._4_4_;
                }
                if (uVar50 != uVar124) break;
              }
              piVar38 = (int *)*piVar38;
            } while (piVar38 != (int *)0x0);
          }
        }
        auVar21 = (undefined1  [4])((int)auVar21 + 4);
      } while (auVar21 != (undefined1  [4])puVar141);
      auVar21 = auStack_20;
    }
    if (auVar21 != (undefined1  [4])0x0) {
      auStack_1c = (undefined1  [4])0x0;
      auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),auVar21);
      unnamed_function_14769(auVar21);
    }
  }
  iVar27 = 0;
  if (iRam001de398 != 0) {
    if ((dRam001de1b0 != dRam001de5d0) || (dRam001de1b8 != dRam001de5d8)) {
      unnamed_function_10679();
    }
    piVar38 = (int *)0x1de4d4;
    iVar143 = iRam001de594;
    do {
      iVar39 = *piVar38;
      if (iVar39 == 0) {
code_r0x80b35bff:
        iVar127 = -1;
        if (iVar143 != iVar27) {
          iVar127 = iVar143;
        }
      }
      else {
        auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar39);
        iVar43 = unnamed_function_10546(iVar39);
        if (iVar43 == 0) goto code_r0x80b35bff;
        piVar36 = *(int **)(iVar39 + 800);
        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
        if (piVar36 == (int *)0x0) {
          iStack_10 = 0;
          puStack_c = (uint *)0x0;
          _auStack_20 = ZEXT816(0);
          uStack_28 = CONCAT31(uStack_28._1_3_,5);
          piStack_4 = (int *)export::_Znwm(0x18);
          piStack_4[5] = 0;
          *piStack_4 = 0x174360;
          *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
          piStack_8 = piStack_4 + 3;
        }
        else {
          uVar131 = CONCAT44(uVar29,&uStack_28);
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x14) * 4))(uVar131,piVar36,iVar39);
          uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
        }
        piStack_2c = (int *)0x5;
        uStack_30 = 0x1379e0;
        ppuStack_38 = (undefined8 **)0x1379e0;
        uStack_34 = 5;
        uVar28 = unnamed_function_7014(&uStack_28,&ppuStack_38);
        auVar97._0_8_ = (double)CONCAT44(uVar29,uVar28);
        iVar39 = unnamed_function_7010(uVar28);
        piVar36 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar43 = piStack_4[1], piStack_4[1] = iVar43 + -1, iVar43 == 0)) {
          auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(auVar97._0_8_);
          iVar43 = piVar36[2];
          if ((iVar43 == 0) || (piVar36[2] = iVar43 + -1, iVar43 == 0)) {
            auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(auVar97._0_8_);
          }
        }
        puVar141 = puStack_c;
        if ((puStack_c != (uint *)0x0) &&
           (uVar49 = puStack_c[1], puStack_c[1] = uVar49 - 1, uVar49 == 0)) {
          auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puStack_c);
          (**(code **)((ulonglong)*(uint *)(*puStack_c + 8) * 4))(auVar97._0_8_);
          uVar49 = puVar141[2];
          if ((uVar49 == 0) || (puVar141[2] = uVar49 - 1, uVar49 == 0)) {
            auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puVar141);
            (**(code **)((ulonglong)*(uint *)(*puVar141 + 0x10) * 4))(auVar97._0_8_);
          }
        }
        piVar36 = (int *)uStack_18._4_4_;
        if ((uStack_18._4_4_ != (uint *)0x0) &&
           (iVar43 = ((int *)uStack_18._4_4_)[1], ((int *)uStack_18._4_4_)[1] = iVar43 + -1,
           iVar43 == 0)) {
          auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uStack_18._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(auVar97._0_8_);
          iVar43 = piVar36[2];
          if ((iVar43 == 0) || (piVar36[2] = iVar43 + -1, iVar43 == 0)) {
            auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(auVar97._0_8_);
          }
        }
        iVar43 = -1;
        if (iVar143 != iVar27) {
          iVar43 = iVar143;
        }
        iVar127 = iVar27;
        if (iVar39 == 0) {
          iVar127 = iVar43;
        }
      }
      iVar143 = iVar127;
      piVar38 = piVar38 + 0xc;
      iVar27 = iVar27 + 1;
    } while (iVar27 != 4);
    if (iVar143 != iRam001de594) {
      iRam001de594 = iVar143;
      unnamed_function_10680();
    }
  }
  if ((iRam001de5e0 != 0) && ((dRam001de1b0 != dRam001de708 || (dRam001de1b8 != dRam001de710)))) {
    unnamed_function_10880();
  }
  if ((iRam001de1d0 != 0) &&
     ((dRam001de1b0 != auRam001de380._0_8_ || (dRam001de1b8 != auRam001de380._8_8_)))) {
    auRam001de380._8_8_ = dRam001de1b8;
    auRam001de380._0_8_ = dRam001de1b0;
    if (iRam001de1d4 != 0) {
      auVar138._0_8_ = (dRam001de1b0 + -1020.0) * 0.5;
      auVar138._8_8_ = (dRam001de1b8 + -638.0) * 0.5;
      auVar140 = f64x2_floor(auVar138);
      *(undefined1 (*) [16])(iRam001de1d4 + 0x18) = auVar140;
    }
    iVar27 = iRam001de1d8;
    if (iRam001de1d8 != 0) {
      *(double *)(iRam001de1d8 + 0x18) = dRam001de1b0 + -45.0;
      *(double *)(iVar27 + 0x20) = dRam001de1b8 + -35.0;
    }
    uRam001f2fd8 = 0;
  }
  if (cRam001f3c60 == '\0') {
    piRam001f3c54 = (int *)0x1f3c58;
    uRam001f3c58 = 0;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2da9);
    unnamed_function_14685(0x2da9);
    cRam001f3c60 = '\x01';
  }
  if (uRam001f3c58._4_4_ != 0) {
    puStack_c = (uint *)0x0;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    piVar38 = piRam001f3c54;
    if (piRam001f3c54 != (int *)0x1f3c58) {
      do {
        piVar36 = piStack_8;
        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
        if (piStack_4 == piStack_8) {
          iVar27 = 0;
          piVar130 = (int *)((int)piStack_8 + 1);
          if ((int *)0xfffffff < piVar130) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          piVar41 = (int *)((int)piStack_4 << 1);
          if ((int *)((int)piStack_4 << 1) <= piVar130) {
            piVar41 = piVar130;
          }
          piVar130 = (int *)0xfffffff;
          if (piStack_4 < (int *)0x7ffffff) {
            piVar130 = piVar41;
          }
          if ((int *)0xfffffff < piVar130) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          auVar97._0_8_ = (double)CONCAT44(uVar29,(int)piVar130 << 4);
          iVar143 = export::_Znwm((int)piVar130 << 4);
          puVar125 = (uint *)(iVar143 + (int)piVar36 * 0x10);
          uVar131 = *(undefined8 *)(piVar38 + 7);
          *(undefined8 *)puVar125 = uVar131;
          puVar125[2] = piVar38[9];
          puVar141 = (uint *)piVar38[10];
          puVar125[3] = (uint)puVar141;
          uVar49 = *puVar141;
          if (uVar49 != 0) {
            auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),(int)uVar131);
            uVar49 = (**(code **)((ulonglong)uVar49 * 4))(auVar97._0_8_);
            *puVar125 = uVar49;
            piVar36 = piStack_8;
          }
          puVar20 = puStack_c;
          puVar141 = puVar125 + (int)piVar36 * -4;
          if (piVar36 != (int *)0x0) {
            uVar49 = (int)piVar36 * 0x10 - 0x10;
            puVar17 = puVar141;
            puVar24 = puStack_c;
            if ((uVar49 & 0x10) == 0) {
              *(undefined8 *)puVar141 = *(undefined8 *)puStack_c;
              puVar141[2] = puStack_c[2];
              uVar50 = puStack_c[3];
              puVar141[3] = uVar50;
              if (*(int *)(uVar50 + 4) != 0) {
                puStack_c[2] = 0;
                puStack_c[3] = 0x1743cc;
              }
              puVar17 = puVar141 + 4;
              puVar24 = puStack_c + 4;
            }
            puVar126 = puStack_c + (int)piVar36 * 4;
            if (uVar49 != 0) {
              do {
                puVar37 = (undefined8 *)((int)puVar17 + iVar27);
                puVar40 = (undefined8 *)((int)puVar24 + iVar27);
                *puVar37 = *puVar40;
                *(undefined4 *)(puVar37 + 1) = *(undefined4 *)(puVar40 + 1);
                iVar143 = *(int *)((int)puVar40 + 0xc);
                *(int *)((int)puVar37 + 0xc) = iVar143;
                if (*(int *)(iVar143 + 4) != 0) {
                  *(undefined4 *)(puVar40 + 1) = 0;
                  *(int *)((int)puVar40 + 0xc) = 0x1743cc;
                }
                puVar37[2] = puVar40[2];
                *(undefined4 *)(puVar37 + 3) = *(undefined4 *)(puVar40 + 3);
                iVar143 = *(int *)((int)puVar40 + 0x1c);
                *(int *)((int)puVar37 + 0x1c) = iVar143;
                if (*(int *)(iVar143 + 4) != 0) {
                  *(undefined4 *)(puVar40 + 3) = 0;
                  *(int *)((int)puVar40 + 0x1c) = 0x1743cc;
                }
                iVar27 = iVar27 + 0x20;
              } while ((uint *)((int)puVar24 + iVar27) != puVar126);
            }
            if ((uVar49 & 0x10) == 0) {
              if (*(uint *)(puStack_c[3] + 4) != 0) {
                auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),*puStack_c)
                ;
                (**(code **)((ulonglong)*(uint *)(puStack_c[3] + 4) * 4))(auVar97._0_8_);
              }
              puVar20 = puVar20 + 4;
            }
            if (uVar49 != 0) {
              do {
                if (*(uint *)(puVar20[3] + 4) != 0) {
                  auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),*puVar20)
                  ;
                  (**(code **)((ulonglong)*(uint *)(puVar20[3] + 4) * 4))(auVar97._0_8_);
                }
                if (*(uint *)(puVar20[7] + 4) != 0) {
                  auVar97._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puVar20[4]);
                  (**(code **)((ulonglong)*(uint *)(puVar20[7] + 4) * 4))(auVar97._0_8_);
                }
                puVar20 = puVar20 + 8;
              } while (puVar20 != puVar126);
            }
          }
          piStack_8 = (int *)((int)piVar36 * 0x10 + 0x10 >> 4);
          piStack_4 = piVar130;
          if (puStack_c != (uint *)0x0) {
            auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puStack_c);
            puVar20 = puStack_c;
            puStack_c = puVar141;
            unnamed_function_14769(puVar20);
            puVar141 = puStack_c;
          }
        }
        else {
          puVar125 = puStack_c + (int)piStack_8 * 4;
          *(undefined8 *)puVar125 = *(undefined8 *)(piVar38 + 7);
          puVar125[2] = piVar38[9];
          puVar141 = (uint *)piVar38[10];
          puVar125[3] = (uint)puVar141;
          uVar49 = *puVar141;
          puVar141 = puStack_c;
          if (uVar49 != 0) {
            auVar97._0_8_ = (double)CONCAT44(uVar29,piVar38[7]);
            uVar49 = (**(code **)((ulonglong)uVar49 * 4))(auVar97._0_8_);
            *puVar125 = uVar49;
            puVar141 = puStack_c;
          }
        }
        puStack_c = puVar141;
        piStack_8 = (int *)((int)(puVar125 + 4) - (int)puStack_c >> 4);
        piVar36 = piVar38;
        piVar130 = (int *)piVar38[1];
        if ((int *)piVar38[1] == (int *)0x0) {
          do {
            piVar38 = (int *)piVar36[2];
            bVar3 = piVar36 != (int *)*piVar38;
            piVar36 = piVar38;
          } while (bVar3);
        }
        else {
          do {
            piVar38 = piVar130;
            piVar130 = (int *)*piVar38;
          } while ((int *)*piVar38 != (int *)0x0);
        }
        puVar141 = puStack_c;
        puVar20 = puStack_c;
      } while (piVar38 != (int *)0x1f3c58);
      for (; uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20), puStack_c = puVar20,
          puVar125 + 4 != puVar141; puVar141 = puVar141 + 4) {
        auVar97._0_8_ = (double)CONCAT44(uVar29,puVar141);
        (**(code **)((ulonglong)puVar141[2] * 4))(auVar97._0_8_,param1);
        puVar20 = puStack_c;
      }
      if (puVar20 != (uint *)0x0) {
        if (piStack_8 != (int *)0x0) {
          puVar125 = puVar20 + (int)piStack_8 * 4;
          uVar49 = (int)piStack_8 * 0x10 - 0x10;
          puVar141 = puVar125;
          if ((uVar49 & 0x10) == 0) {
            puVar141 = puVar125 + -4;
            if (*(uint *)(puVar125[-1] + 4) != 0) {
              auVar97._0_8_ = (double)CONCAT44(uVar29,*puVar141);
              (**(code **)((ulonglong)*(uint *)(puVar125[-1] + 4) * 4))(auVar97._0_8_);
            }
          }
          uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
          if (uVar49 != 0) {
            do {
              puVar125 = puVar141 + -8;
              if (*(uint *)(puVar141[-1] + 4) != 0) {
                auVar97._0_8_ =
                     (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puVar141[-4]);
                (**(code **)((ulonglong)*(uint *)(puVar141[-1] + 4) * 4))(auVar97._0_8_);
              }
              if (*(uint *)(puVar141[-5] + 4) != 0) {
                auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),*puVar125);
                (**(code **)((ulonglong)*(uint *)(puVar141[-5] + 4) * 4))(auVar97._0_8_);
              }
              uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
              puVar141 = puVar125;
            } while (puVar125 != puVar20);
          }
        }
        piStack_8 = (int *)((int)puVar20 - (int)puStack_c >> 4);
        auVar97._0_8_ = (double)CONCAT44(uVar29,puStack_c);
        unnamed_function_14769(puStack_c);
      }
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auVar71._8_8_;
  auVar118._0_8_ = 0.0;
  auVar122 = SUB1612(auVar4 << 0x40,4);
  bVar3 = false;
  if (cRam001f3d20 == '\0') {
    piRam001f3d14 = (int *)0x1f3d18;
    uRam001f3d18 = 0;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2db9);
    unnamed_function_14685(0x2db9);
    cRam001f3d20 = '\x01';
  }
  piVar38 = piRam001f3d14;
  piVar36 = piRam001f3d14;
  uVar49 = 0;
  if (piRam001f3d14 != (int *)0x1f3d18) {
    do {
      uVar50 = uVar49;
      piVar130 = piVar36;
      piVar41 = (int *)piVar36[1];
      if ((int *)piVar36[1] == (int *)0x0) {
        do {
          piVar36 = (int *)piVar130[2];
          bVar2 = piVar130 != (int *)*piVar36;
          piVar130 = piVar36;
        } while (bVar2);
      }
      else {
        do {
          piVar36 = piVar41;
          piVar41 = (int *)*piVar36;
        } while ((int *)*piVar36 != (int *)0x0);
      }
      uVar49 = uVar50 + 1;
    } while (piVar36 != (int *)0x1f3d18);
    if (0x3ffffffe < uVar50) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar27 = uVar49 * 4;
    uVar131 = CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar27);
    piVar130 = (int *)export::_Znwm(iVar27);
    iVar27 = 4;
    piVar36 = piVar130;
    do {
      iVar143 = iVar27;
      *piVar36 = piVar38[4];
      piVar41 = (int *)piVar38[1];
      piVar48 = piVar38;
      if ((int *)piVar38[1] == (int *)0x0) {
        do {
          piVar38 = (int *)piVar48[2];
          bVar2 = piVar48 != (int *)*piVar38;
          piVar48 = piVar38;
        } while (bVar2);
      }
      else {
        do {
          piVar38 = piVar41;
          piVar41 = (int *)*piVar38;
        } while ((int *)*piVar38 != (int *)0x0);
      }
      piVar36 = piVar36 + 1;
      iVar27 = iVar143 + 4;
      piVar41 = piVar130;
    } while (piVar38 != (int *)0x1f3d18);
    do {
      iVar27 = *piVar41;
      if ((*(char *)(iVar27 + 0x50) == '\x01') &&
         (auVar84._8_8_ = auVar122._4_8_, auVar84._0_8_ = param1, auVar122 = auVar84._4_12_,
         *(double *)(iVar27 + 0x48) <= param1)) {
        do {
          if (*(char *)(iVar27 + 0x50) != '\x01') break;
          auVar85._8_8_ = auVar122._4_8_;
          auVar67._8_8_ = 0.0;
          auVar97._0_8_ = *(double *)(iVar27 + 0x40) + *(double *)(iVar27 + 0x18);
          if (auVar97._0_8_ <= 0.0) {
            auVar97._0_8_ = 0.0;
          }
          auVar59._0_8_ = *(double *)(iVar27 + 0x20);
          if (auVar59._0_8_ <= auVar97._0_8_) {
            auVar97._0_8_ = auVar59._0_8_;
          }
          *(double *)(iVar27 + 0x18) = auVar97._0_8_;
          auVar95._0_8_ = *(double *)(iVar27 + 0x28);
          auVar100._0_8_ = auVar95._0_8_ + -24.0;
          auVar85._0_8_ = auVar59._0_8_;
          auVar86._4_12_ = auVar85._4_12_;
          auVar86._0_4_ = CONCAT31(0,0.0 < auVar59._0_8_);
          auVar62._0_8_ = auVar100._0_8_;
          if (auVar86._0_4_ != 0) {
            auVar67._8_8_ = auVar97._0_8_ / auVar59._0_8_;
            if (auVar59._0_8_ <= 0.0) {
              auVar67._8_8_ = 0.0;
            }
            auVar86._0_8_ =
                 (auVar95._0_8_ * (auVar100._0_8_ + -12.0)) / (auVar59._0_8_ + auVar95._0_8_) + 12.0
            ;
            auVar86._8_8_ = auVar85._8_8_;
            auVar62._0_8_ = auVar86._0_8_;
          }
          iVar39 = *(int *)(iVar27 + 0x10);
          *(double *)(iVar39 + 0x30) = auVar62._0_8_;
          auVar100._0_8_ = auVar100._0_8_ - auVar62._0_8_;
          if (auVar100._0_8_ <= 0.0) {
            auVar100._0_8_ = 0.0;
          }
          *(double *)(iVar39 + 0x20) = auVar100._0_8_ * auVar67._8_8_ + 12.0;
          iVar39 = *(int *)(iVar27 + 0x14);
          auVar62._0_8_ = auVar62._0_8_ + -4.0;
          if (auVar62._0_8_ <= 0.0) {
            auVar62._0_8_ = 0.0;
          }
          *(double *)(iVar39 + 0x30) = auVar62._0_8_;
          *(undefined8 *)(iVar39 + 0x28) = 0x402a000000000000;
          *(undefined8 *)(iVar39 + 0x20) = 0x4000000000000000;
          *(undefined8 *)(iVar39 + 0x18) = 0x4000000000000000;
          uRam001f2fd8 = 0;
          if (*(char *)(*(int *)(iVar27 + 0x3c) + 8) == '\0') {
            uVar131 = CONCAT44((int)((ulonglong)uVar131 >> 0x20),iVar27 + 0x30);
            (**(code **)((ulonglong)*(uint *)(iVar27 + 0x38) * 4))(uVar131,auVar97._0_8_);
          }
          *(undefined1 *)(iVar27 + 0x51) = 1;
          auVar97._0_8_ = *(double *)(iVar27 + 0x48) + 30.0;
          *(double *)(iVar27 + 0x48) = auVar97._0_8_;
          auVar87._8_8_ = auVar86._8_8_;
          if (1000.0 < param1 - auVar97._0_8_) {
            *(double *)(iVar27 + 0x48) = param1;
            auVar97._0_8_ = param1;
          }
          auVar87._0_8_ = auVar97._0_8_;
          auVar122 = auVar87._4_12_;
        } while (auVar97._0_8_ <= param1);
      }
      auVar71._8_8_ = auVar122._4_8_;
      piVar41 = piVar41 + 1;
      iVar143 = iVar143 + -4;
    } while (iVar143 != 0);
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)uVar131 >> 0x20),piVar130);
    unnamed_function_14769(piVar130);
  }
  auVar88._8_8_ = auVar71._8_8_;
  auVar88._0_8_ = dRam001de728;
  auVar122 = auVar88._4_12_;
  if (0.0 <= dRam001de728) {
    auVar118._0_8_ = (param1 - dRam001de728) / 1000.0;
    if (auVar118._0_8_ <= 0.0) {
      auVar118._0_8_ = 0.0;
    }
    if (0.1 <= auVar118._0_8_) {
      auVar118._0_8_ = 0.1;
    }
    auVar89._8_8_ = auVar71._8_8_;
    auVar89._0_8_ = auVar118._0_8_;
    auVar122 = auVar89._4_12_;
  }
  uVar131 = auVar122._4_8_;
  dRam001de728 = param1;
  if (cRam001f3e10 == '\0') {
    piRam001f3e04 = (int *)0x1f3e08;
    uRam001f3e08 = 0;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2e6c);
    unnamed_function_14685(0x2e6c);
    cRam001f3e10 = '\x01';
  }
  piVar38 = piRam001f3e04;
  if (piRam001f3e04 != (int *)0x1f3e08) {
    do {
      iVar27 = *(int *)(piVar38[7] + 0x40);
      if (iVar27 != 0) {
        iVar27 = iVar27 * 0x28;
        piVar36 = *(int **)(piVar38[7] + 0x3c);
        do {
          iVar143 = *piVar36;
          if ((iVar143 != 0) && (*(char *)(iVar143 + 0x90) == '\x01')) {
            auVar67._8_8_ = auVar118._0_8_ + *(double *)(piVar36 + 8);
            *(double *)(piVar36 + 8) = auVar67._8_8_;
            auVar90._8_8_ = auVar122._4_8_;
            auVar67._8_8_ = auVar67._8_8_ * 3.141592653589793;
            auVar97._0_8_ = *(double *)(piVar36 + 6);
            if (auVar97._0_8_ <= 0.0) {
              auVar97._0_8_ = 1.0;
            }
            auVar97._0_8_ = (auVar67._8_8_ + auVar67._8_8_) / auVar97._0_8_;
            auVar67._8_8_ = unnamed_function_14710(auVar97._0_8_);
            auVar90._0_8_ = auVar67._8_8_;
            auVar122 = auVar90._4_12_;
            *(double *)(iVar143 + 0xc0) = *(double *)(piVar36 + 2) * ABS(auVar67._8_8_);
            *(double *)(iVar143 + 200) = *(double *)(piVar36 + 4) * ABS(auVar67._8_8_);
            bVar3 = true;
          }
          piVar36 = piVar36 + 10;
          iVar27 = iVar27 + -0x28;
        } while (iVar27 != 0);
      }
      uVar131 = auVar122._4_8_;
      piVar36 = (int *)piVar38[1];
      piVar130 = piVar38;
      if ((int *)piVar38[1] == (int *)0x0) {
        do {
          piVar38 = (int *)piVar130[2];
          bVar2 = piVar130 != (int *)*piVar38;
          piVar130 = piVar38;
        } while (bVar2);
      }
      else {
        do {
          piVar38 = piVar36;
          piVar36 = (int *)*piVar38;
        } while ((int *)*piVar38 != (int *)0x0);
      }
    } while (piVar38 != (int *)0x1f3e08);
    piVar38 = piRam001f3e04;
    if ((bVar3) && (uRam001f2fd8 = 0, cRam001f3e10 == '\0')) {
      piRam001f3e04 = (int *)0x1f3e08;
      uRam001f3e08 = 0;
      auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2e6c);
      unnamed_function_14685(0x2e6c);
      cRam001f3e10 = '\x01';
      piVar38 = piRam001f3e04;
    }
    while (piVar38 != (int *)0x1f3e08) {
      for (piVar36 = *(int **)(piVar38[7] + 0x30); piVar36 != (int *)0x0; piVar36 = (int *)*piVar36)
      {
        iVar27 = piVar36[3];
        if (((-1 < *(int *)(iVar27 + 0xdc)) && (-1 < *(int *)(iVar27 + 0xdc))) &&
           (*(int *)(iVar27 + 0x4c) != 0)) {
          auVar118._0_8_ = param1 / 1500.0;
          auVar67._8_8_ = auVar118._0_8_ * 0.5;
          if (0.0 <= auVar67._8_8_) {
            auVar67._8_8_ = FLOOR(auVar67._8_8_);
          }
          else {
            auVar67._8_8_ = CEIL(auVar67._8_8_);
          }
          auVar118._0_8_ =
               (double)((ulonglong)ABS(auVar118._0_8_ - (auVar67._8_8_ + auVar67._8_8_)) |
                       (ulonglong)auVar118._0_8_ & 0x8000000000000000);
          if (1.0 <= auVar118._0_8_) {
            auVar118._0_8_ = 2.0 - auVar118._0_8_;
          }
          if (auVar118._0_8_ < 0.5) {
            auVar118._0_8_ = auVar118._0_8_ * (auVar118._0_8_ + auVar118._0_8_);
          }
          else {
            auVar118._0_8_ = 2.0 - (auVar118._0_8_ + auVar118._0_8_);
            auVar118._0_8_ = auVar118._0_8_ * auVar118._0_8_ * -0.5 + 1.0;
          }
          auVar118._0_8_ = auVar118._0_8_ * 0.6 + 0.3;
          *(double *)(*(int *)(iVar27 + 0x4c) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x50) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x54) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x58) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x5c) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x60) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 100) + 0x98) = auVar118._0_8_;
          *(double *)(*(int *)(iVar27 + 0x68) + 0x98) = auVar118._0_8_;
          uRam001f2fd8 = 0;
        }
      }
      piVar36 = (int *)piVar38[1];
      piVar130 = piVar38;
      if ((int *)piVar38[1] == (int *)0x0) {
        do {
          piVar38 = (int *)piVar130[2];
          bVar3 = piVar130 != (int *)*piVar38;
          piVar130 = piVar38;
        } while (bVar3);
      }
      else {
        do {
          piVar38 = piVar36;
          piVar36 = (int *)*piVar38;
        } while ((int *)*piVar38 != (int *)0x0);
      }
    }
  }
  if (cRam001f3d40 == '\0') {
    piRam001f3d34 = (int *)0x1f3d38;
    uRam001f3d38 = 0;
    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),0x2dc7);
    unnamed_function_14685(0x2dc7);
    cRam001f3d40 = '\x01';
  }
  if (piRam001f3d34 != (int *)0x1f3d38) {
    auVar91._0_8_ = param1 / 1000.0;
    auVar91._8_8_ = uVar131;
    auVar122 = auVar91._4_12_;
    piVar38 = piRam001f3d34;
    do {
      piVar36 = (int *)piVar38[7];
      if ((char)piVar36[0x34] == '\0') {
        if ((piVar36[4] == 0) || (*(char *)(piVar36[4] + 0x90) == '\0')) {
          *(double *)(piVar36 + 0x32) = param1;
        }
        else {
          auVar92._8_8_ = auVar122._4_8_;
          auVar118._0_8_ = 0.0;
          auVar92._0_8_ = *(double *)(piVar36 + 0x32);
          auVar122 = auVar92._4_12_;
          if (0.0 <= auVar92._0_8_) {
            auVar118._0_8_ = (param1 - auVar92._0_8_) / 1000.0;
            if (0.1 <= auVar118._0_8_) {
              auVar118._0_8_ = 0.1;
            }
            auVar93._8_8_ = auVar92._8_8_;
            auVar93._0_8_ = auVar118._0_8_;
            auVar122 = auVar93._4_12_;
          }
          *(double *)(piVar36 + 0x32) = param1;
          if (piVar36[0x23] != 0) {
            iVar27 = piVar36[0x23] << 2;
            piVar130 = (int *)piVar36[0x22];
            do {
              iVar143 = *piVar130;
              auVar94._8_8_ = auVar122._4_8_;
              auVar94._0_8_ = *(double *)(iVar143 + 0x1c8);
              auVar122 = auVar94._4_12_;
              if (0.0 <= auVar94._0_8_) {
                auVar95._0_8_ = (auVar91._0_8_ - auVar94._0_8_) * 4.0;
                auVar95._8_8_ = auVar94._8_8_;
                auVar122 = auVar95._4_12_;
                uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                if (1.0 <= auVar95._0_8_) {
                  *(undefined8 *)(iVar143 + 0x1c8) = 0xbff0000000000000;
                  piStack_3c = (int *)0x4;
                  ppuStack_40 = (undefined8 **)0x1424bf;
                  uStack_130 = 0x4001424bf;
                  uVar28 = unnamed_function_7014(iVar143,&uStack_130);
                  auVar97._0_8_ = (double)CONCAT44(uVar29,uVar28);
                  unnamed_function_7010(uVar28);
                  iVar39 = *(int *)(iVar143 + 0xb4);
                  *(undefined8 *)(iVar39 + 200) = 0;
                  uVar131 = *(undefined8 *)(iVar143 + 0x1c0);
                  *(undefined8 *)(iVar39 + 0xe8) = uVar131;
                  *(undefined8 *)(iVar39 + 0xf8) = 0x3fe0000000000000;
                  *(undefined8 *)(iVar39 + 0xe0) = uVar131;
                  *(undefined8 *)(iVar39 + 0xf0) = 0x3fe0000000000000;
                }
                else {
                  piStack_3c = (int *)0x4;
                  ppuStack_40 = (undefined8 **)0x1424bf;
                  uStack_138 = 0x4001424bf;
                  auVar5._8_8_ = 0;
                  auVar5._0_8_ = auVar94._8_8_;
                  auVar96 = auVar5 << 0x40;
                  uVar28 = unnamed_function_7014(iVar143,&uStack_138);
                  auVar97._0_8_ = (double)CONCAT44(uVar29,uVar28);
                  iVar39 = unnamed_function_7010(uVar28);
                  if ((iVar39 != 0) &&
                     (auVar6._8_8_ = 0, auVar6._0_8_ = auVar94._8_8_, auVar96 = auVar6 << 0x40,
                     0.0 <= *(double *)(iVar143 + 0x1c8))) {
                    if (auVar95._0_8_ <= 0.0) {
                      auVar95._0_8_ = 0.0;
                    }
                    auVar97._0_8_ = 1.0 - auVar95._0_8_;
                    auVar67._8_8_ = unnamed_function_14706(auVar97._0_8_,3.0);
                    auVar96._0_8_ = (auVar67._8_8_ + -1.0 + 1.0) * 18.0;
                    auVar96._8_8_ = auVar94._8_8_;
                  }
                  auVar67._8_8_ = auVar96._0_8_;
                  auVar122 = auVar96._4_12_;
                  iVar39 = *(int *)(iVar143 + 0xb4);
                  uVar131 = *(undefined8 *)(iVar143 + 0x1c0);
                  *(undefined8 *)(iVar39 + 0xe8) = uVar131;
                  *(undefined8 *)(iVar39 + 0xf8) = 0x3fe0000000000000;
                  *(undefined8 *)(iVar39 + 0xe0) = uVar131;
                  *(undefined8 *)(iVar39 + 0xf0) = 0x3fe0000000000000;
                  if (auVar67._8_8_ <= 0.01) {
                    auVar67._8_8_ = 0.0;
                  }
                  *(double *)(iVar39 + 200) = auVar67._8_8_;
                }
                uRam001f2fd8 = 0;
              }
              piVar130 = piVar130 + 1;
              iVar27 = iVar27 + -4;
            } while (iVar27 != 0);
          }
          uVar131 = auVar122._4_8_;
          if (piVar36[0x26] != 0) {
            piVar130 = (int *)piVar36[0x25];
            piVar41 = piVar130 + piVar36[0x26];
            do {
              iVar143 = *piVar130;
              for (iVar27 = iVar143; iVar27 != 0; iVar27 = *(int *)(iVar27 + 0x40)) {
                if (*(char *)(iVar27 + 0x44) != '\0') goto code_r0x80b3722e;
              }
              *(double *)(iVar143 + 0x1a8) = auVar118._0_8_ + *(double *)(iVar143 + 0x1a8);
              uStack_b4 = 4;
              uStack_b8 = 0x13a209;
              uStack_140 = 0x40013a209;
              uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
              uVar28 = unnamed_function_7014(iVar143,&uStack_140);
              iVar27 = unnamed_function_7010(uVar28);
              if (iVar27 != 0) {
                if (0.0 < *(double *)(piVar36 + 0x2e)) {
                  auVar97._0_8_ = *(double *)(piVar36 + 0x2c);
                }
                else {
                  auVar97._0_8_ = 1.0;
                }
                auVar67._8_8_ = auVar118._0_8_ * auVar97._0_8_ + *(double *)(iVar143 + 0x1a0);
                *(double *)(iVar143 + 0x1a0) = auVar67._8_8_;
                uStack_bc = 4;
                uStack_c0 = 0x13a209;
                uStack_148 = 0x40013a209;
                pcVar35 = (char *)unnamed_function_7014(iVar143,&uStack_148);
                auVar97._8_8_ = auVar122._4_8_;
                auVar97._0_8_ = *(double *)(pcVar35 + 8);
                auVar122 = auVar97._4_12_;
                iVar27 = *(int *)(iVar143 + 0xb4);
                *(undefined8 *)(iVar27 + 0xf8) = 0x3fe0000000000000;
                *(undefined8 *)(iVar27 + 0xf0) = 0x3fe0000000000000;
                if (1 < (byte)(*pcVar35 - 1U)) {
                  auVar97._0_8_ = 0.0;
                }
                *(double *)(iVar27 + 0xd0) = auVar67._8_8_ * auVar97._0_8_;
              }
              uStack_c4 = 3;
              uStack_c8 = 0x148023;
              uStack_150 = 0x300148023;
              iVar27 = unnamed_function_7015(iVar143,&uStack_150);
              if (iVar27 != 0) {
                uStack_cc = 3;
                uStack_d0 = 0x148023;
                uStack_158 = 0x300148023;
                uVar29 = unnamed_function_7014(iVar143,&uStack_158);
                uStack_d4 = 6;
                uStack_d8 = 0x145df5;
                uStack_160 = 0x600145df5;
                pcVar35 = (char *)unnamed_function_7014(uVar29,&uStack_160);
                uStack_dc = 3;
                uStack_e0 = 0x148023;
                auVar98._8_8_ = auVar122._4_8_;
                auVar67._8_8_ = *(double *)(iVar143 + 0x1a8);
                auVar97._0_8_ = *(double *)(pcVar35 + 8);
                cVar1 = *pcVar35;
                uStack_168 = 0x300148023;
                uVar28 = unnamed_function_7014(iVar143,&uStack_168);
                uStack_e4 = 1;
                uStack_e8 = 0x12f853;
                uStack_170 = 0x10012f853;
                auVar67._8_8_ = auVar67._8_8_ * 3.141592653589793;
                if (1 < (byte)(cVar1 - 1U)) {
                  auVar97._0_8_ = 1.0;
                }
                if (auVar97._0_8_ <= 0.0) {
                  auVar97._0_8_ = 1.0;
                }
                auVar97._0_8_ = (auVar67._8_8_ + auVar67._8_8_) / auVar97._0_8_;
                auVar67._8_8_ = unnamed_function_14710(auVar97._0_8_);
                auVar98._0_8_ = auVar67._8_8_;
                auVar122 = auVar98._4_12_;
                uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_170);
                auVar97._0_8_ = *(double *)(pcVar35 + 8);
                if (1 < (byte)(*pcVar35 - 1U)) {
                  auVar97._0_8_ = 0.0;
                }
                *(double *)(*(int *)(iVar143 + 0xb4) + 0xc0) = ABS(auVar67._8_8_) * auVar97._0_8_;
                uStack_ec = 3;
                uStack_f0 = 0x148023;
                uStack_178 = 0x300148023;
                uVar28 = unnamed_function_7014(iVar143,&uStack_178);
                uStack_f4 = 1;
                uStack_f8 = 0x12f06b;
                uStack_180 = 0x10012f06b;
                pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_180);
                auVar97._0_8_ = *(double *)(pcVar35 + 8);
                if (1 < (byte)(*pcVar35 - 1U)) {
                  auVar97._0_8_ = 0.0;
                }
                *(double *)(*(int *)(iVar143 + 0xb4) + 200) = ABS(auVar67._8_8_) * auVar97._0_8_;
              }
              uStack_fc = 4;
              uStack_100 = 0x12f8aa;
              uStack_188 = 0x40012f8aa;
              uVar28 = unnamed_function_7014(iVar143,&uStack_188);
              iVar27 = unnamed_function_7010(uVar28);
              if (iVar27 != 0) {
                auVar99._8_8_ = auVar122._4_8_;
                auVar99._0_8_ = *(double *)(iVar143 + 0x1b0);
                auVar122 = auVar99._4_12_;
                if (0.0 <= auVar99._0_8_) {
                  *(double *)(iVar143 + 0x1b0) = auVar118._0_8_ + auVar99._0_8_;
                  uStack_104 = 4;
                  uStack_108 = 0x12f8aa;
                  uStack_190 = 0x40012f8aa;
                  pcVar35 = (char *)unnamed_function_7014(iVar143,&uStack_190);
                  uStack_10c = 4;
                  uStack_110 = 0x13393e;
                  auVar100._0_8_ = *(double *)(pcVar35 + 8);
                  auVar100._8_8_ = auVar99._8_8_;
                  auVar122 = auVar100._4_12_;
                  cVar1 = *pcVar35;
                  uStack_198 = 0x40013393e;
                  uVar28 = unnamed_function_7014(iVar143,&uStack_198);
                  unnamed_function_11010(&ppuStack_40,uVar28);
                  if (1 < (byte)(cVar1 - 1U)) {
                    auVar100._0_8_ = 1.0;
                  }
                  auVar100._0_8_ = (auVar118._0_8_ + auVar99._0_8_) / auVar100._0_8_;
                  if (1.0 <= auVar100._0_8_) {
                    auVar100._0_8_ = 1.0;
                  }
                  *(double *)(*(int *)(iVar143 + 0xb4) + 0x28) =
                       auVar100._0_8_ * (double)CONCAT44(piStack_2c,uStack_30);
                }
              }
              uStack_114 = 4;
              uStack_118 = 0x145584;
              uStack_1a0 = 0x400145584;
              auVar97._0_8_ = (double)CONCAT44(uVar29,iVar143);
              pcVar35 = (char *)unnamed_function_7014(iVar143,&uStack_1a0);
              if (*pcVar35 == '\x05') {
                uStack_11c = 4;
                uStack_120 = 0x145584;
                auVar101._8_8_ = auVar122._4_8_;
                auVar101._0_8_ = *(double *)(iVar143 + 0x1a8);
                auVar122 = auVar101._4_12_;
                uStack_1a8 = 0x400145584;
                uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                uVar28 = unnamed_function_7014(iVar143,&uStack_1a8);
                uStack_124 = 7;
                uStack_128 = 0x135f81;
                uStack_1b0 = 0x700135f81;
                pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_1b0);
                auVar97._0_8_ = *(double *)(pcVar35 + 8);
                if (1 < (byte)(*pcVar35 - 1U)) {
                  auVar97._0_8_ = 1.0;
                }
                if (auVar97._0_8_ <= 0.01) {
                  auVar97._0_8_ = 0.01;
                }
                auVar97._0_8_ = auVar101._0_8_ / auVar97._0_8_;
                auVar67._8_8_ = auVar97._0_8_ * 0.5;
                if (0.0 <= auVar67._8_8_) {
                  auVar67._8_8_ = FLOOR(auVar67._8_8_);
                }
                else {
                  auVar67._8_8_ = CEIL(auVar67._8_8_);
                }
                auVar67._8_8_ =
                     (double)((ulonglong)ABS(auVar97._0_8_ - (auVar67._8_8_ + auVar67._8_8_)) |
                             (ulonglong)auVar97._0_8_ & 0x8000000000000000);
                if (1.0 < auVar67._8_8_) {
                  auVar67._8_8_ = 2.0 - auVar67._8_8_;
                }
                auVar97._0_8_ = (double)CONCAT44(uVar29,iVar143);
                unnamed_function_11046(iVar143,auVar67._8_8_);
              }
              uRam001f2fd8 = 0;
code_r0x80b3722e:
              uVar131 = auVar122._4_8_;
              piVar130 = piVar130 + 1;
            } while (piVar130 != piVar41);
          }
          auVar102._0_8_ = *(double *)(piVar36 + 0x2e);
          auVar102._8_8_ = uVar131;
          auVar122 = auVar102._4_12_;
          if (0.0 < auVar102._0_8_) {
            *(double *)(piVar36 + 0x2e) = auVar102._0_8_ - auVar118._0_8_;
          }
          if (piVar36[0x29] != 0) {
            iVar27 = piVar36[0x29] << 2;
            puVar129 = (undefined4 *)piVar36[0x28];
            do {
              piVar130 = (int *)*puVar129;
              if (((char)piVar130[0x74] == '\x01') && ((*(byte *)((int)piVar130 + 0x1d1) & 1) == 0))
              {
                auVar67._8_8_ = auVar118._0_8_ + *(double *)(piVar130 + 0x82);
                *(double *)(piVar130 + 0x82) = auVar67._8_8_;
                uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                auVar103._8_8_ = auVar122._4_8_;
                if (*(char *)((int)piVar130 + 0x1d2) == '\x01') {
                  uStack_9c = 5;
                  uStack_a0 = 0x12efb5;
                  uStack_1c0 = 0x50012efb5;
                  auVar103._0_8_ = auVar67._8_8_;
                  auVar97._0_8_ = (double)CONCAT44(uVar29,piVar130);
                  pcVar35 = (char *)unnamed_function_7014(piVar130,&uStack_1c0);
                  auVar59._0_8_ = *(double *)(pcVar35 + 8);
                  if (1 < (byte)(*pcVar35 - 1U)) {
                    auVar59._0_8_ = 0.0;
                  }
                  auVar122 = auVar103._4_12_;
                  if (auVar59._0_8_ <= auVar67._8_8_) {
                    piVar130[0x82] = 0;
                    piVar130[0x83] = 0;
                    *(undefined1 *)((int)piVar130 + 0x1d2) = 0;
                    uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                    iVar143 = unnamed_function_7011(piVar130 + 0x78);
                    if (iVar143 != 0) {
                      uStack_a4 = 3;
                      uStack_a8 = 0x13a2b4;
                      uStack_1c8 = 0x30013a2b4;
                      pcVar35 = (char *)unnamed_function_7014(piVar130,&uStack_1c8);
                      auVar104._0_8_ = *(double *)(pcVar35 + 8);
                      auVar104._8_8_ = auVar103._8_8_;
                      auVar122 = auVar104._4_12_;
                      cVar1 = *pcVar35;
                      uVar49 = unnamed_function_7011(piVar130 + 0x78);
                      uStack_ac = 5;
                      uStack_b0 = 0x1445a3;
                      uStack_1d0 = 0x5001445a3;
                      pcVar35 = (char *)unnamed_function_7014(piVar130,&uStack_1d0);
                      auVar97._0_8_ = *(double *)(pcVar35 + 8);
                      if (1 < (byte)(*pcVar35 - 1U)) {
                        auVar97._0_8_ = 1.0;
                      }
                      if (1 < (byte)(cVar1 - 1U)) {
                        auVar104._0_8_ = 0.0;
                      }
                      auVar67._8_8_ = auVar97._0_8_ * (double)uVar49;
                      if (auVar97._0_8_ * (double)uVar49 <= auVar104._0_8_) {
                        auVar67._8_8_ = auVar104._0_8_;
                      }
                      *(double *)(piVar130 + 0x88) = auVar67._8_8_;
                      iVar143 = 0;
code_r0x80b3748c:
                      piVar130[0x86] = 0;
                      piVar130[0x87] = 0;
                      piVar130[0x8a] = iVar143;
                      uVar28 = unnamed_function_7012(piVar130 + 0x78,iVar143);
                      piStack_8 = piVar36;
                      piStack_4 = piVar130;
                      iVar39 = unnamed_function_11048(&piStack_8,0x13a0d4);
                      if (iVar39 != 0) {
                        puStack_c = (uint *)0x7;
                        iStack_10 = 0x131389;
                        uStack_1d8 = 0x700131389;
                        uVar31 = unnamed_function_7014(uVar28,&uStack_1d8);
                        unnamed_function_11049(iVar39,uVar31);
                        if (*(int *)(iVar39 + 0xb4) != 0) {
                          *(undefined1 *)(*(int *)(iVar39 + 0xb4) + 0x90) = 1;
                        }
                      }
                      iVar39 = unnamed_function_11048(&piStack_8,0x130738);
                      if (iVar39 != 0) {
                        uStack_18._0_4_ = (undefined8 *)0x130738;
                        uStack_18._4_4_ = (uint *)0x4;
                        uVar31 = *(undefined4 *)(iVar39 + 0xb4);
                        uStack_1e0 = uStack_18;
                        pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_1e0);
                        auStack_94[7] = 0;
                        auVar16[0xf] = 0;
                        auVar16._0_15_ = stack0xffffff69;
                        _auStack_98 = auVar16 << 8;
                        puVar37 = *(undefined8 **)(pcVar35 + 0x10);
                        if (*pcVar35 != '\x03') {
                          puVar37 = (undefined8 *)auStack_98;
                        }
                        if (*(char *)((int)puVar37 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&ppuStack_40,*(undefined4 *)puVar37,
                                     *(undefined4 *)((int)puVar37 + 4));
                        }
                        else {
                          ppuStack_38 = *(undefined8 ***)(puVar37 + 1);
                          ppuStack_40 = (undefined8 **)*puVar37;
                          piStack_3c = (int *)((ulonglong)*puVar37 >> 0x20);
                        }
                        unnamed_function_8889(uVar31,&ppuStack_40);
                        if ((int)ppuStack_38 < 0) {
                          unnamed_function_14769(ppuStack_40);
                        }
                      }
                      uStack_28 = 0;
                      piStack_24 = (int *)0x0;
                      ppuStack_38 = (undefined8 **)0x0;
                      uStack_34 = 0;
                      uStack_30 = 0;
                      piStack_2c = (int *)0x0;
                      ppuStack_40 = (undefined8 **)CONCAT31(ppuStack_40._1_3_,5);
                      puVar46 = (undefined4 *)export::_Znwm(0x18);
                      dStack_60 = 0.0;
                      puVar46[5] = 0;
                      *puVar46 = 0x174360;
                      *(undefined1 (*) [16])(puVar46 + 1) = ZEXT816(0);
                      dStack_58 = 0.0;
                      puStack_50 = (undefined8 *)0x0;
                      iStack_4c = 0;
                      uStack_68 = (double)iVar143;
                      uStack_70._0_4_ = (undefined8 *)CONCAT31(uStack_70._1_3_,2);
                      puStack_44 = (undefined8 *)0x5;
                      iStack_48 = 0x12f51d;
                      auStack_1c = (undefined1  [4])puVar46;
                      auStack_20 = (undefined1  [4])(puVar46 + 3);
                      auStack_1f8._12_4_ = 0;
                      auStack_1f8._0_12_ = ZEXT812(0);
                      auStack_208._8_8_ = 0;
                      auStack_208._0_8_ = uStack_68;
                      uStack_210 = CONCAT44(uStack_70._4_4_,(undefined8 *)uStack_70);
                      uStack_1e8 = 0x50012f51d;
                      unnamed_function_7016(&ppuStack_40,&uStack_1e8,&uStack_210);
                      auStack_238._4_4_ = piStack_3c;
                      auStack_238._0_4_ = ppuStack_40;
                      auStack_238._8_4_ = ppuStack_38;
                      auStack_238._12_4_ = uStack_34;
                      uStack_88 = uStack_30;
                      piStack_84 = piStack_2c;
                      if (piStack_2c != (int *)0x0) {
                        piStack_2c[1] = piStack_2c[1] + 1;
                      }
                      uStack_80 = uStack_28;
                      piStack_7c = piStack_24;
                      if (piStack_24 != (int *)0x0) {
                        piStack_24[1] = piStack_24[1] + 1;
                      }
                      iStack_78 = (int)auStack_20;
                      iStack_74 = (int)auStack_1c;
                      if (auStack_1c != (undefined1  [4])0x0) {
                        *(int *)((int)auStack_1c + 4) = *(int *)((int)auStack_1c + 4) + 1;
                      }
                      uStack_218 = auStack_20._0_8_;
                      auStack_228._4_4_ = piStack_2c;
                      auStack_228._0_4_ = uStack_30;
                      auStack_228._8_4_ = uStack_28;
                      auStack_228._12_4_ = piStack_24;
                      _auStack_98 = auStack_238;
                      unnamed_function_11050(piVar36,0x13c174,auStack_238);
                      auVar21 = auStack_1c;
                      if ((auStack_1c != (undefined1  [4])0x0) &&
                         (iVar143 = *(int *)((int)auStack_1c + 4),
                         *(int *)((int)auStack_1c + 4) = iVar143 + -1, iVar143 == 0)) {
                        uVar131 = CONCAT44(uVar29,auStack_1c);
                        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c + 8) * 4))(uVar131);
                        uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                        iVar143 = *(int *)((int)auVar21 + 8);
                        if ((iVar143 == 0) ||
                           (*(int *)((int)auVar21 + 8) = iVar143 + -1, iVar143 == 0)) {
                          uVar131 = CONCAT44(uVar29,auVar21);
                          (**(code **)((ulonglong)*(uint *)(*(int *)auVar21 + 0x10) * 4))(uVar131);
                          uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                        }
                      }
                      piVar41 = piStack_24;
                      if ((piStack_24 != (int *)0x0) &&
                         (iVar143 = piStack_24[1], piStack_24[1] = iVar143 + -1, iVar143 == 0)) {
                        uVar131 = CONCAT44(uVar29,piStack_24);
                        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar131);
                        uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                        iVar143 = piVar41[2];
                        if ((iVar143 == 0) || (piVar41[2] = iVar143 + -1, iVar143 == 0)) {
                          uVar131 = CONCAT44(uVar29,piVar41);
                          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar131);
                          uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                        }
                      }
                      piVar41 = piStack_2c;
                      if ((piStack_2c != (int *)0x0) &&
                         (iVar143 = piStack_2c[1], piStack_2c[1] = iVar143 + -1,
                         uStack_70 = (double)CONCAT44(uStack_70._4_4_,(undefined8 *)uStack_70),
                         iVar143 == 0)) {
                        uVar131 = CONCAT44(uVar29,piStack_2c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar131);
                        uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                        iVar143 = piVar41[2];
                        if ((iVar143 == 0) ||
                           (piVar41[2] = iVar143 + -1,
                           uStack_70 = (double)CONCAT44(uStack_70._4_4_,(undefined8 *)uStack_70),
                           iVar143 == 0)) {
                          uVar131 = CONCAT44(uVar29,piVar41);
                          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar131);
                          uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                          uStack_70 = (double)CONCAT44(uStack_70._4_4_,(undefined8 *)uStack_70);
                        }
                      }
                      goto code_r0x80b37896;
                    }
                    auVar97._0_8_ = (double)CONCAT44(uVar29,piVar36);
                    unnamed_function_11047(piVar36,piVar130);
                  }
                }
                else {
                  *(double *)(piVar130 + 0x86) = auVar118._0_8_ + *(double *)(piVar130 + 0x86);
                  auVar105._0_8_ = *(double *)(piVar130 + 0x88);
                  auVar105._8_8_ = auVar103._8_8_;
                  auVar122 = auVar105._4_12_;
                  if (auVar67._8_8_ < auVar105._0_8_) {
                    uVar49 = unnamed_function_7011(piVar130 + 0x78);
                    if (1 < uVar49) {
                      auVar97._0_8_ = auVar118._0_8_ + *(double *)(piVar130 + 0x84);
                      *(double *)(piVar130 + 0x84) = auVar97._0_8_;
                      uStack_9c = 5;
                      uStack_a0 = 0x1445a3;
                      uStack_1b8 = 0x5001445a3;
                      auVar106._8_8_ = auVar103._8_8_;
                      auVar106._0_8_ = auVar97._0_8_;
                      pcVar35 = (char *)unnamed_function_7014(piVar130,&uStack_1b8);
                      auVar67._8_8_ = *(double *)(pcVar35 + 8);
                      if (1 < (byte)(*pcVar35 - 1U)) {
                        auVar67._8_8_ = 1.0;
                      }
                      auVar122 = auVar106._4_12_;
                      if (auVar67._8_8_ <= auVar97._0_8_) {
                        piVar130[0x84] = 0;
                        piVar130[0x85] = 0;
                        iVar39 = piVar130[0x8a];
                        iVar143 = unnamed_function_7011(piVar130 + 0x78);
                        iVar143 = (iVar39 + 1) % iVar143;
                        goto code_r0x80b3748c;
                      }
                    }
code_r0x80b37896:
                    auStack_94._0_4_ = piVar130;
                    auStack_98 = (undefined1  [4])piVar36;
                    iVar143 = unnamed_function_11048(auStack_98,0x13a0d4);
                    if (iVar143 != 0) {
                      piStack_4 = (int *)0x5;
                      piStack_8 = (int *)0x13d992;
                      uStack_240 = 0x50013d992;
                      uVar28 = unnamed_function_7014(piVar130,&uStack_240);
                      puStack_c = (uint *)0x4;
                      iStack_10 = 0x143620;
                      uStack_248 = 0x400143620;
                      pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_248);
                      uStack_18._0_4_ = (undefined8 *)0x13393e;
                      uStack_18._4_4_ = (uint *)0x4;
                      auVar107._8_8_ = auVar122._4_8_;
                      auVar97._0_8_ = *(double *)(pcVar35 + 8);
                      cVar1 = *pcVar35;
                      uStack_250 = uStack_18;
                      uVar31 = unnamed_function_7014(iVar143,&uStack_250);
                      unnamed_function_11010(&ppuStack_40,uVar31);
                      if (1 < (byte)(cVar1 - 1U)) {
                        auVar97._0_8_ = 0.0;
                      }
                      auVar107._0_8_ = auVar97._0_8_;
                      auVar122 = auVar107._4_12_;
                      if ((0.0 < auVar97._0_8_) &&
                         (auVar108._0_8_ = *(double *)(piVar130 + 0x86),
                         auVar108._8_8_ = auVar107._8_8_, auVar122 = auVar108._4_12_,
                         auVar108._0_8_ < auVar97._0_8_)) {
                        puStack_44 = (undefined8 *)0x6;
                        iStack_48 = 0x1317eb;
                        uStack_258 = 0x6001317eb;
                        pcVar35 = (char *)unnamed_function_7014(uVar28,&uStack_258);
                        auVar67._8_8_ = *(double *)(pcVar35 + 8);
                        if (1 < (byte)(*pcVar35 - 1U)) {
                          auVar67._8_8_ = 0.0;
                        }
                        auVar97._0_8_ =
                             (*(double *)(piVar130 + 0x86) / auVar97._0_8_) * 3.141592653589793;
                        auVar59._0_8_ = unnamed_function_14710(auVar97._0_8_);
                        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                        auVar109._0_8_ = auVar67._8_8_ * auVar59._0_8_ + 1.0;
                        auVar109._8_8_ = auVar107._8_8_;
                        auVar122 = auVar109._4_12_;
                        if (auVar109._0_8_ != 1.0) {
                          auVar97._0_8_ = (double)CONCAT44(piStack_2c,uStack_30);
                          auVar10._8_4_ = uStack_28;
                          auVar10._0_8_ = auVar97._0_8_;
                          auVar10._12_4_ = piStack_24;
                          dStack_60 = auVar109._0_8_ * auVar97._0_8_;
                          dStack_58 = auVar109._0_8_ * auVar10._8_8_;
                          auVar9._8_4_ = ppuStack_38;
                          auVar9._0_8_ = CONCAT44(piStack_3c,ppuStack_40);
                          auVar9._12_4_ = uStack_34;
                          uStack_70 = (double)CONCAT44(piStack_3c,ppuStack_40) +
                                      auVar97._0_8_ * (1.0 - auVar109._0_8_) * 0.5;
                          uStack_68 = auVar9._8_8_ + auVar10._8_8_ * (1.0 - auVar109._0_8_) * 0.5;
                          unnamed_function_8891(*(undefined4 *)(iVar143 + 0xb4),&uStack_70);
                          goto code_r0x80b37a6d;
                        }
                      }
                      unnamed_function_8891(*(undefined4 *)(iVar143 + 0xb4),&ppuStack_40);
                    }
code_r0x80b37a6d:
                    auVar97._0_8_ = (double)CONCAT44(uVar29,auStack_98);
                    iVar143 = unnamed_function_11048(auStack_98,0x12f9bc);
                    if (iVar143 != 0) {
                      auVar110._8_8_ = auVar122._4_8_;
                      auVar67._8_8_ = *(double *)(piVar130 + 0x82);
                      if (auVar67._8_8_ < 0.25) {
                        auVar67._8_8_ = auVar67._8_8_ * 4.0;
                      }
                      else {
                        auVar67._8_8_ = *(double *)(piVar130 + 0x88) - auVar67._8_8_;
                        if (auVar67._8_8_ < 0.5) {
                          auVar67._8_8_ = auVar67._8_8_ + auVar67._8_8_;
                        }
                        else {
                          auVar67._8_8_ = 1.0;
                        }
                      }
                      auVar97._0_8_ = unnamed_function_10562();
                      auVar97._0_8_ = (auVar97._0_8_ / 1000.0) * 5.0;
                      auVar59._0_8_ = unnamed_function_14710(auVar97._0_8_);
                      auVar110._0_8_ = auVar59._0_8_;
                      auVar122 = auVar110._4_12_;
                      iVar143 = *(int *)(iVar143 + 0xb4);
                      auVar67._8_8_ = auVar67._8_8_ * (auVar59._0_8_ * 0.4 + 0.6);
                      if (1.0 <= auVar67._8_8_) {
                        auVar67._8_8_ = 1.0;
                      }
                      if (auVar67._8_8_ <= 0.0) {
                        auVar67._8_8_ = 0.0;
                      }
                      *(bool *)(iVar143 + 0x90) = 0.01 < auVar67._8_8_;
                      *(double *)(iVar143 + 0x98) = FLOOR(auVar67._8_8_ * 1000.0 + 0.5) / 1000.0;
                    }
                  }
                  else {
                    auVar97._0_8_ = (double)CONCAT44(uVar29,piVar36);
                    unnamed_function_11047(piVar36,piVar130);
                  }
                }
              }
              puVar129 = puVar129 + 1;
              iVar27 = iVar27 + -4;
            } while (iVar27 != 0);
          }
          if (piVar36[0x1a] != 0) {
            iVar27 = piVar36[0x1a] << 2;
            piVar130 = (int *)piVar36[0x19];
            do {
              iVar143 = *piVar130;
              iVar39 = *(int *)(iVar143 + 0xb4);
              if ((iVar39 != 0) && (*(char *)(iVar143 + 0x288) == '\x01')) {
                _auStack_98 = 0x200000000;
                auStack_98 = (undefined1  [4])0x12f25e;
                uStack_260 = _auStack_98;
                auVar97._0_8_ =
                     (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piVar36 + 0xe);
                uVar29 = unnamed_function_7014(piVar36 + 0xe,&uStack_260);
                auVar118._0_8_ = unnamed_function_10562();
                auVar111._8_8_ = auVar122._4_8_;
                auVar111._0_8_ = auVar118._0_8_;
                auVar122 = auVar111._4_12_;
                iVar43 = 0;
                dStack_290 = auVar118._0_8_;
                if (*(char *)(iVar143 + 0x288) == '\x01') {
                  if (*(char *)(iVar143 + 0x358) == '\x01') {
                    auVar139._0_8_ =
                         SUB168(*(undefined1 (*) [16])(iVar143 + 0x290),0) +
                         (SUB168(*(undefined1 (*) [16])(iVar39 + 0xc0),0) -
                         SUB168(*(undefined1 (*) [16])(iVar143 + 0x360),0));
                    auVar139._8_8_ =
                         SUB168(*(undefined1 (*) [16])(iVar143 + 0x290),8) +
                         (SUB168(*(undefined1 (*) [16])(iVar39 + 0xc0),8) -
                         SUB168(*(undefined1 (*) [16])(iVar143 + 0x360),8));
                    *(undefined1 (*) [16])(iVar143 + 0x290) = auVar139;
                  }
                  param2 = (undefined1 *)(iVar143 + 0x288);
                  uVar28 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                  unnamed_function_11079(iVar39,param2);
                  puVar40 = *(undefined8 **)(iVar143 + 600);
                  iVar127 = *(int *)(iVar143 + 0x25c);
                  puVar42 = puVar40 + iVar127 * 4;
                  puVar37 = puVar40;
                  if (iVar127 == 0) {
code_r0x80b37c9f:
                    if ((puVar37 != puVar42) && (puVar128 = puVar37 + 4, puVar128 != puVar42)) {
                      do {
                        auVar113._8_8_ = auVar122._4_8_;
                        auVar113._0_8_ = auVar118._0_8_;
                        auVar122 = auVar113._4_12_;
                        if (auVar118._0_8_ < (double)puVar128[3]) {
                          if (*(char *)((int)puVar37 + 0xb) < '\0') {
                            unnamed_function_14769(*(undefined4 *)puVar37);
                            *(undefined4 *)(puVar37 + 1) = 0;
                            *puVar37 = 0;
                          }
                          *(undefined4 *)(puVar37 + 1) = *(undefined4 *)(puVar128 + 1);
                          *puVar37 = *puVar128;
                          *(undefined1 *)((int)puVar128 + 0xb) = 0;
                          *(undefined1 *)puVar128 = 0;
                          *(undefined1 (*) [16])(puVar37 + 2) = *(undefined1 (*) [16])(puVar128 + 2)
                          ;
                          puVar37 = puVar37 + 4;
                        }
                        puVar128 = puVar128 + 4;
                      } while (puVar128 != puVar42);
                      iVar127 = *(int *)(iVar143 + 0x25c);
                      puVar40 = *(undefined8 **)(iVar143 + 600);
                    }
                  }
                  else {
                    do {
                      auVar112._8_8_ = auVar122._4_8_;
                      auVar112._0_8_ = auVar118._0_8_;
                      auVar122 = auVar112._4_12_;
                      puVar37 = (undefined8 *)((int)puVar40 + iVar43);
                      if ((double)((undefined8 *)((int)puVar40 + iVar43))[3] <= auVar118._0_8_)
                      goto code_r0x80b37c9f;
                      iVar43 = iVar43 + 0x20;
                      puVar37 = puVar42;
                    } while (iVar127 * 0x20 != iVar43);
                  }
                  puVar40 = puVar40 + iVar127 * 4;
                  if (puVar40 != puVar37) {
                    piVar41 = (int *)(iVar143 + 600);
                    iVar127 = *(int *)(iVar143 + 0x25c);
                    iVar43 = *piVar41;
                    if (iVar127 * 0x20 != (int)puVar40 - iVar43) {
                      iVar30 = 0;
                      do {
                        puVar42 = (undefined8 *)((int)puVar37 + iVar30);
                        if (*(char *)((int)puVar42 + 0xb) < '\0') {
                          unnamed_function_14769(*(undefined4 *)puVar42);
                          *(undefined4 *)(puVar42 + 1) = 0;
                          *puVar42 = 0;
                        }
                        puVar128 = (undefined8 *)((int)puVar40 + iVar30);
                        *(undefined4 *)(puVar42 + 1) = *(undefined4 *)(puVar128 + 1);
                        *puVar42 = *puVar128;
                        *(undefined1 *)((int)puVar128 + 0xb) = 0;
                        *(undefined1 *)puVar128 = 0;
                        *(undefined1 (*) [16])(puVar42 + 2) = *(undefined1 (*) [16])(puVar128 + 2);
                        iVar30 = iVar30 + 0x20;
                      } while (puVar128 + 4 != (undefined8 *)(iVar127 * 0x20 + iVar43));
                      puVar37 = (undefined8 *)((int)puVar37 + iVar30);
                      iVar127 = *(int *)(iVar143 + 0x25c);
                      iVar43 = *piVar41;
                    }
                    if (puVar37 != (undefined8 *)(iVar43 + iVar127 * 0x20)) {
                      puVar40 = (undefined8 *)(iVar127 * 0x20 + iVar43);
                      do {
                        puVar42 = puVar40 + -4;
                        if (*(char *)((int)puVar40 + -0x15) < '\0') {
                          unnamed_function_14769(*(undefined4 *)puVar42);
                        }
                        puVar40 = puVar42;
                      } while (puVar37 != puVar42);
                      iVar43 = *piVar41;
                    }
                    *(int *)(iVar143 + 0x25c) = (int)puVar37 - iVar43 >> 5;
                  }
                  auVar97._0_8_ = dStack_290;
                  iVar43 = *(int *)(iVar143 + 0x268);
                  if (iVar43 != 0) {
                    auVar114._8_8_ = auVar122._4_8_;
                    auVar114._0_8_ = dStack_290;
                    auVar122 = auVar114._4_12_;
                    pauVar44 = *(undefined1 (**) [16])(iVar143 + 0x264);
                    pauVar23 = pauVar44;
                    do {
                      auVar115._8_8_ = auVar122._4_8_;
                      auVar115._0_8_ = *(double *)pauVar23[1];
                      auVar122 = auVar115._4_12_;
                      if (auVar115._0_8_ <= auVar97._0_8_) {
                        unnamed_function_10544(iVar39,*(undefined4 *)*pauVar23);
                        iVar43 = *(int *)(iVar143 + 0x268) * 0x40;
                        iVar127 = *(int *)(iVar143 + 0x264);
                        pauVar44 = pauVar23;
                        if (iVar43 != (int)pauVar23 + (0x40 - iVar127)) {
                          pauVar18 = pauVar23;
                          do {
                            pauVar44 = pauVar18 + 4;
                            *(undefined8 *)pauVar18[1] = *(undefined8 *)pauVar18[5];
                            *pauVar18 = *pauVar44;
                            iVar30 = *(int *)(pauVar18[1] + 8);
                            if (iVar30 != 0) {
                              *(undefined4 *)(pauVar18[1] + 0xc) = 0;
                              unnamed_function_14769(iVar30);
                              *(undefined4 *)pauVar18[2] = 0;
                              *(undefined8 *)(pauVar18[1] + 8) = 0;
                            }
                            *(undefined8 *)(pauVar18[1] + 8) = *(undefined8 *)(pauVar18[5] + 8);
                            *(undefined4 *)pauVar18[2] = *(undefined4 *)pauVar18[6];
                            *(undefined8 *)(pauVar18[5] + 8) = 0;
                            *(undefined4 *)pauVar18[6] = 0;
                            iVar30 = *(int *)(pauVar18[2] + 4);
                            if (iVar30 != 0) {
                              *(undefined4 *)(pauVar18[2] + 8) = 0;
                              unnamed_function_14769(iVar30);
                              *(undefined4 *)(pauVar18[2] + 0xc) = 0;
                              *(undefined8 *)(pauVar18[2] + 4) = 0;
                            }
                            *(undefined8 *)(pauVar18[2] + 4) = *(undefined8 *)(pauVar18[6] + 4);
                            *(undefined4 *)(pauVar18[2] + 0xc) = *(undefined4 *)(pauVar18[6] + 0xc);
                            *(undefined8 *)(pauVar18[6] + 4) = 0;
                            *(undefined4 *)(pauVar18[6] + 0xc) = 0;
                            iVar30 = *(int *)pauVar18[3];
                            if (iVar30 != 0) {
                              *(undefined4 *)(pauVar18[3] + 4) = 0;
                              unnamed_function_14769(iVar30);
                              *(undefined4 *)(pauVar18[3] + 8) = 0;
                              *(undefined8 *)pauVar18[3] = 0;
                            }
                            *(undefined4 *)(pauVar18[3] + 8) = *(undefined4 *)(pauVar18[7] + 8);
                            *(undefined8 *)pauVar18[3] = *(undefined8 *)pauVar18[7];
                            *(undefined4 *)(pauVar18[7] + 8) = 0;
                            *(undefined8 *)pauVar18[7] = 0;
                            pauVar45 = pauVar18 + 8;
                            pauVar18 = pauVar44;
                          } while (pauVar45 != (undefined1 (*) [16])(iVar43 + iVar127));
                        }
                        unnamed_function_11064((int *)(iVar143 + 0x264),pauVar44);
                        iVar43 = *(int *)(iVar143 + 0x268);
                        pauVar44 = *(undefined1 (**) [16])(iVar143 + 0x264);
                      }
                      else {
                        pauVar23 = pauVar23 + 4;
                      }
                    } while (pauVar23 != pauVar44 + iVar43 * 4);
                  }
                  uStack_29c = 0;
                  uStack_294 = 0;
                  puStack_2a0 = &uStack_29c;
                  iVar43 = *(int *)(iVar143 + 0x244);
                  if (-1 < *(char *)(iVar143 + 0x24b)) {
                    iVar43 = (int)*(char *)(iVar143 + 0x24b);
                  }
                  uStack_2a4 = uVar29;
                  if (iVar43 != 0) {
                    unnamed_function_11080(&uStack_2a4,iVar143 + 0x240,*(double *)(iVar143 + 0x250))
                    ;
                  }
                  if (*(int *)(iVar143 + 0x25c) != 0) {
                    iVar43 = *(int *)(iVar143 + 0x25c) << 5;
                    iVar127 = *(int *)(iVar143 + 600);
                    do {
                      unnamed_function_11080(&uStack_2a4,iVar127,*(double *)(iVar127 + 0x10));
                      iVar127 = iVar127 + 0x20;
                      iVar43 = iVar43 + -0x20;
                    } while (iVar43 != 0);
                  }
                  iVar43 = (int)(undefined4 *)uStack_29c;
                  uVar49 = uStack_29c._4_4_;
                  iVar127 = (int)(undefined4 *)uStack_29c + uStack_29c._4_4_ * 0x20;
                  uVar50 = uStack_29c._4_4_;
                  if (0 < (int)uStack_29c._4_4_) {
                    do {
                      iVar30 = export::_ZnwmRKSt9nothrow_t(uVar50 << 5,0x1d7f6e);
                      if (iVar30 != 0) {
                        unnamed_function_11081(iVar43,iVar127,uVar49,iVar30,uVar50);
                        unnamed_function_14769(iVar30);
                        goto code_r0x80b38118;
                      }
                      uVar50 = uVar50 >> 1;
                    } while (uVar50 != 0);
                  }
                  unnamed_function_11081(iVar43,iVar127,uVar49,0,0);
code_r0x80b38118:
                  auStack_2d0[0] = 0;
                  auStack_2c8 = ZEXT816(0);
                  _auStack_2b8 = ZEXT816(0);
                  puVar129 = (undefined4 *)0x0;
                  puVar46 = (undefined4 *)0x0;
                  if (uStack_29c._4_4_ != 0) {
                    iVar43 = uStack_29c._4_4_ << 5;
                    puVar19 = (undefined4 *)uStack_29c;
                    puVar25 = puVar129;
                    puVar26 = puVar46;
                    do {
                      uStack_2d4 = 8;
                      uStack_2d8 = 0x12f9e2;
                      uVar31 = *puVar19;
                      uStack_520 = 0x80012f9e2;
                      pcVar35 = (char *)unnamed_function_7014(uVar31,&uStack_520);
                      if (*pcVar35 == '\x04') {
                        uStack_2dc = 8;
                        uStack_2e0 = 0x12f9e2;
                        uStack_528 = 0x80012f9e2;
                        uVar32 = unnamed_function_7014(uVar31,&uStack_528);
                        unnamed_function_11078(&uStack_400,uVar32,0);
                        if (*(int *)(iVar39 + 0x1e8) != 0) {
                          *(undefined4 *)(iVar39 + 0x1ec) = 0;
                          unnamed_function_14769(*(int *)(iVar39 + 0x1e8));
                        }
                        *(uint *)(iVar39 + 0x1e8) = uStack_400;
                        *(ulonglong *)(iVar39 + 0x1ec) = CONCAT44(uStack_3f8,uStack_3fc);
                      }
                      uStack_2e8 = 0x12f9bc;
                      uStack_2e4 = 4;
                      uStack_530 = 0x40012f9bc;
                      pcVar35 = (char *)unnamed_function_7014(uVar31,&uStack_530);
                      if (*pcVar35 == '\x04') {
                        uStack_2ec = 4;
                        uStack_2f0 = 0x12f9bc;
                        uStack_538 = 0x40012f9bc;
                        uVar32 = unnamed_function_7014(uVar31,&uStack_538);
                        unnamed_function_11078(&uStack_400,uVar32,1);
                        if (*(int *)(iVar39 + 0x16c) != 0) {
                          *(undefined4 *)(iVar39 + 0x170) = 0;
                          unnamed_function_14769(*(int *)(iVar39 + 0x16c));
                        }
                        *(uint *)(iVar39 + 0x16c) = uStack_400;
                        *(ulonglong *)(iVar39 + 0x170) = CONCAT44(uStack_3f8,uStack_3fc);
                      }
                      uStack_2f4 = 4;
                      uStack_2f8 = 0x138c4c;
                      uStack_540 = 0x400138c4c;
                      iVar127 = unnamed_function_7015(uVar31,&uStack_540);
                      if (iVar127 != 0) {
                        uStack_2fc = 4;
                        uStack_300 = 0x138c4c;
                        uStack_548 = 0x400138c4c;
                        uVar32 = unnamed_function_7014(uVar31,&uStack_548);
                        uVar32 = unnamed_function_7010(uVar32);
                        *(char *)(iVar39 + 0x100) = (char)uVar32;
                      }
                      uStack_304 = 6;
                      uStack_308 = 0x13a330;
                      uStack_550 = 0x60013a330;
                      pcVar35 = (char *)unnamed_function_7014(uVar31,&uStack_550);
                      if (*pcVar35 == '\x04') {
                        uStack_30c = 6;
                        uStack_310 = 0x13a330;
                        uStack_558 = 0x60013a330;
                        uVar32 = unnamed_function_7014(uVar31,&uStack_558);
                        unnamed_function_241(auStack_2d0,uVar32);
                      }
                      uStack_314 = 5;
                      uStack_318 = 0x134eda;
                      uStack_560 = 0x500134eda;
                      pcVar35 = (char *)unnamed_function_7014(uVar31,&uStack_560);
                      puVar46 = puVar26;
                      if (*pcVar35 == '\x04') {
                        uStack_31c = 5;
                        uStack_320 = 0x134eda;
                        uStack_568 = 0x500134eda;
                        uVar32 = unnamed_function_7014(uVar31,&uStack_568);
                        iVar127 = unnamed_function_7011(uVar32);
                        puVar46 = puVar19;
                        if (iVar127 == 0) {
                          puVar46 = puVar26;
                        }
                      }
                      uStack_324 = 6;
                      uStack_328 = 0x1348bd;
                      uStack_570 = 0x6001348bd;
                      pcVar35 = (char *)unnamed_function_7014(uVar31,&uStack_570);
                      puVar129 = puVar25;
                      if (*pcVar35 == '\x04') {
                        uStack_32c = 6;
                        uStack_330 = 0x1348bd;
                        uStack_578 = 0x6001348bd;
                        uVar31 = unnamed_function_7014(uVar31,&uStack_578);
                        iVar127 = unnamed_function_7011(uVar31);
                        puVar129 = puVar19;
                        if (iVar127 == 0) {
                          puVar129 = puVar25;
                        }
                      }
                      puVar19 = puVar19 + 8;
                      iVar43 = iVar43 + -0x20;
                      puVar25 = puVar129;
                      puVar26 = puVar46;
                    } while (iVar43 != 0);
                  }
                  auStack_3c8 = ZEXT816(0x3ff0000000000000) << 0x40;
                  auStack_3d8._8_8_ = 0x3fe0000000000000;
                  auStack_3d8._0_8_ = 0x3fe0000000000000;
                  auStack_3e8._8_8_ = 0x3ff0000000000000;
                  auStack_3e8._0_8_ = 0x3ff0000000000000;
                  uStack_400 = uStack_400 & 0xffffff00;
                  uStack_3f8 = 0;
                  auStack_3f4 = SUB1612(ZEXT816(0),4);
                  uStack_39c = 0;
                  uStack_3a0 = 0;
                  uStack_3a8 = 0;
                  uStack_3b0 = 0;
                  uStack_3b8 = 0x3ff0000000000000;
                  auStack_394 = ZEXT816(0);
                  uStack_384 = 0;
                  uStack_35c = 0;
                  uStack_380 = 0x4066800000000000;
                  auStack_354 = ZEXT816(0);
                  uStack_344 = 0;
                  uStack_368 = 0;
                  uStack_360 = 0;
                  auStack_378 = ZEXT816(0);
                  uStack_338 = 0;
                  uStack_340 = 0x4066800000000000;
                  unnamed_function_11074(iVar39,&uStack_400);
                  if (puVar46 != (undefined4 *)0x0) {
                    uStack_404 = 5;
                    uStack_408 = 0x134eda;
                    uStack_580 = 0x500134eda;
                    uVar31 = unnamed_function_7014(*puVar46,&uStack_580);
                    iVar43 = unnamed_function_7011(uVar31);
                    if (iVar43 != 0) {
                      uStack_40c = 5;
                      uStack_410 = 0x134eda;
                      uVar49 = 0;
                      do {
                        uStack_588 = CONCAT44(uStack_40c,uStack_410);
                        uVar31 = unnamed_function_7014(*puVar46,&uStack_588);
                        uVar31 = unnamed_function_7012(uVar31,uVar49);
                        unnamed_function_11082
                                  (iVar39,&uStack_400,uVar29,uVar31,*(double *)(puVar46 + 2),
                                   dStack_290,auStack_2d0,0.0,0.0);
                        uStack_590 = CONCAT44(uStack_404,uStack_408);
                        uVar31 = unnamed_function_7014(*puVar46,&uStack_590);
                        uVar50 = unnamed_function_7011(uVar31);
                        uVar49 = uVar49 + 1;
                      } while (uVar49 < uVar50);
                    }
                  }
                  if (puVar129 == (undefined4 *)0x0) {
                    if (*(int *)(iVar143 + 0x274) != 0) {
                      iVar43 = *(int *)(iVar143 + 0x274) << 2;
                      puVar129 = *(undefined4 **)(iVar143 + 0x270);
                      do {
                        unnamed_function_10544(iVar39,*puVar129);
                        puVar129 = puVar129 + 1;
                        iVar43 = iVar43 + -4;
                      } while (iVar43 != 0);
                      *(undefined4 *)(iVar143 + 0x274) = 0;
                      if (*(char *)(iVar143 + 0x287) < '\0') {
                        **(undefined1 **)(iVar143 + 0x27c) = 0;
                        *(undefined4 *)(iVar143 + 0x280) = 0;
                      }
                      else {
                        *(undefined1 *)(iVar143 + 0x287) = 0;
                        *(undefined1 *)(iVar143 + 0x27c) = 0;
                      }
                    }
                  }
                  else {
                    puVar37 = (undefined8 *)(iVar143 + 0x27c);
                    puVar40 = (undefined8 *)(puVar129 + 5);
                    iVar127 = (int)*(char *)(iVar143 + 0x287);
                    iVar43 = *(int *)(iVar143 + 0x280);
                    if (-1 < iVar127) {
                      iVar43 = iVar127;
                    }
                    iVar142 = (int)*(char *)((int)puVar129 + 0x1f);
                    iVar30 = puVar129[6];
                    if (-1 < iVar142) {
                      iVar30 = iVar142;
                    }
                    if (iVar43 == iVar30) {
                      puVar42 = *(undefined8 **)puVar37;
                      if (-1 < iVar127) {
                        puVar42 = puVar37;
                      }
                      puVar128 = *(undefined8 **)puVar40;
                      if (-1 < iVar142) {
                        puVar128 = puVar40;
                      }
                      iVar43 = unnamed_function_14743(puVar42,puVar128,iVar43);
                      if (iVar43 != 0) goto code_r0x80b386d1;
                    }
                    else {
code_r0x80b386d1:
                      if (*(int *)(iVar143 + 0x274) != 0) {
                        iVar43 = *(int *)(iVar143 + 0x274) << 2;
                        puVar46 = *(undefined4 **)(iVar143 + 0x270);
                        do {
                          unnamed_function_10544(iVar39,*puVar46);
                          puVar46 = puVar46 + 1;
                          iVar43 = iVar43 + -4;
                        } while (iVar43 != 0);
                      }
                      *(undefined4 *)(iVar143 + 0x274) = 0;
                      if (puVar40 != puVar37) {
                        iVar43 = (int)*(char *)((int)puVar129 + 0x1f);
                        if (*(char *)(iVar143 + 0x287) < '\0') {
                          puVar42 = (undefined8 *)puVar129[5];
                          if (-1 < iVar43) {
                            puVar42 = puVar40;
                          }
                          iVar127 = puVar129[6];
                          if (-1 < iVar43) {
                            iVar127 = iVar43;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (puVar37,puVar42,iVar127);
                        }
                        else if (iVar43 < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (puVar37,puVar129[5],puVar129[6]);
                        }
                        else {
                          *(undefined4 *)(iVar143 + 0x284) = puVar129[7];
                          *puVar37 = *puVar40;
                        }
                      }
                      puStack_4e4 = (undefined4 *)0x7;
                      ppuStack_4e8 = (undefined8 **)0x1357f0;
                      uStack_598 = 0x7001357f0;
                      uVar31 = unnamed_function_7014(uVar29,&uStack_598);
                      iVar43 = (int)*(char *)((int)puVar129 + 0x1f);
                      iStack_278 = puVar129[6];
                      if (-1 < iVar43) {
                        iStack_278 = iVar43;
                      }
                      puStack_27c = (undefined8 *)puVar129[5];
                      if (-1 < iVar43) {
                        puStack_27c = puVar40;
                      }
                      uStack_5a0 = CONCAT44(iStack_278,puStack_27c);
                      uVar31 = unnamed_function_7014(uVar31,&uStack_5a0);
                      uStack_280 = 6;
                      uStack_284 = 0x1348bd;
                      uStack_5a8 = 0x6001348bd;
                      uVar32 = unnamed_function_7014(uVar31,&uStack_5a8);
                      iVar43 = unnamed_function_7011(uVar32);
                      if (iVar43 != 0) {
                        iStack_278 = 6;
                        puStack_27c = (undefined8 *)0x1348bd;
                        uVar49 = 0;
                        do {
                          uStack_5b0 = CONCAT44(iStack_278,puStack_27c);
                          uVar32 = unnamed_function_7014(uVar31,&uStack_5b0);
                          uVar32 = unnamed_function_7012(uVar32,uVar49);
                          auVar97._0_8_ = *(double *)(iVar39 + 0x450);
                          if (auVar97._0_8_ <= 0.0) {
                            auVar97._0_8_ = *(double *)(iVar39 + 0x28);
                          }
                          auVar118._0_8_ = *(double *)(iVar39 + 0x458);
                          if (auVar118._0_8_ <= 0.0) {
                            auVar118._0_8_ = *(double *)(iVar39 + 0x30);
                          }
                          uVar32 = unnamed_function_11075(uVar32,auVar97._0_8_,auVar118._0_8_);
                          uStack_288 = unnamed_function_10542(iVar39,uVar32);
                          puStack_274 = (undefined8 *)
                                        (*(int *)(iVar143 + 0x270) + *(int *)(iVar143 + 0x274) * 4);
                          puStack_4e4 = &uStack_288;
                          ppuStack_4e8 = &puStack_274;
                          iStack_4e0 = iVar143 + 0x270;
                          if (*(int *)(iVar143 + 0x278) == *(int *)(iVar143 + 0x274)) {
                            unnamed_function_350(&ppuStack_4e8);
                            puVar37 = puStack_274;
                          }
                          else {
                            *(undefined4 *)puStack_274 = uStack_288;
                            puVar37 = (undefined8 *)((int)puStack_274 + 4);
                          }
                          *(int *)(iVar143 + 0x274) = (int)puVar37 - *(int *)(iVar143 + 0x270) >> 2;
                          uStack_280 = 6;
                          uStack_284 = 0x1348bd;
                          uStack_5b8 = 0x6001348bd;
                          uVar32 = unnamed_function_7014(uVar31,&uStack_5b8);
                          uVar50 = unnamed_function_7011(uVar32);
                          uVar49 = uVar49 + 1;
                        } while (uVar49 < uVar50);
                      }
                    }
                    uStack_414 = 6;
                    uStack_418 = 0x1348bd;
                    uStack_5c0 = 0x6001348bd;
                    uVar31 = unnamed_function_7014(*puVar129,&uStack_5c0);
                    auVar116._8_8_ = auVar122._4_8_;
                    auVar116._0_8_ = *(double *)(iVar39 + 0x450);
                    auVar117._4_12_ = auVar116._4_12_;
                    auVar117._0_4_ = CONCAT31(0,auVar116._0_8_ <= 0.0);
                    auVar118._0_8_ = auVar116._0_8_;
                    if (auVar117._0_4_ != 0) {
                      auVar118._0_8_ = *(double *)(iVar39 + 0x28);
                      auVar118._8_8_ = auVar116._8_8_;
                      auVar117 = auVar118;
                    }
                    auVar119._8_8_ = auVar117._8_8_;
                    auVar119._0_8_ = *(double *)(iVar39 + 0x458);
                    auVar122 = auVar119._4_12_;
                    auVar120._0_8_ = auVar119._0_8_;
                    if (auVar119._0_8_ <= 0.0) {
                      auVar120._0_8_ = *(double *)(iVar39 + 0x30);
                      auVar120._8_8_ = auVar119._8_8_;
                      auVar122 = auVar120._4_12_;
                    }
                    if (*(int *)(iVar143 + 0x274) != 0) {
                      uVar49 = 0;
                      do {
                        uVar50 = unnamed_function_7011(uVar31);
                        if (uVar50 <= uVar49) break;
                        iVar43 = *(int *)(*(int *)(iVar143 + 0x270) + uVar49 * 4);
                        uVar32 = unnamed_function_7012(uVar31,uVar49);
                        unnamed_function_11077(&ppuStack_4e8,uVar32,auVar118._0_8_,auVar120._0_8_);
                        auVar8._4_4_ = uStack_4d4;
                        auVar8._0_4_ = uStack_4d8;
                        auVar8._8_8_ = uStack_4d0;
                        *(undefined1 (*) [16])(iVar43 + 0x28) = auVar8;
                        auVar7._4_4_ = puStack_4e4;
                        auVar7._0_4_ = ppuStack_4e8;
                        auVar7._8_4_ = iStack_4e0;
                        auVar7._12_4_ = pdStack_4dc;
                        *(undefined1 (*) [16])(iVar43 + 0x18) = auVar7;
                        iStack_4e0 = 0;
                        pdStack_4dc = (double *)0x0;
                        uStack_4d8 = 0;
                        uStack_4d4 = 0;
                        uStack_474 = 0;
                        uStack_46c = 0;
                        uStack_444 = 0;
                        uStack_43c = 0;
                        uStack_438 = 0;
                        iStack_434 = 0;
                        uStack_430 = 0;
                        uStack_42c = 0;
                        uStack_460 = 0;
                        auStack_458 = ZEXT816(0);
                        uStack_448 = uStack_448 & 0xffffff00;
                        auStack_4b0 = ZEXT816(0x3ff0000000000000) << 0x40;
                        auStack_4c0._8_8_ = 0x3fe0000000000000;
                        auStack_4c0._0_8_ = 0x3fe0000000000000;
                        uStack_4d0 = 0x3ff0000000000000;
                        uStack_4c8 = 0x3ff0000000000000;
                        ppuStack_4e8 = (undefined8 **)((uint)ppuStack_4e8 & 0xffffff00);
                        uStack_490 = 0;
                        uStack_498 = 0;
                        uStack_4a0 = 0x3ff0000000000000;
                        uStack_468 = 0x4066800000000000;
                        uStack_420 = 0;
                        uStack_428 = 0x4066800000000000;
                        uStack_478 = *(undefined4 *)(iVar43 + 0x1b0);
                        auStack_488 = *(undefined1 (*) [16])(iVar43 + 0x1a0);
                        if ((undefined1 *)(iVar43 + 0x1a0) != auStack_488) {
                          unnamed_function_641
                                    (&uStack_474,*(int *)(iVar43 + 0x1b4),
                                     *(int *)(iVar43 + 0x1b4) + *(int *)(iVar43 + 0x1b8) * 0x18,
                                     *(int *)(iVar43 + 0x1b8));
                        }
                        auVar140 = *(undefined1 (*) [16])(iVar43 + 0x108);
                        uStack_448 = auVar140._0_4_;
                        uStack_444 = auVar140._4_8_;
                        uStack_43c = auVar140._12_4_;
                        uStack_438 = *(undefined4 *)(iVar43 + 0x118);
                        uStack_468 = *(undefined8 *)(iVar43 + 0x1c0);
                        if ((uint *)(iVar43 + 0x108) != &uStack_448) {
                          unnamed_function_641
                                    (&iStack_434,*(int *)(iVar43 + 0x11c),
                                     *(int *)(iVar43 + 0x11c) + *(int *)(iVar43 + 0x120) * 0x18,
                                     *(int *)(iVar43 + 0x120));
                        }
                        uStack_428 = *(undefined8 *)(iVar43 + 0x128);
                        if ((undefined1 *)(iVar43 + 0x16c) != auStack_458 + 4) {
                          unnamed_function_7184
                                    (auStack_458 + 4,*(int *)(iVar43 + 0x16c),
                                     *(int *)(iVar43 + 0x16c) + *(int *)(iVar43 + 0x170) * 0x38,
                                     *(int *)(iVar43 + 0x170));
                        }
                        *(undefined1 (*) [16])(iVar43 + 0xc0) = ZEXT816(0);
                        *(undefined8 *)(iVar43 + 0x98) = 0x3ff0000000000000;
                        uVar32 = unnamed_function_7012(uVar31,uVar49);
                        uStack_4ec = 5;
                        uStack_4f0 = 0x134eda;
                        uStack_5c8 = 0x500134eda;
                        uVar32 = unnamed_function_7014(uVar32,&uStack_5c8);
                        iVar127 = unnamed_function_7011(uVar32);
                        if (iVar127 != 0) {
                          uVar50 = 0;
                          do {
                            uVar32 = unnamed_function_7012(uVar31,uVar49);
                            uStack_4f4 = 5;
                            uStack_4f8 = 0x134eda;
                            uStack_5d0 = 0x500134eda;
                            uVar32 = unnamed_function_7014(uVar32,&uStack_5d0);
                            uVar32 = unnamed_function_7012(uVar32,uVar50);
                            auVar97._0_8_ = dStack_290;
                            auVar121._8_8_ = auVar122._4_8_;
                            auVar67._8_8_ = *(double *)(puVar129 + 2);
                            auVar121._0_8_ = dStack_290;
                            auVar122 = auVar121._4_12_;
                            uVar33 = unnamed_function_7012(uVar31,uVar49);
                            uStack_4fc = 6;
                            uStack_500 = 0x13a330;
                            uStack_5d8 = 0x60013a330;
                            uVar33 = unnamed_function_7014(uVar33,&uStack_5d8);
                            unnamed_function_11082
                                      (iVar43,&ppuStack_4e8,uVar29,uVar32,auVar67._8_8_,
                                       auVar97._0_8_,uVar33,0.0,0.0);
                            uVar32 = unnamed_function_7012(uVar31,uVar49);
                            uStack_4ec = 5;
                            uStack_4f0 = 0x134eda;
                            uStack_5e0 = 0x500134eda;
                            uVar32 = unnamed_function_7014(uVar32,&uStack_5e0);
                            uVar34 = unnamed_function_7011(uVar32);
                            uVar50 = uVar50 + 1;
                          } while (uVar50 < uVar34);
                        }
                        if (iStack_434 != 0) {
                          uStack_430 = 0;
                          unnamed_function_14769(iStack_434);
                        }
                        uVar32 = auStack_458._4_4_;
                        if (auStack_458._4_4_ != 0) {
                          auStack_458._8_4_ = 0;
                          unnamed_function_14769(uVar32);
                        }
                        iVar43 = (int)uStack_460;
                        if ((int)uStack_460 != 0) {
                          uStack_460 = uStack_460 & 0xffffffff;
                          unnamed_function_14769(iVar43);
                        }
                        iVar43 = (int)uStack_474;
                        if ((int)uStack_474 != 0) {
                          uStack_474 = uStack_474 & 0xffffffff;
                          unnamed_function_14769(iVar43);
                        }
                        iVar43 = (int)uStack_498;
                        if ((int)uStack_498 != 0) {
                          uStack_498 = uStack_498 & 0xffffffff;
                          unnamed_function_14769(iVar43);
                        }
                        uVar49 = uVar49 + 1;
                      } while (uVar49 < *(uint *)(iVar143 + 0x274));
                    }
                  }
                  uStack_504 = 5;
                  uStack_508 = 0x1341df;
                  uStack_5e8 = 0x5001341df;
                  auVar97._0_8_ = (double)CONCAT44(uVar28,uVar29);
                  iVar43 = unnamed_function_7014(uVar29,&uStack_5e8);
                  if (*(int *)(iVar143 + 0x268) != 0) {
                    puVar129 = *(undefined4 **)(iVar143 + 0x264);
                    puVar46 = puVar129 + *(int *)(iVar143 + 0x268) * 0x10;
                    uStack_50c = 10;
                    uStack_510 = 0x142ab1;
                    do {
                      puStack_27c = (undefined8 *)0x0;
                      uStack_5f0 = CONCAT44(uStack_50c,uStack_510);
                      pdStack_4dc = &dStack_290;
                      ppuStack_4e8 = &puStack_27c;
                      uVar28 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                      puStack_4e4 = puVar129;
                      iStack_4e0 = iVar43;
                      uStack_4d8 = uVar29;
                      pcVar35 = (char *)unnamed_function_7014(iVar43,&uStack_5f0);
                      if (*pcVar35 == '\x05') {
                        unnamed_function_11083(&ppuStack_4e8,0x142ab1,0.0,0.0,0.0);
                      }
                      uStack_514 = 10;
                      uStack_518 = 0x13fbe7;
                      uStack_5f8 = 0xa0013fbe7;
                      auVar97._0_8_ = (double)CONCAT44(uVar28,iVar43);
                      pcVar35 = (char *)unnamed_function_7014(iVar43,&uStack_5f8);
                      if (*pcVar35 == '\x05') {
                        auVar97._0_8_ =
                             (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),&ppuStack_4e8)
                        ;
                        unnamed_function_11083(&ppuStack_4e8,0x13fbe7,0.0,0.0,0.0);
                      }
                      if (puVar129[7] != 0) {
                        iVar127 = 0;
                        uVar49 = 0;
                        do {
                          auVar97._0_8_ =
                               (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                &ppuStack_4e8);
                          unnamed_function_11083
                                    (&ppuStack_4e8,0x13c75f,*(double *)(puVar129[0xc] + iVar127),
                                     *(double *)(puVar129[6] + iVar127),
                                     *(double *)(puVar129[9] + iVar127));
                          iVar127 = iVar127 + 8;
                          uVar49 = uVar49 + 1;
                        } while (uVar49 < (uint)puVar129[7]);
                      }
                      puVar129 = puVar129 + 0x10;
                    } while (puVar129 != puVar46);
                  }
                  uRam001f2fd8 = 0;
                  iVar43 = *(int *)(iVar143 + 0x244);
                  if (-1 < *(char *)(iVar143 + 0x24b)) {
                    iVar43 = (int)*(char *)(iVar143 + 0x24b);
                  }
                  if (iVar43 == 0) {
                    if (*(int *)(iVar143 + 0x25c) == 0) {
                      if (*(int *)(iVar143 + 0x268) == 0) {
                        auVar97._0_8_ =
                             (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar39);
                        unnamed_function_11079(iVar39,param2);
                        if (*(int *)(iVar143 + 0x274) != 0) {
                          iVar43 = *(int *)(iVar143 + 0x274) << 2;
                          puVar129 = *(undefined4 **)(iVar143 + 0x270);
                          do {
                            auVar97._0_8_ =
                                 (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar39);
                            unnamed_function_10544(iVar39,*puVar129);
                            puVar129 = puVar129 + 1;
                            iVar43 = iVar43 + -4;
                          } while (iVar43 != 0);
                          *(undefined4 *)(iVar143 + 0x274) = 0;
                          if (*(char *)(iVar143 + 0x287) < '\0') {
                            **(undefined1 **)(iVar143 + 0x27c) = 0;
                            *(undefined4 *)(iVar143 + 0x280) = 0;
                          }
                          else {
                            *(undefined1 *)(iVar143 + 0x287) = 0;
                            *(undefined1 *)(iVar143 + 0x27c) = 0;
                          }
                        }
                        *param2 = 0;
                        uVar123 = 0;
                      }
                      else {
                        uVar123 = 1;
                      }
                    }
                    else {
                      uVar123 = 1;
                    }
                  }
                  else {
                    uVar123 = 1;
                  }
                  *(undefined1 *)(iVar143 + 0x358) = uVar123;
                  *(undefined1 (*) [16])(iVar143 + 0x360) = *(undefined1 (*) [16])(iVar39 + 0xc0);
                  uVar29 = auStack_354._8_4_;
                  if (auStack_354._8_4_ != 0) {
                    auStack_354._12_4_ = 0;
                    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uVar29)
                    ;
                    unnamed_function_14769(uVar29);
                  }
                  if (auStack_378._12_4_ != 0) {
                    uStack_368 = uStack_368 & 0xffffffff00000000;
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),auStack_378._12_4_
                                         );
                    unnamed_function_14769(auStack_378._12_4_);
                  }
                  if (auStack_378._0_4_ != 0) {
                    auStack_378._4_4_ = 0;
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),auStack_378._0_4_)
                    ;
                    unnamed_function_14769(auStack_378._0_4_);
                  }
                  uVar29 = auStack_394._8_4_;
                  if (auStack_394._8_4_ != 0) {
                    auStack_394._12_4_ = 0;
                    auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uVar29)
                    ;
                    unnamed_function_14769(uVar29);
                  }
                  iVar143 = (int)uStack_3b0;
                  if ((int)uStack_3b0 != 0) {
                    uStack_3b0 = uStack_3b0 & 0xffffffff;
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar143);
                    unnamed_function_14769(iVar143);
                  }
                  piVar41 = piStack_2ac;
                  if ((piStack_2ac != (int *)0x0) &&
                     (iVar143 = piStack_2ac[1], piStack_2ac[1] = iVar143 + -1, iVar143 == 0)) {
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piStack_2ac);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(auVar97._0_8_);
                    iVar143 = piVar41[2];
                    if ((iVar143 == 0) || (piVar41[2] = iVar143 + -1, iVar143 == 0)) {
                      auVar97._0_8_ =
                           (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),piVar41);
                      (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(auVar97._0_8_);
                    }
                  }
                  uVar29 = auStack_2b8._4_4_;
                  if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
                     (iVar143 = *(int *)(auStack_2b8._4_4_ + 4),
                     *(int *)(auStack_2b8._4_4_ + 4) = iVar143 + -1, iVar143 == 0)) {
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),auStack_2b8._4_4_)
                    ;
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))
                              (auVar97._0_8_);
                    iVar143 = *(int *)(uVar29 + 8);
                    if ((iVar143 == 0) || (*(int *)(uVar29 + 8) = iVar143 + -1, iVar143 == 0)) {
                      auVar97._0_8_ =
                           (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uVar29);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(auVar97._0_8_);
                    }
                  }
                  uVar29 = auStack_2c8._12_4_;
                  if (((int *)auStack_2c8._12_4_ != (int *)0x0) &&
                     (iVar143 = *(int *)(auStack_2c8._12_4_ + 4),
                     *(int *)(auStack_2c8._12_4_ + 4) = iVar143 + -1, iVar143 == 0)) {
                    auVar97._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),auStack_2c8._12_4_
                                         );
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c8._12_4_ + 8) * 4))
                              (auVar97._0_8_);
                    iVar143 = *(int *)(uVar29 + 8);
                    if ((iVar143 == 0) || (*(int *)(uVar29 + 8) = iVar143 + -1, iVar143 == 0)) {
                      auVar97._0_8_ =
                           (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uVar29);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(auVar97._0_8_);
                    }
                  }
                  uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                  iVar143 = (int)(undefined4 *)uStack_29c;
                  if ((undefined4 *)uStack_29c != (undefined4 *)0x0) {
                    iVar39 = (int)(undefined4 *)uStack_29c;
                    if (uStack_29c._4_4_ != 0) {
                      iVar39 = uStack_29c._4_4_ << 5;
                      do {
                        iVar43 = iVar143 + iVar39;
                        if (*(char *)(iVar43 + -1) < '\0') {
                          uVar29 = *(undefined4 *)(iVar43 + -0xc);
                          auVar97._0_8_ =
                               (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),uVar29);
                          unnamed_function_14769(uVar29);
                        }
                        uVar29 = (undefined4)((ulonglong)auVar97._0_8_ >> 0x20);
                        iVar39 = iVar39 + -0x20;
                      } while (iVar39 != 0);
                      iVar39 = (int)(undefined4 *)uStack_29c;
                    }
                    uStack_29c = CONCAT44(iVar143 - iVar39 >> 5,(undefined4 *)uStack_29c);
                    auVar97._0_8_ = (double)CONCAT44(uVar29,iVar39);
                    unnamed_function_14769(iVar39);
                  }
                }
              }
              piVar130 = piVar130 + 1;
              iVar27 = iVar27 + -4;
            } while (iVar27 != 0);
            if (piVar36[0x1a] != 0) {
              piVar130 = (int *)piVar36[0x19];
              piVar41 = piVar130 + piVar36[0x1a];
              piStack_4 = (int *)0x9;
              piStack_8 = (int *)0x13d306;
              do {
                iVar27 = *piVar130;
                uStack_268 = CONCAT44(piStack_4,piStack_8);
                auVar97._0_8_ = (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar27);
                pcVar35 = (char *)unnamed_function_7014(iVar27,&uStack_268);
                ppuStack_38 = (undefined8 **)((uint)ppuStack_38 & 0xffffff);
                ppuStack_40 = (undefined8 **)((uint)ppuStack_40 & 0xffffff00);
                pppuVar47 = *(undefined8 ****)(pcVar35 + 0x10);
                if (*pcVar35 != '\x03') {
                  pppuVar47 = &ppuStack_40;
                }
                if (*(char *)((int)pppuVar47 + 0xb) < '\0') {
                  auVar97._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),&uStack_70);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_70,*pppuVar47,pppuVar47[1]);
                  auVar118._0_8_ = uStack_70;
                  auVar67._8_8_ = uStack_68;
                }
                else {
                  uStack_68._0_4_ = pppuVar47[2];
                  auVar67._8_8_ = (double)CONCAT44(uStack_68._4_4_,pppuVar47[2]);
                  auVar118._0_8_ = *(double *)pppuVar47;
                }
                uStack_70._4_4_ = (uint)((ulonglong)auVar118._0_8_ >> 0x20);
                uStack_70._0_4_ = SUB84(auVar118._0_8_,0);
                uStack_68._3_1_ = (char)((ulonglong)auVar67._8_8_ >> 0x18);
                uVar50 = (uint)uStack_68._3_1_;
                uVar49 = uStack_70._4_4_;
                if (-1 < (int)uVar50) {
                  uVar49 = uVar50;
                }
                if ((uVar49 != 0) && (piVar48 = (int *)piVar36[0x1d], piVar48 != (int *)0x0)) {
                  uStack_68 = auVar67._8_8_;
                  puVar37 = (undefined8 *)uStack_70;
                  if (-1 < (int)uVar50) {
                    puVar37 = &uStack_70;
                  }
                  do {
                    while( true ) {
                      uVar50 = (uint)*(char *)((int)piVar48 + 0x1b);
                      param2_00 = (int *)piVar48[4];
                      if (-1 < (int)uVar50) {
                        param2_00 = piVar48 + 4;
                      }
                      uVar34 = piVar48[5];
                      if (-1 < (int)uVar50) {
                        uVar34 = uVar50;
                      }
                      uVar50 = uVar34;
                      if (uVar49 <= uVar34) {
                        uVar50 = uVar49;
                      }
                      auVar97._0_8_ =
                           (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),puVar37);
                      uStack_70 = auVar118._0_8_;
                      iVar143 = unnamed_function_14743(puVar37,param2_00,uVar50);
                      auVar118._0_8_ = uStack_70;
                      auVar67._8_8_ = uStack_68;
                      if (iVar143 != 0) break;
                      if (uVar34 == uVar49) {
                        if (((piVar48 != piVar36 + 0x1d) &&
                            (iVar143 = *(int *)(piVar48[7] + 0xb4), iVar143 != 0)) &&
                           (piVar48 = *(int **)(iVar143 + 800), piVar48 != (int *)0x0)) {
                          uVar49 = 1;
                          if ((*(byte *)(iVar143 + 0x2ac) & 1) == 0) {
                            uVar131 = CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),&ppuStack_40)
                            ;
                            (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x14) * 4))
                                      (uVar131,piVar48,iVar143);
                            puStack_c = (uint *)0x5;
                            iStack_10 = 0x1379e0;
                            uStack_270 = 0x5001379e0;
                            uVar29 = (undefined4)((ulonglong)uVar131 >> 0x20);
                            uVar28 = unnamed_function_7014(&ppuStack_40,&uStack_270);
                            auVar97._0_8_ = (double)CONCAT44(uVar29,uVar28);
                            uVar49 = unnamed_function_7010(uVar28);
                            auVar21 = auStack_1c;
                            if ((auStack_1c != (undefined1  [4])0x0) &&
                               (iVar143 = *(int *)((int)auStack_1c + 4),
                               *(int *)((int)auStack_1c + 4) = iVar143 + -1, iVar143 == 0)) {
                              auVar97._0_8_ =
                                   (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                    auStack_1c);
                              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c + 8) * 4))
                                        (auVar97._0_8_);
                              iVar143 = *(int *)((int)auVar21 + 8);
                              if ((iVar143 == 0) ||
                                 (*(int *)((int)auVar21 + 8) = iVar143 + -1, iVar143 == 0)) {
                                auVar97._0_8_ =
                                     (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                      auVar21);
                                (**(code **)((ulonglong)*(uint *)(*(int *)auVar21 + 0x10) * 4))
                                          (auVar97._0_8_);
                              }
                            }
                            piVar48 = piStack_24;
                            if ((piStack_24 != (int *)0x0) &&
                               (iVar143 = piStack_24[1], piStack_24[1] = iVar143 + -1, iVar143 == 0)
                               ) {
                              auVar97._0_8_ =
                                   (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                    piStack_24);
                              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
                                        (auVar97._0_8_);
                              iVar143 = piVar48[2];
                              if ((iVar143 == 0) || (piVar48[2] = iVar143 + -1, iVar143 == 0)) {
                                auVar97._0_8_ =
                                     (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                      piVar48);
                                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))
                                          (auVar97._0_8_);
                              }
                            }
                            piVar48 = piStack_2c;
                            if ((piStack_2c != (int *)0x0) &&
                               (iVar143 = piStack_2c[1], piStack_2c[1] = iVar143 + -1, iVar143 == 0)
                               ) {
                              auVar97._0_8_ =
                                   (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                    piStack_2c);
                              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))
                                        (auVar97._0_8_);
                              iVar143 = piVar48[2];
                              if ((iVar143 == 0) || (piVar48[2] = iVar143 + -1, iVar143 == 0)) {
                                auVar97._0_8_ =
                                     (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                                      piVar48);
                                (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))
                                          (auVar97._0_8_);
                              }
                            }
                          }
                          auVar118._0_8_ = uStack_70;
                          auVar67._8_8_ = uStack_68;
                          if (*(byte *)(iVar27 + 0xb0) != uVar49) {
                            *(char *)(iVar27 + 0xb0) = (char)uVar49;
                            auVar97._0_8_ =
                                 (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),iVar27);
                            unnamed_function_11051(iVar27);
                            auVar118._0_8_ = uStack_70;
                            auVar67._8_8_ = uStack_68;
                          }
                        }
                        goto code_r0x80b395ca;
                      }
                      if (uVar49 < uVar34) goto code_r0x80b39426;
code_r0x80b395bf:
                      piVar48 = (int *)piVar48[1];
                      if (piVar48 == (int *)0x0) goto code_r0x80b395ca;
                    }
                    if (-1 < iVar143) goto code_r0x80b395bf;
code_r0x80b39426:
                    piVar48 = (int *)*piVar48;
                  } while (piVar48 != (int *)0x0);
                }
code_r0x80b395ca:
                uStack_70._0_4_ = SUB84(auVar118._0_8_,0);
                uStack_68._3_1_ = (char)((ulonglong)auVar67._8_8_ >> 0x18);
                bVar3 = uStack_68._3_1_ < '\0';
                uStack_68 = auVar67._8_8_;
                if (bVar3) {
                  auVar97._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar97._0_8_ >> 0x20),
                                        (undefined8 *)uStack_70);
                  unnamed_function_14769((undefined8 *)uStack_70);
                  uStack_70 = auVar118._0_8_;
                  auVar118._0_8_ = uStack_70;
                }
                uStack_70 = auVar118._0_8_;
                piVar130 = piVar130 + 1;
              } while (piVar130 != piVar41);
            }
          }
        }
      }
      piVar36 = (int *)piVar38[1];
      piVar130 = piVar38;
      if ((int *)piVar38[1] == (int *)0x0) {
        do {
          piVar38 = (int *)piVar130[2];
          bVar3 = piVar130 != (int *)*piVar38;
          piVar130 = piVar38;
        } while (bVar3);
      }
      else {
        do {
          piVar38 = piVar36;
          piVar36 = (int *)*piVar38;
        } while ((int *)*piVar38 != (int *)0x0);
      }
    } while (piVar38 != (int *)0x1f3d38);
  }
  uVar49 = 0;
  iVar27 = 0;
  if ((dRam001de1b0 != dRam001de730) || (dRam001de1b8 != dRam001de738)) {
    dRam001de738 = dRam001de1b8;
    dRam001de730 = dRam001de1b0;
    iStack_48 = 0;
    puStack_50 = (undefined8 *)0x0;
    iStack_4c = 0;
    if (cRam001f4794 == '\0') {
      piRam001f4788 = (int *)0x1f478c;
      uRam001f478c = 0;
      unnamed_function_14685(0x345a);
      cRam001f4794 = '\x01';
    }
    piVar38 = piRam001f4788;
    puVar37 = (undefined8 *)0x0;
    if (piRam001f4788 != (int *)0x1f478c) {
      do {
        puStack_44 = (undefined8 *)((int)puVar37 + iVar27 * 0xc);
        piStack_3c = piVar38 + 4;
        ppuStack_40 = &puStack_44;
        ppuStack_38 = &puStack_50;
        if (iStack_48 == iVar27) {
          unnamed_function_174(&ppuStack_40);
        }
        else {
          if (*(char *)((int)piVar38 + 0x1b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_44,piVar38[4],piVar38[5]);
          }
          else {
            *(int *)(puStack_44 + 1) = piVar38[6];
            *puStack_44 = *(undefined8 *)piStack_3c;
          }
          puStack_44 = (undefined8 *)((int)puStack_44 + 0xc);
        }
        puVar40 = puStack_44;
        iVar27 = ((int)puStack_44 - (int)puStack_50) / 0xc;
        piVar36 = piVar38;
        piVar130 = (int *)piVar38[1];
        if ((int *)piVar38[1] == (int *)0x0) {
          do {
            piVar38 = (int *)piVar36[2];
            bVar3 = piVar36 != (int *)*piVar38;
            piVar36 = piVar38;
          } while (bVar3);
        }
        else {
          do {
            piVar38 = piVar130;
            piVar130 = (int *)*piVar38;
          } while ((int *)*piVar38 != (int *)0x0);
        }
        puVar37 = puStack_50;
        iStack_4c = iVar27;
        puVar42 = puStack_50;
      } while (piVar38 != (int *)0x1f478c);
      for (; puStack_50 = puVar42, puVar37 != puVar40; puVar37 = (undefined8 *)((int)puVar37 + 0xc))
      {
        piVar38 = (int *)unnamed_function_12918(puVar37);
        if (piVar38 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
        puVar42 = puStack_50;
      }
      if (puVar42 != (undefined8 *)0x0) {
        if (iStack_4c != 0) {
          iVar27 = iStack_4c * 0xc;
          do {
            if (*(char *)((int)puVar42 + iVar27 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar42 + iVar27 + -0xc));
            }
            iVar27 = iVar27 + -0xc;
          } while (iVar27 != 0);
        }
        iStack_4c = ((int)puVar42 - (int)puStack_50) / 0xc;
        unnamed_function_14769(puStack_50);
      }
    }
  }
  if (bRam001f40a8 == 0) {
    unnamed_function_14685(0x30ed);
    bRam001f40a8 = 1;
  }
  if (uRam001f40a0 != 0) {
    iStack_10 = 0;
    uStack_18 = 0;
    bVar22 = 1;
code_r0x80b398b8:
    if ((bVar22 & 1) == 0) {
      unnamed_function_14685(0x30ed);
      bRam001f40a8 = 1;
    }
    if (uVar49 < uRam001f40a0) {
      piVar38 = (int *)(uVar49 * 0x28 + iRam001f409c);
      if (piVar38[1] != 0) {
        iVar27 = piVar38[1] * 0xc;
        iVar143 = *piVar38;
        do {
          iVar39 = *(int *)(iVar143 + 4);
          if (-1 < *(char *)(iVar143 + 0xb)) {
            iVar39 = (int)*(char *)(iVar143 + 0xb);
          }
          if (iVar39 != 0) {
            piVar36 = (int *)unnamed_function_8569(iVar143);
            if ((*piVar36 == 0) && ((*(byte *)(piVar36 + 7) & 1) == 0)) {
              if (*(char *)(piVar38[6] + 8) != '\x01') {
                uVar49 = uVar49 + 1;
                bVar22 = bRam001f40a8;
                goto code_r0x80b398b8;
              }
              break;
            }
          }
          iVar143 = iVar143 + 0xc;
          iVar27 = iVar27 + -0xc;
        } while (iVar27 != 0);
      }
      auVar122 = _auStack_20;
      if (*(char *)(piVar38[6] + 8) == '\0') {
        if (uStack_18._4_4_ == (uint *)iStack_10) {
          puVar37 = (undefined8 *)unnamed_function_180(&uStack_18,piVar38 + 3);
        }
        else {
          uStack_18._0_4_ =
               (undefined8 *)((int)(undefined8 *)uStack_18 + (int)uStack_18._4_4_ * 0x10);
          *(undefined8 *)uStack_18 = *(undefined8 *)(piVar38 + 3);
          *(int *)((undefined8 *)uStack_18 + 1) = piVar38[5];
          iVar27 = piVar38[6];
          *(int *)((int)(undefined8 *)uStack_18 + 0xc) = iVar27;
          if (*(int *)(iVar27 + 4) != 0) {
            piVar38[5] = 0;
            piVar38[6] = 0x1743cc;
          }
          puVar37 = (undefined8 *)uStack_18 + 2;
          _auStack_20 = auVar122;
        }
        uStack_18._4_4_ = (uint *)((int)puVar37 - (int)(undefined8 *)uStack_18 >> 4);
      }
      if (bRam001f40a8 == 0) {
        unnamed_function_14685(0x30ed);
        bRam001f40a8 = 1;
      }
      piVar38 = (int *)(iRam001f409c + uVar49 * 0x28);
      piVar130 = (int *)(iRam001f409c + uRam001f40a0 * 0x28);
      piVar36 = piVar38;
      while (piVar36 = piVar36 + 10, piVar36 != piVar130) {
        iVar27 = *piVar38;
        if (iVar27 != 0) {
          iVar143 = iVar27;
          if (piVar38[1] != 0) {
            iVar143 = piVar38[1] * 0xc;
            do {
              if (*(char *)(iVar27 + iVar143 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar27 + iVar143 + -0xc));
              }
              iVar143 = iVar143 + -0xc;
            } while (iVar143 != 0);
            iVar143 = *piVar38;
          }
          piVar38[1] = (iVar27 - iVar143) / 0xc;
          unnamed_function_14769(iVar143);
          piVar38[2] = 0;
          piVar38[0] = 0;
          piVar38[1] = 0;
        }
        piVar38[2] = piVar36[2];
        *(undefined8 *)piVar38 = *(undefined8 *)piVar36;
        piVar38[5] = 0;
        iVar27 = piVar38[6];
        piVar38[6] = 0x1743cc;
        piVar36[2] = 0;
        piVar36[0] = 0;
        piVar36[1] = 0;
        if (*(uint *)(iVar27 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(piVar38[3]);
        }
        *(undefined8 *)(piVar38 + 3) = *(undefined8 *)(piVar36 + 3);
        *(undefined8 *)(piVar38 + 5) = *(undefined8 *)(piVar36 + 5);
        piVar36[6] = 0x1743cc;
        piVar36[5] = 0;
        piVar38[9] = piVar36[9];
        *(undefined8 *)(piVar38 + 7) = *(undefined8 *)(piVar36 + 7);
        piVar38 = piVar38 + 10;
      }
      piStack_8 = piVar36;
      piStack_4 = piVar38;
      unnamed_function_11905(piVar38);
      bVar22 = bRam001f40a8;
      goto code_r0x80b398b8;
    }
    puVar37 = (undefined8 *)uStack_18;
    if (uStack_18._4_4_ != (uint *)0x0) {
      iVar27 = (int)uStack_18._4_4_ << 4;
      do {
        uStack_28 = (undefined4)*puVar37;
        piStack_24 = (int *)((ulonglong)*puVar37 >> 0x20);
        _auStack_20 = puVar37[1];
        if (*(int *)(*(int *)((int)puVar37 + 0xc) + 4) != 0) {
          *(undefined4 *)(puVar37 + 1) = 0;
          *(int *)((int)puVar37 + 0xc) = 0x1743cc;
        }
        unnamed_function_10567(&uStack_28);
        if (*(uint *)((int)auStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)((int)auStack_1c + 4) * 4))(uStack_28);
        }
        puVar37 = puVar37 + 2;
        iVar27 = iVar27 + -0x10;
      } while (iVar27 != 0);
      puVar37 = (undefined8 *)uStack_18;
    }
    if (puVar37 != (undefined8 *)0x0) {
      puVar40 = puVar37;
      if (uStack_18._4_4_ != (uint *)0x0) {
        puVar42 = puVar37 + (int)uStack_18._4_4_ * 2;
        uVar49 = (int)uStack_18._4_4_ * 0x10 - 0x10;
        puVar40 = puVar42;
        if ((uVar49 & 0x10) == 0) {
          puVar40 = puVar42 + -2;
          uVar50 = *(uint *)(*(int *)((int)puVar42 + -4) + 4);
          if (uVar50 != 0) {
            (**(code **)((ulonglong)uVar50 * 4))(*(undefined4 *)puVar40);
          }
        }
        if (uVar49 != 0) {
          do {
            puVar42 = puVar40 + -4;
            uVar49 = *(uint *)(*(int *)((int)puVar40 + -4) + 4);
            if (uVar49 != 0) {
              (**(code **)((ulonglong)uVar49 * 4))(*(undefined4 *)(puVar40 + -2));
            }
            uVar49 = *(uint *)(*(int *)((int)puVar40 + -0x14) + 4);
            if (uVar49 != 0) {
              (**(code **)((ulonglong)uVar49 * 4))(*(undefined4 *)puVar42);
            }
            puVar40 = puVar42;
          } while (puVar42 != puVar37);
        }
        puVar40 = (undefined8 *)uStack_18;
      }
      uStack_18._4_4_ = (uint *)((int)puVar37 - (int)puVar40 >> 4);
      unnamed_function_14769(puVar40);
    }
  }
  if ((iRam001f3b98 != 0) && ((bRam001f3bd0 & 1) == 0)) {
    iVar27 = *(int *)(iRam001f3b98 + 0x21c);
    if (-1 < *(char *)(iRam001f3b98 + 0x223)) {
      iVar27 = (int)*(char *)(iRam001f3b98 + 0x223);
    }
    if (iVar27 != 0) {
      piVar38 = (int *)unnamed_function_8569(iRam001f3b98 + 0x218);
      if (*piVar38 != 0) {
        bRam001f3bd0 = 1;
        unnamed_function_10827();
      }
    }
  }
  if (iRam001f3bac != 0) {
    auVar97._0_8_ = (param1 - dRam001f3bc8) / 900.0;
    if (0.0 <= auVar97._0_8_) {
      auVar118._0_8_ = FLOOR(auVar97._0_8_);
    }
    else {
      auVar118._0_8_ = CEIL(auVar97._0_8_);
    }
    *(double *)(iRam001f3bac + 0xd0) =
         (double)((ulonglong)ABS(auVar97._0_8_ - auVar118._0_8_) |
                 (ulonglong)auVar97._0_8_ & 0x8000000000000000) * 360.0;
    uRam001f2fd8 = 0;
  }
  iVar27 = unnamed_function_9285();
  if (iVar27 != 0) {
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10827   WASM index 10827  Address 0x80b39d91 */

void unnamed_function_10827(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uStack_10;
  ushort uStack_8;
  undefined2 uStack_6;
  
  dVar6 = dRam001de1b0;
  if ((iRam001f3b98 != 0) && (iRam001f3b9c != 0)) {
    bVar1 = 680.0 < dRam001de1b0;
    bVar2 = bRam001f3bd0 & bVar1;
    *(byte *)(iRam001f3b98 + 0x90) = bVar2;
    iVar3 = iRam001f3b9c;
    uVar5 = 0x4074200000000000;
    if (bVar2 == 0) {
      uVar5 = 0x4082500000000000;
    }
    *(undefined8 *)(iRam001f3b9c + 0x28) = uVar5;
    uVar5 = 0x4070800000000000;
    if (bVar2 == 0) {
      uVar5 = 0;
    }
    *(undefined8 *)(iVar3 + 0x18) = uVar5;
    iVar3 = iRam001f3ba0;
    if (iRam001f3ba0 != 0) {
      dVar6 = dVar6 + -32.0;
      if (dVar6 <= 0.0) {
        dVar6 = 0.0;
      }
      if (bVar1) {
        dVar6 = 620.0;
      }
      *(double *)(iRam001f3ba0 + 0x28) = dVar6;
      uStack_6 = 0xa00;
      uStack_10 = uRam0012eb99;
      uStack_8 = uRam0012eba1;
      iVar3 = unnamed_function_10543(iVar3,&uStack_10);
      if (uStack_6 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      uStack_6._1_1_ = '\t';
      uStack_10 = uRam0012f8c3;
      uStack_8 = (ushort)bRam0012f8cb;
      iVar4 = unnamed_function_10543(iRam001f3ba0,&uStack_10);
      if (uStack_6._1_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (iVar3 != 0) {
        *(double *)(iVar3 + 0x28) = *(double *)(iRam001f3ba0 + 0x28) + -2.0;
      }
      if (iVar4 != 0) {
        *(double *)(iVar4 + 0x28) = dVar6 + -34.0;
      }
      if (bVar2 == 0) {
        *(double *)(iRam001f3b9c + 0x28) = dVar6 + -34.0;
      }
      iVar4 = iRam001f3b9c;
      iVar3 = iRam001f3b78;
      if (iRam001f3b74 != 0) {
        *(undefined8 *)(iRam001f3b74 + 0x28) = *(undefined8 *)(iRam001f3b9c + 0x28);
      }
      if (iVar3 != 0) {
        *(undefined8 *)(iVar3 + 0x28) = *(undefined8 *)(iVar4 + 0x28);
      }
      if (iRam001f3bb4 != 0) {
        *(undefined8 *)(iRam001f3bb4 + 0x28) = *(undefined8 *)(iRam001f3b9c + 0x28);
      }
      if (iRam001f3bb8 != 0) {
        dVar6 = *(double *)(iRam001f3b9c + 0x28) + -26.0;
        if (dVar6 <= 0.0) {
          dVar6 = 0.0;
        }
        *(double *)(iRam001f3bb8 + 0x28) = dVar6;
      }
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10828   WASM index 10828  Address 0x80b39fef */

void unnamed_function_10828(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uStack_98;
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
  uint uStack_2c;
  int iStack_28;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 (*pauStack_10) [16];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_5;
  
  unnamed_function_10836();
  cStack_5 = '\x05';
  uStack_b = 0;
  pauStack_10 = pauRam0013a30d;
  uStack_c = uRam0013a311;
  iVar1 = unnamed_function_8590(&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (iVar1 == 0) goto code_r0x80b3acc4;
  uVar2 = unnamed_function_10547(0);
  iVar1 = unnamed_function_10542(uVar2,iVar1);
  *(undefined4 *)(iVar1 + 0x104) = 1;
  iRam001f3b70 = iVar1;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xb] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam00141a61,uRam00141a5a);
  *(undefined4 *)(*pauStack_10 + 7) = uRam00141a61;
  uStack_c = 0xb;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uRam001f3ba0 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00137cef;
  uStack_c = (undefined1)((ulonglong)uRam00137cef >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00137cef >> 0x28);
  uStack_a = (undefined2)((ulonglong)uRam00137cef >> 0x30);
  uStack_8 = uRam00137cf7;
  iRam001f3b74 = unnamed_function_10543(iRam001f3b70,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam001347c9;
  uStack_c = (undefined1)((ulonglong)uRam001347c9 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001347c9 >> 0x28);
  uStack_a = (undefined2)((ulonglong)uRam001347c9 >> 0x30);
  uStack_8 = uRam001347d1;
  iRam001f3b78 = unnamed_function_10543(iRam001f3b70,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xe] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT26(uRam00138117,uRam00138111);
  *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00138119,uRam00138117);
  uStack_c = 0xe;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b7c = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][2] = 0;
  *pauStack_10 = auRam0012f0af;
  *(undefined2 *)pauStack_10[1] = uRam0012f0bf;
  uStack_c = 0x12;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x20;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b80 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xb] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam00137191,uRam0013718a);
  *(undefined4 *)(*pauStack_10 + 7) = uRam00137191;
  uStack_c = 0xb;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b84 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][0] = 0;
  *pauStack_10 = auRam001306e5;
  uStack_c = 0x10;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x20;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b88 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam001458a3;
  *(undefined4 *)(*pauStack_10 + 8) = uRam001458ab;
  uStack_c = 0xc;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3bb4 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][1] = 0;
  *pauStack_10 = auRam00130720;
  pauStack_10[1][0] = uRam00130730;
  uStack_c = 0x11;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x20;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3bb8 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam001328d2;
  *(undefined4 *)(*pauStack_10 + 8) = uRam001328da;
  uStack_c = 0xc;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b8c = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][1] = 0;
  *pauStack_10 = auRam001306d3;
  pauStack_10[1][0] = uRam001306e3;
  uStack_c = 0x11;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x20;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uRam001f3b90 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar1 = iRam001f3b70;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xe] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT26(uRam00137b47,uRam00137b41);
  *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00137b49,uRam00137b47);
  uStack_c = 0xe;
  uStack_b = 0;
  uStack_a = 0;
  uStack_8 = 0x10;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iRam001f3b94 = unnamed_function_10543(iVar1,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00130ef1;
  uStack_c = (undefined1)((ulonglong)uRam00130ef1 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00130ef1 >> 0x28);
  uStack_a = (undefined2)((ulonglong)uRam00130ef1 >> 0x30);
  uStack_8 = uRam00130ef9;
  uRam001f3b98 = unnamed_function_10543(iRam001f3b70,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam0013b03e;
  uStack_c = (undefined1)((ulonglong)uRam0013b03e >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0013b03e >> 0x28);
  uStack_a = (undefined2)((ulonglong)uRam0013b03e >> 0x30);
  uStack_8 = uRam0013b046;
  uRam001f3b9c = unnamed_function_10543(iRam001f3b70,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (iRam001f3b80 != 0) {
    *(undefined1 *)(iRam001f3b80 + 0x2a8) = 0;
  }
  iVar1 = iRam001f3b74;
  if (iRam001f3b74 != 0) {
    *(undefined4 *)(iRam001f3b74 + 0x318) = 0x2d3c;
    iVar9 = *(int *)(iVar1 + 0x31c);
    *(undefined4 *)(iVar1 + 0x31c) = 0x1cdbbc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar1 + 0x310));
    }
  }
  iVar1 = iRam001f3b78;
  if (iRam001f3b78 != 0) {
    *(undefined4 *)(iRam001f3b78 + 0x318) = 0x2d3c;
    iVar9 = *(int *)(iVar1 + 0x31c);
    *(undefined4 *)(iVar1 + 0x31c) = 0x1cdbbc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar1 + 0x310));
    }
  }
  iVar1 = iRam001f3b8c;
  if (iRam001f3b8c != 0) {
    *(undefined4 *)(iRam001f3b8c + 0x318) = 0x2d3d;
    iVar9 = *(int *)(iVar1 + 0x31c);
    *(undefined4 *)(iVar1 + 0x31c) = 0x1cdbcc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar1 + 0x310));
    }
  }
  iVar1 = iRam001f3b94;
  if (iRam001f3b94 != 0) {
    *(undefined4 *)(iRam001f3b94 + 0x318) = 0x2d3e;
    iVar9 = *(int *)(iVar1 + 0x31c);
    *(undefined4 *)(iVar1 + 0x31c) = 0x1cdbdc;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar1 + 0x310));
    }
  }
  iVar1 = iRam001f3b7c;
  if (iRam001f3b7c != 0) {
    *(undefined4 *)(iRam001f3b7c + 0x318) = 0x2d3f;
    iVar9 = *(int *)(iVar1 + 0x31c);
    *(undefined4 *)(iVar1 + 0x31c) = 0x1cdbec;
    uVar7 = *(uint *)(iVar9 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar1 + 0x310));
    }
  }
  uStack_14 = 5;
  uStack_18 = 0x1466f5;
  uStack_60 = 0x5001466f5;
  uVar2 = unnamed_function_7014(param3,&uStack_60);
  iVar1 = unnamed_function_7010(uVar2);
  if (iVar1 != 0) {
    if (iRam001f3b80 != 0) {
      unnamed_function_11200(iRam001f3b80,0x10,1);
    }
    if (iRam001f3b74 != 0) {
      uStack_1c = 4;
      uStack_20 = 0x137d11;
      uStack_68 = 0x400137d11;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_68);
      uStack_21 = 0;
      uStack_2c = uStack_2c & 0xffffff00;
      puVar4 = *(uint **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar4 = &uStack_2c;
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_10,*puVar4,puVar4[1]);
      }
      else {
        uVar7 = puVar4[2];
        uStack_8 = (undefined2)uVar7;
        uStack_6 = (undefined1)(uVar7 >> 0x10);
        cStack_5 = (char)(uVar7 >> 0x18);
        uVar8 = *(undefined8 *)puVar4;
        pauStack_10 = (undefined1 (*) [16])uVar8;
        uStack_c = (undefined1)((ulonglong)uVar8 >> 0x20);
        uStack_b = (undefined1)((ulonglong)uVar8 >> 0x28);
        uStack_a = (undefined2)((ulonglong)uVar8 >> 0x30);
      }
      iVar1 = iRam001f3b74;
      puVar5 = (undefined8 *)(iRam001f3b74 + 0x3a8);
      if (*(char *)(iRam001f3b74 + 0x3b3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iRam001f3b74 + 0x3a8));
      }
      *(uint *)(iVar1 + 0x3b0) = CONCAT13(cStack_5,CONCAT12(uStack_6,uStack_8));
      *puVar5 = CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,pauStack_10)));
    }
  }
  uStack_30 = 8;
  uStack_34 = 0x14392d;
  uStack_70 = 0x80014392d;
  iVar1 = unnamed_function_7015(param3,&uStack_70);
  if ((iVar1 != 0) && (iRam001f3b74 != 0)) {
    uStack_38 = 8;
    uStack_3c = 0x14392d;
    uStack_78 = 0x80014392d;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_78);
    uStack_21 = 0;
    uStack_2c = uStack_2c & 0xffffff00;
    puVar4 = *(uint **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = &uStack_2c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_10,*puVar4,puVar4[1]);
    }
    else {
      uVar7 = puVar4[2];
      uStack_8 = (undefined2)uVar7;
      uStack_6 = (undefined1)(uVar7 >> 0x10);
      cStack_5 = (char)(uVar7 >> 0x18);
      uVar8 = *(undefined8 *)puVar4;
      pauStack_10 = (undefined1 (*) [16])uVar8;
      uStack_c = (undefined1)((ulonglong)uVar8 >> 0x20);
      uStack_b = (undefined1)((ulonglong)uVar8 >> 0x28);
      uStack_a = (undefined2)((ulonglong)uVar8 >> 0x30);
    }
    iVar9 = CONCAT22(uStack_a,CONCAT11(uStack_b,uStack_c));
    iVar1 = (int)cStack_5;
    if (iVar1 < 0) {
      unnamed_function_14769(pauStack_10);
      iVar1 = iVar9;
    }
    if (iVar1 != 0) {
      uStack_40 = 8;
      uStack_44 = 0x14392d;
      uStack_80 = 0x80014392d;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_80);
      uStack_21 = 0;
      uStack_2c = uStack_2c & 0xffffff00;
      puVar4 = *(uint **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar4 = &uStack_2c;
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_10,*puVar4,puVar4[1]);
      }
      else {
        uVar7 = puVar4[2];
        uStack_8 = (undefined2)uVar7;
        uStack_6 = (undefined1)(uVar7 >> 0x10);
        cStack_5 = (char)(uVar7 >> 0x18);
        uVar8 = *(undefined8 *)puVar4;
        pauStack_10 = (undefined1 (*) [16])uVar8;
        uStack_c = (undefined1)((ulonglong)uVar8 >> 0x20);
        uStack_b = (undefined1)((ulonglong)uVar8 >> 0x28);
        uStack_a = (undefined2)((ulonglong)uVar8 >> 0x30);
      }
      iVar1 = iRam001f3b74;
      puVar5 = (undefined8 *)(iRam001f3b74 + 0x3a8);
      if (*(char *)(iRam001f3b74 + 0x3b3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iRam001f3b74 + 0x3a8));
      }
      *(uint *)(iVar1 + 0x3b0) = CONCAT13(cStack_5,CONCAT12(uStack_6,uStack_8));
      *puVar5 = CONCAT26(uStack_a,CONCAT15(uStack_b,CONCAT14(uStack_c,pauStack_10)));
    }
  }
  uStack_48 = 5;
  uStack_4c = 0x137202;
  uStack_88 = 0x500137202;
  iVar1 = unnamed_function_7015(param3,&uStack_88);
  if (iVar1 != 0) {
    uStack_50 = 5;
    uStack_54 = 0x137202;
    uStack_90 = 0x500137202;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_90);
    uStack_21 = 0;
    uStack_2c = uStack_2c & 0xffffff00;
    puVar4 = *(uint **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = &uStack_2c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_10,*puVar4,puVar4[1]);
    }
    else {
      uVar7 = puVar4[2];
      uStack_8 = (undefined2)uVar7;
      uStack_6 = (undefined1)(uVar7 >> 0x10);
      cStack_5 = (char)(uVar7 >> 0x18);
      uVar8 = *(undefined8 *)puVar4;
      pauStack_10 = (undefined1 (*) [16])uVar8;
      uStack_c = (undefined1)((ulonglong)uVar8 >> 0x20);
      uStack_b = (undefined1)((ulonglong)uVar8 >> 0x28);
      uStack_a = (undefined2)((ulonglong)uVar8 >> 0x30);
    }
    if (iRam001f3b84 != 0) {
      iVar1 = CONCAT22(uStack_a,CONCAT11(uStack_b,uStack_c));
      if (-1 < cStack_5) {
        iVar1 = (int)cStack_5;
      }
      *(bool *)(iRam001f3b84 + 0x90) = iVar1 != 0;
      if (iRam001f3b88 != 0) {
        unnamed_function_10545(iRam001f3b88,&pauStack_10);
      }
      uRam001f2fd8 = 0;
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(pauStack_10);
    }
  }
  iVar1 = iRam001f3bb8;
  if (iRam001f3bb4 != 0) {
    iVar9 = iRam001f3bc0;
    if (-1 < cRam001f3bc7) {
      iVar9 = (int)cRam001f3bc7;
    }
    *(bool *)(iRam001f3bb4 + 0x90) = iVar9 != 0;
    if (iVar1 != 0) {
      unnamed_function_10545(iVar1,0x1f3bbc);
    }
    uRam001f2fd8 = 0;
  }
  unnamed_function_10841(0);
  unnamed_function_10827();
  if (iRam001f3b74 == 0) {
code_r0x80b3ac34:
    piVar6 = (int *)0x1f3b74;
  }
  else {
    iVar1 = *(int *)(iRam001f3b74 + 0x3ac);
    if (-1 < *(char *)(iRam001f3b74 + 0x3b3)) {
      iVar1 = (int)*(char *)(iRam001f3b74 + 0x3b3);
    }
    if (iVar1 == 0) goto code_r0x80b3ac34;
    piVar6 = (int *)0x1f3b78;
  }
  iVar1 = *piVar6;
  if (iVar1 != 0) {
    iVar9 = (int)*(char *)(iVar1 + 0x3b3);
    iStack_28 = *(int *)(iVar1 + 0x3ac);
    if (-1 < iVar9) {
      iStack_28 = iVar9;
    }
    uStack_2c = *(uint *)(iVar1 + 0x3a8);
    if (-1 < iVar9) {
      uStack_2c = iVar1 + 0x3a8;
    }
    uStack_98 = CONCAT44(iStack_28,uStack_2c);
    unnamed_function_7598(&pauStack_10,&uStack_98);
    uVar2 = CONCAT22(uStack_a,CONCAT11(uStack_b,uStack_c));
    *(undefined4 *)(iVar1 + 0x3ec) = uVar2;
    *(undefined4 *)(iVar1 + 1000) = uVar2;
    unnamed_function_9289(iVar1);
    if (pauStack_10 != (undefined1 (*) [16])0x0) {
      uStack_c = 0;
      uStack_b = 0;
      uStack_a = 0;
      unnamed_function_14769(pauStack_10);
    }
  }
code_r0x80b3acc4:
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10829   WASM index 10829  Address 0x80b3ad06 */

void unnamed_function_10829(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  unnamed_function_10836();
  if (auRam001f3ba4._0_4_ != 0) {
    param1_00 = unnamed_function_10547(0);
    unnamed_function_10544(param1_00,auRam001f3ba4._0_4_);
  }
  auRam001f3ba4 = ZEXT816(0);
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10830   WASM index 10830  Address 0x80b3ad7b */

void unnamed_function_10830(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x130738;
  uStack_30 = 0x400130738;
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
    uStack_8 = *(undefined4 *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  if (iRam001f3bc4 < 0) {
    unnamed_function_14769((undefined4)uRam001f3bbc);
  }
  iRam001f3bc4 = uStack_8;
  uRam001f3bbc = uStack_10;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10831   WASM index 10831  Address 0x80b3ae7b */

void unnamed_function_10831(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x130738;
  uStack_30 = 0x400130738;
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
    uStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  if (iRam001f3b84 != 0) {
    iVar3 = uStack_10._4_4_;
    if (-1 < uStack_8._3_1_) {
      iVar3 = (int)uStack_8._3_1_;
    }
    *(bool *)(iRam001f3b84 + 0x90) = iVar3 != 0;
    if (iRam001f3b88 != 0) {
      unnamed_function_10545(iRam001f3b88,&uStack_10);
    }
    uRam001f2fd8 = 0;
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10832   WASM index 10832  Address 0x80b3afa0 */

void unnamed_function_10832(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  unnamed_function_10841(uVar1);
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10833   WASM index 10833  Address 0x80b3b014 */

void unnamed_function_10833(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *param2_00;
  undefined8 uStack_30;
  undefined1 uStack_24;
  undefined7 uStack_23;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_1c = uStack_1c & 0xffffff;
  uStack_24 = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)&uStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  if (iRam001f3b74 != 0) {
    iVar5 = (int)uStack_8._3_1_;
    iVar1 = uStack_10._4_4_;
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    if (iVar1 != 0) {
      puVar4 = (undefined8 *)(iRam001f3b74 + 0x3a8);
      if (puVar4 != &uStack_10) {
        if (*(char *)(iRam001f3b74 + 0x3b3) < '\0') {
          param2_00 = (undefined8 *)uStack_10;
          if (-1 < iVar5) {
            param2_00 = &uStack_10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar4,param2_00,iVar1);
        }
        else if (iVar5 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar4,(undefined8 *)uStack_10,uStack_10._4_4_);
        }
        else {
          *(int *)(iRam001f3b74 + 0x3b0) = uStack_8;
          *puVar4 = uStack_10;
        }
      }
      iVar1 = iRam001f3b74;
      if (*(char *)(iRam001f3b74 + 0x4ef) < '\0') {
        **(undefined1 **)(iRam001f3b74 + 0x4e4) = 0;
        *(undefined4 *)(iVar1 + 0x4e8) = 0;
        iVar1 = iRam001f3b74;
      }
      else {
        *(undefined1 *)(iRam001f3b74 + 0x4ef) = 0;
        *(undefined1 *)(iVar1 + 0x4e4) = 0;
      }
      unnamed_function_9287(iVar1);
      uRam001f2fd8 = 0;
    }
  }
  unnamed_function_10568();
  if (iRam001f3b74 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
  }
  else {
    unnamed_function_10843(&uStack_24,iRam001f3b74 + 0x3a8);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(ulonglong *)(puVar3 + 3) = CONCAT71(uStack_23,uStack_24);
    puVar3[5] = uStack_1c;
  }
  *(undefined4 **)(param1 + 0x14) = puVar3;
  *(undefined4 **)(param1 + 0x10) = puVar3 + 3;
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F10834   WASM index 10834  Address 0x80b3b249 */

void unnamed_function_10834(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10836();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10835   WASM index 10835  Address 0x80b3b288 */

void unnamed_function_10835(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int param1_00;
  ulonglong *puVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong *puVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint auStack_44 [2];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong uStack_30;
  uint uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  uStack_14 = 5;
  uStack_18 = 0x142396;
  uStack_50 = 0x500142396;
  uVar2 = unnamed_function_7014(param3,&uStack_50);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 == 0) {
    if ((auRam001f3ba4._0_4_ != 0) && (auRam001f3ba4._4_4_ != 0)) {
      uStack_1c = 3;
      uStack_20 = 0x12ff1c;
      uStack_58 = 0x30012ff1c;
      uVar2 = unnamed_function_7014(param3,&uStack_58);
      iVar3 = unnamed_function_7010(uVar2);
      if (iVar3 == 0) {
        auStack_44[1] = 4;
        auStack_44[0] = 0x130738;
        uStack_60 = 0x400130738;
        uVar2 = auRam001f3ba4._4_4_;
        pcVar4 = (char *)unnamed_function_7014(param3,&uStack_60);
        uStack_28 = uStack_28 & 0xffffff;
        uStack_30 = uStack_30 & 0xffffffffffffff00;
        puVar5 = *(ulonglong **)(pcVar4 + 0x10);
        if (*pcVar4 != '\x03') {
          puVar5 = &uStack_30;
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          puVar8 = *(ulonglong **)(pcVar4 + 0x10);
          if (*pcVar4 != '\x03') {
            puVar8 = &uStack_30;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pauStack_10,(int)*puVar5,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          uVar7 = (undefined4)puVar5[1];
          uStack_8 = (undefined1)uVar7;
          uStack_7 = (undefined1)((uint)uVar7 >> 8);
          uStack_6 = (undefined1)((uint)uVar7 >> 0x10);
          cStack_5 = (char)((uint)uVar7 >> 0x18);
          pauStack_10 = (undefined1 (*) [16])*puVar5;
          uStack_c = (undefined4)(*puVar5 >> 0x20);
        }
        unnamed_function_10545(uVar2,&pauStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769(pauStack_10);
        }
        goto code_r0x80b3b752;
      }
    }
    uStack_34 = 4;
    uStack_38 = 0x130738;
    uStack_68 = 0x400130738;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_68);
    uStack_39 = 0;
    auStack_44[0] = auStack_44[0] & 0xffffff00;
    puVar5 = *(ulonglong **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar5 = (ulonglong *)auStack_44;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,(uint)*puVar5,*(uint *)((int)puVar5 + 4));
    }
    else {
      uStack_28 = (uint)puVar5[1];
      uStack_30 = *puVar5;
    }
    if (auRam001f3ba4._0_4_ != 0) {
      uVar2 = unnamed_function_10547(0);
      unnamed_function_10544(uVar2,auRam001f3ba4._0_4_);
    }
    auRam001f3ba4 = ZEXT816(0);
    cStack_5 = '\t';
    pauStack_10 = (undefined1 (*) [16])uRam00132a85;
    uStack_c = (undefined4)((ulonglong)uRam00132a85 >> 0x20);
    uStack_8 = uRam00132a8d;
    uStack_7 = 0;
    iVar3 = unnamed_function_8590(&pauStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(pauStack_10);
    }
    if (iVar3 != 0) {
      uVar2 = unnamed_function_10547(0);
      iVar3 = unnamed_function_10542(uVar2,iVar3);
      *(undefined4 *)(iVar3 + 0x104) = 2;
      auRam001f3ba4._0_4_ = iVar3;
      pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_10)[0xe] = 0;
      *(ulonglong *)*pauStack_10 = CONCAT26(uRam00143387,uRam00143381);
      *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00143389,uRam00143387);
      uStack_c = 0xe;
      uStack_8 = 0x10;
      uStack_7 = 0;
      uStack_6 = 0;
      cStack_5 = -0x80;
      uVar2 = unnamed_function_10543(iVar3,&pauStack_10);
      auRam001f3ba4._4_4_ = uVar2;
      if (cStack_5 < '\0') {
        unnamed_function_14769(pauStack_10);
      }
      uVar2 = auRam001f3ba4._0_4_;
      pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_10[1][1] = 0;
      *pauStack_10 = auRam00137d6e;
      pauStack_10[1][0] = uRam00137d7e;
      uStack_c = 0x11;
      uStack_8 = 0x20;
      uStack_7 = 0;
      uStack_6 = 0;
      cStack_5 = -0x80;
      uVar2 = unnamed_function_10543(uVar2,&pauStack_10);
      auRam001f3ba4._8_4_ = uVar2;
      if (cStack_5 < '\0') {
        unnamed_function_14769(pauStack_10);
      }
      dRam001f3bc8 = unnamed_function_10562();
      if (auRam001f3ba4._4_4_ != 0) {
        unnamed_function_10545(auRam001f3ba4._4_4_,&uStack_30);
      }
      uVar2 = auRam001f3ba4._0_4_;
      pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_10[1][0] = 0;
      *pauStack_10 = auRam0014588f;
      uStack_c = 0x10;
      uStack_8 = 0x20;
      uStack_7 = 0;
      uStack_6 = 0;
      cStack_5 = -0x80;
      iVar3 = unnamed_function_10543(uVar2,&pauStack_10);
      auRam001f3ba4._12_4_ = iVar3;
      if (cStack_5 < '\0') {
        unnamed_function_14769(pauStack_10);
        iVar3 = auRam001f3ba4._12_4_;
      }
      uVar2 = auRam001f3ba4._0_4_;
      pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_10[1][5] = 0;
      auVar1._13_3_ = uRam00130717;
      auVar1._0_13_ = auRam0013070a;
      *pauStack_10 = auVar1;
      *(ulonglong *)(*pauStack_10 + 0xd) = CONCAT53(uRam0013071a,uRam00130717);
      uStack_c = 0x15;
      uStack_8 = 0x20;
      uStack_7 = 0;
      uStack_6 = 0;
      cStack_5 = -0x80;
      param1_00 = unnamed_function_10543(uVar2,&pauStack_10);
      if (iVar3 != 0) {
        iVar6 = iRam001f3bc0;
        if (-1 < cRam001f3bc7) {
          iVar6 = (int)cRam001f3bc7;
        }
        *(bool *)(iVar3 + 0x90) = iVar6 != 0;
        if (param1_00 != 0) {
          unnamed_function_10545(param1_00,0x1f3bbc);
        }
        uRam001f2fd8 = 0;
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769(pauStack_10);
      }
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
  }
  else {
    if (auRam001f3ba4._0_4_ != 0) {
      uVar2 = unnamed_function_10547(0);
      unnamed_function_10544(uVar2,auRam001f3ba4._0_4_);
    }
    auRam001f3ba4 = ZEXT816(0);
  }
code_r0x80b3b752:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10836   WASM index 10836  Address 0x80b3b792 */

void unnamed_function_10836(void)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_10;
  int iStack_8;
  
  if (iRam001f3b70 != 0) {
    for (iVar3 = unnamed_function_9285(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x430)) {
      if (iVar3 == iRam001f3b70) {
        unnamed_function_9289(0);
        break;
      }
    }
    uVar4 = unnamed_function_10547(0);
    unnamed_function_10544(uVar4,iRam001f3b70);
  }
  uVar2 = uRam001f3bcc;
  uVar4 = uRam001f3bc8;
  auVar1 = auRam001f3ba4;
  if (iRam001f3bc4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001f3bbc,uRam001f3bc0);
    memory_fill(0,0x4c,0,0x1f3b70);
    if (iRam001f3bc4 < 0) {
      unnamed_function_14769(uRam001f3bbc);
    }
  }
  else {
    iStack_8 = iRam001f3bc4;
    uStack_10 = CONCAT44(uRam001f3bc0,uRam001f3bbc);
    memory_fill(0,0x4c,0,0x1f3b70);
  }
  uRam001f3bd0 = 0;
  uRam001f3bbc = 0;
  uRam001f3bc0 = 0;
  iRam001f3bc4 = 0;
  auRam001f3ba4 = auVar1;
  uRam001f3bc8 = uVar4;
  uRam001f3bcc = uVar2;
  if (iStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (0x1f3bbc,(undefined4)uStack_10,uStack_10._4_4_);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  else {
    iRam001f3bc4 = iStack_8;
    uRam001f3bbc = (undefined4)uStack_10;
    uRam001f3bc0 = uStack_10._4_4_;
  }
  return;
}



/* F10837   WASM index 10837  Address 0x80b3b918 */

void unnamed_function_10837(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 6) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x6d627573 && (short)piVar2[1] == 0x7469) {
      unnamed_function_10842();
    }
  }
  return;
}



/* F10838   WASM index 10838  Address 0x80b3b960 */

void unnamed_function_10838(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') {
      unnamed_function_10842();
    }
  }
  return;
}



/* F10839   WASM index 10839  Address 0x80b3b9a8 */

void unnamed_function_10839(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') {
      puStack_4 = (undefined4 *)export::_Znwm(0x18);
      puStack_4[5] = 0;
      *puStack_4 = 0x174360;
      *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
      uStack_28 = 5;
      uStack_18 = 0;
      uStack_10 = 0;
      puStack_8 = puStack_4 + 3;
      auStack_48 = ZEXT816(0);
      uStack_20 = 0;
      uStack_50 = CONCAT71(uStack_27,5);
      auStack_38._4_4_ = puStack_4;
      auStack_38._0_4_ = puStack_8;
      auStack_38._8_8_ = 0;
      auStack_38 = auStack_38 << 0x40;
      unnamed_function_10972(0x13a2fc,0x137b58,&uStack_50);
    }
  }
  return;
}



/* F10840   WASM index 10840  Address 0x80b3baa0 */

void unnamed_function_10840(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if ((*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') && (iRam001f3b80 != 0)) {
      unnamed_function_11200
                (iRam001f3b80,0x10,(uint)((*(byte *)(iRam001f3b80 + 0x2ac) & 0x10) == 0));
    }
  }
  return;
}



/* F10841   WASM index 10841  Address 0x80b3bb03 */

void unnamed_function_10841(int param1)

{
  int param1_00;
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = iRam001f3b78;
  iVar1 = iRam001f3b74;
  if (iRam001f3b70 != 0) {
    if (iRam001f3b8c != 0) {
      unnamed_function_11200(iRam001f3b8c,8,param1);
    }
    if (iVar1 != 0) {
      unnamed_function_11200(iVar1,8,param1);
    }
    if (param1_00 != 0) {
      unnamed_function_11200(param1_00,8,param1);
    }
    if (iRam001f3b90 != 0) {
      iVar1 = 10;
      if (param1 == 0) {
        iVar1 = 6;
      }
      cStack_1 = (char)iVar1;
      if (iVar1 != 0) {
        uVar2 = 0x13acf2;
        if (param1 == 0) {
          uVar2 = 0x13aceb;
        }
        memory_copy(0,0,iVar1,uVar2,auStack_c);
      }
      *(undefined1 *)(iVar1 + (int)auStack_c) = 0;
      unnamed_function_10545(iRam001f3b90,auStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
    }
    iVar1 = unnamed_function_9285();
    if (((param1 != 0) && (iVar1 != 0)) && ((iRam001f3b74 == iVar1 || (iVar1 == iRam001f3b78)))) {
      unnamed_function_9289(0);
    }
  }
  return;
}



/* F10842   WASM index 10842  Address 0x80b3bc05 */

void unnamed_function_10842(void)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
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
  int iStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (iRam001f3b74 == 0) {
    return;
  }
  if (iRam001f3b78 == 0) {
    return;
  }
  if ((*(byte *)(iRam001f3b8c + 0x2ac) & 8) != 0) {
    return;
  }
  unnamed_function_10843(&uStack_44,iRam001f3b74 + 0x3a8);
  iVar5 = iStack_40;
  iVar4 = (int)uStack_3c._3_1_;
  iVar3 = iStack_40;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar3 != 0) {
    iVar3 = *(int *)(iRam001f3b78 + 0x3ac);
    if (-1 < *(char *)(iRam001f3b78 + 0x3b3)) {
      iVar3 = (int)*(char *)(iRam001f3b78 + 0x3b3);
    }
    if (iVar3 != 0) {
      puStack_28 = (undefined8 *)((uint)puStack_28 & 0xffffff00);
      uStack_20 = uStack_20 & 0xffffff;
      if (iRam001f3b84 != 0) {
        *(undefined1 *)(iRam001f3b84 + 0x90) = 0;
        if (iRam001f3b88 != 0) {
          unnamed_function_10545(iRam001f3b88,&puStack_28);
        }
        uRam001f2fd8 = 0;
        if ((int)uStack_20 < 0) {
          unnamed_function_14769(puStack_28);
        }
      }
      unnamed_function_10841(1);
      uStack_58 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_70 = 5;
      piStack_4c = (int *)export::_Znwm(0x18);
      piStack_4c[5] = 0;
      *piStack_4c = 0x174360;
      *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
      uStack_74 = 4;
      uStack_78 = 0x137d11;
      piStack_50 = piStack_4c + 3;
      if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,uStack_44,iVar5);
      }
      else {
        iStack_a8 = uStack_3c;
        uStack_b0 = CONCAT44(iStack_40,uStack_44);
      }
      uStack_98 = 0;
      uStack_a0 = 3;
      puStack_8c = (undefined4 *)export::_Znwm(0x18);
      *puStack_8c = 0x174328;
      *(undefined8 *)(puStack_8c + 1) = 0;
      puStack_8c[5] = iStack_a8;
      *(undefined8 *)(puStack_8c + 3) = uStack_b0;
      auStack_138 = ZEXT816(0);
      puStack_90 = puStack_8c + 3;
      uStack_b0 = 0;
      iStack_a8 = 0;
      auStack_150._1_7_ = uStack_9f;
      auStack_150[0] = uStack_a0;
      auStack_150._8_8_ = uStack_98;
      uStack_128 = CONCAT44(uStack_74,uStack_78);
      uStack_140 = CONCAT44(puStack_8c,puStack_90);
      auStack_88 = auStack_138;
      unnamed_function_7016(&uStack_70,&uStack_128,auStack_150);
      if (iStack_a8 < 0) {
        unnamed_function_14769((undefined4)uStack_b0);
      }
      uStack_b4 = 4;
      uStack_b8 = 0x1347d9;
      if (*(char *)(iRam001f3b78 + 0x3b3) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_f0,*(undefined4 *)(iRam001f3b78 + 0x3a8),
                   *(undefined4 *)(iRam001f3b78 + 0x3ac));
      }
      else {
        iStack_e8 = *(int *)(iRam001f3b78 + 0x3b0);
        uStack_f0 = *(undefined8 *)(iRam001f3b78 + 0x3a8);
      }
      uStack_d8 = 0;
      uStack_e0 = 3;
      puStack_cc = (undefined4 *)export::_Znwm(0x18);
      *puStack_cc = 0x174328;
      *(undefined8 *)(puStack_cc + 1) = 0;
      puStack_cc[5] = iStack_e8;
      *(undefined8 *)(puStack_cc + 3) = uStack_f0;
      auStack_168 = ZEXT816(0);
      puStack_d0 = puStack_cc + 3;
      uStack_f0 = 0;
      iStack_e8 = 0;
      auStack_180._1_7_ = uStack_df;
      auStack_180[0] = uStack_e0;
      auStack_180._8_8_ = uStack_d8;
      uStack_158 = CONCAT44(uStack_b4,uStack_b8);
      uStack_170 = CONCAT44(puStack_cc,puStack_d0);
      auStack_c8 = auStack_168;
      unnamed_function_7016(&uStack_70,&uStack_158,auStack_180);
      if (iStack_e8 < 0) {
        unnamed_function_14769((undefined4)uStack_f0);
      }
      uStack_f4 = 8;
      uStack_f8 = 0x13812e;
      if (iRam001f3b80 == 0) {
        uStack_1a8 = 0;
      }
      else {
        uStack_1a8 = 0x3ff0000000000000;
        if ((*(byte *)(iRam001f3b80 + 0x2ac) & 0x10) == 0) {
          uStack_1a8 = 0;
        }
      }
      uStack_120 = 1;
      uStack_110 = 0;
      auStack_108 = ZEXT816(0);
      uStack_188 = 0x80013812e;
      uStack_1a0 = 0;
      auStack_198 = ZEXT816(0);
      uStack_1b0 = CONCAT71(uStack_11f,1);
      uStack_118 = uStack_1a8;
      unnamed_function_7016(&uStack_70,&uStack_188,&uStack_1b0);
      uStack_1d8 = CONCAT71(uStack_6f,uStack_70);
      auStack_38._8_8_ = uStack_68;
      auStack_38._0_8_ = uStack_1d8;
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      if (uStack_58._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
      }
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      piStack_14 = piStack_5c;
      uStack_18 = uStack_60;
      piStack_4 = piStack_4c;
      piStack_8 = piStack_50;
      iStack_c = (int)uStack_58._4_4_;
      uStack_10 = (undefined4)uStack_58;
      uStack_20 = (uint)uStack_68;
      uStack_1c = (undefined4)((ulonglong)uStack_68 >> 0x20);
      puStack_28 = (undefined8 *)uStack_1d8;
      uStack_24 = (undefined4)((uint7)uStack_6f >> 0x18);
      uStack_1d0 = uStack_68;
      uStack_1c8 = CONCAT44(piStack_5c,uStack_60);
      auStack_1c0._8_4_ = piStack_50;
      auStack_1c0._0_8_ = uStack_58;
      auStack_1c0._12_4_ = piStack_4c;
      unnamed_function_10972(0x13a2fc,0x1328d8,&uStack_1d8);
      piVar2 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      goto code_r0x80b3c32f;
    }
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)((int)puStack_28 + 0x2e) = 0;
  *puStack_28 = uRam0016a36b;
  *(undefined1 (*) [16])(puStack_28 + 1) = auRam0016a373;
  auVar1._14_2_ = uRam0016a391;
  auVar1._0_14_ = auRam0016a383;
  *(undefined1 (*) [16])(puStack_28 + 3) = auVar1;
  *(ulonglong *)((int)puStack_28 + 0x26) = CONCAT62(uRam0016a393,uRam0016a391);
  uStack_24 = 0x2e;
  uStack_20 = -0x7fffffd0;
  if (iRam001f3b84 != 0) {
    *(undefined1 *)(iRam001f3b84 + 0x90) = 1;
    if (iRam001f3b88 != 0) {
      unnamed_function_10545(iRam001f3b88,&puStack_28);
    }
    uRam001f2fd8 = 0;
    if (-1 < (int)uStack_20) goto code_r0x80b3c32f;
  }
  unnamed_function_14769(puStack_28);
code_r0x80b3c32f:
  if (iVar4 < 0) {
    unnamed_function_14769(uStack_44);
  }
  return;
}



/* F10843   WASM index 10843  Address 0x80b3c352 */

void unnamed_function_10843(int *param1,undefined4 *param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = 0;
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar6) {
    uVar4 = uVar6;
  }
  if (uVar4 != 0) {
    uVar7 = uVar1;
    puVar5 = (undefined4 *)*param2;
    if (-1 < (int)uVar6) {
      puVar5 = param2;
    }
    do {
      uVar1 = uVar7;
      if (0x20 < *(byte *)((int)puVar5 + uVar1)) break;
      uVar7 = uVar1 + 1;
      uVar1 = uVar4;
    } while (uVar4 != uVar7);
  }
  uVar7 = uVar4;
  if (uVar1 <= uVar4) {
    uVar7 = uVar1;
  }
  uVar2 = uVar7;
  if (uVar1 < uVar4) {
    uVar8 = uVar4;
    puVar5 = (undefined4 *)*param2;
    if (-1 < (int)uVar6) {
      puVar5 = param2;
    }
    do {
      uVar2 = uVar8;
      if (0x20 < *(byte *)((int)puVar5 + (uVar8 - 1))) break;
      uVar8 = uVar8 - 1;
      uVar2 = uVar7;
    } while (uVar1 < uVar8);
  }
  if (uVar4 < uVar1) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = uVar4 - uVar1;
  if (uVar2 - uVar1 <= uVar4 - uVar1) {
    uVar7 = uVar2 - uVar1;
  }
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar5 = (undefined4 *)*param2;
  if (uVar7 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)uVar7;
  }
  else {
    iVar3 = export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    param1[2] = (uVar7 & 0x7ffffff0) + 0x80000010;
    param1[1] = uVar7;
    *param1 = iVar3;
    param1 = (int *)iVar3;
  }
  if (uVar7 != 0) {
    if (-1 < (int)uVar6) {
      puVar5 = param2;
    }
    memory_copy(0,0,uVar7,(int)puVar5 + uVar1,param1);
  }
  *(undefined1 *)((int)param1 + uVar7) = 0;
  return;
}



/* F10844   WASM index 10844  Address 0x80b3c493 */

void unnamed_function_10844(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3bdc;
  if ((piRam001f3bdc != (int *)0x0) &&
     (iVar2 = piRam001f3bdc[1], piRam001f3bdc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10845_ui_login_enter   WASM index 10845  Address 0x80b3c4f1 */

void unnamed_function_10845(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 ****ppppuVar9;
  undefined4 *puVar10;
  undefined1 (*param1_00) [16];
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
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
  ulonglong uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 *apuStack_180 [2];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 ***pppuStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined1 auStack_150 [20];
  int *piStack_13c;
  int *piStack_134;
  int *piStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined1 auStack_110 [8];
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  char *pcStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined8 uStack_4c;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar6 = (int *)export::_Znwm(0x28);
  piVar6[3] = 0;
  piVar6[4] = 0;
  *piVar6 = 0x1cdc84;
  piVar6[1] = 1;
  piVar6[2] = 0;
  *(undefined1 (*) [16])(piVar6 + 5) = ZEXT816(0);
  piVar6[9] = 0;
  piVar16 = piRam001f3bdc;
  piVar17 = piVar6 + 3;
  piRam001f3bd8 = piVar17;
  piVar4 = piVar6;
  if ((piRam001f3bdc != (int *)0x0) &&
     (iVar22 = piRam001f3bdc[1], piVar4 = piRam001f3bdc + 1, piRam001f3bdc = piVar6,
     *piVar4 = iVar22 + -1, piVar4 = piRam001f3bdc, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar22 = piVar16[2];
    if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, piVar4 = piRam001f3bdc, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      piVar4 = piRam001f3bdc;
    }
  }
  piRam001f3bdc = piVar4;
  puStack_58 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_58 + 0xf) = 0;
  *(ulonglong *)((int)puStack_58 + 7) = CONCAT71(uRam001458a8,uRam001458a7);
  *puStack_58 = CONCAT17(uRam001458a7,uRam001458a0);
  uStack_164 = 10;
  uStack_168 = 0x13c669;
  uStack_54 = 0xf;
  iStack_50 = -0x7ffffff0;
  uStack_188 = 0xa0013c669;
  iVar5 = 0xcf;
  iVar22 = 0;
  uVar7 = unnamed_function_7014(param3,&uStack_188);
  iVar8 = unnamed_function_7010(uVar7);
  if (iVar8 == 0) {
    iVar5 = 0;
    uStack_158 = uStack_158 & 0xffffff;
    ppppuVar9 = &pppuStack_160;
  }
  else {
    ppppuVar9 = (undefined4 ****)export::_Znwm(0xd0);
    uStack_15c = 0xcf;
    uStack_158 = 0x800000d0;
    iVar22 = 0xcf;
    pppuStack_160 = ppppuVar9;
  }
  if (iVar22 != 0) {
    uVar7 = 0x168698;
    if (iVar8 == 0) {
      uVar7 = 0x174302;
    }
    memory_copy(0,0,iVar22,uVar7,ppppuVar9);
  }
  *(undefined1 *)((int)ppppuVar9 + iVar5) = 0;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  *puVar10 = 0x174328;
  *(undefined8 *)(puVar10 + 1) = 0;
  *(ulonglong *)(puVar10 + 3) = CONCAT44(uStack_15c,pppuStack_160);
  puVar10[5] = uStack_158;
  pppuStack_160 = (undefined4 ***)0x0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_28 = 0;
  _auStack_20 = ZEXT816(0);
  auStack_30[0] = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  auStack_80._0_8_ = 0x400000000;
  auStack_80._0_4_ = 0x130738;
  uStack_128 = CONCAT71(uStack_128._1_7_,3);
  uStack_118._0_4_ = puVar10 + 3;
  uStack_118._4_4_ = puVar10;
  _auStack_110 = ZEXT816(0);
  uStack_1a8 = uStack_118;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_118;
  _auStack_120 = auVar1 << 0x40;
  piStack_10 = piStack_c + 3;
  uStack_1b0 = 0;
  uStack_190 = auStack_80._0_8_;
  uStack_1b8 = uStack_128;
  uStack_1a0 = 0;
  uStack_198 = 0;
  unnamed_function_7016(auStack_30,&uStack_190,&uStack_1b8);
  unnamed_function_10969(auStack_150,&puStack_58,auStack_30);
  if ((piStack_12c != (int *)0x0) &&
     (iVar22 = piStack_12c[1], piStack_12c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar22 = piStack_12c[2];
    if ((iVar22 == 0) || (piStack_12c[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
    }
  }
  if ((piStack_134 != (int *)0x0) &&
     (iVar22 = piStack_134[1], piStack_134[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar22 = piStack_134[2];
    if ((iVar22 == 0) || (piStack_134[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
    }
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar22 = piStack_13c[1], piStack_13c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar22 = piStack_13c[2];
    if ((iVar22 == 0) || (piStack_13c[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
    }
  }
  piVar16 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar22 = piStack_c[1], piStack_c[1] = iVar22 + -1, iVar22 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar22 = piVar16[2];
    if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar22 = piStack_14[1], piStack_14[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar22 = piVar16[2];
    if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  uVar7 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar22 = *(int *)(uVar7 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if (iStack_50 < 0) {
    unnamed_function_14769(puStack_58);
  }
  uStack_16c = 6;
  uStack_170 = 0x1335cf;
  uStack_1c0 = 0x6001335cf;
  param1_00 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_1c0);
  if ((*param1_00)[0] != '\x05') {
    piVar6[1] = piVar6[1] + 1;
    uStack_128 = CONCAT44(piVar6,piVar17);
    uStack_1c8 = uStack_128;
    unnamed_function_10851(&uStack_1c8);
    goto code_r0x80b3d7e1;
  }
  piVar6[1] = piVar6[1] + 2;
  uStack_174 = 0x1cdcf8;
  uStack_178 = 0x2d41;
  puVar10 = (undefined4 *)export::_Znwm(8);
  puVar10[1] = piVar6;
  *puVar10 = piVar17;
  apuStack_180[0] = puVar10;
  unnamed_function_5309(&piStack_8);
  iVar5 = (int)*(char *)((int)piStack_8 + 0xf);
  iVar22 = piStack_8[2];
  if (-1 < iVar5) {
    iVar22 = iVar5;
  }
  if (iVar22 == 4) {
    piVar16 = (int *)piStack_8[1];
    if (-1 < iVar5) {
      piVar16 = piStack_8 + 1;
    }
    if (*piVar16 != 0x6b636f6d) goto code_r0x80b3cad2;
    unnamed_function_10847(apuStack_180,0);
  }
  else {
code_r0x80b3cad2:
    puStack_58 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_58 + 0xd) = 0;
    *puStack_58 = CONCAT35(uRam00132953,uRam0013294e);
    *(ulonglong *)((int)puStack_58 + 5) = CONCAT53(uRam00132956,uRam00132953);
    uStack_54 = 0xd;
    iStack_50 = -0x7ffffff0;
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xd) = 0;
    *puVar11 = CONCAT35(uRam0016a7fe,uRam0016a7f9);
    *(ulonglong *)((int)puVar11 + 5) = CONCAT53(uRam0016a801,uRam0016a7fe);
    auStack_80._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
    auStack_80._0_4_ = puVar11;
    unnamed_function_10848(&uStack_128,auStack_80,1);
    unnamed_function_10969(auStack_30,&puStack_58,&uStack_128);
    piVar16 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar22 = piStack_c[1], piStack_c[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar22 = piStack_14[1], piStack_14[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar7 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar22 = *(int *)(uVar7 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar16 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar22 = piStack_104[1], piStack_104[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar7 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
      iVar22 = *(int *)(uVar7 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar16 = uStack_118._4_4_;
    if ((uStack_118._4_4_ != (int *)0x0) &&
       (iVar22 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    unnamed_function_14769(puVar11);
    if (iStack_50 < 0) {
      unnamed_function_14769(puStack_58);
    }
    *(undefined1 *)((int)piVar6 + 0xd) = 1;
    _auStack_40 = ZEXT816(0);
    iStack_50 = 0;
    uStack_4c = SUB168(ZEXT816(0),4);
    piStack_44 = (int *)0x0;
    puStack_58 = (undefined8 *)CONCAT31(puStack_58._1_3_,4);
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    uStack_84 = 5;
    uStack_88 = 0x13a30d;
    auStack_3c._0_4_ = puVar12;
    auStack_40 = (undefined1  [4])(puVar12 + 3);
    uStack_1d0 = 0x50013a30d;
    pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_1d0);
    auStack_1f8 = *pauVar13;
    uStack_70 = *(undefined4 *)pauVar13[1];
    iStack_6c = *(int *)(pauVar13[1] + 4);
    uVar2 = *(undefined8 *)pauVar13[1];
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_68 = *(undefined4 *)(pauVar13[1] + 8);
    iStack_64 = *(int *)(pauVar13[1] + 0xc);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)pauVar13[2];
    iStack_5c = *(int *)(pauVar13[2] + 4);
    uStack_1d8 = *(undefined8 *)pauVar13[2];
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    auStack_1e8._8_4_ = uStack_68;
    auStack_1e8._0_8_ = uVar2;
    auStack_1e8._12_4_ = iStack_64;
    auStack_80 = auStack_1f8;
    unnamed_function_7013(&puStack_58,auStack_1f8);
    uStack_b4 = 5;
    uStack_b8 = 0x13a8f7;
    uStack_200 = 0x50013a8f7;
    pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_200);
    auStack_228 = *pauVar13;
    uStack_a0 = *(undefined4 *)pauVar13[1];
    iStack_9c = *(int *)(pauVar13[1] + 4);
    uVar2 = *(undefined8 *)pauVar13[1];
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)(pauVar13[1] + 8);
    iStack_94 = *(int *)(pauVar13[1] + 0xc);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)pauVar13[2];
    iStack_8c = *(int *)(pauVar13[2] + 4);
    uStack_208 = *(undefined8 *)pauVar13[2];
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    auStack_218._8_4_ = uStack_98;
    auStack_218._0_8_ = uVar2;
    auStack_218._12_4_ = iStack_94;
    auStack_b0 = auStack_228;
    unnamed_function_7013(&puStack_58,auStack_228);
    piVar6[1] = piVar6[1] + 1;
    puVar12 = (undefined4 *)export::_Znwm(8);
    uVar7 = *puVar10;
    *puVar12 = uVar7;
    iVar22 = puVar10[1];
    puVar12[1] = iVar22;
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(&pcStack_c0,piStack_8,&puStack_58);
    piVar6[1] = piVar6[1] + 1;
    puVar14 = (undefined4 *)export::_Znwm(8);
    *puVar14 = *puVar10;
    iVar5 = puVar10[1];
    puVar14[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    piVar6[1] = piVar6[1] + 1;
    puVar15 = (undefined4 *)export::_Znwm(8);
    puVar15[1] = iVar22;
    *puVar15 = uVar7;
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    iStack_c4 = 0x1cdcd8;
    uStack_c8 = 0x2d42;
    puStack_d0 = (undefined4 *)export::_Znwm(0x30);
    pcVar3 = pcStack_c0;
    puStack_d0[8] = puVar15;
    puStack_d0[2] = puVar14;
    puStack_d0[0xb] = 0x1cdcf8;
    puStack_d0[10] = 0x2d41;
    puStack_d0[7] = piVar6;
    puStack_d0[6] = piVar17;
    puStack_d0[5] = 0x1cdcf8;
    puStack_d0[4] = 0x2d41;
    puStack_d0[1] = piVar6;
    *puStack_d0 = piVar17;
    if (*pcStack_c0 == '\x01') {
      if (pcStack_c0[1] == '\0') {
        unnamed_function_10849(&puStack_d0,pcStack_c0 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_c0 + 0x40) == *(int *)(pcStack_c0 + 0x44)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x3c,&puStack_d0);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_c0 + 0x3c) + *(int *)(pcStack_c0 + 0x40) * 0x10);
        *puVar11 = CONCAT44(uStack_cc,puStack_d0);
        *(undefined4 *)(puVar11 + 1) = uStack_c8;
        *(int *)((int)puVar11 + 0xc) = iStack_c4;
        if (*(int *)(iStack_c4 + 4) != 0) {
          uStack_c8 = 0;
          iStack_c4 = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar3 + 0x40) = (int)puVar11 - *(int *)(pcVar3 + 0x3c) >> 4;
    }
    piVar6[1] = piVar6[1] + 1;
    uStack_128 = CONCAT44(piVar6,piVar17);
    _auStack_120 = *param1_00;
    uVar18 = *(undefined4 *)param1_00[1];
    iVar5 = *(int *)(param1_00[1] + 4);
    auStack_110 = *(undefined1 (*) [8])param1_00[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uVar19 = *(undefined4 *)(param1_00[1] + 8);
    uStack_108 = uVar19;
    iVar8 = *(int *)(param1_00[1] + 0xc);
    piStack_104 = (int *)iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uVar20 = *(undefined4 *)param1_00[2];
    iVar21 = *(int *)(param1_00[2] + 4);
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    piVar6[1] = piVar6[1] + 1;
    uStack_f8 = CONCAT44(piVar6,piVar17);
    uStack_e4 = 0x1cdcf8;
    uStack_e8 = 0x2d41;
    uStack_100 = uVar20;
    iStack_fc = iVar21;
    puStack_f0 = (undefined4 *)export::_Znwm(8);
    puStack_f0[1] = iVar22;
    *puStack_f0 = uVar7;
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    iStack_d4 = 0x1cdce8;
    uStack_d8 = 0x2d43;
    puStack_e0 = (undefined4 *)export::_Znwm(0x48);
    puStack_e0[1] = piVar6;
    *puStack_e0 = piVar17;
    puStack_e0[7] = iVar5;
    puStack_e0[6] = uVar18;
    *(undefined1 (*) [16])(puStack_e0 + 2) = _auStack_120;
    uStack_128 = 0;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puStack_e0[9] = iVar8;
    puStack_e0[8] = uVar19;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    puStack_e0[0xb] = iVar21;
    puStack_e0[10] = uVar20;
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    *(ulonglong *)(puStack_e0 + 0xe) = CONCAT44(uStack_ec,puStack_f0);
    puStack_e0[0xd] = piVar6;
    puStack_e0[0xc] = piVar17;
    puStack_e0[0x11] = 0x1cdcf8;
    puStack_e0[0x10] = 0x2d41;
    uStack_f8 = 0;
    uStack_e4 = 0x1743cc;
    uStack_e8 = 0;
    if (*pcStack_c0 == '\x01') {
      if (pcStack_c0[1] == '\x01') {
        (**(code **)((ulonglong)uStack_d8 * 4))(&puStack_e0,pcStack_c0 + 0x30);
      }
    }
    else {
      if (*(int *)(pcStack_c0 + 0x4c) == *(int *)(pcStack_c0 + 0x50)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x48,&puStack_e0);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_c0 + 0x48) + *(int *)(pcStack_c0 + 0x4c) * 0x10);
        *puVar11 = CONCAT44(uStack_dc,puStack_e0);
        *(uint *)(puVar11 + 1) = uStack_d8;
        *(int *)((int)puVar11 + 0xc) = iStack_d4;
        if (*(int *)(iStack_d4 + 4) != 0) {
          uStack_d8 = 0;
          iStack_d4 = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcStack_c0 + 0x4c) = (int)puVar11 - *(int *)(pcStack_c0 + 0x48) >> 4;
    }
    if (*(uint *)(iStack_d4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
    }
    unnamed_function_820(&uStack_128);
    if (*(uint *)(iStack_c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(puStack_d0);
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar22 = piStack_bc[1], piStack_bc[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar22 = piStack_bc[2];
      if ((iVar22 == 0) || (piStack_bc[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    piVar16 = (int *)puVar12[1];
    if ((piVar16 != (int *)0x0) && (iVar22 = piVar16[1], piVar16[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    unnamed_function_14769(puVar12);
    iVar22 = piVar6[1];
    piVar6[1] = iVar22 + -1;
    if (iVar22 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar22 = piVar6[2];
      if ((iVar22 == 0) || (piVar6[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar7 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
      iVar22 = *(int *)(uVar7 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uVar7 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
      iVar22 = *(int *)(uVar7 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar7 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar16 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar22 = piStack_44[1], piStack_44[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar22 = piVar16[2];
      if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar22 = piStack_4[1], piStack_4[1] = iVar22 + -1, iVar22 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar22 = piStack_4[2];
    if ((iVar22 == 0) || (piStack_4[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  iVar22 = piVar6[1];
  piVar6[1] = iVar22 + -1;
  if (iVar22 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar22 = piVar6[2];
    if ((iVar22 == 0) || (piVar6[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar16 = (int *)puVar10[1];
  if ((piVar16 != (int *)0x0) && (iVar22 = piVar16[1], piVar16[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar22 = piVar16[2];
    if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  unnamed_function_14769(puVar10);
code_r0x80b3d7e1:
  iVar22 = piVar6[1];
  piVar6[1] = iVar22 + -1;
  if (iVar22 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar22 = piVar6[2];
    if ((iVar22 == 0) || (piVar6[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10846_ui_login_leave   WASM index 10846  Address 0x80b3d86e */

void unnamed_function_10846(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  char cStack_2d;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar2 = piRam001f3bdc;
  if (piRam001f3bdc != (int *)0x0) {
    piRam001f3bdc[1] = piRam001f3bdc[1] + 1;
  }
  puVar1 = puRam001f3bd8;
  uStack_30 = 0;
  uStack_38 = 0x6e69676f6c2e6975;
  cStack_2d = '\b';
  iStack_4 = 0x1743cc;
  uStack_8 = 0x1d5;
  unnamed_function_10970(&uStack_38,auStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769((undefined4)uStack_38);
  }
  puStack_44 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_44 + 0xd) = 0;
  *puStack_44 = CONCAT35(uRam00145425,uRam00145420);
  *(ulonglong *)((int)puStack_44 + 5) = CONCAT53(uRam00145428,uRam00145425);
  lStack_40 = -0x7fffffeffffffff3;
  uStack_58 = 0;
  auStack_68 = ZEXT216(0);
  auStack_70[0] = 5;
  piStack_4c = (int *)export::_Znwm(0x18);
  piStack_4c[5] = 0;
  *piStack_4c = 0x174360;
  *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT216(0);
  piStack_50 = piStack_4c + 3;
  unnamed_function_10969(&uStack_38,&puStack_44,auStack_70);
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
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
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_68._12_4_;
  if (((int *)auStack_68._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (lStack_40 < 0) {
    unnamed_function_14769(puStack_44);
  }
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 1;
    *puVar1 = 0;
  }
  piVar3 = piRam001f3bdc;
  puRam001f3bd8 = (undefined2 *)0x0;
  piRam001f3bdc = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F10847   WASM index 10847  Address 0x80b3dce9 */

void unnamed_function_10847(int *param1,int param2)

{
  int iVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  char cStack_1;
  
  if (param2 == 0) {
    iStack_c = *(int *)*param1;
    if (*(char *)(iStack_c + 2) == '\x01') {
      cStack_1 = '\x05';
      uStack_7 = 0;
      iStack_c = iRam0013a30d;
      uStack_8 = uRam0013a311;
      iStack_10 = 0;
      uStack_18 = 0;
      unnamed_function_10957(&iStack_c,&uStack_18);
      if (iStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(iStack_c);
      }
    }
    else {
      iVar1 = ((int *)*param1)[1];
      uStack_8 = (undefined1)iVar1;
      uStack_7 = (undefined1)((uint)iVar1 >> 8);
      uStack_6 = (undefined2)((uint)iVar1 >> 0x10);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      uStack_20 = CONCAT26(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,iStack_c)));
      unnamed_function_10851(&uStack_20);
    }
  }
  else {
    cStack_1 = '\x05';
    uStack_7 = 0;
    iStack_c = iRam0013a30d;
    uStack_8 = uRam0013a311;
    iStack_10 = 0;
    uStack_18 = 0;
    unnamed_function_10957(&iStack_c,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(iStack_c);
    }
  }
  return;
}



/* F10848   WASM index 10848  Address 0x80b3de3c */

void unnamed_function_10848(undefined1 *param1,undefined8 *param2,uint param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = *param2;
  }
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined8 *)(puVar1 + 3) = uStack_40;
  puVar1[5] = iStack_38;
  uStack_40 = 0;
  iStack_38 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_4 = 4;
  uStack_8 = 0x130738;
  uStack_30 = 3;
  puStack_20 = puVar1 + 3;
  uStack_28 = 0;
  auStack_18 = ZEXT816(0);
  uStack_98 = 0;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0x400130738;
  uStack_a0 = CONCAT71(uStack_2f,3);
  uStack_90 = CONCAT44(puVar1,puStack_20);
  puStack_1c = puVar1;
  unnamed_function_7016(param1,&uStack_78,&uStack_a0);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_44 = 3;
  uStack_48 = 0x12ff1c;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  dStack_c8 = (double)param3;
  uStack_a8 = 0x30012ff1c;
  uStack_d0 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  return;
}



/* F10849   WASM index 10849  Address 0x80b3e077 */

void unnamed_function_10849(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int param4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar4 = (undefined4 *)*param1;
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 == 0) {
    unnamed_function_10854(puVar4 + 6);
  }
  else {
    uStack_14 = 7;
    uStack_18 = 0x13186e;
    uStack_50 = 0x70013186e;
    uVar2 = unnamed_function_7014(param2,&uStack_50);
    uStack_1c = 8;
    uStack_20 = 0x14392d;
    uStack_58 = 0x80014392d;
    pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_58);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar5 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      uStack_8 = *(int *)(puVar5 + 1);
      uStack_10 = *puVar5;
    }
    auStack_44[0] = CONCAT22(auStack_44[0]._2_2_,0x31);
    uStack_3c._3_1_ = '\x01';
    import::h::ls_set(0x1466fb,10,auStack_44,1);
    if (uStack_3c._3_1_ < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
    iVar1 = (int)uStack_8._3_1_;
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < iVar1) {
      puVar5 = &uStack_10;
    }
    param4 = uStack_10._4_4_;
    if (-1 < iVar1) {
      param4 = iVar1;
    }
    import::h::ls_set(0x153e97,9,puVar5,param4);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    iStack_30 = puVar4[1];
    uStack_34 = *puVar4;
    if (iStack_30 != 0) {
      *(int *)(iStack_30 + 4) = *(int *)(iStack_30 + 4) + 1;
    }
    uStack_10 = 0x70013186e;
    uStack_60 = 0x70013186e;
    uVar2 = unnamed_function_7014(param2,&uStack_60);
    uStack_38 = 0x1743cc;
    uStack_3c = 0x14ec;
    uStack_68 = CONCAT44(iStack_30,uStack_34);
    unnamed_function_10855(&uStack_68,uVar2,auStack_44);
    (**(code **)((ulonglong)(uint)puVar4[4] * 4))(puVar4 + 2,1);
  }
  return;
}



/* F10850   WASM index 10850  Address 0x80b3e253 */

void unnamed_function_10850(int *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar3 = (int *)*param1;
  uStack_14 = 5;
  uStack_18 = 0x13a30d;
  uStack_30 = 0x50013a30d;
  pcVar1 = (char *)unnamed_function_7014(piVar3 + 2,&uStack_30);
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
  iVar4 = *piVar3;
  if (*(char *)(iVar4 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined8 *)(iVar4 + 4) = 0;
  }
  *(int *)(iVar4 + 0xc) = iStack_8;
  *(undefined8 *)(iVar4 + 4) = uStack_10;
  unnamed_function_10950(&uStack_10,param2);
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,0x16e2c4,0x15);
  uVar5 = *(undefined4 *)((int)puVar2 + 4);
  uVar6 = *(undefined4 *)puVar2;
  *puVar2 = 0;
  uVar7 = *(undefined4 *)(puVar2 + 1);
  *(undefined4 *)(puVar2 + 1) = 0;
  iVar4 = *piVar3;
  if (*(char *)(iVar4 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar4 + 0x10));
  }
  *(undefined4 *)(iVar4 + 0x18) = uVar7;
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  *(undefined4 *)(iVar4 + 0x10) = uVar6;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_10854(piVar3 + 0xc);
  return;
}



/* F10851   WASM index 10851  Address 0x80b3e3c6 */

void unnamed_function_10851(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  int iStack_180;
  undefined8 *puStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [20];
  int *piStack_15c;
  int *piStack_154;
  int *piStack_14c;
  undefined8 uStack_148;
  int iStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  auVar1 = auStack_50;
  uVar4 = 0;
  auStack_50._0_3_ = auStack_50._1_3_ << 8;
  uStack_58 = 0x6e69676f6c2e6975;
  auStack_50._4_12_ = auVar1._4_12_;
  auStack_50[3] = 8;
  puVar7 = (undefined1 *)*param1;
  piVar8 = (int *)param1[1];
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  iStack_4 = 0x1cdd48;
  uStack_8 = 0x2d44;
  apuStack_10[0] = (undefined4 *)export::_Znwm(8);
  apuStack_10[0][1] = piVar8;
  *apuStack_10[0] = puVar7;
  unnamed_function_10970(&uStack_58,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  if (auStack_50[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_58);
  }
  uStack_18 = 0;
  uStack_20 = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  iVar5 = import::h::ls_get(0x1466fb,10);
  if (iVar5 != 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_20,iVar5);
    unnamed_function_14769(iVar5);
  }
  iVar6 = import::h::ls_get(0x153e97,9);
  if (iVar6 != 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_30,iVar6);
    unnamed_function_14769(iVar6);
  }
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  uStack_58 = CONCAT71(uStack_58._1_7_,5);
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_5c = 5;
  uStack_60 = 0x1466f5;
  piStack_38 = piStack_34 + 3;
  if (iVar5 != 0) {
    iVar6 = (int)uStack_18._3_1_;
    iVar5 = uStack_20._4_4_;
    if (-1 < iVar6) {
      iVar5 = iVar6;
    }
    if (iVar5 == 1) {
      pcVar9 = (char *)uStack_20;
      if (-1 < iVar6) {
        pcVar9 = (char *)&uStack_20;
      }
      uVar4 = 0x3ff0000000000000;
      if (*pcVar9 != '1') {
        uVar4 = 0;
      }
    }
  }
  uStack_88 = 1;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_190 = 0x5001466f5;
  uStack_1a8 = 0;
  auStack_1a0 = ZEXT816(0);
  uStack_1b8 = CONCAT71(uStack_87,1);
  uStack_1b0 = uVar4;
  uStack_80 = uVar4;
  unnamed_function_7016(&uStack_58,&uStack_190,&uStack_1b8);
  uStack_8c = 4;
  uStack_90 = 0x137d11;
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    iStack_c0 = iStack_28;
    uStack_c8 = uStack_30;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_1d0 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_1e8._1_7_ = uStack_b7;
  auStack_1e8[0] = uStack_b8;
  auStack_1e8._8_8_ = uStack_b0;
  uStack_1c0 = CONCAT44(uStack_8c,uStack_90);
  uStack_1d8 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_1d0;
  unnamed_function_7016(&uStack_58,&uStack_1c0,auStack_1e8);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 8;
  uStack_d0 = 0x14392d;
  if ((char)puVar7[0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_108,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 8));
  }
  else {
    iStack_100 = *(int *)(puVar7 + 0xc);
    uStack_108 = *(undefined8 *)(puVar7 + 4);
  }
  uStack_f0 = 0;
  uStack_f8 = 3;
  puStack_e4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_e4 = 0x174328;
  *(undefined8 *)(puStack_e4 + 1) = 0;
  puStack_e4[5] = iStack_100;
  *(undefined8 *)(puStack_e4 + 3) = uStack_108;
  auStack_200 = ZEXT816(0);
  puStack_e8 = puStack_e4 + 3;
  uStack_108 = 0;
  iStack_100 = 0;
  auStack_218._1_7_ = uStack_f7;
  auStack_218[0] = uStack_f8;
  auStack_218._8_8_ = uStack_f0;
  uStack_1f0 = CONCAT44(uStack_cc,uStack_d0);
  uStack_208 = CONCAT44(puStack_e4,puStack_e8);
  auStack_e0 = auStack_200;
  unnamed_function_7016(&uStack_58,&uStack_1f0,auStack_218);
  if (iStack_100 < 0) {
    unnamed_function_14769((undefined4)uStack_108);
  }
  uStack_10c = 5;
  uStack_110 = 0x137202;
  if ((char)puVar7[0x1b] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_148,*(undefined4 *)(puVar7 + 0x10),*(undefined4 *)(puVar7 + 0x14));
  }
  else {
    iStack_140 = *(int *)(puVar7 + 0x18);
    uStack_148 = *(undefined8 *)(puVar7 + 0x10);
  }
  uStack_130 = 0;
  uStack_138 = 3;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  *puStack_124 = 0x174328;
  *(undefined8 *)(puStack_124 + 1) = 0;
  puStack_124[5] = iStack_140;
  *(undefined8 *)(puStack_124 + 3) = uStack_148;
  auStack_230 = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  uStack_148 = 0;
  iStack_140 = 0;
  auStack_248._1_7_ = uStack_137;
  auStack_248[0] = uStack_138;
  auStack_248._8_8_ = uStack_130;
  uStack_220 = CONCAT44(uStack_10c,uStack_110);
  uStack_238 = CONCAT44(puStack_124,puStack_128);
  auStack_120 = auStack_230;
  unnamed_function_7016(&uStack_58,&uStack_220,auStack_248);
  if (iStack_140 < 0) {
    unnamed_function_14769((undefined4)uStack_148);
  }
  puStack_17c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_17c + 0xd) = 0;
  *puStack_17c = CONCAT35(uRam0012fa9f,uRam0012fa9a);
  *(ulonglong *)((int)puStack_17c + 5) = CONCAT53(uRam0012faa2,uRam0012fa9f);
  uStack_178 = -0x7fffffeffffffff3;
  unnamed_function_10969(auStack_170,&puStack_17c,&uStack_58);
  if ((piStack_14c != (int *)0x0) &&
     (iVar5 = piStack_14c[1], piStack_14c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar5 = piStack_14c[2];
    if ((iVar5 == 0) || (piStack_14c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
    }
  }
  if ((piStack_154 != (int *)0x0) &&
     (iVar5 = piStack_154[1], piStack_154[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
    iVar5 = piStack_154[2];
    if ((iVar5 == 0) || (piStack_154[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(piStack_154);
    }
  }
  if ((piStack_15c != (int *)0x0) &&
     (iVar5 = piStack_15c[1], piStack_15c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar5 = piStack_15c[2];
    if ((iVar5 == 0) || (piStack_15c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(piStack_15c);
    }
  }
  if (uStack_178 < 0) {
    unnamed_function_14769(puStack_17c);
  }
  *puVar7 = 1;
  uStack_178 = CONCAT17(5,(undefined7)uStack_178);
  puStack_17c = puRam0013a30d;
  uStack_178._0_2_ = (ushort)bRam0013a311;
  iStack_180 = 0;
  uStack_188 = 0;
  unnamed_function_10957(&puStack_17c,&uStack_188);
  if (iStack_180 < 0) {
    unnamed_function_14769((undefined4)uStack_188);
  }
  if (uStack_178 < 0) {
    unnamed_function_14769(puStack_17c);
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((char *)uStack_20);
  }
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F10852   WASM index 10852  Address 0x80b3ed49 */

void unnamed_function_10852(int *param1,char *param2)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  longlong *plVar10;
  int iVar11;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [11];
  undefined1 uStack_159;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  int iStack_148;
  undefined1 auStack_144 [11];
  undefined1 uStack_139;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint uStack_108;
  int *piStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined8 uStack_d4;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  uint *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 uStack_47;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar7 = *(uint *)*param1;
  piVar8 = (int *)((uint *)*param1)[1];
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (*param2 != '\x05') goto code_r0x80b3fb33;
  uStack_11c = 4;
  uStack_120 = 0x142bfb;
  uStack_178 = 0x400142bfb;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_178);
  uStack_100 = uStack_100 & 0xffffff;
  uStack_108 = uStack_108 & 0xffffff00;
  puVar9 = *(uint **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar9 = &uStack_108;
  }
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_118,*puVar9,puVar9[1]);
  }
  else {
    uStack_110 = puVar9[2];
    uStack_118 = *(longlong *)puVar9;
  }
  bVar1 = -1 < uStack_110._3_1_;
  iVar11 = uStack_118._4_4_;
  if (bVar1) {
    iVar11 = (int)uStack_110._3_1_;
  }
  if (iVar11 == 6) {
    plVar10 = (longlong *)uStack_118;
    if (bVar1) {
      plVar10 = &uStack_118;
    }
    if ((int)*plVar10 == 0x6d627573 && *(short *)((int)plVar10 + 4) == 0x7469) {
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 1;
      }
      uStack_134 = 4;
      uStack_138 = 0x137d11;
      uStack_1a8 = 0x400137d11;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_1a8);
      uStack_139 = 0;
      auStack_144[0] = 0;
      puVar5 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar5 = (undefined8 *)auStack_144;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_130,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_128 = *(int *)(puVar5 + 1);
        uStack_130 = *puVar5;
      }
      uStack_154 = 4;
      uStack_158 = 0x1347d9;
      uStack_1b0 = 0x4001347d9;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_1b0);
      uStack_159 = 0;
      auStack_164[0] = 0;
      puVar5 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar5 = (undefined8 *)auStack_164;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_150,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_148 = *(int *)(puVar5 + 1);
        uStack_150 = *puVar5;
      }
      uStack_168 = 8;
      uStack_16c = 0x13812e;
      uStack_1b8 = 0x80013812e;
      uVar3 = unnamed_function_7014(param2,&uStack_1b8);
      uVar3 = unnamed_function_7010(uVar3);
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 1;
      }
      _auStack_10 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      auStack_28[0] = CONCAT31(auStack_28[0]._1_3_,4);
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar4;
      auStack_10 = (undefined1  [4])(puVar4 + 3);
      if (iStack_128 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,(uint)uStack_130,uStack_130._4_4_);
      }
      else {
        iStack_58 = iStack_128;
        uStack_60 = uStack_130;
      }
      uStack_48 = 0;
      uStack_47 = 0;
      cStack_45 = '\0';
      uStack_44 = 0;
      uStack_50 = CONCAT31(uStack_50._1_3_,3);
      puStack_3c = (undefined4 *)export::_Znwm(0x18);
      *puStack_3c = 0x174328;
      *(undefined8 *)(puStack_3c + 1) = 0;
      puStack_3c[5] = iStack_58;
      *(undefined8 *)(puStack_3c + 3) = uStack_60;
      auStack_1c8 = ZEXT816(0);
      puStack_40 = puStack_3c + 3;
      uStack_60 = 0;
      iStack_58 = 0;
      auStack_1e0._4_4_ = uStack_4c;
      auStack_1e0._0_4_ = uStack_50;
      auStack_1e0[8] = uStack_48;
      auStack_1e0._9_2_ = uStack_47;
      auStack_1e0[0xb] = cStack_45;
      auStack_1e0._12_4_ = uStack_44;
      uStack_1d0 = CONCAT44(puStack_3c,puStack_40);
      auStack_38 = auStack_1c8;
      unnamed_function_7013(auStack_28,auStack_1e0);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      if (iStack_148 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_98,(undefined4)uStack_150,uStack_150._4_4_);
      }
      else {
        iStack_90 = iStack_148;
        uStack_98 = uStack_150;
      }
      uStack_80 = 0;
      uStack_88 = 3;
      puStack_74 = (undefined4 *)export::_Znwm(0x18);
      *puStack_74 = 0x174328;
      *(undefined8 *)(puStack_74 + 1) = 0;
      puStack_74[5] = iStack_90;
      *(undefined8 *)(puStack_74 + 3) = uStack_98;
      auStack_1f0 = ZEXT816(0);
      puStack_78 = puStack_74 + 3;
      uStack_98 = 0;
      iStack_90 = 0;
      auStack_208._1_7_ = uStack_87;
      auStack_208[0] = uStack_88;
      auStack_208._8_8_ = uStack_80;
      uStack_1f8 = CONCAT44(puStack_74,puStack_78);
      auStack_70 = auStack_1f0;
      unnamed_function_7013(auStack_28,auStack_208);
      if (iStack_90 < 0) {
        unnamed_function_14769((undefined4)uStack_98);
      }
      if (piVar8 == (int *)0x0) {
        unnamed_function_5309(&piStack_a8);
        (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 8) * 4))(&pcStack_a0,piStack_a8,auStack_28);
      }
      else {
        piVar8[1] = piVar8[1] + 2;
        unnamed_function_5309(&piStack_a8);
        (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 8) * 4))(&pcStack_a0,piStack_a8,auStack_28);
        piVar8[1] = piVar8[1] + 2;
      }
      iStack_ac = 0x1cdd18;
      uStack_b0 = 0x2d45;
      puStack_b8 = (uint *)export::_Znwm(0x14);
      pcVar2 = pcStack_a0;
      puStack_b8[4] = (uint)piVar8;
      puStack_b8[3] = uVar7;
      *(char *)(puStack_b8 + 2) = (char)uVar3;
      puStack_b8[1] = (uint)piVar8;
      *puStack_b8 = uVar7;
      if (*pcStack_a0 == '\x01') {
        if (pcStack_a0[1] == '\0') {
          unnamed_function_10864(&puStack_b8,pcStack_a0 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_a0 + 0x40) == *(int *)(pcStack_a0 + 0x44)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x3c,&puStack_b8);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_a0 + 0x3c) + *(int *)(pcStack_a0 + 0x40) * 0x10);
          *puVar5 = CONCAT44(uStack_b4,puStack_b8);
          *(undefined4 *)(puVar5 + 1) = uStack_b0;
          *(int *)((int)puVar5 + 0xc) = iStack_ac;
          if (*(int *)(iStack_ac + 4) != 0) {
            uStack_b0 = 0;
            iStack_ac = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar2 + 0x40) = (int)puVar5 - *(int *)(pcVar2 + 0x3c) >> 4;
      }
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 1;
      }
      uStack_108 = uVar7;
      piStack_104 = piVar8;
      if (iStack_128 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_100,(uint)uStack_130,uStack_130._4_4_);
      }
      else {
        auStack_f8._0_4_ = iStack_128;
        uStack_100 = (uint)uStack_130;
        uStack_fc = uStack_130._4_4_;
      }
      if (iStack_148 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_f8 + 4,(undefined4)uStack_150,uStack_150._4_4_);
      }
      else {
        auStack_f8._4_8_ = uStack_150;
        auStack_f8._12_4_ = iStack_148;
      }
      auStack_e8._4_4_ = piVar8;
      auStack_e8._0_4_ = uVar7;
      if (piVar8 == (int *)0x0) {
        uStack_d4._4_4_ = (int *)0x0;
        uStack_e0._0_4_ = uVar7;
        uStack_e0._4_4_ = 0;
      }
      else {
        piVar8[1] = piVar8[1] + 1;
        uStack_e0._0_4_ = uVar7;
        uStack_e0._4_4_ = piVar8;
        piVar8[1] = piVar8[1] + 1;
        piVar8[1] = piVar8[1] + 1;
        uStack_d4._4_4_ = piVar8;
      }
      uStack_d4 = CONCAT44(uStack_d4._4_4_,uVar7);
      iStack_bc = 0x1cdd38;
      uStack_c0 = 0x2d46;
      uStack_d8 = (char)uVar3;
      puVar5 = (undefined8 *)export::_Znwm(0x3c);
      *puVar5 = CONCAT44(piStack_104,uStack_108);
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      if (auStack_f8[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar5 + 1,uStack_100,uStack_fc);
      }
      else {
        *(undefined4 *)(puVar5 + 2) = auStack_f8._0_4_;
        puVar5[1] = CONCAT44(uStack_fc,uStack_100);
      }
      if (auStack_f8[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar5 + 0x14),auStack_f8._4_4_,auStack_f8._8_4_);
      }
      else {
        *(undefined4 *)((int)puVar5 + 0x1c) = auStack_f8._12_4_;
        *(undefined8 *)((int)puVar5 + 0x14) = auStack_f8._4_8_;
      }
      *(undefined8 *)((int)puVar5 + 0x34) = uStack_d4;
      *(undefined1 (*) [16])(puVar5 + 4) = _auStack_e8;
      *(undefined1 *)(puVar5 + 6) = uStack_d8;
      uStack_d4 = 0;
      _auStack_e8 = ZEXT816(0);
      puStack_c8 = puVar5;
      if (*pcStack_a0 == '\x01') {
        if (pcStack_a0[1] == '\x01') {
          (**(code **)((ulonglong)uStack_c0 * 4))(&puStack_c8,pcStack_a0 + 0x30);
        }
      }
      else {
        if (*(int *)(pcStack_a0 + 0x4c) == *(int *)(pcStack_a0 + 0x50)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x48,&puStack_c8);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_a0 + 0x48) + *(int *)(pcStack_a0 + 0x4c) * 0x10);
          *puVar6 = CONCAT44(uStack_c4,puVar5);
          *(uint *)(puVar6 + 1) = uStack_c0;
          *(int *)((int)puVar6 + 0xc) = iStack_bc;
          if (*(int *)(iStack_bc + 4) != 0) {
            uStack_c0 = 0;
            iStack_bc = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_a0 + 0x4c) = (int)puVar6 - *(int *)(pcStack_a0 + 0x48) >> 4;
      }
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
      }
      unnamed_function_10866(&uStack_108);
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(puStack_b8);
      }
      if ((piStack_9c != (int *)0x0) &&
         (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar11 = piStack_9c[2];
        if ((iVar11 == 0) || (piStack_9c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
        }
      }
      if ((piStack_a4 != (int *)0x0) &&
         (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar11 = piStack_a4[2];
        if ((iVar11 == 0) || (piStack_a4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
        }
      }
      if (piVar8 != (int *)0x0) {
        iVar11 = piVar8[1];
        piVar8[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar11 = piVar8[1];
        piVar8[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      uVar3 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (piVar8 != (int *)0x0) {
        iVar11 = piVar8[1];
        piVar8[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar11 = piVar8[1];
        piVar8[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar11 = piVar8[2];
          if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      if (iStack_148 < 0) {
        unnamed_function_14769((undefined4)uStack_150);
      }
      if (iStack_128 < 0) {
        unnamed_function_14769((uint)uStack_130);
      }
    }
code_r0x80b3fb0f:
  }
  else if ((iVar11 != 7) && (iVar11 == 8)) {
    plVar10 = (longlong *)uStack_118;
    if (bVar1) {
      plVar10 = &uStack_118;
    }
    if (*plVar10 == 0x7265747369676572) {
      uStack_48 = 0;
      uStack_50 = 0x69676572;
      uStack_4c = 0x72657473;
      cStack_45 = '\b';
      uStack_100 = 0;
      uStack_fc = 0;
      auStack_f8 = ZEXT816(0);
      uStack_108 = CONCAT31(uStack_108._1_3_,5);
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_e8._4_4_ = puVar4;
      auStack_e8._0_4_ = puVar4 + 3;
      auStack_20._0_8_ = 0x1743cc00000000;
      auStack_20._0_4_ = 0x2c43;
      auStack_1a0._4_4_ = piStack_104;
      auStack_1a0._0_4_ = uStack_108;
      auStack_1a0._8_4_ = uStack_100;
      auStack_1a0._12_4_ = uStack_fc;
      auStack_190 = auStack_f8;
      uStack_180 = auStack_e8;
      unnamed_function_10941(&uStack_50,auStack_1a0,auStack_28);
      if (*(uint *)(auStack_20._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_20._4_4_ + 4) * 4))(auStack_28[0]);
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769(uStack_50);
      }
    }
    goto code_r0x80b3fb0f;
  }
  if (uStack_110._3_1_ < '\0') {
    unnamed_function_14769((longlong *)uStack_118);
  }
code_r0x80b3fb33:
  if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar11 = piVar8[2];
    if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F10853   WASM index 10853  Address 0x80b3fb8b */

void unnamed_function_10853(int param1)

{
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F10854   WASM index 10854  Address 0x80b3fbc1 */

void unnamed_function_10854(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined8 *puStack_64;
  longlong lStack_60;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_64 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_64 + 0xd) = 0;
  *puStack_64 = CONCAT35(uRam00132953,uRam0013294e);
  *(ulonglong *)((int)puStack_64 + 5) = CONCAT53(uRam00132956,uRam00132953);
  lStack_60 = -0x7fffffeffffffff3;
  uStack_88 = 0;
  _auStack_80 = ZEXT816(0);
  auStack_90[0] = 5;
  piStack_6c = (int *)export::_Znwm(0x18);
  piStack_6c[5] = 0;
  *piStack_6c = 0x174360;
  *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x142396;
  uStack_30 = 1;
  auStack_a8 = ZEXT816(0);
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  piStack_70 = piStack_6c + 3;
  uStack_b8 = 0x3ff0000000000000;
  uStack_b0 = 0;
  uStack_98 = 0x500142396;
  uStack_c0 = CONCAT71(uStack_2f,1);
  auStack_18 = auStack_a8;
  unnamed_function_7016(auStack_90,&uStack_98,&uStack_c0);
  unnamed_function_10969(auStack_58,&puStack_64,auStack_90);
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piStack_34[2];
    if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_60 < 0) {
    unnamed_function_14769(puStack_64);
  }
  *(undefined1 *)(*param1 + 1) = 0;
  (**(code **)((ulonglong)(uint)param1[4] * 4))(param1 + 2,0);
  return;
}



/* F10855   WASM index 10855  Address 0x80b3ff55 */

void unnamed_function_10855(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 uVar3;
  undefined1 (*param1_00) [16];
  int *piVar4;
  undefined4 param1_01;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *apuStack_ac [2];
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 (*pauStack_9c) [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  char *pcStack_68;
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10724(0x131876,param2);
  uStack_4 = 8;
  uStack_8 = 0x14392d;
  uStack_c8 = 0x80014392d;
  uVar3 = unnamed_function_7014(param2,&uStack_c8);
  unnamed_function_10724(0x143936,uVar3);
  pcVar8 = (char *)*param1;
  if (*pcVar8 == '\x01') {
    puStack_3c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_3c + 0xe) = 0;
    *puStack_3c = CONCAT26(uRam00142386,uRam00142380);
    *(ulonglong *)((int)puStack_3c + 6) = CONCAT62(uRam00142388,uRam00142386);
    lStack_38 = -0x7fffffeffffffff2;
    uStack_50 = 0;
    auStack_60 = ZEXT816(0);
    pcStack_68 = (char *)CONCAT31(pcStack_68._1_3_,5);
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x174360;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    unnamed_function_10969(auStack_30,&puStack_3c,&pcStack_68);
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
    piVar4 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
    *pcVar8 = '\0';
  }
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xd) = 0;
  *puStack_3c = CONCAT35(uRam00132953,uRam0013294e);
  *(ulonglong *)((int)puStack_3c + 5) = CONCAT53(uRam00132956,uRam00132953);
  lStack_38 = -0x7fffffeffffffff3;
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param1_00[1][5] = 0;
  auVar1._13_3_ = uRam0016a832;
  auVar1._0_13_ = auRam0016a825;
  *param1_00 = auVar1;
  *(ulonglong *)(*param1_00 + 0xd) = CONCAT53(uRam0016a835,uRam0016a832);
  uStack_98 = 0x8000002000000015;
  pauStack_9c = param1_00;
  unnamed_function_10848(&pcStack_68,&pauStack_9c,((byte)pcVar8[1] ^ 0xffffffff) & 1);
  unnamed_function_10969(auStack_90,&puStack_3c,&pcStack_68);
  if ((piStack_6c != (int *)0x0) && (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar2 = piStack_6c[2];
    if ((iVar2 == 0) || (piStack_6c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar2 = piStack_74[2];
    if ((iVar2 == 0) || (piStack_74[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  if ((piStack_7c != (int *)0x0) && (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar2 = piStack_7c[2];
    if ((iVar2 == 0) || (piStack_7c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  unnamed_function_14769(param1_00);
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  pcVar8[1] = '\x01';
  piVar4 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar4 + 3) = 0;
  *piVar4 = 0x1745a4;
  piVar4[1] = 0;
  piVar4[2] = 0;
  uVar9 = param3[2];
  uVar3 = *param3;
  uVar10 = param3[1];
  puVar11 = (uint *)param3[3];
  if (*puVar11 != 0) {
    uVar3 = (**(code **)((ulonglong)*puVar11 * 4))(uVar3);
  }
  piVar4[1] = piVar4[1] + 1;
  uVar5 = uVar3;
  if (*puVar11 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar11 * 4))(uVar3);
  }
  iStack_a0 = 0x1cdcb8;
  uStack_a4 = 0x2d47;
  apuStack_ac[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_ac[0][3] = uVar10;
  apuStack_ac[0][2] = uVar5;
  apuStack_ac[0][1] = piVar4;
  piVar14 = piVar4 + 3;
  *apuStack_ac[0] = piVar14;
  apuStack_ac[0][5] = puVar11;
  apuStack_ac[0][4] = uVar9;
  puVar13 = (uint *)0x1743cc;
  if (puVar11[1] == 0) {
    puVar13 = puVar11;
  }
  param1_01 = unnamed_function_6984(apuStack_ac,20000.0);
  if (*(uint *)(iStack_a0 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a0 + 4) * 4))(apuStack_ac[0]);
  }
  if (puVar13[1] != 0) {
    (**(code **)((ulonglong)puVar13[1] * 4))(uVar5);
  }
  unnamed_function_4281(&pcStack_68);
  piVar4[1] = piVar4[1] + 1;
  uVar5 = uVar3;
  if (*puVar11 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar11 * 4))(uVar3);
  }
  iVar2 = 0x1cdcc8;
  iStack_b4 = 0x1cdcc8;
  uStack_b8 = 0x2d48;
  puVar6 = (undefined4 *)export::_Znwm(0x1c);
  pcVar8 = pcStack_68;
  puVar6[3] = uVar10;
  puVar6[2] = uVar5;
  puVar6[1] = piVar4;
  *puVar6 = piVar14;
  puVar6[5] = puVar11;
  puVar6[4] = uVar9;
  puVar6[6] = param1_01;
  uVar12 = puVar11[1];
  puStack_c0 = puVar6;
  if (*pcStack_68 == '\x01') {
    if ((pcStack_68[1] == '\0') && ((char)*piVar14 == '\0')) {
      *(char *)piVar14 = '\x01';
      unnamed_function_6985(param1_01);
      unnamed_function_10858(puVar6 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_68 + 0x14) == *(int *)(pcStack_68 + 0x18)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x10,&puStack_c0);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_68 + 0x10) + *(int *)(pcStack_68 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x1cdcc8;
      *puVar7 = CONCAT44(uStack_bc,puVar6);
      *(undefined4 *)(puVar7 + 1) = 0x2d48;
      iStack_b4 = 0x1743cc;
      uStack_b8 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar8 + 0x14) = (int)puVar7 - *(int *)(pcVar8 + 0x10) >> 4;
    iVar2 = iStack_b4;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_c0);
  }
  puVar13 = (uint *)0x1743cc;
  if (uVar12 == 0) {
    puVar13 = puVar11;
  }
  if (puVar13[1] != 0) {
    (**(code **)((ulonglong)puVar13[1] * 4))(uVar5);
  }
  if ((piStack_64 != (int *)0x0) && (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar2 = piStack_64[2];
    if ((iVar2 == 0) || (piStack_64[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar3);
  }
  iVar2 = piVar4[1];
  piVar4[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = (int *)param1[1];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F10856   WASM index 10856  Address 0x80b408df */

void unnamed_function_10856(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  char *pcStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  if (*(char *)*puVar8 == '\0') {
    *(char *)*puVar8 = '\x01';
    pcStack_3c = (char *)export::_Znwm(0x10);
    pcStack_3c[0xd] = '\0';
    *(ulonglong *)pcStack_3c = CONCAT35(uRam00132953,uRam0013294e);
    *(ulonglong *)(pcStack_3c + 5) = CONCAT53(uRam00132956,uRam00132953);
    lStack_38 = -0x7fffffeffffffff3;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x40);
    piVar5[4] = 0x33;
    piVar5[5] = -0x7fffffc0;
    piVar5[3] = (int)pauVar6;
    pauVar6[3][3] = 0;
    *pauVar6 = auRam0016a710;
    pauVar6[1] = auRam0016a720;
    auVar1[0xf] = (undefined1)uRam0016a73f;
    auVar1._0_15_ = auRam0016a730;
    pauVar6[2] = auVar1;
    *(undefined4 *)(pauVar6[2] + 0xf) = uRam0016a73f;
    uStack_50 = 0;
    _auStack_60 = ZEXT816(0);
    puStack_68 = (undefined4 *)CONCAT31(puStack_68._1_3_,5);
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x174360;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_30 = 3;
    piStack_20 = piVar5 + 3;
    _auStack_18 = ZEXT816(0);
    uStack_28 = 0;
    piStack_48 = piStack_44 + 3;
    uStack_90 = 0;
    uStack_70 = 0x400130738;
    uStack_98 = CONCAT71(uStack_2f,3);
    uStack_88 = CONCAT44(piVar5,piStack_20);
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_1c = piVar5;
    unnamed_function_7016(&puStack_68,&uStack_70,&uStack_98);
    unnamed_function_10969(&uStack_30,&pcStack_3c,&puStack_68);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar10 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar10 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar10 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    piVar5 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (lStack_38 < 0) {
      unnamed_function_14769(pcStack_3c);
    }
    unnamed_function_4281(&pcStack_3c);
    uVar9 = puVar8[4];
    uVar10 = puVar8[2];
    uVar11 = puVar8[3];
    puVar12 = (uint *)puVar8[5];
    if (*puVar12 != 0) {
      uVar10 = (**(code **)((ulonglong)*puVar12 * 4))(uVar10);
    }
    iVar4 = 0x1cdca8;
    auStack_60._0_8_ = 0x1cdca800000000;
    auStack_60._0_4_ = 0x2d49;
    puStack_68 = (undefined4 *)export::_Znwm(0x10);
    pcVar3 = pcStack_3c;
    puStack_68[1] = uVar11;
    *puStack_68 = uVar10;
    puStack_68[3] = puVar12;
    puStack_68[2] = uVar9;
    uVar13 = puVar12[1];
    if (*pcStack_3c == '\x01') {
      if (pcStack_3c[1] == '\0') {
        unnamed_function_10858(puStack_68);
      }
    }
    else {
      if (*(int *)(pcStack_3c + 0x14) == *(int *)(pcStack_3c + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x10,&puStack_68);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_3c + 0x10) + *(int *)(pcStack_3c + 0x14) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1cdca8;
        *puVar7 = CONCAT44(uStack_64,puStack_68);
        *(undefined4 *)(puVar7 + 1) = 0x2d49;
        auStack_60._0_8_ = 0x1743cc00000000;
        auVar2._12_4_ = 0;
        auVar2._0_12_ = stack0xffffffa4;
        _auStack_60 = auVar2 << 0x20;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar7 - *(int *)(pcVar3 + 0x10) >> 4;
      iVar4 = auStack_60._4_4_;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_68);
    }
    puVar14 = (uint *)0x1743cc;
    if (uVar13 == 0) {
      puVar14 = puVar12;
    }
    if (puVar14[1] != 0) {
      (**(code **)((ulonglong)puVar14[1] * 4))(uVar10);
    }
    piVar5 = (int *)lStack_38;
    if (((int *)lStack_38 != (int *)0x0) &&
       (iVar4 = ((int *)lStack_38)[1], ((int *)lStack_38)[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)lStack_38 + 8) * 4))((int *)lStack_38);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F10857   WASM index 10857  Address 0x80b40e91 */

void unnamed_function_10857(undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  if (*(char *)*puVar1 == '\0') {
    *(char *)*puVar1 = '\x01';
    unnamed_function_6985(puVar1[6]);
    unnamed_function_10858(puVar1 + 2);
  }
  return;
}



/* F10858   WASM index 10858  Address 0x80b40ebf */

void unnamed_function_10858(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  uStack_58 = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_4 = 9;
  uStack_8 = 0x13a313;
  uStack_30 = CONCAT71(uStack_30._1_7_,1);
  auStack_a8 = ZEXT816(0);
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  piStack_38 = piStack_34 + 3;
  uStack_b8 = 0x3ff0000000000000;
  uStack_b0 = 0;
  uStack_98 = 0x90013a313;
  uStack_c0 = uStack_30;
  auStack_18 = auStack_a8;
  unnamed_function_7016(&uStack_58,&uStack_98,&uStack_c0);
  uStack_80 = CONCAT71(uStack_57,uStack_58);
  uStack_78 = uStack_50;
  uStack_70 = auStack_48._0_4_;
  iStack_6c = auStack_48._4_4_;
  uStack_28 = CONCAT44(uStack_28._4_4_,0xa000000);
  uStack_30 = uRam001339f5;
  uStack_28 = CONCAT62(uStack_28._2_6_,uRam001339fd);
  if (auStack_48._4_4_ != 0) {
    *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
  }
  uStack_68 = uStack_40;
  iStack_64 = (int)piStack_3c;
  if (piStack_3c != (int *)0x0) {
    *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
  }
  piStack_60 = piStack_38;
  piStack_5c = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uVar2 = param1[2];
  uVar3 = *param1;
  uVar4 = param1[1];
  puVar5 = (uint *)param1[3];
  if (*puVar5 != 0) {
    uVar3 = (**(code **)((ulonglong)*puVar5 * 4))(uVar3);
  }
  iStack_84 = 0x1cdc98;
  uStack_88 = 0x2d4a;
  apuStack_90[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_90[0][1] = uVar4;
  *apuStack_90[0] = uVar3;
  apuStack_90[0][3] = puVar5;
  apuStack_90[0][2] = uVar2;
  uVar6 = puVar5[1];
  auStack_d0._4_4_ = iStack_64;
  auStack_d0._0_4_ = uStack_68;
  auStack_d0._8_4_ = piStack_60;
  auStack_d0._12_4_ = piStack_5c;
  auStack_e0._8_4_ = uStack_70;
  auStack_e0._0_8_ = uStack_78;
  auStack_e0._12_4_ = iStack_6c;
  uStack_e8 = uStack_80;
  unnamed_function_10961(&uStack_30,&uStack_e8,apuStack_90);
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
  }
  puVar7 = (uint *)0x1743cc;
  if (uVar6 == 0) {
    puVar7 = puVar5;
  }
  if (puVar7[1] != 0) {
    (**(code **)((ulonglong)puVar7[1] * 4))(uVar3);
  }
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_30);
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F10859   WASM index 10859  Address 0x80b41284 */

void unnamed_function_10859(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10858(*param1);
  return;
}



/* F10860   WASM index 10860  Address 0x80b41290 */

void unnamed_function_10860(int *param1,int param2,char *param3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((param2 == 0) && (iVar1 = *param1, *(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0')) {
    uStack_11 = 0;
    auStack_1c[0] = 0;
    puVar2 = *(undefined8 **)(param3 + 0x10);
    if (*param3 != '\x03') {
      puVar2 = (undefined8 *)auStack_1c;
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
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F10861   WASM index 10861  Address 0x80b41339 */

undefined4 * unnamed_function_10861(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 2);
  *(undefined8 *)(puVar1 + 2) = uVar6;
  puVar1[4] = param1[4];
  puVar5 = (uint *)param1[5];
  puVar1[5] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[2] = uVar2;
  }
  puVar1[6] = param1[6];
  return puVar1;
}



/* F10862   WASM index 10862  Address 0x80b413b3 */

undefined4 * unnamed_function_10862(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 2);
  *(undefined8 *)(puVar1 + 2) = uVar6;
  puVar1[4] = param1[4];
  puVar5 = (uint *)param1[5];
  puVar1[5] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[2] = uVar2;
  }
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 8);
  *(undefined8 *)(puVar1 + 8) = uVar6;
  puVar1[10] = param1[10];
  puVar5 = (uint *)param1[0xb];
  puVar1[0xb] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[8] = uVar2;
  }
  return puVar1;
}



/* F10863   WASM index 10863  Address 0x80b41484 */

void unnamed_function_10863(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    piVar2 = *(int **)(param1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x14) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 8));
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



/* F10864   WASM index 10864  Address 0x80b4156c */

void unnamed_function_10864(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined8 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined8 *param3;
  int param4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 *apuStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint auStack_2c [2];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar3 = (undefined8 *)*param1;
  if (*(char *)(puVar3 + 1) == '\x01') {
    uStack_14 = 7;
    uStack_18 = 0x13186e;
    uStack_48 = 0x70013186e;
    uVar2 = unnamed_function_7014(param2,&uStack_48);
    uStack_1c = 8;
    uStack_20 = 0x14392d;
    uStack_50 = 0x80014392d;
    pcVar1 = (char *)unnamed_function_7014(uVar2,&uStack_50);
    uStack_21 = 0;
    auStack_2c[0] = auStack_2c[0] & 0xffffff00;
    puVar4 = *(uint **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar4 = auStack_2c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*puVar4,puVar4[1]);
    }
    else {
      uStack_8 = puVar4[2];
      uStack_10 = *(undefined8 *)puVar4;
    }
    apuStack_3c[0] = (undefined4 *)CONCAT22(apuStack_3c[0]._2_2_,0x31);
    uStack_34 = CONCAT13(1,(undefined3)uStack_34);
    import::h::ls_set(0x1466fb,10,apuStack_3c,1);
    if (uStack_34 < 0) {
      unnamed_function_14769(apuStack_3c[0]);
    }
    iVar7 = (int)uStack_8._3_1_;
    param3 = (undefined8 *)uStack_10;
    if (-1 < iVar7) {
      param3 = &uStack_10;
    }
    param4 = uStack_10._4_4_;
    if (-1 < iVar7) {
      param4 = iVar7;
    }
    import::h::ls_set(0x153e97,9,param3,param4);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  iVar7 = *(int *)((int)puVar3 + 4);
  uStack_10 = *puVar3;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  auStack_2c[1] = 7;
  auStack_2c[0] = 0x13186e;
  uStack_58 = 0x70013186e;
  uVar2 = unnamed_function_7014(param2,&uStack_58);
  uVar5 = *(undefined4 *)((int)puVar3 + 0xc);
  iVar7 = *(int *)(puVar3 + 2);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_30 = 0x1cdd08;
  uStack_34 = 0x2d4b;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar7;
  *param1_00 = uVar5;
  uStack_60 = uStack_10;
  apuStack_3c[0] = param1_00;
  unnamed_function_10855(&uStack_60,uVar2,apuStack_3c);
  piVar6 = (int *)param1_00[1];
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F10865   WASM index 10865  Address 0x80b417bc */

void unnamed_function_10865(int *param1,undefined4 *param2)

{
  int iVar1;
  longlong *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *param1_00;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  int *apiStack_f0 [2];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined2 uStack_b0;
  short sStack_ae;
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
  
  piVar3 = (int *)*param1;
  iVar13 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar13) {
    iVar6 = iVar13;
  }
  if (0x10 < iVar6) {
    puVar4 = (undefined4 *)*param2;
    if (-1 < iVar13) {
      puVar4 = param2;
    }
    plVar5 = (longlong *)((int)puVar4 + iVar6);
    param1_00 = puVar4;
    while (plVar2 = (longlong *)unnamed_function_14742(param1_00,0x72,iVar6 + -0x10),
          plVar2 != (longlong *)0x0) {
      if ((*plVar2 == 0x7265747369676572 && (char)plVar2[2] == 'e') &&
          plVar2[1] == 0x6369766564206465) {
        if (((plVar2 != plVar5) && ((int)plVar2 - (int)puVar4 != -1)) &&
           (*(char *)(*piVar3 + 2) != '\x01')) {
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
          uStack_2c = 4;
          uStack_30 = 0x137d11;
          if (*(char *)((int)piVar3 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_68,piVar3[2],piVar3[3]);
          }
          else {
            iStack_60 = piVar3[4];
            uStack_68 = *(undefined8 *)(piVar3 + 2);
          }
          uStack_50 = 0;
          uStack_58 = 3;
          puStack_44 = (undefined4 *)export::_Znwm(0x18);
          *puStack_44 = 0x174328;
          *(undefined8 *)(puStack_44 + 1) = 0;
          puStack_44[5] = iStack_60;
          *(undefined8 *)(puStack_44 + 3) = uStack_68;
          auStack_108 = ZEXT816(0);
          puStack_48 = puStack_44 + 3;
          uStack_68 = 0;
          iStack_60 = 0;
          auStack_120._1_7_ = uStack_57;
          auStack_120[0] = uStack_58;
          auStack_120._8_8_ = uStack_50;
          uStack_f8 = CONCAT44(uStack_2c,uStack_30);
          uStack_110 = CONCAT44(puStack_44,puStack_48);
          auStack_40 = auStack_108;
          unnamed_function_7016(&uStack_28,&uStack_f8,auStack_120);
          if (iStack_60 < 0) {
            unnamed_function_14769((undefined4)uStack_68);
          }
          uStack_6c = 4;
          uStack_70 = 0x1347d9;
          if (*(char *)((int)piVar3 + 0x1f) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_a8,piVar3[5],piVar3[6]);
          }
          else {
            iStack_a0 = piVar3[7];
            uStack_a8 = *(undefined8 *)(piVar3 + 5);
          }
          uStack_90 = 0;
          uStack_98 = 3;
          puStack_84 = (undefined4 *)export::_Znwm(0x18);
          *puStack_84 = 0x174328;
          *(undefined8 *)(puStack_84 + 1) = 0;
          puStack_84[5] = iStack_a0;
          *(undefined8 *)(puStack_84 + 3) = uStack_a8;
          auStack_138 = ZEXT816(0);
          puStack_88 = puStack_84 + 3;
          uStack_a8 = 0;
          iStack_a0 = 0;
          auStack_150._1_7_ = uStack_97;
          auStack_150[0] = uStack_98;
          auStack_150._8_8_ = uStack_90;
          uStack_128 = CONCAT44(uStack_6c,uStack_70);
          uStack_140 = CONCAT44(puStack_84,puStack_88);
          auStack_80 = auStack_138;
          unnamed_function_7016(&uStack_28,&uStack_128,auStack_150);
          if (iStack_a0 < 0) {
            unnamed_function_14769((undefined4)uStack_a8);
          }
          sStack_ae = 0xa00;
          uStack_e0 = CONCAT71(uStack_27,uStack_28);
          uStack_d8 = uStack_20;
          uStack_d0 = uStack_18;
          piStack_cc = piStack_14;
          uStack_b8 = uRam001335ee;
          uStack_b0 = uRam001335f6;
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
          iVar6 = *piVar3;
          iVar13 = piVar3[1];
          if (iVar13 != 0) {
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
          }
          iVar7 = piVar3[8];
          iVar8 = piVar3[9];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iVar9 = piVar3[10];
          iVar10 = piVar3[0xb];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iVar11 = piVar3[0xd];
          iVar1 = piVar3[0xc];
          iVar12 = piVar3[0xe];
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          iStack_e4 = 0x1cdd28;
          uStack_e8 = 0x2d4c;
          apiStack_f0[0] = (int *)export::_Znwm(0x24);
          apiStack_f0[0][8] = iVar12;
          apiStack_f0[0][7] = iVar11;
          *(char *)(apiStack_f0[0] + 6) = (char)iVar1;
          apiStack_f0[0][5] = iVar10;
          apiStack_f0[0][4] = iVar9;
          apiStack_f0[0][3] = iVar8;
          apiStack_f0[0][2] = iVar7;
          apiStack_f0[0][1] = iVar13;
          *apiStack_f0[0] = iVar6;
          uStack_178 = uStack_e0;
          auStack_170._8_4_ = uStack_d0;
          auStack_170._0_8_ = uStack_d8;
          auStack_170._12_4_ = piStack_cc;
          auStack_160._4_4_ = iStack_c4;
          auStack_160._0_4_ = uStack_c8;
          auStack_160._8_4_ = piStack_c0;
          auStack_160._12_4_ = piStack_bc;
          unnamed_function_10941(&uStack_b8,&uStack_178,apiStack_f0);
          if (*(uint *)(iStack_e4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(apiStack_f0[0]);
          }
          if (sStack_ae < 0) {
            unnamed_function_14769((undefined4)uStack_b8);
          }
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
          piVar3 = piStack_14;
          if (piStack_14 == (int *)0x0) {
            return;
          }
          iVar6 = piStack_14[1];
          piStack_14[1] = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar3[2];
          if ((iVar6 != 0) && (piVar3[2] = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          return;
        }
        break;
      }
      param1_00 = (undefined4 *)((int)plVar2 + 1);
      iVar6 = (int)plVar5 - (int)param1_00;
      if (iVar6 < 0x11) break;
    }
  }
  unnamed_function_10868(piVar3 + 8,param2);
  return;
}



/* F10866   WASM index 10866  Address 0x80b41e60 */

int unnamed_function_10866(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x38);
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
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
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



/* F10867   WASM index 10867  Address 0x80b41fed */

void unnamed_function_10867(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10868(*param1,param2);
  return;
}



/* F10868   WASM index 10868  Address 0x80b41ffb */

void unnamed_function_10868(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_128;
  undefined8 uStack_120;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined8 *puStack_64;
  longlong lStack_60;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)*param1 == '\x01') {
    puStack_64 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_64 + 0xd) = 0;
    *puStack_64 = CONCAT35(uRam0012e568,uRam0012e563);
    *(ulonglong *)((int)puStack_64 + 5) = CONCAT53(uRam0012e56b,uRam0012e568);
    lStack_60 = -0x7fffffeffffffff3;
    uStack_88 = 0;
    _auStack_80 = ZEXT816(0);
    auStack_90[0] = 5;
    piStack_6c = (int *)export::_Znwm(0x18);
    piStack_6c[5] = 0;
    *piStack_6c = 0x174360;
    *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT816(0);
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_30 = 1;
    _auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_e0 = ZEXT816(0);
    piStack_70 = piStack_6c + 3;
    auStack_f0 = ZEXT816(0);
    uStack_d0 = 0x20013a1d1;
    uStack_f8 = CONCAT71(uStack_2f,1);
    unnamed_function_7016(auStack_90,&uStack_d0,&uStack_f8);
    unnamed_function_10969(auStack_58,&puStack_64,auStack_90);
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar5 = piStack_34[2];
      if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piStack_3c[2];
      if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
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
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (lStack_60 < 0) {
      unnamed_function_14769(puStack_64);
    }
    puStack_64 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_64 + 0xe) = 0;
    *puStack_64 = CONCAT26(uRam0013718d,uRam00137187);
    *(ulonglong *)((int)puStack_64 + 6) = CONCAT62(uRam0013718f,uRam0013718d);
    lStack_60 = -0x7fffffeffffffff2;
    unnamed_function_10950(&uStack_c8,param2);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined8 *)(puVar4 + 3) = uStack_c8;
    puVar4[5] = iStack_c0;
    uStack_c8 = 0;
    iStack_c0 = 0;
    uStack_88 = 0;
    _auStack_80 = ZEXT816(0);
    auStack_90[0] = 5;
    piStack_6c = (int *)export::_Znwm(0x18);
    piStack_6c[5] = 0;
    *piStack_6c = 0x174360;
    *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT816(0);
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_30 = 3;
    uStack_20._0_4_ = puVar4 + 3;
    uStack_20._4_4_ = puVar4;
    auStack_18 = ZEXT816(0);
    uStack_118 = uStack_20;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_20;
    _auStack_28 = auVar1 << 0x40;
    piStack_70 = piStack_6c + 3;
    uStack_120 = 0;
    uStack_100 = 0x400130738;
    uStack_128 = CONCAT71(uStack_2f,3);
    uStack_110 = 0;
    uStack_108 = 0;
    unnamed_function_7016(auStack_90,&uStack_100,&uStack_128);
    unnamed_function_10969(auStack_b8,&puStack_64,auStack_90);
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar5 = piStack_94[2];
      if ((iVar5 == 0) || (piStack_94[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
      }
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piStack_9c[2];
      if ((iVar5 == 0) || (piStack_9c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar5 = piStack_a4[2];
      if ((iVar5 == 0) || (piStack_a4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
      }
    }
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (iStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
    if (lStack_60 < 0) {
      unnamed_function_14769(puStack_64);
    }
  }
  return;
}



/* F10869   WASM index 10869  Address 0x80b4277e */

undefined4 * unnamed_function_10869(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  puVar1[3] = param1[3];
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10870   WASM index 10870  Address 0x80b427e5 */

void unnamed_function_10870(int *param1,int param2,char *param3)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int *piStack_98;
  int *piStack_94;
  char *pcStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  piVar9 = (int *)*param1;
  if (*(char *)(*piVar9 + 2) == '\0') {
    cVar1 = *param3;
    if (cVar1 != '\x05') {
      param2 = 0;
    }
    if (param2 == 0) {
      pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar7[1][4] = 0;
      *(undefined4 *)pauVar7[1] = uRam0016a2a9;
      *pauVar7 = auRam0016a299;
      auStack_50._0_12_ = ZEXT812(0x8000002000000014) << 0x20;
      auStack_50._0_4_ = pauVar7;
      puVar8 = *(undefined8 **)(param3 + 0x10);
      if (cVar1 != '\x03') {
        puVar8 = (undefined8 *)auStack_50;
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        auStack_20._0_4_ = *(undefined4 *)(puVar8 + 1);
        uStack_28 = *puVar8;
      }
      unnamed_function_10868(piVar9 + 2,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      unnamed_function_14769(pauVar7);
    }
    else {
      _auStack_10 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      uStack_28 = CONCAT71(uStack_28._1_7_,4);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      uStack_54 = 5;
      uStack_58 = 0x13a30d;
      auStack_c._0_4_ = puVar6;
      auStack_10 = (undefined1  [4])(puVar6 + 3);
      uStack_c0 = 0x50013a30d;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_c0);
      auStack_e8 = *pauVar7;
      uStack_40 = *(undefined4 *)pauVar7[1];
      iStack_3c = *(int *)(pauVar7[1] + 4);
      uVar2 = *(undefined8 *)pauVar7[1];
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_38 = *(undefined4 *)(pauVar7[1] + 8);
      iStack_34 = *(int *)(pauVar7[1] + 0xc);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      uStack_30 = *(undefined4 *)pauVar7[2];
      iStack_2c = *(int *)(pauVar7[2] + 4);
      uStack_c8 = *(undefined8 *)pauVar7[2];
      if (iStack_2c != 0) {
        *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
      }
      auStack_d8._8_4_ = uStack_38;
      auStack_d8._0_8_ = uVar2;
      auStack_d8._12_4_ = iStack_34;
      auStack_50 = auStack_e8;
      unnamed_function_7013(&uStack_28,auStack_e8);
      uStack_84 = 5;
      uStack_88 = 0x13a8f7;
      uStack_f0 = 0x50013a8f7;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_f0);
      auStack_118 = *pauVar7;
      uStack_70 = *(undefined4 *)pauVar7[1];
      iStack_6c = *(int *)(pauVar7[1] + 4);
      uVar2 = *(undefined8 *)pauVar7[1];
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_68 = *(undefined4 *)(pauVar7[1] + 8);
      iStack_64 = *(int *)(pauVar7[1] + 0xc);
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      uStack_60 = *(undefined4 *)pauVar7[2];
      iStack_5c = *(int *)(pauVar7[2] + 4);
      uStack_f8 = *(undefined8 *)pauVar7[2];
      if (iStack_5c != 0) {
        *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
      }
      auStack_108._8_4_ = uStack_68;
      auStack_108._0_8_ = uVar2;
      auStack_108._12_4_ = iStack_64;
      auStack_80 = auStack_118;
      unnamed_function_7013(&uStack_28,auStack_118);
      unnamed_function_5309(&piStack_98);
      (**(code **)((ulonglong)*(uint *)(*piStack_98 + 0x10) * 4))(&pcStack_90,piStack_98,&uStack_28)
      ;
      iVar10 = piVar9[4];
      iVar11 = piVar9[5];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar12 = piVar9[7];
      iVar3 = piVar9[6];
      iVar13 = piVar9[8];
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      iStack_9c = 0x1cdd18;
      uStack_a0 = 0x2d45;
      piStack_a8 = (int *)export::_Znwm(0x14);
      pcVar4 = pcStack_90;
      piStack_a8[4] = iVar13;
      piStack_a8[3] = iVar12;
      *(char *)(piStack_a8 + 2) = (char)iVar3;
      piStack_a8[1] = iVar11;
      *piStack_a8 = iVar10;
      if (*pcStack_90 == '\x01') {
        if (pcStack_90[1] == '\0') {
          unnamed_function_10864(&piStack_a8,pcStack_90 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_90 + 0x40) == *(int *)(pcStack_90 + 0x44)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x3c,&piStack_a8);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_90 + 0x3c) + *(int *)(pcStack_90 + 0x40) * 0x10);
          *puVar8 = CONCAT44(uStack_a4,piStack_a8);
          *(undefined4 *)(puVar8 + 1) = uStack_a0;
          *(int *)((int)puVar8 + 0xc) = iStack_9c;
          if (*(int *)(iStack_9c + 4) != 0) {
            uStack_a0 = 0;
            iStack_9c = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcVar4 + 0x40) = (int)puVar8 - *(int *)(pcVar4 + 0x3c) >> 4;
      }
      iVar10 = piVar9[2];
      iVar11 = piVar9[3];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iStack_ac = 0x1cdd08;
      uStack_b0 = 0x2d4b;
      piStack_b8 = (int *)export::_Znwm(8);
      piStack_b8[1] = iVar11;
      *piStack_b8 = iVar10;
      if (*pcStack_90 == '\x01') {
        if (pcStack_90[1] == '\x01') {
          unnamed_function_10868(piStack_b8,pcStack_90 + 0x30);
        }
      }
      else {
        if (*(int *)(pcStack_90 + 0x4c) == *(int *)(pcStack_90 + 0x50)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x48,&piStack_b8);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_90 + 0x48) + *(int *)(pcStack_90 + 0x4c) * 0x10);
          *puVar8 = CONCAT44(uStack_b4,piStack_b8);
          *(undefined4 *)(puVar8 + 1) = uStack_b0;
          *(int *)((int)puVar8 + 0xc) = iStack_ac;
          if (*(int *)(iStack_ac + 4) != 0) {
            uStack_b0 = 0;
            iStack_ac = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcStack_90 + 0x4c) = (int)puVar8 - *(int *)(pcStack_90 + 0x48) >> 4;
      }
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(piStack_b8);
      }
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(piStack_a8);
      }
      if ((piStack_8c != (int *)0x0) &&
         (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar10 = piStack_8c[2];
        if ((iVar10 == 0) || (piStack_8c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
        }
      }
      if ((piStack_94 != (int *)0x0) &&
         (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar10 = piStack_94[2];
        if ((iVar10 == 0) || (piStack_94[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
        }
      }
      uVar5 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar10 = *(int *)(uVar5 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar10 = *(int *)(uVar5 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar10 = *(int *)(uVar5 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
    }
  }
  return;
}



/* F10871   WASM index 10871  Address 0x80b42f46 */

undefined4 * unnamed_function_10871(undefined4 *param1)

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
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param1 + 6);
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10872   WASM index 10872  Address 0x80b42ffd */

void unnamed_function_10872(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x20);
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



/* F10873   WASM index 10873  Address 0x80b43161 */

undefined4 * unnamed_function_10873(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x3c);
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
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param1 + 0xc);
  puVar1[0xd] = param1[0xd];
  iVar2 = param1[0xe];
  puVar1[0xe] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10874   WASM index 10874  Address 0x80b43295 */

void unnamed_function_10874(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_10866(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10875   WASM index 10875  Address 0x80b432a5 */

void unnamed_function_10875(undefined4 param1)

{
  unnamed_function_10876(0x1de5e0);
  return;
}



/* F10876   WASM index 10876  Address 0x80b432b1 */

void unnamed_function_10876(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xd0);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0xd4) != 0) {
      iVar2 = *(int *)(param1 + 0xd4) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xd0);
    }
    *(int *)(param1 + 0xd4) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  iVar1 = *(int *)(param1 + 0x80);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x84) != 0) {
      iVar2 = *(int *)(param1 + 0x84) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x80);
    }
    *(int *)(param1 + 0x84) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  iVar1 = *(int *)(param1 + 0x30);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar2 = *(int *)(param1 + 0x34) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F10877   WASM index 10877  Address 0x80b4340e */

int unnamed_function_10877(undefined8 *param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  ulonglong uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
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
  uStack_2c = 4;
  uStack_30 = 0x1460d2;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 6;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)((int)puStack_44 + 0x12) = 0;
  *(undefined2 *)(puStack_44 + 4) = uRam00139896;
  puStack_44[3] = uRam00139892;
  puStack_48 = puStack_44 + 3;
  auStack_40 = ZEXT816(0);
  auStack_190 = ZEXT816(0);
  uStack_180 = CONCAT44(uStack_2c,uStack_30);
  auStack_1a8._1_7_ = uStack_57;
  auStack_1a8[0] = uStack_58;
  auStack_1a8._8_8_ = uStack_50;
  uStack_198 = CONCAT44(puStack_44,puStack_48);
  unnamed_function_7016(auStack_28,&uStack_180,auStack_1a8);
  uStack_5c = 2;
  uStack_60 = 0x146670;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_90 = *(int *)(param1 + 1);
    uStack_98 = *param1;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = iStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_1c0 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_1d8._1_7_ = uStack_87;
  auStack_1d8[0] = uStack_88;
  auStack_1d8._8_8_ = uStack_80;
  uStack_1b0 = CONCAT44(uStack_5c,uStack_60);
  uStack_1c8 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_1c0;
  unnamed_function_7016(auStack_28,&uStack_1b0,auStack_1d8);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  _auStack_a8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  uStack_c0 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  uStack_e8 = 2;
  auStack_a4._0_4_ = puVar5;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  auStack_1e8 = ZEXT816(0);
  auStack_a8 = (undefined1  [4])(puVar5 + 3);
  auStack_1f8 = ZEXT816(0);
  uStack_200 = CONCAT71(uStack_e7,2);
  unnamed_function_7013(&uStack_c0,&uStack_200);
  uStack_218 = auStack_e0._8_8_;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auStack_e0._8_8_;
  auStack_e0 = auVar1 << 0x40;
  uStack_220 = 0;
  uStack_228 = CONCAT71(uStack_e7,uStack_e8);
  auStack_210 = auStack_d0;
  unnamed_function_7013(&uStack_c0,&uStack_228);
  auStack_e0._0_8_ = 0x4041800000000000;
  uStack_248 = 0x4041800000000000;
  uStack_250 = CONCAT71(uStack_e7,uStack_e8);
  uStack_240 = auStack_e0._8_8_;
  auStack_238 = auStack_d0;
  unnamed_function_7013(&uStack_c0,&uStack_250);
  auStack_e0._0_8_ = 0x403f000000000000;
  uStack_270 = 0x403f000000000000;
  uStack_278 = CONCAT71(uStack_e7,uStack_e8);
  uStack_268 = auStack_e0._8_8_;
  auStack_260 = auStack_d0;
  unnamed_function_7013(&uStack_c0,&uStack_278);
  uStack_ec = 4;
  uStack_f0 = 0x13393e;
  uStack_2a8 = CONCAT71(uStack_bf,uStack_c0);
  uStack_110 = uStack_b8;
  uStack_108 = uStack_b0;
  piStack_104 = piStack_ac;
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_100 = auStack_a8;
  iStack_fc = auStack_a4._0_4_;
  if (auStack_a4._0_4_ != 0) {
    *(int *)(auStack_a4._0_4_ + 4) = *(int *)(auStack_a4._0_4_ + 4) + 1;
  }
  uStack_f8 = auStack_a4._4_4_;
  iStack_f4 = auStack_a4._8_4_;
  if (auStack_a4._8_4_ != 0) {
    *(int *)(auStack_a4._8_4_ + 4) = *(int *)(auStack_a4._8_4_ + 4) + 1;
  }
  uStack_280 = 0x40013393e;
  auStack_2a0._8_4_ = uStack_b0;
  auStack_2a0._0_8_ = uStack_b8;
  auStack_2a0._12_4_ = piStack_ac;
  auStack_290 = _auStack_a8;
  uStack_118 = uStack_2a8;
  unnamed_function_7016(auStack_28,&uStack_280,&uStack_2a8);
  uStack_11c = 4;
  uStack_120 = 0x130738;
  uStack_140 = 0;
  uStack_148 = 3;
  puStack_134 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_134 + 0x17) = 0;
  *puStack_134 = 0x174328;
  *(undefined8 *)(puStack_134 + 1) = 0;
  *(undefined1 *)(puStack_134 + 3) = 0;
  puStack_138 = puStack_134 + 3;
  auStack_130 = ZEXT816(0);
  auStack_2c0 = ZEXT816(0);
  uStack_2b0 = CONCAT44(uStack_11c,uStack_120);
  auStack_2d8._1_7_ = uStack_147;
  auStack_2d8[0] = uStack_148;
  auStack_2d8._8_8_ = uStack_140;
  uStack_2c8 = CONCAT44(puStack_134,puStack_138);
  unnamed_function_7016(auStack_28,&uStack_2b0,auStack_2d8);
  uStack_14c = 2;
  uStack_150 = 0x140ba4;
  uStack_178 = SUB168(*param2,0);
  uStack_170 = SUB168(*param2,8);
  uStack_168 = *(undefined4 *)param2[1];
  iStack_164 = *(int *)(param2[1] + 4);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = *(undefined4 *)(param2[1] + 8);
  iStack_15c = *(int *)(param2[1] + 0xc);
  uVar2 = *(undefined8 *)(param2[1] + 8);
  if (iStack_15c != 0) {
    *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
  }
  uStack_158 = *(undefined4 *)param2[2];
  iStack_154 = *(int *)(param2[2] + 4);
  if (iStack_154 != 0) {
    *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
  }
  uStack_2e0 = 0x200140ba4;
  uStack_308 = uStack_178;
  auStack_300._8_4_ = uStack_168;
  auStack_300._0_8_ = uStack_170;
  auStack_300._12_4_ = iStack_164;
  auStack_2f0._8_4_ = uStack_158;
  auStack_2f0._0_8_ = uVar2;
  auStack_2f0._12_4_ = iStack_154;
  unnamed_function_7016(auStack_28,&uStack_2e0,&uStack_308);
  iVar6 = unnamed_function_11284(auStack_28);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x318) = 0x2d6b;
    iVar8 = *(int *)(iVar6 + 0x31c);
    *(undefined4 *)(iVar6 + 0x31c) = 0x1cdd78;
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar6 + 0x310));
    }
  }
  uVar4 = auStack_a4._8_4_;
  if (((int *)auStack_a4._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_a4._8_4_ + 4), *(int *)(auStack_a4._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._8_4_ + 8) * 4))(auStack_a4._8_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_a4._0_4_;
  if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(auStack_a4._0_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return iVar6;
}



/* F10878   WASM index 10878  Address 0x80b43d5a */

void unnamed_function_10878(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if ((*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') && (*(char *)(iRam001f3c34 + 8) == '\0'))
    {
      uStack_30 = 0;
      auStack_28 = ZEXT816(0);
      uStack_38 = 5;
      uStack_6 = 0xa00;
      uStack_10 = uRam0013aa11;
      uStack_8 = uRam0013aa19;
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      puStack_14[5] = 0;
      *puStack_14 = 0x174360;
      *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
      puStack_18 = puStack_14 + 3;
      iStack_3c = 0x1743cc;
      uStack_40 = 0x2c43;
      auStack_70._1_7_ = uStack_37;
      auStack_70[0] = uStack_38;
      auStack_70._8_8_ = uStack_30;
      auStack_60 = auStack_28;
      uStack_50 = CONCAT44(puStack_14,puStack_18);
      unnamed_function_10941(&uStack_10,auStack_70,auStack_48);
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
      }
    }
  }
  return;
}



/* F10879   WASM index 10879  Address 0x80b43ea4 */

int unnamed_function_10879(undefined4 param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int param1_00;
  int iVar3;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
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
  
  param1_00 = unnamed_function_10541(1,param1);
  *(undefined2 *)(param1_00 + 0x4c) = 0x101;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x13ba9a;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 4;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)(puStack_44 + 4) = 0;
  puStack_44[3] = 0x30303023;
  puStack_48 = puStack_44 + 3;
  auStack_40 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_128 = CONCAT44(uStack_2c,uStack_30);
  auStack_150._1_7_ = uStack_57;
  auStack_150[0] = uStack_58;
  auStack_150._8_8_ = uStack_50;
  uStack_140 = CONCAT44(puStack_44,puStack_48);
  unnamed_function_7016(auStack_28,&uStack_128,auStack_150);
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_80 = 5;
  piStack_5c = (int *)export::_Znwm(0x18);
  piStack_5c[5] = 0;
  *piStack_5c = 0x174360;
  *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT816(0);
  uStack_84 = 3;
  uStack_88 = 0x131357;
  piStack_60 = piStack_5c + 3;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_b8 = *(int *)(param2 + 1);
    uStack_c0 = *param2;
  }
  uStack_a8 = 0;
  uStack_b0 = 3;
  puStack_9c = (undefined4 *)export::_Znwm(0x18);
  *puStack_9c = 0x174328;
  *(undefined8 *)(puStack_9c + 1) = 0;
  puStack_9c[5] = iStack_b8;
  *(undefined8 *)(puStack_9c + 3) = uStack_c0;
  auStack_168 = ZEXT816(0);
  puStack_a0 = puStack_9c + 3;
  uStack_c0 = 0;
  iStack_b8 = 0;
  auStack_180._1_7_ = uStack_af;
  auStack_180[0] = uStack_b0;
  auStack_180._8_8_ = uStack_a8;
  uStack_158 = CONCAT44(uStack_84,uStack_88);
  uStack_170 = CONCAT44(puStack_9c,puStack_a0);
  auStack_98 = auStack_168;
  unnamed_function_7016(&uStack_80,&uStack_158,auStack_180);
  if (iStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  uStack_c4 = 3;
  uStack_c8 = 0x132917;
  uStack_e8 = 0;
  uStack_f0 = 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 5;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)((int)puStack_dc + 0x11) = 0;
  *(undefined1 *)(puStack_dc + 4) = uRam001379f5;
  puStack_dc[3] = uRam001379f1;
  puStack_e0 = puStack_dc + 3;
  auStack_d8 = ZEXT816(0);
  auStack_198 = ZEXT816(0);
  uStack_1a0 = CONCAT44(puStack_dc,puStack_e0);
  auStack_1b0._1_7_ = uStack_ef;
  auStack_1b0[0] = uStack_f0;
  auStack_1b0._8_8_ = uStack_e8;
  uStack_188 = CONCAT44(uStack_c4,uStack_c8);
  unnamed_function_7016(&uStack_80,&uStack_188,auStack_1b0);
  uStack_f4 = 5;
  uStack_f8 = 0x144eb6;
  uStack_1e0 = CONCAT71(uStack_7f,uStack_80);
  uStack_118 = uStack_78;
  uStack_110 = uStack_70;
  piStack_10c = piStack_6c;
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_108 = (undefined4)uStack_68;
  iStack_104 = (int)uStack_68._4_4_;
  if (uStack_68._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_68._4_4_ + 4) = *(int *)((int)uStack_68._4_4_ + 4) + 1;
  }
  piStack_100 = piStack_60;
  piStack_fc = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_1b8 = 0x500144eb6;
  auStack_1d8._8_4_ = uStack_70;
  auStack_1d8._0_8_ = uStack_78;
  auStack_1d8._12_4_ = piStack_6c;
  auStack_1c8._8_4_ = piStack_60;
  auStack_1c8._0_8_ = uStack_68;
  auStack_1c8._12_4_ = piStack_5c;
  uStack_120 = uStack_1e0;
  unnamed_function_7016(auStack_28,&uStack_1b8,&uStack_1e0);
  unnamed_function_241(param1_00 + 0x2c0,auStack_28);
  unnamed_function_11196(param1_00);
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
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
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return param1_00;
}



/* F10880   WASM index 10880  Address 0x80b44574 */

void unnamed_function_10880(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auRam001de708._8_8_ = dRam001de1b8;
  auRam001de708._0_8_ = dRam001de1b0;
  if (iRam001de5e4 != 0) {
    auVar2._0_8_ = (dRam001de1b0 + -672.0) * 0.5;
    auVar2._8_8_ = (dRam001de1b8 + -365.0) * 0.5;
    auVar2 = f64x2_floor(auVar2);
    *(undefined1 (*) [16])(iRam001de5e4 + 0x18) = auVar2;
  }
  iVar1 = iRam001de5e8;
  if (iRam001de5e8 != 0) {
    *(double *)(iRam001de5e8 + 0x18) = dRam001de1b0 + -45.0;
    *(double *)(iVar1 + 0x20) = dRam001de1b8 + -35.0;
  }
  uRam001f2fd8 = 0;
  return;
}



/* F10881   WASM index 10881  Address 0x80b44620 */

/* WARNING: Removing unreachable block (ram,0x80b44d00) */
/* WARNING: Removing unreachable block (ram,0x80b4543a) */

void unnamed_function_10881(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  ulonglong *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 ****param8;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  undefined1 uVar23;
  char cVar24;
  undefined1 uVar25;
  short sVar26;
  undefined2 uVar27;
  uint uVar28;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 ***pppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined8 uStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar21 = 0;
  unnamed_function_10888();
  uStack_26 = 0;
  uStack_28 = 0x6e;
  uStack_27 = 99;
  cStack_1d = '\x02';
  iVar6 = unnamed_function_10541(0,&uStack_28);
  if (cStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  *(undefined2 *)(iVar6 + 0x4c) = 0x101;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = 0;
  uStack_1c = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT216(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(iVar6 + 0x2c0,&uStack_28);
  piVar16 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piVar16[2];
    if ((iVar12 == 0) || (piVar16[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  unnamed_function_11196(iVar6);
  uVar7 = unnamed_function_10547(0);
  uVar7 = unnamed_function_10542(uVar7,iVar6);
  uRam001de5e0 = uVar7;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *(undefined4 *)((int)puVar8 + 7) = uRam001388a7;
  *puVar8 = CONCAT17((undefined1)uRam001388a7,uRam001388a0);
  uStack_3c = 8;
  uStack_40 = 0x1388af;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  uStack_28 = SUB41(puVar8,0);
  uStack_27 = (undefined1)((uint)puVar8 >> 8);
  uStack_26 = (undefined1)((uint)puVar8 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar8 >> 0x18);
  uStack_78 = 0x8001388af;
  pcVar9 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_48 = uStack_48 & 0xffffff;
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  puVar11 = *(ulonglong **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    puVar11 = &uStack_50;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_30 = (uint)puVar11[1];
    uStack_38 = *puVar11;
  }
  uVar10 = unnamed_function_10879(&uStack_28,&uStack_38);
  unnamed_function_10542(uVar7,uVar10);
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  uVar7 = uRam001de5e0;
  cStack_1d = '\t';
  uStack_28 = (undefined1)uRam0012faf0;
  uStack_27 = (undefined1)((ulonglong)uRam0012faf0 >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam0012faf0 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam0012faf0 >> 0x18);
  uStack_24 = (undefined1)((ulonglong)uRam0012faf0 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam0012faf0 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam0012faf0 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam0012faf0 >> 0x38);
  uStack_20 = uRam0012faf8;
  uStack_1f = 0;
  iVar6 = unnamed_function_8590(&uStack_28);
  if (iVar6 != 0) {
    *(undefined2 *)(iVar6 + 0x4c) = 0x101;
    unnamed_function_10542(uVar7,iVar6);
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  uVar7 = uRam001de5e0;
  uStack_54 = 0xb;
  uStack_58 = 0x143d6e;
  cStack_1d = 9;
  uStack_28 = (undefined1)uRam0014450a;
  uStack_27 = (undefined1)((ulonglong)uRam0014450a >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam0014450a >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam0014450a >> 0x18);
  uStack_24 = (undefined1)((ulonglong)uRam0014450a >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam0014450a >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam0014450a >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam0014450a >> 0x38);
  uStack_20 = uRam00144512;
  uStack_1f = 0;
  uStack_80 = 0xb00143d6e;
  uVar10 = unnamed_function_7014(param3,&uStack_80);
  uVar10 = unnamed_function_10877(&uStack_28,uVar10);
  uRam001de5e8 = unnamed_function_10542(uVar7,uVar10);
  cStack_1d = 5;
  uStack_28 = (undefined1)uRam001385be;
  uStack_27 = (undefined1)((uint)uRam001385be >> 8);
  uStack_26 = (undefined1)((uint)uRam001385be >> 0x10);
  uStack_25 = (undefined1)((uint)uRam001385be >> 0x18);
  uStack_24 = uRam001385c2;
  uStack_23 = 0;
  uRam001de5e4 = unnamed_function_10889(&uStack_28);
  uStack_20 = 0;
  uStack_28 = 0x77;
  uStack_27 = 0x68;
  uStack_26 = 0x65;
  uStack_25 = 0x65;
  uStack_24 = 0x6c;
  uStack_23 = 0x54;
  uStack_22 = 0x61;
  uStack_21 = 0x62;
  cStack_1d = 8;
  uRam001de5ec = unnamed_function_10889(&uStack_28);
  cStack_1d = 6;
  uStack_28 = (undefined1)uRam0014810f;
  uStack_27 = (undefined1)((uint)uRam0014810f >> 8);
  uStack_26 = (undefined1)((uint)uRam0014810f >> 0x10);
  uStack_25 = (undefined1)((uint)uRam0014810f >> 0x18);
  uStack_24 = (undefined1)uRam00148113;
  uStack_23 = (undefined1)((ushort)uRam00148113 >> 8);
  uStack_22 = 0;
  uRam001de5f0 = unnamed_function_10889(&uStack_28);
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *puVar8 = CONCAT17((undefined1)uRam0014812f,uRam00148128);
  *(undefined4 *)((int)puVar8 + 7) = uRam0014812f;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = 0x80;
  uStack_28 = SUB41(puVar8,0);
  uStack_27 = (undefined1)((uint)puVar8 >> 8);
  uStack_26 = (undefined1)((uint)puVar8 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar8 >> 0x18);
  iRam001de5f4 = unnamed_function_10889(&uStack_28);
  unnamed_function_14769(puVar8);
  cStack_1d = 6;
  uStack_28 = (undefined1)uRam00148116;
  uStack_27 = (undefined1)((uint)uRam00148116 >> 8);
  uStack_26 = (undefined1)((uint)uRam00148116 >> 0x10);
  uStack_25 = (undefined1)((uint)uRam00148116 >> 0x18);
  uStack_24 = (undefined1)uRam0014811a;
  uStack_23 = (undefined1)((ushort)uRam0014811a >> 8);
  uStack_22 = 0;
  iRam001de5f8 = unnamed_function_10889(&uStack_28);
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xc) = 0;
  *puVar8 = uRam00143c0b;
  *(undefined4 *)(puVar8 + 1) = uRam00143c13;
  uStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = 0x80;
  uStack_28 = SUB41(puVar8,0);
  uStack_27 = (undefined1)((uint)puVar8 >> 8);
  uStack_26 = (undefined1)((uint)puVar8 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar8 >> 0x18);
  iRam001de5fc = unnamed_function_10889(&uStack_28);
  unnamed_function_14769(puVar8);
  cStack_1d = 9;
  uStack_28 = (undefined1)uRam001397d8;
  uStack_27 = (undefined1)((ulonglong)uRam001397d8 >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam001397d8 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam001397d8 >> 0x18);
  uStack_24 = (undefined1)((ulonglong)uRam001397d8 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam001397d8 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam001397d8 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam001397d8 >> 0x38);
  uStack_20 = uRam001397e0;
  uStack_1f = 0;
  iRam001de600 = unnamed_function_10889(&uStack_28);
  uStack_20 = 0;
  uStack_28 = 0x4f;
  uStack_27 = 0x77;
  uStack_26 = 0x6e;
  uStack_25 = 0x46;
  uStack_24 = 0x69;
  uStack_23 = 0x65;
  uStack_22 = 0x6c;
  uStack_21 = 100;
  cStack_1d = 8;
  iRam001de604 = unnamed_function_10889(&uStack_28);
  cStack_1d = 7;
  uStack_28 = (undefined1)uRam00139783;
  uStack_27 = (undefined1)((uint)uRam00139783 >> 8);
  uStack_26 = (undefined1)((uint)uRam00139783 >> 0x10);
  uStack_25 = uRam00139783._3_1_;
  uStack_24 = (undefined1)uRam00139787;
  uStack_23 = (undefined1)((uint3)uRam00139787 >> 8);
  uStack_22 = (undefined1)((uint3)uRam00139787 >> 0x10);
  uStack_21 = 0;
  iRam001de608 = unnamed_function_10889(&uStack_28);
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *puVar8 = CONCAT17((undefined1)uRam00139801,uRam001397fa);
  *(undefined4 *)((int)puVar8 + 7) = uRam00139801;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  uStack_28 = SUB41(puVar8,0);
  uStack_27 = (undefined1)((uint)puVar8 >> 8);
  uStack_26 = (undefined1)((uint)puVar8 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar8 >> 0x18);
  iRam001de60c = unnamed_function_10889(&uStack_28);
  unnamed_function_14769(puVar8);
  puVar5 = (undefined4 *)0x1de640;
  while( true ) {
    export::_ZNSt3__29to_stringEi(&uStack_50,iVar21);
    puVar11 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_50,0,0x1680e7,8);
    uStack_38 = *puVar11;
    *puVar11 = 0;
    uVar15 = (uint)puVar11[1];
    *(undefined4 *)(puVar11 + 1) = 0;
    uVar14 = (uVar15 & 0x7fffffff) - 1;
    uStack_30._3_1_ = (char)(uVar15 >> 0x18);
    bVar1 = -1 < (int)uVar15;
    sVar26 = (short)(uStack_38 >> 0x30);
    cVar24 = (char)(uStack_38 >> 0x28);
    cVar22 = (char)(uStack_38 >> 0x20);
    if (bVar1) {
      uVar14 = 10;
      cVar24 = uStack_30._3_1_ >> 7;
      sVar26 = (short)(uStack_30._3_1_ >> 7);
      cVar22 = uStack_30._3_1_;
    }
    uStack_30 = uVar15;
    if (uVar14 == CONCAT22(sVar26,CONCAT11(cVar24,cVar22))) {
      if (0x7fffffed < (int)uVar14) break;
      uVar18 = uVar14 + 1;
      uVar23 = (undefined1)uVar18;
      uVar25 = (undefined1)(uVar18 >> 8);
      uVar27 = (undefined2)(uVar18 >> 0x10);
      uVar28 = uVar14 << 1;
      if (uVar18 <= uVar28) {
        uVar23 = (undefined1)uVar28;
        uVar25 = (undefined1)(uVar28 >> 8);
        uVar27 = (undefined2)(uVar28 >> 0x10);
      }
      uVar28 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar28 = (CONCAT22(uVar27,CONCAT11(uVar25,uVar23)) & 0x7ffffff0) + 0x10;
      }
      iVar6 = export::_Znwm(uVar28);
      if (uVar14 != 0) {
        uVar23 = (undefined1)uStack_38;
        uVar25 = (undefined1)(uStack_38 >> 8);
        uVar27 = (undefined2)(uStack_38 >> 0x10);
        if (bVar1) {
          uVar23 = SUB41(&uStack_38,0);
          uVar25 = (undefined1)((uint)&uStack_38 >> 8);
          uVar27 = (undefined2)((uint)&uStack_38 >> 0x10);
        }
        memory_copy(0,0,uVar14,CONCAT22(uVar27,CONCAT11(uVar25,uVar23)),iVar6);
      }
      *(undefined1 *)(iVar6 + uVar18) = 0;
      *(undefined1 *)(uVar14 + iVar6) = 0x2e;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      uStack_38 = CONCAT44(uVar18,iVar6);
      uStack_30 = uVar28 | 0x80000000;
    }
    else {
      puVar8 = (undefined8 *)uStack_38;
      if (bVar1) {
        puVar8 = &uStack_38;
      }
      *(undefined1 *)((int)puVar8 + CONCAT22(sVar26,CONCAT11(cVar24,cVar22))) = 0x2e;
      iVar6 = CONCAT22(sVar26,CONCAT11(cVar24,cVar22)) + 1;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar6,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar6,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar8) = 0;
    }
    uStack_20 = (undefined1)uStack_30;
    uStack_1f = (undefined1)(uStack_30 >> 8);
    uStack_1e = (undefined1)(uStack_30 >> 0x10);
    cStack_1d = (char)(uStack_30 >> 0x18);
    uStack_28 = (undefined1)uStack_38;
    uStack_27 = (undefined1)(uStack_38 >> 8);
    uStack_26 = (undefined1)(uStack_38 >> 0x10);
    uStack_25 = (undefined1)(uStack_38 >> 0x18);
    uStack_24 = (undefined1)(uStack_38 >> 0x20);
    uStack_23 = (undefined1)(uStack_38 >> 0x28);
    uStack_22 = (undefined1)(uStack_38 >> 0x30);
    uStack_21 = (undefined1)(uStack_38 >> 0x38);
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    uVar14 = CONCAT22(cStack_1d >> 7,(short)cStack_1d);
    uVar15 = uVar14 + 2;
    if (0x7fffffee < uVar15) break;
    if (uVar15 < 0xb) {
      uStack_30 = CONCAT13((char)uVar15,(undefined3)uStack_30);
      puVar8 = &uStack_38;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar15,puVar8);
    }
    iVar6 = iVar21 * 0x50;
    piVar16 = (int *)(iVar6 + 0x1de610);
    bVar1 = uVar14 != 0;
    if (bVar1) {
      memory_copy(0,0,uVar14,&uStack_28,puVar8);
    }
    *(undefined1 *)((undefined2 *)(uVar14 + (int)puVar8) + 1) = 0;
    *(undefined2 *)(uVar14 + (int)puVar8) = 0x7075;
    uVar7 = unnamed_function_10889(&uStack_38);
    *(undefined4 *)(iVar6 + 0x1de638) = uVar7;
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    if (0x7fffffea < uVar14) break;
    uVar15 = uVar14 + 4;
    if (uVar14 < 7) {
      uStack_30 = CONCAT13((char)uVar15,(undefined3)uStack_30);
      puVar8 = &uStack_38;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar15,puVar8);
    }
    if (bVar1) {
      memory_copy(0,0,uVar14,&uStack_28,puVar8);
    }
    *(undefined4 *)(uVar14 + (int)puVar8) = 0x6e776f64;
    *(undefined1 *)((undefined4 *)(uVar14 + (int)puVar8) + 1) = 0;
    uVar7 = unnamed_function_10889(&uStack_38);
    *(undefined4 *)(iVar6 + 0x1de63c) = uVar7;
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    if (0x7fffffe6 < uVar14) break;
    uVar15 = uVar14 + 8;
    if (uVar14 < 3) {
      uStack_30 = CONCAT13((char)uVar15,(undefined3)uStack_30);
      puVar8 = &uStack_38;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar15,puVar8);
    }
    if (bVar1) {
      memory_copy(0,0,uVar14,&uStack_28,puVar8);
    }
    *(undefined8 *)(uVar14 + (int)puVar8) = 0x74726f7077656976;
    *(undefined1 *)((undefined8 *)(uVar14 + (int)puVar8) + 1) = 0;
    iVar12 = unnamed_function_10889(&uStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    if (iVar12 != 0) {
      *(undefined1 *)(iVar12 + 0x100) = 1;
    }
    uVar15 = uVar14 + 5;
    iVar12 = 0;
    puVar4 = puVar5;
    do {
      if (uVar14 < 6) {
        uStack_48 = CONCAT13((char)uVar15,(undefined3)uStack_48);
        puVar8 = &uStack_50;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_50 = CONCAT44(uVar15,puVar8);
        uStack_48 = (uVar15 & 0x7ffffff0) + 0x80000010;
      }
      if (bVar1) {
        memory_copy(0,0,uVar14,&uStack_28,puVar8);
      }
      puVar17 = (undefined4 *)(uVar14 + (int)puVar8);
      *(undefined1 *)(puVar17 + 1) = uRam00167ebb;
      *puVar17 = uRam00167eb7;
      *(undefined1 *)((int)puVar17 + 5) = 0;
      export::_ZNSt3__29to_stringEi(&pppuStack_64,iVar12);
      param8 = (undefined4 ****)pppuStack_64;
      if (-1 < cStack_59) {
        param8 = &pppuStack_64;
      }
      uVar18 = uStack_60;
      if (-1 < cStack_59) {
        uVar18 = CONCAT22(cStack_59 >> 7,(short)cStack_59);
      }
      iVar13 = (uStack_48 & 0x7fffffff) - 1;
      uVar23 = (undefined1)iVar13;
      uVar25 = (undefined1)((uint)iVar13 >> 8);
      uVar27 = (undefined2)((uint)iVar13 >> 0x10);
      bVar2 = -1 < uStack_48._3_1_;
      if (bVar2) {
        uVar23 = 10;
        uVar25 = 0;
        uVar27 = 0;
      }
      iVar13 = uStack_50._4_4_;
      if (bVar2) {
        iVar13 = (int)uStack_48._3_1_;
      }
      if ((uint)(CONCAT22(uVar27,CONCAT11(uVar25,uVar23)) - iVar13) < uVar18) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_50,CONCAT22(uVar27,CONCAT11(uVar25,uVar23)),
                   (uVar18 + iVar13) - CONCAT22(uVar27,CONCAT11(uVar25,uVar23)),iVar13,iVar13,0,
                   uVar18,param8);
      }
      else if (uVar18 != 0) {
        puVar8 = (undefined8 *)uStack_50;
        if (bVar2) {
          puVar8 = &uStack_50;
        }
        if (uVar18 != 0) {
          memory_copy(0,0,uVar18,param8,iVar13 + (int)puVar8);
        }
        iVar13 = uVar18 + iVar13;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar13,(undefined8 *)uStack_50);
        }
        else {
          uStack_48 = CONCAT13((char)iVar13,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar8) = 0;
      }
      uStack_30 = uStack_48;
      uStack_38 = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      uVar7 = unnamed_function_10889(&uStack_38);
      *puVar4 = uVar7;
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      if (cStack_59 < '\0') {
        unnamed_function_14769(pppuStack_64);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      puVar4 = puVar4 + 1;
      iVar12 = iVar12 + 1;
    } while (iVar12 != 7);
    uStack_68 = 5;
    uStack_6c = 0x1341d3;
    uStack_88 = 0x5001341d3;
    uVar7 = unnamed_function_7014(param3,&uStack_88);
    pcVar9 = (char *)unnamed_function_7012(uVar7,iVar21);
    puVar4 = (undefined4 *)0x1c0b78;
    if (*pcVar9 == '\x04') {
      puVar4 = *(undefined4 **)(pcVar9 + 0x18);
    }
    if (puVar4[1] != 0) {
      pcVar9 = (char *)*puVar4;
      pcVar19 = pcVar9 + puVar4[1] * 0x28;
      do {
        uStack_48 = uStack_48 & 0xffffff;
        uStack_50 = uStack_50 & 0xffffffffffffff00;
        puVar11 = *(ulonglong **)(pcVar9 + 0x10);
        if (*pcVar9 != '\x03') {
          puVar11 = &uStack_50;
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_30 = (uint)puVar11[1];
          uStack_38 = *puVar11;
        }
        iVar12 = *piVar16;
        uVar14 = *(uint *)(iVar6 + 0x1de614);
        if (uVar14 == *(uint *)(iVar6 + 0x1de618)) {
          uVar15 = uVar14 + 1;
          if (0x15555555 < uVar15) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar18 = 0x15555555;
          uVar28 = uVar14 << 1;
          uVar23 = (undefined1)uVar28;
          uVar25 = (undefined1)(uVar28 >> 8);
          uVar27 = (undefined2)(uVar28 >> 0x10);
          if (uVar28 <= uVar15) {
            uVar23 = (undefined1)uVar15;
            uVar25 = (undefined1)(uVar15 >> 8);
            uVar27 = (undefined2)(uVar15 >> 0x10);
          }
          if (uVar14 < 0xaaaaaaa) {
            uVar18 = CONCAT22(uVar27,CONCAT11(uVar25,uVar23));
          }
          if (uVar18 == 0) {
            iVar13 = 0;
          }
          else {
            if (0x15555555 < uVar18) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar13 = export::_Znwm(uVar18 * 0xc);
          }
          iVar3 = uVar14 * 0xc;
          puVar11 = (ulonglong *)(iVar13 + iVar3);
          *(uint *)(puVar11 + 1) = uStack_30;
          *puVar11 = uStack_38;
          uStack_38 = 0;
          uStack_30 = 0;
          iVar20 = (int)puVar11 + uVar14 * -0xc;
          if (iVar3 != 0) {
            memory_copy(0,0,iVar3,iVar12,iVar20);
          }
          *(uint *)(iVar6 + 0x1de618) = uVar18;
          *(int *)(iVar6 + 0x1de614) = (int)(uVar14 * 0xc + 0xc) / 0xc;
          *piVar16 = iVar20;
          if (iVar12 != 0) {
            unnamed_function_14769(iVar12);
          }
        }
        else {
          puVar11 = (ulonglong *)(iVar12 + uVar14 * 0xc);
          *(uint *)(puVar11 + 1) = uStack_30;
          *puVar11 = uStack_38;
          uStack_38 = 0;
          uStack_30 = 0;
          iVar13 = iVar12;
        }
        *(int *)(iVar6 + 0x1de614) = (int)(((iVar13 + uVar14 * 0xc) - *piVar16) + 0xc) / 0xc;
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        pcVar9 = pcVar9 + 0x28;
      } while (pcVar9 != pcVar19);
    }
    unnamed_function_10890(piVar16);
    iVar6 = iRam001de5f4;
    puVar5 = puVar5 + 0x14;
    iVar21 = iVar21 + 1;
    if (iVar21 == 3) {
      if (iRam001de5f4 != 0) {
        iVar21 = export::_Znwm(0x10);
        *(undefined4 *)(iVar21 + 0xc) = 0x1cdd98;
        *(undefined4 *)(iVar21 + 8) = 0x2d73;
        *(undefined4 *)(iVar6 + 0x318) = 0x2d74;
        uVar7 = *(undefined4 *)(iVar6 + 0x310);
        *(int *)(iVar6 + 0x310) = iVar21;
        iVar21 = *(int *)(iVar6 + 0x31c);
        *(undefined4 *)(iVar6 + 0x31c) = 0x1cdd88;
        uVar14 = *(uint *)(iVar21 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
      }
      iVar21 = iRam001de5f8;
      if (iRam001de5f8 != 0) {
        iVar6 = export::_Znwm(0x10);
        *(undefined4 *)(iVar6 + 0xc) = 0x1cdda8;
        *(undefined4 *)(iVar6 + 8) = 0x2d75;
        *(undefined4 *)(iVar21 + 0x318) = 0x2d74;
        uVar7 = *(undefined4 *)(iVar21 + 0x310);
        *(int *)(iVar21 + 0x310) = iVar6;
        iVar6 = *(int *)(iVar21 + 0x31c);
        *(undefined4 *)(iVar21 + 0x31c) = 0x1cdd88;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
      }
      iVar21 = iRam001de600;
      if (iRam001de600 != 0) {
        iVar6 = export::_Znwm(0x10);
        *(undefined4 *)(iVar6 + 0xc) = 0x1cddb8;
        *(undefined4 *)(iVar6 + 8) = 0x2d76;
        *(undefined4 *)(iVar21 + 0x318) = 0x2d74;
        uVar7 = *(undefined4 *)(iVar21 + 0x310);
        *(int *)(iVar21 + 0x310) = iVar6;
        iVar6 = *(int *)(iVar21 + 0x31c);
        *(undefined4 *)(iVar21 + 0x31c) = 0x1cdd88;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
      }
      iVar21 = iRam001de608;
      if (iRam001de608 != 0) {
        iVar6 = export::_Znwm(0x10);
        *(undefined4 *)(iVar6 + 0xc) = 0x1cddc8;
        *(undefined4 *)(iVar6 + 8) = 0x2d77;
        *(undefined4 *)(iVar21 + 0x318) = 0x2d74;
        uVar7 = *(undefined4 *)(iVar21 + 0x310);
        *(int *)(iVar21 + 0x310) = iVar6;
        iVar6 = *(int *)(iVar21 + 0x31c);
        *(undefined4 *)(iVar21 + 0x31c) = 0x1cdd88;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
      }
      iVar21 = iRam001de60c;
      if (iRam001de60c != 0) {
        iVar6 = export::_Znwm(0x10);
        *(undefined4 *)(iVar6 + 0xc) = 0x1cddd8;
        *(undefined4 *)(iVar6 + 8) = 0x2d78;
        *(undefined4 *)(iVar21 + 0x318) = 0x2d74;
        uVar7 = *(undefined4 *)(iVar21 + 0x310);
        *(int *)(iVar21 + 0x310) = iVar6;
        iVar6 = *(int *)(iVar21 + 0x31c);
        *(undefined4 *)(iVar21 + 0x31c) = 0x1cdd88;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
      }
      iVar21 = iRam001de604;
      if (iRam001de604 != 0) {
        *(undefined4 *)(iRam001de604 + 0x318) = 0x2d79;
        *(undefined1 *)(iVar21 + 0x2ab) = 1;
        *(undefined1 *)(iVar21 + 0x2a8) = 1;
        iVar6 = *(int *)(iVar21 + 0x31c);
        *(undefined4 *)(iVar21 + 0x31c) = 0x1cdde8;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(iVar21 + 0x310));
        }
      }
      unnamed_function_10897();
      iVar21 = iRam001de5fc;
      unnamed_function_10898(&uStack_28);
      if (iVar21 != 0) {
        unnamed_function_10545(iVar21,&uStack_28);
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
      }
      unnamed_function_10880();
      unnamed_function_10568();
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10882   WASM index 10882  Address 0x80b45701 */

void unnamed_function_10882(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10888();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10883   WASM index 10883  Address 0x80b45740 */

void unnamed_function_10883(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uVar6 = 0;
  if (iRam001de5e0 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_10 = 2;
    uStack_14 = 0x13a748;
    uStack_30 = 0x20013a748;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_18 = 2;
    uStack_1c = 0x13a1e6;
    cVar1 = *pcVar4;
    dVar9 = *(double *)(pcVar4 + 8);
    uStack_38 = 0x20013a1e6;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_20 = 2;
    uStack_24 = 0x13a1e9;
    dVar10 = *(double *)(pcVar4 + 8);
    cVar2 = *pcVar4;
    uStack_40 = 0x20013a1e9;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_40);
    cVar3 = *pcVar4;
    dVar11 = *(double *)(pcVar4 + 8);
    if (1 < (int)uRam001de614) {
      uVar8 = (uint)(longlong)dVar9;
      uVar6 = 1;
      if ((byte)(cVar1 - 1U) < 2) {
        uVar6 = uVar8;
      }
      if ((int)uVar6 < 1) {
        uVar6 = uRam001de614 - 1;
        iVar13 = uVar6 + uVar8;
        iVar5 = 1;
        if (1 < iVar13) {
          iVar5 = iVar13;
        }
        uVar7 = (iVar5 - uRam001de614) + 1;
        uVar14 = (uint)(uVar8 != uVar7);
        uVar6 = (((uVar7 - uVar8) - uVar14) / uVar6 + uVar14) * uVar6 + iVar13;
      }
      if (uRam001de614 <= uVar6) {
        do {
          uVar6 = (1 - uRam001de614) + uVar6;
        } while ((int)uRam001de614 <= (int)uVar6);
      }
    }
    uVar8 = 0;
    auRam001de620 = SUB1613(ZEXT816(0),0);
    uRam001de62d = 0;
    uRam001de630 = 0;
    uRam001de61c = uVar6;
    unnamed_function_10890(0x1de610);
    uRam001de66c = 0;
    if (1 < (int)uRam001de664) {
      uVar6 = (uint)(longlong)dVar10;
      uRam001de66c = 1;
      if ((byte)(cVar2 - 1U) < 2) {
        uRam001de66c = uVar6;
      }
      if ((int)uRam001de66c < 1) {
        uVar7 = uRam001de664 - 1;
        iVar13 = uVar7 + uVar6;
        iVar5 = 1;
        if (1 < iVar13) {
          iVar5 = iVar13;
        }
        uVar14 = (iVar5 - uRam001de664) + 1;
        uVar12 = (uint)(uVar6 != uVar14);
        uRam001de66c = (((uVar14 - uVar6) - uVar12) / uVar7 + uVar12) * uVar7 + iVar13;
      }
      if (uRam001de664 <= uRam001de66c) {
        do {
          uRam001de66c = uRam001de66c + (1 - uRam001de664);
        } while ((int)uRam001de664 <= (int)uRam001de66c);
      }
    }
    auRam001de670 = SUB1613(ZEXT816(0),0);
    uRam001de67d = 0;
    uRam001de680 = 0;
    unnamed_function_10890(0x1de660);
    if (1 < (int)uRam001de6b4) {
      uVar6 = (uint)(longlong)dVar11;
      uVar8 = 1;
      if ((byte)(cVar3 - 1U) < 2) {
        uVar8 = uVar6;
      }
      if ((int)uVar8 < 1) {
        uVar8 = uRam001de6b4 - 1;
        iVar13 = uVar8 + uVar6;
        iVar5 = 1;
        if (1 < iVar13) {
          iVar5 = iVar13;
        }
        uVar7 = (iVar5 - uRam001de6b4) + 1;
        uVar14 = (uint)(uVar6 != uVar7);
        uVar8 = (((uVar7 - uVar6) - uVar14) / uVar8 + uVar14) * uVar8 + iVar13;
      }
      if (uRam001de6b4 <= uVar8) {
        do {
          uVar8 = uVar8 + (1 - uRam001de6b4);
        } while ((int)uRam001de6b4 <= (int)uVar8);
      }
    }
    auRam001de6c0 = SUB1613(ZEXT816(0),0);
    uRam001de6cd = 0;
    uRam001de6d0 = 0;
    uRam001de6bc = uVar8;
    unnamed_function_10890(0x1de6b0);
    iVar5 = iRam001de5fc;
    unnamed_function_10898(auStack_c);
    if (iVar5 != 0) {
      unnamed_function_10545(iVar5,auStack_c);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10884   WASM index 10884  Address 0x80b45ac3 */

void unnamed_function_10884(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int param1_00;
  double dVar13;
  uint uVar14;
  uint uVar15;
  double dVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001de5e0 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_8 = 0x1338f5;
    uStack_4 = 2;
    uStack_80 = 0x2001338f5;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_80);
    dVar13 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar13 = 0.0;
    }
    param1_00 = 0x1de610;
    bVar1 = false;
    do {
      iVar10 = *(int *)(param1_00 + 0x28);
      if ((iVar10 == 0) || (piVar11 = *(int **)(iVar10 + 800), piVar11 == (int *)0x0)) {
        uStack_18 = 0;
        auStack_28 = ZEXT816(0);
        auStack_30[0] = CONCAT31(auStack_30[0]._1_3_,5);
        piStack_c = (int *)export::_Znwm(0x18);
        piStack_c[5] = 0;
        *piStack_c = 0x174360;
        *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
        piStack_10 = piStack_c + 3;
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x14) * 4))(auStack_30,piVar11,iVar10);
      }
      iVar10 = *(int *)(param1_00 + 0x2c);
      if ((iVar10 == 0) || (piVar11 = *(int **)(iVar10 + 800), piVar11 == (int *)0x0)) {
        uStack_40 = 0;
        auStack_50 = ZEXT816(0);
        auStack_58[0] = 5;
        piStack_34 = (int *)export::_Znwm(0x18);
        piStack_34[5] = 0;
        *piStack_34 = 0x174360;
        *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
        piStack_38 = piStack_34 + 3;
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x14) * 4))(auStack_58,piVar11,iVar10);
      }
      uStack_5c = 4;
      uStack_60 = 0x13963e;
      uStack_88 = 0x40013963e;
      uVar5 = unnamed_function_7014(auStack_30,&uStack_88);
      iVar6 = unnamed_function_7010(uVar5);
      uStack_64 = 4;
      uStack_68 = 0x13963e;
      uStack_90 = 0x40013963e;
      uVar5 = unnamed_function_7014(auStack_58,&uStack_90);
      iVar7 = unnamed_function_7010(uVar5);
      uStack_6c = 5;
      uStack_70 = 0x1346bc;
      uStack_98 = 0x5001346bc;
      uVar5 = unnamed_function_7014(auStack_30,&uStack_98);
      iVar8 = unnamed_function_7010(uVar5);
      uStack_74 = 5;
      uStack_78 = 0x1346bc;
      uStack_a0 = 0x5001346bc;
      uVar5 = unnamed_function_7014(auStack_58,&uStack_a0);
      iVar9 = unnamed_function_7010(uVar5);
      iVar10 = -1;
      if (iVar8 == 0) {
        iVar10 = iVar9;
      }
      iVar8 = -1;
      if (iVar6 == 0) {
        iVar8 = iVar7;
      }
      if (iVar10 == 0 && iVar8 == 0) {
        iVar6 = *(int *)(param1_00 + 0x20);
        if (iVar6 != 0) {
          if (*(char *)(param1_00 + 0x24) == '\0') {
            *(undefined1 *)(param1_00 + 0x24) = 1;
          }
          goto code_r0x80b45dba;
        }
      }
      else {
        *(undefined1 *)(param1_00 + 0x24) = 0;
        iVar6 = iVar8;
        if (iVar8 == 0) {
          iVar6 = iVar10;
        }
        *(int *)(param1_00 + 0x20) = iVar6;
        *(double *)(param1_00 + 0x18) = dVar13 + *(double *)(param1_00 + 0x18);
        if (iVar6 != 0) {
code_r0x80b45dba:
          dVar16 = *(double *)(param1_00 + 0x18);
          if (dVar16 <= 1.0) {
            dVar16 = 1.0;
          }
          if (3.0 <= dVar16) {
            dVar16 = 3.0;
          }
          dVar16 = dVar13 * dVar16 * 150.0;
          if (-1 < iVar6) {
            dVar16 = -dVar16;
          }
          dVar16 = *(double *)(param1_00 + 0x10) + dVar16;
          *(double *)(param1_00 + 0x10) = dVar16;
          bVar1 = 30.0 <= dVar16;
          if (bVar1) {
            uVar15 = *(uint *)(param1_00 + 4);
            uVar12 = uVar15 - 1;
            uVar3 = 1;
            if (1 < uVar12) {
              uVar3 = uVar12;
            }
            uVar2 = *(uint *)(param1_00 + 0xc);
            do {
              uVar14 = 0;
              if (1 < (int)uVar15) {
                if ((int)uVar2 < 2) {
                  iVar7 = uVar2 + (uVar15 - 2);
                  iVar6 = 1;
                  if (1 < iVar7) {
                    iVar6 = iVar7;
                  }
                  uVar14 = (uint)(uVar2 + uVar15 != iVar6 + 2);
                  uVar14 = ((((iVar6 + 2) - (uVar2 + uVar15)) - uVar14) / uVar3 + uVar14) * uVar12 +
                           iVar7;
                }
                else {
                  uVar14 = uVar2 - 1;
                }
                if (uVar15 <= uVar14) {
                  do {
                    uVar14 = uVar14 + (1 - uVar15);
                  } while ((int)uVar15 <= (int)uVar14);
                }
              }
              dVar16 = dVar16 + -30.0;
              uVar2 = uVar14;
            } while (30.0 <= dVar16);
            *(uint *)(param1_00 + 0xc) = uVar14;
            *(double *)(param1_00 + 0x10) = dVar16;
          }
          if (dVar16 <= -30.0) {
            uVar15 = *(uint *)(param1_00 + 4);
            uVar3 = *(uint *)(param1_00 + 0xc);
            do {
              uVar12 = 0;
              if (1 < (int)uVar15) {
                uVar12 = uVar3 + 1;
                if ((int)uVar3 < 0) {
                  do {
                    uVar12 = uVar12 + (uVar15 - 1);
                  } while ((int)uVar12 < 1);
                }
                if (uVar15 <= uVar12) {
                  do {
                    uVar12 = uVar12 + (1 - uVar15);
                  } while ((int)uVar15 <= (int)uVar12);
                }
              }
              dVar16 = dVar16 + 30.0;
              uVar3 = uVar12;
            } while (dVar16 <= -30.0);
            *(uint *)(param1_00 + 0xc) = uVar12;
            *(double *)(param1_00 + 0x10) = dVar16;
            bVar1 = true;
          }
          if ((iVar10 == 0 && iVar8 == 0) && (bVar1)) {
            *(undefined8 *)(param1_00 + 0x1d) = 0;
            *(undefined1 (*) [16])(param1_00 + 0x10) = ZEXT816(0);
          }
          unnamed_function_10890(param1_00);
          bVar1 = true;
        }
      }
      piVar11 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar5 = auStack_50._12_4_;
      if (((int *)auStack_50._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
        iVar10 = *(int *)(uVar5 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar11 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar5 = auStack_28._12_4_;
      if (((int *)auStack_28._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
        iVar10 = *(int *)(uVar5 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      iVar10 = iRam001de5fc;
      param1_00 = param1_00 + 0x50;
    } while (param1_00 != 0x1de700);
    if (bVar1) {
      unnamed_function_10898(auStack_30);
      if (iVar10 != 0) {
        unnamed_function_10545(iVar10,auStack_30);
      }
      if (auStack_28[3] < '\0') {
        unnamed_function_14769(auStack_30[0]);
      }
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)bVar1;
  }
  return;
}



/* F10885   WASM index 10885  Address 0x80b46246 */

void unnamed_function_10885(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 uVar1;
  uint uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar2 = unnamed_function_7010(uVar1);
  param1_02 = uRam001de60c;
  param1_01 = uRam001de608;
  param1_00 = uRam001de600;
  uVar1 = uRam001de5f8;
  bRam001de701 = (byte)uVar2;
  unnamed_function_10608(uRam001de5f4,uVar2 ^ 1);
  unnamed_function_10608(uVar1,(bRam001de701 ^ 0xffffffff) & 1);
  unnamed_function_10608(param1_00,(bRam001de701 ^ 0xffffffff) & 1);
  unnamed_function_10608(param1_01,(bRam001de701 ^ 0xffffffff) & 1);
  unnamed_function_10608(param1_02,(bRam001de701 ^ 0xffffffff) & 1);
  if (iRam001de604 != 0) {
    unnamed_function_11200(iRam001de604,8,(bRam001de701 ^ 0xffffffff) & 1);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10886   WASM index 10886  Address 0x80b46356 */

void unnamed_function_10886(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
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
  
  iVar9 = iRam001de5e8;
  uStack_6c = 5;
  uStack_70 = 0x143d1f;
  uStack_78 = 0x500143d1f;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_78);
  auStack_40 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  iStack_1c = *(int *)(pauVar3[1] + 4);
  uStack_98 = *(undefined8 *)pauVar3[1];
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uVar4 = *(undefined4 *)(pauVar3[1] + 8);
  iVar5 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *(undefined4 *)pauVar3[2];
  iVar7 = *(int *)(pauVar3[2] + 4);
  uVar2 = *(undefined8 *)pauVar3[2];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  piStack_48 = piStack_44 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_a8 = auStack_40._0_8_;
  uStack_a0 = auStack_40._8_8_;
  uStack_80 = 0x500143d1f;
  uStack_90 = uVar1;
  uStack_88 = uVar2;
  uStack_18 = uVar4;
  iStack_14 = iVar5;
  uStack_10 = uVar6;
  iStack_c = iVar7;
  unnamed_function_7016(auStack_68,&uStack_80,&uStack_a8);
  if (iVar9 != 0) {
    piVar8 = *(int **)(iVar9 + 800);
    if (piVar8 == (int *)0x0) {
      uStack_30 = 0x70014467c;
      uStack_b0 = 0x70014467c;
      iVar5 = unnamed_function_7015(auStack_68,&uStack_b0);
      if (iVar5 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_b8 = 0x70014467c;
        uVar4 = unnamed_function_7014(auStack_68,&uStack_b8);
        uVar4 = unnamed_function_7010(uVar4);
        *(char *)(iVar9 + 0x90) = (char)uVar4;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8,iVar9,auStack_68);
    }
  }
  piVar8 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10887   WASM index 10887  Address 0x80b466e1 */

void unnamed_function_10887(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [16];
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_4 = 8;
  uStack_8 = 0x141a34;
  uStack_30 = 1;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  dStack_118 = (double)bRam001de700;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x800141a34;
  uStack_120 = CONCAT71(uStack_2f,1);
  dStack_28 = dStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uStack_34 = 8;
  uStack_38 = 0x141702;
  unnamed_function_10898(&uStack_6c);
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = uStack_64;
  *(undefined8 *)(puStack_4c + 3) = uStack_6c;
  puStack_50 = puStack_4c + 3;
  auStack_48 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_128 = CONCAT44(uStack_34,uStack_38);
  auStack_150._1_7_ = uStack_5f;
  auStack_150[0] = uStack_60;
  auStack_150._8_8_ = uStack_58;
  uStack_140 = CONCAT44(puStack_4c,puStack_50);
  unnamed_function_7016(param1,&uStack_128,auStack_150);
  _auStack_80 = ZEXT816(0);
  uStack_90 = 0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  uStack_c0 = 2;
  auStack_7c._0_4_ = puVar3;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  auStack_80 = (undefined1  [4])(puVar3 + 3);
  uStack_178 = CONCAT71(uStack_bf,2);
  dStack_170 = (double)iRam001de61c;
  dStack_b8 = dStack_170;
  unnamed_function_7013(&uStack_98,&uStack_178);
  uStack_1a0 = CONCAT71(uStack_bf,uStack_c0);
  uStack_190 = uStack_b0;
  auStack_188 = auStack_a8;
  dStack_198 = (double)iRam001de66c;
  dStack_b8 = dStack_198;
  unnamed_function_7013(&uStack_98,&uStack_1a0);
  uStack_1c8 = CONCAT71(uStack_bf,uStack_c0);
  uStack_1b8 = uStack_b0;
  auStack_1b0 = auStack_a8;
  dStack_1c0 = (double)iRam001de6bc;
  dStack_b8 = dStack_1c0;
  unnamed_function_7013(&uStack_98,&uStack_1c8);
  uStack_c4 = 7;
  uStack_c8 = 0x135de0;
  uStack_1f8 = CONCAT71(uStack_97,uStack_98);
  uStack_e8 = uStack_90;
  uStack_e0 = uStack_88;
  piStack_dc = piStack_84;
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_d8 = auStack_80;
  iStack_d4 = auStack_7c._0_4_;
  if (auStack_7c._0_4_ != 0) {
    *(int *)(auStack_7c._0_4_ + 4) = *(int *)(auStack_7c._0_4_ + 4) + 1;
  }
  uStack_d0 = auStack_7c._4_4_;
  iStack_cc = auStack_7c._8_4_;
  if (auStack_7c._8_4_ != 0) {
    *(int *)(auStack_7c._8_4_ + 4) = *(int *)(auStack_7c._8_4_ + 4) + 1;
  }
  uStack_1d0 = 0x700135de0;
  auStack_1f0._8_4_ = uStack_88;
  auStack_1f0._0_8_ = uStack_90;
  auStack_1f0._12_4_ = piStack_84;
  auStack_1e0 = _auStack_80;
  uStack_f0 = uStack_1f8;
  unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
  uVar2 = auStack_7c._8_4_;
  if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(auStack_7c._8_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_7c._0_4_;
  if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10888   WASM index 10888  Address 0x80b46c40 */

void unnamed_function_10888(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_138 [48];
  int iStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [13];
  undefined3 uStack_eb;
  undefined5 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [13];
  undefined3 uStack_9b;
  undefined5 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [13];
  undefined3 uStack_4b;
  undefined5 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined6 uStack_16;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar3 = 0;
  unnamed_function_10974(0x1de5e0);
  memory_fill(0,0x128,0,auStack_138);
  uStack_fc = 1;
  auStack_f8 = SUB1613(ZEXT816(0),0);
  uStack_eb = 0;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0;
  uStack_ac = 1;
  uStack_b4 = 0;
  auStack_a8 = SUB1613(ZEXT816(0),0);
  uStack_9b = 0;
  uStack_98 = 0;
  auStack_90 = ZEXT816(0);
  auStack_80 = ZEXT816(0);
  uStack_70 = 0;
  uStack_5c = 1;
  uStack_64 = 0;
  auStack_58 = SUB1613(ZEXT816(0),0);
  uStack_4b = 0;
  uStack_48 = 0;
  auRam001de5e0 = ZEXT816(0);
  auRam001de5f0 = ZEXT816(0);
  auRam001de600 = ZEXT816(0);
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  uStack_8 = 0xbff0000000000000;
  uStack_10 = 0xbff0000000000000;
  uStack_17 = 1;
  do {
    iVar5 = iVar3 * 0x50;
    piVar1 = &iStack_108 + iVar3 * 0x14;
    iVar2 = *(int *)(iVar5 + 0x1de610);
    if (iVar2 != 0) {
      iVar6 = iVar2;
      if (*(int *)(iVar5 + 0x1de614) != 0) {
        iVar6 = *(int *)(iVar5 + 0x1de614) * 0xc;
        do {
          if (*(char *)(iVar6 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar6 + iVar2 + -0xc));
          }
          iVar6 = iVar6 + -0xc;
        } while (iVar6 != 0);
        iVar6 = *(int *)(iVar5 + 0x1de610);
      }
      *(int *)(iVar5 + 0x1de614) = (iVar2 - iVar6) / 0xc;
      unnamed_function_14769(iVar6);
    }
    *(int *)(iVar5 + 0x1de610) = *piVar1;
    uVar4 = (&uStack_104)[iVar3 * 10];
    *(undefined4 *)((int)&uStack_104 + iVar5 + 4) = 0;
    *(undefined8 *)(iVar5 + 0x1de614) = uVar4;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(undefined1 (*) [16])(iVar5 + 0x1de61c) = *(undefined1 (*) [16])(auStack_f8 + iVar5 + -4);
    *(undefined1 (*) [16])(iVar5 + 0x1de62c) = *(undefined1 (*) [16])(auStack_f8 + iVar5 + 0xc);
    *(undefined1 (*) [16])(iVar5 + 0x1de63c) = *(undefined1 (*) [16])(auStack_e0 + iVar5 + 4);
    *(undefined1 (*) [16])(iVar5 + 0x1de64c) = *(undefined1 (*) [16])(auStack_d0 + iVar5 + 4);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  uRam001de710 = uStack_8;
  auRam001de700[1] = uStack_17;
  auRam001de700[0] = uStack_18;
  auRam001de700._2_6_ = uStack_16;
  auRam001de700._8_8_ = uStack_10;
  unnamed_function_10876(auStack_138);
  return;
}



/* F10889   WASM index 10889  Address 0x80b46f38 */

undefined4 unnamed_function_10889(int *param1)

{
  int param1_00;
  undefined4 ***pppuVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  param1_00 = iRam001de5e0;
  uVar2 = 0;
  if (iRam001de5e0 != 0) {
    iVar6 = (int)*(char *)((int)param1 + 0xb);
    iVar3 = param1[1];
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    uVar4 = iVar3 + 3;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar5 = (int *)*param1;
    if (uVar4 < 0xb) {
      uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
      pppuVar1 = &ppuStack_c;
    }
    else {
      pppuVar1 = (undefined4 ***)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar1;
      uStack_8 = uVar4;
    }
    *(undefined1 *)((int)pppuVar1 + 2) = uRam0016a498;
    *(undefined2 *)pppuVar1 = uRam0016a496;
    if (iVar3 != 0) {
      if (-1 < iVar6) {
        piVar5 = param1;
      }
      memory_copy(0,0,iVar3,piVar5,(int)pppuVar1 + 3);
    }
    *(undefined1 *)((int)pppuVar1 + 3 + iVar3) = 0;
    uVar2 = unnamed_function_10543(param1_00,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return uVar2;
}



/* F10890   WASM index 10890  Address 0x80b47041 */

void unnamed_function_10890(int *param1)

{
  bool bVar1;
  byte bVar2;
  int param1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar9 = 0;
  dVar10 = 0.0;
  iVar8 = -3;
  do {
    param1_00 = param1[iVar9 + 0xc];
    if (param1_00 != 0) {
      uVar4 = 0;
      uVar3 = param1[1];
      if ((int)uVar3 < 2) {
code_r0x80b470db:
        if ((int)uVar3 <= (int)uVar4) goto code_r0x80b4710e;
        puVar6 = (ulonglong *)(*param1 + uVar4 * 0xc);
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          uStack_8 = (uint)puVar6[1];
          uStack_10 = *puVar6;
        }
        bVar2 = uStack_8._3_1_;
      }
      else {
        uVar4 = (iVar9 + param1[3]) - 3;
        if ((int)uVar4 < 1) {
          uVar4 = param1[3] + iVar8;
          do {
            uVar4 = uVar4 + (uVar3 - 1);
          } while ((int)uVar4 < 1);
        }
        if (uVar4 < uVar3) goto code_r0x80b470db;
        do {
          iVar5 = uVar4 - uVar3;
          uVar4 = iVar5 + 1;
        } while ((int)uVar3 <= (int)uVar4);
        if (-2 < iVar5) goto code_r0x80b470db;
code_r0x80b4710e:
        uStack_10 = uStack_10 & 0xffffffffffffff00;
        uStack_8 = uStack_8 & 0xffffff;
        bVar2 = 0;
      }
      bVar1 = -1 < (char)bVar2;
      uVar4 = uStack_10._4_4_;
      if (bVar1) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 1) {
        pcVar7 = (char *)uStack_10;
        if (bVar1) {
          pcVar7 = (char *)&uStack_10;
        }
        if (*pcVar7 != ' ') goto code_r0x80b4719d;
        uStack_18 = CONCAT13(7,(undefined3)uStack_18);
        uStack_20 = (ulonglong)
                    CONCAT43(CONCAT31(uRam0015596a,uRam00155966._3_1_),(int3)uRam00155966);
code_r0x80b471cd:
        if ((char)bVar2 < '\0') {
          unnamed_function_14769((char *)uStack_10);
        }
      }
      else {
code_r0x80b4719d:
        if (!bVar1) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,(char *)uStack_10,uStack_10._4_4_);
          bVar2 = uStack_8._3_1_;
          goto code_r0x80b471cd;
        }
        uStack_18 = uStack_8;
        uStack_20 = uStack_10;
      }
      unnamed_function_10545(param1_00,&uStack_20);
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      *(double *)(param1_00 + 0x20) = dVar10 * 30.0 + *(double *)(param1 + 4) + -30.0;
    }
    iVar8 = iVar8 + 1;
    dVar10 = dVar10 + 1.0;
    iVar9 = iVar9 + 1;
    if (iVar9 == 7) {
      uRam001f2fd8 = 0;
      return;
    }
  } while( true );
}



/* F10891   WASM index 10891  Address 0x80b4725b */

void unnamed_function_10891(undefined4 param1)

{
  uRam001de700 = 1;
  unnamed_function_10897();
  return;
}



/* F10892   WASM index 10892  Address 0x80b4726b */

void unnamed_function_10892(undefined4 param1)

{
  uRam001de700 = 0;
  unnamed_function_10897();
  return;
}



/* F10893   WASM index 10893  Address 0x80b4727c */

void unnamed_function_10893(undefined4 param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_10972(0x147d79,0x13b1ef,&uStack_50);
  return;
}



/* F10894   WASM index 10894  Address 0x80b4732a */

void unnamed_function_10894(undefined4 param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_10972(0x147d79,0x132828,&uStack_50);
  return;
}



/* F10895   WASM index 10895  Address 0x80b473d7 */

void unnamed_function_10895(undefined4 param1)

{
  unnamed_function_10899();
  return;
}



/* F10896   WASM index 10896  Address 0x80b473dd */

void unnamed_function_10896(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 6) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x6d627573 && (short)piVar2[1] == 0x7469) {
      unnamed_function_10899();
    }
  }
  return;
}



/* F10897   WASM index 10897  Address 0x80b47426 */

void unnamed_function_10897(void)

{
  byte bVar1;
  
  if ((iRam001de5ec != 0) && (*(byte *)(iRam001de5ec + 0x90) != bRam001de700)) {
    *(byte *)(iRam001de5ec + 0x90) = bRam001de700;
    uRam001f2fd8 = 0;
  }
  bVar1 = bRam001de700 ^ 1;
  if ((iRam001de5f0 != 0) && (*(byte *)(iRam001de5f0 + 0x90) != bVar1)) {
    *(byte *)(iRam001de5f0 + 0x90) = bVar1;
    uRam001f2fd8 = 0;
    bVar1 = bRam001de700 ^ 1;
  }
  if ((iRam001de5f4 != 0) && (*(byte *)(iRam001de5f4 + 0x90) != bVar1)) {
    *(byte *)(iRam001de5f4 + 0x90) = bVar1;
    uRam001f2fd8 = 0;
  }
  if ((iRam001de5f8 != 0) && (*(byte *)(iRam001de5f8 + 0x90) != bRam001de700)) {
    *(byte *)(iRam001de5f8 + 0x90) = bRam001de700;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10898   WASM index 10898  Address 0x80b4751c */

void unnamed_function_10898(undefined8 *param1)

{
  undefined8 *param1_00;
  char cVar1;
  undefined4 ****ppppuVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  unnamed_function_10900(&uStack_10,&uStack_20);
  iVar6 = (int)uStack_8._3_1_;
  iVar7 = uStack_10._4_4_;
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar3 = iVar7 + 1;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  param1_00 = (undefined8 *)uStack_10;
  if (uVar3 < 0xb) {
    uStack_24 = CONCAT13((char)uVar3,(undefined3)uStack_24);
    ppppuVar2 = &pppuStack_2c;
  }
  else {
    ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_24 = (uVar3 & 0x7ffffff0) + 0x80000010;
    pppuStack_2c = ppppuVar2;
    uStack_28 = uVar3;
  }
  if (iVar7 != 0) {
    puVar4 = param1_00;
    if (-1 < iVar6) {
      puVar4 = &uStack_10;
    }
    memory_copy(0,0,iVar7,puVar4,ppppuVar2);
  }
  *(undefined2 *)((int)ppppuVar2 + iVar7) = 0x20;
  cVar1 = uStack_18._3_1_;
  uVar3 = (uint)uStack_18._3_1_;
  puVar4 = (undefined8 *)uStack_20;
  if (-1 < (int)uVar3) {
    puVar4 = &uStack_20;
  }
  uVar5 = uStack_20._4_4_;
  if (-1 < (int)uVar3) {
    uVar5 = uVar3;
  }
  iVar7 = (uStack_24 & 0x7fffffff) - 1;
  uVar8 = (uint)uStack_24._3_1_;
  uVar3 = uStack_28;
  if (-1 < (int)uVar8) {
    iVar7 = 10;
    uVar3 = uVar8;
  }
  if (iVar7 - uVar3 < uVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_2c,iVar7,(uVar5 + uVar3) - iVar7,uVar3,uVar3,0,uVar5,puVar4);
    cVar1 = uStack_18._3_1_;
  }
  else if (uVar5 != 0) {
    ppppuVar2 = (undefined4 ****)pppuStack_2c;
    if (-1 < (int)uVar8) {
      ppppuVar2 = &pppuStack_2c;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,puVar4,uVar3 + (int)ppppuVar2);
    }
    uVar5 = uVar5 + uVar3;
    uVar3 = uVar5;
    if (-1 < (int)uStack_24) {
      uStack_24 = CONCAT13((char)uVar5,(undefined3)uStack_24) & 0x7fffffff;
      uVar3 = uStack_28;
    }
    uStack_28 = uVar3;
    *(undefined1 *)(uVar5 + (int)ppppuVar2) = 0;
  }
  *(uint *)(param1 + 1) = uStack_24;
  *param1 = CONCAT44(uStack_28,pppuStack_2c);
  if (cVar1 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (iVar6 < 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10899   WASM index 10899  Address 0x80b47710 */

void unnamed_function_10899(void)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte *pbVar14;
  undefined1 auVar25 [16];
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  byte *pbVar17;
  undefined4 *******param1;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint uVar18;
  undefined1 auVar31 [16];
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  undefined8 *param2;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int iVar50;
  undefined1 auStack_718 [16];
  undefined1 auStack_708 [16];
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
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
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [16];
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined4 uStack_410;
  int *piStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  int *piStack_400;
  int *piStack_3fc;
  undefined1 uStack_3f8;
  undefined7 uStack_3f7;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  int *piStack_3a8;
  int *piStack_3a4;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 uStack_340;
  undefined7 uStack_33f;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  uint uStack_308;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined8 uStack_2f8;
  undefined4 *puStack_2f0;
  undefined4 *puStack_2ec;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  uint uStack_2c8;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  undefined8 uStack_2b8;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 ******ppppppuStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  int iStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 (*pauStack_d0) [16];
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 (*pauStack_98) [16];
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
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
  
  uVar13 = 0;
  if (cRam001de701 != '\x01') {
    return;
  }
  if (cRam001de700 == '\x01') {
    uStack_8 = 0;
    uStack_10 = 0;
    uStack_18 = 0;
    uStack_20 = 0;
    unnamed_function_10900(&uStack_10,&uStack_20);
    iVar8 = uStack_10._4_4_;
    iVar32 = (int)uStack_8._3_1_;
    iVar11 = uStack_10._4_4_;
    if (-1 < iVar32) {
      iVar11 = iVar32;
    }
    if (iVar11 == 0) {
      unnamed_function_10901(0x169c12);
      cVar7 = uStack_18._3_1_;
    }
    else {
      uStack_b8 = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      pauStack_d0 = (undefined1 (*) [16])CONCAT31(pauStack_d0._1_3_,5);
      piStack_ac = (int *)export::_Znwm(0x18);
      piStack_ac[5] = 0;
      *piStack_ac = 0x174360;
      *(undefined1 (*) [16])(piStack_ac + 1) = ZEXT816(0);
      uStack_d4 = 9;
      uStack_d8 = 0x143a47;
      piStack_b0 = piStack_ac + 3;
      if (-1 < iVar32) {
        iStack_108 = uStack_8;
        uStack_110 = uStack_10;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_110,(byte *)uStack_10,iVar8);
      }
      uStack_f8 = 0;
      uStack_100 = 3;
      puStack_ec = (undefined4 *)export::_Znwm(0x18);
      *puStack_ec = 0x174328;
      *(undefined8 *)(puStack_ec + 1) = 0;
      puStack_ec[5] = iStack_108;
      *(undefined8 *)(puStack_ec + 3) = uStack_110;
      auStack_5b8 = ZEXT816(0);
      puStack_f0 = puStack_ec + 3;
      uStack_110 = 0;
      iStack_108 = 0;
      auStack_5d0._1_7_ = uStack_ff;
      auStack_5d0[0] = uStack_100;
      auStack_5d0._8_8_ = uStack_f8;
      uStack_5a8 = CONCAT44(uStack_d4,uStack_d8);
      uStack_5c0 = CONCAT44(puStack_ec,puStack_f0);
      auStack_e8 = auStack_5b8;
      unnamed_function_7016(&pauStack_d0,&uStack_5a8,auStack_5d0);
      if (iStack_108 < 0) {
        unnamed_function_14769((undefined4)uStack_110);
      }
      uStack_114 = 8;
      uStack_118 = 0x143a66;
      cVar7 = uStack_18._3_1_;
      if (uStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_150,(undefined8 *)uStack_20,uStack_20._4_4_);
      }
      else {
        iStack_148 = uStack_18;
        uStack_150 = uStack_20;
      }
      uStack_138 = 0;
      uStack_140 = 3;
      puStack_12c = (undefined4 *)export::_Znwm(0x18);
      *puStack_12c = 0x174328;
      *(undefined8 *)(puStack_12c + 1) = 0;
      puStack_12c[5] = iStack_148;
      *(undefined8 *)(puStack_12c + 3) = uStack_150;
      auStack_5e8 = ZEXT816(0);
      puStack_130 = puStack_12c + 3;
      uStack_150 = 0;
      iStack_148 = 0;
      auStack_600._1_7_ = uStack_13f;
      auStack_600[0] = uStack_140;
      auStack_600._8_8_ = uStack_138;
      uStack_5d8 = CONCAT44(uStack_114,uStack_118);
      uStack_5f0 = CONCAT44(puStack_12c,puStack_130);
      auStack_128 = auStack_5e8;
      unnamed_function_7016(&pauStack_d0,&uStack_5d8,auStack_600);
      if (iStack_148 < 0) {
        unnamed_function_14769((undefined4)uStack_150);
      }
      uStack_154 = 6;
      uStack_158 = 0x145272;
      uStack_180 = 2;
      uStack_170 = 0;
      auStack_168 = ZEXT816(0);
      uStack_620 = 0;
      auStack_618 = ZEXT816(0);
      dStack_628 = (double)iRam001de61c;
      uStack_608 = 0x600145272;
      uStack_630 = CONCAT71(uStack_17f,2);
      dStack_178 = dStack_628;
      unnamed_function_7016(&pauStack_d0,&uStack_608,&uStack_630);
      uStack_184 = 6;
      uStack_188 = 0x145264;
      uStack_1b0 = 2;
      uStack_1a0 = 0;
      auStack_198 = ZEXT816(0);
      uStack_650 = 0;
      auStack_648 = ZEXT816(0);
      dStack_658 = (double)iRam001de66c;
      uStack_638 = 0x600145264;
      uStack_660 = CONCAT71(uStack_1af,2);
      dStack_1a8 = dStack_658;
      unnamed_function_7016(&pauStack_d0,&uStack_638,&uStack_660);
      uStack_1b4 = 6;
      uStack_1b8 = 0x14526b;
      uStack_1e0 = 2;
      uStack_1d0 = 0;
      auStack_1c8 = ZEXT816(0);
      uStack_680 = 0;
      auStack_678 = ZEXT816(0);
      dStack_688 = (double)iRam001de6bc;
      uStack_668 = 0x60014526b;
      uStack_690 = CONCAT71(uStack_1df,2);
      dStack_1d8 = dStack_688;
      unnamed_function_7016(&pauStack_d0,&uStack_668,&uStack_690);
      piStack_74 = piStack_ac;
      piStack_78 = piStack_b0;
      uStack_80 = uStack_b8;
      piStack_84 = piStack_bc;
      uStack_88 = uStack_c0;
      auStack_a8._4_4_ = uStack_cc;
      auStack_a8._0_4_ = pauStack_d0;
      auStack_a8._8_4_ = uStack_c8;
      auStack_a8._12_4_ = uStack_c4;
      if (piStack_bc != (int *)0x0) {
        piStack_bc[1] = piStack_bc[1] + 1;
      }
      if (uStack_b8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_b8._4_4_ + 4) = *(int *)((int)uStack_b8._4_4_ + 4) + 1;
      }
      if (piStack_ac != (int *)0x0) {
        piStack_ac[1] = piStack_ac[1] + 1;
      }
      uStack_200 = 0;
      uStack_1fc = 0;
      _auStack_1f8 = ZEXT816(0);
      ppppppuStack_208 = (undefined4 ******)CONCAT31(ppppppuStack_208._1_3_,5);
      piStack_1e4 = (int *)export::_Znwm(0x18);
      piStack_1e4[5] = 0;
      *piStack_1e4 = 0x174360;
      *(undefined1 (*) [16])(piStack_1e4 + 1) = ZEXT816(0);
      uStack_30 = 0x4001439bf;
      piStack_1e8 = piStack_1e4 + 3;
      pauStack_98 = auStack_a8._0_4_;
      uStack_94 = auStack_a8._4_4_;
      uStack_90 = auStack_a8._8_4_;
      uStack_8c = auStack_a8._12_4_;
      uStack_6c0 = auStack_a8._0_8_;
      uStack_6b8 = auStack_a8._8_8_;
      uStack_698 = 0x4001439bf;
      uStack_6b0 = CONCAT44(piStack_84,uStack_88);
      uStack_6a8 = uStack_80;
      uStack_6a0 = CONCAT44(piStack_74,piStack_78);
      unnamed_function_7016(&ppppppuStack_208,&uStack_698,&uStack_6c0);
      uStack_20c = 9;
      uStack_210 = 0x146882;
      uStack_238 = 1;
      uStack_230 = 0x3ff0000000000000;
      uStack_228 = 0;
      auStack_220 = ZEXT816(0);
      uStack_6e8 = 0x3ff0000000000000;
      uStack_6e0 = 0;
      auStack_6d8 = ZEXT816(0);
      uStack_6c8 = 0x900146882;
      uStack_6f0 = CONCAT71(uStack_237,1);
      unnamed_function_7016(&ppppppuStack_208,&uStack_6c8,&uStack_6f0);
      auStack_718._4_4_ = uStack_204;
      auStack_718._0_4_ = ppppppuStack_208;
      auStack_718._8_4_ = uStack_200;
      auStack_718._12_4_ = uStack_1fc;
      uStack_250 = auStack_1f8._0_4_;
      iStack_24c = auStack_1f8._4_4_;
      if (auStack_1f8._4_4_ != 0) {
        *(int *)(auStack_1f8._4_4_ + 4) = *(int *)(auStack_1f8._4_4_ + 4) + 1;
      }
      uStack_248 = uStack_1f0;
      iStack_244 = (int)piStack_1ec;
      if (piStack_1ec != (int *)0x0) {
        *(int *)((int)piStack_1ec + 4) = *(int *)((int)piStack_1ec + 4) + 1;
      }
      piStack_240 = piStack_1e8;
      piStack_23c = piStack_1e4;
      if (piStack_1e4 != (int *)0x0) {
        piStack_1e4[1] = piStack_1e4[1] + 1;
      }
      uStack_6f8 = CONCAT44(piStack_1e4,piStack_1e8);
      auStack_708 = _auStack_1f8;
      auStack_260 = auStack_718;
      unnamed_function_10972(0x147d79,0x1328d8,auStack_718);
      piVar5 = piStack_1e4;
      if ((piStack_1e4 != (int *)0x0) &&
         (iVar8 = piStack_1e4[1], piStack_1e4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_1ec;
      if ((piStack_1ec != (int *)0x0) &&
         (iVar8 = piStack_1ec[1], piStack_1ec[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar4 = auStack_1f8._4_4_;
      if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar5 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar8 = piStack_bc[1], piStack_bc[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    if (cVar7 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if (-1 < iVar32) {
      return;
    }
    unnamed_function_14769((byte *)uStack_10);
    return;
  }
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  if (iRam001de604 == 0) {
    uStack_290 = uStack_290 & 0xffffffffffffff00;
    uStack_288 = uStack_288 & 0xffffff;
  }
  else if (*(char *)(iRam001de604 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_290,*(undefined4 *)(iRam001de604 + 0x3a8),
               *(undefined4 *)(iRam001de604 + 0x3ac));
  }
  else {
    uStack_288 = *(uint *)(iRam001de604 + 0x3b0);
    uStack_290 = *(ulonglong *)(iRam001de604 + 0x3a8);
  }
  uVar33 = (uint)uStack_288._3_1_;
  uVar34 = uStack_290._4_4_;
  if (-1 < (int)uVar33) {
    uVar34 = uVar33;
  }
  do {
    uVar12 = uVar34 - uVar13;
    puVar15 = (undefined8 *)uStack_290;
    if (-1 < (int)uVar33) {
      puVar15 = &uStack_290;
    }
    iVar8 = unnamed_function_14742((int)puVar15 + uVar13,0x20,uVar12);
    uVar33 = uVar34;
    if (iVar8 - (int)puVar15 != 0xffffffff) {
      uVar33 = iVar8 - (int)puVar15;
    }
    if (iVar8 == 0) {
      uVar33 = uVar34;
    }
    if (uVar33 - uVar13 <= uVar12) {
      uVar12 = uVar33 - uVar13;
    }
    if (0x7fffffee < uVar12) goto code_r0x80b4a66b;
    if (uVar12 < 0xb) {
      uStack_90 = CONCAT13((char)uVar12,(undefined3)uStack_90);
      pauVar9 = (undefined1 (*) [16])&pauStack_98;
    }
    else {
      pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_90 = (uVar12 & 0x7ffffff0) + 0x80000010;
      pauStack_98 = pauVar9;
      uStack_94 = uVar12;
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,(int)puVar15 + uVar13,pauVar9);
    }
    *(undefined1 *)((int)*pauVar9 + uVar12) = 0;
    uVar34 = (uint)uStack_90._3_1_;
    bVar2 = -1 < (int)uVar34;
    uVar13 = uStack_94;
    if (bVar2) {
      uVar13 = uVar34;
    }
    if (uVar13 != 0) {
      iVar11 = (int)uStack_268._3_1_;
      iVar8 = uStack_270._4_4_;
      if (iVar11 >= 0) {
        iVar8 = iVar11;
      }
      if (iVar8 == 0) {
        if (iVar11 < 0) {
          pauVar9 = pauStack_98;
          if (bVar2) {
            pauVar9 = (undefined1 (*) [16])&pauStack_98;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_270,pauVar9,uVar13);
        }
        else if ((int)uVar34 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_270,pauStack_98,uStack_94);
        }
        else {
          uStack_268 = uStack_90;
          uStack_270._4_4_ = uStack_94;
          uStack_270._0_4_ = pauStack_98;
        }
      }
      else {
        bVar1 = uStack_278._3_1_ < 0;
        iVar8 = uStack_280._4_4_;
        if (!bVar1) {
          iVar8 = (int)uStack_278._3_1_;
        }
        if (iVar8 == 0) {
          if (bVar1) {
            pauVar9 = pauStack_98;
            if (bVar2) {
              pauVar9 = (undefined1 (*) [16])&pauStack_98;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_280,pauVar9,uVar13);
          }
          else if ((int)uVar34 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_280,pauStack_98,uStack_94);
          }
          else {
            uStack_278 = uStack_90;
            uStack_280._4_4_ = uStack_94;
            uStack_280._0_4_ = pauStack_98;
          }
        }
        else {
          uVar34 = iVar8 + 1;
          if (0x7fffffee < uVar34) {
code_r0x80b4a66b:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          puVar15 = (undefined8 *)(undefined1 (*) [16])uStack_280;
          if (uVar34 < 0xb) {
            uStack_c8 = CONCAT13((char)uVar34,(undefined3)uStack_c8);
            pauVar9 = (undefined1 (*) [16])&pauStack_d0;
          }
          else {
            pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar34 & 0x7ffffff0) + 0x10);
            uStack_c8 = (uVar34 & 0x7ffffff0) + 0x80000010;
            pauStack_d0 = pauVar9;
            uStack_cc = uVar34;
          }
          if (iVar8 != 0) {
            if (!bVar1) {
              puVar15 = &uStack_280;
            }
            memory_copy(0,0,iVar8,puVar15,pauVar9);
          }
          *(undefined2 *)((int)*pauVar9 + iVar8) = 0x20;
          pauVar9 = pauStack_98;
          if (bVar2) {
            pauVar9 = (undefined1 (*) [16])&pauStack_98;
          }
          iVar8 = (uStack_c8 & 0x7fffffff) - 1;
          uVar12 = (uint)uStack_c8._3_1_;
          uVar34 = uStack_cc;
          if (-1 < (int)uVar12) {
            iVar8 = 10;
            uVar34 = uVar12;
          }
          if (iVar8 - uVar34 < uVar13) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&pauStack_d0,iVar8,(uVar13 + uVar34) - iVar8,uVar34,uVar34,0,uVar13,pauVar9);
          }
          else {
            pauVar16 = pauStack_d0;
            if (-1 < (int)uVar12) {
              pauVar16 = (undefined1 (*) [16])&pauStack_d0;
            }
            if (uVar13 != 0) {
              memory_copy(0,0,uVar13,pauVar9,(int)*pauVar16 + uVar34);
            }
            uVar13 = uVar13 + uVar34;
            uVar34 = uVar13;
            if (-1 < (int)uStack_c8) {
              uStack_c8 = CONCAT13((char)uVar13,(undefined3)uStack_c8) & 0x7fffffff;
              uVar34 = uStack_cc;
            }
            uStack_cc = uVar34;
            *(undefined1 *)((int)*pauVar16 + uVar13) = 0;
          }
          uVar34 = uStack_c8;
          uVar13 = uStack_cc;
          pauVar9 = pauStack_d0;
          pauStack_d0 = (undefined1 (*) [16])0x0;
          uStack_cc = 0;
          uStack_c8 = 0;
          if ((int)uStack_278 < 0) {
            unnamed_function_14769((undefined1 (*) [16])uStack_280);
            uStack_278 = uVar34;
            uStack_280._4_4_ = uVar13;
            uStack_280._0_4_ = pauVar9;
            if ((int)uStack_c8 < 0) {
              unnamed_function_14769(pauStack_d0);
            }
          }
          else {
            uStack_278 = uVar34;
            uStack_280._4_4_ = uVar13;
            uStack_280._0_4_ = pauVar9;
          }
        }
      }
    }
    uVar13 = uVar33 + 1;
    if ((int)uStack_90 < 0) {
      unnamed_function_14769(pauStack_98);
    }
    uVar33 = (uint)uStack_288._3_1_;
    uVar34 = uStack_290._4_4_;
    if (-1 < (int)uVar33) {
      uVar34 = uVar33;
    }
  } while (uVar13 <= uVar34);
  bVar2 = false;
  uVar33 = (uint)uStack_268._3_1_;
  uVar13 = uStack_270._4_4_;
  if (-1 < (int)uVar33) {
    uVar13 = uVar33;
  }
  if (uVar13 == 0) {
    unnamed_function_10901(0x169c12);
    goto code_r0x80b4a60d;
  }
  pauStack_d0 = (undefined1 (*) [16])uStack_270;
  if (-1 < (int)uVar33) {
    pauStack_d0 = (undefined1 (*) [16])&uStack_270;
  }
  uStack_428 = CONCAT44(uVar13,pauStack_d0);
  uStack_cc = uVar13;
  unnamed_function_7598(&pauStack_98,&uStack_428);
  if (uStack_94 != 0) {
    uVar13 = 0;
    uVar33 = uStack_94 * 4 - 4;
    pauVar9 = pauStack_98;
    if (uVar33 < 0xc) {
code_r0x80b48741:
      do {
        iVar8 = 2;
        if (*(undefined1 (**) [16])*pauVar9 < (undefined1 (*) [16])0x10000) {
          iVar8 = 1;
        }
        uVar13 = iVar8 + uVar13;
        pauVar9 = (undefined1 (*) [16])((int)*pauVar9 + 4);
      } while (pauVar9 != (undefined1 (*) [16])((int)*pauStack_98 + uStack_94 * 4));
    }
    else {
      uVar33 = (uVar33 >> 2) + 1;
      uVar34 = uVar33 & 0x7ffffffc;
      uVar13 = uVar34;
      auVar26 = (undefined1  [16])0x0;
      do {
        auVar20._8_8_ = 0x200000002;
        auVar20._0_8_ = 0x200000002;
        auVar42._8_8_ = 0x100000001;
        auVar42._0_8_ = 0x100000001;
        auVar28._8_8_ = 0xffff0000ffff;
        auVar28._0_8_ = 0xffff0000ffff;
        auVar28 = i32x4_gt_u(auVar28,*pauVar9);
        auVar28 = v128_bitselect(auVar28,auVar42,auVar20);
        auVar21._0_4_ = auVar28._0_4_ + auVar26._0_4_;
        auVar21._4_4_ = auVar28._4_4_ + auVar26._4_4_;
        auVar21._8_4_ = auVar28._8_4_ + auVar26._8_4_;
        auVar21._12_4_ = auVar28._12_4_ + auVar26._12_4_;
        pauVar9 = pauVar9 + 1;
        uVar13 = uVar13 - 4;
        auVar26 = auVar21;
      } while (uVar13 != 0);
      uVar13 = auVar21._0_4_ + auVar21._8_4_ +
               auVar21._4_4_ +
               (int)(CONCAT17((char)((uint)auVar21._12_4_ >> 0x18),
                              CONCAT16((char)((uint)auVar21._12_4_ >> 0x10),
                                       CONCAT15((char)((uint)auVar21._12_4_ >> 8),
                                                CONCAT14((char)auVar21._12_4_,auVar21._8_4_)))) >>
                    0x20);
      pauVar9 = (undefined1 (*) [16])((int)*pauStack_98 + uVar34 * 4);
      if (uVar34 != uVar33) goto code_r0x80b48741;
    }
    bVar2 = 8 < uVar13;
  }
  if (pauStack_98 != (undefined1 (*) [16])0x0) {
    uStack_94 = 0;
    unnamed_function_14769(pauStack_98);
  }
  if (bVar2) {
    unnamed_function_10901(0x167ff9);
    goto code_r0x80b4a60d;
  }
  bVar2 = false;
  uVar13 = (uint)uStack_278._3_1_;
  uStack_cc = uStack_280._4_4_;
  if (-1 < (int)uVar13) {
    uStack_cc = uVar13;
  }
  pauStack_d0 = (undefined1 (*) [16])uStack_280;
  if (-1 < (int)uVar13) {
    pauStack_d0 = (undefined1 (*) [16])&uStack_280;
  }
  uStack_430 = CONCAT44(uStack_cc,pauStack_d0);
  unnamed_function_7598(&pauStack_98,&uStack_430);
  if (uStack_94 != 0) {
    uVar13 = 0;
    uVar33 = uStack_94 * 4 - 4;
    pauVar9 = pauStack_98;
    if (uVar33 < 0xc) {
code_r0x80b488ed:
      do {
        iVar8 = 2;
        if (*(undefined1 (**) [16])*pauVar9 < (undefined1 (*) [16])0x10000) {
          iVar8 = 1;
        }
        uVar13 = iVar8 + uVar13;
        pauVar9 = (undefined1 (*) [16])((int)*pauVar9 + 4);
      } while (pauVar9 != (undefined1 (*) [16])((int)*pauStack_98 + uStack_94 * 4));
    }
    else {
      uVar33 = (uVar33 >> 2) + 1;
      uVar34 = uVar33 & 0x7ffffffc;
      uVar13 = uVar34;
      auVar26 = ZEXT816(0);
      do {
        auVar22._8_8_ = 0x200000002;
        auVar22._0_8_ = 0x200000002;
        auVar43._8_8_ = 0x100000001;
        auVar43._0_8_ = 0x100000001;
        auVar3._8_8_ = 0xffff0000ffff;
        auVar3._0_8_ = 0xffff0000ffff;
        auVar28 = i32x4_gt_u(auVar3,*pauVar9);
        auVar28 = v128_bitselect(auVar28,auVar43,auVar22);
        auVar23._0_4_ = auVar28._0_4_ + auVar26._0_4_;
        auVar23._4_4_ = auVar28._4_4_ + auVar26._4_4_;
        auVar23._8_4_ = auVar28._8_4_ + auVar26._8_4_;
        auVar23._12_4_ = auVar28._12_4_ + auVar26._12_4_;
        pauVar9 = pauVar9 + 1;
        uVar13 = uVar13 - 4;
        auVar26 = auVar23;
      } while (uVar13 != 0);
      uVar13 = auVar23._0_4_ + auVar23._8_4_ +
               auVar23._4_4_ +
               (int)(CONCAT17((char)((uint)auVar23._12_4_ >> 0x18),
                              CONCAT16((char)((uint)auVar23._12_4_ >> 0x10),
                                       CONCAT15((char)((uint)auVar23._12_4_ >> 8),
                                                CONCAT14((char)auVar23._12_4_,auVar23._8_4_)))) >>
                    0x20);
      pauVar9 = (undefined1 (*) [16])((int)*pauStack_98 + uVar34 * 4);
      if (uVar34 != uVar33) goto code_r0x80b488ed;
    }
    bVar2 = 0x10 < uVar13;
  }
  if (pauStack_98 != (undefined1 (*) [16])0x0) {
    uStack_94 = 0;
    unnamed_function_14769(pauStack_98);
  }
  if (bVar2) {
    unnamed_function_10901(0x16802c);
    goto code_r0x80b4a60d;
  }
  if ((int)uStack_268 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_d0,(undefined1 (*) [16])uStack_270,uStack_270._4_4_);
  }
  else {
    uStack_c8 = uStack_268;
    pauStack_d0 = (undefined1 (*) [16])uStack_270;
    uStack_cc = uStack_270._4_4_;
  }
  uVar33 = (uint)uStack_c8._3_1_;
  uVar13 = uStack_cc;
  if (-1 < (int)uVar33) {
    uVar13 = uVar33;
  }
  if (uVar13 != 0) {
    pauVar9 = pauStack_d0;
    if (-1 < (int)uVar33) {
      pauVar9 = (undefined1 (*) [16])&pauStack_d0;
    }
    pauVar16 = pauVar9;
    if (0xf < uVar13) {
      uVar34 = uVar13 & 0xfffffff0;
      uVar33 = 0;
      do {
        pauVar16 = (undefined1 (*) [16])((int)*pauVar9 + uVar33);
        auVar26 = *pauVar16;
        auVar24[0] = auVar26[0] + 0xbf;
        auVar24[1] = auVar26[1] + 0xbf;
        auVar24[2] = auVar26[2] + 0xbf;
        auVar24[3] = auVar26[3] + 0xbf;
        auVar24[4] = auVar26[4] + 0xbf;
        auVar24[5] = auVar26[5] + 0xbf;
        auVar24[6] = auVar26[6] + 0xbf;
        auVar24[7] = auVar26[7] + 0xbf;
        auVar24[8] = auVar26[8] + 0xbf;
        auVar24[9] = auVar26[9] + 0xbf;
        auVar24[10] = auVar26[10] + 0xbf;
        auVar24[0xb] = auVar26[0xb] + 0xbf;
        auVar24[0xc] = auVar26[0xc] + 0xbf;
        auVar24[0xd] = auVar26[0xd] + 0xbf;
        auVar24[0xe] = auVar26[0xe] + 0xbf;
        auVar24[0xf] = auVar26[0xf] + 0xbf;
        auVar44._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar44._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar28 = i8x16_lt_u(auVar44,auVar24);
        if ((auVar28[0] & 1) != 0) {
          (*pauVar16)[0] = auVar26[0] | 0x20;
        }
        if ((auVar28[1] & 1) != 0) {
          (*pauVar16)[1] = auVar26[1] | 0x20;
        }
        if ((auVar28[2] & 1) != 0) {
          (*pauVar16)[2] = auVar26[2] | 0x20;
        }
        if ((auVar28[3] & 1) != 0) {
          (*pauVar16)[3] = auVar26[3] | 0x20;
        }
        if ((auVar28[4] & 1) != 0) {
          (*pauVar16)[4] = auVar26[4] | 0x20;
        }
        if ((auVar28[5] & 1) != 0) {
          (*pauVar16)[5] = auVar26[5] | 0x20;
        }
        if ((auVar28[6] & 1) != 0) {
          (*pauVar16)[6] = auVar26[6] | 0x20;
        }
        if ((auVar28[7] & 1) != 0) {
          (*pauVar16)[7] = auVar26[7] | 0x20;
        }
        if ((auVar28[8] & 1) != 0) {
          (*pauVar16)[8] = auVar26[8] | 0x20;
        }
        if ((auVar28[9] & 1) != 0) {
          (*pauVar16)[9] = auVar26[9] | 0x20;
        }
        if ((auVar28[10] & 1) != 0) {
          (*pauVar16)[10] = auVar26[10] | 0x20;
        }
        if ((auVar28[0xb] & 1) != 0) {
          (*pauVar16)[0xb] = auVar26[0xb] | 0x20;
        }
        if ((auVar28[0xc] & 1) != 0) {
          (*pauVar16)[0xc] = auVar26[0xc] | 0x20;
        }
        if ((auVar28[0xd] & 1) != 0) {
          (*pauVar16)[0xd] = auVar26[0xd] | 0x20;
        }
        if ((auVar28[0xe] & 1) != 0) {
          (*pauVar16)[0xe] = auVar26[0xe] | 0x20;
        }
        if ((auVar28[0xf] & 1) != 0) {
          (*pauVar16)[0xf] = auVar26[0xf] | 0x20;
        }
        uVar33 = uVar33 + 0x10;
      } while (uVar34 != uVar33);
      pauVar16 = (undefined1 (*) [16])((int)*pauVar9 + uVar34);
      if (uVar13 == uVar34) goto code_r0x80b48bfc;
    }
    do {
      if ((byte)((*pauVar16)[0] + 0xbf) < 0x1a) {
        (*pauVar16)[0] = (*pauVar16)[0] | 0x20;
      }
      pauVar16 = (undefined1 (*) [16])((int)*pauVar16 + 1);
    } while (pauVar16 != (undefined1 (*) [16])((int)*pauVar9 + uVar13));
  }
code_r0x80b48bfc:
  uStack_90 = uStack_c8;
  pauStack_98 = pauStack_d0;
  uStack_94 = uStack_cc;
  pauStack_d0 = (undefined1 (*) [16])0x0;
  uStack_cc = 0;
  uStack_c8 = 0;
  if ((int)uStack_278 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(undefined1 (*) [16])uStack_280,uStack_280._4_4_);
  }
  else {
    uStack_8 = uStack_278;
    uStack_10 = uStack_280;
  }
  uVar33 = (uint)uStack_8._3_1_;
  uVar13 = uStack_10._4_4_;
  if (-1 < (int)uVar33) {
    uVar13 = uVar33;
  }
  if (uVar13 != 0) {
    pbVar14 = (byte *)uStack_10;
    if (-1 < (int)uVar33) {
      pbVar14 = (byte *)&uStack_10;
    }
    pbVar17 = pbVar14;
    if (0xf < uVar13) {
      uVar34 = uVar13 & 0xfffffff0;
      uVar33 = 0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar14 + uVar33);
        auVar26 = *pauVar9;
        auVar25[0] = auVar26[0] + 0xbf;
        auVar25[1] = auVar26[1] + 0xbf;
        auVar25[2] = auVar26[2] + 0xbf;
        auVar25[3] = auVar26[3] + 0xbf;
        auVar25[4] = auVar26[4] + 0xbf;
        auVar25[5] = auVar26[5] + 0xbf;
        auVar25[6] = auVar26[6] + 0xbf;
        auVar25[7] = auVar26[7] + 0xbf;
        auVar25[8] = auVar26[8] + 0xbf;
        auVar25[9] = auVar26[9] + 0xbf;
        auVar25[10] = auVar26[10] + 0xbf;
        auVar25[0xb] = auVar26[0xb] + 0xbf;
        auVar25[0xc] = auVar26[0xc] + 0xbf;
        auVar25[0xd] = auVar26[0xd] + 0xbf;
        auVar25[0xe] = auVar26[0xe] + 0xbf;
        auVar25[0xf] = auVar26[0xf] + 0xbf;
        auVar45._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar45._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar28 = i8x16_lt_u(auVar45,auVar25);
        if ((auVar28[0] & 1) != 0) {
          (*pauVar9)[0] = auVar26[0] | 0x20;
        }
        if ((auVar28[1] & 1) != 0) {
          (*pauVar9)[1] = auVar26[1] | 0x20;
        }
        if ((auVar28[2] & 1) != 0) {
          (*pauVar9)[2] = auVar26[2] | 0x20;
        }
        if ((auVar28[3] & 1) != 0) {
          (*pauVar9)[3] = auVar26[3] | 0x20;
        }
        if ((auVar28[4] & 1) != 0) {
          (*pauVar9)[4] = auVar26[4] | 0x20;
        }
        if ((auVar28[5] & 1) != 0) {
          (*pauVar9)[5] = auVar26[5] | 0x20;
        }
        if ((auVar28[6] & 1) != 0) {
          (*pauVar9)[6] = auVar26[6] | 0x20;
        }
        if ((auVar28[7] & 1) != 0) {
          (*pauVar9)[7] = auVar26[7] | 0x20;
        }
        if ((auVar28[8] & 1) != 0) {
          (*pauVar9)[8] = auVar26[8] | 0x20;
        }
        if ((auVar28[9] & 1) != 0) {
          (*pauVar9)[9] = auVar26[9] | 0x20;
        }
        if ((auVar28[10] & 1) != 0) {
          (*pauVar9)[10] = auVar26[10] | 0x20;
        }
        if ((auVar28[0xb] & 1) != 0) {
          (*pauVar9)[0xb] = auVar26[0xb] | 0x20;
        }
        if ((auVar28[0xc] & 1) != 0) {
          (*pauVar9)[0xc] = auVar26[0xc] | 0x20;
        }
        if ((auVar28[0xd] & 1) != 0) {
          (*pauVar9)[0xd] = auVar26[0xd] | 0x20;
        }
        if ((auVar28[0xe] & 1) != 0) {
          (*pauVar9)[0xe] = auVar26[0xe] | 0x20;
        }
        if ((auVar28[0xf] & 1) != 0) {
          (*pauVar9)[0xf] = auVar26[0xf] | 0x20;
        }
        uVar33 = uVar33 + 0x10;
      } while (uVar34 != uVar33);
      pbVar17 = pbVar14 + uVar34;
      if (uVar13 == uVar34) goto code_r0x80b48ed8;
    }
    do {
      if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
        *pbVar17 = *pbVar17 | 0x20;
      }
      pbVar17 = pbVar17 + 1;
    } while (pbVar17 != pbVar14 + uVar13);
  }
code_r0x80b48ed8:
  uVar13 = uStack_8;
  uStack_200 = uStack_8;
  ppppppuStack_208 = (undefined4 ******)uStack_10;
  uStack_204 = SUB84(uStack_10,4);
  uStack_10 = 0;
  uStack_8 = 0;
  uStack_200._3_1_ = (char)(uVar13 >> 0x18);
  uVar34 = (uint)uStack_200._3_1_;
  uVar33 = uStack_204;
  if (-1 < (int)uVar34) {
    uVar33 = uVar34;
  }
  uStack_200 = uVar13;
  if (uVar33 == 0) {
    if (uRam001de614 < 2) {
      bVar2 = true;
    }
    else {
      pauVar9 = pauStack_98;
      uVar13 = uStack_94;
      if (-1 < uStack_90._3_1_) {
        pauVar9 = (undefined1 (*) [16])&pauStack_98;
        uVar13 = (int)uStack_90._3_1_;
      }
      uVar33 = 1;
      do {
        puVar15 = (undefined8 *)(iRam001de610 + uVar33 * 0xc);
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
        }
        else {
          uStack_28 = *(int *)(puVar15 + 1);
          uStack_30 = *puVar15;
        }
        uVar35 = (uint)uStack_28._3_1_;
        uVar12 = uStack_30._4_4_;
        if (-1 < (int)uVar35) {
          uVar12 = uVar35;
        }
        if (uVar12 != 0) {
          pbVar14 = (byte *)uStack_30;
          if (-1 < (int)uVar35) {
            pbVar14 = (byte *)&uStack_30;
          }
          pbVar17 = pbVar14;
          if (0xf < uVar12) {
            uVar36 = uVar12 & 0xfffffff0;
            uVar35 = 0;
            do {
              pauVar16 = (undefined1 (*) [16])(pbVar14 + uVar35);
              auVar26 = *pauVar16;
              auVar27[0] = auVar26[0] + 0xbf;
              auVar27[1] = auVar26[1] + 0xbf;
              auVar27[2] = auVar26[2] + 0xbf;
              auVar27[3] = auVar26[3] + 0xbf;
              auVar27[4] = auVar26[4] + 0xbf;
              auVar27[5] = auVar26[5] + 0xbf;
              auVar27[6] = auVar26[6] + 0xbf;
              auVar27[7] = auVar26[7] + 0xbf;
              auVar27[8] = auVar26[8] + 0xbf;
              auVar27[9] = auVar26[9] + 0xbf;
              auVar27[10] = auVar26[10] + 0xbf;
              auVar27[0xb] = auVar26[0xb] + 0xbf;
              auVar27[0xc] = auVar26[0xc] + 0xbf;
              auVar27[0xd] = auVar26[0xd] + 0xbf;
              auVar27[0xe] = auVar26[0xe] + 0xbf;
              auVar27[0xf] = auVar26[0xf] + 0xbf;
              auVar46._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar46._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar28 = i8x16_lt_u(auVar46,auVar27);
              if ((auVar28[0] & 1) != 0) {
                (*pauVar16)[0] = auVar26[0] | 0x20;
              }
              if ((auVar28[1] & 1) != 0) {
                (*pauVar16)[1] = auVar26[1] | 0x20;
              }
              if ((auVar28[2] & 1) != 0) {
                (*pauVar16)[2] = auVar26[2] | 0x20;
              }
              if ((auVar28[3] & 1) != 0) {
                (*pauVar16)[3] = auVar26[3] | 0x20;
              }
              if ((auVar28[4] & 1) != 0) {
                (*pauVar16)[4] = auVar26[4] | 0x20;
              }
              if ((auVar28[5] & 1) != 0) {
                (*pauVar16)[5] = auVar26[5] | 0x20;
              }
              if ((auVar28[6] & 1) != 0) {
                (*pauVar16)[6] = auVar26[6] | 0x20;
              }
              if ((auVar28[7] & 1) != 0) {
                (*pauVar16)[7] = auVar26[7] | 0x20;
              }
              if ((auVar28[8] & 1) != 0) {
                (*pauVar16)[8] = auVar26[8] | 0x20;
              }
              if ((auVar28[9] & 1) != 0) {
                (*pauVar16)[9] = auVar26[9] | 0x20;
              }
              if ((auVar28[10] & 1) != 0) {
                (*pauVar16)[10] = auVar26[10] | 0x20;
              }
              if ((auVar28[0xb] & 1) != 0) {
                (*pauVar16)[0xb] = auVar26[0xb] | 0x20;
              }
              if ((auVar28[0xc] & 1) != 0) {
                (*pauVar16)[0xc] = auVar26[0xc] | 0x20;
              }
              if ((auVar28[0xd] & 1) != 0) {
                (*pauVar16)[0xd] = auVar26[0xd] | 0x20;
              }
              if ((auVar28[0xe] & 1) != 0) {
                (*pauVar16)[0xe] = auVar26[0xe] | 0x20;
              }
              if ((auVar28[0xf] & 1) != 0) {
                (*pauVar16)[0xf] = auVar26[0xf] | 0x20;
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar36 != uVar35);
            pbVar17 = pbVar14 + uVar36;
            if (uVar12 == uVar36) goto code_r0x80b4922e;
          }
          do {
            if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
              *pbVar17 = *pbVar17 | 0x20;
            }
            pbVar17 = pbVar17 + 1;
          } while (pbVar17 != pbVar14 + uVar12);
        }
code_r0x80b4922e:
        iVar8 = uStack_28;
        uVar6 = uStack_30;
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        bVar2 = false;
        uStack_28 = 0;
        uStack_20._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
        uStack_18._3_1_ = (char)((uint)iVar8 >> 0x18);
        uVar35 = (uint)uStack_18._3_1_;
        uVar12 = uStack_20._4_4_;
        if (-1 < (int)uVar35) {
          uVar12 = uVar35;
        }
        uStack_20 = uVar6;
        uStack_18 = iVar8;
        if (uVar12 == uVar13) {
          uStack_20._0_4_ = (undefined8 *)uVar6;
          puVar15 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar35) {
            puVar15 = &uStack_20;
          }
          iVar8 = unnamed_function_14743(pauVar9,puVar15,uVar13);
          bVar2 = iVar8 == 0;
        }
        if ((int)uVar35 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
          if (uStack_28 < 0) {
            unnamed_function_14769((byte *)uStack_30);
          }
        }
      } while ((!bVar2) && (uVar33 = uVar33 + 1, uVar33 < uRam001de614));
      bVar2 = (bool)(bVar2 ^ 1);
    }
  }
  else if (uRam001de614 < 2) {
    bVar2 = true;
  }
  else {
    uVar12 = (uint)uStack_90._3_1_;
    uVar13 = uStack_94;
    if (-1 < (int)uVar12) {
      uVar13 = uVar12;
    }
    param1 = (undefined4 *******)ppppppuStack_208;
    if (-1 < (int)uVar34) {
      param1 = &ppppppuStack_208;
    }
    pauVar9 = pauStack_98;
    if (-1 < (int)uVar12) {
      pauVar9 = (undefined1 (*) [16])&pauStack_98;
    }
    uVar12 = 1;
    do {
      puVar15 = (undefined8 *)(iRam001de610 + uVar12 * 0xc);
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        uStack_28 = *(int *)(puVar15 + 1);
        uStack_30 = *puVar15;
      }
      uVar36 = (uint)uStack_28._3_1_;
      uVar35 = uStack_30._4_4_;
      if (-1 < (int)uVar36) {
        uVar35 = uVar36;
      }
      if (uVar35 != 0) {
        pbVar14 = (byte *)uStack_30;
        if (-1 < (int)uVar36) {
          pbVar14 = (byte *)&uStack_30;
        }
        pbVar17 = pbVar14;
        if (0xf < uVar35) {
          uVar37 = uVar35 & 0xfffffff0;
          uVar36 = 0;
          do {
            pauVar16 = (undefined1 (*) [16])(pbVar14 + uVar36);
            auVar26 = *pauVar16;
            auVar29[0] = auVar26[0] + 0xbf;
            auVar29[1] = auVar26[1] + 0xbf;
            auVar29[2] = auVar26[2] + 0xbf;
            auVar29[3] = auVar26[3] + 0xbf;
            auVar29[4] = auVar26[4] + 0xbf;
            auVar29[5] = auVar26[5] + 0xbf;
            auVar29[6] = auVar26[6] + 0xbf;
            auVar29[7] = auVar26[7] + 0xbf;
            auVar29[8] = auVar26[8] + 0xbf;
            auVar29[9] = auVar26[9] + 0xbf;
            auVar29[10] = auVar26[10] + 0xbf;
            auVar29[0xb] = auVar26[0xb] + 0xbf;
            auVar29[0xc] = auVar26[0xc] + 0xbf;
            auVar29[0xd] = auVar26[0xd] + 0xbf;
            auVar29[0xe] = auVar26[0xe] + 0xbf;
            auVar29[0xf] = auVar26[0xf] + 0xbf;
            auVar47._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar47._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar28 = i8x16_lt_u(auVar47,auVar29);
            if ((auVar28[0] & 1) != 0) {
              (*pauVar16)[0] = auVar26[0] | 0x20;
            }
            if ((auVar28[1] & 1) != 0) {
              (*pauVar16)[1] = auVar26[1] | 0x20;
            }
            if ((auVar28[2] & 1) != 0) {
              (*pauVar16)[2] = auVar26[2] | 0x20;
            }
            if ((auVar28[3] & 1) != 0) {
              (*pauVar16)[3] = auVar26[3] | 0x20;
            }
            if ((auVar28[4] & 1) != 0) {
              (*pauVar16)[4] = auVar26[4] | 0x20;
            }
            if ((auVar28[5] & 1) != 0) {
              (*pauVar16)[5] = auVar26[5] | 0x20;
            }
            if ((auVar28[6] & 1) != 0) {
              (*pauVar16)[6] = auVar26[6] | 0x20;
            }
            if ((auVar28[7] & 1) != 0) {
              (*pauVar16)[7] = auVar26[7] | 0x20;
            }
            if ((auVar28[8] & 1) != 0) {
              (*pauVar16)[8] = auVar26[8] | 0x20;
            }
            if ((auVar28[9] & 1) != 0) {
              (*pauVar16)[9] = auVar26[9] | 0x20;
            }
            if ((auVar28[10] & 1) != 0) {
              (*pauVar16)[10] = auVar26[10] | 0x20;
            }
            if ((auVar28[0xb] & 1) != 0) {
              (*pauVar16)[0xb] = auVar26[0xb] | 0x20;
            }
            if ((auVar28[0xc] & 1) != 0) {
              (*pauVar16)[0xc] = auVar26[0xc] | 0x20;
            }
            if ((auVar28[0xd] & 1) != 0) {
              (*pauVar16)[0xd] = auVar26[0xd] | 0x20;
            }
            if ((auVar28[0xe] & 1) != 0) {
              (*pauVar16)[0xe] = auVar26[0xe] | 0x20;
            }
            if ((auVar28[0xf] & 1) != 0) {
              (*pauVar16)[0xf] = auVar26[0xf] | 0x20;
            }
            uVar36 = uVar36 + 0x10;
          } while (uVar37 != uVar36);
          pbVar17 = pbVar14 + uVar37;
          if (uVar35 == uVar37) goto code_r0x80b495e7;
        }
        do {
          if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
            *pbVar17 = *pbVar17 | 0x20;
          }
          pbVar17 = pbVar17 + 1;
        } while (pbVar17 != pbVar14 + uVar35);
      }
code_r0x80b495e7:
      iVar8 = uStack_28;
      uVar6 = uStack_30;
      uStack_18 = uStack_28;
      uStack_20 = uStack_30;
      uStack_30 = 0;
      bVar2 = false;
      uStack_28 = 0;
      uStack_20._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
      uStack_18._3_1_ = (char)((uint)iVar8 >> 0x18);
      uVar36 = (uint)uStack_18._3_1_;
      uVar35 = uStack_20._4_4_;
      if (-1 < (int)uVar36) {
        uVar35 = uVar36;
      }
      uStack_20 = uVar6;
      uStack_18 = iVar8;
      if (uVar35 == uVar13) {
        uStack_20._0_4_ = (undefined8 *)uVar6;
        puVar15 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar36) {
          puVar15 = &uStack_20;
        }
        iVar8 = unnamed_function_14743(pauVar9,puVar15,uVar13);
        bVar2 = iVar8 == 0;
      }
      if ((int)uVar36 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
        if (uStack_28 < 0) {
          unnamed_function_14769((byte *)uStack_30);
        }
      }
      if ((bool)(1 < uRam001de664 & bVar2)) {
        uVar35 = 1;
        do {
          puVar15 = (undefined8 *)(iRam001de660 + uVar35 * 0xc);
          if (*(char *)((int)puVar15 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
          }
          else {
            uStack_38 = *(int *)(puVar15 + 1);
            uStack_40 = *puVar15;
          }
          uVar37 = (uint)uStack_38._3_1_;
          uVar36 = uStack_40._4_4_;
          if (-1 < (int)uVar37) {
            uVar36 = uVar37;
          }
          if (uVar36 != 0) {
            pbVar14 = (byte *)uStack_40;
            if (-1 < (int)uVar37) {
              pbVar14 = (byte *)&uStack_40;
            }
            pbVar17 = pbVar14;
            if (0xf < uVar36) {
              uVar19 = uVar36 & 0xfffffff0;
              uVar37 = 0;
              do {
                pauVar16 = (undefined1 (*) [16])(pbVar14 + uVar37);
                auVar26 = *pauVar16;
                auVar30[0] = auVar26[0] + 0xbf;
                auVar30[1] = auVar26[1] + 0xbf;
                auVar30[2] = auVar26[2] + 0xbf;
                auVar30[3] = auVar26[3] + 0xbf;
                auVar30[4] = auVar26[4] + 0xbf;
                auVar30[5] = auVar26[5] + 0xbf;
                auVar30[6] = auVar26[6] + 0xbf;
                auVar30[7] = auVar26[7] + 0xbf;
                auVar30[8] = auVar26[8] + 0xbf;
                auVar30[9] = auVar26[9] + 0xbf;
                auVar30[10] = auVar26[10] + 0xbf;
                auVar30[0xb] = auVar26[0xb] + 0xbf;
                auVar30[0xc] = auVar26[0xc] + 0xbf;
                auVar30[0xd] = auVar26[0xd] + 0xbf;
                auVar30[0xe] = auVar26[0xe] + 0xbf;
                auVar30[0xf] = auVar26[0xf] + 0xbf;
                auVar48._8_8_ = 0x1a1a1a1a1a1a1a1a;
                auVar48._0_8_ = 0x1a1a1a1a1a1a1a1a;
                auVar28 = i8x16_lt_u(auVar48,auVar30);
                if ((auVar28[0] & 1) != 0) {
                  (*pauVar16)[0] = auVar26[0] | 0x20;
                }
                if ((auVar28[1] & 1) != 0) {
                  (*pauVar16)[1] = auVar26[1] | 0x20;
                }
                if ((auVar28[2] & 1) != 0) {
                  (*pauVar16)[2] = auVar26[2] | 0x20;
                }
                if ((auVar28[3] & 1) != 0) {
                  (*pauVar16)[3] = auVar26[3] | 0x20;
                }
                if ((auVar28[4] & 1) != 0) {
                  (*pauVar16)[4] = auVar26[4] | 0x20;
                }
                if ((auVar28[5] & 1) != 0) {
                  (*pauVar16)[5] = auVar26[5] | 0x20;
                }
                if ((auVar28[6] & 1) != 0) {
                  (*pauVar16)[6] = auVar26[6] | 0x20;
                }
                if ((auVar28[7] & 1) != 0) {
                  (*pauVar16)[7] = auVar26[7] | 0x20;
                }
                if ((auVar28[8] & 1) != 0) {
                  (*pauVar16)[8] = auVar26[8] | 0x20;
                }
                if ((auVar28[9] & 1) != 0) {
                  (*pauVar16)[9] = auVar26[9] | 0x20;
                }
                if ((auVar28[10] & 1) != 0) {
                  (*pauVar16)[10] = auVar26[10] | 0x20;
                }
                if ((auVar28[0xb] & 1) != 0) {
                  (*pauVar16)[0xb] = auVar26[0xb] | 0x20;
                }
                if ((auVar28[0xc] & 1) != 0) {
                  (*pauVar16)[0xc] = auVar26[0xc] | 0x20;
                }
                if ((auVar28[0xd] & 1) != 0) {
                  (*pauVar16)[0xd] = auVar26[0xd] | 0x20;
                }
                if ((auVar28[0xe] & 1) != 0) {
                  (*pauVar16)[0xe] = auVar26[0xe] | 0x20;
                }
                if ((auVar28[0xf] & 1) != 0) {
                  (*pauVar16)[0xf] = auVar26[0xf] | 0x20;
                }
                uVar37 = uVar37 + 0x10;
              } while (uVar19 != uVar37);
              pbVar17 = pbVar14 + uVar19;
              if (uVar36 == uVar19) goto code_r0x80b49950;
            }
            do {
              if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
                *pbVar17 = *pbVar17 | 0x20;
              }
              pbVar17 = pbVar17 + 1;
            } while (pbVar17 != pbVar14 + uVar36);
          }
code_r0x80b49950:
          iVar8 = uStack_38;
          uVar6 = uStack_40;
          uStack_18 = uStack_38;
          uStack_20 = uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_20._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
          uStack_18._3_1_ = (char)((uint)iVar8 >> 0x18);
          uVar37 = (uint)uStack_18._3_1_;
          bVar2 = -1 < (int)uVar37;
          uVar36 = uStack_20._4_4_;
          if (bVar2) {
            uVar36 = uVar37;
          }
          uStack_20 = uVar6;
          uStack_18 = iVar8;
          if (uVar36 <= uVar33) {
            if (uVar36 == 0xffffffff) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            uStack_20._0_4_ = (undefined8 *)uVar6;
            puVar15 = (undefined8 *)uStack_20;
            puVar10 = (undefined8 *)uStack_20;
            if (bVar2) {
              puVar10 = &uStack_20;
            }
            iVar8 = unnamed_function_14743(param1,puVar10,uVar36);
            if ((iVar8 == 0) && (1 < uRam001de6b4)) {
              uVar19 = 1;
              iVar8 = (uVar36 - 1) + uVar33;
              if (iVar8 < 1) {
                iVar8 = 0;
              }
              if (0 < (int)uVar36) {
                iVar8 = uVar36 - 1;
              }
              uVar36 = uVar33 - iVar8;
              do {
                if (iVar8 < (int)uVar33) {
                  if (0x7fffffee < uVar36) goto code_r0x80b4a66b;
                  if (uVar36 < 0xb) {
                    uStack_48 = CONCAT13((char)uVar36,(undefined3)uStack_48);
                    puVar10 = &uStack_50;
                  }
                  else {
                    puVar10 = (undefined8 *)export::_Znwm((uVar36 & 0x7ffffff0) + 0x10);
                    uStack_48 = (uVar36 & 0x7ffffff0) + 0x80000010;
                    uStack_50 = CONCAT44(uVar36,puVar10);
                  }
                  if (uVar36 != 0) {
                    memory_copy(0,0,uVar36,(int)param1 + iVar8,puVar10);
                  }
                  *(undefined1 *)((int)puVar10 + uVar36) = 0;
                }
                else {
                  uStack_48 = 0;
                  uStack_50 = 0;
                }
                puVar10 = (undefined8 *)(iRam001de6b0 + uVar19 * 0xc);
                if (*(char *)((int)puVar10 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_70,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                }
                else {
                  uStack_68 = *(int *)(puVar10 + 1);
                  uStack_70 = *puVar10;
                }
                uVar38 = (uint)uStack_68._3_1_;
                uVar18 = uStack_70._4_4_;
                if (-1 < (int)uVar38) {
                  uVar18 = uVar38;
                }
                if (uVar18 != 0) {
                  pbVar14 = (byte *)uStack_70;
                  if (-1 < (int)uVar38) {
                    pbVar14 = (byte *)&uStack_70;
                  }
                  pbVar17 = pbVar14;
                  if (0xf < uVar18) {
                    uVar39 = uVar18 & 0xfffffff0;
                    uVar38 = 0;
                    do {
                      pauVar16 = (undefined1 (*) [16])(pbVar14 + uVar38);
                      auVar26 = *pauVar16;
                      auVar31[0] = auVar26[0] + 0xbf;
                      auVar31[1] = auVar26[1] + 0xbf;
                      auVar31[2] = auVar26[2] + 0xbf;
                      auVar31[3] = auVar26[3] + 0xbf;
                      auVar31[4] = auVar26[4] + 0xbf;
                      auVar31[5] = auVar26[5] + 0xbf;
                      auVar31[6] = auVar26[6] + 0xbf;
                      auVar31[7] = auVar26[7] + 0xbf;
                      auVar31[8] = auVar26[8] + 0xbf;
                      auVar31[9] = auVar26[9] + 0xbf;
                      auVar31[10] = auVar26[10] + 0xbf;
                      auVar31[0xb] = auVar26[0xb] + 0xbf;
                      auVar31[0xc] = auVar26[0xc] + 0xbf;
                      auVar31[0xd] = auVar26[0xd] + 0xbf;
                      auVar31[0xe] = auVar26[0xe] + 0xbf;
                      auVar31[0xf] = auVar26[0xf] + 0xbf;
                      auVar49._8_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar49._0_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar28 = i8x16_lt_u(auVar49,auVar31);
                      if ((auVar28[0] & 1) != 0) {
                        (*pauVar16)[0] = auVar26[0] | 0x20;
                      }
                      if ((auVar28[1] & 1) != 0) {
                        (*pauVar16)[1] = auVar26[1] | 0x20;
                      }
                      if ((auVar28[2] & 1) != 0) {
                        (*pauVar16)[2] = auVar26[2] | 0x20;
                      }
                      if ((auVar28[3] & 1) != 0) {
                        (*pauVar16)[3] = auVar26[3] | 0x20;
                      }
                      if ((auVar28[4] & 1) != 0) {
                        (*pauVar16)[4] = auVar26[4] | 0x20;
                      }
                      if ((auVar28[5] & 1) != 0) {
                        (*pauVar16)[5] = auVar26[5] | 0x20;
                      }
                      if ((auVar28[6] & 1) != 0) {
                        (*pauVar16)[6] = auVar26[6] | 0x20;
                      }
                      if ((auVar28[7] & 1) != 0) {
                        (*pauVar16)[7] = auVar26[7] | 0x20;
                      }
                      if ((auVar28[8] & 1) != 0) {
                        (*pauVar16)[8] = auVar26[8] | 0x20;
                      }
                      if ((auVar28[9] & 1) != 0) {
                        (*pauVar16)[9] = auVar26[9] | 0x20;
                      }
                      if ((auVar28[10] & 1) != 0) {
                        (*pauVar16)[10] = auVar26[10] | 0x20;
                      }
                      if ((auVar28[0xb] & 1) != 0) {
                        (*pauVar16)[0xb] = auVar26[0xb] | 0x20;
                      }
                      if ((auVar28[0xc] & 1) != 0) {
                        (*pauVar16)[0xc] = auVar26[0xc] | 0x20;
                      }
                      if ((auVar28[0xd] & 1) != 0) {
                        (*pauVar16)[0xd] = auVar26[0xd] | 0x20;
                      }
                      if ((auVar28[0xe] & 1) != 0) {
                        (*pauVar16)[0xe] = auVar26[0xe] | 0x20;
                      }
                      if ((auVar28[0xf] & 1) != 0) {
                        (*pauVar16)[0xf] = auVar26[0xf] | 0x20;
                      }
                      uVar38 = uVar38 + 0x10;
                    } while (uVar39 != uVar38);
                    pbVar17 = pbVar14 + uVar39;
                    if (uVar18 == uVar39) goto code_r0x80b49d58;
                  }
                  do {
                    if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
                      *pbVar17 = *pbVar17 | 0x20;
                    }
                    pbVar17 = pbVar17 + 1;
                  } while (pbVar17 != pbVar14 + uVar18);
                }
code_r0x80b49d58:
                iVar11 = uStack_68;
                uVar6 = uStack_70;
                uStack_58 = uStack_68;
                uStack_60 = uStack_70;
                uStack_70 = 0;
                bVar1 = false;
                uStack_68 = 0;
                iVar40 = (int)uStack_48._3_1_;
                iVar32 = uStack_50._4_4_;
                if (-1 < iVar40) {
                  iVar32 = iVar40;
                }
                uStack_60._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
                uStack_58._3_1_ = (char)((uint)iVar11 >> 0x18);
                iVar50 = (int)uStack_58._3_1_;
                iVar41 = uStack_60._4_4_;
                if (-1 < iVar50) {
                  iVar41 = iVar50;
                }
                uStack_60 = uVar6;
                uStack_58 = iVar11;
                if (iVar32 == iVar41) {
                  puVar10 = (undefined8 *)uStack_50;
                  if (-1 < iVar40) {
                    puVar10 = &uStack_50;
                  }
                  uStack_60._0_4_ = (undefined8 *)uVar6;
                  param2 = (undefined8 *)uStack_60;
                  if (-1 < iVar50) {
                    param2 = &uStack_60;
                  }
                  iVar11 = unnamed_function_14743(puVar10,param2,iVar32);
                  bVar1 = iVar11 == 0;
                }
                if (iVar50 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_60);
                  if (uStack_68 < 0) {
                    unnamed_function_14769((byte *)uStack_70);
                  }
                }
                if (iVar40 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_50);
                }
                if (bVar1) {
                  bVar2 = false;
                  if ((int)uVar37 < 0) {
                    unnamed_function_14769(puVar15);
                  }
                  goto code_r0x80b49ea7;
                }
                uVar19 = uVar19 + 1;
              } while (uVar19 < uRam001de6b4);
            }
          }
          if (!bVar2) {
            unnamed_function_14769((undefined8 *)uStack_20);
          }
          uVar35 = uVar35 + 1;
        } while (uVar35 < uRam001de664);
      }
      bVar2 = true;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uRam001de614);
  }
code_r0x80b49ea7:
  if ((int)uVar34 < 0) {
    unnamed_function_14769(ppppppuStack_208);
  }
  if ((int)uStack_90 < 0) {
    unnamed_function_14769(pauStack_98);
  }
  if (bVar2) {
    uStack_80 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    pauStack_98 = (undefined1 (*) [16])CONCAT31(pauStack_98._1_3_,5);
    piStack_74 = (int *)export::_Znwm(0x18);
    piStack_74[5] = 0;
    *piStack_74 = 0x174360;
    *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
    uStack_294 = 9;
    uStack_298 = 0x143a47;
    piStack_78 = piStack_74 + 3;
    if ((int)uStack_268 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2d0,(undefined1 (*) [16])uStack_270,uStack_270._4_4_);
    }
    else {
      uStack_2c8 = uStack_268;
      uStack_2d0 = uStack_270;
    }
    uStack_2b8 = 0;
    uStack_2c0 = 3;
    puStack_2ac = (undefined4 *)export::_Znwm(0x18);
    *puStack_2ac = 0x174328;
    *(undefined8 *)(puStack_2ac + 1) = 0;
    puStack_2ac[5] = uStack_2c8;
    *(undefined8 *)(puStack_2ac + 3) = uStack_2d0;
    auStack_448 = ZEXT816(0);
    puStack_2b0 = puStack_2ac + 3;
    uStack_2d0 = 0;
    uStack_2c8 = 0;
    auStack_460._1_7_ = uStack_2bf;
    auStack_460[0] = uStack_2c0;
    auStack_460._8_8_ = uStack_2b8;
    uStack_438 = CONCAT44(uStack_294,uStack_298);
    uStack_450 = CONCAT44(puStack_2ac,puStack_2b0);
    auStack_2a8 = auStack_448;
    unnamed_function_7016(&pauStack_98,&uStack_438,auStack_460);
    if ((int)uStack_2c8 < 0) {
      unnamed_function_14769((undefined4)uStack_2d0);
    }
    uStack_2d4 = 8;
    uStack_2d8 = 0x143a66;
    if ((int)uStack_278 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_310,(undefined1 (*) [16])uStack_280,uStack_280._4_4_);
    }
    else {
      uStack_308 = uStack_278;
      uStack_310 = uStack_280;
    }
    uStack_2f8 = 0;
    uStack_300 = 3;
    puStack_2ec = (undefined4 *)export::_Znwm(0x18);
    *puStack_2ec = 0x174328;
    *(undefined8 *)(puStack_2ec + 1) = 0;
    puStack_2ec[5] = uStack_308;
    *(undefined8 *)(puStack_2ec + 3) = uStack_310;
    auStack_478 = ZEXT816(0);
    puStack_2f0 = puStack_2ec + 3;
    uStack_310 = 0;
    uStack_308 = 0;
    auStack_490._1_7_ = uStack_2ff;
    auStack_490[0] = uStack_300;
    auStack_490._8_8_ = uStack_2f8;
    uStack_468 = CONCAT44(uStack_2d4,uStack_2d8);
    uStack_480 = CONCAT44(puStack_2ec,puStack_2f0);
    auStack_2e8 = auStack_478;
    unnamed_function_7016(&pauStack_98,&uStack_468,auStack_490);
    if ((int)uStack_308 < 0) {
      unnamed_function_14769((undefined4)uStack_310);
    }
    uStack_314 = 6;
    uStack_318 = 0x145272;
    uStack_340 = 2;
    auStack_338 = ZEXT816(0);
    auStack_328 = ZEXT816(0);
    auStack_4b8 = ZEXT816(0);
    auStack_4a8 = ZEXT816(0);
    uStack_498 = 0x600145272;
    uStack_4c0 = CONCAT71(uStack_33f,2);
    unnamed_function_7016(&pauStack_98,&uStack_498,&uStack_4c0);
    uStack_344 = 6;
    uStack_348 = 0x145264;
    uStack_370 = 2;
    auStack_368 = ZEXT816(0);
    auStack_358 = ZEXT816(0);
    auStack_4e8 = ZEXT816(0);
    auStack_4d8 = ZEXT816(0);
    uStack_4c8 = 0x600145264;
    uStack_4f0 = CONCAT71(uStack_36f,2);
    unnamed_function_7016(&pauStack_98,&uStack_4c8,&uStack_4f0);
    uStack_374 = 6;
    uStack_378 = 0x14526b;
    uStack_3a0 = 2;
    auStack_398 = ZEXT816(0);
    auStack_388 = ZEXT816(0);
    auStack_518 = ZEXT816(0);
    auStack_508 = ZEXT816(0);
    uStack_4f8 = 0x60014526b;
    uStack_520 = CONCAT71(uStack_39f,2);
    unnamed_function_7016(&pauStack_98,&uStack_4f8,&uStack_520);
    auStack_548._4_4_ = uStack_94;
    auStack_548._0_4_ = pauStack_98;
    auStack_548._8_4_ = uStack_90;
    auStack_548._12_4_ = uStack_8c;
    uStack_3b8 = uStack_88;
    piStack_3b4 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_3b0 = (undefined4)uStack_80;
    iStack_3ac = uStack_80._4_4_;
    if (uStack_80._4_4_ != 0) {
      *(int *)(uStack_80._4_4_ + 4) = *(int *)(uStack_80._4_4_ + 4) + 1;
    }
    piStack_3a8 = piStack_78;
    piStack_3a4 = piStack_74;
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_528 = CONCAT44(piStack_74,piStack_78);
    auStack_538._4_4_ = piStack_84;
    auStack_538._0_4_ = uStack_88;
    auStack_538._8_4_ = (undefined4)uStack_80;
    auStack_538._12_4_ = uStack_80._4_4_;
    auStack_3c8 = auStack_548;
    unnamed_function_10647(&pauStack_d0,0x1439bf,auStack_548);
    uStack_3cc = 9;
    uStack_3d0 = 0x146882;
    uStack_3f8 = 1;
    auStack_3f0 = ZEXT816(0);
    auStack_3e0 = ZEXT816(0);
    auStack_570 = ZEXT816(0);
    auStack_560 = ZEXT816(0);
    uStack_550 = 0x900146882;
    uStack_578 = CONCAT71(uStack_3f7,1);
    unnamed_function_7016(&pauStack_d0,&uStack_550,&uStack_578);
    auStack_5a0._4_4_ = uStack_cc;
    auStack_5a0._0_4_ = pauStack_d0;
    auStack_5a0._8_4_ = uStack_c8;
    auStack_5a0._12_4_ = uStack_c4;
    uStack_410 = uStack_c0;
    piStack_40c = piStack_bc;
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_408 = (undefined4)uStack_b8;
    iStack_404 = (int)uStack_b8._4_4_;
    if (uStack_b8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_b8._4_4_ + 4) = *(int *)((int)uStack_b8._4_4_ + 4) + 1;
    }
    piStack_400 = piStack_b0;
    piStack_3fc = piStack_ac;
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    auStack_590._4_4_ = piStack_bc;
    auStack_590._0_4_ = uStack_c0;
    auStack_590._8_4_ = (undefined4)uStack_b8;
    auStack_590._12_4_ = uStack_b8._4_4_;
    auStack_420 = auStack_5a0;
    unnamed_function_10972(0x147d79,0x1328d8,auStack_5a0);
    unnamed_function_517(&pauStack_d0);
    unnamed_function_517(&pauStack_98);
  }
  else {
    unnamed_function_10901(0x169ac2);
  }
code_r0x80b4a60d:
  if ((int)uStack_288 < 0) {
    unnamed_function_14769((undefined8 *)uStack_290);
  }
  if ((int)uStack_278 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_280);
  }
  if ((int)uStack_268 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_270);
  }
  return;
}


