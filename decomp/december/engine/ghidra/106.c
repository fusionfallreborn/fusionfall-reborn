
/* F10600   WASM index 10600  Address 0x80af3add */

void unnamed_function_10600(int *param1)

{
  int param2;
  undefined4 *puVar1;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (cRam001de319 == '\x01') {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam0013760f;
    *(undefined4 *)(puStack_c + 1) = uRam00137617;
    lStack_8 = -0x7fffffeffffffff4;
    unnamed_function_9296(&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    param2 = *param1;
    if (cRam001de32f < '\0') {
      uRam001de328 = 4;
      puVar1 = puRam001de324;
    }
    else {
      cRam001de32f = '\x04';
      puVar1 = (undefined4 *)0x1de324;
    }
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = 0x72696168;
    if (iRam001de31c == 0) {
      iRam001de338 = param2;
      unnamed_function_10616(0x137723,param2,0);
    }
    else {
      if (param2 == 0) {
        param2 = 0x10101;
      }
      iRam001de33c = param2;
      unnamed_function_10616(0x137723,param2,1);
    }
  }
  return;
}



/* F10601   WASM index 10601  Address 0x80af3bf0 */

void unnamed_function_10601(int *param1)

{
  int param2;
  undefined2 *puVar1;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (cRam001de319 == '\x01') {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam0013760f;
    *(undefined4 *)(puStack_c + 1) = uRam00137617;
    lStack_8 = -0x7fffffeffffffff4;
    unnamed_function_9296(&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    param2 = *param1;
    if (cRam001de32f < '\0') {
      uRam001de328 = 3;
      puVar1 = puRam001de324;
    }
    else {
      cRam001de32f = '\x03';
      puVar1 = (undefined2 *)0x1de324;
    }
    *(undefined1 *)((int)puVar1 + 3) = 0;
    *(undefined1 *)(puVar1 + 1) = uRam00140f7c;
    *puVar1 = uRam00140f7a;
    if (iRam001de320 == 0) {
      iRam001de340 = param2;
      unnamed_function_10616(0x140f7a,param2,0);
    }
    else {
      if (param2 == 0) {
        param2 = 0x10101;
      }
      iRam001de344 = param2;
      unnamed_function_10616(0x140f7a,param2,1);
    }
  }
  return;
}



/* F10602   WASM index 10602  Address 0x80af3d12 */

void unnamed_function_10602(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  if (iVar1 == 6) {
    piVar3 = (int *)*param3;
    if (-1 < iVar5) {
      piVar3 = param3;
    }
    if ((*piVar3 == 0x6e616863 && (short)piVar3[1] == 0x6567) &&
       (iVar1 = unnamed_function_10619(param2), iVar1 != 0)) {
      iVar1 = unnamed_function_10620(uRam001de264);
      iVar5 = unnamed_function_10620(uRam001de268);
      uVar2 = unnamed_function_10620(uRam001de26c);
      uVar2 = iVar5 << 8 | iVar1 << 0x10 | uVar2;
      if (cRam001de32f < '\0') {
        uRam001de328 = 4;
        puVar4 = puRam001de324;
      }
      else {
        cRam001de32f = '\x04';
        puVar4 = (undefined4 *)0x1de324;
      }
      *(undefined1 *)(puVar4 + 1) = 0;
      *puVar4 = 0x72696168;
      if (iRam001de31c != 0) {
        if (uVar2 == 0) {
          uVar2 = 0x10101;
        }
        uRam001de33c = uVar2;
        unnamed_function_10616(0x137723,uVar2,1);
        return;
      }
      uRam001de338 = uVar2;
      unnamed_function_10616(0x137723,uVar2,0);
    }
  }
  return;
}



/* F10603   WASM index 10603  Address 0x80af3e16 */

void unnamed_function_10603(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  
  iVar5 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  if (iVar1 == 6) {
    piVar3 = (int *)*param3;
    if (-1 < iVar5) {
      piVar3 = param3;
    }
    if ((*piVar3 == 0x6e616863 && (short)piVar3[1] == 0x6567) &&
       (iVar1 = unnamed_function_10619(param2), iVar1 != 0)) {
      iVar1 = unnamed_function_10620(uRam001de270);
      iVar5 = unnamed_function_10620(uRam001de274);
      uVar2 = unnamed_function_10620(uRam001de278);
      uVar2 = iVar5 << 8 | iVar1 << 0x10 | uVar2;
      if (cRam001de32f < '\0') {
        uRam001de328 = 3;
        puVar4 = puRam001de324;
      }
      else {
        cRam001de32f = '\x03';
        puVar4 = (undefined2 *)0x1de324;
      }
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 1) = uRam00140f7c;
      *puVar4 = uRam00140f7a;
      if (iRam001de320 != 0) {
        if (uVar2 == 0) {
          uVar2 = 0x10101;
        }
        uRam001de344 = uVar2;
        unnamed_function_10616(0x140f7a,uVar2,1);
        return;
      }
      uRam001de340 = uVar2;
      unnamed_function_10616(0x140f7a,uVar2,0);
    }
  }
  return;
}



/* F10604   WASM index 10604  Address 0x80af3f29 */

void unnamed_function_10604(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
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
    if ((*piVar2 == 0x6e616863 && (short)piVar2[1] == 0x6567) &&
       (iVar1 = unnamed_function_10619(param2), iVar1 != 0)) {
      iVar1 = unnamed_function_10620(param2);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_58 = 5;
      puStack_34 = (undefined4 *)export::_Znwm(0x18);
      puStack_34[5] = 0;
      *puStack_34 = 0x174360;
      *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
      uStack_4 = 3;
      uStack_8 = 0x134c52;
      uStack_30 = 2;
      auStack_70 = ZEXT816(0);
      uStack_20 = 0;
      dStack_80 = (double)iVar1;
      puStack_38 = puStack_34 + 3;
      uStack_78 = 0;
      uStack_60 = 0x300134c52;
      uStack_88 = CONCAT71(uStack_2f,2);
      dStack_28 = dStack_80;
      auStack_18 = auStack_70;
      unnamed_function_7016(&uStack_58,&uStack_60,&uStack_88);
      uStack_b0 = CONCAT71(uStack_57,uStack_58);
      auStack_a8._8_8_ = uStack_48;
      auStack_a8._0_8_ = uStack_50;
      auStack_98._8_4_ = puStack_38;
      auStack_98._0_8_ = uStack_40;
      auStack_98._12_4_ = puStack_34;
      unnamed_function_10972(0x147f74,0x13a2cd,&uStack_b0);
    }
  }
  return;
}



/* F10605   WASM index 10605  Address 0x80af40b7 */

void unnamed_function_10605(int *param1,undefined4 param2,short *param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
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
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  iVar7 = *(int *)(param3 + 2);
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  if (iVar7 == 2) {
    psVar6 = *(short **)param3;
    if (-1 < iVar9) {
      psVar6 = param3;
    }
    if (((*psVar6 == 0x7075) && ((bRam001de319 & 1) != 0)) && (iRam001f11e0 == 0)) {
      uStack_50 = 0;
      _auStack_48 = ZEXT816(0);
      uStack_58 = 5;
      iVar7 = *param1;
      piStack_34 = (int *)export::_Znwm(0x18);
      piStack_34[5] = 0;
      *piStack_34 = 0x174360;
      *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
      uStack_4 = 4;
      uStack_8 = 0x138cce;
      auStack_30[0] = 2;
      uStack_18 = 0;
      iStack_14 = 0;
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      uStack_20 = 0;
      iStack_1c = 0;
      dStack_b0 = (double)iVar7;
      auStack_30._8_8_ = dStack_b0;
      piStack_38 = piStack_34 + 3;
      uStack_a8 = 0;
      uStack_90 = 0x400138cce;
      uStack_b8 = auStack_30._0_8_;
      auStack_a0._12_4_ = 0;
      auStack_a0._0_12_ = ZEXT812(0);
      unnamed_function_7016(&uStack_58,&uStack_90,&uStack_b8);
      uStack_5c = 4;
      uStack_60 = 0x1460d2;
      uStack_80 = 0;
      uStack_88 = 3;
      iVar7 = param1[1];
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      uVar4 = unnamed_function_14745(iVar7);
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar8 = puVar3 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar3 + 0x17) = (char)uVar4;
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar3[4] = uVar4;
        puVar3[3] = puVar5;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,iVar7,puVar5);
      }
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      auStack_70 = ZEXT816(0);
      uStack_c0 = CONCAT44(uStack_5c,uStack_60);
      auStack_e8._1_7_ = uStack_87;
      auStack_e8[0] = uStack_88;
      auStack_e8._8_8_ = uStack_80;
      uStack_d8 = CONCAT44(puVar3,puVar8);
      uStack_d0 = 0;
      uStack_c8 = 0;
      puStack_78 = puVar8;
      puStack_74 = puVar3;
      unnamed_function_7016(&uStack_58,&uStack_c0,auStack_e8);
      auStack_110._1_7_ = uStack_57;
      auStack_110[0] = uStack_58;
      auStack_110._8_8_ = uStack_50;
      uStack_20 = auStack_48._0_4_;
      iStack_1c = auStack_48._4_4_;
      if (auStack_48._4_4_ != 0) {
        *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
      }
      uStack_18 = uStack_40;
      iStack_14 = (int)piStack_3c;
      if (piStack_3c != (int *)0x0) {
        *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
      }
      piStack_10 = piStack_38;
      piStack_c = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_f0 = CONCAT44(piStack_34,piStack_38);
      auStack_100 = _auStack_48;
      auStack_30 = auStack_110;
      unnamed_function_10972(0x147f74,0x12f8c9,auStack_110);
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
  }
  return;
}



/* F10606   WASM index 10606  Address 0x80af4514 */

void unnamed_function_10606(uint param1)

{
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 param1_03;
  undefined4 param1_04;
  undefined4 param1_05;
  undefined4 param1_06;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint param2;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = iRam001de200;
  uRam001de319 = (undefined1)param1;
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  auStack_58[0] = 5;
  uVar3 = (uint)bRam001de390;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_4 = 8;
  uStack_8 = 0x146d61;
  auStack_70 = ZEXT816(0);
  uStack_20 = 0;
  piStack_38 = piStack_34 + 3;
  uStack_78 = 0;
  uStack_60 = 0x800146d61;
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  uStack_88 = CONCAT44(uStack_2c,uStack_30);
  param2 = param1 ^ 1;
  dStack_80 = (double)((uVar3 | param2) & 1);
  dStack_28 = dStack_80;
  auStack_18 = auStack_70;
  unnamed_function_7016(auStack_58,&uStack_60,&uStack_88);
  if (iVar5 != 0) {
    piVar4 = *(int **)(iVar5 + 800);
    if (piVar4 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_90 = 0x70014467c;
      iVar1 = unnamed_function_7015(auStack_58,&uStack_90);
      if (iVar1 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_98 = 0x70014467c;
        uVar2 = unnamed_function_7014(auStack_58,&uStack_98);
        uVar2 = unnamed_function_7010(uVar2);
        *(char *)(iVar5 + 0x90) = (char)uVar2;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4,iVar5,auStack_58);
    }
  }
  piVar4 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar5 = iRam001de204;
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  auStack_58[0] = 5;
  uVar3 = (uint)bRam001de390;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_4 = 8;
  uStack_8 = 0x146d61;
  auStack_b0 = ZEXT816(0);
  uStack_20 = 0;
  piStack_38 = piStack_34 + 3;
  uStack_b8 = 0;
  uStack_a0 = 0x800146d61;
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  uStack_c8 = CONCAT44(uStack_2c,uStack_30);
  dStack_c0 = (double)((param2 | uVar3) & 1);
  dStack_28 = dStack_c0;
  auStack_18 = auStack_b0;
  unnamed_function_7016(auStack_58,&uStack_a0,&uStack_c8);
  if (iVar5 != 0) {
    piVar4 = *(int **)(iVar5 + 800);
    if (piVar4 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_d0 = 0x70014467c;
      iVar1 = unnamed_function_7015(auStack_58,&uStack_d0);
      if (iVar1 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_d8 = 0x70014467c;
        uVar2 = unnamed_function_7014(auStack_58,&uStack_d8);
        uVar2 = unnamed_function_7010(uVar2);
        *(char *)(iVar5 + 0x90) = (char)uVar2;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4,iVar5,auStack_58);
    }
  }
  piVar4 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  param1_06 = uRam001de23c;
  param1_05 = uRam001de238;
  param1_04 = uRam001de234;
  param1_03 = uRam001de230;
  param1_02 = uRam001de228;
  param1_01 = uRam001de224;
  param1_00 = uRam001de220;
  uVar2 = uRam001de21c;
  unnamed_function_10608(uRam001de218,param2);
  unnamed_function_10608(uVar2,param2);
  unnamed_function_10608(param1_00,param2);
  unnamed_function_10608(param1_01,param2);
  unnamed_function_10608(param1_03,param2);
  unnamed_function_10608(param1_04,param2);
  unnamed_function_10608(param1_05,param2);
  unnamed_function_10608(param1_06,param2);
  unnamed_function_10608(param1_02,param2);
  unnamed_function_10608(uRam001de27c,param2);
  unnamed_function_10608(uRam001de280,param2);
  unnamed_function_10608(uRam001de284,param2);
  unnamed_function_10608(uRam001de288,param2);
  unnamed_function_10608(uRam001de28c,param2);
  unnamed_function_10608(uRam001de290,param2);
  return;
}



/* F10607   WASM index 10607  Address 0x80af4b51 */

void unnamed_function_10607(undefined4 *param1)

{
  undefined8 uVar1;
  undefined4 param2;
  undefined4 *puVar2;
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
  
  puVar2 = (undefined4 *)*param1;
  auStack_50 = *(undefined1 (*) [16])(puVar2 + 2);
  uStack_18 = puVar2[6];
  iStack_14 = puVar2[7];
  uVar1 = *(undefined8 *)(puVar2 + 6);
  param2 = *puVar2;
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = puVar2[8];
  iStack_c = puVar2[9];
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = puVar2[10];
  iStack_4 = puVar2[0xb];
  uStack_30 = *(undefined8 *)(puVar2 + 10);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  auStack_40._8_4_ = uStack_10;
  auStack_40._0_8_ = uVar1;
  auStack_40._12_4_ = iStack_c;
  auStack_28 = auStack_50;
  unnamed_function_10972(0x147f74,param2,auStack_50);
  return;
}



/* F10608   WASM index 10608  Address 0x80af4c27 */

void unnamed_function_10608(int param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  auStack_58[0] = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_8 = 0x13a74b;
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  auStack_70 = ZEXT816(0);
  uStack_20 = 0;
  dStack_80 = (double)param2;
  piStack_38 = piStack_34 + 3;
  uStack_78 = 0;
  uStack_60 = 0x60013a74b;
  uStack_88 = CONCAT44(uStack_2c,uStack_30);
  dStack_28 = dStack_80;
  auStack_18 = auStack_70;
  unnamed_function_7016(auStack_58,&uStack_60,&uStack_88);
  if (param1 != 0) {
    piVar2 = *(int **)(param1 + 800);
    if (piVar2 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_90 = 0x70014467c;
      iVar3 = unnamed_function_7015(auStack_58,&uStack_90);
      if (iVar3 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_98 = 0x70014467c;
        uVar1 = unnamed_function_7014(auStack_58,&uStack_98);
        uVar1 = unnamed_function_7010(uVar1);
        *(char *)(param1 + 0x90) = (char)uVar1;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2,param1,auStack_58);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
  return;
}



/* F10609   WASM index 10609  Address 0x80af4ebe */

undefined4 unnamed_function_10609(undefined4 param1)

{
  return 0x148544;
}



/* F10610   WASM index 10610  Address 0x80af4ec7 */

undefined4 unnamed_function_10610(undefined4 param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if ((*piVar3 == 0x6e776f64) && (uVar1 = 1, (bRam001de318 & 1) != 0)) {
      if (iRam001f11e0 != 0) {
        if (iRam001f11e0 != 1) {
          return 1;
        }
        uVar1 = 2;
      }
      uRam001de368 = uRam001f11d0;
      uRam001de370 = uRam001f11d8;
      uRam001de360 = uVar1;
    }
  }
  return 1;
}



/* F10611   WASM index 10611  Address 0x80af4f51 */

void unnamed_function_10611(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  return;
}



/* F10612   WASM index 10612  Address 0x80af4fba */

uint unnamed_function_10612(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (uint)bRam001de318;
  if (uVar1 == 1) {
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_58 = 5;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    puStack_34[5] = 0;
    *puStack_34 = 0x174360;
    *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
    uStack_4 = 5;
    uStack_8 = 0x13c190;
    uStack_30 = 2;
    auStack_70 = ZEXT816(0);
    uStack_20 = 0;
    puStack_38 = puStack_34 + 3;
    uStack_80 = 0xc008000000000000;
    if (-1 < param3) {
      uStack_80 = 0x4008000000000000;
    }
    uStack_78 = 0;
    uStack_60 = 0x50013c190;
    uStack_88 = CONCAT71(uStack_2f,2);
    uStack_28 = uStack_80;
    auStack_18 = auStack_70;
    unnamed_function_7016(&uStack_58,&uStack_60,&uStack_88);
    uStack_b0 = CONCAT71(uStack_57,uStack_58);
    auStack_a8._8_8_ = uStack_48;
    auStack_a8._0_8_ = uStack_50;
    auStack_98._8_4_ = puStack_38;
    auStack_98._0_8_ = uStack_40;
    auStack_98._12_4_ = puStack_34;
    unnamed_function_10972(0x147f74,0x13b1a8,&uStack_b0);
  }
  return uVar1;
}



/* F10613   WASM index 10613  Address 0x80af511d */

void unnamed_function_10613(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  return;
}



/* F10614   WASM index 10614  Address 0x80af5121 */

undefined4 unnamed_function_10614(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  double param1;
  int iVar7;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  if ((iRam001de228 == 0) || (piVar6 = *(int **)(iRam001de228 + 800), piVar6 == (int *)0x0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  else {
    uVar3 = CONCAT44(uVar5,auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x14) * 4))(uVar3,piVar6,iRam001de228);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  uStack_2c = 5;
  uStack_30 = 0x14147f;
  uStack_38 = 0x50014147f;
  pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_38);
  piVar6 = piStack_4;
  param1 = *(double *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(uVar5,auStack_20._12_4_));
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (1 < (byte)(cVar1 - 1U)) {
    param1 = 50.0;
  }
  uVar5 = unnamed_function_14705(param1);
  return uVar5;
}



/* F10615   WASM index 10615  Address 0x80af531e */

void unnamed_function_10615(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  double param2;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  unnamed_function_10598(uRam001de240,0x1de348,1.0);
  iVar2 = iRam001de344;
  iVar1 = iRam001de33c;
  if ((iRam001de33c == 0) && (iRam001de31c == 1)) {
    iRam001de31c = 0;
  }
  if ((iRam001de344 == 0) && (iRam001de320 == 1)) {
    iRam001de320 = 0;
  }
  unnamed_function_10617(uRam001de244,uRam001de338,1,(uint)(iRam001de31c == 0));
  unnamed_function_10617(uRam001de248,iRam001de33c,(uint)(iVar1 != 0),(uint)(iRam001de31c == 1));
  unnamed_function_10617(uRam001de24c,uRam001de340,1,(uint)(iRam001de320 == 0));
  unnamed_function_10617(uRam001de250,iRam001de344,(uint)(iVar2 != 0),(uint)(iRam001de320 == 1));
  if ((iRam001de254 != 0) && (*(char *)(iRam001de254 + 0x90) != '\0')) {
    *(undefined1 *)(iRam001de254 + 0x90) = 0;
    uRam001f2fd8 = 0;
  }
  if ((iRam001de258 != 0) && ((iVar2 == 0) != (bool)*(char *)(iRam001de258 + 0x90))) {
    *(bool *)(iRam001de258 + 0x90) = iVar2 == 0;
    uRam001f2fd8 = 0;
  }
  iVar2 = iRam001de320;
  iVar1 = iRam001de25c;
  iStack_c = export::_Znwm(0x30);
  iStack_4 = -0x7fffffd0;
  iStack_8 = 0x2d;
  if (iVar2 == 0) {
    iStack_8 = 0x22;
  }
  if (iStack_8 != 0) {
    uVar3 = 0x15148b;
    if (iVar2 == 0) {
      uVar3 = 0x154341;
    }
    memory_copy(0,0,iStack_8,uVar3,iStack_c);
  }
  *(undefined1 *)(iStack_c + iStack_8) = 0;
  if ((iVar1 == 0) || (unnamed_function_10545(iVar1,&iStack_c), iStack_4 < 0)) {
    unnamed_function_14769(iStack_c);
  }
  param2 = dRam001de358;
  if (99.0 <= dRam001de358) {
    param2 = 99.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  unnamed_function_10618(uRam001de260,param2);
  puVar4 = (uint *)0x1de33c;
  if (iRam001de31c == 0) {
    puVar4 = (uint *)0x1de338;
  }
  uVar5 = *puVar4;
  unnamed_function_10618(uRam001de264,(double)(uVar5 >> 0x10 & 0xff));
  unnamed_function_10618(uRam001de268,(double)(uVar5 >> 8 & 0xff));
  unnamed_function_10618(uRam001de26c,(double)(uVar5 & 0xff));
  puVar4 = (uint *)0x1de344;
  if (iRam001de320 == 0) {
    puVar4 = (uint *)0x1de340;
  }
  uVar5 = *puVar4;
  unnamed_function_10618(uRam001de270,(double)(uVar5 >> 0x10 & 0xff));
  unnamed_function_10618(uRam001de274,(double)(uVar5 >> 8 & 0xff));
  unnamed_function_10618(uRam001de278,(double)(uVar5 & 0xff));
  return;
}



/* F10616   WASM index 10616  Address 0x80af55ec */

void unnamed_function_10616(undefined4 param1,int param2,uint param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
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
  uStack_4 = 6;
  uStack_8 = 0x14701f;
  uStack_30 = 2;
  auStack_c8 = ZEXT816(0);
  uStack_20 = 0;
  dStack_d8 = (double)param2;
  piStack_38 = piStack_34 + 3;
  uStack_d0 = 0;
  uStack_b8 = 0x60014701f;
  uStack_e0 = CONCAT71(uStack_2f,2);
  dStack_28 = dStack_d8;
  auStack_18 = auStack_c8;
  unnamed_function_7016(&uStack_58,&uStack_b8,&uStack_e0);
  uStack_5c = 6;
  uStack_60 = 0x14607a;
  uStack_88 = 1;
  dStack_108 = (double)param3;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_100 = 0;
  auStack_f8 = ZEXT816(0);
  uStack_e8 = 0x60014607a;
  uStack_110 = CONCAT71(uStack_87,1);
  dStack_80 = dStack_108;
  unnamed_function_7016(&uStack_58,&uStack_e8,&uStack_110);
  auStack_138._1_7_ = uStack_57;
  auStack_138[0] = uStack_58;
  auStack_138._8_8_ = uStack_50;
  uStack_a0 = auStack_48._0_4_;
  iStack_9c = auStack_48._4_4_;
  if (auStack_48._4_4_ != 0) {
    *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
  }
  uStack_98 = uStack_40;
  iStack_94 = (int)piStack_3c;
  if (piStack_3c != (int *)0x0) {
    *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
  }
  piStack_90 = piStack_38;
  piStack_8c = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_118 = CONCAT44(piStack_34,piStack_38);
  auStack_128 = _auStack_48;
  auStack_b0 = auStack_138;
  unnamed_function_10972(0x147f74,param1,auStack_138);
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
  return;
}



/* F10617   WASM index 10617  Address 0x80af595d */

void unnamed_function_10617(int param1,uint param2,int param3,int param4)

{
  undefined8 *param2_00;
  undefined4 uVar1;
  int *piVar2;
  undefined4 ****ppppuVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *param1_00;
  int iVar8;
  int iVar9;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  uint uStack_1f0;
  uint uStack_1ec;
  uint uStack_1e8;
  undefined4 ***pppuStack_1e0;
  uint uStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  int *piStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined1 auStack_138 [4];
  undefined1 auStack_134 [12];
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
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
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 ***pppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param3 == 0) {
    pppuStack_38 = (undefined4 ***)((uint)pppuStack_38 & 0xffffff00);
    uStack_30 = uStack_30 & 0xffffff;
    unnamed_function_10598(param1,&pppuStack_38,0.35);
  }
  else {
    uStack_1e8 = param2 & 0xff;
    uStack_1f0 = param2 >> 0x10 & 0xff;
    uStack_1ec = param2 >> 8 & 0xff;
    unnamed_function_14718(&pppuStack_1e0,0x30,0x16b75b,&uStack_1f0);
    uVar6 = unnamed_function_14745(&pppuStack_1e0);
    if (0x7fffffee < uVar6) goto code_r0x80af6609;
    if (uVar6 < 0xb) {
      uStack_30 = CONCAT13((char)uVar6,(undefined3)uStack_30);
      ppppuVar3 = &pppuStack_38;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_38 = ppppuVar3;
      uStack_34 = uVar6;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,&pppuStack_1e0,ppppuVar3);
    }
    *(undefined1 *)(uVar6 + (int)ppppuVar3) = 0;
    uVar6 = uStack_30;
    unnamed_function_10598(param1,&pppuStack_38,1.0);
    if ((int)uVar6 < 0) {
      unnamed_function_14769(pppuStack_38);
    }
  }
  if ((param1 != 0) && (iVar5 = *(int *)(param1 + 0x430), iVar5 != 0)) {
    iVar9 = (int)*(char *)(param1 + 0xf);
    iVar8 = *(int *)(param1 + 8);
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    uVar6 = iVar8 + 8;
    if (0x7fffffee < uVar6) {
code_r0x80af6609:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = *(int *)(param1 + 4);
    if (uVar6 < 0xb) {
      auStack_1d8[3] = (char)uVar6;
      ppppuVar3 = &pppuStack_1e0;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      auStack_1d8._0_4_ = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_1e0 = ppppuVar3;
      uStack_1dc = uVar6;
    }
    if (iVar8 != 0) {
      if (-1 < iVar9) {
        iVar7 = param1 + 4;
      }
      memory_copy(0,0,iVar8,iVar7,ppppuVar3);
    }
    *(undefined1 *)((undefined8 *)((int)ppppuVar3 + iVar8) + 1) = 0;
    *(undefined8 *)((int)ppppuVar3 + iVar8) = 0x6c45656d6172662e;
    iVar5 = unnamed_function_10543(iVar5,&pppuStack_1e0);
    if (auStack_1d8[3] < '\0') {
      unnamed_function_14769(pppuStack_1e0);
    }
    if (iVar5 != 0) {
      param1_00 = (undefined8 *)(iVar5 + 0x218);
      if (*(char *)(iVar5 + 0x223) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(iVar5 + 0x218),*(undefined4 *)(iVar5 + 0x21c));
      }
      else {
        uStack_8 = *(int *)(iVar5 + 0x220);
        uStack_10 = *param1_00;
      }
      uStack_1c8 = 0;
      auStack_1d8 = ZEXT816(0);
      pppuStack_1e0 = (undefined4 ***)CONCAT31(pppuStack_1e0._1_3_,5);
      piStack_1bc = (int *)export::_Znwm(0x18);
      piStack_1bc[5] = 0;
      *piStack_1bc = 0x174360;
      *(undefined1 (*) [16])(piStack_1bc + 1) = ZEXT816(0);
      piStack_1c0 = piStack_1bc + 3;
      if (param4 != 0) {
        uStack_20 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        pppuStack_38 = (undefined4 ***)CONCAT31(pppuStack_38._1_3_,5);
        piStack_14 = (int *)export::_Znwm(0x18);
        piStack_14[5] = 0;
        *piStack_14 = 0x174360;
        *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
        uStack_3c = 1;
        uStack_40 = 0x12f853;
        uStack_68 = 2;
        auStack_60 = ZEXT816(0);
        auStack_50 = ZEXT816(0);
        auStack_208 = ZEXT816(0);
        piStack_18 = piStack_14 + 3;
        auStack_218 = ZEXT816(0);
        uStack_1f8 = 0x10012f853;
        uStack_220 = CONCAT71(uStack_67,2);
        unnamed_function_7016(&pppuStack_38,&uStack_1f8,&uStack_220);
        uStack_6c = 1;
        uStack_70 = 0x12f06b;
        uStack_98 = 2;
        auStack_90 = ZEXT816(0);
        auStack_80 = ZEXT816(0);
        auStack_248 = ZEXT816(0);
        auStack_238 = ZEXT816(0);
        uStack_228 = 0x10012f06b;
        uStack_250 = CONCAT71(uStack_97,2);
        unnamed_function_7016(&pppuStack_38,&uStack_228,&uStack_250);
        uStack_9c = 4;
        uStack_a0 = 0x136f2c;
        uStack_c8 = 2;
        auStack_c0 = ZEXT816(0);
        auStack_b0 = ZEXT816(0);
        auStack_278 = ZEXT816(0);
        auStack_268 = ZEXT816(0);
        uStack_258 = 0x400136f2c;
        uStack_280 = CONCAT71(uStack_c7,2);
        unnamed_function_7016(&pppuStack_38,&uStack_258,&uStack_280);
        uStack_cc = 6;
        uStack_d0 = 0x1476e8;
        uStack_f8 = 2;
        uStack_f0 = 0x4000000000000000;
        uStack_e8 = 0;
        auStack_e0 = ZEXT816(0);
        uStack_2a8 = 0x4000000000000000;
        uStack_2a0 = 0;
        auStack_298 = ZEXT816(0);
        uStack_288 = 0x6001476e8;
        uStack_2b0 = CONCAT71(uStack_f7,2);
        unnamed_function_7016(&pppuStack_38,&uStack_288,&uStack_2b0);
        uStack_fc = 5;
        uStack_100 = 0x137288;
        uStack_120 = 0;
        uStack_128 = 3;
        puStack_114 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_114 + 0x17) = 7;
        *puStack_114 = 0x174328;
        *(undefined8 *)(puStack_114 + 1) = 0;
        *(undefined1 *)((int)puStack_114 + 0x13) = 0;
        *(uint *)((int)puStack_114 + 0xf) = CONCAT31(uRam00140ba3,uRam00140b9f._3_1_);
        puStack_114[3] = uRam00140b9f;
        puStack_118 = puStack_114 + 3;
        auStack_110 = ZEXT816(0);
        auStack_2c8 = ZEXT816(0);
        uStack_2b8 = CONCAT44(uStack_fc,uStack_100);
        auStack_2e0._1_7_ = uStack_127;
        auStack_2e0[0] = uStack_128;
        auStack_2e0._8_8_ = uStack_120;
        uStack_2d0 = CONCAT44(puStack_114,puStack_118);
        unnamed_function_7016(&pppuStack_38,&uStack_2b8,auStack_2e0);
        _auStack_138 = ZEXT816(0);
        uStack_148 = 0;
        uStack_140 = 0;
        piStack_13c = (int *)0x0;
        uStack_150 = 4;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        puVar4[5] = 0;
        *puVar4 = 0x1743b8;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        auStack_134._0_4_ = puVar4;
        auStack_138 = (undefined1  [4])(puVar4 + 3);
        auStack_308._4_4_ = uStack_34;
        auStack_308._0_4_ = pppuStack_38;
        auStack_308._8_4_ = uStack_30;
        auStack_308._12_4_ = uStack_2c;
        uStack_168 = uStack_28;
        piStack_164 = piStack_24;
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        uStack_160 = (undefined4)uStack_20;
        iStack_15c = (int)uStack_20._4_4_;
        if (uStack_20._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
        }
        piStack_158 = piStack_18;
        piStack_154 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_2e8 = CONCAT44(piStack_14,piStack_18);
        auStack_2f8._4_4_ = piStack_24;
        auStack_2f8._0_4_ = uStack_28;
        auStack_2f8._8_4_ = (undefined4)uStack_20;
        auStack_2f8._12_4_ = uStack_20._4_4_;
        auStack_178 = auStack_308;
        unnamed_function_7013(&uStack_150,auStack_308);
        uStack_17c = 7;
        uStack_180 = 0x13400e;
        uStack_338 = CONCAT71(uStack_14f,uStack_150);
        uStack_1a0 = uStack_148;
        uStack_198 = uStack_140;
        piStack_194 = piStack_13c;
        if (piStack_13c != (int *)0x0) {
          piStack_13c[1] = piStack_13c[1] + 1;
        }
        uStack_190 = auStack_138;
        iStack_18c = auStack_134._0_4_;
        if (auStack_134._0_4_ != 0) {
          *(int *)(auStack_134._0_4_ + 4) = *(int *)(auStack_134._0_4_ + 4) + 1;
        }
        uStack_188 = auStack_134._4_4_;
        iStack_184 = auStack_134._8_4_;
        if (auStack_134._8_4_ != 0) {
          *(int *)(auStack_134._8_4_ + 4) = *(int *)(auStack_134._8_4_ + 4) + 1;
        }
        uStack_310 = 0x70013400e;
        auStack_330._8_4_ = uStack_140;
        auStack_330._0_8_ = uStack_148;
        auStack_330._12_4_ = piStack_13c;
        auStack_320 = _auStack_138;
        uStack_1a8 = uStack_338;
        unnamed_function_7016(&pppuStack_1e0,&uStack_310,&uStack_338);
        uVar1 = auStack_134._8_4_;
        if (((int *)auStack_134._8_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_134._8_4_ + 4), *(int *)(auStack_134._8_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_134._8_4_ + 8) * 4))(auStack_134._8_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_134._0_4_;
        if (((int *)auStack_134._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_134._0_4_ + 4), *(int *)(auStack_134._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_134._0_4_ + 8) * 4))(auStack_134._0_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_13c;
        if ((piStack_13c != (int *)0x0) &&
           (iVar8 = piStack_13c[1], piStack_13c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      unnamed_function_241(iVar5 + 0x2c0,&pppuStack_1e0);
      unnamed_function_11196(iVar5);
      if (param1_00 != &uStack_10) {
        iVar8 = (int)uStack_8._3_1_;
        if (*(char *)(iVar5 + 0x223) < '\0') {
          iVar5 = uStack_10._4_4_;
          param2_00 = (undefined8 *)uStack_10;
          if (-1 < iVar8) {
            iVar5 = iVar8;
            param2_00 = &uStack_10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,param2_00,iVar5);
        }
        else if (iVar8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,(undefined8 *)uStack_10,uStack_10._4_4_);
        }
        else {
          *(int *)(iVar5 + 0x220) = uStack_8;
          *param1_00 = uStack_10;
        }
      }
      piVar2 = piStack_1bc;
      uRam001f2fd8 = 0;
      if ((piStack_1bc != (int *)0x0) &&
         (iVar5 = piStack_1bc[1], piStack_1bc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_1c8._4_4_;
      if ((uStack_1c8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_1d8._12_4_;
      if (((int *)auStack_1d8._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_1d8._12_4_ + 4), *(int *)(auStack_1d8._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._12_4_ + 8) * 4))(auStack_1d8._12_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
  }
  return;
}



/* F10618   WASM index 10618  Address 0x80af6610 */

void unnamed_function_10618(int param1,double param2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param1 != 0) {
    piVar5 = *(int **)(param1 + 800);
    if (piVar5 == (int *)0x0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uStack_10;
      _auStack_18 = auVar1 << 0x40;
      auStack_28 = ZEXT816(0);
      uStack_30 = CONCAT31(uStack_30._1_3_,5);
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x174360;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      uStack_10._0_4_ = puVar2 + 3;
      uStack_10._4_4_ = puVar2;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x14) * 4))(&uStack_30,piVar5,param1);
    }
    uStack_34 = 8;
    uStack_38 = 0x13fd2e;
    uStack_68 = 0x80013fd2e;
    uVar3 = unnamed_function_7014(&uStack_30,&uStack_68);
    iVar4 = unnamed_function_7010(uVar3);
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (iVar4 == 0) {
      uStack_58 = 0;
      _auStack_50 = ZEXT816(0);
      auStack_60[0] = 5;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      uStack_4 = 5;
      uStack_8 = 0x14147f;
      uStack_30 = CONCAT31(uStack_30._1_3_,2);
      auStack_80 = ZEXT816(0);
      auStack_28._8_8_ = 0;
      auStack_28._0_8_ = param2;
      piStack_40 = piStack_3c + 3;
      uStack_88 = 0;
      uStack_70 = 0x50014147f;
      uStack_98 = CONCAT44(uStack_2c,uStack_30);
      dStack_90 = param2;
      _auStack_18 = auStack_80;
      unnamed_function_7016(auStack_60,&uStack_70,&uStack_98);
      piVar5 = *(int **)(param1 + 800);
      if (piVar5 == (int *)0x0) {
        uStack_2c = 7;
        uStack_30 = 0x14467c;
        uStack_a0 = 0x70014467c;
        iVar4 = unnamed_function_7015(auStack_60,&uStack_a0);
        if (iVar4 != 0) {
          uStack_4 = 7;
          uStack_8 = 0x14467c;
          uStack_a8 = 0x70014467c;
          uVar3 = unnamed_function_7014(auStack_60,&uStack_a8);
          uVar3 = unnamed_function_7010(uVar3);
          *(char *)(param1 + 0x90) = (char)uVar3;
          uRam001f2fd8 = 0;
        }
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5,param1,auStack_60);
      }
      piVar5 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
      uVar3 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
  }
  return;
}



/* F10619   WASM index 10619  Address 0x80af6a69 */

undefined4 unnamed_function_10619(int param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar2 = 0;
  if (cRam001de319 == '\x01') {
    piVar3 = *(int **)(param1 + 800);
    if (piVar3 == (int *)0x0) {
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      auStack_28[0] = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x14) * 4))(auStack_28,piVar3,param1);
    }
    uStack_2c = 8;
    uStack_30 = 0x13fd2e;
    uStack_38 = 0x80013fd2e;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_38);
    uVar2 = unnamed_function_7010(uVar2);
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
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return uVar2;
}



/* F10620   WASM index 10620  Address 0x80af6c43 */

int unnamed_function_10620(int param1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((param1 == 0) || (piVar4 = *(int **)(param1 + 800), piVar4 == (int *)0x0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x14) * 4))(auStack_28,piVar4,param1);
  }
  uStack_2c = 5;
  uStack_30 = 0x14147f;
  uStack_38 = 0x50014147f;
  pcVar3 = (char *)unnamed_function_7014(auStack_28,&uStack_38);
  piVar4 = piStack_4;
  dVar6 = *(double *)(pcVar3 + 8);
  cVar1 = *pcVar3;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  iVar5 = (int)dVar6;
  if (1 < (byte)(cVar1 - 1U)) {
    iVar5 = 0;
  }
  return iVar5;
}



/* F10621   WASM index 10621  Address 0x80af6e30 */

void unnamed_function_10621(char *param1)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param1 == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x137723;
    uStack_58 = 0x400137723;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_58);
    uRam001de338 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uRam001de338 = 0;
    }
    uStack_c = 5;
    uStack_10 = 0x16664f;
    uStack_60 = 0x50016664f;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_60);
    uRam001de33c = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uRam001de33c = 0;
    }
    uStack_18 = 0x140f7a;
    uStack_14 = 3;
    uStack_68 = 0x300140f7a;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_68);
    uRam001de340 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uRam001de340 = 0;
    }
    uStack_1c = 4;
    uStack_20 = 0x166759;
    uStack_70 = 0x400166759;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_70);
    uRam001de344 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uRam001de344 = 0;
    }
    uStack_34 = 7;
    uStack_38 = 0x1347f3;
    uStack_78 = 0x7001347f3;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_78);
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
    if (iRam001de350 < 0) {
      unnamed_function_14769((undefined4)uRam001de348);
    }
    iRam001de350 = iStack_28;
    uRam001de348 = uStack_30;
    uStack_48 = 7;
    uStack_4c = 0x134cb8;
    uStack_80 = 0x700134cb8;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_80);
    uRam001de358 = *(undefined8 *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uRam001de358 = 0;
    }
  }
  return;
}



/* F10622   WASM index 10622  Address 0x80af7072 */

void unnamed_function_10622(undefined4 param1)

{
  undefined8 *param2;
  int *piVar1;
  int *piVar2;
  int param2_00;
  undefined4 param1_00;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar7 = 0;
  piVar1 = (int *)0x1de294;
  do {
    param2_00 = 0;
    piVar2 = piVar1;
    do {
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        uStack_18 = *(undefined4 *)(iVar7 * 4 + 0x1cd1b8);
        uStack_14 = unnamed_function_14745(uStack_18);
        uStack_30 = CONCAT44(uStack_14,uStack_18);
        param1_00 = unnamed_function_7014(param1,&uStack_30);
        pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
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
          uStack_8 = *(uint *)(puVar5 + 1);
          uStack_10 = *puVar5;
        }
        puVar5 = (undefined8 *)(iVar4 + 0x218);
        if (puVar5 == &uStack_10) {
code_r0x80af7193:
          uVar6 = uStack_8 >> 0x18;
        }
        else {
          uVar6 = (uint)uStack_8._3_1_;
          if (*(char *)(iVar4 + 0x223) < '\0') {
            uVar8 = uStack_10._4_4_;
            param2 = (undefined8 *)uStack_10;
            if (-1 < (int)uVar6) {
              uVar8 = uVar6;
              param2 = &uStack_10;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar5,param2,uVar8);
            goto code_r0x80af7193;
          }
          if ((int)uVar6 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar5,(undefined8 *)uStack_10,uStack_10._4_4_);
            goto code_r0x80af7193;
          }
          *(uint *)(iVar4 + 0x220) = uStack_8;
          *puVar5 = uStack_10;
        }
        uVar8 = uStack_10._4_4_;
        if (-1 < (char)uVar6) {
          uVar8 = uVar6 & 0xff;
        }
        *(bool *)(iVar4 + 0x90) = uVar8 != 0;
        if ((char)uVar6 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
      }
      piVar2 = piVar2 + 1;
      param2_00 = param2_00 + 1;
    } while (param2_00 != 5);
    piVar1 = piVar1 + 5;
    iVar7 = iVar7 + 1;
    if (iVar7 == 3) {
      uRam001f2fd8 = 0;
      return;
    }
  } while( true );
}



/* F10623   WASM index 10623  Address 0x80af7221 */

int unnamed_function_10623(int param1,int *param2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar4;
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = iVar4;
  }
  if (iVar2 == 4) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x72696168) {
      return param1;
    }
    piVar3 = (int *)*param2;
    if (-1 < iVar4) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x65636166) {
      return param1 + 4;
    }
  }
  else if (iVar2 == 5) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x72696873 && (char)piVar3[1] == 't') {
      return param1 + 8;
    }
    piVar3 = (int *)*param2;
    if (-1 < iVar4) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x746e6170 && (char)piVar3[1] == 's') {
      return param1 + 0xc;
    }
  }
  return param1 + 0x10;
}



/* F10624   WASM index 10624  Address 0x80af72e7 */

void unnamed_function_10624(undefined1 *param1,int *param2,uint param3,int param4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  double dVar3;
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar8 = *param2;
  if ((*(char *)(iVar8 + 0xd1) == '\x01') && (*(char *)(iVar8 + 0xe8) == '\x04')) {
    pauVar5 = (undefined1 (*) [16])unnamed_function_7012(iVar8 + 0xe8,param3);
    auStack_28 = *pauVar5;
    iVar8 = *(int *)(pauVar5[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar8 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(undefined8 *)pauVar5[2];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar6;
  *(undefined4 **)(param1 + 0x20) = puVar6 + 3;
  uStack_2c = 4;
  uStack_30 = 0x142bfb;
  uStack_58 = 2;
  uStack_48 = 0;
  dStack_188 = (double)param3;
  auStack_40 = ZEXT816(0);
  uStack_180 = 0;
  auStack_178 = ZEXT816(0);
  uStack_168 = 0x400142bfb;
  uStack_190 = CONCAT71(uStack_57,2);
  dStack_50 = dStack_188;
  unnamed_function_7016(param1,&uStack_168,&uStack_190);
  uStack_5c = 2;
  uStack_60 = 0x146670;
  uStack_88 = 2;
  dStack_1b8 = (double)param4;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  uStack_198 = 0x200146670;
  uStack_1c0 = CONCAT71(uStack_87,2);
  dStack_80 = dStack_1b8;
  unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  iVar8 = unnamed_function_7010(auStack_28);
  if (iVar8 != 0) {
    uStack_90 = 0x146670;
    uStack_8c = 2;
    uStack_1c8 = 0x200146670;
    pcVar7 = (char *)unnamed_function_7014(auStack_28,&uStack_1c8);
    dVar3 = *(double *)(pcVar7 + 8);
    if (1 < (byte)(*pcVar7 - 1U)) {
      dVar3 = 0.0;
    }
    iVar8 = unnamed_function_5280(dVar3);
    in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
    if (iVar8 == param4) {
      uStack_c4 = 3;
      uStack_c8 = 0x1313df;
      uStack_94 = 3;
      uStack_98 = 0x1313df;
      uStack_230 = 0x3001313df;
      pcVar7 = (char *)unnamed_function_7014(auStack_28,&uStack_230);
      dVar3 = *(double *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        dVar3 = 0.0;
      }
      iVar8 = unnamed_function_5280(dVar3);
      uStack_c0 = 2;
      uStack_b0 = 0;
      auStack_a8 = ZEXT816(0);
      uStack_250 = 0;
      auStack_248 = ZEXT816(0);
      dStack_258 = (double)iVar8;
      uStack_238 = CONCAT44(uStack_94,uStack_98);
      uStack_260 = CONCAT71(uStack_bf,2);
      dStack_b8 = dStack_258;
      unnamed_function_7016(param1,&uStack_238,&uStack_260);
      uStack_fc = 3;
      uStack_100 = 0x140f7f;
      uStack_cc = 3;
      uStack_d0 = 0x140f7f;
      uStack_268 = 0x300140f7f;
      pcVar7 = (char *)unnamed_function_7014(auStack_28,&uStack_268);
      dVar3 = *(double *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        dVar3 = 0.0;
      }
      iVar8 = unnamed_function_5280(dVar3);
      uStack_f8 = 2;
      uStack_e8 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_288 = 0;
      auStack_280 = ZEXT816(0);
      dStack_290 = (double)iVar8;
      uStack_270 = CONCAT44(uStack_cc,uStack_d0);
      uStack_298 = CONCAT71(uStack_f7,2);
      in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
      dStack_f0 = dStack_290;
      unnamed_function_7016(param1,&uStack_270,&uStack_298);
      goto code_r0x80af78f9;
    }
  }
  uStack_104 = 3;
  uStack_108 = 0x1313df;
  uStack_130 = 2;
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  auStack_1f0 = ZEXT816(0);
  auStack_1e0 = ZEXT816(0);
  uStack_1d0 = 0x3001313df;
  uStack_1f8 = CONCAT71(uStack_12f,2);
  unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
  uStack_134 = 3;
  uStack_138 = 0x140f7f;
  uStack_160 = 2;
  auStack_158 = ZEXT816(0);
  auStack_148 = ZEXT816(0);
  auStack_220 = ZEXT816(0);
  auStack_210 = ZEXT816(0);
  uStack_200 = 0x300140f7f;
  uStack_228 = CONCAT71(uStack_15f,2);
  unnamed_function_7016(param1,&uStack_200,&uStack_228);
code_r0x80af78f9:
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10625   WASM index 10625  Address 0x80af7a04 */

void unnamed_function_10625(undefined4 param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [16];
  undefined8 uStack_680;
  undefined8 uStack_678;
  double dStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  double dStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  double dStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  double dStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  double dStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  double dStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  double dStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  double dStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  double dStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  double dStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 uStack_350;
  undefined7 uStack_34f;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 uStack_320;
  undefined7 uStack_31f;
  double dStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined1 uStack_2f0;
  undefined7 uStack_2ef;
  double dStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  double dStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  int aiStack_34 [3];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  _auStack_48 = ZEXT816(0);
  uStack_58 = 0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_60 = 4;
  aiStack_34[0] = param2;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar4;
  auStack_48 = (undefined1  [4])(puVar4 + 3);
  iVar3 = 0xc;
  do {
    uStack_70 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 5;
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x174360;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    auStack_3d8 = ZEXT816(0);
    auStack_3c8 = ZEXT816(0);
    uStack_8c = 4;
    uStack_90 = 0x142bfb;
    uStack_b8 = 2;
    piStack_68 = piStack_64 + 3;
    uStack_3b8 = 0x400142bfb;
    uStack_3e0 = CONCAT71(uStack_b7,2);
    auStack_b0 = auStack_3d8;
    auStack_a0 = auStack_3c8;
    unnamed_function_7016(&uStack_88,&uStack_3b8,&uStack_3e0);
    auStack_408 = ZEXT816(0);
    auStack_3f8 = ZEXT816(0);
    uStack_bc = 2;
    uStack_c0 = 0x146670;
    uStack_e8 = 2;
    uStack_3e8 = 0x200146670;
    uStack_410 = CONCAT71(uStack_e7,2);
    auStack_e0 = auStack_408;
    auStack_d0 = auStack_3f8;
    unnamed_function_7016(&uStack_88,&uStack_3e8,&uStack_410);
    auStack_438 = ZEXT816(0);
    auStack_428 = ZEXT816(0);
    uStack_ec = 3;
    uStack_f0 = 0x1313df;
    uStack_118 = 2;
    uStack_418 = 0x3001313df;
    uStack_440 = CONCAT71(uStack_117,2);
    auStack_110 = auStack_438;
    auStack_100 = auStack_428;
    unnamed_function_7016(&uStack_88,&uStack_418,&uStack_440);
    auStack_468 = ZEXT816(0);
    auStack_458 = ZEXT816(0);
    uStack_11c = 3;
    uStack_120 = 0x140f7f;
    uStack_148 = 2;
    uStack_448 = 0x300140f7f;
    uStack_470 = CONCAT71(uStack_147,2);
    auStack_140 = auStack_468;
    auStack_130 = auStack_458;
    unnamed_function_7016(&uStack_88,&uStack_448,&uStack_470);
    auStack_498._1_7_ = uStack_87;
    auStack_498[0] = uStack_88;
    auStack_498._8_8_ = uStack_80;
    uStack_160 = uStack_78;
    piStack_15c = piStack_74;
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_158 = (undefined4)uStack_70;
    iStack_154 = (int)uStack_70._4_4_;
    if (uStack_70._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_70._4_4_ + 4) = *(int *)((int)uStack_70._4_4_ + 4) + 1;
    }
    piStack_150 = piStack_68;
    piStack_14c = piStack_64;
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_478 = CONCAT44(piStack_64,piStack_68);
    auStack_488._4_4_ = piStack_74;
    auStack_488._0_4_ = uStack_78;
    auStack_488._8_4_ = (undefined4)uStack_70;
    auStack_488._12_4_ = uStack_70._4_4_;
    auStack_170 = auStack_498;
    unnamed_function_7013(&uStack_60,auStack_498);
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  unnamed_function_10624(&uStack_88,aiStack_34,1,*(undefined4 *)(param2 + 0xa8));
  unnamed_function_240(*(int *)auStack_48 + 0x28,&uStack_88);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_10624(&uStack_88,aiStack_34,2,*(undefined4 *)(param2 + 0xac));
  unnamed_function_240(*(int *)auStack_48 + 0x50,&uStack_88);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_10624(&uStack_88,aiStack_34,3,*(undefined4 *)(param2 + 0xb0));
  unnamed_function_240(*(int *)auStack_48 + 0x78,&uStack_88);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_1a0 = 2;
  uStack_174 = 6;
  uStack_178 = 0x137fa5;
  uStack_190 = 0;
  auStack_188 = ZEXT816(0);
  uStack_4b8 = 0;
  dStack_4c0 = (double)*(int *)(param2 + 0x7c);
  auStack_4b0 = ZEXT816(0);
  uStack_4c8 = CONCAT71(uStack_19f,2);
  uStack_4a0 = 0x600137fa5;
  dStack_198 = dStack_4c0;
  unnamed_function_7016(auStack_28,&uStack_4a0,&uStack_4c8);
  auStack_1b8 = ZEXT816(0);
  uStack_1d0 = 2;
  uStack_1a4 = 9;
  uStack_1a8 = 0x143d7a;
  uStack_1c0 = 0;
  uStack_4d8 = 0;
  uStack_4e8 = 0;
  uStack_4e0 = 0;
  dStack_4f0 = (double)*(int *)(param2 + 0x80);
  uStack_4f8 = CONCAT71(uStack_1cf,2);
  uStack_4d0 = 0x900143d7a;
  dStack_1c8 = dStack_4f0;
  unnamed_function_7016(auStack_28,&uStack_4d0,&uStack_4f8);
  auStack_1e8 = ZEXT816(0);
  uStack_200 = 2;
  uStack_1d4 = 9;
  uStack_1d8 = 0x143d2f;
  uStack_1f0 = 0;
  uStack_508 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  dStack_520 = (double)*(int *)(param2 + 0x84);
  uStack_528 = CONCAT71(uStack_1ff,2);
  uStack_500 = 0x900143d2f;
  dStack_1f8 = dStack_520;
  unnamed_function_7016(auStack_28,&uStack_500,&uStack_528);
  auStack_218 = ZEXT816(0);
  uStack_230 = 2;
  uStack_204 = 9;
  uStack_208 = 0x13739c;
  uStack_220 = 0;
  uStack_538 = 0;
  uStack_548 = 0;
  uStack_540 = 0;
  dStack_550 = (double)*(int *)(param2 + 0x88);
  uStack_558 = CONCAT71(uStack_22f,2);
  uStack_530 = 0x90013739c;
  dStack_228 = dStack_550;
  unnamed_function_7016(auStack_28,&uStack_530,&uStack_558);
  auStack_248 = ZEXT816(0);
  uStack_260 = 2;
  uStack_234 = 8;
  uStack_238 = 0x137508;
  uStack_250 = 0;
  uStack_568 = 0;
  uStack_578 = 0;
  uStack_570 = 0;
  dStack_580 = (double)*(int *)(param2 + 0x8c);
  uStack_588 = CONCAT71(uStack_25f,2);
  uStack_560 = 0x800137508;
  dStack_258 = dStack_580;
  unnamed_function_7016(auStack_28,&uStack_560,&uStack_588);
  auStack_278 = ZEXT816(0);
  uStack_290 = 2;
  uStack_264 = 9;
  uStack_268 = 0x137449;
  uStack_280 = 0;
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5a0 = 0;
  dStack_5b0 = (double)*(int *)(param2 + 0x90);
  uStack_5b8 = CONCAT71(uStack_28f,2);
  uStack_590 = 0x900137449;
  dStack_288 = dStack_5b0;
  unnamed_function_7016(auStack_28,&uStack_590,&uStack_5b8);
  auStack_2a8 = ZEXT816(0);
  uStack_2c0 = 2;
  uStack_294 = 10;
  uStack_298 = 0x1665fd;
  uStack_2b0 = 0;
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5d0 = 0;
  dStack_5e0 = (double)*(int *)(param2 + 0x94);
  uStack_5e8 = CONCAT71(uStack_2bf,2);
  uStack_5c0 = 0xa001665fd;
  dStack_2b8 = dStack_5e0;
  unnamed_function_7016(auStack_28,&uStack_5c0,&uStack_5e8);
  auStack_2d8 = ZEXT816(0);
  uStack_2f0 = 2;
  uStack_2c4 = 9;
  uStack_2c8 = 0x166623;
  uStack_2e0 = 0;
  uStack_5f8 = 0;
  uStack_608 = 0;
  uStack_600 = 0;
  dStack_610 = (double)*(int *)(param2 + 0x98);
  uStack_618 = CONCAT71(uStack_2ef,2);
  uStack_5f0 = 0x900166623;
  dStack_2e8 = dStack_610;
  unnamed_function_7016(auStack_28,&uStack_5f0,&uStack_618);
  auStack_308 = ZEXT816(0);
  uStack_320 = 2;
  uStack_2f4 = 6;
  uStack_2f8 = 0x132d10;
  uStack_310 = 0;
  uStack_628 = 0;
  uStack_638 = 0;
  uStack_630 = 0;
  dStack_640 = (double)*(int *)(param2 + 0x9c);
  uStack_648 = CONCAT71(uStack_31f,2);
  uStack_620 = 0x600132d10;
  dStack_318 = dStack_640;
  unnamed_function_7016(auStack_28,&uStack_620,&uStack_648);
  auStack_338 = ZEXT816(0);
  uStack_350 = 2;
  uStack_324 = 4;
  uStack_328 = 0x12ebad;
  uStack_340 = 0;
  uStack_658 = 0;
  uStack_668 = 0;
  uStack_660 = 0;
  dStack_670 = (double)*(int *)(param2 + 0xa0);
  uStack_678 = CONCAT71(uStack_34f,2);
  uStack_650 = 0x40012ebad;
  dStack_348 = dStack_670;
  unnamed_function_7016(auStack_28,&uStack_650,&uStack_678);
  uStack_354 = 5;
  uStack_358 = 0x138b82;
  uStack_6a8 = CONCAT71(uStack_5f,uStack_60);
  uStack_378 = uStack_58;
  uStack_370 = uStack_50;
  piStack_36c = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_368 = auStack_48;
  iStack_364 = auStack_44._0_4_;
  if (auStack_44._0_4_ != 0) {
    *(int *)(auStack_44._0_4_ + 4) = *(int *)(auStack_44._0_4_ + 4) + 1;
  }
  uStack_360 = auStack_44._4_4_;
  iStack_35c = auStack_44._8_4_;
  if (auStack_44._8_4_ != 0) {
    *(int *)(auStack_44._8_4_ + 4) = *(int *)(auStack_44._8_4_ + 4) + 1;
  }
  uStack_680 = 0x500138b82;
  auStack_6a0._8_4_ = uStack_50;
  auStack_6a0._0_8_ = uStack_58;
  auStack_6a0._12_4_ = piStack_4c;
  auStack_690 = _auStack_48;
  uStack_380 = uStack_6a8;
  unnamed_function_7016(auStack_28,&uStack_680,&uStack_6a8);
  uStack_384 = 9;
  uStack_388 = 0x138bb5;
  uStack_3b0 = 2;
  auStack_3a8 = ZEXT816(0);
  auStack_398 = ZEXT816(0);
  auStack_6d0 = ZEXT816(0);
  auStack_6c0 = ZEXT816(0);
  uStack_6b0 = 0x900138bb5;
  uStack_6d8 = CONCAT71(uStack_3af,2);
  unnamed_function_7016(auStack_28,&uStack_6b0,&uStack_6d8);
  uVar2 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  unnamed_function_4370(param1,auStack_28,0);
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
  return;
}



/* F10626   WASM index 10626  Address 0x80af8d17 */

void unnamed_function_10626(int param1,int param2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  uVar7 = *(undefined4 *)(param1 + 0x7c);
  dVar4 = unnamed_function_2003();
  *(int *)(param1 + 0x90) = (int)FLOOR(dVar4 * 100.0) + 0xd;
  dVar4 = unnamed_function_2003();
  dVar5 = unnamed_function_2003();
  dVar6 = unnamed_function_2003();
  *(uint *)(param1 + 0x88) =
       (int)FLOOR(dVar5 * 231.0) * 0x100 + 0x1900U | (int)FLOOR(dVar4 * 231.0) * 0x10000 + 0x190000U
       | (int)FLOOR(dVar6 * 231.0) + 0x19U;
  uStack_8 = 0;
  uStack_c = 0x65636166;
  cStack_1 = '\x04';
  iVar2 = unnamed_function_10627(&uStack_c,uVar7);
  dVar4 = unnamed_function_2003();
  iVar2 = (int)FLOOR(dVar4 * (double)iVar2) + 2;
  *(int *)(param1 + 0xb8) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0xb8);
  }
  uStack_8 = 0;
  uStack_c = 0x65636166;
  cStack_1 = '\x04';
  uVar3 = unnamed_function_10628(iVar2,&uStack_c,uVar7);
  *(undefined4 *)(param1 + 0x80) = uVar3;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_8 = 0;
  uStack_c = 0x72696168;
  cStack_1 = '\x04';
  iVar2 = unnamed_function_10627(&uStack_c,uVar7);
  dVar4 = unnamed_function_2003();
  iVar2 = (int)FLOOR(dVar4 * (double)iVar2) + 2;
  *(int *)(param1 + 0xb4) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0xb4);
  }
  uStack_8 = 0;
  uStack_c = 0x72696168;
  cStack_1 = '\x04';
  uVar3 = unnamed_function_10628(iVar2,&uStack_c,uVar7);
  *(undefined4 *)(param1 + 0x84) = uVar3;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  dVar4 = unnamed_function_2003();
  dVar5 = unnamed_function_2003();
  dVar6 = unnamed_function_2003();
  *(undefined4 *)(param1 + 0x94) = 0;
  *(uint *)(param1 + 0x8c) =
       (int)FLOOR(dVar6 * 246.0) + 10U |
       (int)FLOOR(dVar5 * 246.0) * 0x100 + 0xa00U | (int)FLOOR(dVar4 * 246.0) * 0x10000 + 0xa0000U;
  dVar4 = unnamed_function_2003();
  dVar5 = unnamed_function_2003();
  dVar6 = unnamed_function_2003();
  *(uint *)(param1 + 0x98) =
       (int)FLOOR(dVar5 * 246.0) * 0x100 + 0xa00U | (int)FLOOR(dVar4 * 246.0) * 0x10000 + 0xa0000U |
       (int)FLOOR(dVar6 * 246.0) + 10U;
  dVar4 = unnamed_function_2003();
  *(int *)(param1 + 0xa0) = (int)FLOOR(dVar4 * 3.0);
  *(int *)(param1 + 0xcc) = (int)FLOOR(dVar4 * 3.0);
  dVar4 = unnamed_function_2003();
  *(int *)(param1 + 200) = (int)FLOOR(dVar4 * 101.0);
  *(int *)(param1 + 0x9c) = (int)FLOOR(dVar4 * 101.0) + 10;
  uVar1 = uRam00130fcc;
  uVar3 = uRam00130fc8;
  cStack_1 = '\x05';
  uStack_c = uRam00130fc8;
  uStack_8 = uRam00130fcc;
  uStack_7 = 0;
  iVar2 = unnamed_function_10627(&uStack_c,uVar7);
  dVar4 = unnamed_function_2003();
  iVar2 = (int)FLOOR(dVar4 * (double)iVar2) + 2;
  *(int *)(param1 + 0xbc) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0xbc);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uVar3;
  uStack_8 = uVar1;
  uVar3 = unnamed_function_10628(iVar2,&uStack_c,uVar7);
  *(undefined4 *)(param1 + 0xa8) = uVar3;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uVar1 = uRam00134444;
  uVar3 = uRam00134440;
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00134440;
  uStack_8 = uRam00134444;
  iVar2 = unnamed_function_10627(&uStack_c,uVar7);
  dVar4 = unnamed_function_2003();
  iVar2 = (int)FLOOR(dVar4 * (double)iVar2) + 2;
  *(int *)(param1 + 0xc0) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0xc0);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uVar3;
  uStack_8 = uVar1;
  uVar3 = unnamed_function_10628(iVar2,&uStack_c,uVar7);
  *(undefined4 *)(param1 + 0xac) = uVar3;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uVar1 = uRam001358af;
  uVar3 = uRam001358ab;
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam001358ab;
  uStack_8 = uRam001358af;
  iVar2 = unnamed_function_10627(&uStack_c,uVar7);
  dVar4 = unnamed_function_2003();
  iVar2 = (int)FLOOR(dVar4 * (double)iVar2) + 2;
  *(int *)(param1 + 0xc4) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0xc4);
  }
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uVar3;
  uStack_8 = uVar1;
  uVar7 = unnamed_function_10628(iVar2,&uStack_c,uVar7);
  *(undefined4 *)(param1 + 0xb0) = uVar7;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  if ((*(char *)(param1 + 0xd1) == '\x01') && (*(char *)(param1 + 0xd8) == '\x01')) {
    *(undefined4 *)(param1 + 0xb0) = *(undefined4 *)(param1 + 0xe4);
    *(undefined8 *)(param1 + 0xa8) = *(undefined8 *)(param1 + 0xdc);
  }
  (**(code **)((ulonglong)*(uint *)(param1 + 0x118) * 4))(param1 + 0x110);
  (**(code **)((ulonglong)*(uint *)(param1 + 0x138) * 4))(param1 + 0x130);
  if (param2 != 0) {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x158) * 4))(param1 + 0x150);
  }
  return;
}



/* F10627   WASM index 10627  Address 0x80af9251 */

undefined4 unnamed_function_10627(int *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar4 = (int)*(char *)((int)param1 + 0xb);
  iStack_4 = param1[1];
  if (-1 < iVar4) {
    iStack_4 = iVar4;
  }
  iStack_8 = *param1;
  if (-1 < iVar4) {
    iStack_8 = (int)param1;
  }
  uStack_20 = 0;
  dStack_28 = (double)param2;
  auStack_30[0] = 2;
  _auStack_18 = ZEXT816(0);
  uStack_38 = CONCAT44(iStack_4,iStack_8);
  uVar3 = unnamed_function_4457(&uStack_38,auStack_30);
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
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar3;
}



/* F10628   WASM index 10628  Address 0x80af93d3 */

undefined4 unnamed_function_10628(undefined4 param1,int *param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iStack_4 = param2[1];
  if (-1 < iVar4) {
    iStack_4 = iVar4;
  }
  iStack_8 = *param2;
  if (-1 < iVar4) {
    iStack_8 = (int)param2;
  }
  uStack_20 = 0;
  dStack_28 = (double)param3;
  auStack_30[0] = 2;
  _auStack_18 = ZEXT816(0);
  uStack_38 = CONCAT44(iStack_4,iStack_8);
  uVar3 = unnamed_function_4459(param1,&uStack_38,auStack_30);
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
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar3;
}



/* F10629   WASM index 10629  Address 0x80af9557 */

void unnamed_function_10629(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar7 = 0;
  iVar6 = 0;
  uVar3 = unnamed_function_10627(param3,*(undefined4 *)(param2 + 0x7c));
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_18 = *(undefined4 *)(param2 + 0xc4);
  auStack_28 = *(undefined1 (*) [16])(param2 + 0xb4);
  iVar2 = -2;
  do {
    iVar1 = 2;
    if (0 < (int)uVar3) {
      piVar4 = (int *)unnamed_function_10623(auStack_28,param3);
      iVar5 = *piVar4 + iVar2;
      iVar1 = 2;
      if (2 < iVar5) {
        iVar1 = iVar5;
      }
      iVar5 = (((iVar1 - iVar5) - (uint)(iVar5 < 2)) / uVar3 + (uint)(iVar5 < 2)) * uVar3 + iVar5;
      do {
        iVar1 = iVar5;
        iVar5 = iVar1 - uVar3;
      } while ((int)(uVar3 + 1) < iVar1);
    }
    piStack_14 = (int *)(iVar7 + iVar6 * 4);
    piStack_c = &iStack_2c;
    ppiStack_10 = &piStack_14;
    iStack_2c = iVar1;
    piStack_8 = param1;
    if (param1[2] == iVar6) {
      unnamed_function_350(&ppiStack_10);
      piVar4 = piStack_14;
    }
    else {
      *piStack_14 = iVar1;
      piVar4 = piStack_14 + 1;
    }
    iVar7 = *param1;
    iVar6 = (int)piVar4 - iVar7 >> 2;
    param1[1] = iVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  return;
}



/* F10630   WASM index 10630  Address 0x80af967b */

void unnamed_function_10630(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  int param2_00;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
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
  uStack_4 = 4;
  uStack_8 = 0x13a2cd;
  unnamed_function_4355(&uStack_30,(double)*(int *)(param2 + 0x90));
  uStack_f8 = CONCAT44(uStack_4,uStack_8);
  uStack_120 = uStack_30;
  auStack_118 = auStack_28;
  auStack_108 = auStack_18;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uStack_34 = 4;
  uStack_38 = 0x137723;
  unnamed_function_4357(&uStack_60,*(undefined4 *)(param2 + 0x88),25.0);
  uStack_128 = CONCAT44(uStack_34,uStack_38);
  uStack_150 = uStack_60;
  auStack_148 = auStack_58;
  auStack_138 = auStack_48;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_64 = 3;
  uStack_68 = 0x140f7a;
  unnamed_function_4357(&uStack_90,*(undefined4 *)(param2 + 0x8c),10.0);
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  uStack_180 = uStack_90;
  auStack_178 = auStack_88;
  auStack_168 = auStack_78;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  uStack_94 = 8;
  uStack_98 = 0x1314bb;
  unnamed_function_4357(&uStack_c0,*(undefined4 *)(param2 + 0x88),25.0);
  uStack_188 = CONCAT44(uStack_94,uStack_98);
  uStack_1b0 = uStack_c0;
  auStack_1a8 = auStack_b8;
  auStack_198 = auStack_a8;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_c4 = 4;
  uStack_c8 = 0x166759;
  param2_00 = *(int *)(param2 + 0x98);
  if (param2_00 == 0) {
    param2_00 = *(int *)(param2 + 0x8c);
  }
  unnamed_function_4357(&uStack_f0,param2_00,10.0);
  uStack_1b8 = CONCAT44(uStack_c4,uStack_c8);
  uStack_1e0 = uStack_f0;
  auStack_1d8 = auStack_e8;
  auStack_1c8 = auStack_d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  return;
}



/* F10631   WASM index 10631  Address 0x80af9922 */

void unnamed_function_10631(int *param1,int param2)

{
  undefined4 param1_00;
  uint uVar1;
  int iVar2;
  
  param1_00 = 0x174302;
  if (*(uint *)(param2 + 0xcc) < 3) {
    param1_00 = *(undefined4 *)(*(uint *)(param2 + 0xcc) * 4 + 0x1cd3d4);
  }
  uVar1 = unnamed_function_14745(param1_00);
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
      memory_copy(0,0,uVar1,param1_00,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10632   WASM index 10632  Address 0x80af99bf */

void unnamed_function_10632(undefined4 param1,int param2)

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
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)*(int *)(param2 + 0x84);
  unnamed_function_4461(param1,auStack_28);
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



/* F10633   WASM index 10633  Address 0x80af9b10 */

void unnamed_function_10633(undefined4 param1,int param2)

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
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)*(int *)(param2 + 0x80);
  unnamed_function_4462(param1,auStack_28);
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



/* F10634   WASM index 10634  Address 0x80af9c61 */

void unnamed_function_10634(int *param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_e40;
  double dStack_e38;
  undefined8 uStack_e30;
  undefined8 uStack_e28;
  undefined8 uStack_e20;
  undefined8 uStack_e18;
  undefined8 uStack_e10;
  double dStack_e08;
  undefined8 uStack_e00;
  undefined8 uStack_df8;
  undefined8 uStack_df0;
  undefined8 uStack_de8;
  undefined8 uStack_de0;
  double dStack_dd8;
  undefined8 uStack_dd0;
  undefined8 uStack_dc8;
  undefined8 uStack_dc0;
  undefined8 uStack_db8;
  undefined8 uStack_db0;
  double dStack_da8;
  undefined8 uStack_da0;
  undefined8 uStack_d98;
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined8 uStack_d80;
  double dStack_d78;
  undefined8 uStack_d70;
  undefined8 uStack_d68;
  undefined8 uStack_d60;
  undefined8 uStack_d58;
  undefined8 uStack_d50;
  double dStack_d48;
  undefined8 uStack_d40;
  undefined8 uStack_d38;
  undefined8 uStack_d30;
  undefined8 uStack_d28;
  undefined8 uStack_d20;
  double dStack_d18;
  undefined8 uStack_d10;
  undefined8 uStack_d08;
  undefined8 uStack_d00;
  undefined8 uStack_cf8;
  undefined8 uStack_cf0;
  double dStack_ce8;
  undefined8 uStack_ce0;
  undefined8 uStack_cd8;
  undefined8 uStack_cd0;
  undefined8 uStack_cc8;
  undefined8 uStack_cc0;
  double dStack_cb8;
  undefined8 uStack_cb0;
  undefined1 auStack_ca8 [16];
  undefined8 uStack_c98;
  undefined1 uStack_c90;
  undefined7 uStack_c8f;
  double dStack_c88;
  undefined8 uStack_c80;
  undefined1 auStack_c78 [16];
  undefined4 uStack_c68;
  undefined4 uStack_c64;
  undefined1 uStack_c60;
  undefined7 uStack_c5f;
  double dStack_c58;
  undefined8 uStack_c50;
  undefined1 auStack_c48 [16];
  undefined4 uStack_c38;
  undefined4 uStack_c34;
  undefined1 uStack_c30;
  undefined7 uStack_c2f;
  double dStack_c28;
  undefined8 uStack_c20;
  undefined1 auStack_c18 [16];
  undefined4 uStack_c08;
  undefined4 uStack_c04;
  undefined1 uStack_c00;
  undefined7 uStack_bff;
  double dStack_bf8;
  undefined8 uStack_bf0;
  undefined1 auStack_be8 [16];
  undefined4 uStack_bd8;
  undefined4 uStack_bd4;
  undefined1 uStack_bd0;
  undefined7 uStack_bcf;
  double dStack_bc8;
  undefined8 uStack_bc0;
  undefined1 auStack_bb8 [16];
  undefined4 uStack_ba8;
  undefined4 uStack_ba4;
  undefined1 uStack_ba0;
  undefined7 uStack_b9f;
  double dStack_b98;
  undefined8 uStack_b90;
  undefined1 auStack_b88 [16];
  undefined4 uStack_b78;
  undefined4 uStack_b74;
  undefined1 uStack_b70;
  undefined7 uStack_b6f;
  double dStack_b68;
  undefined8 uStack_b60;
  undefined1 auStack_b58 [16];
  undefined4 uStack_b48;
  undefined4 uStack_b44;
  undefined1 uStack_b40;
  undefined7 uStack_b3f;
  double dStack_b38;
  undefined8 uStack_b30;
  undefined1 auStack_b28 [16];
  undefined4 uStack_b18;
  undefined4 uStack_b14;
  undefined1 uStack_b10;
  undefined7 uStack_b0f;
  double dStack_b08;
  undefined8 uStack_b00;
  undefined1 auStack_af8 [16];
  undefined4 uStack_ae8;
  undefined4 uStack_ae4;
  undefined1 auStack_ae0 [16];
  undefined1 auStack_ad0 [16];
  undefined8 uStack_ac0;
  undefined1 auStack_ab8 [16];
  undefined1 auStack_aa8 [16];
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  undefined1 auStack_a80 [16];
  undefined8 uStack_a70;
  undefined8 uStack_a68;
  double dStack_a60;
  undefined8 uStack_a58;
  undefined1 auStack_a50 [16];
  undefined8 uStack_a40;
  double dStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  double dStack_a08;
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  double dStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  double dStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  double dStack_978;
  undefined8 uStack_970;
  undefined1 auStack_968 [16];
  undefined8 uStack_958;
  undefined8 uStack_950;
  double dStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  double dStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  double dStack_8e8;
  undefined8 uStack_8e0;
  undefined1 auStack_8d8 [16];
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  double dStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  double dStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  double dStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  double dStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  double dStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  double dStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  double dStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  double dStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  double dStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  double dStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  double dStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined8 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined8 uStack_670;
  undefined1 auStack_668 [16];
  undefined8 uStack_658;
  undefined8 uStack_650;
  double dStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [16];
  undefined8 uStack_5f8;
  int *piStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  int iStack_5e4;
  int *piStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  int iStack_5d4;
  int *piStack_5d0;
  int *piStack_5cc;
  char *pcStack_5c8;
  int *piStack_5c4;
  undefined1 auStack_5c0 [16];
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_5a0;
  int *piStack_59c;
  undefined1 auStack_598 [16];
  undefined4 uStack_588;
  int *piStack_584;
  undefined4 uStack_580;
  int iStack_57c;
  int *piStack_578;
  int *piStack_574;
  undefined1 auStack_570 [16];
  undefined4 uStack_560;
  int *piStack_55c;
  undefined4 uStack_558;
  int iStack_554;
  int *piStack_550;
  int *piStack_54c;
  undefined1 uStack_548;
  undefined7 uStack_547;
  double dStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [8];
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [4];
  undefined1 auStack_504 [12];
  undefined1 uStack_4f8;
  undefined7 uStack_4f7;
  double dStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined1 uStack_4c8;
  undefined7 uStack_4c7;
  double dStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 uStack_498;
  undefined7 uStack_497;
  double dStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 uStack_468;
  undefined7 uStack_467;
  double dStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 uStack_438;
  undefined7 uStack_437;
  double dStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined1 uStack_408;
  undefined7 uStack_407;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  int *piStack_3f4;
  undefined8 uStack_3f0;
  int *piStack_3e8;
  int *piStack_3e4;
  undefined1 uStack_3e0;
  undefined7 uStack_3df;
  double dStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  double dStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 uStack_380;
  undefined7 uStack_37f;
  double dStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 uStack_350;
  undefined7 uStack_34f;
  undefined8 uStack_348;
  undefined4 uStack_340;
  int *piStack_33c;
  undefined8 uStack_338;
  int *piStack_330;
  int *piStack_32c;
  undefined1 uStack_328;
  undefined7 uStack_327;
  double dStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 uStack_298;
  undefined7 uStack_297;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 (*pauStack_38) [16];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (*(char *)((int)param1 + 0xd1) == '\x01') {
    uStack_20 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    pauStack_38 = (undefined1 (*) [16])CONCAT31(pauStack_38._1_3_,5);
    piStack_14 = (int *)export::_Znwm(0x18);
    piStack_14[5] = 0;
    *piStack_14 = 0x174360;
    *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
    piStack_18 = piStack_14 + 3;
    uStack_b10 = 2;
    uStack_ae4 = 10;
    uStack_ae8 = 0x143d84;
    uStack_b00 = 0;
    auStack_af8 = ZEXT816(0);
    uStack_cb0 = 0;
    dStack_cb8 = (double)param1[0x20];
    auStack_ca8 = ZEXT816(0);
    uStack_cc0 = CONCAT71(uStack_b0f,2);
    uStack_c98 = 0xa00143d84;
    dStack_b08 = dStack_cb8;
    unnamed_function_7016(&pauStack_38,&uStack_c98,&uStack_cc0);
    auStack_b28 = ZEXT816(0);
    uStack_b40 = 2;
    uStack_b14 = 10;
    uStack_b18 = 0x143d39;
    uStack_b30 = 0;
    uStack_cd0 = 0;
    uStack_ce0 = 0;
    uStack_cd8 = 0;
    dStack_ce8 = (double)param1[0x21];
    uStack_cf0 = CONCAT71(uStack_b3f,2);
    uStack_cc8 = 0xa00143d39;
    dStack_b38 = dStack_ce8;
    unnamed_function_7016(&pauStack_38,&uStack_cc8,&uStack_cf0);
    auStack_b58 = ZEXT816(0);
    uStack_b70 = 2;
    uStack_b44 = 10;
    uStack_b48 = 0x1373a6;
    uStack_b60 = 0;
    uStack_d00 = 0;
    uStack_d10 = 0;
    uStack_d08 = 0;
    dStack_d18 = (double)param1[0x22];
    uStack_d20 = CONCAT71(uStack_b6f,2);
    uStack_cf8 = 0xa001373a6;
    dStack_b68 = dStack_d18;
    unnamed_function_7016(&pauStack_38,&uStack_cf8,&uStack_d20);
    auStack_b88 = ZEXT816(0);
    uStack_ba0 = 2;
    uStack_b74 = 9;
    uStack_b78 = 0x13751f;
    uStack_b90 = 0;
    uStack_d30 = 0;
    uStack_d40 = 0;
    uStack_d38 = 0;
    dStack_d48 = (double)param1[0x23];
    uStack_d50 = CONCAT71(uStack_b9f,2);
    uStack_d28 = 0x90013751f;
    dStack_b98 = dStack_d48;
    unnamed_function_7016(&pauStack_38,&uStack_d28,&uStack_d50);
    auStack_bb8 = ZEXT816(0);
    uStack_bd0 = 2;
    uStack_ba4 = 0xb;
    uStack_ba8 = 0x166608;
    uStack_bc0 = 0;
    uStack_d60 = 0;
    uStack_d70 = 0;
    uStack_d68 = 0;
    dStack_d78 = (double)param1[0x25];
    uStack_d80 = CONCAT71(uStack_bcf,2);
    uStack_d58 = 0xb00166608;
    dStack_bc8 = dStack_d78;
    unnamed_function_7016(&pauStack_38,&uStack_d58,&uStack_d80);
    auStack_be8 = ZEXT816(0);
    uStack_c00 = 2;
    uStack_bd4 = 10;
    uStack_bd8 = 0x16662d;
    uStack_bf0 = 0;
    uStack_d90 = 0;
    uStack_da0 = 0;
    uStack_d98 = 0;
    dStack_da8 = (double)param1[0x26];
    uStack_db0 = CONCAT71(uStack_bff,2);
    uStack_d88 = 0xa0016662d;
    dStack_bf8 = dStack_da8;
    unnamed_function_7016(&pauStack_38,&uStack_d88,&uStack_db0);
    auStack_c18 = ZEXT816(0);
    uStack_c30 = 2;
    uStack_c04 = 10;
    uStack_c08 = 0x137453;
    uStack_c20 = 0;
    uStack_dc0 = 0;
    uStack_dd0 = 0;
    uStack_dc8 = 0;
    dStack_dd8 = (double)param1[0x24];
    uStack_de0 = CONCAT71(uStack_c2f,2);
    uStack_db8 = 0xa00137453;
    dStack_c28 = dStack_dd8;
    unnamed_function_7016(&pauStack_38,&uStack_db8,&uStack_de0);
    auStack_c48 = ZEXT816(0);
    uStack_c60 = 2;
    uStack_c34 = 7;
    uStack_c38 = 0x132db2;
    uStack_c50 = 0;
    uStack_df0 = 0;
    uStack_e00 = 0;
    uStack_df8 = 0;
    dStack_e08 = (double)param1[0x27];
    uStack_e10 = CONCAT71(uStack_c5f,2);
    uStack_de8 = 0x700132db2;
    dStack_c58 = dStack_e08;
    unnamed_function_7016(&pauStack_38,&uStack_de8,&uStack_e10);
    auStack_c78 = ZEXT816(0);
    uStack_c90 = 2;
    uStack_c64 = 5;
    uStack_c68 = 0x12ebc1;
    uStack_c80 = 0;
    uStack_e20 = 0;
    uStack_e30 = 0;
    uStack_e28 = 0;
    dStack_e38 = (double)param1[0x28];
    uStack_e40 = CONCAT71(uStack_c8f,2);
    uStack_e18 = 0x50012ebc1;
    dStack_c88 = dStack_e38;
    unnamed_function_7016(&pauStack_38,&uStack_e18,&uStack_e40);
    (**(code **)((ulonglong)(uint)param1[0x6e] * 4))(param1 + 0x6c,&pauStack_38,param1[0x35]);
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else if ((char)param1[0x34] == '\0') {
    *(undefined1 *)(param1 + 0x34) = 1;
    (**(code **)((ulonglong)(uint)param1[0x5e] * 4))(param1 + 0x5c,0);
    pauStack_38 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_38[1][5] = 0;
    auVar1._13_3_ = uRam0016a7f0;
    auVar1._0_13_ = auRam0016a7e3;
    *pauStack_38 = auVar1;
    *(ulonglong *)(*pauStack_38 + 0xd) = CONCAT53(uRam0016a7f3,uRam0016a7f0);
    uStack_34 = 0x15;
    iStack_30 = -0x7fffffe0;
    unnamed_function_10806(&pauStack_38);
    if (iStack_30 < 0) {
      unnamed_function_14769(pauStack_38);
    }
    uStack_20 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    pauStack_38 = (undefined1 (*) [16])CONCAT31(pauStack_38._1_3_,5);
    piStack_14 = (int *)export::_Znwm(0x18);
    piStack_14[5] = 0;
    *piStack_14 = 0x174360;
    *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
    uStack_3c = 7;
    uStack_40 = 0x154129;
    piStack_18 = piStack_14 + 3;
    uStack_68 = SUB168(*(undefined1 (*) [16])(param1 + 2),0);
    uStack_60 = SUB168(*(undefined1 (*) [16])(param1 + 2),8);
    iStack_58 = param1[6];
    iStack_54 = param1[7];
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    iStack_50 = param1[8];
    iStack_4c = param1[9];
    uVar2 = *(undefined8 *)(param1 + 8);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    iStack_48 = param1[10];
    iStack_44 = param1[0xb];
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_5f8 = 0x700154129;
    uStack_620 = uStack_68;
    auStack_618._8_4_ = iStack_58;
    auStack_618._0_8_ = uStack_60;
    auStack_618._12_4_ = iStack_54;
    auStack_608._8_4_ = iStack_48;
    auStack_608._0_8_ = uVar2;
    auStack_608._12_4_ = iStack_44;
    unnamed_function_7016(&pauStack_38,&uStack_5f8,&uStack_620);
    auStack_80 = ZEXT816(0);
    uStack_98 = 2;
    uStack_6c = 10;
    uStack_70 = 0x13cca7;
    uStack_88 = 0;
    uStack_630 = 0;
    uStack_640 = 0;
    uStack_638 = 0;
    dStack_648 = (double)param1[0x18];
    uStack_650 = CONCAT71(uStack_97,2);
    uStack_628 = 0xa0013cca7;
    dStack_90 = dStack_648;
    unnamed_function_7016(&pauStack_38,&uStack_628,&uStack_650);
    uStack_9c = 0xb;
    uStack_a0 = 0x143a51;
    if (*(char *)((int)param1 + 0x6f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d8,param1[0x19],param1[0x1a]);
    }
    else {
      iStack_d0 = param1[0x1b];
      uStack_d8 = *(undefined8 *)(param1 + 0x19);
    }
    uStack_c0 = 0;
    uStack_c8 = 3;
    puStack_b4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_b4 = 0x174328;
    *(undefined8 *)(puStack_b4 + 1) = 0;
    puStack_b4[5] = iStack_d0;
    *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
    auStack_668 = ZEXT816(0);
    puStack_b8 = puStack_b4 + 3;
    uStack_d8 = 0;
    iStack_d0 = 0;
    auStack_680._1_7_ = uStack_c7;
    auStack_680[0] = uStack_c8;
    auStack_680._8_8_ = uStack_c0;
    uStack_658 = CONCAT44(uStack_9c,uStack_a0);
    uStack_670 = CONCAT44(puStack_b4,puStack_b8);
    auStack_b0 = auStack_668;
    unnamed_function_7016(&pauStack_38,&uStack_658,auStack_680);
    if (iStack_d0 < 0) {
      unnamed_function_14769((undefined4)uStack_d8);
    }
    uStack_dc = 10;
    uStack_e0 = 0x143a6f;
    if (*(char *)((int)param1 + 0x7b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_118,param1[0x1c],param1[0x1d]);
    }
    else {
      iStack_110 = param1[0x1e];
      uStack_118 = *(undefined8 *)(param1 + 0x1c);
    }
    uStack_100 = 0;
    uStack_108 = 3;
    puStack_f4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_f4 = 0x174328;
    *(undefined8 *)(puStack_f4 + 1) = 0;
    puStack_f4[5] = iStack_110;
    *(undefined8 *)(puStack_f4 + 3) = uStack_118;
    auStack_698 = ZEXT816(0);
    puStack_f8 = puStack_f4 + 3;
    uStack_118 = 0;
    iStack_110 = 0;
    auStack_6b0._1_7_ = uStack_107;
    auStack_6b0[0] = uStack_108;
    auStack_6b0._8_8_ = uStack_100;
    uStack_688 = CONCAT44(uStack_dc,uStack_e0);
    uStack_6a0 = CONCAT44(puStack_f4,puStack_f8);
    auStack_f0 = auStack_698;
    unnamed_function_7016(&pauStack_38,&uStack_688,auStack_6b0);
    if (iStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    uStack_148 = 2;
    uStack_11c = 7;
    uStack_120 = 0x137fac;
    uStack_138 = 0;
    auStack_130 = ZEXT816(0);
    auStack_6c8 = ZEXT816(0);
    uStack_6d0 = 0;
    dStack_6d8 = (double)param1[0x1f];
    uStack_6e0 = CONCAT71(uStack_147,2);
    uStack_6b8 = 0x700137fac;
    dStack_140 = dStack_6d8;
    unnamed_function_7016(&pauStack_38,&uStack_6b8,&uStack_6e0);
    auStack_160 = ZEXT816(0);
    uStack_178 = 2;
    uStack_14c = 10;
    uStack_150 = 0x143d84;
    uStack_168 = 0;
    uStack_6f0 = 0;
    uStack_700 = 0;
    uStack_6f8 = 0;
    dStack_708 = (double)param1[0x20];
    uStack_710 = CONCAT71(uStack_177,2);
    uStack_6e8 = 0xa00143d84;
    dStack_170 = dStack_708;
    unnamed_function_7016(&pauStack_38,&uStack_6e8,&uStack_710);
    auStack_190 = ZEXT816(0);
    uStack_1a8 = 2;
    uStack_17c = 10;
    uStack_180 = 0x143d39;
    uStack_198 = 0;
    uStack_720 = 0;
    uStack_730 = 0;
    uStack_728 = 0;
    dStack_738 = (double)param1[0x21];
    uStack_740 = CONCAT71(uStack_1a7,2);
    uStack_718 = 0xa00143d39;
    dStack_1a0 = dStack_738;
    unnamed_function_7016(&pauStack_38,&uStack_718,&uStack_740);
    auStack_1c0 = ZEXT816(0);
    uStack_1d8 = 2;
    uStack_1ac = 10;
    uStack_1b0 = 0x1373a6;
    uStack_1c8 = 0;
    uStack_750 = 0;
    uStack_760 = 0;
    uStack_758 = 0;
    dStack_768 = (double)param1[0x22];
    uStack_770 = CONCAT71(uStack_1d7,2);
    uStack_748 = 0xa001373a6;
    dStack_1d0 = dStack_768;
    unnamed_function_7016(&pauStack_38,&uStack_748,&uStack_770);
    auStack_1f0 = ZEXT816(0);
    uStack_208 = 2;
    uStack_1dc = 9;
    uStack_1e0 = 0x13751f;
    uStack_1f8 = 0;
    uStack_780 = 0;
    uStack_790 = 0;
    uStack_788 = 0;
    dStack_798 = (double)param1[0x23];
    uStack_7a0 = CONCAT71(uStack_207,2);
    uStack_778 = 0x90013751f;
    dStack_200 = dStack_798;
    unnamed_function_7016(&pauStack_38,&uStack_778,&uStack_7a0);
    auStack_220 = ZEXT816(0);
    uStack_238 = 2;
    uStack_20c = 0xb;
    uStack_210 = 0x166608;
    uStack_228 = 0;
    uStack_7b0 = 0;
    uStack_7c0 = 0;
    uStack_7b8 = 0;
    dStack_7c8 = (double)param1[0x25];
    uStack_7d0 = CONCAT71(uStack_237,2);
    uStack_7a8 = 0xb00166608;
    dStack_230 = dStack_7c8;
    unnamed_function_7016(&pauStack_38,&uStack_7a8,&uStack_7d0);
    auStack_250 = ZEXT816(0);
    uStack_268 = 2;
    uStack_23c = 10;
    uStack_240 = 0x16662d;
    uStack_258 = 0;
    uStack_7e0 = 0;
    uStack_7f0 = 0;
    uStack_7e8 = 0;
    dStack_7f8 = (double)param1[0x26];
    uStack_800 = CONCAT71(uStack_267,2);
    uStack_7d8 = 0xa0016662d;
    dStack_260 = dStack_7f8;
    unnamed_function_7016(&pauStack_38,&uStack_7d8,&uStack_800);
    auStack_280 = ZEXT816(0);
    uStack_298 = 2;
    uStack_26c = 10;
    uStack_270 = 0x137453;
    uStack_288 = 0;
    uStack_810 = 0;
    uStack_820 = 0;
    uStack_818 = 0;
    dStack_828 = (double)param1[0x24];
    uStack_830 = CONCAT71(uStack_297,2);
    uStack_808 = 0xa00137453;
    dStack_290 = dStack_828;
    unnamed_function_7016(&pauStack_38,&uStack_808,&uStack_830);
    auStack_2b0 = ZEXT816(0);
    uStack_2c8 = 2;
    uStack_29c = 7;
    uStack_2a0 = 0x132db2;
    uStack_2b8 = 0;
    uStack_840 = 0;
    uStack_850 = 0;
    uStack_848 = 0;
    dStack_858 = (double)param1[0x27];
    uStack_860 = CONCAT71(uStack_2c7,2);
    uStack_838 = 0x700132db2;
    dStack_2c0 = dStack_858;
    unnamed_function_7016(&pauStack_38,&uStack_838,&uStack_860);
    auStack_2e0 = ZEXT816(0);
    uStack_2f8 = 2;
    uStack_2cc = 5;
    uStack_2d0 = 0x12ebc1;
    uStack_2e8 = 0;
    uStack_870 = 0;
    uStack_880 = 0;
    uStack_878 = 0;
    dStack_888 = (double)param1[0x28];
    uStack_890 = CONCAT71(uStack_2f7,2);
    uStack_868 = 0x50012ebc1;
    dStack_2f0 = dStack_888;
    unnamed_function_7016(&pauStack_38,&uStack_868,&uStack_890);
    auStack_310 = ZEXT816(0);
    uStack_328 = 2;
    uStack_2fc = 6;
    uStack_300 = 0x1347ec;
    uStack_318 = 0;
    uStack_8a0 = 0;
    uStack_8b0 = 0;
    uStack_8a8 = 0;
    dStack_8b8 = (double)param1[0x29];
    uStack_8c0 = CONCAT71(uStack_327,2);
    uStack_898 = 0x6001347ec;
    dStack_320 = dStack_8b8;
    unnamed_function_7016(&pauStack_38,&uStack_898,&uStack_8c0);
    uStack_338 = 0;
    uStack_348 = 0;
    uStack_340 = 0;
    piStack_33c = (int *)0x0;
    uStack_350 = 5;
    piStack_32c = (int *)export::_Znwm(0x18);
    piStack_32c[5] = 0;
    *piStack_32c = 0x174360;
    *(undefined1 (*) [16])(piStack_32c + 1) = ZEXT816(0);
    uStack_354 = 5;
    uStack_358 = 0x130fc8;
    uStack_380 = 2;
    uStack_370 = 0;
    auStack_8d8 = ZEXT816(0);
    piStack_330 = piStack_32c + 3;
    uStack_8c8 = 0x500130fc8;
    uStack_8f0 = CONCAT71(uStack_37f,2);
    dStack_8e8 = (double)param1[0x2a];
    uStack_8e0 = 0;
    dStack_378 = dStack_8e8;
    auStack_368 = auStack_8d8;
    unnamed_function_7016(&uStack_350,&uStack_8c8,&uStack_8f0);
    auStack_398 = ZEXT816(0);
    uStack_3b0 = 2;
    uStack_384 = 5;
    uStack_388 = 0x134440;
    uStack_3a0 = 0;
    uStack_900 = 0;
    uStack_910 = 0;
    uStack_908 = 0;
    dStack_918 = (double)param1[0x2b];
    uStack_920 = CONCAT71(uStack_3af,2);
    uStack_8f8 = 0x500134440;
    dStack_3a8 = dStack_918;
    unnamed_function_7016(&uStack_350,&uStack_8f8,&uStack_920);
    auStack_3c8 = ZEXT816(0);
    uStack_3e0 = 2;
    uStack_3b4 = 5;
    uStack_3b8 = 0x1358ab;
    uStack_3d0 = 0;
    uStack_930 = 0;
    uStack_940 = 0;
    uStack_938 = 0;
    dStack_948 = (double)param1[0x2c];
    uStack_950 = CONCAT71(uStack_3df,2);
    uStack_928 = 0x5001358ab;
    dStack_3d8 = dStack_948;
    unnamed_function_7016(&uStack_350,&uStack_928,&uStack_950);
    uStack_3f0 = 0;
    uStack_400 = 0;
    uStack_3f8 = 0;
    piStack_3f4 = (int *)0x0;
    uStack_408 = 5;
    piStack_3e4 = (int *)export::_Znwm(0x18);
    piStack_3e4[5] = 0;
    *piStack_3e4 = 0x174360;
    *(undefined1 (*) [16])(piStack_3e4 + 1) = ZEXT816(0);
    uStack_40c = 5;
    uStack_410 = 0x130fc8;
    uStack_438 = 2;
    uStack_428 = 0;
    auStack_968 = ZEXT816(0);
    piStack_3e8 = piStack_3e4 + 3;
    uStack_958 = 0x500130fc8;
    uStack_980 = CONCAT71(uStack_437,2);
    dStack_978 = (double)param1[0x2f];
    uStack_970 = 0;
    dStack_430 = dStack_978;
    auStack_420 = auStack_968;
    unnamed_function_7016(&uStack_408,&uStack_958,&uStack_980);
    auStack_450 = ZEXT816(0);
    uStack_468 = 2;
    uStack_43c = 5;
    uStack_440 = 0x134440;
    uStack_458 = 0;
    uStack_990 = 0;
    uStack_9a0 = 0;
    uStack_998 = 0;
    dStack_9a8 = (double)param1[0x30];
    uStack_9b0 = CONCAT71(uStack_467,2);
    uStack_988 = 0x500134440;
    dStack_460 = dStack_9a8;
    unnamed_function_7016(&uStack_408,&uStack_988,&uStack_9b0);
    auStack_480 = ZEXT816(0);
    uStack_498 = 2;
    uStack_46c = 5;
    uStack_470 = 0x1358ab;
    uStack_488 = 0;
    uStack_9c0 = 0;
    uStack_9d0 = 0;
    uStack_9c8 = 0;
    dStack_9d8 = (double)param1[0x31];
    uStack_9e0 = CONCAT71(uStack_497,2);
    uStack_9b8 = 0x5001358ab;
    dStack_490 = dStack_9d8;
    unnamed_function_7016(&uStack_408,&uStack_9b8,&uStack_9e0);
    auStack_4b0 = ZEXT816(0);
    uStack_4c8 = 2;
    uStack_49c = 4;
    uStack_4a0 = 0x145b43;
    uStack_4b8 = 0;
    uStack_9f0 = 0;
    uStack_a00 = 0;
    uStack_9f8 = 0;
    dStack_a08 = (double)param1[0x2e];
    uStack_a10 = CONCAT71(uStack_4c7,2);
    uStack_9e8 = 0x400145b43;
    dStack_4c0 = dStack_a08;
    unnamed_function_7016(&uStack_408,&uStack_9e8,&uStack_a10);
    auStack_4e0 = ZEXT816(0);
    uStack_4f8 = 2;
    uStack_4cc = 4;
    uStack_4d0 = 0x137723;
    uStack_4e8 = 0;
    uStack_a20 = 0;
    uStack_a30 = 0;
    uStack_a28 = 0;
    dStack_a38 = (double)param1[0x2d];
    uStack_a40 = CONCAT71(uStack_4f7,2);
    uStack_a18 = 0x400137723;
    dStack_4f0 = dStack_a38;
    unnamed_function_7016(&uStack_408,&uStack_a18,&uStack_a40);
    _auStack_508 = ZEXT816(0);
    auStack_518 = ZEXT816(0);
    auStack_520[0] = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    uStack_548 = 2;
    auStack_504._0_4_ = puVar5;
    uStack_538 = 0;
    auStack_530 = ZEXT816(0);
    uStack_a58 = 0;
    auStack_a50 = ZEXT816(0);
    auStack_508 = (undefined1  [4])(puVar5 + 3);
    dStack_a60 = (double)param1[0xc];
    uStack_a68 = CONCAT71(uStack_547,2);
    dStack_540 = dStack_a60;
    unnamed_function_7013(auStack_520,&uStack_a68);
    auStack_a90._4_4_ = uStack_34;
    auStack_a90._0_4_ = pauStack_38;
    auStack_a90._8_4_ = iStack_30;
    auStack_a90._12_4_ = uStack_2c;
    uStack_560 = uStack_28;
    piStack_55c = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_558 = (undefined4)uStack_20;
    iStack_554 = (int)uStack_20._4_4_;
    if (uStack_20._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
    }
    piStack_550 = piStack_18;
    piStack_54c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_a70 = CONCAT44(piStack_14,piStack_18);
    auStack_a80._4_4_ = piStack_24;
    auStack_a80._0_4_ = uStack_28;
    auStack_a80._8_4_ = (undefined4)uStack_20;
    auStack_a80._12_4_ = uStack_20._4_4_;
    auStack_570 = auStack_a90;
    unnamed_function_7013(auStack_520,auStack_a90);
    auStack_ab8._1_7_ = uStack_34f;
    auStack_ab8[0] = uStack_350;
    auStack_ab8._8_8_ = uStack_348;
    uStack_588 = uStack_340;
    piStack_584 = piStack_33c;
    if (piStack_33c != (int *)0x0) {
      piStack_33c[1] = piStack_33c[1] + 1;
    }
    uStack_580 = (undefined4)uStack_338;
    iStack_57c = (int)uStack_338._4_4_;
    if (uStack_338._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_338._4_4_ + 4) = *(int *)((int)uStack_338._4_4_ + 4) + 1;
    }
    piStack_578 = piStack_330;
    piStack_574 = piStack_32c;
    if (piStack_32c != (int *)0x0) {
      piStack_32c[1] = piStack_32c[1] + 1;
    }
    uStack_a98 = CONCAT44(piStack_32c,piStack_330);
    auStack_aa8._4_4_ = piStack_33c;
    auStack_aa8._0_4_ = uStack_340;
    auStack_aa8._8_4_ = (undefined4)uStack_338;
    auStack_aa8._12_4_ = uStack_338._4_4_;
    auStack_598 = auStack_ab8;
    unnamed_function_7013(auStack_520,auStack_ab8);
    auStack_ae0._1_7_ = uStack_407;
    auStack_ae0[0] = uStack_408;
    auStack_ae0._8_8_ = uStack_400;
    uStack_5b0 = uStack_3f8;
    piStack_5ac = piStack_3f4;
    if (piStack_3f4 != (int *)0x0) {
      piStack_3f4[1] = piStack_3f4[1] + 1;
    }
    uStack_5a8 = (undefined4)uStack_3f0;
    iStack_5a4 = (int)uStack_3f0._4_4_;
    if (uStack_3f0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_3f0._4_4_ + 4) = *(int *)((int)uStack_3f0._4_4_ + 4) + 1;
    }
    piStack_5a0 = piStack_3e8;
    piStack_59c = piStack_3e4;
    if (piStack_3e4 != (int *)0x0) {
      piStack_3e4[1] = piStack_3e4[1] + 1;
    }
    uStack_ac0 = CONCAT44(piStack_3e4,piStack_3e8);
    auStack_ad0._4_4_ = piStack_3f4;
    auStack_ad0._0_4_ = uStack_3f8;
    auStack_ad0._8_4_ = (undefined4)uStack_3f0;
    auStack_ad0._12_4_ = uStack_3f0._4_4_;
    auStack_5c0 = auStack_ae0;
    unnamed_function_7013(auStack_520,auStack_ae0);
    if (param1[1] != 0) {
      iVar9 = *param1;
      piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
        unnamed_function_5309(&piStack_5d0);
        (**(code **)((ulonglong)*(uint *)(*piStack_5d0 + 0x24) * 4))
                  (&pcStack_5c8,piStack_5d0,auStack_520);
        piVar6[1] = piVar6[1] + 1;
        iStack_5d4 = 0x1cd3fc;
        uStack_5d8 = 0x2c41;
        piStack_5e0 = (int *)export::_Znwm(8);
        pcVar3 = pcStack_5c8;
        piStack_5e0[1] = (int)piVar6;
        *piStack_5e0 = iVar9;
        if (*pcStack_5c8 == '\x01') {
          if (pcStack_5c8[1] == '\0') {
            unnamed_function_10635(&piStack_5e0,pcStack_5c8 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_5c8 + 0x40) == *(int *)(pcStack_5c8 + 0x44)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_5c8 + 0x3c,&piStack_5e0);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_5c8 + 0x3c) + *(int *)(pcStack_5c8 + 0x40) * 0x10);
            *puVar7 = CONCAT44(uStack_5dc,piStack_5e0);
            *(undefined4 *)(puVar7 + 1) = uStack_5d8;
            *(int *)((int)puVar7 + 0xc) = iStack_5d4;
            if (*(int *)(iStack_5d4 + 4) != 0) {
              uStack_5d8 = 0;
              iStack_5d4 = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
        }
        piVar6[1] = piVar6[1] + 1;
        iStack_5e4 = 0x1cd40c;
        uStack_5e8 = 0x2c42;
        piVar8 = (int *)export::_Znwm(8);
        piVar8[1] = (int)piVar6;
        *piVar8 = iVar9;
        piStack_5f0 = piVar8;
        if (*pcStack_5c8 == '\x01') {
          if (pcStack_5c8[1] == '\x01') {
            unnamed_function_10950(auStack_c,pcStack_5c8 + 0x30);
            unnamed_function_10814();
            iVar9 = *piVar8;
            *(undefined1 *)(iVar9 + 0xd0) = 0;
            (**(code **)((ulonglong)*(uint *)(iVar9 + 0x178) * 4))(iVar9 + 0x170,1);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x198) * 4))(*piVar8 + 400,auStack_c);
            if (cStack_1 < '\0') {
              unnamed_function_14769(auStack_c[0]);
            }
          }
        }
        else {
          if (*(int *)(pcStack_5c8 + 0x4c) == *(int *)(pcStack_5c8 + 0x50)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_5c8 + 0x48,&piStack_5f0);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_5c8 + 0x48) + *(int *)(pcStack_5c8 + 0x4c) * 0x10);
            *puVar7 = CONCAT44(uStack_5ec,piVar8);
            *(undefined4 *)(puVar7 + 1) = uStack_5e8;
            *(int *)((int)puVar7 + 0xc) = iStack_5e4;
            if (*(int *)(iStack_5e4 + 4) != 0) {
              uStack_5e8 = 0;
              iStack_5e4 = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_5c8 + 0x4c) = (int)puVar7 - *(int *)(pcStack_5c8 + 0x48) >> 4;
        }
        if (*(uint *)(iStack_5e4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_5e4 + 4) * 4))(piStack_5f0);
        }
        if (*(uint *)(iStack_5d4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_5d4 + 4) * 4))(piStack_5e0);
        }
        if ((piStack_5c4 != (int *)0x0) &&
           (iVar9 = piStack_5c4[1], piStack_5c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 8) * 4))(piStack_5c4);
          iVar9 = piStack_5c4[2];
          if ((iVar9 == 0) || (piStack_5c4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 0x10) * 4))(piStack_5c4);
          }
        }
        if ((piStack_5cc != (int *)0x0) &&
           (iVar9 = piStack_5cc[1], piStack_5cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5cc + 8) * 4))(piStack_5cc);
          iVar9 = piStack_5cc[2];
          if ((iVar9 == 0) || (piStack_5cc[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5cc + 0x10) * 4))(piStack_5cc);
          }
        }
        iVar9 = piVar6[1];
        piVar6[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar9 = piVar6[1];
        piVar6[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar4 = auStack_504._8_4_;
        if (((int *)auStack_504._8_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_504._8_4_ + 4), *(int *)(auStack_504._8_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_504._8_4_ + 8) * 4))(auStack_504._8_4_);
          iVar9 = *(int *)(uVar4 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        uVar4 = auStack_504._0_4_;
        if (((int *)auStack_504._0_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_504._0_4_ + 4), *(int *)(auStack_504._0_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_504._0_4_ + 8) * 4))(auStack_504._0_4_);
          iVar9 = *(int *)(uVar4 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        uVar4 = auStack_518._12_4_;
        if (((int *)auStack_518._12_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_518._12_4_ + 4), *(int *)(auStack_518._12_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_518._12_4_ + 8) * 4))
                    (auStack_518._12_4_);
          iVar9 = *(int *)(uVar4 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        piVar6 = piStack_3e4;
        if ((piStack_3e4 != (int *)0x0) &&
           (iVar9 = piStack_3e4[1], piStack_3e4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(piStack_3e4);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_3f0._4_4_;
        if ((uStack_3f0._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_3f0._4_4_[1], uStack_3f0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 8) * 4))(uStack_3f0._4_4_);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_3f4;
        if ((piStack_3f4 != (int *)0x0) &&
           (iVar9 = piStack_3f4[1], piStack_3f4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_32c;
        if ((piStack_32c != (int *)0x0) &&
           (iVar9 = piStack_32c[1], piStack_32c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(piStack_32c);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_338._4_4_;
        if ((uStack_338._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uStack_338._4_4_);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_33c;
        if ((piStack_33c != (int *)0x0) &&
           (iVar9 = piStack_33c[1], piStack_33c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_24;
        if (piStack_24 == (int *)0x0) {
          return;
        }
        iVar9 = piStack_24[1];
        piStack_24[1] = iVar9 + -1;
        if (iVar9 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar9 = piVar6[2];
        if ((iVar9 != 0) && (piVar6[2] = iVar9 + -1, iVar9 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        return;
      }
    }
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  return;
}



/* F10635   WASM index 10635  Address 0x80afc033 */

void unnamed_function_10635(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c4;
  uint uStack_c0;
  char cStack_b9;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar7 = (undefined4 *)*param1;
  uStack_114 = 9;
  uStack_118 = 0x137c6d;
  uStack_120 = 0x900137c6d;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_120);
  auStack_110 = *pauVar4;
  uVar8 = *(undefined4 *)pauVar4[1];
  piVar9 = *(int **)(pauVar4[1] + 4);
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  puVar6 = (undefined8 *)(pauVar4[1] + 8);
  uVar10 = *(undefined4 *)puVar6;
  piVar11 = *(int **)(pauVar4[1] + 0xc);
  uVar2 = *puVar6;
  uVar1 = *puVar6;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uVar12 = *(undefined4 *)pauVar4[2];
  piVar13 = *(int **)(pauVar4[2] + 4);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x13a748;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar5 + 4) = 0x800000100000000f;
  puVar5[3] = puVar6;
  *(undefined1 *)((int)puVar6 + 0xf) = 0;
  *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam00137c7f,uRam00137c7e);
  *puVar6 = CONCAT17(uRam00137c7e,uRam00137c77);
  puStack_48 = puVar5 + 3;
  auStack_40 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_128 = CONCAT44(uStack_2c,uStack_30);
  auStack_150._1_7_ = uStack_57;
  auStack_150[0] = uStack_58;
  auStack_150._8_8_ = uStack_50;
  uStack_140 = CONCAT44(puVar5,puStack_48);
  puStack_44 = puVar5;
  unnamed_function_7016(&uStack_28,&uStack_128,auStack_150);
  uStack_5c = 5;
  uStack_60 = 0x14147f;
  uStack_88 = auStack_110._0_8_;
  uStack_80 = auStack_110._8_8_;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_158 = 0x50014147f;
  uStack_180 = uStack_88;
  auStack_178._8_4_ = uVar8;
  auStack_178._0_8_ = uStack_80;
  auStack_178._12_4_ = piVar9;
  auStack_168._8_4_ = uVar12;
  auStack_168._0_8_ = uVar1;
  auStack_168._12_4_ = piVar13;
  uStack_78 = uVar8;
  piStack_74 = piVar9;
  uStack_70 = uVar10;
  piStack_6c = piVar11;
  uStack_68 = uVar12;
  piStack_64 = piVar13;
  unnamed_function_7016(&uStack_28,&uStack_158,&uStack_180);
  uStack_8c = 5;
  uStack_90 = 0x1313dd;
  uStack_b8 = 1;
  uStack_b0 = 0x3ff0000000000000;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  _auStack_a0 = ZEXT816(0);
  uStack_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x5001313dd;
  uStack_1b0 = CONCAT71(uStack_b7,1);
  unnamed_function_7016(&uStack_28,&uStack_188,&uStack_1b0);
  cStack_b9 = '\a';
  uStack_1d8 = CONCAT71(uStack_27,uStack_28);
  puStack_f0 = (undefined4 *)uStack_1d8;
  uStack_ec = (undefined4)((uint7)uStack_27 >> 0x18);
  uStack_e8 = (undefined4)uStack_20;
  iStack_e4 = (int)((ulonglong)uStack_20 >> 0x20);
  uStack_e0 = uStack_18;
  piStack_dc = piStack_14;
  uStack_c4 = uRam00139f90;
  uStack_c0 = (uint)uRam00139f94;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_d8 = (undefined4)uStack_10;
  iStack_d4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_d0 = piStack_8;
  piStack_cc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_f4 = 0x1743cc;
  uStack_f8 = 0x2c43;
  auStack_1d0._8_4_ = uStack_18;
  auStack_1d0._0_8_ = uStack_20;
  auStack_1d0._12_4_ = piStack_14;
  auStack_1c0._8_4_ = piStack_8;
  auStack_1c0._0_8_ = uStack_10;
  auStack_1c0._12_4_ = piStack_4;
  unnamed_function_10941(&uStack_c4,&uStack_1d8,&uStack_100);
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))((undefined4)uStack_100);
  }
  if (cStack_b9 < '\0') {
    unnamed_function_14769(uStack_c4);
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_10814();
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_c0 = 5;
  uStack_c4 = 0x143448;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 8;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)(puStack_44 + 5) = 0;
  *(undefined8 *)(puStack_44 + 3) = 0x6c6169726f747574;
  puStack_48 = puStack_44 + 3;
  auStack_40 = ZEXT816(0);
  auStack_1f0 = ZEXT816(0);
  uStack_1e0 = CONCAT44(uStack_c0,uStack_c4);
  auStack_208._1_7_ = uStack_57;
  auStack_208[0] = uStack_58;
  auStack_208._8_8_ = uStack_50;
  uStack_1f8 = CONCAT44(puStack_44,puStack_48);
  unnamed_function_7016(&uStack_28,&uStack_1e0,auStack_208);
  uStack_2c = 9;
  uStack_30 = 0x137c6d;
  uStack_88 = auStack_110._0_8_;
  uStack_80 = auStack_110._8_8_;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_210 = 0x900137c6d;
  uStack_238 = uStack_88;
  auStack_230._8_4_ = uVar8;
  auStack_230._0_8_ = uStack_80;
  auStack_230._12_4_ = piVar9;
  auStack_220._8_4_ = uVar12;
  auStack_220._0_8_ = uVar2;
  auStack_220._12_4_ = piVar13;
  uStack_78 = uVar8;
  piStack_74 = piVar9;
  uStack_70 = uVar10;
  piStack_6c = piVar11;
  uStack_68 = uVar12;
  piStack_64 = piVar13;
  unnamed_function_7016(&uStack_28,&uStack_210,&uStack_238);
  uStack_100 = uRam00138cad;
  uStack_f8 = CONCAT22(0xa00,uRam00138cb5);
  uStack_b8 = uStack_28;
  uStack_b7 = uStack_27;
  uStack_b0 = uStack_20;
  uStack_a8 = uStack_18;
  piStack_a4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  auStack_a0._8_4_ = piStack_8;
  auStack_a0._0_8_ = uStack_10;
  piStack_94 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uVar8 = *puVar7;
  iVar14 = puVar7[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  iStack_e4 = 0x1cd3ec;
  uStack_e8 = 0x2c44;
  puStack_f0 = (undefined4 *)export::_Znwm(8);
  puStack_f0[1] = iVar14;
  *puStack_f0 = uVar8;
  uStack_260 = CONCAT71(uStack_b7,uStack_b8);
  auStack_258._8_4_ = uStack_a8;
  auStack_258._0_8_ = uStack_b0;
  auStack_258._12_4_ = piStack_a4;
  auStack_248 = _auStack_a0;
  unnamed_function_10961(&uStack_100,&uStack_260,&puStack_f0);
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
  }
  if (uStack_f8 < 0) {
    unnamed_function_14769((undefined4)uStack_100);
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar14 = piVar3[2];
    if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar14 = piVar13[2];
    if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F10636   WASM index 10636  Address 0x80afcb76 */

void unnamed_function_10636(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  piVar1 = (int *)*param1;
  unnamed_function_10950(auStack_c,param2);
  unnamed_function_10814();
  iVar2 = *piVar1;
  *(undefined1 *)(iVar2 + 0xd0) = 0;
  (**(code **)((ulonglong)*(uint *)(iVar2 + 0x178) * 4))(iVar2 + 0x170,1);
  iVar2 = *piVar1;
  (**(code **)((ulonglong)*(uint *)(iVar2 + 0x198) * 4))(iVar2 + 400,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F10637   WASM index 10637  Address 0x80afcbee */

void unnamed_function_10637(int param1)

{
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)(param1 + 0xd1) == '\x01') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x168) * 4))(param1 + 0x160);
  }
  else {
    iStack_4 = 0x1cd41c;
    uStack_8 = 0x2c45;
    (**(code **)((ulonglong)*(uint *)(param1 + 0x1a8) * 4))(param1 + 0x1a0,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  return;
}



/* F10638   WASM index 10638  Address 0x80afcc5f */

void unnamed_function_10638(undefined4 param1)

{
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
  short sStack_6;
  
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_38 = 5;
  sStack_6 = 0xa00;
  uStack_10 = uRam001339f5;
  uStack_8 = uRam001339fd;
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
  unnamed_function_10961(&uStack_10,auStack_70,auStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F10639   WASM index 10639  Address 0x80afcd73 */

void unnamed_function_10639(int *param1,undefined4 param2)

{
  undefined4 ****ppppuVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  double dVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  char cStack_d;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = uStack_8 & 0xffffff00;
  ppppuVar1 = (undefined4 ****)0x28626772;
  pppuStack_c = (undefined4 ****)0x28626772;
  uVar2 = 4;
  uStack_4 = CONCAT13(4,(undefined3)uStack_4);
  iVar3 = unnamed_function_7011(param2);
  if (iVar3 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 != 0) {
        iVar3 = (uStack_4 & 0x7fffffff) - 1;
        uVar9 = (uint)uStack_4._3_1_;
        uVar5 = uStack_8;
        if (-1 < (int)uVar9) {
          iVar3 = 10;
          uVar5 = uVar9;
        }
        if (iVar3 - uVar5 < 2) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pppuStack_c,iVar3,(uVar5 - iVar3) + 2,uVar5,uVar5,0,2,0x16e553);
        }
        else {
          ppppuVar1 = (undefined4 ****)pppuStack_c;
          if (-1 < (int)uVar9) {
            ppppuVar1 = &pppuStack_c;
          }
          *(undefined2 *)((int)ppppuVar1 + uVar5) = 0x202c;
          uVar5 = uVar5 + 2;
          uVar9 = uVar5;
          if (-1 < (int)uStack_4) {
            uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4) & 0x7fffffff;
            uVar9 = uStack_8;
          }
          uStack_8 = uVar9;
          *(undefined1 *)(uVar5 + (int)ppppuVar1) = 0;
        }
      }
      pcVar4 = (char *)unnamed_function_7012(param2,uVar2);
      dVar7 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar7 = 0.0;
      }
      if (1.0 <= dVar7) {
        dVar7 = 1.0;
      }
      if (dVar7 <= 0.0) {
        dVar7 = 0.0;
      }
      unnamed_function_5760(&pppuStack_18,FLOOR(dVar7 * 255.0 + 0.5));
      uVar5 = uStack_14;
      ppppuVar1 = (undefined4 ****)pppuStack_18;
      if (-1 < cStack_d) {
        uVar5 = (int)cStack_d;
        ppppuVar1 = &pppuStack_18;
      }
      iVar3 = (uStack_4 & 0x7fffffff) - 1;
      uVar10 = (uint)uStack_4._3_1_;
      uVar9 = uStack_8;
      if (-1 < (int)uVar10) {
        iVar3 = 10;
        uVar9 = uVar10;
      }
      if (iVar3 - uVar9 < uVar5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppuStack_c,iVar3,(uVar5 + uVar9) - iVar3,uVar9,uVar9,0,uVar5,ppppuVar1);
      }
      else if (uVar5 != 0) {
        ppppuVar6 = (undefined4 ****)pppuStack_c;
        if (-1 < (int)uVar10) {
          ppppuVar6 = &pppuStack_c;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,ppppuVar1,uVar9 + (int)ppppuVar6);
        }
        uVar5 = uVar5 + uVar9;
        uVar9 = uVar5;
        if (-1 < (int)uStack_4) {
          uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4) & 0x7fffffff;
          uVar9 = uStack_8;
        }
        uStack_8 = uVar9;
        *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pppuStack_18);
      }
      uVar5 = unnamed_function_7011(param2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
    uVar2 = uStack_4 >> 0x18;
    ppppuVar1 = (undefined4 ****)pppuStack_c;
  }
  cVar8 = (char)uVar2;
  uVar5 = uStack_8;
  if (-1 < cVar8) {
    uVar5 = uVar2;
  }
  uVar2 = uVar5 + 1;
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)uVar2;
  }
  else {
    iVar3 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
    param1[1] = uVar2;
    *param1 = iVar3;
    param1 = (int *)iVar3;
  }
  if (uVar5 != 0) {
    ppppuVar6 = ppppuVar1;
    if (-1 < cVar8) {
      ppppuVar6 = &pppuStack_c;
    }
    memory_copy(0,0,uVar5,ppppuVar6,param1);
  }
  *(undefined2 *)((int)param1 + uVar5) = 0x29;
  if (cVar8 < '\0') {
    unnamed_function_14769(ppppuVar1);
  }
  return;
}



/* F10640   WASM index 10640  Address 0x80afd086 */

void unnamed_function_10640(undefined1 *param1,int param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_80 = 2;
  uStack_54 = 4;
  uStack_58 = 0x137723;
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_1a0 = 0;
  dStack_1a8 = (double)*(int *)(param2 + 0x88);
  auStack_198 = ZEXT816(0);
  uStack_1b0 = CONCAT71(uStack_7f,2);
  uStack_188 = 0x400137723;
  dStack_78 = dStack_1a8;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  auStack_98 = ZEXT816(0);
  uStack_b0 = 2;
  uStack_84 = 5;
  uStack_88 = 0x16664f;
  uStack_a0 = 0;
  uStack_1c0 = 0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  dStack_1d8 = (double)*(int *)(param2 + 0x94);
  uStack_1e0 = CONCAT71(uStack_af,2);
  uStack_1b8 = 0x50016664f;
  dStack_a8 = dStack_1d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  auStack_c8 = ZEXT816(0);
  uStack_e0 = 2;
  uStack_b4 = 3;
  uStack_b8 = 0x140f7a;
  uStack_d0 = 0;
  uStack_1f0 = 0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  dStack_208 = (double)*(int *)(param2 + 0x8c);
  uStack_210 = CONCAT71(uStack_df,2);
  uStack_1e8 = 0x300140f7a;
  dStack_d8 = dStack_208;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  auStack_f8 = ZEXT816(0);
  uStack_110 = 2;
  uStack_e4 = 4;
  uStack_e8 = 0x166759;
  uStack_100 = 0;
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  dStack_238 = (double)*(int *)(param2 + 0x98);
  uStack_240 = CONCAT71(uStack_10f,2);
  uStack_218 = 0x400166759;
  dStack_108 = dStack_238;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  uStack_114 = 7;
  uStack_118 = 0x1347f3;
  unnamed_function_4355(auStack_28,(double)*(int *)(param2 + 0x90));
  unnamed_function_10639(&uStack_150,auStack_28);
  uStack_138 = 0;
  uStack_140 = 3;
  puStack_12c = (undefined4 *)export::_Znwm(0x18);
  *puStack_12c = 0x174328;
  *(undefined8 *)(puStack_12c + 1) = 0;
  puStack_12c[5] = uStack_148;
  *(undefined8 *)(puStack_12c + 3) = uStack_150;
  auStack_258 = ZEXT816(0);
  puStack_130 = puStack_12c + 3;
  uStack_150 = 0;
  uStack_148 = 0;
  auStack_270._1_7_ = uStack_13f;
  auStack_270[0] = uStack_140;
  auStack_270._8_8_ = uStack_138;
  uStack_248 = CONCAT44(uStack_114,uStack_118);
  uStack_260 = CONCAT44(puStack_12c,puStack_130);
  auStack_128 = auStack_258;
  unnamed_function_7016(param1,&uStack_248,auStack_270);
  piVar8 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uStack_154 = 7;
  uStack_158 = 0x134cb8;
  iVar7 = *(int *)(param2 + 0x90);
  if (iVar7 < 0xd) {
    if (cRam001f3020 == '\0') {
      piRam001f3014 = (int *)0x1f3018;
      uRam001f3018 = 0;
      unnamed_function_14685(0x2c46);
      cRam001f3020 = '\x01';
    }
    for (piVar8 = (int *)(undefined8 *)uRam001f3018; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8)
    {
      while (piVar8[4] <= iVar7) {
        if (piVar8[4] == iVar7) {
          if (piVar8 == (int *)0x1f3018) goto code_r0x80afd60b;
          iVar9 = piVar8[5];
          goto code_r0x80afda30;
        }
        piVar8 = (int *)piVar8[1];
        if (piVar8 == (int *)0x0) goto code_r0x80afd60b;
      }
    }
code_r0x80afd60b:
    unnamed_function_4355(auStack_28,(double)iVar7);
    dVar3 = INFINITY;
    iVar9 = 0x32;
    uVar10 = 0xd;
    do {
      unnamed_function_4355(auStack_50,(double)uVar10);
      pcVar5 = (char *)unnamed_function_7012(auStack_50,0);
      dVar12 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar12 = 0.0;
      }
      pcVar5 = (char *)unnamed_function_7012(auStack_28,0);
      dVar14 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar14 = 0.0;
      }
      pcVar5 = (char *)unnamed_function_7012(auStack_50,1);
      dVar15 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar15 = 0.0;
      }
      pcVar5 = (char *)unnamed_function_7012(auStack_28,1);
      dVar17 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar17 = 0.0;
      }
      pcVar5 = (char *)unnamed_function_7012(auStack_50,2);
      dVar11 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar11 = 0.0;
      }
      pcVar5 = (char *)unnamed_function_7012(auStack_28,2);
      piVar8 = piStack_2c;
      dVar16 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar16 = 0.0;
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar13 = piStack_2c[1], piStack_2c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar13 = piVar8[2];
        if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_34;
      dVar12 = (dVar11 - dVar16) * (dVar11 - dVar16) +
               (dVar12 - dVar14) * (dVar12 - dVar14) + (dVar15 - dVar17) * (dVar15 - dVar17);
      if ((piStack_34 != (int *)0x0) &&
         (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar13 = piVar8[2];
        if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar13 = piVar8[2];
        if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar13 = uVar10 - 0xd;
      if (dVar3 <= dVar12) {
        iVar13 = iVar9;
        dVar12 = dVar3;
      }
      dVar3 = dVar12;
      iVar9 = iVar13;
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x71);
    puVar6 = (undefined8 *)uRam001f3018;
    if ((undefined8 *)uRam001f3018 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)0x1f3018;
      puVar2 = (undefined8 *)0x1f3018;
    }
    else {
      do {
        while (puVar1 = puVar6, *(int *)(puVar1 + 2) <= iVar7) {
          if (*(int *)(puVar1 + 2) == iVar7) goto code_r0x80afd929;
          puVar6 = *(undefined8 **)((int)puVar1 + 4);
          if (*(undefined8 **)((int)puVar1 + 4) == (undefined8 *)0x0) {
            puVar2 = (undefined8 *)((int)puVar1 + 4);
            goto code_r0x80afd8c6;
          }
        }
        puVar6 = *(undefined8 **)puVar1;
        puVar2 = puVar1;
      } while (*(undefined8 **)puVar1 != (undefined8 *)0x0);
    }
code_r0x80afd8c6:
    puVar6 = (undefined8 *)export::_Znwm(0x18);
    *puVar6 = 0;
    *(undefined8 **)puVar2 = puVar6;
    *(undefined4 *)((int)puVar6 + 0x14) = 0;
    *(int *)(puVar6 + 2) = iVar7;
    *(undefined8 **)(puVar6 + 1) = puVar1;
    piVar8 = (int *)*piRam001f3014;
    if ((int *)*piRam001f3014 == (int *)0x0) {
      piVar8 = piRam001f3014;
    }
    piRam001f3014 = piVar8;
    unnamed_function_395((undefined8 *)uRam001f3018,puVar6);
    uRam001f3018 = CONCAT44(uRam001f3018._4_4_ + 1,(undefined8 *)uRam001f3018);
    puVar1 = puVar6;
code_r0x80afd929:
    *(int *)((int)puVar1 + 0x14) = iVar9;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piStack_4[2];
      if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar7 = piStack_c[2];
      if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piStack_14[2];
      if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else {
    iVar9 = iVar7 + -0xd;
  }
code_r0x80afda30:
  uStack_180 = 2;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_278 = CONCAT44(uStack_154,uStack_158);
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  dStack_298 = (double)iVar9;
  uStack_2a0 = CONCAT71(uStack_17f,2);
  dStack_178 = dStack_298;
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  return;
}



/* F10641   WASM index 10641  Address 0x80afdab7 */

void unnamed_function_10641(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3014;
  unnamed_function_4939(&uStack_4,uRam001f3018);
  return;
}



/* F10642   WASM index 10642  Address 0x80afdaeb */

void unnamed_function_10642(undefined1 *param1,int param2)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  double param1_00;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  int ****ppppiVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 param1_01;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  int iStack_238;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [12];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  ulonglong uStack_130;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 ***pppuStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  uint auStack_c0 [2];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  int ***pppiStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 ***pppuStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar14 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  uVar4 = CONCAT44(in_register_20000004,0x18);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar6;
  *(undefined4 **)(param1 + 0x20) = puVar6 + 3;
  while( true ) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar6;
    auStack_10 = (undefined1  [4])(puVar6 + 3);
    param1_01 = *(undefined4 *)(iVar14 + 0x1cd3e0);
    uVar7 = unnamed_function_14745(param1_01);
    if (0x7fffffee < uVar7) break;
    if (uVar7 < 0xb) {
      uStack_58 = CONCAT13((char)uVar7,(undefined3)uStack_58);
      ppppuVar8 = &pppuStack_60;
    }
    else {
      ppppuVar8 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_58 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_60 = ppppuVar8;
      uStack_5c = uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,param1_01,ppppuVar8);
    }
    *(undefined1 *)(uVar7 + (int)ppppuVar8) = 0;
    uVar4 = CONCAT44(uVar5,&puStack_34);
    unnamed_function_10629(&puStack_34,param2,&pppuStack_60);
    if (uStack_58 < 0) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),pppuStack_60);
      unnamed_function_14769(pppuStack_60);
    }
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iStack_30 != 0) {
      iVar15 = iStack_30 << 2;
      puVar6 = puStack_34;
      do {
        uVar13 = *puVar6;
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar7 = unnamed_function_14745(param1_01);
        if (0x7fffffee < uVar7) goto code_r0x80afe79e;
        if (uVar7 < 0xb) {
          uStack_8c = CONCAT13((char)uVar7,(undefined3)uStack_8c);
          ppppiVar9 = &pppiStack_94;
        }
        else {
          ppppiVar9 = (int ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_8c = (uVar7 & 0x7ffffff0) + 0x80000010;
          uStack_90 = uVar7;
          pppiStack_94 = (int ***)ppppiVar9;
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,param1_01,ppppiVar9);
        }
        *(undefined1 *)((int)ppppiVar9 + uVar7) = 0;
        uVar19 = (uint)uStack_8c._3_1_;
        uVar7 = uStack_90;
        if (-1 < (int)uVar19) {
          uVar7 = uVar19;
        }
        if (uVar7 == 5) {
          ppppiVar9 = (int ****)pppiStack_94;
          if (-1 < (int)uVar19) {
            ppppiVar9 = &pppiStack_94;
          }
          if (*ppppiVar9 == (int ***)0x72696873 && *(char *)(ppppiVar9 + 1) == 't') {
            uStack_80 = 0x3ff0000000000000;
          }
          else {
            uStack_80 = 0x4008000000000000;
            if (*ppppiVar9 == (int ***)0x746e6170 && *(char *)(ppppiVar9 + 1) == 's') {
              uStack_80 = 0x4000000000000000;
            }
          }
        }
        else {
          uStack_80 = 0x4008000000000000;
        }
        uStack_78 = 0;
        _auStack_70 = ZEXT816(0);
        uStack_88 = CONCAT31(uStack_88._1_3_,2);
        uVar7 = unnamed_function_14745(param1_01);
        if (0x7fffffee < uVar7) goto code_r0x80afe79e;
        if (uVar7 < 0xb) {
          uStack_c4 = CONCAT13((char)uVar7,(undefined3)uStack_c4);
          ppppuVar8 = &pppuStack_cc;
        }
        else {
          ppppuVar8 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_c4 = (uVar7 & 0x7ffffff0) + 0x80000010;
          pppuStack_cc = ppppuVar8;
          uStack_c8 = uVar7;
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,param1_01,ppppuVar8);
        }
        *(undefined1 *)((int)ppppuVar8 + uVar7) = 0;
        iVar10 = unnamed_function_10628(uVar13,&pppuStack_cc,*(undefined4 *)(param2 + 0x7c));
        uStack_b0 = 0;
        _auStack_a8 = ZEXT816(0);
        auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,2);
        uStack_b8 = (double)iVar10;
        unnamed_function_4463(&pppuStack_60,&uStack_88,auStack_c0);
        piVar3 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar13 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = *(int *)(uVar13 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if (uStack_c4 < 0) {
          unnamed_function_14769(pppuStack_cc);
        }
        piVar3 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar13 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_70._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = *(int *)(uVar13 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = uStack_78._4_4_;
        if ((uStack_78._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,uStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((int)uVar19 < 0) {
          unnamed_function_14769(pppiStack_94);
        }
        iVar10 = unnamed_function_7010(&pppuStack_60);
        if (iVar10 == 0) {
          uStack_f0 = 0;
          uStack_f8 = 3;
          puStack_e4 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_e4 + 0x17) = 0;
          *puStack_e4 = 0x174328;
          *(undefined8 *)(puStack_e4 + 1) = 0;
          *(undefined1 *)(puStack_e4 + 3) = 0;
          uStack_e0 = 0;
          uStack_d8 = 0;
          puStack_e8 = puStack_e4 + 3;
          uStack_168 = 0;
          auStack_188._1_7_ = uStack_f7;
          auStack_188[0] = uStack_f8;
          auStack_188._8_8_ = uStack_f0;
          auStack_178._4_4_ = puStack_e4;
          auStack_178._0_4_ = puStack_e8;
          auStack_178._8_8_ = 0;
          uVar4 = CONCAT44(uVar5,&uStack_28);
          unnamed_function_7013(&uStack_28,auStack_188);
        }
        else {
          pcVar11 = (char *)unnamed_function_7012(&pppuStack_60,0);
          param1_00 = *(double *)(pcVar11 + 8);
          if (1 < (byte)(*pcVar11 - 1U)) {
            param1_00 = 0.0;
          }
          uVar13 = unnamed_function_5280(param1_00);
          uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
          pcVar11 = (char *)unnamed_function_7012(&pppuStack_60,1);
          auStack_c0[0] = auStack_c0[0] & 0xffffff00;
          uStack_b8._0_4_ = (uint)(uint3)uStack_b8;
          uVar16 = (undefined4)*(undefined8 *)(pcVar11 + 8);
          uVar18 = (undefined4)((ulonglong)*(undefined8 *)(pcVar11 + 8) >> 0x20);
          if (1 < (byte)(*pcVar11 - 1U)) {
            uVar16 = 0;
            uVar18 = 0;
          }
          unnamed_function_8287(&uStack_88,uVar13,(double)CONCAT44(uVar18,uVar16),auStack_c0);
          if (uStack_b8._3_1_ < '\0') {
            unnamed_function_14769(auStack_c0[0]);
          }
          iVar10 = iStack_84;
          if (-1 < uStack_80._3_1_) {
            iVar10 = (int)uStack_80._3_1_;
          }
          if (iVar10 == 0) {
code_r0x80afe553:
            bVar2 = 0;
            uStack_130 = uStack_130 & 0xffffffffffffff00;
            uStack_128 = uStack_128 & 0xffffff;
            bVar1 = true;
          }
          else {
            _auStack_1f0 = ZEXT816(0);
            auStack_200 = ZEXT816(0);
            auStack_208[0] = 4;
            puVar12 = (undefined4 *)export::_Znwm(0x18);
            puVar12[5] = 0;
            *puVar12 = 0x1743b8;
            *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
            auStack_1ec._0_4_ = puVar12;
            auStack_1f0 = (undefined1  [4])(puVar12 + 3);
            if (uStack_80._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_240,uStack_88,iStack_84);
            }
            else {
              iStack_238 = (uint)uStack_80;
              uStack_240 = CONCAT44(iStack_84,uStack_88);
            }
            uStack_228 = 0;
            uStack_230 = 3;
            puStack_21c = (undefined4 *)export::_Znwm(0x18);
            *puStack_21c = 0x174328;
            *(undefined8 *)(puStack_21c + 1) = 0;
            puStack_21c[5] = iStack_238;
            *(undefined8 *)(puStack_21c + 3) = uStack_240;
            auStack_258 = ZEXT816(0);
            puStack_220 = puStack_21c + 3;
            uStack_240 = 0;
            iStack_238 = 0;
            auStack_270._1_7_ = uStack_22f;
            auStack_270[0] = uStack_230;
            auStack_270._8_8_ = uStack_228;
            uStack_260 = CONCAT44(puStack_21c,puStack_220);
            auStack_218 = auStack_258;
            unnamed_function_7013(auStack_208,auStack_270);
            if (iStack_238 < 0) {
              unnamed_function_14769((undefined4)uStack_240);
            }
            uStack_244 = 10;
            uStack_248 = 0x13b876;
            uStack_278 = 0xa0013b876;
            iVar10 = unnamed_function_5372(&uStack_278,auStack_208);
            uVar13 = auStack_1ec._8_4_;
            if (((int *)auStack_1ec._8_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_1ec._8_4_ + 4),
               *(int *)(auStack_1ec._8_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              uVar4 = CONCAT44(uVar5,auStack_1ec._8_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1ec._8_4_ + 8) * 4))(uVar4);
              uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              iVar17 = *(int *)(uVar13 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar13 + 8) = iVar17 + -1, iVar17 == 0)) {
                uVar4 = CONCAT44(uVar5,uVar13);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              }
            }
            uVar13 = auStack_1ec._0_4_;
            if (((int *)auStack_1ec._0_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_1ec._0_4_ + 4),
               *(int *)(auStack_1ec._0_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              uVar4 = CONCAT44(uVar5,auStack_1ec._0_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1ec._0_4_ + 8) * 4))(uVar4);
              uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              iVar17 = *(int *)(uVar13 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar13 + 8) = iVar17 + -1, iVar17 == 0)) {
                uVar4 = CONCAT44(uVar5,uVar13);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              }
            }
            uVar13 = auStack_200._12_4_;
            if (((int *)auStack_200._12_4_ != (int *)0x0) &&
               (iVar17 = *(int *)(auStack_200._12_4_ + 4),
               *(int *)(auStack_200._12_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
              uVar4 = CONCAT44(uVar5,auStack_200._12_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._12_4_ + 8) * 4))(uVar4);
              uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              iVar17 = *(int *)(uVar13 + 8);
              if ((iVar17 == 0) || (*(int *)(uVar13 + 8) = iVar17 + -1, iVar17 == 0)) {
                uVar4 = CONCAT44(uVar5,uVar13);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              }
            }
            if (iVar10 == 0) goto code_r0x80afe553;
            if (uStack_80._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_130,uStack_88,iStack_84);
            }
            else {
              uStack_128 = (uint)uStack_80;
              uStack_130 = CONCAT44(iStack_84,uStack_88);
            }
            bVar2 = 1;
            bVar1 = false;
          }
          uStack_118 = 0;
          uStack_120 = 3;
          puStack_10c = (undefined4 *)export::_Znwm(0x18);
          *puStack_10c = 0x174328;
          *(undefined8 *)(puStack_10c + 1) = 0;
          uStack_108 = 0;
          uStack_100 = 0;
          puStack_10c[5] = uStack_128;
          *(ulonglong *)(puStack_10c + 3) = uStack_130;
          puStack_110 = puStack_10c + 3;
          uStack_130 = 0;
          uStack_128 = 0;
          uStack_190 = 0;
          auStack_1b0._1_7_ = uStack_11f;
          auStack_1b0[0] = uStack_120;
          auStack_1b0._8_8_ = uStack_118;
          auStack_1a0._4_4_ = puStack_10c;
          auStack_1a0._0_4_ = puStack_110;
          auStack_1a0._8_8_ = 0;
          uVar4 = CONCAT44(uVar5,&uStack_28);
          unnamed_function_7013(&uStack_28,auStack_1b0);
          uVar7 = (uint)uStack_128._3_1_;
          if ((bVar1) && ((int)uVar7 < 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined4)uStack_130);
            unnamed_function_14769((undefined4)uStack_130);
            uVar7 = uStack_128 >> 0x18;
          }
          if ((bool)((int)(uVar7 << 0x18) < 0 & bVar2)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(undefined4)uStack_130);
            unnamed_function_14769((undefined4)uStack_130);
          }
          if (uStack_80._3_1_ < '\0') {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uStack_88);
            unnamed_function_14769(uStack_88);
          }
        }
        piVar3 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          }
        }
        piVar3 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          }
        }
        piVar3 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
          iVar10 = piVar3[2];
          if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        puVar6 = puVar6 + 1;
        iVar15 = iVar15 + -4;
      } while (iVar15 != 0);
    }
    if (puStack_34 != (undefined4 *)0x0) {
      iStack_30 = 0;
      unnamed_function_14769(puStack_34);
    }
    uStack_138 = param1_01;
    uStack_134 = unnamed_function_14745(param1_01);
    uStack_1e0 = CONCAT71(uStack_27,uStack_28);
    uStack_158 = uStack_20;
    uStack_150 = uStack_18;
    piStack_14c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_148 = auStack_10;
    iStack_144 = auStack_c._0_4_;
    if (auStack_c._0_4_ != 0) {
      *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
    }
    uStack_140 = auStack_c._4_4_;
    iStack_13c = auStack_c._8_4_;
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
    uStack_1b8 = CONCAT44(uStack_134,uStack_138);
    auStack_1d8._8_4_ = uStack_18;
    auStack_1d8._0_8_ = uStack_20;
    auStack_1d8._12_4_ = piStack_14;
    auStack_1c8 = _auStack_10;
    uVar4 = CONCAT44(uVar5,param1);
    uStack_160 = uStack_1e0;
    unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
    uVar5 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar4);
      iVar15 = *(int *)(uVar5 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar5 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      }
    }
    uVar5 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar4);
      iVar15 = *(int *)(uVar5 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar5 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      iVar15 = piVar3[2];
      if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      }
    }
    iVar14 = iVar14 + 4;
    if (iVar14 == 0xc) {
      return;
    }
  }
code_r0x80afe79e:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10643   WASM index 10643  Address 0x80afe9bf */

void unnamed_function_10643(undefined1 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  double param2;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_4 = 7;
  uStack_8 = 0x134cb8;
  uVar3 = unnamed_function_8418();
  unnamed_function_5757(&uStack_30,uVar3);
  uStack_150 = CONCAT44(uStack_4,uStack_8);
  uStack_178 = uStack_30;
  auStack_170 = auStack_28;
  auStack_160 = auStack_18;
  unnamed_function_7016(param1,&uStack_150,&uStack_178);
  _auStack_40 = ZEXT816(0);
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_58 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_3c._0_4_ = puVar2;
  auStack_40 = (undefined1  [4])(puVar2 + 3);
  uVar3 = 0;
  pcVar4 = (char *)unnamed_function_8418();
  puVar2 = (undefined4 *)0x1c0b78;
  if (*pcVar4 == '\x04') {
    puVar2 = *(undefined4 **)(pcVar4 + 0x18);
  }
  if (puVar2[1] != 0) {
    pcVar4 = (char *)*puVar2;
    pcVar5 = pcVar4 + puVar2[1] * 0x28;
    do {
      param2 = *(double *)(pcVar4 + 8) + 13.0;
      if (1 < (byte)(*pcVar4 - 1U)) {
        param2 = 13.0;
      }
      unnamed_function_4355(auStack_b8,param2);
      unnamed_function_10639(&uStack_90,auStack_b8);
      uStack_78 = 0;
      uStack_80 = 3;
      puStack_6c = (undefined4 *)export::_Znwm(0x18);
      *puStack_6c = 0x174328;
      *(undefined8 *)(puStack_6c + 1) = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      puStack_6c[5] = uStack_88;
      *(undefined8 *)(puStack_6c + 3) = uStack_90;
      puStack_70 = puStack_6c + 3;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_180 = 0;
      auStack_1a0._1_7_ = uStack_7f;
      auStack_1a0[0] = uStack_80;
      auStack_1a0._8_8_ = uStack_78;
      auStack_190._4_4_ = puStack_6c;
      auStack_190._0_4_ = puStack_70;
      auStack_190._8_8_ = 0;
      unnamed_function_7013(&uStack_58,auStack_1a0);
      piVar1 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      pcVar4 = pcVar4 + 0x28;
      uVar3 = uStack_48;
      piVar1 = piStack_44;
    } while (pcVar4 != pcVar5);
  }
  uStack_bc = 7;
  uStack_c0 = 0x1347f3;
  uStack_1d0 = CONCAT71(uStack_57,uStack_58);
  uStack_e0 = uStack_50;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_d0 = auStack_40;
  iStack_cc = auStack_3c._0_4_;
  if (auStack_3c._0_4_ != 0) {
    *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
  }
  uStack_c8 = auStack_3c._4_4_;
  iStack_c4 = auStack_3c._8_4_;
  if (auStack_3c._8_4_ != 0) {
    *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
  }
  uStack_1a8 = 0x7001347f3;
  auStack_1c8._8_4_ = uVar3;
  auStack_1c8._0_8_ = uStack_50;
  auStack_1c8._12_4_ = piVar1;
  auStack_1b8 = _auStack_40;
  uStack_e8 = uStack_1d0;
  uStack_d8 = uVar3;
  piStack_d4 = piVar1;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  uStack_ec = 4;
  uStack_f0 = 0x137723;
  if (cRam001efcf8 == '\0') {
    uStack_234 = 0xa8;
    uStack_238 = 0x14a4c7;
    uStack_240 = 0xa80014a4c7;
    unnamed_function_7018(0x1efcd0,&uStack_240,0);
    unnamed_function_14685(0x24fb);
    cRam001efcf8 = '\x01';
  }
  unnamed_function_5757(&uStack_118,0x1efcd0);
  uStack_1d8 = CONCAT44(uStack_ec,uStack_f0);
  uStack_200 = uStack_118;
  auStack_1f8 = auStack_110;
  auStack_1e8 = auStack_100;
  unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
  uStack_11c = 3;
  uStack_120 = 0x140f7a;
  if (cRam001efd28 == '\0') {
    uStack_234 = 0xa7;
    uStack_238 = 0x14a41f;
    uStack_240 = 0xa70014a41f;
    unnamed_function_7018(0x1efd00,&uStack_240,0);
    unnamed_function_14685(0x24fc);
    cRam001efd28 = '\x01';
  }
  unnamed_function_5757(&uStack_148,0x1efd00);
  uStack_208 = CONCAT44(uStack_11c,uStack_120);
  uStack_230 = uStack_148;
  auStack_228 = auStack_140;
  auStack_218 = auStack_130;
  unnamed_function_7016(param1,&uStack_208,&uStack_230);
  uVar3 = auStack_3c._8_4_;
  if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_3c._0_4_;
  if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10644   WASM index 10644  Address 0x80aff0b1 */

void unnamed_function_10644(undefined4 *param1,int param2,char *param3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (param2 == 0) {
    piVar1 = (int *)*param1;
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar2 = *(undefined8 **)(param3 + 0x10);
    if (*param3 != '\x03') {
      puVar2 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar2 + 1);
      uStack_18 = *puVar2;
    }
    unnamed_function_10950(auStack_c,&uStack_18);
    unnamed_function_10814();
    iVar3 = *piVar1;
    *(undefined1 *)(iVar3 + 0xd0) = 0;
    (**(code **)((ulonglong)*(uint *)(iVar3 + 0x178) * 4))(iVar3 + 0x170,1);
    iVar3 = *piVar1;
    (**(code **)((ulonglong)*(uint *)(iVar3 + 0x198) * 4))(iVar3 + 400,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  return;
}



/* F10645   WASM index 10645  Address 0x80aff1a2 */

void unnamed_function_10645(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3028;
  if ((piRam001f3028 != (int *)0x0) &&
     (iVar2 = piRam001f3028[1], piRam001f3028[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10646   WASM index 10646  Address 0x80aff200 */

void unnamed_function_10646(undefined4 param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 in_register_20000004;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int ****ppppiVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined4 uVar16;
  double dVar17;
  uint uVar18;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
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
  undefined4 auStack_208 [2];
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined4 auStack_1a0 [2];
  undefined4 uStack_198;
  int iStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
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
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int ***pppiStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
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
  undefined8 uStack_4c;
  undefined1 uStack_41;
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
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  iVar11 = *param2;
  uStack_210 = 0x400142bfb;
  pcVar4 = (char *)unnamed_function_7014(param1,&uStack_210);
  uStack_b0 = uStack_b0 & 0xffffff;
  pppiStack_b8 = (int ***)((uint)pppiStack_b8 & 0xffffff00);
  ppppiVar12 = *(int *****)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    ppppiVar12 = &pppiStack_b8;
  }
  if (*(char *)((int)ppppiVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*ppppiVar12,ppppiVar12[1]);
  }
  else {
    uStack_8 = ppppiVar12[2];
    uStack_10 = *(longlong *)ppppiVar12;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar7 = uStack_10._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_8._3_1_;
  }
  if (iVar7 == 3) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((short)*plVar13 == 0x6f72 && *(char *)((int)plVar13 + 2) == 'w') {
      uStack_3c = 4;
      uStack_40 = 0x1460d2;
      uStack_220 = 0x4001460d2;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_220);
      uStack_41 = 0;
      uStack_4c._0_1_ = 0;
      puVar14 = *(undefined8 **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        puVar14 = &uStack_4c;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppiStack_b8,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_b0 = *(uint *)(puVar14 + 1);
        pppiStack_b8 = (int ***)*puVar14;
        iStack_b4 = (int)((ulonglong)*puVar14 >> 0x20);
      }
      uStack_50 = 4;
      uStack_54 = 0x138cce;
      uStack_228 = 0x400138cce;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_228);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      uVar8 = (undefined4)((ulonglong)dVar17 >> 0x20);
      piVar5 = (int *)unnamed_function_10623(iVar11 + 0xb4,&pppiStack_b8);
      iVar15 = *piVar5;
      uVar16 = *(undefined4 *)(iVar11 + 0x7c);
      uVar6 = unnamed_function_10627(&pppiStack_b8,uVar16);
      if ((int)uVar6 < 1) {
        iVar7 = 2;
      }
      else {
        iVar7 = iVar7 + iVar15;
        iVar15 = 2;
        if (2 < iVar7) {
          iVar15 = iVar7;
        }
        iVar15 = (((iVar15 - iVar7) - (uint)(iVar7 < 2)) / uVar6 + (uint)(iVar7 < 2)) * uVar6 +
                 iVar7;
        do {
          iVar7 = iVar15;
          iVar15 = iVar7 - uVar6;
        } while ((int)(uVar6 + 1) < iVar7);
      }
      *piVar5 = iVar7;
      uVar16 = unnamed_function_10628(iVar7,&pppiStack_b8,uVar16);
      iVar15 = (int)uStack_b0._3_1_;
      bVar1 = -1 < iVar15;
      iVar7 = iStack_b4;
      if (bVar1) {
        iVar7 = iVar15;
      }
      if (iVar7 == 4) {
        ppppiVar12 = (int ****)pppiStack_b8;
        if (bVar1) {
          ppppiVar12 = &pppiStack_b8;
        }
        if (*ppppiVar12 == (int ***)0x72696168) {
          *(undefined4 *)(iVar11 + 0x84) = uVar16;
        }
        else {
          ppppiVar12 = (int ****)pppiStack_b8;
          if (-1 < iVar15) {
            ppppiVar12 = &pppiStack_b8;
          }
          if (*ppppiVar12 != (int ***)0x65636166) goto code_r0x80aff89c;
          *(undefined4 *)(iVar11 + 0x80) = uVar16;
        }
      }
      else if (iVar7 == 5) {
        ppppiVar12 = (int ****)pppiStack_b8;
        if (bVar1) {
          ppppiVar12 = &pppiStack_b8;
        }
        if (*ppppiVar12 == (int ***)0x72696873 && *(char *)(ppppiVar12 + 1) == 't') {
          *(undefined4 *)(iVar11 + 0xa8) = uVar16;
        }
        else {
          ppppiVar12 = (int ****)pppiStack_b8;
          if (-1 < iVar15) {
            ppppiVar12 = &pppiStack_b8;
          }
          if (*ppppiVar12 != (int ***)0x746e6170 || *(char *)(ppppiVar12 + 1) != 's')
          goto code_r0x80aff89c;
          *(undefined4 *)(iVar11 + 0xac) = uVar16;
        }
      }
      else {
code_r0x80aff89c:
        *(undefined4 *)(iVar11 + 0xb0) = uVar16;
      }
      (**(code **)((ulonglong)*(uint *)(iVar11 + 0x118) * 4))(CONCAT44(uVar8,iVar11 + 0x110));
      (**(code **)((ulonglong)*(uint *)(iVar11 + 0x138) * 4))(iVar11 + 0x130);
      if ((int)uStack_b0 < 0) {
        unnamed_function_14769(pppiStack_b8);
      }
      goto code_r0x80b0026d;
    }
  }
  else if (iVar7 == 4) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((int)*plVar13 == 0x6e696b73) {
      uStack_58 = 3;
      uStack_5c = 0x134c52;
      uStack_218 = 0x300134c52;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_218);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      if (iVar7 < 1) {
        iVar7 = 0;
      }
      iVar15 = 99;
      if (iVar7 < 99) {
        iVar15 = iVar7;
      }
      if (iVar15 + 0xd != *(int *)(iVar11 + 0x90)) {
        *(int *)(iVar11 + 0x90) = iVar15 + 0xd;
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x128) * 4))(iVar11 + 0x120);
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x148) * 4))(iVar11 + 0x140);
      }
      goto code_r0x80b0026d;
    }
  }
  else if (iVar7 == 5) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((int)*plVar13 == 0x6c697562 && *(char *)((int)plVar13 + 4) == 'd') {
      uStack_34 = 4;
      uStack_38 = 0x138cce;
      uStack_230 = 0x400138cce;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_230);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      iVar7 = (iVar7 + *(int *)(iVar11 + 0xcc) + 3) % 3;
      *(int *)(iVar11 + 0xa0) = iVar7;
      *(int *)(iVar11 + 0xcc) = iVar7;
      (**(code **)((ulonglong)*(uint *)(iVar11 + 0x118) * 4))(iVar11 + 0x110);
      (**(code **)((ulonglong)*(uint *)(iVar11 + 0x138) * 4))(iVar11 + 0x130);
      goto code_r0x80b0026d;
    }
  }
  else if (iVar7 == 6) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((int)*plVar13 == 0x67696568 && *(short *)((int)plVar13 + 4) == 0x7468) {
      uStack_1c = 4;
      uStack_20 = 0x138cce;
      uStack_248 = 0x400138cce;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_248);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      uVar8 = (undefined4)((ulonglong)dVar17 >> 0x20);
      iVar7 = *(int *)(iVar11 + 200) + iVar7 * 5;
      if (iVar7 < 1) {
        iVar7 = 0;
      }
      iVar15 = 100;
      if (iVar7 < 100) {
        iVar15 = iVar7;
      }
      if (iVar15 + 10 == *(int *)(iVar11 + 0x9c)) {
        iVar7 = 0x110;
        iVar15 = 0x118;
      }
      else {
        *(int *)(iVar11 + 0x9c) = iVar15 + 10;
        *(int *)(iVar11 + 200) = iVar15;
        uVar3 = CONCAT44(uVar8,iVar11 + 0x110);
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x118) * 4))(uVar3);
        uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = 0x130;
        iVar15 = 0x138;
      }
      (**(code **)((ulonglong)*(uint *)(iVar15 + iVar11) * 4))(CONCAT44(uVar8,iVar7 + iVar11));
      goto code_r0x80b0026d;
    }
  }
  else if ((iVar7 != 7) && (iVar7 != 8)) {
    if (iVar7 == 9) {
      plVar13 = (longlong *)uStack_10;
      if (bVar1) {
        plVar13 = &uStack_10;
      }
      if (*plVar13 == 0x6f50746867696568 && (char)plVar13[1] == 's') {
        uStack_24 = 3;
        uStack_28 = 0x134c52;
        uStack_240 = 0x300134c52;
        pcVar4 = (char *)unnamed_function_7014(param1,&uStack_240);
        dVar17 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar17 = 0.0;
        }
        iVar7 = unnamed_function_5280(dVar17);
        uVar8 = (undefined4)((ulonglong)dVar17 >> 0x20);
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        iVar15 = 100;
        if (iVar7 < 100) {
          iVar15 = iVar7;
        }
        if (iVar15 + 10 == *(int *)(iVar11 + 0x9c)) {
          iVar7 = 0x110;
          iVar15 = 0x118;
        }
        else {
          *(int *)(iVar11 + 0x9c) = iVar15 + 10;
          *(int *)(iVar11 + 200) = iVar15;
          uVar3 = CONCAT44(uVar8,iVar11 + 0x110);
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x118) * 4))(uVar3);
          uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = 0x130;
          iVar15 = 0x138;
        }
        (**(code **)((ulonglong)*(uint *)(iVar15 + iVar11) * 4))(CONCAT44(uVar8,iVar7 + iVar11));
        goto code_r0x80b0026d;
      }
    }
    else if (iVar7 == 10) {
      plVar13 = (longlong *)uStack_10;
      if (bVar1) {
        plVar13 = &uStack_10;
      }
      if (*plVar13 == 0x694c746867696568 && (short)plVar13[1] == 0x6576) {
        uStack_2c = 3;
        uStack_30 = 0x134c52;
        uStack_238 = 0x300134c52;
        pcVar4 = (char *)unnamed_function_7014(param1,&uStack_238);
        dVar17 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar17 = 0.0;
        }
        uVar6 = unnamed_function_5280(dVar17);
        if (*(char *)(*(int *)(iVar11 + 0x18c) + 8) == '\0') {
          if ((int)uVar6 < 1) {
            uVar6 = 0;
          }
          uVar18 = 100;
          if ((int)uVar6 < 100) {
            uVar18 = uVar6;
          }
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x188) * 4))
                    (iVar11 + 0x180,0x3fe0000000000000,
                     ((double)uVar18 * 0.11399999999999999) / 100.0 + 0.943);
        }
        goto code_r0x80b0026d;
      }
    }
  }
  iVar7 = unnamed_function_677(&uStack_10,0x137723);
  if (iVar7 == 0) {
    iVar7 = unnamed_function_677(&uStack_10,0x140f7a);
    if (iVar7 == 0) {
      iVar11 = unnamed_function_677(&uStack_10,0x1400d4);
      if (iVar11 == 0) {
        iVar11 = unnamed_function_677(&uStack_10,0x13b1a8);
        if (iVar11 != 0) {
          puVar9 = (undefined4 *)unnamed_function_547(&pppiStack_b8,0x13b1a5);
          uStack_1f4 = 5;
          uStack_1f8 = 0x13c190;
          uStack_250 = 0x50013c190;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_250);
          auStack_278 = *pauVar10;
          uStack_1e0 = *(undefined4 *)pauVar10[1];
          iStack_1dc = *(int *)(pauVar10[1] + 4);
          uVar3 = *(undefined8 *)pauVar10[1];
          if (iStack_1dc != 0) {
            *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
          }
          uStack_1d8 = *(undefined4 *)(pauVar10[1] + 8);
          iStack_1d4 = *(int *)(pauVar10[1] + 0xc);
          if (iStack_1d4 != 0) {
            *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
          }
          uStack_1d0 = *(undefined4 *)pauVar10[2];
          iStack_1cc = *(int *)(pauVar10[2] + 4);
          uStack_258 = *(undefined8 *)pauVar10[2];
          if (iStack_1cc != 0) {
            *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
          }
          auStack_268._8_4_ = uStack_1d8;
          auStack_268._0_8_ = uVar3;
          auStack_268._12_4_ = iStack_1d4;
          auStack_1f0 = auStack_278;
          unnamed_function_10647(&uStack_1c8,0x13c190,auStack_278);
          iStack_1fc = 0x1743cc;
          uStack_200 = 0x2c43;
          uStack_2a0 = uStack_1c8;
          auStack_298 = auStack_1c0;
          auStack_288 = auStack_1b0;
          unnamed_function_10941(puVar9,&uStack_2a0,auStack_208);
          if (*(uint *)(iStack_1fc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_1fc + 4) * 4))
                      (CONCAT44(in_register_20000004,auStack_208[0]));
          }
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            unnamed_function_14769(*puVar9);
          }
        }
      }
      else {
        uStack_a0 = 0;
        uStack_b0 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        iStack_a4 = 0;
        pppiStack_b8 = (int ***)CONCAT31(pppiStack_b8._1_3_,5);
        puStack_94 = (undefined4 *)export::_Znwm(0x18);
        puStack_94[5] = 0;
        *puStack_94 = 0x174360;
        *(undefined1 (*) [16])(puStack_94 + 1) = ZEXT816(0);
        uStack_ec = 4;
        uStack_f0 = 0x145107;
        uStack_bc = 4;
        uStack_c0 = 0x145107;
        puStack_98 = puStack_94 + 3;
        uStack_2a8 = 0x400145107;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2a8);
        uStack_e8 = SUB168(*pauVar10,0);
        uStack_e0 = SUB168(*pauVar10,8);
        uStack_d8 = *(undefined4 *)pauVar10[1];
        iStack_d4 = *(int *)(pauVar10[1] + 4);
        if (iStack_d4 != 0) {
          *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
        }
        uStack_d0 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_cc = *(int *)(pauVar10[1] + 0xc);
        uVar3 = *(undefined8 *)(pauVar10[1] + 8);
        if (iStack_cc != 0) {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
        uStack_c8 = *(undefined4 *)pauVar10[2];
        iStack_c4 = *(int *)(pauVar10[2] + 4);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_2b0 = CONCAT44(uStack_bc,uStack_c0);
        uStack_2d8 = uStack_e8;
        auStack_2d0._8_4_ = uStack_d8;
        auStack_2d0._0_8_ = uStack_e0;
        auStack_2d0._12_4_ = iStack_d4;
        auStack_2c0._8_4_ = uStack_c8;
        auStack_2c0._0_8_ = uVar3;
        auStack_2c0._12_4_ = iStack_c4;
        unnamed_function_7016(&pppiStack_b8,&uStack_2b0,&uStack_2d8);
        uStack_124 = 2;
        uStack_128 = 0x12f5e5;
        uStack_f4 = 2;
        uStack_f8 = 0x12f5e5;
        uStack_2e0 = 0x20012f5e5;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_2e0);
        uStack_120 = SUB168(*pauVar10,0);
        uStack_118 = SUB168(*pauVar10,8);
        uStack_110 = *(undefined4 *)pauVar10[1];
        iStack_10c = *(int *)(pauVar10[1] + 4);
        if (iStack_10c != 0) {
          *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
        }
        uStack_108 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_104 = *(int *)(pauVar10[1] + 0xc);
        uVar3 = *(undefined8 *)(pauVar10[1] + 8);
        if (iStack_104 != 0) {
          *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
        }
        uStack_100 = *(undefined4 *)pauVar10[2];
        iStack_fc = *(int *)(pauVar10[2] + 4);
        if (iStack_fc != 0) {
          *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
        }
        uStack_2e8 = CONCAT44(uStack_f4,uStack_f8);
        uStack_310 = uStack_120;
        auStack_308._8_4_ = uStack_110;
        auStack_308._0_8_ = uStack_118;
        auStack_308._12_4_ = iStack_10c;
        auStack_2f8._8_4_ = uStack_100;
        auStack_2f8._0_8_ = uVar3;
        auStack_2f8._12_4_ = iStack_fc;
        unnamed_function_7016(&pppiStack_b8,&uStack_2e8,&uStack_310);
        uStack_15c = 2;
        uStack_160 = 0x12edee;
        uStack_12c = 2;
        uStack_130 = 0x12edee;
        uStack_318 = 0x20012edee;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_318);
        uStack_158 = SUB168(*pauVar10,0);
        uStack_150 = SUB168(*pauVar10,8);
        uStack_148 = *(undefined4 *)pauVar10[1];
        iStack_144 = *(int *)(pauVar10[1] + 4);
        if (iStack_144 != 0) {
          *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
        }
        uStack_140 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_13c = *(int *)(pauVar10[1] + 0xc);
        uVar3 = *(undefined8 *)(pauVar10[1] + 8);
        if (iStack_13c != 0) {
          *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
        }
        uStack_138 = *(undefined4 *)pauVar10[2];
        iStack_134 = *(int *)(pauVar10[2] + 4);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_320 = CONCAT44(uStack_12c,uStack_130);
        uStack_348 = uStack_158;
        auStack_340._8_4_ = uStack_148;
        auStack_340._0_8_ = uStack_150;
        auStack_340._12_4_ = iStack_144;
        auStack_330._8_4_ = uStack_138;
        auStack_330._0_8_ = uVar3;
        auStack_330._12_4_ = iStack_134;
        unnamed_function_7016(&pppiStack_b8,&uStack_320,&uStack_348);
        puVar9 = (undefined4 *)unnamed_function_547(&uStack_4c,0x1400d1);
        uStack_370 = CONCAT44(iStack_b4,pppiStack_b8);
        auVar2._8_4_ = uStack_b0;
        auVar2._0_8_ = uStack_370;
        auVar2._12_4_ = uStack_ac;
        uStack_188 = auVar2._8_8_;
        uStack_180 = uStack_a8;
        iStack_17c = iStack_a4;
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        uStack_178 = (undefined4)uStack_a0;
        iStack_174 = uStack_a0._4_4_;
        if (uStack_a0._4_4_ != 0) {
          *(int *)(uStack_a0._4_4_ + 4) = *(int *)(uStack_a0._4_4_ + 4) + 1;
        }
        puStack_170 = puStack_98;
        puStack_16c = puStack_94;
        if (puStack_94 != (undefined4 *)0x0) {
          puStack_94[1] = puStack_94[1] + 1;
        }
        iStack_194 = 0x1743cc;
        uStack_198 = 0x2c43;
        auStack_368._8_4_ = uStack_a8;
        auStack_368._0_8_ = uStack_188;
        auStack_368._12_4_ = iStack_a4;
        auStack_358._8_4_ = puStack_98;
        auStack_358._0_8_ = uStack_a0;
        auStack_358._12_4_ = puStack_94;
        uStack_190 = uStack_370;
        unnamed_function_10941(puVar9,&uStack_370,auStack_1a0);
        if (*(uint *)(iStack_194 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))
                    (CONCAT44(in_register_20000004,auStack_1a0[0]));
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          unnamed_function_14769(*puVar9);
        }
        unnamed_function_517(&pppiStack_b8);
      }
    }
    else {
      uStack_78 = 6;
      uStack_7c = 0x14607a;
      uStack_378 = 0x60014607a;
      uVar8 = unnamed_function_7014(param1,&uStack_378);
      iVar7 = unnamed_function_7010(uVar8);
      if (iVar7 == 0) {
        uStack_88 = 6;
        uStack_8c = 0x14701f;
        uStack_380 = 0x60014701f;
        pcVar4 = (char *)unnamed_function_7014(param1,&uStack_380);
        dVar17 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar17 = 0.0;
        }
        iVar7 = unnamed_function_5280(dVar17);
        if (iVar7 != *(int *)(iVar11 + 0x8c)) {
          *(int *)(iVar11 + 0x8c) = iVar7;
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x128) * 4))(iVar11 + 0x120);
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x148) * 4))(iVar11 + 0x140);
        }
      }
      else {
        uStack_80 = 6;
        uStack_84 = 0x14701f;
        uStack_388 = 0x60014701f;
        pcVar4 = (char *)unnamed_function_7014(param1,&uStack_388);
        dVar17 = *(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          dVar17 = 0.0;
        }
        iVar7 = unnamed_function_5280(dVar17);
        if (iVar7 != *(int *)(iVar11 + 0x98)) {
          *(int *)(iVar11 + 0x98) = iVar7;
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x128) * 4))(iVar11 + 0x120);
          (**(code **)((ulonglong)*(uint *)(iVar11 + 0x148) * 4))(iVar11 + 0x140);
        }
      }
    }
  }
  else {
    uStack_60 = 6;
    uStack_64 = 0x14607a;
    uStack_390 = 0x60014607a;
    uVar8 = unnamed_function_7014(param1,&uStack_390);
    iVar7 = unnamed_function_7010(uVar8);
    if (iVar7 == 0) {
      uStack_70 = 6;
      uStack_74 = 0x14701f;
      uStack_398 = 0x60014701f;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_398);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      if (iVar7 != *(int *)(iVar11 + 0x88)) {
        *(int *)(iVar11 + 0x88) = iVar7;
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x128) * 4))(iVar11 + 0x120);
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x148) * 4))(iVar11 + 0x140);
      }
    }
    else {
      uStack_68 = 6;
      uStack_6c = 0x14701f;
      uStack_3a0 = 0x60014701f;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_3a0);
      dVar17 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar17 = 0.0;
      }
      iVar7 = unnamed_function_5280(dVar17);
      if (iVar7 != *(int *)(iVar11 + 0x94)) {
        *(int *)(iVar11 + 0x94) = iVar7;
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x128) * 4))(iVar11 + 0x120);
        (**(code **)((ulonglong)*(uint *)(iVar11 + 0x148) * 4))(iVar11 + 0x140);
      }
    }
  }
code_r0x80b0026d:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F10647   WASM index 10647  Address 0x80b00294 */

void unnamed_function_10647(undefined1 *param1,undefined4 param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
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
  uStack_8 = param2;
  uStack_4 = unnamed_function_14745(param2);
  uStack_40 = param3[4];
  uStack_58 = param3[1];
  auStack_50 = *(undefined1 (*) [16])(param3 + 2);
  uStack_60 = *param3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  uStack_30 = uStack_60;
  uStack_28 = uStack_58;
  auStack_20 = auStack_50;
  uStack_10 = uStack_40;
  unnamed_function_7016(param1,&uStack_38,&uStack_60);
  return;
}



/* F10648_ui_cc_enter   WASM index 10648  Address 0x80b00392 */

void unnamed_function_10648(undefined1 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  int iStack_154;
  char *pcStack_150;
  int *piStack_14c;
  uint uStack_148;
  int iStack_144;
  char *pcStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  uint uStack_120;
  int iStack_11c;
  undefined4 *apuStack_118 [2];
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_fc;
  int iStack_f8;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_10650();
  piVar4 = (int *)export::_Znwm(0x28);
  *(undefined1 (*) [16])(piVar4 + 3) = ZEXT816(0);
  *piVar4 = 0x1cd434;
  piVar4[1] = 1;
  piVar4[2] = 0;
  piVar4[7] = 0;
  piVar4[8] = 0;
  piVar4[9] = 0;
  piVar4[5] = (int)(piVar4 + 6);
  piVar6 = piRam001f3028;
  piVar16 = piVar4 + 3;
  piRam001f3024 = piVar16;
  piVar7 = piVar4;
  if ((piRam001f3028 != (int *)0x0) &&
     (iVar19 = piRam001f3028[1], piVar7 = piRam001f3028 + 1, piRam001f3028 = piVar4,
     *piVar7 = iVar19 + -1, piVar7 = piRam001f3028, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar19 = piVar6[2];
    if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, piVar7 = piRam001f3028, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      piVar7 = piRam001f3028;
    }
  }
  piRam001f3028 = piVar7;
  unnamed_function_10939();
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar5[1][4] = 0;
  *pauVar5 = auRam0016a83b;
  *(undefined4 *)pauVar5[1] = uRam0016a84b;
  auStack_50._0_12_ = ZEXT812(0x8000002000000014) << 0x20;
  auStack_50._0_4_ = pauVar5;
  unnamed_function_10806(auStack_50);
  if (auStack_50[0xb] < '\0') {
    unnamed_function_14769(auStack_50._0_4_);
  }
  piVar6 = (int *)export::_Znwm(0x10);
  piVar6[3] = 3;
  *piVar6 = 0x179c70;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar7 = (int *)export::_Znwm(0x18);
  *piVar7 = 0x174328;
  *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
  piVar7[5] = 0;
  piVar4[1] = piVar4[1] + 1;
  auStack_c8 = *param3;
  uVar10 = *(undefined4 *)param3[1];
  piVar11 = *(int **)(param3[1] + 4);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uVar12 = *(undefined4 *)(param3[1] + 8);
  piVar13 = *(int **)(param3[1] + 0xc);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uVar14 = *(undefined4 *)param3[2];
  piVar15 = *(int **)(param3[2] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  piVar4[1] = piVar4[1] + 1;
  piVar17 = piVar6 + 3;
  piVar18 = piVar7 + 3;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  piVar6[1] = piVar6[1] + 2;
  piVar7[1] = piVar7[1] + 2;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  piStack_f0 = piVar17;
  piStack_ec = piVar6;
  piStack_e8 = piVar18;
  piStack_e4 = piVar7;
  piStack_e0 = piVar17;
  piStack_dc = piVar6;
  piStack_d8 = piVar18;
  piStack_d4 = piVar7;
  piStack_d0 = piVar16;
  piStack_cc = piVar4;
  uStack_b8 = uVar10;
  piStack_b4 = piVar11;
  uStack_b0 = uVar12;
  piStack_ac = piVar13;
  uStack_a8 = uVar14;
  piStack_a4 = piVar15;
  piStack_a0 = piVar17;
  piStack_9c = piVar6;
  piStack_98 = piVar18;
  piStack_94 = piVar7;
  piStack_90 = piVar16;
  piStack_8c = piVar4;
  auStack_88 = auStack_c8;
  uStack_78 = uVar10;
  piStack_74 = piVar11;
  uStack_70 = uVar12;
  piStack_6c = piVar13;
  uStack_68 = uVar14;
  piStack_64 = piVar15;
  auStack_60 = auStack_c8;
  uVar8 = unnamed_function_8414();
  unnamed_function_10947(&iStack_108,uVar8);
  uVar8 = unnamed_function_10507();
  unnamed_function_10948(&iStack_fc,&iStack_108,uVar8);
  uVar8 = unnamed_function_10945();
  unnamed_function_10948(&puStack_128,&iStack_fc,uVar8);
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  uStack_38 = auStack_60._0_8_;
  uStack_30 = auStack_60._8_8_;
  uStack_20._0_4_ = uVar12;
  uStack_20._4_4_ = piVar13;
  auStack_28._4_4_ = piVar11;
  auStack_28._0_4_ = uVar10;
  iStack_10c = 0x1cd544;
  uStack_110 = 0x2c4d;
  uStack_18 = uVar14;
  piStack_14 = piVar15;
  apuStack_118[0] = (undefined4 *)export::_Znwm(0x40);
  apuStack_118[0][3] = piVar7;
  apuStack_118[0][2] = piVar18;
  apuStack_118[0][1] = piVar6;
  *apuStack_118[0] = piVar17;
  apuStack_118[0][5] = piVar4;
  apuStack_118[0][4] = piVar16;
  apuStack_118[0][0xb] = piVar11;
  apuStack_118[0][10] = uVar10;
  *(undefined1 (*) [16])(apuStack_118[0] + 6) = auStack_60;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  apuStack_118[0][0xd] = piVar13;
  apuStack_118[0][0xc] = uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  apuStack_118[0][0xf] = piVar15;
  apuStack_118[0][0xe] = uVar14;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  unnamed_function_10652(auStack_50);
  unnamed_function_10958(&puStack_128,1,apuStack_118);
  if (*(uint *)(iStack_10c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(apuStack_118[0]);
  }
  puVar3 = puStack_128;
  if (puStack_128 != (undefined4 *)0x0) {
    if (iStack_124 != 0) {
      iVar19 = iStack_124 * 0xc;
      do {
        if (*(char *)((int)puVar3 + iVar19 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar3 + iVar19 + -0xc));
        }
        iVar19 = iVar19 + -0xc;
      } while (iVar19 != 0);
    }
    iStack_124 = ((int)puVar3 - (int)puStack_128) / 0xc;
    unnamed_function_14769(puStack_128);
  }
  iVar19 = iStack_fc;
  if (iStack_fc != 0) {
    if (iStack_f8 != 0) {
      iVar20 = iStack_f8 * 0xc;
      do {
        iVar21 = iVar20 + iVar19;
        if (*(char *)(iVar21 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
        }
        iVar20 = iVar20 + -0xc;
      } while (iVar20 != 0);
    }
    iStack_f8 = (iVar19 - iStack_fc) / 0xc;
    unnamed_function_14769(iStack_fc);
  }
  iVar19 = iStack_108;
  if (iStack_108 != 0) {
    if (iStack_104 != 0) {
      iVar20 = iStack_104 * 0xc;
      do {
        iVar21 = iVar20 + iVar19;
        if (*(char *)(iVar21 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
        }
        iVar20 = iVar20 + -0xc;
      } while (iVar20 != 0);
    }
    iStack_104 = (iVar19 - iStack_108) / 0xc;
    unnamed_function_14769(iStack_108);
  }
  unnamed_function_4455(&pcStack_150);
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iStack_11c = 0x1cd554;
  uStack_120 = 0x2c4e;
  uStack_38 = auStack_88._0_8_;
  uStack_30 = auStack_88._8_8_;
  uStack_18 = uVar14;
  piStack_14 = piVar15;
  puStack_128 = (undefined4 *)export::_Znwm(0x40);
  puStack_128[3] = piVar7;
  puStack_128[2] = piVar18;
  puStack_128[1] = piVar6;
  *puStack_128 = piVar17;
  puStack_128[5] = piVar4;
  puStack_128[4] = piVar16;
  puStack_128[0xb] = piVar11;
  puStack_128[10] = uVar10;
  *(undefined1 (*) [16])(puStack_128 + 6) = auStack_88;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  puStack_128[0xd] = piVar13;
  puStack_128[0xc] = uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  puStack_128[0xf] = piVar15;
  puStack_128[0xe] = uVar14;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  unnamed_function_10652(auStack_50);
  pcVar1 = pcStack_150;
  if (*pcStack_150 == '\x01') {
    if (pcStack_150[1] == '\0') {
      (**(code **)((ulonglong)uStack_120 * 4))(&puStack_128,pcStack_150 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_150 + 0x40) == *(int *)(pcStack_150 + 0x44)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_150 + 0x3c,&puStack_128);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_150 + 0x3c) + *(int *)(pcStack_150 + 0x40) * 0x10);
      *puVar9 = CONCAT44(iStack_124,puStack_128);
      *(uint *)(puVar9 + 1) = uStack_120;
      *(int *)((int)puVar9 + 0xc) = iStack_11c;
      if (*(int *)(iStack_11c + 4) != 0) {
        uStack_120 = 0;
        iStack_11c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar9 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  piVar7[1] = piVar7[1] + 2;
  piVar6[1] = piVar6[1] + 2;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iStack_12c = 0x1cd564;
  uStack_130 = 0x2c4f;
  _auStack_28 = auStack_c8;
  uStack_18 = uVar10;
  piStack_14 = piVar11;
  uStack_10 = uVar12;
  piStack_c = piVar13;
  uStack_8 = uVar14;
  piStack_4 = piVar15;
  puStack_138 = (undefined4 *)export::_Znwm(0x50);
  puStack_138[3] = piVar7;
  puStack_138[2] = piVar18;
  puStack_138[1] = piVar6;
  *puStack_138 = piVar17;
  puStack_138[7] = piVar7;
  puStack_138[6] = piVar18;
  puStack_138[5] = piVar6;
  puStack_138[4] = piVar17;
  puStack_138[9] = piVar4;
  puStack_138[8] = piVar16;
  puStack_138[0xf] = piVar11;
  puStack_138[0xe] = uVar10;
  *(undefined1 (*) [16])(puStack_138 + 10) = auStack_c8;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  puStack_138[0x11] = piVar13;
  puStack_138[0x10] = uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  puStack_138[0x13] = piVar15;
  puStack_138[0x12] = uVar14;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  unnamed_function_10652(&uStack_40);
  if (*pcStack_150 == '\x01') {
    if (pcStack_150[1] == '\x01') {
      (**(code **)((ulonglong)uStack_130 * 4))(&puStack_138,pcStack_150 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_150 + 0x4c) == *(int *)(pcStack_150 + 0x50)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_150 + 0x48,&puStack_138);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_150 + 0x48) + *(int *)(pcStack_150 + 0x4c) * 0x10);
      *puVar9 = CONCAT44(uStack_134,puStack_138);
      *(uint *)(puVar9 + 1) = uStack_130;
      *(int *)((int)puVar9 + 0xc) = iStack_12c;
      if (*(int *)(iStack_12c + 4) != 0) {
        uStack_130 = 0;
        iStack_12c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_150 + 0x4c) = (int)puVar9 - *(int *)(pcStack_150 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_12c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(puStack_138);
  }
  if (*(uint *)(iStack_11c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(puStack_128);
  }
  piVar2 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar19 = piStack_14c[1], piStack_14c[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar19 = piVar2[2];
    if ((iVar19 == 0) || (piVar2[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_4331(&pcStack_140);
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iStack_144 = 0x1cd574;
  uStack_148 = 0x2c50;
  uStack_38 = auStack_88._0_8_;
  uStack_30 = auStack_88._8_8_;
  uStack_18 = uVar14;
  piStack_14 = piVar15;
  pcStack_150 = (char *)export::_Znwm(0x40);
  *(int **)(pcStack_150 + 0xc) = piVar7;
  *(int **)(pcStack_150 + 8) = piVar18;
  *(int **)(pcStack_150 + 4) = piVar6;
  *(int **)pcStack_150 = piVar17;
  *(int **)(pcStack_150 + 0x14) = piVar4;
  *(int **)(pcStack_150 + 0x10) = piVar16;
  *(int **)(pcStack_150 + 0x2c) = piVar11;
  *(undefined4 *)(pcStack_150 + 0x28) = uVar10;
  *(undefined1 (*) [16])(pcStack_150 + 0x18) = auStack_88;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  *(int **)(pcStack_150 + 0x34) = piVar13;
  *(undefined4 *)(pcStack_150 + 0x30) = uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  *(int **)(pcStack_150 + 0x3c) = piVar15;
  *(undefined4 *)(pcStack_150 + 0x38) = uVar14;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  unnamed_function_10652(auStack_50);
  pcVar1 = pcStack_140;
  if (*pcStack_140 == '\x01') {
    if (pcStack_140[1] == '\0') {
      (**(code **)((ulonglong)uStack_148 * 4))(&pcStack_150,pcStack_140 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_140 + 0x14) == *(int *)(pcStack_140 + 0x18)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_140 + 0x10,&pcStack_150);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_140 + 0x10) + *(int *)(pcStack_140 + 0x14) * 0x10);
      *puVar9 = CONCAT44(piStack_14c,pcStack_150);
      *(uint *)(puVar9 + 1) = uStack_148;
      *(int *)((int)puVar9 + 0xc) = iStack_144;
      if (*(int *)(iStack_144 + 4) != 0) {
        uStack_148 = 0;
        iStack_144 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar9 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  piVar7[1] = piVar7[1] + 2;
  piVar6[1] = piVar6[1] + 2;
  piVar4[1] = piVar4[1] + 1;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iStack_154 = 0x1cd564;
  uStack_158 = 0x2c4f;
  _auStack_28 = auStack_c8;
  uStack_18 = uVar10;
  piStack_14 = piVar11;
  uStack_10 = uVar12;
  piStack_c = piVar13;
  uStack_8 = uVar14;
  piStack_4 = piVar15;
  puStack_160 = (undefined4 *)export::_Znwm(0x50);
  puStack_160[3] = piVar7;
  puStack_160[2] = piVar18;
  puStack_160[1] = piVar6;
  *puStack_160 = piVar17;
  puStack_160[7] = piVar7;
  puStack_160[6] = piVar18;
  puStack_160[5] = piVar6;
  puStack_160[4] = piVar17;
  puStack_160[9] = piVar4;
  puStack_160[8] = piVar16;
  puStack_160[0xf] = piVar11;
  puStack_160[0xe] = uVar10;
  *(undefined1 (*) [16])(puStack_160 + 10) = auStack_c8;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  puStack_160[0x11] = piVar13;
  puStack_160[0x10] = uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  puStack_160[0x13] = piVar15;
  puStack_160[0x12] = uVar14;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  unnamed_function_10652(&uStack_40);
  if (*pcStack_140 == '\x01') {
    if (pcStack_140[1] == '\x01') {
      (**(code **)((ulonglong)uStack_158 * 4))(&puStack_160,pcStack_140 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_140 + 0x20) == *(int *)(pcStack_140 + 0x24)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_140 + 0x1c,&puStack_160);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_140 + 0x1c) + *(int *)(pcStack_140 + 0x20) * 0x10);
      *puVar9 = CONCAT44(uStack_15c,puStack_160);
      *(uint *)(puVar9 + 1) = uStack_158;
      *(int *)((int)puVar9 + 0xc) = iStack_154;
      if (*(int *)(iStack_154 + 4) != 0) {
        uStack_158 = 0;
        iStack_154 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_140 + 0x20) = (int)puVar9 - *(int *)(pcStack_140 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_154 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))(puStack_160);
  }
  if (*(uint *)(iStack_144 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(pcStack_150);
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar19 = piStack_13c[1], piStack_13c[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar19 = piStack_13c[2];
    if ((iVar19 == 0) || (piStack_13c[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
    }
  }
  unnamed_function_10652(&piStack_e0);
  iVar19 = piVar7[1];
  piVar7[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar19 = piVar7[2];
    if ((iVar19 == 0) || (piVar7[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar19 = piVar6[1];
  piVar6[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar19 = piVar6[2];
    if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_10652(&piStack_a0);
  if ((piVar15 != (int *)0x0) && (iVar19 = piVar15[1], piVar15[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar19 = piVar15[2];
    if ((iVar19 == 0) || (piVar15[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar19 = piVar13[1], piVar13[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar19 = piVar13[2];
    if ((iVar19 == 0) || (piVar13[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar19 = piVar11[2];
    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  iVar19 = piVar4[1];
  piVar4[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar19 = piVar4[2];
    if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar19 = piVar7[1];
  piVar7[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar19 = piVar7[2];
    if ((iVar19 == 0) || (piVar7[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar19 = piVar6[1];
  piVar6[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar19 = piVar6[2];
    if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar19 = piVar4[1];
  piVar4[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar19 = piVar4[2];
    if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10649_ui_cc_leave   WASM index 10649  Address 0x80b01772 */

void unnamed_function_10649(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10650();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10650   WASM index 10650  Address 0x80b017b1 */

void unnamed_function_10650(void)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined2 uStack_50;
  short sStack_4e;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar2 = piRam001f3028;
  puVar1 = puRam001f3024;
  if (piRam001f3028 != (int *)0x0) {
    piRam001f3028[1] = piRam001f3028[1] + 1;
  }
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
    iStack_4 = 0x1743cc;
    uStack_8 = 0x1d5;
    auStack_78[3] = 5;
    uStack_7b = 0;
    uStack_80 = uRam00147f74;
    uStack_7c = uRam00147f78;
    unnamed_function_10970(&uStack_80,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (auStack_78[3] < '\0') {
      unnamed_function_14769(uStack_80);
    }
    iStack_14 = 0x1743cc;
    uStack_18 = 0x8a4;
    unnamed_function_10943(auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (*(int *)(puVar1 + 4) != 0) {
      unnamed_function_10518(*(int *)(puVar1 + 4));
    }
    if (puVar1[1] == '\x01') {
      sStack_4e = 0xa00;
      uStack_58 = uRam00145453;
      uStack_50 = uRam0014545b;
      uStack_68 = 0;
      auStack_78 = ZEXT216(0);
      uStack_80 = CONCAT31(uStack_80._1_3_,5);
      piStack_5c = (int *)export::_Znwm(0x18);
      piStack_5c[5] = 0;
      *piStack_5c = 0x174360;
      *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT216(0);
      piStack_60 = piStack_5c + 3;
      unnamed_function_10969(auStack_48,&uStack_58,&uStack_80);
      if ((piStack_24 != (int *)0x0) &&
         (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar5 = piStack_24[2];
        if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar5 = piStack_2c[2];
        if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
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
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar4 = auStack_78._12_4_;
      if (((int *)auStack_78._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      if (sStack_4e < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
    }
    unnamed_function_10960();
    piVar3 = piRam001f3028;
    puRam001f3024 = (undefined1 *)0x0;
    piRam001f3028 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F10651   WASM index 10651  Address 0x80b01c28 */

void unnamed_function_10651(undefined4 *param1)

{
  unnamed_function_10656(*param1);
  return;
}



/* F10652   WASM index 10652  Address 0x80b01c34 */

int unnamed_function_10652(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return param1;
}



/* F10653   WASM index 10653  Address 0x80b01e39 */

void unnamed_function_10653(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10656(*param1);
  return;
}



/* F10654   WASM index 10654  Address 0x80b01e45 */

void unnamed_function_10654(undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)*param1;
  iVar4 = (int)*(char *)(puVar1[2] + 0xb);
  iVar2 = *(int *)(puVar1[2] + 4);
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 0) {
    unnamed_function_10950(&uStack_c,param2);
    puVar3 = (undefined8 *)puVar1[2];
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar3);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
    }
    *(undefined4 *)(puVar3 + 1) = uStack_4;
    *puVar3 = uStack_c;
  }
  *(undefined4 *)*puVar1 = 1;
  unnamed_function_10656(puVar1 + 4);
  return;
}



/* F10655   WASM index 10655  Address 0x80b01ed7 */

void unnamed_function_10655(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0x14;
  unnamed_function_525(&iStack_4,*(undefined4 *)(param1 + 0x18));
  iVar2 = *(int *)(param1 + 0x10);
  *(undefined4 *)(param1 + 0x10) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_10517(iVar2);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10656   WASM index 10656  Address 0x80b01f78 */

void unnamed_function_10656(undefined4 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined2 uStack_48;
  short sStack_46;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar2 = *(int *)*param1;
  if ((0 < iVar2) && (*(int *)*param1 = iVar2 + -1, iVar2 == 1)) {
    iVar10 = (int)*(char *)(param1[2] + 0xb);
    iVar2 = *(int *)(param1[2] + 4);
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    if (iVar2 == 0) {
      piStack_24 = (int *)export::_Znwm(0x68);
      *piStack_24 = 0x17430c;
      piStack_24[1] = 0;
      piStack_24[2] = 0;
      piStack_28 = piStack_24 + 4;
      memory_fill(0,0x58,0,piStack_28);
      unnamed_function_4460(&uStack_50);
      iVar2 = unnamed_function_4332(&uStack_50,&piStack_28,8000.0);
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piStack_2c[2];
        if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar10 = piStack_34[2];
        if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar10 = piStack_3c[2];
        if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if (iVar2 == 0) {
        unnamed_function_10658(param1 + 4);
      }
      else {
        uVar3 = param1[4];
        iVar2 = param1[5];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        auStack_20 = *(undefined1 (*) [16])(param1 + 6);
        uVar4 = param1[10];
        piVar5 = (int *)param1[0xb];
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        uVar6 = param1[0xc];
        piVar7 = (int *)param1[0xd];
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        uVar8 = param1[0xe];
        piVar9 = (int *)param1[0xf];
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        iStack_54 = 0x1cd448;
        uStack_58 = 0x2c51;
        puStack_60 = (undefined4 *)export::_Znwm(0x30);
        puStack_60[1] = iVar2;
        *puStack_60 = uVar3;
        puStack_60[7] = piVar5;
        puStack_60[6] = uVar4;
        *(undefined1 (*) [16])(puStack_60 + 2) = auStack_20;
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        puStack_60[9] = piVar7;
        puStack_60[8] = uVar6;
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        puStack_60[0xb] = piVar9;
        puStack_60[10] = uVar8;
        if ((piVar9 != (int *)0x0) && (piVar9[1] == -1)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar2 = piVar9[2];
          if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_28;
        if ((char)*piStack_28 == '\x01') {
          if (*(char *)((int)piStack_28 + 1) == '\0') {
            (**(code **)((ulonglong)uStack_58 * 4))(&puStack_60,piStack_28 + 2);
          }
        }
        else {
          if (piStack_28[0x10] == piStack_28[0x11]) {
            puVar1 = (undefined8 *)unnamed_function_180(piStack_28 + 0xf,&puStack_60);
          }
          else {
            puVar1 = (undefined8 *)(piStack_28[0xf] + piStack_28[0x10] * 0x10);
            *puVar1 = CONCAT44(uStack_5c,puStack_60);
            *(uint *)(puVar1 + 1) = uStack_58;
            *(int *)((int)puVar1 + 0xc) = iStack_54;
            if (*(int *)(iStack_54 + 4) != 0) {
              uStack_58 = 0;
              iStack_54 = 0x1743cc;
            }
            puVar1 = puVar1 + 2;
          }
          piVar5[0x10] = (int)puVar1 - piVar5[0xf] >> 4;
        }
        uVar3 = param1[4];
        iVar2 = param1[5];
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        auStack_10 = *(undefined1 (*) [16])(param1 + 6);
        uVar4 = param1[10];
        piVar5 = (int *)param1[0xb];
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        uVar6 = param1[0xc];
        piVar7 = (int *)param1[0xd];
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        uVar8 = param1[0xe];
        piVar9 = (int *)param1[0xf];
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        iStack_64 = 0x1cd458;
        uStack_68 = 0x2c52;
        puStack_70 = (undefined4 *)export::_Znwm(0x30);
        puStack_70[1] = iVar2;
        *puStack_70 = uVar3;
        puStack_70[7] = piVar5;
        puStack_70[6] = uVar4;
        *(undefined1 (*) [16])(puStack_70 + 2) = auStack_10;
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        puStack_70[9] = piVar7;
        puStack_70[8] = uVar6;
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        puStack_70[0xb] = piVar9;
        puStack_70[10] = uVar8;
        if ((piVar9 != (int *)0x0) && (piVar9[1] == -1)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar2 = piVar9[2];
          if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar2 = piVar7[2];
          if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_28;
        if ((char)*piStack_28 == '\x01') {
          if (*(char *)((int)piStack_28 + 1) == '\x01') {
            (**(code **)((ulonglong)uStack_68 * 4))(&puStack_70,piStack_28 + 0xc);
          }
        }
        else {
          if (piStack_28[0x13] == piStack_28[0x14]) {
            puVar1 = (undefined8 *)unnamed_function_180(piStack_28 + 0x12,&puStack_70);
          }
          else {
            puVar1 = (undefined8 *)(piStack_28[0x12] + piStack_28[0x13] * 0x10);
            *puVar1 = CONCAT44(uStack_6c,puStack_70);
            *(uint *)(puVar1 + 1) = uStack_68;
            *(int *)((int)puVar1 + 0xc) = iStack_64;
            if (*(int *)(iStack_64 + 4) != 0) {
              uStack_68 = 0;
              iStack_64 = 0x1743cc;
            }
            puVar1 = puVar1 + 2;
          }
          piVar5[0x13] = (int)puVar1 - piVar5[0x12] >> 4;
        }
        if (*(uint *)(iStack_64 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
        }
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
        }
      }
      piVar5 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar2 = piVar5[2];
        if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    else {
      unnamed_function_10814();
      sStack_46 = 0xa00;
      uStack_50 = uRam00141b5a;
      uStack_48 = uRam00141b62;
      unnamed_function_10957(&uStack_50,param1[2]);
      if (sStack_46 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  return;
}



/* F10657   WASM index 10657  Address 0x80b02746 */

void unnamed_function_10657(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10658(*param1);
  return;
}



/* F10658   WASM index 10658  Address 0x80b02752 */

void unnamed_function_10658(int *param1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  double param1_00;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined1 uStack_33c;
  undefined7 uStack_33b;
  uint uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  int iStack_248;
  undefined4 auStack_240 [2];
  undefined4 uStack_238;
  int iStack_234;
  int *apiStack_230 [2];
  undefined4 uStack_228;
  int iStack_224;
  undefined4 auStack_220 [2];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 auStack_210 [2];
  undefined4 uStack_208;
  int iStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined1 auStack_1d8 [20];
  int *piStack_1c4;
  int *piStack_1bc;
  int *piStack_1b4;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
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
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined8 uStack_f8;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 auStack_dc [2];
  char cStack_d1;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  
  unnamed_function_10814();
  if (*(char *)*param1 == '\x01') {
    uStack_d0 = uRam00141b5a;
    uStack_c8 = CONCAT22(0xa00,uRam00141b62);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xfffffefc;
    _auStack_108 = auVar1 << 0x20;
    uStack_110 = 0;
    unnamed_function_10957(&uStack_d0,&uStack_110);
    if (auStack_108[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_110);
    }
    if (-1 < uStack_c8) {
      return;
    }
    unnamed_function_14769((undefined4)uStack_d0);
    return;
  }
  uStack_f8 = 0;
  _auStack_108 = ZEXT816(0);
  uStack_110 = CONCAT71(uStack_110._1_7_,5);
  piStack_ec = (int *)export::_Znwm(0x18);
  piStack_ec[5] = 0;
  *piStack_ec = 0x174360;
  *(undefined1 (*) [16])(piStack_ec + 1) = ZEXT816(0);
  uStack_114 = 8;
  uStack_118 = 0x1388af;
  piStack_f0 = piStack_ec + 3;
  if (iRam001efbd8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_150,uRam001efbd0,uRam001efbd4);
  }
  else {
    iStack_148 = iRam001efbd8;
    uStack_150 = CONCAT44(uRam001efbd4,uRam001efbd0);
  }
  uStack_138 = 0;
  uStack_140 = 3;
  puStack_12c = (undefined4 *)export::_Znwm(0x18);
  *puStack_12c = 0x174328;
  *(undefined8 *)(puStack_12c + 1) = 0;
  puStack_12c[5] = iStack_148;
  *(undefined8 *)(puStack_12c + 3) = uStack_150;
  auStack_268 = ZEXT816(0);
  puStack_130 = puStack_12c + 3;
  uStack_150 = 0;
  iStack_148 = 0;
  auStack_280._1_7_ = uStack_13f;
  auStack_280[0] = uStack_140;
  auStack_280._8_8_ = uStack_138;
  uStack_258 = CONCAT44(uStack_114,uStack_118);
  uStack_270 = CONCAT44(puStack_12c,puStack_130);
  auStack_128 = auStack_268;
  unnamed_function_7016(&uStack_110,&uStack_258,auStack_280);
  if (iStack_148 < 0) {
    unnamed_function_14769((undefined4)uStack_150);
  }
  uStack_154 = 0xb;
  uStack_158 = 0x143d6e;
  pauVar4 = (undefined1 (*) [16])unnamed_function_10944();
  uStack_180 = SUB168(*pauVar4,0);
  uStack_178 = SUB168(*pauVar4,8);
  uStack_170 = *(undefined4 *)pauVar4[1];
  iStack_16c = *(int *)(pauVar4[1] + 4);
  if (iStack_16c != 0) {
    *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
  }
  uStack_168 = *(undefined4 *)(pauVar4[1] + 8);
  iStack_164 = *(int *)(pauVar4[1] + 0xc);
  uVar3 = *(undefined8 *)(pauVar4[1] + 8);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = *(undefined4 *)pauVar4[2];
  iStack_15c = *(int *)(pauVar4[2] + 4);
  if (iStack_15c != 0) {
    *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
  }
  uStack_288 = CONCAT44(uStack_154,uStack_158);
  uStack_2b0 = uStack_180;
  auStack_2a8._8_4_ = uStack_170;
  auStack_2a8._0_8_ = uStack_178;
  auStack_2a8._12_4_ = iStack_16c;
  auStack_298._8_4_ = uStack_160;
  auStack_298._0_8_ = uVar3;
  auStack_298._12_4_ = iStack_15c;
  unnamed_function_7016(&uStack_110,&uStack_288,&uStack_2b0);
  uStack_184 = 7;
  uStack_188 = 0x134502;
  unnamed_function_10643(&uStack_1b0);
  uStack_2b8 = CONCAT44(uStack_184,uStack_188);
  uStack_2e0 = uStack_1b0;
  auStack_2d8 = auStack_1a8;
  auStack_2c8 = auStack_198;
  unnamed_function_7016(&uStack_110,&uStack_2b8,&uStack_2e0);
  uStack_d0 = uRam0012fad0;
  uStack_c8 = CONCAT22(0xa00,uRam0012fad8);
  unnamed_function_10969(auStack_1d8,&uStack_d0,&uStack_110);
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar9 = piStack_1b4[1], piStack_1b4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1b4[2];
    if ((iVar9 == 0) || (piStack_1b4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1bc != (int *)0x0) &&
     (iVar9 = piStack_1bc[1], piStack_1bc[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1bc[2];
    if ((iVar9 == 0) || (piStack_1bc[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar9 = piStack_1c4[1], piStack_1c4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1c4[2];
    if ((iVar9 == 0) || (piStack_1c4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (uStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  *(undefined1 *)(*param1 + 1) = 1;
  uStack_1f8 = 0;
  auStack_1f0 = ZEXT816(0);
  uStack_200 = 5;
  uStack_c8 = CONCAT13(7,(undefined3)uStack_c8);
  uStack_d0 = (ulonglong)CONCAT43(CONCAT31(uRam0013a817,uRam0013a813._3_1_),(int3)uRam0013a813);
  puStack_1dc = (undefined4 *)export::_Znwm(0x18);
  puStack_1dc[5] = 0;
  *puStack_1dc = 0x174360;
  *(undefined1 (*) [16])(puStack_1dc + 1) = ZEXT816(0);
  puStack_1e0 = puStack_1dc + 3;
  iStack_204 = 0x1743cc;
  uStack_208 = 0x2c43;
  auStack_308._1_7_ = uStack_1ff;
  auStack_308[0] = uStack_200;
  auStack_308._8_8_ = uStack_1f8;
  auStack_2f8 = auStack_1f0;
  uStack_2e8 = CONCAT44(puStack_1dc,puStack_1e0);
  unnamed_function_10941(&uStack_d0,auStack_308,auStack_210);
  if (*(uint *)(iStack_204 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,auStack_210[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_204 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (uStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  iStack_214 = 0x1743cc;
  uStack_218 = 0x1d4;
  uVar5 = unnamed_function_10531(auStack_220);
  iVar9 = *(int *)(*param1 + 4);
  *(undefined4 *)(*param1 + 4) = uVar5;
  if (iVar9 != 0) {
    uVar5 = unnamed_function_10517(iVar9);
    unnamed_function_14769(uVar5);
  }
  if (*(uint *)(iStack_214 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,auStack_220[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_214 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  iVar9 = *param1;
  piVar10 = (int *)param1[1];
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
    piVar10[2] = piVar10[2] + 1;
  }
  iStack_24 = 0x1743cc;
  uStack_28 = 0x2c53;
  iStack_34 = 0x1743cc;
  uStack_38 = 0x2c54;
  iStack_44 = 0x1743cc;
  uStack_48 = 0x14ec;
  iStack_54 = 0x1743cc;
  uStack_58 = 0x5a7;
  iStack_64 = 0x1743cc;
  uStack_68 = 0x1983;
  iStack_74 = 0x1743cc;
  uStack_78 = 0x8a4;
  iStack_84 = 0x1743cc;
  uStack_88 = 0x8a4;
  iStack_94 = 0x1743cc;
  uStack_98 = 0x8a4;
  iStack_a4 = 0x1743cc;
  uStack_a8 = 0x8a4;
  iStack_b4 = 0x1743cc;
  uStack_b8 = 0x8a4;
  iStack_c4 = 0x1743cc;
  uStack_c8 = 0x8a4;
  if (piVar10 == (int *)0x0) {
    piVar6 = (int *)export::_Znwm(8);
    piVar6[1] = 0;
    *piVar6 = iVar9;
  }
  else {
    piVar10[2] = piVar10[2] + 1;
    piVar6 = (int *)export::_Znwm(8);
    piVar6[1] = (int)piVar10;
    *piVar6 = iVar9;
    piVar10[2] = piVar10[2] + 1;
  }
  iStack_c4 = 0x1cd494;
  uStack_c8 = 0x2c55;
  uStack_d0 = CONCAT44(uStack_d0._4_4_,piVar6);
  piStack_c0 = (int *)export::_Znwm(8);
  piStack_c0[1] = (int)piVar10;
  *piStack_c0 = iVar9;
  iStack_b4 = 0x1cd4a4;
  uStack_b8 = 0x2c56;
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  piStack_b0 = (int *)export::_Znwm(8);
  piStack_b0[1] = (int)piVar10;
  *piStack_b0 = iVar9;
  iStack_a4 = 0x1cd4b4;
  uStack_a8 = 0x2c57;
  iStack_54 = 0x1cd4c4;
  uStack_58 = 0x2c58;
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  piStack_a0 = (int *)export::_Znwm(8);
  piStack_a0[1] = (int)piVar10;
  *piStack_a0 = iVar9;
  iStack_94 = 0x1cd4d4;
  uStack_98 = 0x2c59;
  iStack_64 = 0x1cd4f4;
  uStack_68 = 0x2c5a;
  iStack_84 = 0x1cd4e4;
  uStack_88 = 0x2c5b;
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  piStack_50 = (int *)export::_Znwm(8);
  piStack_50[1] = (int)piVar10;
  *piStack_50 = iVar9;
  iStack_44 = 0x1cd504;
  uStack_48 = 0x2c5c;
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  piStack_40 = (int *)export::_Znwm(8);
  piStack_40[1] = (int)piVar10;
  *piStack_40 = iVar9;
  iStack_34 = 0x1cd514;
  uStack_38 = 0x2c5d;
  if (piVar10 != (int *)0x0) {
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iVar9 = piVar10[1];
    piVar10[1] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar3 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  piVar10 = (int *)export::_Znwm(0x1d0);
  *piVar10 = 0x1cd470;
  piVar10[1] = 0;
  piVar10[2] = 0;
  piVar6 = piVar10 + 4;
  unnamed_function_10668(piVar6,&uStack_d0);
  piVar11 = (int *)piVar10[5];
  if (piVar11 == (int *)0x0) {
    piVar10[4] = (int)piVar6;
    piVar10[1] = piVar10[1] + 1;
    piVar10[2] = piVar10[2] + 1;
    piVar10[5] = (int)piVar10;
  }
  else {
    if (piVar11[1] != -1) goto code_r0x80b0320e;
    piVar10[4] = (int)(piVar10 + 4);
    piVar10[1] = piVar10[1] + 1;
    piVar10[2] = piVar10[2] + 1;
    piVar10[5] = (int)piVar10;
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar9 = piVar10[1];
  piVar10[1] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar3 = CONCAT44(in_register_20000004,piVar10);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80b0320e:
  iVar9 = *param1;
  *(int **)(iVar9 + 0x14) = piVar6;
  piVar6 = *(int **)(iVar9 + 0x18);
  *(int **)(iVar9 + 0x18) = piVar10;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,uStack_30);
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,piStack_40);
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,piStack_50);
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,uStack_60);
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,uStack_70);
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,uStack_80);
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_84 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,uStack_90);
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,piStack_a0);
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_a4 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,piStack_b0);
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c0);
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (*(uint *)(iStack_c4 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,(undefined4)uStack_d0);
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  uStack_c8 = CONCAT13(5,(undefined3)uStack_c8);
  uVar2 = uStack_d0 >> 0x28;
  uStack_d0._0_5_ = CONCAT14(uRam00147f78,uRam00147f74);
  uStack_d0 = CONCAT35((int3)uVar2,(undefined5)uStack_d0) & 0xffff00ffffffffff;
  iVar9 = *param1;
  iVar12 = param1[1];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_224 = 0x1cd524;
  uStack_228 = 0x2c5e;
  apiStack_230[0] = (int *)export::_Znwm(8);
  apiStack_230[0][1] = iVar12;
  *apiStack_230[0] = iVar9;
  unnamed_function_10970(&uStack_d0,apiStack_230);
  if (*(uint *)(iStack_224 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,apiStack_230[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_224 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  if (uStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  iStack_234 = 0x1cd534;
  uStack_238 = 0x2c5f;
  unnamed_function_10943(auStack_240);
  if (*(uint *)(iStack_234 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_234 + 4) * 4))
              (CONCAT44(in_register_20000004,auStack_240[0]));
  }
  if (cRam001f303c == '\0') {
    iVar9 = unnamed_function_547(&uStack_d0,0x13055c);
    unnamed_function_547(iVar9 + 0xc,0x1304eb);
    unnamed_function_547(iVar9 + 0x18,0x1304b9);
    unnamed_function_547(iVar9 + 0x24,0x130487);
    unnamed_function_547(iVar9 + 0x30,0x130455);
    unnamed_function_547(iVar9 + 0x3c,0x1305ae);
    unnamed_function_547(iVar9 + 0x48,0x1303f6);
    unnamed_function_547(iVar9 + 0x54,0x1302fe);
    unnamed_function_547(iVar9 + 0x60,0x130315);
    unnamed_function_547(iVar9 + 0x6c,0x130429);
    unnamed_function_547(iVar9 + 0x78,0x13023d);
    unnamed_function_547(iVar9 + 0x84,0x130294);
    unnamed_function_547(iVar9 + 0x90,0x130346);
    unnamed_function_547(iVar9 + 0x9c,0x13032e);
    unnamed_function_547(iVar9 + 0xa8,0x1302d8);
    unnamed_function_547(iVar9 + 0xb4,0x130590);
    unnamed_function_547(iVar9 + 0xc0,0x130506);
    uStack_250 = CONCAT44(0x11,iVar9);
    uStack_310 = uStack_250;
    unnamed_function_8950(0x1f3030,&uStack_310);
    iVar9 = 0xcc;
    do {
      if ((&cStack_d1)[iVar9] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_dc + iVar9));
      }
      iVar9 = iVar9 + -0xc;
    } while (iVar9 != 0);
    unnamed_function_14685(0x2c60);
    cRam001f303c = '\x01';
  }
  unnamed_function_10951(0x1f3030);
  unnamed_function_10952(0.5);
  uStack_d0._4_4_ = (uint)(uStack_d0 >> 0x20) & 0xffffff00;
  uStack_d0 = CONCAT44(uStack_d0._4_4_,0x756e656d);
  uStack_c8._3_1_ = '\x04';
  unnamed_function_10953(&uStack_d0);
  if (uStack_c8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  iVar9 = *(int *)(*param1 + 0x14);
  uStack_314 = 3;
  uStack_318 = 0x146550;
  uStack_368 = 0x300146550;
  piVar10 = param1 + 2;
  uVar5 = unnamed_function_7014(piVar10,&uStack_368);
  unnamed_function_241(iVar9 + 8,uVar5);
  uStack_31c = 4;
  uStack_320 = 0x1314fc;
  uStack_370 = 0x4001314fc;
  pcVar7 = (char *)unnamed_function_7014(piVar10,&uStack_370);
  param1_00 = *(double *)(pcVar7 + 8);
  if (1 < (byte)(*pcVar7 - 1U)) {
    param1_00 = 0.0;
  }
  uVar5 = unnamed_function_5280(param1_00);
  *(undefined4 *)(iVar9 + 0x30) = uVar5;
  uStack_324 = 0xd;
  uStack_328 = 0x143cb4;
  uStack_378 = 0xd00143cb4;
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  uVar8 = unnamed_function_7014(piVar10,&uStack_378);
  uVar8 = unnamed_function_7010(uVar8);
  *(char *)(iVar9 + 0x34) = (char)uVar8;
  uStack_32c = 3;
  uStack_330 = 0x146550;
  uStack_380 = 0x300146550;
  uVar8 = unnamed_function_7014(piVar10,&uStack_380);
  unnamed_function_241(iVar9 + 0x38,uVar8);
  uStack_340 = 9;
  uStack_344 = 0x143a47;
  uStack_388 = 0x900143a47;
  uVar8 = unnamed_function_7014(piVar10,&uStack_388);
  iVar12 = unnamed_function_7010(uVar8);
  if (iVar12 == 0) {
    uStack_33c = 0;
    uStack_334 = uStack_334 & 0xffffff;
  }
  else {
    uStack_348 = 9;
    uStack_34c = 0x143a47;
    uStack_390 = 0x900143a47;
    uVar8 = unnamed_function_7014(piVar10,&uStack_390);
    unnamed_function_5761(&uStack_33c,uVar8);
  }
  if (*(char *)(iVar9 + 0x6f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar9 + 100));
  }
  *(uint *)(iVar9 + 0x6c) = uStack_334;
  *(ulonglong *)(iVar9 + 100) = CONCAT71(uStack_33b,uStack_33c);
  uStack_350 = 8;
  uStack_354 = 0x143a66;
  uStack_398 = 0x800143a66;
  uVar8 = unnamed_function_7014(piVar10,&uStack_398);
  iVar12 = unnamed_function_7010(uVar8);
  if (iVar12 == 0) {
    uStack_33c = 0;
    uStack_334 = uStack_334 & 0xffffff;
  }
  else {
    uStack_358 = 8;
    uStack_35c = 0x143a66;
    uStack_3a0 = 0x800143a66;
    uVar8 = unnamed_function_7014(piVar10,&uStack_3a0);
    unnamed_function_5761(&uStack_33c,uVar8);
  }
  if (*(char *)(iVar9 + 0x7b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar9 + 0x70));
  }
  *(uint *)(iVar9 + 0x78) = uStack_334;
  *(ulonglong *)(iVar9 + 0x70) = CONCAT71(uStack_33b,uStack_33c);
  *(undefined4 *)(iVar9 + 0x7c) = 1;
  *(uint *)(iVar9 + 0x60) = (uint)*(byte *)(iVar9 + 0x34);
  unnamed_function_10626(iVar9,1);
  uStack_d0 = uRam00141b5a;
  uStack_c8 = CONCAT22(0xa00,uRam00141b62);
  iStack_248 = 0;
  uStack_250 = 0;
  unnamed_function_10957(&uStack_d0,&uStack_250);
  if (iStack_248 < 0) {
    unnamed_function_14769((undefined4)uStack_250);
  }
  if (uStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  piVar10 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar9 = piStack_ec[1], piStack_ec[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(CONCAT44(uVar5,piStack_fc));
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F10659   WASM index 10659  Address 0x80b03a20 */

void unnamed_function_10659(undefined4 *param1)

{
  bool bVar1;
  bool bVar2;
  int **param3;
  int *piVar3;
  int *piVar4;
  int ****ppppiVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 ****ppppuVar11;
  int ****ppppiVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 param1_00;
  undefined4 *puVar19;
  undefined4 uVar20;
  int ***param3_00;
  int ***pppiVar21;
  int ****param1_01;
  int *piVar22;
  int *param1_02;
  undefined8 *puVar23;
  undefined8 *puVar24;
  double param1_03;
  int ***pppiVar25;
  uint uVar26;
  int *param2;
  int iVar27;
  undefined4 uVar28;
  uint uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 ***pppuStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 ***pppuStack_3c8;
  int **ppiStack_3c4;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [12];
  int *piStack_3a4;
  int ***pppiStack_39c;
  uint uStack_398;
  undefined4 uStack_394;
  int ***pppiStack_390;
  undefined4 ***pppuStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [12];
  int *piStack_36c;
  undefined4 ***pppuStack_368;
  uint uStack_364;
  undefined4 uStack_360;
  int *piStack_354;
  int *piStack_34c;
  int *piStack_344;
  undefined4 *puStack_33c;
  int iStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 **ppuStack_1e0;
  undefined8 uStack_1dc;
  int iStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  undefined8 uStack_1c4;
  int iStack_1bc;
  undefined1 auStack_1b8 [20];
  int *piStack_1a4;
  int *piStack_19c;
  int *piStack_194;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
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
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined8 *puStack_4;
  
  iVar27 = 0;
  piVar16 = (int *)*param1;
  if ((piVar16[1] != 0) &&
     (piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar16[1]),
     piVar9 != (int *)0x0)) {
    iVar17 = *piVar16;
    if (iVar17 != 0) {
      iVar18 = *(int *)(iVar17 + 0x14);
      uStack_18 = 0;
      auStack_28 = ZEXT816(0);
      auStack_30[0] = 5;
      piStack_c = (int *)export::_Znwm(0x18);
      piStack_c[5] = 0;
      *piStack_c = 0x174360;
      *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
      uStack_34 = 6;
      uStack_38 = 0x137fa5;
      uStack_60 = 2;
      uStack_50 = 0;
      auStack_1f8 = ZEXT816(0);
      piStack_10 = piStack_c + 3;
      uStack_1e8 = 0x600137fa5;
      uStack_210 = CONCAT71(uStack_5f,2);
      dStack_208 = (double)*(int *)(iVar18 + 0x7c);
      uStack_200 = 0;
      dStack_58 = dStack_208;
      auStack_48 = auStack_1f8;
      unnamed_function_7016(auStack_30,&uStack_1e8,&uStack_210);
      auStack_78 = ZEXT816(0);
      uStack_90 = 2;
      uStack_64 = 9;
      uStack_68 = 0x134ca4;
      uStack_80 = 0;
      uStack_220 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      dStack_238 = (double)*(int *)(iVar18 + 200);
      uStack_240 = CONCAT71(uStack_8f,2);
      uStack_218 = 0x900134ca4;
      dStack_88 = dStack_238;
      unnamed_function_7016(auStack_30,&uStack_218,&uStack_240);
      uStack_94 = 9;
      uStack_98 = 0x13085d;
      unnamed_function_10631(&uStack_d0,iVar18);
      uStack_b8 = 0;
      uStack_c0 = 3;
      puStack_ac = (undefined4 *)export::_Znwm(0x18);
      *puStack_ac = 0x174328;
      *(undefined8 *)(puStack_ac + 1) = 0;
      puStack_ac[5] = iStack_c8;
      *(undefined8 *)(puStack_ac + 3) = uStack_d0;
      auStack_258 = ZEXT816(0);
      puStack_b0 = puStack_ac + 3;
      uStack_d0 = 0;
      iStack_c8 = 0;
      auStack_270._1_7_ = uStack_bf;
      auStack_270[0] = uStack_c0;
      auStack_270._8_8_ = uStack_b8;
      uStack_248 = CONCAT44(uStack_94,uStack_98);
      uStack_260 = CONCAT44(puStack_ac,puStack_b0);
      auStack_a8 = auStack_258;
      unnamed_function_7016(auStack_30,&uStack_248,auStack_270);
      if (iStack_c8 < 0) {
        unnamed_function_14769((undefined4)uStack_d0);
      }
      uStack_d4 = 8;
      uStack_d8 = 0x1307be;
      unnamed_function_10632(&uStack_100,iVar18);
      uStack_278 = CONCAT44(uStack_d4,uStack_d8);
      uStack_2a0 = uStack_100;
      auStack_298 = auStack_f8;
      auStack_288 = auStack_e8;
      unnamed_function_7016(auStack_30,&uStack_278,&uStack_2a0);
      uStack_104 = 8;
      uStack_108 = 0x130854;
      unnamed_function_10633(&uStack_130,iVar18);
      uStack_2a8 = CONCAT44(uStack_104,uStack_108);
      uStack_2d0 = uStack_130;
      auStack_2c8 = auStack_128;
      auStack_2b8 = auStack_118;
      unnamed_function_7016(auStack_30,&uStack_2a8,&uStack_2d0);
      uStack_134 = 6;
      uStack_138 = 0x134822;
      unnamed_function_10640(&uStack_160,iVar18);
      uStack_2d8 = CONCAT44(uStack_134,uStack_138);
      uStack_300 = uStack_160;
      auStack_2f8 = auStack_158;
      auStack_2e8 = auStack_148;
      unnamed_function_7016(auStack_30,&uStack_2d8,&uStack_300);
      uStack_164 = 5;
      uStack_168 = 0x134e40;
      unnamed_function_10642(&uStack_190,iVar18);
      uStack_308 = CONCAT44(uStack_164,uStack_168);
      uStack_330 = uStack_190;
      auStack_328 = auStack_188;
      auStack_318 = auStack_178;
      unnamed_function_7016(auStack_30,&uStack_308,&uStack_330);
      ppuStack_1e0 = (undefined8 **)export::_Znwm(0x10);
      *(undefined1 *)((int)ppuStack_1e0 + 0xd) = 0;
      *(ulonglong *)ppuStack_1e0 = CONCAT35(uRam0013d58b,uRam0013d586);
      *(ulonglong *)((int)ppuStack_1e0 + 5) = CONCAT53(uRam0013d58e,uRam0013d58b);
      uStack_1dc = -0x7fffffeffffffff3;
      uVar8 = CONCAT44(in_register_20000004,auStack_1b8);
      unnamed_function_10969(auStack_1b8,&ppuStack_1e0,auStack_30);
      if ((piStack_194 != (int *)0x0) &&
         (iVar13 = piStack_194[1], piStack_194[1] = iVar13 + -1, iVar13 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_194);
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar8);
        iVar13 = piStack_194[2];
        if ((iVar13 == 0) || (piStack_194[2] = iVar13 + -1, iVar13 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(uVar8);
        }
      }
      if ((piStack_19c != (int *)0x0) &&
         (iVar13 = piStack_19c[1], piStack_19c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar8);
        iVar13 = piStack_19c[2];
        if ((iVar13 == 0) || (piStack_19c[2] = iVar13 + -1, iVar13 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 0x10) * 4))(uVar8);
        }
      }
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar13 = piStack_1a4[1], piStack_1a4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar8);
        iVar13 = piStack_1a4[2];
        if ((iVar13 == 0) || (piStack_1a4[2] = iVar13 + -1, iVar13 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_1a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 0x10) * 4))(uVar8);
        }
      }
      if (uStack_1dc < 0) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuStack_1e0);
        unnamed_function_14769(ppuStack_1e0);
      }
      iStack_1bc = 0;
      uStack_1c4 = 0;
      iStack_1c8 = 0;
      uStack_1d0 = 0;
      do {
        param1_00 = *(undefined4 *)(iVar27 + 0x1cd3e0);
        uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar10 = unnamed_function_14745(param1_00);
        if (0x7fffffee < uVar10) {
code_r0x80b04826:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar10 < 0xb) {
          uStack_360 = CONCAT13((char)uVar10,(undefined3)uStack_360);
          ppppuVar11 = &pppuStack_368;
        }
        else {
          ppppuVar11 = (undefined4 ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
          uStack_360 = (uVar10 & 0x7ffffff0) + 0x80000010;
          pppuStack_368 = ppppuVar11;
          uStack_364 = uVar10;
        }
        if (uVar10 != 0) {
          memory_copy(0,0,uVar10,param1_00,ppppuVar11);
        }
        *(undefined1 *)((int)ppppuVar11 + uVar10) = 0;
        uVar8 = CONCAT44(uVar30,&puStack_33c);
        unnamed_function_10629(&puStack_33c,iVar18,&pppuStack_368);
        if (uStack_360 < 0) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pppuStack_368);
          unnamed_function_14769(pppuStack_368);
        }
        if (iStack_338 != 0) {
          puVar19 = puStack_33c + iStack_338;
          puVar7 = puStack_33c;
          do {
            uVar20 = *puVar7;
            uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
            uVar10 = unnamed_function_14745(param1_00);
            if (0x7fffffee < uVar10) goto code_r0x80b04826;
            if (uVar10 < 0xb) {
              uStack_394 = CONCAT13((char)uVar10,(undefined3)uStack_394);
              ppppiVar12 = &pppiStack_39c;
            }
            else {
              ppppiVar12 = (int ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
              uStack_394 = (uVar10 & 0x7ffffff0) + 0x80000010;
              uStack_398 = uVar10;
              pppiStack_39c = (int ***)ppppiVar12;
            }
            if (uVar10 != 0) {
              memory_copy(0,0,uVar10,param1_00,ppppiVar12);
            }
            *(undefined1 *)((int)ppppiVar12 + uVar10) = 0;
            uVar26 = (uint)uStack_394._3_1_;
            uVar10 = uStack_398;
            if (-1 < (int)uVar26) {
              uVar10 = uVar26;
            }
            if (uVar10 == 5) {
              ppppiVar12 = (int ****)pppiStack_39c;
              if (-1 < (int)uVar26) {
                ppppiVar12 = &pppiStack_39c;
              }
              if (*ppppiVar12 == (int ***)0x72696873 && *(char *)(ppppiVar12 + 1) == 't') {
                uStack_388 = 0x3ff0000000000000;
              }
              else {
                uStack_388 = 0x4008000000000000;
                if (*ppppiVar12 == (int ***)0x746e6170 && *(char *)(ppppiVar12 + 1) == 's') {
                  uStack_388 = 0x4000000000000000;
                }
              }
            }
            else {
              uStack_388 = 0x4008000000000000;
            }
            uStack_380 = 0;
            _auStack_378 = ZEXT816(0);
            pppiStack_390 = (int ***)CONCAT31(pppiStack_390._1_3_,2);
            uVar10 = unnamed_function_14745(param1_00);
            if (0x7fffffee < uVar10) goto code_r0x80b04826;
            if (uVar10 < 0xb) {
              uStack_3cc = CONCAT13((char)uVar10,(undefined3)uStack_3cc);
              ppppuVar11 = &pppuStack_3d4;
            }
            else {
              ppppuVar11 = (undefined4 ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
              uStack_3cc = (uVar10 & 0x7ffffff0) + 0x80000010;
              pppuStack_3d4 = ppppuVar11;
              uStack_3d0 = uVar10;
            }
            if (uVar10 != 0) {
              memory_copy(0,0,uVar10,param1_00,ppppuVar11);
            }
            *(undefined1 *)(uVar10 + (int)ppppuVar11) = 0;
            iVar13 = unnamed_function_10628(uVar20,&pppuStack_3d4,*(undefined4 *)(iVar18 + 0x7c));
            uStack_3b8 = 0;
            _auStack_3b0 = ZEXT816(0);
            pppuStack_3c8 = (undefined4 ***)CONCAT31(pppuStack_3c8._1_3_,2);
            uStack_3c0 = (double)iVar13;
            unnamed_function_4463(&pppuStack_368,&pppiStack_390,&pppuStack_3c8);
            piVar4 = piStack_3a4;
            if ((piStack_3a4 != (int *)0x0) &&
               (iVar13 = piStack_3a4[1], piStack_3a4[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,piStack_3a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            uVar20 = auStack_3b0._4_4_;
            if (((int *)auStack_3b0._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_3b0._4_4_ + 4),
               *(int *)(auStack_3b0._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,auStack_3b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3b0._4_4_ + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = *(int *)(uVar20 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,uVar20);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar4 = uStack_3b8._4_4_;
            if ((uStack_3b8._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_3b8._4_4_[1], uStack_3b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,uStack_3b8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_3b8._4_4_ + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (uStack_3cc < 0) {
              unnamed_function_14769(pppuStack_3d4);
            }
            piVar4 = piStack_36c;
            if ((piStack_36c != (int *)0x0) &&
               (iVar13 = piStack_36c[1], piStack_36c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,piStack_36c);
              (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            uVar20 = auStack_378._4_4_;
            if (((int *)auStack_378._4_4_ != (int *)0x0) &&
               (iVar13 = *(int *)(auStack_378._4_4_ + 4),
               *(int *)(auStack_378._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,auStack_378._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = *(int *)(uVar20 + 8);
              if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,uVar20);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar4 = uStack_380._4_4_;
            if ((uStack_380._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_380._4_4_[1], uStack_380._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44(uVar30,uStack_380._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_380._4_4_ + 8) * 4))(uVar8);
              uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44(uVar30,piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if ((int)uVar26 < 0) {
              unnamed_function_14769(pppiStack_39c);
            }
            uVar8 = CONCAT44(uVar30,&pppuStack_368);
            iVar13 = unnamed_function_7010(&pppuStack_368);
            if (iVar13 != 0) {
              pcVar14 = (char *)unnamed_function_7012(&pppuStack_368,0);
              param1_03 = *(double *)(pcVar14 + 8);
              if (1 < (byte)(*pcVar14 - 1U)) {
                param1_03 = 0.0;
              }
              uVar20 = unnamed_function_5280(param1_03);
              uVar30 = (undefined4)((ulonglong)param1_03 >> 0x20);
              pcVar14 = (char *)unnamed_function_7012(&pppuStack_368,1);
              pppiStack_390 = (int ***)((uint)pppiStack_390 & 0xffffff00);
              uStack_388._0_4_ = (uint)(uint3)uStack_388;
              uVar28 = (undefined4)*(undefined8 *)(pcVar14 + 8);
              uVar31 = (undefined4)((ulonglong)*(undefined8 *)(pcVar14 + 8) >> 0x20);
              if (1 < (byte)(*pcVar14 - 1U)) {
                uVar28 = 0;
                uVar31 = 0;
              }
              uVar8 = CONCAT44(uVar30,&pppuStack_3c8);
              unnamed_function_8287
                        (&pppuStack_3c8,uVar20,(double)CONCAT44(uVar31,uVar28),&pppiStack_390);
              if (uStack_388._3_1_ < '\0') {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pppiStack_390);
                unnamed_function_14769(pppiStack_390);
              }
              param3 = ppiStack_3c4;
              cVar6 = uStack_3c0._3_1_;
              bVar2 = -1 < uStack_3c0._3_1_;
              param3_00 = (int ***)ppiStack_3c4;
              if (bVar2) {
                param3_00 = (int ***)(int)uStack_3c0._3_1_;
              }
              if (param3_00 != (int ***)0x0) {
                iVar13 = uStack_1d0._4_4_;
                ppppiVar12 = (int ****)uStack_1d0 + uStack_1d0._4_4_ * 3;
                if (uStack_1d0._4_4_ != 0) {
                  bVar1 = false;
                  ppppiVar5 = (int ****)uStack_1d0;
                  ppppuVar11 = (undefined4 ****)pppuStack_3c8;
                  if (bVar2) {
                    ppppuVar11 = &pppuStack_3c8;
                  }
                  do {
                    while (bVar1) {
                      bVar1 = true;
code_r0x80b0463e:
                      ppppiVar5 = ppppiVar5 + 3;
                      if (ppppiVar5 == ppppiVar12) {
                        if (bVar1) goto code_r0x80b046fd;
                        goto code_r0x80b04666;
                      }
                    }
                    pppiVar25 = (int ***)(int)*(char *)((int)ppppiVar5 + 0xb);
                    pppiVar21 = ppppiVar5[1];
                    if (-1 < (int)pppiVar25) {
                      pppiVar21 = pppiVar25;
                    }
                    if (pppiVar21 == param3_00) {
                      param1_01 = (int ****)*ppppiVar5;
                      if (-1 < (int)pppiVar25) {
                        param1_01 = ppppiVar5;
                      }
                      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),param1_01);
                      iVar15 = unnamed_function_14743(param1_01,ppppuVar11,param3_00);
                      bVar1 = iVar15 == 0;
                      goto code_r0x80b0463e;
                    }
                    bVar1 = false;
                    ppppiVar5 = ppppiVar5 + 3;
                  } while (ppppiVar5 != ppppiVar12);
                }
code_r0x80b04666:
                uStack_388 = CONCAT44(uStack_388._4_4_,&uStack_1d0);
                pppuStack_38c = &pppuStack_3c8;
                pppiStack_390 = (int ***)&pppiStack_39c;
                uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
                pppiStack_39c = (int ***)ppppiVar12;
                if (iStack_1c8 == iVar13) {
                  uVar8 = CONCAT44(uVar30,&pppiStack_390);
                  unnamed_function_174(&pppiStack_390);
                }
                else {
                  if (bVar2) {
                    ppppiVar12[2] = (int ***)uStack_3c0;
                    *(ulonglong *)ppppiVar12 = CONCAT44(ppiStack_3c4,pppuStack_3c8);
                  }
                  else {
                    uVar8 = CONCAT44(uVar30,ppppiVar12);
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (ppppiVar12,pppuStack_3c8,param3);
                    ppppiVar12 = (int ****)pppiStack_39c;
                  }
                  pppiStack_39c = (int ***)(ppppiVar12 + 3);
                }
                uStack_1d0 = CONCAT44(((int)pppiStack_39c - (int)(int ****)uStack_1d0) / 0xc,
                                      (int ****)uStack_1d0);
                cVar6 = uStack_3c0._3_1_;
              }
code_r0x80b046fd:
              if (cVar6 < '\0') {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pppuStack_3c8);
                unnamed_function_14769(pppuStack_3c8);
              }
            }
            piVar4 = piStack_344;
            if ((piStack_344 != (int *)0x0) &&
               (iVar13 = piStack_344[1], piStack_344[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_344);
              (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar8);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
              }
            }
            piVar4 = piStack_34c;
            if ((piStack_34c != (int *)0x0) &&
               (iVar13 = piStack_34c[1], piStack_34c[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_34c);
              (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar8);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
              }
            }
            piVar4 = piStack_354;
            if ((piStack_354 != (int *)0x0) &&
               (iVar13 = piStack_354[1], piStack_354[1] = iVar13 + -1, iVar13 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_354);
              (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(uVar8);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar4);
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar8);
              }
            }
            puVar7 = puVar7 + 1;
          } while (puVar19 != puVar7);
        }
        if (puStack_33c != (undefined4 *)0x0) {
          iStack_338 = 0;
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),puStack_33c);
          unnamed_function_14769(puStack_33c);
        }
        iVar27 = iVar27 + 4;
      } while (iVar27 != 0xc);
      piVar4 = (int *)(int ****)uStack_1d0;
      if (uStack_1d0._4_4_ != 0) {
        piVar3 = (int *)(int ****)uStack_1d0 + uStack_1d0._4_4_ * 3;
        do {
          uVar26 = (uint)*(char *)((int)piVar4 + 0xb);
          uVar10 = piVar4[1];
          if (-1 < (int)uVar26) {
            uVar10 = uVar26;
          }
          if (uVar10 != 0) {
            piVar22 = *(int **)(iVar17 + 0xc);
            if (piVar22 != (int *)0x0) {
              param1_02 = (int *)*piVar4;
              if (-1 < (int)uVar26) {
                param1_02 = piVar4;
              }
              do {
                uVar26 = (uint)*(char *)((int)piVar22 + 0x1b);
                param2 = (int *)piVar22[4];
                if (-1 < (int)uVar26) {
                  param2 = piVar22 + 4;
                }
                uVar29 = piVar22[5];
                if (-1 < (int)uVar26) {
                  uVar29 = uVar26;
                }
                uVar26 = uVar29;
                if (uVar10 <= uVar29) {
                  uVar26 = uVar10;
                }
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),param1_02);
                iVar27 = unnamed_function_14743(param1_02,param2,uVar26);
                if (iVar27 == 0) {
                  if (uVar10 == uVar29) goto code_r0x80b049ca;
                  if (uVar29 <= uVar10) goto code_r0x80b04902;
                }
                else if (-1 < iVar27) {
code_r0x80b04902:
                  piVar22 = piVar22 + 1;
                }
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
            }
            puStack_4 = (undefined8 *)((int)uStack_1c4 + uStack_1c4._4_4_ * 0xc);
            uStack_1dc = CONCAT44(&uStack_1c4,piVar4);
            ppuStack_1e0 = &puStack_4;
            uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
            if (uStack_1c4._4_4_ == iStack_1bc) {
              uVar8 = CONCAT44(uVar30,&ppuStack_1e0);
              unnamed_function_174(&ppuStack_1e0);
            }
            else {
              if (*(char *)((int)piVar4 + 0xb) < '\0') {
                uVar8 = CONCAT44(uVar30,puStack_4);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puStack_4,*piVar4,piVar4[1]);
              }
              else {
                *(int *)(puStack_4 + 1) = piVar4[2];
                *puStack_4 = *(undefined8 *)piVar4;
              }
              puStack_4 = (undefined8 *)((int)puStack_4 + 0xc);
            }
            uStack_1c4 = CONCAT44(((int)puStack_4 - (int)uStack_1c4) / 0xc,(int)uStack_1c4);
          }
code_r0x80b049ca:
          piVar4 = piVar4 + 3;
        } while (piVar4 != piVar3);
        piVar4 = (int *)(int ****)uStack_1d0;
      }
      uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (piVar4 != (int *)0x0) {
        piVar3 = piVar4;
        if (uStack_1d0._4_4_ != 0) {
          iVar27 = uStack_1d0._4_4_ * 0xc;
          do {
            if (*(char *)((int)piVar4 + iVar27 + -1) < '\0') {
              uVar30 = *(undefined4 *)((int)piVar4 + iVar27 + -0xc);
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar30);
              unnamed_function_14769(uVar30);
            }
            uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar27 = iVar27 + -0xc;
          } while (iVar27 != 0);
          piVar3 = (int *)(int ****)uStack_1d0;
        }
        uStack_1d0 = CONCAT44(((int)piVar4 - (int)piVar3) / 0xc,(int ****)uStack_1d0);
        uVar8 = CONCAT44(uVar30,piVar3);
        unnamed_function_14769(piVar3);
      }
      if (uStack_1c4._4_4_ != 0) {
        iVar18 = uStack_1c4._4_4_ * 0xc;
        iVar27 = (int)uStack_1c4;
        do {
          uStack_1d0 = CONCAT44(uStack_1d0._4_4_,iVar17 + 8);
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&ppuStack_1e0);
          unnamed_function_575(&ppuStack_1e0,&uStack_1d0,iVar27,iVar27);
          iVar27 = iVar27 + 0xc;
          iVar18 = iVar18 + -0xc;
        } while (iVar18 != 0);
        puVar23 = (undefined8 *)*piVar16;
        puVar24 = (undefined8 *)piVar16[1];
        if (puVar24 != (undefined8 *)0x0) {
          *(int *)(puVar24 + 1) = *(int *)(puVar24 + 1) + 1;
        }
        iStack_1d4 = 0x1cd484;
        uStack_1dc = CONCAT44(0x2c61,(undefined4)uStack_1dc);
        uVar30 = (undefined4)((ulonglong)uVar8 >> 0x20);
        ppuStack_1e0 = (undefined8 **)export::_Znwm(8);
        ppuStack_1e0[1] = puVar24;
        *ppuStack_1e0 = puVar23;
        uVar8 = CONCAT44(uVar30,&uStack_1c4);
        unnamed_function_10958(&uStack_1c4,0,&ppuStack_1e0);
        if (*(uint *)(iStack_1d4 + 4) != 0) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppuStack_1e0);
          (**(code **)((ulonglong)*(uint *)(iStack_1d4 + 4) * 4))(uVar8);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar27 = (int)uStack_1c4;
      if ((int)uStack_1c4 != 0) {
        iVar17 = (int)uStack_1c4;
        if (uStack_1c4._4_4_ != 0) {
          iVar17 = uStack_1c4._4_4_ * 0xc;
          do {
            iVar18 = iVar17 + iVar27;
            if (*(char *)(iVar18 + -1) < '\0') {
              uVar30 = *(undefined4 *)(iVar18 + -0xc);
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar30);
              unnamed_function_14769(uVar30);
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar17 = iVar17 + -0xc;
          } while (iVar17 != 0);
          iVar17 = (int)uStack_1c4;
        }
        uStack_1c4 = CONCAT44((iVar27 - iVar17) / 0xc,(int)uStack_1c4);
        unnamed_function_14769(iVar17);
      }
      piVar16 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar27 = piStack_c[1], piStack_c[1] = iVar27 + -1, iVar27 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar27 = piVar16[2];
        if ((iVar27 == 0) || (piVar16[2] = iVar27 + -1, iVar27 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar16 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar27 = piVar16[2];
        if ((iVar27 == 0) || (piVar16[2] = iVar27 + -1, iVar27 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar30 = auStack_28._12_4_;
      if (((int *)auStack_28._12_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_28._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar27 = *(int *)(uVar30 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar30 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar30);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar30 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
    iVar27 = piVar9[1];
    piVar9[1] = iVar27 + -1;
    if (iVar27 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(in_register_20000004,piVar9));
      iVar27 = piVar9[2];
      if ((iVar27 == 0) || (piVar9[2] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  return;
}



/* F10660   WASM index 10660  Address 0x80b04ce0 */

void unnamed_function_10660(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      puStack_34 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_34 + 0xc) = 0;
      *puStack_34 = uRam0013481c;
      *(undefined4 *)(puStack_34 + 1) = uRam00134824;
      lStack_30 = -0x7fffffeffffffff4;
      unnamed_function_10640(auStack_60,*(undefined4 *)(iVar3 + 0x14));
      unnamed_function_10969(auStack_28,&puStack_34,auStack_60);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar3 = piStack_3c[2];
        if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar3 = piStack_44[2];
        if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piStack_4c[2];
        if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(puStack_34);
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



/* F10661   WASM index 10661  Address 0x80b04fd5 */

void unnamed_function_10661(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      uStack_38 = 0;
      uStack_40 = 0x796c7070612e6363;
      cStack_35 = '\b';
      unnamed_function_10625(auStack_90,*(undefined4 *)(iVar3 + 0x14));
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_68 = 5;
      auStack_30 = auStack_90;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      puStack_44[5] = 0;
      *puStack_44 = 0x174360;
      *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
      uStack_4 = 6;
      uStack_8 = 0x142f35;
      uStack_10 = uStack_70;
      puStack_48 = puStack_44 + 3;
      auStack_20 = auStack_80;
      auStack_c0 = auStack_80;
      uStack_a8 = 0x600142f35;
      auStack_d0 = auStack_30;
      uStack_b0 = uStack_70;
      unnamed_function_7016(&uStack_68,&uStack_a8,auStack_d0);
      iStack_94 = 0x1743cc;
      uStack_98 = 0x2c43;
      uStack_f8 = CONCAT71(uStack_67,uStack_68);
      auStack_f0._8_8_ = uStack_58;
      auStack_f0._0_8_ = uStack_60;
      auStack_e0._8_4_ = puStack_48;
      auStack_e0._0_8_ = uStack_50;
      auStack_e0._12_4_ = puStack_44;
      unnamed_function_10941(&uStack_40,&uStack_f8,auStack_a0);
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
      }
      if (cStack_35 < '\0') {
        unnamed_function_14769((undefined4)uStack_40);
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



/* F10662   WASM index 10662  Address 0x80b051f9 */

void unnamed_function_10662(undefined4 param1,double param2,double param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  double dStack_f8;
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
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined1 uStack_87;
  char cStack_85;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_48 = 0;
  _auStack_40 = ZEXT816(0);
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_9c = 6;
  uStack_a0 = 0x132d10;
  uStack_28 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_18 = 0;
  iStack_14 = 0;
  piStack_30 = piStack_2c + 3;
  uStack_c0 = 0;
  uStack_a8 = 0x600132d10;
  uStack_d0 = CONCAT71(uStack_27,2);
  dStack_c8 = param2;
  dStack_20 = param2;
  _auStack_10 = auStack_b8;
  unnamed_function_7016(&uStack_50,&uStack_a8,&uStack_d0);
  uStack_54 = 5;
  uStack_58 = 0x144a02;
  uStack_80 = 2;
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_d8 = 0x500144a02;
  uStack_100 = CONCAT71(uStack_7f,2);
  dStack_f8 = param3;
  dStack_78 = param3;
  unnamed_function_7016(&uStack_50,&uStack_d8,&uStack_100);
  cStack_85 = '\t';
  uStack_90 = uRam00132d0d;
  uStack_88 = uRam00132d15;
  uStack_87 = 0;
  uStack_128 = CONCAT71(uStack_4f,uStack_50);
  uStack_28 = uStack_50;
  dStack_20 = (double)uStack_48;
  uStack_18 = auStack_40._0_4_;
  iStack_14 = auStack_40._4_4_;
  if (auStack_40._4_4_ != 0) {
    *(int *)(auStack_40._4_4_ + 4) = *(int *)(auStack_40._4_4_ + 4) + 1;
  }
  auStack_10._0_8_ = auStack_40._8_8_;
  if (piStack_34 != (int *)0x0) {
    *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
  }
  auStack_10._8_4_ = piStack_30;
  piStack_4 = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iStack_94 = 0x1743cc;
  uStack_98 = 0x2c43;
  auStack_120._8_4_ = auStack_40._0_4_;
  auStack_120._0_8_ = uStack_48;
  auStack_120._12_4_ = auStack_40._4_4_;
  auStack_110 = _auStack_10;
  unnamed_function_10941(&uStack_90,&uStack_128,&uStack_a0);
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uStack_a0);
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769((undefined4)uStack_90);
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10663   WASM index 10663  Address 0x80b055dd */

void unnamed_function_10663(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      cStack_35 = '\t';
      uStack_37 = 0;
      uStack_40 = uRam0013481f;
      uStack_38 = uRam00134827;
      unnamed_function_10630(auStack_90,*(undefined4 *)(iVar3 + 0x14));
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_68 = 5;
      auStack_30 = auStack_90;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      puStack_44[5] = 0;
      *puStack_44 = 0x174360;
      *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
      uStack_4 = 6;
      uStack_8 = 0x134822;
      uStack_10 = uStack_70;
      puStack_48 = puStack_44 + 3;
      auStack_20 = auStack_80;
      auStack_c0 = auStack_80;
      uStack_a8 = 0x600134822;
      auStack_d0 = auStack_30;
      uStack_b0 = uStack_70;
      unnamed_function_7016(&uStack_68,&uStack_a8,auStack_d0);
      iStack_94 = 0x1743cc;
      uStack_98 = 0x2c43;
      uStack_f8 = CONCAT71(uStack_67,uStack_68);
      auStack_f0._8_8_ = uStack_58;
      auStack_f0._0_8_ = uStack_60;
      auStack_e0._8_4_ = puStack_48;
      auStack_e0._0_8_ = uStack_50;
      auStack_e0._12_4_ = puStack_44;
      unnamed_function_10941(&uStack_40,&uStack_f8,auStack_a0);
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
      }
      if (cStack_35 < '\0') {
        unnamed_function_14769((undefined4)uStack_40);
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



/* F10664   WASM index 10664  Address 0x80b0580c */

void unnamed_function_10664(undefined4 param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xd) = 0;
  *puStack_3c = CONCAT35(uRam00146dae,uRam00146da9);
  *(ulonglong *)((int)puStack_3c + 5) = CONCAT53(uRam00146db1,uRam00146dae);
  lStack_38 = -0x7fffffeffffffff3;
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_30 = 1;
  auStack_80 = ZEXT816(0);
  uStack_20 = 0;
  dStack_90 = (double)param2;
  piStack_48 = piStack_44 + 3;
  uStack_88 = 0;
  uStack_70 = 0x20013a1d1;
  uStack_98 = CONCAT71(uStack_2f,1);
  dStack_28 = dStack_90;
  _auStack_18 = auStack_80;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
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
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F10665   WASM index 10665  Address 0x80b05b7d */

void unnamed_function_10665(undefined4 param1)

{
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
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xc) = 0;
  *puStack_c = uRam0012ff60;
  *(undefined4 *)(puStack_c + 1) = uRam0012ff68;
  lStack_8 = -0x7fffffeffffffff4;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_38 = 5;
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
  unnamed_function_10941(&puStack_c,auStack_70,auStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F10666   WASM index 10666  Address 0x80b05cac */

void unnamed_function_10666(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iStack_4 = 0x1743cc;
      uStack_8 = 0x8a4;
      unnamed_function_10524(*(undefined4 *)(iVar3 + 4),param2,auStack_10);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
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



/* F10667   WASM index 10667  Address 0x80b05d68 */

void unnamed_function_10667(int *param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 param1_00;
  undefined8 uVar6;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint *puStack_14;
  int iStack_c;
  longlong lStack_8;
  
  uVar2 = *(undefined4 *)(param2 + 1);
  piVar3 = (int *)*param1;
  uVar6 = *param2;
  puVar4 = *(uint **)((int)param2 + 0xc);
  if (puVar4[1] != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  iVar5 = piVar3[1];
  if ((iVar5 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5), piVar1 != (int *)0x0)) {
    iVar5 = *piVar3;
    if (iVar5 != 0) {
      param1_00 = *(undefined4 *)(iVar5 + 4);
      iStack_c = export::_Znwm(0x60);
      lStack_8 = -0x7fffff9fffffffac;
      memory_copy(0,0,0x54,0x16860f,iStack_c);
      *(undefined1 *)(iStack_c + 0x54) = 0;
      uStack_20 = uVar6;
      uStack_18 = uVar2;
      puStack_14 = puVar4;
      if (*puVar4 != 0) {
        uVar2 = (**(code **)((ulonglong)*puVar4 * 4))((int)uVar6);
        uStack_20 = CONCAT44(uStack_20._4_4_,uVar2);
      }
      uStack_28 = 0x8a4;
      uStack_40 = uStack_20;
      uStack_38 = uStack_18;
      puStack_34 = puStack_14;
      if (puStack_14[1] != 0) {
        uStack_18 = 0;
        puStack_14 = (uint *)0x1743cc;
      }
      auStack_50[0] = uStack_30;
      uStack_48 = 0x8a4;
      iStack_44 = 0x1743cc;
      if (iRam001743d0 != 0) {
        uStack_28 = 0;
      }
      iStack_24 = 0x1743cc;
      unnamed_function_10521(param1_00,6,&iStack_c,&uStack_40,auStack_50,0,0);
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(auStack_50[0]);
      }
      if (puStack_34[1] != 0) {
        (**(code **)((ulonglong)puStack_34[1] * 4))((undefined4)uStack_40);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
      }
      if (puStack_14[1] != 0) {
        (**(code **)((ulonglong)puStack_14[1] * 4))((undefined4)uStack_20);
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(iStack_c);
      }
    }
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
  if (puVar4[1] != 0) {
    (**(code **)((ulonglong)puVar4[1] * 4))((int)uVar6);
  }
  return;
}



/* F10668   WASM index 10668  Address 0x80b05fbb */

void unnamed_function_10668(undefined8 *param1,undefined8 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iVar26;
  undefined4 uStack_b0;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_24;
  
  uVar15 = *param2;
  uVar3 = *(undefined4 *)(param2 + 1);
  iStack_a4 = *(int *)((int)param2 + 0xc);
  if (*(int *)(iStack_a4 + 4) != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  uVar16 = param2[2];
  uVar4 = *(undefined4 *)(param2 + 3);
  iStack_94 = *(int *)((int)param2 + 0x1c);
  if (*(int *)(iStack_94 + 4) != 0) {
    *(undefined4 *)(param2 + 3) = 0;
    *(undefined4 *)((int)param2 + 0x1c) = 0x1743cc;
  }
  uVar17 = param2[4];
  uVar5 = *(undefined4 *)(param2 + 5);
  iStack_84 = *(int *)((int)param2 + 0x2c);
  if (*(int *)(iStack_84 + 4) != 0) {
    *(undefined4 *)(param2 + 5) = 0;
    *(undefined4 *)((int)param2 + 0x2c) = 0x1743cc;
  }
  uVar18 = param2[6];
  uVar6 = *(undefined4 *)(param2 + 7);
  iStack_74 = *(int *)((int)param2 + 0x3c);
  if (*(int *)(iStack_74 + 4) != 0) {
    *(undefined4 *)(param2 + 7) = 0;
    *(undefined4 *)((int)param2 + 0x3c) = 0x1743cc;
  }
  uVar19 = param2[8];
  uVar7 = *(undefined4 *)(param2 + 9);
  iStack_64 = *(int *)((int)param2 + 0x4c);
  if (*(int *)(iStack_64 + 4) != 0) {
    *(undefined4 *)(param2 + 9) = 0;
    *(undefined4 *)((int)param2 + 0x4c) = 0x1743cc;
  }
  uVar20 = param2[10];
  uVar8 = *(undefined4 *)(param2 + 0xb);
  iStack_54 = *(int *)((int)param2 + 0x5c);
  if (*(int *)(iStack_54 + 4) != 0) {
    *(undefined4 *)(param2 + 0xb) = 0;
    *(undefined4 *)((int)param2 + 0x5c) = 0x1743cc;
  }
  uVar21 = param2[0xc];
  uVar9 = *(undefined4 *)(param2 + 0xd);
  iStack_44 = *(int *)((int)param2 + 0x6c);
  if (*(int *)(iStack_44 + 4) != 0) {
    *(undefined4 *)(param2 + 0xd) = 0;
    *(undefined4 *)((int)param2 + 0x6c) = 0x1743cc;
  }
  uVar22 = param2[0xe];
  uVar10 = *(undefined4 *)(param2 + 0xf);
  iStack_34 = *(int *)((int)param2 + 0x7c);
  if (*(int *)(iStack_34 + 4) != 0) {
    *(undefined4 *)(param2 + 0xf) = 0;
    *(undefined4 *)((int)param2 + 0x7c) = 0x1743cc;
  }
  uVar23 = param2[0x10];
  uVar11 = *(undefined4 *)(param2 + 0x11);
  iStack_24 = *(int *)((int)param2 + 0x8c);
  if (*(int *)(iStack_24 + 4) != 0) {
    *(undefined4 *)(param2 + 0x11) = 0;
    *(undefined4 *)((int)param2 + 0x8c) = 0x1743cc;
  }
  uVar24 = param2[0x12];
  uVar12 = *(undefined4 *)(param2 + 0x13);
  iVar26 = *(int *)((int)param2 + 0x9c);
  if (*(int *)(iVar26 + 4) != 0) {
    *(undefined4 *)(param2 + 0x13) = 0;
    *(undefined4 *)((int)param2 + 0x9c) = 0x1743cc;
  }
  uVar25 = param2[0x14];
  uVar13 = *(undefined4 *)(param2 + 0x15);
  iVar14 = *(int *)((int)param2 + 0xac);
  if (*(int *)(iVar14 + 4) != 0) {
    *(undefined4 *)(param2 + 0x15) = 0;
    *(undefined4 *)((int)param2 + 0xac) = 0x1743cc;
  }
  *(undefined1 *)(param1 + 1) = 2;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 2) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 4) = ZEXT216(0);
  *(undefined4 *)(param1 + 6) = 0;
  *(undefined1 *)(param1 + 7) = 2;
  *(undefined1 *)((int)param1 + 0x34) = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 10) = ZEXT216(0);
  *(undefined8 *)((int)param1 + 100) = 0;
  *(undefined4 *)(param1 + 0xc) = 1;
  *(undefined1 (*) [16])((int)param1 + 0x6c) = ZEXT216(0);
  *(undefined8 *)((int)param1 + 0x9c) = 0x10000003c;
  *(undefined1 (*) [16])((int)param1 + 0xa4) = ZEXT216(0);
  *(undefined1 (*) [16])((int)param1 + 0x8c) = ZEXT816(0x3f00000000);
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 0x100000001;
  *(undefined1 (*) [16])((int)param1 + 0x7c) = auVar1;
  *(undefined8 *)((int)param1 + 0xc4) = 0x3200000002;
  *(undefined2 *)(param1 + 0x1a) = 0;
  *(undefined1 *)(param1 + 0x1b) = 0;
  *(undefined4 *)((int)param1 + 0xd4) = 0xffffffff;
  *(undefined4 *)((int)param1 + 0xcc) = 1;
  auVar2._8_8_ = 0x200000002;
  auVar2._0_8_ = 0x200000002;
  *(undefined1 (*) [16])((int)param1 + 0xb4) = auVar2;
  *(undefined8 *)((int)param1 + 0xe1) = 0;
  *(undefined8 *)((int)param1 + 0xdc) = 0;
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x1e) = ZEXT216(0);
  param1[0x22] = uVar15;
  *(undefined4 *)(param1 + 0x23) = uVar3;
  *(int *)((int)param1 + 0x11c) = iStack_a4;
  if (*(int *)(iStack_a4 + 4) != 0) {
    iStack_a4 = 0x1743cc;
  }
  param1[0x24] = uVar16;
  *(undefined4 *)(param1 + 0x25) = uVar4;
  *(int *)((int)param1 + 300) = iStack_94;
  if (*(int *)(iStack_94 + 4) != 0) {
    iStack_94 = 0x1743cc;
  }
  param1[0x26] = uVar17;
  *(undefined4 *)(param1 + 0x27) = uVar5;
  *(int *)((int)param1 + 0x13c) = iStack_84;
  if (*(int *)(iStack_84 + 4) != 0) {
    iStack_84 = 0x1743cc;
  }
  param1[0x28] = uVar18;
  *(undefined4 *)(param1 + 0x29) = uVar6;
  *(int *)((int)param1 + 0x14c) = iStack_74;
  if (*(int *)(iStack_74 + 4) != 0) {
    iStack_74 = 0x1743cc;
  }
  param1[0x2a] = uVar19;
  *(undefined4 *)(param1 + 0x2b) = uVar7;
  *(int *)((int)param1 + 0x15c) = iStack_64;
  if (*(int *)(iStack_64 + 4) != 0) {
    iStack_64 = 0x1743cc;
  }
  param1[0x2c] = uVar20;
  *(undefined4 *)(param1 + 0x2d) = uVar8;
  *(int *)((int)param1 + 0x16c) = iStack_54;
  if (*(int *)(iStack_54 + 4) != 0) {
    iStack_54 = 0x1743cc;
  }
  param1[0x2e] = uVar21;
  *(undefined4 *)(param1 + 0x2f) = uVar9;
  *(int *)((int)param1 + 0x17c) = iStack_44;
  if (*(int *)(iStack_44 + 4) != 0) {
    iStack_44 = 0x1743cc;
  }
  param1[0x30] = uVar22;
  *(undefined4 *)(param1 + 0x31) = uVar10;
  *(int *)((int)param1 + 0x18c) = iStack_34;
  if (*(int *)(iStack_34 + 4) != 0) {
    iStack_34 = 0x1743cc;
  }
  param1[0x32] = uVar23;
  *(undefined4 *)(param1 + 0x33) = uVar11;
  *(int *)((int)param1 + 0x19c) = iStack_24;
  if (*(int *)(iStack_24 + 4) != 0) {
    iStack_24 = 0x1743cc;
  }
  param1[0x34] = uVar24;
  *(undefined4 *)(param1 + 0x35) = uVar12;
  *(int *)((int)param1 + 0x1ac) = iVar26;
  if (*(int *)(iVar26 + 4) != 0) {
    iVar26 = 0x1743cc;
  }
  param1[0x36] = uVar25;
  *(undefined4 *)(param1 + 0x37) = uVar13;
  *(int *)((int)param1 + 0x1bc) = iVar14;
  if (*(uint *)(iVar26 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar26 + 4) * 4))((int)uVar24);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    uStack_30 = (undefined4)uVar23;
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    uStack_40 = (undefined4)uVar22;
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uStack_40);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    uStack_50 = (undefined4)uVar21;
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uStack_50);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    uStack_60 = (undefined4)uVar20;
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uStack_60);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    uStack_70 = (undefined4)uVar19;
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    uStack_80 = (undefined4)uVar18;
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uStack_80);
  }
  if (*(uint *)(iStack_84 + 4) != 0) {
    uStack_90 = (undefined4)uVar17;
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uStack_90);
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    uStack_a0 = (undefined4)uVar16;
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uStack_a0);
  }
  if (*(uint *)(iStack_a4 + 4) != 0) {
    uStack_b0 = (undefined4)uVar15;
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(uStack_b0);
  }
  return;
}



/* F10669   WASM index 10669  Address 0x80b06784 */

void unnamed_function_10669(undefined4 *param1,char *param2)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined4 uVar3;
  undefined8 uVar2;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int *piVar9;
  undefined4 *param2_00;
  char *pcVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double param1_00;
  int iVar17;
  undefined4 ***pppuStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [44];
  undefined1 auStack_54 [12];
  undefined8 uStack_48;
  undefined1 uStack_3d;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  pcVar10 = *(char **)*param1;
  piVar11 = (int *)((undefined4 *)*param1)[1];
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if ((*param2 != '\x05') || (*pcVar10 != '\0')) goto code_r0x80b06dd7;
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  iVar17 = *(int *)(pcVar10 + 0x14);
  uStack_b0 = 0x400142bfb;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_b0);
  uStack_3d = 0;
  uStack_48._0_1_ = 0;
  puVar12 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar12 = &uStack_48;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar12 + 1);
    uStack_10 = *puVar12;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  if (iVar5 == 4) {
    piVar9 = (int *)uStack_10;
    if (bVar1) {
      piVar9 = (int *)&uStack_10;
    }
    if (*piVar9 == 0x74697865) {
      unnamed_function_10637(iVar17);
      goto code_r0x80b06db9;
    }
code_r0x80b06dae:
    unnamed_function_10646(param2,pcVar10 + 0x14);
  }
  else {
    if (iVar5 == 5) {
      piVar9 = (int *)uStack_10;
      if (bVar1) {
        piVar9 = (int *)&uStack_10;
      }
      if (*piVar9 == 0x65746e65 && (char)piVar9[1] == 'r') {
        unnamed_function_10634(iVar17);
        goto code_r0x80b06db9;
      }
      goto code_r0x80b06dae;
    }
    if (iVar5 != 6) goto code_r0x80b06dae;
    piVar9 = (int *)uStack_10;
    if (bVar1) {
      piVar9 = (int *)&uStack_10;
    }
    if (*piVar9 == 0x646e6172 && (short)piVar9[1] == 0x6d6f) {
      unnamed_function_10626(iVar17,0);
    }
    else {
      if (*piVar9 != 0x646e6567 || (short)piVar9[1] != 0x7265) goto code_r0x80b06dae;
      uStack_1c = 1;
      uStack_20 = 0x14045a;
      uStack_b8 = 0x10014045a;
      pcVar10 = (char *)unnamed_function_7014(param2,&uStack_b8);
      param1_00 = *(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        param1_00 = 0.0;
      }
      iVar5 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      if ((*(char *)(iVar17 + 0xd1) == '\0') && (iVar5 != *(int *)(iVar17 + 0x7c))) {
        *(int *)(iVar17 + 0x7c) = iVar5;
        iVar16 = -0x14;
        do {
          uVar13 = *(undefined4 *)(iVar16 + 0x1cd3d4);
          uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
          uVar6 = unnamed_function_14745(uVar13);
          if (0x7fffffee < uVar6) {
code_r0x80b06cf3:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar6 < 0xb) {
            uStack_e4 = CONCAT13((char)uVar6,(undefined3)uStack_e4);
            ppppuVar7 = &pppuStack_ec;
          }
          else {
            ppppuVar7 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_e4 = (uVar6 & 0x7ffffff0) + 0x80000010;
            pppuStack_ec = ppppuVar7;
            uStack_e8 = uVar6;
          }
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,uVar13,ppppuVar7);
          }
          *(undefined1 *)((int)ppppuVar7 + uVar6) = 0;
          iVar8 = unnamed_function_10627(&pppuStack_ec,iVar5);
          if (uStack_e4 < 0) {
            unnamed_function_14769(pppuStack_ec);
          }
          uVar6 = unnamed_function_14745(uVar13);
          if (0x7fffffee < uVar6) goto code_r0x80b06cf3;
          if (uVar6 < 0xb) {
            uStack_e4 = CONCAT13((char)uVar6,(undefined3)uStack_e4);
            ppppuVar7 = &pppuStack_ec;
          }
          else {
            ppppuVar7 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_e4 = (uVar6 & 0x7ffffff0) + 0x80000010;
            pppuStack_ec = ppppuVar7;
            uStack_e8 = uVar6;
          }
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,uVar13,ppppuVar7);
          }
          *(undefined1 *)((int)ppppuVar7 + uVar6) = 0;
          param1_00 = (double)CONCAT44(uVar3,iVar17 + 0xb4);
          piVar9 = (int *)unnamed_function_10623(iVar17 + 0xb4,&pppuStack_ec);
          if (uStack_e4 < 0) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),pppuStack_ec);
            unnamed_function_14769(pppuStack_ec);
          }
          iVar14 = *piVar9;
          iVar8 = iVar8 + 1;
          iVar15 = iVar14;
          if (iVar8 <= iVar14) {
            iVar15 = iVar8;
          }
          if (iVar8 < iVar14 || iVar15 < 2) {
            iVar8 = 2;
            if (2 < iVar15) {
              iVar8 = iVar15;
            }
            *piVar9 = iVar8;
          }
          iVar16 = iVar16 + 4;
        } while (iVar16 != 0);
        uStack_e8 = uStack_e8 & 0xffffff00;
        pppuStack_ec = (undefined4 ***)0x65636166;
        uStack_e4._3_1_ = '\x04';
        uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
        uVar13 = unnamed_function_10628(*(undefined4 *)(iVar17 + 0xb8),&pppuStack_ec,iVar5);
        *(undefined4 *)(iVar17 + 0x80) = uVar13;
        if (uStack_e4._3_1_ < '\0') {
          unnamed_function_14769(pppuStack_ec);
        }
        uStack_e8 = uStack_e8 & 0xffffff00;
        pppuStack_ec = (undefined4 ***)0x72696168;
        uStack_e4._3_1_ = '\x04';
        uVar13 = unnamed_function_10628(*(undefined4 *)(iVar17 + 0xb4),&pppuStack_ec,iVar5);
        *(undefined4 *)(iVar17 + 0x84) = uVar13;
        if (uStack_e4._3_1_ < '\0') {
          unnamed_function_14769(pppuStack_ec);
        }
        uStack_e4._3_1_ = '\x05';
        pppuStack_ec = pppuRam00130fc8;
        uStack_e8 = CONCAT31((int3)(uStack_e8 >> 8),uRam00130fcc) & 0xffff00ff;
        uVar13 = unnamed_function_10628(*(undefined4 *)(iVar17 + 0xbc),&pppuStack_ec,iVar5);
        *(undefined4 *)(iVar17 + 0xa8) = uVar13;
        if (uStack_e4._3_1_ < '\0') {
          unnamed_function_14769(pppuStack_ec);
        }
        uStack_e4._3_1_ = '\x05';
        pppuStack_ec = pppuRam00134440;
        uStack_e8 = CONCAT31((int3)(uStack_e8 >> 8),uRam00134444) & 0xffff00ff;
        uVar13 = unnamed_function_10628(*(undefined4 *)(iVar17 + 0xc0),&pppuStack_ec,iVar5);
        *(undefined4 *)(iVar17 + 0xac) = uVar13;
        if (uStack_e4._3_1_ < '\0') {
          unnamed_function_14769(pppuStack_ec);
        }
        uStack_e4 = CONCAT13(5,(undefined3)uStack_e4);
        pppuStack_ec = ppppuRam001358ab;
        uStack_e8 = CONCAT31((int3)(uStack_e8 >> 8),uRam001358af) & 0xffff00ff;
        uVar13 = unnamed_function_10628(*(undefined4 *)(iVar17 + 0xc4),&pppuStack_ec,iVar5);
        *(undefined4 *)(iVar17 + 0xb0) = uVar13;
        if (uStack_e4 < 0) {
          unnamed_function_14769(pppuStack_ec);
        }
        uVar2 = CONCAT44(uVar3,iVar17 + 0x110);
        (**(code **)((ulonglong)*(uint *)(iVar17 + 0x118) * 4))(uVar2);
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),iVar17 + 0x130);
        (**(code **)((ulonglong)*(uint *)(iVar17 + 0x138) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      param2_00 = (undefined4 *)unnamed_function_547(auStack_54,0x137f9f);
      uStack_a8 = 2;
      auStack_90 = ZEXT816(0);
      uStack_98 = 0;
      uStack_e0 = CONCAT71(uStack_a7,2);
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      dStack_d8 = (double)*(int *)(iVar17 + 0x7c);
      dStack_a0 = dStack_d8;
      unnamed_function_10647(auStack_80,0x14045a,&uStack_e0);
      unnamed_function_10969(&uStack_48,param2_00,auStack_80);
      unnamed_function_517(&uStack_48);
      unnamed_function_517(auStack_80);
      if (*(char *)((int)param2_00 + 0xb) < '\0') {
        unnamed_function_14769(*param2_00);
      }
    }
  }
code_r0x80b06db9:
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
code_r0x80b06dd7:
  if ((piVar11 != (int *)0x0) && (iVar17 = piVar11[1], piVar11[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(CONCAT44(in_register_20000004,piVar11));
    iVar17 = piVar11[2];
    if ((iVar17 == 0) || (piVar11[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F10670   WASM index 10670  Address 0x80b06e30 */

void unnamed_function_10670(undefined4 param1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 *puStack_4c;
  longlong lStack_48;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_4c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_4c + 0xc) = 0;
  *puStack_4c = uRam00144514;
  *(undefined4 *)(puStack_4c + 1) = uRam0014451c;
  lStack_48 = -0x7fffffeffffffff4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_10944();
  auStack_40 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  piStack_1c = *(int **)(pauVar3[1] + 4);
  uStack_98 = *(undefined8 *)pauVar3[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar4 = *(undefined4 *)(pauVar3[1] + 8);
  piVar5 = *(int **)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uVar6 = *(undefined4 *)pauVar3[2];
  piVar7 = *(int **)(pauVar3[2] + 4);
  uVar2 = *(undefined8 *)pauVar3[2];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uStack_70 = 0;
  _auStack_68 = ZEXT816(0);
  auStack_78[0] = 5;
  piStack_54 = (int *)export::_Znwm(0x18);
  piStack_54[5] = 0;
  *piStack_54 = 0x174360;
  *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  piStack_58 = piStack_54 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_a8 = auStack_40._0_8_;
  uStack_a0 = auStack_40._8_8_;
  uStack_80 = 0x500143d1f;
  uStack_90 = uVar1;
  uStack_88 = uVar2;
  uStack_18 = uVar4;
  piStack_14 = piVar5;
  uStack_10 = uVar6;
  piStack_c = piVar7;
  unnamed_function_7016(auStack_78,&uStack_80,&uStack_a8);
  unnamed_function_10969(&uStack_30,&puStack_4c,auStack_78);
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (lStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  return;
}



/* F10671   WASM index 10671  Address 0x80b0722c */

void unnamed_function_10671(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f3030;
  if (iRam001f3030 != 0) {
    if (iRam001f3034 != 0) {
      iVar2 = iRam001f3034 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f3034 = (iVar1 - iRam001f3030) / 0xc;
    unnamed_function_14769(iRam001f3030);
  }
  return;
}



/* F10672   WASM index 10672  Address 0x80b072b0 */

void unnamed_function_10672(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x1cc) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c0));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x1bc) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1b0));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x1ac) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1a0));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x19c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 400));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x18c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x180));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x17c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x170));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x16c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x160));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x15c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x150));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x14c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x140));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x13c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x130));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 300) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x120));
  }
  piVar2 = *(int **)(param1 + 0x11c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x114);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x10c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x8b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x80));
  }
  if (*(char *)(param1 + 0x7f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x74));
  }
  piVar2 = *(int **)(param1 + 0x6c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 100);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x5c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F10673   WASM index 10673  Address 0x80b0772d */

void unnamed_function_10673(undefined4 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param1;
  iVar3 = puVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    pcVar4 = (char *)*puVar2;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) {
      puStack_34 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_34 + 0xb) = 0;
      *puStack_34 = CONCAT17((undefined1)uRam00134e41,uRam00134e3a);
      *(undefined4 *)((int)puStack_34 + 7) = uRam00134e41;
      lStack_30 = -0x7fffffeffffffff5;
      unnamed_function_10642(auStack_60,*(undefined4 *)(pcVar4 + 0x14));
      unnamed_function_10969(auStack_28,&puStack_34,auStack_60);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar3 = piStack_3c[2];
        if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar3 = piStack_44[2];
        if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piStack_4c[2];
        if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(puStack_34);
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



/* F10674   WASM index 10674  Address 0x80b07a29 */

undefined4 * unnamed_function_10674(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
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
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10675   WASM index 10675  Address 0x80b07b32 */

void unnamed_function_10675(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_10652(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10676   WASM index 10676  Address 0x80b07b43 */

undefined4 * unnamed_function_10676(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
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
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10677   WASM index 10677  Address 0x80b07c9d */

void unnamed_function_10677(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_10652(param1 + 0x10);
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



/* F10678   WASM index 10678  Address 0x80b07d60 */

void unnamed_function_10678(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001de5c4;
  if ((piRam001de5c4 != (int *)0x0) &&
     (iVar2 = piRam001de5c4[1], piRam001de5c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001de5bc;
  if ((piRam001de5bc != (int *)0x0) &&
     (iVar2 = piRam001de5bc[1], piRam001de5bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001de5b4;
  if ((piRam001de5b4 != (int *)0x0) &&
     (iVar2 = piRam001de5b4[1], piRam001de5b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10679   WASM index 10679  Address 0x80b07e6e */

void unnamed_function_10679(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar12;
  double dVar13;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (iRam001de398 != 0) {
    auRam001de5d0 = auRam001de1b0;
    dVar12 = auRam001de1b0._8_8_;
    dVar4 = auRam001de1b0._0_8_;
    auVar5._0_8_ = dVar4 * 0.5;
    auVar5._8_8_ = dVar12 * 0.5;
    auVar5 = f64x2_floor(auVar5);
    dVar6 = auVar5._0_8_;
    dVar13 = auVar5._8_8_;
    if (iRam001de480 != 0) {
      auVar7._0_8_ = dVar6 + -510.0;
      auVar7._8_8_ = dVar13 + -315.0;
      *(undefined1 (*) [16])(iRam001de480 + 0x18) = auVar7;
    }
    if (iRam001de484 != 0) {
      auVar8._0_8_ = dVar6 + 30.0;
      auVar8._8_8_ = dVar13 + -288.0;
      *(undefined1 (*) [16])(iRam001de484 + 0x18) = auVar8;
    }
    if (iRam001de488 != 0) {
      auVar9._0_8_ = dVar6 + -263.0;
      auVar9._8_8_ = dVar13 + -82.0;
      *(undefined1 (*) [16])(iRam001de488 + 0x18) = auVar9;
    }
    iVar1 = iRam001de4b4;
    if (iRam001de4b4 != 0) {
      *(undefined8 *)(iRam001de4b4 + 0x18) = 0x4034000000000000;
      *(double *)(iVar1 + 0x20) = dVar12 + -38.0;
    }
    if (iRam001de4b8 != 0) {
      auVar10._0_8_ = dVar4 + -45.0;
      auVar10._8_8_ = dVar12 + -35.0;
      *(undefined1 (*) [16])(iRam001de4b8 + 0x18) = auVar10;
    }
    iVar1 = iRam001de3c8;
    auVar11._0_8_ = (dVar4 + -1920.0) * 0.5;
    auVar11._8_8_ = (dVar12 + -1440.0) * 0.5;
    auVar5 = f64x2_trunc(auVar11);
    auRam001de470 = auVar5;
    if (iRam001de3c8 != 0) {
      *(undefined8 *)(iRam001de3c8 + 0x30) = 0x4096800000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x409e000000000000;
      *(undefined1 (*) [16])(iVar1 + 0x18) = auVar5;
    }
    uVar3 = uRam001de420;
    uVar2 = uRam001de3d0;
    iVar1 = iRam001de3a0;
    if (iRam001de3a0 != 0) {
      *(undefined8 *)(iRam001de3a0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de428;
    uVar2 = uRam001de3d8;
    iVar1 = iRam001de3a4;
    if (iRam001de3a4 != 0) {
      *(undefined8 *)(iRam001de3a4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de430;
    uVar2 = uRam001de3e0;
    iVar1 = iRam001de3a8;
    if (iRam001de3a8 != 0) {
      *(undefined8 *)(iRam001de3a8 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de438;
    uVar2 = uRam001de3e8;
    iVar1 = iRam001de3ac;
    if (iRam001de3ac != 0) {
      *(undefined8 *)(iRam001de3ac + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de440;
    uVar2 = uRam001de3f0;
    iVar1 = iRam001de3b0;
    if (iRam001de3b0 != 0) {
      *(undefined8 *)(iRam001de3b0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de448;
    uVar2 = uRam001de3f8;
    iVar1 = iRam001de3b4;
    if (iRam001de3b4 != 0) {
      *(undefined8 *)(iRam001de3b4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de450;
    uVar2 = uRam001de400;
    iVar1 = iRam001de3b8;
    if (iRam001de3b8 != 0) {
      *(undefined8 *)(iRam001de3b8 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de458;
    uVar2 = uRam001de408;
    iVar1 = iRam001de3bc;
    if (iRam001de3bc != 0) {
      *(undefined8 *)(iRam001de3bc + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de460;
    uVar2 = uRam001de410;
    iVar1 = iRam001de3c0;
    if (iRam001de3c0 != 0) {
      *(undefined8 *)(iRam001de3c0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uVar3 = uRam001de468;
    uVar2 = uRam001de418;
    iVar1 = iRam001de3c4;
    if (iRam001de3c4 != 0) {
      *(undefined8 *)(iRam001de3c4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar1 + 0x28) = 0x4080f00000000000;
      *(undefined8 *)(iVar1 + 0x20) = uVar3;
      *(undefined8 *)(iVar1 + 0x18) = uVar2;
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10680   WASM index 10680  Address 0x80b08319 */

void unnamed_function_10680(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 param1;
  char *pcVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  int iVar8;
  double dVar9;
  undefined4 param1_00;
  undefined8 uStack_20;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  if (cRam001de599 == '\x01') {
    uStack_4 = 7;
    uStack_8 = 0x131e48;
    uStack_20 = 0x700131e48;
    pcVar4 = (char *)unnamed_function_7014(0x1de5a0,&uStack_20);
    dVar9 = *(double *)(pcVar4 + 8);
    puVar3 = (undefined4 *)0x1de4f8;
    bVar2 = 1 < (byte)(*pcVar4 - 1U);
    do {
      if (cRam001de598 == '\0') {
        uVar7 = *puVar3;
        param1 = 0x16bde2;
        param1_00 = 0x16b7d3;
      }
      else {
        param1 = 0x16c250;
        bVar1 = iVar8 != (int)(longlong)dVar9;
        if ((bVar2 || bVar1) && iVar8 != iRam001de594) {
          param1 = 0x16bde2;
        }
        uVar7 = *puVar3;
        param1_00 = 0x16c250;
        if ((bVar2 || bVar1) && iVar8 != iRam001de594) {
          param1_00 = 0x16b7d3;
        }
      }
      uVar5 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar5) {
code_r0x80b085ba:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_c = CONCAT13((char)uVar5,(undefined3)uStack_c);
        ppppuVar6 = &pppuStack_14;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar5 & 0x7ffffff0) + 0x80000010;
        pppuStack_14 = ppppuVar6;
        uStack_10 = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param1_00,ppppuVar6);
      }
      *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
      unnamed_function_10681(uVar7,&pppuStack_14);
      if (uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
      uVar7 = puVar3[1];
      uVar5 = unnamed_function_14745(param1);
      if (0x7fffffee < uVar5) goto code_r0x80b085ba;
      if (uVar5 < 0xb) {
        uStack_c = CONCAT13((char)uVar5,(undefined3)uStack_c);
        ppppuVar6 = &pppuStack_14;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar5 & 0x7ffffff0) + 0x80000010;
        pppuStack_14 = ppppuVar6;
        uStack_10 = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param1,ppppuVar6);
      }
      *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
      unnamed_function_10681(uVar7,&pppuStack_14);
      if (uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
      uVar7 = puVar3[2];
      if (uVar5 < 0xb) {
        uStack_c = CONCAT13((char)uVar5,(undefined3)uStack_c);
        ppppuVar6 = &pppuStack_14;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar5 & 0x7ffffff0) + 0x80000010;
        pppuStack_14 = ppppuVar6;
        uStack_10 = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param1,ppppuVar6);
      }
      *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
      unnamed_function_10681(uVar7,&pppuStack_14);
      if (uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
      puVar3 = puVar3 + 0xc;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 4);
  }
  return;
}



/* F10681   WASM index 10681  Address 0x80b085c1 */

void unnamed_function_10681(int param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_60 = *(int *)(param2 + 1);
    uStack_68 = *param2;
  }
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined8 *)(puVar1 + 3) = uStack_68;
  puVar1[5] = iStack_60;
  uStack_68 = 0;
  iStack_60 = 0;
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  auStack_58[0] = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x137288;
  uStack_30 = CONCAT31(uStack_30._1_3_,3);
  puStack_20 = puVar1 + 3;
  auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  piStack_38 = piStack_34 + 3;
  uStack_90 = 0;
  uStack_70 = 0x500137288;
  uStack_98 = CONCAT44(uStack_2c,uStack_30);
  uStack_88 = CONCAT44(puVar1,puStack_20);
  uStack_80 = 0;
  uStack_78 = 0;
  puStack_1c = puVar1;
  unnamed_function_7016(auStack_58,&uStack_70,&uStack_98);
  if (param1 != 0) {
    piVar3 = *(int **)(param1 + 800);
    if (piVar3 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_a0 = 0x70014467c;
      iVar4 = unnamed_function_7015(auStack_58,&uStack_a0);
      if (iVar4 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_a8 = 0x70014467c;
        uVar2 = unnamed_function_7014(auStack_58,&uStack_a8);
        uVar2 = unnamed_function_7010(uVar2);
        *(char *)(param1 + 0x90) = (char)uVar2;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3,param1,auStack_58);
    }
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  return;
}



/* F10682   WASM index 10682  Address 0x80b088fa */

/* WARNING: Removing unreachable block (ram,0x80b09379) */

void unnamed_function_10682(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  undefined4 param1_00;
  undefined8 *puVar17;
  undefined1 *puVar18;
  char *pcVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint param2_00;
  undefined4 uVar26;
  int *piVar27;
  undefined4 uVar28;
  int *piVar29;
  int *piVar30;
  int *piVar31;
  undefined8 uVar32;
  byte bVar33;
  byte bVar34;
  undefined4 uVar35;
  uint uVar36;
  undefined1 *puVar37;
  int iVar38;
  int iVar39;
  double dVar40;
  uint uVar41;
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
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 *puStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int aiStack_1ac [2];
  undefined8 uStack_1a4;
  undefined1 uStack_199;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  byte bStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  byte bStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  uVar21 = 0;
  uVar26 = 0;
  uVar28 = 0;
  param2_00 = 0;
  unnamed_function_10691();
  uStack_26 = 0;
  uStack_28 = 99;
  uStack_27 = 0x73;
  bStack_1d = '\x02';
  iVar14 = unnamed_function_10541(0,&uStack_28);
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  *(undefined2 *)(iVar14 + 0x4c) = 0x101;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = 0;
  uStack_1f = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(iVar14 + 0x2c0,&uStack_28);
  piVar27 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar22 = piStack_4[1], piStack_4[1] = iVar22 + -1, iVar22 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar22 = piVar27[2];
    if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  piVar27 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar22 = piStack_c[1], piStack_c[1] = iVar22 + -1, iVar22 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar22 = piVar27[2];
    if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  piVar27 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar22 = piStack_14[1], piStack_14[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar22 = piVar27[2];
    if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  unnamed_function_11196(iVar14);
  uVar15 = unnamed_function_10547(0);
  uRam001de398 = unnamed_function_10542(uVar15,iVar14);
  bStack_1d = '\x05';
  uStack_28 = (undefined1)uRam0013ffba;
  uStack_27 = (undefined1)((uint)uRam0013ffba >> 8);
  uStack_26 = (undefined1)((uint)uRam0013ffba >> 0x10);
  uStack_25 = (undefined1)((uint)uRam0013ffba >> 0x18);
  bStack_24 = uRam0013ffbe;
  uStack_23 = 0;
  iVar14 = unnamed_function_10541(0,&uStack_28);
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  *(undefined1 *)(iVar14 + 0x100) = 1;
  *(undefined2 *)(iVar14 + 0x4c) = 0x101;
  uRam001de39c = unnamed_function_10542(uRam001de398,iVar14);
  puVar25 = (undefined4 *)0x1de3a0;
  puVar17 = (undefined8 *)0x1de420;
  iVar14 = 0;
  do {
    *puVar17 = 0;
    puVar17[-10] = (double)uVar21;
    uVar15 = uRam001de39c;
    export::_ZNSt3__29to_stringEi(auStack_88,iVar14);
    puVar16 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_88,0,0x14404b,10);
    uVar35 = *(undefined4 *)(puVar16 + 1);
    uStack_58 = (undefined2)uVar35;
    uStack_56 = (undefined1)((uint)uVar35 >> 0x10);
    cStack_55 = (char)((uint)uVar35 >> 0x18);
    uStack_60 = (undefined4)*puVar16;
    uStack_5c = (undefined4)((ulonglong)*puVar16 >> 0x20);
    *puVar16 = 0;
    *(undefined4 *)(puVar16 + 1) = 0;
    uStack_10 = 0;
    piStack_c = (int *)0x407dd000;
    uStack_18 = 0;
    piStack_14 = (int *)0x4080f000;
    uStack_20 = 0;
    uStack_1f = 0;
    uStack_1e = 0;
    bStack_1d = '\0';
    uStack_1c = 0;
    dVar40 = (double)puVar17[-10];
    uStack_28 = SUB81(dVar40,0);
    uStack_27 = (undefined1)((ulonglong)dVar40 >> 8);
    uStack_26 = (undefined1)((ulonglong)dVar40 >> 0x10);
    uStack_25 = (undefined1)((ulonglong)dVar40 >> 0x18);
    bStack_24 = (byte)((ulonglong)dVar40 >> 0x20);
    uStack_23 = (undefined1)((ulonglong)dVar40 >> 0x28);
    uStack_22 = (undefined1)((ulonglong)dVar40 >> 0x30);
    uStack_21 = (undefined1)((ulonglong)dVar40 >> 0x38);
    uStack_b0 = uStack_b0 & 0xffffffffffffff00;
    uStack_a8 = uStack_a8 & 0xffffff;
    uVar35 = unnamed_function_10966(&uStack_60,&uStack_28,&uStack_b0);
    uVar15 = unnamed_function_10542(uVar15,uVar35);
    *puVar25 = uVar15;
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(uStack_60);
    }
    if (auStack_88[0xb] < '\0') {
      unnamed_function_14769(auStack_88._0_4_);
    }
    auVar3 = auStack_88;
    uVar15 = uRam001de39c;
    uVar21 = uVar21 + 0x21e;
    puVar17 = puVar17 + 1;
    puVar25 = puVar25 + 1;
    iVar14 = iVar14 + 1;
  } while (iVar14 != 10);
  uStack_56 = 0;
  cStack_55 = '\n';
  uStack_60 = (undefined4)uRam0013ffa8;
  uStack_5c = (undefined4)((ulonglong)uRam0013ffa8 >> 0x20);
  uStack_58 = uRam0013ffb0;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  uStack_25 = 0;
  bStack_24 = 0;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uStack_1c = 0;
  uStack_10 = 0;
  piStack_c = (int *)0x40968000;
  uStack_18 = 0;
  piStack_14 = (int *)0x409e0000;
  auStack_88._0_11_ = auStack_88._1_11_ << 8;
  auStack_88._12_4_ = auVar3._12_4_;
  auStack_88[0xb] = 0;
  uVar35 = unnamed_function_10966(&uStack_60,&uStack_28,auStack_88);
  uRam001de3c8 = unnamed_function_10542(uVar15,uVar35);
  if (auStack_88[0xb] < '\0') {
    unnamed_function_14769(auStack_88._0_4_);
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(uStack_60);
  }
  uVar15 = uRam001de398;
  uVar35 = 0;
  bStack_1d = '\t';
  uStack_28 = (undefined1)uRam00138180;
  uStack_27 = (undefined1)((ulonglong)uRam00138180 >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam00138180 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam00138180 >> 0x18);
  bStack_24 = (byte)((ulonglong)uRam00138180 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam00138180 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam00138180 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam00138180 >> 0x38);
  uStack_20 = uRam00138188;
  uStack_1f = 0;
  iVar14 = unnamed_function_8590(&uStack_28);
  if (iVar14 != 0) {
    *(undefined2 *)(iVar14 + 0x4c) = 0x101;
    uVar35 = unnamed_function_10542(uVar15,iVar14);
  }
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  uVar15 = uRam001de398;
  param1_00 = 0;
  bStack_1d = '\x06';
  uStack_28 = (undefined1)uRam0013c109;
  uStack_27 = (undefined1)((uint)uRam0013c109 >> 8);
  uStack_26 = (undefined1)((uint)uRam0013c109 >> 0x10);
  uStack_25 = (undefined1)((uint)uRam0013c109 >> 0x18);
  bStack_24 = (byte)uRam0013c10d;
  uStack_23 = (undefined1)((ushort)uRam0013c10d >> 8);
  uStack_22 = 0;
  iVar14 = unnamed_function_8590(&uStack_28);
  if (iVar14 != 0) {
    *(undefined2 *)(iVar14 + 0x4c) = 0x101;
    param1_00 = unnamed_function_10542(uVar15,iVar14);
  }
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  uVar15 = uRam001de398;
  bStack_1d = '\t';
  uStack_28 = (undefined1)uRam0013aa1c;
  uStack_27 = (undefined1)((ulonglong)uRam0013aa1c >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam0013aa1c >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam0013aa1c >> 0x18);
  bStack_24 = (byte)((ulonglong)uRam0013aa1c >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam0013aa1c >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam0013aa1c >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam0013aa1c >> 0x38);
  uStack_20 = uRam0013aa24;
  uStack_1f = 0;
  iVar14 = unnamed_function_8590(&uStack_28);
  if (iVar14 != 0) {
    *(undefined2 *)(iVar14 + 0x4c) = 0x101;
    uVar28 = unnamed_function_10542(uVar15,iVar14);
  }
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  uVar15 = uRam001de398;
  bStack_1d = '\t';
  uStack_28 = (undefined1)uRam00141739;
  uStack_27 = (undefined1)((ulonglong)uRam00141739 >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam00141739 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam00141739 >> 0x18);
  bStack_24 = (byte)((ulonglong)uRam00141739 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam00141739 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam00141739 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam00141739 >> 0x38);
  uStack_20 = uRam00141741;
  uStack_1f = 0;
  iVar14 = unnamed_function_8590(&uStack_28);
  if (iVar14 != 0) {
    *(undefined2 *)(iVar14 + 0x4c) = 0x101;
    uVar26 = unnamed_function_10542(uVar15,iVar14);
  }
  if ((char)bStack_1d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
  }
  bStack_1d = 5;
  uStack_28 = (undefined1)uRam001385be;
  uStack_27 = (undefined1)((uint)uRam001385be >> 8);
  uStack_26 = (undefined1)((uint)uRam001385be >> 0x10);
  uStack_25 = (undefined1)((uint)uRam001385be >> 0x18);
  bStack_24 = uRam001385c2;
  uStack_23 = 0;
  uRam001de480 = unnamed_function_10692(uVar35,&uStack_28);
  uStack_1e = 0;
  bStack_1d = 10;
  uStack_28 = (undefined1)uRam001332dd;
  uStack_27 = (undefined1)((ulonglong)uRam001332dd >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam001332dd >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam001332dd >> 0x18);
  bStack_24 = (byte)((ulonglong)uRam001332dd >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam001332dd >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam001332dd >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam001332dd >> 0x38);
  uStack_20 = (undefined1)uRam001332e5;
  uStack_1f = (undefined1)((ushort)uRam001332e5 >> 8);
  uRam001de490 = unnamed_function_10692(uVar35,&uStack_28);
  puVar17 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar17 + 0xb) = 0;
  *puVar17 = CONCAT17((undefined1)uRam00132e8e,uRam00132e87);
  *(undefined4 *)((int)puVar17 + 7) = uRam00132e8e;
  bStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  bStack_1d = 0x80;
  uStack_28 = SUB41(puVar17,0);
  uStack_27 = (undefined1)((uint)puVar17 >> 8);
  uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
  uRam001de494 = unnamed_function_10692(uVar35,&uStack_28);
  unnamed_function_14769(puVar17);
  bStack_1d = 9;
  uStack_28 = (undefined1)uRam0013c319;
  uStack_27 = (undefined1)((ulonglong)uRam0013c319 >> 8);
  uStack_26 = (undefined1)((ulonglong)uRam0013c319 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uRam0013c319 >> 0x18);
  bStack_24 = (byte)((ulonglong)uRam0013c319 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam0013c319 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam0013c319 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam0013c319 >> 0x38);
  uStack_20 = uRam0013c321;
  uStack_1f = 0;
  uRam001de498 = unnamed_function_10692(uVar35,&uStack_28);
  puVar17 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar17 + 0xc) = 0;
  *puVar17 = uRam0013622b;
  *(undefined4 *)(puVar17 + 1) = uRam00136233;
  bStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  bStack_1d = 0x80;
  uStack_28 = SUB41(puVar17,0);
  uStack_27 = (undefined1)((uint)puVar17 >> 8);
  uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
  iRam001de49c = unnamed_function_10692(uVar35,&uStack_28);
  unnamed_function_14769(puVar17);
  iVar14 = iRam001de49c;
  if (iRam001de49c != 0) {
    if (*(char *)(iRam001de49c + 0x367) < '\0') {
      *(undefined4 *)(iRam001de49c + 0x360) = 7;
      puVar25 = *(undefined4 **)(iVar14 + 0x35c);
    }
    else {
      *(undefined1 *)(iRam001de49c + 0x367) = 7;
      puVar25 = (undefined4 *)(iVar14 + 0x35c);
    }
    *(undefined1 *)((int)puVar25 + 7) = 0;
    *(uint *)((int)puVar25 + 3) = CONCAT31(uRam0013a4f9,uRam0013a4f5._3_1_);
    *puVar25 = uRam0013a4f5;
  }
  bStack_1d = 6;
  uStack_22 = 0;
  uStack_28 = (undefined1)uRam00148393;
  uStack_27 = (undefined1)((uint)uRam00148393 >> 8);
  uStack_26 = (undefined1)((uint)uRam00148393 >> 0x10);
  uStack_25 = (undefined1)((uint)uRam00148393 >> 0x18);
  bStack_24 = (byte)uRam00148397;
  uStack_23 = (undefined1)((ushort)uRam00148397 >> 8);
  iVar14 = unnamed_function_10692(uVar35,&uStack_28);
  if (iVar14 != 0) {
    *(undefined1 *)(iVar14 + 0x100) = 1;
  }
  bStack_1d = 5;
  uStack_23 = 0;
  uStack_28 = (undefined1)uRam001385be;
  uStack_27 = (undefined1)((uint)uRam001385be >> 8);
  uStack_26 = (undefined1)((uint)uRam001385be >> 0x10);
  uStack_25 = (undefined1)((uint)uRam001385be >> 0x18);
  bStack_24 = uRam001385c2;
  uRam001de484 = unnamed_function_10692(param1_00,&uStack_28);
  puVar17 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar17 + 0xb) = 0;
  *puVar17 = CONCAT17((undefined1)uRam0013785b,uRam00137854);
  *(undefined4 *)((int)puVar17 + 7) = uRam0013785b;
  bStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  bStack_1d = -0x80;
  uStack_28 = SUB41(puVar17,0);
  uStack_27 = (undefined1)((uint)puVar17 >> 8);
  uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
  uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
  iVar14 = unnamed_function_10692(param1_00,&uStack_28);
  unnamed_function_14769(puVar17);
  if (iVar14 != 0) {
    puVar17 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar17 + 0xd) = 0;
    *puVar17 = CONCAT35(uRam00136222,uRam0013621d);
    *(ulonglong *)((int)puVar17 + 5) = CONCAT53(uRam00136225,uRam00136222);
    bStack_24 = 0xd;
    uStack_23 = 0;
    uStack_22 = 0;
    uStack_21 = 0;
    uStack_20 = 0x10;
    uStack_1f = 0;
    uStack_1e = 0;
    bStack_1d = -0x80;
    uStack_28 = SUB41(puVar17,0);
    uStack_27 = (undefined1)((uint)puVar17 >> 8);
    uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
    uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
    iVar22 = unnamed_function_10541(7,&uStack_28);
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    *(undefined2 *)(iVar22 + 0x4c) = 0x101;
    if (*(char *)(iVar22 + 0x367) < '\0') {
      *(undefined4 *)(iVar22 + 0x360) = 8;
      puVar17 = *(undefined8 **)(iVar22 + 0x35c);
    }
    else {
      *(undefined1 *)(iVar22 + 0x367) = 8;
      puVar17 = (undefined8 *)(iVar22 + 0x35c);
    }
    *(undefined1 *)(puVar17 + 1) = 0;
    *puVar17 = 0x6c656e61702e7363;
    uRam001de4a0 = unnamed_function_10542(iVar14,iVar22);
  }
  iVar14 = 0;
  while( true ) {
    export::_ZNSt3__29to_stringEi(&uStack_60,param2_00);
    puVar17 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_60,0,0x167eb7,5);
    uVar32 = *puVar17;
    *puVar17 = 0;
    uVar21 = *(uint *)(puVar17 + 1);
    *(undefined4 *)(puVar17 + 1) = 0;
    uStack_20 = (undefined1)uVar21;
    uStack_1f = (undefined1)(uVar21 >> 8);
    uStack_1e = (undefined1)(uVar21 >> 0x10);
    bStack_1d = (byte)(uVar21 >> 0x18);
    uStack_28 = (undefined1)uVar32;
    uStack_27 = (undefined1)((ulonglong)uVar32 >> 8);
    uStack_26 = (undefined1)((ulonglong)uVar32 >> 0x10);
    uStack_25 = (undefined1)((ulonglong)uVar32 >> 0x18);
    bStack_24 = (byte)((ulonglong)uVar32 >> 0x20);
    uStack_23 = (undefined1)((ulonglong)uVar32 >> 0x28);
    uStack_22 = (undefined1)((ulonglong)uVar32 >> 0x30);
    uStack_21 = (undefined1)((ulonglong)uVar32 >> 0x38);
    uVar21 = (uVar21 & 0x7fffffff) - 1;
    uVar41 = (uint)(char)bStack_1d;
    bVar2 = -1 < (int)uVar41;
    uVar24 = (uint)((ulonglong)uVar32 >> 0x20);
    if (bVar2) {
      uVar21 = 10;
      uVar24 = uVar41;
    }
    if (uVar21 == uVar24) {
      if (0x7fffffed < (int)uVar21) break;
      uVar36 = uVar21 + 1;
      uVar24 = uVar36;
      if (uVar36 <= uVar21 << 1) {
        uVar24 = uVar21 << 1;
      }
      iVar22 = 0x7ffffff0;
      if (uVar21 < 0x3fffffe8) {
        iVar22 = (uVar24 & 0x7ffffff0) + 0x10;
      }
      iVar38 = export::_Znwm(iVar22);
      puVar18 = (undefined1 *)CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
      if (uVar21 != 0) {
        puVar37 = puVar18;
        if (bVar2) {
          puVar37 = &uStack_28;
        }
        memory_copy(0,0,uVar21,puVar37,iVar38);
      }
      *(undefined1 *)(iVar38 + uVar36) = 0;
      *(undefined1 *)(uVar21 + iVar38) = 0x2e;
      if ((int)uVar41 < 0) {
        unnamed_function_14769(puVar18);
      }
      bStack_24 = (byte)uVar36;
      uStack_23 = (undefined1)(uVar36 >> 8);
      uStack_22 = (undefined1)(uVar36 >> 0x10);
      uStack_21 = (undefined1)(uVar36 >> 0x18);
      uStack_28 = (undefined1)iVar38;
      uStack_27 = (undefined1)((uint)iVar38 >> 8);
      uStack_26 = (undefined1)((uint)iVar38 >> 0x10);
      uStack_25 = (undefined1)((uint)iVar38 >> 0x18);
      bStack_1d = (byte)((uint)iVar22 >> 0x18) | 0x80;
      uStack_20 = (undefined1)iVar22;
      uStack_1f = (undefined1)((uint)iVar22 >> 8);
      uStack_1e = (undefined1)((uint)iVar22 >> 0x10);
    }
    else {
      puVar18 = (undefined1 *)uVar32;
      if (bVar2) {
        puVar18 = &uStack_28;
      }
      puVar18[uVar24] = 0x2e;
      iVar22 = uVar24 + 1;
      if ((char)bStack_1d < '\0') {
        uStack_23 = (undefined1)((uint)iVar22 >> 8);
        uStack_22 = (undefined1)((uint)iVar22 >> 0x10);
        uStack_21 = (undefined1)((uint)iVar22 >> 0x18);
        bStack_24 = (byte)iVar22;
      }
      else {
        bStack_1d = (byte)iVar22 & 0x7f;
      }
      puVar18[iVar22] = 0;
    }
    uStack_a8 = CONCAT13(bStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20)));
    uStack_b0 = CONCAT17(uStack_21,
                         CONCAT16(uStack_22,
                                  CONCAT15(uStack_23,
                                           CONCAT14(bStack_24,
                                                    CONCAT13(uStack_25,
                                                             CONCAT12(uStack_26,
                                                                      CONCAT11(uStack_27,uStack_28))
                                                            )))));
    if (cStack_55 < '\0') {
      unnamed_function_14769(uStack_60);
    }
    uVar10 = uStack_21;
    uVar7 = uStack_22;
    uVar5 = uStack_23;
    iVar38 = (int)uStack_a8._3_1_;
    iVar22 = uStack_b0._4_4_;
    if (-1 < iVar38) {
      iVar22 = iVar38;
    }
    uVar21 = iVar22 + 9;
    if (0x7fffffee < uVar21) break;
    puVar17 = (undefined8 *)uStack_b0;
    bVar2 = uVar21 < 0xb;
    bVar33 = (byte)uVar21;
    uStack_23 = (undefined1)(uVar21 >> 8);
    uVar6 = uStack_23;
    uStack_22 = (undefined1)(uVar21 >> 0x10);
    uVar9 = uStack_22;
    uStack_21 = (undefined1)(uVar21 >> 0x18);
    uVar12 = uStack_21;
    uStack_23 = uVar5;
    uStack_22 = uVar7;
    uStack_21 = uVar10;
    if (bVar2) {
      puVar18 = &uStack_28;
      bStack_1d = bVar33;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar21 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar33;
      uStack_23 = uVar6;
      uStack_22 = uVar9;
      uStack_21 = uVar12;
    }
    puVar16 = puVar17;
    if (-1 < iVar38) {
      puVar16 = &uStack_b0;
    }
    bVar1 = iVar22 != 0;
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined1 *)((int)puVar23 + 9) = 0;
    *(undefined1 *)(puVar23 + 1) = uRam001398a1;
    *puVar23 = uRam00139899;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4d4) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uVar24 = iVar22 + 7;
    if (0x7fffffee < uVar24) break;
    if (iVar22 < 4) {
      puVar18 = &uStack_28;
      bStack_1d = (byte)uVar24;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_23 = (undefined1)(uVar24 >> 8);
      uStack_22 = (undefined1)(uVar24 >> 0x10);
      uStack_21 = (undefined1)(uVar24 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = (byte)uVar24;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar25 = (undefined4 *)(puVar18 + iVar22);
    *(uint *)((int)puVar25 + 3) = CONCAT31(uRam00137a3a,uRam00137a36._3_1_);
    *puVar25 = uRam00137a36;
    *(undefined1 *)((int)puVar25 + 7) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4d8) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uVar11 = uStack_21;
    uVar10 = uStack_22;
    uVar5 = uStack_23;
    uVar24 = iVar22 + 8;
    bVar34 = (byte)uVar24;
    uStack_23 = (undefined1)(uVar24 >> 8);
    uVar7 = uStack_23;
    uStack_22 = (undefined1)(uVar24 >> 0x10);
    uVar8 = uStack_22;
    uStack_21 = (undefined1)(uVar24 >> 0x18);
    uVar13 = uStack_21;
    uStack_23 = uVar5;
    uStack_22 = uVar10;
    uStack_21 = uVar11;
    if (iVar22 < 3) {
      puVar18 = &uStack_28;
      bStack_1d = bVar34;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar34;
      uStack_23 = uVar7;
      uStack_22 = uVar8;
      uStack_21 = uVar13;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    *(undefined8 *)(puVar18 + iVar22) = 0x7974706d45776f72;
    *(undefined1 *)((int)(puVar18 + iVar22) + 8) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4dc) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (bVar2) {
      puVar18 = &uStack_28;
      bStack_1d = bVar33;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar21 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar33;
      uStack_23 = uVar6;
      uStack_22 = uVar9;
      uStack_21 = uVar12;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined1 *)(puVar23 + 1) = uRam00146ff6;
    *puVar23 = uRam00146fee;
    *(undefined1 *)((int)puVar23 + 9) = 0;
    iVar39 = unnamed_function_10692(param1_00,&uStack_28);
    *(int *)(iVar14 + 0x1de4e0) = iVar39;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (iVar22 < 3) {
      puVar18 = &uStack_28;
      bStack_1d = bVar34;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar34;
      uStack_23 = uVar7;
      uStack_22 = uVar8;
      uStack_21 = uVar13;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    *(undefined8 *)(puVar18 + iVar22) = 0x6b6361426b736964;
    *(undefined1 *)((int)(puVar18 + iVar22) + 8) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4e4) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (bVar2) {
      puVar18 = &uStack_28;
      bStack_1d = bVar33;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar21 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar33;
      uStack_23 = uVar6;
      uStack_22 = uVar9;
      uStack_21 = uVar12;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined1 *)(puVar23 + 1) = uRam00131a83;
    *puVar23 = uRam00131a7b;
    *(undefined1 *)((int)puVar23 + 9) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4e8) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uVar10 = uStack_21;
    uVar7 = uStack_22;
    uVar5 = uStack_23;
    if (0x7fffffe4 < iVar22) break;
    uVar24 = iVar22 + 10;
    bVar34 = (byte)uVar24;
    uStack_23 = (undefined1)(uVar24 >> 8);
    uVar8 = uStack_23;
    uStack_22 = (undefined1)(uVar24 >> 0x10);
    uVar11 = uStack_22;
    uStack_21 = (undefined1)(uVar24 >> 0x18);
    uVar13 = uStack_21;
    uStack_23 = uVar5;
    uStack_22 = uVar7;
    uStack_21 = uVar10;
    if (iVar22 < 1) {
      puVar18 = &uStack_28;
      bStack_1d = bVar34;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar34;
      uStack_23 = uVar8;
      uStack_22 = uVar11;
      uStack_21 = uVar13;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined2 *)(puVar23 + 1) = uRam0013c260;
    *puVar23 = uRam0013c258;
    *(undefined1 *)((int)puVar23 + 10) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4ec) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (0x7fffffe0 < iVar22) break;
    uVar41 = iVar22 + 0xe;
    if (iVar22 < -3) {
      puVar18 = &uStack_28;
      bStack_1d = (byte)uVar41;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar41 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar41 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_23 = (undefined1)(uVar41 >> 8);
      uStack_22 = (undefined1)(uVar41 >> 0x10);
      uStack_21 = (undefined1)(uVar41 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = (byte)uVar41;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(ulonglong *)((int)puVar23 + 6) = CONCAT62(uRam0013c336,uRam0013c334);
    *puVar23 = CONCAT26(uRam0013c334,uRam0013c32e);
    *(undefined1 *)((int)puVar23 + 0xe) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4f0) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uVar41 = iVar22 + 4;
    if (0x7fffffee < uVar41) break;
    if (iVar22 < 7) {
      puVar18 = &uStack_28;
      bStack_1d = (byte)uVar41;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar41 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar41 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_23 = (undefined1)(uVar41 >> 8);
      uStack_22 = (undefined1)(uVar41 >> 0x10);
      uStack_21 = (undefined1)(uVar41 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = (byte)uVar41;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    *(undefined4 *)(puVar18 + iVar22) = 0x6b636f6c;
    *(undefined1 *)((int)(puVar18 + iVar22) + 4) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4f4) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (bVar2) {
      puVar18 = &uStack_28;
      bStack_1d = bVar33;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar21 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar33;
      uStack_23 = uVar6;
      uStack_22 = uVar9;
      uStack_21 = uVar12;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined1 *)(puVar23 + 1) = uRam0013c317;
    *puVar23 = uRam0013c30f;
    *(undefined1 *)((int)puVar23 + 9) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4f8) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    if (iVar22 < 1) {
      puVar18 = &uStack_28;
      bStack_1d = bVar34;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = bVar34;
      uStack_23 = uVar8;
      uStack_22 = uVar11;
      uStack_21 = uVar13;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar23 = (undefined8 *)(puVar18 + iVar22);
    *(undefined2 *)(puVar23 + 1) = uRam0013c2cf;
    *puVar23 = uRam0013c2c7;
    *(undefined1 *)((int)puVar23 + 10) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de4fc) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uVar21 = iVar22 + 0xd;
    if (iVar22 < -2) {
      puVar18 = &uStack_28;
      bStack_1d = (byte)uVar21;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
      iVar39 = (uVar21 & 0x7ffffff0) + 0x80000010;
      uStack_20 = (undefined1)iVar39;
      uStack_1f = (undefined1)((uint)iVar39 >> 8);
      uStack_1e = (undefined1)((uint)iVar39 >> 0x10);
      bStack_1d = (byte)((uint)iVar39 >> 0x18);
      uStack_23 = (undefined1)(uVar21 >> 8);
      uStack_22 = (undefined1)(uVar21 >> 0x10);
      uStack_21 = (undefined1)(uVar21 >> 0x18);
      uStack_28 = SUB41(puVar18,0);
      uStack_27 = (undefined1)((uint)puVar18 >> 8);
      uStack_26 = (undefined1)((uint)puVar18 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar18 >> 0x18);
      bStack_24 = (byte)uVar21;
    }
    if (bVar1) {
      memory_copy(0,0,iVar22,puVar16,puVar18);
    }
    puVar16 = (undefined8 *)(puVar18 + iVar22);
    *(ulonglong *)((int)puVar16 + 5) = CONCAT53(uRam0013c2af,uRam0013c2ac);
    *puVar16 = CONCAT35(uRam0013c2ac,uRam0013c2a7);
    *(undefined1 *)((int)puVar16 + 0xd) = 0;
    uVar15 = unnamed_function_10692(param1_00,&uStack_28);
    *(undefined4 *)(iVar14 + 0x1de500) = uVar15;
    if ((char)bStack_1d < '\0') {
      unnamed_function_14769(CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28))));
    }
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = 0;
    uStack_56 = 0;
    cStack_55 = '\0';
    uStack_54 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = CONCAT31(uStack_60._1_3_,5);
    piStack_3c = (int *)export::_Znwm(0x18);
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    dVar40 = (double)param2_00;
    uStack_20 = SUB81(dVar40,0);
    uStack_1f = (undefined1)((ulonglong)dVar40 >> 8);
    uStack_1e = (undefined1)((ulonglong)dVar40 >> 0x10);
    bStack_1d = (byte)((ulonglong)dVar40 >> 0x18);
    uStack_1c = (undefined4)((ulonglong)dVar40 >> 0x20);
    uStack_28 = 2;
    uStack_d4 = 5;
    uStack_d8 = 0x12f51d;
    piStack_40 = piStack_3c + 3;
    auStack_1f8._12_4_ = 0;
    auStack_1f8._0_12_ = ZEXT812(0);
    auStack_208._8_8_ = 0;
    auStack_208._0_8_ = dVar40;
    uStack_210 = CONCAT17(uStack_21,
                          CONCAT16(uStack_22,
                                   CONCAT15(uStack_23,
                                            CONCAT14(bStack_24,
                                                     CONCAT13(uStack_25,
                                                              CONCAT12(uStack_26,
                                                                       CONCAT11(uStack_27,2)))))));
    uStack_1e8 = 0x50012f51d;
    unnamed_function_7016(&uStack_60,&uStack_1e8,&uStack_210);
    auStack_238._4_4_ = uStack_5c;
    auStack_238._0_4_ = uStack_60;
    auStack_238._8_2_ = uStack_58;
    auStack_238[10] = uStack_56;
    auStack_238[0xb] = cStack_55;
    auStack_238._12_4_ = uStack_54;
    uStack_78 = uStack_50;
    piStack_74 = piStack_4c;
    uVar15 = *(undefined4 *)(iVar14 + 0x1de4d4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_70 = uStack_48;
    piStack_6c = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    piStack_68 = piStack_40;
    piStack_64 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_218 = CONCAT44(piStack_3c,piStack_40);
    auStack_228._4_4_ = piStack_4c;
    auStack_228._0_4_ = uStack_50;
    auStack_228._8_4_ = uStack_48;
    auStack_228._12_4_ = piStack_44;
    auStack_88 = auStack_238;
    unnamed_function_10693(uVar15,0x1339f9,auStack_238);
    iVar22 = *(int *)(iVar14 + 0x1de4e0);
    if (iVar22 != 0) {
      *(undefined4 *)(iVar22 + 0x318) = 0x2c90;
      *(undefined1 *)(iVar22 + 0x2a8) = 1;
      iVar39 = *(int *)(iVar22 + 0x31c);
      *(undefined4 *)(iVar22 + 0x31c) = 0x1cd5b4;
      uVar21 = *(uint *)(iVar39 + 4);
      if (uVar21 != 0) {
        (**(code **)((ulonglong)uVar21 * 4))(*(undefined4 *)(iVar22 + 0x310));
      }
    }
    piVar27 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar22 = piStack_3c[1], piStack_3c[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar22 = piVar27[2];
      if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    piVar27 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar22 = piStack_44[1], piStack_44[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar22 = piVar27[2];
      if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    piVar27 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar22 = piStack_4c[1], piStack_4c[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar22 = piVar27[2];
      if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    if (iVar38 < 0) {
      unnamed_function_14769(puVar17);
    }
    param2_00 = param2_00 + 1;
    iVar14 = iVar14 + 0x30;
    if (iVar14 == 0xc0) {
      bStack_1d = 9;
      uStack_1f = 0;
      uStack_28 = (undefined1)uRam00139806;
      uStack_27 = (undefined1)((ulonglong)uRam00139806 >> 8);
      uStack_26 = (undefined1)((ulonglong)uRam00139806 >> 0x10);
      uStack_25 = (undefined1)((ulonglong)uRam00139806 >> 0x18);
      bStack_24 = (byte)((ulonglong)uRam00139806 >> 0x20);
      uStack_23 = (undefined1)((ulonglong)uRam00139806 >> 0x28);
      uStack_22 = (undefined1)((ulonglong)uRam00139806 >> 0x30);
      uStack_21 = (undefined1)((ulonglong)uRam00139806 >> 0x38);
      uStack_20 = uRam0013980e;
      uRam001de4a4 = unnamed_function_10692(param1_00,&uStack_28);
      bStack_1d = 9;
      uStack_28 = (undefined1)uRam00139810;
      uStack_27 = (undefined1)((ulonglong)uRam00139810 >> 8);
      uStack_26 = (undefined1)((ulonglong)uRam00139810 >> 0x10);
      uStack_25 = (undefined1)((ulonglong)uRam00139810 >> 0x18);
      bStack_24 = (byte)((ulonglong)uRam00139810 >> 0x20);
      uStack_23 = (undefined1)((ulonglong)uRam00139810 >> 0x28);
      uStack_22 = (undefined1)((ulonglong)uRam00139810 >> 0x30);
      uStack_21 = (undefined1)((ulonglong)uRam00139810 >> 0x38);
      uStack_20 = uRam00139818;
      uStack_1f = 0;
      uRam001de4a8 = unnamed_function_10692(param1_00,&uStack_28);
      uStack_20 = 0;
      uStack_28 = 0x45;
      uStack_27 = 0x6e;
      uStack_26 = 0x74;
      uStack_25 = 0x65;
      bStack_24 = 0x72;
      uStack_23 = 0x42;
      uStack_22 = 0x74;
      uStack_21 = 0x6e;
      bStack_1d = 8;
      uRam001de4ac = unnamed_function_10692(param1_00,&uStack_28);
      puVar17 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar17 + 0xb) = 0;
      *puVar17 = CONCAT17((undefined1)uRam00144535,uRam0014452e);
      *(undefined4 *)((int)puVar17 + 7) = uRam00144535;
      bStack_24 = 0xb;
      uStack_23 = 0;
      uStack_22 = 0;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1f = 0;
      uStack_1e = 0;
      bStack_1d = 0x80;
      uStack_28 = SUB41(puVar17,0);
      uStack_27 = (undefined1)((uint)puVar17 >> 8);
      uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
      iRam001de4b0 = unnamed_function_10692(param1_00,&uStack_28);
      unnamed_function_14769(puVar17);
      uVar15 = uRam001de4a4;
      uStack_58 = 0;
      uStack_56 = 0;
      cStack_55 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_60 = CONCAT31(uStack_60._1_3_,5);
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
      uStack_260 = CONCAT44(uStack_5c,uStack_60);
      auStack_258[2] = uStack_56;
      auStack_258._0_2_ = uStack_58;
      auStack_258[3] = cStack_55;
      auStack_258._4_4_ = uStack_54;
      auStack_258._8_4_ = uStack_50;
      auStack_258._12_4_ = piStack_4c;
      auStack_248._4_4_ = piStack_44;
      auStack_248._0_4_ = uStack_48;
      auStack_248._8_4_ = piStack_40;
      auStack_248._12_4_ = piStack_3c;
      unnamed_function_10693(uVar15,0x14173c,&uStack_260);
      uVar15 = uRam001de4a8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_b0 = CONCAT71(uStack_b0._1_7_,5);
      puStack_8c = (undefined4 *)export::_Znwm(0x18);
      puStack_8c[5] = 0;
      *puStack_8c = 0x174360;
      *(undefined1 (*) [16])(puStack_8c + 1) = ZEXT816(0);
      puStack_90 = puStack_8c + 3;
      uStack_288 = uStack_b0;
      auStack_280._4_4_ = uStack_a4;
      auStack_280._0_4_ = uStack_a8;
      auStack_280._8_8_ = uStack_a0;
      auStack_270._8_4_ = puStack_90;
      auStack_270._0_8_ = uStack_98;
      auStack_270._12_4_ = puStack_8c;
      unnamed_function_10693(uVar15,0x141d51,&uStack_288);
      uVar15 = uRam001de4ac;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      uStack_d8 = CONCAT31(uStack_d8._1_3_,5);
      puStack_b4 = (undefined4 *)export::_Znwm(0x18);
      puStack_b4[5] = 0;
      *puStack_b4 = 0x174360;
      *(undefined1 (*) [16])(puStack_b4 + 1) = ZEXT816(0);
      puStack_b8 = puStack_b4 + 3;
      uStack_2b0 = CONCAT44(uStack_d4,uStack_d8);
      auStack_2a8._8_8_ = uStack_c8;
      auStack_2a8._0_8_ = uStack_d0;
      auStack_298._8_4_ = puStack_b8;
      auStack_298._0_8_ = uStack_c0;
      auStack_298._12_4_ = puStack_b4;
      unnamed_function_10693(uVar15,0x137bfc,&uStack_2b0);
      iVar14 = iRam001de4b0;
      if (iRam001de4b0 != 0) {
        *(undefined4 *)(iRam001de4b0 + 0x318) = 0x2c91;
        iVar22 = *(int *)(iVar14 + 0x31c);
        *(undefined4 *)(iVar14 + 0x31c) = 0x1cd5c4;
        uVar21 = *(uint *)(iVar22 + 4);
        if (uVar21 != 0) {
          (**(code **)((ulonglong)uVar21 * 4))(*(undefined4 *)(iVar14 + 0x310));
        }
      }
      bStack_1d = 7;
      uStack_21 = 0;
      uStack_28 = (undefined1)uRam0013978b;
      uStack_27 = (undefined1)((uint)uRam0013978b >> 8);
      uStack_26 = (undefined1)((uint)uRam0013978b >> 0x10);
      uStack_25 = uRam0013978b._3_1_;
      bStack_24 = (byte)uRam0013978f;
      uStack_23 = (undefined1)((uint3)uRam0013978f >> 8);
      uStack_22 = (undefined1)((uint3)uRam0013978f >> 0x10);
      uRam001de4b4 = unnamed_function_10692(uVar28,&uStack_28);
      puVar17 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar17 + 0xc) = 0;
      *puVar17 = uRam00144521;
      *(undefined4 *)(puVar17 + 1) = uRam00144529;
      bStack_24 = 0xc;
      uStack_23 = 0;
      uStack_22 = 0;
      uStack_21 = 0;
      uStack_20 = 0x10;
      uStack_1f = 0;
      uStack_1e = 0;
      bStack_1d = 0x80;
      uStack_28 = SUB41(puVar17,0);
      uStack_27 = (undefined1)((uint)puVar17 >> 8);
      uStack_26 = (undefined1)((uint)puVar17 >> 0x10);
      uStack_25 = (undefined1)((uint)puVar17 >> 0x18);
      iRam001de4b8 = unnamed_function_10692(uVar28,&uStack_28);
      unnamed_function_14769(puVar17);
      uVar28 = uRam001de4b4;
      uStack_f8 = 0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_100 = 5;
      puStack_dc = (undefined4 *)export::_Znwm(0x18);
      puStack_dc[5] = 0;
      *puStack_dc = 0x174360;
      *(undefined1 (*) [16])(puStack_dc + 1) = ZEXT816(0);
      puStack_e0 = puStack_dc + 3;
      uStack_2d8 = CONCAT71(uStack_ff,uStack_100);
      auStack_2d0._8_8_ = uStack_f0;
      auStack_2d0._0_8_ = uStack_f8;
      auStack_2c0._8_4_ = puStack_e0;
      auStack_2c0._0_8_ = uStack_e8;
      auStack_2c0._12_4_ = puStack_dc;
      unnamed_function_10693(uVar28,0x132843,&uStack_2d8);
      iVar14 = iRam001de4b8;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_128 = 5;
      puStack_104 = (undefined4 *)export::_Znwm(0x18);
      puStack_104[5] = 0;
      *puStack_104 = 0x174360;
      *(undefined1 (*) [16])(puStack_104 + 1) = ZEXT816(0);
      puStack_108 = puStack_104 + 3;
      uStack_300 = CONCAT71(uStack_127,uStack_128);
      auStack_2f8._8_8_ = uStack_118;
      auStack_2f8._0_8_ = uStack_120;
      auStack_2e8._8_4_ = puStack_108;
      auStack_2e8._0_8_ = uStack_110;
      auStack_2e8._12_4_ = puStack_104;
      unnamed_function_10693(iVar14,0x13aa11,&uStack_300);
      bStack_1d = 5;
      uStack_28 = (undefined1)uRam00145516;
      uStack_27 = (undefined1)((uint)uRam00145516 >> 8);
      uStack_26 = (undefined1)((uint)uRam00145516 >> 0x10);
      uStack_25 = (undefined1)((uint)uRam00145516 >> 0x18);
      bStack_24 = uRam0014551a;
      uStack_23 = 0;
      iRam001de48c = unnamed_function_10692(uVar26,&uStack_28);
      if (iRam001de48c != 0) {
        uStack_10 = 0;
        piStack_c = (int *)0x0;
        uStack_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        bStack_1d = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_28 = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_12c = 10;
        uStack_130 = 0x13472e;
        uStack_158 = 2;
        auStack_150 = ZEXT816(0);
        auStack_140 = ZEXT816(0);
        auStack_318 = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        auStack_328 = ZEXT816(0);
        uStack_308 = 0xa0013472e;
        uStack_330 = CONCAT71(uStack_157,2);
        unnamed_function_7016(&uStack_28,&uStack_308,&uStack_330);
        uStack_15c = 7;
        uStack_160 = 0x12e523;
        uStack_188 = 2;
        uStack_180 = 0x3fe8000000000000;
        uStack_178 = 0;
        auStack_170 = ZEXT816(0);
        uStack_358 = 0x3fe8000000000000;
        uStack_350 = 0;
        auStack_348 = ZEXT816(0);
        uStack_338 = 0x70012e523;
        uStack_360 = CONCAT71(uStack_187,2);
        unnamed_function_7016(&uStack_28,&uStack_338,&uStack_360);
        unnamed_function_241(iRam001de48c + 0x2c0,&uStack_28);
        unnamed_function_11196(iRam001de48c);
        uStack_18c = 8;
        uStack_190 = 0x1313c3;
        uStack_368 = 0x8001313c3;
        pcVar19 = (char *)unnamed_function_7014(param3,&uStack_368);
        uStack_30._3_1_ = 0;
        auVar3[0xf] = 0;
        auVar3._0_15_ = stack0xffffffc9;
        _auStack_38 = auVar3 << 8;
        puVar17 = *(undefined8 **)(pcVar19 + 0x10);
        if (*pcVar19 != '\x03') {
          puVar17 = (undefined8 *)auStack_38;
        }
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_1d8,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
        }
        else {
          iStack_1d0 = *(int *)(puVar17 + 1);
          puStack_1d8 = (undefined8 *)*puVar17;
          uStack_1d4 = (undefined4)((ulonglong)*puVar17 >> 0x20);
        }
        iVar14 = iRam001de48c;
        puVar17 = (undefined8 *)(iRam001de48c + 0x218);
        if (*(char *)(iRam001de48c + 0x223) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iRam001de48c + 0x218));
        }
        piVar27 = piStack_4;
        iVar22 = iRam001de48c;
        *(int *)(iVar14 + 0x220) = iStack_1d0;
        *puVar17 = CONCAT44(uStack_1d4,puStack_1d8);
        *(undefined1 *)(iVar22 + 0x2a8) = 1;
        *(undefined1 *)(iVar22 + 0x359) = 0;
        if ((piStack_4 != (int *)0x0) &&
           (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar14 = piVar27[2];
          if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        piVar27 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar14 = piVar27[2];
          if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        piVar27 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar14 = piVar27[2];
          if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
      }
      bStack_1d = 5;
      uStack_23 = 0;
      uStack_28 = (undefined1)uRam001385be;
      uStack_27 = (undefined1)((uint)uRam001385be >> 8);
      uStack_26 = (undefined1)((uint)uRam001385be >> 0x10);
      uStack_25 = (undefined1)((uint)uRam001385be >> 0x18);
      bStack_24 = uRam001385c2;
      iRam001de488 = unnamed_function_10692(uVar26,&uStack_28);
      if (iRam001de488 != 0) {
        puStack_1d8 = (undefined8 *)export::_Znwm(0x10);
        *(undefined4 *)(puStack_1d8 + 1) = uRam0013ffc8;
        *puStack_1d8 = uRam0013ffc0;
        *(undefined1 *)((int)puStack_1d8 + 0xc) = 0;
        uStack_1d4 = 0xc;
        iStack_1d0 = -0x7ffffff0;
        uStack_194 = 9;
        uStack_198 = 0x131364;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_10 = 0;
        piStack_c = (int *)0x0;
        uStack_28 = 0;
        uStack_27 = 0;
        uStack_26 = 0;
        uStack_25 = 0;
        bStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = 0;
        uStack_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        bStack_1d = 0;
        uStack_1c = 0;
        uStack_370 = 0x900131364;
        pcVar19 = (char *)unnamed_function_7014(param3,&uStack_370);
        uStack_199 = 0;
        uStack_1a4._0_4_ = (uint)uStack_1a4 & 0xffffff00;
        puVar17 = *(undefined8 **)(pcVar19 + 0x10);
        if (*pcVar19 != '\x03') {
          puVar17 = &uStack_1a4;
        }
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_38,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
        }
        else {
          uStack_30._0_4_ = *(undefined4 *)(puVar17 + 1);
          auStack_38 = (undefined1  [8])*puVar17;
        }
        aiStack_1ac[0] = unnamed_function_10966(&puStack_1d8,&uStack_28,auStack_38);
        if (uStack_30._3_1_ < '\0') {
          unnamed_function_14769(auStack_38._0_4_);
        }
        if (iStack_1d0 < 0) {
          unnamed_function_14769(puStack_1d8);
        }
        *(undefined1 *)(aiStack_1ac[0] + 0x2a8) = 1;
        *(undefined2 *)(aiStack_1ac[0] + 0x4c) = 0x101;
        unnamed_function_10696
                  (iRam001de488 + 0x434,*(undefined4 *)(iRam001de488 + 0x434),aiStack_1ac);
        iVar14 = aiStack_1ac[0];
        *(int *)(**(int **)(iRam001de488 + 0x434) + 0x430) = iRam001de488;
        aiStack_1ac[0] = 0;
        if (iVar14 != 0) {
          uVar28 = unnamed_function_10540(iVar14);
          unnamed_function_14769(uVar28);
        }
      }
      bStack_1d = 5;
      uStack_23 = 0;
      uStack_28 = (undefined1)uRam00143f48;
      uStack_27 = (undefined1)((uint)uRam00143f48 >> 8);
      uStack_26 = (undefined1)((uint)uRam00143f48 >> 0x10);
      uStack_25 = (undefined1)((uint)uRam00143f48 >> 0x18);
      bStack_24 = uRam00143f4c;
      uRam001de4bc = unnamed_function_10692(uVar26,&uStack_28);
      bStack_24 = 0;
      uStack_28 = 0x42;
      uStack_27 = 0x6f;
      uStack_26 = 100;
      uStack_25 = 0x79;
      bStack_1d = 4;
      uRam001de4c0 = unnamed_function_10692(uVar26,&uStack_28);
      bStack_1d = 5;
      uStack_28 = (undefined1)uRam00146535;
      uStack_27 = (undefined1)((uint)uRam00146535 >> 8);
      uStack_26 = (undefined1)((uint)uRam00146535 >> 0x10);
      uStack_25 = (undefined1)((uint)uRam00146535 >> 0x18);
      bStack_24 = uRam00146539;
      uStack_23 = 0;
      iRam001de4c4 = unnamed_function_10692(uVar26,&uStack_28);
      bStack_1d = 9;
      uStack_28 = (undefined1)uRam001397ea;
      uStack_27 = (undefined1)((ulonglong)uRam001397ea >> 8);
      uStack_26 = (undefined1)((ulonglong)uRam001397ea >> 0x10);
      uStack_25 = (undefined1)((ulonglong)uRam001397ea >> 0x18);
      bStack_24 = (byte)((ulonglong)uRam001397ea >> 0x20);
      uStack_23 = (undefined1)((ulonglong)uRam001397ea >> 0x28);
      uStack_22 = (undefined1)((ulonglong)uRam001397ea >> 0x30);
      uStack_21 = (undefined1)((ulonglong)uRam001397ea >> 0x38);
      uStack_20 = uRam001397f2;
      uStack_1f = 0;
      iRam001de4c8 = unnamed_function_10692(uVar26,&uStack_28);
      bStack_1d = 9;
      uStack_28 = (undefined1)uRam00139806;
      uStack_27 = (undefined1)((ulonglong)uRam00139806 >> 8);
      uStack_26 = (undefined1)((ulonglong)uRam00139806 >> 0x10);
      uStack_25 = (undefined1)((ulonglong)uRam00139806 >> 0x18);
      bStack_24 = (byte)((ulonglong)uRam00139806 >> 0x20);
      uStack_23 = (undefined1)((ulonglong)uRam00139806 >> 0x28);
      uStack_22 = (undefined1)((ulonglong)uRam00139806 >> 0x30);
      uStack_21 = (undefined1)((ulonglong)uRam00139806 >> 0x38);
      uStack_20 = uRam0013980e;
      uStack_1f = 0;
      iRam001de4cc = unnamed_function_10692(uVar26,&uStack_28);
      bStack_1d = 5;
      uStack_28 = (undefined1)uRam001397f4;
      uStack_27 = (undefined1)((uint)uRam001397f4 >> 8);
      uStack_26 = (undefined1)((uint)uRam001397f4 >> 0x10);
      uStack_25 = (undefined1)((uint)uRam001397f4 >> 0x18);
      bStack_24 = uRam001397f8;
      uStack_23 = 0;
      iRam001de4d0 = unnamed_function_10692(uVar26,&uStack_28);
      if ((iRam001de4d0 != 0) && (*(char *)(iRam001de4d0 + 0x90) != '\0')) {
        *(undefined1 *)(iRam001de4d0 + 0x90) = 0;
        uRam001f2fd8 = 0;
      }
      iVar14 = iRam001de4c4;
      if (iRam001de4c4 != 0) {
        *(undefined4 *)(iRam001de4c4 + 0x318) = 0x2c92;
        *(undefined1 *)(iVar14 + 0x2ab) = 1;
        *(undefined1 *)(iVar14 + 0x2a8) = 1;
        iVar22 = *(int *)(iVar14 + 0x31c);
        *(undefined4 *)(iVar14 + 0x31c) = 0x1cd5d4;
        uVar21 = *(uint *)(iVar22 + 4);
        if (uVar21 != 0) {
          (**(code **)((ulonglong)uVar21 * 4))(*(undefined4 *)(iVar14 + 0x310));
        }
      }
      iVar14 = iRam001de4c8;
      if (iRam001de4c8 != 0) {
        *(undefined4 *)(iRam001de4c8 + 0x318) = 0x2c93;
        iVar22 = *(int *)(iVar14 + 0x31c);
        *(undefined4 *)(iVar14 + 0x31c) = 0x1cd5e4;
        uVar21 = *(uint *)(iVar22 + 4);
        if (uVar21 != 0) {
          (**(code **)((ulonglong)uVar21 * 4))(*(undefined4 *)(iVar14 + 0x310));
        }
      }
      iVar14 = iRam001de4cc;
      if (iRam001de4cc != 0) {
        *(undefined4 *)(iRam001de4cc + 0x318) = 0x2c94;
        iVar22 = *(int *)(iVar14 + 0x31c);
        *(undefined4 *)(iVar14 + 0x31c) = 0x1cd5f4;
        uVar21 = *(uint *)(iVar22 + 4);
        if (uVar21 != 0) {
          (**(code **)((ulonglong)uVar21 * 4))(*(undefined4 *)(iVar14 + 0x310));
        }
      }
      uRam001de5c8 = 0;
      unnamed_function_10700();
      aiStack_1ac[1] = 0xb;
      aiStack_1ac[0] = 0x143d6e;
      uStack_378 = 0xb00143d6e;
      iVar22 = unnamed_function_7015(param3,&uStack_378);
      iVar14 = iRam001de4b8;
      if (iVar22 != 0) {
        uStack_1dc = 0xb;
        uStack_1e0 = 0x143d6e;
        uStack_380 = 0xb00143d6e;
        pauVar20 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_380);
        _auStack_38 = *pauVar20;
        uVar26 = *(undefined4 *)pauVar20[1];
        piVar27 = *(int **)(pauVar20[1] + 4);
        uStack_3a0 = *(undefined8 *)pauVar20[1];
        if (piVar27 != (int *)0x0) {
          piVar27[1] = piVar27[1] + 1;
        }
        uVar28 = *(undefined4 *)(pauVar20[1] + 8);
        piVar29 = *(int **)(pauVar20[1] + 0xc);
        uVar32 = *(undefined8 *)(pauVar20[1] + 8);
        if (piVar29 != (int *)0x0) {
          piVar29[1] = piVar29[1] + 1;
        }
        piVar30 = *(int **)pauVar20[2];
        piVar31 = *(int **)(pauVar20[2] + 4);
        uVar4 = *(undefined8 *)pauVar20[2];
        if (piVar31 != (int *)0x0) {
          piVar31[1] = piVar31[1] + 1;
        }
        iStack_1d0 = 0;
        uStack_1cc = 0;
        _auStack_1c8 = ZEXT816(0);
        puStack_1d8 = (undefined8 *)CONCAT31(puStack_1d8._1_3_,5);
        piStack_1b4 = (int *)export::_Znwm(0x18);
        piStack_1b4[5] = 0;
        *piStack_1b4 = 0x174360;
        *(undefined1 (*) [16])(piStack_1b4 + 1) = ZEXT816(0);
        uStack_1a4._4_4_ = 5;
        uStack_1a4._0_4_ = 0x143d1f;
        piStack_1b8 = piStack_1b4 + 3;
        uStack_28 = auStack_38[0];
        uStack_27 = auStack_38[1];
        uStack_26 = auStack_38[2];
        uStack_25 = auStack_38[3];
        bStack_24 = auStack_38[4];
        uStack_23 = auStack_38[5];
        uStack_22 = auStack_38[6];
        uStack_21 = auStack_38[7];
        uStack_20 = auStack_38[8];
        uStack_1f = auStack_38[9];
        uStack_1e = auStack_38[10];
        bStack_1d = auStack_38[0xb];
        uStack_1c = auStack_38._12_4_;
        uStack_3b0 = auStack_38;
        uStack_3a8 = uStack_30;
        uStack_388 = 0x500143d1f;
        uStack_398 = uVar32;
        uStack_390 = uVar4;
        uStack_18 = uVar26;
        piStack_14 = piVar27;
        uStack_10 = uVar28;
        piStack_c = piVar29;
        piStack_8 = piVar30;
        piStack_4 = piVar31;
        unnamed_function_7016(&puStack_1d8,&uStack_388,&uStack_3b0);
        if (iVar14 != 0) {
          piVar27 = *(int **)(iVar14 + 800);
          if (piVar27 == (int *)0x0) {
            bStack_24 = 7;
            uStack_23 = 0;
            uStack_22 = 0;
            uStack_21 = 0;
            uStack_28 = 0x7c;
            uStack_27 = 0x46;
            uStack_26 = 0x14;
            uStack_25 = 0;
            uStack_3b8 = 0x70014467c;
            iVar22 = unnamed_function_7015(&puStack_1d8,&uStack_3b8);
            if (iVar22 != 0) {
              uStack_1a4._4_4_ = 7;
              uStack_1a4._0_4_ = 0x14467c;
              uStack_3c0 = 0x70014467c;
              uVar26 = unnamed_function_7014(&puStack_1d8,&uStack_3c0);
              uVar26 = unnamed_function_7010(uVar26);
              *(char *)(iVar14 + 0x90) = (char)uVar26;
              uRam001f2fd8 = 0;
            }
          }
          else {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27,iVar14,&puStack_1d8);
          }
        }
        piVar27 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar14 = piStack_1b4[1], piStack_1b4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar14 = piVar27[2];
          if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        piVar27 = piStack_1bc;
        if ((piStack_1bc != (int *)0x0) &&
           (iVar14 = piStack_1bc[1], piStack_1bc[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
          iVar14 = piVar27[2];
          if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        uVar26 = auStack_1c8._4_4_;
        if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
          iVar14 = *(int *)(uVar26 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar26 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar26 + 0x10) * 4))(uVar26);
          }
        }
      }
      unnamed_function_10679();
      unnamed_function_10568();
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10683   WASM index 10683  Address 0x80b0b1cf */

void unnamed_function_10683(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10691();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10684   WASM index 10684  Address 0x80b0b20e */

void unnamed_function_10684(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined1 uVar13;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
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
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint auStack_98 [2];
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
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
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar10 = 0;
  if (iRam001de398 != 0) {
    unnamed_function_241(0x1de5a0,param3);
    cRam001de599 = '\x01';
    uStack_34 = 7;
    uStack_38 = 0x131e48;
    uStack_a8 = 0x700131e48;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_a8);
    uVar5 = 0xffffffff;
    if ((byte)(*pcVar2 - 1U) < 2) {
      uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    }
    iVar11 = 0;
    do {
      uStack_3c = 5;
      uStack_40 = 0x1349bf;
      uStack_b0 = 0x5001349bf;
      uVar3 = unnamed_function_7014(param3,&uStack_b0);
      uVar3 = unnamed_function_7012(uVar3,uVar10);
      uVar4 = unnamed_function_7010(uVar3);
      if (cRam001de599 == '\0') {
        uVar8 = (uint)(uVar10 == uVar5);
        if (iVar11 != 0) goto code_r0x80b0b3a3;
        uVar1 = 0;
      }
      else {
        uStack_30 = 0xc001402a0;
        uStack_b8 = 0xc001402a0;
        pcVar2 = (char *)unnamed_function_7014(0x1de5a0,&uStack_b8);
        if (((byte)(*pcVar2 - 1U) < 2) && (((longlong)*(double *)(pcVar2 + 8) & 0xffffffffU) == 1))
        {
          uVar8 = (uint)(uVar10 == uVar5);
          if (iVar11 != 0) goto code_r0x80b0b3a3;
          uVar1 = 0;
        }
        else {
          auStack_98[1] = 0xb;
          auStack_98[0] = 0x140138;
          uStack_c0 = 0xb00140138;
          pcVar2 = (char *)unnamed_function_7014(0x1de5a0,&uStack_c0);
          uVar1 = 0;
          uVar8 = (uint)(uVar10 == uVar5);
          if ((1 < uVar10) &&
             (uVar1 = 0, (int)(longlong)*(double *)(pcVar2 + 8) == 0 || 1 < (byte)(*pcVar2 - 1U))) {
code_r0x80b0b3a3:
            uVar1 = (uint)(*(int *)(iVar11 + 0x1de4e0) != 0);
          }
        }
      }
      iVar6 = *(int *)(iVar11 + 0x1de4e0);
      uVar13 = (undefined1)uVar1;
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar1)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4f0);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar1)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4f4);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar1)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      uVar7 = (uVar1 | uVar4) ^ 1;
      iVar6 = *(int *)(iVar11 + 0x1de4dc);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar7)) {
        *(char *)(iVar6 + 0x90) = (char)uVar7;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4ec);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar7)) {
        *(char *)(iVar6 + 0x90) = (char)uVar7;
        uRam001f2fd8 = 0;
      }
      uVar7 = uVar4 & uVar1 == 0;
      iVar6 = *(int *)(iVar11 + 0x1de4d8);
      if ((iVar6 != 0) && ((uVar7 & uVar8) != (uint)*(byte *)(iVar6 + 0x90))) {
        *(char *)(iVar6 + 0x90) = (char)(uVar7 & uVar8);
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4d4);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        uVar8 = uVar7 & uVar8 == 0;
        if (uVar8 != *(byte *)(iVar6 + 0x90)) {
          *(char *)(iVar6 + 0x90) = (char)uVar8;
          uRam001f2fd8 = 0;
          iVar6 = *(int *)(iVar11 + 0x1de4d4);
        }
      }
      unnamed_function_10608(iVar6,(bRam001de598 ^ 0xffffffff) & 1);
      uVar4 = uVar1 == 0 | uVar4;
      iVar6 = *(int *)(iVar11 + 0x1de4e4);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar4)) {
        *(char *)(iVar6 + 0x90) = (char)uVar4;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4e8);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar4)) {
        *(char *)(iVar6 + 0x90) = (char)uVar4;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4f8);
      uVar13 = (undefined1)uVar7;
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar7)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de4fc);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar7)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      iVar6 = *(int *)(iVar11 + 0x1de500);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x90) != uVar7)) {
        *(undefined1 *)(iVar6 + 0x90) = uVar13;
        uRam001f2fd8 = 0;
      }
      if (uVar7 != 0) {
        uStack_44 = 5;
        uStack_48 = 0x135a1d;
        iVar6 = *(int *)(iVar11 + 0x1de4f8);
        uStack_c8 = 0x500135a1d;
        uVar3 = unnamed_function_7014(param3,&uStack_c8);
        pcVar2 = (char *)unnamed_function_7012(uVar3,uVar10);
        uStack_90._0_4_ = (uint)(uint3)uStack_90;
        auStack_98[0] = auStack_98[0] & 0xffffff00;
        puVar9 = *(uint **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar9 = auStack_98;
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*puVar9,puVar9[1]);
        }
        else {
          uStack_28 = (double)CONCAT44(uStack_28._4_4_,puVar9[2]);
          uStack_30 = *(undefined8 *)puVar9;
        }
        if (iVar6 != 0) {
          unnamed_function_10545(iVar6,&uStack_30);
        }
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_30);
        }
        uStack_4c = 6;
        uStack_50 = 0x135196;
        iVar6 = *(int *)(iVar11 + 0x1de4fc);
        uStack_d0 = 0x600135196;
        uVar3 = unnamed_function_7014(param3,&uStack_d0);
        pcVar2 = (char *)unnamed_function_7012(uVar3,uVar10);
        uStack_90._0_4_ = (uint)(uint3)uStack_90;
        auStack_98[0] = auStack_98[0] & 0xffffff00;
        puVar9 = *(uint **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar9 = auStack_98;
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*puVar9,puVar9[1]);
        }
        else {
          uStack_28 = (double)CONCAT44(uStack_28._4_4_,puVar9[2]);
          uStack_30 = *(undefined8 *)puVar9;
        }
        if (iVar6 != 0) {
          unnamed_function_10545(iVar6,&uStack_30);
        }
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_30);
        }
        uStack_54 = 9;
        uStack_58 = 0x134dc5;
        iVar6 = *(int *)(iVar11 + 0x1de500);
        uStack_d8 = 0x900134dc5;
        uVar3 = unnamed_function_7014(param3,&uStack_d8);
        pcVar2 = (char *)unnamed_function_7012(uVar3,uVar10);
        uStack_90._0_4_ = (uint)(uint3)uStack_90;
        auStack_98[0] = auStack_98[0] & 0xffffff00;
        puVar9 = *(uint **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar9 = auStack_98;
        }
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*puVar9,puVar9[1]);
        }
        else {
          uStack_28 = (double)CONCAT44(uStack_28._4_4_,puVar9[2]);
          uStack_30 = *(undefined8 *)puVar9;
        }
        if (iVar6 != 0) {
          unnamed_function_10545(iVar6,&uStack_30);
        }
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_30);
        }
      }
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 0x30;
    } while (iVar11 != 0xc0);
    unnamed_function_10680();
    iVar11 = iRam001de4a4;
    uStack_5c = 0xd;
    uStack_60 = 0x146eab;
    uStack_e0 = 0xd00146eab;
    uVar3 = unnamed_function_7014(param3,&uStack_e0);
    uVar10 = unnamed_function_7010(uVar3);
    if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar10)) {
      *(char *)(iVar11 + 0x90) = (char)uVar10;
      uRam001f2fd8 = 0;
    }
    iVar11 = iRam001de4a8;
    uStack_64 = 0xd;
    uStack_68 = 0x146eb9;
    uStack_e8 = 0xd00146eb9;
    uVar3 = unnamed_function_7014(param3,&uStack_e8);
    uVar10 = unnamed_function_7010(uVar3);
    if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar10)) {
      *(char *)(iVar11 + 0x90) = (char)uVar10;
      uRam001f2fd8 = 0;
    }
    iVar11 = iRam001de4ac;
    uStack_6c = 0xc;
    uStack_70 = 0x146e8a;
    uStack_f0 = 0xc00146e8a;
    uVar3 = unnamed_function_7014(param3,&uStack_f0);
    uVar10 = unnamed_function_7010(uVar3);
    if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar10)) {
      *(char *)(iVar11 + 0x90) = (char)uVar10;
      uRam001f2fd8 = 0;
    }
    iVar11 = iRam001de4b0;
    uStack_9c = 5;
    uStack_a0 = 0x147daf;
    uStack_f8 = 0x500147daf;
    uVar3 = unnamed_function_7014(param3,&uStack_f8);
    uVar10 = unnamed_function_7010(uVar3);
    uStack_90 = 0;
    _auStack_88 = ZEXT816(0);
    auStack_98[0] = CONCAT31(auStack_98[0]._1_3_,5);
    piStack_74 = (int *)export::_Znwm(0x18);
    piStack_74[5] = 0;
    *piStack_74 = 0x174360;
    *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
    uStack_4 = 5;
    uStack_8 = 0x14147f;
    uStack_30 = CONCAT71(uStack_30._1_7_,1);
    auStack_110 = ZEXT816(0);
    uStack_20 = 0;
    dStack_120 = (double)uVar10;
    piStack_78 = piStack_74 + 3;
    uStack_118 = 0;
    uStack_100 = 0x50014147f;
    uStack_128 = uStack_30;
    uStack_28 = dStack_120;
    auStack_18 = auStack_110;
    unnamed_function_7016(auStack_98,&uStack_100,&uStack_128);
    if (iVar11 != 0) {
      piVar12 = *(int **)(iVar11 + 800);
      if (piVar12 == (int *)0x0) {
        uStack_30 = 0x70014467c;
        uStack_130 = 0x70014467c;
        iVar6 = unnamed_function_7015(auStack_98,&uStack_130);
        if (iVar6 != 0) {
          uStack_4 = 7;
          uStack_8 = 0x14467c;
          uStack_138 = 0x70014467c;
          uVar3 = unnamed_function_7014(auStack_98,&uStack_138);
          uVar3 = unnamed_function_7010(uVar3);
          *(char *)(iVar11 + 0x90) = (char)uVar3;
          uRam001f2fd8 = 0;
        }
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12,iVar11,auStack_98);
      }
    }
    piVar12 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uVar3 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar11 = *(int *)(uVar3 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10685   WASM index 10685  Address 0x80b0bcbb */

void unnamed_function_10685(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 param1_03;
  undefined4 param1_04;
  undefined4 uVar1;
  uint uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001de398 != 0) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_10 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    uVar2 = unnamed_function_7010(uVar1);
    uRam001de598 = (undefined1)uVar2;
    uVar2 = uVar2 ^ 1;
    unnamed_function_10608(uRam001de4d4,uVar2);
    unnamed_function_10608(uRam001de504,uVar2);
    unnamed_function_10608(uRam001de534,uVar2);
    unnamed_function_10608(uRam001de564,uVar2);
    param1_04 = uRam001de4b8;
    param1_03 = uRam001de4b4;
    param1_02 = uRam001de4ac;
    param1_01 = uRam001de4a8;
    param1_00 = uRam001de494;
    uVar1 = uRam001de490;
    unnamed_function_10608(uRam001de4a4,uVar2);
    unnamed_function_10608(param1_01,uVar2);
    unnamed_function_10608(param1_02,uVar2);
    unnamed_function_10608(uVar1,uVar2);
    unnamed_function_10608(param1_00,uVar2);
    unnamed_function_10608(param1_03,uVar2);
    unnamed_function_10608(param1_04,uVar2);
    unnamed_function_10680();
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10686   WASM index 10686  Address 0x80b0bdd7 */

void unnamed_function_10686(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = iRam001de498;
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
  if (param1_00 != 0) {
    unnamed_function_10545(param1_00,&uStack_10);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10687   WASM index 10687  Address 0x80b0becf */

void unnamed_function_10687(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 param1_00;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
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
  
  if (iRam001de398 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x13ffae;
    uStack_40 = 0x40013ffae;
    iVar2 = unnamed_function_7015(param3,&uStack_40);
    if ((iVar2 != 0) && (iRam001de3c8 != 0)) {
      uStack_1c = 4;
      uStack_20 = 0x13ffae;
      uStack_48 = 0x40013ffae;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
      uStack_21 = 0;
      auStack_2c[0] = 0;
      puVar5 = *(undefined8 **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        puVar5 = (undefined8 *)auStack_2c;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_10 = *(undefined4 *)(puVar5 + 1);
        uStack_18 = *puVar5;
      }
      iVar2 = iRam001de3c8;
      puVar5 = (undefined8 *)(iRam001de3c8 + 0x218);
      if (*(char *)(iRam001de3c8 + 0x223) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iRam001de3c8 + 0x218));
      }
      *(undefined4 *)(iVar2 + 0x220) = uStack_10;
      *puVar5 = uStack_18;
    }
    uStack_30 = 5;
    uStack_34 = 0x135b34;
    uStack_50 = 0x500135b34;
    piVar1 = (int *)0x1de3a0;
    param1_00 = unnamed_function_7014(param3,&uStack_50);
    iVar2 = 0;
    do {
      iVar3 = unnamed_function_7011(param1_00);
      if (iVar3 <= iVar2) break;
      if (*piVar1 != 0) {
        pcVar4 = (char *)unnamed_function_7012(param1_00,iVar2);
        uStack_21 = 0;
        auStack_2c[0] = 0;
        puVar5 = *(undefined8 **)(pcVar4 + 0x10);
        if (*pcVar4 != '\x03') {
          puVar5 = (undefined8 *)auStack_2c;
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          uStack_10 = *(undefined4 *)(puVar5 + 1);
          uStack_18 = *puVar5;
        }
        iVar3 = *piVar1;
        if (*(char *)(iVar3 + 0x223) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + 0x218));
        }
        *(undefined4 *)(iVar3 + 0x220) = uStack_10;
        *(undefined8 *)(iVar3 + 0x218) = uStack_18;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    unnamed_function_10679();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10688   WASM index 10688  Address 0x80b0c138 */

void unnamed_function_10688(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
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
  if (iRam001de398 != 0) {
    uStack_8 = 0x1338f5;
    uStack_4 = 2;
    uStack_70 = 0x2001338f5;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_70);
    iVar5 = iRam001de3a0;
    dVar6 = *(double *)(pcVar4 + 8) * 100.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar6 = 0.0;
    }
    dVar7 = dRam001de478 + 418.0;
    dVar8 = dRam001de418 + 542.0;
    if ((dVar8 < 0.0) || (dRam001de1b0 < dVar8)) {
      dVar9 = (dRam001de3d0 - dVar6) + 0.0;
      auRam001de3d8._8_8_ = dVar9 + 1084.0;
      auRam001de3d8._0_8_ = dVar9 + 542.0;
      auRam001de3e8._8_8_ = dVar9 + 2168.0;
      auRam001de3e8._0_8_ = dVar9 + 1626.0;
      auRam001de408._0_8_ = dVar9 + 3794.0;
      auRam001de408._8_8_ = dVar9 + 4336.0;
      auRam001de3f8._0_8_ = dVar9 + 2710.0;
      auRam001de3f8._8_8_ = dVar9 + 3252.0;
      dRam001de418 = dVar9 + 4878.0;
    }
    else {
      dVar9 = dVar8 - dVar6;
      auVar20._0_8_ = auRam001de3d8._0_8_ - dVar6;
      auVar20._8_8_ = auRam001de3d8._8_8_ - dVar6;
      auVar13._0_8_ = dVar9 + 542.0;
      auVar13._8_8_ = dVar9 + 1084.0;
      auVar17._0_8_ = auRam001de3d8._0_8_ + 542.0;
      auVar17._8_8_ = auRam001de3d8._8_8_ + 542.0;
      auVar18 = f64x2_ge(ZEXT816(0),auVar17);
      auVar22._8_8_ = dRam001de1b0;
      auVar22._0_8_ = dRam001de1b0;
      auVar21 = f64x2_lt(auVar22,auVar17);
      auRam001de3d8 = v128_bitselect(auVar18 & auVar21,auVar13,auVar20);
      auVar10._0_8_ = auRam001de3e8._0_8_ - dVar6;
      auVar10._8_8_ = auRam001de3e8._8_8_ - dVar6;
      auVar14._0_8_ = dVar9 + 1626.0;
      auVar14._8_8_ = dVar9 + 2168.0;
      auVar19._0_8_ = auRam001de3e8._0_8_ + 542.0;
      auVar19._8_8_ = auRam001de3e8._8_8_ + 542.0;
      auVar18 = f64x2_ge(ZEXT816(0),auVar19);
      auVar21 = f64x2_lt(auVar22,auVar19);
      auRam001de3e8 = v128_bitselect(auVar18 & auVar21,auVar14,auVar10);
      auVar18._0_8_ = auRam001de408._0_8_ - dVar6;
      auVar18._8_8_ = auRam001de408._8_8_ - dVar6;
      auVar11._0_8_ = dVar9 + 3794.0;
      auVar11._8_8_ = dVar9 + 4336.0;
      auVar15._0_8_ = auRam001de408._0_8_ + 542.0;
      auVar15._8_8_ = auRam001de408._8_8_ + 542.0;
      auVar21 = f64x2_ge(ZEXT816(0),auVar15);
      auVar20 = f64x2_lt(auVar22,auVar15);
      auRam001de408 = v128_bitselect(auVar21 & auVar20,auVar11,auVar18);
      auVar21._0_8_ = auRam001de3f8._0_8_ - dVar6;
      auVar21._8_8_ = auRam001de3f8._8_8_ - dVar6;
      auVar12._0_8_ = dVar9 + 2710.0;
      auVar12._8_8_ = dVar9 + 3252.0;
      auVar16._0_8_ = auRam001de3f8._0_8_ + 542.0;
      auVar16._8_8_ = auRam001de3f8._8_8_ + 542.0;
      auVar18 = f64x2_ge(ZEXT816(0),auVar16);
      auVar20 = f64x2_lt(auVar22,auVar16);
      auRam001de3f8 = v128_bitselect(auVar18 & auVar20,auVar12,auVar21);
      dRam001de418 = dRam001de418 - dVar6;
      if (dRam001de1b0 <= dVar8) {
        dRam001de418 = dVar9 + 4878.0;
      }
    }
    dRam001de3d0 = dVar9;
    dRam001de420 = dVar7;
    dRam001de428 = dVar7;
    dRam001de430 = dVar7;
    dRam001de438 = dVar7;
    dRam001de440 = dVar7;
    dRam001de448 = dVar7;
    dRam001de450 = dVar7;
    dRam001de458 = dVar7;
    dRam001de460 = dVar7;
    dRam001de468 = dVar7;
    if (iRam001de3a0 != 0) {
      *(undefined8 *)(iRam001de3a0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar7;
      *(double *)(iVar5 + 0x18) = dVar9;
    }
    dVar6 = dRam001de428;
    iVar5 = iRam001de3a4;
    if (iRam001de3a4 != 0) {
      uVar1 = auRam001de3d8._0_8_;
      *(undefined8 *)(iRam001de3a4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de430;
    iVar5 = iRam001de3a8;
    if (iRam001de3a8 != 0) {
      uVar1 = auRam001de3d8._8_8_;
      *(undefined8 *)(iRam001de3a8 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de438;
    iVar5 = iRam001de3ac;
    if (iRam001de3ac != 0) {
      uVar1 = auRam001de3e8._0_8_;
      *(undefined8 *)(iRam001de3ac + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de440;
    iVar5 = iRam001de3b0;
    if (iRam001de3b0 != 0) {
      uVar1 = auRam001de3e8._8_8_;
      *(undefined8 *)(iRam001de3b0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de448;
    iVar5 = iRam001de3b4;
    if (iRam001de3b4 != 0) {
      uVar1 = auRam001de3f8._0_8_;
      *(undefined8 *)(iRam001de3b4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de450;
    iVar5 = iRam001de3b8;
    if (iRam001de3b8 != 0) {
      uVar1 = auRam001de3f8._8_8_;
      *(undefined8 *)(iRam001de3b8 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de458;
    iVar5 = iRam001de3bc;
    if (iRam001de3bc != 0) {
      uVar1 = auRam001de408._0_8_;
      *(undefined8 *)(iRam001de3bc + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar6 = dRam001de460;
    iVar5 = iRam001de3c0;
    if (iRam001de3c0 != 0) {
      uVar1 = auRam001de408._8_8_;
      *(undefined8 *)(iRam001de3c0 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar6;
      *(undefined8 *)(iVar5 + 0x18) = uVar1;
    }
    dVar7 = dRam001de468;
    dVar6 = dRam001de418;
    iVar5 = iRam001de3c4;
    if (iRam001de3c4 != 0) {
      *(undefined8 *)(iRam001de3c4 + 0x30) = 0x407dd00000000000;
      *(undefined8 *)(iVar5 + 0x28) = 0x4080f00000000000;
      *(double *)(iVar5 + 0x20) = dVar7;
      *(double *)(iVar5 + 0x18) = dVar6;
    }
    uRam001f2fd8 = 0;
    uStack_c = 4;
    uStack_10 = 0x133248;
    uVar1 = 0;
    uVar2 = 0;
    if (cRam001de598 == '\x01') {
      uVar2 = 0x3ff0000000000000;
      iVar5 = unnamed_function_10703(uRam001de490);
      if (iVar5 == 0) {
        uVar2 = 0;
      }
    }
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_78 = CONCAT44(uStack_c,uStack_10);
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_38 = 1;
    uStack_a0 = CONCAT71(uStack_37,1);
    uStack_98 = uVar2;
    uStack_30 = uVar2;
    unnamed_function_7016(param1,&uStack_78,&uStack_a0);
    uStack_3c = 5;
    uStack_40 = 0x132c89;
    if (cRam001de598 == '\x01') {
      iVar5 = unnamed_function_10703(uRam001de494);
      uVar1 = 0x3ff0000000000000;
      if (iVar5 == 0) {
        uVar1 = 0;
      }
    }
    uStack_68 = 1;
    uStack_58 = 0;
    auStack_50 = ZEXT816(0);
    uStack_a8 = CONCAT44(uStack_3c,uStack_40);
    uStack_c0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_d0 = CONCAT71(uStack_67,1);
    uStack_c8 = uVar1;
    uStack_60 = uVar1;
    unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  }
  return;
}



/* F10689   WASM index 10689  Address 0x80b0ca1d */

void unnamed_function_10689(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  
  iVar9 = iRam001de4b8;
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



/* F10690   WASM index 10690  Address 0x80b0cda8 */

void unnamed_function_10690(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 param1_00;
  uint uVar4;
  int iVar5;
  ulonglong *puVar6;
  int *piVar7;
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
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  uint uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (iRam001de398 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 2;
    uStack_18 = 0x138a35;
    uStack_60 = 0x200138a35;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    puVar6 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar6 = &uStack_28;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      uStack_8 = (int)puVar6[1];
      uStack_10 = *puVar6;
    }
    bVar1 = -1 < uStack_8._3_1_;
    iVar5 = uStack_10._4_4_;
    if (bVar1) {
      iVar5 = (int)uStack_8._3_1_;
    }
    if (iVar5 == 4) {
      piVar7 = (int *)uStack_10;
      if (bVar1) {
        piVar7 = (int *)&uStack_10;
      }
      if (*piVar7 == 0x776f6873) {
        bRam001de5c8 = 1;
        uStack_2c = 5;
        uStack_30 = 0x143e3b;
        uStack_70 = 0x500143e3b;
        iVar3 = unnamed_function_7015(param3,&uStack_70);
        iVar5 = iRam001de4bc;
        if (iVar3 != 0) {
          uStack_34 = 5;
          uStack_38 = 0x143e3b;
          uStack_78 = 0x500143e3b;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
          uStack_39 = 0;
          auStack_44[0] = 0;
          puVar6 = *(ulonglong **)(pcVar2 + 0x10);
          if (*pcVar2 != '\x03') {
            puVar6 = (ulonglong *)auStack_44;
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            uStack_20 = (uint)puVar6[1];
            uStack_28 = *puVar6;
          }
          if (iVar5 != 0) {
            unnamed_function_10545(iVar5,&uStack_28);
          }
          if ((int)uStack_20 < 0) {
            unnamed_function_14769((undefined4)uStack_28);
          }
        }
        uStack_48 = 4;
        uStack_4c = 0x12ebad;
        uStack_80 = 0x40012ebad;
        iVar3 = unnamed_function_7015(param3,&uStack_80);
        iVar5 = iRam001de4c0;
        if (iVar3 != 0) {
          uStack_50 = 4;
          uStack_54 = 0x12ebad;
          uStack_88 = 0x40012ebad;
          pcVar2 = (char *)unnamed_function_7014(param3,&uStack_88);
          uStack_39 = 0;
          auStack_44[0] = 0;
          puVar6 = *(ulonglong **)(pcVar2 + 0x10);
          if (*pcVar2 != '\x03') {
            puVar6 = (ulonglong *)auStack_44;
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            uStack_20 = (uint)puVar6[1];
            uStack_28 = *puVar6;
          }
          if (iVar5 != 0) {
            unnamed_function_10545(iVar5,&uStack_28);
          }
          if ((int)uStack_20 < 0) {
            unnamed_function_14769((undefined4)uStack_28);
          }
        }
        uStack_28 = uStack_28 & 0xffffffffffffff00;
        uStack_20 = uStack_20 & 0xffffff;
        unnamed_function_10704(&uStack_28);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        bRam001de5c9 = 1;
        unnamed_function_10700();
      }
      else if (*piVar7 == 0x65646968) {
        bRam001de5c8 = 0;
        unnamed_function_10700();
      }
    }
    else if (iVar5 == 5) {
      piVar7 = (int *)uStack_10;
      if (bVar1) {
        piVar7 = (int *)&uStack_10;
      }
      if (*piVar7 == 0x61656c63 && (char)piVar7[1] == 'r') {
        uStack_28 = uStack_28 & 0xffffffffffffff00;
        uStack_20 = uStack_20 & 0xffffff;
        unnamed_function_10704(&uStack_28);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
      }
    }
    else if ((iVar5 != 6) && (iVar5 == 7)) {
      piVar7 = (int *)uStack_10;
      if (bVar1) {
        piVar7 = (int *)&uStack_10;
      }
      if (*piVar7 == 0x62616e65 && *(int *)((int)piVar7 + 3) == 0x64656c62) {
        uStack_28 = 0x20013a1d1;
        uStack_68 = 0x20013a1d1;
        param1_00 = unnamed_function_7014(param3,&uStack_68);
        uVar4 = unnamed_function_7010(param1_00);
        bRam001de5c9 = (byte)uVar4;
        unnamed_function_10608(uRam001de4c8,uVar4 ^ 1);
        unnamed_function_10608(uRam001de4cc,(bRam001de5c9 ^ 0xffffffff) & 1);
      }
    }
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)bRam001de5c8;
    if (uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
  }
  return;
}



/* F10691   WASM index 10691  Address 0x80b0d229 */

void unnamed_function_10691(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_248 [508];
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined2 uStack_18;
  undefined6 uStack_16;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_10974(0x1de398);
  memory_fill(0,0x238,0,auStack_248);
  auStack_40[0] = 0;
  uStack_48 = 1;
  uStack_4c = 0xffffffff;
  auStack_38 = ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  uStack_8 = 0xbff0000000000000;
  uStack_10 = 0xbff0000000000000;
  uStack_18 = 0x100;
  memory_copy(0,0,0x202,auStack_248,0x1de398);
  unnamed_function_240(0x1de5a0,auStack_40);
  uRam001de5d8 = uStack_8;
  auRam001de5c8._2_6_ = uStack_16;
  auRam001de5c8._0_2_ = uStack_18;
  auRam001de5c8._8_8_ = uStack_10;
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10692   WASM index 10692  Address 0x80b0d409 */

undefined4 unnamed_function_10692(int param1,int *param2)

{
  undefined4 ***pppuVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar3 = param2[1];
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
    piVar5 = (int *)*param2;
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
    *(undefined1 *)((int)pppuVar1 + 2) = uRam00168360;
    *(undefined2 *)pppuVar1 = uRam0016835e;
    if (iVar3 != 0) {
      if (-1 < iVar6) {
        piVar5 = param2;
      }
      memory_copy(0,0,iVar3,piVar5,(int)pppuVar1 + 3);
    }
    *(undefined1 *)((int)pppuVar1 + 3 + iVar3) = 0;
    uVar2 = unnamed_function_10543(param1,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return uVar2;
}



/* F10693   WASM index 10693  Address 0x80b0d511 */

void unnamed_function_10693(int param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  
  if (param1 == 0) {
    piVar7 = *(int **)(param3[2] + 4);
  }
  else {
    iVar2 = *(int *)(param3[1] + 4);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    iVar3 = *(int *)(param3[1] + 0xc);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uVar4 = *(undefined4 *)param3[1];
    uVar5 = *(undefined4 *)(param3[1] + 8);
    uVar6 = *(undefined4 *)param3[2];
    piVar7 = *(int **)(param3[2] + 4);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    puVar1 = (undefined4 *)export::_Znwm(0x30);
    *(undefined4 *)(param1 + 0x318) = 0x2c95;
    *(undefined1 (*) [16])(puVar1 + 2) = *param3;
    uVar8 = *(undefined4 *)(param1 + 0x310);
    *(undefined4 **)(param1 + 0x310) = puVar1;
    *puVar1 = param2;
    puVar1[0xb] = piVar7;
    puVar1[10] = uVar6;
    puVar1[9] = iVar3;
    puVar1[8] = uVar5;
    puVar1[7] = iVar2;
    puVar1[6] = uVar4;
    iVar2 = *(int *)(param1 + 0x31c);
    *(undefined4 *)(param1 + 0x31c) = 0x1cd5a4;
    uVar9 = *(uint *)(iVar2 + 4);
    if (uVar9 != 0) {
      (**(code **)((ulonglong)uVar9 * 4))(uVar8);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = *(int **)(param3[1] + 0xc);
  if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = *(int **)(param3[1] + 4);
  if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F10694   WASM index 10694  Address 0x80b0d6f7 */

void unnamed_function_10694(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 4) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if ((*piVar2 == 0x6e776f64) && ((bRam001de598 & 1) != 0)) {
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
      unnamed_function_10972(0x1361e8,0x146fdf,&uStack_50);
    }
  }
  return;
}



/* F10695   WASM index 10695  Address 0x80b0d7e3 */

void unnamed_function_10695(undefined4 param1,int param2,int *param3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = param3[1];
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 6) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e616863 && (short)piVar3[1] == 0x6567) {
      piVar3 = *(int **)(param2 + 800);
      if (piVar3 == (int *)0x0) {
        uStack_68 = 0;
        auStack_78 = ZEXT816(0);
        auStack_80[0] = 5;
        piStack_5c = (int *)export::_Znwm(0x18);
        piStack_5c[5] = 0;
        *piStack_5c = 0x174360;
        *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT816(0);
        piStack_60 = piStack_5c + 3;
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x14) * 4))(auStack_80,piVar3,param2);
      }
      uStack_84 = 5;
      uStack_88 = 0x14147f;
      uStack_90 = 0x50014147f;
      uVar1 = unnamed_function_7014(auStack_80,&uStack_90);
      uVar2 = unnamed_function_7010(uVar1);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_58 = 5;
      puStack_34 = (undefined4 *)export::_Znwm(0x18);
      puStack_34[5] = 0;
      *puStack_34 = 0x174360;
      *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
      uStack_4 = 5;
      uStack_8 = 0x14147f;
      uStack_30 = 1;
      auStack_a8 = ZEXT816(0);
      uStack_20 = 0;
      dStack_b8 = (double)uVar2;
      puStack_38 = puStack_34 + 3;
      uStack_b0 = 0;
      uStack_98 = 0x50014147f;
      uStack_c0 = CONCAT71(uStack_2f,1);
      dStack_28 = dStack_b8;
      auStack_18 = auStack_a8;
      unnamed_function_7016(&uStack_58,&uStack_98,&uStack_c0);
      uStack_e8 = CONCAT71(uStack_57,uStack_58);
      auStack_e0._8_8_ = uStack_48;
      auStack_e0._0_8_ = uStack_50;
      auStack_d0._8_4_ = puStack_38;
      auStack_d0._0_8_ = uStack_40;
      auStack_d0._12_4_ = puStack_34;
      unnamed_function_10972(0x1361e8,0x147daf,&uStack_e8);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_78._12_4_;
      if (((int *)auStack_78._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
  }
  return;
}



/* F10696   WASM index 10696  Address 0x80b0db28 */

/* WARNING: Removing unreachable block (ram,0x80b0dd7d) */
/* WARNING: Removing unreachable block (ram,0x80b0dd9c) */
/* WARNING: Removing unreachable block (ram,0x80b0dda7) */
/* WARNING: Removing unreachable block (ram,0x80b0dda9) */
/* WARNING: Removing unreachable block (ram,0x80b0dddb) */
/* WARNING: Removing unreachable block (ram,0x80b0de17) */
/* WARNING: Removing unreachable block (ram,0x80b0de1c) */
/* WARNING: Removing unreachable block (ram,0x80b0de14) */
/* WARNING: Removing unreachable block (ram,0x80b0dd9a) */
/* WARNING: Removing unreachable block (ram,0x80b0de21) */
/* WARNING: Removing unreachable block (ram,0x80b0de4b) */
/* WARNING: Removing unreachable block (ram,0x80b0de70) */
/* WARNING: Removing unreachable block (ram,0x80b0de87) */
/* WARNING: Removing unreachable block (ram,0x80b0de85) */
/* WARNING: Removing unreachable block (ram,0x80b0de90) */
/* WARNING: Removing unreachable block (ram,0x80b0de9a) */
/* WARNING: Removing unreachable block (ram,0x80b0de97) */
/* WARNING: Removing unreachable block (ram,0x80b0de47) */
/* WARNING: Removing unreachable block (ram,0x80b0dcdc) */
/* WARNING: Removing unreachable block (ram,0x80b0dcea) */
/* WARNING: Removing unreachable block (ram,0x80b0dd0f) */
/* WARNING: Removing unreachable block (ram,0x80b0dd0d) */
/* WARNING: Removing unreachable block (ram,0x80b0dd18) */
/* WARNING: Removing unreachable block (ram,0x80b0dd29) */
/* WARNING: Removing unreachable block (ram,0x80b0dd26) */

void unnamed_function_10696(int *param1,int *param2,int *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piStack_10;
  int *piStack_c;
  uint uStack_4;
  
  iVar3 = (int)param2 - *param1;
  uVar4 = param1[1];
  if (uVar4 == param1[2]) {
    uVar5 = uVar4 + 1;
    if (0x3fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    piStack_10 = (int *)0x0;
    uVar7 = uVar4 << 1;
    if (uVar4 << 1 <= uVar5) {
      uVar7 = uVar5;
    }
    uStack_4 = 0x3fffffff;
    if (uVar4 < 0x1fffffff) {
      uStack_4 = uVar7;
    }
    if (uStack_4 != 0) {
      if (0x3fffffff < uStack_4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      piStack_10 = (int *)export::_Znwm(uStack_4 << 2);
    }
    piVar8 = (int *)((int)piStack_10 + iVar3);
    uVar4 = (int)piVar8 - (int)piStack_10 >> 2;
    piStack_c = piVar8;
    if (uStack_4 == uVar4) {
      if (piVar8 == piStack_10) {
        uVar4 = uStack_4 << 1;
        if (0x3fffffff < uVar4) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uStack_4 = 1;
        if (1 < uVar4) {
          uStack_4 = uVar4;
        }
        iVar3 = export::_Znwm(uStack_4 << 2);
        piStack_c = (int *)(iVar3 + (uStack_4 & 0xfffffffc));
        if (piVar8 != (int *)0x0) {
          unnamed_function_14769(piStack_10);
        }
      }
      else {
        iVar3 = (int)(uVar4 + 1) / -2;
        piStack_c = piVar8 + iVar3;
        piVar8 = piVar8 + iVar3;
      }
    }
    iVar3 = *param3;
    *param3 = 0;
    *piVar8 = iVar3;
    iVar9 = (int)piVar8 + (4 - (int)piStack_c) >> 2;
    iVar3 = (*param1 + param1[1] * 4) - (int)param2;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,param2,piStack_c + iVar9);
    }
    iVar10 = param1[1] - (iVar3 >> 2);
    param1[1] = iVar10;
    iVar6 = (int)param2 - *param1;
    if (iVar6 != 0) {
      memory_copy(0,0,iVar6,*param1,piStack_c + -iVar10);
    }
    iVar6 = *param1;
    *param1 = (int)(piStack_c + -iVar10);
    param1[2] = uStack_4;
    param1[1] = (iVar3 >> 2) + iVar9 + param1[1];
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
  }
  else {
    iVar9 = uVar4 * 4;
    piVar8 = (int *)(*param1 + iVar9);
    if (piVar8 == param2) {
      iVar3 = *param3;
      *param3 = 0;
      param1[1] = uVar4 + 1;
      *piVar8 = iVar3;
    }
    else {
      piVar1 = piVar8 + -1;
      *piVar8 = *piVar1;
      *piVar1 = 0;
      param1[1] = iVar9 + 4 >> 2;
      if (iVar3 + 4 != iVar9) {
        do {
          piVar8 = piVar1 + -1;
          iVar3 = *piVar8;
          *piVar8 = 0;
          iVar9 = *piVar1;
          *piVar1 = iVar3;
          if (iVar9 != 0) {
            uVar2 = unnamed_function_10540(iVar9);
            unnamed_function_14769(uVar2);
          }
          piVar1 = piVar8;
        } while (piVar8 != param2);
      }
      iVar3 = *param3;
      *param3 = 0;
      iVar9 = *param2;
      *param2 = iVar3;
      if (iVar9 != 0) {
        uVar2 = unnamed_function_10540(iVar9);
        unnamed_function_14769(uVar2);
      }
    }
  }
  return;
}



/* F10697   WASM index 10697  Address 0x80b0dfcd */

void unnamed_function_10697(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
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
      unnamed_function_10702();
    }
    else if ((*piVar2 == 0x61637365 && (short)piVar2[1] == 0x6570) && (cRam001de5c9 == '\x01')) {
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
      unnamed_function_10972(0x1361e8,0x13c20f,&uStack_50);
    }
  }
  return;
}



/* F10698   WASM index 10698  Address 0x80b0e0ea */

void unnamed_function_10698(undefined4 param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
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
    if ((*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') && (cRam001de5c9 == '\x01')) {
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
      unnamed_function_10972(0x1361e8,0x13c20f,&uStack_50);
    }
  }
  return;
}



/* F10699   WASM index 10699  Address 0x80b0e1e3 */

void unnamed_function_10699(undefined4 param1,undefined4 param2,int *param3)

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
      unnamed_function_10702();
    }
  }
  return;
}


