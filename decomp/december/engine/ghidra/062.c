
/* F6200   WASM index 6200  Address 0x8065ad96 */

void unnamed_function_6200(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_8c = 8;
  uStack_90 = 0x13b189;
  uStack_4 = 7;
  uStack_8 = 0x1415fe;
  uVar7 = *param1;
  uStack_a0 = 0x80013b189;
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
  uStack_94 = 10;
  uStack_98 = 0x14529f;
  uStack_78 = 0;
  auStack_88[0] = 2;
  _auStack_70 = ZEXT816(0);
  dStack_80 = (double)iVar4;
  uStack_a8 = 0xa0014529f;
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



/* F6201   WASM index 6201  Address 0x8065b112 */

void unnamed_function_6201(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 param1_00;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [7];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  piVar3 = (int *)*param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *(undefined4 *)((int)puStack_c + 7) = uRam00133ce1;
  *puStack_c = CONCAT17((undefined1)uRam00133ce1,uRam00133cda);
  aiStack_144[4] = 9;
  aiStack_144[3] = 0x1541b9;
  lStack_8 = -0x7fffffeffffffff5;
  uStack_158 = 0x9001541b9;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_158);
  aiStack_144[5] = 0x146670;
  auStack_128 = *pauVar1;
  uStack_118 = *(undefined4 *)pauVar1[1];
  iStack_114 = *(int *)(pauVar1[1] + 4);
  if (iStack_114 != 0) {
    *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
  }
  uStack_110 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_10c = *(int *)(pauVar1[1] + 0xc);
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  uStack_108 = *(undefined4 *)pauVar1[2];
  iStack_104 = *(int *)(pauVar1[2] + 4);
  if (iStack_104 != 0) {
    *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
  }
  aiStack_144[2] = 10;
  aiStack_144[1] = 0x133d2d;
  uStack_160 = 0xa00133d2d;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_160);
  uStack_100 = 0x130738;
  auStack_f8 = *pauVar1;
  iStack_e4 = *(int *)(pauVar1[1] + 4);
  uStack_e8 = *(undefined4 *)pauVar1[1];
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_e0 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_dc = *(int *)(pauVar1[1] + 0xc);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_d8 = *(undefined4 *)pauVar1[2];
  iStack_d4 = *(int *)(pauVar1[2] + 4);
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  aiStack_144[0] = 10;
  uStack_148 = 0x14529f;
  uStack_168 = 0xa0014529f;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_168);
  uStack_d0 = 0x1415f8;
  auStack_c8 = *pauVar1;
  iStack_b4 = *(int *)(pauVar1[1] + 4);
  uStack_b8 = *(undefined4 *)pauVar1[1];
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_ac = *(int *)(pauVar1[1] + 0xc);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar1[2];
  iStack_a4 = *(int *)(pauVar1[2] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_14c = 9;
  uStack_150 = 0x1541b9;
  uStack_88 = 0;
  uStack_90 = 0x3ff0000000000000;
  uStack_98 = 1;
  uStack_a0 = 0x130664;
  auStack_80 = ZEXT816(0);
  uStack_170 = 0x9001541b9;
  param1_00 = unnamed_function_7014(param2,&uStack_170);
  dVar2 = unnamed_function_5753(param1_00);
  uStack_3c = 5;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x1396d2;
  auStack_50 = ZEXT816(0);
  piStack_40 = aiStack_144 + 5;
  uStack_178 = CONCAT44(5,piStack_40);
  uStack_60 = 0x3ff0000000000000;
  if (dVar2 != (double)(int)param1[1]) {
    uStack_60 = 0;
  }
  unnamed_function_5756(auStack_38,&uStack_178);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3,&puStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar4 = 0xf0;
  do {
    piVar3 = *(int **)((int)aiStack_144 + iVar4 + 0x10);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar4 + 8);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x30;
  } while (iVar4 != 0);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F6202   WASM index 6202  Address 0x8065b6ed */

void unnamed_function_6202(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [7];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  piVar3 = (int *)*param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *(undefined4 *)((int)puStack_c + 7) = uRam00133c75;
  *puStack_c = CONCAT17((undefined1)uRam00133c75,uRam00133c6e);
  aiStack_144[4] = 10;
  aiStack_144[3] = 0x154150;
  lStack_8 = -0x7fffffeffffffff5;
  uStack_158 = 0xa00154150;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_158);
  aiStack_144[5] = 0x13b14c;
  auStack_128 = *pauVar2;
  uStack_118 = *(undefined4 *)pauVar2[1];
  iStack_114 = *(int *)(pauVar2[1] + 4);
  if (iStack_114 != 0) {
    *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
  }
  uStack_110 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_10c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  uStack_108 = *(undefined4 *)pauVar2[2];
  iStack_104 = *(int *)(pauVar2[2] + 4);
  if (iStack_104 != 0) {
    *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
  }
  aiStack_144[2] = 8;
  aiStack_144[1] = 0x15413d;
  uStack_160 = 0x80015413d;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_160);
  uStack_100 = 0x139137;
  auStack_f8 = *pauVar2;
  iStack_e4 = *(int *)(pauVar2[1] + 4);
  uStack_e8 = *(undefined4 *)pauVar2[1];
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_e0 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_dc = *(int *)(pauVar2[1] + 0xc);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_d8 = *(undefined4 *)pauVar2[2];
  iStack_d4 = *(int *)(pauVar2[2] + 4);
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  aiStack_144[0] = 10;
  uStack_148 = 0x133d2d;
  uStack_168 = 0xa00133d2d;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_168);
  uStack_d0 = 0x130738;
  auStack_c8 = *pauVar2;
  iStack_b4 = *(int *)(pauVar2[1] + 4);
  uStack_b8 = *(undefined4 *)pauVar2[1];
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_ac = *(int *)(pauVar2[1] + 0xc);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar2[2];
  iStack_a4 = *(int *)(pauVar2[2] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_14c = 10;
  uStack_150 = 0x14529f;
  uStack_170 = 0xa0014529f;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_170);
  uStack_a0 = 0x1415f8;
  auStack_98 = *pauVar2;
  iStack_84 = *(int *)(pauVar2[1] + 4);
  uStack_88 = *(undefined4 *)pauVar2[1];
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_7c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)pauVar2[2];
  iStack_74 = *(int *)(pauVar2[2] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_3c = 5;
  uStack_70 = 0x130664;
  uStack_58 = 0;
  uStack_68 = 1;
  auStack_50 = ZEXT816(0);
  piStack_40 = aiStack_144 + 5;
  uStack_178 = CONCAT44(5,piStack_40);
  dStack_60 = (double)*(byte *)(param1 + 1);
  unnamed_function_5756(auStack_38,&uStack_178);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3,&puStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piStack_24[2];
    if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar1 = 0xf0;
  do {
    piVar3 = *(int **)((int)aiStack_144 + iVar1 + 0x10);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar1 + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar1);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F6203   WASM index 6203  Address 0x8065bcff */

void unnamed_function_6203(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  piVar2 = (int *)*param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xf) = 0;
  *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00144e8d,uRam00144e8c);
  *puStack_c = CONCAT17(uRam00144e8c,uRam00144e85);
  uStack_10 = 0xb;
  uStack_14 = 0x13db28;
  lStack_8 = -0x7fffffeffffffff1;
  uStack_20 = 0xb0013db28;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x1c) * 4))(piVar2,&puStack_c,uVar1);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F6204   WASM index 6204  Address 0x8065bda6 */

void unnamed_function_6204(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int iVar3;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [16];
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
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  uStack_d4 = 0xd;
  uStack_d8 = 0x142e91;
  piVar2 = (int *)*param1;
  sStack_6 = 0xa00;
  uStack_10 = uRam00145698;
  uStack_8 = uRam001456a0;
  uStack_f0 = 0xd00142e91;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_f0);
  auStack_d0[0] = 0x142bfb;
  auStack_c8 = *pauVar1;
  uStack_b8 = *(undefined4 *)pauVar1[1];
  piStack_b4 = *(int **)(pauVar1[1] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar1[1] + 8);
  piStack_ac = *(int **)(pauVar1[1] + 0xc);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar1[2];
  piStack_a4 = *(int **)(pauVar1[2] + 4);
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  uStack_dc = 0xb;
  uStack_e0 = 0x143759;
  uStack_f8 = 0xb00143759;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_f8);
  uStack_a0 = 0x135f81;
  auStack_98 = *pauVar1;
  piStack_84 = *(int **)(pauVar1[1] + 4);
  uStack_88 = *(undefined4 *)pauVar1[1];
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar1[1] + 8);
  piStack_7c = *(int **)(pauVar1[1] + 0xc);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)pauVar1[2];
  piStack_74 = *(int **)(pauVar1[2] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_e4 = 0xd;
  uStack_e8 = 0x13db34;
  uStack_100 = 0xd0013db34;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_100);
  uStack_70 = 0x130738;
  auStack_68 = *pauVar1;
  piStack_54 = *(int **)(pauVar1[1] + 4);
  uStack_58 = *(undefined4 *)pauVar1[1];
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar1[1] + 8);
  piStack_4c = *(int **)(pauVar1[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar1[2];
  piStack_44 = *(int **)(pauVar1[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_3c = 3;
  puStack_40 = auStack_d0;
  uStack_108 = CONCAT44(3,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_108);
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x1c) * 4))(piVar2,&uStack_10,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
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
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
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
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6205   WASM index 6205  Address 0x8065c47b */

void unnamed_function_6205(undefined4 *param1,undefined1 (*param2) [16],undefined4 param3)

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
  
  uStack_4 = 0xf;
  uStack_8 = 0x13395b;
  param1_00 = *param1;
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



/* F6206   WASM index 6206  Address 0x8065c692 */

void unnamed_function_6206(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int iVar3;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [16];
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
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  uStack_a4 = 10;
  uStack_a8 = 0x142c38;
  piVar2 = (int *)*param1;
  sStack_6 = 0xa00;
  uStack_10 = uRam0013db1d;
  uStack_8 = uRam0013db25;
  uStack_b8 = 0xa00142c38;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
  auStack_a0[0] = 0x142bfb;
  auStack_98 = *pauVar1;
  uStack_88 = *(undefined4 *)pauVar1[1];
  piStack_84 = *(int **)(pauVar1[1] + 4);
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar1[1] + 8);
  piStack_7c = *(int **)(pauVar1[1] + 0xc);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)pauVar1[2];
  piStack_74 = *(int **)(pauVar1[2] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_ac = 5;
  uStack_b0 = 0x13db17;
  uStack_c0 = 0x50013db17;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_c0);
  uStack_70 = 0x130738;
  auStack_68 = *pauVar1;
  piStack_54 = *(int **)(pauVar1[1] + 4);
  uStack_58 = *(undefined4 *)pauVar1[1];
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar1[1] + 8);
  piStack_4c = *(int **)(pauVar1[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar1[2];
  piStack_44 = *(int **)(pauVar1[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_3c = 2;
  puStack_40 = auStack_a0;
  uStack_c8 = CONCAT44(2,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_c8);
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x1c) * 4))(piVar2,&uStack_10,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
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
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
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
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6207   WASM index 6207  Address 0x8065cba5 */

void unnamed_function_6207(undefined4 *param1,undefined4 param2,int param3)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)0x0;
  iVar4 = 0;
  uStack_4 = 10;
  uStack_8 = 0x13db08;
  uStack_1d8 = 0xa0013db08;
  iVar2 = unnamed_function_5353(*param1,&uStack_1d8);
  if (iVar2 != 0) {
    if (3 < *(uint *)(param3 + 8)) {
      iVar4 = **(int **)(param3 + 4);
    }
    _auStack_18 = ZEXT816(0);
    uStack_28 = 0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_30 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar3;
    auStack_18 = (undefined1  [4])(puVar3 + 3);
    _auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_3c._0_4_ = puVar3;
    auStack_40 = (undefined1  [4])(puVar3 + 3);
    _auStack_68 = ZEXT816(0);
    uStack_78 = 0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_80 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_64._0_4_ = puVar3;
    auStack_68 = (undefined1  [4])(puVar3 + 3);
    uStack_1c0 = 0;
    if (0 < iVar4) {
      uVar5 = 0x10;
      do {
        uStack_1c0 = uStack_20;
        piVar7 = piStack_1c;
        if (*(uint *)(param3 + 8) < uVar5) break;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_a8 = 2;
        dStack_a0 = (double)*(int *)(*(int *)(param3 + 4) + uVar5 + -0xc);
        auStack_1f0 = ZEXT816(0);
        uStack_1e0 = 0;
        auStack_200._1_7_ = uStack_a7;
        auStack_200[0] = 2;
        auStack_200._8_8_ = dStack_a0;
        unnamed_function_7013(&uStack_30,auStack_200);
        dVar1 = 0.0;
        dStack_c8 = 0.0;
        if (uVar5 - 4 <= *(uint *)(param3 + 8)) {
          dStack_c8 = (double)*(int *)(*(int *)(param3 + 4) + uVar5 + -8);
        }
        uStack_c0 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        uStack_d0 = 2;
        auStack_218 = ZEXT816(0);
        auStack_228._1_7_ = uStack_cf;
        auStack_228[0] = 2;
        auStack_228._8_8_ = dStack_c8;
        uStack_208 = 0;
        unnamed_function_7013(&uStack_58,auStack_228);
        if (uVar5 <= *(uint *)(param3 + 8)) {
          dVar1 = (double)*(int *)(*(int *)(param3 + 4) + uVar5 + -4);
        }
        uStack_e8 = 0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_f8 = 2;
        auStack_240 = ZEXT816(0);
        auStack_250._1_7_ = uStack_f7;
        auStack_250[0] = 2;
        auStack_250._8_8_ = dVar1;
        uStack_230 = 0;
        uVar5 = uVar5 + 0xc;
        dStack_f0 = dVar1;
        unnamed_function_7013(&uStack_80,auStack_250);
        iVar4 = iVar4 + -1;
        uStack_1c0 = uStack_20;
        piVar7 = piStack_1c;
      } while (iVar4 != 0);
    }
    uStack_fc = 10;
    uStack_100 = 0x13db08;
    uVar6 = *param1;
    auStack_1d0._1_7_ = uStack_2f;
    auStack_1d0[0] = uStack_30;
    auStack_1d0._8_8_ = uStack_28;
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    uStack_1b8 = auStack_18;
    iStack_1b4 = auStack_14._0_4_;
    if (auStack_14._0_4_ != 0) {
      *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
    }
    uStack_1b0 = auStack_14._4_4_;
    iStack_1ac = auStack_14._8_4_;
    if (auStack_14._8_4_ != 0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    auStack_1a8._1_7_ = uStack_57;
    auStack_1a8[0] = uStack_58;
    auStack_1a8._8_8_ = uStack_50;
    uStack_198 = uStack_48;
    piStack_194 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_190 = auStack_40;
    iStack_18c = auStack_3c._0_4_;
    if (auStack_3c._0_4_ != 0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_188 = auStack_3c._4_4_;
    iStack_184 = auStack_3c._8_4_;
    if (auStack_3c._8_4_ != 0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    auStack_180._1_7_ = uStack_7f;
    auStack_180[0] = uStack_80;
    auStack_180._8_8_ = uStack_78;
    uStack_170 = uStack_70;
    piStack_16c = piStack_6c;
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_168 = auStack_68;
    iStack_164 = auStack_64._0_4_;
    if (auStack_64._0_4_ != 0) {
      *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
    }
    uStack_160 = auStack_64._4_4_;
    iStack_15c = auStack_64._8_4_;
    if (auStack_64._8_4_ != 0) {
      *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
    }
    piStack_1bc = piVar7;
    iVar4 = unnamed_function_7011(&uStack_30);
    uStack_12c = 4;
    uStack_148 = 0;
    uStack_158 = 2;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar4;
    puStack_130 = auStack_1d0;
    uStack_258 = CONCAT44(4,puStack_130);
    unnamed_function_5755(&uStack_128,&uStack_258);
    uStack_260 = CONCAT44(uStack_fc,uStack_100);
    uStack_288 = uStack_128;
    auStack_280 = auStack_120;
    auStack_270 = auStack_110;
    unnamed_function_5354(uVar6,&uStack_260,&uStack_288);
    iVar4 = 0xa0;
    do {
      piVar7 = *(int **)(auStack_1d0 + iVar4 + -4);
      if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)((int)&uStack_1e0 + iVar4 + 4);
      if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)(auStack_1f0 + iVar4 + 0xc);
      if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar2 = piVar7[2];
        if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    uVar6 = auStack_64._8_4_;
    if (((int *)auStack_64._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_64._0_4_;
    if (((int *)auStack_64._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar7 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar6 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar7 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar6 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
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
  }
  return;
}



/* F6208   WASM index 6208  Address 0x8065d5ec */

void unnamed_function_6208(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar6 = (undefined4 *)*param1;
  iVar7 = puVar6[2];
  if (*(char *)(iVar7 + 0x698) == '\x01') {
    uStack_4 = 0x12;
    uStack_8 = 0x13ad80;
    uStack_80 = 0x120013ad80;
    uVar3 = unnamed_function_7014(param2,&uStack_80);
    unnamed_function_241((undefined1 (*) [16])(iVar7 + 0x5e8),uVar3);
    uStack_c = 0xb;
    uStack_10 = 0x14753e;
    uStack_88 = 0xb0014753e;
    uVar3 = unnamed_function_7014(param2,&uStack_88);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar5;
    }
    iVar4 = unnamed_function_5280(param1_00);
    if (*(char *)(iVar7 + 0x690) == '\0') {
      *(undefined1 *)(iVar7 + 0x690) = 1;
    }
    *(double *)(iVar7 + 0x688) = (double)iVar4;
    uVar8 = puVar6[1];
    uStack_38 = 0;
    uStack_40 = 3;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    piStack_2c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_2c + 0x17) = 5;
    *piStack_2c = 0x174328;
    piStack_2c[1] = 0;
    piStack_2c[2] = 0;
    *(undefined1 *)((int)piStack_2c + 0x11) = 0;
    *(undefined1 *)(piStack_2c + 4) = uRam00134c5e;
    piStack_2c[3] = iRam00134c5a;
    uStack_14 = 1;
    _auStack_28 = ZEXT816(0);
    piStack_30 = piStack_2c + 3;
    puStack_18 = &uStack_40;
    uStack_90 = CONCAT44(1,puStack_18);
    unnamed_function_5491(uVar8,&uStack_90);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar8 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar8 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uStack_44 = 0xc;
    uStack_48 = 0x1411d0;
    uVar8 = *puVar6;
    auStack_78 = *(undefined1 (*) [16])(iVar7 + 0x5e8);
    uStack_68 = *(undefined4 *)(iVar7 + 0x5f8);
    piStack_64 = *(int **)(iVar7 + 0x5fc);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_60 = *(undefined4 *)(iVar7 + 0x600);
    piStack_5c = *(int **)(iVar7 + 0x604);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(iVar7 + 0x608);
    piStack_54 = *(int **)(iVar7 + 0x60c);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_4c = 1;
    puStack_50 = auStack_78;
    uStack_98 = CONCAT44(1,puStack_50);
    unnamed_function_5755(&uStack_40,&uStack_98);
    uStack_a0 = CONCAT44(uStack_44,uStack_48);
    uStack_c8 = CONCAT71(uStack_3f,uStack_40);
    auStack_c0._8_4_ = piStack_30;
    auStack_c0._0_8_ = uStack_38;
    auStack_c0._12_4_ = piStack_2c;
    auStack_b0 = _auStack_28;
    unnamed_function_5354(uVar8,&uStack_a0,&uStack_c8);
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar3,piStack_64));
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6209   WASM index 6209  Address 0x8065da61 */

void unnamed_function_6209(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *param1_00;
  undefined4 *puVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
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
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param1;
  *(undefined1 *)(*piVar8 + 0x188) = 0;
  dVar6 = unnamed_function_7049();
  iVar9 = *piVar8;
  *(double *)(iVar9 + 0x40) = FLOOR(dVar6);
  uStack_28 = 0;
  uStack_30 = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 9;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x15) = 0;
  *(undefined1 *)(piStack_1c + 5) = uRam0013cc21;
  *(undefined8 *)(piStack_1c + 3) = uRam0013cc19;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_8 = &uStack_30;
  uStack_b8 = CONCAT44(1,puStack_8);
  unnamed_function_5351(iVar9,&uStack_b8);
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_34 = 3;
  uStack_38 = 0x1516b8;
  piVar10 = (int *)*piVar8;
  uStack_c0 = 0x3001516b8;
  uVar2 = unnamed_function_7014(param2,&uStack_c0);
  dVar6 = unnamed_function_5753(uVar2);
  uVar1 = CONCAT44(in_register_20000004,piVar10);
  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1,dVar6);
  iVar9 = piVar8[2];
  if (*(char *)(iVar9 + 0x698) == '\x01') {
    uStack_3c = 9;
    uStack_40 = 0x151a2f;
    uStack_c8 = 0x900151a2f;
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    uVar3 = unnamed_function_7014(param2,&uStack_c8);
    unnamed_function_241(iVar9 + 0x610,uVar3);
    if (0 < *(int *)(iVar9 + 0x5dc)) {
      uVar2 = *(undefined4 *)(iVar9 + 0x5d8);
      iVar12 = unnamed_function_5749(uVar2);
      if (iVar12 == 0) {
        dVar6 = unnamed_function_5753(uVar2);
      }
      else {
        lVar7 = unnamed_function_5751(uVar2);
        dVar6 = (double)lVar7;
      }
      uVar4 = unnamed_function_5280(dVar6);
      uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
      if ((0 < (int)uVar4) && (uVar4 < *(uint *)(iVar9 + 0x5d0))) {
        uStack_44 = 5;
        uStack_48 = 0x1391f7;
        uStack_d0 = 0x5001391f7;
        uVar3 = unnamed_function_7014(param2,&uStack_d0);
        uVar3 = unnamed_function_7012(uVar3,0);
        uStack_4c = 8;
        uStack_50 = 0x1483d8;
        uStack_d8 = 0x8001483d8;
        uVar3 = unnamed_function_7014(uVar3,&uStack_d8);
        unnamed_function_241(*(int *)(iVar9 + 0x5cc) + uVar4 * 0x78 + 0x50,uVar3);
      }
      if (1 < *(int *)(iVar9 + 0x5dc)) {
        iVar11 = *(int *)(iVar9 + 0x5d8) + 0x28;
        iVar12 = unnamed_function_5749(iVar11);
        if (iVar12 == 0) {
          dVar6 = unnamed_function_5753(iVar11);
        }
        else {
          lVar7 = unnamed_function_5751(iVar11);
          dVar6 = (double)lVar7;
        }
        uVar4 = unnamed_function_5280(dVar6);
        uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
        if ((0 < (int)uVar4) && (uVar4 < *(uint *)(iVar9 + 0x5d0))) {
          uStack_44 = 5;
          uStack_48 = 0x1391f7;
          uStack_e0 = 0x5001391f7;
          uVar3 = unnamed_function_7014(param2,&uStack_e0);
          uVar3 = unnamed_function_7012(uVar3,1);
          uStack_4c = 8;
          uStack_50 = 0x1483d8;
          uStack_e8 = 0x8001483d8;
          uVar3 = unnamed_function_7014(uVar3,&uStack_e8);
          unnamed_function_241(*(int *)(iVar9 + 0x5cc) + uVar4 * 0x78 + 0x50,uVar3);
        }
        if (2 < *(int *)(iVar9 + 0x5dc)) {
          iVar11 = *(int *)(iVar9 + 0x5d8) + 0x50;
          iVar12 = unnamed_function_5749(iVar11);
          if (iVar12 == 0) {
            dVar6 = unnamed_function_5753(iVar11);
          }
          else {
            lVar7 = unnamed_function_5751(iVar11);
            dVar6 = (double)lVar7;
          }
          uVar4 = unnamed_function_5280(dVar6);
          uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
          if ((0 < (int)uVar4) && (uVar4 < *(uint *)(iVar9 + 0x5d0))) {
            uStack_44 = 5;
            uStack_48 = 0x1391f7;
            uStack_f0 = 0x5001391f7;
            uVar3 = unnamed_function_7014(param2,&uStack_f0);
            uVar3 = unnamed_function_7012(uVar3,2);
            uStack_4c = 8;
            uStack_50 = 0x1483d8;
            uStack_f8 = 0x8001483d8;
            uVar3 = unnamed_function_7014(uVar3,&uStack_f8);
            unnamed_function_241(*(int *)(iVar9 + 0x5cc) + uVar4 * 0x78 + 0x50,uVar3);
          }
        }
      }
    }
    iVar12 = piVar8[1];
    uStack_28 = 0;
    uStack_30 = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 5;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)((int)piStack_1c + 0x11) = 0;
    *(undefined1 *)(piStack_1c + 4) = uRam00134c5e;
    piStack_1c[3] = iRam00134c5a;
    uStack_54 = 1;
    _auStack_18 = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    puStack_58 = &uStack_30;
    uStack_100 = CONCAT44(1,puStack_58);
    unnamed_function_5491(iVar12,&uStack_100);
    piVar10 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = *(int *)(uVar3 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    iVar9 = iVar9 + 0x5e8;
    dVar6 = unnamed_function_5753(iVar9);
    if (0.0 <= dVar6) {
      uStack_60 = 0x1391f7;
      uStack_5c = 5;
      uStack_108 = 0x5001391f7;
      uVar3 = unnamed_function_7014(param2,&uStack_108);
      dVar6 = unnamed_function_5753(iVar9);
      param1_00 = (char *)unnamed_function_7012(uVar3,(int)dVar6);
      if (*param1_00 != '\x05') {
        unnamed_function_7048(2,0x144d05,0);
        return;
      }
      uStack_64 = 8;
      uStack_68 = 0x1483d8;
      uStack_110 = 0x8001483d8;
      uVar3 = unnamed_function_7014(param1_00,&uStack_110);
      dVar6 = unnamed_function_5753(uVar3);
      if (dVar6 <= 0.0) {
        piStack_20 = (int *)0x0;
        piStack_1c = (int *)0x0;
        uStack_28 = 0xbff0000000000000;
        uStack_30 = 2;
        _auStack_18 = ZEXT816(0);
        unnamed_function_240(iVar9,&uStack_30);
        piVar10 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = piVar10[2];
          if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar3 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,auStack_18._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar10 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = piVar10[2];
          if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        iVar9 = piVar8[1];
        uStack_28 = 0;
        uStack_30 = 3;
        piStack_1c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_1c + 0x17) = 5;
        *piStack_1c = 0x174328;
        piStack_1c[1] = 0;
        piStack_1c[2] = 0;
        *(undefined1 *)((int)piStack_1c + 0x11) = 0;
        *(undefined1 *)(piStack_1c + 4) = uRam00134c5e;
        piStack_1c[3] = iRam00134c5a;
        uStack_6c = 1;
        _auStack_18 = ZEXT816(0);
        piStack_20 = piStack_1c + 3;
        puStack_70 = &uStack_30;
        uStack_118 = CONCAT44(1,puStack_70);
        unnamed_function_5491(iVar9,&uStack_118);
        piVar10 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = piVar10[2];
          if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar3 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,auStack_18._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        piVar10 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = piVar10[2];
          if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uStack_74 = 0xc;
        uStack_78 = 0x1411d0;
        uStack_7c = 1;
        iVar9 = *piVar8;
        auStack_a0 = ZEXT816(0xbff0000000000000);
        uStack_a8 = 2;
        _auStack_90 = ZEXT816(0);
        puStack_80 = &uStack_a8;
        uStack_120 = CONCAT44(1,puStack_80);
        unnamed_function_5755(&uStack_30,&uStack_120);
        uStack_128 = CONCAT44(uStack_74,uStack_78);
        uStack_150 = CONCAT71(uStack_2f,uStack_30);
        auStack_148._8_4_ = piStack_20;
        auStack_148._0_8_ = uStack_28;
        auStack_148._12_4_ = piStack_1c;
        auStack_138 = _auStack_18;
        unnamed_function_5354(iVar9,&uStack_128,&uStack_150);
        uVar3 = auStack_8c._8_4_;
        if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,auStack_8c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar3 = auStack_8c._0_4_;
        if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar1 = CONCAT44(uVar2,auStack_8c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44(uVar2,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        uVar3 = auStack_a0._12_4_;
        if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))
                    (CONCAT44(uVar2,auStack_a0._12_4_));
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
      }
    }
    uStack_ac = 10;
    uStack_b0 = 0x13cc32;
    auStack_a0 = ZEXT816(0);
    _auStack_90 = ZEXT816(0);
    uStack_a8 = 4;
    iVar9 = *piVar8;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_8c._0_4_ = puVar5;
    auStack_90 = (undefined1  [4])(puVar5 + 3);
    uStack_158 = CONCAT44(uStack_ac,uStack_b0);
    uStack_180 = CONCAT71(uStack_a7,uStack_a8);
    auStack_178 = auStack_a0;
    uStack_160 = auStack_8c._4_8_;
    uStack_168 = _auStack_90;
    unnamed_function_5354(iVar9,&uStack_158,&uStack_180);
  }
  return;
}



/* F6210   WASM index 6210  Address 0x8065e6b1 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_6210(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 param1_00;
  undefined1 *puVar5;
  uint uVar6;
  double dVar7;
  undefined4 param1_01;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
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
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int aiStack_184 [3];
  undefined3 uStack_178;
  undefined1 uStack_175;
  int aiStack_174 [3];
  undefined1 uStack_168;
  undefined4 uStack_167;
  undefined3 uStack_163;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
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
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)0x0;
  piVar11 = (int *)0x0;
  uVar8 = 0;
  uVar10 = 0;
  uVar12 = 0;
  uStack_4 = 6;
  uStack_8 = 0x154105;
  uStack_1a8 = 0x600154105;
  uVar2 = unnamed_function_7014(param2,&uStack_1a8);
  dVar7 = unnamed_function_5753(uVar2);
  if (dVar7 != (double)(int)param1[1]) {
    uStack_c = 0xc;
    uStack_10 = 0x1391a9;
    uStack_1b0 = 0xc001391a9;
    iVar3 = unnamed_function_5353(*param1,&uStack_1b0);
    if (iVar3 != 0) {
      uStack_14 = 4;
      uStack_18 = 0x1391f8;
      uStack_1b8 = 0x4001391f8;
      uVar2 = unnamed_function_7014(param2,&uStack_1b8);
      uStack_a4 = 6;
      uStack_a8 = 0x154105;
      uStack_1c = 0xc;
      uStack_20 = 0x1391a9;
      param1_01 = *param1;
      uStack_1c0 = 0x600154105;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1c0);
      auStack_a0 = *pauVar4;
      uStack_90 = *(undefined4 *)pauVar4[1];
      piStack_8c = *(int **)(pauVar4[1] + 4);
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      uStack_88 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_84 = *(int **)(pauVar4[1] + 0xc);
      if (piStack_84 != (int *)0x0) {
        piStack_84[1] = piStack_84[1] + 1;
      }
      uStack_80 = *(undefined4 *)pauVar4[2];
      piStack_7c = *(int **)(pauVar4[2] + 4);
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      aiStack_184[2] = 3;
      aiStack_184[1] = 0x153fd3;
      uStack_1c8 = 0x300153fd3;
      piVar1 = (int *)0x0;
      param1_00 = unnamed_function_7014(uVar2,&uStack_1c8);
      dVar7 = unnamed_function_5753(param1_00);
      if (dVar7 <= 0.0) {
        uStack_168 = 2;
        uStack_160 = 0xbff0000000000000;
        piVar1 = (int *)0x0;
      }
      else {
        aiStack_184[0] = 3;
        uStack_188 = 0x153fd3;
        uStack_1d0 = 0x300153fd3;
        puVar5 = (undefined1 *)unnamed_function_7014(uVar2,&uStack_1d0);
        uStack_178 = (undefined3)*(undefined4 *)(puVar5 + 1);
        uStack_175 = (undefined1)*(undefined4 *)(puVar5 + 4);
        aiStack_174[0]._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar5 + 4) >> 8);
        uVar8 = *(undefined4 *)(puVar5 + 0x10);
        uStack_160 = *(undefined8 *)(puVar5 + 8);
        uStack_168 = *puVar5;
        piVar9 = *(int **)(puVar5 + 0x14);
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        uVar10 = *(undefined4 *)(puVar5 + 0x18);
        piVar11 = *(int **)(puVar5 + 0x1c);
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        uVar12 = *(undefined4 *)(puVar5 + 0x20);
        piVar13 = *(int **)(puVar5 + 0x24);
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
          piVar1 = piVar13;
        }
      }
      aiStack_174[1] = 0x146670;
      uStack_167 = _uStack_178;
      uStack_163 = (undefined3)aiStack_174[0];
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
      uStack_18c = 8;
      uStack_190 = 0x153f93;
      uStack_1d8 = 0x800153f93;
      uStack_158 = uVar8;
      piStack_154 = piVar9;
      uStack_150 = uVar10;
      piStack_14c = piVar11;
      uStack_148 = uVar12;
      piStack_144 = piVar1;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_1d8);
      uStack_140 = 0x13ba28;
      auStack_138 = *pauVar4;
      iStack_124 = *(int *)(pauVar4[1] + 4);
      uStack_128 = *(undefined4 *)pauVar4[1];
      if (iStack_124 != 0) {
        *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
      }
      uStack_120 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_11c = *(int *)(pauVar4[1] + 0xc);
      if (iStack_11c != 0) {
        *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
      }
      uStack_118 = *(undefined4 *)pauVar4[2];
      iStack_114 = *(int *)(pauVar4[2] + 4);
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_194 = 8;
      uStack_198 = 0x1483d8;
      uStack_1e0 = 0x8001483d8;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_1e0);
      uStack_110 = 0x1483b1;
      auStack_108 = *pauVar4;
      iStack_f4 = *(int *)(pauVar4[1] + 4);
      uStack_f8 = *(undefined4 *)pauVar4[1];
      if (iStack_f4 != 0) {
        *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
      }
      uStack_f0 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_ec = *(int *)(pauVar4[1] + 0xc);
      if (iStack_ec != 0) {
        *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
      }
      uStack_e8 = *(undefined4 *)pauVar4[2];
      iStack_e4 = *(int *)(pauVar4[2] + 4);
      if (iStack_e4 != 0) {
        *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
      }
      uStack_19c = 0xb;
      uStack_1a0 = 0x14753e;
      uStack_1e8 = 0xb0014753e;
      uVar8 = unnamed_function_7014(param2,&uStack_1e8);
      uVar6 = unnamed_function_5754(uVar8);
      uStack_ac = 4;
      uStack_c8 = 0;
      uStack_d8 = 1;
      uStack_e0 = 0x141241;
      auStack_c0 = ZEXT816(0);
      dStack_d0 = (double)uVar6;
      piStack_b0 = aiStack_174 + 1;
      uStack_1f0 = CONCAT44(4,piStack_b0);
      unnamed_function_5756(auStack_78,&uStack_1f0);
      uStack_4c = 2;
      puStack_50 = auStack_a0;
      uStack_1f8 = CONCAT44(2,puStack_50);
      unnamed_function_5755(&uStack_48,&uStack_1f8);
      uStack_200 = CONCAT44(uStack_1c,uStack_20);
      uStack_228 = uStack_48;
      auStack_220 = auStack_40;
      auStack_210 = auStack_30;
      unnamed_function_5354(param1_01,&uStack_200,&uStack_228);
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
      piVar13 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar3 = 0xc0;
      do {
        piVar13 = *(int **)((int)aiStack_174 + iVar3);
        if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)aiStack_184 + iVar3 + 8);
        if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = *(int **)((int)aiStack_184 + iVar3);
        if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
  }
  return;
}



/* F6211   WASM index 6211  Address 0x8065f058 */

void unnamed_function_6211(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  double dVar9;
  undefined4 *puVar10;
  undefined4 param1_00;
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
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
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 ***pppuStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  double dStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 ***pppuStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 ***pppuStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar9 = 0.0;
  puVar10 = (undefined4 *)*param1;
  iVar2 = unnamed_function_5754(puVar10[1] + 0x988);
  if ((iVar2 == 0) || (*(char *)(puVar10[1] + 0x980) == '\0')) {
    piStack_154 = (int *)export::_Znwm(0x18);
    piStack_154[5] = 0;
    *piStack_154 = 0x174360;
    *(undefined1 (*) [16])(piStack_154 + 1) = ZEXT816(0);
    iVar2 = puVar10[1];
    *(undefined1 *)(iVar2 + 0x980) = 1;
    dStack_170 = 0.0;
    auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,5);
    uStack_168._0_4_ = (int *)0x0;
    uStack_168._4_4_ = (int *)0x0;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    piStack_158 = piStack_154 + 3;
    unnamed_function_240(iVar2 + 0x988,auStack_178);
    piVar5 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar2 = piStack_154[1], piStack_154[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar2 = piStack_15c[1], piStack_15c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_168._4_4_));
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  uStack_4 = 5;
  uStack_8 = 0x155337;
  uStack_228 = 0x500155337;
  uVar3 = unnamed_function_7014(param2,&uStack_228);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar8;
  }
  iVar2 = unnamed_function_5280(dVar7);
  uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
  export::_ZNSt3__29to_stringEi(&pppuStack_14,iVar2);
  iVar11 = puVar10[1];
  auStack_40 = *(undefined1 (*) [16])(iVar11 + 0x988);
  uStack_30 = *(undefined4 *)(iVar11 + 0x998);
  piStack_2c = *(int **)(iVar11 + 0x99c);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)(iVar11 + 0x9a0);
  piStack_24 = *(int **)(iVar11 + 0x9a4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)(iVar11 + 0x9a8);
  piStack_1c = *(int **)(iVar11 + 0x9ac);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_44 = 4;
  uStack_48 = 0x15043e;
  uStack_230 = 0x40015043e;
  uVar4 = unnamed_function_7014(param2,&uStack_230);
  dVar7 = unnamed_function_5753(uVar4);
  if (dVar7 == 2.0) {
    pppuStack_78 = pppuStack_14;
    iStack_74 = iStack_10;
    if (-1 < cStack_9) {
      pppuStack_78 = &pppuStack_14;
      iStack_74 = (int)cStack_9;
    }
    uStack_2a0 = CONCAT44(iStack_74,pppuStack_78);
    unnamed_function_7017(auStack_40,&uStack_2a0);
  }
  else {
    uStack_84 = 8;
    uStack_88 = 0x140a6c;
    pppuStack_50 = pppuStack_14;
    iStack_4c = iStack_10;
    if (-1 < cStack_9) {
      pppuStack_50 = &pppuStack_14;
      iStack_4c = (int)cStack_9;
    }
    uStack_238 = 0x800140a6c;
    uVar3 = unnamed_function_7014(param2,&uStack_238);
    uStack_8c = 6;
    uStack_90 = 0x1414c3;
    uStack_240 = 0x6001414c3;
    uVar3 = unnamed_function_7014(uVar3,&uStack_240);
    iVar11 = unnamed_function_5749(uVar3);
    if (iVar11 == 0) {
      dVar7 = unnamed_function_5753(uVar3);
    }
    else {
      lVar8 = unnamed_function_5751(uVar3);
      dVar7 = (double)lVar8;
    }
    iVar11 = unnamed_function_5280(dVar7);
    uStack_94 = 8;
    uStack_98 = 0x140a6c;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    dStack_170 = (double)CONCAT71(dStack_170._1_7_,2);
    auStack_178[0] = 0x14147f;
    piStack_158 = (int *)0x0;
    piStack_154 = (int *)0x0;
    uStack_150 = 0;
    piStack_14c = (int *)0x0;
    uStack_168 = (double)iVar11;
    uStack_248 = 0x800140a6c;
    uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
    uVar4 = unnamed_function_7014(param2,&uStack_248);
    uStack_9c = 10;
    uStack_a0 = 0x1328c0;
    uStack_250 = 0xa001328c0;
    uVar4 = unnamed_function_7014(uVar4,&uStack_250);
    iVar11 = unnamed_function_5754(uVar4);
    if (iVar11 != 0) {
      uStack_a4 = 8;
      uStack_a8 = 0x140a6c;
      uStack_258 = 0x800140a6c;
      uVar4 = unnamed_function_7014(param2,&uStack_258);
      uStack_ac = 10;
      uStack_b0 = 0x1328c0;
      uStack_260 = 0xa001328c0;
      uVar4 = unnamed_function_7014(uVar4,&uStack_260);
      dVar9 = unnamed_function_5753(uVar4);
    }
    uStack_7c = 2;
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_138 = SUB84(dVar9,0);
    piStack_134 = (int *)((ulonglong)dVar9 >> 0x20);
    uStack_140 = CONCAT31(uStack_140._1_3_,2);
    uStack_148._0_4_ = 0x1328b6;
    _auStack_128 = ZEXT816(0);
    puStack_80 = auStack_178;
    uStack_268 = CONCAT44(2,puStack_80);
    unnamed_function_5756(&pppuStack_78,&uStack_268);
    uStack_270 = CONCAT44(iStack_4c,pppuStack_50);
    auStack_290 = auStack_70;
    auStack_280 = auStack_60;
    unnamed_function_7016(auStack_40,&uStack_270,auStack_298);
    piVar5 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar11 = piStack_11c[1], piStack_11c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar4 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = *(int *)(uVar4 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar11 = piStack_14c[1], piStack_14c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  uVar4 = puVar10[1];
  dStack_170 = 0.0;
  auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,3);
  piVar5 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar5 + 0x17) = 5;
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  *(undefined1 *)((int)piVar5 + 0x11) = 0;
  *(undefined1 *)(piVar5 + 4) = uRam00135541;
  piVar5[3] = iRam0013553d;
  uStack_b4 = 1;
  uStack_160 = 0;
  piStack_15c = (int *)0x0;
  piStack_158 = (int *)0x0;
  piStack_154 = (int *)0x0;
  uStack_168._0_4_ = piVar5 + 3;
  puStack_b8 = auStack_178;
  uStack_2a8 = CONCAT44(1,puStack_b8);
  uStack_168._4_4_ = piVar5;
  unnamed_function_5491(uVar4,&uStack_2a8);
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if (*(char *)(puVar10[1] + 0x698) == '\x01') {
    uStack_bc = 0x11;
    uStack_c0 = 0x140162;
    uStack_2b0 = 0x1100140162;
    uVar4 = unnamed_function_7014(param2,&uStack_2b0);
    unnamed_function_241(puVar10[1] + 0x660,uVar4);
    uVar4 = puVar10[1];
    dStack_170 = 0.0;
    auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,3);
    uStack_168._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_168._4_4_ + 0x17) = 5;
    *uStack_168._4_4_ = 0x174328;
    uStack_168._4_4_[1] = 0;
    uStack_168._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_168._4_4_ + 0x11) = 0;
    *(undefined1 *)(uStack_168._4_4_ + 4) = uRam00134c5e;
    uStack_168._4_4_[3] = iRam00134c5a;
    uStack_c4 = 1;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    piStack_158 = (int *)0x0;
    piStack_154 = (int *)0x0;
    uStack_168._0_4_ = uStack_168._4_4_ + 3;
    puStack_c8 = auStack_178;
    uStack_2b8 = CONCAT44(1,puStack_c8);
    unnamed_function_5491(uVar4,&uStack_2b8);
    piVar5 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,uStack_168._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  uStack_cc = 0xd;
  uStack_d0 = 0x13096b;
  uVar4 = *puVar10;
  uStack_168._0_4_ = (int *)0x0;
  uStack_168._4_4_ = (int *)0x0;
  uStack_160 = 0;
  piStack_15c = (int *)0x0;
  piStack_158 = (int *)0x0;
  piStack_154 = (int *)0x0;
  uStack_17c = 0x11;
  uStack_180 = 0x140162;
  dStack_170 = 1.0;
  auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,2);
  uStack_150 = CONCAT31(uStack_150._1_3_,2);
  uStack_2c0 = 0x1100140162;
  uStack_138 = 0;
  piStack_134 = (int *)0x0;
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  uStack_140 = 0;
  piStack_13c = (int *)0x0;
  uStack_148 = (double)(int)puVar10[2];
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c0);
  _auStack_128 = *pauVar6;
  uStack_118 = *(undefined4 *)pauVar6[1];
  piStack_114 = *(int **)(pauVar6[1] + 4);
  if (piStack_114 != (int *)0x0) {
    piStack_114[1] = piStack_114[1] + 1;
  }
  uStack_110 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_10c = *(int **)(pauVar6[1] + 0xc);
  if (piStack_10c != (int *)0x0) {
    piStack_10c[1] = piStack_10c[1] + 1;
  }
  uStack_108 = *(undefined4 *)pauVar6[2];
  piStack_104 = *(int **)(pauVar6[2] + 4);
  if (piStack_104 != (int *)0x0) {
    piStack_104[1] = piStack_104[1] + 1;
  }
  uStack_fc = 3;
  puStack_100 = auStack_178;
  uStack_2c8 = CONCAT44(3,puStack_100);
  unnamed_function_5755(&uStack_f8,&uStack_2c8);
  uStack_2d0 = CONCAT44(uStack_cc,uStack_d0);
  uStack_2f8 = uStack_f8;
  auStack_2f0 = auStack_f0;
  auStack_2e0 = auStack_e0;
  unnamed_function_5354(uVar4,&uStack_2d0,&uStack_2f8);
  piVar5 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar11 = piStack_10c[1], piStack_10c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar11 = piStack_114[1], piStack_114[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar11 = piStack_134[1], piStack_134[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar11 = piStack_13c[1], piStack_13c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_184 = 10;
  uStack_188 = 0x14376f;
  uStack_1bc = 4;
  uStack_1c0 = 0x15043e;
  param1_00 = *puVar10;
  uStack_168._0_4_ = (int *)0x0;
  uStack_168._4_4_ = (int *)0x0;
  auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,2);
  uStack_160 = 0;
  piStack_15c = (int *)0x0;
  piStack_158 = (int *)0x0;
  piStack_154 = (int *)0x0;
  uStack_300 = 0x40015043e;
  dVar9 = 0.0;
  dStack_170 = (double)iVar2;
  uVar4 = unnamed_function_7014(param2,&uStack_300);
  dVar7 = unnamed_function_5753(uVar4);
  if (dVar7 != 2.0) {
    uStack_1c4 = 8;
    uStack_1c8 = 0x140a6c;
    uStack_308 = 0x800140a6c;
    uVar4 = unnamed_function_7014(param2,&uStack_308);
    uStack_1cc = 10;
    uStack_1d0 = 0x1328c0;
    uStack_310 = 0xa001328c0;
    uVar4 = unnamed_function_7014(uVar4,&uStack_310);
    iVar11 = unnamed_function_5754(uVar4);
    if (iVar11 != 0) {
      uStack_1d4 = 8;
      uStack_1d8 = 0x140a6c;
      uStack_318 = 0x800140a6c;
      uVar4 = unnamed_function_7014(param2,&uStack_318);
      uStack_1dc = 10;
      uStack_1e0 = 0x1328c0;
      uStack_320 = 0xa001328c0;
      uVar4 = unnamed_function_7014(uVar4,&uStack_320);
      dVar9 = unnamed_function_5753(uVar4);
    }
  }
  uStack_1b4 = 2;
  uStack_140 = 0;
  piStack_13c = (int *)0x0;
  uStack_148._0_4_ = SUB84(dVar9,0);
  uStack_148._4_4_ = (undefined4)((ulonglong)dVar9 >> 0x20);
  uStack_150 = CONCAT31(uStack_150._1_3_,2);
  uStack_138 = 0;
  piStack_134 = (int *)0x0;
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  puStack_1b8 = auStack_178;
  uStack_328 = CONCAT44(2,puStack_1b8);
  unnamed_function_5755(&uStack_1b0,&uStack_328);
  uStack_330 = CONCAT44(uStack_184,uStack_188);
  uStack_358 = uStack_1b0;
  auStack_350 = auStack_1a8;
  auStack_340 = auStack_198;
  unnamed_function_5354(param1_00,&uStack_330,&uStack_358);
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar11 = piStack_134[1], piStack_134[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar11 = piStack_13c[1], piStack_13c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar11 = piStack_154[1], piStack_154[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar3,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar5[2];
    if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  pppuStack_1e8 = pppuStack_14;
  iStack_1e4 = iStack_10;
  if (-1 < cStack_9) {
    pppuStack_1e8 = &pppuStack_14;
    iStack_1e4 = (int)cStack_9;
  }
  uStack_360 = CONCAT44(iStack_1e4,pppuStack_1e8);
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_40,&uStack_360);
  uStack_1ec = 6;
  uStack_1f0 = 0x140a65;
  uVar4 = *puVar10;
  uStack_168._0_4_ = (int *)0x0;
  uStack_168._4_4_ = (int *)0x0;
  auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,2);
  uStack_160 = 0;
  piStack_15c = (int *)0x0;
  piStack_158 = (int *)0x0;
  piStack_154 = (int *)0x0;
  dStack_170 = (double)iVar2;
  iVar2 = unnamed_function_5754(pauVar6);
  if (iVar2 == 0) {
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_140 = 0;
    piStack_13c = (int *)0x0;
    uStack_138 = 0;
    piStack_134 = (int *)0x0;
    uStack_150 = 0;
    piStack_14c = (int *)0x0;
    uStack_148._0_4_ = 0;
    uStack_148._4_4_ = 0;
  }
  else {
    auVar12 = *pauVar6;
    uStack_150 = auVar12._0_4_;
    piStack_14c = auVar12._4_4_;
    uStack_148._0_4_ = auVar12._8_4_;
    uStack_148._4_4_ = auVar12._12_4_;
    uStack_140 = *(undefined4 *)pauVar6[1];
    piStack_13c = *(int **)(pauVar6[1] + 4);
    if (piStack_13c != (int *)0x0) {
      piStack_13c[1] = piStack_13c[1] + 1;
    }
    uStack_138 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_134 = *(int **)(pauVar6[1] + 0xc);
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    uStack_130 = *(undefined4 *)pauVar6[2];
    piStack_12c = *(int **)(pauVar6[2] + 4);
    if (piStack_12c != (int *)0x0) {
      piStack_12c[1] = piStack_12c[1] + 1;
    }
  }
  uStack_21c = 2;
  puStack_220 = auStack_178;
  uStack_368 = CONCAT44(2,puStack_220);
  unnamed_function_5755(&uStack_218,&uStack_368);
  uStack_370 = CONCAT44(uStack_1ec,uStack_1f0);
  uStack_398 = uStack_218;
  auStack_390 = auStack_210;
  auStack_380 = auStack_200;
  unnamed_function_5354(uVar4,&uStack_370,&uStack_398);
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar2 = piStack_12c[1], piStack_12c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar2 = piStack_134[1], piStack_134[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar2 = piStack_13c[1], piStack_13c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar2 = piStack_154[1], piStack_154[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar2 = piStack_15c[1], piStack_15c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar3,piStack_2c));
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(pppuStack_14);
  }
  return;
}



/* F6212   WASM index 6212  Address 0x806608ff */

void unnamed_function_6212(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  iVar9 = puVar8[2];
  if (*(char *)(iVar9 + 0x698) == '\x01') {
    uStack_4 = 9;
    uStack_8 = 0x151a2f;
    uStack_88 = 0x900151a2f;
    uVar3 = unnamed_function_7014(param2,&uStack_88);
    unnamed_function_241(iVar9 + 0x610,uVar3);
    uStack_c = 7;
    uStack_10 = 0x153ebc;
    uStack_90 = 0x700153ebc;
    uVar3 = unnamed_function_7014(param2,&uStack_90);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    uVar5 = unnamed_function_5280(dVar6);
    uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
    if (((-1 < (int)uVar5) && (uVar5 < *(uint *)(iVar9 + 0x5d0))) && (*(int *)(iVar9 + 0x5cc) != 0))
    {
      uStack_14 = 0xc;
      uStack_18 = 0x1483b9;
      uStack_98 = 0xc001483b9;
      uVar10 = unnamed_function_7014(param2,&uStack_98);
      uStack_1c = 7;
      uStack_20 = 0x153ebc;
      uStack_a0 = 0x700153ebc;
      uVar3 = unnamed_function_7014(param2,&uStack_a0);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(dVar6);
      uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
      unnamed_function_241(*(int *)(iVar9 + 0x5cc) + iVar4 * 0x78 + 0x50,uVar10);
    }
    uVar10 = puVar8[1];
    uStack_48 = 0;
    auStack_50[0] = 3;
    piStack_3c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_3c + 0x17) = 5;
    *piStack_3c = 0x174328;
    piStack_3c[1] = 0;
    piStack_3c[2] = 0;
    *(undefined1 *)((int)piStack_3c + 0x11) = 0;
    *(undefined1 *)(piStack_3c + 4) = uRam00134c5e;
    piStack_3c[3] = iRam00134c5a;
    uStack_24 = 1;
    _auStack_38 = ZEXT816(0);
    piStack_40 = piStack_3c + 3;
    puStack_28 = auStack_50;
    uStack_a8 = CONCAT44(1,puStack_28);
    unnamed_function_5491(uVar10,&uStack_a8);
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar10 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = *(int *)(uVar10 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(CONCAT44(uVar3,piStack_3c));
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_54 = 10;
    uStack_58 = 0x13cc32;
    auStack_78 = ZEXT816(0);
    _auStack_68 = ZEXT816(0);
    uStack_80 = 4;
    uVar3 = *puVar8;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_68._4_4_ = puVar8;
    auStack_68._0_4_ = puVar8 + 3;
    uStack_b0 = CONCAT44(uStack_54,uStack_58);
    uStack_d8 = CONCAT71(uStack_7f,uStack_80);
    auStack_d0 = auStack_78;
    uStack_b8 = uStack_60;
    uStack_c0 = auStack_68;
    unnamed_function_5354(uVar3,&uStack_b0,&uStack_d8);
  }
  return;
}



/* F6213   WASM index 6213  Address 0x80660cbf */

void unnamed_function_6213(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6252(*param1,param3,1);
  return;
}



/* F6214   WASM index 6214  Address 0x80660cce */

void unnamed_function_6214(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6252(*param1,param3,0);
  return;
}



/* F6215   WASM index 6215  Address 0x80660cde */

void unnamed_function_6215(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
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
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int aiStack_25c [7];
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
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
  
  aiStack_25c[4] = 4;
  aiStack_25c[3] = 0x141522;
  uStack_4 = 7;
  uStack_8 = 0x14151a;
  param1_00 = *param1;
  uStack_2a0 = 0x400141522;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2a0);
  aiStack_25c[5] = 0x1414e5;
  auStack_240 = *pauVar2;
  uStack_230 = *(undefined4 *)pauVar2[1];
  iStack_22c = *(int *)(pauVar2[1] + 4);
  if (iStack_22c != 0) {
    *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
  }
  uStack_228 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_224 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_224 != 0) {
    *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
  }
  uStack_220 = *(undefined4 *)pauVar2[2];
  iStack_21c = *(int *)(pauVar2[2] + 4);
  if (iStack_21c != 0) {
    *(int *)(iStack_21c + 4) = *(int *)(iStack_21c + 4) + 1;
  }
  aiStack_25c[2] = 8;
  aiStack_25c[1] = 0x142ebc;
  uStack_2a8 = 0x800142ebc;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2a8);
  uStack_218 = 0x142eb4;
  auStack_210 = *pauVar2;
  iStack_1fc = *(int *)(pauVar2[1] + 4);
  uStack_200 = *(undefined4 *)pauVar2[1];
  if (iStack_1fc != 0) {
    *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
  }
  uStack_1f8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_1f4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_1f4 != 0) {
    *(int *)(iStack_1f4 + 4) = *(int *)(iStack_1f4 + 4) + 1;
  }
  uStack_1f0 = *(undefined4 *)pauVar2[2];
  iStack_1ec = *(int *)(pauVar2[2] + 4);
  if (iStack_1ec != 0) {
    *(int *)(iStack_1ec + 4) = *(int *)(iStack_1ec + 4) + 1;
  }
  aiStack_25c[0] = 6;
  uStack_260 = 0x154047;
  uStack_2b0 = 0x600154047;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2b0);
  uStack_1e8 = 0x1479e2;
  auStack_1e0 = *pauVar2;
  iStack_1cc = *(int *)(pauVar2[1] + 4);
  uStack_1d0 = *(undefined4 *)pauVar2[1];
  if (iStack_1cc != 0) {
    *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
  }
  uStack_1c8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_1c4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_1c4 != 0) {
    *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
  }
  uStack_1c0 = *(undefined4 *)pauVar2[2];
  iStack_1bc = *(int *)(pauVar2[2] + 4);
  if (iStack_1bc != 0) {
    *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
  }
  uStack_264 = 8;
  uStack_268 = 0x142c2f;
  uStack_2b8 = 0x800142c2f;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2b8);
  uStack_1b8 = 0x142c27;
  auStack_1b0 = *pauVar2;
  iStack_19c = *(int *)(pauVar2[1] + 4);
  uStack_1a0 = *(undefined4 *)pauVar2[1];
  if (iStack_19c != 0) {
    *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
  }
  uStack_198 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_194 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_194 != 0) {
    *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
  }
  uStack_190 = *(undefined4 *)pauVar2[2];
  iStack_18c = *(int *)(pauVar2[2] + 4);
  if (iStack_18c != 0) {
    *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
  }
  uStack_26c = 6;
  uStack_270 = 0x153e43;
  uStack_2c0 = 0x600153e43;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c0);
  uStack_188 = 0x1478b5;
  auStack_180 = *pauVar2;
  iStack_16c = *(int *)(pauVar2[1] + 4);
  uStack_170 = *(undefined4 *)pauVar2[1];
  if (iStack_16c != 0) {
    *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
  }
  uStack_168 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_164 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = *(undefined4 *)pauVar2[2];
  iStack_15c = *(int *)(pauVar2[2] + 4);
  if (iStack_15c != 0) {
    *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
  }
  uStack_274 = 6;
  uStack_278 = 0x151692;
  uStack_2c8 = 0x600151692;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c8);
  uStack_158 = 0x1390f0;
  auStack_150 = *pauVar2;
  iStack_13c = *(int *)(pauVar2[1] + 4);
  uStack_140 = *(undefined4 *)pauVar2[1];
  if (iStack_13c != 0) {
    *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
  }
  uStack_138 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_134 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_134 != 0) {
    *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
  }
  uStack_130 = *(undefined4 *)pauVar2[2];
  iStack_12c = *(int *)(pauVar2[2] + 4);
  if (iStack_12c != 0) {
    *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
  }
  uStack_27c = 6;
  uStack_280 = 0x1414c3;
  uStack_2d0 = 0x6001414c3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2d0);
  uStack_128 = 0x14147f;
  auStack_120 = *pauVar2;
  iStack_10c = *(int *)(pauVar2[1] + 4);
  uStack_110 = *(undefined4 *)pauVar2[1];
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  uStack_108 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_104 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_104 != 0) {
    *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
  }
  uStack_100 = *(undefined4 *)pauVar2[2];
  iStack_fc = *(int *)(pauVar2[2] + 4);
  if (iStack_fc != 0) {
    *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
  }
  uStack_284 = 4;
  uStack_288 = 0x150266;
  uStack_2d8 = 0x400150266;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2d8);
  uStack_f8 = 0x150262;
  auStack_f0 = *pauVar2;
  iStack_dc = *(int *)(pauVar2[1] + 4);
  uStack_e0 = *(undefined4 *)pauVar2[1];
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_d8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_d4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  uStack_d0 = *(undefined4 *)pauVar2[2];
  iStack_cc = *(int *)(pauVar2[2] + 4);
  if (iStack_cc != 0) {
    *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
  }
  uStack_28c = 4;
  uStack_290 = 0x14fe8c;
  uStack_2e0 = 0x40014fe8c;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2e0);
  uStack_c8 = 0x14fe88;
  auStack_c0 = *pauVar2;
  iStack_ac = *(int *)(pauVar2[1] + 4);
  uStack_b0 = *(undefined4 *)pauVar2[1];
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_a4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)pauVar2[2];
  iStack_9c = *(int *)(pauVar2[2] + 4);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_294 = 4;
  uStack_298 = 0x14fddb;
  uStack_2e8 = 0x40014fddb;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2e8);
  uStack_98 = 0x14fdd7;
  auStack_90 = *pauVar2;
  iStack_7c = *(int *)(pauVar2[1] + 4);
  uStack_80 = *(undefined4 *)pauVar2[1];
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_74 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)pauVar2[2];
  iStack_6c = *(int *)(pauVar2[2] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_64 = 10;
  piStack_68 = aiStack_25c + 5;
  uStack_2f0 = CONCAT44(10,piStack_68);
  unnamed_function_5756(auStack_60,&uStack_2f0);
  uStack_34 = 1;
  uStack_2f8 = CONCAT44(1,auStack_60);
  puStack_38 = auStack_60;
  unnamed_function_5755(&uStack_30,&uStack_2f8);
  uStack_300 = CONCAT44(uStack_4,uStack_8);
  uStack_328 = uStack_30;
  auStack_320 = auStack_28;
  auStack_310 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_300,&uStack_328);
  if ((piStack_3c != (int *)0x0) && (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar1 = piStack_3c[2];
    if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar1 = piStack_44[2];
    if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar1 = piStack_4c[2];
    if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  iVar1 = 0x1e0;
  do {
    piVar3 = *(int **)((int)aiStack_25c + iVar1 + 0x10);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_25c + iVar1 + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_25c + iVar1);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F6216   WASM index 6216  Address 0x80661754 */

void unnamed_function_6216(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int aiStack_174 [7];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x12f024;
  uStack_190 = 0x50012f024;
  iVar1 = unnamed_function_5353(*param1,&uStack_190);
  if (iVar1 != 0) {
    aiStack_174[4] = 8;
    aiStack_174[3] = 0x142ebc;
    uStack_c = 5;
    uStack_10 = 0x12f024;
    param1_00 = *param1;
    uStack_198 = 0x800142ebc;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_198);
    aiStack_174[5] = 0x142eb4;
    auStack_158 = *pauVar2;
    uStack_148 = *(undefined4 *)pauVar2[1];
    iStack_144 = *(int *)(pauVar2[1] + 4);
    if (iStack_144 != 0) {
      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
    }
    uStack_140 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_13c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)pauVar2[2];
    iStack_134 = *(int *)(pauVar2[2] + 4);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    aiStack_174[2] = 6;
    aiStack_174[1] = 0x154047;
    uStack_1a0 = 0x600154047;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a0);
    uStack_130 = 0x1479e2;
    auStack_128 = *pauVar2;
    iStack_114 = *(int *)(pauVar2[1] + 4);
    uStack_118 = *(undefined4 *)pauVar2[1];
    if (iStack_114 != 0) {
      *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
    }
    uStack_110 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_10c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)pauVar2[2];
    iStack_104 = *(int *)(pauVar2[2] + 4);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    aiStack_174[0] = 5;
    uStack_178 = 0x1312a5;
    uStack_1a8 = 0x5001312a5;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a8);
    uStack_100 = 0x13127f;
    auStack_f8 = *pauVar2;
    iStack_e4 = *(int *)(pauVar2[1] + 4);
    uStack_e8 = *(undefined4 *)pauVar2[1];
    if (iStack_e4 != 0) {
      *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
    }
    uStack_e0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_dc = *(int *)(pauVar2[1] + 0xc);
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
    }
    uStack_d8 = *(undefined4 *)pauVar2[2];
    iStack_d4 = *(int *)(pauVar2[2] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_17c = 6;
    uStack_180 = 0x143d4f;
    uStack_1b0 = 0x600143d4f;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b0);
    uStack_d0 = 0x143d1f;
    auStack_c8 = *pauVar2;
    iStack_b4 = *(int *)(pauVar2[1] + 4);
    uStack_b8 = *(undefined4 *)pauVar2[1];
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_ac = *(int *)(pauVar2[1] + 0xc);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)pauVar2[2];
    iStack_a4 = *(int *)(pauVar2[2] + 4);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_184 = 6;
    uStack_188 = 0x130748;
    uStack_1b8 = 0x600130748;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b8);
    uStack_a0 = 0x130738;
    auStack_98 = *pauVar2;
    iStack_84 = *(int *)(pauVar2[1] + 4);
    uStack_88 = *(undefined4 *)pauVar2[1];
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_7c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)pauVar2[2];
    iStack_74 = *(int *)(pauVar2[2] + 4);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_6c = 5;
    piStack_70 = aiStack_174 + 5;
    uStack_1c0 = CONCAT44(5,piStack_70);
    unnamed_function_5756(auStack_68,&uStack_1c0);
    uStack_3c = 1;
    uStack_1c8 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_1c8);
    uStack_1d0 = CONCAT44(uStack_c,uStack_10);
    uStack_1f8 = uStack_38;
    auStack_1f0 = auStack_30;
    auStack_1e0 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_1d0,&uStack_1f8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    iVar1 = 0xf0;
    do {
      piVar3 = *(int **)((int)aiStack_174 + iVar1 + 0x10);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_174 + iVar1 + 8);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_174 + iVar1);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F6217   WASM index 6217  Address 0x80661e2e */

void unnamed_function_6217(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int aiStack_174 [7];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xb;
  uStack_8 = 0x134198;
  uStack_190 = 0xb00134198;
  iVar1 = unnamed_function_5353(*param1,&uStack_190);
  if (iVar1 != 0) {
    aiStack_174[4] = 0xb;
    aiStack_174[3] = 0x142c8e;
    uStack_c = 0xb;
    uStack_10 = 0x134198;
    param1_00 = *param1;
    uStack_198 = 0xb00142c8e;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_198);
    aiStack_174[5] = 0x142bfb;
    auStack_158 = *pauVar2;
    uStack_148 = *(undefined4 *)pauVar2[1];
    iStack_144 = *(int *)(pauVar2[1] + 4);
    if (iStack_144 != 0) {
      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
    }
    uStack_140 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_13c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)pauVar2[2];
    iStack_134 = *(int *)(pauVar2[2] + 4);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    aiStack_174[2] = 9;
    aiStack_174[1] = 0x153e6d;
    uStack_1a0 = 0x900153e6d;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a0);
    uStack_130 = 0x146670;
    auStack_128 = *pauVar2;
    iStack_114 = *(int *)(pauVar2[1] + 4);
    uStack_118 = *(undefined4 *)pauVar2[1];
    if (iStack_114 != 0) {
      *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
    }
    uStack_110 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_10c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)pauVar2[2];
    iStack_104 = *(int *)(pauVar2[2] + 4);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    aiStack_174[0] = 7;
    uStack_178 = 0x1363e1;
    uStack_1a8 = 0x7001363e1;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a8);
    uStack_100 = 0x1464a4;
    auStack_f8 = *pauVar2;
    iStack_e4 = *(int *)(pauVar2[1] + 4);
    uStack_e8 = *(undefined4 *)pauVar2[1];
    if (iStack_e4 != 0) {
      *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
    }
    uStack_e0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_dc = *(int *)(pauVar2[1] + 0xc);
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
    }
    uStack_d8 = *(undefined4 *)pauVar2[2];
    iStack_d4 = *(int *)(pauVar2[2] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_17c = 5;
    uStack_180 = 0x130dc3;
    uStack_1b0 = 0x500130dc3;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b0);
    uStack_d0 = 0x130c73;
    auStack_c8 = *pauVar2;
    iStack_b4 = *(int *)(pauVar2[1] + 4);
    uStack_b8 = *(undefined4 *)pauVar2[1];
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_ac = *(int *)(pauVar2[1] + 0xc);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)pauVar2[2];
    iStack_a4 = *(int *)(pauVar2[2] + 4);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_184 = 7;
    uStack_188 = 0x132db2;
    uStack_1b8 = 0x700132db2;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b8);
    uStack_a0 = 0x132d10;
    auStack_98 = *pauVar2;
    iStack_84 = *(int *)(pauVar2[1] + 4);
    uStack_88 = *(undefined4 *)pauVar2[1];
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_7c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)pauVar2[2];
    iStack_74 = *(int *)(pauVar2[2] + 4);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_6c = 5;
    piStack_70 = aiStack_174 + 5;
    uStack_1c0 = CONCAT44(5,piStack_70);
    unnamed_function_5756(auStack_68,&uStack_1c0);
    uStack_3c = 1;
    uStack_1c8 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_1c8);
    uStack_1d0 = CONCAT44(uStack_c,uStack_10);
    uStack_1f8 = uStack_38;
    auStack_1f0 = auStack_30;
    auStack_1e0 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_1d0,&uStack_1f8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    iVar1 = 0xf0;
    do {
      piVar3 = *(int **)((int)aiStack_174 + iVar1 + 0x10);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_174 + iVar1 + 8);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_174 + iVar1);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F6218   WASM index 6218  Address 0x80662508 */

void unnamed_function_6218(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  undefined4 param1_00;
  int *piVar5;
  int iVar6;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int aiStack_174 [7];
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x12ed6a;
  uStack_190 = 0xf0012ed6a;
  iVar1 = unnamed_function_5353(*param1,&uStack_190);
  if (iVar1 != 0) {
    aiStack_174[4] = 7;
    aiStack_174[3] = 0x15411a;
    uStack_c = 0xf;
    uStack_10 = 0x12ed6a;
    param1_00 = *param1;
    uStack_198 = 0x70015411a;
    uVar2 = unnamed_function_7014(param2,&uStack_198);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_174[2] = 8;
    aiStack_174[1] = 0x153f93;
    uStack_148 = 0;
    uStack_158 = 2;
    aiStack_174[5] = 0x1479e8;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar1;
    uStack_1a0 = 0x800153f93;
    uVar2 = unnamed_function_7014(param2,&uStack_1a0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_174[0] = 7;
    uStack_178 = 0x166b4b;
    uStack_118 = 0;
    uStack_128 = 2;
    uStack_130 = 0x147950;
    auStack_110 = ZEXT816(0);
    dStack_120 = (double)iVar1;
    uStack_1a8 = 0x700166b4b;
    uVar2 = unnamed_function_7014(param2,&uStack_1a8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_17c = 7;
    uStack_180 = 0x16675e;
    uStack_e8 = 0;
    uStack_f8 = 2;
    uStack_100 = 0x12f853;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)iVar1;
    uStack_1b0 = 0x70016675e;
    uVar2 = unnamed_function_7014(param2,&uStack_1b0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_184 = 7;
    uStack_188 = 0x16639a;
    uStack_b8 = 0;
    uStack_c8 = 2;
    uStack_d0 = 0x12f06b;
    auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)iVar1;
    uStack_1b8 = 0x70016639a;
    uVar2 = unnamed_function_7014(param2,&uStack_1b8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_6c = 5;
    uStack_88 = 0;
    uStack_98 = 2;
    uStack_a0 = 0x12e198;
    auStack_80 = ZEXT816(0);
    dStack_90 = (double)iVar1;
    piStack_70 = aiStack_174 + 5;
    uStack_1c0 = CONCAT44(5,piStack_70);
    unnamed_function_5756(auStack_68,&uStack_1c0);
    uStack_3c = 1;
    uStack_1c8 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_1c8);
    uStack_1d0 = CONCAT44(uStack_c,uStack_10);
    uStack_1f8 = uStack_38;
    auStack_1f0 = auStack_30;
    auStack_1e0 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_1d0,&uStack_1f8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    iVar1 = 0xf0;
    do {
      piVar5 = *(int **)((int)aiStack_174 + iVar1 + 0x10);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_174 + iVar1 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_174 + iVar1);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F6219   WASM index 6219  Address 0x80662aac */

void unnamed_function_6219(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  undefined4 param1_00;
  int *piVar5;
  int iVar6;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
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
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int aiStack_234 [7];
  undefined1 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined1 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined1 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x12ed9c;
  uStack_270 = 0xe0012ed9c;
  iVar1 = unnamed_function_5353(*param1,&uStack_270);
  if (iVar1 != 0) {
    aiStack_234[4] = 7;
    aiStack_234[3] = 0x15411a;
    uStack_c = 0xe;
    uStack_10 = 0x12ed9c;
    param1_00 = *param1;
    uStack_278 = 0x70015411a;
    uVar2 = unnamed_function_7014(param2,&uStack_278);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_234[2] = 6;
    aiStack_234[1] = 0x150289;
    uStack_208 = 0;
    uStack_218 = 2;
    aiStack_234[5] = 0x1479e8;
    auStack_200 = ZEXT816(0);
    dStack_210 = (double)iVar1;
    uStack_280 = 0x600150289;
    uVar2 = unnamed_function_7014(param2,&uStack_280);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_234[0] = 6;
    uStack_238 = 0x14feb4;
    uStack_1d8 = 0;
    uStack_1e8 = 2;
    uStack_1f0 = 0x150283;
    auStack_1d0 = ZEXT816(0);
    dStack_1e0 = (double)iVar1;
    uStack_288 = 0x60014feb4;
    uVar2 = unnamed_function_7014(param2,&uStack_288);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_23c = 6;
    uStack_240 = 0x14fdfe;
    uStack_1a8 = 0;
    uStack_1b8 = 2;
    uStack_1c0 = 0x14feae;
    auStack_1a0 = ZEXT816(0);
    dStack_1b0 = (double)iVar1;
    uStack_290 = 0x60014fdfe;
    uVar2 = unnamed_function_7014(param2,&uStack_290);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_244 = 4;
    uStack_248 = 0x150266;
    uStack_178 = 0;
    uStack_188 = 2;
    uStack_190 = 0x14fdf8;
    auStack_170 = ZEXT816(0);
    dStack_180 = (double)iVar1;
    uStack_298 = 0x400150266;
    uVar2 = unnamed_function_7014(param2,&uStack_298);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_24c = 4;
    uStack_250 = 0x14fe8c;
    uStack_148 = 0;
    uStack_158 = 2;
    uStack_160 = 0x12f853;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar1;
    uStack_2a0 = 0x40014fe8c;
    uVar2 = unnamed_function_7014(param2,&uStack_2a0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_254 = 4;
    uStack_258 = 0x14fddb;
    uStack_118 = 0;
    uStack_128 = 2;
    uStack_130 = 0x12f06b;
    auStack_110 = ZEXT816(0);
    dStack_120 = (double)iVar1;
    uStack_2a8 = 0x40014fddb;
    uVar2 = unnamed_function_7014(param2,&uStack_2a8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_25c = 7;
    uStack_260 = 0x13415c;
    uStack_e8 = 0;
    uStack_f8 = 2;
    uStack_100 = 0x12e198;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)iVar1;
    uStack_2b0 = 0x70013415c;
    uVar2 = unnamed_function_7014(param2,&uStack_2b0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_264 = 6;
    uStack_268 = 0x12efcb;
    uStack_b8 = 0;
    uStack_c8 = 2;
    uStack_d0 = 0x134125;
    auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)iVar1;
    uStack_2b8 = 0x60012efcb;
    uVar2 = unnamed_function_7014(param2,&uStack_2b8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_6c = 9;
    uStack_88 = 0;
    uStack_98 = 2;
    uStack_a0 = 0x12efb5;
    auStack_80 = ZEXT816(0);
    dStack_90 = (double)iVar1;
    piStack_70 = aiStack_234 + 5;
    uStack_2c0 = CONCAT44(9,piStack_70);
    unnamed_function_5756(auStack_68,&uStack_2c0);
    uStack_3c = 1;
    uStack_2c8 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_2c8);
    uStack_2d0 = CONCAT44(uStack_c,uStack_10);
    uStack_2f8 = uStack_38;
    auStack_2f0 = auStack_30;
    auStack_2e0 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_2d0,&uStack_2f8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    iVar1 = 0x1b0;
    do {
      piVar5 = *(int **)((int)aiStack_234 + iVar1 + 0x10);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_234 + iVar1 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_234 + iVar1);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F6220   WASM index 6220  Address 0x80663262 */

void unnamed_function_6220(undefined4 *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int aiStack_234 [7];
  undefined1 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined1 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined1 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  uStack_8 = 0x13d743;
  uStack_250 = 0x90013d743;
  iVar2 = unnamed_function_5353(*param1,&uStack_250);
  if (iVar2 != 0) {
    uStack_c = 0x11;
    uStack_10 = 0x152f75;
    uStack_258 = 0x1100152f75;
    uVar3 = unnamed_function_5523(&uStack_258);
    uStack_3c = 0x11;
    uStack_40 = 0x152f75;
    uStack_260 = 0x1100152f75;
    unnamed_function_5528(auStack_38,&uStack_260,param3,0);
    _auStack_50 = ZEXT816(0);
    uStack_60 = 0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_68 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    uStack_6c = 6;
    uStack_70 = 0x132643;
    auStack_4c._0_4_ = puVar4;
    auStack_50 = (undefined1  [4])(puVar4 + 3);
    uStack_268 = 0x600132643;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_268);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    if (0 < iVar2) {
      do {
        if (*(uint *)(param3 + 8) < uVar3 + 4) break;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_98 = 2;
        dStack_90 = (double)*(int *)(*(int *)(param3 + 4) + uVar3);
        auStack_280 = ZEXT816(0);
        uStack_270 = 0;
        auStack_290._1_7_ = uStack_97;
        auStack_290[0] = 2;
        auStack_290._8_8_ = dStack_90;
        unnamed_function_7013(&uStack_68,auStack_290);
        iVar2 = iVar2 + -1;
        uVar3 = uVar3 + 4;
      } while (iVar2 != 0);
    }
    aiStack_234[4] = 7;
    aiStack_234[3] = 0x15411a;
    uStack_9c = 9;
    uStack_a0 = 0x13d743;
    uVar8 = *param1;
    uStack_298 = 0x70015411a;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_298);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_234[2] = 4;
    aiStack_234[1] = 0x150266;
    uStack_208 = 0;
    uStack_218 = 2;
    aiStack_234[5] = 0x1479e8;
    auStack_200 = ZEXT816(0);
    dStack_210 = (double)iVar2;
    uStack_2a0 = 0x400150266;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_2a0);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_234[0] = 4;
    uStack_238 = 0x14fe8c;
    uStack_1d8 = 0;
    uStack_1e8 = 2;
    uStack_1f0 = 0x12f853;
    auStack_1d0 = ZEXT816(0);
    dStack_1e0 = (double)iVar2;
    uStack_2a8 = 0x40014fe8c;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_2a8);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_23c = 4;
    uStack_240 = 0x14fddb;
    uStack_1a8 = 0;
    uStack_1b8 = 2;
    uStack_1c0 = 0x12f06b;
    auStack_1a0 = ZEXT816(0);
    dStack_1b0 = (double)iVar2;
    uStack_2b0 = 0x40014fddb;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_2b0);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_244 = 9;
    uStack_248 = 0x139e14;
    uStack_178 = 0;
    uStack_188 = 2;
    uStack_190 = 0x12e198;
    auStack_170 = ZEXT816(0);
    dStack_180 = (double)iVar2;
    uStack_2b8 = 0x900139e14;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_2b8);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_148 = 0;
    uStack_158 = 2;
    uStack_160 = 0x139e0b;
    auStack_140 = ZEXT816(0);
    uStack_130 = 0x13447e;
    dStack_150 = (double)iVar2;
    auStack_128._1_7_ = uStack_67;
    auStack_128[0] = uStack_68;
    auStack_128._8_8_ = uStack_60;
    uStack_118 = uStack_58;
    piStack_114 = piStack_54;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_110 = auStack_50;
    iStack_10c = auStack_4c._0_4_;
    if (auStack_4c._0_4_ != 0) {
      *(int *)(auStack_4c._0_4_ + 4) = *(int *)(auStack_4c._0_4_ + 4) + 1;
    }
    uStack_108 = auStack_4c._4_4_;
    iStack_104 = auStack_4c._8_4_;
    if (auStack_4c._8_4_ != 0) {
      *(int *)(auStack_4c._8_4_ + 4) = *(int *)(auStack_4c._8_4_ + 4) + 1;
    }
    uStack_fc = 6;
    piStack_100 = aiStack_234 + 5;
    uStack_2c0 = CONCAT44(6,piStack_100);
    uVar5 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_f8,&uStack_2c0);
    uStack_cc = 1;
    uStack_2c8 = CONCAT44(1,auStack_f8);
    puStack_d0 = auStack_f8;
    unnamed_function_5755(&uStack_c8,&uStack_2c8);
    uStack_2d0 = CONCAT44(uStack_9c,uStack_a0);
    uStack_2f8 = uStack_c8;
    auStack_2f0 = auStack_c0;
    auStack_2e0 = auStack_b0;
    uVar1 = CONCAT44(uVar5,uVar8);
    unnamed_function_5354(uVar8,&uStack_2d0,&uStack_2f8);
    if ((piStack_d4 != (int *)0x0) &&
       (iVar2 = piStack_d4[1], piStack_d4[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar1);
      iVar2 = piStack_d4[2];
      if ((iVar2 == 0) || (piStack_d4[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_dc != (int *)0x0) &&
       (iVar2 = piStack_dc[1], piStack_dc[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar1);
      iVar2 = piStack_dc[2];
      if ((iVar2 == 0) || (piStack_dc[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_e4 != (int *)0x0) &&
       (iVar2 = piStack_e4[1], piStack_e4[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar1);
      iVar2 = piStack_e4[2];
      if ((iVar2 == 0) || (piStack_e4[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0x120;
    do {
      piVar9 = *(int **)((int)aiStack_234 + iVar2 + 0x10);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)((int)aiStack_234 + iVar2 + 8);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)((int)aiStack_234 + iVar2);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    uVar8 = auStack_4c._8_4_;
    if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_4c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar8 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar8 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_4c._0_4_;
    if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_4c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar8 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar8 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar9[2];
      if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar5,piStack_24));
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  return;
}



/* F6221   WASM index 6221  Address 0x80663c81 */

void unnamed_function_6221(undefined4 *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 param1_00;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x12ed1b;
  uStack_70 = 0xf0012ed1b;
  iVar2 = unnamed_function_5353(*param1,&uStack_70);
  if (iVar2 != 0) {
    uStack_c = 0xf;
    uStack_10 = 0x12ed1b;
    param1_00 = *param1;
    auStack_68 = *param2;
    uStack_58 = *(undefined4 *)param2[1];
    piStack_54 = *(int **)(param2[1] + 4);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)(param2[1] + 8);
    piStack_4c = *(int **)(param2[1] + 0xc);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)param2[2];
    piStack_44 = *(int **)(param2[2] + 4);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_3c = 1;
    puStack_40 = auStack_68;
    uStack_78 = CONCAT44(1,puStack_40);
    unnamed_function_5755(&uStack_38,&uStack_78);
    uStack_80 = CONCAT44(uStack_c,uStack_10);
    uStack_a8 = uStack_38;
    auStack_a0 = auStack_30;
    auStack_90 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_80,&uStack_a8);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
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
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6222   WASM index 6222  Address 0x80663ecc */

void unnamed_function_6222(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  uint param4;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  uStack_4 = 10;
  uStack_8 = 0x134288;
  uStack_140 = 0xa00134288;
  iVar3 = unnamed_function_5353(*param1,&uStack_140);
  if (iVar3 != 0) {
    uStack_c = 0x12;
    uStack_10 = 0x150d38;
    uStack_148 = 0x1200150d38;
    param4 = unnamed_function_5523(&uStack_148);
    uStack_14 = 8;
    uStack_18 = 0x132afa;
    uStack_150 = 0x800132afa;
    iVar3 = unnamed_function_5523(&uStack_150);
    uStack_44 = 0x12;
    uStack_48 = 0x150d38;
    uStack_158 = 0x1200150d38;
    unnamed_function_5528(auStack_40,&uStack_158,param3,0);
    _auStack_58 = ZEXT816(0);
    uStack_68 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uStack_70 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_54._0_4_ = puVar4;
    uStack_74 = 6;
    uStack_78 = 0x132643;
    auStack_58 = (undefined1  [4])(puVar4 + 3);
    while( true ) {
      uStack_160 = CONCAT44(uStack_74,uStack_78);
      uVar5 = unnamed_function_7014(auStack_40,&uStack_160);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        param1_00 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        param1_00 = (double)lVar7;
      }
      iVar6 = unnamed_function_5280(param1_00);
      if ((iVar6 <= iVar9) || (*(uint *)(param3 + 8) < param4 + iVar3)) break;
      uStack_a4 = 8;
      uStack_a8 = 0x132afa;
      uStack_168 = 0x800132afa;
      unnamed_function_5528(auStack_a0,&uStack_168,param3,param4);
      uStack_170 = uStack_80;
      auStack_180 = auStack_90;
      auStack_190 = auStack_a0;
      iVar9 = iVar9 + 1;
      unnamed_function_7013(&uStack_70,auStack_190);
      param4 = param4 + iVar3;
    }
    uStack_ac = 4;
    uStack_b0 = 0x13447e;
    uStack_1c0 = CONCAT71(uStack_6f,uStack_70);
    uStack_d0 = uStack_68;
    uStack_c8 = uStack_60;
    piStack_c4 = piStack_5c;
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_c0 = auStack_58;
    iStack_bc = auStack_54._0_4_;
    if (auStack_54._0_4_ != 0) {
      *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
    }
    uStack_b8 = auStack_54._4_4_;
    iStack_b4 = auStack_54._8_4_;
    if (auStack_54._8_4_ != 0) {
      *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
    }
    uStack_198 = 0x40013447e;
    auStack_1b8._8_4_ = uStack_60;
    auStack_1b8._0_8_ = uStack_68;
    auStack_1b8._12_4_ = piStack_5c;
    auStack_1a8 = _auStack_58;
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    uStack_d8 = uStack_1c0;
    unnamed_function_7016(auStack_40,&uStack_198,&uStack_1c0);
    uStack_dc = 10;
    uStack_e0 = 0x134288;
    uVar8 = *param1;
    auStack_138 = auStack_40;
    uStack_128 = uStack_30;
    piStack_124 = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    uStack_120 = uStack_28;
    piStack_11c = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_118 = uStack_20;
    piStack_114 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_10c = 1;
    puStack_110 = auStack_138;
    uStack_1c8 = CONCAT44(1,puStack_110);
    unnamed_function_5755(&uStack_108,&uStack_1c8);
    uStack_1d0 = CONCAT44(uStack_dc,uStack_e0);
    uStack_1f8 = uStack_108;
    auStack_1f0 = auStack_100;
    auStack_1e0 = auStack_f0;
    unnamed_function_5354(uVar8,&uStack_1d0,&uStack_1f8);
    piVar1 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar9 = piStack_11c[1], piStack_11c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar9 = piStack_124[1], piStack_124[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar8 = auStack_54._8_4_;
    if (((int *)auStack_54._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,auStack_54._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = *(int *)(uVar8 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar8 = auStack_54._0_4_;
    if (((int *)auStack_54._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,auStack_54._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = *(int *)(uVar8 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_1c[2];
      if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_24[2];
      if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar5,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar5,piStack_2c));
      iVar9 = piStack_2c[2];
      if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  return;
}



/* F6223   WASM index 6223  Address 0x806645f9 */

void unnamed_function_6223(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param5;
  undefined1 (*pauVar4) [16];
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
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
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [20];
  int *piStack_224;
  int *piStack_21c;
  int *piStack_214;
  undefined1 *puStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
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
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int aiStack_19c [7];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 0x16;
  uStack_30 = 0x15095f;
  uStack_260 = 0x160015095f;
  unnamed_function_5528(auStack_28,&uStack_260,param3,0);
  aiStack_19c[4] = 7;
  aiStack_19c[3] = 0x15411a;
  uStack_34 = 0xd;
  uStack_38 = 0x132b37;
  uVar7 = *param1;
  uStack_268 = 0x70015411a;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_268);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  aiStack_19c[2] = 8;
  aiStack_19c[1] = 0x153f93;
  uStack_170 = 0;
  auStack_180[0] = 2;
  aiStack_19c[5] = 0x1479e8;
  auStack_168 = ZEXT816(0);
  auStack_180._8_8_ = (double)iVar3;
  uStack_270 = 0x800153f93;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_270);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  aiStack_19c[0] = 7;
  uStack_1a0 = 0x166b4b;
  uStack_150 = 2;
  uStack_158 = 0x147950;
  auStack_138 = ZEXT816(0);
  auStack_148._8_8_ = 0;
  auStack_148._0_8_ = (double)iVar3;
  uStack_278 = 0x700166b4b;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_278);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_1a4 = 7;
  uStack_1a8 = 0x16675e;
  uStack_110 = 0;
  auStack_120[0] = 2;
  uStack_128 = 0x12f853;
  auStack_108 = ZEXT816(0);
  auStack_120._8_8_ = (double)iVar3;
  uStack_280 = 0x70016675e;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_280);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_1ac = 7;
  uStack_1b0 = 0x16639a;
  uStack_e0 = 0;
  auStack_f0[0] = 2;
  uStack_f8 = 0x12f06b;
  auStack_d8 = ZEXT816(0);
  auStack_f0._8_8_ = (double)iVar3;
  uStack_288 = 0x70016639a;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_288);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_94 = 5;
  uStack_b0 = 0;
  auStack_c0[0] = 2;
  uStack_c8 = 0x12e198;
  _auStack_a8 = ZEXT816(0);
  auStack_c0._8_8_ = (double)iVar3;
  piStack_98 = aiStack_19c + 5;
  uStack_290 = CONCAT44(5,piStack_98);
  uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5756(auStack_90,&uStack_290);
  uStack_64 = 1;
  uStack_298 = CONCAT44(1,auStack_90);
  puStack_68 = auStack_90;
  unnamed_function_5755(&uStack_60,&uStack_298);
  uStack_2a0 = CONCAT44(uStack_34,uStack_38);
  uStack_2c8 = uStack_60;
  auStack_2c0 = auStack_58;
  auStack_2b0 = auStack_48;
  uVar1 = CONCAT44(uVar2,uVar7);
  unnamed_function_5354(uVar7,&uStack_2a0,&uStack_2c8);
  piVar8 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
    }
  }
  piVar8 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
    }
  }
  piVar8 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
    }
  }
  iVar3 = 0xf0;
  do {
    piVar8 = *(int **)((int)aiStack_19c + iVar3 + 0x10);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)aiStack_19c + iVar3 + 8);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)aiStack_19c + iVar3);
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  uStack_1b4 = 10;
  uStack_1b8 = 0x1325d6;
  uStack_2d0 = 0xa001325d6;
  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar7 = unnamed_function_7014(auStack_28,&uStack_2d0);
  iVar3 = unnamed_function_5754(uVar7);
  if (iVar3 != 0) {
    uStack_1bc = 0xe;
    uStack_1c0 = 0x13444e;
    uStack_2d8 = 0xe0013444e;
    iVar3 = unnamed_function_5353(*param1,&uStack_2d8);
    if (iVar3 != 0) {
      uStack_1cc = 3;
      uStack_1d0 = 0x150500;
      uStack_1c4 = 0x16;
      uStack_1c8 = 0x15095f;
      uStack_2e0 = 0x300150500;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_2e0);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      uVar7 = unnamed_function_5280(dVar5);
      uStack_1d4 = 10;
      uStack_1d8 = 0x1325d6;
      uStack_2e8 = 0xa001325d6;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_2e8);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      param5 = unnamed_function_5280(dVar5);
      uStack_2f0 = CONCAT44(uStack_1c4,uStack_1c8);
      uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
      unnamed_function_6262(auStack_90,param3,&uStack_2f0,uVar7,param5);
      iVar3 = unnamed_function_7011(auStack_90);
      if (iVar3 != 0) {
        uStack_244 = 7;
        uStack_248 = 0x15411a;
        uStack_1dc = 0xe;
        uStack_1e0 = 0x13444e;
        uVar7 = *param1;
        uStack_2f8 = 0x70015411a;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_2f8);
        aiStack_19c[5] = 0x147907;
        auStack_180 = *pauVar4;
        iVar3 = *(int *)(pauVar4[1] + 4);
        uStack_170 = *(undefined8 *)pauVar4[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar3 = *(int *)(pauVar4[1] + 0xc);
        auStack_168._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_168._8_4_ = *(undefined4 *)pauVar4[2];
        auStack_168._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
        if (auStack_168._12_4_ != 0) {
          *(int *)(auStack_168._12_4_ + 4) = *(int *)(auStack_168._12_4_ + 4) + 1;
        }
        uStack_24c = 8;
        uStack_250 = 0x153f93;
        uStack_150 = 1;
        uStack_158 = 0x1377e8;
        auStack_148 = ZEXT816(0);
        auStack_138 = ZEXT816(0);
        uStack_300 = 0x800153f93;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_300);
        uStack_128 = 0x147950;
        auStack_120 = *pauVar4;
        iVar3 = *(int *)(pauVar4[1] + 4);
        uStack_110 = *(undefined8 *)pauVar4[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar3 = *(int *)(pauVar4[1] + 0xc);
        auStack_108._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_108._8_4_ = *(undefined4 *)pauVar4[2];
        auStack_108._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
        if (auStack_108._12_4_ != 0) {
          *(int *)(auStack_108._12_4_ + 4) = *(int *)(auStack_108._12_4_ + 4) + 1;
        }
        uStack_254 = 3;
        uStack_258 = 0x150500;
        uStack_308 = 0x300150500;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_308);
        uStack_f8 = 0x150500;
        auStack_f0 = *pauVar4;
        iVar3 = *(int *)(pauVar4[1] + 4);
        uStack_e0 = *(undefined8 *)pauVar4[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar3 = *(int *)(pauVar4[1] + 0xc);
        auStack_d8._0_8_ = *(undefined8 *)(pauVar4[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_d8._8_4_ = *(undefined4 *)pauVar4[2];
        auStack_d8._12_4_ = *(undefined4 *)(pauVar4[2] + 4);
        if (auStack_d8._12_4_ != 0) {
          *(int *)(auStack_d8._12_4_ + 4) = *(int *)(auStack_d8._12_4_ + 4) + 1;
        }
        uStack_c8 = 0x134446;
        auStack_c0 = auStack_90;
        uStack_b0 = CONCAT44(piStack_7c,uStack_80);
        if (piStack_7c != (int *)0x0) {
          piStack_7c[1] = piStack_7c[1] + 1;
        }
        auStack_a8._4_4_ = piStack_74;
        auStack_a8._0_4_ = uStack_78;
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        uStack_a0 = uStack_70;
        piStack_9c = piStack_6c;
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        uStack_23c = 5;
        piStack_240 = aiStack_19c + 5;
        uStack_310 = CONCAT44(5,piStack_240);
        unnamed_function_5756(auStack_238,&uStack_310);
        uStack_20c = 1;
        uStack_318 = CONCAT44(1,auStack_238);
        puStack_210 = auStack_238;
        unnamed_function_5755(&uStack_208,&uStack_318);
        uStack_320 = CONCAT44(uStack_1dc,uStack_1e0);
        uStack_348 = uStack_208;
        auStack_340 = auStack_200;
        auStack_330 = auStack_1f0;
        uVar1 = CONCAT44(uVar2,uVar7);
        unnamed_function_5354(uVar7,&uStack_320,&uStack_348);
        if ((piStack_214 != (int *)0x0) &&
           (iVar3 = piStack_214[1], piStack_214[1] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_214);
          (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar1);
          iVar3 = piStack_214[2];
          if ((iVar3 == 0) || (piStack_214[2] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_214);
            (**(code **)((ulonglong)*(uint *)(*piStack_214 + 0x10) * 4))(uVar1);
          }
        }
        if ((piStack_21c != (int *)0x0) &&
           (iVar3 = piStack_21c[1], piStack_21c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_21c);
          (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar1);
          iVar3 = piStack_21c[2];
          if ((iVar3 == 0) || (piStack_21c[2] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_21c);
            (**(code **)((ulonglong)*(uint *)(*piStack_21c + 0x10) * 4))(uVar1);
          }
        }
        if ((piStack_224 != (int *)0x0) &&
           (iVar3 = piStack_224[1], piStack_224[1] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_224);
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar1);
          iVar3 = piStack_224[2];
          if ((iVar3 == 0) || (piStack_224[2] = iVar3 + -1, iVar3 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_224);
            (**(code **)((ulonglong)*(uint *)(*piStack_224 + 0x10) * 4))(uVar1);
          }
        }
        iVar3 = 0xf0;
        do {
          piVar8 = *(int **)((int)aiStack_19c + iVar3 + 0x10);
          if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
            iVar9 = piVar8[2];
            if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
              uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
            }
          }
          piVar8 = *(int **)((int)aiStack_19c + iVar3 + 8);
          if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
            iVar9 = piVar8[2];
            if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
              uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
            }
          }
          piVar8 = *(int **)((int)aiStack_19c + iVar3);
          if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
            iVar9 = piVar8[2];
            if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
              uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
            }
          }
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar3 = iVar3 + -0x30;
        } while (iVar3 != 0);
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_6c[2];
        if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_74 != (int *)0x0) &&
         (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_74[2];
        if ((iVar3 == 0) || (piStack_74[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_7c[2];
        if ((iVar3 == 0) || (piStack_7c[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6224   WASM index 6224  Address 0x806654fc */

void unnamed_function_6224(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  undefined4 param1_00;
  int *piVar5;
  int iVar6;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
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
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int aiStack_1a4 [7];
  undefined1 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  uStack_8 = 0x12ed45;
  uStack_1c8 = 0x140012ed45;
  iVar1 = unnamed_function_5353(*param1,&uStack_1c8);
  if (iVar1 != 0) {
    aiStack_1a4[4] = 7;
    aiStack_1a4[3] = 0x15411a;
    uStack_c = 0x14;
    uStack_10 = 0x12ed45;
    param1_00 = *param1;
    uStack_1d0 = 0x70015411a;
    uVar2 = unnamed_function_7014(param2,&uStack_1d0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_1a4[2] = 8;
    aiStack_1a4[1] = 0x153f93;
    uStack_178 = 0;
    uStack_188 = 2;
    aiStack_1a4[5] = 0x1479e8;
    auStack_170 = ZEXT816(0);
    dStack_180 = (double)iVar1;
    uStack_1d8 = 0x800153f93;
    uVar2 = unnamed_function_7014(param2,&uStack_1d8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    aiStack_1a4[0] = 6;
    uStack_1a8 = 0x143d4f;
    uStack_148 = 0;
    uStack_158 = 2;
    uStack_160 = 0x147950;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar1;
    uStack_1e0 = 0x600143d4f;
    uVar2 = unnamed_function_7014(param2,&uStack_1e0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_1ac = 7;
    uStack_1b0 = 0x166b4b;
    uStack_118 = 0;
    uStack_128 = 2;
    uStack_130 = 0x143d1f;
    auStack_110 = ZEXT816(0);
    dStack_120 = (double)iVar1;
    uStack_1e8 = 0x700166b4b;
    uVar2 = unnamed_function_7014(param2,&uStack_1e8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_1b4 = 7;
    uStack_1b8 = 0x16675e;
    uStack_e8 = 0;
    uStack_f8 = 2;
    uStack_100 = 0x12f853;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)iVar1;
    uStack_1f0 = 0x70016675e;
    uVar2 = unnamed_function_7014(param2,&uStack_1f0);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_1bc = 7;
    uStack_1c0 = 0x16639a;
    uStack_b8 = 0;
    uStack_c8 = 2;
    uStack_d0 = 0x12f06b;
    auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)iVar1;
    uStack_1f8 = 0x70016639a;
    uVar2 = unnamed_function_7014(param2,&uStack_1f8);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    uStack_6c = 6;
    uStack_88 = 0;
    uStack_98 = 2;
    uStack_a0 = 0x12e198;
    auStack_80 = ZEXT816(0);
    dStack_90 = (double)iVar1;
    piStack_70 = aiStack_1a4 + 5;
    uStack_200 = CONCAT44(6,piStack_70);
    unnamed_function_5756(auStack_68,&uStack_200);
    uStack_3c = 1;
    uStack_208 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_208);
    uStack_210 = CONCAT44(uStack_c,uStack_10);
    uStack_238 = uStack_38;
    auStack_230 = auStack_30;
    auStack_220 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_210,&uStack_238);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    iVar1 = 0x120;
    do {
      piVar5 = *(int **)((int)aiStack_1a4 + iVar1 + 0x10);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_1a4 + iVar1 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_1a4 + iVar1);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F6225   WASM index 6225  Address 0x80665b26 */

void unnamed_function_6225(undefined4 *param1,undefined4 param2,int param3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  uint param4;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  double dVar8;
  longlong lVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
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
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [20];
  int *piStack_28c;
  int *piStack_284;
  int *piStack_27c;
  undefined1 *puStack_278;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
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
  undefined4 uStack_1e0;
  int aiStack_1dc [7];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x21;
  uStack_8 = 0x15093d;
  uStack_2c8 = 0x210015093d;
  param4 = unnamed_function_5523(&uStack_2c8);
  uStack_c = 0xe;
  uStack_10 = 0x132716;
  uStack_2d0 = 0xe00132716;
  iVar3 = unnamed_function_5523(&uStack_2d0);
  uStack_3c = 0x21;
  uStack_40 = 0x15093d;
  uStack_2d8 = 0x210015093d;
  unnamed_function_5528(auStack_38,&uStack_2d8,param3,0);
  aiStack_1dc[4] = 7;
  aiStack_1dc[3] = 0x15411a;
  uStack_44 = 0x12;
  uStack_48 = 0x132b24;
  uVar10 = *param1;
  uStack_2e0 = 0x70015411a;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_2e0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  aiStack_1dc[2] = 8;
  aiStack_1dc[1] = 0x153f93;
  uStack_1b0 = 0;
  auStack_1c0[0] = 2;
  aiStack_1dc[5] = 0x1479e8;
  auStack_1a8 = ZEXT816(0);
  auStack_1c0._8_8_ = (double)iVar5;
  uStack_2e8 = 0x800153f93;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_2e8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  aiStack_1dc[0] = 6;
  uStack_1e0 = 0x143d4f;
  uStack_180 = 0;
  auStack_190[0] = 2;
  uStack_198 = 0x147950;
  auStack_178 = ZEXT816(0);
  auStack_190._8_8_ = (double)iVar5;
  uStack_2f0 = 0x600143d4f;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_2f0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uStack_1e4 = 7;
  uStack_1e8 = 0x166b4b;
  uStack_150 = 0;
  uStack_160 = 2;
  uStack_168 = 0x143d1f;
  auStack_148 = ZEXT816(0);
  dStack_158 = (double)iVar5;
  uStack_2f8 = 0x700166b4b;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_2f8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uStack_1ec = 7;
  uStack_1f0 = 0x16675e;
  uStack_120 = 0;
  auStack_130[0] = 2;
  uStack_138 = 0x12f853;
  auStack_118 = ZEXT816(0);
  auStack_130._8_8_ = (double)iVar5;
  uStack_300 = 0x70016675e;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_300);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uStack_1f4 = 7;
  uStack_1f8 = 0x16639a;
  uStack_f0 = 0;
  uStack_100 = 2;
  uStack_108 = 0x12f06b;
  auStack_e8 = ZEXT816(0);
  dStack_f8 = (double)iVar5;
  uStack_308 = 0x70016639a;
  uVar4 = unnamed_function_7014(auStack_38,&uStack_308);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uStack_a4 = 6;
  uStack_c0 = 0;
  uStack_d0 = 2;
  uStack_d8 = 0x12e198;
  auStack_b8 = ZEXT816(0);
  dStack_c8 = (double)iVar5;
  piStack_a8 = aiStack_1dc + 5;
  uStack_310 = CONCAT44(6,piStack_a8);
  uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
  unnamed_function_5756(&uStack_a0,&uStack_310);
  uStack_74 = 1;
  uStack_318 = CONCAT44(1,&uStack_a0);
  puStack_78 = &uStack_a0;
  unnamed_function_5755(&uStack_70,&uStack_318);
  uStack_320 = CONCAT44(uStack_44,uStack_48);
  uStack_348 = uStack_70;
  auStack_340 = auStack_68;
  auStack_330 = auStack_58;
  uVar2 = CONCAT44(uVar4,uVar10);
  unnamed_function_5354(uVar10,&uStack_320,&uStack_348);
  uVar4 = auStack_84._8_4_;
  if (((int *)auStack_84._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_84._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(uVar2);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
    }
  }
  uVar4 = auStack_84._0_4_;
  if (((int *)auStack_84._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_84._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(uVar2);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
    }
  }
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
    }
  }
  iVar5 = 0x120;
  do {
    piVar11 = *(int **)((int)aiStack_1dc + iVar5 + 0x10);
    if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    piVar11 = *(int **)((int)aiStack_1dc + iVar5 + 8);
    if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    piVar11 = *(int **)((int)aiStack_1dc + iVar5);
    if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  uStack_1fc = 10;
  uStack_200 = 0x1325d6;
  uStack_350 = 0xa001325d6;
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar10 = unnamed_function_7014(auStack_38,&uStack_350);
  iVar5 = unnamed_function_5754(uVar10);
  if (iVar5 != 0) {
    uStack_204 = 0xf;
    uStack_208 = 0x132b14;
    uStack_358 = 0xf00132b14;
    iVar5 = unnamed_function_5353(*param1,&uStack_358);
    if (iVar5 != 0) {
      _auStack_88 = ZEXT816(0);
      uStack_98 = 0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_a0 = 4;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      uStack_20c = 10;
      uStack_210 = 0x1325d6;
      auStack_84._0_4_ = puVar6;
      auStack_88 = (undefined1  [4])(puVar6 + 3);
      uStack_360 = 0xa001325d6;
      uVar10 = unnamed_function_7014(auStack_38,&uStack_360);
      dVar8 = unnamed_function_5753(uVar10);
      if (0.0 < dVar8) {
        uVar12 = 1;
        do {
          if (*(uint *)(param3 + 8) < param4 + iVar3) break;
          uStack_23c = 0xe;
          uStack_240 = 0x132716;
          uStack_368 = 0xe00132716;
          unnamed_function_5528(auStack_238,&uStack_368,param3,param4);
          uStack_370 = uStack_218;
          auStack_380 = auStack_228;
          auStack_390 = auStack_238;
          unnamed_function_7013(&uStack_a0,auStack_390);
          uStack_398 = CONCAT44(uStack_20c,uStack_210);
          uVar1 = (ulonglong)uVar12;
          uVar12 = uVar12 + 1;
          uVar10 = unnamed_function_7014(auStack_38,&uStack_398);
          dVar8 = unnamed_function_5753(uVar10);
          param4 = param4 + iVar3;
        } while ((double)uVar1 < dVar8);
      }
      iVar3 = unnamed_function_7011(&uStack_a0);
      if (iVar3 != 0) {
        uStack_2ac = 7;
        uStack_2b0 = 0x15411a;
        uStack_244 = 0xf;
        uStack_248 = 0x132b14;
        uVar4 = *param1;
        uStack_3a0 = 0x70015411a;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_3a0);
        aiStack_1dc[5] = 0x1479e8;
        auStack_1c0 = *pauVar7;
        iVar3 = *(int *)(pauVar7[1] + 4);
        uStack_1b0 = *(undefined8 *)pauVar7[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar3 = *(int *)(pauVar7[1] + 0xc);
        auStack_1a8._0_8_ = *(undefined8 *)(pauVar7[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_1a8._8_4_ = *(undefined4 *)pauVar7[2];
        auStack_1a8._12_4_ = *(undefined4 *)(pauVar7[2] + 4);
        if (auStack_1a8._12_4_ != 0) {
          *(int *)(auStack_1a8._12_4_ + 4) = *(int *)(auStack_1a8._12_4_ + 4) + 1;
        }
        uStack_2b4 = 8;
        uStack_2b8 = 0x153f93;
        uStack_3a8 = 0x800153f93;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_3a8);
        uStack_198 = 0x147950;
        auStack_190 = *pauVar7;
        iVar3 = *(int *)(pauVar7[1] + 4);
        uStack_180 = *(undefined8 *)pauVar7[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar3 = *(int *)(pauVar7[1] + 0xc);
        auStack_178._0_8_ = *(undefined8 *)(pauVar7[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        auStack_178._8_4_ = *(undefined4 *)pauVar7[2];
        auStack_178._12_4_ = *(undefined4 *)(pauVar7[2] + 4);
        if (auStack_178._12_4_ != 0) {
          *(int *)(auStack_178._12_4_ + 4) = *(int *)(auStack_178._12_4_ + 4) + 1;
        }
        uStack_2bc = 6;
        uStack_2c0 = 0x143d4f;
        uStack_3b0 = 0x600143d4f;
        uVar10 = unnamed_function_7014(auStack_38,&uStack_3b0);
        iVar3 = unnamed_function_5749(uVar10);
        if (iVar3 == 0) {
          dVar8 = unnamed_function_5753(uVar10);
        }
        else {
          lVar9 = unnamed_function_5751(uVar10);
          dVar8 = (double)lVar9;
        }
        iVar3 = unnamed_function_5280(dVar8);
        uStack_150 = 0;
        uStack_160 = 2;
        uStack_168 = 0x143d1f;
        auStack_148 = ZEXT816(0);
        uStack_138 = 0x134446;
        dStack_158 = (double)iVar3;
        auStack_130._1_7_ = uStack_9f;
        auStack_130[0] = uStack_a0;
        auStack_130._8_8_ = uStack_98;
        uStack_120 = CONCAT44(piStack_8c,uStack_90);
        if (piStack_8c != (int *)0x0) {
          piStack_8c[1] = piStack_8c[1] + 1;
        }
        if (auStack_84._0_4_ != 0) {
          *(int *)(auStack_84._0_4_ + 4) = *(int *)(auStack_84._0_4_ + 4) + 1;
        }
        auStack_118 = _auStack_88;
        if (auStack_84._8_4_ != 0) {
          *(int *)(auStack_84._8_4_ + 4) = *(int *)(auStack_84._8_4_ + 4) + 1;
        }
        uStack_2a4 = 4;
        piStack_2a8 = aiStack_1dc + 5;
        uStack_3b8 = CONCAT44(4,piStack_2a8);
        uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
        unnamed_function_5756(auStack_2a0,&uStack_3b8);
        uStack_274 = 1;
        uStack_3c0 = CONCAT44(1,auStack_2a0);
        puStack_278 = auStack_2a0;
        unnamed_function_5755(&uStack_270,&uStack_3c0);
        uStack_3c8 = CONCAT44(uStack_244,uStack_248);
        uStack_3f0 = uStack_270;
        auStack_3e8 = auStack_268;
        auStack_3d8 = auStack_258;
        uVar2 = CONCAT44(uVar10,uVar4);
        unnamed_function_5354(uVar4,&uStack_3c8,&uStack_3f0);
        if ((piStack_27c != (int *)0x0) &&
           (iVar3 = piStack_27c[1], piStack_27c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_27c);
          (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar2);
          iVar3 = piStack_27c[2];
          if ((iVar3 == 0) || (piStack_27c[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_27c);
            (**(code **)((ulonglong)*(uint *)(*piStack_27c + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_284 != (int *)0x0) &&
           (iVar3 = piStack_284[1], piStack_284[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_284);
          (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar2);
          iVar3 = piStack_284[2];
          if ((iVar3 == 0) || (piStack_284[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_284);
            (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_28c != (int *)0x0) &&
           (iVar3 = piStack_28c[1], piStack_28c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_28c);
          (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar2);
          iVar3 = piStack_28c[2];
          if ((iVar3 == 0) || (piStack_28c[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_28c);
            (**(code **)((ulonglong)*(uint *)(*piStack_28c + 0x10) * 4))(uVar2);
          }
        }
        iVar3 = 0xc0;
        do {
          piVar11 = *(int **)((int)aiStack_1dc + iVar3 + 0x10);
          if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0))
          {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
            iVar5 = piVar11[2];
            if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
            }
          }
          piVar11 = *(int **)((int)aiStack_1dc + iVar3 + 8);
          if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0))
          {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
            iVar5 = piVar11[2];
            if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
            }
          }
          piVar11 = *(int **)((int)aiStack_1dc + iVar3);
          if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0))
          {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
            iVar5 = piVar11[2];
            if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
            }
          }
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = iVar3 + -0x30;
        } while (iVar3 != 0);
      }
      uVar10 = auStack_84._8_4_;
      if (((int *)auStack_84._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,auStack_84._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar10 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar10 = auStack_84._0_4_;
      if (((int *)auStack_84._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,auStack_84._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar10 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar11 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar4,piStack_24));
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F6226   WASM index 6226  Address 0x80666b27 */

void unnamed_function_6226(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined4 in_register_20000004;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  double dVar14;
  longlong lVar15;
  int *piVar16;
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
  undefined4 uStack_190;
  int aiStack_18c [3];
  undefined4 auStack_180 [2];
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)0x0;
  piVar3 = (int *)0x0;
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uStack_4 = 0x21;
  uStack_8 = 0x152d9c;
  uStack_198 = 0x2100152d9c;
  iVar9 = unnamed_function_5523(&uStack_198);
  uStack_34 = 0x21;
  uStack_38 = 0x152d9c;
  uStack_1a0 = 0x2100152d9c;
  unnamed_function_5528(auStack_30,&uStack_1a0,param3,0);
  uStack_3c = 10;
  uStack_40 = 0x13cc3d;
  uStack_1a8 = 0xa0013cc3d;
  iVar10 = unnamed_function_5353(*param1,&uStack_1a8);
  if (iVar10 == 0) goto code_r0x8066726d;
  uStack_44 = 6;
  uStack_48 = 0x154122;
  uStack_1b0 = 0x600154122;
  uVar13 = 0x144ed1;
  piVar1 = (int *)0x0;
  uVar11 = unnamed_function_7014(auStack_30,&uStack_1b0);
  iVar10 = unnamed_function_5749(uVar11);
  if (iVar10 == 0) {
    dVar14 = unnamed_function_5753(uVar11);
  }
  else {
    lVar15 = unnamed_function_5751(uVar11);
    dVar14 = (double)lVar15;
  }
  iVar10 = unnamed_function_5280(dVar14);
  if (iVar10 == 0x11) {
code_r0x80666c41:
    uStack_50 = uVar13;
    uVar11 = unnamed_function_14745(uVar13);
    uStack_1b8 = CONCAT44(uVar11,uStack_50);
    uStack_4c = uVar11;
    iVar12 = unnamed_function_5523(&uStack_1b8);
    piVar1 = (int *)0x0;
    if ((uint)(iVar12 + iVar9) <= *(uint *)(param3 + 8)) {
      uStack_1c0 = CONCAT44(uVar11,uVar13);
      uStack_58 = uVar13;
      uStack_54 = uVar11;
      unnamed_function_5528(auStack_180,&uStack_1c0,param3,iVar9);
      uVar8 = CONCAT71(uStack_177,uStack_178);
      piVar1 = uStack_170._4_4_;
      piVar2 = uStack_168._4_4_;
      piVar3 = (int *)auStack_160._4_4_;
      uVar4 = auStack_160._0_4_;
      uVar5 = (undefined4)uStack_168;
      uVar6 = (undefined4)uStack_170;
      uVar7 = (undefined1)auStack_180[0];
    }
  }
  else if (iVar10 != 0x12) {
    if (iVar10 == 0x13) {
      uVar13 = 0x144f1b;
    }
    else {
      if ((((iVar10 == 0x14) || (iVar10 == 0x15)) || (iVar10 == 0x16)) ||
         ((iVar10 == 0x17 || (iVar10 != 0x18)))) goto code_r0x80666ce4;
      uVar13 = 0x1516bc;
    }
    goto code_r0x80666c41;
  }
code_r0x80666ce4:
  aiStack_18c[2] = 3;
  aiStack_18c[1] = 0x150a5c;
  uStack_5c = 10;
  uStack_60 = 0x13cc3d;
  uVar11 = *param1;
  uStack_1c8 = 0x300150a5c;
  uVar13 = unnamed_function_7014(auStack_30,&uStack_1c8);
  iVar9 = unnamed_function_5749(uVar13);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar13);
  }
  else {
    lVar15 = unnamed_function_5751(uVar13);
    dVar14 = (double)lVar15;
  }
  iVar9 = unnamed_function_5280(dVar14);
  aiStack_18c[0] = 3;
  uStack_190 = 0x153fd3;
  uStack_168 = 0;
  uStack_178 = 2;
  auStack_180[0] = 0x150a5c;
  auStack_160 = ZEXT816(0);
  uStack_170 = (double)iVar9;
  uStack_1d0 = 0x300153fd3;
  uVar13 = unnamed_function_7014(auStack_30,&uStack_1d0);
  iVar9 = unnamed_function_5749(uVar13);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar13);
  }
  else {
    lVar15 = unnamed_function_5751(uVar13);
    dVar14 = (double)lVar15;
  }
  iVar9 = unnamed_function_5280(dVar14);
  uStack_138 = 0;
  uStack_148 = 2;
  uStack_150 = 0x146670;
  auStack_130 = ZEXT816(0);
  uStack_108 = 0;
  dStack_110 = (double)iVar10;
  uStack_118 = 2;
  uStack_120 = 0x1479ee;
  auStack_100 = ZEXT816(0);
  uStack_f0 = 0x1326c7;
  dStack_140 = (double)iVar9;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_bc = 4;
  puStack_c0 = auStack_180;
  uStack_1d8 = CONCAT44(4,puStack_c0);
  uVar13 = (undefined4)((ulonglong)dVar14 >> 0x20);
  uStack_e8 = uVar7;
  uStack_e0 = uVar8;
  uStack_d8 = uVar6;
  piStack_d4 = piVar1;
  uStack_d0 = uVar5;
  piStack_cc = piVar2;
  uStack_c8 = uVar4;
  piStack_c4 = piVar3;
  unnamed_function_5756(auStack_b8,&uStack_1d8);
  uStack_8c = 1;
  uStack_1e0 = CONCAT44(1,auStack_b8);
  puStack_90 = auStack_b8;
  unnamed_function_5755(&uStack_88,&uStack_1e0);
  uStack_1e8 = CONCAT44(uStack_5c,uStack_60);
  uStack_210 = uStack_88;
  auStack_208 = auStack_80;
  auStack_1f8 = auStack_70;
  uVar8 = CONCAT44(uVar13,uVar11);
  unnamed_function_5354(uVar11,&uStack_1e8,&uStack_210);
  if ((piStack_94 != (int *)0x0) && (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar8);
    iVar9 = piStack_94[2];
    if ((iVar9 == 0) || (piStack_94[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar8);
    iVar9 = piStack_9c[2];
    if ((iVar9 == 0) || (piStack_9c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar8);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar8);
    iVar9 = piStack_a4[2];
    if ((iVar9 == 0) || (piStack_a4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar8);
    }
  }
  iVar9 = 0xc0;
  do {
    piVar16 = *(int **)((int)auStack_180 + iVar9 + -4);
    if ((piVar16 != (int *)0x0) && (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar8);
      iVar10 = piVar16[2];
      if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
      }
    }
    piVar16 = *(int **)((int)aiStack_18c + iVar9);
    if ((piVar16 != (int *)0x0) && (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar8);
      iVar10 = piVar16[2];
      if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
      }
    }
    piVar16 = *(int **)((int)&uStack_198 + iVar9 + 4);
    if ((piVar16 != (int *)0x0) && (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar8);
      iVar10 = piVar16[2];
      if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar8);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar3);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar2);
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar1 != (int *)0x0) && (iVar9 = piVar1[1], piVar1[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar1);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
code_r0x8066726d:
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1c));
    iVar9 = piStack_1c[2];
    if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F6227   WASM index 6227  Address 0x80667378 */

void unnamed_function_6227(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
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
  
  uStack_b4 = 3;
  uStack_b8 = 0x150a5c;
  uStack_4 = 0xd;
  uStack_8 = 0x13096b;
  param1_00 = *param1;
  uStack_d0 = 0x300150a5c;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_d0);
  auStack_b0 = *pauVar2;
  uStack_a0 = *(undefined4 *)pauVar2[1];
  piStack_9c = *(int **)(pauVar2[1] + 4);
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_98 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_94 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  uStack_90 = *(undefined4 *)pauVar2[2];
  piStack_8c = *(int **)(pauVar2[2] + 4);
  if (piStack_8c != (int *)0x0) {
    piStack_8c[1] = piStack_8c[1] + 1;
  }
  uStack_bc = 3;
  uStack_c0 = 0x153fd3;
  uStack_d8 = 0x300153fd3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_d8);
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
  uStack_c4 = 0x11;
  uStack_c8 = 0x140162;
  uStack_e0 = 0x1100140162;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_e0);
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
  uStack_34 = 3;
  puStack_38 = auStack_b0;
  uStack_e8 = CONCAT44(3,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_e8);
  uStack_f0 = CONCAT44(uStack_4,uStack_8);
  uStack_118 = uStack_30;
  auStack_110 = auStack_28;
  auStack_100 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_f0,&uStack_118);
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
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6228   WASM index 6228  Address 0x80667929 */

void unnamed_function_6228(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int aiStack_ec [5];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  aiStack_ec[4] = 3;
  aiStack_ec[3] = 0x150a5c;
  uStack_4 = 0xe;
  uStack_8 = 0x139416;
  param1_00 = *param1;
  uStack_100 = 0x300150a5c;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_100);
  auStack_d8 = *pauVar2;
  uStack_c8 = *(undefined4 *)pauVar2[1];
  iStack_c4 = *(int *)(pauVar2[1] + 4);
  if (iStack_c4 != 0) {
    *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
  }
  uStack_c0 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_bc = *(int *)(pauVar2[1] + 0xc);
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  uStack_b8 = *(undefined4 *)pauVar2[2];
  iStack_b4 = *(int *)(pauVar2[2] + 4);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  aiStack_ec[2] = 3;
  aiStack_ec[1] = 0x153fd3;
  uStack_108 = 0x300153fd3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_108);
  auStack_b0 = *pauVar2;
  uStack_a0 = *(undefined4 *)pauVar2[1];
  iStack_9c = *(int *)(pauVar2[1] + 4);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_94 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_90 = *(undefined4 *)pauVar2[2];
  iStack_8c = *(int *)(pauVar2[2] + 4);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  aiStack_ec[0] = 6;
  uStack_f0 = 0x154122;
  uStack_110 = 0x600154122;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_110);
  auStack_88 = *pauVar2;
  uStack_78 = *(undefined4 *)pauVar2[1];
  iStack_74 = *(int *)(pauVar2[1] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_6c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = *(undefined4 *)pauVar2[2];
  iStack_64 = *(int *)(pauVar2[2] + 4);
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_f4 = 0xb;
  uStack_f8 = 0x136376;
  uStack_118 = 0xb00136376;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_118);
  auStack_60 = *pauVar2;
  uStack_50 = *(undefined4 *)pauVar2[1];
  iStack_4c = *(int *)(pauVar2[1] + 4);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_44 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  iStack_3c = *(int *)(pauVar2[2] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_34 = 4;
  puStack_38 = auStack_d8;
  uStack_120 = CONCAT44(4,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_120);
  uStack_128 = CONCAT44(uStack_4,uStack_8);
  uStack_150 = uStack_30;
  auStack_148 = auStack_28;
  auStack_138 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_128,&uStack_150);
  iVar1 = 0xa0;
  do {
    piVar3 = *(int **)(auStack_d8 + iVar1 + -4);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_ec + iVar1 + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_ec + iVar1);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = iVar1 + -0x28;
  } while (iVar1 != 0);
  return;
}



/* F6229   WASM index 6229  Address 0x80667da3 */

void unnamed_function_6229(int *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  double param1_00;
  double dVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  int *piStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [12];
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
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  puVar14 = (undefined4 *)*param1;
  iVar15 = puVar14[2];
  cVar1 = *(char *)(iVar15 + 0x698);
  if (cVar1 != '\0') {
    uStack_4 = 0xc;
    uStack_8 = 0x13ad73;
    uStack_100 = 0xc0013ad73;
    piVar16 = (int *)(iVar15 + 0x5d8);
    uVar5 = unnamed_function_7014(param2,&uStack_100);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar12;
    }
    iVar6 = unnamed_function_5280(param1_00);
    uVar17 = 0;
    do {
      if (*(int *)(iVar15 + 0x5dc) <= (int)uVar17) break;
      uStack_c = 0xc;
      uStack_10 = 0x13ad73;
      uStack_108 = 0xc0013ad73;
      uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
      uVar8 = unnamed_function_7014(param2,&uStack_108);
      param1_00 = (double)CONCAT44(uVar5,uVar8);
      dVar13 = unnamed_function_5753(uVar8);
      if (dVar13 != (double)uVar17) {
        uStack_14 = 7;
        uStack_18 = 0x153ebc;
        iVar18 = *piVar16;
        uStack_110 = 0x700153ebc;
        uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
        uVar8 = unnamed_function_7014(param2,&uStack_110);
        param1_00 = (double)CONCAT44(uVar5,iVar18 + iVar9);
        iVar18 = unnamed_function_5759(iVar18 + iVar9,uVar8);
        if (iVar18 != 0) {
          uStack_38 = 0;
          piStack_30 = (int *)0x0;
          piStack_2c = (int *)0x0;
          uStack_28 = 0;
          piStack_24 = (int *)0x0;
          uStack_20 = 0;
          piStack_1c = (int *)0x0;
          uStack_40 = 2;
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),*piVar16 + iVar9);
          unnamed_function_240(*piVar16 + iVar9,&uStack_40);
          piVar3 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(param1_00);
            iVar18 = piVar3[2];
            if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
            }
          }
          piVar3 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar18 = piStack_24[1], piStack_24[1] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(param1_00);
            iVar18 = piVar3[2];
            if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
            }
          }
          piVar3 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(param1_00);
            iVar18 = piVar3[2];
            if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
            }
          }
        }
      }
      iVar9 = iVar9 + 0x28;
      uVar17 = uVar17 + 1;
    } while (uVar17 != 3);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (-1 < iVar6) {
      iVar9 = iVar15 + 0x5c8;
      if (cVar1 == '\0') {
        iVar9 = 0;
      }
      iVar18 = *(int *)(iVar9 + 0x14);
      while (iVar18 <= iVar6) {
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        piStack_30 = (int *)0x0;
        piStack_2c = (int *)0x0;
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_40 = 0;
        uStack_3f = 0;
        uStack_38 = 0;
        if (*(int *)(iVar15 + 0x5e0) == iVar18) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar16);
          puVar7 = (undefined1 *)unnamed_function_1639(piVar16,&uStack_40);
        }
        else {
          pauVar19 = (undefined1 (*) [16])(*piVar16 + iVar18 * 0x28);
          *pauVar19 = ZEXT816(0);
          auVar2._12_4_ = 0;
          auVar2._0_12_ = ZEXT812(0);
          pauVar19[1] = auVar2;
          piStack_30 = (int *)0x0;
          piStack_2c = (int *)0x0;
          uStack_28 = 0;
          piStack_24 = (int *)0x0;
          *(undefined4 *)(pauVar19[2] + 4) = 0;
          *(undefined4 *)pauVar19[2] = 0;
          piStack_1c = (int *)0x0;
          uStack_20 = 0;
          puVar7 = pauVar19[2] + 8;
        }
        piVar3 = piStack_1c;
        *(int *)(iVar9 + 0x14) = ((int)puVar7 - *piVar16) / 0x28;
        if ((piStack_1c != (int *)0x0) &&
           (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(param1_00);
          iVar18 = piVar3[2];
          if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
          }
        }
        piVar3 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar18 = piStack_24[1], piStack_24[1] = iVar18 + -1, iVar18 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(param1_00);
          iVar18 = piVar3[2];
          if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
          }
        }
        piVar3 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(param1_00);
          iVar18 = piVar3[2];
          if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(param1_00);
          }
        }
        uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
        iVar18 = *(int *)(iVar9 + 0x14);
      }
      uStack_44 = 7;
      uStack_48 = 0x153ebc;
      uStack_118 = 0x700153ebc;
      uVar8 = unnamed_function_7014(param2,&uStack_118);
      unnamed_function_241(*piVar16 + iVar6 * 0x28,uVar8);
    }
    uStack_4c = 0xd;
    uStack_50 = 0x14115d;
    uStack_120 = 0xd0014115d;
    uVar8 = unnamed_function_7014(param2,&uStack_120);
    iVar9 = unnamed_function_5754(uVar8);
    if (iVar9 != 0) {
      piStack_30 = (int *)0x0;
      piStack_2c = (int *)0x0;
      uStack_38 = 0xbff0000000000000;
      uStack_40 = 2;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      unnamed_function_240(iVar15 + 0x5e8,&uStack_40);
      piVar16 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar16[2];
        if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar16 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar16[2];
        if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar16 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar9 = piVar16[2];
        if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
    }
    uVar8 = puVar14[1];
    uStack_38 = 0;
    uStack_40 = 3;
    piStack_2c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_2c + 0x17) = 5;
    *piStack_2c = 0x174328;
    piStack_2c[1] = 0;
    piStack_2c[2] = 0;
    *(undefined1 *)((int)piStack_2c + 0x11) = 0;
    *(undefined1 *)(piStack_2c + 4) = uRam00134c5e;
    piStack_2c[3] = iRam00134c5a;
    uStack_54 = 1;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    piStack_30 = piStack_2c + 3;
    puStack_58 = &uStack_40;
    uStack_128 = CONCAT44(1,puStack_58);
    unnamed_function_5491(uVar8,&uStack_128);
    piVar16 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar16 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar16 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uStack_5c = 10;
    uStack_60 = 0x13c9e7;
    auStack_80 = ZEXT816(0);
    _auStack_70 = ZEXT816(0);
    uStack_88 = 4;
    uVar8 = *puVar14;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_70._4_4_ = puVar10;
    auStack_70._0_4_ = puVar10 + 3;
    uStack_130 = CONCAT44(uStack_5c,uStack_60);
    uStack_158 = CONCAT71(uStack_87,uStack_88);
    auStack_150 = auStack_80;
    uStack_138 = uStack_68;
    uStack_140 = auStack_70;
    unnamed_function_5354(uVar8,&uStack_130,&uStack_158);
    uStack_8c = 0xc;
    uStack_90 = 0x145fe8;
    uVar8 = *puVar14;
    uStack_b8 = 0;
    uStack_c0 = 3;
    piVar16 = (int *)export::_Znwm(0x18);
    *piVar16 = 0x174328;
    piVar16[1] = 0;
    piVar16[2] = 0;
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    piVar16[4] = 0xd;
    piVar16[5] = -0x7ffffff0;
    piVar16[3] = (int)puVar11;
    *(undefined1 *)((int)puVar11 + 0xd) = 0;
    *(ulonglong *)((int)puVar11 + 5) = CONCAT53(uRam00146abb,uRam00146ab8);
    *puVar11 = CONCAT35(uRam00146ab8,uRam00146ab3);
    uStack_94 = 1;
    piStack_b0 = piVar16 + 3;
    _auStack_a8 = ZEXT816(0);
    puStack_98 = &uStack_c0;
    uStack_160 = CONCAT44(1,puStack_98);
    piStack_ac = piVar16;
    unnamed_function_5755(&uStack_40,&uStack_160);
    uStack_168 = CONCAT44(uStack_8c,uStack_90);
    uStack_190 = CONCAT71(uStack_3f,uStack_40);
    auStack_188._8_4_ = piStack_30;
    auStack_188._0_8_ = uStack_38;
    auStack_188._12_4_ = piStack_2c;
    auStack_178._4_4_ = piStack_24;
    auStack_178._0_4_ = uStack_28;
    auStack_178._8_4_ = uStack_20;
    auStack_178._12_4_ = piStack_1c;
    unnamed_function_5354(uVar8,&uStack_168,&uStack_190);
    piVar16 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar8 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = *(int *)(uVar8 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar16 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uStack_c4 = 0xd;
    uStack_c8 = 0x139dd4;
    uVar8 = *puVar14;
    uStack_f0 = 0;
    auStack_f8[0] = 3;
    piStack_e4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_e4 + 0x17) = 5;
    *piStack_e4 = 0x174328;
    piStack_e4[1] = 0;
    piStack_e4[2] = 0;
    *(undefined1 *)((int)piStack_e4 + 0x11) = 0;
    *(undefined1 *)(piStack_e4 + 4) = uRam00138b86;
    piStack_e4[3] = iRam00138b82;
    uStack_cc = 1;
    _auStack_e0 = ZEXT816(0);
    piStack_e8 = piStack_e4 + 3;
    puStack_d0 = auStack_f8;
    uStack_198 = CONCAT44(1,puStack_d0);
    unnamed_function_5755(&uStack_c0,&uStack_198);
    uStack_1a0 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1c8 = CONCAT71(uStack_bf,uStack_c0);
    auStack_1c0._8_4_ = piStack_b0;
    auStack_1c0._0_8_ = uStack_b8;
    auStack_1c0._12_4_ = piStack_ac;
    auStack_1b0 = _auStack_a8;
    unnamed_function_5354(uVar8,&uStack_1a0,&uStack_1c8);
    piVar16 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar9 = piStack_d4[1], piStack_d4[1] = iVar9 + -1, iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar8 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar9 = *(int *)(uVar8 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar16 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar9 = piStack_e4[1], piStack_e4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(CONCAT44(uVar5,piStack_e4));
      iVar9 = piVar16[2];
      if ((iVar9 == 0) || (piVar16[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  return;
}



/* F6230   WASM index 6230  Address 0x80668a61 */

void unnamed_function_6230(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  longlong lVar11;
  double param1_00;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar12 = (undefined4 *)*param1;
  iVar13 = puVar12[2];
  if (*(char *)(iVar13 + 0x698) == '\x01') {
    uStack_4 = 0xc;
    uStack_8 = 0x13ad73;
    uStack_e8 = 0xc0013ad73;
    uVar4 = unnamed_function_7014(param2,&uStack_e8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar11 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar11;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (-1 < iVar5) {
      piVar9 = (int *)(iVar13 + 0x5d8);
      iVar14 = *(int *)(iVar13 + 0x5dc);
      while (iVar14 <= iVar5) {
        uStack_10 = 0;
        piStack_c = (int *)0x0;
        piStack_20 = (int *)0x0;
        piStack_1c = (int *)0x0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_30 = 0;
        uStack_2f = 0;
        uStack_28 = 0;
        if (*(int *)(iVar13 + 0x5e0) == iVar14) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar9);
          puVar6 = (undefined1 *)unnamed_function_1639(piVar9,&uStack_30);
        }
        else {
          pauVar15 = (undefined1 (*) [16])(*piVar9 + iVar14 * 0x28);
          *pauVar15 = ZEXT816(0);
          auVar1._12_4_ = 0;
          auVar1._0_12_ = ZEXT812(0);
          pauVar15[1] = auVar1;
          piStack_20 = (int *)0x0;
          piStack_1c = (int *)0x0;
          uStack_18 = 0;
          piStack_14 = (int *)0x0;
          *(undefined4 *)(pauVar15[2] + 4) = 0;
          *(undefined4 *)pauVar15[2] = 0;
          piStack_c = (int *)0x0;
          uStack_10 = 0;
          puVar6 = pauVar15[2] + 8;
        }
        piVar2 = piStack_c;
        *(int *)(iVar13 + 0x5dc) = ((int)puVar6 - *(int *)(iVar13 + 0x5d8)) / 0x28;
        if ((piStack_c != (int *)0x0) &&
           (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(param1_00);
          iVar14 = piVar2[2];
          if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(param1_00);
          }
        }
        piVar2 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(param1_00);
          iVar14 = piVar2[2];
          if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(param1_00);
          }
        }
        piVar2 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(param1_00);
          iVar14 = piVar2[2];
          if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(param1_00);
          }
        }
        uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
        iVar14 = *(int *)(iVar13 + 0x5dc);
      }
      uStack_30 = 2;
      uStack_28 = 0;
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      unnamed_function_240(*piVar9 + iVar5 * 0x28,&uStack_30);
      piVar9 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar9 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar9 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    uStack_34 = 0xd;
    uStack_38 = 0x14115d;
    uStack_f0 = 0xd0014115d;
    uVar7 = unnamed_function_7014(param2,&uStack_f0);
    iVar5 = unnamed_function_5754(uVar7);
    if (iVar5 != 0) {
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_28 = 0xbff0000000000000;
      uStack_30 = 2;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      unnamed_function_240(iVar13 + 0x5e8,&uStack_30);
      piVar9 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar13 = piVar9[2];
        if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar9 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar13 = piVar9[2];
        if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar9 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar13 = piVar9[2];
        if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    uVar7 = puVar12[1];
    uStack_28 = 0;
    uStack_30 = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 5;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)((int)piStack_1c + 0x11) = 0;
    *(undefined1 *)(piStack_1c + 4) = uRam00134c5e;
    piStack_1c[3] = iRam00134c5a;
    uStack_3c = 1;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_20 = piStack_1c + 3;
    puStack_40 = &uStack_30;
    uStack_f8 = CONCAT44(1,puStack_40);
    unnamed_function_5491(uVar7,&uStack_f8);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar9 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar9 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_44 = 10;
    uStack_48 = 0x13c9e7;
    auStack_68 = ZEXT816(0);
    _auStack_58 = ZEXT816(0);
    uStack_70 = 4;
    uVar7 = *puVar12;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_58._4_4_ = puVar8;
    auStack_58._0_4_ = puVar8 + 3;
    uStack_100 = CONCAT44(uStack_44,uStack_48);
    uStack_128 = CONCAT71(uStack_6f,uStack_70);
    auStack_120 = auStack_68;
    uStack_108 = uStack_50;
    uStack_110 = auStack_58;
    unnamed_function_5354(uVar7,&uStack_100,&uStack_128);
    uStack_74 = 0xc;
    uStack_78 = 0x145fe8;
    uVar7 = *puVar12;
    uStack_a0 = 0;
    uStack_a8 = 3;
    piVar9 = (int *)export::_Znwm(0x18);
    *piVar9 = 0x174328;
    piVar9[1] = 0;
    piVar9[2] = 0;
    puVar10 = (undefined8 *)export::_Znwm(0x10);
    piVar9[4] = 0xf;
    piVar9[5] = -0x7ffffff0;
    piVar9[3] = (int)puVar10;
    *(undefined1 *)((int)puVar10 + 0xf) = 0;
    *(ulonglong *)((int)puVar10 + 7) = CONCAT71(uRam00146aab,uRam00146aaa);
    *puVar10 = CONCAT17(uRam00146aaa,uRam00146aa3);
    uStack_7c = 1;
    piStack_98 = piVar9 + 3;
    _auStack_90 = ZEXT816(0);
    puStack_80 = &uStack_a8;
    uStack_130 = CONCAT44(1,puStack_80);
    piStack_94 = piVar9;
    unnamed_function_5755(&uStack_30,&uStack_130);
    uStack_138 = CONCAT44(uStack_74,uStack_78);
    uStack_160 = CONCAT71(uStack_2f,uStack_30);
    auStack_158._8_4_ = piStack_20;
    auStack_158._0_8_ = uStack_28;
    auStack_158._12_4_ = piStack_1c;
    auStack_148._4_4_ = piStack_14;
    auStack_148._0_4_ = uStack_18;
    auStack_148._8_4_ = uStack_10;
    auStack_148._12_4_ = piStack_c;
    unnamed_function_5354(uVar7,&uStack_138,&uStack_160);
    piVar9 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar9 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_ac = 0xd;
    uStack_b0 = 0x139dd4;
    uVar7 = *puVar12;
    uStack_d8 = 0;
    auStack_e0[0] = 3;
    piStack_cc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_cc + 0x17) = 7;
    *piStack_cc = 0x174328;
    piStack_cc[1] = 0;
    piStack_cc[2] = 0;
    *(undefined1 *)((int)piStack_cc + 0x13) = 0;
    *(uint *)((int)piStack_cc + 0xf) = CONCAT31(uRam00138b6e,iRam00138b6a._3_1_);
    piStack_cc[3] = iRam00138b6a;
    uStack_b4 = 1;
    _auStack_c8 = ZEXT816(0);
    piStack_d0 = piStack_cc + 3;
    puStack_b8 = auStack_e0;
    uStack_168 = CONCAT44(1,puStack_b8);
    unnamed_function_5755(&uStack_a8,&uStack_168);
    uStack_170 = CONCAT44(uStack_ac,uStack_b0);
    uStack_198 = CONCAT71(uStack_a7,uStack_a8);
    auStack_190._8_4_ = piStack_98;
    auStack_190._0_8_ = uStack_a0;
    auStack_190._12_4_ = piStack_94;
    auStack_180 = _auStack_90;
    unnamed_function_5354(uVar7,&uStack_170,&uStack_198);
    piVar9 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = *(int *)(uVar7 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar7 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar9 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar13 = piStack_cc[1], piStack_cc[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar4,piStack_cc));
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  return;
}



/* F6231   WASM index 6231  Address 0x80669645 */

void unnamed_function_6231(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  int *piVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 param3_00;
  undefined4 uVar14;
  uint uVar15;
  double dVar16;
  longlong lVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_520;
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [16];
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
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
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  uint *puStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  uint *puStack_370;
  undefined4 uStack_36c;
  undefined1 *puStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 uStack_330;
  undefined7 uStack_32f;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [8];
  undefined8 uStack_310;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [8];
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined8 uStack_2c8;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined1 auStack_2a8 [8];
  undefined1 uStack_2a0;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  char cStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int *piStack_194;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [12];
  uint *puStack_180;
  undefined4 uStack_17c;
  uint *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint *puStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  double dStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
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
  
  uVar3 = 0;
  puVar18 = (undefined4 *)*param1;
  iVar19 = puVar18[2];
  if (*(char *)(iVar19 + 0x698) != '\x01') {
    return;
  }
  uStack_e4 = 7;
  uStack_e8 = 0x153ebc;
  uStack_3a8 = 0x700153ebc;
  uVar4 = unnamed_function_7014(param2,&uStack_3a8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar16 = unnamed_function_5753(uVar4);
  }
  else {
    lVar17 = unnamed_function_5751(uVar4);
    dVar16 = (double)lVar17;
  }
  uVar6 = unnamed_function_5280(dVar16);
  if ((int)uVar6 < 0) {
    return;
  }
  if (*(uint *)(iVar19 + 0x5d0) <= uVar6) {
    return;
  }
  if (*(int *)(iVar19 + 0x5cc) == 0) {
    return;
  }
  uStack_ec = 7;
  uStack_f0 = 0x153ebc;
  uStack_3b0 = 0x700153ebc;
  uVar4 = unnamed_function_7014(param2,&uStack_3b0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar16 = unnamed_function_5753(uVar4);
  }
  else {
    lVar17 = unnamed_function_5751(uVar4);
    dVar16 = (double)lVar17;
  }
  uVar6 = unnamed_function_5280(dVar16);
  iVar5 = *(int *)(iVar19 + 0x5cc) + uVar6 * 0x78;
  if (*(uint *)(iVar19 + 0x5d0) <= uVar6) {
    iVar5 = 0;
  }
  if ((int)uVar6 < 0) {
    iVar5 = 0;
  }
  iVar5 = iVar5 + 0x28;
  iVar7 = unnamed_function_5749(iVar5);
  if (iVar7 == 0) {
    dVar16 = unnamed_function_5753(iVar5);
  }
  else {
    lVar17 = unnamed_function_5751(iVar5);
    dVar16 = (double)lVar17;
  }
  iVar5 = unnamed_function_5280(dVar16);
  uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
  if (iVar5 == 0) {
    if (*(int *)(iVar19 + 0x5dc) < 1) {
      uVar15 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar19 + 0x5d8);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar16 = unnamed_function_5753(uVar4);
      }
      else {
        lVar17 = unnamed_function_5751(uVar4);
        dVar16 = (double)lVar17;
      }
      uVar15 = unnamed_function_5280(dVar16);
      uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
    }
    if (uVar15 != uVar6) {
      if (*(int *)(iVar19 + 0x5dc) < 2) {
        uVar15 = 0;
      }
      else {
        iVar7 = *(int *)(iVar19 + 0x5d8) + 0x28;
        iVar5 = unnamed_function_5749(iVar7);
        if (iVar5 == 0) {
          dVar16 = unnamed_function_5753(iVar7);
        }
        else {
          lVar17 = unnamed_function_5751(iVar7);
          dVar16 = (double)lVar17;
        }
        uVar15 = unnamed_function_5280(dVar16);
        uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
      }
      if (uVar15 != uVar6) {
        if (*(int *)(iVar19 + 0x5dc) < 3) {
          uVar15 = 0;
        }
        else {
          iVar7 = *(int *)(iVar19 + 0x5d8) + 0x50;
          iVar5 = unnamed_function_5749(iVar7);
          if (iVar5 == 0) {
            dVar16 = unnamed_function_5753(iVar7);
          }
          else {
            lVar17 = unnamed_function_5751(iVar7);
            dVar16 = (double)lVar17;
          }
          uVar15 = unnamed_function_5280(dVar16);
          uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
        }
        if (uVar15 != uVar6) {
          if (0 < *(int *)(iVar19 + 0x5dc)) {
            uVar4 = *(undefined4 *)(iVar19 + 0x5d8);
            iVar5 = unnamed_function_5749(uVar4);
            if (iVar5 == 0) {
              dVar16 = unnamed_function_5753(uVar4);
            }
            else {
              lVar17 = unnamed_function_5751(uVar4);
              dVar16 = (double)lVar17;
            }
            iVar5 = unnamed_function_5280(dVar16);
            uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
            if ((0 < iVar5) && (uVar3 = 0x3ff0000000000000, 1 < *(int *)(iVar19 + 0x5dc))) {
              iVar7 = *(int *)(iVar19 + 0x5d8) + 0x28;
              iVar5 = unnamed_function_5749(iVar7);
              if (iVar5 == 0) {
                dVar16 = unnamed_function_5753(iVar7);
              }
              else {
                lVar17 = unnamed_function_5751(iVar7);
                dVar16 = (double)lVar17;
              }
              iVar5 = unnamed_function_5280(dVar16);
              uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
              if ((0 < iVar5) && (uVar3 = 0x4000000000000000, 2 < *(int *)(iVar19 + 0x5dc))) {
                iVar7 = *(int *)(iVar19 + 0x5d8) + 0x50;
                iVar5 = unnamed_function_5749(iVar7);
                if (iVar5 == 0) {
                  dVar16 = unnamed_function_5753(iVar7);
                }
                else {
                  lVar17 = unnamed_function_5751(iVar7);
                  dVar16 = (double)lVar17;
                }
                iVar5 = unnamed_function_5280(dVar16);
                uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
                if (0 < iVar5) goto code_r0x80669caf;
              }
            }
          }
          uStack_11c = 9;
          uStack_120 = 0x138ba1;
          uStack_14c = 2;
          uVar8 = *puVar18;
          piStack_d0 = (int *)0x0;
          piStack_cc = (int *)0x0;
          dStack_d8 = (double)(int)uVar6;
          uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_a8 = 0;
          piStack_a4 = (int *)0x0;
          uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
          uStack_a0 = 0;
          piStack_9c = (int *)0x0;
          uStack_98 = 0;
          piStack_94 = (int *)0x0;
          puStack_150 = &uStack_e0;
          uStack_3b8 = CONCAT44(2,puStack_150);
          dStack_b0 = (double)uVar3;
          unnamed_function_5755(&uStack_148,&uStack_3b8);
          uStack_3c0 = CONCAT44(uStack_11c,uStack_120);
          uStack_3e8 = uStack_148;
          auStack_3e0 = auStack_140;
          auStack_3d0 = auStack_130;
          unnamed_function_5359(auStack_118,uVar8,&uStack_3c0,&uStack_3e8);
          if ((piStack_f4 != (int *)0x0) &&
             (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piStack_f4[2];
            if ((iVar5 == 0) || (piStack_f4[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          if ((piStack_fc != (int *)0x0) &&
             (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piStack_fc[2];
            if ((iVar5 == 0) || (piStack_fc[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_fc);
              (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          if ((piStack_104 != (int *)0x0) &&
             (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piStack_104[2];
            if ((iVar5 == 0) || (piStack_104[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_104);
              (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_94);
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_9c;
          if ((piStack_9c != (int *)0x0) &&
             (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_9c);
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar10 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
      }
    }
  }
code_r0x80669caf:
  uStack_154 = 8;
  uStack_158 = 0x153f93;
  uStack_3f0 = 0x800153f93;
  uVar8 = unnamed_function_7014(param2,&uStack_3f0);
  unnamed_function_241(*(int *)(iVar19 + 0x5cc) + uVar6 * 0x78 + 0x28,uVar8);
  uStack_16c = 0x10;
  uStack_170 = 0x137af2;
  uStack_3f8 = 0x1000137af2;
  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_3f8);
  auStack_168 = *pauVar9;
  piStack_d0 = *(int **)pauVar9[1];
  piStack_cc = *(int **)(pauVar9[1] + 4);
  if (piStack_cc != (int *)0x0) {
    piStack_cc[1] = piStack_cc[1] + 1;
  }
  uStack_c8 = *(undefined4 *)(pauVar9[1] + 8);
  piStack_c4 = *(int **)(pauVar9[1] + 0xc);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_c0 = *(undefined4 *)pauVar9[2];
  piStack_bc = *(int **)(pauVar9[2] + 4);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  iVar19 = puVar18[1];
  *(undefined1 *)(iVar19 + 0x508) = 1;
  uStack_e0 = auStack_168._0_4_;
  uStack_dc = auStack_168._4_4_;
  dStack_d8 = auStack_168._8_8_;
  unnamed_function_240(iVar19 + 0x510,&uStack_e0);
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar19 = piStack_bc[1], piStack_bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar19 = piStack_c4[1], piStack_c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar19 = piStack_cc[1], piStack_cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = puVar18[1];
  dStack_d8 = 0.0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 5;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)((int)piStack_cc + 0x11) = 0;
  *(undefined1 *)(piStack_cc + 4) = uRam00134c5e;
  piStack_cc[3] = iRam00134c5a;
  uStack_174 = 1;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_178 = &uStack_e0;
  uStack_400 = CONCAT44(1,puStack_178);
  unnamed_function_5491(uVar8,&uStack_400);
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar19 = piStack_bc[1], piStack_bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar19 = piStack_c4[1], piStack_c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar19 = piStack_cc[1], piStack_cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = puVar18[1];
  dStack_d8 = 0.0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
  piVar10 = (int *)export::_Znwm(0x18);
  *piVar10 = 0x174328;
  piVar10[1] = 0;
  piVar10[2] = 0;
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  piVar10[4] = 0xc;
  piVar10[5] = -0x7ffffff0;
  piVar10[3] = (int)puVar11;
  *(undefined1 *)((int)puVar11 + 0xc) = 0;
  *(undefined4 *)(puVar11 + 1) = uRam00137abb;
  *puVar11 = uRam00137ab3;
  uStack_17c = 1;
  piStack_d0 = piVar10 + 3;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  puStack_180 = &uStack_e0;
  uStack_408 = CONCAT44(1,puStack_180);
  piStack_cc = piVar10;
  unnamed_function_5491(uVar8,&uStack_408);
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar19 = piStack_bc[1], piStack_bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar19 = piStack_c4[1], piStack_c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar19 = piStack_cc[1], piStack_cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_1ac = 0xd;
  uStack_1b0 = 0x13ae45;
  uStack_410 = 0xd0013ae45;
  uVar8 = unnamed_function_7014(param2,&uStack_410);
  iVar19 = unnamed_function_5754(uVar8);
  if (iVar19 == 0) {
    _auStack_190 = ZEXT816(0);
    uStack_1a0 = 0;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    uStack_1a8 = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_18c._0_4_ = puVar12;
    auStack_190 = (undefined1  [4])(puVar12 + 3);
  }
  else {
    uStack_1b4 = 0xd;
    uStack_1b8 = 0x13ae45;
    uStack_418 = 0xd0013ae45;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_418);
    auVar20 = *pauVar9;
    uStack_1a8 = auVar20[0];
    uStack_1a7 = auVar20._1_7_;
    uStack_1a0 = auVar20._8_8_;
    uStack_198 = *(undefined4 *)pauVar9[1];
    piStack_194 = *(int **)(pauVar9[1] + 4);
    if (piStack_194 != (int *)0x0) {
      piStack_194[1] = piStack_194[1] + 1;
    }
    iVar19 = *(int *)(pauVar9[1] + 0xc);
    _auStack_190 = *(undefined8 *)(pauVar9[1] + 8);
    if (iVar19 != 0) {
      *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
    }
    auStack_18c._4_4_ = *(undefined4 *)pauVar9[2];
    auStack_18c._8_4_ = *(undefined4 *)(pauVar9[2] + 4);
    if (auStack_18c._8_4_ != 0) {
      *(int *)(auStack_18c._8_4_ + 4) = *(int *)(auStack_18c._8_4_ + 4) + 1;
    }
  }
  uStack_1e4 = 5;
  uStack_1e8 = 0x13b727;
  uStack_420 = 0x50013b727;
  uVar8 = unnamed_function_7014(param2,&uStack_420);
  iVar19 = unnamed_function_5754(uVar8);
  if (iVar19 == 0) {
    _auStack_1c8 = ZEXT816(0);
    uStack_1d8 = 0;
    uStack_1d0 = 0;
    piStack_1cc = (int *)0x0;
    uStack_1e0 = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_1c4._0_4_ = puVar12;
    auStack_1c8 = (undefined1  [4])(puVar12 + 3);
  }
  else {
    uStack_1ec = 5;
    uStack_1f0 = 0x13b727;
    uStack_428 = 0x50013b727;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_428);
    auVar20 = *pauVar9;
    uStack_1e0 = auVar20[0];
    uStack_1df = auVar20._1_7_;
    uStack_1d8 = auVar20._8_8_;
    uStack_1d0 = *(undefined4 *)pauVar9[1];
    piStack_1cc = *(int **)(pauVar9[1] + 4);
    if (piStack_1cc != (int *)0x0) {
      piStack_1cc[1] = piStack_1cc[1] + 1;
    }
    iVar19 = *(int *)(pauVar9[1] + 0xc);
    _auStack_1c8 = *(undefined8 *)(pauVar9[1] + 8);
    if (iVar19 != 0) {
      *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
    }
    auStack_1c4._4_4_ = *(undefined4 *)pauVar9[2];
    auStack_1c4._8_4_ = *(undefined4 *)(pauVar9[2] + 4);
    if (auStack_1c4._8_4_ != 0) {
      *(int *)(auStack_1c4._8_4_ + 4) = *(int *)(auStack_1c4._8_4_ + 4) + 1;
    }
  }
  iVar19 = 0;
  uVar6 = 0;
  do {
    pcVar13 = (char *)unnamed_function_7012(&uStack_1a8,iVar19);
    if (((*pcVar13 != '\x02') ||
        (pcVar13 = (char *)unnamed_function_7012(&uStack_1a8,iVar19), 1 < (byte)(*pcVar13 - 1U))) ||
       (*(double *)(pcVar13 + 8) != -1.0)) {
      uVar8 = puVar18[1];
      uVar4 = unnamed_function_7012(&uStack_1a8,iVar19);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar16 = unnamed_function_5753(uVar4);
      }
      else {
        lVar17 = unnamed_function_5751(uVar4);
        dVar16 = (double)lVar17;
      }
      param3_00 = unnamed_function_5280(dVar16);
      uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
      uVar14 = unnamed_function_7012(&uStack_1e0,iVar19);
      unnamed_function_5689(&uStack_2d0,uVar14);
      uVar2 = uStack_1fc;
      uVar1 = uStack_224;
      uVar14 = uStack_24c;
      uStack_e0 = uStack_e0 & 0xffffff00;
      cStack_8 = cStack_1f8 == '\x01';
      if ((bool)cStack_8) {
        uStack_a8 = uStack_298;
        piStack_a4 = piStack_294;
        uStack_a0 = uStack_290;
        piStack_9c = piStack_28c;
        auStack_80 = auStack_270;
        dStack_b0 = (double)CONCAT71(dStack_b0._1_7_,uStack_2a0);
        uStack_c0 = uStack_2b0;
        piStack_bc = piStack_2ac;
        uStack_b8 = auStack_2a8._0_4_;
        piStack_b4 = auStack_2a8._4_4_;
        piStack_d0 = piStack_2c0;
        piStack_cc = piStack_2bc;
        uStack_c8 = uStack_2b8;
        piStack_c4 = piStack_2b4;
        uStack_e0 = (uint)CONCAT71(uStack_2cf,uStack_2d0);
        uStack_dc = (undefined4)((uint7)uStack_2cf >> 0x18);
        dStack_d8 = (double)uStack_2c8;
        uStack_98 = auStack_288._0_4_;
        piStack_94 = auStack_288._4_4_;
        uStack_90 = auStack_288._8_4_;
        piStack_8c = auStack_288._12_4_;
        auStack_288 = ZEXT816(0);
        uStack_88 = uStack_278;
        uStack_278 = 0;
        auStack_70 = auStack_260;
        uStack_60 = uStack_250;
        uStack_250 = 0;
        uStack_24c = 0;
        uStack_5c = uVar14;
        auStack_58 = auStack_248;
        auStack_48 = auStack_238;
        uStack_38 = uStack_228;
        uStack_228 = 0;
        uStack_224 = 0;
        uStack_34 = uVar1;
        auStack_30 = auStack_220;
        auStack_20 = auStack_210;
        uStack_10 = uStack_200;
        uStack_200 = 0;
        uStack_1fc = 0;
        uStack_c = uVar2;
        auStack_260 = ZEXT816(0);
        auStack_238 = ZEXT816(0);
        auStack_210 = ZEXT816(0);
      }
      uVar15 = unnamed_function_5701(uVar8,1,param3_00,&uStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(&uStack_e0);
      }
      if (cStack_1f8 == '\x01') {
        unnamed_function_5330(&uStack_2d0);
      }
      uVar6 = uVar6 | uVar15;
    }
    iVar19 = iVar19 + 1;
  } while (iVar19 != 10);
  if ((uVar6 & 1) != 0) {
    unnamed_function_5699(puVar18[1]);
    uStack_2d4 = 0xb;
    uStack_2d8 = 0x12e617;
    auStack_2f8 = ZEXT816(0);
    _auStack_2e8 = ZEXT816(0);
    uStack_300 = 4;
    uVar8 = *puVar18;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_2e8._4_4_ = puVar12;
    auStack_2e8._0_4_ = puVar12 + 3;
    uStack_430 = CONCAT44(uStack_2d4,uStack_2d8);
    uStack_458 = CONCAT71(uStack_2ff,uStack_300);
    auStack_450 = auStack_2f8;
    uStack_438 = uStack_2e0;
    uStack_440 = auStack_2e8;
    unnamed_function_5354(uVar8,&uStack_430,&uStack_458);
  }
  uStack_304 = 10;
  uStack_308 = 0x13c9e7;
  auStack_328 = ZEXT816(0);
  _auStack_318 = ZEXT816(0);
  uStack_330 = 4;
  uVar8 = *puVar18;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[5] = 0;
  *puVar12 = 0x1743b8;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
  auStack_318._4_4_ = puVar12;
  auStack_318._0_4_ = puVar12 + 3;
  uStack_460 = CONCAT44(uStack_304,uStack_308);
  uStack_488 = CONCAT71(uStack_32f,uStack_330);
  auStack_480 = auStack_328;
  uStack_468 = uStack_310;
  uStack_470 = auStack_318;
  unnamed_function_5354(uVar8,&uStack_460,&uStack_488);
  uStack_334 = 0xd;
  uStack_338 = 0x139dd4;
  uVar8 = *puVar18;
  uStack_2c8 = 0;
  uStack_2d0 = 3;
  piStack_2bc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_2bc + 0x17) = 4;
  *piStack_2bc = 0x174328;
  piStack_2bc[1] = 0;
  piStack_2bc[2] = 0;
  *(undefined1 *)(piStack_2bc + 4) = 0;
  piStack_2bc[3] = 0x656e7574;
  uStack_374 = 7;
  uStack_378 = 0x153ebc;
  uStack_2b8 = 0;
  piStack_2b4 = (int *)0x0;
  uStack_2b0 = 0;
  piStack_2ac = (int *)0x0;
  piStack_2c0 = piStack_2bc + 3;
  uStack_490 = 0x700153ebc;
  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_490);
  uStack_e0 = 0x147936;
  auVar20 = *pauVar9;
  dStack_d8 = auVar20._0_8_;
  piStack_d0 = auVar20._8_4_;
  piStack_cc = auVar20._12_4_;
  uStack_c8 = *(undefined4 *)pauVar9[1];
  piStack_c4 = *(int **)(pauVar9[1] + 4);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_c0 = *(undefined4 *)(pauVar9[1] + 8);
  piStack_bc = *(int **)(pauVar9[1] + 0xc);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_b8 = *(undefined4 *)pauVar9[2];
  piStack_b4 = *(int **)(pauVar9[2] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_37c = 8;
  uStack_380 = 0x153f93;
  uStack_498 = 0x800153f93;
  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_498);
  dStack_b0 = (double)CONCAT44(dStack_b0._4_4_,0x147950);
  auVar20 = *pauVar9;
  uStack_a8 = auVar20._0_4_;
  piStack_a4 = auVar20._4_4_;
  uStack_a0 = auVar20._8_4_;
  piStack_9c = auVar20._12_4_;
  piStack_94 = *(int **)(pauVar9[1] + 4);
  uStack_98 = *(undefined4 *)pauVar9[1];
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  uStack_90 = *(undefined4 *)(pauVar9[1] + 8);
  piStack_8c = *(int **)(pauVar9[1] + 0xc);
  if (piStack_8c != (int *)0x0) {
    piStack_8c[1] = piStack_8c[1] + 1;
  }
  iVar19 = *(int *)(pauVar9[2] + 4);
  uStack_88 = *(undefined8 *)pauVar9[2];
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  uStack_36c = 2;
  puStack_370 = &uStack_e0;
  uStack_4a0 = CONCAT44(2,puStack_370);
  unnamed_function_5756(auStack_2a8,&uStack_4a0);
  uStack_364 = 2;
  puStack_368 = &uStack_2d0;
  uStack_4a8 = CONCAT44(2,puStack_368);
  unnamed_function_5755(&uStack_360,&uStack_4a8);
  uStack_4b0 = CONCAT44(uStack_334,uStack_338);
  uStack_4d8 = uStack_360;
  auStack_4d0 = auStack_358;
  auStack_4c0 = auStack_348;
  unnamed_function_5354(uVar8,&uStack_4b0,&uStack_4d8);
  uVar8 = auStack_288._4_4_;
  if (((int *)auStack_288._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_288._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_28c != (int *)0x0) &&
     (iVar19 = piStack_28c[1], piStack_28c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_28c);
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piStack_28c[2];
    if ((iVar19 == 0) || (piStack_28c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_28c);
      (**(code **)((ulonglong)*(uint *)(*piStack_28c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_294 != (int *)0x0) &&
     (iVar19 = piStack_294[1], piStack_294[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_294);
    (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piStack_294[2];
    if ((iVar19 == 0) || (piStack_294[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_294);
      (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_2ac;
  if ((piStack_2ac != (int *)0x0) &&
     (iVar19 = piStack_2ac[1], piStack_2ac[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_2ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_2b4;
  if ((piStack_2b4 != (int *)0x0) &&
     (iVar19 = piStack_2b4[1], piStack_2b4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_2b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_2bc;
  if ((piStack_2bc != (int *)0x0) &&
     (iVar19 = piStack_2bc[1], piStack_2bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_2bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar19 = piStack_8c[1], piStack_8c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar19 = piStack_94[1], piStack_94[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar19 = piStack_b4[1], piStack_b4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar19 = piStack_bc[1], piStack_bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar19 = piStack_c4[1], piStack_c4[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar4,piStack_c4));
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uStack_394 = 7;
  uStack_398 = 0x153ebc;
  uStack_384 = 0xe;
  uStack_388 = 0x14308a;
  uVar8 = *puVar18;
  uStack_4e0 = 0x700153ebc;
  uVar4 = unnamed_function_7014(param2,&uStack_4e0);
  iVar19 = unnamed_function_5749(uVar4);
  if (iVar19 == 0) {
    dVar16 = unnamed_function_5753(uVar4);
  }
  else {
    lVar17 = unnamed_function_5751(uVar4);
    dVar16 = (double)lVar17;
  }
  iVar19 = unnamed_function_5280(dVar16);
  uStack_39c = 8;
  uStack_3a0 = 0x153f93;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  dStack_d8 = (double)iVar19;
  uStack_4e8 = 0x800153f93;
  uVar4 = unnamed_function_7014(param2,&uStack_4e8);
  iVar19 = unnamed_function_5749(uVar4);
  if (iVar19 == 0) {
    dVar16 = unnamed_function_5753(uVar4);
  }
  else {
    lVar17 = unnamed_function_5751(uVar4);
    dVar16 = (double)lVar17;
  }
  iVar19 = unnamed_function_5280(dVar16);
  uStack_38c = 2;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  dStack_b0 = (double)iVar19;
  puStack_390 = &uStack_e0;
  uStack_4f0 = CONCAT44(2,puStack_390);
  uVar4 = (undefined4)((ulonglong)dVar16 >> 0x20);
  unnamed_function_5755(&uStack_2d0,&uStack_4f0);
  uStack_4f8 = CONCAT44(uStack_384,uStack_388);
  uStack_520 = CONCAT71(uStack_2cf,uStack_2d0);
  auStack_518._8_4_ = piStack_2c0;
  auStack_518._0_8_ = uStack_2c8;
  auStack_518._12_4_ = piStack_2bc;
  auStack_508._4_4_ = piStack_2b4;
  auStack_508._0_4_ = uStack_2b8;
  auStack_508._8_4_ = uStack_2b0;
  auStack_508._12_4_ = piStack_2ac;
  unnamed_function_5354(uVar8,&uStack_4f8,&uStack_520);
  piVar10 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar19 = piStack_94[1], piStack_94[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar19 = piStack_9c[1], piStack_9c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar19 = piStack_a4[1], piStack_a4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar19 = piStack_bc[1], piStack_bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar19 = piStack_c4[1], piStack_c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar19 = piStack_cc[1], piStack_cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_1c4._8_4_;
  if (((int *)auStack_1c4._8_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_1c4._8_4_ + 4), *(int *)(auStack_1c4._8_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1c4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_1c4._0_4_;
  if (((int *)auStack_1c4._0_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_1c4._0_4_ + 4), *(int *)(auStack_1c4._0_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1c4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar19 = piStack_1cc[1], piStack_1cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_18c._8_4_;
  if (((int *)auStack_18c._8_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_18c._8_4_ + 4), *(int *)(auStack_18c._8_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_18c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18c._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_18c._0_4_;
  if (((int *)auStack_18c._0_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_18c._0_4_ + 4), *(int *)(auStack_18c._0_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_18c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18c._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar19 = *(int *)(uVar8 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar8 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar10 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar19 = piStack_194[1], piStack_194[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(CONCAT44(uVar4,piStack_194));
    iVar19 = piVar10[2];
    if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F6232   WASM index 6232  Address 0x8066b5f2 */

void unnamed_function_6232(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xd;
  uStack_8 = 0x139dd4;
  uVar4 = *param1;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_b0;
  _auStack_b8 = auVar1 << 0x40;
  auStack_c0[0] = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 4;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3[3] = 0x6c696166;
  uStack_34 = 1;
  _auStack_a8 = ZEXT816(0);
  uStack_b0._0_4_ = puVar3 + 3;
  uStack_b0._4_4_ = puVar3;
  puStack_38 = auStack_c0;
  uStack_c8 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_c8);
  uStack_d0 = CONCAT44(uStack_4,uStack_8);
  uStack_f8 = uStack_30;
  auStack_f0 = auStack_28;
  auStack_e0 = auStack_18;
  unnamed_function_5354(uVar4,&uStack_d0,&uStack_f8);
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_3c = 0xe;
  uStack_40 = 0x14308a;
  uStack_6c = 2;
  uVar4 = *param1;
  auStack_c0[0] = 2;
  _auStack_b8 = ZEXT816(0);
  _auStack_a8 = ZEXT816(0);
  uStack_98 = 2;
  auStack_90 = ZEXT816(0);
  _auStack_80 = ZEXT816(0);
  puStack_70 = auStack_c0;
  uStack_100 = CONCAT44(2,puStack_70);
  unnamed_function_5755(&uStack_68,&uStack_100);
  uStack_108 = CONCAT44(uStack_3c,uStack_40);
  uStack_130 = uStack_68;
  auStack_128 = auStack_60;
  auStack_118 = auStack_50;
  unnamed_function_5354(uVar4,&uStack_108,&uStack_130);
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_90._12_4_;
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6233   WASM index 6233  Address 0x8066baee */

void unnamed_function_6233(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  double param1_00;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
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
  undefined1 auStack_150 [8];
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  iVar9 = puVar8[2];
  if (*(char *)(iVar9 + 0x698) == '\x01') {
    uStack_4 = 4;
    uStack_8 = 0x1391f8;
    uStack_158 = 0x4001391f8;
    uVar2 = unnamed_function_7014(param2,&uStack_158);
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_160 = 0x300153fd3;
    uVar3 = unnamed_function_7014(uVar2,&uStack_160);
    param1_00 = unnamed_function_5753(uVar3);
    if ((0.0 < param1_00) && (param1_00 < (double)*(uint *)(iVar9 + 0x5d0))) {
      uStack_8c = 3;
      uStack_90 = 0x153fd3;
      uStack_168 = 0x300153fd3;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_168);
      auVar12 = *pauVar4;
      uStack_88 = auVar12[0];
      uStack_87 = auVar12._1_7_;
      uStack_80 = auVar12._8_8_;
      piStack_78 = *(int **)pauVar4[1];
      piStack_74 = *(int **)(pauVar4[1] + 4);
      if (piStack_74 != (int *)0x0) {
        *(int *)((int)piStack_74 + 4) = *(int *)((int)piStack_74 + 4) + 1;
      }
      iVar10 = *(int *)(pauVar4[1] + 0xc);
      _auStack_70 = *(undefined8 *)(pauVar4[1] + 8);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      auStack_6c._4_4_ = *(undefined4 *)pauVar4[2];
      auStack_6c._8_4_ = *(undefined4 *)(pauVar4[2] + 4);
      if (auStack_6c._8_4_ != 0) {
        *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
      }
      uStack_94 = 8;
      uStack_98 = 0x153f93;
      uStack_170 = 0x800153f93;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_170);
      auStack_60 = *pauVar4;
      uStack_50 = *(undefined4 *)pauVar4[1];
      iStack_4c = *(int *)(pauVar4[1] + 4);
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      uStack_48 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_44 = *(int *)(pauVar4[1] + 0xc);
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      uStack_40 = *(undefined4 *)pauVar4[2];
      iStack_3c = *(int *)(pauVar4[2] + 4);
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_9c = 8;
      uStack_a0 = 0x1483d8;
      uStack_178 = 0x8001483d8;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_178);
      auStack_38 = *pauVar4;
      uStack_28 = *(undefined4 *)pauVar4[1];
      iStack_24 = *(int *)(pauVar4[1] + 4);
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      uStack_20 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_1c = *(int *)(pauVar4[1] + 0xc);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)pauVar4[2];
      iStack_14 = *(int *)(pauVar4[2] + 4);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iVar9 = *(int *)(iVar9 + 0x5cc) + (int)param1_00 * 0x78;
      unnamed_function_240(iVar9,&uStack_88);
      unnamed_function_240(iVar9 + 0x28,auStack_60);
      unnamed_function_240(iVar9 + 0x50,auStack_38);
      unnamed_function_5456(&uStack_88);
    }
    uStack_b4 = 0x10;
    uStack_b8 = 0x137af2;
    uStack_180 = 0x1000137af2;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_180);
    auStack_b0 = *pauVar4;
    piStack_78 = *(int **)pauVar4[1];
    piStack_74 = *(int **)(pauVar4[1] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uVar2 = *(undefined4 *)(pauVar4[1] + 8);
    iVar9 = *(int *)(pauVar4[1] + 0xc);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    uVar3 = *(undefined4 *)pauVar4[2];
    iVar10 = *(int *)(pauVar4[2] + 4);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = puVar8[1];
    *(undefined1 *)(iVar11 + 0x508) = 1;
    uStack_88 = auStack_b0[0];
    uStack_87 = auStack_b0._1_7_;
    uStack_80 = auStack_b0._8_8_;
    auStack_6c._4_4_ = uVar3;
    auStack_6c._8_4_ = iVar10;
    auStack_6c._0_4_ = iVar9;
    auStack_70 = (undefined1  [4])uVar2;
    unnamed_function_240(iVar11 + 0x510,&uStack_88);
    uVar2 = auStack_6c._8_4_;
    if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_6c._0_4_;
    if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uStack_cc = 9;
    uStack_d0 = 0x13c0ff;
    uStack_188 = 0x90013c0ff;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_188);
    auStack_c8 = *pauVar4;
    piStack_78 = *(int **)pauVar4[1];
    piStack_74 = *(int **)(pauVar4[1] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uVar2 = *(undefined4 *)(pauVar4[1] + 8);
    iVar9 = *(int *)(pauVar4[1] + 0xc);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    uVar3 = *(undefined4 *)pauVar4[2];
    iVar10 = *(int *)(pauVar4[2] + 4);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = puVar8[1];
    *(undefined1 *)(iVar11 + 0x40) = 1;
    uStack_88 = auStack_c8[0];
    uStack_87 = auStack_c8._1_7_;
    uStack_80 = auStack_c8._8_8_;
    auStack_6c._4_4_ = uVar3;
    auStack_6c._8_4_ = iVar10;
    auStack_6c._0_4_ = iVar9;
    auStack_70 = (undefined1  [4])uVar2;
    unnamed_function_240(iVar11 + 0x48,&uStack_88);
    uVar2 = auStack_6c._8_4_;
    if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_6c._0_4_;
    if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = puVar8[1];
    uStack_80 = 0;
    uStack_88 = 3;
    piStack_74 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_74 + 0x17) = 5;
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined1 *)((int)piStack_74 + 0x11) = 0;
    *(undefined1 *)(piStack_74 + 4) = uRam00134c5e;
    piStack_74[3] = iRam00134c5a;
    uStack_d4 = 1;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piStack_74 + 3;
    puStack_d8 = &uStack_88;
    uStack_190 = CONCAT44(1,puStack_d8);
    unnamed_function_5491(uVar2,&uStack_190);
    uVar2 = auStack_6c._8_4_;
    if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_6c._0_4_;
    if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = puVar8[1];
    uStack_80 = 0;
    uStack_88 = 3;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    piVar5[4] = 0xc;
    piVar5[5] = -0x7ffffff0;
    piVar5[3] = (int)puVar6;
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 1) = uRam00137abb;
    *puVar6 = uRam00137ab3;
    uStack_dc = 1;
    piStack_78 = piVar5 + 3;
    _auStack_70 = ZEXT816(0);
    puStack_e0 = &uStack_88;
    uStack_198 = CONCAT44(1,puStack_e0);
    piStack_74 = piVar5;
    unnamed_function_5491(uVar2,&uStack_198);
    uVar2 = auStack_6c._8_4_;
    if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_6c._0_4_;
    if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = puVar8[1];
    uStack_80 = 0;
    uStack_88 = 3;
    piStack_74 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_74 + 0x17) = 5;
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined1 *)((int)piStack_74 + 0x11) = 0;
    *(undefined1 *)(piStack_74 + 4) = uRam0013bfef;
    piStack_74[3] = iRam0013bfeb;
    uStack_e4 = 1;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piStack_74 + 3;
    puStack_e8 = &uStack_88;
    uStack_1a0 = CONCAT44(1,puStack_e8);
    unnamed_function_5491(uVar2,&uStack_1a0);
    uVar2 = auStack_6c._8_4_;
    if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_6c._0_4_;
    if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_74));
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_ec = 10;
    uStack_f0 = 0x13c9e7;
    auStack_110 = ZEXT816(0);
    _auStack_100 = ZEXT816(0);
    uStack_118 = 4;
    uVar2 = *puVar8;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_100._4_4_ = puVar7;
    auStack_100._0_4_ = puVar7 + 3;
    uStack_1a8 = CONCAT44(uStack_ec,uStack_f0);
    uStack_1d0 = CONCAT71(uStack_117,uStack_118);
    auStack_1c8 = auStack_110;
    uStack_1b0 = uStack_f8;
    uStack_1b8 = auStack_100;
    unnamed_function_5354(uVar2,&uStack_1a8,&uStack_1d0);
    uStack_11c = 0xc;
    uStack_120 = 0x141d81;
    uVar3 = *puVar8;
    iVar9 = unnamed_function_5280(param1_00);
    uStack_124 = 1;
    uStack_140 = 0;
    auStack_150[0] = 2;
    _auStack_138 = ZEXT816(0);
    dStack_148 = (double)iVar9;
    puStack_128 = auStack_150;
    uStack_1d8 = CONCAT44(1,puStack_128);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5755(&uStack_88,&uStack_1d8);
    uStack_1e0 = CONCAT44(uStack_11c,uStack_120);
    uStack_208 = CONCAT71(uStack_87,uStack_88);
    auStack_200._8_4_ = piStack_78;
    auStack_200._0_8_ = uStack_80;
    auStack_200._12_4_ = piStack_74;
    auStack_1f0 = _auStack_70;
    unnamed_function_5354(uVar3,&uStack_1e0,&uStack_208);
    piVar5 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar9 = piStack_12c[1], piStack_12c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_138._4_4_;
    if (((int *)auStack_138._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_138._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar9 = *(int *)(uVar3 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = uStack_140._4_4_;
    if ((uStack_140._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))
                (CONCAT44(uVar2,uStack_140._4_4_));
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F6234   WASM index 6234  Address 0x8066c975 */

void unnamed_function_6234(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  puVar1 = (undefined4 *)*param1;
  pcVar2 = (char *)*puVar1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_192(puVar1 + 2);
  }
  return;
}



/* F6235   WASM index 6235  Address 0x8066c99a */

void unnamed_function_6235(undefined4 *param1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  puVar1 = (undefined4 *)*param1;
  pcVar2 = (char *)*puVar1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_192(puVar1 + 2);
  }
  return;
}



/* F6237   WASM index 6237  Address 0x806748e2 */

int unnamed_function_6237(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x14);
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



/* F6238   WASM index 6238  Address 0x80674ae8 */

void unnamed_function_6238(int *param1,undefined1 (*param2) [16],int param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [16];
  int iStack_4;
  
  iVar12 = 0;
  iVar13 = 0;
  iVar15 = 0;
  uStack_5c = 3;
  uStack_60 = 0x153fd3;
  uStack_100 = 0x300153fd3;
  uVar3 = unnamed_function_7014(param2,&uStack_100);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uStack_64 = 3;
  uStack_68 = 0x153fd3;
  uStack_108 = 0x300153fd3;
  uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
  uVar5 = unnamed_function_7014(param2,&uStack_108);
  dVar8 = unnamed_function_5753(uVar5);
  if (dVar8 != (double)param1[1]) {
    iVar9 = *(int *)(*param1 + 0x8c);
    if (iVar9 == 0) {
      bVar1 = false;
      piVar10 = (int *)0x0;
    }
    else {
      iVar9 = iVar9 * 0x58;
      piVar10 = *(int **)(*param1 + 0x88);
      do {
        if (*piVar10 == iVar4) {
          piVar10 = piVar10 + 2;
          bVar1 = true;
          if (param3 != 0) {
            iVar9 = unnamed_function_5754(piVar10);
            if (iVar9 != 0) {
              return;
            }
          }
          goto code_r0x80674be5;
        }
        piVar10 = piVar10 + 0x16;
        iVar9 = iVar9 + -0x58;
      } while (iVar9 != 0);
      piVar10 = (int *)0x0;
      bVar1 = false;
    }
code_r0x80674be5:
    auStack_b8 = *param2;
    uStack_a8 = *(undefined4 *)param2[1];
    iStack_a4 = *(int *)(param2[1] + 4);
    uStack_48 = *(undefined8 *)param2[1];
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)(param2[1] + 8);
    iStack_9c = *(int *)(param2[1] + 0xc);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)param2[2];
    iStack_94 = *(int *)(param2[2] + 4);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    if (bVar1) {
      auStack_90 = *(undefined1 (*) [16])(piVar10 + 10);
      iVar12 = piVar10[0xe];
      iVar9 = piVar10[0xf];
      auStack_80._0_8_ = *(undefined8 *)(piVar10 + 0xe);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iVar13 = piVar10[0x10];
      auStack_80._8_4_ = iVar13;
      iVar14 = piVar10[0x11];
      auStack_80._12_4_ = iVar14;
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      iVar15 = piVar10[0x12];
      auStack_14._8_4_ = piVar10[0x13];
      uStack_70 = *(undefined8 *)(piVar10 + 0x12);
      if (auStack_14._8_4_ == 0) {
        auStack_14._8_4_ = 0;
      }
      else {
        *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
      }
    }
    else {
      uStack_70 = 0;
      auStack_80 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      auStack_14._8_4_ = 0;
      iVar14 = 0;
      iVar9 = 0;
    }
    iVar11 = *param1;
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    if (auStack_14._8_4_ != 0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    auStack_3c._4_4_ = uStack_98;
    auStack_3c._8_4_ = iStack_94;
    auStack_3c._0_4_ = iStack_9c;
    auStack_40 = (undefined1  [4])uStack_a0;
    auStack_14._4_4_ = iVar15;
    auStack_14._0_4_ = iVar14;
    auStack_18 = (undefined1  [4])iVar13;
    uStack_20 = CONCAT44(iVar9,iVar12);
    auStack_30 = auStack_90;
    _auStack_58 = auStack_b8;
    iStack_4 = iVar4;
    if (*(int *)(iVar11 + 0x8c) != 0) {
      iVar12 = *(int *)(iVar11 + 0x8c) * 0x58;
      piVar10 = *(int **)(iVar11 + 0x88);
      do {
        if (*piVar10 == iVar4) {
          unnamed_function_240(piVar10 + 2,auStack_58);
          unnamed_function_240(piVar10 + 0xc,auStack_30);
          goto code_r0x80674ecf;
        }
        piVar10 = piVar10 + 0x16;
        iVar12 = iVar12 + -0x58;
      } while (iVar12 != 0);
    }
    unnamed_function_5917(iVar11 + 0x88,&iStack_4,auStack_58);
code_r0x80674ecf:
    unnamed_function_4415(auStack_58);
    iVar12 = *param1;
    dStack_50 = 0.0;
    auStack_58[0] = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar6 + 0x17) = 7;
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 *)((int)puVar6 + 0x13) = 0;
    *(uint *)((int)puVar6 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
    puVar6[3] = uRam001357a2;
    uStack_bc = 2;
    _auStack_40 = ZEXT816(0);
    uStack_20 = 0;
    auStack_30._8_8_ = (double)iVar4;
    auStack_30[0] = 2;
    _auStack_18 = ZEXT816(0);
    uStack_48 = CONCAT44(puVar6,puVar6 + 3);
    uStack_110 = CONCAT44(2,auStack_58);
    puStack_c0 = auStack_58;
    unnamed_function_5351(iVar12,&uStack_110);
    uVar5 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_14._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_14._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uStack_c4 = 0xb;
    uStack_c8 = 0x1300cb;
    iVar12 = *param1;
    uStack_48 = 0;
    dStack_50 = (double)iVar4;
    auStack_58[0] = 2;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5347(auStack_30,auStack_b8);
    uStack_f4 = 2;
    puStack_f8 = auStack_58;
    uStack_118 = CONCAT44(2,puStack_f8);
    unnamed_function_5755(&uStack_f0,&uStack_118);
    uStack_120 = CONCAT44(uStack_c4,uStack_c8);
    uStack_148 = uStack_f0;
    auStack_140 = auStack_e8;
    auStack_130 = auStack_d8;
    unnamed_function_5354(iVar12,&uStack_120,&uStack_148);
    uVar5 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_14._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_14._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_48._4_4_))
      ;
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_4415(auStack_b8);
  }
  return;
}



/* F6239   WASM index 6239  Address 0x8067548b */

void unnamed_function_6239(int *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  uint uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  int *piVar18;
  int iVar19;
  double dVar20;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar11 = 0;
  iVar8 = *param1;
  piVar9 = (int *)(iVar8 + 0x88);
  iVar10 = *(int *)(iVar8 + 0x8c);
  if (iVar10 != 0) {
    iVar12 = *piVar9;
    iVar5 = iVar10;
code_r0x806754c1:
    piVar18 = (int *)(iVar11 + iVar12);
    if (param2 != *piVar18) goto code_r0x80675591;
    iVar13 = iVar10 * 0x58 + -0x58;
    iVar5 = iVar12;
    iVar6 = iVar11;
    piVar4 = piVar18;
    if (iVar11 != iVar13) {
      do {
        puVar7 = (undefined4 *)(iVar6 + iVar12);
        *puVar7 = puVar7[0x16];
        unnamed_function_240(puVar7 + 2,puVar7 + 0x18);
        unnamed_function_240(puVar7 + 0xc,puVar7 + 0x22);
        iVar6 = iVar6 + 0x58;
      } while (iVar13 != iVar6);
      iVar10 = *(int *)(iVar8 + 0x8c);
      iVar5 = *piVar9;
      piVar4 = (int *)(iVar6 + iVar12);
    }
    iVar12 = (int)piVar18 + (int)piVar4 + (-iVar11 - iVar12);
    iVar11 = iVar5 + iVar10 * 0x58;
    if (iVar12 != iVar11) {
      do {
        unnamed_function_4415(iVar11 + -0x50);
        iVar11 = iVar11 + -0x58;
      } while (iVar11 != iVar12);
      iVar5 = *piVar9;
    }
    *(int *)(iVar8 + 0x8c) = ((int)piVar4 - iVar5) / 0x58;
    bVar1 = true;
    goto code_r0x806755a7;
  }
code_r0x806755a4:
  bVar1 = false;
code_r0x806755a7:
  if (!bVar1) {
    return;
  }
  iVar11 = *param1;
  dStack_50 = 0.0;
  auStack_58[0] = 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 7;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)((int)puVar7 + 0x13) = 0;
  *(uint *)((int)puVar7 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
  puVar7[3] = uRam001357a2;
  uStack_4 = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  dVar20 = (double)param2;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  uStack_48 = CONCAT44(puVar7,puVar7 + 3);
  puStack_8 = auStack_58;
  uStack_e8 = CONCAT44(2,puStack_8);
  dStack_28 = dVar20;
  unnamed_function_5352(iVar11,&uStack_e8);
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar10 = *param1;
  iVar11 = *(int *)(iVar10 + 0xb0);
  if (iVar11 != 0) {
    iVar8 = iVar11 * 0x30;
    piVar18 = *(int **)(iVar10 + 0xac);
    piVar9 = piVar18;
    do {
      iVar8 = iVar8 + -0x30;
      piVar4 = piVar18;
      piVar2 = piVar9;
      if (param2 == *piVar18) goto joined_r0x806758c7;
      piVar18 = piVar18 + 0xc;
      piVar9 = piVar9 + 0xc;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
code_r0x80675c0d:
  iVar11 = *(int *)(iVar10 + 200);
  if (iVar11 != 0) {
    iVar12 = iVar11 * 8 + -0x10;
    iVar13 = *(int *)(iVar10 + 0xc4);
    iVar5 = 0x10;
    iVar6 = 0;
    iVar8 = iVar11;
code_r0x80675c38:
    iVar19 = iVar5 + iVar13;
    if (param2 != *(int *)(iVar19 + -0x10)) goto code_r0x8067601c;
    pauVar14 = (undefined1 (*) [16])(iVar19 + -0x10);
    pauVar17 = pauVar14;
    if (iVar8 == 1) goto code_r0x80675d2b;
    uVar15 = iVar11 * 8 - iVar5;
    if (uVar15 < 0x18) {
      puVar7 = (undefined4 *)(iVar19 + -8);
      goto code_r0x80675cf3;
    }
    uVar16 = (uVar15 >> 3) + 1;
    uVar15 = uVar16 & 0x3ffffffc;
    pauVar17 = (undefined1 (*) [16])(iVar13 + iVar6 + (iVar12 + 8U & 0xffffffe0));
    puVar7 = (undefined4 *)(*pauVar17 + 8);
    do {
      *pauVar14 = *(undefined1 (*) [16])(*pauVar14 + 8);
      pauVar14[1] = *(undefined1 (*) [16])(pauVar14[1] + 8);
      pauVar14 = pauVar14 + 2;
      uVar15 = uVar15 - 4;
    } while (uVar15 != 0);
    pauVar14 = pauVar17;
    if (uVar16 != (uVar16 & 0x3ffffffc)) {
code_r0x80675cf3:
      do {
        *(undefined4 *)*pauVar14 = *puVar7;
        *(undefined4 *)(*pauVar14 + 4) = puVar7[1];
        pauVar14 = (undefined1 (*) [16])(*pauVar14 + 8);
        puVar7 = puVar7 + 2;
        pauVar17 = pauVar14;
      } while (puVar7 != (undefined4 *)(iVar13 + iVar11 * 8));
    }
code_r0x80675d2b:
    *(int *)(iVar10 + 200) = (int)pauVar17 - iVar13 >> 3;
    dStack_50 = 0.0;
    auStack_58[0] = 3;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar7 + 0x17) = 6;
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 *)((int)puVar7 + 0x12) = 0;
    *(undefined2 *)(puVar7 + 4) = uRam00134c0d;
    puVar7[3] = uRam00134c09;
    uStack_64 = 2;
    _auStack_40 = ZEXT816(0);
    uStack_20 = 0;
    uStack_30 = 2;
    _auStack_18 = ZEXT816(0);
    uStack_48 = CONCAT44(puVar7,puVar7 + 3);
    puStack_68 = auStack_58;
    uStack_f8 = CONCAT44(2,puStack_68);
    dStack_28 = dVar20;
    unnamed_function_5352(iVar10,&uStack_f8);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar11 = piVar9[2];
      if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar11 = *(int *)(uVar3 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar9 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar11 = piVar9[2];
      if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar11 = piVar9[2];
      if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar3 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar11 = *(int *)(uVar3 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar9 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar11 = piVar9[2];
      if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar10 = *param1;
  }
code_r0x8067603e:
  iVar11 = *(int *)(iVar10 + 0xd4);
  if (iVar11 != 0) {
    iVar8 = iVar11 * 0x30;
    piVar18 = *(int **)(iVar10 + 0xd0);
    piVar9 = piVar18;
    do {
      iVar8 = iVar8 + -0x30;
      piVar4 = piVar18;
      piVar2 = piVar9;
      if (param2 == *piVar18) goto joined_r0x80676074;
      piVar18 = piVar18 + 0xc;
      piVar9 = piVar9 + 0xc;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
code_r0x806763bb:
  uStack_74 = 0xb;
  uStack_78 = 0x13c39a;
  uStack_a4 = 1;
  uStack_48 = 0;
  auStack_58[0] = 2;
  _auStack_40 = ZEXT816(0);
  puStack_a8 = auStack_58;
  uStack_108 = CONCAT44(1,puStack_a8);
  dStack_50 = dVar20;
  unnamed_function_5755(&uStack_a0,&uStack_108);
  uStack_110 = CONCAT44(uStack_74,uStack_78);
  uStack_138 = uStack_a0;
  auStack_130 = auStack_98;
  auStack_120 = auStack_88;
  unnamed_function_5354(iVar10,&uStack_110,&uStack_138);
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uStack_ac = 0xc;
  uStack_b0 = 0x1431cd;
  uStack_dc = 1;
  iVar11 = *param1;
  uStack_48 = 0;
  auStack_58[0] = 2;
  _auStack_40 = ZEXT816(0);
  puStack_e0 = auStack_58;
  uStack_140 = CONCAT44(1,puStack_e0);
  dStack_50 = dVar20;
  unnamed_function_5755(&uStack_d8,&uStack_140);
  uStack_148 = CONCAT44(uStack_ac,uStack_b0);
  uStack_170 = uStack_d8;
  auStack_168 = auStack_d0;
  auStack_158 = auStack_c0;
  unnamed_function_5354(iVar11,&uStack_148,&uStack_170);
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
code_r0x80675591:
  iVar11 = iVar11 + 0x58;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) goto code_r0x806755a4;
  goto code_r0x806754c1;
joined_r0x806758c7:
  for (; iVar8 != 0; iVar8 = iVar8 + -0x30) {
    *piVar4 = piVar4[0xc];
    unnamed_function_240(piVar4 + 2,piVar4 + 0xe);
    piVar4 = piVar4 + 0xc;
    piVar2 = piVar2 + 0xc;
  }
  unnamed_function_5087((int *)(iVar10 + 0xac),(int)piVar18 + ((int)piVar2 - (int)piVar9));
  iVar11 = *param1;
  dStack_50 = 0.0;
  auStack_58[0] = 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 8;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)(puVar7 + 5) = 0;
  *(undefined8 *)(puVar7 + 3) = 0x73676154656c6f72;
  uStack_5c = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  uStack_48 = CONCAT44(puVar7,puVar7 + 3);
  puStack_60 = auStack_58;
  uStack_f0 = CONCAT44(2,puStack_60);
  dStack_28 = dVar20;
  unnamed_function_5352(iVar11,&uStack_f0);
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar10 = *param1;
  goto code_r0x80675c0d;
code_r0x8067601c:
  iVar6 = iVar6 + 8;
  iVar5 = iVar5 + 8;
  iVar12 = iVar12 + -8;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) goto code_r0x8067603e;
  goto code_r0x80675c38;
joined_r0x80676074:
  for (; iVar8 != 0; iVar8 = iVar8 + -0x30) {
    *piVar4 = piVar4[0xc];
    unnamed_function_240(piVar4 + 2,piVar4 + 0xe);
    piVar4 = piVar4 + 0xc;
    piVar2 = piVar2 + 0xc;
  }
  unnamed_function_5087((int *)(iVar10 + 0xd0),(int)piVar18 + ((int)piVar2 - (int)piVar9));
  iVar11 = *param1;
  dStack_50 = 0.0;
  auStack_58[0] = 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined2 *)((int)puVar7 + 0x16) = 0xa00;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined2 *)(puVar7 + 5) = uRam001357bd;
  *(undefined8 *)(puVar7 + 3) = uRam001357b5;
  uStack_6c = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  uStack_48 = CONCAT44(puVar7,puVar7 + 3);
  puStack_70 = auStack_58;
  uStack_100 = CONCAT44(2,puStack_70);
  dStack_28 = dVar20;
  unnamed_function_5352(iVar11,&uStack_100);
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar3 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar11 = *(int *)(uVar3 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar9 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar10 = *param1;
  goto code_r0x806763bb;
}



/* F6240   WASM index 6240  Address 0x8067672a */

void unnamed_function_6240(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  dVar3 = unnamed_function_5753(param2);
  if (0.0 < dVar3) {
    iVar4 = *param1;
    *(double *)(iVar4 + 0x38) = dVar3;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 7;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)((int)piStack_1c + 0x13) = 0;
    *(uint *)((int)piStack_1c + 0xf) = CONCAT31(uRam0014367c,iRam00143678._3_1_);
    piStack_1c[3] = iRam00143678;
    uStack_4 = 1;
    _auStack_18 = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_30;
    uStack_38 = CONCAT44(1,puStack_8);
    unnamed_function_5351(iVar4,&uStack_38);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6241   WASM index 6241  Address 0x806768fb */

void unnamed_function_6241(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x15411a;
  uStack_c8 = 0x70015411a;
  uVar4 = unnamed_function_7014(param2,&uStack_c8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  auStack_f0 = *param2;
  uStack_20 = *(undefined4 *)param2[1];
  iStack_1c = *(int *)(param2[1] + 4);
  uVar3 = *(undefined8 *)param2[1];
  iVar7 = *param1;
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(param2[1] + 8);
  iStack_14 = *(int *)(param2[1] + 0xc);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)param2[2];
  iStack_c = *(int *)(param2[2] + 4);
  uStack_d0 = *(undefined8 *)param2[2];
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  auStack_e0._8_4_ = uStack_18;
  auStack_e0._0_8_ = uVar3;
  auStack_e0._12_4_ = iStack_14;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  auStack_30 = auStack_f0;
  unnamed_function_5118(iVar7 + 0x94,iVar5,auStack_f0);
  iVar7 = *param1;
  auStack_88._8_8_ = 0;
  auStack_88[0] = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_74 + 0x17) = 4;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined1 *)(piStack_74 + 4) = 0;
  piStack_74[3] = 0x7363706e;
  uStack_34 = 2;
  _auStack_70 = ZEXT816(0);
  uStack_50 = 0;
  dStack_58 = (double)iVar5;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  puStack_38 = auStack_88;
  uStack_f8 = CONCAT44(2,puStack_38);
  unnamed_function_5351(iVar7,&uStack_f8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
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
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_8c = 8;
  uStack_90 = 0x1300d7;
  iVar5 = *param1;
  auStack_88 = *param2;
  piStack_78 = *(int **)param2[1];
  piStack_74 = *(int **)(param2[1] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  iVar7 = *(int *)(param2[1] + 0xc);
  auStack_70 = *(undefined1 (*) [8])(param2[1] + 8);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_68 = *(undefined4 *)param2[2];
  piStack_64 = *(int **)(param2[2] + 4);
  if (piStack_64 != (int *)0x0) {
    *(int *)((int)piStack_64 + 4) = *(int *)((int)piStack_64 + 4) + 1;
  }
  uStack_bc = 1;
  puStack_c0 = auStack_88;
  uStack_100 = CONCAT44(1,puStack_c0);
  unnamed_function_5755(&uStack_b8,&uStack_100);
  uStack_108 = CONCAT44(uStack_8c,uStack_90);
  uStack_130 = uStack_b8;
  auStack_128 = auStack_b0;
  auStack_118 = auStack_a0;
  unnamed_function_5354(iVar5,&uStack_108,&uStack_130);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(CONCAT44(uVar4,piStack_74));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6242   WASM index 6242  Address 0x80676ef1 */

void unnamed_function_6242(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *param1_00;
  int *piVar8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar6 = *(int *)(*param1 + 0x98);
  if (iVar6 != 0) {
    iVar7 = iVar6 * 0x30;
    param1_00 = (int *)(*param1 + 0x94);
    piVar8 = (int *)*param1_00;
    piVar4 = piVar8;
    do {
      iVar7 = iVar7 + -0x30;
      piVar1 = piVar8;
      piVar2 = piVar4;
      if (param2 == *piVar8) {
        for (; iVar7 != 0; iVar7 = iVar7 + -0x30) {
          *piVar1 = piVar1[0xc];
          unnamed_function_240(piVar1 + 2,piVar1 + 0xe);
          piVar1 = piVar1 + 0xc;
          piVar2 = piVar2 + 0xc;
        }
        unnamed_function_5087(param1_00,(int)piVar8 + ((int)piVar2 - (int)piVar4));
        iVar6 = *param1;
        dStack_50 = 0.0;
        auStack_58[0] = 3;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar5 + 0x17) = 4;
        *puVar5 = 0x174328;
        *(undefined8 *)(puVar5 + 1) = 0;
        *(undefined1 *)(puVar5 + 4) = 0;
        puVar5[3] = 0x7363706e;
        uStack_4 = 2;
        _auStack_40 = ZEXT816(0);
        uStack_20 = 0;
        uStack_30 = 2;
        _auStack_18 = ZEXT816(0);
        uStack_48 = CONCAT44(puVar5,puVar5 + 3);
        puStack_8 = auStack_58;
        uStack_98 = CONCAT44(2,puStack_8);
        dStack_28 = (double)param2;
        unnamed_function_5352(iVar6,&uStack_98);
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
        piVar4 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
          iVar6 = *(int *)(uVar3 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uStack_5c = 8;
        uStack_60 = 0x13c3a6;
        uStack_8c = 1;
        iVar6 = *param1;
        uStack_48 = 0;
        auStack_58[0] = 2;
        _auStack_40 = ZEXT816(0);
        puStack_90 = auStack_58;
        uStack_a0 = CONCAT44(1,puStack_90);
        dStack_50 = (double)param2;
        unnamed_function_5755(&uStack_88,&uStack_a0);
        uStack_a8 = CONCAT44(uStack_5c,uStack_60);
        uStack_d0 = uStack_88;
        auStack_c8 = auStack_80;
        auStack_b8 = auStack_70;
        unnamed_function_5354(iVar6,&uStack_a8,&uStack_d0);
        piVar4 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
          iVar6 = *(int *)(uVar3 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_48._4_4_;
        if (uStack_48._4_4_ == (int *)0x0) {
          return;
        }
        iVar6 = uStack_48._4_4_[1];
        uStack_48._4_4_[1] = iVar6 + -1;
        if (iVar6 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar6 = piVar4[2];
        if ((iVar6 != 0) && (piVar4[2] = iVar6 + -1, iVar6 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        return;
      }
      piVar8 = piVar8 + 0xc;
      piVar4 = piVar4 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



/* F6243   WASM index 6243  Address 0x80677425 */

void unnamed_function_6243(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x15405e;
    iVar7 = *param1;
    uStack_98 = 0x90015405e;
    uVar5 = unnamed_function_7014(param2,&uStack_98);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar6 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar6;
    }
    uVar5 = unnamed_function_5280(param1_00);
    auStack_c0 = *param2;
    uStack_20 = *(undefined4 *)param2[1];
    iStack_1c = *(int *)(param2[1] + 4);
    uVar2 = *(undefined8 *)param2[1];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(param2[1] + 8);
    iStack_14 = *(int *)(param2[1] + 0xc);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)param2[2];
    iStack_c = *(int *)(param2[2] + 4);
    uStack_a0 = *(undefined8 *)param2[2];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    auStack_b0._8_4_ = uStack_18;
    auStack_b0._0_8_ = uVar2;
    auStack_b0._12_4_ = iStack_14;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    auStack_30 = auStack_c0;
    unnamed_function_5118(iVar7 + 0xb8,uVar5,auStack_c0);
    uStack_34 = 10;
    uStack_38 = 0x1474f2;
    iVar4 = *param1;
    auStack_90 = *param2;
    uStack_80 = *(undefined4 *)param2[1];
    piStack_7c = *(int **)(param2[1] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(param2[1] + 8);
    piStack_74 = *(int **)(param2[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)param2[2];
    piStack_6c = *(int **)(param2[2] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_64 = 1;
    puStack_68 = auStack_90;
    uStack_c8 = CONCAT44(1,puStack_68);
    unnamed_function_5755(&uStack_60,&uStack_c8);
    uStack_d0 = CONCAT44(uStack_34,uStack_38);
    uStack_f8 = uStack_60;
    auStack_f0 = auStack_58;
    auStack_e0 = auStack_48;
    unnamed_function_5354(iVar4,&uStack_d0,&uStack_f8);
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
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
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
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar3,piStack_7c));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6244   WASM index 6244  Address 0x8067775c */

void unnamed_function_6244(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *param1_00;
  int *piVar7;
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
  
  iVar5 = *(int *)(*param1 + 0xbc);
  if (iVar5 != 0) {
    iVar6 = iVar5 * 0x30;
    param1_00 = (int *)(*param1 + 0xb8);
    piVar7 = (int *)*param1_00;
    piVar4 = piVar7;
    do {
      iVar6 = iVar6 + -0x30;
      piVar1 = piVar7;
      piVar2 = piVar4;
      if (param2 == *piVar7) {
        for (; iVar6 != 0; iVar6 = iVar6 + -0x30) {
          *piVar1 = piVar1[0xc];
          unnamed_function_240(piVar1 + 2,piVar1 + 0xe);
          piVar1 = piVar1 + 0xc;
          piVar2 = piVar2 + 0xc;
        }
        unnamed_function_5087(param1_00,(int)piVar7 + ((int)piVar2 - (int)piVar4));
        uStack_4 = 10;
        uStack_8 = 0x13c38f;
        uStack_34 = 1;
        iVar5 = *param1;
        uStack_50 = 0;
        dStack_58 = (double)param2;
        auStack_60[0] = 2;
        _auStack_48 = ZEXT816(0);
        puStack_38 = auStack_60;
        uStack_68 = CONCAT44(1,puStack_38);
        unnamed_function_5755(&uStack_30,&uStack_68);
        uStack_70 = CONCAT44(uStack_4,uStack_8);
        uStack_98 = uStack_30;
        auStack_90 = auStack_28;
        auStack_80 = auStack_18;
        unnamed_function_5354(iVar5,&uStack_70,&uStack_98);
        piVar4 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar5 = *(int *)(uVar3 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_50._4_4_;
        if (uStack_50._4_4_ == (int *)0x0) {
          return;
        }
        iVar5 = uStack_50._4_4_[1];
        uStack_50._4_4_[1] = iVar5 + -1;
        if (iVar5 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar5 = piVar4[2];
        if ((iVar5 != 0) && (piVar4[2] = iVar5 + -1, iVar5 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        return;
      }
      piVar7 = piVar7 + 0xc;
      piVar4 = piVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



/* F6245   WASM index 6245  Address 0x806779c1 */

void unnamed_function_6245(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x154080;
  uStack_c8 = 0x500154080;
  uVar4 = unnamed_function_7014(param2,&uStack_c8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  auStack_f0 = *param2;
  uStack_20 = *(undefined4 *)param2[1];
  iStack_1c = *(int *)(param2[1] + 4);
  uVar3 = *(undefined8 *)param2[1];
  iVar7 = *param1;
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(param2[1] + 8);
  iStack_14 = *(int *)(param2[1] + 0xc);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)param2[2];
  iStack_c = *(int *)(param2[2] + 4);
  uStack_d0 = *(undefined8 *)param2[2];
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  auStack_e0._8_4_ = uStack_18;
  auStack_e0._0_8_ = uVar3;
  auStack_e0._12_4_ = iStack_14;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  auStack_30 = auStack_f0;
  unnamed_function_5118(iVar7 + 0xa0,iVar5,auStack_f0);
  iVar7 = *param1;
  auStack_88._8_8_ = 0;
  auStack_88[0] = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_74 + 0x17) = 5;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined1 *)((int)piStack_74 + 0x11) = 0;
  *(undefined1 *)(piStack_74 + 4) = uRam001357dc;
  piStack_74[3] = iRam001357d8;
  uStack_34 = 2;
  _auStack_70 = ZEXT816(0);
  uStack_50 = 0;
  dStack_58 = (double)iVar5;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  puStack_38 = auStack_88;
  uStack_f8 = CONCAT44(2,puStack_38);
  unnamed_function_5351(iVar7,&uStack_f8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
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
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_8c = 10;
  uStack_90 = 0x137c0c;
  iVar5 = *param1;
  auStack_88 = *param2;
  piStack_78 = *(int **)param2[1];
  piStack_74 = *(int **)(param2[1] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  iVar7 = *(int *)(param2[1] + 0xc);
  auStack_70 = *(undefined1 (*) [8])(param2[1] + 8);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_68 = *(undefined4 *)param2[2];
  piStack_64 = *(int **)(param2[2] + 4);
  if (piStack_64 != (int *)0x0) {
    *(int *)((int)piStack_64 + 4) = *(int *)((int)piStack_64 + 4) + 1;
  }
  uStack_bc = 1;
  puStack_c0 = auStack_88;
  uStack_100 = CONCAT44(1,puStack_c0);
  unnamed_function_5755(&uStack_b8,&uStack_100);
  uStack_108 = CONCAT44(uStack_8c,uStack_90);
  uStack_130 = uStack_b8;
  auStack_128 = auStack_b0;
  auStack_118 = auStack_a0;
  unnamed_function_5354(iVar5,&uStack_108,&uStack_130);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(CONCAT44(uVar4,piStack_74));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6246   WASM index 6246  Address 0x80677fc6 */

void unnamed_function_6246(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *param1_00;
  int *piVar8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar6 = *(int *)(*param1 + 0xa4);
  if (iVar6 != 0) {
    iVar7 = iVar6 * 0x30;
    param1_00 = (int *)(*param1 + 0xa0);
    piVar8 = (int *)*param1_00;
    piVar4 = piVar8;
    do {
      iVar7 = iVar7 + -0x30;
      piVar1 = piVar8;
      piVar2 = piVar4;
      if (param2 == *piVar8) {
        for (; iVar7 != 0; iVar7 = iVar7 + -0x30) {
          *piVar1 = piVar1[0xc];
          unnamed_function_240(piVar1 + 2,piVar1 + 0xe);
          piVar1 = piVar1 + 0xc;
          piVar2 = piVar2 + 0xc;
        }
        unnamed_function_5087(param1_00,(int)piVar8 + ((int)piVar2 - (int)piVar4));
        iVar6 = *param1;
        dStack_50 = 0.0;
        auStack_58[0] = 3;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar5 + 0x17) = 5;
        *puVar5 = 0x174328;
        *(undefined8 *)(puVar5 + 1) = 0;
        *(undefined1 *)((int)puVar5 + 0x11) = 0;
        *(undefined1 *)(puVar5 + 4) = uRam001357dc;
        puVar5[3] = uRam001357d8;
        uStack_4 = 2;
        _auStack_40 = ZEXT816(0);
        uStack_20 = 0;
        uStack_30 = 2;
        _auStack_18 = ZEXT816(0);
        uStack_48 = CONCAT44(puVar5,puVar5 + 3);
        puStack_8 = auStack_58;
        uStack_98 = CONCAT44(2,puStack_8);
        dStack_28 = (double)param2;
        unnamed_function_5352(iVar6,&uStack_98);
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
        piVar4 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
          iVar6 = *(int *)(uVar3 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uStack_5c = 9;
        uStack_60 = 0x13282d;
        uStack_8c = 1;
        iVar6 = *param1;
        uStack_48 = 0;
        auStack_58[0] = 2;
        _auStack_40 = ZEXT816(0);
        puStack_90 = auStack_58;
        uStack_a0 = CONCAT44(1,puStack_90);
        dStack_50 = (double)param2;
        unnamed_function_5755(&uStack_88,&uStack_a0);
        uStack_a8 = CONCAT44(uStack_5c,uStack_60);
        uStack_d0 = uStack_88;
        auStack_c8 = auStack_80;
        auStack_b8 = auStack_70;
        unnamed_function_5354(iVar6,&uStack_a8,&uStack_d0);
        piVar4 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
          iVar6 = *(int *)(uVar3 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_48._4_4_;
        if (uStack_48._4_4_ == (int *)0x0) {
          return;
        }
        iVar6 = uStack_48._4_4_[1];
        uStack_48._4_4_[1] = iVar6 + -1;
        if (iVar6 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar6 = piVar4[2];
        if ((iVar6 != 0) && (piVar4[2] = iVar6 + -1, iVar6 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        return;
      }
      piVar8 = piVar8 + 0xc;
      piVar4 = piVar4 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



/* F6247   WASM index 6247  Address 0x80678509 */

void unnamed_function_6247(undefined1 *param1,int param2,undefined4 param3)

{
  uint param4;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = 0;
  uStack_8 = param3;
  uStack_4 = unnamed_function_14745(param3);
  uStack_48 = CONCAT44(uStack_4,uStack_8);
  param4 = unnamed_function_5523(&uStack_48);
  uStack_c = 0xd;
  uStack_10 = 0x132708;
  uStack_50 = 0xd00132708;
  iVar1 = unnamed_function_5523(&uStack_50);
  if (7 < *(uint *)(param2 + 8)) {
    iVar3 = *(int *)(*(int *)(param2 + 4) + 4);
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (0 < iVar3) {
    do {
      if (*(uint *)(param2 + 8) < param4 + iVar1) {
        return;
      }
      uStack_3c = 0xd;
      uStack_40 = 0x132708;
      uStack_58 = 0xd00132708;
      unnamed_function_5528(auStack_38,&uStack_58,param2,param4);
      uStack_60 = uStack_18;
      auStack_70 = auStack_28;
      auStack_80 = auStack_38;
      unnamed_function_7013(param1,auStack_80);
      iVar3 = iVar3 + -1;
      param4 = param4 + iVar1;
    } while (iVar3 != 0);
  }
  return;
}



/* F6248   WASM index 6248  Address 0x80678675 */

void unnamed_function_6248(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  int param1_00;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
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
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int aiStack_30c [5];
  undefined4 auStack_2f8 [2];
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined4 *puStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined1 uStack_2c0;
  double dStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined1 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined1 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined1 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined1 uStack_200;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined1 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined1 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined1 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined1 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined1 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [20];
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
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
  
  dVar11 = 0.0;
  uVar15 = 0;
  iVar13 = param1[1];
  cVar1 = *(char *)(iVar13 + 0x698);
  if (cVar1 == '\x01') {
    uVar15 = 0x3ff0000000000000;
    param1_00 = iVar13 + 0x638;
    iVar4 = unnamed_function_5749(param1_00);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(param1_00);
    }
    else {
      lVar12 = unnamed_function_5751(param1_00);
      dVar10 = (double)lVar12;
    }
    iVar4 = unnamed_function_5280(dVar10);
    if (iVar4 < 1) {
      uVar15 = 0;
    }
    iVar13 = iVar13 + 0x5c8;
  }
  else {
    iVar13 = 0;
  }
  uStack_4 = 8;
  uStack_8 = 0x153f93;
  uStack_358 = 0x800153f93;
  uVar5 = unnamed_function_7014(param3,&uStack_358);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar12 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar12;
  }
  iVar4 = unnamed_function_5280(dVar10);
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if (iVar4 == 0) {
    if (cVar1 == '\0') {
      bVar2 = false;
      goto code_r0x80678b63;
    }
    uStack_c = 9;
    uStack_10 = 0x150330;
    uStack_378 = 0x900150330;
    uVar5 = unnamed_function_7014(param3,&uStack_378);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar10 = (double)lVar12;
    }
    iVar4 = unnamed_function_5280(dVar10);
    uStack_2e8 = 0;
    auStack_2f8[0] = CONCAT31(auStack_2f8[0]._1_3_,2);
    puStack_2e0 = (undefined4 *)0x0;
    piStack_2dc = (int *)0x0;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    dStack_2f0 = (double)iVar4;
    uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
    unnamed_function_240(iVar13 + 0x70,auStack_2f8);
    piVar14 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar4 = piStack_2d4[1], piStack_2d4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar14[2];
      if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar4 = piStack_2dc[1], piStack_2dc[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar14[2];
      if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = uStack_2e8._4_4_;
    if ((uStack_2e8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_2e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar14[2];
      if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      bVar2 = false;
      goto code_r0x80678b63;
    }
    uStack_14 = 7;
    uStack_18 = 0x153ebc;
    uStack_360 = 0x700153ebc;
    bVar2 = true;
    uVar5 = unnamed_function_7014(param3,&uStack_360);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar10 = (double)lVar12;
    }
    uVar6 = unnamed_function_5280(dVar10);
    uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
    if ((((int)uVar6 < 0) || (*(uint *)(iVar13 + 8) <= uVar6)) ||
       (bVar2 = true, *(int *)(iVar13 + 4) == 0)) goto code_r0x80678b63;
    uStack_1c = 0xc;
    uStack_20 = 0x1483b9;
    uStack_368 = 0xc001483b9;
    uVar7 = unnamed_function_7014(param3,&uStack_368);
    uStack_24 = 7;
    uStack_28 = 0x153ebc;
    uStack_370 = 0x700153ebc;
    uVar5 = unnamed_function_7014(param3,&uStack_370);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar10 = (double)lVar12;
    }
    iVar4 = unnamed_function_5280(dVar10);
    uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
    unnamed_function_241(*(int *)(iVar13 + 4) + iVar4 * 0x78 + 0x50,uVar7);
  }
  uVar7 = param1[1];
  dStack_2f0 = 0.0;
  auStack_2f8[0] = CONCAT31(auStack_2f8[0]._1_3_,3);
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar8 + 0x17) = 5;
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 *)((int)puVar8 + 0x11) = 0;
  *(undefined1 *)(puVar8 + 4) = uRam00134c5e;
  puVar8[3] = uRam00134c5a;
  uStack_2c = 1;
  puStack_2e0 = (undefined4 *)0x0;
  piStack_2dc = (int *)0x0;
  uStack_2d8 = 0;
  piStack_2d4 = (int *)0x0;
  uStack_2e8 = CONCAT44(puVar8,puVar8 + 3);
  puStack_30 = auStack_2f8;
  uStack_380 = CONCAT44(1,puStack_30);
  unnamed_function_5491(uVar7,&uStack_380);
  piVar14 = piStack_2d4;
  if ((piStack_2d4 != (int *)0x0) &&
     (iVar4 = piStack_2d4[1], piStack_2d4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_2d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar14[2];
    if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar14 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar4 = piStack_2dc[1], piStack_2dc[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_2dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar14[2];
    if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar14 = uStack_2e8._4_4_;
  if ((uStack_2e8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_2e8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar14[2];
    if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  bVar2 = true;
code_r0x80678b63:
  uStack_34 = 0xd;
  uStack_38 = 0x14115d;
  uStack_388 = 0xd0014115d;
  uVar7 = unnamed_function_7014(param3,&uStack_388);
  iVar4 = unnamed_function_5754(uVar7);
  if ((bVar2) && (iVar4 != 0)) {
    uStack_2e8 = 0;
    dStack_2f0 = -1.0;
    auStack_2f8[0] = CONCAT31(auStack_2f8[0]._1_3_,2);
    puStack_2e0 = (undefined4 *)0x0;
    piStack_2dc = (int *)0x0;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    unnamed_function_240(iVar13 + 0x20,auStack_2f8);
    piVar14 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar13 = piStack_2d4[1], piStack_2d4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar13 = piStack_2dc[1], piStack_2dc[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = uStack_2e8._4_4_;
    if ((uStack_2e8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_2e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = param1[1];
    dStack_2f0 = 0.0;
    auStack_2f8[0] = CONCAT31(auStack_2f8[0]._1_3_,3);
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar8 + 0x17) = 5;
    *puVar8 = 0x174328;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 *)((int)puVar8 + 0x11) = 0;
    *(undefined1 *)(puVar8 + 4) = uRam00134c5e;
    puVar8[3] = uRam00134c5a;
    uStack_3c = 1;
    puStack_2e0 = (undefined4 *)0x0;
    piStack_2dc = (int *)0x0;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    uStack_2e8 = CONCAT44(puVar8,puVar8 + 3);
    puStack_40 = auStack_2f8;
    uStack_390 = CONCAT44(1,puStack_40);
    unnamed_function_5491(uVar7,&uStack_390);
    piVar14 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar13 = piStack_2d4[1], piStack_2d4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar13 = piStack_2dc[1], piStack_2dc[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = uStack_2e8._4_4_;
    if ((uStack_2e8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_2e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_44 = 0xc;
    uStack_48 = 0x1411d0;
    uStack_74 = 1;
    uVar7 = *param1;
    uStack_2e8 = 0;
    dStack_2f0 = -1.0;
    auStack_2f8[0] = CONCAT31(auStack_2f8[0]._1_3_,2);
    puStack_2e0 = (undefined4 *)0x0;
    piStack_2dc = (int *)0x0;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    puStack_78 = auStack_2f8;
    uStack_398 = CONCAT44(1,puStack_78);
    unnamed_function_5755(&uStack_70,&uStack_398);
    uStack_3a0 = CONCAT44(uStack_44,uStack_48);
    uStack_3c8 = uStack_70;
    auStack_3c0 = auStack_68;
    auStack_3b0 = auStack_58;
    unnamed_function_5354(uVar7,&uStack_3a0,&uStack_3c8);
    piVar14 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar13 = piStack_2d4[1], piStack_2d4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar13 = piStack_2dc[1], piStack_2dc[1] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = uStack_2e8._4_4_;
    if ((uStack_2e8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_2e8._4_4_[1], uStack_2e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2e8._4_4_ + 8) * 4))
                (CONCAT44(uVar5,uStack_2e8._4_4_));
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  uStack_7c = 0x10;
  uStack_80 = 0x142b8d;
  uStack_3d0 = 0x1000142b8d;
  iVar13 = unnamed_function_5353(*param1,&uStack_3d0);
  if (iVar13 != 0) {
    uStack_84 = 0x10;
    uStack_88 = 0x142b8d;
    uVar5 = *param1;
    uStack_2e8 = 0;
    dStack_2f0 = (double)CONCAT71(dStack_2f0._1_7_,3);
    auStack_2f8[0] = 0x1460d2;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    *puVar8 = 0x174328;
    *(undefined8 *)(puVar8 + 1) = 0;
    uVar6 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar6) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar6 < 0xb) {
      *(char *)((int)puVar8 + 0x17) = (char)uVar6;
      puVar9 = puVar8 + 3;
    }
    else {
      puVar9 = (undefined4 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      puVar8[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
      puVar8[4] = uVar6;
      puVar8[3] = puVar9;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,param2,puVar9);
    }
    *(undefined1 *)((int)puVar9 + uVar6) = 0;
    aiStack_30c[4] = 8;
    aiStack_30c[3] = 0x153f93;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    uStack_2d0 = 0;
    uStack_3d8 = 0x800153f93;
    puStack_2e0 = puVar8 + 3;
    piStack_2dc = puVar8;
    uVar7 = unnamed_function_7014(param3,&uStack_3d8);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar10 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar10 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar10);
    aiStack_30c[2] = 9;
    aiStack_30c[1] = 0x153e63;
    uStack_2b0 = 0;
    uStack_2c0 = 2;
    uStack_2c8 = 0x147950;
    auStack_2a8 = ZEXT816(0);
    dStack_2b8 = (double)iVar13;
    uStack_3e0 = 0x900153e63;
    uVar7 = unnamed_function_7014(param3,&uStack_3e0);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar10 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar10 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar10);
    aiStack_30c[0] = 6;
    uStack_310 = 0x1335c1;
    uStack_280 = 0;
    uStack_290 = 2;
    uStack_298 = 0x1478ca;
    auStack_278 = ZEXT816(0);
    dStack_288 = (double)iVar13;
    uStack_3e8 = 0x6001335c1;
    uVar7 = unnamed_function_7014(param3,&uStack_3e8);
    iVar13 = unnamed_function_5754(uVar7);
    if (iVar13 != 0) {
      uStack_314 = 6;
      uStack_318 = 0x1335c1;
      uStack_3f0 = 0x6001335c1;
      uVar7 = unnamed_function_7014(param3,&uStack_3f0);
      uStack_31c = 3;
      uStack_320 = 0x153fd3;
      uStack_3f8 = 0x300153fd3;
      uVar7 = unnamed_function_7014(uVar7,&uStack_3f8);
      iVar13 = unnamed_function_5749(uVar7);
      if (iVar13 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar12 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar12;
      }
      iVar13 = unnamed_function_5280(dVar11);
      dVar11 = (double)iVar13;
    }
    uStack_324 = 2;
    uStack_328 = 0x150296;
    uStack_250 = 0;
    uStack_260 = 2;
    uStack_268 = 0x14797d;
    auStack_248 = ZEXT816(0);
    uStack_220 = 0;
    uStack_230 = 1;
    uStack_238 = 0x130aa0;
    auStack_218 = ZEXT816(0);
    uStack_400 = 0x200150296;
    dStack_258 = dVar11;
    uStack_228 = uVar15;
    uVar7 = unnamed_function_7014(param3,&uStack_400);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_32c = 2;
    uStack_330 = 0x14fec9;
    uStack_1f0 = 0;
    uStack_200 = 2;
    uStack_208 = 0x12f853;
    auStack_1e8 = ZEXT816(0);
    dStack_1f8 = (double)iVar13;
    uStack_408 = 0x20014fec9;
    uVar7 = unnamed_function_7014(param3,&uStack_408);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_334 = 2;
    uStack_338 = 0x14fe05;
    uStack_1c0 = 0;
    uStack_1d0 = 2;
    uStack_1d8 = 0x12f06b;
    auStack_1b8 = ZEXT816(0);
    dStack_1c8 = (double)iVar13;
    uStack_410 = 0x20014fe05;
    uVar7 = unnamed_function_7014(param3,&uStack_410);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_33c = 4;
    uStack_340 = 0x150266;
    uStack_190 = 0;
    uStack_1a0 = 2;
    uStack_1a8 = 0x12e198;
    auStack_188 = ZEXT816(0);
    dStack_198 = (double)iVar13;
    uStack_418 = 0x400150266;
    uVar7 = unnamed_function_7014(param3,&uStack_418);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_344 = 4;
    uStack_348 = 0x14fe8c;
    uStack_160 = 0;
    uStack_170 = 2;
    uStack_178 = 0x150262;
    auStack_158 = ZEXT816(0);
    dStack_168 = (double)iVar13;
    uStack_420 = 0x40014fe8c;
    uVar7 = unnamed_function_7014(param3,&uStack_420);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_34c = 4;
    uStack_350 = 0x14fddb;
    uStack_130 = 0;
    uStack_140 = 2;
    uStack_148 = 0x14fe88;
    auStack_128 = ZEXT816(0);
    dStack_138 = (double)iVar13;
    uStack_428 = 0x40014fddb;
    uVar7 = unnamed_function_7014(param3,&uStack_428);
    iVar13 = unnamed_function_5749(uVar7);
    if (iVar13 == 0) {
      dVar11 = unnamed_function_5753(uVar7);
    }
    else {
      lVar12 = unnamed_function_5751(uVar7);
      dVar11 = (double)lVar12;
    }
    iVar13 = unnamed_function_5280(dVar11);
    uStack_e4 = 0xb;
    uStack_100 = 0;
    uStack_110 = 2;
    uStack_118 = 0x14fdd7;
    auStack_f8 = ZEXT816(0);
    dStack_108 = (double)iVar13;
    puStack_e8 = auStack_2f8;
    uStack_430 = CONCAT44(0xb,puStack_e8);
    unnamed_function_5756(auStack_e0,&uStack_430);
    uStack_b4 = 1;
    uStack_438 = CONCAT44(1,auStack_e0);
    puStack_b8 = auStack_e0;
    unnamed_function_5755(&uStack_b0,&uStack_438);
    uStack_440 = CONCAT44(uStack_84,uStack_88);
    uStack_468 = uStack_b0;
    auStack_460 = auStack_a8;
    auStack_450 = auStack_98;
    unnamed_function_5354(uVar5,&uStack_440,&uStack_468);
    if ((piStack_bc != (int *)0x0) &&
       (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar13 = piStack_bc[2];
      if ((iVar13 == 0) || (piStack_bc[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar13 = piStack_c4[2];
      if ((iVar13 == 0) || (piStack_c4[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
      }
    }
    if ((piStack_cc != (int *)0x0) &&
       (iVar13 = piStack_cc[1], piStack_cc[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar13 = piStack_cc[2];
      if ((iVar13 == 0) || (piStack_cc[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
      }
    }
    iVar13 = 0x210;
    do {
      piVar14 = *(int **)((int)auStack_2f8 + iVar13 + -4);
      if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar4 = piVar14[2];
        if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = *(int **)((int)aiStack_30c + iVar13 + 8);
      if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar4 = piVar14[2];
        if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = *(int **)((int)aiStack_30c + iVar13);
      if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar4 = piVar14[2];
        if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      iVar13 = iVar13 + -0x30;
    } while (iVar13 != 0);
  }
  return;
}



/* F6249   WASM index 6249  Address 0x80679974 */

void unnamed_function_6249(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  double param1_00;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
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
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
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
  int aiStack_304 [7];
  undefined1 uStack_2e8;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [12];
  int *piStack_2c4;
  undefined4 uStack_2c0;
  undefined1 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [12];
  int *piStack_294;
  undefined4 uStack_290;
  undefined1 uStack_288;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined1 uStack_258;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined1 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined1 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined1 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [20];
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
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
  
  dVar10 = 0.0;
  uStack_4 = 0x13;
  uStack_8 = 0x142b9e;
  uStack_350 = 0x1300142b9e;
  iVar3 = unnamed_function_5353(*param1,&uStack_350);
  if (iVar3 != 0) {
    uStack_34 = 6;
    uStack_38 = 0x1335c1;
    uStack_358 = 0x6001335c1;
    uVar4 = unnamed_function_7014(param3,&uStack_358);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 == 0) {
      uStack_44 = 2;
      uStack_2e8 = 2;
      aiStack_304[5] = 0x150b33;
      _auStack_2e0 = ZEXT816(0);
      _auStack_2d0 = ZEXT816(0);
      uStack_2b8 = 2;
      uStack_2c0 = 0x153fd3;
      auStack_2b0 = ZEXT816(0);
      _auStack_2a0 = ZEXT816(0);
      piStack_48 = aiStack_304 + 5;
      uStack_360 = CONCAT44(2,piStack_48);
      unnamed_function_5756(auStack_30,&uStack_360);
      piVar12 = piStack_294;
      if ((piStack_294 != (int *)0x0) &&
         (iVar3 = piStack_294[1], piStack_294[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_294);
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_2a0._4_4_;
      if (((int *)auStack_2a0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2a0._4_4_ + 4), *(int *)(auStack_2a0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a0._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_2b0._12_4_;
      if (((int *)auStack_2b0._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2b0._12_4_ + 4), *(int *)(auStack_2b0._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_2b0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._12_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar12 = piStack_2c4;
      if ((piStack_2c4 != (int *)0x0) &&
         (iVar3 = piStack_2c4[1], piStack_2c4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_2d0._4_4_;
      if (((int *)auStack_2d0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2d0._4_4_ + 4), *(int *)(auStack_2d0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_2d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d0._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar12 = uStack_2d8._4_4_;
      if ((uStack_2d8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))
                  (CONCAT44(in_register_20000004,uStack_2d8._4_4_));
        iVar3 = piVar12[2];
        if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
    }
    else {
      uStack_3c = 6;
      uStack_40 = 0x1335c1;
      uStack_368 = 0x6001335c1;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_368);
      auStack_30 = *pauVar5;
      uStack_20 = *(undefined4 *)pauVar5[1];
      piStack_1c = *(int **)(pauVar5[1] + 4);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_18 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_14 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)pauVar5[2];
      piStack_c = *(int **)(pauVar5[2] + 4);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
    }
    uStack_d4 = 6;
    uStack_d8 = 0x154105;
    uStack_4c = 0x13;
    uStack_50 = 0x142b9e;
    uVar4 = *param1;
    uStack_370 = 0x600154105;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_370);
    auStack_d0 = *pauVar5;
    uStack_c0 = *(undefined4 *)pauVar5[1];
    piStack_bc = *(int **)(pauVar5[1] + 4);
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_b8 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_b4 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    uStack_b0 = *(undefined4 *)pauVar5[2];
    piStack_ac = *(int **)(pauVar5[2] + 4);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_2d8;
    _auStack_2e0 = auVar1 << 0x40;
    uStack_2e8 = 3;
    aiStack_304[5] = 0x1460d2;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    uVar7 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar7 < 0xb) {
      *(char *)((int)puVar6 + 0x17) = (char)uVar7;
      puVar8 = puVar6 + 3;
    }
    else {
      puVar8 = (undefined4 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      puVar6[5] = (uVar7 & 0x7ffffff0) + 0x80000010;
      puVar6[4] = uVar7;
      puVar6[3] = puVar8;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,param2,puVar8);
    }
    *(undefined1 *)((int)puVar8 + uVar7) = 0;
    aiStack_304[4] = 3;
    aiStack_304[3] = 0x150b33;
    uStack_2d8._0_4_ = puVar6 + 3;
    uStack_2d8._4_4_ = puVar6;
    _auStack_2d0 = ZEXT816(0);
    uStack_378 = 0x300150b33;
    uVar9 = unnamed_function_7014(auStack_30,&uStack_378);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      param1_00 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(param1_00);
    if (iVar3 == 2) {
      aiStack_304[2] = 3;
      aiStack_304[1] = 0x153fd3;
      uStack_380 = 0x300153fd3;
      uVar9 = unnamed_function_7014(auStack_30,&uStack_380);
      iVar3 = unnamed_function_5749(uVar9);
      if (iVar3 == 0) {
        dVar10 = unnamed_function_5753(uVar9);
      }
      else {
        lVar11 = unnamed_function_5751(uVar9);
        dVar10 = (double)lVar11;
      }
      iVar3 = unnamed_function_5280(dVar10);
      dVar10 = (double)iVar3;
    }
    aiStack_304[0] = 9;
    uStack_308 = 0x153e63;
    auStack_2b0._8_8_ = 0;
    auStack_2b0._0_8_ = dVar10;
    uStack_2b8 = 2;
    uStack_2c0 = 0x147950;
    _auStack_2a0 = ZEXT816(0);
    uStack_388 = 0x900153e63;
    uVar9 = unnamed_function_7014(param3,&uStack_388);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_30c = 3;
    uStack_310 = 0x153fd3;
    uStack_278 = 0;
    uStack_288 = 2;
    uStack_290 = 0x1478ca;
    auStack_270 = ZEXT816(0);
    dStack_280 = (double)iVar3;
    uStack_390 = 0x300153fd3;
    uVar9 = unnamed_function_7014(auStack_30,&uStack_390);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_314 = 0xd;
    uStack_318 = 0x14115d;
    uStack_248 = 0;
    uStack_258 = 2;
    uStack_260 = 0x14797d;
    auStack_240 = ZEXT816(0);
    dStack_250 = (double)iVar3;
    uStack_398 = 0xd0014115d;
    uVar9 = unnamed_function_7014(param3,&uStack_398);
    uVar7 = unnamed_function_5754(uVar9);
    uStack_31c = 2;
    uStack_320 = 0x150296;
    uStack_218 = 0;
    uStack_228 = 1;
    uStack_230 = 0x141150;
    auStack_210 = ZEXT816(0);
    dStack_220 = (double)uVar7;
    uStack_3a0 = 0x200150296;
    uVar9 = unnamed_function_7014(param3,&uStack_3a0);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_324 = 2;
    uStack_328 = 0x14fec9;
    uStack_1e8 = 0;
    uStack_1f8 = 2;
    uStack_200 = 0x12f853;
    auStack_1e0 = ZEXT816(0);
    dStack_1f0 = (double)iVar3;
    uStack_3a8 = 0x20014fec9;
    uVar9 = unnamed_function_7014(param3,&uStack_3a8);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_32c = 2;
    uStack_330 = 0x14fe05;
    uStack_1b8 = 0;
    uStack_1c8 = 2;
    uStack_1d0 = 0x12f06b;
    auStack_1b0 = ZEXT816(0);
    dStack_1c0 = (double)iVar3;
    uStack_3b0 = 0x20014fe05;
    uVar9 = unnamed_function_7014(param3,&uStack_3b0);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_334 = 4;
    uStack_338 = 0x150266;
    uStack_188 = 0;
    uStack_198 = 2;
    uStack_1a0 = 0x12e198;
    auStack_180 = ZEXT816(0);
    dStack_190 = (double)iVar3;
    uStack_3b8 = 0x400150266;
    uVar9 = unnamed_function_7014(param3,&uStack_3b8);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_33c = 4;
    uStack_340 = 0x14fe8c;
    uStack_158 = 0;
    uStack_168 = 2;
    uStack_170 = 0x150262;
    auStack_150 = ZEXT816(0);
    dStack_160 = (double)iVar3;
    uStack_3c0 = 0x40014fe8c;
    uVar9 = unnamed_function_7014(param3,&uStack_3c0);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_344 = 4;
    uStack_348 = 0x14fddb;
    uStack_128 = 0;
    uStack_138 = 2;
    uStack_140 = 0x14fe88;
    auStack_120 = ZEXT816(0);
    dStack_130 = (double)iVar3;
    uStack_3c8 = 0x40014fddb;
    uVar9 = unnamed_function_7014(param3,&uStack_3c8);
    iVar3 = unnamed_function_5749(uVar9);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar9);
    }
    else {
      lVar11 = unnamed_function_5751(uVar9);
      dVar10 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_dc = 0xb;
    uStack_f8 = 0;
    uStack_108 = 2;
    uStack_110 = 0x14fdd7;
    auStack_f0 = ZEXT816(0);
    dStack_100 = (double)iVar3;
    piStack_e0 = aiStack_304 + 5;
    uStack_3d0 = CONCAT44(0xb,piStack_e0);
    uVar9 = (undefined4)((ulonglong)dVar10 >> 0x20);
    unnamed_function_5756(auStack_a8,&uStack_3d0);
    uStack_7c = 2;
    puStack_80 = auStack_d0;
    uStack_3d8 = CONCAT44(2,puStack_80);
    unnamed_function_5755(&uStack_78,&uStack_3d8);
    uStack_3e0 = CONCAT44(uStack_4c,uStack_50);
    uStack_408 = uStack_78;
    auStack_400 = auStack_70;
    auStack_3f0 = auStack_60;
    uVar2 = CONCAT44(uVar9,uVar4);
    unnamed_function_5354(uVar4,&uStack_3e0,&uStack_408);
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      iVar3 = piStack_84[2];
      if ((iVar3 == 0) || (piStack_84[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar2);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
      iVar3 = piStack_8c[2];
      if ((iVar3 == 0) || (piStack_8c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar2);
      }
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
      iVar3 = piStack_94[2];
      if ((iVar3 == 0) || (piStack_94[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
      }
    }
    piVar12 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      }
    }
    piVar12 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      }
    }
    piVar12 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      }
    }
    iVar3 = 0x210;
    do {
      piVar12 = *(int **)((int)aiStack_304 + iVar3 + 0x10);
      if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        }
      }
      piVar12 = *(int **)((int)aiStack_304 + iVar3 + 8);
      if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        }
      }
      piVar12 = *(int **)((int)aiStack_304 + iVar3);
      if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        }
      }
      piVar12 = piStack_c;
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar2 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar4,piStack_1c));
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  return;
}



/* F6250   WASM index 6250  Address 0x8067a92b */

void unnamed_function_6250(undefined4 *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  uint param4;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 param1_00;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 auStack_200 [2];
  undefined1 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [12];
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined1 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int aiStack_18c [5];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param2;
  uStack_4 = unnamed_function_14745(param2);
  uStack_208 = CONCAT44(uStack_4,uStack_8);
  param4 = unnamed_function_5523(&uStack_208);
  uStack_38 = param2;
  uStack_34 = unnamed_function_14745(param2);
  uStack_210 = CONCAT44(uStack_34,uStack_38);
  unnamed_function_5528(auStack_30,&uStack_210,param3,0);
  uStack_3c = 0xd;
  uStack_40 = 0x132708;
  uStack_218 = 0xd00132708;
  iVar2 = unnamed_function_5523(&uStack_218);
  uStack_44 = 10;
  uStack_48 = 0x1325d6;
  uStack_220 = 0xa001325d6;
  uVar3 = unnamed_function_7014(auStack_30,&uStack_220);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar9 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  _auStack_58 = ZEXT816(0);
  uStack_68 = 0;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  uStack_70 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_54._0_4_ = puVar5;
  auStack_58 = (undefined1  [4])(puVar5 + 3);
  if (0 < iVar4) {
    do {
      if (*(uint *)(param3 + 8) < param4 + iVar2) break;
      uStack_9c = 0xd;
      uStack_a0 = 0x132708;
      uStack_228 = 0xd00132708;
      unnamed_function_5528(auStack_98,&uStack_228,param3,param4);
      uStack_230 = uStack_78;
      auStack_240 = auStack_88;
      auStack_250 = auStack_98;
      unnamed_function_7013(&uStack_70,auStack_250);
      iVar4 = iVar4 + -1;
      param4 = param4 + iVar2;
    } while (iVar4 != 0);
  }
  aiStack_18c[4] = 6;
  aiStack_18c[3] = 0x154105;
  uStack_a4 = 0xc;
  uStack_a8 = 0x132b56;
  uVar3 = *param1;
  uStack_258 = 0x600154105;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_258);
  auStack_178 = *pauVar6;
  uStack_168 = *(undefined4 *)pauVar6[1];
  iStack_164 = *(int *)(pauVar6[1] + 4);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = *(undefined4 *)(pauVar6[1] + 8);
  iStack_15c = *(int *)(pauVar6[1] + 0xc);
  if (iStack_15c != 0) {
    *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
  }
  uStack_158 = *(undefined4 *)pauVar6[2];
  iStack_154 = *(int *)(pauVar6[2] + 4);
  if (iStack_154 != 0) {
    *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
  }
  aiStack_18c[2] = 9;
  aiStack_18c[1] = 0x153e63;
  uStack_260 = 0x900153e63;
  uVar7 = unnamed_function_7014(auStack_30,&uStack_260);
  iVar2 = unnamed_function_5749(uVar7);
  if (iVar2 == 0) {
    dVar8 = unnamed_function_5753(uVar7);
  }
  else {
    lVar9 = unnamed_function_5751(uVar7);
    dVar8 = (double)lVar9;
  }
  iVar2 = unnamed_function_5280(dVar8);
  aiStack_18c[0] = 6;
  uStack_190 = 0x1335c1;
  uStack_140 = 0;
  uStack_150 = 2;
  auStack_138 = ZEXT816(0);
  dStack_148 = (double)iVar2;
  uStack_268 = 0x6001335c1;
  uVar7 = (undefined4)((ulonglong)dVar8 >> 0x20);
  param1_00 = unnamed_function_7014(auStack_30,&uStack_268);
  iVar2 = unnamed_function_5754(param1_00);
  if (iVar2 == 0) {
    uStack_19c = 2;
    uStack_1f8 = 2;
    auStack_200[0] = 0x150b33;
    auStack_1f0 = ZEXT816(0);
    _auStack_1e0 = ZEXT816(0);
    uStack_1c8 = 2;
    uStack_1d0 = 0x153fd3;
    auStack_1c0 = ZEXT816(0);
    _auStack_1b0 = ZEXT816(0);
    puStack_1a0 = auStack_200;
    uStack_270 = CONCAT44(2,puStack_1a0);
    unnamed_function_5756(auStack_128,&uStack_270);
  }
  else {
    uStack_194 = 6;
    uStack_198 = 0x1335c1;
    uStack_278 = 0x6001335c1;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_278);
    auStack_128 = *pauVar6;
    uStack_118 = *(undefined4 *)pauVar6[1];
    iStack_114 = *(int *)(pauVar6[1] + 4);
    if (iStack_114 != 0) {
      *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
    }
    uStack_110 = *(undefined4 *)(pauVar6[1] + 8);
    iStack_10c = *(int *)(pauVar6[1] + 0xc);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)pauVar6[2];
    iStack_104 = *(int *)(pauVar6[2] + 4);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
  }
  auStack_100._1_7_ = uStack_6f;
  auStack_100[0] = uStack_70;
  auStack_100._8_8_ = uStack_68;
  uStack_f0 = uStack_60;
  piStack_ec = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_e8 = auStack_58;
  iStack_e4 = auStack_54._0_4_;
  if (auStack_54._0_4_ != 0) {
    *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
  }
  uStack_e0 = auStack_54._4_4_;
  iStack_dc = auStack_54._8_4_;
  if (auStack_54._8_4_ != 0) {
    *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
  }
  uStack_d4 = 4;
  puStack_d8 = auStack_178;
  uStack_280 = CONCAT44(4,puStack_d8);
  unnamed_function_5755(&uStack_d0,&uStack_280);
  uStack_288 = CONCAT44(uStack_a4,uStack_a8);
  uStack_2b0 = uStack_d0;
  auStack_2a8 = auStack_c8;
  auStack_298 = auStack_b8;
  uVar1 = CONCAT44(uVar7,uVar3);
  unnamed_function_5354(uVar3,&uStack_288,&uStack_2b0);
  iVar4 = 0xa0;
  do {
    piVar10 = *(int **)(auStack_178 + iVar4 + -4);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    piVar10 = *(int **)((int)aiStack_18c + iVar4 + 8);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    piVar10 = *(int **)((int)aiStack_18c + iVar4);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (iVar2 == 0) {
    piVar10 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar2 = piStack_1a4[1], piStack_1a4[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar10[2];
      if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_1b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar7 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_1c0._12_4_;
    if (((int *)auStack_1c0._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_1c0._12_4_ + 4), *(int *)(auStack_1c0._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_1c0._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._12_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar7 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar2 = piStack_1d4[1], piStack_1d4[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_1d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar10[2];
      if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_1e0._4_4_;
    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_1e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar7 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_1f0._12_4_;
    if (((int *)auStack_1f0._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_1f0._12_4_ + 4), *(int *)(auStack_1f0._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,auStack_1f0._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._12_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar7 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  uVar7 = auStack_54._8_4_;
  if (((int *)auStack_54._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,auStack_54._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar7 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar7 = auStack_54._0_4_;
  if (((int *)auStack_54._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,auStack_54._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar7 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F6251   WASM index 6251  Address 0x8067b439 */

void unnamed_function_6251(undefined4 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 uStack_8;
  undefined7 uStack_7;
  
  dStack_28 = unnamed_function_5753(param2);
  dStack_28 = dStack_28 / 100.0;
  dStack_20 = unnamed_function_5753(param4);
  dStack_20 = dStack_20 / 100.0;
  dStack_18 = unnamed_function_5753(param3);
  uStack_8 = 0;
  uStack_10 = 0;
  dStack_18 = dStack_18 / 100.0;
  iVar7 = param1[1];
  if (*(char *)(iVar7 + 0x470) == '\x01') {
    if (*(char *)(iVar7 + 0x468) == '\x01') {
      uStack_8 = 1;
      uStack_10 = (undefined1)*(undefined8 *)(iVar7 + 0x460);
      uStack_f = (undefined7)((ulonglong)*(undefined8 *)(iVar7 + 0x460) >> 8);
    }
  }
  else {
    uStack_10 = 0;
    uStack_f = 0;
    uStack_8 = 1;
  }
  dVar4 = unnamed_function_5753(param2);
  dVar5 = unnamed_function_5753(param3);
  dVar6 = unnamed_function_5753(param4);
  iVar7 = param1[1];
  *(undefined1 *)(iVar7 + 0x438) = 0;
  *(undefined1 *)(iVar7 + 0x430) = 0;
  *(double *)(iVar7 + 0x428) = dVar6;
  *(double *)(iVar7 + 0x420) = dVar5;
  *(double *)(iVar7 + 0x418) = dVar4;
  if (*(char *)(iVar7 + 0x440) == '\0') {
    *(undefined1 *)(iVar7 + 0x440) = 1;
  }
  iVar7 = param1[1];
  *(double *)(iVar7 + 0x448) = dStack_28;
  auVar1._8_8_ = dStack_18;
  auVar1._0_8_ = dStack_20;
  *(undefined1 (*) [16])(iVar7 + 0x450) = auVar1;
  auVar2._1_7_ = uStack_f;
  auVar2[0] = uStack_10;
  auVar2[8] = uStack_8;
  auVar2._9_7_ = uStack_7;
  *(undefined1 (*) [16])(iVar7 + 0x460) = auVar2;
  if (*(char *)(iVar7 + 0x470) == '\0') {
    *(undefined1 *)(iVar7 + 0x470) = 1;
  }
  uVar8 = param1[1];
  auStack_58._8_8_ = 0;
  auStack_58[0] = 3;
  piStack_44 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_44 + 0x17) = 9;
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  *(undefined1 *)((int)piStack_44 + 0x15) = 0;
  *(undefined1 *)(piStack_44 + 5) = uRam00139701;
  *(undefined8 *)(piStack_44 + 3) = uRam001396f9;
  uStack_2c = 1;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  piStack_48 = piStack_44 + 3;
  puStack_30 = auStack_58;
  uStack_a0 = CONCAT44(1,puStack_30);
  unnamed_function_5491(uVar8,&uStack_a0);
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar8 = param1[1];
  auStack_58._8_8_ = 0;
  auStack_58._1_7_ = SUB87(auStack_58._0_8_,1);
  auStack_58[0] = 3;
  piStack_44 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_44 + 0x17) = 5;
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  *(undefined1 *)((int)piStack_44 + 0x11) = 0;
  *(undefined1 *)(piStack_44 + 4) = uRam001396f7;
  piStack_44[3] = iRam001396f3;
  uStack_5c = 1;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  piStack_48 = piStack_44 + 3;
  puStack_60 = auStack_58;
  uStack_a8 = CONCAT44(1,puStack_60);
  unnamed_function_5491(uVar8,&uStack_a8);
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  auStack_58 = ZEXT816(0);
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))
            ((int *)*param1,dStack_28,dStack_20,dStack_18,auStack_58);
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_64 = 6;
  uStack_68 = 0x138744;
  uVar8 = *param1;
  unnamed_function_5458(auStack_58,&dStack_28);
  uStack_94 = 1;
  uStack_b0 = CONCAT44(1,auStack_58);
  puStack_98 = auStack_58;
  unnamed_function_5755(&uStack_90,&uStack_b0);
  uStack_b8 = CONCAT44(uStack_64,uStack_68);
  uStack_e0 = uStack_90;
  auStack_d8 = auStack_88;
  auStack_c8 = auStack_78;
  unnamed_function_5354(uVar8,&uStack_b8,&uStack_e0);
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F6252   WASM index 6252  Address 0x8067bbc7 */

void unnamed_function_6252(undefined4 *param1,undefined4 param2,int param3)

{
  byte bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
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
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  int aiStack_324 [5];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  int *piStack_300;
  int *piStack_2fc;
  undefined1 auStack_2f8 [8];
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  double dStack_2e0;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined4 uStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined1 auStack_2c0 [8];
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [20];
  int *piStack_204;
  int *piStack_1fc;
  int *piStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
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
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 0x1c;
  uStack_30 = 0x155013;
  uStack_330 = 0x1c00155013;
  unnamed_function_5528(auStack_28,&uStack_330,param2,0);
  if (param3 == 0) {
    uStack_184 = 6;
    uStack_188 = 0x154105;
    uStack_14c = 0x11;
    uStack_150 = 0x13ba54;
    uVar9 = *param1;
    uStack_338 = 0x600154105;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_338);
    auVar13 = *pauVar5;
    uStack_310 = auVar13._0_4_;
    uStack_30c = auVar13._4_4_;
    uStack_308 = auVar13._8_8_;
    piStack_300 = *(int **)pauVar5[1];
    piStack_2fc = *(int **)(pauVar5[1] + 4);
    if (piStack_2fc != (int *)0x0) {
      piStack_2fc[1] = piStack_2fc[1] + 1;
    }
    iVar12 = *(int *)(pauVar5[1] + 0xc);
    auStack_2f8 = *(undefined1 (*) [8])(pauVar5[1] + 8);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    uStack_2f0 = *(undefined4 *)pauVar5[2];
    piStack_2ec = *(int **)(pauVar5[2] + 4);
    if (piStack_2ec != (int *)0x0) {
      *(int *)((int)piStack_2ec + 4) = *(int *)((int)piStack_2ec + 4) + 1;
    }
    uStack_18c = 0xc;
    uStack_190 = 0x1483b9;
    uStack_340 = 0xc001483b9;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_340);
    iVar12 = unnamed_function_5749(uVar6);
    if (iVar12 == 0) {
      dVar7 = unnamed_function_5753(uVar6);
    }
    else {
      lVar8 = unnamed_function_5751(uVar6);
      dVar7 = (double)lVar8;
    }
    iVar12 = unnamed_function_5280(dVar7);
    uStack_17c = 2;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    uStack_2e8 = CONCAT31(uStack_2e8._1_3_,2);
    uStack_2d0 = 0;
    piStack_2cc = (int *)0x0;
    uStack_2c8 = 0;
    piStack_2c4 = (int *)0x0;
    dStack_2e0 = (double)iVar12;
    puStack_180 = &uStack_310;
    uStack_348 = CONCAT44(2,puStack_180);
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5755(&uStack_178,&uStack_348);
    uStack_350 = CONCAT44(uStack_14c,uStack_150);
    uStack_378 = uStack_178;
    auStack_370 = auStack_170;
    auStack_360 = auStack_160;
    unnamed_function_5354(uVar9,&uStack_350,&uStack_378);
    piVar10 = piStack_2c4;
    if ((piStack_2c4 != (int *)0x0) &&
       (iVar12 = piStack_2c4[1], piStack_2c4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_2cc;
    if ((piStack_2cc != (int *)0x0) &&
       (iVar12 = piStack_2cc[1], piStack_2cc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar12 = piStack_2d4[1], piStack_2d4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_2ec;
    if ((piStack_2ec != (int *)0x0) &&
       (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = auStack_2f8._4_4_;
    if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar9 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar12 = piStack_2fc[1], piStack_2fc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  else {
    iVar12 = param1[3];
    uStack_34 = 6;
    uStack_38 = 0x154105;
    bVar1 = *(byte *)(iVar12 + 0x698);
    uStack_380 = 0x600154105;
    uVar9 = unnamed_function_7014(auStack_28,&uStack_380);
    dVar7 = unnamed_function_5753(uVar9);
    if ((dVar7 == (double)(int)param1[2]) && ((bVar1 & 1) != 0)) {
      uStack_3c = 7;
      uStack_40 = 0x153ebc;
      uStack_388 = 0x700153ebc;
      uVar9 = unnamed_function_7014(auStack_28,&uStack_388);
      iVar11 = unnamed_function_5749(uVar9);
      if (iVar11 == 0) {
        dVar7 = unnamed_function_5753(uVar9);
      }
      else {
        lVar8 = unnamed_function_5751(uVar9);
        dVar7 = (double)lVar8;
      }
      uVar3 = unnamed_function_5280(dVar7);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if (((-1 < (int)uVar3) && (uVar3 < *(uint *)(iVar12 + 0x5d0))) &&
         (*(int *)(iVar12 + 0x5cc) != 0)) {
        uStack_44 = 0xc;
        uStack_48 = 0x1483b9;
        uStack_390 = 0xc001483b9;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_390);
        uStack_4c = 7;
        uStack_50 = 0x153ebc;
        uStack_398 = 0x700153ebc;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_398);
        iVar11 = unnamed_function_5749(uVar6);
        if (iVar11 == 0) {
          dVar7 = unnamed_function_5753(uVar6);
        }
        else {
          lVar8 = unnamed_function_5751(uVar6);
          dVar7 = (double)lVar8;
        }
        iVar11 = unnamed_function_5280(dVar7);
        in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
        unnamed_function_241(*(int *)(iVar12 + 0x5cc) + iVar11 * 0x78 + 0x50,uVar9);
        uVar9 = param1[1];
        uStack_308 = 0;
        uStack_310 = CONCAT31(uStack_310._1_3_,3);
        piStack_2fc = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_2fc + 0x17) = 5;
        *piStack_2fc = 0x174328;
        piStack_2fc[1] = 0;
        piStack_2fc[2] = 0;
        *(undefined1 *)((int)piStack_2fc + 0x11) = 0;
        *(undefined1 *)(piStack_2fc + 4) = uRam00134c5e;
        piStack_2fc[3] = iRam00134c5a;
        uStack_54 = 1;
        _auStack_2f8 = ZEXT816(0);
        piStack_300 = piStack_2fc + 3;
        puStack_58 = &uStack_310;
        uStack_3a0 = CONCAT44(1,puStack_58);
        unnamed_function_5491(uVar9,&uStack_3a0);
        piVar10 = piStack_2ec;
        if ((piStack_2ec != (int *)0x0) &&
           (iVar11 = piStack_2ec[1], piStack_2ec[1] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar9 = auStack_2f8._4_4_;
        if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar11 = *(int *)(uVar9 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar11 = piStack_2fc[1], piStack_2fc[1] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uStack_5c = 0xd;
      uStack_60 = 0x14115d;
      uStack_3a8 = 0xd0014115d;
      uVar9 = unnamed_function_7014(auStack_28,&uStack_3a8);
      iVar11 = unnamed_function_5754(uVar9);
      if (iVar11 != 0) {
        piStack_300 = (int *)0x0;
        piStack_2fc = (int *)0x0;
        uStack_308 = 0xbff0000000000000;
        uStack_310 = CONCAT31(uStack_310._1_3_,2);
        _auStack_2f8 = ZEXT816(0);
        unnamed_function_240(iVar12 + 0x5e8,&uStack_310);
        piVar10 = piStack_2ec;
        if ((piStack_2ec != (int *)0x0) &&
           (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar9 = auStack_2f8._4_4_;
        if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = *(int *)(uVar9 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar12 = piStack_2fc[1], piStack_2fc[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar9 = param1[1];
        uStack_308 = 0;
        uStack_310 = CONCAT31(uStack_310._1_3_,3);
        piStack_2fc = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_2fc + 0x17) = 5;
        *piStack_2fc = 0x174328;
        piStack_2fc[1] = 0;
        piStack_2fc[2] = 0;
        *(undefined1 *)((int)piStack_2fc + 0x11) = 0;
        *(undefined1 *)(piStack_2fc + 4) = uRam00134c5e;
        piStack_2fc[3] = iRam00134c5a;
        uStack_64 = 1;
        _auStack_2f8 = ZEXT816(0);
        piStack_300 = piStack_2fc + 3;
        puStack_68 = &uStack_310;
        uStack_3b0 = CONCAT44(1,puStack_68);
        unnamed_function_5491(uVar9,&uStack_3b0);
        piVar10 = piStack_2ec;
        if ((piStack_2ec != (int *)0x0) &&
           (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar9 = auStack_2f8._4_4_;
        if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = *(int *)(uVar9 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar12 = piStack_2fc[1], piStack_2fc[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uStack_6c = 0xc;
        uStack_70 = 0x1411d0;
        uStack_9c = 1;
        uVar9 = *param1;
        piStack_300 = (int *)0x0;
        piStack_2fc = (int *)0x0;
        uStack_308 = 0xbff0000000000000;
        uStack_310 = CONCAT31(uStack_310._1_3_,2);
        _auStack_2f8 = ZEXT816(0);
        puStack_a0 = &uStack_310;
        uStack_3b8 = CONCAT44(1,puStack_a0);
        unnamed_function_5755(&uStack_98,&uStack_3b8);
        uStack_3c0 = CONCAT44(uStack_6c,uStack_70);
        uStack_3e8 = uStack_98;
        auStack_3e0 = auStack_90;
        auStack_3d0 = auStack_80;
        unnamed_function_5354(uVar9,&uStack_3c0,&uStack_3e8);
        piVar10 = piStack_2ec;
        if ((piStack_2ec != (int *)0x0) &&
           (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar9 = auStack_2f8._4_4_;
        if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = *(int *)(uVar9 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar12 = piStack_2fc[1], piStack_2fc[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uStack_10c = 8;
      uStack_110 = 0x153f93;
      uStack_a4 = 0xb;
      uStack_a8 = 0x13ba48;
      uVar9 = *param1;
      uStack_3f0 = 0x800153f93;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_3f0);
      uStack_310 = 0x147950;
      auVar13 = *pauVar5;
      uStack_308 = auVar13._0_8_;
      piStack_300 = auVar13._8_4_;
      piStack_2fc = auVar13._12_4_;
      iVar12 = *(int *)(pauVar5[1] + 4);
      auStack_2f8 = *(undefined1 (*) [8])pauVar5[1];
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      uStack_2f0 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_2ec = *(int **)(pauVar5[1] + 0xc);
      if (piStack_2ec != (int *)0x0) {
        *(int *)((int)piStack_2ec + 4) = *(int *)((int)piStack_2ec + 4) + 1;
      }
      uStack_2e8 = *(undefined4 *)pauVar5[2];
      piStack_2e4 = *(int **)(pauVar5[2] + 4);
      if (piStack_2e4 != (int *)0x0) {
        piStack_2e4[1] = piStack_2e4[1] + 1;
      }
      uStack_114 = 0xc;
      uStack_118 = 0x1483b9;
      uStack_3f8 = 0xc001483b9;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_3f8);
      dStack_2e0 = (double)CONCAT44(dStack_2e0._4_4_,0x1483b1);
      auVar13 = *pauVar5;
      uStack_2d8 = auVar13._0_4_;
      piStack_2d4 = auVar13._4_4_;
      uStack_2d0 = auVar13._8_4_;
      piStack_2cc = auVar13._12_4_;
      piStack_2c4 = *(int **)(pauVar5[1] + 4);
      uStack_2c8 = *(undefined4 *)pauVar5[1];
      if (piStack_2c4 != (int *)0x0) {
        piStack_2c4[1] = piStack_2c4[1] + 1;
      }
      iVar12 = *(int *)(pauVar5[1] + 0xc);
      auStack_2c0 = *(undefined1 (*) [8])(pauVar5[1] + 8);
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      uStack_2b8 = *(undefined4 *)pauVar5[2];
      piStack_2b4 = *(int **)(pauVar5[2] + 4);
      if (piStack_2b4 != (int *)0x0) {
        *(int *)((int)piStack_2b4 + 4) = *(int *)((int)piStack_2b4 + 4) + 1;
      }
      uStack_104 = 2;
      puStack_108 = &uStack_310;
      uStack_400 = CONCAT44(2,puStack_108);
      unnamed_function_5756(auStack_100,&uStack_400);
      uStack_d4 = 1;
      uStack_408 = CONCAT44(1,auStack_100);
      puStack_d8 = auStack_100;
      unnamed_function_5755(&uStack_d0,&uStack_408);
      uStack_410 = CONCAT44(uStack_a4,uStack_a8);
      uStack_438 = uStack_d0;
      auStack_430 = auStack_c8;
      auStack_420 = auStack_b8;
      unnamed_function_5354(uVar9,&uStack_410,&uStack_438);
      piVar10 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar12 = piStack_dc[1], piStack_dc[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar12 = piStack_e4[1], piStack_e4[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar12 = piStack_ec[1], piStack_ec[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_2b4;
      if ((piStack_2b4 != (int *)0x0) &&
         (iVar12 = piStack_2b4[1], piStack_2b4[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar9 = auStack_2c0._4_4_;
      if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_2c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = *(int *)(uVar9 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_2c4;
      if ((piStack_2c4 != (int *)0x0) &&
         (iVar12 = piStack_2c4[1], piStack_2c4[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar12 = piStack_2e4[1], piStack_2e4[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar10 = piStack_2ec;
      if ((piStack_2ec != (int *)0x0) &&
         (iVar12 = piStack_2ec[1], piStack_2ec[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_2ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar9 = auStack_2f8._4_4_;
      if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = *(int *)(uVar9 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uStack_11c = 10;
      uStack_120 = 0x13cc32;
      auStack_140 = ZEXT816(0);
      _auStack_130 = ZEXT816(0);
      uStack_148 = 4;
      uVar9 = *param1;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_130._4_4_ = puVar4;
      auStack_130._0_4_ = puVar4 + 3;
      uStack_440 = CONCAT44(uStack_11c,uStack_120);
      uStack_468 = CONCAT71(uStack_147,uStack_148);
      auStack_460 = auStack_140;
      uStack_448 = uStack_128;
      uStack_450 = auStack_130;
      unnamed_function_5354(uVar9,&uStack_440,&uStack_468);
    }
  }
  uStack_194 = 10;
  uStack_198 = 0x1325d6;
  uStack_470 = 0xa001325d6;
  uVar9 = unnamed_function_7014(auStack_28,&uStack_470);
  iVar12 = unnamed_function_5754(uVar9);
  if (iVar12 != 0) {
    uStack_19c = 0xe;
    uStack_1a0 = 0x13444e;
    uStack_478 = 0xe0013444e;
    iVar12 = unnamed_function_5353(*param1,&uStack_478);
    if (iVar12 != 0) {
      uStack_1ac = 3;
      uStack_1b0 = 0x150500;
      uStack_1a4 = 0x1c;
      uStack_1a8 = 0x155013;
      uStack_480 = 0x300150500;
      uVar9 = unnamed_function_7014(auStack_28,&uStack_480);
      iVar12 = unnamed_function_5749(uVar9);
      if (iVar12 == 0) {
        dVar7 = unnamed_function_5753(uVar9);
      }
      else {
        lVar8 = unnamed_function_5751(uVar9);
        dVar7 = (double)lVar8;
      }
      uVar9 = unnamed_function_5280(dVar7);
      uStack_1b4 = 10;
      uStack_1b8 = 0x1325d6;
      uStack_488 = 0xa001325d6;
      uVar6 = unnamed_function_7014(auStack_28,&uStack_488);
      iVar12 = unnamed_function_5749(uVar6);
      if (iVar12 == 0) {
        dVar7 = unnamed_function_5753(uVar6);
      }
      else {
        lVar8 = unnamed_function_5751(uVar6);
        dVar7 = (double)lVar8;
      }
      uVar6 = unnamed_function_5280(dVar7);
      uStack_490 = CONCAT44(uStack_1a4,uStack_1a8);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      unnamed_function_6262(auStack_100,param2,&uStack_490,uVar9,uVar6);
      iVar12 = unnamed_function_7011(auStack_100);
      if (iVar12 != 0) {
        aiStack_324[4] = 6;
        aiStack_324[3] = 0x154105;
        uStack_1bc = 0xe;
        uStack_1c0 = 0x13444e;
        uVar9 = *param1;
        uStack_498 = 0x600154105;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_498);
        uStack_310 = 0x147907;
        auVar13 = *pauVar5;
        uStack_308 = auVar13._0_8_;
        piStack_300 = auVar13._8_4_;
        piStack_2fc = auVar13._12_4_;
        iVar12 = *(int *)(pauVar5[1] + 4);
        auStack_2f8 = *(undefined1 (*) [8])pauVar5[1];
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        uStack_2f0 = *(undefined4 *)(pauVar5[1] + 8);
        piStack_2ec = *(int **)(pauVar5[1] + 0xc);
        if (piStack_2ec != (int *)0x0) {
          *(int *)((int)piStack_2ec + 4) = *(int *)((int)piStack_2ec + 4) + 1;
        }
        uStack_2e8 = *(undefined4 *)pauVar5[2];
        piStack_2e4 = *(int **)(pauVar5[2] + 4);
        if (piStack_2e4 != (int *)0x0) {
          piStack_2e4[1] = piStack_2e4[1] + 1;
        }
        aiStack_324[2] = 8;
        aiStack_324[1] = 0x153f93;
        uStack_2c8 = 0;
        piStack_2c4 = (int *)0x0;
        uStack_2d0 = 0;
        piStack_2cc = (int *)0x3ff00000;
        uStack_2d8 = CONCAT31(uStack_2d8._1_3_,1);
        dStack_2e0 = (double)CONCAT44(dStack_2e0._4_4_,0x1377e8);
        _auStack_2c0 = ZEXT816(0);
        uStack_4a0 = 0x800153f93;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_4a0);
        uStack_2b0 = 0x147950;
        auStack_2a8 = *pauVar5;
        iStack_294 = *(int *)(pauVar5[1] + 4);
        uStack_298 = *(undefined4 *)pauVar5[1];
        if (iStack_294 != 0) {
          *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
        }
        uStack_290 = *(undefined4 *)(pauVar5[1] + 8);
        iStack_28c = *(int *)(pauVar5[1] + 0xc);
        if (iStack_28c != 0) {
          *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
        }
        uStack_288 = *(undefined4 *)pauVar5[2];
        iStack_284 = *(int *)(pauVar5[2] + 4);
        if (iStack_284 != 0) {
          *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
        }
        aiStack_324[0] = 3;
        uStack_328 = 0x150500;
        uStack_4a8 = 0x300150500;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_4a8);
        uStack_280 = 0x150500;
        auStack_278 = *pauVar5;
        iStack_264 = *(int *)(pauVar5[1] + 4);
        uStack_268 = *(undefined4 *)pauVar5[1];
        if (iStack_264 != 0) {
          *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
        }
        uStack_260 = *(undefined4 *)(pauVar5[1] + 8);
        iStack_25c = *(int *)(pauVar5[1] + 0xc);
        if (iStack_25c != 0) {
          *(int *)(iStack_25c + 4) = *(int *)(iStack_25c + 4) + 1;
        }
        uStack_258 = *(undefined4 *)pauVar5[2];
        iStack_254 = *(int *)(pauVar5[2] + 4);
        if (iStack_254 != 0) {
          *(int *)(iStack_254 + 4) = *(int *)(iStack_254 + 4) + 1;
        }
        uStack_250 = 0x134446;
        auStack_248 = auStack_100;
        uStack_238 = uStack_f0;
        piStack_234 = piStack_ec;
        if (piStack_ec != (int *)0x0) {
          piStack_ec[1] = piStack_ec[1] + 1;
        }
        uStack_230 = uStack_e8;
        piStack_22c = piStack_e4;
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        uStack_228 = uStack_e0;
        piStack_224 = piStack_dc;
        if (piStack_dc != (int *)0x0) {
          piStack_dc[1] = piStack_dc[1] + 1;
        }
        uStack_21c = 5;
        puStack_220 = &uStack_310;
        uStack_4b0 = CONCAT44(5,puStack_220);
        unnamed_function_5756(auStack_218,&uStack_4b0);
        uStack_1ec = 1;
        uStack_4b8 = CONCAT44(1,auStack_218);
        puStack_1f0 = auStack_218;
        unnamed_function_5755(&uStack_1e8,&uStack_4b8);
        uStack_4c0 = CONCAT44(uStack_1bc,uStack_1c0);
        uStack_4e8 = uStack_1e8;
        auStack_4e0 = auStack_1e0;
        auStack_4d0 = auStack_1d0;
        uVar2 = CONCAT44(in_register_20000004,uVar9);
        unnamed_function_5354(uVar9,&uStack_4c0,&uStack_4e8);
        if ((piStack_1f4 != (int *)0x0) &&
           (iVar12 = piStack_1f4[1], piStack_1f4[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_1f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar2);
          iVar12 = piStack_1f4[2];
          if ((iVar12 == 0) || (piStack_1f4[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_1f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_1fc != (int *)0x0) &&
           (iVar12 = piStack_1fc[1], piStack_1fc[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_1fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar2);
          iVar12 = piStack_1fc[2];
          if ((iVar12 == 0) || (piStack_1fc[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_204 != (int *)0x0) &&
           (iVar12 = piStack_204[1], piStack_204[1] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_204);
          (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar2);
          iVar12 = piStack_204[2];
          if ((iVar12 == 0) || (piStack_204[2] = iVar12 + -1, iVar12 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(uVar2);
          }
        }
        iVar12 = 0xf0;
        do {
          piVar10 = *(int **)((int)aiStack_324 + iVar12 + 0x10);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            }
          }
          piVar10 = *(int **)((int)aiStack_324 + iVar12 + 8);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            }
          }
          piVar10 = *(int **)((int)aiStack_324 + iVar12);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            }
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
      if ((piStack_dc != (int *)0x0) &&
         (iVar12 = piStack_dc[1], piStack_dc[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piStack_dc[2];
        if ((iVar12 == 0) || (piStack_dc[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_e4 != (int *)0x0) &&
         (iVar12 = piStack_e4[1], piStack_e4[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piStack_e4[2];
        if ((iVar12 == 0) || (piStack_e4[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar12 = piStack_ec[1], piStack_ec[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar12 = piStack_ec[2];
        if ((iVar12 == 0) || (piStack_ec[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar12 = piStack_4[2];
    if ((iVar12 == 0) || (piStack_4[2] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar12 = piStack_c[2];
    if ((iVar12 == 0) || (piStack_c[2] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar12 = piStack_14[2];
    if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6253   WASM index 6253  Address 0x8067d70f */

undefined4 * unnamed_function_6253(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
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
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6254   WASM index 6254  Address 0x8067d822 */

void unnamed_function_6254(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6237(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6255   WASM index 6255  Address 0x8067d833 */

undefined4 * unnamed_function_6255(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6256   WASM index 6256  Address 0x8067d8b8 */

void unnamed_function_6256(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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



/* F6257   WASM index 6257  Address 0x8067d9c7 */

undefined8 * unnamed_function_6257(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6258   WASM index 6258  Address 0x8067dad0 */

void unnamed_function_6258(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6109(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6259   WASM index 6259  Address 0x8067dae1 */

void unnamed_function_6259(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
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
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int aiStack_22c [7];
  undefined1 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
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
  int *piStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,1);
  if ((*(char *)(*piVar6 + 0x24) == '\x01') && (iVar2 = unnamed_function_5754(uVar1), iVar2 != 0)) {
    uStack_4 = 0x1b;
    uStack_8 = 0x1532b0;
    iVar7 = piVar6[1];
    uVar3 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[4] = 10;
    aiStack_22c[3] = 0x143d84;
    uStack_200 = 0;
    uStack_210 = 2;
    aiStack_22c[5] = 0x13ae65;
    auStack_1f8 = ZEXT816(0);
    dStack_208 = (double)iVar2;
    uStack_268 = 0xa00143d84;
    uVar3 = unnamed_function_7014(uVar1,&uStack_268);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[2] = 10;
    aiStack_22c[1] = 0x143d39;
    uStack_1d0 = 0;
    uStack_1e0 = 2;
    uStack_1e8 = 0x143d84;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)iVar2;
    uStack_270 = 0xa00143d39;
    uVar3 = unnamed_function_7014(uVar1,&uStack_270);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_22c[0] = 10;
    uStack_230 = 0x1373a6;
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x143d39;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)iVar2;
    uStack_278 = 0xa001373a6;
    uVar3 = unnamed_function_7014(uVar1,&uStack_278);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_234 = 9;
    uStack_238 = 0x13751f;
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x1373a6;
    auStack_168 = ZEXT816(0);
    dStack_178 = (double)iVar2;
    uStack_280 = 0x90013751f;
    uVar3 = unnamed_function_7014(uVar1,&uStack_280);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_23c = 10;
    uStack_240 = 0x137453;
    uStack_140 = 0;
    uStack_150 = 2;
    uStack_158 = 0x13751f;
    auStack_138 = ZEXT816(0);
    dStack_148 = (double)iVar2;
    uStack_288 = 0xa00137453;
    uVar3 = unnamed_function_7014(uVar1,&uStack_288);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_244 = 7;
    uStack_248 = 0x132db2;
    uStack_110 = 0;
    uStack_120 = 2;
    uStack_128 = 0x137453;
    auStack_108 = ZEXT816(0);
    dStack_118 = (double)iVar2;
    uStack_290 = 0x700132db2;
    uVar3 = unnamed_function_7014(uVar1,&uStack_290);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_24c = 5;
    uStack_250 = 0x12ebc1;
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x132db2;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar2;
    uStack_298 = 0x50012ebc1;
    uVar3 = unnamed_function_7014(uVar1,&uStack_298);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_254 = 0xb;
    uStack_258 = 0x166608;
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x12ebc1;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar2;
    uStack_2a0 = 0xb00166608;
    uVar3 = unnamed_function_7014(uVar1,&uStack_2a0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_25c = 10;
    uStack_260 = 0x16662d;
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x166608;
    auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar2;
    uStack_2a8 = 0xa0016662d;
    uVar1 = unnamed_function_7014(uVar1,&uStack_2a8);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_34 = 10;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x16662d;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    piStack_38 = aiStack_22c + 5;
    uStack_2b0 = CONCAT44(10,piStack_38);
    unnamed_function_5756(auStack_30,&uStack_2b0);
    uStack_2b8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x130000bc,&uStack_2b8,auStack_30);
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
    iVar2 = 0x1e0;
    do {
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 0x10);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2 + 8);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_22c + iVar2);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  else {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6260   WASM index 6260  Address 0x8067e2ea */

void unnamed_function_6260(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int iVar8;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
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
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar8 = *param1;
  if (*(char *)(iVar8 + 0x3e0) == '\x01') {
    uStack_2c = 10;
    uStack_30 = 0x143d84;
    uStack_b8 = 0xa00143d84;
    uVar4 = unnamed_function_7014(param2,&uStack_b8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x218,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_34 = 10;
    uStack_38 = 0x143d39;
    uStack_c0 = 0xa00143d39;
    uVar4 = unnamed_function_7014(param2,&uStack_c0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x240,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_3c = 10;
    uStack_40 = 0x1373a6;
    uStack_c8 = 0xa001373a6;
    uVar4 = unnamed_function_7014(param2,&uStack_c8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x268,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_44 = 9;
    uStack_48 = 0x13751f;
    uStack_d0 = 0x90013751f;
    uVar4 = unnamed_function_7014(param2,&uStack_d0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x290,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_4c = 10;
    uStack_50 = 0x137453;
    uStack_d8 = 0xa00137453;
    uVar4 = unnamed_function_7014(param2,&uStack_d8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x2b8,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_54 = 0xb;
    uStack_58 = 0x166608;
    uStack_e0 = 0xb00166608;
    uVar4 = unnamed_function_7014(param2,&uStack_e0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x2e0,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_5c = 10;
    uStack_60 = 0x16662d;
    uStack_e8 = 0xa0016662d;
    uVar4 = unnamed_function_7014(param2,&uStack_e8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x308,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_64 = 7;
    uStack_68 = 0x132db2;
    uStack_f0 = 0x700132db2;
    uVar4 = unnamed_function_7014(param2,&uStack_f0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x330,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_6c = 5;
    uStack_70 = 0x12ebc1;
    uStack_f8 = 0x50012ebc1;
    uVar4 = unnamed_function_7014(param2,&uStack_f8);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = (double)iVar5;
    in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar8 + 0x358,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar8 = *param1;
    dStack_20 = 0.0;
    uStack_28 = 3;
    piStack_14 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_14 + 0x17) = 4;
    *piStack_14 = 0x174328;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    *(undefined1 *)(piStack_14 + 4) = 0;
    piStack_14[3] = 0x6b6f6f6c;
    uStack_74 = 1;
    _auStack_10 = ZEXT816(0);
    piStack_18 = piStack_14 + 3;
    puStack_78 = &uStack_28;
    uStack_100 = CONCAT44(1,puStack_78);
    unnamed_function_5491(iVar8,&uStack_100);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  uStack_7c = 0x11;
  uStack_80 = 0x147f2c;
  iVar8 = param1[1];
  auStack_b0 = *param2;
  uStack_a0 = *(undefined4 *)param2[1];
  piStack_9c = *(int **)(param2[1] + 4);
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_98 = *(undefined4 *)(param2[1] + 8);
  piStack_94 = *(int **)(param2[1] + 0xc);
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  uStack_90 = *(undefined4 *)param2[2];
  piStack_8c = *(int **)(param2[2] + 4);
  if (piStack_8c != (int *)0x0) {
    piStack_8c[1] = piStack_8c[1] + 1;
  }
  uStack_84 = 1;
  puStack_88 = auStack_b0;
  uStack_108 = CONCAT44(1,puStack_88);
  unnamed_function_5755(&uStack_28,&uStack_108);
  uStack_110 = CONCAT44(uStack_7c,uStack_80);
  uStack_138 = CONCAT71(uStack_27,uStack_28);
  auStack_130._8_4_ = piStack_18;
  auStack_130._0_8_ = dStack_20;
  auStack_130._12_4_ = piStack_14;
  auStack_120 = _auStack_10;
  unnamed_function_5354(iVar8,&uStack_110,&uStack_138);
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar8 = piStack_94[1], piStack_94[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_9c));
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6261   WASM index 6261  Address 0x8067f48d */

void unnamed_function_6261(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  double param1_00;
  undefined4 param1_01;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_98 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_98);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_c = 0x11;
  uStack_10 = 0x13bf83;
  uVar3 = 0x169f9a;
  if (iVar4 - 1U < 4) {
    uVar3 = *(undefined4 *)((iVar4 - 1U) * 4 + 0x1969e0);
  }
  param1_01 = *param1;
  uStack_88 = 0;
  auStack_90[0] = 3;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  uVar6 = unnamed_function_14745(uVar3);
  if (uVar6 < 0x7fffffef) {
    if (uVar6 < 0xb) {
      *(char *)((int)piVar5 + 0x17) = (char)uVar6;
      piVar7 = piVar5 + 3;
    }
    else {
      piVar7 = (int *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      piVar5[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
      piVar5[4] = uVar6;
      piVar5[3] = (int)piVar7;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,uVar3,piVar7);
    }
    *(undefined1 *)((int)piVar7 + uVar6) = 0;
    uStack_3c = 2;
    _auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    dStack_60 = (double)iVar4;
    uStack_68 = 2;
    _auStack_50 = ZEXT816(0);
    puStack_40 = auStack_90;
    uStack_a0 = CONCAT44(2,puStack_40);
    piStack_80 = piVar5 + 3;
    piStack_7c = piVar5;
    unnamed_function_5755(&uStack_38,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_c,uStack_10);
    uStack_d0 = uStack_38;
    auStack_c8 = auStack_30;
    auStack_b8 = auStack_20;
    unnamed_function_5354(param1_01,&uStack_a8,&uStack_d0);
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar2,piStack_7c));
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6262   WASM index 6262  Address 0x8067f882 */

void unnamed_function_6262(undefined1 *param1,int param2,undefined8 *param3,int param4,int param5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint param4_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 aauStack_2c8 [2] [16];
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 aauStack_248 [2] [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int *piStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int iStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 auStack_108 [2];
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char acStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  iVar11 = 0;
  iVar6 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  uStack_1d8 = *param3;
  uStack_8 = uStack_1d8;
  param4_00 = unnamed_function_5523(&uStack_1d8);
  if (param5 < 1) {
    return;
  }
  if (param4 == 0x1e) {
    uStack_c = 0x14;
    uStack_10 = 0x1516bc;
    uStack_250 = 0x14001516bc;
    iVar6 = unnamed_function_5523(&uStack_250);
    uStack_14 = 0x13;
    uStack_18 = 0x144f1b;
    uStack_258 = 0x1300144f1b;
    iVar12 = unnamed_function_5523(&uStack_258);
    do {
      uVar7 = param4_00 + iVar6 + iVar12;
      if (*(uint *)(param2 + 8) < uVar7) {
        return;
      }
      uStack_44 = 0x14;
      uStack_48 = 0x1516bc;
      uStack_260 = 0x14001516bc;
      unnamed_function_5528(auStack_40,&uStack_260,param2,param4_00);
      uStack_74 = 0x13;
      uStack_78 = 0x144f1b;
      uStack_268 = 0x1300144f1b;
      unnamed_function_5528(acStack_70,&uStack_268,param2,param4_00 + iVar6);
      uStack_f0 = 0;
      _auStack_e8 = ZEXT816(0);
      auStack_d0 = auStack_40;
      uStack_f8 = 30.0;
      uStack_100 = 2;
      auStack_108[0] = 0x150500;
      uStack_d8 = 0x13c5e5;
      uStack_c0 = uStack_30;
      piStack_bc = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_b8 = uStack_28;
      piStack_b4 = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_b0 = uStack_20;
      piStack_ac = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_a4 = 2;
      puStack_a8 = auStack_108;
      uStack_270 = CONCAT44(2,puStack_a8);
      unnamed_function_5756(auStack_a0,&uStack_270);
      piVar4 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar9 = piStack_dc[1], piStack_dc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar4 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = (int *)0x1c0b84;
      if (acStack_70[0] == '\x05') {
        piVar4 = piStack_50;
      }
      iVar9 = piVar4[1];
      if (iVar9 != 0) {
        iVar13 = *piVar4;
        iVar5 = 0;
        do {
          piVar4 = (int *)(iVar5 + iVar13);
          uStack_138 = SUB168(*(undefined1 (*) [16])(piVar4 + 4),0);
          uStack_130 = SUB168(*(undefined1 (*) [16])(piVar4 + 4),8);
          iStack_128 = piVar4[8];
          iStack_124 = piVar4[9];
          iVar10 = (int)*(char *)((int)piVar4 + 0xb);
          iStack_10c = piVar4[1];
          if (-1 < iVar10) {
            iStack_10c = iVar10;
          }
          iStack_110 = *piVar4;
          if (-1 < iVar10) {
            iStack_110 = (int)piVar4;
          }
          if (iStack_124 != 0) {
            *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
          }
          iStack_120 = piVar4[10];
          iStack_11c = piVar4[0xb];
          uVar1 = *(undefined8 *)(piVar4 + 10);
          if (iStack_11c != 0) {
            *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
          }
          iStack_118 = piVar4[0xc];
          iStack_114 = piVar4[0xd];
          if (iStack_114 != 0) {
            *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
          }
          uStack_278 = CONCAT44(iStack_10c,iStack_110);
          uStack_2a0 = uStack_138;
          auStack_298._8_4_ = iStack_128;
          auStack_298._0_8_ = uStack_130;
          auStack_298._12_4_ = iStack_124;
          auStack_288._8_4_ = iStack_118;
          auStack_288._0_8_ = uVar1;
          auStack_288._12_4_ = iStack_114;
          unnamed_function_7016(auStack_a0,&uStack_278,&uStack_2a0);
          iVar5 = iVar5 + 0x38;
        } while (iVar9 * 0x38 != iVar5);
      }
      auStack_160 = auStack_a0;
      uStack_150 = uStack_90;
      piStack_14c = piStack_8c;
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      uStack_148 = uStack_88;
      piStack_144 = piStack_84;
      if (piStack_84 != (int *)0x0) {
        piStack_84[1] = piStack_84[1] + 1;
      }
      uStack_140 = uStack_80;
      piStack_13c = piStack_7c;
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      aauStack_2c8[0] = auStack_a0;
      unnamed_function_7013(param1,aauStack_2c8);
      piVar4 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar11 = iVar11 + 1;
      param4_00 = uVar7;
    } while (iVar11 != param5);
    return;
  }
  piVar4 = piRam001e4524;
  if (cRam001e452c == '\0') {
    unnamed_function_6263();
    unnamed_function_14685(0x1de3);
    cRam001e452c = '\x01';
    piVar4 = piRam001e4524;
  }
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    while (piVar4[4] <= param4) {
      if (piVar4[4] == param4) {
        if (piVar4 == (int *)0x1e4524) {
          return;
        }
        iVar11 = (int)*(char *)((int)piVar4 + 0x1f);
        iStack_164 = piVar4[6];
        if (-1 < iVar11) {
          iStack_164 = iVar11;
        }
        piStack_168 = (int *)piVar4[5];
        if (-1 < iVar11) {
          piStack_168 = piVar4 + 5;
        }
        uStack_1e0 = CONCAT44(iStack_164,piStack_168);
        iVar11 = unnamed_function_5523(&uStack_1e0);
        do {
          if (*(uint *)(param2 + 8) < param4_00 + iVar11) {
            return;
          }
          _auStack_e8 = ZEXT816(0);
          uStack_f0 = 0;
          uStack_16c = 1;
          uStack_100 = 2;
          auStack_108[0] = 0x150500;
          puStack_170 = auStack_108;
          uStack_1e8 = CONCAT44(1,puStack_170);
          uStack_f8 = (double)param4;
          unnamed_function_5756(auStack_40,&uStack_1e8);
          piVar8 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar12 = piStack_dc[1], piStack_dc[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          uVar2 = auStack_e8._4_4_;
          if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
            iVar12 = *(int *)(uVar2 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          piVar8 = uStack_f0._4_4_;
          if ((uStack_f0._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          iVar12 = (int)*(char *)((int)piVar4 + 0x1f);
          iStack_174 = piVar4[6];
          if (-1 < iVar12) {
            iStack_174 = iVar12;
          }
          piStack_178 = (int *)piVar4[5];
          if (-1 < iVar12) {
            piStack_178 = piVar4 + 5;
          }
          uStack_1f0 = CONCAT44(iStack_174,piStack_178);
          unnamed_function_5528(auStack_108,&uStack_1f0,param2,param4_00);
          piVar8 = (int *)0x1c0b84;
          if ((char)auStack_108[0] == '\x05') {
            piVar8 = (int *)auStack_e8._0_4_;
          }
          iVar12 = piVar8[1];
          if (iVar12 != 0) {
            iVar5 = *piVar8;
            iVar9 = 0;
            do {
              piVar8 = (int *)(iVar9 + iVar5);
              uStack_1a8 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),0);
              uStack_1a0 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),8);
              iStack_198 = piVar8[8];
              iStack_194 = piVar8[9];
              iVar13 = (int)*(char *)((int)piVar8 + 0xb);
              iStack_17c = piVar8[1];
              if (-1 < iVar13) {
                iStack_17c = iVar13;
              }
              iStack_180 = *piVar8;
              if (-1 < iVar13) {
                iStack_180 = (int)piVar8;
              }
              if (iStack_194 != 0) {
                *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
              }
              iStack_190 = piVar8[10];
              iStack_18c = piVar8[0xb];
              uVar1 = *(undefined8 *)(piVar8 + 10);
              if (iStack_18c != 0) {
                *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
              }
              iStack_188 = piVar8[0xc];
              iStack_184 = piVar8[0xd];
              if (iStack_184 != 0) {
                *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
              }
              uStack_1f8 = CONCAT44(iStack_17c,iStack_180);
              uStack_220 = uStack_1a8;
              auStack_218._8_4_ = iStack_198;
              auStack_218._0_8_ = uStack_1a0;
              auStack_218._12_4_ = iStack_194;
              auStack_208._8_4_ = iStack_188;
              auStack_208._0_8_ = uVar1;
              auStack_208._12_4_ = iStack_184;
              unnamed_function_7016(auStack_40,&uStack_1f8,&uStack_220);
              iVar9 = iVar9 + 0x38;
            } while (iVar12 * 0x38 != iVar9);
          }
          auStack_1d0 = auStack_40;
          uStack_1c0 = uStack_30;
          piStack_1bc = piStack_2c;
          if (piStack_2c != (int *)0x0) {
            piStack_2c[1] = piStack_2c[1] + 1;
          }
          uStack_1b8 = uStack_28;
          piStack_1b4 = piStack_24;
          if (piStack_24 != (int *)0x0) {
            piStack_24[1] = piStack_24[1] + 1;
          }
          uStack_1b0 = uStack_20;
          piStack_1ac = piStack_1c;
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          aauStack_248[0] = auStack_40;
          unnamed_function_7013(param1,aauStack_248);
          uVar2 = auStack_e8._4_4_;
          if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
            iVar12 = *(int *)(uVar2 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar2 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          piVar8 = uStack_f0._4_4_;
          if ((uStack_f0._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = uStack_f8._4_4_;
          if ((uStack_f8._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar12 = piVar8[2];
            if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          iVar6 = iVar6 + 1;
          param4_00 = param4_00 + iVar11;
        } while (iVar6 != param5);
        return;
      }
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}



/* F6263   WASM index 6263  Address 0x80680928 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_6263(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 **ppuVar6;
  int *piVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  undefined8 *param2;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 *puStack_dc;
  int **ppiStack_d8;
  undefined8 **ppuStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [8];
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 *puStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 *puStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 *puStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 *puStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 *puStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 (*pauStack_34) [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 (*pauStack_24) [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined8 uStack_10;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  auStack_c8 = (undefined1  [4])0x1;
  pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar9[1][3] = 0;
  auVar2[0xf] = (undefined1)uRam00144f2a;
  auVar2._0_15_ = auRam00144f1b;
  *pauVar9 = auVar2;
  *(undefined4 *)(*pauVar9 + 0xf) = uRam00144f2a;
  auStack_c4._0_4_ = pauVar9;
  stack0xffffff40 = 0x8000002000000013;
  auStack_b8._0_4_ = 2;
  pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar9[1][4] = 0;
  *pauVar9 = auRam001516bc;
  uVar4 = uRam001516cc;
  *(undefined4 *)pauVar9[1] = uRam001516cc;
  auStack_b8._4_4_ = pauVar9;
  uStack_b0 = 0x8000002000000014;
  auStack_a8._0_4_ = 0x22;
  pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar9[1][4] = 0;
  *pauVar9 = auRam001516bc;
  *(undefined4 *)pauVar9[1] = uVar4;
  auStack_a8._4_4_ = pauVar9;
  uStack_a0 = 0x8000002000000014;
  auStack_98._0_4_ = 3;
  puVar10 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar10 + 0x1c) = 0;
  uVar3 = uRam00140a48;
  *puVar10 = uRam00140a48;
  *(undefined1 (*) [16])(puVar10 + 1) = auRam00140a50;
  uVar4 = uRam00140a60;
  *(undefined4 *)(puVar10 + 3) = uRam00140a60;
  auStack_98._4_4_ = puVar10;
  uStack_90 = 0x800000200000001c;
  uStack_88 = 4;
  puStack_84 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_84 + 0x1c) = 0;
  *puStack_84 = uVar3;
  *(undefined1 (*) [16])(puStack_84 + 1) = auRam00140a50;
  *(undefined4 *)(puStack_84 + 3) = uVar4;
  uStack_80 = 0x800000200000001c;
  uStack_78 = 5;
  puStack_74 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_74 + 0x1c) = 0;
  *puStack_74 = uVar3;
  *(undefined1 (*) [16])(puStack_74 + 1) = auRam00140a50;
  *(undefined4 *)(puStack_74 + 3) = uVar4;
  uStack_70 = 0x800000200000001c;
  uStack_68 = 8;
  puStack_64 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_64 + 0x1c) = 0;
  *puStack_64 = uVar3;
  *(undefined1 (*) [16])(puStack_64 + 1) = auRam00140a50;
  *(undefined4 *)(puStack_64 + 3) = uVar4;
  uStack_60 = 0x800000200000001c;
  uStack_58 = 6;
  puStack_54 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_54 + 0x19) = 0;
  *puStack_54 = uRam001483e1;
  *(undefined1 (*) [16])(puStack_54 + 1) = auRam001483e9;
  *(undefined1 *)(puStack_54 + 3) = uRam001483f9;
  uStack_50 = 0x8000002000000019;
  uStack_48 = 0x15;
  puStack_44 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_44 + 0x19) = 0;
  *puStack_44 = uRam0013a4d4;
  *(undefined1 (*) [16])(puStack_44 + 1) = auRam0013a4dc;
  *(undefined1 *)(puStack_44 + 3) = uRam0013a4ec;
  uStack_40 = 0x8000002000000019;
  uStack_38 = 0x1a;
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][6] = 0;
  auVar1._14_2_ = uRam00133921;
  auVar1._0_14_ = auRam00133913;
  *pauStack_34 = auVar1;
  *(ulonglong *)(*pauStack_34 + 0xe) = CONCAT62(uRam00133923,uRam00133921);
  uStack_30 = 0x8000002000000016;
  uStack_28 = 0x1b;
  pauStack_24 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_24[1][1] = 0;
  *pauStack_24 = auRam001410c8;
  uVar5 = uRam001410d8;
  pauStack_24[1][0] = uRam001410d8;
  uStack_20 = 0x8000002000000011;
  uStack_18 = 0x1c;
  pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_14[1][1] = 0;
  uRam001e4524 = 0;
  piRam001e4520 = &uRam001e4524;
  *pauStack_14 = auRam001410c8;
  pauStack_14[1][0] = uVar5;
  uStack_10 = 0x8000002000000011;
  iVar8 = 0xc0;
  ppuVar6 = (undefined1 **)auStack_c8;
  if (ppuVar6 != &puStack_8) {
    puVar10 = (undefined8 *)uRam001e4524;
    if ((undefined8 *)uRam001e4524 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)export::_Znwm(0x20);
      *(undefined4 *)puVar10 = 0;
      *(undefined1 (*) [4])(puVar10 + 2) = auStack_c8;
      if (uStack_bc._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar10 + 0x14),auStack_c4._0_4_,auStack_c4._4_4_);
      }
      else {
        *(undefined4 *)((int)puVar10 + 0x1c) = uStack_bc;
        *(undefined8 *)((int)puVar10 + 0x14) = auStack_c4;
      }
      *puVar10 = 0;
      *(undefined8 **)(puVar10 + 1) = &uRam001e4524;
      puVar12 = *(undefined8 **)piRam001e4520;
      if (*(undefined8 **)piRam001e4520 == (undefined8 *)0x0) {
        puVar12 = piRam001e4520;
      }
      piRam001e4520 = puVar12;
      unnamed_function_395(puVar10,puVar10);
      uRam001e4524 = CONCAT44(uRam001e4524._4_4_ + 1,puVar10);
      ppuVar6 = (undefined1 **)auStack_b8;
    }
    do {
      puVar12 = puVar10;
      puVar10 = *(undefined8 **)((int)puVar12 + 4);
    } while (*(undefined8 **)((int)puVar12 + 4) != (undefined8 *)0x0);
    for (; puStack_dc = puVar12, ppuVar6 != &puStack_8; ppuVar6 = ppuVar6 + 4) {
      ppiStack_d8 = &piRam001e4520;
      ppuStack_d4 = &puStack_dc;
      puVar11 = *ppuVar6;
      if (*(int *)(puVar12 + 2) < (int)puVar11) {
        puVar10 = (undefined8 *)export::_Znwm(0x20);
        *(undefined4 *)puVar10 = 0;
        *(undefined1 **)(puVar10 + 2) = *ppuVar6;
        if (*(char *)((int)ppuVar6 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar10 + 0x14),ppuVar6[1],ppuVar6[2]);
          puVar12 = *ppuStack_d4;
        }
        else {
          *(undefined1 **)((int)puVar10 + 0x1c) = ppuVar6[3];
          *(undefined8 *)((int)puVar10 + 0x14) = *(undefined8 *)(ppuVar6 + 1);
        }
        *puVar10 = 0;
        *(undefined8 **)((int)puVar12 + 4) = puVar10;
        *(undefined8 **)(puVar10 + 1) = puVar12;
        puVar12 = *(undefined8 **)piRam001e4520;
        if (*(undefined8 **)piRam001e4520 == (undefined8 *)0x0) {
          puVar12 = piRam001e4520;
        }
        piRam001e4520 = puVar12;
        unnamed_function_395((undefined8 *)uRam001e4524,puVar10);
        *ppuStack_d4 = puVar10;
                    /* WARNING: Ignoring partial resolution of indirect */
        uRam001e4524._4_4_ = uRam001e4524._4_4_ + 1;
      }
      else {
        puVar10 = (undefined8 *)uRam001e4524;
        if ((undefined8 *)uRam001e4524 == (undefined8 *)0x0) {
          puVar13 = &uRam001e4524;
          puVar12 = puVar13;
        }
        else {
          do {
            while (puVar13 = puVar10, (int)puVar11 < (int)*(undefined1 **)(puVar13 + 2)) {
              puVar10 = *(undefined8 **)puVar13;
              puVar12 = puVar13;
              if (*(undefined8 **)puVar13 == (undefined8 *)0x0) goto code_r0x80680f04;
            }
            if (*(undefined1 **)(puVar13 + 2) == puVar11) goto code_r0x80680f9b;
            puVar10 = *(undefined8 **)((int)puVar13 + 4);
          } while (*(undefined8 **)((int)puVar13 + 4) != (undefined8 *)0x0);
          puVar12 = (undefined8 *)((int)puVar13 + 4);
        }
code_r0x80680f04:
        puVar10 = (undefined8 *)export::_Znwm(0x20);
        *(undefined4 *)puVar10 = 0;
        *(undefined1 **)(puVar10 + 2) = *ppuVar6;
        if (*(char *)((int)ppuVar6 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar10 + 0x14),ppuVar6[1],ppuVar6[2]);
        }
        else {
          *(undefined1 **)((int)puVar10 + 0x1c) = ppuVar6[3];
          *(undefined8 *)((int)puVar10 + 0x14) = *(undefined8 *)(ppuVar6 + 1);
        }
        *puVar10 = 0;
        *(undefined8 **)puVar12 = puVar10;
        *(undefined8 **)(puVar10 + 1) = puVar13;
        puVar12 = *(undefined8 **)piRam001e4520;
        if (*(undefined8 **)piRam001e4520 == (undefined8 *)0x0) {
          puVar12 = piRam001e4520;
        }
        piRam001e4520 = puVar12;
        unnamed_function_395((undefined8 *)uRam001e4524,puVar10);
                    /* WARNING: Ignoring partial resolution of indirect */
        uRam001e4524._4_4_ = uRam001e4524._4_4_ + 1;
      }
code_r0x80680f9b:
      puVar12 = puStack_dc;
    }
  }
  do {
    if ((char)auStack_c8[iVar8 + -1] < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)&ppuStack_d4 + iVar8));
    }
    iVar8 = iVar8 + -0x10;
  } while (iVar8 != 0);
  if (cRam001e453c == '\0') {
    uStack_4 = 0x10;
    _auStack_98 = auRam00196a20;
    _auStack_a8 = auRam00196a10;
    _auStack_b8 = auRam00196a00;
    _auStack_c8 = auRam001969f0;
    puStack_8 = auStack_c8;
    uStack_d0 = CONCAT44(0x10,puStack_8);
    unnamed_function_1263(&piRam001e4530,&uStack_d0);
    unnamed_function_14685(0x1de4);
    cRam001e453c = '\x01';
  }
  if (iRam001e4534 != 0) {
    piVar14 = piRam001e4530 + iRam001e4534;
    piVar7 = piRam001e4530;
    do {
      iVar8 = *piVar7;
      puVar10 = (undefined8 *)uRam001e4524;
      if ((undefined8 *)uRam001e4524 == (undefined8 *)0x0) {
        puVar12 = &uRam001e4524;
        puVar13 = &uRam001e4524;
      }
      else {
        do {
          while (param2 = puVar10, puVar13 = param2, *(int *)(param2 + 2) <= iVar8) {
            if (*(int *)(param2 + 2) == iVar8) goto code_r0x80681157;
            puVar10 = *(undefined8 **)((int)param2 + 4);
            if (*(undefined8 **)((int)param2 + 4) == (undefined8 *)0x0) {
              puVar12 = (undefined8 *)((int)param2 + 4);
              goto code_r0x806810ed;
            }
          }
          puVar10 = *(undefined8 **)param2;
          puVar12 = param2;
        } while (*(undefined8 **)param2 != (undefined8 *)0x0);
      }
code_r0x806810ed:
      param2 = (undefined8 *)export::_Znwm(0x20);
      *(undefined8 *)((int)param2 + 0x14) = 0;
      *(undefined4 *)((int)param2 + 0x1c) = 0;
      *param2 = 0;
      *(undefined8 **)puVar12 = param2;
      *(int *)(param2 + 2) = iVar8;
      *(undefined8 **)(param2 + 1) = puVar13;
      puVar10 = *(undefined8 **)piRam001e4520;
      if (*(undefined8 **)piRam001e4520 == (undefined8 *)0x0) {
        puVar10 = piRam001e4520;
      }
      piRam001e4520 = puVar10;
      unnamed_function_395((undefined8 *)uRam001e4524,param2);
      uRam001e4524 = CONCAT44(uRam001e4524._4_4_ + 1,(undefined8 *)uRam001e4524);
code_r0x80681157:
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                ((int)param2 + 0x14,0x140a75);
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar14);
  }
  return;
}



/* F6264   WASM index 6264  Address 0x8068117d */

void unnamed_function_6264(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4520;
  unnamed_function_4891(&uStack_4,uRam001e4524);
  return;
}



/* F6265   WASM index 6265  Address 0x806811b0 */

void unnamed_function_6265(undefined4 param1)

{
  if (iRam001e4530 != 0) {
    uRam001e4534 = 0;
    unnamed_function_14769(iRam001e4530);
  }
  return;
}



/* F6266   WASM index 6266  Address 0x806811d9 */

void unnamed_function_6266(int param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *param2;
  int iVar5;
  undefined8 uStack_58;
  int iStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  int *piStack_8;
  undefined4 uStack_4;
  
  if (0 < param1) {
    iStack_4c = param1;
    if (cRam001e453c == '\0') {
      uStack_4 = 0x10;
      auStack_18 = auRam00196a20;
      auStack_28 = auRam00196a10;
      auStack_38 = auRam00196a00;
      _auStack_48 = auRam001969f0;
      piStack_8 = (int *)auStack_48;
      uStack_58 = CONCAT44(0x10,piStack_8);
      unnamed_function_1263(0x1e4530,&uStack_58);
      unnamed_function_14685(0x1de4);
      cRam001e453c = '\x01';
    }
    if (iRam001e4534 != 0) {
      iVar5 = iRam001e4534 << 2;
      piVar3 = piRam001e4530;
      do {
        if (*piVar3 == param1) {
          return;
        }
        piVar3 = piVar3 + 1;
        iVar5 = iVar5 + -4;
      } while (iVar5 != 0);
    }
    piStack_8 = piRam001e4530 + iRam001e4534;
    uStack_40._0_4_ = 0x1e4530;
    auStack_48._4_4_ = &iStack_4c;
    auStack_48._0_4_ = &piStack_8;
    if (iRam001e4538 == iRam001e4534) {
      unnamed_function_350(auStack_48);
      piVar3 = piStack_8;
    }
    else {
      *piStack_8 = iStack_4c;
      piVar3 = piStack_8 + 1;
    }
    iRam001e4534 = (int)piVar3 - (int)piRam001e4530 >> 2;
    if (cRam001e452c == '\0') {
      unnamed_function_6263();
      unnamed_function_14685(0x1de3);
      cRam001e452c = '\x01';
    }
    iVar5 = iStack_4c;
    puVar1 = puRam001e4524;
    if (puRam001e4524 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x1e4524;
      puVar4 = (undefined8 *)0x1e4524;
    }
    else {
      do {
        while (param2 = puVar1, puVar4 = param2, *(int *)(param2 + 2) <= iStack_4c) {
          if (*(int *)(param2 + 2) == iStack_4c) goto code_r0x80681416;
          puVar1 = *(undefined8 **)((int)param2 + 4);
          if (*(undefined8 **)((int)param2 + 4) == (undefined8 *)0x0) {
            puVar2 = (undefined8 *)((int)param2 + 4);
            goto code_r0x806813ac;
          }
        }
        puVar2 = param2;
        puVar1 = *(undefined8 **)param2;
      } while (*(undefined8 **)param2 != (undefined8 *)0x0);
    }
code_r0x806813ac:
    param2 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)((int)param2 + 0x14) = 0;
    *(undefined4 *)((int)param2 + 0x1c) = 0;
    *param2 = 0;
    *(undefined8 **)puVar2 = param2;
    *(int *)(param2 + 2) = iVar5;
    *(undefined8 **)(param2 + 1) = puVar4;
    piVar3 = (int *)*piRam001e4520;
    if ((int *)*piRam001e4520 == (int *)0x0) {
      piVar3 = piRam001e4520;
    }
    piRam001e4520 = piVar3;
    unnamed_function_395(puRam001e4524,param2);
    iRam001e4528 = iRam001e4528 + 1;
code_r0x80681416:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              ((int)param2 + 0x14,0x140a75);
  }
  return;
}



/* F6267_data_skillresults_isBuffType   WASM index 6267  Address 0x80681430 */

void unnamed_function_6267(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 param1_00;
  int iVar3;
  longlong lVar4;
  double param1_01;
  int iVar5;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(param1_00);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar4 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar4;
  }
  iVar3 = unnamed_function_5280(param1_01);
  if (cRam001e453c == '\0') {
    uStack_4 = 0x10;
    auStack_18 = auRam00196a20;
    auStack_28 = auRam00196a10;
    auStack_38 = auRam00196a00;
    auStack_48 = auRam001969f0;
    puStack_8 = auStack_48;
    uStack_50 = CONCAT44(0x10,puStack_8);
    unnamed_function_1263(0x1e4530,&uStack_50);
    unnamed_function_14685(0x1de4);
    cRam001e453c = '\x01';
  }
  if (iRam001e4534 != 0) {
    iVar5 = iRam001e4534 << 2;
    piVar1 = piRam001e4530;
    do {
      if (iVar3 == *piVar1) {
        uVar2 = 0x3ff0000000000000;
        break;
      }
      piVar1 = piVar1 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6268_data_skillresults_addBuffType   WASM index 6268  Address 0x80681563 */

void unnamed_function_6268(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_6266(uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6269   WASM index 6269  Address 0x806815c3 */

void unnamed_function_6269(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  param2_00 = unnamed_function_6302(param2);
  unnamed_function_6301(auStack_28,param2_00);
  if ((*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0') &&
     (iVar2 = (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2), iVar2 != 0)) {
    uStack_2c = 0xb;
    uStack_30 = 0x1393e4;
    auStack_88 = auStack_28;
    uStack_78 = uStack_18;
    piStack_74 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_70 = uStack_10;
    piStack_6c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_68 = uStack_8;
    piStack_64 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_5c = 1;
    puStack_60 = auStack_88;
    uStack_90 = CONCAT44(1,puStack_60);
    unnamed_function_5755(&uStack_58,&uStack_90);
    uStack_98 = CONCAT44(uStack_2c,uStack_30);
    uStack_c0 = uStack_58;
    auStack_b8 = auStack_50;
    auStack_a8 = auStack_40;
    unnamed_function_5354(iVar2,&uStack_98,&uStack_c0);
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  }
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



/* F6270   WASM index 6270  Address 0x80681909 */

void unnamed_function_6270(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 param3_00;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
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
  char cStack_b5;
  undefined4 *puStack_b0;
  int aiStack_ac [2];
  undefined4 auStack_a4 [3];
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
  
  iVar10 = *param1;
  uStack_c4 = 9;
  uStack_c8 = 0x142d78;
  uStack_1f0 = 0x900142d78;
  uVar2 = unnamed_function_7014(param2,&uStack_1f0);
  uStack_cc = 7;
  uStack_d0 = 0x153f6f;
  uStack_1f8 = 0x700153f6f;
  param3_00 = unnamed_function_7014(param2,&uStack_1f8);
  uStack_d4 = 8;
  uStack_d8 = 0x1325b6;
  uStack_200 = 0x8001325b6;
  uVar3 = unnamed_function_7014(param2,&uStack_200);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar9 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
  if (iVar4 < 0) {
    uStack_1e0 = CONCAT31(uStack_1e0._1_3_,2);
    uStack_1d8 = 0;
    uStack_1d7 = 0;
    uStack_1d0._0_4_ = 0;
    uStack_1d0._4_4_ = (int *)0x0;
    uStack_1c8 = 0;
    piStack_1c4 = (int *)0x0;
    uStack_1c0 = 0;
    piStack_1bc = (int *)0x0;
  }
  else {
    uStack_dc = 8;
    uStack_e0 = 0x1325b6;
    uStack_208 = 0x8001325b6;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_208);
    auVar12 = *pauVar5;
    uStack_1e0 = auVar12._0_4_;
    uStack_1dc = auVar12._4_4_;
    uStack_1d8 = auVar12[8];
    uStack_1d7 = auVar12._9_7_;
    uStack_1d0._0_4_ = *(undefined4 *)pauVar5[1];
    uStack_1d0._4_4_ = *(int **)(pauVar5[1] + 4);
    if (uStack_1d0._4_4_ != (int *)0x0) {
      uStack_1d0._4_4_[1] = uStack_1d0._4_4_[1] + 1;
    }
    uStack_1c8 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_1c4 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_1c4 != (int *)0x0) {
      piStack_1c4[1] = piStack_1c4[1] + 1;
    }
    uStack_1c0 = *(undefined4 *)pauVar5[2];
    piStack_1bc = *(int **)(pauVar5[2] + 4);
    if (piStack_1bc != (int *)0x0) {
      piStack_1bc[1] = piStack_1bc[1] + 1;
    }
  }
  unnamed_function_6306(auStack_c0,uVar2,param3_00,&uStack_1e0);
  piVar11 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar4 = piStack_1bc[1], piStack_1bc[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar4 = piStack_1c4[1], piStack_1c4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar11 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_1d0._4_4_))
    ;
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uStack_e4 = 10;
  uStack_e8 = 0x145926;
  uStack_210 = 0xa00145926;
  uVar2 = unnamed_function_7014(param2,&uStack_210);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar2);
  }
  else {
    lVar9 = unnamed_function_5751(uVar2);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uStack_ec = 0xc;
  uStack_f0 = 0x1319f5;
  uStack_218 = 0xc001319f5;
  uVar2 = unnamed_function_7014(param2,&uStack_218);
  iVar6 = unnamed_function_5749(uVar2);
  if (iVar6 == 0) {
    dVar8 = unnamed_function_5753(uVar2);
  }
  else {
    lVar9 = unnamed_function_5751(uVar2);
    dVar8 = (double)lVar9;
  }
  iVar6 = unnamed_function_5280(dVar8);
  iStack_1e4 = 9;
  uStack_1e8 = 0x145912;
  uStack_1c8 = 0;
  piStack_1c4 = (int *)0x0;
  uStack_1d0 = (double)iVar4;
  uStack_1d8 = 2;
  uStack_1e0 = 0x14591c;
  uStack_1c0 = 0;
  piStack_1bc = (int *)0x0;
  uStack_1b8 = 0;
  uStack_198 = 0;
  dStack_1a0 = (double)iVar6;
  uStack_1a8 = 2;
  uStack_1b0 = 0x135b2c;
  auStack_190 = ZEXT816(0);
  uStack_220 = 0x900145912;
  uVar2 = unnamed_function_7014(param2,&uStack_220);
  iVar7 = unnamed_function_5749(uVar2);
  if (iVar7 == 0) {
    dVar8 = unnamed_function_5753(uVar2);
  }
  else {
    lVar9 = unnamed_function_5751(uVar2);
    dVar8 = (double)lVar9;
  }
  iVar7 = unnamed_function_5280(dVar8);
  uStack_11c = 4;
  uStack_168 = 0;
  uStack_178 = 2;
  uStack_180 = 0x145909;
  auStack_160 = ZEXT816(0);
  uStack_138 = 0;
  uStack_148 = 1;
  uStack_150 = 0x145931;
  auStack_130 = ZEXT816(0);
  dStack_170 = (double)iVar7;
  dStack_140 = (double)(0 < iVar4 && 0 < iVar6);
  puStack_120 = &uStack_1e0;
  uStack_228 = CONCAT44(4,puStack_120);
  uVar2 = (undefined4)((ulonglong)dVar8 >> 0x20);
  unnamed_function_5756(auStack_118,&uStack_228);
  puStack_b0 = auStack_c0;
  auStack_a4[0] = 0x1e454c;
  unnamed_function_4909(aiStack_ac,auStack_a4,puStack_b0,&puStack_b0);
  uVar1 = CONCAT44(uVar2,aiStack_ac[0] + 0x20);
  unnamed_function_240(aiStack_ac[0] + 0x20,auStack_118);
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar1);
    iVar4 = piStack_f4[2];
    if ((iVar4 == 0) || (piStack_f4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar1);
    }
  }
  if ((piStack_fc != (int *)0x0) && (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
    iVar4 = piStack_fc[2];
    if ((iVar4 == 0) || (piStack_fc[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar1);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
    iVar4 = piStack_104[2];
    if ((iVar4 == 0) || (piStack_104[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar1);
    }
  }
  iVar4 = 0xc0;
  do {
    piVar11 = *(int **)((int)&iStack_1e4 + iVar4);
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
      iVar6 = piVar11[2];
      if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      }
    }
    piVar11 = *(int **)((int)&uStack_1f0 + iVar4 + 4);
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
      iVar6 = piVar11[2];
      if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      }
    }
    piVar11 = *(int **)((int)&uStack_1f8 + iVar4 + 4);
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
      iVar6 = piVar11[2];
      if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      }
    }
    iVar4 = iVar4 + -0x30;
  } while (iVar4 != 0);
  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  unnamed_function_576(0x1e4558,auStack_c0);
  if (cStack_b5 < '\0') {
    unnamed_function_14769(auStack_c0[0]);
  }
  if (*(char *)(*(int *)(iVar10 + 0xc) + 8) == '\0') {
    uVar1 = CONCAT44(uVar2,iVar10);
    iVar4 = (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(uVar1);
    if (iVar4 != 0) {
      uStack_4 = 0x10;
      uStack_8 = 0x131d0a;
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
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      unnamed_function_5755(&uStack_30,&uStack_68);
      uStack_70 = CONCAT44(uStack_4,uStack_8);
      uStack_98 = uStack_30;
      auStack_90 = auStack_28;
      auStack_80 = auStack_18;
      unnamed_function_5354(iVar4,&uStack_70,&uStack_98);
      piVar11 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar11[2];
        if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar11 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar11[2];
        if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar11 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(CONCAT44(uVar2,piStack_4c));
        iVar4 = piVar11[2];
        if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
  }
  return;
}



/* F6271   WASM index 6271  Address 0x80682265 */

void unnamed_function_6271(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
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
  undefined4 *puStack_68;
  undefined4 uStack_64;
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
  
  uStack_cc = 0x1c;
  uStack_d0 = 0x13adb1;
  uStack_4 = 0xc;
  uStack_8 = 0x12ed85;
  uVar7 = *param1;
  uStack_e0 = 0x1c0013adb1;
  uVar3 = unnamed_function_7014(param2,&uStack_e0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_d4 = 0x11;
  uStack_d8 = 0x12f639;
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x131533;
  _auStack_a8 = ZEXT816(0);
  dStack_b8 = (double)iVar4;
  uStack_e8 = 0x110012f639;
  uVar3 = unnamed_function_7014(param2,&uStack_e8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_64 = 2;
  uStack_80 = 0;
  uStack_90 = 2;
  uStack_98 = 0x134207;
  _auStack_78 = ZEXT816(0);
  dStack_88 = (double)iVar4;
  puStack_68 = auStack_c8;
  uStack_f0 = CONCAT44(2,puStack_68);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5756(auStack_60,&uStack_f0);
  uStack_34 = 1;
  uStack_f8 = CONCAT44(1,auStack_60);
  puStack_38 = auStack_60;
  unnamed_function_5755(&uStack_30,&uStack_f8);
  uStack_100 = CONCAT44(uStack_4,uStack_8);
  uStack_128 = uStack_30;
  auStack_120 = auStack_28;
  auStack_110 = auStack_18;
  unnamed_function_5354(uVar7,&uStack_100,&uStack_128);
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
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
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
  uVar7 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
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
  uVar7 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_b0._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6272   WASM index 6272  Address 0x8068272c */

void unnamed_function_6272(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x12ece4,param3_00);
  return;
}



/* F6273   WASM index 6273  Address 0x8068276c */

void unnamed_function_6273(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_4 = 0xd;
  uStack_8 = 0x13c201;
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



/* F6274   WASM index 6274  Address 0x8068284b */

void unnamed_function_6274(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x13c1d4,param3_00);
  return;
}



/* F6275   WASM index 6275  Address 0x8068288b */

void unnamed_function_6275(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [216];
  char cStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [12];
  int *piStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  int aiStack_16c [5];
  undefined1 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xd;
  uStack_8 = 0x130c65;
  uStack_298 = 0xd00130c65;
  iVar2 = unnamed_function_5353(*param1,&uStack_298);
  if (iVar2 != 0) {
    aiStack_16c[2] = 0xc;
    aiStack_16c[1] = 0x13ad4f;
    uStack_c = 0xd;
    uStack_10 = 0x130c65;
    uVar6 = *param1;
    uStack_2a0 = 0xc0013ad4f;
    uVar3 = unnamed_function_7014(param2,&uStack_2a0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_16c[0] = 0x11;
    uStack_170 = 0x13adce;
    uStack_148 = 0;
    uStack_158 = 2;
    aiStack_16c[3] = 0x131513;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar2;
    uStack_2a8 = 0x110013adce;
    uVar3 = unnamed_function_7014(param2,&uStack_2a8);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_27c = 4;
    uStack_280 = 0x13b744;
    uStack_118 = 0;
    uStack_128 = 2;
    uStack_130 = 0x13169c;
    auStack_110 = ZEXT816(0);
    dStack_120 = (double)iVar2;
    uStack_2b0 = 0x40013b744;
    uVar3 = unnamed_function_7014(param2,&uStack_2b0);
    unnamed_function_5689(auStack_278,uVar3);
    unnamed_function_5447(auStack_198,auStack_278);
    uStack_d8 = uStack_178;
    uStack_284 = 6;
    uStack_288 = 0x14593a;
    uStack_100 = 0x13b45a;
    auStack_f8 = auStack_198;
    auStack_e8 = _auStack_188;
    uStack_178 = 0;
    uStack_2b8 = 0x60014593a;
    _auStack_188 = ZEXT816(0);
    uVar3 = unnamed_function_7014(param2,&uStack_2b8);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_28c = 9;
    uStack_290 = 0x13753c;
    uStack_b8 = 0;
    uStack_c8 = 2;
    uStack_d0 = 0x145903;
    auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)iVar2;
    uStack_2c0 = 0x90013753c;
    uVar3 = unnamed_function_7014(param2,&uStack_2c0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_6c = 5;
    uStack_88 = 0;
    uStack_98 = 2;
    uStack_a0 = 0x140f7f;
    auStack_80 = ZEXT816(0);
    dStack_90 = (double)iVar2;
    piStack_70 = aiStack_16c + 3;
    uStack_2c8 = CONCAT44(5,piStack_70);
    uVar3 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5756(auStack_68,&uStack_2c8);
    uStack_3c = 1;
    uStack_2d0 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_2d0);
    uStack_2d8 = CONCAT44(uStack_c,uStack_10);
    uStack_300 = uStack_38;
    auStack_2f8 = auStack_30;
    auStack_2e8 = auStack_20;
    uVar1 = CONCAT44(uVar3,uVar6);
    unnamed_function_5354(uVar6,&uStack_2d8,&uStack_300);
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
      iVar2 = piStack_44[2];
      if ((iVar2 == 0) || (piStack_44[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      iVar2 = piStack_4c[2];
      if ((iVar2 == 0) || (piStack_4c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      iVar2 = piStack_54[2];
      if ((iVar2 == 0) || (piStack_54[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xf0;
    do {
      piVar7 = *(int **)((int)aiStack_16c + iVar2 + 8);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        }
      }
      piVar7 = *(int **)((int)aiStack_16c + iVar2);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        }
      }
      piVar7 = *(int **)((int)&uStack_178 + iVar2 + 4);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    piVar7 = uStack_178._4_4_;
    if ((uStack_178._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,uStack_178._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_17c;
    if ((piStack_17c != (int *)0x0) &&
       (iVar2 = piStack_17c[1], piStack_17c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_17c);
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar6 = auStack_188._4_4_;
    if (((int *)auStack_188._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_188._4_4_ + 4), *(int *)(auStack_188._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))
                (CONCAT44(uVar3,auStack_188._4_4_));
      iVar2 = *(int *)(uVar6 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    if (cStack_1a0 == '\x01') {
      unnamed_function_5330(auStack_278);
    }
  }
  return;
}



/* F6276   WASM index 6276  Address 0x80682f61 */

void unnamed_function_6276(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x130c40,param3_00);
  return;
}



/* F6277   WASM index 6277  Address 0x80682fa1 */

void unnamed_function_6277(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_64 = 0xc;
  uStack_68 = 0x13ad4f;
  uStack_4 = 0xf;
  uStack_8 = 0x130c37;
  uVar6 = *param1;
  uStack_70 = 0xc0013ad4f;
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



/* F6278   WASM index 6278  Address 0x806831a6 */

void unnamed_function_6278(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x130c20,param3_00);
  return;
}



/* F6279   WASM index 6279  Address 0x806831e6 */

void unnamed_function_6279(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 *puVar6;
  undefined4 param1_01;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  char cStack_f0;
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
  
  puVar6 = (undefined4 *)*param1;
  uStack_e4 = 0x1c;
  uStack_e8 = 0x13adb1;
  uStack_1d8 = 0x1c0013adb1;
  uVar3 = unnamed_function_7014(param2,&uStack_1d8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  if (-1 < iVar4) {
    uStack_1cc = 8;
    uStack_1d0 = 0x13b586;
    param1_01 = *puVar6;
    uStack_1e0 = 0x80013b586;
    uVar3 = unnamed_function_7014(param2,&uStack_1e0);
    unnamed_function_5689(&uStack_1c8,uVar3);
    uVar2 = uStack_f4;
    uVar1 = uStack_11c;
    uVar3 = uStack_144;
    uStack_e0 = 0;
    cStack_8 = cStack_f0 == '\x01';
    if ((bool)cStack_8) {
      uStack_b0 = uStack_198;
      uStack_c0 = auStack_1a8._0_8_;
      uStack_b8 = auStack_1a8._8_8_;
      uStack_d0 = auStack_1b8._0_8_;
      puStack_c8 = auStack_1b8._8_4_;
      puStack_c4 = auStack_1b8._12_4_;
      uStack_e0 = (undefined1)uStack_1c8;
      uStack_df = (undefined7)(CONCAT44(uStack_1c4,uStack_1c8) >> 8);
      auStack_a8 = auStack_190;
      auStack_98 = auStack_180;
      auStack_180 = ZEXT816(0);
      uStack_88 = uStack_170;
      uStack_170 = 0;
      auStack_80 = auStack_168;
      auStack_70 = auStack_158;
      uStack_60 = uStack_148;
      uStack_148 = 0;
      uStack_144 = 0;
      uStack_5c = uVar3;
      auStack_58 = auStack_140;
      auStack_48 = auStack_130;
      uStack_38 = uStack_120;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_34 = uVar1;
      auStack_30 = auStack_118;
      auStack_20 = auStack_108;
      uStack_10 = uStack_f8;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_c = uVar2;
      auStack_158 = ZEXT816(0);
      auStack_130 = ZEXT816(0);
      auStack_108 = ZEXT816(0);
    }
    unnamed_function_5701(param1_01,1,iVar4,&uStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(&uStack_e0);
    }
    if (cStack_f0 == '\x01') {
      unnamed_function_5330(&uStack_1c8);
    }
    uStack_1c4 = 0xb;
    uStack_1c8 = 0x12e617;
    uStack_d8 = 0;
    uStack_d0 = 0;
    puStack_c8 = (undefined4 *)0x0;
    puStack_c4 = (undefined4 *)0x0;
    uStack_c0 = 0;
    uStack_e0 = 4;
    uVar3 = puVar6[1];
    puStack_c4 = (undefined4 *)export::_Znwm(0x18);
    puStack_c4[5] = 0;
    *puStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = puStack_c4 + 3;
    uStack_1e8 = CONCAT44(uStack_1c4,uStack_1c8);
    uStack_210 = CONCAT71(uStack_df,uStack_e0);
    auStack_208._8_8_ = uStack_d0;
    auStack_208._0_8_ = uStack_d8;
    uStack_1f0 = uStack_c0;
    uStack_1f8 = CONCAT44(puStack_c4,puStack_c8);
    unnamed_function_5354(uVar3,&uStack_1e8,&uStack_210);
  }
  uStack_1c4 = 0x10;
  uStack_1c8 = 0x131222;
  uStack_d8 = 0;
  uStack_d0 = 0;
  puStack_c8 = (undefined4 *)0x0;
  puStack_c4 = (undefined4 *)0x0;
  uStack_c0 = 0;
  uStack_e0 = 4;
  uVar3 = puVar6[2];
  puStack_c4 = (undefined4 *)export::_Znwm(0x18);
  puStack_c4[5] = 0;
  *puStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = puStack_c4 + 3;
  uStack_218 = CONCAT44(uStack_1c4,uStack_1c8);
  uStack_240 = CONCAT71(uStack_df,uStack_e0);
  auStack_238._8_8_ = uStack_d0;
  auStack_238._0_8_ = uStack_d8;
  uStack_220 = uStack_c0;
  uStack_228 = CONCAT44(puStack_c4,puStack_c8);
  unnamed_function_5354(uVar3,&uStack_218,&uStack_240);
  return;
}



/* F6280   WASM index 6280  Address 0x80683639 */

void unnamed_function_6280(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x131198,param3_00);
  return;
}



/* F6281   WASM index 6281  Address 0x80683679 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_6281(undefined4 *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  double dVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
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
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [12];
  int *piStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  char cStack_1c8;
  undefined1 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int aiStack_194 [3];
  undefined1 uStack_188;
  undefined7 uStack_187;
  double dStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x25;
  uStack_8 = 0x15052a;
  uStack_2c8 = 0x250015052a;
  iVar2 = unnamed_function_5523(&uStack_2c8);
  uStack_c = 0x22;
  uStack_10 = 0x1324cd;
  uStack_2d0 = 0x22001324cd;
  iVar3 = unnamed_function_5523(&uStack_2d0);
  uStack_3c = 0x25;
  uStack_40 = 0x15052a;
  uStack_2d8 = 0x250015052a;
  unnamed_function_5528(auStack_38,&uStack_2d8,param3,0);
  _auStack_50 = ZEXT816(0);
  uStack_60 = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_68 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_4c._0_4_ = puVar4;
  auStack_50 = (undefined1  [4])(puVar4 + 3);
  if ((-1 < iVar2) && (0 < iVar3)) {
    iVar6 = 0;
    while( true ) {
      uStack_6c = 0xe;
      uStack_70 = 0x131907;
      uStack_2e0 = 0xe00131907;
      uVar7 = unnamed_function_7014(auStack_38,&uStack_2e0);
      iVar5 = unnamed_function_5749(uVar7);
      if (iVar5 == 0) {
        dVar9 = unnamed_function_5753(uVar7);
      }
      else {
        lVar8 = unnamed_function_5751(uVar7);
        dVar9 = (double)lVar8;
      }
      iVar5 = unnamed_function_5280(dVar9);
      if ((iVar5 <= iVar6) ||
         (iVar5 = iVar6 + 1, *(uint *)(param3 + 8) < (uint)(iVar5 * iVar3 + iVar2))) break;
      uStack_9c = 0x22;
      uStack_a0 = 0x1324cd;
      uStack_2e8 = 0x22001324cd;
      unnamed_function_5528(&uStack_98,&uStack_2e8,param3,iVar6 * iVar3 + iVar2);
      aiStack_194[0] = 8;
      uStack_198 = 0x13ad5c;
      uStack_2f0 = 0x80013ad5c;
      uVar7 = unnamed_function_7014(&uStack_98,&uStack_2f0);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar9 = unnamed_function_5753(uVar7);
      }
      else {
        lVar8 = unnamed_function_5751(uVar7);
        dVar9 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar9);
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_178 = 0;
      uStack_2a4 = 4;
      uStack_2a8 = 0x13b744;
      uStack_188 = 2;
      aiStack_194[1] = 0x131513;
      dStack_180 = (double)iVar6;
      uStack_2f8 = 0x40013b744;
      uVar7 = unnamed_function_7014(&uStack_98,&uStack_2f8);
      unnamed_function_5689(auStack_2a0,uVar7);
      unnamed_function_5447(&puStack_1c0,auStack_2a0);
      uStack_138 = uStack_1a0;
      uStack_2ac = 6;
      uStack_2b0 = 0x14593a;
      uStack_160 = 0x13b45a;
      auStack_148 = _auStack_1b0;
      uStack_1a0 = 0;
      uStack_300 = 0x60014593a;
      _auStack_1b0 = ZEXT816(0);
      uVar7 = unnamed_function_7014(&uStack_98,&uStack_300);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar9 = unnamed_function_5753(uVar7);
      }
      else {
        lVar8 = unnamed_function_5751(uVar7);
        dVar9 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar9);
      auStack_110 = ZEXT816(0);
      uStack_118 = 0;
      uStack_2b4 = 9;
      uStack_2b8 = 0x13753c;
      uStack_128 = 2;
      uStack_130 = 0x145903;
      dStack_120 = (double)iVar6;
      uStack_308 = 0x90013753c;
      uVar7 = unnamed_function_7014(&uStack_98,&uStack_308);
      iVar6 = unnamed_function_5749(uVar7);
      if (iVar6 == 0) {
        dVar9 = unnamed_function_5753(uVar7);
      }
      else {
        lVar8 = unnamed_function_5751(uVar7);
        dVar9 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar9);
      auStack_e0 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_cc = 4;
      uStack_f8 = 2;
      uStack_100 = 0x140f7f;
      dStack_f0 = (double)iVar6;
      piStack_d0 = aiStack_194 + 1;
      uStack_310 = CONCAT44(4,piStack_d0);
      uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
      unnamed_function_5756(auStack_c8,&uStack_310);
      uStack_318 = uStack_a8;
      auStack_328 = auStack_b8;
      auStack_338 = auStack_c8;
      uVar1 = CONCAT44(uVar7,&uStack_68);
      unnamed_function_7013(&uStack_68,auStack_338);
      iVar6 = 0xc0;
      do {
        piVar10 = *(int **)((int)aiStack_194 + iVar6);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        piVar10 = *(int **)((int)&uStack_1a0 + iVar6 + 4);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        piVar10 = *(int **)(auStack_1b0 + iVar6 + 0xc);
        if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          }
        }
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
      piVar10 = uStack_1a0._4_4_;
      if ((uStack_1a0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar7,uStack_1a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar6 = piStack_1a4[1], piStack_1a4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar7,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar11 = auStack_1b0._4_4_;
      if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar1 = CONCAT44(uVar7,auStack_1b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = *(int *)(uVar11 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar7,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if (cStack_1c8 == '\x01') {
        unnamed_function_5330(auStack_2a0);
      }
      piVar10 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar7,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar7,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
        uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          uVar1 = CONCAT44(uVar7,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_84;
      iVar6 = iVar5;
      if ((piStack_84 != (int *)0x0) &&
         (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(CONCAT44(uVar7,piStack_84));
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
  }
  uStack_2bc = 0x11;
  uStack_2c0 = 0x1540e7;
  uStack_94 = 0xb;
  uStack_98 = 0x130cec;
  uVar11 = *param1;
  uStack_340 = 0x11001540e7;
  uVar7 = unnamed_function_7014(auStack_38,&uStack_340);
  iVar2 = unnamed_function_5749(uVar7);
  if (iVar2 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar8 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar8;
  }
  iVar2 = unnamed_function_5280(dVar9);
  uStack_290 = 0;
  auStack_2a0[0] = 2;
  _auStack_288 = ZEXT816(0);
  dStack_298 = (double)iVar2;
  auStack_278._1_7_ = uStack_67;
  auStack_278[0] = uStack_68;
  auStack_278._8_8_ = uStack_60;
  uStack_268 = uStack_58;
  piStack_264 = piStack_54;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_260 = auStack_50;
  piStack_25c = (int *)auStack_4c._0_4_;
  if ((int *)auStack_4c._0_4_ != (int *)0x0) {
    *(int *)(auStack_4c._0_4_ + 4) = *(int *)(auStack_4c._0_4_ + 4) + 1;
  }
  uStack_258 = auStack_4c._4_4_;
  piStack_254 = (int *)auStack_4c._8_4_;
  if ((int *)auStack_4c._8_4_ != (int *)0x0) {
    *(int *)(auStack_4c._8_4_ + 4) = *(int *)(auStack_4c._8_4_ + 4) + 1;
  }
  uStack_1bc = 2;
  puStack_1c0 = auStack_2a0;
  uStack_348 = CONCAT44(2,puStack_1c0);
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_5755(aiStack_194 + 1,&uStack_348);
  uStack_350 = CONCAT44(uStack_94,uStack_98);
  uStack_378 = CONCAT44(aiStack_194[2],aiStack_194[1]);
  auStack_370._1_7_ = uStack_187;
  auStack_370[0] = uStack_188;
  auStack_370._8_8_ = dStack_180;
  auStack_360._8_8_ = uStack_170;
  auStack_360._0_8_ = uStack_178;
  unnamed_function_5354(uVar11,&uStack_350,&uStack_378);
  piVar10 = piStack_254;
  if ((piStack_254 != (int *)0x0) &&
     (iVar2 = piStack_254[1], piStack_254[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_254);
    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar2 = piStack_25c[1], piStack_25c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_264;
  if ((piStack_264 != (int *)0x0) &&
     (iVar2 = piStack_264[1], piStack_264[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_264);
    (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar2 = piStack_27c[1], piStack_27c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,piStack_27c);
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar11 = auStack_288._4_4_;
  if (((int *)auStack_288._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,auStack_288._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar11 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar11 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = uStack_290._4_4_;
  if ((uStack_290._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,uStack_290._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar11 = auStack_4c._8_4_;
  if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,auStack_4c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar11 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar11 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar11 = auStack_4c._0_4_;
  if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    uVar1 = CONCAT44(uVar7,auStack_4c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = *(int *)(uVar11 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar11 + 8) = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar7,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar7,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar1 = CONCAT44(uVar7,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar7,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar7,piStack_24));
    iVar2 = piStack_24[2];
    if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F6282   WASM index 6282  Address 0x806843d0 */

void unnamed_function_6282(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x130c1b,param3_00);
  return;
}



/* F6283   WASM index 6283  Address 0x80684410 */

void unnamed_function_6283(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 param3_00;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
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
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  double dStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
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
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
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
  
  piVar9 = (int *)*param1;
  uStack_e4 = 9;
  uStack_e8 = 0x12ebff;
  uStack_200 = 0x90012ebff;
  uVar5 = unnamed_function_7014(param2,&uStack_200);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  iVar10 = *piVar9;
  *(undefined1 *)(iVar10 + 0x538) = 1;
  dStack_d8 = (double)iVar6;
  uStack_e0 = 2;
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_240(iVar10 + 0x540,&uStack_e0);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar6 = *piVar9;
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 5;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)((int)piStack_cc + 0x11) = 0;
  *(undefined1 *)(piStack_cc + 4) = uRam00134c14;
  piStack_cc[3] = iRam00134c10;
  uStack_ec = 1;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_f0 = &uStack_e0;
  uStack_208 = CONCAT44(1,puStack_f0);
  unnamed_function_5491(iVar6,&uStack_208);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar5,piStack_cc));
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_f4 = 0x14;
  uStack_f8 = 0x13ae00;
  iVar10 = *piVar9;
  uStack_210 = 0x140013ae00;
  uVar5 = unnamed_function_7014(param2,&uStack_210);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  param3_00 = unnamed_function_5280(dVar7);
  uStack_1dc = 7;
  uStack_1e0 = 0x13b741;
  uStack_218 = 0x70013b741;
  uVar5 = unnamed_function_7014(param2,&uStack_218);
  unnamed_function_5689(&uStack_1d8,uVar5);
  uVar2 = uStack_104;
  uVar1 = uStack_12c;
  uVar5 = uStack_154;
  uStack_e0 = 0;
  cStack_8 = cStack_100 == '\x01';
  if ((bool)cStack_8) {
    uStack_b0 = uStack_1a8;
    uStack_c0 = uStack_1b8;
    piStack_bc = piStack_1b4;
    piStack_d0 = piStack_1c8;
    piStack_cc = piStack_1c4;
    puStack_c8 = (undefined4 *)uStack_1c0;
    piStack_c4 = piStack_1bc;
    uStack_e0 = (undefined1)uStack_1d8;
    uStack_df = (undefined7)(CONCAT44(uStack_1d4,uStack_1d8) >> 8);
    dStack_d8 = dStack_1d0;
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
  unnamed_function_5701(iVar10,1,param3_00,&uStack_e0);
  if (cStack_8 == '\x01') {
    unnamed_function_5330(&uStack_e0);
  }
  if (cStack_100 == '\x01') {
    unnamed_function_5330(&uStack_1d8);
  }
  uStack_1d4 = 7;
  uStack_1d8 = 0x134c16;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[1];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_220 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_248 = CONCAT71(uStack_df,uStack_e0);
  auStack_240._8_4_ = piStack_d0;
  auStack_240._0_8_ = dStack_d8;
  auStack_240._12_4_ = piStack_cc;
  uStack_228 = CONCAT44(piStack_bc,uStack_c0);
  uStack_230 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_220,&uStack_248);
  uStack_1d4 = 0xb;
  uStack_1d8 = 0x12e617;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[2];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_250 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_278 = CONCAT71(uStack_df,uStack_e0);
  auStack_270._8_4_ = piStack_d0;
  auStack_270._0_8_ = dStack_d8;
  auStack_270._12_4_ = piStack_cc;
  uStack_258 = CONCAT44(piStack_bc,uStack_c0);
  uStack_260 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_250,&uStack_278);
  uStack_1f4 = 0xc;
  uStack_1f8 = 0x13ad4f;
  uStack_1e4 = 0xd;
  uStack_1e8 = 0x132bf5;
  iVar10 = piVar9[3];
  uStack_280 = 0xc0013ad4f;
  uVar5 = unnamed_function_7014(param2,&uStack_280);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_1ec = 1;
  piStack_1c8 = (int *)0x0;
  piStack_1c4 = (int *)0x0;
  uStack_1d8 = CONCAT31(uStack_1d8._1_3_,2);
  uStack_1c0 = 0;
  piStack_1bc = (int *)0x0;
  uStack_1b8 = 0;
  piStack_1b4 = (int *)0x0;
  dStack_1d0 = (double)iVar6;
  puStack_1f0 = &uStack_1d8;
  uStack_288 = CONCAT44(1,puStack_1f0);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_5755(&uStack_e0,&uStack_288);
  uStack_290 = CONCAT44(uStack_1e4,uStack_1e8);
  uStack_2b8 = CONCAT71(uStack_df,uStack_e0);
  auStack_2b0._8_4_ = piStack_d0;
  auStack_2b0._0_8_ = dStack_d8;
  auStack_2b0._12_4_ = piStack_cc;
  auStack_2a0._4_4_ = piStack_c4;
  auStack_2a0._0_4_ = puStack_c8;
  auStack_2a0._8_4_ = uStack_c0;
  auStack_2a0._12_4_ = piStack_bc;
  unnamed_function_5354(iVar10,&uStack_290,&uStack_2b8);
  piVar9 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar6 = piStack_1b4[1], piStack_1b4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar6 = piStack_1bc[1], piStack_1bc[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar6 = piStack_1c4[1], piStack_1c4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(CONCAT44(uVar5,piStack_1c4));
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F6284   WASM index 6284  Address 0x80684db0 */

void unnamed_function_6284(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 param3_00;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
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
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  double dStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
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
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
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
  
  piVar9 = (int *)*param1;
  uStack_e4 = 0x14;
  uStack_e8 = 0x12ebea;
  uStack_200 = 0x140012ebea;
  uVar5 = unnamed_function_7014(param2,&uStack_200);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  iVar10 = *piVar9;
  *(undefined1 *)(iVar10 + 0x538) = 1;
  dStack_d8 = (double)iVar6;
  uStack_e0 = 2;
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_240(iVar10 + 0x540,&uStack_e0);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  iVar6 = *piVar9;
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 5;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)((int)piStack_cc + 0x11) = 0;
  *(undefined1 *)(piStack_cc + 4) = uRam00134c14;
  piStack_cc[3] = iRam00134c10;
  uStack_ec = 1;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_f0 = &uStack_e0;
  uStack_208 = CONCAT44(1,puStack_f0);
  unnamed_function_5491(iVar6,&uStack_208);
  piVar3 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar3 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar5,piStack_cc));
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_f4 = 0x1f;
  uStack_f8 = 0x13ade0;
  iVar10 = *piVar9;
  uStack_210 = 0x1f0013ade0;
  uVar5 = unnamed_function_7014(param2,&uStack_210);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  param3_00 = unnamed_function_5280(dVar7);
  uStack_1dc = 0x12;
  uStack_1e0 = 0x13b736;
  uStack_218 = 0x120013b736;
  uVar5 = unnamed_function_7014(param2,&uStack_218);
  unnamed_function_5689(&uStack_1d8,uVar5);
  uVar2 = uStack_104;
  uVar1 = uStack_12c;
  uVar5 = uStack_154;
  uStack_e0 = 0;
  cStack_8 = cStack_100 == '\x01';
  if ((bool)cStack_8) {
    uStack_b0 = uStack_1a8;
    uStack_c0 = uStack_1b8;
    piStack_bc = piStack_1b4;
    piStack_d0 = piStack_1c8;
    piStack_cc = piStack_1c4;
    puStack_c8 = (undefined4 *)uStack_1c0;
    piStack_c4 = piStack_1bc;
    uStack_e0 = (undefined1)uStack_1d8;
    uStack_df = (undefined7)(CONCAT44(uStack_1d4,uStack_1d8) >> 8);
    dStack_d8 = dStack_1d0;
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
  unnamed_function_5701(iVar10,1,param3_00,&uStack_e0);
  if (cStack_8 == '\x01') {
    unnamed_function_5330(&uStack_e0);
  }
  if (cStack_100 == '\x01') {
    unnamed_function_5330(&uStack_1d8);
  }
  uStack_1d4 = 7;
  uStack_1d8 = 0x134c16;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[1];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_220 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_248 = CONCAT71(uStack_df,uStack_e0);
  auStack_240._8_4_ = piStack_d0;
  auStack_240._0_8_ = dStack_d8;
  auStack_240._12_4_ = piStack_cc;
  uStack_228 = CONCAT44(piStack_bc,uStack_c0);
  uStack_230 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_220,&uStack_248);
  uStack_1d4 = 0xb;
  uStack_1d8 = 0x12e617;
  dStack_d8 = 0.0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  iVar6 = piVar9[2];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_250 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_278 = CONCAT71(uStack_df,uStack_e0);
  auStack_270._8_4_ = piStack_d0;
  auStack_270._0_8_ = dStack_d8;
  auStack_270._12_4_ = piStack_cc;
  uStack_258 = CONCAT44(piStack_bc,uStack_c0);
  uStack_260 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar6,&uStack_250,&uStack_278);
  uStack_1f4 = 0xc;
  uStack_1f8 = 0x13ad4f;
  uStack_1e4 = 0xb;
  uStack_1e8 = 0x1464bd;
  iVar10 = piVar9[3];
  uStack_280 = 0xc0013ad4f;
  uVar5 = unnamed_function_7014(param2,&uStack_280);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_1ec = 1;
  piStack_1c8 = (int *)0x0;
  piStack_1c4 = (int *)0x0;
  uStack_1d8 = CONCAT31(uStack_1d8._1_3_,2);
  uStack_1c0 = 0;
  piStack_1bc = (int *)0x0;
  uStack_1b8 = 0;
  piStack_1b4 = (int *)0x0;
  dStack_1d0 = (double)iVar6;
  puStack_1f0 = &uStack_1d8;
  uStack_288 = CONCAT44(1,puStack_1f0);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_5755(&uStack_e0,&uStack_288);
  uStack_290 = CONCAT44(uStack_1e4,uStack_1e8);
  uStack_2b8 = CONCAT71(uStack_df,uStack_e0);
  auStack_2b0._8_4_ = piStack_d0;
  auStack_2b0._0_8_ = dStack_d8;
  auStack_2b0._12_4_ = piStack_cc;
  auStack_2a0._4_4_ = piStack_c4;
  auStack_2a0._0_4_ = puStack_c8;
  auStack_2a0._8_4_ = uStack_c0;
  auStack_2a0._12_4_ = piStack_bc;
  unnamed_function_5354(iVar10,&uStack_290,&uStack_2b8);
  piVar9 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar6 = piStack_1b4[1], piStack_1b4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar6 = piStack_1bc[1], piStack_1bc[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar9 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar6 = piStack_1c4[1], piStack_1c4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(CONCAT44(uVar5,piStack_1c4));
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F6285   WASM index 6285  Address 0x8068574f */

void unnamed_function_6285(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6296(param1,0x12e1cc,param3_00);
  return;
}



/* F6286   WASM index 6286  Address 0x8068578f */

void unnamed_function_6286(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x21;
    uStack_8 = 0x15016d;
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
    auStack_68[0] = 0x13adb1;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000091,&uStack_78,auStack_30);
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



/* F6287   WASM index 6287  Address 0x80685aa5 */

void unnamed_function_6287(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x22;
    uStack_8 = 0x152bbe;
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
    auStack_68[0] = 0x154105;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000092,&uStack_78,auStack_30);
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



/* F6288   WASM index 6288  Address 0x80685dbb */

void unnamed_function_6288(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int aiStack_1f4 [5];
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  int *piStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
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
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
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
  uVar1 = unnamed_function_7012(param3,2);
  if ((*(char *)(*piVar6 + 0x24) == '\x01') && (iVar2 = unnamed_function_5754(uVar1), iVar2 != 0)) {
    uStack_4 = 0x27;
    uStack_8 = 0x151f74;
    iVar7 = piVar6[1];
    uVar3 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_f8[0] = 0x13ad4f;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar2;
    uVar3 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_1f4[2] = 4;
    aiStack_1f4[1] = 0x142bfb;
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x13adce;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar2;
    uStack_200 = 0x400142bfb;
    uVar3 = unnamed_function_7014(uVar1,&uStack_200);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    aiStack_1f4[0] = 2;
    uStack_1f8 = 0x146670;
    uStack_1d0 = 0;
    uStack_1e0 = 2;
    aiStack_1f4[3] = 0x142dcc;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)iVar2;
    uStack_208 = 0x200146670;
    uVar1 = unnamed_function_7014(uVar1,&uStack_208);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x153fd3;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_124 = 4;
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x131467;
    auStack_168 = ZEXT816(0);
    uStack_150 = 2;
    uStack_158 = 0x1328c0;
    auStack_148 = ZEXT816(0);
    auStack_138 = ZEXT816(0);
    dStack_178 = (double)iVar2;
    piStack_128 = aiStack_1f4 + 3;
    uStack_210 = CONCAT44(4,piStack_128);
    unnamed_function_5756(auStack_120,&uStack_210);
    uStack_70 = uStack_100;
    uStack_98 = 0x13b744;
    auStack_90 = auStack_120;
    auStack_80 = _auStack_110;
    uStack_100 = 0;
    _auStack_110 = ZEXT816(0);
    uVar1 = unnamed_function_7012(param3,4);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_34 = 4;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x14593a;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    puStack_38 = auStack_f8;
    uStack_218 = CONCAT44(4,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_218);
    uStack_220 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x13000093,&uStack_220,auStack_30);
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
    iVar2 = 0xc0;
    do {
      piVar6 = *(int **)((int)auStack_f8 + iVar2 + -4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_110 + iVar2 + 0xc);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)(auStack_110 + iVar2 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    piVar6 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_10c[2];
    if ((apiStack_10c[2] != (int *)0x0) &&
       (iVar2 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(apiStack_10c[2]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = apiStack_10c[0];
    if ((apiStack_10c[0] != (int *)0x0) &&
       (iVar2 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(apiStack_10c[0]);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar6 = *(int **)((int)aiStack_1f4 + iVar2 + 8);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_1f4 + iVar2);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_200 + iVar2 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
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



/* F6289   WASM index 6289  Address 0x80686623 */

void unnamed_function_6289(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x29;
    uStack_8 = 0x151f9c;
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
    auStack_68[0] = 0x13ad4f;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000094,&uStack_78,auStack_30);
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



/* F6290   WASM index 6290  Address 0x80686939 */

void unnamed_function_6290(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x26;
    uStack_8 = 0x1506d6;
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
    auStack_68[0] = 0x13adb1;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000095,&uStack_78,auStack_30);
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



/* F6291   WASM index 6291  Address 0x80686c4f */

void unnamed_function_6291(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x25;
    uStack_8 = 0x150504;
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
    auStack_68[0] = 0x1540e7;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000096,&uStack_78,auStack_30);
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



/* F6292   WASM index 6292  Address 0x80686f65 */

void unnamed_function_6292(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x24;
    uStack_8 = 0x14ff5d;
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
    auStack_c8[0] = 0x1540e7;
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
    uStack_98 = 0x13ad4f;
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
    uStack_68 = 0x13ad9e;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_c8;
    uStack_d0 = CONCAT44(3,puStack_38);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_00,0x13000097,&uStack_d8,auStack_30);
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



/* F6293   WASM index 6293  Address 0x80687541 */

void unnamed_function_6293(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 ****ppppuVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 ***pppuStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined1 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  piVar13 = (int *)*param2;
  if (*(char *)(*piVar13 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar6 = 0;
    uVar10 = unnamed_function_7012(param3,0);
    iVar11 = unnamed_function_5754(uVar10);
    if (iVar11 == 0) {
      uStack_8 = 0;
      uStack_10 = 0;
      uStack_10._4_4_ = 0;
      puVar9 = (undefined8 *)0x0;
    }
    else {
      uVar10 = unnamed_function_7012(param3,0);
      unnamed_function_5761(&uStack_10,uVar10);
      uVar6 = uStack_8 >> 0x18;
      puVar9 = (undefined8 *)uStack_10;
    }
    uStack_14 = 0x22;
    uStack_18 = 0x1539eb;
    puVar14 = puVar9;
    uVar3 = uStack_10._4_4_;
    if (-1 < (char)uVar6) {
      puVar14 = &uStack_10;
      uVar3 = uVar6;
    }
    iVar11 = piVar13[1];
    uVar8 = 0;
    uVar5 = 0;
    do {
      uVar16 = uVar5;
      if (uVar3 <= uVar16) break;
      iVar7 = 1;
      bVar1 = *(byte *)(uVar16 + (int)puVar14);
      if ((char)bVar1 < 0) {
        if (((int)(char)bVar1 & 0xe0U) == 0xc0) {
          iVar15 = 2;
        }
        else {
          iVar7 = 1;
          bVar2 = (bVar1 & 0xf0) != 0xe0;
          if (bVar2) {
            iVar7 = 2;
          }
          iVar15 = 3;
          if (bVar2) {
            iVar15 = 4;
          }
        }
      }
      else {
        iVar15 = 1;
      }
      uVar8 = iVar7 + uVar8;
      uVar5 = iVar15 + uVar16;
    } while (uVar8 < 0x20);
    if (uVar3 <= uVar16) {
      uVar16 = uVar3;
    }
    if (0x7fffffee < uVar16) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar16 < 0xb) {
      uStack_7c = CONCAT13((char)uVar16,(undefined3)uStack_7c);
      ppppuVar12 = &pppuStack_84;
    }
    else {
      ppppuVar12 = (undefined4 ****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_7c = (uVar16 & 0x7ffffff0) + 0x80000010;
      pppuStack_84 = ppppuVar12;
      uStack_80 = uVar16;
    }
    if (uVar16 != 0) {
      if (-1 < (char)uVar6) {
        puVar9 = &uStack_10;
      }
      memory_copy(0,0,uVar16,puVar9,ppppuVar12);
    }
    *(undefined1 *)(uVar16 + (int)ppppuVar12) = 0;
    iVar7 = uStack_7c;
    auStack_78[0] = 0x143e41;
    uStack_68 = 0;
    uStack_70 = 3;
    uVar4 = CONCAT44(uStack_80,pppuStack_84);
    piStack_5c = (int *)export::_Znwm(0x18);
    piStack_5c[5] = iVar7;
    *(undefined8 *)(piStack_5c + 3) = uVar4;
    *piStack_5c = 0x174328;
    piStack_5c[1] = 0;
    piStack_5c[2] = 0;
    uStack_44 = 1;
    _auStack_58 = ZEXT816(0);
    piStack_60 = piStack_5c + 3;
    puStack_48 = auStack_78;
    uStack_90 = CONCAT44(1,puStack_48);
    unnamed_function_5756(auStack_40,&uStack_90);
    uStack_98 = CONCAT44(uStack_14,uStack_18);
    unnamed_function_5370(iVar11,0x130000bb,&uStack_98,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar11 = piStack_1c[2];
      if ((iVar11 == 0) || (piStack_1c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar11 = piStack_24[2];
      if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar11 = piStack_2c[2];
      if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar13 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar11 = piVar13[2];
      if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar10 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar11 = *(int *)(uVar10 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    piVar13 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar11 = piVar13[2];
      if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F6294   WASM index 6294  Address 0x80687a2e */

void unnamed_function_6294(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 param3_00;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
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
  
  piVar7 = (int *)*param2;
  if (*(char *)(*piVar7 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_7012(param3,1);
    param3_00 = unnamed_function_7012(param3,2);
    iVar4 = unnamed_function_6305(uVar2,uVar3,param3_00);
    if (iVar4 != 0) {
      uStack_4 = 0x23;
      uStack_8 = 0x150790;
      param1_00 = piVar7[1];
      uVar2 = unnamed_function_7012(param3,0);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      uStack_b0 = 0;
      uStack_c0 = 2;
      auStack_c8[0] = 0x142d78;
      _auStack_a8 = ZEXT816(0);
      dStack_b8 = (double)iVar4;
      uVar2 = unnamed_function_7012(param3,1);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      uStack_80 = 0;
      uStack_90 = 2;
      uStack_98 = 0x153f6f;
      _auStack_78 = ZEXT816(0);
      dStack_88 = (double)iVar4;
      uVar2 = unnamed_function_7012(param3,2);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (iVar4 < 0) {
        dStack_58 = 0.0;
      }
      else {
        uVar2 = unnamed_function_7012(param3,2);
        iVar4 = unnamed_function_5749(uVar2);
        if (iVar4 == 0) {
          dVar5 = unnamed_function_5753(uVar2);
        }
        else {
          lVar6 = unnamed_function_5751(uVar2);
          dVar5 = (double)lVar6;
        }
        iVar4 = unnamed_function_5280(dVar5);
        uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
        dStack_58 = (double)iVar4;
      }
      uStack_34 = 3;
      uStack_50 = 0;
      uStack_60 = 2;
      uStack_68 = 0x1325b6;
      _auStack_48 = ZEXT816(0);
      puStack_38 = auStack_c8;
      uStack_d0 = CONCAT44(3,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_d0);
      uStack_d8 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(param1_00,0x130000bd,&uStack_d8,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar3 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_50._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar3 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar3 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))
                  (CONCAT44(uVar2,uStack_b0._4_4_));
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6295   WASM index 6295  Address 0x80688058 */

void unnamed_function_6295(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int param2_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_6303(param1_00);
  if (param2_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  unnamed_function_6301(param1,param2_00);
  return;
}



/* F6296   WASM index 6296  Address 0x806880aa */

void unnamed_function_6296(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_4 = 0xb;
  uStack_8 = 0x13bf42;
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



/* F6297   WASM index 6297  Address 0x80688455 */

void unnamed_function_6297(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e4540;
  if (iRam001e4540 != 0) {
    if (iRam001e4544 != 0) {
      iVar2 = iRam001e4544 * 0x38;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x14));
        }
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
    iRam001e4544 = (iVar1 - iRam001e4540) / 0x38;
    unnamed_function_14769(iRam001e4540);
  }
  return;
}



/* F6298   WASM index 6298  Address 0x806884d8 */

void unnamed_function_6298(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e454c;
  unnamed_function_4894(&uStack_4,uRam001e4550);
  return;
}



/* F6299   WASM index 6299  Address 0x8068850b */

void unnamed_function_6299(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4558;
  unnamed_function_525(&uStack_4,uRam001e455c);
  return;
}


