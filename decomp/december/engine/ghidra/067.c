
/* F6700   WASM index 6700  Address 0x806e3a52 */

void unnamed_function_6700(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e47dc;
  if ((piRam001e47dc != (int *)0x0) &&
     (iVar2 = piRam001e47dc[1], piRam001e47dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6701   WASM index 6701  Address 0x806e3aaf */

void unnamed_function_6701(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e47e4;
  if ((piRam001e47e4 != (int *)0x0) &&
     (iVar2 = piRam001e47e4[1], piRam001e47e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6702   WASM index 6702  Address 0x806e3b0c */

void unnamed_function_6702(undefined4 param1)

{
  if (*(uint *)(iRam001e47f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e47f4 + 4) * 4))(uRam001e47e8);
  }
  return;
}



/* F6703   WASM index 6703  Address 0x806e3b2c */

void unnamed_function_6703(undefined4 param1)

{
  unnamed_function_154(0x1e47f8);
  return;
}



/* F6704   WASM index 6704  Address 0x806e3b38 */

void unnamed_function_6704(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if ((*(char *)(iRam001e47f4 + 8) == '\0') && (cRam001e46c4 == '\0')) {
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
    unnamed_function_6705(auStack_8);
    iStack_c = 0x197ce4;
    uStack_10 = 0x201e;
    unnamed_function_3288(param1,auStack_8,auStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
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



/* F6705   WASM index 6705  Address 0x806e3c6c */

void unnamed_function_6705(int *param1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar1 = piRam001e47e0;
  if (piRam001e47e0 == (int *)0x0) {
    puVar4 = (undefined4 *)export::_Znwm(0x68);
    *puVar4 = 0x17430c;
    *(undefined8 *)(puVar4 + 1) = 0;
    puVar7 = puVar4 + 4;
    memory_fill(0,0x58,0,puVar7);
    param1[1] = (int)puVar4;
    *param1 = (int)puVar7;
    piVar5 = (int *)export::_Znwm(0x14);
    piVar5[4] = (int)puVar4;
    piVar5[3] = (int)puVar7;
    *piVar5 = 0x17b3f8;
    piVar5[1] = 0;
    piVar1 = piRam001e47e4;
    piVar5[2] = 0;
    piRam001e47e0 = piVar5 + 3;
    piRam001e47e4 = piVar5;
    puVar4[1] = puVar4[1] + 1;
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_c = 0x1c;
    uStack_10 = 0x13d59c;
    uStack_38 = 0x1c0013d59c;
    unnamed_function_7005(&pcStack_8,&uStack_38);
    puVar4[1] = puVar4[1] + 1;
    iStack_14 = 0x197c74;
    uStack_18 = 0x201f;
    puStack_20 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_8;
    puStack_20[1] = puVar4;
    *puStack_20 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_6706(&puStack_20,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_20);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar6 + 1) = uStack_18;
        *(int *)((int)puVar6 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar6 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar4[1] = puVar4[1] + 1;
    iVar3 = 0x197c84;
    iStack_24 = 0x197c84;
    uStack_28 = 0x2020;
    puStack_30 = (undefined4 *)export::_Znwm(8);
    puStack_30[1] = puVar4;
    *puStack_30 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        unnamed_function_6707(&puStack_30,pcStack_8 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_30);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x197c84;
        *puVar6 = CONCAT44(uStack_2c,puStack_30);
        *(undefined4 *)(puVar6 + 1) = 0x2020;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar6 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar3 = iStack_24;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_30);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    *param1 = *piRam001e47e0;
    iVar3 = piVar1[1];
    param1[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F6706   WASM index 6706  Address 0x806e3fff */

void unnamed_function_6706(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 *apuStack_80 [4];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar6 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar7 = (undefined4 *)*param2;
  if (puVar7 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar7[1];
    uStack_40 = *puVar7;
  }
  uStack_70 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(&cStack_38,&uStack_70,&uStack_10);
  iVar9 = (int)uStack_8._3_1_;
  iVar8 = uStack_10._4_4_;
  if (-1 < iVar9) {
    iVar8 = iVar9;
  }
  if ((iVar8 != 0) || (cStack_38 != '\x05')) {
    apuStack_80[0] = (undefined8 *)uStack_10;
    if (-1 < iVar9) {
      apuStack_80[0] = &uStack_10;
    }
    unnamed_function_7048(2,0x136bbd,apuStack_80);
    piVar5 = (int *)export::_Znwm(0x18);
    piVar1 = piStack_14;
    piVar5[5] = 0;
    *piVar5 = 0x174360;
    *(undefined1 (*) [16])(piVar5 + 1) = ZEXT816(0);
    uStack_30 = 0;
    cStack_38 = '\x05';
    uVar4 = auStack_28._4_4_;
    piVar3 = piStack_1c;
    _auStack_28 = ZEXT816(0);
    piStack_18 = piVar5 + 3;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      iVar8 = *piStack_14;
      piStack_14 = piVar5;
      (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(piVar1);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, piVar5 = piStack_14, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        piVar5 = piStack_14;
      }
    }
    piStack_14 = piVar5;
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (((int *)uVar4 != (int *)0x0) &&
       (iVar8 = *(int *)(uVar4 + 4), *(int *)(uVar4 + 4) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 8) * 4))(uVar4);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0x38);
  *puVar7 = 0x175148;
  *(undefined8 *)(puVar7 + 1) = 0;
  auVar2._1_7_ = uStack_37;
  auVar2[0] = cStack_38;
  auVar2._8_8_ = uStack_30;
  *(undefined1 (*) [16])(puVar7 + 4) = auVar2;
  puVar7[8] = auStack_28._0_4_;
  puVar7[9] = auStack_28._4_4_;
  if (auStack_28._4_4_ != 0) {
    *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
  }
  puVar7[10] = uStack_20;
  puVar7[0xb] = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
  }
  puVar7[0xc] = piStack_18;
  puVar7[0xd] = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  piVar3 = piRam001e47dc;
  puRam001e47d8 = puVar7 + 4;
  if ((piRam001e47dc != (int *)0x0) &&
     (iVar8 = piRam001e47dc[1], piVar1 = piRam001e47dc + 1, piRam001e47dc = puVar7,
     *piVar1 = iVar8 + -1, puVar7 = piRam001e47dc, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, puVar7 = piRam001e47dc, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      puVar7 = piRam001e47dc;
    }
  }
  piRam001e47dc = puVar7;
  auStack_a8._1_7_ = uStack_37;
  auStack_a8[0] = cStack_38;
  auStack_a8._8_8_ = uStack_30;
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
  piStack_48 = piStack_18;
  piStack_44 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_88 = CONCAT44(piStack_14,piStack_18);
  auStack_98 = _auStack_28;
  auStack_68 = auStack_a8;
  unnamed_function_178(uVar6,auStack_a8);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar6 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F6707   WASM index 6707  Address 0x806e4518 */

void unnamed_function_6707(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 param1_00;
  int iVar7;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int aiStack_30 [2];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136bbd,aiStack_30);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  puVar6 = (undefined4 *)export::_Znwm(0x38);
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined1 *)(puVar6 + 4) = 5;
  *puVar6 = 0x175148;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 (*) [16])(puVar6 + 8) = ZEXT816(0);
  puVar6[0xd] = puVar5;
  puVar6[0xc] = puVar5 + 3;
  piVar4 = piRam001e47dc;
  pauRam001e47d8 = (undefined1 (*) [16])(puVar6 + 4);
  if ((piRam001e47dc != (int *)0x0) &&
     (iVar7 = piRam001e47dc[1], piVar1 = piRam001e47dc + 1, piRam001e47dc = puVar6,
     *piVar1 = iVar7 + -1, puVar6 = piRam001e47dc, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, puVar6 = piRam001e47dc, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      puVar6 = piRam001e47dc;
    }
  }
  piRam001e47dc = puVar6;
  pauVar3 = pauRam001e47d8;
  auStack_58 = *pauRam001e47d8;
  uStack_18 = *(undefined4 *)pauRam001e47d8[1];
  iStack_14 = *(int *)((int)pauRam001e47d8[1] + 4);
  uVar2 = *(undefined8 *)pauRam001e47d8[1];
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)((int)pauVar3[1] + 8);
  iStack_c = *(int *)((int)pauVar3[1] + 0xc);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = *(undefined4 *)pauVar3[2];
  iStack_4 = *(int *)((int)pauVar3[2] + 4);
  uStack_38 = *(undefined8 *)pauVar3[2];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  auStack_48._8_4_ = uStack_10;
  auStack_48._0_8_ = uVar2;
  auStack_48._12_4_ = iStack_c;
  auStack_28 = auStack_58;
  unnamed_function_178(param1_00,auStack_58);
  return;
}



/* F6708   WASM index 6708  Address 0x806e46fb */

void unnamed_function_6708(undefined8 *param1,double param2,double param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  uint param2_00;
  undefined4 param3_00;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  int param3_01;
  undefined4 *param1_00;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint param2_01;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 param3_02;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 ***pppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  piVar2 = (int *)0x0;
  uVar10 = 0;
  uVar11 = 0;
  unnamed_function_191(&iStack_c,0);
  uStack_10 = 0;
  piStack_18 = (int *)0x0;
  uStack_14 = 0;
  uVar7 = (int)FLOOR(param2 * 0.001953125) - 1;
  param2_00 = (int)FLOOR(param3 * 0.001953125) - 1;
  do {
    uVar13 = uStack_10;
    piVar5 = piStack_18;
    uVar8 = uStack_14;
    if (param2_00 < 0x10) {
      param3_00 = 0x16717c;
      param2_01 = uVar7;
      if (param2_00 < 10 == 0) {
        param3_00 = 0x174302;
      }
      do {
        if (param2_01 < 0x10) {
          export::_ZNSt3__29to_stringEi(&uStack_40,param2_01);
          param3_02 = 0x16717c;
          if (param2_01 < 10 == 0) {
            param3_02 = 0x174302;
          }
          puVar4 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_40,0,param3_02,(uint)(param2_01 < 10));
          iStack_68 = *(int *)(puVar4 + 1);
          uStack_70 = *puVar4;
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 1) = 0;
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          puVar4 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_70,0,0x14864a,0xe);
          uVar13 = *(uint *)(puVar4 + 1);
          uVar17 = *puVar4;
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 1) = 0;
          iVar14 = (uVar13 & 0x7fffffff) - 1;
          uStack_58._3_1_ = (char)(uVar13 >> 0x18);
          bVar1 = -1 < uStack_58._3_1_;
          if (bVar1) {
            iVar14 = 10;
          }
          uStack_60._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
          iVar20 = uStack_60._4_4_;
          if (bVar1) {
            iVar20 = (int)uStack_58._3_1_;
          }
          uStack_60 = uVar17;
          uStack_58 = uVar13;
          if (iVar14 == iVar20) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_60,iVar14,1,iVar14,iVar14,0,1,0x1487a9);
          }
          else {
            uStack_60._0_4_ = (undefined8 *)uVar17;
            puVar4 = (undefined8 *)uStack_60;
            if (bVar1) {
              puVar4 = &uStack_60;
            }
            *(undefined1 *)((int)puVar4 + iVar20) = 0x5f;
            iVar20 = iVar20 + 1;
            if ((int)uStack_58 < 0) {
              uStack_60 = CONCAT44(iVar20,(undefined8 *)uStack_60);
            }
            else {
              uStack_58 = CONCAT13((char)iVar20,(undefined3)uStack_58) & 0x7fffffff;
            }
            *(undefined1 *)(iVar20 + (int)puVar4) = 0;
          }
          uStack_48 = uStack_58;
          uStack_50 = uStack_60;
          uStack_60 = 0;
          uStack_58 = 0;
          export::_ZNSt3__29to_stringEi(&uStack_40,param2_00);
          puVar4 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_40,0,param3_00,(uint)(param2_00 < 10));
          uStack_78 = *(int *)(puVar4 + 1);
          uStack_80 = *puVar4;
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 1) = 0;
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          uVar13 = (uint)uStack_78._3_1_;
          puVar4 = (undefined8 *)uStack_80;
          if (-1 < (int)uVar13) {
            puVar4 = &uStack_80;
          }
          uVar8 = uStack_80._4_4_;
          if (-1 < (int)uVar13) {
            uVar8 = uVar13;
          }
          iVar14 = (uStack_48 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_48._3_1_;
          if (bVar1) {
            iVar14 = 10;
          }
          iVar20 = uStack_50._4_4_;
          if (bVar1) {
            iVar20 = (int)uStack_48._3_1_;
          }
          if ((uint)(iVar14 - iVar20) < uVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_50,iVar14,(uVar8 + iVar20) - iVar14,iVar20,iVar20,0,uVar8,puVar4);
          }
          else if (uVar8 != 0) {
            puVar9 = (undefined8 *)uStack_50;
            if (bVar1) {
              puVar9 = &uStack_50;
            }
            if (uVar8 != 0) {
              memory_copy(0,0,uVar8,puVar4,iVar20 + (int)puVar9);
            }
            iVar20 = uVar8 + iVar20;
            if ((int)uStack_48 < 0) {
              uStack_50 = CONCAT44(iVar20,(undefined8 *)uStack_50);
            }
            else {
              uStack_48 = CONCAT13((char)iVar20,(undefined3)uStack_48) & 0x7fffffff;
            }
            *(undefined1 *)(iVar20 + (int)puVar9) = 0;
          }
          uVar13 = uStack_48;
          uVar17 = uStack_50;
          uStack_38 = uStack_48;
          uStack_40 = uStack_50;
          uStack_50 = 0;
          uStack_48 = 0;
          iVar14 = (uVar13 & 0x7fffffff) - 1;
          uStack_38._3_1_ = (char)(uVar13 >> 0x18);
          bVar1 = -1 < uStack_38._3_1_;
          if (bVar1) {
            iVar14 = 10;
          }
          uStack_40._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
          iVar20 = uStack_40._4_4_;
          if (bVar1) {
            iVar20 = (int)uStack_38._3_1_;
          }
          uStack_40 = uVar17;
          uStack_38 = uVar13;
          if ((uint)(iVar14 - iVar20) < 0xd) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_40,iVar14,(iVar20 - iVar14) + 0xd,iVar20,iVar20,0,0xd,0x144449);
          }
          else {
            uStack_40._0_4_ = (undefined8 *)uVar17;
            puVar4 = (undefined8 *)uStack_40;
            if (bVar1) {
              puVar4 = &uStack_40;
            }
            *(ulonglong *)((int)puVar4 + iVar20 + 5) = CONCAT53(uRam00144451,uRam0014444e);
            *(ulonglong *)((int)puVar4 + iVar20) = CONCAT35(uRam0014444e,uRam00144449);
            iVar20 = iVar20 + 0xd;
            if ((int)uVar13 < 0) {
              uStack_40 = CONCAT44(iVar20,(undefined8 *)uStack_40);
            }
            else {
              uStack_38 = CONCAT13((char)iVar20,(undefined3)uStack_38) & 0x7fffffff;
            }
            *(undefined1 *)(iVar20 + (int)puVar4) = 0;
          }
          uVar13 = uStack_38;
          iVar20 = uStack_40._4_4_;
          iVar14 = (int)(undefined8 *)uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          if (uVar10 == uVar11) {
            uVar11 = uVar10 + 1;
            if (0x15555555 < uVar11) {
              _piStack_18 = CONCAT44(uVar10,piVar2);
              uStack_10 = uVar10;
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar8 = uVar10 << 1;
            if (uVar10 << 1 <= uVar11) {
              uVar8 = uVar11;
            }
            uVar11 = 0x15555555;
            if (uVar10 < 0xaaaaaaa) {
              uVar11 = uVar8;
            }
            if (0x15555555 < uVar11) {
              _piStack_18 = CONCAT44(uVar10,piVar2);
              uStack_10 = uVar10;
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            piVar5 = (int *)export::_Znwm(uVar11 * 0xc);
            piVar3 = piVar5 + uVar10 * 3;
            piVar3[2] = uVar13;
            piVar3[1] = iVar20;
            *piVar3 = iVar14;
            piVar3 = piVar3 + uVar10 * -3;
            if (uVar10 * 0xc != 0) {
              memory_copy(0,0,uVar10 * 0xc,piVar2,piVar3);
            }
            if (piVar2 != (int *)0x0) {
              unnamed_function_14769(piVar2);
            }
          }
          else {
            piVar5 = piVar2 + uVar10 * 3;
            piVar5[2] = uVar13;
            piVar5[1] = iVar20;
            *piVar5 = iVar14;
            piVar5 = piVar2;
            piVar3 = piVar2;
          }
          uVar10 = (int)((int)piVar5 + (uVar10 * 0xc - (int)piVar3) + 0xc) / 0xc;
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          if (uStack_78 < 0) {
            unnamed_function_14769((undefined8 *)uStack_80);
          }
          if ((int)uStack_48 < 0) {
            unnamed_function_14769((undefined8 *)uStack_50);
          }
          if ((int)uStack_58 < 0) {
            unnamed_function_14769((undefined8 *)uStack_60);
          }
          piVar2 = piVar3;
          if (iStack_68 < 0) {
            unnamed_function_14769((undefined4)uStack_70);
          }
        }
        bVar1 = (int)param2_01 <= (int)FLOOR(param2 * 0.001953125);
        param2_01 = param2_01 + 1;
        uVar13 = uVar11;
        piVar5 = piVar2;
        uVar8 = uVar10;
      } while (bVar1);
    }
    uStack_14 = uVar8;
    piStack_18 = piVar5;
    uStack_10 = uVar13;
    piVar5 = piStack_18;
    bVar1 = (int)param2_00 <= (int)FLOOR(param3 * 0.001953125);
    param2_00 = param2_00 + 1;
  } while (bVar1);
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (uStack_14 == 0) {
    if (piStack_18 == (int *)0x0) goto code_r0x806e4f56;
  }
  else {
    iVar14 = uStack_14 * 0xc;
    piVar3 = piStack_18 + uStack_14 * 3;
    piVar2 = piStack_18;
    do {
      iVar20 = iStack_c;
      iVar21 = iStack_8 * 0xc;
      if (iStack_8 == 0) {
        iVar16 = 0;
code_r0x806e4d77:
        if (iVar21 != iVar16) {
          iVar21 = (int)*(char *)((int)piVar2 + 0xb);
          iVar20 = piVar2[1];
          if (-1 < iVar21) {
            iVar20 = iVar21;
          }
          uVar11 = iVar20 + 1;
          if (0x7fffffee < uVar11) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar12 = (int *)*piVar2;
          if (uVar11 < 0xb) {
            uStack_1c = CONCAT13((char)uVar11,(undefined3)uStack_1c);
            ppppuVar6 = &pppuStack_24;
          }
          else {
            ppppuVar6 = (undefined4 ****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
            uStack_1c = (uVar11 & 0x7ffffff0) + 0x80000010;
            pppuStack_24 = ppppuVar6;
            uStack_20 = uVar11;
          }
          if (iVar20 != 0) {
            if (-1 < iVar21) {
              piVar12 = piVar2;
            }
            memory_copy(0,0,iVar20,piVar12,ppppuVar6);
          }
          *(undefined2 *)(iVar20 + (int)ppppuVar6) = 0x7c;
          uVar11 = uStack_20;
          ppppuVar6 = (undefined4 ****)pppuStack_24;
          if (-1 < uStack_1c._3_1_) {
            uVar11 = (int)uStack_1c._3_1_;
            ppppuVar6 = &pppuStack_24;
          }
          iVar20 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar1 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar1) {
            iVar20 = 10;
          }
          iVar21 = *(int *)((int)param1 + 4);
          if (bVar1) {
            iVar21 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar20 - iVar21) < uVar11) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar20,(uVar11 + iVar21) - iVar20,iVar21,iVar21,0,uVar11,ppppuVar6);
          }
          else if (uVar11 != 0) {
            puVar4 = *(undefined8 **)param1;
            if (bVar1) {
              puVar4 = param1;
            }
            if (uVar11 != 0) {
              memory_copy(0,0,uVar11,ppppuVar6,iVar21 + (int)puVar4);
            }
            iVar21 = uVar11 + iVar21;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar21;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar21 & 0x7f;
            }
            *(undefined1 *)(iVar21 + (int)puVar4) = 0;
          }
          if (uStack_1c < 0) {
            unnamed_function_14769(pppuStack_24);
          }
        }
      }
      else {
        iVar16 = 0;
        iVar18 = (int)*(char *)((int)piVar2 + 0xb);
        piVar12 = (int *)*piVar2;
        if (-1 < iVar18) {
          piVar12 = piVar2;
        }
        param3_01 = piVar2[1];
        if (-1 < iVar18) {
          param3_01 = iVar18;
        }
        do {
          puVar15 = (undefined4 *)(iVar16 + iVar20);
          iVar19 = (int)*(char *)((int)puVar15 + 0xb);
          iVar18 = puVar15[1];
          if (-1 < iVar19) {
            iVar18 = iVar19;
          }
          if (param3_01 == iVar18) {
            param1_00 = (undefined4 *)*puVar15;
            if (-1 < iVar19) {
              param1_00 = puVar15;
            }
            iVar18 = unnamed_function_14743(param1_00,piVar12,param3_01);
            if (iVar18 == 0) goto code_r0x806e4d77;
          }
          iVar16 = iVar16 + 0xc;
        } while (iVar21 != iVar16);
      }
      piVar2 = piVar2 + 3;
    } while (piVar3 != piVar2);
    if (piVar5 == (int *)0x0) goto code_r0x806e4f56;
    do {
      if (*(char *)((int)piVar5 + iVar14 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)piVar5 + iVar14 + -0xc));
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar14 != 0);
  }
  unnamed_function_14769(piVar5);
code_r0x806e4f56:
  iVar14 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar20 = iStack_8 * 0xc;
      do {
        iVar21 = iVar14 + iVar20;
        if (*(char *)(iVar21 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
        }
        iVar20 = iVar20 + -0xc;
      } while (iVar20 != 0);
    }
    iStack_8 = (iVar14 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F6709   WASM index 6709  Address 0x806e4fcf */

void unnamed_function_6709
               (undefined4 *param1,undefined8 *param2,int param3,undefined8 *param4,
               undefined1 (**param5) [16])

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined4 *param1_00;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *****pppppuVar22;
  int *piVar23;
  undefined8 uStack_198;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined8 *puStack_138;
  int iStack_134;
  uint uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  uint *puStack_120;
  undefined8 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint *puStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined8 uStack_100;
  uint uStack_f8;
  undefined8 uStack_f4;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  uint *puStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined8 uStack_cc;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint *puStack_b4;
  undefined8 *apuStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  uint *puStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  uint uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint *puStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_44;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined1 (*pauStack_28) [16];
  uint uStack_24;
  uint uStack_20;
  undefined4 ****ppppuStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_6697(&ppppuStack_1c,param2);
  pppppuVar22 = (undefined4 *****)ppppuStack_1c;
  if (param3 == 0) {
    iVar21 = (int)uStack_14._3_1_;
    iVar15 = iStack_18;
    if (-1 < iVar21) {
      iVar15 = iVar21;
    }
    uVar14 = iVar15 + 4;
    if (0x7fffffee < uVar14) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar14 < 0xb) {
      uStack_98 = CONCAT13((char)uVar14,(undefined3)uStack_98);
      puVar7 = &uStack_a0;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_98 = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_a0 = CONCAT44(uVar14,puVar7);
    }
    *(undefined4 *)puVar7 = 0x2f626f6d;
    if (iVar15 != 0) {
      if (-1 < iVar21) {
        pppppuVar22 = &ppppuStack_1c;
      }
      memory_copy(0,0,iVar15,pppppuVar22,(undefined4 *)((int)puVar7 + 4));
    }
    *(undefined1 *)((int)puVar7 + 4 + iVar15) = 0;
    iVar15 = (uStack_98 & 0x7fffffff) - 1;
    iVar21 = (int)uStack_98._3_1_;
    if (-1 < iVar21) {
      iVar15 = 10;
    }
    iVar16 = uStack_a0._4_4_;
    if (-1 < iVar21) {
      iVar16 = iVar21;
    }
    if ((uint)(iVar15 - iVar16) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a0,iVar15,(iVar16 - iVar15) + 4,iVar16,iVar16,0,4,0x13b407);
    }
    else {
      puVar7 = (undefined8 *)uStack_a0;
      if (-1 < iVar21) {
        puVar7 = &uStack_a0;
      }
      *(undefined4 *)((int)puVar7 + iVar16) = 0x6d666b2e;
      iVar16 = iVar16 + 4;
      if ((int)uStack_98 < 0) {
        uStack_a0 = CONCAT44(iVar16,(undefined8 *)uStack_a0);
      }
      else {
        uStack_98 = CONCAT13((char)iVar16,(undefined3)uStack_98) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar7) = 0;
    }
    uVar14 = uStack_98;
    uVar11 = uStack_a0._4_4_;
    uVar13 = (undefined8 *)uStack_a0;
    uStack_20 = 0;
    pauStack_28 = (undefined1 (*) [16])0x0;
    uStack_24 = 0;
    if ((param5 != (undefined1 (**) [16])0x0) && (&pauStack_28 != param5)) {
      unnamed_function_674(&pauStack_28,*param5,**param5 + (int)param5[1] * 0xc,param5[1]);
    }
    if ((*(char *)(iRam001e47f4 + 8) == '\0') && (cRam001e46c4 == '\0')) {
      iVar15 = unnamed_function_169(0x1e47f8,&ppppuStack_1c);
      if (iVar15 == 0) {
        piVar8 = (int *)export::_Znwm(0x3c);
        *piVar8 = 0x197a90;
        piVar8[1] = 0;
        piVar8[2] = 0;
        *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar8 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar8 + 0xb) = ZEXT816(0);
        piVar23 = piVar8 + 3;
        piStack_108 = piVar23;
        piStack_104 = piVar8;
        (**(code **)((ulonglong)uRam001e47f0 * 4))(&pcStack_10,0x1e47e8,&ppppuStack_1c);
        piVar8[1] = piVar8[1] + 1;
        uStack_94 = CONCAT44(uStack_94._4_4_,0x197cc4);
        uStack_98 = 0x2022;
        puVar10 = (undefined4 *)export::_Znwm(8);
        pcVar5 = pcStack_10;
        puVar10[1] = piVar8;
        *puVar10 = piVar23;
        uStack_a0 = CONCAT44(uStack_a0._4_4_,puVar10);
        if (*pcStack_10 == '\x01') {
          if (pcStack_10[1] == '\0') {
            iVar15 = *(int *)(pcStack_10 + 8);
            uStack_158 = *(undefined8 *)(pcStack_10 + 4);
            if (iVar15 != 0) {
              *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
            }
            uStack_50 = uStack_158;
            unnamed_function_258(puVar10,&uStack_158);
          }
        }
        else {
          if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&uStack_a0);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
            *puVar7 = uStack_a0;
            *(uint *)(puVar7 + 1) = uStack_98;
            *(uint **)((int)puVar7 + 0xc) = (uint *)uStack_94;
            if (*(int *)((int)(uint *)uStack_94 + 4) != 0) {
              uStack_98 = 0;
              uStack_94 = CONCAT44(uStack_94._4_4_,0x1743cc);
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcVar5 + 0x1c) = (int)puVar7 - *(int *)(pcVar5 + 0x18) >> 4;
        }
        piVar8[1] = piVar8[1] + 1;
        iVar15 = 0x197cd4;
        uStack_44 = CONCAT44(uStack_44._4_4_,0x197cd4);
        iStack_48 = 0x2023;
        puVar10 = (undefined4 *)export::_Znwm(8);
        puVar10[1] = piVar8;
        *puVar10 = piVar23;
        uStack_50 = CONCAT44(uStack_50._4_4_,puVar10);
        if (*pcStack_10 == '\x01') {
          if (pcStack_10[1] == '\x01') {
            uStack_160 = 0;
            uStack_8 = 0;
            unnamed_function_258(puVar10,&uStack_160);
          }
        }
        else {
          if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&uStack_50);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar7 + 0xc) = 0x197cd4;
            *puVar7 = uStack_50;
            *(undefined4 *)(puVar7 + 1) = 0x2023;
            uStack_44 = CONCAT44(uStack_44._4_4_,0x1743cc);
            iStack_48 = 0;
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_10 + 0x28) = (int)puVar7 - *(int *)(pcStack_10 + 0x24) >> 4;
          iVar15 = (int)uStack_44;
        }
        if (*(uint *)(iVar15 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))((undefined4)uStack_50);
        }
        if (*(uint *)((int)(uint *)uStack_94 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)((int)(uint *)uStack_94 + 4) * 4))
                    ((undefined8 *)uStack_a0);
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar15 = piStack_c[2];
          if ((iVar15 == 0) || (piStack_c[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        pcStack_10 = (char *)0x1e47f8;
        unnamed_function_1614(&uStack_8,&pcStack_10,&ppppuStack_1c,&ppppuStack_1c,&piStack_108);
      }
      else {
        piStack_108 = *(int **)(iVar15 + 0x14);
        piStack_104 = *(int **)(iVar15 + 0x18);
        if (piStack_104 != (int *)0x0) {
          piStack_104[1] = piStack_104[1] + 1;
        }
      }
    }
    else {
      unnamed_function_6705(&uStack_8);
      if (uStack_14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,ppppuStack_1c,iStack_18);
      }
      else {
        iStack_48 = uStack_14;
        uStack_50 = CONCAT44(iStack_18,ppppuStack_1c);
      }
      uStack_94 = CONCAT44(uStack_94._4_4_,0x197cb4);
      uStack_98 = 0x2021;
      puVar7 = (undefined8 *)export::_Znwm(0xc);
      if (iStack_48 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7,(undefined4)uStack_50,uStack_50._4_4_);
      }
      else {
        *(int *)(puVar7 + 1) = iStack_48;
        *puVar7 = uStack_50;
      }
      uStack_a0 = CONCAT44(uStack_a0._4_4_,puVar7);
      piVar8 = (int *)export::_Znwm(0x3c);
      uVar19 = uStack_98;
      *(undefined1 (*) [16])(piVar8 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
      piVar8[1] = 1;
      piVar8[2] = 0;
      *piVar8 = 0x197a90;
      piVar23 = piVar8 + 3;
      uVar4 = uStack_a0._4_4_;
      puVar3 = (uint *)uStack_94;
      uVar9 = (undefined8 *)uStack_a0;
      piStack_108 = piVar23;
      piStack_104 = piVar8;
      if (*(uint *)uStack_94 != 0) {
        uVar9 = (**(code **)((ulonglong)*(uint *)uStack_94 * 4))((undefined8 *)uStack_a0);
      }
      iStack_174 = 0x197c94;
      uStack_178 = 0x2026;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[3] = uVar4;
      puVar10[2] = uVar9;
      puVar10[1] = piVar8;
      *puVar10 = piVar23;
      puVar10[5] = puVar3;
      puVar10[4] = uVar19;
      uVar17 = puVar3[1];
      pcVar5 = (char *)uStack_8;
      puStack_180 = puVar10;
      if (*(char *)uStack_8 == '\x01') {
        if (((char *)uStack_8)[1] == '\0') {
          (**(code **)((ulonglong)uVar19 * 4))(&uStack_170,puVar10 + 2,(char *)uStack_8 + 8);
          uStack_198 = uStack_170;
          unnamed_function_258(puVar10,&uStack_198);
        }
      }
      else {
        if (*(int *)((char *)uStack_8 + 0x40) == *(int *)((char *)uStack_8 + 0x44)) {
          puVar7 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x3c,&puStack_180);
        }
        else {
          puVar7 = (undefined8 *)
                   (*(int *)((char *)uStack_8 + 0x3c) + *(int *)((char *)uStack_8 + 0x40) * 0x10);
          *puVar7 = CONCAT44(uStack_17c,puVar10);
          *(undefined4 *)(puVar7 + 1) = uStack_178;
          *(int *)((int)puVar7 + 0xc) = iStack_174;
          if (*(int *)(iStack_174 + 4) != 0) {
            uStack_178 = 0;
            iStack_174 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar5 + 0x40) = (int)puVar7 - *(int *)(pcVar5 + 0x3c) >> 4;
      }
      if (*(uint *)(iStack_174 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_174 + 4) * 4))(puStack_180);
      }
      puVar18 = (uint *)0x1743cc;
      if (uVar17 == 0) {
        puVar18 = puVar3;
      }
      if (puVar18[1] != 0) {
        (**(code **)((ulonglong)puVar18[1] * 4))(uVar9);
      }
      piVar8[1] = piVar8[1] + 1;
      iVar15 = 0x197ca4;
      iStack_184 = 0x197ca4;
      uStack_188 = 0x2027;
      puVar10 = (undefined4 *)export::_Znwm(8);
      puVar10[1] = piVar8;
      *puVar10 = piVar23;
      pcVar5 = (char *)uStack_8;
      puStack_190 = puVar10;
      if (*(char *)uStack_8 == '\x01') {
        if (((char *)uStack_8)[1] == '\x01') {
          if (((char *)uStack_8)[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_170,*(undefined4 *)((char *)uStack_8 + 0x30),
                       *(undefined4 *)((char *)uStack_8 + 0x34));
          }
          else {
            iStack_168 = *(int *)((char *)uStack_8 + 0x38);
            uStack_170 = *(undefined8 *)((char *)uStack_8 + 0x30);
          }
          unnamed_function_275(puVar10,&uStack_170);
          if (iStack_168 < 0) {
            unnamed_function_14769((undefined4)uStack_170);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_8 + 0x4c) == *(int *)((char *)uStack_8 + 0x50)) {
          puVar7 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x48,&puStack_190);
        }
        else {
          puVar7 = (undefined8 *)
                   (*(int *)((char *)uStack_8 + 0x48) + *(int *)((char *)uStack_8 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x197ca4;
          *puVar7 = CONCAT44(uStack_18c,puVar10);
          *(undefined4 *)(puVar7 + 1) = 0x2027;
          iStack_184 = 0x1743cc;
          uStack_188 = 0;
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar5 + 0x4c) = (int)puVar7 - *(int *)(pcVar5 + 0x48) >> 4;
        iVar15 = iStack_184;
      }
      if (*(uint *)(iVar15 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_190);
      }
      if (*(uint *)((int)(uint *)uStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)((int)(uint *)uStack_94 + 4) * 4))((undefined8 *)uStack_a0)
        ;
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      piVar8 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar15 = piVar8[2];
        if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    if (uStack_14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_150,ppppuStack_1c,iStack_18);
    }
    else {
      iStack_148 = uStack_14;
      uStack_150 = CONCAT44(iStack_18,ppppuStack_1c);
    }
    if ((int)uVar14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_144,uVar13,uVar11);
    }
    else {
      uStack_13c = uVar14;
      uStack_140 = uVar11;
      uStack_144 = uVar13;
    }
    uVar19 = uStack_24;
    pauVar6 = pauStack_28;
    uStack_130 = 0;
    puStack_138 = (undefined8 *)0x0;
    iStack_134 = 0;
    if (uStack_24 != 0) {
      if (0x15555555 < uStack_24) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar21 = uStack_24 * 0xc;
      puVar7 = (undefined8 *)export::_Znwm(iVar21);
      uStack_130 = uVar19;
      iStack_134 = 0;
      iVar15 = -(int)puVar7;
      puStack_138 = puVar7;
      do {
        if ((char)(*pauVar6)[0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar7,*(undefined4 *)*pauVar6,*(undefined4 *)(*pauVar6 + 4));
        }
        else {
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(*pauVar6 + 8);
          *puVar7 = *(undefined8 *)*pauVar6;
        }
        iVar15 = iVar15 + -0xc;
        puVar7 = (undefined8 *)((int)puVar7 + 0xc);
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 0xc);
        iVar21 = iVar21 + -0xc;
      } while (iVar21 != 0);
      iStack_134 = -((int)puStack_138 + iVar15) / 0xc;
    }
    uStack_12c = *param4;
    uStack_124 = *(undefined4 *)(param4 + 1);
    puStack_120 = *(uint **)((int)param4 + 0xc);
    if (*puStack_120 != 0) {
      uVar11 = (**(code **)((ulonglong)*puStack_120 * 4))((int)uStack_12c);
      uStack_12c = CONCAT44(uStack_12c._4_4_,uVar11);
    }
    puVar3 = puStack_120;
    uVar11 = uStack_124;
    uVar2 = uStack_12c;
    iVar15 = iStack_134;
    puVar7 = puStack_138;
    puStack_10c = (uint *)0x197e70;
    uStack_110 = 0x2024;
    puStack_118 = (undefined8 *)export::_Znwm(0x34);
    uVar19 = uStack_13c;
    *(undefined8 *)((int)puStack_118 + 0x24) = uVar2;
    *(int *)(puStack_118 + 1) = iStack_148;
    *puStack_118 = uStack_150;
    *(ulonglong *)((int)puStack_118 + 0xc) = CONCAT44(uStack_140,uStack_144);
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    puStack_138 = (undefined8 *)0x0;
    *(uint *)((int)puStack_118 + 0x14) = uVar19;
    *(undefined8 **)(puStack_118 + 3) = puVar7;
    *(int *)((int)puStack_118 + 0x1c) = iVar15;
    *(undefined4 *)((int)puStack_118 + 0x2c) = uVar11;
    *(uint **)(puStack_118 + 6) = puVar3;
    *(uint *)(puStack_118 + 4) = uStack_130;
    iStack_148 = 0;
    uStack_150 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    uVar19 = *puVar3;
    if (uVar19 != 0) {
      uVar11 = (**(code **)((ulonglong)uVar19 * 4))((int)uVar2);
      *(undefined4 *)((int)puStack_118 + 0x24) = uVar11;
    }
    puVar10 = (undefined4 *)export::_Znwm(0x60);
    puVar3 = puStack_10c;
    uVar11 = uStack_110;
    *puVar10 = 0x1904b8;
    *(undefined8 *)(puVar10 + 1) = 0;
    puVar20 = puVar10 + 4;
    memory_fill(0,0x50,0,puVar20);
    puVar10[1] = puVar10[1] + 1;
    param1[1] = puVar10;
    *param1 = puVar20;
    puVar7 = puStack_118;
    if (*puStack_10c != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_10c * 4))(puStack_118);
    }
    iVar15 = 0x197dc4;
    iStack_174 = 0x197dc4;
    uStack_178 = 0x2028;
    puStack_180 = (undefined4 *)export::_Znwm(0x18);
    piVar8 = piStack_108;
    puStack_180[3] = uStack_114;
    puStack_180[2] = puVar7;
    puStack_180[1] = puVar10;
    *puStack_180 = puVar20;
    puStack_180[5] = puVar3;
    puStack_180[4] = uVar11;
    uVar19 = puVar3[1];
    if ((char)*piStack_108 == '\x01') {
      if (*(char *)((int)piStack_108 + 1) == '\0') {
        unnamed_function_6714(puStack_180,piStack_108 + 1);
      }
    }
    else {
      if (piStack_108[7] == piStack_108[8]) {
        puVar12 = (undefined8 *)unnamed_function_180(piStack_108 + 6,&puStack_180);
      }
      else {
        puVar12 = (undefined8 *)(piStack_108[6] + piStack_108[7] * 0x10);
        *puVar12 = CONCAT44(uStack_17c,puStack_180);
        *(undefined4 *)(puVar12 + 1) = uStack_178;
        *(int *)((int)puVar12 + 0xc) = iStack_174;
        if (*(int *)(iStack_174 + 4) != 0) {
          uStack_178 = 0;
          iStack_174 = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      piVar8[7] = (int)puVar12 - piVar8[6] >> 4;
      iVar15 = iStack_174;
    }
    if (*(uint *)(iVar15 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_180);
    }
    puVar18 = (uint *)0x1743cc;
    if (uVar19 == 0) {
      puVar18 = puVar3;
    }
    if (puVar18[1] != 0) {
      (**(code **)((ulonglong)puVar18[1] * 4))(puVar7);
    }
    puVar10[1] = puVar10[1] + 1;
    iVar15 = 0x197dd4;
    iStack_184 = 0x197dd4;
    uStack_188 = 0x2029;
    param1_00 = (undefined4 *)export::_Znwm(8);
    piVar8 = piStack_108;
    param1_00[1] = puVar10;
    *param1_00 = puVar20;
    puStack_190 = param1_00;
    if ((char)*piStack_108 == '\x01') {
      if (*(char *)((int)piStack_108 + 1) == '\x01') {
        if (*(char *)((int)piStack_108 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_170,piStack_108[3],piStack_108[4]);
        }
        else {
          iStack_168 = piStack_108[5];
          uStack_170 = *(undefined8 *)(piStack_108 + 3);
        }
        unnamed_function_1907(param1_00,&uStack_170);
        if (iStack_168 < 0) {
          unnamed_function_14769((undefined4)uStack_170);
        }
      }
    }
    else {
      if (piStack_108[10] == piStack_108[0xb]) {
        puVar7 = (undefined8 *)unnamed_function_180(piStack_108 + 9,&puStack_190);
      }
      else {
        puVar7 = (undefined8 *)(piStack_108[9] + piStack_108[10] * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x197dd4;
        *puVar7 = CONCAT44(uStack_18c,param1_00);
        *(undefined4 *)(puVar7 + 1) = 0x2029;
        iStack_184 = 0x1743cc;
        uStack_188 = 0;
        puVar7 = puVar7 + 2;
      }
      piVar8[10] = (int)puVar7 - piVar8[9] >> 4;
      iVar15 = iStack_184;
    }
    if (*(uint *)(iVar15 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_190);
    }
    if (puStack_10c[1] != 0) {
      (**(code **)((ulonglong)puStack_10c[1] * 4))(puStack_118);
    }
    if (puStack_120[1] != 0) {
      (**(code **)((ulonglong)puStack_120[1] * 4))((undefined4)uStack_12c);
    }
    puVar7 = puStack_138;
    if (puStack_138 != (undefined8 *)0x0) {
      if (iStack_134 != 0) {
        iVar15 = iStack_134 * 0xc;
        do {
          iVar21 = (int)puVar7 + iVar15;
          if (*(char *)(iVar21 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
          }
          iVar15 = iVar15 + -0xc;
        } while (iVar15 != 0);
      }
      iStack_134 = ((int)puVar7 - (int)puStack_138) / 0xc;
      unnamed_function_14769(puStack_138);
    }
    if ((int)uStack_13c < 0) {
      unnamed_function_14769(uStack_144);
    }
    if (iStack_148 < 0) {
      unnamed_function_14769((undefined4)uStack_150);
    }
    piVar8 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar15 = piStack_104[1], piStack_104[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar15 = piVar8[2];
      if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    pauVar6 = pauStack_28;
    if (pauStack_28 != (undefined1 (*) [16])0x0) {
      if (uStack_24 != 0) {
        iVar15 = uStack_24 * 0xc;
        do {
          if ((char)pauVar6[-1][iVar15 + 0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)(pauVar6[-1] + iVar15 + 4));
          }
          iVar15 = iVar15 + -0xc;
        } while (iVar15 != 0);
      }
      uStack_24 = ((int)pauVar6 - (int)pauStack_28) / 0xc;
      unnamed_function_14769(pauStack_28);
    }
    if ((int)uVar14 < 0) {
      unnamed_function_14769(uVar13);
    }
    goto code_r0x806e6856;
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_28[1][6] = 0;
  auVar1._14_2_ = uRam00144366;
  auVar1._0_14_ = auRam00144358;
  *pauStack_28 = auVar1;
  *(ulonglong *)(*pauStack_28 + 0xe) = CONCAT62(uRam00144368,uRam00144366);
  uStack_24 = 0x16;
  uStack_20 = 0x80000020;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    if ((int)uStack_20 < 0) goto code_r0x806e618a;
    uStack_3c = uStack_20;
    uStack_44 = CONCAT44(uStack_24,pauStack_28);
  }
  else {
    iStack_48 = *(int *)(param2 + 1);
    uStack_50 = *param2;
code_r0x806e618a:
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,pauStack_28,uStack_24);
  }
  uStack_38 = *param4;
  uStack_30 = *(undefined4 *)(param4 + 1);
  puStack_2c = *(uint **)((int)param4 + 0xc);
  if (*puStack_2c != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_2c * 4))((int)uStack_38);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar13);
  }
  if ((int)uStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a0,pauStack_28,uStack_24);
  }
  else {
    uStack_98 = uStack_20;
    uStack_a0 = CONCAT44(uStack_24,pauStack_28);
  }
  if (uStack_14 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_94,ppppuStack_1c,iStack_18);
  }
  else {
    iStack_8c = uStack_14;
    uStack_94 = CONCAT44(iStack_18,ppppuStack_1c);
  }
  uStack_88 = *param4;
  uStack_80 = *(undefined4 *)(param4 + 1);
  puStack_7c = *(uint **)((int)param4 + 0xc);
  if (*puStack_7c != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_7c * 4))((int)uStack_88);
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar13);
  }
  if (iStack_48 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,(undefined4)uStack_50,uStack_50._4_4_);
  }
  else {
    iStack_70 = iStack_48;
    uStack_78 = uStack_50;
  }
  if ((int)uStack_3c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_6c,(int)uStack_44,uStack_44._4_4_);
  }
  else {
    uStack_64 = uStack_3c;
    uStack_6c = uStack_44;
  }
  uStack_60 = uStack_38;
  uStack_58 = uStack_30;
  puStack_54 = puStack_2c;
  if (*puStack_2c != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_2c * 4))((int)uStack_38);
    uStack_60 = CONCAT44(uStack_60._4_4_,uVar13);
  }
  unnamed_function_2102(&uStack_8,&pauStack_28,&ppppuStack_1c,0);
  if ((int)uStack_98 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_100,(undefined8 *)uStack_a0,uStack_a0._4_4_);
  }
  else {
    uStack_f8 = uStack_98;
    uStack_100 = uStack_a0;
  }
  if (iStack_8c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f4,(uint *)uStack_94,uStack_94._4_4_);
  }
  else {
    iStack_ec = iStack_8c;
    uStack_f4 = uStack_94;
  }
  uStack_e8 = uStack_88;
  uStack_e0 = uStack_80;
  puStack_dc = puStack_7c;
  if (*puStack_7c != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_7c * 4))((int)uStack_88);
    uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar13);
  }
  if (iStack_70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,(undefined4)uStack_78,uStack_78._4_4_);
  }
  else {
    iStack_d0 = iStack_70;
    uStack_d8 = uStack_78;
  }
  if ((int)uStack_64 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_cc,(undefined4)uStack_6c,uStack_6c._4_4_);
  }
  else {
    uStack_c4 = uStack_64;
    uStack_cc = uStack_6c;
  }
  uStack_c0 = uStack_60;
  uStack_b8 = uStack_58;
  puStack_b4 = puStack_54;
  if (*puStack_54 != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_54 * 4))((int)uStack_60);
    uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar13);
  }
  iStack_a4 = 0x197d94;
  uStack_a8 = 0x2025;
  puVar7 = (undefined8 *)export::_Znwm(0x50);
  iVar15 = iStack_ec;
  uVar2 = uStack_f4;
  iStack_ec = 0;
  uStack_f4 = 0;
  *(uint *)(puVar7 + 1) = uStack_f8;
  *puVar7 = uStack_100;
  *(undefined8 *)((int)puVar7 + 0xc) = uVar2;
  *(int *)((int)puVar7 + 0x14) = iVar15;
  puVar7[3] = uStack_e8;
  *(undefined4 *)(puVar7 + 4) = uStack_e0;
  *(uint **)((int)puVar7 + 0x24) = puStack_dc;
  uStack_100 = 0;
  uStack_f8 = 0;
  if (*puStack_dc != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_dc * 4))((int)uStack_e8);
    *(undefined4 *)(puVar7 + 3) = uVar13;
  }
  if (iStack_d0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar7 + 5,(undefined4)uStack_d8,uStack_d8._4_4_);
  }
  else {
    *(int *)(puVar7 + 6) = iStack_d0;
    puVar7[5] = uStack_d8;
  }
  uVar14 = uStack_c4;
  uVar2 = uStack_cc;
  puVar7[8] = uStack_c0;
  uStack_c4 = 0;
  uStack_cc = 0;
  *(uint *)((int)puVar7 + 0x3c) = uVar14;
  *(undefined8 *)((int)puVar7 + 0x34) = uVar2;
  *(undefined4 *)(puVar7 + 9) = uStack_b8;
  *(uint **)((int)puVar7 + 0x4c) = puStack_b4;
  if (*puStack_b4 != 0) {
    uVar13 = (**(code **)((ulonglong)*puStack_b4 * 4))((int)uStack_c0);
    *(undefined4 *)(puVar7 + 8) = uVar13;
  }
  apuStack_b0[0] = puVar7;
  unnamed_function_4222(param1,&uStack_8,apuStack_b0);
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(apuStack_b0[0]);
  }
  if (puStack_b4[1] != 0) {
    (**(code **)((ulonglong)puStack_b4[1] * 4))((undefined4)uStack_c0);
  }
  if ((int)uStack_c4 < 0) {
    unnamed_function_14769((undefined4)uStack_cc);
  }
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  if (puStack_dc[1] != 0) {
    (**(code **)((ulonglong)puStack_dc[1] * 4))((undefined4)uStack_e8);
  }
  if (iStack_ec < 0) {
    unnamed_function_14769((undefined4)uStack_f4);
  }
  if ((int)uStack_f8 < 0) {
    unnamed_function_14769((undefined4)uStack_100);
  }
  piVar8 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar15 = piVar8[2];
    if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (puStack_54[1] != 0) {
    (**(code **)((ulonglong)puStack_54[1] * 4))((undefined4)uStack_60);
  }
  if ((int)uStack_64 < 0) {
    unnamed_function_14769((undefined4)uStack_6c);
  }
  if (iStack_70 < 0) {
    unnamed_function_14769((undefined4)uStack_78);
  }
  if (puStack_7c[1] != 0) {
    (**(code **)((ulonglong)puStack_7c[1] * 4))((undefined4)uStack_88);
  }
  if (iStack_8c < 0) {
    unnamed_function_14769((uint *)uStack_94);
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a0);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))((undefined4)uStack_38);
  }
  if ((int)uStack_3c < 0) {
    unnamed_function_14769((int)uStack_44);
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769(pauStack_28);
  }
code_r0x806e6856:
  if (uStack_14._3_1_ < '\0') {
    unnamed_function_14769(ppppuStack_1c);
  }
  return;
}



/* F6710   WASM index 6710  Address 0x806e687d */

void unnamed_function_6710(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_40;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 *puStack_8;
  
  piVar5 = (int *)*param2;
  iVar7 = (int)*(char *)((int)piVar5 + 0xb);
  iStack_18 = piVar5[1];
  if (-1 < iVar7) {
    iStack_18 = iVar7;
  }
  iStack_1c = *piVar5;
  if (-1 < iVar7) {
    iStack_1c = (int)piVar5;
  }
  uStack_40 = CONCAT44(iStack_18,iStack_1c);
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  iVar7 = unnamed_function_7010(pcVar1);
  if (iVar7 == 0) {
    *param1 = 0;
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x18bb7c;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar2;
    *(undefined4 **)param1 = puVar2 + 3;
    puVar3 = (undefined4 *)0x1c0b78;
    if (*pcVar1 == '\x04') {
      puVar3 = *(undefined4 **)(pcVar1 + 0x18);
    }
    if (puVar3[1] != 0) {
      pcVar1 = (char *)*puVar3;
      pcVar4 = pcVar1 + puVar3[1] * 0x28;
      do {
        uStack_29 = 0;
        auStack_34[0] = 0;
        puVar6 = *(undefined8 **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar6 = (undefined8 *)auStack_34;
        }
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          iStack_20 = *(int *)(puVar6 + 1);
          uStack_28 = *puVar6;
        }
        puStack_14 = (undefined8 *)(puVar2[3] + puVar2[4] * 0xc);
        puStack_8 = puVar2 + 3;
        puStack_c = &uStack_28;
        ppuStack_10 = &puStack_14;
        if (puVar2[4] == puVar2[5]) {
          unnamed_function_378(&ppuStack_10);
          puVar6 = puStack_14;
        }
        else {
          *(int *)(puStack_14 + 1) = iStack_20;
          *puStack_14 = uStack_28;
          uStack_28 = 0;
          iStack_20 = 0;
          puVar6 = (undefined8 *)((int)puStack_14 + 0xc);
        }
        puVar2[4] = ((int)puVar6 - puVar2[3]) / 0xc;
        if (iStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        pcVar1 = pcVar1 + 0x28;
      } while (pcVar1 != pcVar4);
    }
  }
  return;
}



/* F6711   WASM index 6711  Address 0x806e6a5d */

void unnamed_function_6711(undefined4 param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int **ppiStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  piVar2 = (int *)*param2;
  unnamed_function_191(&piStack_c,1);
  piStack_10 = (int *)export::_Znwm(0x18);
  piStack_10[5] = 0;
  *piStack_10 = 0x18bb7c;
  *(undefined1 (*) [16])(piStack_10 + 1) = ZEXT816(0);
  piStack_14 = piStack_10 + 3;
  ppiStack_18 = &piStack_14;
  if (piVar2[7] != 0) {
    iVar8 = piVar2[7] * 0xc;
    iVar7 = piVar2[6];
    do {
      unnamed_function_6728(&ppiStack_18,iVar7);
      iVar7 = iVar7 + 0xc;
      iVar8 = iVar8 + -0xc;
    } while (iVar8 != 0);
  }
  piVar6 = piRam001e47a4;
  iVar7 = iRam001e47a8;
  if (iStack_8 != 0) {
    piVar13 = piStack_c + iStack_8 * 3;
    piVar1 = piStack_c;
    do {
      iVar8 = 0;
      if (iVar7 == 0) {
code_r0x806e6bab:
        if (iVar8 == iVar7 * 0xc) goto code_r0x806e6bb3;
      }
      else {
        iVar9 = (int)*(char *)((int)piVar1 + 0xb);
        piVar4 = (int *)*piVar1;
        if (-1 < iVar9) {
          piVar4 = piVar1;
        }
        iVar3 = piVar1[1];
        if (-1 < iVar9) {
          iVar3 = iVar9;
        }
        do {
          puVar12 = (undefined4 *)(iVar8 + (int)piVar6);
          iVar14 = (int)*(char *)((int)puVar12 + 0xb);
          iVar9 = puVar12[1];
          if (-1 < iVar14) {
            iVar9 = iVar14;
          }
          if (iVar3 == iVar9) {
            puVar5 = (undefined4 *)*puVar12;
            if (-1 < iVar14) {
              puVar5 = puVar12;
            }
            iVar9 = unnamed_function_14743(puVar5,piVar4,iVar3);
            if (iVar9 == 0) goto code_r0x806e6bab;
          }
          iVar8 = iVar8 + 0xc;
        } while (iVar7 * 0xc != iVar8);
code_r0x806e6bb3:
        unnamed_function_6728(&ppiStack_18,piVar1);
        piVar6 = piRam001e47a4;
        iVar7 = iRam001e47a8;
      }
      piVar1 = piVar1 + 3;
    } while (piVar1 != piVar13);
  }
  if (iVar7 != 0) {
    piVar13 = piVar6 + iVar7 * 3;
    piVar1 = piStack_c;
    do {
      iVar8 = iStack_8 * 0xc;
      iVar7 = 0;
      if (iStack_8 == 0) {
code_r0x806e6c7d:
        if (iVar7 != iVar8) {
          unnamed_function_6728(&ppiStack_18,piVar6);
          piVar1 = piStack_c;
        }
      }
      else {
        iVar9 = (int)*(char *)((int)piVar6 + 0xb);
        piVar4 = (int *)*piVar6;
        if (-1 < iVar9) {
          piVar4 = piVar6;
        }
        iVar3 = piVar6[1];
        if (-1 < iVar9) {
          iVar3 = iVar9;
        }
        do {
          puVar12 = (undefined4 *)(iVar7 + (int)piVar1);
          iVar14 = (int)*(char *)((int)puVar12 + 0xb);
          iVar9 = puVar12[1];
          if (-1 < iVar14) {
            iVar9 = iVar14;
          }
          if (iVar3 == iVar9) {
            puVar5 = (undefined4 *)*puVar12;
            if (-1 < iVar14) {
              puVar5 = puVar12;
            }
            iVar9 = unnamed_function_14743(puVar5,piVar4,iVar3);
            if (iVar9 == 0) goto code_r0x806e6c7d;
          }
          iVar7 = iVar7 + 0xc;
        } while (iVar8 != iVar7);
      }
      piVar6 = piVar6 + 3;
    } while (piVar6 != piVar13);
  }
  piVar6 = (int *)*param3;
  if ((piVar6 != (int *)0x0) && (piVar6[1] != 0)) {
    iVar8 = piVar6[1] * 0xc;
    iVar7 = *piVar6;
    do {
      unnamed_function_6728(&ppiStack_18,iVar7);
      iVar7 = iVar7 + 0xc;
      iVar8 = iVar8 + -0xc;
    } while (iVar8 != 0);
  }
  if (iRam001e47a8 != 0) {
    iVar7 = iRam001e47a8 * 0xc;
    piVar6 = piRam001e47a4;
    do {
      unnamed_function_6728(&ppiStack_18,piVar6);
      piVar6 = piVar6 + 3;
      iVar7 = iVar7 + -0xc;
    } while (iVar7 != 0);
  }
  piVar1 = (int *)export::_Znwm(0x4c);
  piVar6 = piStack_14;
  piVar1[5] = 0;
  piVar1[6] = 0;
  *piVar1 = 0x197dec;
  *(undefined1 (*) [16])(piVar1 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xb) = ZEXT816(0);
  piVar1[0xf] = 0;
  piVar1[0x12] = 0;
  piVar1[0x11] = 0x1743cc;
  piVar1[0x10] = 0x12a;
  piVar1[1] = 0;
  piVar1[2] = 1;
  piVar1[3] = (int)(piVar1 + 3);
  piVar1[4] = (int)piVar1;
  iVar7 = piVar1[5];
  if (iVar7 != 0) {
    iVar8 = iVar7;
    if (piVar1[6] != 0) {
      iVar8 = piVar1[6] * 0xc;
      do {
        if (*(char *)(iVar8 + iVar7 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar8 + iVar7 + -0xc));
        }
        iVar8 = iVar8 + -0xc;
      } while (iVar8 != 0);
      iVar8 = piVar1[5];
    }
    piVar1[6] = (iVar7 - iVar8) / 0xc;
    unnamed_function_14769(iVar8);
    piVar1[7] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
  }
  piVar1[7] = piVar6[2];
  *(undefined8 *)(piVar1 + 5) = *(undefined8 *)piVar6;
  piVar6[2] = 0;
  piVar6[0] = 0;
  piVar6[1] = 0;
  piVar6 = piVar1 + 8;
  if (piVar6 != piVar2) {
    iVar7 = (int)*(char *)((int)piVar2 + 0xb);
    if (*(char *)((int)piVar1 + 0x2b) < '\0') {
      piVar13 = (int *)*piVar2;
      if (-1 < iVar7) {
        piVar13 = piVar2;
      }
      iVar8 = piVar2[1];
      if (-1 < iVar7) {
        iVar8 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,piVar13,iVar8);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,*piVar2,piVar2[1]);
    }
    else {
      piVar1[10] = piVar2[2];
      *(undefined8 *)piVar6 = *(undefined8 *)piVar2;
    }
  }
  piVar6 = piVar1 + 0xb;
  piVar13 = piVar2 + 3;
  if (piVar6 != piVar13) {
    iVar7 = (int)*(char *)((int)piVar2 + 0x17);
    if (*(char *)((int)piVar1 + 0x37) < '\0') {
      piVar4 = (int *)piVar2[3];
      if (-1 < iVar7) {
        piVar4 = piVar13;
      }
      iVar8 = piVar2[4];
      if (-1 < iVar7) {
        iVar8 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,piVar4,iVar8);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,piVar2[3],piVar2[4]);
    }
    else {
      piVar1[0xd] = piVar2[5];
      *(undefined8 *)piVar6 = *(undefined8 *)piVar13;
    }
  }
  iVar8 = piVar2[0xb];
  iVar9 = piVar2[10];
  iVar7 = piVar2[9];
  puVar10 = (uint *)piVar2[0xc];
  uVar11 = *puVar10;
  if (uVar11 != 0) {
    iVar7 = (**(code **)((ulonglong)uVar11 * 4))(iVar7);
  }
  piVar1[0x10] = iVar8;
  piVar1[0xf] = iVar9;
  iVar8 = piVar1[0xe];
  piVar1[0xe] = iVar7;
  iVar7 = piVar1[0x11];
  piVar1[0x11] = (int)puVar10;
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(iVar8);
  }
  unnamed_function_6729(param1,piVar1 + 3);
  iVar7 = piVar1[1];
  piVar1[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar2 = piStack_10;
  if ((piStack_10 != (int *)0x0) && (iVar7 = piStack_10[1], piStack_10[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    if (iStack_8 != 0) {
      iVar7 = iStack_8 * 0xc;
      do {
        if (*(char *)((int)piVar2 + iVar7 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar2 + iVar7 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
    }
    iStack_8 = ((int)piVar2 - (int)piStack_c) / 0xc;
    unnamed_function_14769(piStack_c);
  }
  return;
}



/* F6712   WASM index 6712  Address 0x806e70b9 */

/* WARNING: Removing unreachable block (ram,0x806e78a4) */
/* WARNING: Removing unreachable block (ram,0x806e78b7) */
/* WARNING: Removing unreachable block (ram,0x806e78cf) */
/* WARNING: Removing unreachable block (ram,0x806e78db) */
/* WARNING: Removing unreachable block (ram,0x806e78cd) */
/* WARNING: Removing unreachable block (ram,0x806e78de) */
/* WARNING: Removing unreachable block (ram,0x806e78b5) */

void unnamed_function_6712(undefined4 *param1,undefined4 *param2,int *param3)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 uStack_8c;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint *puStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar8 = (undefined8 *)*param2;
  if ((*param3 == 2) && (param3[2] != 0)) {
    auStack_5c._0_4_ = param3[3];
    auStack_60 = (undefined1  [4])param3[2];
    if (auStack_5c._0_4_ != 0) {
      *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
    }
    auStack_5c._4_8_ = *(undefined8 *)(param3 + 4);
    if (*(char *)((int)param3 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_50,param3[6],param3[7]);
    }
    else {
      auStack_50._8_4_ = param3[8];
      auStack_50._0_8_ = *(undefined8 *)(param3 + 6);
    }
    auStack_50[0xc] = (char)param3[9];
    unnamed_function_4220(param1,auStack_60);
    if (auStack_50[0xb] < '\0') {
      unnamed_function_14769(auStack_50._0_4_);
    }
    uVar7 = auStack_5c._0_4_;
    if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
      iVar3 = *(int *)(uVar7 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
  }
  else {
    iVar3 = unnamed_function_2915(puVar8);
    if (iVar3 == 0) {
      auStack_50 = ZEXT816(0);
      _auStack_60 = ZEXT816(0);
      unnamed_function_4220(param1,auStack_60);
      if (auStack_50[0xb] < '\0') {
        unnamed_function_14769(auStack_50._0_4_);
      }
      uVar7 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar3 = *(int *)(uVar7 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm(0x60);
      *puVar4 = 0x1904b8;
      *(undefined8 *)(puVar4 + 1) = 0;
      puVar9 = puVar4 + 4;
      memory_fill(0,0x50,0,puVar9);
      param1[1] = puVar4;
      *param1 = puVar9;
      unnamed_function_2081(&pcStack_8,puVar8,puVar8 + 3);
      puVar4[1] = puVar4[1] + 1;
      auStack_5c._0_4_ = puVar4;
      auStack_60 = (undefined1  [4])puVar9;
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_5c + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        auStack_50._0_4_ = *(undefined4 *)(puVar8 + 1);
        auStack_5c._4_8_ = *puVar8;
      }
      if (*(char *)((int)puVar8 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_50 + 4,*(undefined4 *)((int)puVar8 + 0xc),*(undefined4 *)(puVar8 + 2));
      }
      else {
        auStack_50._4_8_ = *(undefined8 *)((int)puVar8 + 0xc);
        auStack_50._12_4_ = *(undefined4 *)((int)puVar8 + 0x14);
      }
      if (*(char *)((int)puVar8 + 0x33) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(puVar8 + 5),*(undefined4 *)((int)puVar8 + 0x2c));
      }
      else {
        iStack_38 = *(int *)(puVar8 + 6);
        uStack_40 = puVar8[5];
      }
      if (*(char *)((int)puVar8 + 0x3f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_34,*(undefined4 *)((int)puVar8 + 0x34),*(undefined4 *)(puVar8 + 7));
      }
      else {
        iStack_2c = *(undefined4 *)((int)puVar8 + 0x3c);
        uStack_34 = *(undefined8 *)((int)puVar8 + 0x34);
      }
      uStack_28 = puVar8[8];
      uStack_20 = *(undefined4 *)(puVar8 + 9);
      puStack_1c = *(uint **)((int)puVar8 + 0x4c);
      if (*puStack_1c != 0) {
        uVar7 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
        uStack_28 = CONCAT44(uStack_28._4_4_,uVar7);
      }
      iStack_c = 0x197d54;
      uStack_10 = 0x202a;
      puVar5 = (undefined8 *)export::_Znwm(0x48);
      *puVar5 = _auStack_60;
      puVar5[1] = auStack_5c._4_8_;
      *(undefined4 *)(puVar5 + 2) = auStack_50._0_4_;
      uVar1 = auStack_50._4_8_;
      uVar7 = auStack_50._12_4_;
      auStack_50._0_12_ = ZEXT412(0);
      *(undefined8 *)((int)puVar5 + 0x14) = uVar1;
      auStack_50._12_4_ = 0;
      *(undefined4 *)((int)puVar5 + 0x1c) = uVar7;
      _auStack_60 = ZEXT816(0);
      if (iStack_38 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar5 + 4,(undefined4)uStack_40,uStack_40._4_4_);
      }
      else {
        *(int *)(puVar5 + 5) = iStack_38;
        puVar5[4] = uStack_40;
      }
      iVar3 = iStack_2c;
      uVar1 = uStack_34;
      puVar5[7] = uStack_28;
      iStack_2c = 0;
      uStack_34 = 0;
      *(int *)((int)puVar5 + 0x34) = iVar3;
      *(undefined8 *)((int)puVar5 + 0x2c) = uVar1;
      *(undefined4 *)(puVar5 + 8) = uStack_20;
      *(uint **)((int)puVar5 + 0x44) = puStack_1c;
      if (*puStack_1c != 0) {
        uVar7 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
        *(undefined4 *)(puVar5 + 7) = uVar7;
      }
      pcVar2 = pcStack_8;
      puStack_18 = puVar5;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_14,puVar5);
          *(uint *)(puVar6 + 1) = uStack_10;
          *(int *)((int)puVar6 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar2 + 0x1c) = (int)puVar6 - *(int *)(pcVar2 + 0x18) >> 4;
      }
      puVar4[1] = puVar4[1] + 1;
      uStack_a0 = CONCAT44(puVar4,puVar9);
      if (*(char *)((int)puVar8 + 0x33) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_98,*(undefined4 *)(puVar8 + 5),*(undefined4 *)((int)puVar8 + 0x2c));
      }
      else {
        iStack_90 = *(int *)(puVar8 + 6);
        uStack_98 = puVar8[5];
      }
      if (*(char *)((int)puVar8 + 0x3f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_8c,*(undefined4 *)((int)puVar8 + 0x34),*(undefined4 *)(puVar8 + 7));
      }
      else {
        iStack_84 = *(undefined4 *)((int)puVar8 + 0x3c);
        uStack_8c = *(undefined8 *)((int)puVar8 + 0x34);
      }
      uStack_80 = puVar8[8];
      uStack_78 = *(undefined4 *)(puVar8 + 9);
      puStack_74 = *(uint **)((int)puVar8 + 0x4c);
      if (*puStack_74 != 0) {
        uVar7 = (**(code **)((ulonglong)*puStack_74 * 4))((int)uStack_80);
        uStack_80 = CONCAT44(uStack_80._4_4_,uVar7);
      }
      iStack_64 = 0x197d84;
      uStack_68 = 0x202b;
      puVar8 = (undefined8 *)export::_Znwm(0x30);
      *puVar8 = uStack_a0;
      if (iStack_90 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar8 + 1,(undefined4)uStack_98,uStack_98._4_4_);
      }
      else {
        *(int *)(puVar8 + 2) = iStack_90;
        puVar8[1] = uStack_98;
      }
      iVar3 = iStack_84;
      uVar1 = uStack_8c;
      puVar8[4] = uStack_80;
      iStack_84 = 0;
      uStack_8c = 0;
      *(int *)((int)puVar8 + 0x1c) = iVar3;
      *(undefined8 *)((int)puVar8 + 0x14) = uVar1;
      *(undefined4 *)(puVar8 + 5) = uStack_78;
      *(uint **)((int)puVar8 + 0x2c) = puStack_74;
      if (*puStack_74 != 0) {
        uVar7 = (**(code **)((ulonglong)*puStack_74 * 4))((int)uStack_80);
        *(undefined4 *)(puVar8 + 4) = uVar7;
      }
      puStack_70 = puVar8;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_68 * 4))(&puStack_70,pcStack_8 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_70);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *puVar5 = CONCAT44(uStack_6c,puVar8);
          *(uint *)(puVar5 + 1) = uStack_68;
          *(int *)((int)puVar5 + 0xc) = iStack_64;
          if (*(int *)(iStack_64 + 4) != 0) {
            uStack_68 = 0;
            iStack_64 = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar5 - *(int *)(pcStack_8 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_64 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
      }
      if (puStack_74[1] != 0) {
        (**(code **)((ulonglong)puStack_74[1] * 4))((undefined4)uStack_80);
      }
      if (iStack_84 < 0) {
        unnamed_function_14769((undefined4)uStack_8c);
      }
      if (iStack_90 < 0) {
        unnamed_function_14769((undefined4)uStack_98);
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      if (puStack_1c[1] != 0) {
        (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined4)uStack_28);
      }
      if (iStack_2c < 0) {
        unnamed_function_14769((undefined4)uStack_34);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      if (auStack_50[0xf] < '\0') {
        unnamed_function_14769(auStack_50._4_4_);
      }
      if (auStack_50[3] < '\0') {
        unnamed_function_14769(auStack_5c._4_4_);
      }
      uVar7 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar3 = *(int *)(uVar7 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
  }
  return;
}



/* F6713   WASM index 6713  Address 0x806e7a35 */

void unnamed_function_6713(undefined4 *param1,undefined4 param2)

{
  unnamed_function_6714(*param1,param2);
  return;
}



/* F6714   WASM index 6714  Address 0x806e7a43 */

void unnamed_function_6714(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x197da4;
  uStack_20 = 0x202c;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_4233(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x38) = (int)puVar3 - *(int *)(pcVar1 + 0x34) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x197db4;
  iStack_2c = 0x197db4;
  uStack_30 = 0x202d;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),*(undefined4 *)(pcStack_18 + 0x2c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x30);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
      }
      unnamed_function_1907(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x197db4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x202d;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x44) = (int)puVar3 - *(int *)(pcStack_18 + 0x40) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6715   WASM index 6715  Address 0x806e7d24 */

void unnamed_function_6715(int *param1,int *param2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar7 = (undefined4 *)*param1;
  uVar4 = unnamed_function_6717(puVar7 + 2,*param2);
  iVar5 = unnamed_function_172(uVar4,puVar7 + 5);
  if (iVar5 == 0) {
    unnamed_function_6718(&pcStack_38,puVar7 + 8);
    uVar4 = *puVar7;
    iVar5 = puVar7[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_28._4_4_ = 0x197d34;
    uStack_28._0_4_ = 0x202e;
    puStack_30 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_38;
    puStack_30[1] = iVar5;
    *puStack_30 = uVar4;
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\0') {
        unnamed_function_6719(&puStack_30,pcStack_38 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x38) == *(int *)(pcStack_38 + 0x3c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x34,&puStack_30);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_38 + 0x34) + *(int *)(pcStack_38 + 0x38) * 0x10);
        *puVar6 = CONCAT44(piStack_2c,puStack_30);
        *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_28;
        *(int *)((int)puVar6 + 0xc) = uStack_28._4_4_;
        if (*(int *)(uStack_28._4_4_ + 4) != 0) {
          uStack_28._0_4_ = 0;
          uStack_28._4_4_ = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar1 + 0x38) = (int)puVar6 - *(int *)(pcVar1 + 0x34) >> 4;
    }
    uVar4 = *puVar7;
    iVar5 = puVar7[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar3 = 0x197d44;
    iStack_3c = 0x197d44;
    uStack_40 = 0x202f;
    puVar7 = (undefined4 *)export::_Znwm(8);
    puVar7[1] = iVar5;
    *puVar7 = uVar4;
    puStack_48 = puVar7;
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\x01') {
        if (pcStack_38[0x33] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_38 + 0x28),
                     *(undefined4 *)(pcStack_38 + 0x2c));
        }
        else {
          iStack_8 = *(int *)(pcStack_38 + 0x30);
          uStack_10 = *(undefined8 *)(pcStack_38 + 0x28);
        }
        unnamed_function_1907(puVar7,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x44) == *(int *)(pcStack_38 + 0x48)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x40,&puStack_48);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_38 + 0x40) + *(int *)(pcStack_38 + 0x44) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x197d44;
        *puVar6 = CONCAT44(uStack_44,puVar7);
        *(undefined4 *)(puVar6 + 1) = 0x202f;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_38 + 0x44) = (int)puVar6 - *(int *)(pcStack_38 + 0x40) >> 4;
      iVar3 = iStack_3c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_48);
    }
    if (*(uint *)(uStack_28._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_28._4_4_ + 4) * 4))(puStack_30);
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
    uStack_20 = 0;
    uStack_28 = *(undefined8 *)(iVar5 + 0x18);
    uStack_1c = 0;
    iStack_18 = 0;
    uStack_14 = 0;
    puStack_30 = *(undefined4 **)(*param2 + 0xc);
    piStack_2c = *(int **)(*param2 + 0x10);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    if (*(char *)((int)puVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_20,puVar7[2],puVar7[3]);
    }
    else {
      iStack_18 = puVar7[4];
      uVar8 = *(undefined8 *)(puVar7 + 2);
      uStack_20 = (undefined4)uVar8;
      uStack_1c = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    unnamed_function_4225(puVar7,&puStack_30);
    if (iStack_18 < 0) {
      unnamed_function_14769(uStack_20);
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F6716   WASM index 6716  Address 0x806e8123 */

void unnamed_function_6716(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar6 = (undefined4 *)*param1;
  unnamed_function_6718(&pcStack_18,puVar6 + 2);
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x197d64;
  uStack_20 = 0x2030;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_6719(&puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x38) = (int)puVar3 - *(int *)(pcVar1 + 0x34) >> 4;
  }
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x197d74;
  iStack_2c = 0x197d74;
  uStack_30 = 0x2031;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar5;
  *puVar6 = uVar4;
  puStack_38 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),*(undefined4 *)(pcStack_18 + 0x2c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x30);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
      }
      unnamed_function_1907(puVar6,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x197d74;
      *puVar3 = CONCAT44(uStack_34,puVar6);
      *(undefined4 *)(puVar3 + 1) = 0x2031;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x44) = (int)puVar3 - *(int *)(pcStack_18 + 0x40) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6717   WASM index 6717  Address 0x806e8405 */

int * unnamed_function_6717(undefined4 param1,int param2)

{
  undefined1 auVar1 [16];
  int *param1_00;
  undefined4 param1_01;
  int iVar2;
  int *param1_02;
  int *piStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_169(0x1e47b0,param1);
  if (iVar2 == 0) {
    _auStack_20 = ZEXT816(0);
    uStack_10 = 0x3f800000;
    piStack_30 = *(int **)(param2 + 0xc);
    iStack_24 = 0x197cf4;
    uStack_28 = 0x2032;
    puStack_2c = auStack_20;
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30,&piStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    uStack_4 = 0x1e47b0;
    uStack_8 = param1;
    unnamed_function_4239(&piStack_30,&uStack_4,param1,&uStack_8);
    param1_02 = piStack_30 + 5;
    unnamed_function_274(param1_02,auStack_20);
    param1_00 = (int *)iStack_18;
    while (param1_00 != (int *)0x0) {
      iVar2 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar2;
    }
    param1_01 = auStack_20._0_4_;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xffffffe4;
    _auStack_20 = auVar1 << 0x20;
    if (param1_01 != 0) {
      unnamed_function_14769(param1_01);
    }
  }
  else {
    param1_02 = (int *)(iVar2 + 0x14);
  }
  return param1_02;
}



/* F6718   WASM index 6718  Address 0x806e8530 */

void unnamed_function_6718(undefined4 *param1,int param2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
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
  undefined4 uStack_60;
  char cStack_55;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint *puStack_40;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  ulonglong uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  int iStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*(char *)(param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
  }
  else {
    iStack_18 = *(int *)(param2 + 0x14);
    uStack_20 = *(undefined8 *)(param2 + 0xc);
  }
  puStack_14 = (undefined8 *)export::_Znwm(0xc);
  uStack_c = 1;
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_14,(undefined4)uStack_20,uStack_20._4_4_);
  }
  else {
    *(int *)(puStack_14 + 1) = iStack_18;
    *puStack_14 = uStack_20;
  }
  iStack_10 = 1;
  puStack_2c = (undefined8 *)export::_Znwm(8);
  *puStack_2c = 0x2b00000001;
  uStack_28 = 0x200000002;
  iStack_30 = 0x1743cc;
  uStack_34 = 0x170;
  unnamed_function_1396(&pcStack_8,param2,&puStack_14,&puStack_2c,param2 + 0x18,0,auStack_3c);
  puStack_40 = (uint *)0x197d24;
  uStack_44 = 0x2033;
  puVar6 = (undefined4 *)export::_Znwm(0x60);
  puVar3 = puStack_40;
  uVar2 = uStack_44;
  *puVar6 = 0x1904b8;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar10 = puVar6 + 4;
  memory_fill(0,0x50,0,puVar10);
  puVar6[1] = puVar6[1] + 1;
  param1[1] = puVar6;
  *param1 = puVar10;
  uVar7 = uStack_4c;
  if (*puStack_40 != 0) {
    uVar7 = (**(code **)((ulonglong)*puStack_40 * 4))(uStack_4c);
  }
  iStack_74 = 0x197d04;
  uStack_78 = 0x2034;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  pcVar4 = pcStack_8;
  puVar8[3] = uStack_48;
  puVar8[2] = uVar7;
  puVar8[1] = puVar6;
  *puVar8 = puVar10;
  puVar8[5] = puVar3;
  puVar8[4] = uVar2;
  uVar11 = puVar3[1];
  puStack_80 = puVar8;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uVar2 * 4))(&uStack_70,puVar8 + 2,pcStack_8 + 4);
      unnamed_function_4225(puVar8,&uStack_70);
      if (cStack_55 < '\0') {
        unnamed_function_14769(uStack_60);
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
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_80);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar9 = CONCAT44(uStack_7c,puVar8);
      *(undefined4 *)(puVar9 + 1) = uStack_78;
      *(int *)((int)puVar9 + 0xc) = iStack_74;
      if (*(int *)(iStack_74 + 4) != 0) {
        uStack_78 = 0;
        iStack_74 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar9 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar11 == 0) {
    puVar12 = puVar3;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar5 = 0x197d14;
  iStack_84 = 0x197d14;
  uStack_88 = 0x2035;
  puVar8 = (undefined4 *)export::_Znwm(8);
  puVar8[1] = puVar6;
  *puVar8 = puVar10;
  puStack_90 = puVar8;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
      }
      else {
        iStack_68 = *(int *)(pcStack_8 + 0x14);
        uStack_70 = *(undefined8 *)(pcStack_8 + 0xc);
      }
      unnamed_function_1907(puVar8,&uStack_70);
      if (iStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_90);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x197d14;
      *puVar9 = CONCAT44(uStack_8c,puVar8);
      *(undefined4 *)(puVar9 + 1) = 0x2035;
      iStack_84 = 0x1743cc;
      uStack_88 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar9 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar5 = iStack_84;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_90);
  }
  if (puStack_40[1] != 0) {
    (**(code **)((ulonglong)puStack_40[1] * 4))(uStack_4c);
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(uint *)(iStack_30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(auStack_3c[0]);
  }
  if (puStack_2c != (undefined8 *)0x0) {
    uStack_28 = uStack_28 & 0xffffffff00000000;
    unnamed_function_14769(puStack_2c);
  }
  puVar9 = puStack_14;
  if (puStack_14 != (undefined8 *)0x0) {
    if (iStack_10 != 0) {
      iVar5 = iStack_10 * 0xc;
      do {
        if (*(char *)((int)puVar9 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar9 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    iStack_10 = ((int)puVar9 - (int)puStack_14) / 0xc;
    unnamed_function_14769(puStack_14);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F6719   WASM index 6719  Address 0x806e8ad3 */

void unnamed_function_6719(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  param1_00 = *param1;
  uStack_20 = *param2;
  piStack_1c = (int *)param2[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined8 *)(param2 + 2);
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,param2[4],param2[5]);
  }
  else {
    iStack_8 = param2[6];
    uStack_10 = *(undefined8 *)(param2 + 4);
  }
  uStack_4 = *(undefined1 *)(param2 + 7);
  unnamed_function_4225(param1_00,&uStack_20);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6720   WASM index 6720  Address 0x806e8bdc */

void unnamed_function_6720(undefined1 (*param1) [16],undefined4 param2,int *param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  
  *(undefined8 *)(param1[1] + 5) = 0;
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  puVar1 = (undefined4 *)*param3;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
    iVar3 = puVar1[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      puVar1 = (undefined4 *)*param3;
    }
    *(int *)(*param1 + 4) = iVar3;
    *(undefined4 *)*param1 = uVar2;
    *(undefined8 *)(*param1 + 8) = *(undefined8 *)(puVar1 + 4);
    param1_00 = param1 + 1;
    if (param1_00 != (undefined1 (*) [16])(puVar1 + 6)) {
      if (*(char *)((int)puVar1 + 0x23) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,puVar1[6],puVar1[7]);
        return;
      }
      *(undefined4 *)(param1[1] + 8) = puVar1[8];
      *(undefined8 *)*param1_00 = *(undefined8 *)*(undefined1 (*) [16])(puVar1 + 6);
    }
  }
  return;
}



/* F6721   WASM index 6721  Address 0x806e8c93 */

void unnamed_function_6721(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined4 uStack_10;
  char cStack_5;
  
  iVar1 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(auStack_20,iVar1 + 8,param2);
  unnamed_function_4225(iVar1,auStack_20);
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



/* F6722   WASM index 6722  Address 0x806e8d34 */

undefined4 * unnamed_function_6722(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x48);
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
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 8,param1[8],param1[9]);
  }
  else {
    puVar1[10] = param1[10];
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  }
  if (*(char *)((int)param1 + 0x37) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb,param1[0xb],param1[0xc]);
  }
  else {
    puVar1[0xd] = param1[0xd];
    *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
  }
  uVar6 = *(undefined8 *)(param1 + 0xe);
  *(undefined8 *)(puVar1 + 0xe) = uVar6;
  puVar1[0x10] = param1[0x10];
  puVar5 = (uint *)param1[0x11];
  puVar1[0x11] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xe] = uVar2;
  }
  return puVar1;
}



/* F6723   WASM index 6723  Address 0x806e8ea1 */

void unnamed_function_6723(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x44) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x38));
    }
    if (*(char *)(param1 + 0x37) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
    }
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F6724   WASM index 6724  Address 0x806e8f81 */

undefined4 * unnamed_function_6724(undefined4 *param1)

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



/* F6725   WASM index 6725  Address 0x806e906f */

void unnamed_function_6725(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F6726   WASM index 6726  Address 0x806e911d */

undefined8 * unnamed_function_6726(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  
  param1_00 = (undefined8 *)export::_Znwm(0x50);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  param1_00[3] = param1[3];
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  puVar3 = *(uint **)((int)param1 + 0x24);
  *(uint **)((int)param1_00 + 0x24) = puVar3;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 3));
    *(undefined4 *)(param1_00 + 3) = uVar1;
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 5,*(undefined4 *)(param1 + 5),*(undefined4 *)((int)param1 + 0x2c));
  }
  else {
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
    param1_00[5] = param1[5];
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x34),*(undefined4 *)((int)param1 + 0x34),
               *(undefined4 *)(param1 + 7));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
    *(undefined8 *)((int)param1_00 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
  }
  param1_00[8] = param1[8];
  *(undefined4 *)(param1_00 + 9) = *(undefined4 *)(param1 + 9);
  puVar3 = *(uint **)((int)param1 + 0x4c);
  *(uint **)((int)param1_00 + 0x4c) = puVar3;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 8));
    *(undefined4 *)(param1_00 + 8) = uVar1;
  }
  return param1_00;
}



/* F6727   WASM index 6727  Address 0x806e928f */

void unnamed_function_6727(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[0x13] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[0x13] + 4) * 4))(param1[0x10]);
    }
    if (*(char *)((int)param1 + 0x3f) < '\0') {
      unnamed_function_14769(param1[0xd]);
    }
    if (*(char *)((int)param1 + 0x33) < '\0') {
      unnamed_function_14769(param1[10]);
    }
    if (*(uint *)(param1[9] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[9] + 4) * 4))(param1[6]);
    }
    if (*(char *)((int)param1 + 0x17) < '\0') {
      unnamed_function_14769(param1[3]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6728   WASM index 6728  Address 0x806e9331 */

void unnamed_function_6728(undefined4 *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *param2_00;
  int param3;
  undefined4 *param1_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piVar2 = *(int **)*param1;
  iVar3 = piVar2[1];
  iVar4 = *piVar2;
  if (iVar3 == 0) {
    iVar6 = 0;
code_r0x806e93db:
    if (iVar6 != iVar3 * 0xc) {
      return;
    }
  }
  else {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar6) {
      param2_00 = param2;
    }
    param3 = param2[1];
    if (-1 < iVar6) {
      param3 = iVar6;
    }
    iVar6 = 0;
    do {
      puVar5 = (undefined4 *)(iVar6 + iVar4);
      iVar7 = (int)*(char *)((int)puVar5 + 0xb);
      iVar1 = puVar5[1];
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      if (param3 == iVar1) {
        param1_00 = (undefined4 *)*puVar5;
        if (-1 < iVar7) {
          param1_00 = puVar5;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar1 == 0) goto code_r0x806e93db;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar3 * 0xc != iVar6);
  }
  puStack_14 = (undefined8 *)(iVar4 + iVar3 * 0xc);
  ppuStack_10 = &puStack_14;
  piStack_c = param2;
  piStack_8 = piVar2;
  if (piVar2[2] == iVar3) {
    unnamed_function_174(&ppuStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_14,*param2,param2[1]);
    }
    else {
      *(int *)(puStack_14 + 1) = param2[2];
      *puStack_14 = *(undefined8 *)param2;
    }
    puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  piVar2[1] = ((int)puStack_14 - *piVar2) / 0xc;
  return;
}



/* F6729   WASM index 6729  Address 0x806e9488 */

/* WARNING: Removing unreachable block (ram,0x806e96dd) */
/* WARNING: Removing unreachable block (ram,0x806e96f0) */
/* WARNING: Removing unreachable block (ram,0x806e9708) */
/* WARNING: Removing unreachable block (ram,0x806e9714) */
/* WARNING: Removing unreachable block (ram,0x806e9706) */
/* WARNING: Removing unreachable block (ram,0x806e9717) */
/* WARNING: Removing unreachable block (ram,0x806e96ee) */

void unnamed_function_6729(undefined4 param1,undefined4 *param2)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar3 = param2[0xf];
  if ((uint)param2[3] <= uVar3) {
    auStack_10 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    unnamed_function_4220(param1,auStack_20);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    uVar5 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    return;
  }
  param2[0xf] = uVar3 + 1;
  puVar4 = (undefined8 *)(param2[2] + uVar3 * 0xc);
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar4 + 1);
    uStack_30 = *puVar4;
  }
  if (param2[1] != 0) {
    uVar5 = *param2;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar2 != (int *)0x0) {
      unnamed_function_2102(auStack_38,&uStack_30,param2 + 5,param2 + 8);
      piVar2[1] = piVar2[1] + 1;
      if (iStack_28 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_54,(undefined4)uStack_30,uStack_30._4_4_);
      }
      else {
        iStack_4c = iStack_28;
        uStack_54 = uStack_30;
      }
      iStack_3c = 0x197e60;
      uStack_40 = 0x2036;
      apuStack_48[0] = (undefined4 *)export::_Znwm(0x14);
      iVar6 = iStack_4c;
      uVar1 = uStack_54;
      apuStack_48[0][1] = piVar2;
      *apuStack_48[0] = uVar5;
      uStack_54 = 0;
      *(undefined8 *)(apuStack_48[0] + 2) = uVar1;
      iStack_4c = 0;
      apuStack_48[0][4] = iVar6;
      unnamed_function_4222(param1,auStack_38,apuStack_48);
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
      }
      if (iStack_4c < 0) {
        unnamed_function_14769((undefined4)uStack_54);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piStack_34[2];
        if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      iVar6 = piVar2[1];
      piVar2[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (-1 < iStack_28) {
        return;
      }
      unnamed_function_14769((undefined4)uStack_30);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F6730   WASM index 6730  Address 0x806e97ef */

void unnamed_function_6730(int *param1,undefined4 *param2,int *param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  int iStack_7c;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  char *pcStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar6 = 0;
  piVar5 = (int *)*param2;
  if (*param3 == 1) {
    unnamed_function_6729(param1,*piVar5);
  }
  else if ((*param3 == 2) && (iStack_58 = param3[2], iStack_58 != 0)) {
    piStack_54 = (int *)param3[3];
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined8 *)(param3 + 4);
    if (*(char *)((int)param3 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,param3[6],param3[7]);
    }
    else {
      iStack_40 = param3[8];
      uStack_48 = *(undefined8 *)(param3 + 6);
    }
    uStack_3c = (undefined1)param3[9];
    unnamed_function_4220(param1,&iStack_58);
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    puVar3 = (undefined4 *)export::_Znwm(0x60);
    *puVar3 = 0x1904b8;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x50,0,puVar3 + 4);
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 4);
    unnamed_function_2081(&pcStack_60,piVar5 + 2,*piVar5 + 0x2c);
    iVar8 = piVar5[1];
    uStack_8c = *(undefined8 *)piVar5;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    if (*(char *)((int)piVar5 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_84,piVar5[2],piVar5[3]);
    }
    else {
      iStack_7c = piVar5[4];
      uStack_84 = *(undefined8 *)(piVar5 + 2);
    }
    iVar8 = *param1;
    iVar9 = param1[1];
    uStack_78 = *(undefined8 *)param1;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      iVar6 = iVar9;
    }
    iStack_64 = 0x197e20;
    uStack_68 = 0x2037;
    puStack_70 = (undefined8 *)export::_Znwm(0x1c);
    pcVar2 = pcStack_60;
    iVar9 = iStack_7c;
    uVar1 = uStack_84;
    iStack_7c = 0;
    *puStack_70 = uStack_8c;
    uStack_84 = 0;
    puStack_70[1] = uVar1;
    *(int *)(puStack_70 + 2) = iVar9;
    *(int *)(puStack_70 + 3) = iVar6;
    *(int *)((int)puStack_70 + 0x14) = iVar8;
    uStack_78 = 0;
    uStack_8c = 0;
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\0') {
        unnamed_function_6733(puStack_70,pcStack_60 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_60 + 0x1c) == *(int *)(pcStack_60 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x18,&puStack_70);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_60 + 0x18) + *(int *)(pcStack_60 + 0x1c) * 0x10);
        *puVar4 = CONCAT44(uStack_6c,puStack_70);
        *(undefined4 *)(puVar4 + 1) = uStack_68;
        *(int *)((int)puVar4 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar4 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    iVar6 = *piVar5;
    iVar8 = piVar5[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar9 = *param1;
    iVar7 = param1[1];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iStack_94 = 0x197e50;
    uStack_98 = 0x2038;
    piVar5 = (int *)export::_Znwm(0x10);
    piVar5[3] = iVar7;
    piVar5[2] = iVar9;
    piVar5[1] = iVar8;
    *piVar5 = iVar6;
    piStack_a0 = piVar5;
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\x01') {
        unnamed_function_6729(&pcStack_18,iVar6);
        iVar6 = piVar5[2];
        iVar8 = piVar5[3];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iStack_1c = 0x197e30;
        uStack_20 = 0x2039;
        piStack_28 = (int *)export::_Znwm(8);
        pcVar2 = pcStack_18;
        piStack_28[1] = iVar8;
        *piStack_28 = iVar6;
        if (*pcStack_18 == '\x01') {
          if (pcStack_18[1] == '\0') {
            unnamed_function_4233(piStack_28,pcStack_18 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
            puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&piStack_28);
          }
          else {
            puVar4 = (undefined8 *)
                     (*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
            *puVar4 = CONCAT44(uStack_24,piStack_28);
            *(undefined4 *)(puVar4 + 1) = uStack_20;
            *(int *)((int)puVar4 + 0xc) = iStack_1c;
            if (*(int *)(iStack_1c + 4) != 0) {
              uStack_20 = 0;
              iStack_1c = 0x1743cc;
            }
            puVar4 = puVar4 + 2;
          }
          *(int *)(pcVar2 + 0x38) = (int)puVar4 - *(int *)(pcVar2 + 0x34) >> 4;
        }
        iVar6 = piVar5[2];
        iVar8 = piVar5[3];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iStack_2c = 0x197e40;
        uStack_30 = 0x203a;
        piVar5 = (int *)export::_Znwm(8);
        piVar5[1] = iVar8;
        *piVar5 = iVar6;
        piStack_38 = piVar5;
        if (*pcStack_18 == '\x01') {
          if (pcStack_18[1] == '\x01') {
            if (pcStack_18[0x33] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),
                         *(undefined4 *)(pcStack_18 + 0x2c));
            }
            else {
              iStack_8 = *(int *)(pcStack_18 + 0x30);
              uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
            }
            unnamed_function_1907(piVar5,&uStack_10);
            if (iStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
        }
        else {
          if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
            puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&piStack_38);
          }
          else {
            puVar4 = (undefined8 *)
                     (*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
            *puVar4 = CONCAT44(uStack_34,piVar5);
            *(undefined4 *)(puVar4 + 1) = uStack_30;
            *(int *)((int)puVar4 + 0xc) = iStack_2c;
            if (*(int *)(iStack_2c + 4) != 0) {
              uStack_30 = 0;
              iStack_2c = 0x1743cc;
            }
            puVar4 = puVar4 + 2;
          }
          *(int *)(pcStack_18 + 0x44) = (int)puVar4 - *(int *)(pcStack_18 + 0x40) >> 4;
        }
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
        }
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piStack_14[2];
          if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
      }
    }
    else {
      if (*(int *)(pcStack_60 + 0x28) == *(int *)(pcStack_60 + 0x2c)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x24,&piStack_a0);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_60 + 0x24) + *(int *)(pcStack_60 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x197e50;
        *puVar4 = CONCAT44(uStack_9c,piVar5);
        *(undefined4 *)(puVar4 + 1) = 0x2038;
        iStack_94 = 0x1743cc;
        uStack_98 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_60 + 0x28) = (int)puVar4 - *(int *)(pcStack_60 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(piStack_a0);
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
    }
    piVar5 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_7c < 0) {
      unnamed_function_14769((undefined4)uStack_84);
    }
    piVar5 = uStack_8c._4_4_;
    if ((uStack_8c._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_8c._4_4_[1], uStack_8c._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8c._4_4_ + 8) * 4))(uStack_8c._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
  }
  return;
}



/* F6731   WASM index 6731  Address 0x806ea039 */

void unnamed_function_6731(int param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x44) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x38));
  }
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  iVar2 = *(int *)(param1 + 0x14);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar4 = *(int *)(param1 + 0x18) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = (iVar2 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x10);
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F6732   WASM index 6732  Address 0x806ea12d */

void unnamed_function_6732(undefined4 *param1,undefined4 param2)

{
  unnamed_function_6733(*param1,param2);
  return;
}



/* F6733   WASM index 6733  Address 0x806ea13b */

void unnamed_function_6733(int *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined1 auVar14 [4];
  byte bVar15;
  int iVar16;
  int *param2_00;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 *puStack_20;
  int *apiStack_1c [2];
  undefined1 *puStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar11 = *param1;
  piVar10 = param1 + 2;
  iVar16 = *param2;
  uVar5 = unnamed_function_6717(piVar10,iVar16);
  param2_00 = (int *)(iVar11 + 0x14);
  iVar6 = unnamed_function_172(uVar5,param2_00);
  if (iVar6 == 0) {
    iVar6 = unnamed_function_169(0x1e47c4,piVar10);
    if (iVar6 == 0) {
      _auStack_70 = ZEXT816(0);
      auStack_60._0_4_ = 0x3f800000;
      unnamed_function_1378(&uStack_10,*(undefined4 *)(iVar16 + 0xc));
      puVar9 = (undefined8 *)uStack_10;
      if (uStack_10._4_4_ != (int *)0x0) {
        puVar4 = (undefined8 *)uStack_10 + (int)uStack_10._4_4_ * 4;
        do {
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
          }
          else {
            uStack_38 = *(int *)(puVar9 + 1);
            uStack_40 = *puVar9;
          }
          iVar7 = (int)uStack_38._3_1_;
          iVar6 = uStack_40._4_4_;
          if (-1 < iVar7) {
            iVar6 = iVar7;
          }
          if (iVar6 != 0) {
            pbVar12 = (byte *)uStack_40;
            if (-1 < iVar7) {
              pbVar12 = (byte *)&uStack_40;
            }
            do {
              bVar1 = *pbVar12;
              bVar15 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                bVar15 = bVar1;
              }
              *pbVar12 = bVar15;
              pbVar12 = pbVar12 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iStack_28 = uStack_38;
          uStack_30 = uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          puStack_20 = &uStack_30;
          puStack_14 = auStack_70;
          unnamed_function_6735(apiStack_1c,&puStack_14,puStack_20,&puStack_20);
          *(undefined1 (*) [16])(apiStack_1c[0] + 6) = *(undefined1 (*) [16])(puVar9 + 2);
          if (iStack_28 < 0) {
            unnamed_function_14769((char *)uStack_30);
          }
          if (uStack_38 < 0) {
            unnamed_function_14769((byte *)uStack_40);
          }
          puVar9 = puVar9 + 4;
        } while (puVar4 != puVar9);
        puVar9 = (undefined8 *)uStack_10;
      }
      if (puVar9 != (undefined8 *)0x0) {
        puVar4 = puVar9;
        if (uStack_10._4_4_ != (int *)0x0) {
          iVar6 = (int)uStack_10._4_4_ << 5;
          do {
            if (*(char *)((int)puVar9 + iVar6 + -0x15) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar9 + iVar6 + -0x20));
            }
            iVar6 = iVar6 + -0x20;
          } while (iVar6 != 0);
          puVar4 = (undefined8 *)uStack_10;
        }
        uStack_10 = CONCAT44((int)puVar9 - (int)puVar4 >> 5,(undefined8 *)uStack_10);
        unnamed_function_14769(puVar4);
      }
      uStack_30 = CONCAT44(uStack_30._4_4_,0x1e47c4);
      apiStack_1c[0] = piVar10;
      unnamed_function_4239(&uStack_10,&uStack_30,piVar10,apiStack_1c);
      iVar6 = (int)(undefined8 *)uStack_10 + 0x14;
      unnamed_function_274(iVar6,auStack_70);
      piVar18 = (int *)auStack_6c._4_4_;
      while (piVar18 != (int *)0x0) {
        iVar7 = *piVar18;
        if (*(char *)((int)piVar18 + 0x13) < '\0') {
          unnamed_function_14769(piVar18[2]);
        }
        unnamed_function_14769(piVar18);
        piVar18 = (int *)iVar7;
      }
      auVar14 = auStack_70;
      auVar3._12_4_ = 0;
      auVar3._0_12_ = auStack_6c;
      _auStack_70 = auVar3 << 0x20;
      if (auVar14 != (undefined1  [4])0x0) {
        unnamed_function_14769(auVar14);
      }
    }
    else {
      iVar6 = iVar6 + 0x14;
    }
    iVar6 = unnamed_function_172(iVar6,iVar11 + 0x20);
    if (((iVar6 != 0) &&
        (iVar7 = (**(code **)((ulonglong)*(uint *)(**(int **)(iVar16 + 0xc) + 8) * 4))
                           (*(int **)(iVar16 + 0xc),*(undefined8 *)(iVar6 + 0x20)), iVar7 != 0)) &&
       (*(int *)(iVar7 + 8) == 1)) {
      unnamed_function_1376(&uStack_10,*(undefined4 *)(iVar16 + 0xc),*(undefined8 *)(iVar6 + 0x20));
      if ((undefined8 *)uStack_10 != (undefined8 *)0x0) {
        uStack_44 = 6;
        uStack_48 = 0x143d0b;
        uStack_b8 = 0x600143d0b;
        bVar2 = false;
        pcVar8 = (char *)unnamed_function_788((undefined8 *)uStack_10,&uStack_b8);
        pcVar13 = (char *)0x1751a4;
        if (*pcVar8 == '\x02') {
          pcVar13 = pcVar8 + 0x10;
        }
        iVar7 = *(int *)(pcVar13 + 4);
        if (-1 < pcVar13[0xb]) {
          iVar7 = (int)pcVar13[0xb];
        }
        if (iVar7 != 0) {
          uStack_4c = 6;
          uStack_50 = 0x143d0b;
          uStack_c0 = 0x600143d0b;
          pcVar8 = (char *)unnamed_function_788((undefined8 *)uStack_10,&uStack_c0);
          pcVar13 = (char *)0x1751a4;
          if (*pcVar8 == '\x02') {
            pcVar13 = pcVar8 + 0x10;
          }
          unnamed_function_6697(auStack_70,pcVar13);
          iVar17 = (int)auStack_6c[7];
          iVar7 = auStack_6c._0_4_;
          if (-1 < iVar17) {
            iVar7 = iVar17;
          }
          iVar19 = (int)*(char *)(iVar11 + 0x1f);
          iVar11 = *(int *)(iVar11 + 0x18);
          if (-1 < iVar19) {
            iVar11 = iVar19;
          }
          if (iVar7 == iVar11) {
            auVar14 = auStack_70;
            if (-1 < iVar17) {
              auVar14 = (undefined1  [4])auStack_70;
            }
            piVar18 = (int *)*param2_00;
            if (-1 < iVar19) {
              piVar18 = param2_00;
            }
            iVar11 = unnamed_function_14743(auVar14,piVar18,iVar7);
            bVar2 = iVar11 == 0;
          }
          if (iVar17 < 0) {
            unnamed_function_14769(auStack_70);
          }
          if (bVar2) {
            auStack_60._0_13_ = ZEXT513(0);
            auStack_70 = *(undefined1 (*) [4])(iVar16 + 0xc);
            auStack_6c._4_8_ = *(undefined8 *)(iVar6 + 0x20);
            auStack_6c._0_4_ = *(int *)(iVar16 + 0x10);
            if (auStack_6c._0_4_ != 0) {
              *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
            }
            if (*(char *)((int)param1 + 0x13) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (auStack_60,param1[2],param1[3]);
            }
            else {
              auStack_60._8_4_ = param1[4];
              auStack_60._0_8_ = *(undefined8 *)piVar10;
            }
            piVar10 = uStack_10._4_4_;
            if ((uStack_10._4_4_ != (int *)0x0) &&
               (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
              iVar6 = piVar10[2];
              if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            goto code_r0x806ea76f;
          }
        }
      }
      piVar10 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    auStack_60 = ZEXT816(0);
    _auStack_70 = ZEXT816(0);
  }
  else {
    auStack_60._0_13_ = ZEXT513(0);
    auStack_70 = *(undefined1 (*) [4])(iVar16 + 0xc);
    auStack_6c._4_8_ = *(undefined8 *)(iVar6 + 0x18);
    auStack_6c._0_4_ = *(int *)(iVar16 + 0x10);
    if (auStack_6c._0_4_ != 0) {
      *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
    }
    if (*(char *)((int)param1 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (auStack_60,param1[2],param1[3]);
    }
    else {
      auStack_60._8_4_ = param1[4];
      auStack_60._0_8_ = *(undefined8 *)piVar10;
    }
code_r0x806ea76f:
    if (auStack_70 != (undefined1  [4])0x0) {
      iStack_90 = (int)auStack_70;
      piStack_8c = (int *)auStack_6c._0_4_;
      if ((int *)auStack_6c._0_4_ != (int *)0x0) {
        *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
      }
      uStack_88 = auStack_6c._4_8_;
      if (auStack_60[0xb] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,auStack_60._0_4_,auStack_60._4_4_);
      }
      else {
        iStack_78 = auStack_60._8_4_;
        uStack_80 = auStack_60._0_8_;
      }
      uStack_74 = auStack_60[0xc];
      unnamed_function_4225(param1 + 5,&iStack_90);
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
      piVar10 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      goto code_r0x806eab38;
    }
  }
  unnamed_function_6729(&uStack_30,*param1);
  iVar6 = param1[5];
  iVar11 = param1[6];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iStack_94 = 0x197e00;
  uStack_98 = 0x203b;
  piStack_a0 = (int *)export::_Znwm(8);
  piStack_a0[1] = iVar11;
  *piStack_a0 = iVar6;
  pcVar13 = (char *)uStack_30;
  if (*(char *)uStack_30 == '\x01') {
    if (((char *)uStack_30)[1] == '\0') {
      unnamed_function_4233(piStack_a0,(char *)uStack_30 + 8);
    }
  }
  else {
    if (*(int *)((char *)uStack_30 + 0x38) == *(int *)((char *)uStack_30 + 0x3c)) {
      puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_30 + 0x34,&piStack_a0);
    }
    else {
      puVar9 = (undefined8 *)
               (*(int *)((char *)uStack_30 + 0x34) + *(int *)((char *)uStack_30 + 0x38) * 0x10);
      *puVar9 = CONCAT44(uStack_9c,piStack_a0);
      *(undefined4 *)(puVar9 + 1) = uStack_98;
      *(int *)((int)puVar9 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar13 + 0x38) = (int)puVar9 - *(int *)(pcVar13 + 0x34) >> 4;
  }
  iVar6 = param1[5];
  iVar11 = param1[6];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iVar16 = 0x197e10;
  iStack_a4 = 0x197e10;
  uStack_a8 = 0x203c;
  piVar10 = (int *)export::_Znwm(8);
  piVar10[1] = iVar11;
  *piVar10 = iVar6;
  pcVar13 = (char *)uStack_30;
  piStack_b0 = piVar10;
  if (*(char *)uStack_30 == '\x01') {
    if (((char *)uStack_30)[1] == '\x01') {
      if (((char *)uStack_30)[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)((char *)uStack_30 + 0x28),
                   *(undefined4 *)((char *)uStack_30 + 0x2c));
      }
      else {
        iStack_8 = *(int *)((char *)uStack_30 + 0x30);
        uStack_10 = *(undefined8 *)((char *)uStack_30 + 0x28);
      }
      unnamed_function_1907(piVar10,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_30 + 0x44) == *(int *)((char *)uStack_30 + 0x48)) {
      puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_30 + 0x40,&piStack_b0);
    }
    else {
      puVar9 = (undefined8 *)
               (*(int *)((char *)uStack_30 + 0x40) + *(int *)((char *)uStack_30 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x197e10;
      *puVar9 = CONCAT44(uStack_ac,piVar10);
      *(undefined4 *)(puVar9 + 1) = 0x203c;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar13 + 0x44) = (int)puVar9 - *(int *)(pcVar13 + 0x40) >> 4;
    iVar16 = iStack_a4;
  }
  if (*(uint *)(iVar16 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar16 + 4) * 4))(piStack_b0);
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(piStack_a0);
  }
  piVar10 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
code_r0x806eab38:
  if (auStack_60[0xb] < '\0') {
    unnamed_function_14769(auStack_60._0_4_);
  }
  uVar5 = auStack_6c._0_4_;
  if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F6734   WASM index 6734  Address 0x806eabb1 */

void unnamed_function_6734(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar4 = (undefined4 *)*param1;
  unnamed_function_6729(&pcStack_18,*puVar4);
  uVar5 = puVar4[2];
  iVar6 = puVar4[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_1c = 0x197e30;
  uStack_20 = 0x2039;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar6;
  *puStack_28 = uVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_4233(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x38) = (int)puVar3 - *(int *)(pcVar1 + 0x34) >> 4;
  }
  uVar5 = puVar4[2];
  iVar6 = puVar4[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar2 = 0x197e40;
  iStack_2c = 0x197e40;
  uStack_30 = 0x203a;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = iVar6;
  *puVar4 = uVar5;
  puStack_38 = puVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),*(undefined4 *)(pcStack_18 + 0x2c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x30);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
      }
      unnamed_function_1907(puVar4,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x197e40;
      *puVar3 = CONCAT44(uStack_34,puVar4);
      *(undefined4 *)(puVar3 + 1) = 0x203a;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x44) = (int)puVar3 - *(int *)(pcStack_18 + 0x40) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6735   WASM index 6735  Address 0x806eae92 */

void unnamed_function_6735(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  undefined8 *puVar11;
  uint uVar12;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x806eb194;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x28);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar11 = (undefined8 *)*param4;
  piVar2[4] = *(int *)(puVar11 + 1);
  *(undefined8 *)(piVar2 + 2) = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x806eb0f7;
  uVar8 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  if (uVar8 == 1) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar8) {
code_r0x806eb0bb:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar9 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar9 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x806eb0bb;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x806eb0f7:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x806eb194:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F6736   WASM index 6736  Address 0x806eb1a1 */

undefined8 * unnamed_function_6736(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined8 *param1_01;
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int param1_02;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  param1_00 = (undefined8 *)export::_Znwm(0x34);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  *(undefined4 *)(param1_00 + 4) = 0;
  param1_00[3] = 0;
  uVar2 = *(uint *)((int)param1 + 0x1c);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = *(undefined8 **)(param1 + 3);
    param1_02 = uVar2 * 0xc;
    param1_01 = (undefined8 *)export::_Znwm(param1_02);
    *(uint *)(param1_00 + 4) = uVar2;
    *(undefined4 *)((int)param1_00 + 0x1c) = 0;
    *(undefined8 **)(param1_00 + 3) = param1_01;
    iVar4 = -(int)param1_01;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_01,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        *(undefined4 *)(param1_01 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1_01 = *puVar3;
      }
      iVar4 = iVar4 + -0xc;
      param1_01 = (undefined8 *)((int)param1_01 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_02 = param1_02 + -0xc;
    } while (param1_02 != 0);
    *(int *)((int)param1_00 + 0x1c) = -(*(int *)(param1_00 + 3) + iVar4) / 0xc;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0x24);
  *(undefined8 *)((int)param1_00 + 0x24) = uVar6;
  *(undefined4 *)((int)param1_00 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  puVar5 = *(uint **)(param1 + 6);
  *(uint **)(param1_00 + 6) = puVar5;
  uVar2 = *puVar5;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar6);
    *(undefined4 *)((int)param1_00 + 0x24) = uVar1;
  }
  return param1_00;
}



/* F6737   WASM index 6737  Address 0x806eb324 */

void unnamed_function_6737(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[0xc] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[0xc] + 4) * 4))(param1[9]);
    }
    iVar1 = param1[6];
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (param1[7] != 0) {
        iVar2 = param1[7] * 0xc;
        do {
          if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
        } while (iVar2 != 0);
        iVar2 = param1[6];
      }
      param1[7] = (iVar1 - iVar2) / 0xc;
      unnamed_function_14769(iVar2);
    }
    if (*(char *)((int)param1 + 0x17) < '\0') {
      unnamed_function_14769(param1[3]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6738_Buffer_uploads_bounds_and_CPU_data_release   WASM index 6738  Address 0x806eb3ec */

/* WARNING: Removing unreachable block (ram,0x806eb514) */
/* WARNING: Removing unreachable block (ram,0x806ebba4) */

void unnamed_function_6738(int *param1,uint *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  int *piVar27;
  uint uVar28;
  uint *puVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  uint uVar32;
  
  dVar8 = 0.0;
  piVar27 = param1 + 0x149;
  uVar17 = param1[0x14a];
  if ((uVar17 != 0) && (param1[0x14c] != 0)) {
    uVar28 = *param2;
    uVar21 = uVar28 & uVar17 - 1;
    uVar23 = popcnt(uVar17);
    if ((1 < uVar23) && (uVar21 = uVar28, uVar17 <= uVar28)) {
      uVar21 = uVar28 % uVar17;
    }
    piVar10 = *(int **)(*piVar27 + uVar21 * 4);
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      do {
        uVar18 = piVar10[1];
        if (uVar28 == uVar18) {
          if (piVar10[2] == uVar28) {
            if ((param2[0x11] != 0) && (param2[2] == 0)) {
              piVar10[6] = param2[9];
              return;
            }
            if (param2[9] <= (uint)piVar10[6]) {
              return;
            }
            if (cRam001e4978 == '\x01') {
              dRam001e4c28 = dRam001e4c28 + 1.0;
              dRam001e4c30 = (double)param2[2] + dRam001e4c30;
            }
            import::g::bbuf(param3,piVar10[3]);
            if (piVar10[7] == param2[2]) {
              uVar17 = param2[0xb];
              if (uVar17 == 0) {
                import::g::bsub(param3,0,param2[1],piVar10[7]);
              }
              else {
                iVar9 = clz(uVar17);
                unnamed_function_6739(param2[10],param2[10] + uVar17 * 8,iVar9 << 1 ^ 0x3e,1);
                uVar17 = param2[0xb];
                if (uVar17 < 2) {
                  iVar25 = 1;
                }
                else {
                  iVar25 = 0;
                  iVar9 = 8;
                  uVar21 = 1;
                  do {
                    uVar23 = param2[10];
                    puVar29 = (uint *)(uVar23 + iVar9);
                    piVar27 = (int *)(uVar23 + iVar25 * 8);
                    uVar28 = piVar27[1];
                    if (*piVar27 + uVar28 + 1 < *puVar29) {
                      iVar25 = iVar25 + 1;
                      *(undefined8 *)(uVar23 + iVar25 * 8) = *(undefined8 *)puVar29;
                      uVar17 = param2[0xb];
                    }
                    else {
                      uVar23 = puVar29[1] + (*puVar29 - *piVar27);
                      if (uVar28 <= uVar23) {
                        uVar28 = uVar23;
                      }
                      piVar27[1] = uVar28;
                    }
                    iVar9 = iVar9 + 8;
                    uVar21 = uVar21 + 1;
                  } while (uVar21 < uVar17);
                  iVar25 = iVar25 + 1;
                }
                unnamed_function_6740(param2 + 10,iVar25);
                uVar17 = 4;
                uVar21 = (byte)param2[4] - 1 & 0xff;
                if (uVar21 < 4) {
                  uVar17 = (uint)*(byte *)(uVar21 + 0x197e94);
                }
                if (param2[0xb] != 0) {
                  piVar27 = (int *)param2[10];
                  piVar22 = piVar27 + param2[0xb] * 2;
                  do {
                    import::g::bsub(param3,*piVar27 * uVar17,*piVar27 * uVar17 + param2[1],
                                    piVar27[1] * uVar17);
                    piVar27 = piVar27 + 2;
                  } while (piVar27 != piVar22);
                }
                param2[0xb] = 0;
              }
            }
            else {
              unnamed_function_7048(2,0x169fb8,0);
              import::g::bdat(param3,param2[1],param2[2],param2[7]);
              uVar17 = piVar10[7];
              uVar21 = param2[2];
              piVar10[7] = uVar21;
              uVar30 = *(longlong *)(*param1 + 0x30) + (ulonglong)uVar21;
              uVar31 = uVar30 - uVar17;
              if (uVar30 < uVar31) {
                uVar31 = 0;
              }
              *(ulonglong *)(*param1 + 0x30) = uVar31;
            }
            piVar10[6] = param2[9];
            return;
          }
        }
        else {
          if (uVar23 < 2) {
            uVar18 = uVar18 & uVar17 - 1;
          }
          else if (uVar17 <= uVar18) {
            uVar18 = uVar18 % uVar17;
          }
          if (uVar18 != uVar21) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
  iVar9 = import::g::cbuf();
  import::g::bbuf(param3,iVar9);
  import::g::bdat(param3,param2[1],param2[2],param2[7]);
  if (cRam001e4978 == '\x01') {
    dRam001e4c28 = dRam001e4c28 + 1.0;
    dRam001e4c30 = (double)param2[2] + dRam001e4c30;
  }
  uVar17 = (byte)param2[4] - 1 & 0xff;
  if (uVar17 < 6) {
    uVar21 = (uint)*(byte *)(uVar17 + 0x197e8c);
    uVar17 = (uint)*(ushort *)(uVar17 * 2 + 0x197e80);
  }
  else {
    uVar21 = 4;
    uVar17 = 0x1406;
  }
  uVar18 = param2[9];
  uVar19 = param2[2];
  uVar28 = 0;
  uVar20 = *param2;
  uVar23 = param1[0x14a];
  if (uVar23 != 0) {
    uVar28 = uVar23 - 1 & uVar20;
    uVar24 = popcnt(uVar23);
    if ((1 < uVar24) && (uVar28 = uVar20, uVar23 <= uVar20)) {
      uVar28 = uVar20 % uVar23;
    }
    puVar26 = *(undefined4 **)(*piVar27 + uVar28 * 4);
    if ((puVar26 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar26, piVar10 != (int *)0x0)) {
      do {
        uVar32 = piVar10[1];
        if (uVar20 == uVar32) {
          if (piVar10[2] == uVar20) goto code_r0x806eb83c;
        }
        else {
          if (uVar24 < 2) {
            uVar32 = uVar32 & uVar23 - 1;
          }
          else if (uVar23 <= uVar32) {
            uVar32 = uVar32 % uVar23;
          }
          if (uVar32 != uVar28) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
  piVar10 = (int *)export::_Znwm(0x20);
  uVar24 = *param2;
  piVar10[3] = 0;
  piVar10[4] = 0;
  piVar10[7] = 0;
  piVar10[1] = uVar20;
  *piVar10 = 0;
  piVar10[2] = uVar24;
  piVar10[5] = 4;
  piVar10[6] = 0;
  if ((float)(param1[0x14c] + 1) <= (float)param1[0x14d] * (float)uVar23) goto code_r0x806eb79f;
  uVar28 = 2;
  uVar24 = (uint)((uVar23 & uVar23 - 1) != 0 || uVar23 < 3) | uVar23 << 1;
  uVar32 = (uint)CEIL((float)(param1[0x14c] + 1) / (float)param1[0x14d]);
  if (uVar24 <= uVar32) {
    uVar24 = uVar32;
  }
  if ((uVar24 != 1) && (uVar28 = uVar24, (uVar24 & uVar24 - 1) != 0)) {
    uVar28 = export::_ZNSt3__212__next_primeEm(uVar24);
    uVar23 = param1[0x14a];
  }
  if (uVar23 < uVar28) {
code_r0x806eb763:
    unnamed_function_207(piVar27,uVar28);
  }
  else if (uVar28 < uVar23) {
    uVar24 = (uint)CEIL((float)(uint)param1[0x14c] / (float)param1[0x14d]);
    if ((uVar23 < 3) || (uVar32 = popcnt(uVar23), 1 < uVar32)) {
      uVar24 = export::_ZNSt3__212__next_primeEm(uVar24);
    }
    else {
      iVar25 = clz(uVar24 - 1);
      if (1 < uVar24) {
        uVar24 = 1 << (0x20U - iVar25 & 0x1f);
      }
    }
    if (uVar28 <= uVar24) {
      uVar28 = uVar24;
    }
    if (uVar28 < uVar23) goto code_r0x806eb763;
  }
  uVar23 = param1[0x14a];
  if ((uVar23 & uVar23 - 1) == 0) {
    uVar28 = uVar23 - 1 & uVar20;
  }
  else {
    uVar28 = uVar20;
    if (uVar23 <= uVar20) {
      uVar28 = uVar20 % uVar23;
    }
  }
code_r0x806eb79f:
  iVar25 = *piVar27;
  puVar26 = (undefined4 *)(iVar25 + uVar28 * 4);
  piVar27 = (int *)*puVar26;
  if (piVar27 == (int *)0x0) {
    *piVar10 = param1[0x14b];
    param1[0x14b] = (int)piVar10;
    *puVar26 = param1 + 0x14b;
    if (*piVar10 != 0) {
      uVar28 = *(uint *)(*piVar10 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar28 = uVar28 & uVar23 - 1;
      }
      else if (uVar23 <= uVar28) {
        uVar28 = uVar28 % uVar23;
      }
      *(int **)(iVar25 + uVar28 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar27;
    *piVar27 = (int)piVar10;
  }
  param1[0x14c] = param1[0x14c] + 1;
code_r0x806eb83c:
  piVar10[7] = uVar19;
  piVar10[6] = uVar18;
  piVar10[5] = uVar21;
  piVar10[4] = uVar17;
  piVar10[3] = iVar9;
  *(ulonglong *)(*param1 + 0x30) = *(longlong *)(*param1 + 0x30) + (ulonglong)uVar19;
  if (((char)param2[0x10] == '\x01') && (param2[7] == 0x88e4)) {
    uVar17 = 0;
    uVar21 = param2[2];
    if ((uVar21 != 0) && ((int)param2[8] < 1)) {
      if ((param2[5] == 3) && ((char)param2[4] == '\0')) {
        auVar1._8_8_ = 0xfff0000000000000;
        auVar1._0_8_ = 0xfff0000000000000;
        *(undefined1 (*) [16])(param2 + 0x1a) = auVar1;
        auVar2._8_8_ = 0xfff0000000000000;
        auVar2._0_8_ = 0x7ff0000000000000;
        *(undefined1 (*) [16])(param2 + 0x16) = auVar2;
        auVar3._8_8_ = 0x7ff0000000000000;
        auVar3._0_8_ = 0x7ff0000000000000;
        *(undefined1 (*) [16])(param2 + 0x12) = auVar3;
        if (uVar21 < 0xc) {
          dVar13 = 0.0;
        }
        else {
          dVar14 = INFINITY;
          dVar15 = -INFINITY;
          dVar16 = -INFINITY;
          dVar5 = -INFINITY;
          dVar6 = INFINITY;
          dVar7 = INFINITY;
          do {
            dVar11 = unnamed_function_6749(param2,uVar17,0);
            dVar12 = unnamed_function_6749(param2,uVar17,1);
            dVar13 = unnamed_function_6749(param2,uVar17,2);
            dVar4 = dVar11;
            if (dVar11 <= dVar5) {
              dVar4 = dVar5;
            }
            dVar5 = dVar4;
            *(double *)(param2 + 0x18) = dVar5;
            if (dVar7 <= dVar11) {
              dVar11 = dVar7;
            }
            dVar7 = dVar11;
            *(double *)(param2 + 0x12) = dVar7;
            dVar11 = dVar12;
            if (dVar12 <= dVar16) {
              dVar11 = dVar16;
            }
            dVar16 = dVar11;
            *(double *)(param2 + 0x1a) = dVar16;
            if (dVar6 <= dVar12) {
              dVar12 = dVar6;
            }
            dVar6 = dVar12;
            *(double *)(param2 + 0x14) = dVar6;
            dVar12 = dVar13;
            if (dVar13 <= dVar15) {
              dVar12 = dVar15;
            }
            dVar15 = dVar12;
            *(double *)(param2 + 0x1c) = dVar15;
            if (dVar14 <= dVar13) {
              dVar13 = dVar14;
            }
            dVar14 = dVar13;
            *(double *)(param2 + 0x16) = dVar14;
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar21 / 0xc);
          dVar13 = 0.0;
          dVar12 = 0.0;
          dVar11 = 0.0;
          if (dVar7 <= dVar5) {
            if (dVar6 <= dVar16) {
              if (dVar14 <= dVar15) {
                dVar12 = (dVar16 + dVar6) * 0.5;
                dVar8 = (dVar5 + dVar7) * 0.5;
                dVar11 = (dVar15 + dVar14) * 0.5;
              }
              else {
                dVar11 = 0.0;
              }
            }
            else {
              dVar11 = 0.0;
            }
          }
          uVar17 = 0;
          do {
            dVar14 = unnamed_function_6749(param2,uVar17,0);
            dVar15 = unnamed_function_6749(param2,uVar17,1);
            dVar16 = unnamed_function_6749(param2,uVar17,2);
            dVar14 = (dVar11 - dVar16) * (dVar11 - dVar16) +
                     (dVar8 - dVar14) * (dVar8 - dVar14) + (dVar12 - dVar15) * (dVar12 - dVar15);
            if (dVar14 <= dVar13) {
              dVar14 = dVar13;
            }
            dVar13 = dVar14;
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar21 / 0xc);
          dVar13 = SQRT(dVar13);
        }
        *(double *)(param2 + 0x1e) = dVar13;
        uVar17 = 2;
      }
      else {
        uVar17 = (uint)(byte)((char)param2[4] - 1);
        if (uVar17 < 4) {
          uVar17 = (uint)*(byte *)(uVar17 + 0x197f78);
        }
        else {
          uVar17 = 2;
        }
      }
      param2[0x11] = uVar21 >> (uVar17 & 0x1f);
      uVar17 = param2[1];
      param2[1] = 0;
      param2[2] = 0;
      param2[3] = 0;
      if (uVar17 != 0) {
        unnamed_function_14769(uVar17);
      }
      param2[0xb] = 0;
    }
  }
  return;
}



/* F6739   WASM index 6739  Address 0x806ebd9b */

void unnamed_function_6739(uint *param1,uint *param2,int param3,uint param4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
code_r0x806ebda6:
  puVar3 = param2 + -2;
  puVar18 = param2 + -6;
  puVar8 = param2 + -4;
  puVar2 = param1;
code_r0x806ebdbd:
  do {
    do {
      param1 = puVar2;
      uVar9 = (int)param2 - (int)param1 >> 3;
      if (uVar9 == 0) {
        return;
      }
      if (uVar9 == 1) {
        return;
      }
      if (uVar9 == 2) {
        if (*param1 <= param2[-2]) {
          return;
        }
        uVar16 = *(undefined8 *)param1;
code_r0x806ec938:
        *(undefined8 *)param1 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = uVar16;
        return;
      }
      if (uVar9 == 3) {
        puVar2 = param2 + -2;
        uVar9 = param1[2];
        if (uVar9 < *param1) {
          uVar16 = *(undefined8 *)param1;
          if (uVar9 <= *puVar2) {
            uVar17 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = uVar16;
            *(undefined8 *)param1 = uVar17;
            if ((uint)uVar16 <= *puVar2) {
              return;
            }
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            return;
          }
          goto code_r0x806ec938;
        }
        if (uVar9 <= *puVar2) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar2;
        *(undefined8 *)puVar2 = uVar16;
        if (*param1 <= param1[2]) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 2);
code_r0x806ec94b:
        *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
        *(undefined8 *)param1 = uVar16;
        return;
      }
      if (uVar9 == 4) {
        puVar2 = param2 + -2;
        uVar9 = param1[4];
        uVar10 = param1[2];
        if (uVar10 < *param1) {
          uVar16 = *(undefined8 *)param1;
          uVar11 = (uint)uVar16;
          if (uVar9 < uVar10) {
            uVar17 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = uVar16;
            *(undefined8 *)param1 = uVar17;
            uVar9 = uVar11;
          }
          else {
            uVar17 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = uVar16;
            *(undefined8 *)param1 = uVar17;
            if (uVar9 < uVar11) {
              uVar17 = *(undefined8 *)(param1 + 4);
              *(undefined8 *)(param1 + 4) = uVar16;
              *(undefined8 *)(param1 + 2) = uVar17;
              uVar9 = uVar11;
            }
          }
        }
        else if (uVar9 < uVar10) {
          uVar16 = *(undefined8 *)(param1 + 4);
          uVar17 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 4) = uVar17;
          *(undefined8 *)(param1 + 2) = uVar16;
          uVar9 = (uint)uVar17;
          if ((uint)uVar16 < *param1) {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
          }
        }
        if (uVar9 <= *puVar2) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)puVar2;
        *(undefined8 *)puVar2 = uVar16;
        if (param1[2] <= param1[4]) {
          return;
        }
        uVar16 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = uVar16;
        if (*param1 <= (uint)uVar16) {
          return;
        }
        goto code_r0x806ec94b;
      }
      if (uVar9 == 5) {
        unnamed_function_6747(param1,param1 + 2,param1 + 4,param1 + 6,param2 + -2);
        return;
      }
      if ((int)uVar9 < 0x18) {
        puVar2 = param1 + 2;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || puVar2 == param2) {
            return;
          }
          puVar3 = param1 + -2;
          do {
            if (param1[2] < *param1) {
              uVar16 = *(undefined8 *)puVar2;
              puVar18 = puVar3;
              do {
                puVar8 = puVar18;
                *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar8 + 2);
                puVar18 = puVar8 + -2;
              } while ((uint)uVar16 < *puVar8);
              *(undefined8 *)(puVar8 + 2) = uVar16;
            }
            puVar3 = puVar3 + 2;
            puVar18 = puVar2 + 2;
            param1 = puVar2;
            puVar2 = puVar18;
          } while (puVar18 != param2);
          return;
        }
        if (param2 == param1 || puVar2 == param2) {
          return;
        }
        iVar6 = 0;
        puVar3 = param1;
        goto code_r0x806ebfe3;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar11 = uVar9 - 2 >> 1;
        uVar10 = uVar11;
        goto code_r0x806ec0f7;
      }
      puVar2 = param1 + (uVar9 & 0x3ffffffe);
      uVar10 = *puVar3;
      if (uVar9 < 0x81) {
        uVar9 = *param1;
        if (uVar9 < *puVar2) {
          uVar16 = *(undefined8 *)puVar2;
          if (uVar10 < uVar9) {
            *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          }
          else {
            *(undefined8 *)puVar2 = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
            if ((uint)uVar16 <= *puVar3) goto code_r0x806ec6e2;
            *(undefined8 *)param1 = *(undefined8 *)puVar3;
          }
          *(undefined8 *)puVar3 = uVar16;
        }
        else if (uVar10 < uVar9) {
          uVar16 = *(undefined8 *)param1;
          *(undefined8 *)param1 = *(undefined8 *)puVar3;
          *(undefined8 *)puVar3 = uVar16;
          if (*param1 < *puVar2) {
            uVar16 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = *(undefined8 *)param1;
            *(undefined8 *)param1 = uVar16;
          }
        }
      }
      else {
        uVar9 = *puVar2;
        if (uVar9 < *param1) {
          uVar16 = *(undefined8 *)param1;
          if (uVar10 < uVar9) {
            *(undefined8 *)param1 = *(undefined8 *)puVar3;
          }
          else {
            *(undefined8 *)param1 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            if ((uint)uVar16 <= *puVar3) goto code_r0x806ec40c;
            *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          }
          *(undefined8 *)puVar3 = uVar16;
        }
        else if (uVar10 < uVar9) {
          uVar16 = *(undefined8 *)puVar2;
          *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
          *(undefined8 *)puVar3 = uVar16;
          if (*puVar2 < *param1) {
            uVar16 = *(undefined8 *)param1;
            *(undefined8 *)param1 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
          }
        }
code_r0x806ec40c:
        puVar4 = puVar2 + -2;
        uVar9 = *puVar4;
        if (uVar9 < param1[2]) {
          uVar16 = *(undefined8 *)(param1 + 2);
          if (*puVar8 < uVar9) {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar8;
          }
          else {
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar4;
            *(undefined8 *)puVar4 = uVar16;
            if ((uint)uVar16 <= *puVar8) goto code_r0x806ec4bc;
            *(undefined8 *)puVar4 = *(undefined8 *)puVar8;
          }
          *(undefined8 *)puVar8 = uVar16;
        }
        else if (*puVar8 < uVar9) {
          uVar16 = *(undefined8 *)puVar4;
          *(undefined8 *)puVar4 = *(undefined8 *)puVar8;
          *(undefined8 *)puVar8 = uVar16;
          if (*puVar4 < param1[2]) {
            uVar16 = *(undefined8 *)(param1 + 2);
            *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar4;
            *(undefined8 *)puVar4 = uVar16;
          }
        }
code_r0x806ec4bc:
        uVar9 = puVar2[2];
        if (uVar9 < param1[4]) {
          uVar16 = *(undefined8 *)(param1 + 4);
          if (*puVar18 < uVar9) {
            *(undefined8 *)(param1 + 4) = *(undefined8 *)puVar18;
          }
          else {
            *(undefined8 *)(param1 + 4) = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            if ((uint)uVar16 <= *puVar18) goto code_r0x806ec567;
            *(undefined8 *)(puVar2 + 2) = *(undefined8 *)puVar18;
          }
          *(undefined8 *)puVar18 = uVar16;
        }
        else if (*puVar18 < uVar9) {
          uVar16 = *(undefined8 *)(puVar2 + 2);
          *(undefined8 *)(puVar2 + 2) = *(undefined8 *)puVar18;
          *(undefined8 *)puVar18 = uVar16;
          if (puVar2[2] < param1[4]) {
            uVar16 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
          }
        }
code_r0x806ec567:
        uVar9 = puVar2[2];
        uVar10 = *puVar2;
        if (uVar10 < *puVar4) {
          uVar16 = *(undefined8 *)puVar4;
          if (uVar9 < uVar10) {
            *(undefined8 *)puVar4 = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            uVar16 = *(undefined8 *)puVar2;
          }
          else {
            *(undefined8 *)puVar4 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = uVar16;
            if (uVar9 < (uint)uVar16) {
              uVar17 = *(undefined8 *)(puVar2 + 2);
              *(undefined8 *)(puVar2 + 2) = uVar16;
              *(undefined8 *)puVar2 = uVar17;
              uVar16 = uVar17;
            }
          }
        }
        else {
          uVar16 = *(undefined8 *)puVar2;
          if (uVar9 < uVar10) {
            uVar17 = *(undefined8 *)(puVar2 + 2);
            *(undefined8 *)(puVar2 + 2) = uVar16;
            *(undefined8 *)puVar2 = uVar17;
            uVar16 = uVar17;
            if ((uint)uVar17 < *puVar4) {
              uVar16 = *(undefined8 *)puVar4;
              *(undefined8 *)puVar2 = uVar16;
              *(undefined8 *)puVar4 = uVar17;
            }
          }
        }
        uVar17 = *(undefined8 *)param1;
        *(undefined8 *)param1 = uVar16;
        *(undefined8 *)puVar2 = uVar17;
      }
code_r0x806ec6e2:
      param3 = param3 + -1;
      if ((param4 & 1) == 0) {
        uVar16 = *(undefined8 *)param1;
        if (*param1 <= param1[-2]) {
          uVar9 = (uint)uVar16;
          puVar2 = param1;
          if (uVar9 < *puVar3) goto code_r0x806ec74a;
          goto code_r0x806ec726;
        }
      }
      else {
        uVar16 = *(undefined8 *)param1;
      }
      uVar9 = (uint)uVar16;
      iVar6 = 0;
      do {
        iVar22 = iVar6 + 8;
        iVar7 = iVar6 + 8;
        iVar6 = iVar22;
      } while (*(uint *)((int)param1 + iVar7) < uVar9);
      puVar15 = (uint *)((int)param1 + iVar22);
      puVar4 = param2;
      if (iVar22 == 8) {
        do {
          if (puVar4 <= puVar15) break;
          puVar4 = puVar4 + -2;
        } while (uVar9 <= *puVar4);
      }
      else {
        do {
          puVar4 = puVar4 + -2;
        } while (uVar9 <= *puVar4);
      }
      puVar2 = puVar15;
      puVar5 = puVar4;
      if (puVar15 < puVar4) {
        do {
          uVar17 = *(undefined8 *)puVar2;
          *(undefined8 *)puVar2 = *(undefined8 *)puVar5;
          *(undefined8 *)puVar5 = uVar17;
          do {
            puVar2 = puVar2 + 2;
          } while (*puVar2 < uVar9);
          do {
            puVar5 = puVar5 + -2;
          } while (uVar9 <= *puVar5);
        } while (puVar2 < puVar5);
      }
      puVar5 = puVar2 + -2;
      if (puVar5 != param1) {
        *(undefined8 *)param1 = *(undefined8 *)puVar5;
      }
      *(undefined8 *)puVar5 = uVar16;
      if (puVar15 < puVar4) break;
      iVar6 = unnamed_function_6748(param1,puVar5);
      iVar7 = unnamed_function_6748(puVar2,param2);
      if (iVar7 != 0) {
        param2 = puVar5;
        if (iVar6 != 0) {
          return;
        }
        goto code_r0x806ebda6;
      }
    } while (iVar6 != 0);
    unnamed_function_6739(param1,puVar5,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x806ebfe3:
  if (puVar3[2] < *puVar3) {
    uVar16 = *(undefined8 *)(puVar3 + 2);
    *(undefined8 *)(puVar3 + 2) = *(undefined8 *)puVar3;
    puVar18 = param1;
    if (puVar3 != param1) {
      iVar7 = iVar6;
      do {
        puVar18 = (uint *)(iVar7 + (int)param1);
        if (puVar18[-2] <= (uint)uVar16) break;
        *(undefined8 *)puVar18 = *(undefined8 *)(puVar18 + -2);
        iVar7 = iVar7 + -8;
        puVar18 = param1;
      } while (iVar7 != 0);
    }
    *(undefined8 *)puVar18 = uVar16;
  }
  iVar6 = iVar6 + 8;
  puVar18 = puVar2 + 2;
  puVar3 = puVar2;
  puVar2 = puVar18;
  if (puVar18 == param2) {
    return;
  }
  goto code_r0x806ebfe3;
code_r0x806ec0f7:
  do {
    if (uVar10 <= uVar11) {
      uVar21 = uVar10 * 2 | 1;
      uVar14 = uVar10 * 2 + 2;
      if (uVar14 < uVar9) {
        uVar13 = param1[uVar21 * 2];
        uVar19 = param1[uVar14 * 2];
        uVar12 = uVar13;
        if (uVar13 <= uVar19) {
          uVar12 = uVar19;
        }
        if (uVar19 <= uVar13) {
          uVar14 = uVar21;
        }
      }
      else {
        uVar12 = param1[uVar21 * 2];
        uVar14 = uVar21;
      }
      if (param1[uVar10 * 2] <= uVar12) {
        uVar16 = *(undefined8 *)(param1 + uVar10 * 2);
        uVar21 = uVar10;
        do {
          uVar12 = uVar14;
          *(undefined8 *)(param1 + uVar21 * 2) = *(undefined8 *)(param1 + uVar12 * 2);
          if ((int)uVar11 < (int)uVar12) break;
          uVar21 = uVar12 * 2 | 1;
          uVar14 = uVar12 * 2 + 2;
          if ((int)uVar14 < (int)uVar9) {
            uVar19 = param1[uVar21 * 2];
            uVar20 = param1[uVar14 * 2];
            uVar13 = uVar19;
            if (uVar19 <= uVar20) {
              uVar13 = uVar20;
            }
            if (uVar20 <= uVar19) {
              uVar14 = uVar21;
            }
          }
          else {
            uVar13 = param1[uVar21 * 2];
            uVar14 = uVar21;
          }
          uVar21 = uVar12;
        } while ((uint)uVar16 <= uVar13);
        *(undefined8 *)(param1 + uVar12 * 2) = uVar16;
      }
    }
    bVar1 = 0 < (int)uVar10;
    uVar10 = uVar10 - 1;
  } while (bVar1);
  do {
    uVar16 = *(undefined8 *)param1;
    uVar10 = 0;
    puVar2 = param1;
    do {
      uVar14 = uVar10 * 2 | 1;
      puVar18 = puVar2 + uVar10 * 2 + 2;
      uVar21 = uVar10 * 2 + 2;
      puVar3 = puVar18;
      uVar11 = uVar14;
      if (((int)uVar21 < (int)uVar9) &&
         (puVar3 = puVar2 + uVar10 * 2 + 4, uVar11 = uVar21, puVar2[uVar10 * 2 + 4] <= *puVar18)) {
        puVar3 = puVar18;
        uVar11 = uVar14;
      }
      *(undefined8 *)puVar2 = *(undefined8 *)puVar3;
      uVar10 = uVar11;
      puVar2 = puVar3;
    } while ((int)uVar11 <= (int)(uVar9 - 2 >> 1));
    param2 = param2 + -2;
    if (param2 == puVar3) {
      *(undefined8 *)puVar3 = uVar16;
    }
    else {
      *(undefined8 *)puVar3 = *(undefined8 *)param2;
      *(undefined8 *)param2 = uVar16;
      iVar6 = (int)puVar3 + (8 - (int)param1) >> 3;
      if (1 < iVar6) {
        uVar10 = iVar6 - 2U >> 1;
        if (param1[uVar10 * 2] < *puVar3) {
          uVar16 = *(undefined8 *)puVar3;
          puVar2 = param1 + uVar10 * 2;
          do {
            puVar18 = puVar2;
            *(undefined8 *)puVar3 = *(undefined8 *)puVar18;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1 >> 1;
            puVar3 = puVar18;
            puVar2 = param1 + uVar10 * 2;
          } while (param1[uVar10 * 2] < (uint)uVar16);
          *(undefined8 *)puVar18 = uVar16;
        }
      }
    }
    bVar1 = (int)uVar9 < 3;
    uVar9 = uVar9 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
  while (*puVar2 <= uVar9) {
code_r0x806ec726:
    puVar2 = puVar2 + 2;
    if (param2 <= puVar2) break;
  }
code_r0x806ec75b:
  puVar4 = param2;
  if (puVar2 < param2) {
    do {
      puVar4 = puVar4 + -2;
    } while (uVar9 < *puVar4);
  }
  if (puVar2 < puVar4) {
    do {
      uVar17 = *(undefined8 *)puVar2;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar4;
      *(undefined8 *)puVar4 = uVar17;
      do {
        puVar2 = puVar2 + 2;
      } while (*puVar2 <= uVar9);
      do {
        puVar4 = puVar4 + -2;
      } while (uVar9 < *puVar4);
    } while (puVar2 < puVar4);
  }
  puVar4 = puVar2 + -2;
  if (puVar4 != param1) {
    *(undefined8 *)param1 = *(undefined8 *)puVar4;
  }
  *(undefined8 *)puVar4 = uVar16;
  param4 = 0;
  goto code_r0x806ebdbd;
code_r0x806ec74a:
  do {
    puVar2 = puVar2 + 2;
  } while (*puVar2 <= uVar9);
  goto code_r0x806ec75b;
}



/* F6740   WASM index 6740  Address 0x806ec95f */

void unnamed_function_6740(int *param1,uint param2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (param2 <= uVar3) {
      iVar1 = *param1 + uVar2 * 8;
      iVar5 = (param2 - uVar2) * 8;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,iVar1);
      }
      param1[1] = (iVar5 + iVar1) - *param1 >> 3;
      return;
    }
    if (0x1fffffff < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0x1fffffff;
    if (uVar3 < 0xfffffff) {
      uVar4 = uVar7;
    }
    if (0x1fffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uVar2 * 8;
    iVar1 = export::_Znwm(uVar4 << 3);
    iVar6 = (param2 - uVar2) * 8;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar5 + iVar1);
    }
    iVar6 = *param1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,iVar6,iVar1);
    }
    param1[2] = uVar4;
    param1[1] = (int)(param2 << 3) >> 3;
    *param1 = iVar1;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
      return;
    }
  }
  else if (param2 < uVar2) {
    param1[1] = param2;
  }
  return;
}



/* F6741   WASM index 6741  Address 0x806eca71 */

void unnamed_function_6741(int *param1,uint param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int aiStack_c [3];
  
  uVar1 = param1[0x14a];
  if ((uVar1 != 0) && (param1[0x14c] != 0)) {
    uVar3 = uVar1 - 1 & param2;
    uVar7 = popcnt(uVar1);
    if ((1 < uVar7) && (uVar3 = param2, uVar1 <= param2)) {
      uVar3 = param2 % uVar1;
    }
    piVar2 = *(int **)(param1[0x149] + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param2 == uVar4) {
          if (piVar2[2] == param2) {
            import::g::dbuf(piVar2[3]);
            uVar5 = *(ulonglong *)(*param1 + 0x30);
            uVar6 = uVar5 - (uint)piVar2[7];
            if (uVar5 < uVar6) {
              uVar6 = 0;
            }
            *(ulonglong *)(*param1 + 0x30) = uVar6;
            unnamed_function_170(aiStack_c,param1 + 0x149,piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F6742   WASM index 6742  Address 0x806ecb96 */

uint * unnamed_function_6742(int *param1,int param2)

{
  char cVar1;
  uint *param3;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint *puStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  param3 = *(uint **)(param2 + 0x380);
  iVar2 = *(int *)(*param1 + 8);
  uVar3 = param1[0x14f];
  if ((uVar3 != 0) && (param1[0x151] != 0)) {
    uVar8 = *param3;
    uVar7 = uVar8 & uVar3 - 1;
    uVar11 = popcnt(uVar3);
    if ((1 < uVar11) && (uVar7 = uVar8, uVar3 <= uVar8)) {
      uVar7 = uVar8 % uVar3;
    }
    piVar4 = *(int **)(param1[0x14e] + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar10 = piVar4[1];
        if (uVar10 == uVar8) {
          if (piVar4[2] == uVar8) goto code_r0x806ecca6;
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar3 - 1;
          }
          else if (uVar3 <= uVar10) {
            uVar10 = uVar10 % uVar3;
          }
          if (uVar10 != uVar7) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piStack_4 = param1 + 0x14e;
  unnamed_function_345(aiStack_c,&piStack_4,param3,param3);
  *(int *)(*param1 + 0x1c) = *(int *)(*param1 + 0x1c) + 1;
code_r0x806ecca6:
  piVar4 = param1 + 0x153;
  uVar3 = param1[0x154];
  if ((uVar3 != 0) && (param1[0x156] != 0)) {
    uVar8 = *param3;
    uVar7 = uVar8 & uVar3 - 1;
    uVar11 = popcnt(uVar3);
    if ((1 < uVar11) && (uVar7 = uVar8, uVar3 <= uVar8)) {
      uVar7 = uVar8 % uVar3;
    }
    piVar9 = *(int **)(*piVar4 + uVar7 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar10 = piVar9[1];
        if (uVar8 == uVar10) {
          if (piVar9[2] == uVar8) {
            if (piVar9[3] == iVar2) goto code_r0x806ecdee;
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar3 - 1;
          }
          else if (uVar3 <= uVar10) {
            uVar10 = uVar10 % uVar3;
          }
          if (uVar10 != uVar7) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  if (param3[5] != 0) {
    iVar5 = param3[5] * 0x14;
    piVar9 = (int *)(param3[4] + 0xc);
    do {
      if (*piVar9 != 0) {
        unnamed_function_6738(param1,*piVar9,0x8892);
      }
      piVar9 = piVar9 + 5;
      iVar5 = iVar5 + -0x14;
    } while (iVar5 != 0);
  }
  puStack_10 = param3;
  piStack_4 = piVar4;
  unnamed_function_1321(aiStack_c,&piStack_4,param3,&puStack_10);
  *(int *)(aiStack_c[0] + 0xc) = iVar2;
code_r0x806ecdee:
  cVar1 = *(char *)(param2 + 0x10);
  if (cVar1 == '\x05') {
    piStack_4 = param1 + 0x173;
    puVar6 = (uint *)(param2 + 0xc);
    unnamed_function_345(aiStack_c,&piStack_4,puVar6,puVar6);
    uVar3 = param1[0x154];
    if ((uVar3 != 0) && (param1[0x156] != 0)) {
      uVar8 = *puVar6;
      uVar7 = uVar8 & uVar3 - 1;
      uVar11 = popcnt(uVar3);
      if ((1 < uVar11) && (uVar7 = uVar8, uVar3 <= uVar8)) {
        uVar7 = uVar8 % uVar3;
      }
      piVar9 = *(int **)(*piVar4 + uVar7 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        do {
          uVar10 = piVar9[1];
          if (uVar8 == uVar10) {
            if (piVar9[2] == uVar8) {
              if (piVar9[3] == iVar2) goto code_r0x806ecf3b;
              break;
            }
          }
          else {
            if (uVar11 < 2) {
              uVar10 = uVar10 & uVar3 - 1;
            }
            else if (uVar3 <= uVar10) {
              uVar10 = uVar10 % uVar3;
            }
            if (uVar10 != uVar7) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
    unnamed_function_6738(param1,*(undefined4 *)(param2 + 0x3a4),0x8892);
    if (*(int *)(param2 + 0x3ac) != 0) {
      unnamed_function_6738(param1,*(int *)(param2 + 0x3ac),0x8892);
    }
    puStack_10 = puVar6;
    piStack_4 = piVar4;
    unnamed_function_1321(aiStack_c,&piStack_4,puVar6,&puStack_10);
    *(int *)(aiStack_c[0] + 0xc) = iVar2;
code_r0x806ecf3b:
    cVar1 = *(char *)(param2 + 0x10);
  }
  if ((cVar1 == '\x04') && (puVar6 = *(uint **)(param2 + 0x3a4), puVar6 != (uint *)0x0)) {
    uVar3 = param1[0x154];
    if ((uVar3 != 0) && (param1[0x156] != 0)) {
      uVar7 = *puVar6;
      uVar8 = popcnt(uVar3);
      if (uVar8 < 2) {
        uVar11 = uVar7 & uVar3 - 1;
      }
      else {
        uVar11 = uVar7;
        if (uVar3 <= uVar7) {
          uVar11 = uVar7 % uVar3;
        }
      }
      piVar9 = *(int **)(*piVar4 + uVar11 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        do {
          uVar10 = piVar9[1];
          if (uVar7 == uVar10) {
            if (piVar9[2] == uVar7) {
              if (piVar9[3] == iVar2) {
                return param3;
              }
              break;
            }
          }
          else {
            if (uVar8 < 2) {
              uVar10 = uVar10 & uVar3 - 1;
            }
            else if (uVar3 <= uVar10) {
              uVar10 = uVar10 % uVar3;
            }
            if (uVar11 != uVar10) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
    unnamed_function_6821(puVar6);
    puStack_10 = *(uint **)(param2 + 0x3a4);
    piStack_4 = piVar4;
    unnamed_function_1321(aiStack_c,&piStack_4,puStack_10,&puStack_10);
    *(int *)(aiStack_c[0] + 0xc) = iVar2;
  }
  return param3;
}



/* F6743   WASM index 6743  Address 0x806ed06d */

int * unnamed_function_6743(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 param1_00;
  int param1_01;
  int *piVar4;
  
  piVar3 = param2;
  piVar2 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar3[2];
      bVar1 = piVar3 != (int *)*piVar4;
      piVar3 = piVar4;
    } while (bVar1);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (param2 == (int *)*param1) {
    *param1 = (int)piVar4;
  }
  param1[2] = param1[2] + -1;
  unnamed_function_867(param1[1],param2);
  param1_01 = param2[8];
  param2[8] = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_6745(param1_01);
    unnamed_function_14769(param1_00);
  }
  unnamed_function_14769(param2);
  return piVar4;
}



/* F6744   WASM index 6744  Address 0x806ed0f2 */

void unnamed_function_6744(int param1,int param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint *param2_00;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar4 = *(uint *)(param1 + 0x5d0);
  if ((uVar4 != 0) && (*(int *)(param1 + 0x5d8) != 0)) {
    param2_00 = (uint *)(param2 + 0xc);
    uVar5 = *param2_00;
    uVar9 = uVar5 & uVar4 - 1;
    uVar10 = popcnt(uVar4);
    if ((1 < uVar10) && (uVar9 = uVar5, uVar4 <= uVar5)) {
      uVar9 = uVar5 % uVar4;
    }
    piVar6 = *(int **)(*(int *)(param1 + 0x5cc) + uVar9 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar7 = piVar6[1];
        if (uVar7 == uVar5) {
          if (piVar6[2] == uVar5) {
            unnamed_function_4384((int *)(param1 + 0x5cc),param2_00);
            piVar6 = *(int **)(param1 + 0x574);
            if (piVar6 != (int *)(param1 + 0x578)) {
              uVar4 = *param2_00;
              do {
                if (uVar4 == piVar6[5]) {
                  puVar8 = (undefined4 *)piVar6[8];
                  if (puVar8 == *(undefined4 **)(param1 + 0x5c0)) {
                    *(int *)(param1 + 0x5c0) = param1 + 0x580;
                  }
                  import::g::dvao(*puVar8);
                  piVar6 = (int *)unnamed_function_6743(param1 + 0x574,piVar6);
                }
                else {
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
                }
              } while (piVar6 != (int *)(param1 + 0x578));
            }
            if (*(undefined4 **)(param2 + 0x3a4) != (undefined4 *)0x0) {
              unnamed_function_6741(param1,**(undefined4 **)(param2 + 0x3a4));
            }
            if (*(undefined4 **)(param2 + 0x3ac) == (undefined4 *)0x0) {
              return;
            }
            unnamed_function_6741(param1,**(undefined4 **)(param2 + 0x3ac));
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar4 - 1;
          }
          else if (uVar4 <= uVar7) {
            uVar7 = uVar7 % uVar4;
          }
          if (uVar7 != uVar9) {
            return;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  return;
}



/* F6745   WASM index 6745  Address 0x806ed291 */

int unnamed_function_6745(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar2 = *(int *)(param1 + 0x2c) << 4;
      do {
        if (*(char *)(iVar1 + iVar2 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + iVar2 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = iVar1 - iVar2 >> 4;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  if (*(int *)(param1 + 4) != 0) {
    *(undefined4 *)(param1 + 8) = 0;
    unnamed_function_14769(*(int *)(param1 + 4));
  }
  return param1;
}



/* F6746   WASM index 6746  Address 0x806ed35e */

int unnamed_function_6746(int param1,undefined4 param2,int *param3)

{
  int iVar1;
  int iVar2;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_6757(&iStack_8,param2,param3);
  iVar1 = iStack_8;
  if ((iStack_8 != 0) || (iVar1 = 0, *(char *)(param1 + 0x10) != '\x05')) goto code_r0x806ed42d;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    if (param3[1] == 0xd) {
      if (*(longlong *)*param3 == 0x65636e6174736e69 &&
          *(longlong *)(*param3 + 5) == 0x726f6c6f4365636e) {
        iVar1 = *(int *)(param1 + 0x3ac);
joined_r0x806ed3e6:
        if (iVar1 != 0) goto code_r0x806ed42d;
      }
    }
    else if ((param3[1] == 0xe) &&
            (*(longlong *)*param3 == 0x65636e6174736e69 &&
             *(longlong *)(*param3 + 6) == 0x78697274614d6563)) {
      iVar1 = *(int *)(param1 + 0x3a4);
      goto joined_r0x806ed3e6;
    }
  }
  iVar1 = 0;
code_r0x806ed42d:
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return iVar1;
}



/* F6747   WASM index 6747  Address 0x806ed48c */

void unnamed_function_6747(uint *param1,uint *param2,uint *param3,uint *param4,uint *param5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar2 = *param3;
  uVar3 = *param2;
  if (uVar3 < *param1) {
    uVar4 = *(undefined8 *)param1;
    uVar1 = (uint)uVar4;
    if (uVar2 < uVar3) {
      *(undefined8 *)param1 = *(undefined8 *)param3;
      *(undefined8 *)param3 = uVar4;
      uVar2 = uVar1;
    }
    else {
      *(undefined8 *)param1 = *(undefined8 *)param2;
      *(undefined8 *)param2 = uVar4;
      uVar2 = *param3;
      if (uVar2 < uVar1) {
        *(undefined8 *)param2 = *(undefined8 *)param3;
        *(undefined8 *)param3 = uVar4;
        uVar2 = uVar1;
      }
    }
  }
  else if (uVar2 < uVar3) {
    uVar4 = *(undefined8 *)param2;
    *(undefined8 *)param2 = *(undefined8 *)param3;
    *(undefined8 *)param3 = uVar4;
    if (*param2 < *param1) {
      uVar4 = *(undefined8 *)param1;
      *(undefined8 *)param1 = *(undefined8 *)param2;
      *(undefined8 *)param2 = uVar4;
      uVar2 = *param3;
    }
    else {
      uVar2 = (uint)uVar4;
    }
  }
  if (*param4 < uVar2) {
    uVar4 = *(undefined8 *)param3;
    *(undefined8 *)param3 = *(undefined8 *)param4;
    *(undefined8 *)param4 = uVar4;
    if (*param3 < *param2) {
      uVar4 = *(undefined8 *)param2;
      *(undefined8 *)param2 = *(undefined8 *)param3;
      *(undefined8 *)param3 = uVar4;
      if (*param2 < *param1) {
        uVar4 = *(undefined8 *)param1;
        *(undefined8 *)param1 = *(undefined8 *)param2;
        *(undefined8 *)param2 = uVar4;
      }
    }
  }
  if (*param5 < *param4) {
    uVar4 = *(undefined8 *)param4;
    *(undefined8 *)param4 = *(undefined8 *)param5;
    *(undefined8 *)param5 = uVar4;
    if (*param4 < *param3) {
      uVar4 = *(undefined8 *)param3;
      *(undefined8 *)param3 = *(undefined8 *)param4;
      *(undefined8 *)param4 = uVar4;
      if (*param3 < *param2) {
        uVar4 = *(undefined8 *)param2;
        *(undefined8 *)param2 = *(undefined8 *)param3;
        *(undefined8 *)param3 = uVar4;
        if (*param2 < *param1) {
          uVar4 = *(undefined8 *)param1;
          *(undefined8 *)param1 = *(undefined8 *)param2;
          *(undefined8 *)param2 = uVar4;
        }
      }
    }
  }
  return;
}



/* F6748   WASM index 6748  Address 0x806ed665 */

undefined4 unnamed_function_6748(uint *param1,uint *param2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar8 = 0;
  iVar3 = (int)param2 - (int)param1 >> 3;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      if (param2[-2] < *param1) {
        uVar10 = *(undefined8 *)param1;
code_r0x806ed9db:
        *(undefined8 *)param1 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = uVar10;
        return 1;
      }
    }
    else if (iVar3 == 3) {
      puVar6 = param2 + -2;
      uVar4 = param1[2];
      if (uVar4 < *param1) {
        uVar10 = *(undefined8 *)param1;
        if (*puVar6 < uVar4) goto code_r0x806ed9db;
        uVar11 = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = uVar10;
        *(undefined8 *)param1 = uVar11;
        if (*puVar6 < (uint)uVar10) {
          *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar6;
          *(undefined8 *)puVar6 = uVar10;
          return 1;
        }
      }
      else if (*puVar6 < uVar4) {
        uVar10 = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = *(undefined8 *)puVar6;
        *(undefined8 *)puVar6 = uVar10;
        if (param1[2] < *param1) {
          uVar10 = *(undefined8 *)(param1 + 2);
code_r0x806ed9f0:
          *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
          *(undefined8 *)param1 = uVar10;
          return 1;
        }
      }
    }
    else if (iVar3 == 4) {
      puVar6 = param2 + -2;
      uVar4 = param1[4];
      uVar5 = param1[2];
      if (uVar5 < *param1) {
        uVar10 = *(undefined8 *)param1;
        uVar1 = (uint)uVar10;
        if (uVar4 < uVar5) {
          uVar11 = *(undefined8 *)(param1 + 4);
          *(undefined8 *)(param1 + 4) = uVar10;
          *(undefined8 *)param1 = uVar11;
          uVar4 = uVar1;
        }
        else {
          uVar11 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = uVar10;
          *(undefined8 *)param1 = uVar11;
          if (uVar4 < uVar1) {
            uVar11 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = uVar10;
            *(undefined8 *)(param1 + 2) = uVar11;
            uVar4 = uVar1;
          }
        }
      }
      else if (uVar4 < uVar5) {
        uVar10 = *(undefined8 *)(param1 + 4);
        uVar11 = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 4) = uVar11;
        *(undefined8 *)(param1 + 2) = uVar10;
        uVar4 = (uint)uVar11;
        if ((uint)uVar10 < *param1) {
          *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
          *(undefined8 *)param1 = uVar10;
        }
      }
      if (*puVar6 < uVar4) {
        uVar10 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)puVar6;
        *(undefined8 *)puVar6 = uVar10;
        if (param1[4] < param1[2]) {
          uVar10 = *(undefined8 *)(param1 + 4);
          *(undefined8 *)(param1 + 4) = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = uVar10;
          if ((uint)uVar10 < *param1) goto code_r0x806ed9f0;
        }
      }
    }
    else {
      if (iVar3 == 5) {
        unnamed_function_6747(param1,param1 + 2,param1 + 4,param1 + 6,param2 + -2);
        return 1;
      }
      uVar4 = param1[4];
      uVar5 = param1[2];
      if (uVar5 < *param1) {
        uVar10 = *(undefined8 *)param1;
        if (uVar4 < uVar5) {
          uVar11 = *(undefined8 *)(param1 + 4);
          *(undefined8 *)(param1 + 4) = uVar10;
          *(undefined8 *)param1 = uVar11;
        }
        else {
          uVar11 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = uVar10;
          *(undefined8 *)param1 = uVar11;
          if (uVar4 < (uint)uVar10) {
            uVar11 = *(undefined8 *)(param1 + 4);
            *(undefined8 *)(param1 + 4) = uVar10;
            *(undefined8 *)(param1 + 2) = uVar11;
          }
        }
      }
      else if (uVar4 < uVar5) {
        uVar10 = *(undefined8 *)(param1 + 4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)(param1 + 2);
        *(undefined8 *)(param1 + 2) = uVar10;
        if ((uint)uVar10 < *param1) {
          *(undefined8 *)(param1 + 2) = *(undefined8 *)param1;
          *(undefined8 *)param1 = uVar10;
        }
      }
      if (param1 + 6 != param2) {
        iVar3 = 0;
        puVar6 = param1 + 4;
        puVar2 = param1 + 6;
        do {
          if (*puVar2 < *puVar6) {
            uVar10 = *(undefined8 *)puVar2;
            *(undefined8 *)puVar2 = *(undefined8 *)puVar6;
            iVar7 = iVar3;
            do {
              puVar6 = (uint *)((int)param1 + iVar7 + 8);
              if (*puVar6 <= (uint)uVar10) {
                puVar6 = (uint *)((int)param1 + iVar7 + 0x10);
                break;
              }
              *(undefined8 *)((int)param1 + iVar7 + 0x10) = *(undefined8 *)puVar6;
              iVar7 = iVar7 + -8;
              puVar6 = param1;
            } while (iVar7 != -0x10);
            *(undefined8 *)puVar6 = uVar10;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              return (uint)(puVar2 + 2 == param2);
            }
          }
          iVar3 = iVar3 + 8;
          puVar9 = puVar2 + 2;
          puVar6 = puVar2;
          puVar2 = puVar9;
        } while (puVar9 != param2);
      }
    }
  }
  return 1;
}



/* F6749_Read_vertex_component   WASM index 6749  Address 0x806eda06 */

double unnamed_function_6749(int param1,int param2,int param3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = 0.0;
  iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
  iVar3 = *(int *)(param1 + 4);
  cVar1 = *(char *)(param1 + 0x10);
  if (cVar1 == '\0') {
    dVar4 = (double)*(float *)(iVar3 + iVar2 * 4);
  }
  else if (cVar1 == '\x01') {
    dVar4 = (double)*(byte *)(iVar2 + iVar3);
  }
  else if (cVar1 == '\x02') {
    dVar4 = (double)(int)*(char *)(iVar2 + iVar3);
  }
  else if (cVar1 == '\x03') {
    dVar4 = (double)*(ushort *)(iVar3 + iVar2 * 2);
  }
  else if (cVar1 == '\x04') {
    dVar4 = (double)(int)*(short *)(iVar3 + iVar2 * 2);
  }
  else if (cVar1 == '\x05') {
    dVar4 = (double)*(uint *)(iVar3 + iVar2 * 4);
  }
  else if (cVar1 == '\x06') {
    dVar4 = (double)*(int *)(iVar3 + iVar2 * 4);
  }
  if (*(char *)(param1 + 0x18) == '\x01') {
    if (cVar1 == '\x01') {
      return dVar4 / 255.0;
    }
    if (cVar1 == '\x02') {
      dVar5 = dVar4 / 127.0;
      dVar4 = -1.0;
      if (-1.0 <= dVar5) {
        dVar4 = dVar5;
      }
    }
    else {
      if (cVar1 == '\x03') {
        return dVar4 / 65535.0;
      }
      if (cVar1 == '\x04') {
        dVar5 = -1.0;
        if (-1.0 <= dVar4 / 32767.0) {
          dVar5 = dVar4 / 32767.0;
        }
        return dVar5;
      }
      if (cVar1 == '\x05') {
        return dVar4 / 4294967295.0;
      }
      if (cVar1 == '\x06') {
        dVar5 = -1.0;
        if (-1.0 <= dVar4 / 2147483647.0) {
          dVar5 = dVar4 / 2147483647.0;
        }
        return dVar5;
      }
    }
  }
  return dVar4;
}



/* F6750   WASM index 6750  Address 0x806edb79 */

void unnamed_function_6750(int param1,int param2,int param3,double param4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  cVar1 = *(char *)(param1 + 0x10);
  if (*(char *)(param1 + 0x18) == '\x01') {
    if (cVar1 == '\x01') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 255.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806eddcc;
    }
    if (cVar1 == '\x02') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 127.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806eddcc;
    }
    if (cVar1 == '\x03') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 65535.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806ede2d;
    }
    if (cVar1 == '\x04') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 32767.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806ede2d;
    }
    if (cVar1 == '\x05') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 4294967295.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806edcd5;
    }
    if (cVar1 == '\x06') {
      iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
      param4 = FLOOR(param4 * 2147483647.0 + 0.5);
      iVar3 = *(int *)(param1 + 4);
      goto code_r0x806edd67;
    }
  }
  iVar2 = *(int *)(param1 + 0x14) * param2 + param3;
  iVar3 = *(int *)(param1 + 4);
  if (cVar1 == '\0') {
    *(float *)(iVar3 + iVar2 * 4) = (float)param4;
    return;
  }
  if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
    if ((cVar1 != '\x03') && (cVar1 != '\x04')) {
      if (cVar1 != '\x05') {
        if (cVar1 != '\x06') {
          return;
        }
code_r0x806edd67:
        if ((ulonglong)((longlong)param4 << 1) < 0xffe0000000000000) {
          if (0.0 <= param4) {
            dVar7 = FLOOR(param4);
          }
          else {
            dVar7 = CEIL(param4);
          }
          dVar8 = dVar7 * 2.3283064365386963e-10;
          if (0.0 <= dVar8) {
            dVar8 = FLOOR(dVar8);
          }
          else {
            dVar8 = CEIL(dVar8);
          }
          dVar8 = (double)((ulonglong)ABS(dVar7 - dVar8 * 4294967296.0) |
                          (ulonglong)dVar7 & 0x8000000000000000);
          dVar7 = dVar8 + 4294967296.0;
          if (0.0 <= dVar8) {
            dVar7 = dVar8;
          }
          iVar6 = (int)dVar7;
        }
        else {
          iVar6 = 0;
        }
        *(int *)(iVar3 + iVar2 * 4) = iVar6;
        return;
      }
code_r0x806edcd5:
      if ((ulonglong)((longlong)param4 << 1) < 0xffe0000000000000) {
        if (0.0 <= param4) {
          dVar7 = FLOOR(param4);
        }
        else {
          dVar7 = CEIL(param4);
        }
        dVar8 = dVar7 * 2.3283064365386963e-10;
        if (0.0 <= dVar8) {
          dVar8 = FLOOR(dVar8);
        }
        else {
          dVar8 = CEIL(dVar8);
        }
        dVar8 = (double)((ulonglong)ABS(dVar7 - dVar8 * 4294967296.0) |
                        (ulonglong)dVar7 & 0x8000000000000000);
        dVar7 = dVar8 + 4294967296.0;
        if (0.0 <= dVar8) {
          dVar7 = dVar8;
        }
        iVar6 = (int)dVar7;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(iVar3 + iVar2 * 4) = iVar6;
      return;
    }
code_r0x806ede2d:
    if ((ulonglong)((longlong)param4 << 1) < 0xffe0000000000000) {
      if (0.0 <= param4) {
        dVar7 = FLOOR(param4);
      }
      else {
        dVar7 = CEIL(param4);
      }
      dVar8 = dVar7 * 2.3283064365386963e-10;
      if (0.0 <= dVar8) {
        dVar8 = FLOOR(dVar8);
      }
      else {
        dVar8 = CEIL(dVar8);
      }
      dVar8 = (double)((ulonglong)ABS(dVar7 - dVar8 * 4294967296.0) |
                      (ulonglong)dVar7 & 0x8000000000000000);
      dVar7 = dVar8 + 4294967296.0;
      if (0.0 <= dVar8) {
        dVar7 = dVar8;
      }
      uVar5 = (undefined2)(int)dVar7;
    }
    else {
      uVar5 = 0;
    }
    *(undefined2 *)(iVar3 + iVar2 * 2) = uVar5;
    return;
  }
code_r0x806eddcc:
  if ((ulonglong)((longlong)param4 << 1) < 0xffe0000000000000) {
    if (0.0 <= param4) {
      dVar7 = FLOOR(param4);
    }
    else {
      dVar7 = CEIL(param4);
    }
    dVar8 = dVar7 * 2.3283064365386963e-10;
    if (0.0 <= dVar8) {
      dVar8 = FLOOR(dVar8);
    }
    else {
      dVar8 = CEIL(dVar8);
    }
    dVar8 = (double)((ulonglong)ABS(dVar7 - dVar8 * 4294967296.0) |
                    (ulonglong)dVar7 & 0x8000000000000000);
    dVar7 = dVar8 + 4294967296.0;
    if (0.0 <= dVar8) {
      dVar7 = dVar8;
    }
    uVar4 = (undefined1)(int)dVar7;
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(iVar3 + iVar2) = uVar4;
  return;
}



/* F6751   WASM index 6751  Address 0x806ede91 */

void unnamed_function_6751(undefined4 *param1,undefined4 param2,int param3,undefined4 param4)

{
  undefined4 *puVar1;
  int param2_00;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = 0x175164;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6752(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[9] = param4;
  *(undefined1 *)(puVar1 + 8) = 0;
  param2_00 = param3 << 2;
  unnamed_function_377(puVar1 + 5,param2_00);
  if ((param3 != 0) && (param2_00 != 0)) {
    memory_copy(0,0,param2_00,param2,puVar1[5]);
  }
  return;
}



/* F6752   WASM index 6752  Address 0x806edeff */

void unnamed_function_6752(int *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int *piStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  memory_fill(0,0x80,0,param1);
  if ((bRam001df5d0 & 1) == 0) {
    auRam001df5bc = ZEXT816(0);
    uRam001df5cc = 0x3f800000;
    unnamed_function_14685(0x207f);
    bRam001df5d0 = 1;
  }
  uStack_4 = 0x1df5bc;
  piStack_10 = param1;
  unnamed_function_776(auStack_c,&uStack_4,&piStack_10,&piStack_10);
  iVar4 = iRam001e4880 + 1;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar4;
  *(undefined1 (*) [16])(param1 + 0x1a) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x16) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x12) = auVar3;
  param1[1] = 0;
  param1[2] = 0;
  *param1 = iVar4;
  *(undefined8 *)((int)param1 + 9) = 0;
  param1[0x11] = 0;
  param1[7] = 0x88e4;
  *(undefined1 *)(param1 + 6) = 0;
  param1[5] = 3;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param1 + 0x10) = 0;
  param1[0x1e] = 0;
  param1[0x1f] = 0;
  return;
}



/* F6753   WASM index 6753  Address 0x806ee057 */

void unnamed_function_6753(undefined4 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int param2_00;
  
  uVar2 = *param2;
  iVar3 = param2[1];
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = 0x175164;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6752(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[9] = param3;
  *(undefined1 *)(puVar1 + 8) = 0;
  param2_00 = iVar3 << 2;
  unnamed_function_377(puVar1 + 5,param2_00);
  if ((iVar3 != 0) && (param2_00 != 0)) {
    memory_copy(0,0,param2_00,uVar2,puVar1[5]);
  }
  return;
}



/* F6754   WASM index 6754  Address 0x806ee0d2 */

void unnamed_function_6754(undefined4 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = 0x175164;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6752(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[9] = param3;
  *(undefined1 *)(puVar1 + 8) = 3;
  unnamed_function_377(puVar1 + 5,param2[1] << 1);
  if ((param2[1] != 0) && (iVar2 = param2[1] << 1, iVar2 != 0)) {
    memory_copy(0,0,iVar2,*param2,puVar1[5]);
  }
  return;
}



/* F6755   WASM index 6755  Address 0x806ee14d */

void unnamed_function_6755(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = 0x175164;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6752(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  puVar1[9] = 1;
  *(undefined1 *)(puVar1 + 8) = 5;
  unnamed_function_377(puVar1 + 5,param2[1] << 2);
  if ((param2[1] != 0) && (iVar2 = param2[1] << 2, iVar2 != 0)) {
    memory_copy(0,0,iVar2,*param2,puVar1[5]);
  }
  return;
}



/* F6756   WASM index 6756  Address 0x806ee1c9 */

void unnamed_function_6756(undefined4 *param1,undefined8 *param2,undefined4 param3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x90);
  *puVar1 = 0x175164;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6752(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)(puVar1 + 10) = 1;
  puVar1[9] = param3;
  *(undefined1 *)(puVar1 + 8) = 1;
  if (puVar1[5] != 0) {
    puVar1[6] = 0;
    unnamed_function_14769(puVar1[5]);
  }
  puVar1[5] = *(undefined4 *)param2;
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)((int)param2 + 4);
  *param2 = 0;
  return;
}



/* F6757   WASM index 6757  Address 0x806ee257 */

void unnamed_function_6757(int *param1,int param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int *param2_00;
  int param3_00;
  int *param1_00;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param2 + 0x14) != 0) {
    iVar1 = *(int *)(param2 + 0x14) * 0x14;
    piVar2 = *(int **)(param2 + 0x10);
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
      iVar3 = (int)*(char *)((int)piVar2 + 0xb);
      iVar4 = piVar2[1];
      if (-1 < iVar3) {
        iVar4 = iVar3;
      }
      if (iVar4 == param3_00) {
        param1_00 = (int *)*piVar2;
        if (-1 < iVar3) {
          param1_00 = piVar2;
        }
        iVar4 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar4 == 0) {
          *param1 = piVar2[3];
          iVar1 = piVar2[4];
          param1[1] = iVar1;
          if (iVar1 == 0) {
            return;
          }
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          return;
        }
      }
      piVar2 = piVar2 + 5;
      iVar1 = iVar1 + -0x14;
    } while (iVar1 != 0);
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F6758   WASM index 6758  Address 0x806ee318 */

void unnamed_function_6758(int param1,int *param2,undefined8 *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *param2_00;
  int param3_00;
  int *param1_00;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = *(int **)(param1 + 0x10);
  iVar3 = *(int *)(param1 + 0x14);
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x14;
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar7) {
      param2_00 = param2;
    }
    piVar1 = piVar2;
    param3_00 = param2[1];
    if (-1 < iVar7) {
      param3_00 = iVar7;
    }
    do {
      iVar6 = (int)*(char *)((int)piVar1 + 0xb);
      iVar7 = piVar1[1];
      if (-1 < iVar6) {
        iVar7 = iVar6;
      }
      if (iVar7 == param3_00) {
        param1_00 = (int *)*piVar1;
        if (-1 < iVar6) {
          param1_00 = piVar1;
        }
        iVar7 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar7 == 0) {
          uVar5 = *param3;
          *param3 = 0;
          piVar2 = (int *)piVar1[4];
          *(undefined8 *)(piVar1 + 3) = uVar5;
          if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar3 = piVar2[2];
            if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          goto code_r0x806ee496;
        }
      }
      piVar1 = piVar1 + 5;
      iVar4 = iVar4 + -0x14;
    } while (iVar4 != 0);
  }
  if (*(int *)(param1 + 0x18) == iVar3) {
    piVar2 = (int *)unnamed_function_6759(param1 + 0x10,param2,param3);
  }
  else {
    piVar2 = piVar2 + iVar3 * 5;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar2,*param2,param2[1]);
    }
    else {
      piVar2[2] = param2[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param2;
    }
    *(undefined8 *)(piVar2 + 3) = *param3;
    *param3 = 0;
    piVar2 = piVar2 + 5;
  }
  *(int *)(param1 + 0x14) = ((int)piVar2 - *(int *)(param1 + 0x10)) / 0x14;
code_r0x806ee496:
  piVar2 = *(int **)((int)param3 + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6759   WASM index 6759  Address 0x806ee4ec */

int unnamed_function_6759(int *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *param1_00;
  int param1_01;
  uint uVar4;
  
  iVar1 = param1[1];
  uVar2 = iVar1 + 1;
  if (0xccccccc < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[2] << 1;
  if (uVar4 <= uVar2) {
    uVar4 = uVar2;
  }
  uVar2 = 0xccccccc;
  if ((uint)param1[2] < 0x6666666) {
    uVar2 = uVar4;
  }
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xccccccc < uVar2) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar2 * 0x14);
  }
  param1_00 = (undefined8 *)(iVar3 + iVar1 * 0x14);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    iVar1 = param1[1];
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  *(undefined8 *)((int)param1_00 + 0xc) = *param3;
  *param3 = 0;
  iVar3 = (int)param1_00 + iVar1 * -0x14;
  param1_01 = *param1;
  if (iVar1 * 0x14 != 0) {
    memory_copy(0,0,iVar1 * 0x14,param1_01,iVar3);
  }
  param1[2] = uVar2;
  param1[1] = (iVar1 * 0x14 + 0x14) / 0x14;
  *param1 = iVar3;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return (int)param1_00 + 0x14;
}



/* F6760   WASM index 6760  Address 0x806ee5fc */

void unnamed_function_6760(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  *(undefined1 *)(param1 + 0x38) = 1;
  if (*(int *)(param1 + 0x14) != 0) {
    iVar9 = *(int *)(param1 + 0x14) * 0x14;
    plVar4 = *(longlong **)(param1 + 0x10);
    do {
      iVar8 = (int)*(char *)((int)plVar4 + 0xb);
      iVar5 = *(int *)((int)plVar4 + 4);
      if (-1 < iVar8) {
        iVar5 = iVar8;
      }
      if (iVar5 == 8) {
        plVar6 = *(longlong **)plVar4;
        if (-1 < iVar8) {
          plVar6 = plVar4;
        }
        if (*plVar6 == 0x6e6f697469736f70) {
          iVar9 = *(int *)((int)plVar4 + 0xc);
          piVar7 = *(int **)(plVar4 + 2);
          if (piVar7 != (int *)0x0) {
            piVar7[1] = piVar7[1] + 1;
          }
          if (iVar9 == 0) goto code_r0x806ee6c6;
          unnamed_function_6761(param1 + 0x40,iVar9);
          goto code_r0x806ee711;
        }
      }
      plVar4 = (longlong *)((int)plVar4 + 0x14);
      iVar9 = iVar9 + -0x14;
    } while (iVar9 != 0);
  }
  piVar7 = (int *)0x0;
code_r0x806ee6c6:
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x60) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x50) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x40) = auVar3;
code_r0x806ee711:
  if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6761   WASM index 6761  Address 0x806ee769 */

void unnamed_function_6761(undefined1 (*param1) [16],int param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint uVar11;
  uint param2_00;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  uVar11 = *(uint *)(param2 + 8);
  if ((*(int *)(param2 + 0x44) != 0) && (uVar11 == 0)) {
    param1[2] = *(undefined1 (*) [16])(param2 + 0x68);
    param1[1] = *(undefined1 (*) [16])(param2 + 0x58);
    *param1 = *(undefined1 (*) [16])(param2 + 0x48);
    return;
  }
  auVar13._8_8_ = 0xfff0000000000000;
  auVar13._0_8_ = 0xfff0000000000000;
  param1[2] = auVar13;
  auVar14._8_8_ = 0xfff0000000000000;
  auVar14._0_8_ = 0x7ff0000000000000;
  param1[1] = auVar14;
  auVar15._8_8_ = 0x7ff0000000000000;
  auVar15._0_8_ = 0x7ff0000000000000;
  *param1 = auVar15;
  uVar12 = *(byte *)(param2 + 0x10) - 1 & 0xff;
  if (uVar12 < 4) {
    uVar12 = (uint)*(byte *)(uVar12 + 0x197f78);
  }
  else {
    uVar12 = 2;
  }
  uVar11 = uVar11 >> (uVar12 & 0x1f);
  uVar12 = *(uint *)(param2 + 0x14);
  if (uVar12 <= uVar11) {
    dVar2 = INFINITY;
    dVar3 = -INFINITY;
    dVar4 = -INFINITY;
    dVar5 = -INFINITY;
    dVar6 = INFINITY;
    dVar7 = INFINITY;
    param2_00 = 0;
    do {
      dVar8 = unnamed_function_6749(param2,param2_00,0);
      dVar9 = unnamed_function_6749(param2,param2_00,1);
      dVar10 = unnamed_function_6749(param2,param2_00,2);
      dVar1 = dVar8;
      if (dVar8 <= dVar5) {
        dVar1 = dVar5;
      }
      dVar5 = dVar1;
      *(double *)(param1[1] + 8) = dVar5;
      if (dVar7 <= dVar8) {
        dVar8 = dVar7;
      }
      dVar7 = dVar8;
      *(double *)*param1 = dVar7;
      dVar1 = dVar9;
      if (dVar9 <= dVar4) {
        dVar1 = dVar4;
      }
      dVar4 = dVar1;
      *(double *)param1[2] = dVar4;
      if (dVar6 <= dVar9) {
        dVar9 = dVar6;
      }
      dVar6 = dVar9;
      *(double *)(*param1 + 8) = dVar6;
      dVar1 = dVar10;
      if (dVar10 <= dVar3) {
        dVar1 = dVar3;
      }
      dVar3 = dVar1;
      *(double *)(param1[2] + 8) = dVar3;
      if (dVar2 <= dVar10) {
        dVar10 = dVar2;
      }
      dVar2 = dVar10;
      *(double *)param1[1] = dVar2;
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar11 / uVar12);
  }
  return;
}



/* F6762   WASM index 6762  Address 0x806ee909 */

void unnamed_function_6762(int param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  uint param2;
  uint uVar14;
  uint uVar15;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar10 = 0.0;
  dVar11 = 0.0;
  *(undefined1 *)(param1 + 0x39) = 1;
  dStack_30 = 9.083672166914754e+223;
  if (*(int *)(param1 + 0x14) != 0) {
    iVar5 = *(int *)(param1 + 0x14) * 0x14;
    plVar6 = *(longlong **)(param1 + 0x10);
    do {
      iVar13 = (int)*(char *)((int)plVar6 + 0xb);
      iVar7 = *(int *)((int)plVar6 + 4);
      if (-1 < iVar13) {
        iVar7 = iVar13;
      }
      if (iVar7 == 8) {
        plVar8 = *(longlong **)plVar6;
        if (-1 < iVar13) {
          plVar8 = plVar6;
        }
        if (*plVar8 == 0x6e6f697469736f70) {
          iVar5 = *(int *)((int)plVar6 + 0xc);
          piVar9 = *(int **)(plVar6 + 2);
          if (piVar9 != (int *)0x0) {
            piVar9[1] = piVar9[1] + 1;
          }
          if (iVar5 != 0) {
            unnamed_function_6761(&dStack_30,iVar5);
            if ((dStack_18 < dStack_30) || (dStack_10 < dStack_28)) {
              dVar12 = 0.0;
            }
            else if (dStack_20 <= dStack_8) {
              dVar10 = (dStack_8 + dStack_20) * 0.5;
              dVar11 = (dStack_18 + dStack_30) * 0.5;
              dVar12 = (dStack_10 + dStack_28) * 0.5;
            }
            else {
              dVar12 = 0.0;
            }
            *(double *)(param1 + 0x80) = dVar10;
            *(double *)(param1 + 0x78) = dVar12;
            *(double *)(param1 + 0x70) = dVar11;
            if ((*(int *)(iVar5 + 0x44) == 0) || (*(uint *)(iVar5 + 8) != 0)) {
              uVar14 = *(byte *)(iVar5 + 0x10) - 1 & 0xff;
              if (uVar14 < 4) {
                uVar14 = (uint)*(byte *)(uVar14 + 0x197f78);
              }
              else {
                uVar14 = 2;
              }
              uVar14 = *(uint *)(iVar5 + 8) >> (uVar14 & 0x1f);
              uVar15 = *(uint *)(iVar5 + 0x14);
              if (uVar14 < uVar15) {
                dVar1 = 0.0;
              }
              else {
                dVar1 = 0.0;
                param2 = 0;
                do {
                  dVar2 = unnamed_function_6749(iVar5,param2,0);
                  dVar3 = unnamed_function_6749(iVar5,param2,1);
                  dVar4 = unnamed_function_6749(iVar5,param2,2);
                  dVar2 = (dVar10 - dVar4) * (dVar10 - dVar4) +
                          (dVar11 - dVar2) * (dVar11 - dVar2) + (dVar12 - dVar3) * (dVar12 - dVar3);
                  if (dVar2 <= dVar1) {
                    dVar2 = dVar1;
                  }
                  dVar1 = dVar2;
                  param2 = param2 + 1;
                } while (param2 < uVar14 / uVar15);
                dVar1 = SQRT(dVar1);
              }
            }
            else {
              dVar1 = *(double *)(iVar5 + 0x78);
            }
            *(double *)(param1 + 0x88) = dVar1;
          }
          if (piVar9 == (int *)0x0) {
            return;
          }
          iVar5 = piVar9[1];
          piVar9[1] = iVar5 + -1;
          if (iVar5 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar5 = piVar9[2];
          if ((iVar5 != 0) && (piVar9[2] = iVar5 + -1, iVar5 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          return;
        }
      }
      plVar6 = (longlong *)((int)plVar6 + 0x14);
      iVar5 = iVar5 + -0x14;
    } while (iVar5 != 0);
  }
  return;
}



/* F6763   WASM index 6763  Address 0x806eeb8a */

void unnamed_function_6763(int param1)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  int iVar19;
  longlong *plVar20;
  longlong *plVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  undefined4 param1_00;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int param2;
  uint uVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  char cStack_5;
  
  iVar30 = 0;
  uStack_10 = 0x6e6f697469736f70;
  if (*(int *)(param1 + 0x14) == 0) {
    return;
  }
  iVar19 = *(int *)(param1 + 0x14) * 0x14;
  plVar20 = *(longlong **)(param1 + 0x10);
  do {
    iVar27 = (int)*(char *)((int)plVar20 + 0xb);
    iVar3 = *(int *)((int)plVar20 + 4);
    if (-1 < iVar27) {
      iVar3 = iVar27;
    }
    if (iVar3 == 8) {
      plVar21 = *(longlong **)plVar20;
      if (-1 < iVar27) {
        plVar21 = plVar20;
      }
      if (*plVar21 == 0x6e6f697469736f70) {
        iVar19 = *(int *)((int)plVar20 + 0xc);
        piVar22 = *(int **)(plVar20 + 2);
        if (piVar22 != (int *)0x0) {
          piVar22[1] = piVar22[1] + 1;
        }
        if (iVar19 == 0) goto code_r0x806ef42e;
        piVar25 = (int *)0x0;
        uStack_10 = CONCAT44(CONCAT22(0x6e6f,sRam00197ea0),iRam00197e9c);
        if (*(int *)(param1 + 0x14) == 0) goto code_r0x806eed6e;
        iVar3 = *(int *)(param1 + 0x14) * 0x14;
        piVar2 = *(int **)(param1 + 0x10);
        break;
      }
    }
    plVar20 = (longlong *)((int)plVar20 + 0x14);
    iVar19 = iVar19 + -0x14;
    if (iVar19 == 0) {
      return;
    }
  } while( true );
  do {
    iVar28 = (int)*(char *)((int)piVar2 + 0xb);
    iVar27 = piVar2[1];
    if (-1 < iVar28) {
      iVar27 = iVar28;
    }
    if (iVar27 == 6) {
      piVar25 = (int *)*piVar2;
      if (-1 < iVar28) {
        piVar25 = piVar2;
      }
      if (*piVar25 == iRam00197e9c && (short)piVar25[1] == sRam00197ea0) {
        iVar3 = piVar2[3];
        piVar25 = (int *)piVar2[4];
        if (piVar25 != (int *)0x0) {
          piVar25[1] = piVar25[1] + 1;
        }
        if (iVar3 != 0) {
          uVar29 = *(byte *)(iVar3 + 0x10) - 1 & 0xff;
          if (uVar29 < 4) {
            uVar29 = (uint)*(byte *)(uVar29 + 0x197f78);
          }
          else {
            uVar29 = 2;
          }
          uVar29 = *(uint *)(iVar3 + 8) >> (uVar29 & 0x1f);
          uVar23 = *(uint *)(iVar3 + 0x14);
          piVar2 = piVar25;
          if (uVar23 <= uVar29) {
            uVar24 = 0;
            do {
              unnamed_function_6750(iVar3,uVar24,0,0.0);
              unnamed_function_6750(iVar3,uVar24,1,0.0);
              unnamed_function_6750(iVar3,uVar24,2,0.0);
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar29 / uVar23);
          }
          goto code_r0x806eee90;
        }
        break;
      }
    }
    piVar2 = piVar2 + 5;
    iVar3 = iVar3 + -0x14;
    piVar25 = (int *)0x0;
  } while (iVar3 != 0);
code_r0x806eed6e:
  uVar23 = *(uint *)(iVar19 + 8);
  uVar29 = 2;
  uVar24 = *(byte *)(iVar19 + 0x10) - 1 & 0xff;
  if (uVar24 < 4) {
    uVar29 = (uint)*(byte *)(uVar24 + 0x197f78);
  }
  uVar24 = *(uint *)(iVar19 + 0x14);
  piVar2 = (int *)export::_Znwm(0x90);
  *piVar2 = 0x175164;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iVar3 = unnamed_function_686(piVar2 + 4,0,3,(uVar23 >> (uVar29 & 0x1f)) / uVar24,0);
  if ((piVar25 != (int *)0x0) && (iVar27 = piVar25[1], piVar25[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
    iVar27 = piVar25[2];
    if ((iVar27 == 0) || (piVar25[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar2[1] = piVar2[1] + 1;
  cStack_5 = '\x06';
  uVar1 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(sRam00197ea0,iRam00197e9c);
  uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
  uStack_20 = CONCAT44(piVar2,iVar3);
  iStack_18 = iVar3;
  piStack_14 = piVar2;
  unnamed_function_6758(param1,&uStack_10,&uStack_20);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
code_r0x806eee90:
  iVar27 = *(int *)(param1 + 0x1c);
  if (iVar27 == 0) {
    uVar29 = *(byte *)(iVar19 + 0x10) - 1 & 0xff;
    if (uVar29 < 4) {
      uVar29 = (uint)*(byte *)(uVar29 + 0x197f78);
    }
    else {
      uVar29 = 2;
    }
    uVar29 = *(uint *)(iVar19 + 8) >> (uVar29 & 0x1f);
    uVar23 = *(uint *)(iVar19 + 0x14);
    if (uVar23 <= uVar29) {
      uVar24 = 0;
      do {
        dVar16 = unnamed_function_6749(iVar19,uVar24,0);
        dVar17 = unnamed_function_6749(iVar19,uVar24,1);
        dVar18 = unnamed_function_6749(iVar19,uVar24,2);
        iVar30 = uVar24 + 1;
        dVar33 = unnamed_function_6749(iVar19,iVar30,0);
        dVar34 = unnamed_function_6749(iVar19,iVar30,1);
        dVar12 = unnamed_function_6749(iVar19,iVar30,2);
        iVar27 = uVar24 + 2;
        dVar13 = unnamed_function_6749(iVar19,iVar27,0);
        dVar14 = unnamed_function_6749(iVar19,iVar27,1);
        dVar15 = unnamed_function_6749(iVar19,iVar27,2);
        dVar31 = (dVar14 - dVar34) * (dVar18 - dVar12) - (dVar15 - dVar12) * (dVar17 - dVar34);
        unnamed_function_6750(iVar3,uVar24,0,dVar31);
        dVar18 = (dVar15 - dVar12) * (dVar16 - dVar33) - (dVar13 - dVar33) * (dVar18 - dVar12);
        unnamed_function_6750(iVar3,uVar24,1,dVar18);
        dVar16 = (dVar13 - dVar33) * (dVar17 - dVar34) - (dVar14 - dVar34) * (dVar16 - dVar33);
        unnamed_function_6750(iVar3,uVar24,2,dVar16);
        unnamed_function_6750(iVar3,iVar30,0,dVar31);
        unnamed_function_6750(iVar3,iVar30,1,dVar18);
        unnamed_function_6750(iVar3,iVar30,2,dVar16);
        unnamed_function_6750(iVar3,iVar27,0,dVar31);
        unnamed_function_6750(iVar3,iVar27,1,dVar18);
        unnamed_function_6750(iVar3,iVar27,2,dVar16);
        uVar24 = uVar24 + 3;
      } while (uVar24 < uVar29 / uVar23);
    }
  }
  else {
    uVar29 = *(byte *)(iVar27 + 0x10) - 1 & 0xff;
    if (uVar29 < 4) {
      uVar29 = (uint)*(byte *)(uVar29 + 0x197f78);
    }
    else {
      uVar29 = 2;
    }
    uVar29 = (*(uint *)(iVar27 + 8) >> (uVar29 & 0x1f)) / *(uint *)(iVar27 + 0x14);
    if (2 < uVar29) {
      do {
        param1_00 = *(undefined4 *)(param1 + 0x1c);
        dVar16 = unnamed_function_6749(param1_00,iVar30,0);
        dVar17 = unnamed_function_6749(param1_00,iVar30 + 1,0);
        dVar18 = unnamed_function_6749(param1_00,iVar30 + 2,0);
        iVar27 = (int)dVar16;
        dVar16 = unnamed_function_6749(iVar19,iVar27,0);
        dVar33 = unnamed_function_6749(iVar19,iVar27,1);
        dVar34 = unnamed_function_6749(iVar19,iVar27,2);
        iVar28 = (int)dVar17;
        dVar17 = unnamed_function_6749(iVar19,iVar28,0);
        dVar12 = unnamed_function_6749(iVar19,iVar28,1);
        dVar13 = unnamed_function_6749(iVar19,iVar28,2);
        param2 = (int)dVar18;
        dVar18 = unnamed_function_6749(iVar19,param2,0);
        dVar14 = unnamed_function_6749(iVar19,param2,1);
        dVar15 = unnamed_function_6749(iVar19,param2,2);
        dVar31 = unnamed_function_6749(iVar3,iVar27,0);
        dVar4 = unnamed_function_6749(iVar3,iVar27,1);
        dVar5 = unnamed_function_6749(iVar3,iVar27,2);
        dVar6 = unnamed_function_6749(iVar3,iVar28,0);
        dVar7 = unnamed_function_6749(iVar3,iVar28,1);
        dVar8 = unnamed_function_6749(iVar3,iVar28,2);
        dVar9 = unnamed_function_6749(iVar3,param2,0);
        dVar10 = unnamed_function_6749(iVar3,param2,1);
        dVar11 = unnamed_function_6749(iVar3,param2,2);
        dVar32 = (dVar14 - dVar12) * (dVar34 - dVar13) - (dVar15 - dVar13) * (dVar33 - dVar12);
        unnamed_function_6750(iVar3,iVar27,0,dVar31 + dVar32);
        dVar34 = (dVar15 - dVar13) * (dVar16 - dVar17) - (dVar18 - dVar17) * (dVar34 - dVar13);
        unnamed_function_6750(iVar3,iVar27,1,dVar4 + dVar34);
        dVar16 = (dVar18 - dVar17) * (dVar33 - dVar12) - (dVar14 - dVar12) * (dVar16 - dVar17);
        unnamed_function_6750(iVar3,iVar27,2,dVar5 + dVar16);
        unnamed_function_6750(iVar3,iVar28,0,dVar32 + dVar6);
        unnamed_function_6750(iVar3,iVar28,1,dVar34 + dVar7);
        unnamed_function_6750(iVar3,iVar28,2,dVar16 + dVar8);
        unnamed_function_6750(iVar3,param2,0,dVar32 + dVar9);
        unnamed_function_6750(iVar3,param2,1,dVar34 + dVar10);
        unnamed_function_6750(iVar3,param2,2,dVar16 + dVar11);
        uVar23 = iVar30 + 5;
        iVar30 = iVar30 + 3;
      } while (uVar23 < uVar29);
    }
  }
  if (*(int *)(param1 + 0x14) != 0) {
    iVar30 = *(int *)(param1 + 0x14) * 0x14;
    piVar25 = *(int **)(param1 + 0x10);
    do {
      iVar27 = (int)*(char *)((int)piVar25 + 0xb);
      iVar19 = piVar25[1];
      if (-1 < iVar27) {
        iVar19 = iVar27;
      }
      if (iVar19 == 6) {
        piVar26 = (int *)*piVar25;
        if (-1 < iVar27) {
          piVar26 = piVar25;
        }
        if (*piVar26 == iRam00197e9c && (short)piVar26[1] == sRam00197ea0) {
          iVar30 = piVar25[3];
          piVar25 = (int *)piVar25[4];
          if (piVar25 != (int *)0x0) {
            piVar25[1] = piVar25[1] + 1;
          }
          if (iVar30 != 0) {
            uVar29 = *(byte *)(iVar30 + 0x10) - 1 & 0xff;
            if (uVar29 < 4) {
              uVar29 = (uint)*(byte *)(uVar29 + 0x197f78);
            }
            else {
              uVar29 = 2;
            }
            uVar29 = *(uint *)(iVar30 + 8) >> (uVar29 & 0x1f);
            uVar23 = *(uint *)(iVar30 + 0x14);
            if (uVar23 <= uVar29) {
              uVar24 = 0;
              do {
                dVar16 = unnamed_function_6749(iVar30,uVar24,0);
                dVar17 = unnamed_function_6749(iVar30,uVar24,1);
                dVar18 = unnamed_function_6749(iVar30,uVar24,2);
                dVar34 = dVar18 * dVar18 + dVar16 * dVar16 + dVar17 * dVar17;
                dVar33 = 1.0 / SQRT(dVar34);
                if (dVar34 == 0.0) {
                  dVar33 = 1.0;
                }
                unnamed_function_6750(iVar30,uVar24,0,dVar16 * dVar33);
                unnamed_function_6750(iVar30,uVar24,1,dVar17 * dVar33);
                unnamed_function_6750(iVar30,uVar24,2,dVar18 * dVar33);
                uVar24 = uVar24 + 1;
              } while (uVar24 < uVar29 / uVar23);
            }
          }
          if ((piVar25 != (int *)0x0) &&
             (iVar30 = piVar25[1], piVar25[1] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
            iVar30 = piVar25[2];
            if ((iVar30 == 0) || (piVar25[2] = iVar30 + -1, iVar30 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
            }
          }
          break;
        }
      }
      piVar25 = piVar25 + 5;
      iVar30 = iVar30 + -0x14;
    } while (iVar30 != 0);
  }
  *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + 1;
  if ((piVar2 != (int *)0x0) && (iVar30 = piVar2[1], piVar2[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar30 = piVar2[2];
    if ((iVar30 == 0) || (piVar2[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x806ef42e:
  if ((piVar22 != (int *)0x0) && (iVar30 = piVar22[1], piVar22[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar30 = piVar22[2];
    if ((iVar30 == 0) || (piVar22[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  return;
}



/* F6764   WASM index 6764  Address 0x806ef49a */

void unnamed_function_6764(int param1,double param2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  undefined8 uStack_c8;
  undefined1 auStack_80 [128];
  
  memory_copy(0,0,0x80,0x197ef8,auStack_80);
  unnamed_function_4143(auStack_80,0.0,param2,0.0);
  uStack_c8 = 0x6e6f697469736f70;
  if (*(int *)(param1 + 0x14) != 0) {
    iVar8 = *(int *)(param1 + 0x14) * 0x14;
    plVar4 = *(longlong **)(param1 + 0x10);
code_r0x806ef50a:
    iVar11 = (int)*(char *)((int)plVar4 + 0xb);
    iVar5 = *(int *)((int)plVar4 + 4);
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    if (iVar5 != 8) goto code_r0x806ef68e;
    plVar6 = *(longlong **)plVar4;
    if (-1 < iVar11) {
      plVar6 = plVar4;
    }
    if (*plVar6 != 0x6e6f697469736f70) goto code_r0x806ef68e;
    iVar8 = *(int *)((int)plVar4 + 0xc);
    piVar9 = *(int **)(plVar4 + 2);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (iVar8 != 0) {
      uVar12 = *(byte *)(iVar8 + 0x10) - 1 & 0xff;
      if (uVar12 < 4) {
        uVar12 = (uint)*(byte *)(uVar12 + 0x197f78);
      }
      else {
        uVar12 = 2;
      }
      uVar12 = *(uint *)(iVar8 + 8) >> (uVar12 & 0x1f);
      uVar13 = *(uint *)(iVar8 + 0x14);
      if (uVar13 <= uVar12) {
        uVar10 = 0;
        do {
          dVar2 = unnamed_function_6749(iVar8,uVar10,0);
          dVar3 = unnamed_function_6749(iVar8,uVar10,1);
          dStack_d8 = unnamed_function_6749(iVar8,uVar10,2);
          dStack_e8 = dVar2;
          dStack_e0 = dVar3;
          unnamed_function_644(&dStack_e8,auStack_80);
          dVar3 = dStack_d8;
          dVar2 = dStack_e0;
          unnamed_function_6750(iVar8,uVar10,0,dStack_e8);
          unnamed_function_6750(iVar8,uVar10,1,dVar2);
          unnamed_function_6750(iVar8,uVar10,2,dVar3);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12 / uVar13);
      }
      *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
    }
    if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
code_r0x806ef6a0:
  uStack_c8 = CONCAT44(CONCAT22(uStack_c8._6_2_,sRam00197ea0),iRam00197e9c);
  if (*(int *)(param1 + 0x14) != 0) {
    iVar8 = *(int *)(param1 + 0x14) * 0x14;
    piVar9 = *(int **)(param1 + 0x10);
code_r0x806ef6d8:
    iVar11 = (int)*(char *)((int)piVar9 + 0xb);
    iVar5 = piVar9[1];
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    if (iVar5 != 6) goto code_r0x806ef8ea;
    piVar7 = (int *)*piVar9;
    if (-1 < iVar11) {
      piVar7 = piVar9;
    }
    if (*piVar7 != iRam00197e9c || (short)piVar7[1] != sRam00197ea0) goto code_r0x806ef8ea;
    iVar8 = piVar9[3];
    piVar9 = (int *)piVar9[4];
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (iVar8 != 0) {
      memory_copy(0,0,0x48,0x197eb0,&uStack_c8);
      unnamed_function_4138(&uStack_c8,auStack_80);
      uVar12 = *(byte *)(iVar8 + 0x10) - 1 & 0xff;
      if (uVar12 < 4) {
        uVar12 = (uint)*(byte *)(uVar12 + 0x197f78);
      }
      else {
        uVar12 = 2;
      }
      uVar12 = *(uint *)(iVar8 + 8) >> (uVar12 & 0x1f);
      uVar13 = *(uint *)(iVar8 + 0x14);
      if (uVar13 <= uVar12) {
        uVar10 = 0;
        do {
          dVar2 = unnamed_function_6749(iVar8,uVar10,0);
          dVar3 = unnamed_function_6749(iVar8,uVar10,1);
          dStack_d8 = unnamed_function_6749(iVar8,uVar10,2);
          dStack_e8 = dVar2;
          dStack_e0 = dVar3;
          pdVar1 = (double *)unnamed_function_4127(&dStack_e8,&uStack_c8);
          dVar3 = dStack_d8;
          dVar2 = dStack_e0;
          dVar14 = pdVar1[2];
          dVar17 = *pdVar1;
          dVar18 = pdVar1[1];
          dVar16 = dVar14 * dVar14 + dVar17 * dVar17 + dVar18 * dVar18;
          dVar15 = 1.0 / SQRT(dVar16);
          if (dVar16 == 0.0) {
            dVar15 = 1.0;
          }
          pdVar1[2] = dVar14 * dVar15;
          pdVar1[1] = dVar18 * dVar15;
          *pdVar1 = dVar17 * dVar15;
          unnamed_function_6750(iVar8,uVar10,0,dStack_e8);
          unnamed_function_6750(iVar8,uVar10,1,dVar2);
          unnamed_function_6750(iVar8,uVar10,2,dVar3);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12 / uVar13);
      }
      *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
    }
    if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
code_r0x806ef8fc:
  uStack_c8 = CONCAT44(CONCAT13(uStack_c8._7_1_,uRam00197ea8),iRam00197ea4);
  if (*(int *)(param1 + 0x14) != 0) {
    iVar8 = *(int *)(param1 + 0x14) * 0x14;
    piVar9 = *(int **)(param1 + 0x10);
    do {
      iVar11 = (int)*(char *)((int)piVar9 + 0xb);
      iVar5 = piVar9[1];
      if (-1 < iVar11) {
        iVar5 = iVar11;
      }
      if (iVar5 == 7) {
        piVar7 = (int *)*piVar9;
        if (-1 < iVar11) {
          piVar7 = piVar9;
        }
        if (*piVar7 == iRam00197ea4 && *(int *)((int)piVar7 + 3) == uStack_c8._3_4_) {
          iVar8 = piVar9[3];
          piVar9 = (int *)piVar9[4];
          if (piVar9 != (int *)0x0) {
            piVar9[1] = piVar9[1] + 1;
          }
          if (iVar8 != 0) {
            uVar12 = *(byte *)(iVar8 + 0x10) - 1 & 0xff;
            if (uVar12 < 4) {
              uVar12 = (uint)*(byte *)(uVar12 + 0x197f78);
            }
            else {
              uVar12 = 2;
            }
            uVar12 = *(uint *)(iVar8 + 8) >> (uVar12 & 0x1f);
            uVar13 = *(uint *)(iVar8 + 0x14);
            if (uVar13 <= uVar12) {
              uVar10 = 0;
              do {
                dVar2 = unnamed_function_6749(iVar8,uVar10,0);
                dVar3 = unnamed_function_6749(iVar8,uVar10,1);
                dStack_d8 = unnamed_function_6749(iVar8,uVar10,2);
                dStack_e8 = dVar2;
                dStack_e0 = dVar3;
                unnamed_function_645(&dStack_e8,auStack_80);
                dVar3 = dStack_d8;
                dVar2 = dStack_e0;
                unnamed_function_6750(iVar8,uVar10,0,dStack_e8);
                unnamed_function_6750(iVar8,uVar10,1,dVar2);
                unnamed_function_6750(iVar8,uVar10,2,dVar3);
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar12 / uVar13);
            }
            *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
          }
          if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar8 = piVar9[2];
            if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          break;
        }
      }
      piVar9 = piVar9 + 5;
      iVar8 = iVar8 + -0x14;
    } while (iVar8 != 0);
  }
  if (*(char *)(param1 + 0x38) == '\x01') {
    unnamed_function_6760(param1);
  }
  if (*(char *)(param1 + 0x39) == '\x01') {
    unnamed_function_6762(param1);
  }
  return;
code_r0x806ef68e:
  plVar4 = (longlong *)((int)plVar4 + 0x14);
  iVar8 = iVar8 + -0x14;
  if (iVar8 == 0) goto code_r0x806ef6a0;
  goto code_r0x806ef50a;
code_r0x806ef8ea:
  piVar9 = piVar9 + 5;
  iVar8 = iVar8 + -0x14;
  if (iVar8 == 0) goto code_r0x806ef8fc;
  goto code_r0x806ef6d8;
}



/* F6765   WASM index 6765  Address 0x806efb11 */

void unnamed_function_6765(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] << 2;
    puVar3 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6902(*puVar3,param1);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6766   WASM index 6766  Address 0x806efb4f */

void unnamed_function_6766(int *param1,double param2,double param3,uint param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int param1_00;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined2 uVar25;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint3 uStack_38;
  undefined1 uStack_35;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uVar19 = 0;
  param1_00 = 0;
  uVar17 = 0;
  uVar9 = 0;
  puVar10 = (undefined4 *)export::_Znwm(0xf0);
  *puVar10 = 0x175754;
  *(undefined8 *)(puVar10 + 1) = 0;
  memory_fill(0,0xa8,0,puVar10 + 0x12);
  iVar20 = iRam001e4880 + 1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar20;
  *(undefined1 (*) [16])(puVar10 + 0x1c) = auVar2;
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar10 + 0x18) = auVar3;
  auVar4._8_8_ = 0x7ff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar10 + 0x14) = auVar4;
  puVar10[4] = iVar20;
  *(undefined1 (*) [16])(puVar10 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar10 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar10 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar10 + 0x20) = 0;
  *(undefined2 *)(puVar10 + 0x12) = 0;
  puVar10[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar10 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar10 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar10 + 0x28) = 0;
  *(undefined8 *)(puVar10 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar10 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar10 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar10 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar10 + 0x31) = ZEXT216(0);
  puVar10[0x35] = 0x3f800000;
  *param1 = (int)(puVar10 + 4);
  puVar10[0x3a] = 0x3f800000;
  param1[1] = (int)puVar10;
  uStack_4 = 0;
  uStack_c = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  if (-1 < (int)param4) {
    do {
      uVar12 = uVar17 << 1;
      uVar13 = uVar17 * 4 + 4;
      fVar14 = (float)(1.0 - (double)uVar9 / (double)(int)param4);
      uVar18 = 0;
      iVar20 = param1_00;
      do {
        _uStack_38 = 0;
        uStack_40 = CONCAT44(-(float)((double)uVar9 * (param3 / (double)(int)param4) + param3 * -0.5
                                     ),(float)((double)uVar18 * param2 * 1.0 + param2 * -0.5));
        unnamed_function_1488
                  (&uStack_18,(int)uStack_18 + uStack_18._4_4_ * 4,&uStack_40,&iStack_34,3);
        _uStack_38 = 0x3f800000;
        uStack_40 = 0;
        unnamed_function_1488
                  (&uStack_24,(int)uStack_24 + uStack_24._4_4_ * 4,&uStack_40,&iStack_34,3);
        fVar15 = (float)((double)uVar18 * 1.0);
        if (uVar19 == uVar17) {
          uVar16 = uVar17 + 1;
          if (0x3fffffff < uVar16) goto code_r0x806f03f8;
          uVar19 = 0x3fffffff;
          uVar23 = (undefined1)uVar12;
          uVar24 = (undefined1)(uVar12 >> 8);
          uVar25 = (undefined2)(uVar12 >> 0x10);
          if (uVar12 <= uVar16) {
            uVar23 = (undefined1)uVar16;
            uVar24 = (undefined1)(uVar16 >> 8);
            uVar25 = (undefined2)(uVar16 >> 0x10);
          }
          if (uVar17 < 0x1fffffff) {
            uVar19 = CONCAT22(uVar25,CONCAT11(uVar24,uVar23));
          }
          if (uVar19 == 0) {
            param1_00 = 0;
          }
          else {
            if (0x3fffffff < uVar19) goto code_r0x806eff8d;
            param1_00 = export::_Znwm(uVar19 << 2);
          }
          iVar11 = uVar13 - 4;
          *(float *)(param1_00 + iVar11) = fVar15;
          if (iVar11 != 0) {
            memory_copy(0,0,iVar11,iVar20,param1_00);
          }
          if (iVar20 != 0) {
            unnamed_function_14769(iVar20);
          }
        }
        else {
          *(float *)(uVar13 + iVar20 + -4) = fVar15;
          param1_00 = iVar20;
        }
        if (uVar19 == uVar13 >> 2) {
          uVar16 = uVar19 + 1;
          if (0x3fffffff < uVar16) goto code_r0x806f03f8;
          uVar5 = uVar19 << 1;
          uVar23 = (undefined1)uVar5;
          uVar24 = (undefined1)(uVar5 >> 8);
          uVar25 = (undefined2)(uVar5 >> 0x10);
          if (uVar5 <= uVar16) {
            uVar23 = (undefined1)uVar16;
            uVar24 = (undefined1)(uVar16 >> 8);
            uVar25 = (undefined2)(uVar16 >> 0x10);
          }
          bVar1 = uVar19 < 0x1fffffff;
          uVar19 = 0x3fffffff;
          if (bVar1) {
            uVar19 = CONCAT22(uVar25,CONCAT11(uVar24,uVar23));
          }
          if (0x3fffffff < uVar19) {
code_r0x806eff8d:
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar20 = export::_Znwm(uVar19 << 2);
          *(float *)(iVar20 + uVar13) = fVar14;
          if (uVar13 != 0) {
            memory_copy(0,0,uVar13,param1_00,iVar20);
          }
          unnamed_function_14769(param1_00);
          param1_00 = iVar20;
        }
        else {
          *(float *)(param1_00 + uVar13) = fVar14;
        }
        uVar12 = uVar12 + 4;
        uVar13 = uVar13 + 8;
        uVar17 = uVar17 + 2;
        uVar18 = uVar18 + 1;
        iVar20 = param1_00;
      } while (uVar18 != 2);
      bVar1 = param4 != uVar9;
      uVar9 = uVar9 + 1;
    } while (bVar1);
    if (param4 != 0) {
      iVar20 = 0;
      uVar19 = 0;
      do {
        _uStack_38 = iVar20 + 1;
        iStack_30 = iVar20 + 3;
        iStack_34 = iVar20 + 2;
        uStack_40 = CONCAT44(iStack_34,iVar20);
        iStack_2c = _uStack_38;
        unnamed_function_1163(&uStack_c,(int)uStack_c + uStack_c._4_4_ * 4,&uStack_40,auStack_28,6);
        iVar20 = iVar20 + 2;
        uVar19 = uVar19 + 1;
      } while (uVar19 != param4);
    }
  }
  iVar20 = *param1;
  unnamed_function_6767(&uStack_48,&uStack_c);
  piVar21 = *(int **)(iVar20 + 0x20);
  *(undefined8 *)(iVar20 + 0x1c) = uStack_48;
  if ((piVar21 != (int *)0x0) && (iVar11 = piVar21[1], piVar21[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar11 = piVar21[2];
    if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  uStack_38 = (uint3)_uStack_38 & 0xffff00;
  uStack_40 = 0x6e6f697469736f70;
  _uStack_38 = CONCAT13(8,uStack_38);
  uVar19 = uStack_18._4_4_;
  if (uStack_18._4_4_ == 0) {
    iVar22 = 0;
    iVar11 = 0;
  }
  else {
    if (0x3fffffff < uStack_18._4_4_) goto code_r0x806f03f8;
    uVar8 = (int)uStack_18;
    iVar22 = uStack_18._4_4_ << 2;
    iVar11 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_copy(0,0,iVar22,uVar8,iVar11);
    }
  }
  puVar10 = (undefined4 *)export::_Znwm(0x90);
  *puVar10 = 0x175164;
  *(undefined8 *)(puVar10 + 1) = 0;
  unnamed_function_6752(puVar10 + 4);
  puVar10[9] = 3;
  *(undefined1 *)(puVar10 + 8) = 0;
  puStack_50 = puVar10 + 4;
  puStack_4c = puVar10;
  unnamed_function_377(puVar10 + 5,iVar22);
  if ((uVar19 != 0) && (iVar22 != 0)) {
    memory_copy(0,0,iVar22,iVar11,puVar10[5]);
  }
  uStack_68 = CONCAT44(puStack_4c,puStack_50);
  unnamed_function_6758(iVar20,&uStack_40,&uStack_68);
  if (iVar11 != 0) {
    unnamed_function_14769(iVar11);
  }
  if (_uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uVar7 = uStack_40;
  _uStack_38 = CONCAT13(6,uStack_38);
  uStack_40._7_1_ = SUB81(uVar7,7);
  uStack_40._0_7_ = (uint7)CONCAT24(uRam00197ea0,uRam00197e9c);
  uVar19 = uStack_24._4_4_;
  if (uStack_24._4_4_ == 0) {
    iVar22 = 0;
    iVar11 = 0;
  }
  else {
    if (0x3fffffff < uStack_24._4_4_) goto code_r0x806f03f8;
    uVar8 = (int)uStack_24;
    iVar22 = uStack_24._4_4_ << 2;
    iVar11 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_copy(0,0,iVar22,uVar8,iVar11);
    }
  }
  puVar10 = (undefined4 *)export::_Znwm(0x90);
  *puVar10 = 0x175164;
  *(undefined8 *)(puVar10 + 1) = 0;
  unnamed_function_6752(puVar10 + 4);
  puVar10[9] = 3;
  *(undefined1 *)(puVar10 + 8) = 0;
  puStack_58 = puVar10 + 4;
  puStack_54 = puVar10;
  unnamed_function_377(puVar10 + 5,iVar22);
  if ((uVar19 != 0) && (iVar22 != 0)) {
    memory_copy(0,0,iVar22,iVar11,puVar10[5]);
  }
  uStack_70 = CONCAT44(puStack_54,puStack_58);
  unnamed_function_6758(iVar20,&uStack_40,&uStack_70);
  if (iVar11 != 0) {
    unnamed_function_14769(iVar11);
  }
  if (_uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uVar6 = (ulonglong)uStack_40 >> 0x10;
  uStack_40 = CONCAT62((uint6)uVar6 & 0xffffffffff00,0x7675);
  _uStack_38 = CONCAT13(2,uStack_38);
  if (uVar17 == 0) {
    iVar11 = 0;
    iVar22 = 0;
  }
  else {
    if (0x3fffffff < uVar17) {
code_r0x806f03f8:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = uVar17 << 2;
    iVar22 = export::_Znwm(iVar11);
    if (iVar11 != 0) {
      memory_copy(0,0,iVar11,param1_00,iVar22);
    }
  }
  puVar10 = (undefined4 *)export::_Znwm(0x90);
  *puVar10 = 0x175164;
  *(undefined8 *)(puVar10 + 1) = 0;
  unnamed_function_6752(puVar10 + 4);
  puVar10[9] = 2;
  *(undefined1 *)(puVar10 + 8) = 0;
  puStack_60 = puVar10 + 4;
  puStack_5c = puVar10;
  unnamed_function_377(puVar10 + 5,iVar11);
  if ((uVar17 != 0) && (iVar11 != 0)) {
    memory_copy(0,0,iVar11,iVar22,puVar10[5]);
  }
  uStack_78 = CONCAT44(puStack_5c,puStack_60);
  unnamed_function_6758(iVar20,&uStack_40,&uStack_78);
  if (iVar22 != 0) {
    unnamed_function_14769(iVar22);
  }
  if (_uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  iVar20 = (int)uStack_24;
  if ((int)uStack_24 != 0) {
    uStack_24 = uStack_24 & 0xffffffff;
    unnamed_function_14769(iVar20);
  }
  iVar20 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    uStack_18 = uStack_18 & 0xffffffff;
    unnamed_function_14769(iVar20);
  }
  iVar20 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar20);
  }
  return;
}



/* F6767   WASM index 6767  Address 0x806f03ff */

void unnamed_function_6767(undefined4 *param1,int *param2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 param1_00;
  undefined4 *puVar5;
  undefined8 *param1_01;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  uVar6 = param2[1];
  if (uVar6 == 0) {
    param1_01 = (undefined8 *)0x0;
    iVar3 = 0;
    goto code_r0x806f05af;
  }
  pauVar7 = (undefined1 (*) [16])*param2;
  iVar9 = uVar6 * 4;
  puVar1 = *pauVar7;
  iVar3 = 0;
  do {
    if (0xfffe < *(uint *)(*pauVar7 + iVar3)) {
      if (uVar6 < 0x40000000) {
        param1_00 = export::_Znwm(iVar9);
        if (iVar9 != 0) {
          memory_copy(0,0,iVar9,pauVar7,param1_00);
        }
        puVar5 = (undefined4 *)export::_Znwm(0x90);
        *puVar5 = 0x175164;
        *(undefined8 *)(puVar5 + 1) = 0;
        unnamed_function_6752(puVar5 + 4);
        param1[1] = puVar5;
        *param1 = puVar5 + 4;
        puVar5[9] = 1;
        *(undefined1 *)(puVar5 + 8) = 5;
        unnamed_function_377(puVar5 + 5,iVar9);
        if (iVar9 != 0) {
          memory_copy(0,0,iVar9,param1_00,puVar5[5]);
        }
        unnamed_function_14769(param1_00);
        return;
      }
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != iVar9);
  if ((int)uVar6 < 0) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  param1_01 = (undefined8 *)export::_Znwm(uVar6 << 1);
  puVar8 = param1_01;
  if (iVar9 - 4U < 0xc) {
code_r0x806f0587:
    do {
      *(short *)puVar8 = (short)*(undefined4 *)*pauVar7;
      puVar8 = (undefined8 *)((int)puVar8 + 2);
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
    } while (pauVar7 != (undefined1 (*) [16])(puVar1 + iVar9));
  }
  else {
    uVar10 = (iVar9 - 4U >> 2) + 1;
    uVar11 = uVar10 & 0x7ffffffc;
    puVar8 = (undefined8 *)((int)param1_01 + uVar11 * 2);
    puVar2 = *pauVar7;
    puVar4 = param1_01;
    uVar6 = uVar11;
    do {
      auVar12 = *pauVar7;
      *puVar4 = CONCAT17(auVar12[0xd],
                         CONCAT16(auVar12[0xc],
                                  CONCAT15(auVar12[9],
                                           CONCAT14(auVar12[8],
                                                    CONCAT13(auVar12[5],
                                                             CONCAT12(auVar12[4],auVar12._0_2_))))))
      ;
      pauVar7 = pauVar7 + 1;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar7 = (undefined1 (*) [16])(puVar2 + uVar11 * 4);
    if (uVar11 != uVar10) goto code_r0x806f0587;
  }
  iVar3 = (int)puVar8 - (int)param1_01 >> 1;
code_r0x806f05af:
  puVar5 = (undefined4 *)export::_Znwm(0x90);
  *puVar5 = 0x175164;
  *(undefined8 *)(puVar5 + 1) = 0;
  unnamed_function_6752(puVar5 + 4);
  param1[1] = puVar5;
  *param1 = puVar5 + 4;
  puVar5[9] = 1;
  *(undefined1 *)(puVar5 + 8) = 3;
  iVar9 = iVar3 << 1;
  unnamed_function_377(puVar5 + 5,iVar9);
  if ((iVar3 != 0) && (iVar9 != 0)) {
    memory_copy(0,0,iVar9,param1_01,puVar5[5]);
  }
  if (param1_01 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6768   WASM index 6768  Address 0x806f0631 */

void unnamed_function_6768(int *param1,uint param2,uint param3)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  double dVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  undefined8 *puVar31;
  undefined4 uVar32;
  uint uVar33;
  int iVar34;
  double dVar35;
  double dVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined2 uVar39;
  double dVar40;
  double dVar41;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  uVar29 = 0;
  iVar28 = 0;
  puVar11 = (undefined4 *)export::_Znwm(0xf0);
  *puVar11 = 0x175754;
  *(undefined8 *)(puVar11 + 1) = 0;
  memory_fill(0,0xa8,0,puVar11 + 0x12);
  iVar12 = iRam001e4880 + 1;
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar12;
  *(undefined1 (*) [16])(puVar11 + 0x1c) = auVar3;
  auVar4._8_8_ = 0xfff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x18) = auVar4;
  auVar5._8_8_ = 0x7ff0000000000000;
  auVar5._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x14) = auVar5;
  puVar11[4] = iVar12;
  *(undefined1 (*) [16])(puVar11 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar11 + 0x20) = 0;
  *(undefined2 *)(puVar11 + 0x12) = 0;
  puVar11[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar11 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar11 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar11 + 0x28) = 0;
  *(undefined8 *)(puVar11 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar11 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 0x31) = ZEXT216(0);
  puVar11[0x35] = 0x3f800000;
  *param1 = (int)(puVar11 + 4);
  puVar11[0x3a] = 0x3f800000;
  param1[1] = (int)puVar11;
  iStack_18 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uVar18 = 3;
  if (3 < (int)param2) {
    uVar18 = param2;
  }
  dVar8 = (double)uVar18;
  uVar19 = 2;
  if (2 < (int)param3) {
    uVar19 = param3;
  }
  uVar33 = 0;
  iVar12 = 0;
  uVar22 = 0;
  do {
    uStack_48 = 0;
    uStack_50 = 0;
    bVar1 = uVar29 != uVar19;
    dVar35 = -0.5 / dVar8;
    if (bVar1) {
      dVar35 = 0.0;
    }
    if (uVar29 == 0) {
      dVar35 = 0.5 / dVar8;
    }
    fVar20 = (float)(1.0 - (double)uVar29 / (double)uVar19);
    dVar36 = ((double)uVar29 / (double)uVar19) * 3.141592653589793 + 0.0;
    dVar15 = unnamed_function_14698(dVar36);
    dVar15 = dVar15 * 1.0;
    dVar36 = unnamed_function_14710(dVar36);
    uVar27 = 0;
    do {
      iVar13 = (int)uStack_38;
      iVar26 = uStack_38._4_4_;
      dVar40 = ((double)uVar27 / dVar8) * 6.283185307179586 + 0.0;
      uStack_10._4_4_ = (float)dVar15;
      dVar16 = unnamed_function_14710(dVar40);
      dVar16 = dVar36 * dVar16 * 1.0;
      uStack_8 = (undefined8 *)(float)dVar16;
      dVar17 = unnamed_function_14698(dVar40);
      dVar17 = dVar36 * (-0.0 - dVar17);
      uStack_10 = CONCAT44(uStack_10._4_4_,(float)dVar17);
      uVar14 = (undefined4)((ulonglong)dVar40 >> 0x20);
      unnamed_function_1488(&uStack_38,iVar13 + iVar26 * 4,&uStack_10,auStack_4,3);
      dVar41 = dVar16 * dVar16 + dVar17 * dVar17 + dVar15 * dVar15;
      dVar40 = 1.0 / SQRT(dVar41);
      if (dVar41 == 0.0) {
        dVar40 = 1.0;
      }
      uStack_8 = (undefined8 *)(float)(dVar16 * dVar40);
      uStack_10 = CONCAT44((float)(dVar15 * dVar40),(float)(dVar17 * dVar40));
      unnamed_function_1488(&uStack_44,(int)uStack_44 + uStack_44._4_4_ * 4,&uStack_10,auStack_4,3);
      fVar21 = (float)(dVar35 + (double)uVar27 / dVar8);
      if (uVar33 == uVar22) {
        uVar22 = uVar33 + 1;
        if (0x3fffffff < uVar22) goto code_r0x806f123b;
        uVar23 = 0x3fffffff;
        uVar25 = uVar33 << 1;
        uVar37 = (undefined1)uVar25;
        uVar38 = (undefined1)(uVar25 >> 8);
        uVar39 = (undefined2)(uVar25 >> 0x10);
        if (uVar25 <= uVar22) {
          uVar37 = (undefined1)uVar22;
          uVar38 = (undefined1)(uVar22 >> 8);
          uVar39 = (undefined2)(uVar22 >> 0x10);
        }
        if (uVar33 < 0x1fffffff) {
          uVar23 = CONCAT22(uVar39,CONCAT11(uVar38,uVar37));
        }
        if (uVar23 == 0) {
          iVar13 = 0;
        }
        else {
          if (0x3fffffff < uVar23) goto code_r0x806f0c1c;
          iVar13 = export::_Znwm(uVar23 << 2);
        }
        iVar26 = uVar33 * 4;
        pfVar24 = (float *)(iVar13 + iVar26);
        *pfVar24 = fVar21;
        if (iVar26 != 0) {
          memory_copy(0,0,iVar26,iVar12,iVar13);
        }
        uVar33 = uVar23;
        if (iVar12 != 0) {
          unnamed_function_14769(iVar12);
        }
      }
      else {
        pfVar24 = (float *)(iVar12 + uVar22 * 4);
        *pfVar24 = fVar21;
        iVar13 = iVar12;
      }
      iVar26 = (int)pfVar24 + (4 - iVar13);
      if (uVar33 == iVar26 >> 2) {
        uVar22 = uVar33 + 1;
        if (0x3fffffff < uVar22) goto code_r0x806f123b;
        uVar23 = uVar33 << 1;
        uVar37 = (undefined1)uVar23;
        uVar38 = (undefined1)(uVar23 >> 8);
        uVar39 = (undefined2)(uVar23 >> 0x10);
        if (uVar23 <= uVar22) {
          uVar37 = (undefined1)uVar22;
          uVar38 = (undefined1)(uVar22 >> 8);
          uVar39 = (undefined2)(uVar22 >> 0x10);
        }
        bVar2 = uVar33 < 0x1fffffff;
        uVar33 = 0x3fffffff;
        if (bVar2) {
          uVar33 = CONCAT22(uVar39,CONCAT11(uVar38,uVar37));
        }
        if (0x3fffffff < uVar33) goto code_r0x806f0c1c;
        iVar12 = export::_Znwm(uVar33 << 2);
        *(float *)(iVar12 + iVar26) = fVar20;
        if (iVar26 != 0) {
          memory_copy(0,0,iVar26,iVar13,iVar12);
        }
        unnamed_function_14769(iVar13);
      }
      else {
        *(float *)(iVar13 + iVar26) = fVar20;
        iVar12 = iVar13;
      }
      iVar26 = (int)uStack_50;
      uVar23 = uStack_50._4_4_;
      if (uStack_50._4_4_ == uStack_48) {
        uVar22 = uStack_50._4_4_ + 1;
        if (0x3fffffff < uVar22) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar25 = 0x3fffffff;
        uVar6 = uStack_50._4_4_ << 1;
        uVar37 = (undefined1)uVar6;
        uVar38 = (undefined1)(uVar6 >> 8);
        uVar39 = (short)(uVar6 >> 0x10);
        if (uVar6 <= uVar22) {
          uVar37 = (undefined1)uVar22;
          uVar38 = (undefined1)(uVar22 >> 8);
          uVar39 = (short)(uVar22 >> 0x10);
        }
        if (uStack_50._4_4_ < 0x1fffffff) {
          uVar25 = CONCAT22(uVar39,CONCAT11(uVar38,uVar37));
        }
        if (uVar25 == 0) {
          iVar34 = 0;
        }
        else {
          if (0x3fffffff < uVar25) {
code_r0x806f0c1c:
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar34 = export::_Znwm(uVar25 << 2);
        }
        iVar7 = uVar23 * 4;
        *(uint *)(iVar34 + iVar7) = uVar27 + iVar28;
        if (iVar7 != 0) {
          memory_copy(0,0,iVar7,iVar26,iVar34);
        }
        uStack_50 = CONCAT44(uVar22,iVar34);
        uStack_48 = uVar25;
        if (iVar26 != 0) {
          unnamed_function_14769(iVar26);
        }
      }
      else {
        *(uint *)((int)uStack_50 + uStack_50._4_4_ * 4) = uVar27 + iVar28;
        iVar34 = (int)uStack_50;
      }
      uVar25 = uStack_48;
      iVar26 = (int)pfVar24 + (8 - iVar13);
      uVar22 = iVar26 >> 2;
      iVar13 = (int)uStack_50;
      uVar23 = (int)(((iVar34 + uVar23 * 4) - (int)uStack_50) + 4) >> 2;
      uStack_50 = CONCAT44(uVar23,(int)uStack_50);
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar18 + 1);
    piStack_14 = (int *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
    uStack_8 = &uStack_20;
    uStack_10 = CONCAT44(&uStack_50,&piStack_14);
    if (iStack_18 == uStack_20._4_4_) {
      unnamed_function_666(&uStack_10);
      uVar37 = SUB41(piStack_14,0);
      uVar38 = (undefined1)((uint)piStack_14 >> 8);
      uVar39 = (undefined2)((uint)piStack_14 >> 0x10);
    }
    else {
      piStack_14[1] = uVar23;
      uStack_50 = (ulonglong)uVar23 << 0x20;
      *piStack_14 = iVar13;
      uStack_48 = 0;
      piStack_14[2] = uVar25;
      piVar30 = piStack_14 + 3;
      uVar37 = SUB41(piVar30,0);
      uVar38 = (undefined1)((uint)piVar30 >> 8);
      uVar39 = (undefined2)((uint)piVar30 >> 0x10);
    }
    uStack_20 = CONCAT44((CONCAT22(uVar39,CONCAT11(uVar38,uVar37)) - (int)uStack_20) / 0xc,
                         (int)uStack_20);
    iVar13 = (int)uStack_50;
    if ((int)uStack_50 != 0) {
      uStack_50 = uStack_50 & 0xffffffff;
      unnamed_function_14769(iVar13);
    }
    iVar28 = uVar27 + iVar28;
    uVar29 = uVar29 + 1;
  } while (bVar1);
  uVar29 = 0;
  do {
    iVar28 = 4;
    uVar33 = uVar18;
    do {
      piVar30 = (int *)((int)uStack_20 + uVar29 * 0xc);
      pfVar24 = (float *)(piVar30[3] + iVar28);
      puVar31 = (undefined8 *)*pfVar24;
      fVar20 = pfVar24[-1];
      puVar11 = (undefined4 *)(*piVar30 + iVar28);
      uVar32 = puVar11[-1];
      if (uVar29 != 0) {
        uStack_10 = CONCAT44(uVar32,*puVar11);
        uStack_8 = puVar31;
        unnamed_function_1163
                  (&uStack_2c,(int)uStack_2c + uStack_2c._4_4_ * 4,&uStack_10,auStack_4,3);
      }
      if (uVar29 != uVar19 - 1) {
        uStack_10 = CONCAT44(fVar20,uVar32);
        uStack_8 = puVar31;
        unnamed_function_1163
                  (&uStack_2c,(int)uStack_2c + uStack_2c._4_4_ * 4,&uStack_10,auStack_4,3);
      }
      iVar28 = iVar28 + 4;
      uVar33 = uVar33 - 1;
    } while (uVar33 != 0);
    uVar29 = uVar29 + 1;
  } while (uVar29 != uVar19);
  iVar28 = *param1;
  unnamed_function_6767(&uStack_58,&uStack_2c);
  piVar30 = *(int **)(iVar28 + 0x20);
  *(undefined8 *)(iVar28 + 0x1c) = uStack_58;
  if ((piVar30 != (int *)0x0) && (iVar13 = piVar30[1], piVar30[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(CONCAT44(uVar14,piVar30));
    iVar13 = piVar30[2];
    if ((iVar13 == 0) || (piVar30[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
  uStack_10 = 0x6e6f697469736f70;
  uStack_8 = (undefined8 *)CONCAT13(8,(uint3)uStack_8);
  uVar18 = uStack_38._4_4_;
  if (uStack_38._4_4_ == 0) {
    iVar34 = 0;
    iVar13 = 0;
  }
  else {
    if (0x3fffffff < uStack_38._4_4_) goto code_r0x806f123b;
    uVar14 = (int)uStack_38;
    iVar34 = uStack_38._4_4_ << 2;
    iVar13 = export::_Znwm(iVar34);
    if (iVar34 != 0) {
      memory_copy(0,0,iVar34,uVar14,iVar13);
    }
  }
  puVar11 = (undefined4 *)export::_Znwm(0x90);
  *puVar11 = 0x175164;
  *(undefined8 *)(puVar11 + 1) = 0;
  unnamed_function_6752(puVar11 + 4);
  puVar11[9] = 3;
  *(undefined1 *)(puVar11 + 8) = 0;
  puStack_60 = puVar11 + 4;
  puStack_5c = puVar11;
  unnamed_function_377(puVar11 + 5,iVar34);
  if ((uVar18 != 0) && (iVar34 != 0)) {
    memory_copy(0,0,iVar34,iVar13,puVar11[5]);
  }
  uStack_78 = CONCAT44(puStack_5c,puStack_60);
  unnamed_function_6758(iVar28,&uStack_10,&uStack_78);
  if (iVar13 != 0) {
    unnamed_function_14769(iVar13);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uVar10 = uStack_10;
  uStack_8 = (undefined8 *)CONCAT13(6,(uint3)uStack_8);
  uStack_10._7_1_ = SUB81(uVar10,7);
  uStack_10._0_7_ = (uint7)CONCAT24(uRam00197ea0,uRam00197e9c);
  uVar18 = uStack_44._4_4_;
  if (uStack_44._4_4_ == 0) {
    iVar34 = 0;
    iVar13 = 0;
  }
  else {
    if (0x3fffffff < uStack_44._4_4_) goto code_r0x806f123b;
    uVar14 = (int)uStack_44;
    iVar34 = uStack_44._4_4_ << 2;
    iVar13 = export::_Znwm(iVar34);
    if (iVar34 != 0) {
      memory_copy(0,0,iVar34,uVar14,iVar13);
    }
  }
  puVar11 = (undefined4 *)export::_Znwm(0x90);
  *puVar11 = 0x175164;
  *(undefined8 *)(puVar11 + 1) = 0;
  unnamed_function_6752(puVar11 + 4);
  puVar11[9] = 3;
  *(undefined1 *)(puVar11 + 8) = 0;
  puStack_68 = puVar11 + 4;
  puStack_64 = puVar11;
  unnamed_function_377(puVar11 + 5,iVar34);
  if ((uVar18 != 0) && (iVar34 != 0)) {
    memory_copy(0,0,iVar34,iVar13,puVar11[5]);
  }
  uStack_80 = CONCAT44(puStack_64,puStack_68);
  unnamed_function_6758(iVar28,&uStack_10,&uStack_80);
  if (iVar13 != 0) {
    unnamed_function_14769(iVar13);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uVar9 = (ulonglong)uStack_10 >> 0x10;
  uStack_10 = CONCAT62((uint6)uVar9 & 0xffffffffff00,0x7675);
  uStack_8 = (undefined8 *)CONCAT13(2,(uint3)uStack_8);
  if (uVar22 < 0x40000000) {
    uVar14 = export::_Znwm(iVar26);
    if (iVar26 != 0) {
      memory_copy(0,0,iVar26,iVar12,uVar14);
    }
    puVar11 = (undefined4 *)export::_Znwm(0x90);
    *puVar11 = 0x175164;
    *(undefined8 *)(puVar11 + 1) = 0;
    unnamed_function_6752(puVar11 + 4);
    puVar11[9] = 2;
    *(undefined1 *)(puVar11 + 8) = 0;
    puStack_70 = puVar11 + 4;
    puStack_6c = puVar11;
    unnamed_function_377(puVar11 + 5,iVar26);
    if (iVar26 != 0) {
      memory_copy(0,0,iVar26,uVar14,puVar11[5]);
    }
    uStack_88 = CONCAT44(puStack_6c,puStack_70);
    unnamed_function_6758(iVar28,&uStack_10,&uStack_88);
    unnamed_function_14769(uVar14);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    unnamed_function_14769(iVar12);
    iVar12 = (int)uStack_44;
    if ((int)uStack_44 != 0) {
      uStack_44 = uStack_44 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    iVar12 = (int)uStack_38;
    if ((int)uStack_38 != 0) {
      uStack_38 = uStack_38 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    iVar12 = (int)uStack_2c;
    if ((int)uStack_2c != 0) {
      uStack_2c = uStack_2c & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    iVar12 = (int)uStack_20;
    if ((int)uStack_20 != 0) {
      iVar28 = (int)uStack_20;
      if (uStack_20._4_4_ != 0) {
        iVar28 = uStack_20._4_4_ * 0xc;
        do {
          iVar13 = iVar12 + iVar28;
          iVar26 = *(int *)(iVar13 + -0xc);
          if (iVar26 != 0) {
            *(undefined4 *)(iVar13 + -8) = 0;
            unnamed_function_14769(iVar26);
          }
          iVar28 = iVar28 + -0xc;
        } while (iVar28 != 0);
        iVar28 = (int)uStack_20;
      }
      uStack_20 = CONCAT44((iVar12 - iVar28) / 0xc,(int)uStack_20);
      unnamed_function_14769(iVar28);
    }
    return;
  }
code_r0x806f123b:
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F6769   WASM index 6769  Address 0x806f1242 */

void unnamed_function_6769(int *param1,int *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *param1_00;
  int *param1_01;
  int *param1_02;
  int iVar10;
  int param2_00;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  uint uVar17;
  uint *param3;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  undefined1 unaff_s1o [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar31 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint uVar32;
  uint *puStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  param2_00 = 0;
  dVar15 = 0.0;
  auVar3 = (undefined1  [16])0x0;
  auVar27._4_12_ = unaff_s1o._4_12_;
  memory_fill(0,0xd8,0,param1 + 0x12);
  iVar6 = *param2;
  uVar17 = param2[1];
  iVar7 = iVar6 + uVar17 * 4;
  uVar24 = uVar17;
  if (0x80 < (int)uVar17) {
    do {
      iVar4 = export::_ZnwmRKSt9nothrow_t(uVar24 << 2,0x1d7f6e);
      if (iVar4 != 0) {
        unnamed_function_6770(iVar6,iVar7,uVar17,iVar4,uVar24);
        unnamed_function_14769(iVar4);
        goto code_r0x806f12c9;
      }
      uVar24 = uVar24 >> 1;
    } while (uVar24 != 0);
  }
  unnamed_function_6770(iVar6,iVar7,uVar17,0,0);
code_r0x806f12c9:
  if (param2[1] == 0) {
    iVar4 = 0;
    iVar7 = 0;
    iVar6 = 0;
  }
  else {
    iVar8 = param2[1] << 2;
    piVar9 = (int *)*param2;
    param1_00 = param1 + 0x79;
    param1_01 = param1 + 0x74;
    auVar27._0_4_ = 0x1bc;
    param1_02 = param1 + 0x6f;
    iVar6 = 0;
    iVar7 = 0;
    iVar4 = 0;
    do {
      iVar10 = *piVar9;
      dVar12 = *(double *)(iVar10 + 0x398);
      cVar1 = *(char *)(iVar10 + 0x10);
      auVar25._4_12_ = auVar27._4_12_;
      auVar25._0_4_ = (int *)0xc;
      auVar26._8_8_ = auVar27._8_8_;
      if (cVar1 == '\f') {
        dVar15 = *(double *)(iVar10 + 0x390) * dVar12 + dVar15;
        auVar16._0_8_ = SUB168(*(undefined1 (*) [16])(iVar10 + 0x380),0) * dVar12 + auVar3._0_8_;
        auVar16._8_8_ = SUB168(*(undefined1 (*) [16])(iVar10 + 0x380),8) * dVar12 + auVar3._8_8_;
        auVar3 = auVar16;
        auVar25 = auVar3;
      }
      else if (cVar1 == '\r') {
        puStack_10 = (uint *)(iVar10 + 0xc);
        uVar24 = 0;
        uVar11 = *puStack_10;
        uVar17 = param1[0x75];
        piStack_4 = param1_01;
        if (uVar17 != 0) {
          uVar24 = uVar17 - 1 & uVar11;
          uVar20 = popcnt(uVar17);
          if ((1 < uVar20) && (uVar24 = uVar11, uVar17 <= uVar11)) {
            uVar24 = uVar11 % uVar17;
          }
          puVar22 = *(undefined4 **)(*param1_01 + uVar24 * 4);
          if ((puVar22 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar22, piVar5 != (int *)0x0)) {
            do {
              uVar32 = piVar5[1];
              if (uVar11 == uVar32) {
                if (piVar5[2] == uVar11) {
                  auVar2._12_4_ = 0;
                  auVar2._0_12_ = auVar25._4_12_;
                  auVar29 = auVar2 << 0x20;
                  goto code_r0x806f1e55;
                }
              }
              else {
                if (uVar20 < 2) {
                  uVar32 = uVar32 & uVar17 - 1;
                }
                else if (uVar17 <= uVar32) {
                  uVar32 = uVar32 % uVar17;
                }
                if (uVar32 != uVar24) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
        piVar5 = (int *)export::_Znwm(0x58);
        piVar5[1] = uVar11;
        *piVar5 = 0;
        piVar5[2] = *puStack_10;
        memory_fill(0,0x48,0,piVar5 + 4);
        if ((float)param1[0x78] * (float)uVar17 < (float)(param1[0x77] + 1)) {
          uVar24 = 2;
          uVar20 = (uint)((uVar17 & uVar17 - 1) != 0 || uVar17 < 3) | uVar17 << 1;
          uVar32 = (uint)CEIL((float)(param1[0x77] + 1) / (float)param1[0x78]);
          if (uVar20 <= uVar32) {
            uVar20 = uVar32;
          }
          if ((uVar20 != 1) && (uVar24 = uVar20, (uVar20 & uVar20 - 1) != 0)) {
            uVar24 = export::_ZNSt3__212__next_primeEm(uVar20);
            uVar17 = param1[0x75];
          }
          if (uVar17 < uVar24) {
code_r0x806f1d7c:
            unnamed_function_207(param1_01,uVar24);
          }
          else if (uVar24 < uVar17) {
            uVar20 = (uint)CEIL((float)(uint)param1[0x77] / (float)param1[0x78]);
            if ((uVar17 < 3) || (uVar32 = popcnt(uVar17), 1 < uVar32)) {
              uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
            }
            else {
              iVar21 = clz(uVar20 - 1);
              if (1 < uVar20) {
                uVar20 = 1 << (0x20U - iVar21 & 0x1f);
              }
            }
            if (uVar24 <= uVar20) {
              uVar24 = uVar20;
            }
            if (uVar24 < uVar17) goto code_r0x806f1d7c;
          }
          uVar17 = param1[0x75];
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar24 = uVar17 - 1 & uVar11;
          }
          else {
            uVar24 = uVar11;
            if (uVar17 <= uVar11) {
              uVar24 = uVar11 % uVar17;
            }
          }
        }
        iVar21 = *param1_01;
        puVar22 = (undefined4 *)(iVar21 + uVar24 * 4);
        piVar23 = (int *)*puVar22;
        if (piVar23 == (int *)0x0) {
          *piVar5 = param1[0x76];
          param1[0x76] = (int)piVar5;
          *puVar22 = param1 + 0x76;
          if (*piVar5 != 0) {
            uVar24 = *(uint *)(*piVar5 + 4);
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar24 = uVar24 & uVar17 - 1;
            }
            else if (uVar17 <= uVar24) {
              uVar24 = uVar24 % uVar17;
            }
            *(int **)(iVar21 + uVar24 * 4) = piVar5;
          }
        }
        else {
          *piVar5 = *piVar23;
          *piVar23 = (int)piVar5;
        }
        param1[0x77] = param1[0x77] + 1;
        auVar29._4_12_ = auVar25._4_12_;
        auVar29._0_4_ = 1;
code_r0x806f1e55:
        uStack_8 = auVar29[0];
        dVar13 = *(double *)(iVar10 + 0x380);
        dVar14 = *(double *)(iVar10 + 0x388);
        auVar30._8_8_ = auVar29._8_8_;
        *(double *)(piVar5 + 0xe) = dVar12 * *(double *)(iVar10 + 0x390);
        *(double *)(piVar5 + 0xc) = dVar12 * dVar14;
        *(double *)(piVar5 + 10) = dVar12 * dVar13;
        dVar13 = *(double *)(iVar10 + 0x3a0);
        dVar14 = *(double *)(iVar10 + 0x3a8);
        *(double *)(piVar5 + 0x14) = dVar12 * *(double *)(iVar10 + 0x3b0);
        *(double *)(piVar5 + 0x12) = dVar12 * dVar14;
        auVar30._0_8_ = dVar12 * dVar13;
        *(double *)(piVar5 + 0x10) = auVar30._0_8_;
        auVar25._4_12_ = auVar30._4_12_;
        piStack_c = piVar5;
        if (param1[0x61] <= iVar4) {
          unnamed_function_404(param1 + 0x60,iVar4 + 1);
        }
        auVar25._0_4_ = piVar5 + 4;
        *(int **)(param1[0x60] + iVar4 * 4) = auVar25._0_4_;
        iVar4 = iVar4 + 1;
      }
      else if (cVar1 == '\x0e') {
        iVar21 = 0;
        if (((*(int *)(iVar10 + 0x3a8) != 0) &&
            (iVar18 = *(int *)(*(int *)(iVar10 + 0x3a8) + 0xb8), iVar21 = 0, iVar18 != 0)) &&
           (iVar21 = *(int *)(iVar18 + 0x18), *(int *)(iVar18 + 0x18) == 0)) {
          iVar21 = *(int *)(iVar18 + 0xc);
        }
        param3 = (uint *)(iVar10 + 0xc);
        puStack_10 = param3;
        piStack_4 = param1 + 0x6a;
        unnamed_function_5004(&piStack_c,&piStack_4,param3,&puStack_10);
        piVar5 = piStack_c;
        dVar12 = *(double *)(iVar10 + 0x380);
        dVar13 = *(double *)(iVar10 + 0x388);
        dVar14 = *(double *)(iVar10 + 0x398);
        *(double *)(piStack_c + 0xe) = dVar14 * *(double *)(iVar10 + 0x390);
        *(double *)(piStack_c + 0xc) = dVar14 * dVar13;
        auVar26._0_8_ = dVar12 * dVar14;
        *(double *)(piStack_c + 10) = auVar26._0_8_;
        auVar31 = auVar26._4_12_;
        if (*(char *)(iVar10 + 0x1f1) == '\x01') {
          iVar10 = *(int *)(iVar10 + 0x3a8);
          uVar24 = 0;
          uVar11 = *param3;
          uVar17 = param1[0x7a];
          piStack_4 = param1_00;
          if (uVar17 != 0) {
            uVar24 = uVar17 - 1 & uVar11;
            uVar20 = popcnt(uVar17);
            if ((1 < uVar20) && (uVar24 = uVar11, uVar17 <= uVar11)) {
              uVar24 = uVar11 % uVar17;
            }
            puVar22 = *(undefined4 **)(*param1_00 + uVar24 * 4);
            if ((puVar22 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar22, piVar23 != (int *)0x0)
               ) {
              do {
                uVar32 = piVar23[1];
                if (uVar11 == uVar32) {
                  if (piVar23[2] == uVar11) {
                    uStack_8 = 0;
                    puStack_10 = param3;
                    goto code_r0x806f1715;
                  }
                }
                else {
                  if (uVar20 < 2) {
                    uVar32 = uVar32 & uVar17 - 1;
                  }
                  else if (uVar17 <= uVar32) {
                    uVar32 = uVar32 % uVar17;
                  }
                  if (uVar24 != uVar32) break;
                }
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
          }
          puStack_10 = param3;
          piVar23 = (int *)export::_Znwm(0x40);
          uVar20 = *puStack_10;
          *(undefined1 (*) [16])(piVar23 + 6) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar23 + 0xc) = ZEXT816(0);
          piVar23[1] = uVar11;
          *piVar23 = 0;
          piVar23[4] = 0;
          piVar23[5] = 0x3ff00000;
          piVar23[10] = 0;
          piVar23[0xb] = 0x3ff00000;
          piVar23[2] = uVar20;
          if ((float)param1[0x7d] * (float)uVar17 < (float)(param1[0x7c] + 1)) {
            uVar24 = 2;
            uVar20 = (uint)((uVar17 & uVar17 - 1) != 0 || uVar17 < 3) | uVar17 << 1;
            uVar32 = (uint)CEIL((float)(param1[0x7c] + 1) / (float)param1[0x7d]);
            if (uVar20 <= uVar32) {
              uVar20 = uVar32;
            }
            if ((uVar20 != 1) && (uVar24 = uVar20, (uVar20 & uVar20 - 1) != 0)) {
              uVar24 = export::_ZNSt3__212__next_primeEm(uVar20);
              uVar17 = param1[0x7a];
            }
            if (uVar17 < uVar24) {
code_r0x806f163c:
              unnamed_function_207(param1_00,uVar24);
            }
            else if (uVar24 < uVar17) {
              uVar20 = (uint)CEIL((float)(uint)param1[0x7c] / (float)param1[0x7d]);
              if ((uVar17 < 3) || (uVar32 = popcnt(uVar17), 1 < uVar32)) {
                uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
              }
              else {
                iVar18 = clz(uVar20 - 1);
                if (1 < uVar20) {
                  uVar20 = 1 << (0x20U - iVar18 & 0x1f);
                }
              }
              if (uVar24 <= uVar20) {
                uVar24 = uVar20;
              }
              if (uVar24 < uVar17) goto code_r0x806f163c;
            }
            uVar17 = param1[0x7a];
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar24 = uVar17 - 1 & uVar11;
            }
            else {
              uVar24 = uVar11;
              if (uVar17 <= uVar11) {
                uVar24 = uVar11 % uVar17;
              }
            }
          }
          iVar18 = *param1_00;
          puVar22 = (undefined4 *)(iVar18 + uVar24 * 4);
          piVar19 = (int *)*puVar22;
          if (piVar19 == (int *)0x0) {
            *piVar23 = param1[0x7b];
            param1[0x7b] = (int)piVar23;
            *puVar22 = param1 + 0x7b;
            if (*piVar23 != 0) {
              uVar24 = *(uint *)(*piVar23 + 4);
              if ((uVar17 & uVar17 - 1) == 0) {
                uVar24 = uVar17 - 1 & uVar24;
              }
              else if (uVar17 <= uVar24) {
                uVar24 = uVar24 % uVar17;
              }
              *(int **)(iVar18 + uVar24 * 4) = piVar23;
            }
          }
          else {
            *piVar23 = *piVar19;
            *piVar19 = (int)piVar23;
          }
          param1[0x7c] = param1[0x7c] + 1;
          uStack_8 = 1;
code_r0x806f1715:
          *(undefined8 *)(piVar23 + 4) = *(undefined8 *)(iVar10 + 0x20);
          *(undefined8 *)(piVar23 + 6) = *(undefined8 *)(iVar10 + 8);
          auVar27 = *(undefined1 (*) [16])(iVar10 + 0x10);
          *(undefined1 (*) [16])(piVar23 + 8) = auVar27;
          auVar28._8_8_ = auVar27._8_8_;
          *(double *)(piVar23 + 0xe) = (double)*(int *)(iVar10 + 0x2c);
          auVar28._0_8_ = (double)*(int *)(iVar10 + 0x28);
          *(double *)(piVar23 + 0xc) = auVar28._0_8_;
          auVar31 = auVar28._4_12_;
          piStack_c = piVar23;
          if (param1[0x4c] <= iVar6) {
            iVar18 = iVar6 + 1;
            unnamed_function_404(param1 + 0x4b,iVar18);
            unnamed_function_404(param1 + 0x4e,iVar18);
            unnamed_function_404(param1 + 0x51,iVar18);
          }
          iVar18 = iVar6 * 4;
          *(int **)(iVar18 + param1[0x4b]) = piVar23 + 4;
          *(int *)(param1[0x4e] + iVar18) = iVar21;
          *(int *)(param1[0x51] + iVar18) = iVar10 + 0x38;
          param2_00 = param2_00 + 1;
        }
        if (param1[0x49] <= iVar6) {
          unnamed_function_404(param1 + 0x48,iVar6 + 1);
        }
        auVar25._0_4_ = piVar5 + 4;
        auVar25._4_12_ = auVar31;
        *(int **)(param1[0x48] + iVar6 * 4) = auVar25._0_4_;
        iVar6 = iVar6 + 1;
      }
      else {
        if (cVar1 != '\x0f') goto code_r0x806f1f20;
        puStack_10 = (uint *)(iVar10 + 0xc);
        uVar24 = 0;
        uVar11 = *puStack_10;
        uVar17 = param1[0x70];
        piStack_4 = param1_02;
        if (uVar17 != 0) {
          uVar24 = uVar17 - 1 & uVar11;
          uVar20 = popcnt(uVar17);
          if ((1 < uVar20) && (uVar24 = uVar11, uVar17 <= uVar11)) {
            uVar24 = uVar11 % uVar17;
          }
          puVar22 = *(undefined4 **)(*param1_02 + uVar24 * 4);
          if ((puVar22 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar22, piVar5 != (int *)0x0)) {
            do {
              uVar32 = piVar5[1];
              if (uVar11 == uVar32) {
                if (piVar5[2] == uVar11) {
                  uStack_8 = 0;
                  goto code_r0x806f1b0a;
                }
              }
              else {
                if (uVar20 < 2) {
                  uVar32 = uVar32 & uVar17 - 1;
                }
                else if (uVar17 <= uVar32) {
                  uVar32 = uVar32 % uVar17;
                }
                if (uVar32 != uVar24) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
        piVar5 = (int *)export::_Znwm(0x50);
        uVar20 = *puStack_10;
        *(undefined1 (*) [16])(piVar5 + 4) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar5 + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar5 + 0xc) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar5 + 0x10) = ZEXT816(0);
        piVar5[1] = uVar11;
        *piVar5 = 0;
        piVar5[2] = uVar20;
        if ((float)param1[0x73] * (float)uVar17 < (float)(param1[0x72] + 1)) {
          uVar24 = 2;
          uVar20 = (uint)((uVar17 & uVar17 - 1) != 0 || uVar17 < 3) | uVar17 << 1;
          uVar32 = (uint)CEIL((float)(param1[0x72] + 1) / (float)param1[0x73]);
          if (uVar20 <= uVar32) {
            uVar20 = uVar32;
          }
          if ((uVar20 != 1) && (uVar24 = uVar20, (uVar20 & uVar20 - 1) != 0)) {
            uVar24 = export::_ZNSt3__212__next_primeEm(uVar20);
            uVar17 = param1[0x70];
          }
          if (uVar17 < uVar24) {
code_r0x806f1a31:
            unnamed_function_207(param1_02,uVar24);
          }
          else if (uVar24 < uVar17) {
            uVar20 = (uint)CEIL((float)(uint)param1[0x72] / (float)param1[0x73]);
            if ((uVar17 < 3) || (uVar32 = popcnt(uVar17), 1 < uVar32)) {
              uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
            }
            else {
              iVar21 = clz(uVar20 - 1);
              if (1 < uVar20) {
                uVar20 = 1 << (0x20U - iVar21 & 0x1f);
              }
            }
            if (uVar24 <= uVar20) {
              uVar24 = uVar20;
            }
            if (uVar24 < uVar17) goto code_r0x806f1a31;
          }
          uVar17 = param1[0x70];
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar24 = uVar17 - 1 & uVar11;
          }
          else {
            uVar24 = uVar11;
            if (uVar17 <= uVar11) {
              uVar24 = uVar11 % uVar17;
            }
          }
        }
        iVar21 = *param1_02;
        puVar22 = (undefined4 *)(iVar21 + uVar24 * 4);
        piVar23 = (int *)*puVar22;
        if (piVar23 == (int *)0x0) {
          *piVar5 = param1[0x71];
          param1[0x71] = (int)piVar5;
          *puVar22 = param1 + 0x71;
          if (*piVar5 != 0) {
            uVar24 = *(uint *)(*piVar5 + 4);
            if ((uVar17 & uVar17 - 1) == 0) {
              uVar24 = uVar24 & uVar17 - 1;
            }
            else if (uVar17 <= uVar24) {
              uVar24 = uVar24 % uVar17;
            }
            *(int **)(iVar21 + uVar24 * 4) = piVar5;
          }
        }
        else {
          *piVar5 = *piVar23;
          *piVar23 = (int)piVar5;
        }
        param1[0x72] = param1[0x72] + 1;
        uStack_8 = 1;
code_r0x806f1b0a:
        dVar12 = *(double *)(iVar10 + 0x380);
        dVar13 = *(double *)(iVar10 + 0x388);
        dVar14 = *(double *)(iVar10 + 0x398);
        *(double *)(piVar5 + 0xe) = dVar14 * *(double *)(iVar10 + 0x390);
        *(double *)(piVar5 + 0xc) = dVar14 * dVar13;
        *(double *)(piVar5 + 10) = dVar12 * dVar14;
        auVar27 = *(undefined1 (*) [16])(iVar10 + 0x3a0);
        *(undefined1 (*) [16])(piVar5 + 0x10) = auVar27;
        auVar25._4_12_ = auVar27._4_12_;
        piStack_c = piVar5;
        if (param1[0x55] <= iVar7) {
          unnamed_function_404(param1 + 0x54,iVar7 + 1);
        }
        auVar25._0_4_ = piVar5 + 4;
        *(int **)(param1[0x54] + iVar7 * 4) = auVar25._0_4_;
        iVar7 = iVar7 + 1;
      }
code_r0x806f1f20:
      auVar27._4_12_ = auVar25._4_12_;
      piVar9 = piVar9 + 1;
      auVar27._0_4_ = 4;
      iVar8 = iVar8 + -4;
    } while (iVar8 != 0);
  }
  *(double *)(param1 + 0x10) = dVar15;
  *(undefined1 (*) [16])(param1 + 0xc) = auVar3;
  if ((((((param1[1] != iVar6) || (param1[2] != iVar7)) || (param1[3] != 0)) ||
       ((param1[4] != 0 || (param1[5] != iVar4)))) ||
      ((param1[6] != param2_00 || ((param1[7] != 0 || (param1[8] != 0)))))) ||
     ((param1[9] != 0 || (param1[10] != 0)))) {
    unnamed_function_404(param1 + 0x48,iVar6);
    unnamed_function_404(param1 + 0x54,iVar7);
    unnamed_function_404(param1 + 0x60,iVar4);
    unnamed_function_404(param1 + 0x4b,param2_00);
    unnamed_function_404(param1 + 0x4e,param2_00);
    unnamed_function_404(param1 + 0x57,0);
    unnamed_function_404(param1 + 0x5a,0);
    unnamed_function_404(param1 + 0x51,param2_00);
    unnamed_function_404(param1 + 0x5d,0);
    param1[0x67] = 0;
    param1[0x68] = 0;
    *(undefined1 (*) [16])(param1 + 99) = ZEXT816(0);
    param1[6] = param2_00;
    param1[5] = iVar4;
    param1[3] = 0;
    param1[4] = 0;
    param1[2] = iVar7;
    param1[1] = iVar6;
    *(undefined1 (*) [16])(param1 + 7) = ZEXT816(0);
    *param1 = iRam001e480c;
    iRam001e480c = iRam001e480c + 1;
  }
  return;
}



/* F6770   WASM index 6770  Address 0x806f207f */

void unnamed_function_6770(int *param1,int *param2,uint param3,int *param4,int param5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int *param4_00;
  
  iVar3 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar3 = *param1;
      if (*(char *)(iVar3 + 0x1f1) == '\0') {
        iVar4 = param2[-1];
        if ((*(byte *)(iVar4 + 0x1f1) & 1) != 0) {
          *param1 = iVar4;
          param2[-1] = iVar3;
          return;
        }
      }
    }
    else if ((int)param3 < 0x81) {
      piVar1 = param1;
      if (param1 != param2) {
        while (piVar1 + 1 != param2) {
          if ((*(char *)(*piVar1 + 0x1f1) == '\0') &&
             (iVar4 = piVar1[1], (*(byte *)(iVar4 + 0x1f1) & 1) != 0)) {
            piVar1[1] = *piVar1;
            iVar5 = iVar3;
            piVar9 = param1;
            if (param1 != piVar1) {
              do {
                piVar9 = (int *)((int)param1 + iVar5);
                if (*(char *)(piVar9[-1] + 0x1f1) == '\x01') break;
                *piVar9 = piVar9[-1];
                iVar5 = iVar5 + -4;
                piVar9 = param1;
              } while (iVar5 != 0);
            }
            *piVar9 = iVar4;
          }
          iVar3 = iVar3 + 4;
          piVar1 = piVar1 + 1;
        }
      }
    }
    else {
      uVar8 = param3 >> 1;
      iVar3 = param3 - uVar8;
      piVar1 = param1 + uVar8;
      if (param5 < (int)param3) {
        unnamed_function_6770(param1,piVar1,uVar8,param4,param5);
        unnamed_function_6770(piVar1,param2,iVar3,param4,param5);
        unnamed_function_6772(param1,piVar1,param2,uVar8,iVar3,param4,param5);
        return;
      }
      unnamed_function_6771(param1,piVar1,uVar8,param4);
      param4_00 = param4 + uVar8;
      unnamed_function_6771(piVar1,param2,iVar3,param4_00);
      piVar6 = param4 + param3;
      piVar1 = param1;
      piVar7 = param4_00;
      piVar9 = param4;
      while (piVar2 = piVar7, piVar6 != piVar2) {
        bVar12 = *(byte *)(*piVar2 + 0x1f1) & (*(byte *)(*piVar9 + 0x1f1) ^ 0xff) & 1;
        iVar3 = *piVar2;
        if (bVar12 == 0) {
          iVar3 = *piVar9;
        }
        *param1 = iVar3;
        piVar1 = piVar1 + 1;
        param1 = param1 + 1;
        iVar3 = 4;
        if (bVar12 == 0) {
          iVar3 = 0;
        }
        piVar7 = (int *)((int)piVar2 + iVar3);
        iVar4 = 0;
        if (bVar12 == 0) {
          iVar4 = 4;
        }
        piVar9 = (int *)((int)piVar9 + iVar4);
        if (param4_00 == piVar9) {
          if (piVar7 == piVar6) {
            return;
          }
          iVar3 = (int)piVar2 + iVar3;
          uVar8 = (int)param4 + (param3 * 4 - iVar3) + -4;
          if ((0x2b < uVar8) && ((uint)(iVar3 - (int)piVar1) < 0xfffffff1)) {
            uVar10 = (uVar8 >> 2) + 1;
            uVar11 = uVar10 & 0x7ffffffc;
            piVar7 = piVar7 + uVar11;
            iVar4 = 0;
            uVar8 = uVar11;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + iVar3);
              iVar4 = iVar4 + 0x10;
              uVar8 = uVar8 - 4;
            } while (uVar8 != 0);
            param1 = param1 + uVar11;
            if (uVar11 == uVar10) {
              return;
            }
          }
          do {
            *param1 = *piVar7;
            param1 = param1 + 1;
            piVar7 = piVar7 + 1;
          } while (piVar7 != piVar6);
          return;
        }
      }
      if (piVar9 == param4_00) {
        return;
      }
      uVar8 = (int)param4 + (uVar8 * 4 - (int)piVar9) + -4;
      if ((0x2b < uVar8) && ((uint)((int)piVar9 - (int)piVar1) < 0xfffffff1)) {
        uVar10 = (uVar8 >> 2) + 1;
        uVar11 = uVar10 & 0x7ffffffc;
        iVar3 = 0;
        uVar8 = uVar11;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar3) = *(undefined1 (*) [16])(iVar3 + (int)piVar9);
          iVar3 = iVar3 + 0x10;
          uVar8 = uVar8 - 4;
        } while (uVar8 != 0);
        param1 = param1 + uVar11;
        piVar9 = piVar9 + uVar11;
        if (uVar11 == uVar10) {
          return;
        }
      }
      do {
        *param1 = *piVar9;
        param1 = param1 + 1;
        piVar9 = piVar9 + 1;
      } while (piVar9 != param4_00);
    }
  }
  return;
}



/* F6771   WASM index 6771  Address 0x806f23be */

void unnamed_function_6771(int *param1,int *param2,uint param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *param2_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  
  iVar3 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        if ((*(char *)(*param1 + 0x1f1) == '\0') &&
           (iVar3 = param2[-1], (*(byte *)(iVar3 + 0x1f1) & 1) != 0)) {
          *param4 = iVar3;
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
          piVar4 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if ((*(char *)(*piVar4 + 0x1f1) == '\0') && ((*(byte *)(*param1 + 0x1f1) & 1) != 0)) {
              piVar4[1] = *piVar4;
              iVar6 = iVar3;
              piVar5 = param4;
              if (piVar4 != param4) {
                do {
                  piVar5 = (int *)(iVar6 + (int)param4);
                  if ((*(char *)(piVar5[-1] + 0x1f1) != '\0') ||
                     ((*(byte *)(*param1 + 0x1f1) & 1) == 0)) break;
                  *piVar5 = piVar5[-1];
                  iVar6 = iVar6 + -4;
                  piVar5 = param4;
                } while (iVar6 != 0);
              }
              *piVar5 = *param1;
            }
            else {
              piVar4[1] = *param1;
            }
            iVar3 = iVar3 + 4;
            piVar4 = piVar4 + 1;
          }
        }
      }
      else {
        uVar9 = param3 >> 1;
        param2_00 = param1 + uVar9;
        unnamed_function_6770(param1,param2_00,uVar9,param4,uVar9);
        unnamed_function_6770(param2_00,param2,param3 - uVar9,param4 + uVar9,param3 - uVar9);
        piVar4 = param2_00;
        piVar5 = param1;
        piVar2 = param4;
        do {
          piVar1 = piVar4;
          if (piVar1 == param2) {
            if (piVar5 == param2_00) {
              return;
            }
            uVar9 = (int)param1 + (uVar9 * 4 - (int)piVar5) + -4;
            if ((0x2b < uVar9) && ((uint)((int)piVar5 - (int)piVar2) < 0xfffffff1)) {
              uVar7 = (uVar9 >> 2) + 1;
              uVar8 = uVar7 & 0x7ffffffc;
              iVar3 = 0;
              uVar9 = uVar8;
              do {
                *(undefined1 (*) [16])(iVar3 + (int)param4) =
                     *(undefined1 (*) [16])(iVar3 + (int)piVar5);
                iVar3 = iVar3 + 0x10;
                uVar9 = uVar9 - 4;
              } while (uVar9 != 0);
              param4 = param4 + uVar8;
              piVar5 = piVar5 + uVar8;
              if (uVar8 == uVar7) {
                return;
              }
            }
            do {
              *param4 = *piVar5;
              param4 = param4 + 1;
              piVar5 = piVar5 + 1;
            } while (piVar5 != param2_00);
            return;
          }
          bVar10 = *(byte *)(*piVar1 + 0x1f1) & (*(byte *)(*piVar5 + 0x1f1) ^ 0xff) & 1;
          iVar3 = *piVar1;
          if (bVar10 == 0) {
            iVar3 = *piVar5;
          }
          *param4 = iVar3;
          piVar2 = piVar2 + 1;
          param4 = param4 + 1;
          iVar3 = 4;
          if (bVar10 == 0) {
            iVar3 = 0;
          }
          piVar4 = (int *)((int)piVar1 + iVar3);
          iVar6 = 0;
          if (bVar10 == 0) {
            iVar6 = 4;
          }
          piVar5 = (int *)((int)piVar5 + iVar6);
        } while (piVar5 != param2_00);
        if (param2 != piVar4) {
          iVar3 = (int)piVar1 + iVar3;
          uVar9 = (int)param2 + (-4 - iVar3);
          if ((0x2b < uVar9) && ((uint)(iVar3 - (int)piVar2) < 0xfffffff1)) {
            uVar7 = (uVar9 >> 2) + 1;
            uVar8 = uVar7 & 0x7ffffffc;
            piVar4 = piVar4 + uVar8;
            iVar6 = 0;
            uVar9 = uVar8;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar6) = *(undefined1 (*) [16])(iVar6 + iVar3);
              iVar6 = iVar6 + 0x10;
              uVar9 = uVar9 - 4;
            } while (uVar9 != 0);
            param4 = param4 + uVar8;
            if (uVar8 == uVar7) {
              return;
            }
          }
          do {
            *param4 = *piVar4;
            param4 = param4 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar4 != param2);
        }
      }
    }
  }
  return;
}



/* F6772   WASM index 6772  Address 0x806f2706 */

void unnamed_function_6772
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar2 = param1;
    while( true ) {
      iVar3 = *(int *)*pauVar2;
      cVar5 = *(char *)(iVar3 + 0x1f1);
      if ((*(byte *)(*(int *)*param2 + 0x1f1) & 1) == 0) {
        cVar5 = '\x01';
      }
      if (cVar5 == '\0') break;
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar3 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar3 * 4);
      pauVar1 = param1;
      param2_00 = pauVar2;
      if (param2 != pauVar2) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar1 = pauVar2;
        do {
          uVar8 = uVar6 >> 1;
          bVar11 = *(byte *)(*(int *)*pauVar4 + 0x1f1) &
                   (*(byte *)(*(int *)(*pauVar1 + uVar8 * 4) + 0x1f1) ^ 0xff) & 1;
          if (bVar11 == 0) {
            pauVar1 = (undefined1 (*) [16])((int)(*pauVar1 + uVar8 * 4) + 4);
          }
          uVar9 = uVar6 + (uVar8 ^ 0xffffffff);
          uVar6 = uVar8;
          if (bVar11 == 0) {
            uVar6 = uVar9;
          }
          param2_00 = pauVar1;
        } while (uVar6 != 0);
      }
      iVar7 = (int)pauVar1 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar2 = *(int *)*param2;
        *(int *)*param2 = iVar3;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar2 + iVar7 * 4);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar11 = (*(byte *)(*(int *)*param2_00 + 0x1f1) ^ 1) &
                   *(byte *)(*(int *)(*pauVar4 + uVar8 * 4) + 0x1f1) & 1;
          pauVar1 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 4) + 4);
          if (bVar11 == 0) {
            pauVar1 = pauVar4;
          }
          pauVar4 = pauVar1;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar11 == 0) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar3 = (int)pauVar4 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar4);
    pauVar1 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar3)) + param4;
    param5 = param5 - iVar3;
    param4 = param4 - iVar7;
    if (iVar7 + iVar3 < iVar10) {
      unnamed_function_6772(pauVar2,param2_00,apauStack_8[0],iVar7,iVar3,param6,param7);
      param1 = pauVar1;
      param2 = pauVar4;
    }
    else {
      unnamed_function_6772(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7);
      param1 = pauVar2;
      param3 = pauVar1;
      param4 = iVar7;
      param5 = iVar3;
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
    pauVar1 = param2;
    pauVar2 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar4 = param6;
      uVar6 = uVar9;
      do {
        *pauVar4 = *pauVar1;
        pauVar4 = pauVar4 + 1;
        pauVar1 = pauVar1 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar1 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x806f28de;
    }
    do {
      *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar1;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 4);
    } while (pauVar1 != param3);
code_r0x806f28de:
    iVar3 = 0;
    pauVar1 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar2 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar2 + (iVar3 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar3 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar1 + iVar3) = *(undefined1 (*) [16])(*pauVar2 + iVar3);
            iVar3 = iVar3 + -0x10;
            uVar6 = uVar6 - 4;
          } while (uVar6 != 0);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -4);
          pauVar1 = (undefined1 (*) [16])((int)pauVar1 + uVar9 * -4);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar1 = (undefined1 (*) [16])(pauVar1[-1] + 0xc);
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar2;
        } while (pauVar2 != param6);
        return;
      }
      pauVar1 = (undefined1 (*) [16])(pauVar1[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar2[-1] + 0xc);
      bVar11 = *(byte *)(iVar10 + 0x1f1) & (*(byte *)(iVar7 + 0x1f1) ^ 0xff) & 1;
      if (bVar11 == 0) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar1 = iVar7;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar11 == 0) {
        pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar3 = iVar3 + 1;
    } while (param6 != pauVar2);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar2 = param1;
  pauVar1 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar1 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar4 = param6;
    uVar6 = uVar9;
    do {
      *pauVar4 = *pauVar2;
      pauVar4 = pauVar4 + 1;
      pauVar2 = pauVar2 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar2 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x806f28eb;
  }
  do {
    *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar2;
    pauVar1 = (undefined1 (*) [16])(*pauVar1 + 4);
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
  } while (pauVar2 != param2);
code_r0x806f28eb:
  do {
    if (param2 == param3) {
      if ((int)pauVar1 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar1 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar11 = *(byte *)(*(int *)*param2 + 0x1f1) & (*(byte *)(*(int *)*param6 + 0x1f1) ^ 0xff) & 1;
    iVar3 = *(int *)*param2;
    if (bVar11 == 0) {
      iVar3 = *(int *)*param6;
    }
    *(int *)*param1 = iVar3;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar3 = 4;
    if (bVar11 == 0) {
      iVar3 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar3);
    iVar3 = 0;
    if (bVar11 == 0) {
      iVar3 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar3);
  } while (pauVar1 != param6);
  return;
}



/* F6773   WASM index 6773  Address 0x806f2c1f */

void unnamed_function_6773(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] << 2;
    puVar3 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6901(*puVar3,*(undefined4 *)(param1 + 4));
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6774   WASM index 6774  Address 0x806f2c60 */

undefined4 * unnamed_function_6774(undefined4 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x197f84;
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar3 = piVar1[1] << 2;
    puVar2 = (undefined4 *)*piVar1;
    do {
      unnamed_function_6901(*puVar2,param1[1]);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  if (*(uint *)(param1[0x92] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x92] + 4) * 4))(param1[0x8f]);
  }
  puStack_c = param1 + 0x8c;
  unnamed_function_6775(&puStack_c,param1[0x8d]);
  if (*(char *)((int)param1 + 0x21b) < '\0') {
    unnamed_function_14769(param1[0x84]);
  }
  iVar3 = param1[0x81];
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (param1[0x82] != 0) {
      iVar4 = param1[0x82] * 0xc;
      do {
        if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = param1[0x81];
    }
    param1[0x82] = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(uint *)(param1[0x80] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x80] + 4) * 4))(param1[0x7d]);
  }
  if (*(uint *)(param1[0x7c] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x7c] + 4) * 4))(param1[0x79]);
  }
  if (*(char *)((int)param1 + 0x1e3) < '\0') {
    unnamed_function_14769(param1[0x76]);
  }
  piVar1 = (int *)param1[0x72];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x70];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_8 = param1 + 0x6c;
  unnamed_function_947(&puStack_8,param1[0x6d]);
  piVar1 = (int *)param1[0x55];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x53];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x51];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4f];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4d];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4b];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_154(param1 + 0x3f);
  unnamed_function_317(param1 + 0x3a);
  piVar1 = (int *)param1[0x37];
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar3;
  }
  iVar3 = param1[0x35];
  param1[0x35] = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  puStack_4 = param1 + 0x31;
  unnamed_function_6776(&puStack_4,param1[0x32]);
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  return param1;
}



/* F6775   WASM index 6775  Address 0x806f313b */

void unnamed_function_6775(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6775(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (param2[7] != 0) {
      param2[8] = 0;
      unnamed_function_14769(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6776   WASM index 6776  Address 0x806f3195 */

void unnamed_function_6776(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6776(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x27) < '\0') {
      unnamed_function_14769(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6777   WASM index 6777  Address 0x806f31ec */

void unnamed_function_6777(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6774(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F6778   WASM index 6778  Address 0x806f31f7 */

void unnamed_function_6778(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x260);
  *puVar1 = 0x179d78;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6779(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)((int)puVar1 + 0xb1) = 1;
  *(undefined1 *)(puVar1 + 6) = 0;
  return;
}



/* F6779   WASM index 6779  Address 0x806f323b */

void unnamed_function_6779(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  
  memory_fill(0,0x250,0,param1);
  *param1 = 0x197f84;
  iVar4 = iRam001e4880 + 1;
  iRam001e4880 = iVar4;
  *(undefined1 *)(param1 + 2) = 0;
  param1[1] = iVar4;
  *(undefined1 (*) [16])(param1 + 3) = ZEXT216(0);
  param1[0x12] = 0xffffffff;
  *(undefined8 *)(param1 + 0x10) = 0xffffffffffffffff;
  auVar1._8_8_ = 0x64000000cd;
  auVar1._0_8_ = 0xcc00000001;
  *(undefined1 (*) [16])(param1 + 0xc) = auVar1;
  *(undefined8 *)(param1 + 10) = 0x3ff0000000000000;
  *(undefined1 *)(param1 + 8) = 0;
  param1[7] = 0xffffffff;
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x1c) = 0;
  *(undefined2 *)(param1 + 0x22) = 0;
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 *)(param1 + 0x1e) = 1;
  param1[0x1d] = 3;
  *(undefined2 *)((int)param1 + 0x71) = 0x101;
  *(undefined1 (*) [16])(param1 + 0x24) = ZEXT216(0);
  *(undefined1 *)(param1 + 0x28) = 0;
  *(undefined8 *)(param1 + 0x32) = 0;
  auVar2._8_8_ = 0x1e0000001e00;
  auVar2._0_8_ = 0x1e00000000ff;
  *(undefined1 (*) [16])(param1 + 0x2d) = auVar2;
  auVar3._8_8_ = 0xff00000000;
  auVar3._0_8_ = 0x20700000000;
  *(undefined1 (*) [16])(param1 + 0x29) = auVar3;
  *(undefined1 *)((int)param1 + 0xa3) = 1;
  *(undefined2 *)((int)param1 + 0xa1) = 0x101;
  param1[0x31] = param1 + 0x32;
  *(undefined1 (*) [16])(param1 + 0x34) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x3a) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x38) = 0x3f80000000000000;
  param1[0x3e] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x3f) = ZEXT216(0);
  param1[0x43] = 0x3f800000;
  *(undefined8 *)(param1 + 0x44) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x46) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x48) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x4a) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x4e) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x52) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x58) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x56) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x5e) = 0;
  *(undefined1 (*) [16])(param1 + 0x5a) = ZEXT216(0);
  *(undefined8 *)(param1 + 0x6d) = 0;
  *(undefined8 *)(param1 + 0x6a) = 0x3ff0000000000000;
  *(undefined1 *)(param1 + 0x68) = 1;
  *(undefined8 *)(param1 + 0x66) = 0x3ff0000000000000;
  *(undefined1 *)(param1 + 100) = 0;
  *(undefined8 *)(param1 + 0x62) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x60) = 0x3ff0000000000000;
  param1[0x6c] = param1 + 0x6d;
  param1[0x74] = 0;
  *(undefined2 *)(param1 + 0x75) = 0;
  *(undefined8 *)(param1 + 0x76) = 0;
  param1[0x78] = 0;
  *(undefined2 *)(param1 + 0x73) = 0;
  *(undefined1 (*) [16])(param1 + 0x6f) = ZEXT216(0);
  param1[0x80] = 0x1743cc;
  param1[0x7f] = 0x5a8;
  param1[0x7c] = 0x1743cc;
  param1[0x7b] = 0x2080;
  *(undefined8 *)(param1 + 0x85) = 0;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT216(0);
  param1[0x87] = 0xffffffff;
  *(undefined8 *)(param1 + 0x8d) = 0;
  *(undefined8 *)(param1 + 0x8a) = 0x3ff0000000000000;
  *(undefined2 *)(param1 + 0x88) = 0x100;
  param1[0x8c] = param1 + 0x8d;
  param1[0x91] = 0x2081;
  param1[0x92] = 0x1743cc;
  return;
}



/* F6780   WASM index 6780  Address 0x806f360f */

void unnamed_function_6780(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x260);
  *puVar1 = 0x179d78;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6779(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)((int)puVar1 + 0xb1) = 1;
  *(undefined1 *)(puVar1 + 6) = 1;
  return;
}



/* F6781   WASM index 6781  Address 0x806f3653 */

void unnamed_function_6781(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *param1_00;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  if (cRam001e4824 == '\0') {
    _auRam001e4810 = ZEXT816(0);
    uRam001e4820 = 0x3f800000;
    unnamed_function_14685(0x2082);
    cRam001e4824 = '\x01';
  }
  iVar1 = *(int *)((int)param2 + 4);
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar1 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar1 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    iVar1 = unnamed_function_169(0x1e4810,param2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar1 + 0x18));
      param1[1] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        iVar1 = *(int *)(iVar1 + 0x14);
        *param1 = iVar1;
        if (iVar1 != 0) {
          return;
        }
        iVar1 = piVar3[1];
        piVar3[1] = iVar1 + -1;
        if (iVar1 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar1 = piVar3[2];
          if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
    }
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x197f94;
    *(undefined8 *)(puVar2 + 1) = 0;
    param1_00 = (undefined8 *)(puVar2 + 3);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      puVar2[5] = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
    param1[1] = (int)puVar2;
    *param1 = (int)param1_00;
    uStack_10 = 0x1e4810;
    puStack_14 = param2;
    unnamed_function_176(aiStack_c,&uStack_10,param2,&puStack_14);
    puVar2[2] = puVar2[2] + 1;
    *(undefined8 **)(aiStack_c[0] + 0x14) = param1_00;
    piVar3 = *(int **)(aiStack_c[0] + 0x18);
    *(undefined4 **)(aiStack_c[0] + 0x18) = puVar2;
    if ((piVar3 != (int *)0x0) &&
       ((iVar1 = piVar3[2], iVar1 == 0 || (piVar3[2] = iVar1 + -1, iVar1 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
    uRam001e4828 = uRam001e4828 + 1;
    if ((uRam001e4828 & 0xff) == 0) {
      piVar3 = (int *)auRam001e4810._8_4_;
      while (piVar3 != (int *)0x0) {
        if ((piVar3[6] == 0) || (*(int *)(piVar3[6] + 4) == -1)) {
          piVar4 = (int *)*piVar3;
          unnamed_function_170(aiStack_c,0x1e4810,piVar3);
          iVar1 = aiStack_c[0];
          aiStack_c[0] = 0;
          piVar3 = piVar4;
          if (iVar1 != 0) {
            if (cStack_4 == '\x01') {
              piVar4 = *(int **)(iVar1 + 0x18);
              if ((piVar4 != (int *)0x0) &&
                 ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
              if (*(char *)(iVar1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
              }
            }
            unnamed_function_14769(iVar1);
          }
        }
        else {
          piVar3 = (int *)*piVar3;
        }
      }
    }
  }
  return;
}



/* F6782   WASM index 6782  Address 0x806f3903 */

void unnamed_function_6782(undefined4 param1)

{
  unnamed_function_156(0x1e4810);
  return;
}



/* F6783   WASM index 6783  Address 0x806f390f */

void unnamed_function_6783
               (undefined4 *param1,undefined4 *param2,undefined8 *param3,undefined8 *param4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *param2_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined8 uStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar3 = (undefined4 *)export::_Znwm(0x260);
  *puVar3 = 0x179d78;
  *(undefined8 *)(puVar3 + 1) = 0;
  unnamed_function_6779(puVar3 + 4);
  param1[1] = puVar3;
  *param1 = puVar3 + 4;
  *(undefined2 *)(puVar3 + 0x77) = 0;
  *(undefined1 *)((int)puVar3 + 0xb1) = 0;
  *(undefined1 *)(puVar3 + 6) = 2;
  *(undefined8 *)(puVar3 + 0x6e) = 0x3ff0000000000000;
  *(undefined1 *)((int)puVar3 + 0xb6) = 1;
  uStack_18 = 0x3f800000;
  uStack_20 = 0x3f8000003f800000;
  cStack_21 = '\x05';
  iStack_2c = iRam00137288;
  uStack_28 = uRam0013728c;
  uStack_27 = 0;
  piStack_4 = &iStack_2c;
  param2_00 = puVar3 + 0x90;
  unnamed_function_6784(&uStack_10,param2_00,&piStack_4);
  unnamed_function_642((int)uStack_10 + 0x1c,&uStack_20,auStack_14,3);
  if (cStack_21 < '\0') {
    unnamed_function_14769(iStack_2c);
  }
  uStack_10 = 0;
  uVar1 = uStack_20 >> 0x10;
  uStack_20 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x7675);
  uStack_18._3_1_ = '\x02';
  piStack_4 = (int *)&uStack_20;
  unnamed_function_6784(&iStack_2c,param2_00,&piStack_4);
  unnamed_function_642(iStack_2c + 0x1c,&uStack_10,auStack_8,2);
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  uStack_10 = 0;
  uStack_18 = CONCAT13(3,(undefined3)uStack_18);
  uVar1 = uStack_20 >> 0x18;
  uStack_20._0_3_ = CONCAT12(uRam001669df,uRam001669dd);
  uStack_20 = CONCAT53((int5)uVar1,(undefined3)uStack_20) & 0xffffffff00ffffff;
  piStack_4 = (int *)&uStack_20;
  unnamed_function_6784(&iStack_2c,param2_00,&piStack_4);
  unnamed_function_642(iStack_2c + 0x1c,&uStack_10,auStack_8,2);
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  uStack_20._0_4_ = puVar3 + 0x70;
  unnamed_function_947(&uStack_20,puVar3[0x71]);
  puVar3[0x70] = *param2;
  iVar11 = param2[1];
  puVar3[0x71] = iVar11;
  iVar12 = param2[2];
  puVar3[0x72] = iVar12;
  if (iVar12 == 0) {
    puVar3[0x70] = puVar3 + 0x71;
  }
  else {
    *(undefined8 *)(param2 + 1) = 0;
    *param2 = param2 + 1;
    *(undefined4 **)(iVar11 + 8) = puVar3 + 0x71;
  }
  iVar11 = *(int *)((int)param3 + 4);
  if (-1 < *(char *)((int)param3 + 0xb)) {
    iVar11 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar11 == 0) {
    uStack_20 = CONCAT44(uStack_20._4_4_,0x8e);
    uVar2 = uStack_20;
    uStack_20._0_4_ = (undefined4 *)0x8e;
    uVar6 = (uint)(undefined4 *)uStack_20;
    iVar11 = 0;
    uStack_20 = uVar2;
code_r0x806f3b9a:
    iVar12 = iVar11;
    uVar9 = uVar6 + iVar12 >> 1;
    uVar10 = *(undefined4 *)(uVar9 * 0xc + 0x1982b0);
    uVar4 = unnamed_function_14745(uVar10);
    uVar13 = uVar4;
    if (0xd < uVar4) {
      uVar13 = 0xe;
    }
    iVar5 = unnamed_function_14743(uVar10,0x12f26b,uVar13);
    if (iVar5 == 0) {
      if (uVar4 == 0xe) goto code_r0x806f3c01;
      iVar5 = -1;
      if (0xd < uVar4) {
        iVar5 = 1;
      }
    }
    iVar11 = uVar9 + 1;
    if (-1 < iVar5) {
      uVar6 = uVar9;
      iVar11 = iVar12;
    }
    goto code_r0x806f3b9a;
  }
  uStack_20 = *param3;
  *param3 = 0;
  uStack_18 = *(int *)(param3 + 1);
  *(undefined4 *)(param3 + 1) = 0;
code_r0x806f3ca7:
  unnamed_function_6781(&iStack_2c,&uStack_20);
  piVar8 = (int *)puVar3[0x74];
  *(ulonglong *)(puVar3 + 0x73) =
       CONCAT26(uStack_26,CONCAT15(uStack_27,CONCAT14(uStack_28,iStack_2c)));
  if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar11 = piVar8[2];
    if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  iVar11 = *(int *)((int)param4 + 4);
  if (-1 < *(char *)((int)param4 + 0xb)) {
    iVar11 = (int)*(char *)((int)param4 + 0xb);
  }
  if (iVar11 == 0) {
    uStack_20 = CONCAT44((int)(uStack_20 >> 0x20),0x8e);
    uVar2 = uStack_20;
    uStack_20._0_4_ = (undefined4 *)0x8e;
    uVar6 = (uint)(undefined4 *)uStack_20;
    iVar11 = 0;
    uStack_20 = uVar2;
code_r0x806f3d68:
    iVar12 = iVar11;
    uVar9 = uVar6 + iVar12 >> 1;
    uVar10 = *(undefined4 *)(uVar9 * 0xc + 0x1982b0);
    uVar4 = unnamed_function_14745(uVar10);
    uVar13 = uVar4;
    if (0xf < uVar4) {
      uVar13 = 0x10;
    }
    iVar5 = unnamed_function_14743(uVar10,0x131f10,uVar13);
    if (iVar5 == 0) {
      if (uVar4 == 0x10) goto code_r0x806f3dcf;
      iVar5 = -1;
      if (0xf < uVar4) {
        iVar5 = 1;
      }
    }
    iVar11 = uVar9 + 1;
    if (-1 < iVar5) {
      uVar6 = uVar9;
      iVar11 = iVar12;
    }
    goto code_r0x806f3d68;
  }
  uStack_20 = *param4;
  *param4 = 0;
  uStack_18 = *(int *)(param4 + 1);
  *(undefined4 *)(param4 + 1) = 0;
code_r0x806f3e75:
  unnamed_function_6781(&iStack_2c,&uStack_20);
  piVar8 = (int *)puVar3[0x76];
  *(ulonglong *)(puVar3 + 0x75) =
       CONCAT26(uStack_26,CONCAT15(uStack_27,CONCAT14(uStack_28,iStack_2c)));
  if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar11 = piVar8[2];
    if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  return;
code_r0x806f3c01:
  uVar10 = *(undefined4 *)(uVar9 * 0xc + 0x1982b4);
  uVar6 = unnamed_function_14745(uVar10);
  if (0x7fffffee < uVar6) goto code_r0x806f3f07;
  if (uVar6 < 0xb) {
    uStack_18 = CONCAT13((char)uVar6,(undefined3)uStack_18);
    puVar7 = &uStack_20;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar6 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar6,puVar7);
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,uVar10,puVar7);
  }
  *(undefined1 *)(uVar6 + (int)puVar7) = 0;
  goto code_r0x806f3ca7;
code_r0x806f3dcf:
  uVar10 = *(undefined4 *)(uVar9 * 0xc + 0x1982b4);
  uVar6 = unnamed_function_14745(uVar10);
  if (0x7fffffee < uVar6) {
code_r0x806f3f07:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar6 < 0xb) {
    uStack_18 = CONCAT13((char)uVar6,(undefined3)uStack_18);
    puVar7 = &uStack_20;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar6 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar6,puVar7);
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,uVar10,puVar7);
  }
  *(undefined1 *)(uVar6 + (int)puVar7) = 0;
  goto code_r0x806f3e75;
}



/* F6784   WASM index 6784  Address 0x806f3f0e */

void unnamed_function_6784(undefined4 *param1,int *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *param1_00;
  uint uVar8;
  uint uVar9;
  
  puVar4 = (undefined8 *)*param3;
  piVar6 = (int *)param2[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = param2 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar8 = (uint)*(char *)((int)puVar4 + 0xb);
    uVar7 = *(uint *)((int)puVar4 + 4);
    if (-1 < (int)uVar8) {
      uVar7 = uVar8;
    }
    param1_00 = *(undefined8 **)puVar4;
    if (-1 < (int)uVar8) {
      param1_00 = puVar4;
    }
    do {
      while( true ) {
        piVar1 = piVar6;
        uVar8 = (uint)*(char *)((int)piVar1 + 0x1b);
        piVar6 = (int *)piVar1[4];
        if (-1 < (int)uVar8) {
          piVar6 = piVar1 + 4;
        }
        uVar9 = piVar1[5];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
        if (uVar7 <= uVar9) {
          uVar8 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar8);
        if (iVar3 != 0) break;
        if (uVar9 == uVar7) {
          uVar5 = 0;
          goto code_r0x806f4051;
        }
        if (uVar9 <= uVar7) goto code_r0x806f3fb7;
code_r0x806f3fca:
        piVar6 = (int *)*piVar1;
        piVar2 = piVar1;
        if ((int *)*piVar1 == (int *)0x0) goto code_r0x806f3fd9;
      }
      if (iVar3 < 0) goto code_r0x806f3fca;
code_r0x806f3fb7:
      piVar6 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
    piVar2 = piVar1 + 1;
  }
code_r0x806f3fd9:
  piVar6 = (int *)export::_Znwm(0x28);
  piVar6[6] = *(int *)(puVar4 + 1);
  *(undefined8 *)(piVar6 + 4) = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  piVar6[0] = 0;
  piVar6[1] = 0;
  *piVar2 = (int)piVar6;
  piVar6[9] = 0;
  piVar6[7] = 0;
  piVar6[8] = 0;
  piVar6[2] = (int)piVar1;
  if (*(int *)*param2 != 0) {
    *param2 = *(int *)*param2;
  }
  unnamed_function_395(param2[1],piVar6);
  param2[2] = param2[2] + 1;
  uVar5 = 1;
  piVar1 = piVar6;
code_r0x806f4051:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = piVar1;
  return;
}



/* F6785   WASM index 6785  Address 0x806f405e */

/* WARNING: Removing unreachable block (ram,0x806f4088) */

undefined4 unnamed_function_6785(undefined8 *param1,undefined4 *param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 param1_00;
  undefined8 uVar8;
  uint uVar9;
  
  uVar4 = 0x8e;
  uVar8 = *param1;
  uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar1 = 0;
  do {
    uVar6 = uVar1 + uVar4 >> 1;
    iVar7 = uVar6 * 0xc;
    param1_00 = *(undefined4 *)(iVar7 + 0x1982b0);
    uVar2 = unnamed_function_14745(param1_00);
    uVar9 = uVar5;
    if (uVar2 <= uVar5) {
      uVar9 = uVar2;
    }
    iVar3 = unnamed_function_14743(param1_00,(int)uVar8,uVar9);
    if (iVar3 == 0) {
      if (uVar2 == uVar5) {
        if (param2 != (undefined4 *)0x0) {
          *param2 = *(undefined4 *)(iVar7 + 0x1982b8);
        }
        return *(undefined4 *)(iVar7 + 0x1982b4);
      }
      iVar3 = -1;
      if (uVar5 <= uVar2) {
        iVar3 = 1;
      }
    }
    uVar9 = uVar6 + 1;
    if (-1 < iVar3) {
      uVar4 = uVar6;
      uVar9 = uVar1;
    }
    uVar1 = uVar9;
  } while (uVar1 < uVar4);
  return 0;
}



/* F6786   WASM index 6786  Address 0x806f4132 */

void unnamed_function_6786(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x260);
  *puVar1 = 0x179d78;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6779(puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined8 *)(puVar1 + 0x6e) = 0x3ff0000000000000;
  *(undefined1 *)((int)puVar1 + 0xb1) = 1;
  *(undefined1 *)(puVar1 + 6) = 5;
  return;
}



/* F6787   WASM index 6787  Address 0x806f4186 */

void unnamed_function_6787(int *param1,int *param2)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char cVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int *piStack_10;
  undefined8 uStack_c;
  int *piStack_4;
  
  param1[1] = 0;
  param1[2] = 0;
  *param1 = (int)(param1 + 1);
  piVar14 = (int *)*param2;
  do {
    if (piVar14 == param2 + 1) {
      return;
    }
    puVar8 = (undefined4 *)0x0;
    pcVar11 = (char *)0x0;
    iVar15 = piVar14[7];
    if (iVar15 != 0) {
      puVar8 = (undefined4 *)export::_Znwm(0xd0);
      *puVar8 = 0x175b6c;
      *(undefined8 *)(puVar8 + 1) = 0;
      pcVar11 = (char *)(puVar8 + 4);
      memory_copy(0,0,0x8c,iVar15,pcVar11);
      puVar8[0x27] = *(undefined4 *)(iVar15 + 0x8c);
      iVar24 = *(int *)(iVar15 + 0x90);
      puVar8[0x28] = iVar24;
      if (iVar24 != 0) {
        *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
      }
      *(undefined8 *)(puVar8 + 0x29) = 0;
      puVar8[0x2b] = 0;
      uVar16 = *(uint *)(iVar15 + 0x98);
      if (uVar16 != 0) {
        if (0x3fffffff < uVar16) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar17 = *(undefined4 *)(iVar15 + 0x94);
        iVar24 = uVar16 << 2;
        uVar7 = export::_Znwm(iVar24);
        puVar8[0x2b] = uVar16;
        puVar8[0x2a] = 0;
        puVar8[0x29] = uVar7;
        if (iVar24 != 0) {
          memory_copy(0,0,iVar24,uVar17,uVar7);
        }
        puVar8[0x2a] = uVar16;
      }
      *(undefined8 *)(puVar8 + 0x2c) = 0;
      puVar8[0x2e] = 0;
      uVar16 = *(uint *)(iVar15 + 0xa4);
      if (uVar16 != 0) {
        if (0x3fffffff < uVar16) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar17 = *(undefined4 *)(iVar15 + 0xa0);
        iVar24 = uVar16 << 2;
        uVar7 = export::_Znwm(iVar24);
        puVar8[0x2e] = uVar16;
        puVar8[0x2d] = 0;
        puVar8[0x2c] = uVar7;
        if (iVar24 != 0) {
          memory_copy(0,0,iVar24,uVar17,uVar7);
        }
        puVar8[0x2d] = uVar16;
      }
      *(undefined8 *)(puVar8 + 0x2f) = 0;
      puVar8[0x31] = 0;
      uVar16 = *(uint *)(iVar15 + 0xb0);
      if (uVar16 != 0) {
        if (0x1fffffff < uVar16) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        puVar18 = *(undefined4 **)(iVar15 + 0xac);
        puVar12 = (undefined4 *)export::_Znwm(uVar16 * 8);
        puVar8[0x31] = uVar16;
        puVar8[0x30] = 0;
        puVar8[0x2f] = puVar12;
        uVar9 = uVar16 * 8 - 8;
        puVar4 = puVar18;
        if ((uVar9 & 8) == 0) {
          *puVar12 = *puVar18;
          iVar24 = puVar18[1];
          puVar12[1] = iVar24;
          if (iVar24 != 0) {
            *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
          }
          puVar12 = puVar12 + 2;
          puVar4 = puVar18 + 2;
        }
        if (uVar9 != 0) {
          do {
            *puVar12 = *puVar4;
            iVar24 = puVar4[1];
            puVar12[1] = iVar24;
            if (iVar24 != 0) {
              *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
            }
            puVar12[2] = puVar4[2];
            iVar24 = puVar4[3];
            puVar12[3] = iVar24;
            if (iVar24 != 0) {
              *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
            }
            puVar12 = puVar12 + 4;
            puVar4 = puVar4 + 4;
          } while (puVar4 != puVar18 + uVar16 * 2);
        }
        puVar8[0x30] = (int)puVar12 - puVar8[0x2f] >> 3;
      }
      puVar8[0x32] = *(undefined4 *)(iVar15 + 0xb8);
      cVar13 = *pcVar11;
      pauVar19 = (undefined1 (*) [16])puVar8[0x32];
      if (pauVar19 != (undefined1 (*) [16])0x0) {
        uVar9 = 0x10;
        uVar16 = 0;
        bVar1 = false;
        if (cVar13 == '\x05') {
          uVar9 = 3;
          bVar1 = true;
        }
        else if ((cVar13 == '\x06') || (cVar13 == '\a')) {
code_r0x806f4483:
          bVar1 = true;
          uVar9 = 1;
        }
        else if (cVar13 == '\b') {
          uVar9 = 9;
        }
        else if (cVar13 != '\t') goto code_r0x806f4483;
        if ((bVar1) || ((uint)((int)puVar8 + (0x17 - (int)pauVar19)) < 0xf)) {
code_r0x806f44ea:
          uVar20 = uVar9 - uVar16 & 3;
          uVar21 = uVar16;
          if (uVar20 != 0) {
            uVar21 = uVar20 + uVar16;
            puVar3 = (undefined8 *)(*pauVar19 + uVar16 * 8);
            puVar6 = (undefined8 *)(puVar8 + uVar16 * 2 + 6);
            do {
              *puVar6 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar6 = puVar6 + 1;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
          if (uVar16 - uVar9 < 0xfffffffd) {
            iVar15 = uVar9 - uVar21;
            puVar4 = puVar8;
            do {
              puVar3 = (undefined8 *)(*pauVar19 + uVar21 * 8);
              *(undefined8 *)(puVar4 + uVar21 * 2 + 6) = *puVar3;
              *(undefined8 *)(puVar4 + uVar21 * 2 + 8) = puVar3[1];
              *(undefined8 *)(puVar4 + uVar21 * 2 + 10) = puVar3[2];
              *(undefined8 *)(puVar4 + uVar21 * 2 + 0xc) = puVar3[3];
              pauVar19 = pauVar19 + 2;
              puVar4 = puVar4 + 8;
              iVar15 = iVar15 + -4;
            } while (iVar15 != 0);
          }
        }
        else {
          pauVar2 = (undefined1 (*) [16])(puVar8 + 6);
          uVar16 = uVar9 & 0x1a;
          pauVar5 = pauVar19;
          uVar21 = uVar16;
          do {
            *pauVar2 = *pauVar5;
            pauVar5 = pauVar5 + 1;
            pauVar2 = pauVar2 + 1;
            uVar21 = uVar21 - 2;
          } while (uVar21 != 0);
          if (uVar16 != uVar9) goto code_r0x806f44ea;
        }
        puVar8[0x32] = 0;
      }
      if (cVar13 == '\n') {
        if (puVar8[0x27] == 0) goto code_r0x806f47a7;
        uVar7 = 0;
        if (*(char *)(puVar8[0x27] + 0x164) == '\0') {
          unnamed_function_6951(&uStack_c,puVar8 + 0x27);
          uVar7 = uStack_c._4_4_;
        }
        else {
          uStack_c._0_4_ = 0;
        }
        puVar8[0x27] = (int)uStack_c;
        piVar23 = (int *)puVar8[0x28];
        puVar8[0x28] = uVar7;
        uStack_c = 0;
        if ((piVar23 != (int *)0x0) && (iVar15 = piVar23[1], piVar23[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
          iVar15 = piVar23[2];
          if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
          }
        }
        piVar23 = uStack_c._4_4_;
        if ((uStack_c._4_4_ != (int *)0x0) &&
           (iVar15 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
          iVar15 = piVar23[2];
          if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
          }
        }
        cVar13 = *pcVar11;
      }
      if ((cVar13 == '\x11') && (puVar8[0x30] != 0)) {
        piVar23 = (int *)puVar8[0x2f];
        piVar10 = piVar23 + puVar8[0x30] * 2;
        do {
          iVar15 = *piVar23;
          if ((iVar15 == 0) || (*(char *)(iVar15 + 0x164) != '\0')) {
            iVar24 = 0;
            iVar15 = 0;
          }
          else {
            iVar24 = piVar23[1];
            if (iVar24 == 0) {
              iVar24 = 0;
            }
            else {
              *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
            }
          }
          *piVar23 = iVar15;
          piVar22 = (int *)piVar23[1];
          piVar23[1] = iVar24;
          if ((piVar22 != (int *)0x0) &&
             (iVar15 = piVar22[1], piVar22[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
            iVar15 = piVar22[2];
            if ((iVar15 == 0) || (piVar22[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
          piVar23 = piVar23 + 2;
        } while (piVar23 != piVar10);
      }
    }
code_r0x806f47a7:
    piStack_10 = piVar14 + 4;
    piStack_4 = param1;
    unnamed_function_1250(&uStack_c,&piStack_4,piStack_10,&piStack_10);
    *(char **)((int)uStack_c + 0x1c) = pcVar11;
    piVar23 = *(int **)((int)uStack_c + 0x20);
    *(undefined4 **)((int)uStack_c + 0x20) = puVar8;
    if ((piVar23 != (int *)0x0) && (iVar15 = piVar23[1], piVar23[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = (int *)piVar14[1];
    piVar10 = piVar14;
    if ((int *)piVar14[1] == (int *)0x0) {
      do {
        piVar14 = (int *)piVar10[2];
        bVar1 = piVar10 != (int *)*piVar14;
        piVar10 = piVar14;
      } while (bVar1);
    }
    else {
      do {
        piVar14 = piVar23;
        piVar23 = (int *)*piVar14;
      } while ((int *)*piVar14 != (int *)0x0);
    }
  } while( true );
}



/* F6788   WASM index 6788  Address 0x806f487c */

undefined4 unnamed_function_6788(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  int *param1_00;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_28;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined2 *puStack_c;
  int aiStack_8 [2];
  
  if (cRam001e4838 == '\0') {
    uRam001e482c = 0x1e4830;
    uRam001e4830 = 0;
    unnamed_function_14685(0x2083);
    cRam001e4838 = '\x01';
  }
  if (cRam001e4848 == '\0') {
    uRam001e483c = 0x1e4840;
    uRam001e4840 = 0;
    unnamed_function_14685(0x2084);
    cRam001e4848 = '\x01';
  }
  if (cRam001e4839 == '\0') {
    cStack_15 = '\x06';
    uStack_1a = 0;
    uStack_20 = (undefined2)uRam00139a19;
    uStack_1e = (undefined1)((uint)uRam00139a19 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00139a19 >> 0x18);
    uStack_1c = (undefined1)uRam00139a1d;
    uStack_1b = (undefined1)((ushort)uRam00139a1d >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 7;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam00142134;
    uStack_1e = (undefined1)((uint)uRam00142134 >> 0x10);
    uStack_1d = uRam00142134._3_1_;
    uStack_1c = (undefined1)uRam00142138;
    uStack_1b = (undefined1)((uint3)uRam00142138 >> 8);
    uStack_1a = (undefined1)((uint3)uRam00142138 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam0012e523;
    uStack_1e = (undefined1)((uint)uRam0012e523 >> 0x10);
    uStack_1d = uRam0012e523._3_1_;
    uStack_1c = (undefined1)uRam0012e527;
    uStack_1b = (undefined1)((uint3)uRam0012e527 >> 8);
    uStack_1a = (undefined1)((uint3)uRam0012e527 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x03';
    uStack_20 = uRam00138e2a;
    uStack_1e = uRam00138e2c;
    uStack_1d = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam0013af60;
    *(undefined4 *)(puVar6 + 1) = uRam0013af68;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    uStack_18 = 0;
    uStack_20 = 0x6c61;
    uStack_1e = 0x70;
    uStack_1d = 0x68;
    uStack_1c = 0x61;
    uStack_1b = 0x4d;
    uStack_1a = 0x61;
    uStack_19 = 0x70;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0013b021;
    pauVar7[1][0] = uRam0013b031;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam00130e97;
    uStack_1e = (undefined1)((ulonglong)uRam00130e97 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00130e97 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00130e97 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00130e97 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00130e97 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00130e97 >> 0x38);
    uStack_18 = uRam00130e9f;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138dda,uRam00138dd3);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138dda;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138f38,uRam00138f31);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138f38;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][4] = 0;
    *pauVar7 = auRam0013afc4;
    *(undefined4 *)pauVar7[1] = uRam0013afd4;
    uStack_1c = 0x14;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x06';
    uStack_1a = 0;
    uStack_20 = (undefined2)uRam00138d85;
    uStack_1e = (undefined1)((uint)uRam00138d85 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00138d85 >> 0x18);
    uStack_1c = (undefined1)uRam00138d89;
    uStack_1b = (undefined1)((ushort)uRam00138d89 >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x06';
    uStack_20 = (undefined2)uRam00138e9b;
    uStack_1e = (undefined1)((uint)uRam00138e9b >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00138e9b >> 0x18);
    uStack_1c = (undefined1)uRam00138e9f;
    uStack_1b = (undefined1)((ushort)uRam00138e9f >> 8);
    uStack_1a = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = CONCAT26(uRam00139d7f,uRam00139d79);
    *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam00139d81,uRam00139d7f);
    uStack_1c = 0xe;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam0012e27c;
    *(undefined4 *)(puVar6 + 1) = uRam0012e284;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff8000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\x03';
    uStack_20 = uRam0013761c;
    uStack_1e = uRam0013761e;
    uStack_1d = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3fef5c28f5c28f5c;
    *(undefined1 *)(puVar5 + 4) = 1;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *puVar6 = CONCAT17(uRam00139278,uRam00139271);
    *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam00139279,uRam00139278);
    uStack_1c = 0xf;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x06';
    uStack_20 = (undefined2)uRam001504ed;
    uStack_1e = (undefined1)((uint)uRam001504ed >> 0x10);
    uStack_1d = (undefined1)((uint)uRam001504ed >> 0x18);
    uStack_1c = (undefined1)uRam001504f1;
    uStack_1b = (undefined1)((ushort)uRam001504f1 >> 8);
    uStack_1a = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x05';
    uStack_1b = 0;
    uStack_20 = (undefined2)uRam00138de7;
    uStack_1e = (undefined1)((uint)uRam00138de7 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00138de7 >> 0x18);
    uStack_1c = uRam00138deb;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x05';
    uStack_20 = (undefined2)uRam00138f4e;
    uStack_1e = (undefined1)((uint)uRam00138f4e >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00138f4e >> 0x18);
    uStack_1c = uRam00138f52;
    uStack_1b = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = CONCAT26(uRam0012e2f4,uRam0012e2ee);
    *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam0012e2f6,uRam0012e2f4);
    uStack_1c = 0xe;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = CONCAT26(uRam0013aff0,uRam0013afea);
    *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam0013aff2,uRam0013aff0);
    uStack_1c = 0xe;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    uStack_18 = 0;
    uStack_20 = 0x696c;
    uStack_1e = 0x67;
    uStack_1d = 0x68;
    uStack_1c = 0x74;
    uStack_1b = 0x6d;
    uStack_1a = 0x61;
    uStack_19 = 0x70;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    uStack_18 = 0;
    uStack_20 = 0x696c;
    uStack_1e = 0x67;
    uStack_1d = 0x68;
    uStack_1c = 0x74;
    uStack_1b = 0x4d;
    uStack_1a = 0x61;
    uStack_19 = 0x70;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0012e2dc;
    pauVar7[1][0] = uRam0012e2ec;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0013af86;
    pauVar7[1][0] = uRam0013af96;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\a';
    uStack_19 = 0;
    uStack_20 = (undefined2)uRam00138ddf;
    uStack_1e = (undefined1)((uint)uRam00138ddf >> 0x10);
    uStack_1d = uRam00138ddf._3_1_;
    uStack_1c = (undefined1)uRam00138de3;
    uStack_1b = (undefined1)((uint3)uRam00138de3 >> 8);
    uStack_1a = (undefined1)((uint3)uRam00138de3 >> 0x10);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam00138f3d;
    uStack_1e = (undefined1)((uint)uRam00138f3d >> 0x10);
    uStack_1d = uRam00138f3d._3_1_;
    uStack_1c = (undefined1)uRam00138f41;
    uStack_1b = (undefined1)((uint3)uRam00138f41 >> 8);
    uStack_1a = (undefined1)((uint3)uRam00138f41 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][0] = 0;
    *pauVar7 = auRam0013afd9;
    uStack_1c = 0x10;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam00144ae0;
    uStack_1e = (undefined1)((ulonglong)uRam00144ae0 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00144ae0 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00144ae0 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00144ae0 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00144ae0 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00144ae0 >> 0x38);
    uStack_18 = uRam00144ae8;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = (undefined2)uRam00138ded;
    uStack_1e = (undefined1)((ulonglong)uRam00138ded >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00138ded >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00138ded >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00138ded >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00138ded >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00138ded >> 0x38);
    uStack_18 = uRam00138df5;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam00138f54;
    uStack_1e = (undefined1)((ulonglong)uRam00138f54 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00138f54 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00138f54 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00138f54 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00138f54 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00138f54 >> 0x38);
    uStack_18 = uRam00138f5c;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][2] = 0;
    *pauVar7 = auRam0013aff9;
    *(undefined2 *)pauVar7[1] = uRam0013b009;
    uStack_1c = 0x12;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 4;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00144b4f,uRam00144b48);
    *(undefined4 *)((int)puVar6 + 7) = uRam00144b4f;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *puVar6 = CONCAT17(uRam00138d93,uRam00138d8c);
    *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam00138d94,uRam00138d93);
    uStack_1c = 0xf;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *puVar6 = CONCAT17(uRam00138eb6,uRam00138eaf);
    *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam00138eb7,uRam00138eb6);
    uStack_1c = 0xf;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)(puVar6 + 3) = 0;
    *puVar6 = uRam0013af6d;
    *(undefined1 (*) [16])(puVar6 + 1) = auRam0013af75;
    uStack_1c = 0x18;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam00144a7a;
    pauVar7[1][0] = uRam00144a8a;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined1 *)(puVar5 + 4) = 1;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][0] = 0;
    *pauVar7 = auRam0013627e;
    uStack_1c = 0x10;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138e06,uRam00138dff);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138e06;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138f75,uRam00138f6e);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138f75;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][4] = 0;
    *pauVar7 = auRam0013b00c;
    *(undefined4 *)pauVar7[1] = uRam0013b01c;
    uStack_1c = 0x14;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00138db9;
    *(undefined4 *)(puVar6 + 1) = uRam00138dc1;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00138eec;
    *(undefined4 *)(puVar6 + 1) = uRam00138ef4;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][5] = 0;
    auVar3._13_3_ = uRam0013afa5;
    auVar3._0_13_ = auRam0013af98;
    *pauVar7 = auVar3;
    *(ulonglong *)(*pauVar7 + 0xd) = CONCAT53(uRam0013afa8,uRam0013afa5);
    uStack_1c = 0x15;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00138dc6;
    *(undefined4 *)(puVar6 + 1) = uRam00138dce;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00138ef9;
    *(undefined4 *)(puVar6 + 1) = uRam00138f01;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][5] = 0;
    auVar4._13_3_ = uRam0013afbb;
    auVar4._0_13_ = auRam0013afae;
    *pauVar7 = auVar4;
    *(ulonglong *)(*pauVar7 + 0xd) = CONCAT53(uRam0013afbe,uRam0013afbb);
    uStack_1c = 0x15;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138da3,uRam00138d9c);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138da3;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam00138ec6,uRam00138ebf);
    *(undefined4 *)((int)puVar6 + 7) = uRam00138ec6;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x03';
    uStack_1d = 0;
    uStack_20 = uRam0013db9a;
    uStack_1e = uRam0013db9c;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3f30624dd2f1a9fc;
    *(undefined1 *)(puVar5 + 4) = 1;
    uStack_16 = 0;
    cStack_15 = '\n';
    uStack_20 = (undefined2)uRam0012e3bb;
    uStack_1e = (undefined1)((ulonglong)uRam0012e3bb >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam0012e3bb >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam0012e3bb >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0012e3bb >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0012e3bb >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0012e3bb >> 0x38);
    uStack_18 = (undefined1)uRam0012e3c3;
    uStack_17 = (undefined1)((ushort)uRam0012e3c3 >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam001382ea;
    uStack_1e = (undefined1)((uint)uRam001382ea >> 0x10);
    uStack_1d = uRam001382ea._3_1_;
    uStack_1c = (undefined1)uRam001382ee;
    uStack_1b = (undefined1)((uint3)uRam001382ee >> 8);
    uStack_1a = (undefined1)((uint3)uRam001382ee >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x409f400000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\x06';
    uStack_20 = (undefined2)uRam0013842e;
    uStack_1e = (undefined1)((uint)uRam0013842e >> 0x10);
    uStack_1d = (undefined1)((uint)uRam0013842e >> 0x18);
    uStack_1c = (undefined1)uRam00138432;
    uStack_1b = (undefined1)((ushort)uRam00138432 >> 8);
    uStack_1a = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 7;
    uStack_18 = 0;
    uStack_20 = 0x6f66;
    uStack_1e = 0x67;
    uStack_1d = 0x43;
    uStack_1c = 0x6f;
    uStack_1b = 0x6c;
    uStack_1a = 0x6f;
    uStack_19 = 0x72;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x06';
    uStack_1a = 0;
    uStack_20 = (undefined2)uRam00134494;
    uStack_1e = (undefined1)((uint)uRam00134494 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00134494 >> 0x18);
    uStack_1c = (undefined1)uRam00134498;
    uStack_1b = (undefined1)((ushort)uRam00134498 >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam00137360;
    pauVar7[1][0] = uRam00137370;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    uStack_16 = 0;
    cStack_15 = '\n';
    uStack_20 = (undefined2)uRam00145b8f;
    uStack_1e = (undefined1)((ulonglong)uRam00145b8f >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00145b8f >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00145b8f >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00145b8f >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00145b8f >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00145b8f >> 0x38);
    uStack_18 = (undefined1)uRam00145b97;
    uStack_17 = (undefined1)((ushort)uRam00145b97 >> 8);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam001344bc;
    pauVar7[1][0] = uRam001344cc;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][7] = 0;
    auVar2[0xf] = uRam00134048;
    auVar2._0_15_ = auRam00134039;
    *pauVar7 = auVar2;
    *(ulonglong *)(*pauVar7 + 0xf) = CONCAT71(uRam00134049,uRam00134048);
    uStack_1c = 0x17;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][7] = 0;
    auVar1[0xf] = uRam0012f17c;
    auVar1._0_15_ = auRam0012f16d;
    *pauVar7 = auVar1;
    *(ulonglong *)(*pauVar7 + 0xf) = CONCAT71(uRam0012f17d,uRam0012f17c);
    uStack_1c = 0x17;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    uStack_16 = 0;
    cStack_15 = '\n';
    uStack_20 = (undefined2)uRam001344a5;
    uStack_1e = (undefined1)((ulonglong)uRam001344a5 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam001344a5 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam001344a5 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam001344a5 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam001344a5 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam001344a5 >> 0x38);
    uStack_18 = (undefined1)uRam001344ad;
    uStack_17 = (undefined1)((ushort)uRam001344ad >> 8);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][0] = 0;
    *pauVar7 = auRam00134016;
    uStack_1c = 0x10;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam00138ed4;
    *(undefined4 *)(puVar6 + 1) = uRam00138edc;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *puVar6 = CONCAT17(uRam0012f1a7,uRam0012f1a0);
    *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam0012f1a8,uRam0012f1a7);
    uStack_1c = 0xf;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam001344b7,uRam001344b0);
    *(undefined4 *)((int)puVar6 + 7) = uRam001344b7;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam00134027;
    pauVar7[1][0] = uRam00134037;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0012f15b;
    pauVar7[1][0] = uRam0012f16b;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][0] = 0;
    *pauVar7 = auRam001344ce;
    uStack_1c = 0x10;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6795(&uStack_28);
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = CONCAT26(uRam001344e5,uRam001344df);
    *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam001344e7,uRam001344e5);
    uStack_1c = 0xe;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,iVar9,&puStack_c);
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined8 *)(aiStack_8[0] + 0x1c) = uStack_28;
    uStack_28 = 0;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x05';
    uStack_20 = (undefined2)uRam00166c5b;
    uStack_1e = (undefined1)((uint)uRam00166c5b >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00166c5b >> 0x18);
    uStack_1c = uRam00166c5f;
    uStack_1b = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x05';
    uStack_20 = (undefined2)uRam00166800;
    uStack_1e = (undefined1)((uint)uRam00166800 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00166800 >> 0x18);
    uStack_1c = uRam00166804;
    uStack_1b = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    uStack_18 = 0;
    uStack_20 = 0x7270;
    uStack_1e = 0x6f;
    uStack_1d = 0x62;
    uStack_1c = 0x65;
    uStack_1b = 0x73;
    uStack_1a = 0x53;
    uStack_19 = 0x48;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 4) = 5;
    *(undefined1 (*) [16])(puVar5 + 8) = ZEXT816(0);
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam0013a621;
    uStack_1e = (undefined1)((ulonglong)uRam0013a621 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam0013a621 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam0013a621 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0013a621 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0013a621 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0013a621 >> 0x38);
    uStack_18 = uRam0013a629;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 4) = 5;
    *(undefined1 (*) [16])(puVar5 + 8) = ZEXT816(0);
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam0012f66b;
    uStack_1e = (undefined1)((ulonglong)uRam0012f66b >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam0012f66b >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam0012f66b >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0012f66b >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0012f66b >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0012f66b >> 0x38);
    uStack_18 = uRam0012f673;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 4) = 5;
    *(undefined1 (*) [16])(puVar5 + 8) = ZEXT816(0);
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][0] = 0;
    *pauVar7 = auRam00139a5b;
    uStack_1c = 0x10;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x06';
    uStack_1a = 0;
    uStack_20 = (undefined2)uRam00134334;
    uStack_1e = (undefined1)((uint)uRam00134334 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00134334 >> 0x18);
    uStack_1c = (undefined1)uRam00134338;
    uStack_1b = (undefined1)((ushort)uRam00134338 >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 7;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam00142134;
    uStack_1e = (undefined1)((uint)uRam00142134 >> 0x10);
    uStack_1d = uRam00142134._3_1_;
    uStack_1c = (undefined1)uRam00142138;
    uStack_1b = (undefined1)((uint3)uRam00142138 >> 8);
    uStack_1a = (undefined1)((uint3)uRam00142138 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam0012e523;
    uStack_1e = (undefined1)((uint)uRam0012e523 >> 0x10);
    uStack_1d = uRam0012e523._3_1_;
    uStack_1c = (undefined1)uRam0012e527;
    uStack_1b = (undefined1)((uint3)uRam0012e527 >> 8);
    uStack_1a = (undefined1)((uint3)uRam0012e527 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    uStack_1c = 0;
    uStack_20 = 0x6973;
    uStack_1e = 0x7a;
    uStack_1d = 0x65;
    cStack_15 = '\x04';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\x05';
    uStack_20 = (undefined2)uRam00144a02;
    uStack_1e = (undefined1)((uint)uRam00144a02 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00144a02 >> 0x18);
    uStack_1c = uRam00144a06;
    uStack_1b = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x03';
    uStack_20 = uRam00138e2a;
    uStack_1e = uRam00138e2c;
    uStack_1d = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    uStack_18 = 0;
    uStack_20 = 0x6c61;
    uStack_1e = 0x70;
    uStack_1d = 0x68;
    uStack_1c = 0x61;
    uStack_1b = 0x4d;
    uStack_1a = 0x61;
    uStack_19 = 0x70;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0013b021;
    pauVar7[1][0] = uRam0013b031;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam00130e97;
    uStack_1e = (undefined1)((ulonglong)uRam00130e97 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00130e97 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00130e97 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00130e97 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00130e97 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00130e97 >> 0x38);
    uStack_18 = uRam00130e9f;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *puVar6 = CONCAT17((undefined1)uRam0013af37,uRam0013af30);
    *(undefined4 *)((int)puVar6 + 7) = uRam0013af37;
    uStack_1c = 0xb;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cStack_15 = '\x06';
    uStack_1a = 0;
    uStack_20 = (undefined2)uRam0014169d;
    uStack_1e = (undefined1)((uint)uRam0014169d >> 0x10);
    uStack_1d = (undefined1)((uint)uRam0014169d >> 0x18);
    uStack_1c = (undefined1)uRam001416a1;
    uStack_1b = (undefined1)((ushort)uRam001416a1 >> 8);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_6919(aiStack_8,&uStack_28);
    iVar9 = aiStack_8[0] + 0x1c;
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 7;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam00142134;
    uStack_1e = (undefined1)((uint)uRam00142134 >> 0x10);
    uStack_1d = uRam00142134._3_1_;
    uStack_1c = (undefined1)uRam00142138;
    uStack_1b = (undefined1)((uint3)uRam00142138 >> 8);
    uStack_1a = (undefined1)((uint3)uRam00142138 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\a';
    uStack_20 = (undefined2)uRam0012e523;
    uStack_1e = (undefined1)((uint)uRam0012e523 >> 0x10);
    uStack_1d = uRam0012e523._3_1_;
    uStack_1c = (undefined1)uRam0012e527;
    uStack_1b = (undefined1)((uint3)uRam0012e527 >> 8);
    uStack_1a = (undefined1)((uint3)uRam0012e527 >> 0x10);
    uStack_19 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0x3fe0000000000000;
    *(undefined8 *)(puVar5 + 6) = 0x3fe0000000000000;
    *(undefined1 *)(puVar5 + 4) = 4;
    cStack_15 = '\x06';
    uStack_20 = (undefined2)uRam00137b86;
    uStack_1e = (undefined1)((uint)uRam00137b86 >> 0x10);
    uStack_1d = (undefined1)((uint)uRam00137b86 >> 0x18);
    uStack_1c = (undefined1)uRam00137b8a;
    uStack_1b = (undefined1)((ushort)uRam00137b8a >> 8);
    uStack_1a = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined1 *)(puVar5 + 4) = 1;
    uStack_18 = 0;
    uStack_20 = 0x6f72;
    uStack_1e = 0x74;
    uStack_1d = 0x61;
    uStack_1c = 0x74;
    uStack_1b = 0x69;
    uStack_1a = 0x6f;
    uStack_19 = 0x6e;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    cStack_15 = '\x03';
    uStack_20 = uRam00138e2a;
    uStack_1e = uRam00138e2c;
    uStack_1d = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *puVar6 = uRam0013af60;
    *(undefined4 *)(puVar6 + 1) = uRam0013af68;
    uStack_1c = 0xc;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(puVar6,0);
    uStack_1e = (undefined1)((uint)puVar6 >> 0x10);
    uStack_1d = (undefined1)((uint)puVar6 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    puVar5[0x28] = 0;
    *(undefined1 *)(puVar5 + 4) = 10;
    uStack_18 = 0;
    uStack_20 = 0x6c61;
    uStack_1e = 0x70;
    uStack_1d = 0x68;
    uStack_1c = 0x61;
    uStack_1b = 0x4d;
    uStack_1a = 0x61;
    uStack_19 = 0x70;
    cStack_15 = '\b';
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar5 + 4) = 8;
    *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar5 + 0x12) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 0x16) = 0x3ff0000000000000;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar7[1][1] = 0;
    *pauVar7 = auRam0013b021;
    pauVar7[1][0] = uRam0013b031;
    uStack_1c = 0x11;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0x20;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    uStack_20 = SUB42(pauVar7,0);
    uStack_1e = (undefined1)((uint)pauVar7 >> 0x10);
    uStack_1d = (undefined1)((uint)pauVar7 >> 0x18);
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0xc0,0,puVar5 + 4);
    *(undefined1 *)(puVar5 + 4) = 1;
    cStack_15 = '\t';
    uStack_20 = (undefined2)uRam00130e97;
    uStack_1e = (undefined1)((ulonglong)uRam00130e97 >> 0x10);
    uStack_1d = (undefined1)((ulonglong)uRam00130e97 >> 0x18);
    uStack_1c = (undefined1)((ulonglong)uRam00130e97 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00130e97 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00130e97 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00130e97 >> 0x38);
    uStack_18 = uRam00130e9f;
    uStack_17 = 0;
    uStack_28 = CONCAT44(uStack_28._4_4_,&uStack_20);
    unnamed_function_945(aiStack_8,iVar9,&uStack_28);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
    piVar10 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
    }
    cRam001e4839 = '\x01';
  }
  piVar10 = (int *)uRam001e4830;
  if ((int *)uRam001e4830 != (int *)0x0) {
    uVar8 = unnamed_function_14745(param1);
    do {
      while( true ) {
        uVar12 = (uint)*(char *)((int)piVar10 + 0x1b);
        param1_00 = (int *)piVar10[4];
        if (-1 < (int)uVar12) {
          param1_00 = piVar10 + 4;
        }
        uVar13 = piVar10[5];
        if (-1 < (int)uVar12) {
          uVar13 = uVar12;
        }
        uVar12 = uVar8;
        if (uVar13 <= uVar8) {
          uVar12 = uVar13;
        }
        iVar9 = unnamed_function_14743(param1_00,param1,uVar12);
        if (iVar9 == 0) break;
        if (0 < iVar9) goto code_r0x806faaad;
code_r0x806faad1:
        piVar10 = (int *)piVar10[1];
        if (piVar10 == (int *)0x0) {
          return 0x1e483c;
        }
      }
      if (uVar13 == uVar8) {
        if (piVar10 == (int *)0x1e4830) {
          return 0x1e483c;
        }
        return piVar10 + 7;
      }
      if (uVar13 < uVar8) goto code_r0x806faad1;
code_r0x806faaad:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return 0x1e483c;
}



/* F6789   WASM index 6789  Address 0x806faae0 */

void unnamed_function_6789(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e482c;
  unnamed_function_6791(&uStack_4,uRam001e4830);
  return;
}



/* F6790   WASM index 6790  Address 0x806fab13 */

void unnamed_function_6790(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e483c;
  unnamed_function_947(&uStack_4,uRam001e4840);
  return;
}



/* F6791   WASM index 6791  Address 0x806fab46 */

void unnamed_function_6791(undefined4 param1,undefined4 *param2)

{
  undefined4 param2_00;
  undefined4 *puStack_4;
  
  if (param2 != (undefined4 *)0x0) {
    unnamed_function_6791(param1,(undefined4 *)*param2);
    param2_00 = param2[1];
    puStack_4 = param2 + 7;
    unnamed_function_947(&puStack_4,param2[8]);
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    unnamed_function_6791(param1,(undefined4 *)param2_00);
  }
  return;
}



/* F6792   WASM index 6792  Address 0x806fabb2 */

void unnamed_function_6792(int *param1,int param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 *param2_00;
  int param3;
  undefined8 *puStack_10;
  undefined8 uStack_c;
  undefined8 **ppuStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x260);
  *puVar1 = 0x179d78;
  *(undefined8 *)(puVar1 + 1) = 0;
  unnamed_function_6779(puVar1 + 4);
  param1[1] = (int)puVar1;
  *param1 = (int)(puVar1 + 4);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param2 + 8);
  uVar2 = puVar1[5];
  puVar7 = (undefined8 *)(puVar1 + 7);
  puVar9 = (undefined8 *)(param2 + 0xc);
  if (puVar7 != puVar9) {
    iVar4 = (int)*(char *)(param2 + 0x17);
    if (*(char *)((int)puVar1 + 0x27) < '\0') {
      param2_00 = *(undefined8 **)(param2 + 0xc);
      if (-1 < iVar4) {
        param2_00 = puVar9;
      }
      iVar6 = *(int *)(param2 + 0x10);
      if (-1 < iVar4) {
        iVar6 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar7,param2_00,iVar6);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar7,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
    }
    else {
      puVar1[9] = *(undefined4 *)(param2 + 0x14);
      *puVar7 = *puVar9;
    }
  }
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param2 + 0x18);
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param2 + 0x20);
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param2 + 0x28);
  *(undefined1 (*) [16])(puVar1 + 0x10) = *(undefined1 (*) [16])(param2 + 0x30);
  puVar1[0x14] = *(undefined4 *)(param2 + 0x40);
  *(undefined8 *)(puVar1 + 0x15) = *(undefined8 *)(param2 + 0x44);
  *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(param2 + 0x50);
  *(undefined1 (*) [16])(puVar1 + 0x1a) = *(undefined1 (*) [16])(param2 + 0x58);
  *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(param2 + 0x68);
  *(undefined1 *)(puVar1 + 0x20) = *(undefined1 *)(param2 + 0x70);
  *(undefined2 *)((int)puVar1 + 0x81) = *(undefined2 *)(param2 + 0x71);
  puVar1[0x21] = *(undefined4 *)(param2 + 0x74);
  *(undefined1 *)(puVar1 + 0x22) = *(undefined1 *)(param2 + 0x78);
  *(undefined8 *)(puVar1 + 0x24) = *(undefined8 *)(param2 + 0x80);
  *(undefined2 *)(puVar1 + 0x26) = *(undefined2 *)(param2 + 0x88);
  *(undefined1 (*) [16])(puVar1 + 0x28) = *(undefined1 (*) [16])(param2 + 0x90);
  *(undefined8 *)(puVar1 + 0x8e) = *(undefined8 *)(param2 + 0x228);
  *(undefined1 *)((int)puVar1 + 0x231) = *(undefined1 *)(param2 + 0x221);
  *(undefined8 *)(puVar1 + 0x2c) = *(undefined8 *)(param2 + 0xa0);
  *(undefined1 (*) [16])(puVar1 + 0x2e) = *(undefined1 (*) [16])(param2 + 0xa8);
  puVar1[0x32] = *(undefined4 *)(param2 + 0xb8);
  *(undefined8 *)(puVar1 + 0x33) = *(undefined8 *)(param2 + 0xbc);
  unnamed_function_3160(puVar1 + 0x39,param2 + 0xd4);
  unnamed_function_1130(puVar1 + 0x3e,param2 + 0xe8);
  unnamed_function_3161(puVar1 + 0x43,param2 + 0xfc);
  *(undefined8 *)(puVar1 + 0x4c) = *(undefined8 *)(param2 + 0x120);
  *(undefined1 (*) [16])(puVar1 + 0x48) = *(undefined1 (*) [16])(param2 + 0x110);
  uVar3 = *(undefined4 *)(param2 + 0x128);
  iVar4 = *(int *)(param2 + 300);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x4e] = uVar3;
  piVar5 = (int *)puVar1[0x4f];
  puVar1[0x4f] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x130);
  iVar4 = *param1;
  iVar6 = *(int *)(param2 + 0x134);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x130) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x134);
  *(int *)(iVar4 + 0x134) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x138);
  iVar6 = *(int *)(param2 + 0x13c);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x138) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x13c);
  *(int *)(iVar4 + 0x13c) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x140);
  iVar6 = *(int *)(param2 + 0x144);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x140) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x144);
  *(int *)(iVar4 + 0x144) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x148);
  iVar6 = *(int *)(param2 + 0x14c);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x148) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x14c);
  *(int *)(iVar4 + 0x14c) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x150);
  iVar6 = *(int *)(param2 + 0x154);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x150) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x154);
  *(int *)(iVar4 + 0x154) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined1 (*) [16])(iVar4 + 0x158) = *(undefined1 (*) [16])(param2 + 0x158);
  *(undefined8 *)(iVar4 + 0x168) = *(undefined8 *)(param2 + 0x168);
  *(undefined1 (*) [16])(iVar4 + 0x170) = *(undefined1 (*) [16])(param2 + 0x170);
  *(undefined8 *)(iVar4 + 0x198) = *(undefined8 *)(param2 + 0x198);
  *(undefined1 *)(iVar4 + 400) = *(undefined1 *)(param2 + 400);
  *(undefined8 *)(iVar4 + 0x188) = *(undefined8 *)(param2 + 0x188);
  *(undefined1 *)(iVar4 + 0x1a0) = *(undefined1 *)(param2 + 0x1a0);
  *(undefined8 *)(iVar4 + 0x180) = *(undefined8 *)(param2 + 0x180);
  *(undefined8 *)(iVar4 + 0x1a8) = *(undefined8 *)(param2 + 0x1a8);
  *(undefined4 *)(iVar4 + 0x21c) = *(undefined4 *)(param2 + 0x21c);
  if (param2 != iVar4) {
    iVar6 = iVar4 + 0xc4;
    if (*(int *)(iVar4 + 0xcc) == 0) {
      piVar5 = (int *)unnamed_function_1969(iVar6,*(undefined4 *)(param2 + 200),iVar6);
      *(int **)(iVar4 + 200) = piVar5;
      piVar8 = (int *)(iVar4 + 200);
      if (piVar5 != (int *)0x0) {
        piVar5[2] = (int)piVar8;
        goto code_r0x806fb1de;
      }
    }
    else {
      piVar5 = (int *)unnamed_function_6793
                                (iVar6,*(undefined4 *)(iVar4 + 200),*(undefined4 *)(param2 + 200),
                                 iVar6);
      *(int **)(iVar4 + 200) = piVar5;
      if (piVar5 == (int *)0x0) {
        piVar8 = (int *)(iVar4 + 200);
      }
      else {
code_r0x806fb1de:
        do {
          piVar8 = piVar5;
          piVar5 = (int *)*piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
      }
    }
    *(int **)(iVar4 + 0xc4) = piVar8;
    *(undefined4 *)(iVar4 + 0xcc) = *(undefined4 *)(param2 + 0xcc);
    unnamed_function_674
              (iVar4 + 0x204,*(int *)(param2 + 0x204),
               *(int *)(param2 + 0x204) + *(int *)(param2 + 0x208) * 0xc,*(int *)(param2 + 0x208));
  }
  if ((*(byte *)(param2 + 8) & 0xfe) != 2) goto code_r0x806fb508;
  unnamed_function_6787(&puStack_10,param2 + 0x1b0);
  ppuStack_4 = (undefined8 **)(iVar4 + 0x1b0);
  unnamed_function_947(&ppuStack_4,*(undefined4 *)(iVar4 + 0x1b4));
  *(undefined8 **)(iVar4 + 0x1b0) = puStack_10;
  *(int *)(iVar4 + 0x1b4) = (int)uStack_c;
  *(int *)(iVar4 + 0x1b8) = uStack_c._4_4_;
  if (uStack_c._4_4_ == 0) {
    *(undefined8 **)(iVar4 + 0x1b0) = (undefined8 *)(iVar4 + 0x1b4);
  }
  else {
    *(undefined8 **)((int)uStack_c + 8) = (undefined8 *)(iVar4 + 0x1b4);
    uStack_c = 0;
    puStack_10 = &uStack_c;
    uStack_c._0_4_ = 0;
  }
  ppuStack_4 = &puStack_10;
  unnamed_function_947(&ppuStack_4,(int)uStack_c);
  uVar3 = *(undefined4 *)(param2 + 0x1bc);
  iVar6 = *(int *)(param2 + 0x1c0);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x1bc) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x1c0);
  *(int *)(iVar4 + 0x1c0) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = *(undefined4 *)(param2 + 0x1c4);
  iVar6 = *(int *)(param2 + 0x1c8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar4 + 0x1c4) = uVar3;
  piVar5 = *(int **)(iVar4 + 0x1c8);
  *(int *)(iVar4 + 0x1c8) = iVar6;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined2 *)(iVar4 + 0x1cc) = *(undefined2 *)(param2 + 0x1cc);
  *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(param2 + 0x1d0);
  *(undefined2 *)(iVar4 + 0x1d4) = *(undefined2 *)(param2 + 0x1d4);
  if (param2 == iVar4) goto code_r0x806fb508;
  puVar7 = (undefined8 *)(iVar4 + 0x1d8);
  iVar6 = (int)*(char *)(param2 + 0x1e3);
  if (*(char *)(iVar4 + 0x1e3) < '\0') {
    puVar9 = *(undefined8 **)(param2 + 0x1d8);
    if (-1 < iVar6) {
      puVar9 = (undefined8 *)(param2 + 0x1d8);
    }
    param3 = *(int *)(param2 + 0x1dc);
    if (-1 < iVar6) {
      param3 = iVar6;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (puVar7,puVar9,param3);
  }
  else if (iVar6 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (puVar7,*(undefined4 *)(param2 + 0x1d8),*(undefined4 *)(param2 + 0x1dc));
  }
  else {
    *(undefined4 *)(iVar4 + 0x1e0) = *(undefined4 *)(param2 + 0x1e0);
    *puVar7 = *(undefined8 *)(param2 + 0x1d8);
  }
  iVar6 = iVar4 + 0x230;
  if (*(int *)(iVar4 + 0x238) == 0) {
    piVar5 = (int *)unnamed_function_1971(iVar6,*(undefined4 *)(param2 + 0x234),iVar6);
    *(int **)(iVar4 + 0x234) = piVar5;
    piVar8 = (int *)(iVar4 + 0x234);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = (int)piVar8;
      goto code_r0x806fb4e6;
    }
  }
  else {
    piVar5 = (int *)unnamed_function_6794
                              (iVar6,*(undefined4 *)(iVar4 + 0x234),*(undefined4 *)(param2 + 0x234),
                               iVar6);
    *(int **)(iVar4 + 0x234) = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar8 = (int *)(iVar4 + 0x234);
    }
    else {
code_r0x806fb4e6:
      do {
        piVar8 = piVar5;
        piVar5 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
    }
  }
  *(int **)(iVar4 + 0x230) = piVar8;
  *(undefined4 *)(iVar4 + 0x238) = *(undefined4 *)(param2 + 0x238);
code_r0x806fb508:
  *(undefined4 *)(iVar4 + 4) = uVar2;
  return;
}



/* F6793   WASM index 6793  Address 0x806fb519 */

int * unnamed_function_6793(undefined4 param1,int *param2,int *param3,undefined4 param4)

{
  int *piVar1;
  int iVar2;
  int *param2_00;
  int *piVar3;
  int iVar4;
  undefined4 uStack_4;
  
  if (param3 == (int *)0x0) {
    uStack_4 = param1;
    unnamed_function_6776(&uStack_4,param2);
    param2 = (int *)0x0;
  }
  else {
    piVar1 = param3 + 4;
    piVar3 = param2 + 4;
    if (piVar1 != piVar3) {
      iVar2 = (int)*(char *)((int)param3 + 0x1b);
      if (*(char *)((int)param2 + 0x1b) < '\0') {
        param2_00 = (int *)*piVar1;
        if (-1 < iVar2) {
          param2_00 = piVar1;
        }
        iVar4 = param3[5];
        if (-1 < iVar2) {
          iVar4 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar3,param2_00,iVar4);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar3,*piVar1,param3[5]);
      }
      else {
        param2[6] = param3[6];
        *(undefined8 *)piVar3 = *(undefined8 *)piVar1;
      }
      piVar1 = param2 + 7;
      iVar2 = (int)*(char *)((int)param3 + 0x27);
      if (*(char *)((int)param2 + 0x27) < '\0') {
        piVar3 = (int *)param3[7];
        if (-1 < iVar2) {
          piVar3 = param3 + 7;
        }
        iVar4 = param3[8];
        if (-1 < iVar2) {
          iVar4 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar1,piVar3,iVar4);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar1,param3[7],param3[8]);
      }
      else {
        param2[9] = param3[9];
        *(undefined8 *)piVar1 = *(undefined8 *)(param3 + 7);
      }
    }
    *(char *)(param2 + 3) = (char)param3[3];
    iVar2 = *param3;
    if (*param2 == 0) {
      if (iVar2 != 0) {
        iVar2 = unnamed_function_1969(param4,iVar2,param4);
        *(int **)(iVar2 + 8) = param2;
        *param2 = iVar2;
      }
    }
    else {
      iVar2 = unnamed_function_6793(param1,(int *)*param2,(int *)iVar2,param4);
      *param2 = iVar2;
    }
    iVar2 = param3[1];
    if (param2[1] == 0) {
      if (iVar2 != 0) {
        iVar2 = unnamed_function_1969(param4,iVar2,param4);
        *(int **)(iVar2 + 8) = param2;
        param2[1] = iVar2;
      }
    }
    else {
      iVar2 = unnamed_function_6793(param1,(int *)param2[1],(int *)iVar2,param4);
      param2[1] = iVar2;
    }
  }
  return param2;
}



/* F6794   WASM index 6794  Address 0x806fb6c4 */

int * unnamed_function_6794(undefined4 param1,int *param2,int *param3,undefined4 param4)

{
  int *param1_00;
  int iVar1;
  int *param2_00;
  int param3_00;
  undefined4 uStack_4;
  
  if (param3 == (int *)0x0) {
    uStack_4 = param1;
    unnamed_function_6775(&uStack_4,param2);
    param2 = (int *)0x0;
  }
  else {
    if (param2 != param3) {
      param1_00 = param2 + 4;
      iVar1 = (int)*(char *)((int)param3 + 0x1b);
      if (*(char *)((int)param2 + 0x1b) < '\0') {
        param2_00 = (int *)param3[4];
        if (-1 < iVar1) {
          param2_00 = param3 + 4;
        }
        param3_00 = param3[5];
        if (-1 < iVar1) {
          param3_00 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,param3_00);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,param3[4],param3[5]);
      }
      else {
        param2[6] = param3[6];
        *(undefined8 *)param1_00 = *(undefined8 *)(param3 + 4);
      }
      unnamed_function_642(param2 + 7,param3[7],param3[7] + param3[8] * 4,param3[8]);
    }
    *(char *)(param2 + 3) = (char)param3[3];
    iVar1 = *param3;
    if (*param2 == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_1971(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        *param2 = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_6794(param1,(int *)*param2,(int *)iVar1,param4);
      *param2 = iVar1;
    }
    iVar1 = param3[1];
    if (param2[1] == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_1971(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        param2[1] = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_6794(param1,(int *)param2[1],(int *)iVar1,param4);
      param2[1] = iVar1;
    }
  }
  return param2;
}



/* F6795   WASM index 6795  Address 0x806fb81e */

void unnamed_function_6795(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  *(undefined1 *)(puVar1 + 4) = 0x12;
  return;
}



/* F6796_mem_r3   WASM index 6796  Address 0x806fb85f */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_6796(undefined1 *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  int iVar27;
  undefined8 uVar28;
  undefined8 uStack_518;
  double dStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  double dStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  double dStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  double dStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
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
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  int iStack_208;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 **ppuStack_1d8;
  int *piStack_1d4;
  undefined8 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [12];
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  int iStack_1a0;
  int *piStack_19c;
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [16];
  undefined8 uStack_184;
  uint uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  int *piStack_120;
  int iStack_11c;
  undefined1 uStack_118;
  undefined2 uStack_117;
  undefined4 uStack_115;
  undefined1 uStack_111;
  undefined1 uStack_110;
  undefined2 uStack_10f;
  char cStack_10d;
  undefined4 uStack_10c;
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
  double dStack_b8;
  undefined8 uStack_b0;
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
  int *piStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [8];
  int *piStack_10;
  undefined4 uStack_8;
  undefined8 *puStack_4;
  
  dVar9 = 0.0;
  dVar19 = 0.0;
  dVar20 = 0.0;
  dVar21 = 0.0;
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  _auStack_30 = ZEXT816(0);
  uStack_20 = 0x3f800000;
  if ((bRam001e4860 & 1) == 0) {
    _auRam001e484c = ZEXT816(0);
    uRam001e485c = 0x3f800000;
    unnamed_function_14685(0x208a);
    bRam001e4860 = 1;
  }
  piVar15 = (int *)auRam001e484c._8_4_;
  do {
    if (piVar15 == (int *)0x0) {
      if ((bRam001df5d0 & 1) == 0) {
        _auRam001df5bc = ZEXT816(0);
        uRam001df5cc = 0x3f800000;
        unnamed_function_14685(0x208b);
        bRam001df5d0 = 1;
      }
      if (auRam001df5bc._8_4_ == (int *)0x0) {
        dVar7 = 0.0;
        dVar8 = 0.0;
      }
      else {
        dVar7 = 0.0;
        dVar8 = 0.0;
        piVar15 = auRam001df5bc._8_4_;
        do {
          dVar7 = dVar7 + 1.0;
          dVar8 = dVar8 + (double)*(uint *)(piVar15[2] + 0xc);
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      *(undefined8 *)(param1 + 0x18) = 0;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *param1 = 5;
      piVar15 = (int *)0x0;
      puVar11 = (undefined4 *)export::_Znwm(0x18);
      puVar11[5] = 0;
      *puVar11 = 0x174360;
      *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
      *(undefined4 **)(param1 + 0x24) = puVar11;
      *(undefined4 **)(param1 + 0x20) = puVar11 + 3;
      uStack_34 = 8;
      uStack_38 = 0x135813;
      uStack_60 = 2;
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      uStack_310 = 0;
      auStack_308 = ZEXT816(0);
      uStack_2f8 = 0x800135813;
      uStack_320 = CONCAT71(uStack_5f,2);
      dStack_318 = dVar19;
      dStack_58 = dVar19;
      unnamed_function_7016(param1,&uStack_2f8,&uStack_320);
      uStack_64 = 6;
      uStack_68 = 0x13061b;
      uStack_90 = 2;
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      uStack_340 = 0;
      auStack_338 = ZEXT816(0);
      uStack_328 = 0x60013061b;
      uStack_350 = CONCAT71(uStack_8f,2);
      dStack_348 = dVar20;
      dStack_88 = dVar20;
      unnamed_function_7016(param1,&uStack_328,&uStack_350);
      uStack_94 = 0xe;
      uStack_98 = 0x147214;
      uStack_c0 = 2;
      uStack_b0 = 0;
      auStack_a8 = ZEXT816(0);
      uStack_370 = 0;
      auStack_368 = ZEXT816(0);
      uStack_358 = 0xe00147214;
      uStack_380 = CONCAT71(uStack_bf,2);
      dStack_378 = dVar9;
      dStack_b8 = dVar9;
      unnamed_function_7016(param1,&uStack_358,&uStack_380);
      uStack_c4 = 6;
      uStack_c8 = 0x130606;
      uStack_f0 = 2;
      uStack_e0 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_3a0 = 0;
      auStack_398 = ZEXT816(0);
      uStack_388 = 0x600130606;
      uStack_3b0 = CONCAT71(uStack_ef,2);
      dStack_3a8 = dVar21;
      dStack_e8 = dVar21;
      unnamed_function_7016(param1,&uStack_388,&uStack_3b0);
      uStack_100 = 0;
      uStack_110 = 0;
      uStack_10f = 0;
      cStack_10d = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      uStack_118 = 5;
      piStack_f4 = (int *)export::_Znwm(0x18);
      piStack_f4[5] = 0;
      *piStack_f4 = 0x174360;
      *(undefined1 (*) [16])(piStack_f4 + 1) = ZEXT816(0);
      piStack_f8 = piStack_f4 + 3;
      uStack_168 = 0;
      if (piStack_10 != (int *)0x0) {
        uStack_138 = 0;
        uStack_148 = 2;
        auStack_130 = ZEXT816(0);
        piVar16 = piStack_10;
        do {
          iVar17 = (int)*(char *)((int)piVar16 + 0x13);
          iStack_11c = piVar16[3];
          if (-1 < iVar17) {
            iStack_11c = iVar17;
          }
          piStack_120 = (int *)piVar16[2];
          if (-1 < iVar17) {
            piStack_120 = piVar16 + 2;
          }
          uStack_3d8 = *(undefined8 *)(piVar16 + 6);
          auStack_3c8 = auStack_130;
          uStack_3d0 = uStack_138;
          uStack_3e0 = CONCAT71(uStack_147,uStack_148);
          uStack_3b8 = CONCAT44(iStack_11c,piStack_120);
          uStack_140 = uStack_3d8;
          unnamed_function_7016(&uStack_118,&uStack_3b8,&uStack_3e0);
          piVar16 = (int *)*piVar16;
          uStack_168 = uStack_108;
          piVar15 = piStack_104;
        } while (piVar16 != (int *)0x0);
      }
      uStack_14c = 0xc;
      uStack_150 = 0x14616a;
      uStack_410 = CONCAT17(uStack_111,CONCAT43(uStack_115,CONCAT21(uStack_117,uStack_118)));
      auVar3[8] = uStack_110;
      auVar3._0_8_ = uStack_410;
      auVar3._9_2_ = uStack_10f;
      auVar3[0xb] = cStack_10d;
      auVar3._12_4_ = uStack_10c;
      uStack_170 = auVar3._8_8_;
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      uStack_160 = (undefined4)uStack_100;
      iStack_15c = (int)uStack_100._4_4_;
      if (uStack_100._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_100._4_4_ + 4) = *(int *)((int)uStack_100._4_4_ + 4) + 1;
      }
      piStack_158 = piStack_f8;
      piStack_154 = piStack_f4;
      if (piStack_f4 != (int *)0x0) {
        piStack_f4[1] = piStack_f4[1] + 1;
      }
      uStack_3e8 = 0xc0014616a;
      auStack_408._8_4_ = uStack_168;
      auStack_408._0_8_ = uStack_170;
      auStack_408._12_4_ = piVar15;
      auStack_3f8._8_4_ = piStack_f8;
      auStack_3f8._0_8_ = uStack_100;
      auStack_3f8._12_4_ = piStack_f4;
      uStack_178 = uStack_410;
      piStack_164 = piVar15;
      unnamed_function_7016(param1,&uStack_3e8,&uStack_410);
      piVar15 = (int *)0x0;
      uStack_17c = 0;
      uStack_184._0_4_ = (undefined8 *)0x0;
      puVar26 = (undefined8 *)uStack_184;
      uStack_184._0_4_ = (undefined8 *)0x0;
      uStack_184._4_4_ = 0;
      bVar1 = true;
      if (piStack_28 != (int *)0x0) {
        piVar16 = piStack_28;
        do {
          iStack_1b0 = (int)*(undefined8 *)(piVar16 + 6);
          uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)(piVar16 + 6) >> 0x20);
          if (*(char *)((int)piVar16 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1a8,piVar16[2],piVar16[3]);
          }
          else {
            iStack_1a0 = piVar16[4];
            uStack_1a8 = *(undefined8 *)(piVar16 + 2);
          }
          puStack_4 = (undefined8 *)uStack_184 + uStack_184._4_4_ * 3;
          puStack_1d0 = &uStack_184;
          piStack_1d4 = &iStack_1b0;
          ppuStack_1d8 = &puStack_4;
          if (uStack_17c == uStack_184._4_4_) {
            uVar24 = uStack_184._4_4_ + 1;
            if (0xaaaaaaa < uVar24) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar13 = uStack_17c << 1;
            if (uStack_17c << 1 <= uVar24) {
              uVar13 = uVar24;
            }
            uVar24 = 0xaaaaaaa;
            if (uStack_17c < 0x5555555) {
              uVar24 = uVar13;
            }
            if (uVar24 == 0) {
              iVar17 = 0;
            }
            else {
              if (0xaaaaaaa < uVar24) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar17 = export::_Znwm(uVar24 * 0x18);
            }
            puVar25 = (undefined8 *)(iVar17 + uStack_184._4_4_ * 0x18);
            *puVar25 = CONCAT44(uStack_1ac,iStack_1b0);
            *(int *)(puVar25 + 2) = iStack_1a0;
            puVar25[1] = uStack_1a8;
            iStack_1a0 = 0;
            uStack_1a8 = 0;
            if (uStack_184._4_4_ * 0x18 != 0) {
              memory_copy(0,0,uStack_184._4_4_ * 0x18,(undefined8 *)uStack_184,
                          puVar25 + uStack_184._4_4_ * -3);
            }
            uStack_17c = uVar24;
            if ((undefined8 *)uStack_184 != (undefined8 *)0x0) {
              unnamed_function_14769((undefined8 *)uStack_184);
            }
            *ppuStack_1d8 = puVar25 + 3;
            puVar26 = puStack_4;
            uStack_184._0_4_ = puVar25 + uStack_184._4_4_ * -3;
          }
          else {
            *puStack_4 = CONCAT44(uStack_1ac,iStack_1b0);
            *(int *)(puStack_4 + 2) = iStack_1a0;
            puStack_4[1] = uStack_1a8;
            uStack_1a8 = 0;
            iStack_1a0 = 0;
            puVar26 = puStack_4 + 3;
          }
          uVar24 = ((int)puVar26 - (int)(undefined8 *)uStack_184) / 0x18;
          if (iStack_1a0 < 0) {
            unnamed_function_14769((undefined4)uStack_1a8);
          }
          piVar16 = (int *)*piVar16;
          uStack_184._4_4_ = uVar24;
        } while (piVar16 != (int *)0x0);
        puVar26 = (undefined8 *)uStack_184;
        if (uVar24 != 0) {
          iVar17 = clz(uVar24);
          unnamed_function_6798
                    ((undefined8 *)uStack_184,(undefined8 *)uStack_184 + uVar24 * 3,
                     iVar17 << 1 ^ 0x3e,1);
          bVar1 = uVar24 == 0;
        }
      }
      uStack_184._0_4_ = puVar26;
      _auStack_198 = ZEXT816(0);
      uStack_1a8 = 0;
      iStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      iStack_1b0 = CONCAT31(iStack_1b0._1_3_,4);
      puVar11 = (undefined4 *)export::_Znwm(0x18);
      puVar11[5] = 0;
      *puVar11 = 0x1743b8;
      *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
      auStack_194._0_4_ = puVar11;
      auStack_198 = (undefined1  [4])(puVar11 + 3);
      uStack_280 = 0;
      if (!bVar1) {
        iVar17 = 0xc;
        uVar24 = 0;
        do {
          _auStack_1c0 = ZEXT816(0);
          puStack_1d0 = (undefined8 *)0x0;
          uStack_1cc = 0;
          uStack_1c8 = 0;
          piStack_1c4 = (int *)0x0;
          ppuStack_1d8 = (undefined8 **)CONCAT31(ppuStack_1d8._1_3_,4);
          puVar11 = (undefined4 *)export::_Znwm(0x18);
          puVar11[5] = 0;
          *puVar11 = 0x1743b8;
          *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
          auStack_1bc._0_4_ = puVar11;
          auStack_1c0 = (undefined1  [4])(puVar11 + 3);
          puVar11 = (undefined4 *)((int)(undefined8 *)uStack_184 + iVar17);
          if (*(char *)((int)puVar11 + 7) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_210,puVar11[-1],*puVar11);
          }
          else {
            iStack_208 = puVar11[1];
            uStack_210 = *(undefined8 *)(puVar11 + -1);
          }
          uStack_1f8 = 0;
          uStack_200 = 3;
          puStack_1ec = (undefined4 *)export::_Znwm(0x18);
          *puStack_1ec = 0x174328;
          *(undefined8 *)(puStack_1ec + 1) = 0;
          uStack_1e8 = 0;
          uStack_1e0 = 0;
          puStack_1ec[5] = iStack_208;
          *(undefined8 *)(puStack_1ec + 3) = uStack_210;
          puStack_1f0 = puStack_1ec + 3;
          uStack_210 = 0;
          iStack_208 = 0;
          uStack_418 = 0;
          auStack_438._1_7_ = uStack_1ff;
          auStack_438[0] = uStack_200;
          auStack_438._8_8_ = uStack_1f8;
          auStack_428._4_4_ = puStack_1ec;
          auStack_428._0_4_ = puStack_1f0;
          auStack_428._8_8_ = 0;
          unnamed_function_7013(&ppuStack_1d8,auStack_438);
          if (iStack_208 < 0) {
            unnamed_function_14769((undefined4)uStack_210);
          }
          uStack_228 = 0;
          uStack_220 = 0;
          uStack_218 = 0;
          uStack_238 = 2;
          uStack_230 = *(undefined8 *)((int)(undefined8 *)uStack_184 + iVar17 + -0xc);
          auStack_450 = ZEXT816(0);
          uStack_440 = 0;
          auStack_460._1_7_ = uStack_237;
          auStack_460[0] = 2;
          auStack_460._8_8_ = uStack_230;
          unnamed_function_7013(&ppuStack_1d8,auStack_460);
          auStack_488._4_4_ = piStack_1d4;
          auStack_488._0_4_ = ppuStack_1d8;
          auStack_488._8_4_ = puStack_1d0;
          auStack_488._12_4_ = uStack_1cc;
          uStack_250 = uStack_1c8;
          piStack_24c = piStack_1c4;
          if (piStack_1c4 != (int *)0x0) {
            piStack_1c4[1] = piStack_1c4[1] + 1;
          }
          uStack_248 = auStack_1c0;
          iStack_244 = auStack_1bc._0_4_;
          if (auStack_1bc._0_4_ != 0) {
            *(int *)(auStack_1bc._0_4_ + 4) = *(int *)(auStack_1bc._0_4_ + 4) + 1;
          }
          uStack_240 = auStack_1bc._4_4_;
          iStack_23c = auStack_1bc._8_4_;
          if (auStack_1bc._8_4_ != 0) {
            *(int *)(auStack_1bc._8_4_ + 4) = *(int *)(auStack_1bc._8_4_ + 4) + 1;
          }
          uStack_468 = auStack_1c0._8_8_;
          auStack_478._4_4_ = piStack_1c4;
          auStack_478._0_4_ = uStack_1c8;
          auStack_478._8_4_ = auStack_1c0;
          auStack_478._12_4_ = auStack_1bc._0_4_;
          auStack_260 = auStack_488;
          unnamed_function_7013(&iStack_1b0,auStack_488);
          uVar23 = auStack_1bc._8_4_;
          if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
             (iVar27 = *(int *)(auStack_1bc._8_4_ + 4),
             *(int *)(auStack_1bc._8_4_ + 4) = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))
                      (auStack_1bc._8_4_);
            iVar27 = *(int *)(uVar23 + 8);
            if ((iVar27 == 0) || (*(int *)(uVar23 + 8) = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar23);
            }
          }
          uVar23 = auStack_1bc._0_4_;
          if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
             (iVar27 = *(int *)(auStack_1bc._0_4_ + 4),
             *(int *)(auStack_1bc._0_4_ + 4) = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))
                      (auStack_1bc._0_4_);
            iVar27 = *(int *)(uVar23 + 8);
            if ((iVar27 == 0) || (*(int *)(uVar23 + 8) = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar23);
            }
          }
          piVar15 = piStack_1c4;
          if ((piStack_1c4 != (int *)0x0) &&
             (iVar27 = piStack_1c4[1], piStack_1c4[1] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
            iVar27 = piVar15[2];
            if ((iVar27 == 0) || (piVar15[2] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          uStack_280 = iStack_1a0;
          piVar15 = piStack_19c;
        } while ((uVar24 + 1 < uStack_184._4_4_) &&
                (iVar17 = iVar17 + 0x18, bVar1 = uVar24 < 5, uVar24 = uVar24 + 1, bVar1));
      }
      uStack_264 = 9;
      uStack_268 = 0x1389ff;
      uStack_4b8 = CONCAT44(uStack_1ac,iStack_1b0);
      auVar2._8_4_ = (undefined4)uStack_1a8;
      auVar2._0_8_ = uStack_4b8;
      auVar2._12_4_ = uStack_1a8._4_4_;
      uStack_288 = auVar2._8_8_;
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      uStack_278 = auStack_198;
      iStack_274 = auStack_194._0_4_;
      if (auStack_194._0_4_ != 0) {
        *(int *)(auStack_194._0_4_ + 4) = *(int *)(auStack_194._0_4_ + 4) + 1;
      }
      uStack_270 = auStack_194._4_4_;
      iStack_26c = auStack_194._8_4_;
      if (auStack_194._8_4_ != 0) {
        *(int *)(auStack_194._8_4_ + 4) = *(int *)(auStack_194._8_4_ + 4) + 1;
      }
      uStack_490 = 0x9001389ff;
      auStack_4b0._8_4_ = uStack_280;
      auStack_4b0._0_8_ = uStack_288;
      auStack_4b0._12_4_ = piVar15;
      auStack_4a0 = _auStack_198;
      uStack_290 = uStack_4b8;
      piStack_27c = piVar15;
      unnamed_function_7016(param1,&uStack_490,&uStack_4b8);
      uStack_294 = 10;
      uStack_298 = 0x135791;
      uStack_2c0 = 2;
      uStack_2b0 = 0;
      auStack_2a8 = ZEXT816(0);
      uStack_4d8 = 0;
      auStack_4d0 = ZEXT816(0);
      uStack_4c0 = 0xa00135791;
      uStack_4e8 = CONCAT71(uStack_2bf,2);
      dStack_4e0 = dVar7;
      dStack_2b8 = dVar7;
      unnamed_function_7016(param1,&uStack_4c0,&uStack_4e8);
      uStack_2c4 = 9;
      uStack_2c8 = 0x1356d3;
      uStack_2f0 = 2;
      uStack_2e0 = 0;
      auStack_2d8 = ZEXT816(0);
      uStack_508 = 0;
      auStack_500 = ZEXT816(0);
      uStack_4f0 = 0x9001356d3;
      uStack_518 = CONCAT71(uStack_2ef,2);
      dStack_510 = dVar8;
      dStack_2e8 = dVar8;
      unnamed_function_7016(param1,&uStack_4f0,&uStack_518);
      uVar23 = auStack_194._8_4_;
      if (((int *)auStack_194._8_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_194._8_4_ + 4), *(int *)(auStack_194._8_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_194._8_4_ + 8) * 4))(auStack_194._8_4_);
        iVar17 = *(int *)(uVar23 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar23 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar23);
        }
      }
      uVar23 = auStack_194._0_4_;
      if (((int *)auStack_194._0_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_194._0_4_ + 4), *(int *)(auStack_194._0_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_194._0_4_ + 8) * 4))(auStack_194._0_4_);
        iVar17 = *(int *)(uVar23 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar23 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar23);
        }
      }
      piVar15 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar17 = piStack_19c[1], piStack_19c[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((undefined8 *)uStack_184 != (undefined8 *)0x0) {
        if (uStack_184._4_4_ != 0) {
          iVar17 = uStack_184._4_4_ * 0x18;
          do {
            if (*(char *)((int)(undefined8 *)uStack_184 + iVar17 + -5) < '\0') {
              unnamed_function_14769
                        (*(undefined4 *)((int)(undefined8 *)uStack_184 + iVar17 + -0x10));
            }
            iVar17 = iVar17 + -0x18;
          } while (iVar17 != 0);
        }
        unnamed_function_14769((undefined8 *)uStack_184);
      }
      piVar15 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar17 = piStack_f4[1], piStack_f4[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar17 = piStack_104[1], piStack_104[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_28;
      while (piVar15 != (int *)0x0) {
        iVar17 = *piVar15;
        if (*(char *)((int)piVar15 + 0x13) < '\0') {
          unnamed_function_14769(piVar15[2]);
        }
        unnamed_function_14769(piVar15);
        piVar15 = (int *)iVar17;
      }
      uVar23 = auStack_30._0_4_;
      auVar4._12_4_ = 0;
      auVar4._0_12_ = stack0xffffffd4;
      _auStack_30 = auVar4 << 0x20;
      if ((undefined8 *)uVar23 != (undefined8 *)0x0) {
        unnamed_function_14769(uVar23);
      }
      piVar15 = piStack_10;
      while (piVar15 != (int *)0x0) {
        iVar17 = *piVar15;
        if (*(char *)((int)piVar15 + 0x13) < '\0') {
          unnamed_function_14769(piVar15[2]);
        }
        unnamed_function_14769(piVar15);
        piVar15 = (int *)iVar17;
      }
      uVar23 = auStack_18._0_4_;
      auVar5._12_4_ = 0;
      auVar5._0_12_ = stack0xffffffec;
      _auStack_18 = auVar5 << 0x20;
      if ((undefined8 *)uVar23 != (undefined8 *)0x0) {
        unnamed_function_14769(uVar23);
      }
      return;
    }
    iVar17 = piVar15[2];
    dVar7 = (double)*(uint *)(iVar17 + 0x1c);
    if (*(int *)(iVar17 + 0x30) != 0) {
      iVar22 = *(int *)(iVar17 + 0x2c);
      iVar12 = *(int *)(iVar17 + 0x30) * 0x14;
      uVar24 = iVar12 - 0x14;
      uVar13 = uVar24 / 0x14 + 1 & 7;
      iVar27 = iVar22;
      if (uVar13 != 0) {
        iVar14 = uVar13 * 0x14;
        iVar6 = iVar22;
        do {
          dVar7 = dVar7 + (double)*(uint *)(iVar6 + 8);
          iVar14 = iVar14 + -0x14;
          iVar27 = iVar6 + 0x14;
          iVar6 = iVar6 + 0x14;
        } while (iVar14 != 0);
      }
      if (0x8b < uVar24) {
        do {
          dVar7 = dVar7 + (double)*(uint *)(iVar27 + 8) + (double)*(uint *)(iVar27 + 0x1c) +
                  (double)*(uint *)(iVar27 + 0x30) + (double)*(uint *)(iVar27 + 0x44) +
                  (double)*(uint *)(iVar27 + 0x58) + (double)*(uint *)(iVar27 + 0x6c) +
                  (double)*(uint *)(iVar27 + 0x80) + (double)*(uint *)(iVar27 + 0x94);
          iVar27 = iVar27 + 0xa0;
        } while (iVar27 != iVar22 + iVar12);
      }
    }
    uVar18 = *(ulonglong *)(iVar17 + 0x100);
    uVar23 = 0x155650;
    if (*(byte *)(iVar17 + 0x10) < 7) {
      uVar23 = *(undefined4 *)((uint)*(byte *)(iVar17 + 0x10) * 4 + 0x197fc8);
    }
    uVar24 = unnamed_function_14745(uVar23);
    if (0x7fffffee < uVar24) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar24 < 0xb) {
      cStack_10d = (char)uVar24;
      puVar10 = &uStack_118;
    }
    else {
      puVar10 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      iVar27 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_110 = (undefined1)iVar27;
      uStack_10f = (undefined2)((uint)iVar27 >> 8);
      cStack_10d = (char)((uint)iVar27 >> 0x18);
      uStack_115._1_3_ = (undefined3)uVar24;
      uStack_111 = (undefined1)(uVar24 >> 0x18);
      uStack_118 = SUB41(puVar10,0);
      uStack_117 = (undefined2)((uint)puVar10 >> 8);
      uStack_115._0_1_ = (undefined1)((uint)puVar10 >> 0x18);
    }
    if (uVar24 != 0) {
      memory_copy(0,0,uVar24,uVar23,puVar10);
    }
    puVar10[uVar24] = 0;
    uStack_184 = CONCAT44(uStack_184._4_4_,&uStack_118);
    ppuStack_1d8 = (undefined8 **)auStack_18;
    unnamed_function_605(&iStack_1b0,&ppuStack_1d8,&uStack_118,&uStack_184);
    *(double *)(iStack_1b0 + 0x18) = dVar7 + *(double *)(iStack_1b0 + 0x18);
    if (cStack_10d < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_115,CONCAT21(uStack_117,uStack_118)));
    }
    if (0.0 < dVar7) {
      uStack_110 = 0;
      uStack_118 = 0x66;
      uStack_117 = 0x4266;
      uStack_115 = 0x6c646e75;
      uStack_111 = 0x65;
      cStack_10d = '\b';
      iVar17 = unnamed_function_172(iVar17 + 0x11c,&uStack_118);
      if (cStack_10d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_115,CONCAT21(uStack_117,uStack_118)));
      }
      if (iVar17 == 0) {
code_r0x806fbb93:
        cStack_10d = '\a';
        uStack_111 = 0;
        uStack_118 = (undefined1)uRam0016b69c;
        uStack_117 = (undefined2)((uint)uRam0016b69c >> 8);
        uStack_115._0_1_ = (undefined1)((uint)uRam0016b69c >> 0x18);
        uStack_115 = CONCAT31(uRam0016b6a0,(undefined1)uStack_115);
      }
      else {
        iVar22 = (int)*(char *)(iVar17 + 0x1f);
        iVar27 = *(int *)(iVar17 + 0x18);
        if (-1 < iVar22) {
          iVar27 = iVar22;
        }
        if (iVar27 == 0) goto code_r0x806fbb93;
        if (-1 < iVar22) {
          uVar23 = *(undefined4 *)(iVar17 + 0x1c);
          uStack_110 = (undefined1)uVar23;
          uStack_10f = (undefined2)((uint)uVar23 >> 8);
          cStack_10d = (char)((uint)uVar23 >> 0x18);
          uVar28 = *(undefined8 *)(iVar17 + 0x14);
          uStack_118 = (undefined1)uVar28;
          uStack_117 = (undefined2)((ulonglong)uVar28 >> 8);
          uStack_115 = (undefined4)((ulonglong)uVar28 >> 0x18);
          uStack_111 = (undefined1)((ulonglong)uVar28 >> 0x38);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_118,*(undefined4 *)(iVar17 + 0x14),*(int *)(iVar17 + 0x18));
        }
      }
      uStack_184 = CONCAT44(uStack_184._4_4_,&uStack_118);
      ppuStack_1d8 = (undefined8 **)auStack_30;
      unnamed_function_165(&iStack_1b0,&ppuStack_1d8,&uStack_118,&uStack_184);
      *(double *)(iStack_1b0 + 0x18) = dVar7 + *(double *)(iStack_1b0 + 0x18);
      if (cStack_10d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_115,CONCAT21(uStack_117,uStack_118)));
      }
    }
    dVar19 = dVar19 + 1.0;
    if (uVar18 != 0) {
      dVar9 = dVar9 + dVar7;
    }
    dVar20 = dVar20 + dVar7;
    dVar21 = dVar21 + (double)uVar18;
    piVar15 = (int *)*piVar15;
  } while( true );
}



/* F6797   WASM index 6797  Address 0x806fce74 */

void unnamed_function_6797(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4854;
  param1_01 = iRam001e484c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e484c = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e484c;
  }
  iRam001e484c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6798   WASM index 6798  Address 0x806fcebf */

void unnamed_function_6798(double *param1,double *param2,int param3,uint param4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  uint uVar12;
  uint uVar13;
  double *pdVar14;
  undefined8 *puVar15;
  double *pdVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  double *pdVar20;
  undefined4 uVar21;
  double dVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  
  do {
    pdVar4 = param2 + -3;
    pdVar14 = param2 + -8;
    pdVar16 = param2 + -9;
    pdVar9 = param2 + -5;
    pdVar10 = param2 + -6;
    pdVar11 = param2 + -2;
    pdVar5 = param1;
code_r0x806fcf0a:
    while( true ) {
      param1 = pdVar5;
      uVar12 = (int)param2 - (int)param1;
      uVar13 = (int)uVar12 / 0x18;
      if (uVar13 == 0) {
        return;
      }
      if (uVar13 == 1) {
        return;
      }
      if (uVar13 == 2) {
        dVar22 = param2[-3];
        dVar28 = *param1;
        if (dVar22 <= dVar28) {
          return;
        }
        *param1 = dVar22;
        param2[-3] = dVar28;
        uVar24 = *(undefined4 *)(param1 + 2);
        dVar22 = param1[1];
        param1[1] = param2[-2];
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
        param2[-2] = dVar22;
        *(undefined4 *)(param2 + -1) = uVar24;
        return;
      }
      if (uVar13 == 3) {
        pdVar5 = param2 + -3;
        dVar22 = *pdVar5;
        dVar28 = param1[3];
        dVar29 = *param1;
        if (dVar28 <= dVar29) {
          if (dVar22 <= dVar28) {
            return;
          }
          param1[3] = dVar22;
          *pdVar5 = dVar28;
          uVar24 = *(undefined4 *)(param1 + 5);
          dVar22 = param1[4];
          param1[4] = param2[-2];
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -1);
          *(undefined4 *)(param2 + -1) = uVar24;
          param2[-2] = dVar22;
          dVar22 = param1[3];
          if (dVar22 <= *param1) {
            return;
          }
          param1[3] = *param1;
          *param1 = dVar22;
          uVar24 = *(undefined4 *)(param1 + 2);
          dVar22 = param1[1];
          param1[1] = param1[4];
          param1[4] = dVar22;
          *(undefined4 *)(param1 + 2) = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = uVar24;
          return;
        }
        pdVar4 = param1 + 1;
        if (dVar28 < dVar22) {
          *param1 = dVar22;
          *pdVar5 = dVar29;
          uVar24 = *(undefined4 *)(param1 + 2);
          dVar22 = *pdVar4;
          *pdVar4 = param2[-2];
          *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
          param2[-2] = dVar22;
          *(undefined4 *)(param2 + -1) = uVar24;
          return;
        }
        param1[3] = dVar29;
        *param1 = dVar28;
        uVar24 = *(undefined4 *)(param1 + 2);
        dVar22 = *pdVar4;
        *pdVar4 = param1[4];
        param1[4] = dVar22;
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = uVar24;
        if (*pdVar5 <= dVar29) {
          return;
        }
        param1[3] = *pdVar5;
        *pdVar5 = dVar29;
        uVar24 = *(undefined4 *)(param1 + 5);
        dVar22 = param1[4];
        param1[4] = param2[-2];
        *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -1);
        *(undefined4 *)(param2 + -1) = uVar24;
        param2[-2] = dVar22;
        return;
      }
      if (uVar13 == 4) {
        unnamed_function_6799(param1,param1 + 3,param1 + 6,param2 + -3);
        return;
      }
      if (uVar13 == 5) {
        unnamed_function_6799(param1,param1 + 3,param1 + 6,param1 + 9);
        dVar22 = param2[-3];
        dVar28 = param1[9];
        if (dVar22 <= dVar28) {
          return;
        }
        param1[9] = dVar22;
        param2[-3] = dVar28;
        uVar24 = *(undefined4 *)(param1 + 0xb);
        dVar22 = param1[10];
        param1[10] = param2[-2];
        *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + -1);
        *(undefined4 *)(param2 + -1) = uVar24;
        param2[-2] = dVar22;
        dVar22 = param1[9];
        if (dVar22 <= param1[6]) {
          return;
        }
        param1[9] = param1[6];
        param1[6] = dVar22;
        dVar28 = param1[10];
        param1[10] = param1[7];
        param1[7] = dVar28;
        uVar24 = *(undefined4 *)(param1 + 0xb);
        *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param1 + 8);
        *(undefined4 *)(param1 + 8) = uVar24;
        if (dVar22 <= param1[3]) {
          return;
        }
        param1[6] = param1[3];
        param1[3] = dVar22;
        dVar28 = param1[7];
        param1[7] = param1[4];
        param1[4] = dVar28;
        uVar24 = *(undefined4 *)(param1 + 8);
        *(undefined4 *)(param1 + 8) = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = uVar24;
        if (dVar22 <= *param1) {
          return;
        }
        param1[3] = *param1;
        *param1 = dVar22;
        uVar24 = *(undefined4 *)(param1 + 2);
        dVar22 = param1[1];
        param1[1] = param1[4];
        param1[4] = dVar22;
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = uVar24;
        return;
      }
      if ((int)uVar12 < 0x240) {
        pdVar5 = param1 + 3;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || pdVar5 == param2) {
            return;
          }
          do {
            dVar22 = *pdVar5;
            if (*param1 < dVar22) {
              uVar24 = *(undefined4 *)((int)param1 + 0x24);
              uVar18 = *(undefined4 *)(param1 + 4);
              param1[4] = 0.0;
              uVar19 = *(undefined4 *)(param1 + 5);
              *(undefined4 *)(param1 + 5) = 0;
              *pdVar5 = *param1;
              if (*(char *)((int)pdVar5 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar5 + 1));
              }
              *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param1 + 2);
              pdVar5[1] = param1[1];
              *(undefined1 *)(param1 + 1) = 0;
              *(undefined1 *)((int)param1 + 0x13) = 0;
              dVar28 = param1[-3];
              pdVar4 = param1;
              while (dVar28 < dVar22) {
                *pdVar4 = dVar28;
                dVar28 = pdVar4[-2];
                *(undefined1 *)(pdVar4 + -2) = 0;
                pdVar4[1] = dVar28;
                *(undefined1 *)((int)pdVar4 + -5) = 0;
                *(undefined4 *)(pdVar4 + 2) = *(undefined4 *)(pdVar4 + -1);
                dVar28 = pdVar4[-6];
                pdVar4 = pdVar4 + -3;
              }
              *(undefined4 *)(pdVar4 + 1) = uVar18;
              *pdVar4 = dVar22;
              *(undefined4 *)((int)pdVar4 + 0xc) = uVar24;
              *(undefined4 *)(pdVar4 + 2) = uVar19;
            }
            param1 = param1 + 3;
            pdVar5 = pdVar5 + 3;
          } while (pdVar5 != param2);
          return;
        }
        if (param2 == param1 || pdVar5 == param2) {
          return;
        }
        iVar8 = 0;
        pdVar4 = param1;
        goto code_r0x806fd307;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar17 = uVar13 - 2 >> 1;
        uVar2 = uVar17;
        goto code_r0x806fd5fb;
      }
      pdVar5 = param1 + (uVar13 >> 1) * 3;
      dVar22 = *pdVar4;
      if (uVar12 < 0xc01) {
        dVar28 = *param1;
        dVar29 = *pdVar5;
        if (dVar28 <= dVar29) {
          if (dVar28 < dVar22) {
            *param1 = dVar22;
            *pdVar4 = dVar28;
            uVar24 = *(undefined4 *)(param1 + 2);
            dVar22 = param1[1];
            param1[1] = *pdVar11;
            *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
            *pdVar11 = dVar22;
            *(undefined4 *)(param2 + -1) = uVar24;
            dVar22 = *pdVar5;
            if (dVar22 < *param1) {
              *pdVar5 = *param1;
              *param1 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + 2);
              dVar22 = pdVar5[1];
              *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param1 + 2);
              pdVar5[1] = param1[1];
              *(undefined4 *)(param1 + 2) = uVar24;
              param1[1] = dVar22;
            }
          }
        }
        else {
          pdVar6 = pdVar5 + 1;
          if (dVar28 < dVar22) {
            *pdVar5 = dVar22;
            *pdVar4 = dVar29;
            uVar24 = *(undefined4 *)(pdVar5 + 2);
            dVar22 = *pdVar6;
            *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param2 + -1);
            *pdVar6 = *pdVar11;
            *(undefined4 *)(param2 + -1) = uVar24;
            *pdVar11 = dVar22;
          }
          else {
            *pdVar5 = dVar28;
            *param1 = dVar29;
            uVar24 = *(undefined4 *)(pdVar5 + 2);
            dVar22 = *pdVar6;
            *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param1 + 2);
            *pdVar6 = param1[1];
            *(undefined4 *)(param1 + 2) = uVar24;
            param1[1] = dVar22;
            dVar22 = *param1;
            if (dVar22 < *pdVar4) {
              *param1 = *pdVar4;
              *pdVar4 = dVar22;
              uVar24 = *(undefined4 *)(param1 + 2);
              dVar22 = param1[1];
              param1[1] = *pdVar11;
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
              *pdVar11 = dVar22;
              *(undefined4 *)(param2 + -1) = uVar24;
            }
          }
        }
      }
      else {
        dVar28 = *pdVar5;
        dVar29 = *param1;
        if (dVar28 <= dVar29) {
          if (dVar28 < dVar22) {
            *pdVar5 = dVar22;
            *pdVar4 = dVar28;
            uVar24 = *(undefined4 *)(pdVar5 + 2);
            dVar22 = pdVar5[1];
            *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param2 + -1);
            pdVar5[1] = *pdVar11;
            *(undefined4 *)(param2 + -1) = uVar24;
            *pdVar11 = dVar22;
            dVar22 = *param1;
            if (dVar22 < *pdVar5) {
              *param1 = *pdVar5;
              *pdVar5 = dVar22;
              uVar24 = *(undefined4 *)(param1 + 2);
              dVar22 = param1[1];
              param1[1] = pdVar5[1];
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar5 + 2);
              pdVar5[1] = dVar22;
              *(undefined4 *)(pdVar5 + 2) = uVar24;
            }
          }
        }
        else {
          pdVar6 = param1 + 1;
          if (dVar28 < dVar22) {
            *param1 = dVar22;
            *pdVar4 = dVar29;
            uVar24 = *(undefined4 *)(param1 + 2);
            dVar22 = *pdVar6;
            *pdVar6 = *pdVar11;
            *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + -1);
            *pdVar11 = dVar22;
            *(undefined4 *)(param2 + -1) = uVar24;
          }
          else {
            *param1 = dVar28;
            *pdVar5 = dVar29;
            uVar24 = *(undefined4 *)(param1 + 2);
            dVar22 = *pdVar6;
            *pdVar6 = pdVar5[1];
            *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar5 + 2);
            pdVar5[1] = dVar22;
            *(undefined4 *)(pdVar5 + 2) = uVar24;
            dVar22 = *pdVar5;
            if (dVar22 < *pdVar4) {
              *pdVar5 = *pdVar4;
              *pdVar4 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + 2);
              dVar22 = pdVar5[1];
              *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(param2 + -1);
              pdVar5[1] = *pdVar11;
              *(undefined4 *)(param2 + -1) = uVar24;
              *pdVar11 = dVar22;
            }
          }
        }
        dVar22 = *pdVar10;
        pdVar6 = pdVar5 + -3;
        dVar28 = *pdVar6;
        dVar29 = param1[3];
        if (dVar28 <= dVar29) {
          if (dVar28 < dVar22) {
            *pdVar6 = dVar22;
            *pdVar10 = dVar28;
            pdVar20 = pdVar5 + -2;
            uVar24 = *(undefined4 *)(pdVar5 + -1);
            dVar22 = *pdVar20;
            *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(param2 + -4);
            *pdVar20 = *pdVar9;
            *(undefined4 *)(param2 + -4) = uVar24;
            *pdVar9 = dVar22;
            dVar22 = param1[3];
            if (dVar22 < *pdVar6) {
              param1[3] = *pdVar6;
              *pdVar6 = dVar22;
              uVar24 = *(undefined4 *)(param1 + 5);
              dVar22 = param1[4];
              param1[4] = *pdVar20;
              *(undefined4 *)(param1 + 5) = *(undefined4 *)(pdVar5 + -1);
              *(undefined4 *)(pdVar5 + -1) = uVar24;
              *pdVar20 = dVar22;
            }
          }
        }
        else {
          pdVar20 = param1 + 4;
          if (dVar28 < dVar22) {
            param1[3] = dVar22;
            *pdVar10 = dVar29;
            uVar24 = *(undefined4 *)(param1 + 5);
            dVar22 = *pdVar20;
            *pdVar20 = *pdVar9;
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -4);
            *(undefined4 *)(param2 + -4) = uVar24;
            *pdVar9 = dVar22;
          }
          else {
            param1[3] = dVar28;
            *pdVar6 = dVar29;
            uVar24 = *(undefined4 *)(param1 + 5);
            dVar22 = *pdVar20;
            pdVar7 = pdVar5 + -2;
            *pdVar20 = *pdVar7;
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(pdVar5 + -1);
            *(undefined4 *)(pdVar5 + -1) = uVar24;
            *pdVar7 = dVar22;
            dVar22 = *pdVar6;
            if (dVar22 < *pdVar10) {
              *pdVar6 = *pdVar10;
              *pdVar10 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + -1);
              dVar22 = *pdVar7;
              *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(param2 + -4);
              *pdVar7 = *pdVar9;
              *(undefined4 *)(param2 + -4) = uVar24;
              *pdVar9 = dVar22;
            }
          }
        }
        dVar22 = *pdVar16;
        dVar28 = pdVar5[3];
        dVar29 = param1[6];
        if (dVar28 <= dVar29) {
          if (dVar28 < dVar22) {
            pdVar5[3] = dVar22;
            *pdVar16 = dVar28;
            uVar24 = *(undefined4 *)(pdVar5 + 5);
            dVar22 = pdVar5[4];
            *(undefined4 *)(pdVar5 + 5) = *(undefined4 *)(param2 + -7);
            pdVar5[4] = *pdVar14;
            *(undefined4 *)(param2 + -7) = uVar24;
            *pdVar14 = dVar22;
            dVar22 = param1[6];
            if (dVar22 < pdVar5[3]) {
              param1[6] = pdVar5[3];
              pdVar5[3] = dVar22;
              uVar24 = *(undefined4 *)(param1 + 8);
              dVar22 = param1[7];
              param1[7] = pdVar5[4];
              *(undefined4 *)(param1 + 8) = *(undefined4 *)(pdVar5 + 5);
              *(undefined4 *)(pdVar5 + 5) = uVar24;
              pdVar5[4] = dVar22;
            }
          }
        }
        else {
          pdVar20 = param1 + 7;
          if (dVar28 < dVar22) {
            param1[6] = dVar22;
            *pdVar16 = dVar29;
            uVar24 = *(undefined4 *)(param1 + 8);
            dVar22 = *pdVar20;
            *pdVar20 = *pdVar14;
            *(undefined4 *)(param1 + 8) = *(undefined4 *)(param2 + -7);
            *(undefined4 *)(param2 + -7) = uVar24;
            *pdVar14 = dVar22;
          }
          else {
            param1[6] = dVar28;
            pdVar5[3] = dVar29;
            uVar24 = *(undefined4 *)(param1 + 8);
            dVar22 = *pdVar20;
            *pdVar20 = pdVar5[4];
            *(undefined4 *)(param1 + 8) = *(undefined4 *)(pdVar5 + 5);
            *(undefined4 *)(pdVar5 + 5) = uVar24;
            pdVar5[4] = dVar22;
            dVar22 = pdVar5[3];
            if (dVar22 < *pdVar16) {
              pdVar5[3] = *pdVar16;
              *pdVar16 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + 5);
              dVar22 = pdVar5[4];
              *(undefined4 *)(pdVar5 + 5) = *(undefined4 *)(param2 + -7);
              pdVar5[4] = *pdVar14;
              *(undefined4 *)(param2 + -7) = uVar24;
              *pdVar14 = dVar22;
            }
          }
        }
        dVar22 = pdVar5[3];
        dVar28 = *pdVar5;
        dVar29 = *pdVar6;
        if (dVar28 <= dVar29) {
          if (dVar28 < dVar22) {
            pdVar5[3] = dVar28;
            *pdVar5 = dVar22;
            uVar24 = *(undefined4 *)(pdVar5 + 2);
            dVar22 = pdVar5[1];
            pdVar5[1] = pdVar5[4];
            *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar5 + 5);
            pdVar5[4] = dVar22;
            *(undefined4 *)(pdVar5 + 5) = uVar24;
            dVar22 = *pdVar5;
            if (*pdVar6 < dVar22) {
              *pdVar5 = *pdVar6;
              *pdVar6 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + -1);
              dVar22 = pdVar5[-2];
              pdVar5[-2] = pdVar5[1];
              *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 2);
              pdVar5[1] = dVar22;
              *(undefined4 *)(pdVar5 + 2) = uVar24;
            }
          }
        }
        else {
          pdVar20 = pdVar5 + -2;
          if (dVar28 < dVar22) {
            pdVar5[3] = dVar29;
            *pdVar6 = dVar22;
            uVar24 = *(undefined4 *)(pdVar5 + -1);
            dVar22 = *pdVar20;
            *pdVar20 = pdVar5[4];
            *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 5);
            pdVar5[4] = dVar22;
            *(undefined4 *)(pdVar5 + 5) = uVar24;
          }
          else {
            *pdVar5 = dVar29;
            *pdVar6 = dVar28;
            uVar24 = *(undefined4 *)(pdVar5 + -1);
            dVar22 = *pdVar20;
            *pdVar20 = pdVar5[1];
            *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 2);
            pdVar5[1] = dVar22;
            *(undefined4 *)(pdVar5 + 2) = uVar24;
            dVar22 = pdVar5[3];
            if (*pdVar5 < dVar22) {
              pdVar5[3] = *pdVar5;
              *pdVar5 = dVar22;
              uVar24 = *(undefined4 *)(pdVar5 + 2);
              dVar22 = pdVar5[1];
              pdVar5[1] = pdVar5[4];
              *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar5 + 5);
              pdVar5[4] = dVar22;
              *(undefined4 *)(pdVar5 + 5) = uVar24;
            }
          }
        }
        dVar22 = *param1;
        *param1 = *pdVar5;
        *pdVar5 = dVar22;
        uVar24 = *(undefined4 *)(param1 + 2);
        dVar22 = param1[1];
        param1[1] = pdVar5[1];
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar5 + 2);
        pdVar5[1] = dVar22;
        *(undefined4 *)(pdVar5 + 2) = uVar24;
      }
      param3 = param3 + -1;
      dVar22 = *param1;
      if (((param4 & 1) != 0) || (dVar22 < param1[-3])) break;
      uVar24 = *(undefined4 *)((int)param1 + 0xc);
      uVar18 = *(undefined4 *)(param1 + 1);
      param1[1] = 0.0;
      uVar19 = *(undefined4 *)(param1 + 2);
      *(undefined4 *)(param1 + 2) = 0;
      pdVar5 = param1;
      if (dVar22 <= *pdVar4) {
        do {
          pdVar5 = pdVar5 + 3;
          if (param2 <= pdVar5) break;
        } while (dVar22 <= *pdVar5);
      }
      else {
        do {
          pdVar5 = pdVar5 + 3;
        } while (dVar22 <= *pdVar5);
      }
      pdVar6 = param2;
      if (pdVar5 < param2) {
        do {
          pdVar6 = pdVar6 + -3;
        } while (*pdVar6 < dVar22);
      }
      if (pdVar5 < pdVar6) {
        dVar28 = *pdVar6;
        dVar29 = *pdVar5;
        do {
          *pdVar5 = dVar28;
          *pdVar6 = dVar29;
          uVar21 = *(undefined4 *)(pdVar5 + 2);
          *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar6 + 2);
          dVar28 = pdVar5[1];
          pdVar5[1] = pdVar6[1];
          pdVar6[1] = dVar28;
          *(undefined4 *)(pdVar6 + 2) = uVar21;
          do {
            pdVar5 = pdVar5 + 3;
            dVar29 = *pdVar5;
          } while (dVar22 <= dVar29);
          do {
            pdVar6 = pdVar6 + -3;
            dVar28 = *pdVar6;
          } while (dVar28 < dVar22);
        } while (pdVar5 < pdVar6);
      }
      pdVar6 = pdVar5 + -3;
      if (pdVar6 == param1) {
        *pdVar6 = dVar22;
        if (*(char *)((int)pdVar5 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(pdVar5 + -2));
          pdVar5[-2] = 0.0;
        }
      }
      else {
        *param1 = *pdVar6;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1 + 1));
          *(undefined4 *)(param1 + 2) = 0;
          param1[1] = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar5 + -1);
        param1[1] = pdVar5[-2];
        *pdVar6 = dVar22;
      }
      *(undefined4 *)(pdVar5 + -2) = uVar18;
      *(undefined4 *)(pdVar5 + -1) = uVar19;
      *(undefined4 *)((int)pdVar5 + -0xc) = uVar24;
      param4 = 0;
    }
    uVar24 = *(undefined4 *)((int)param1 + 0xc);
    uVar18 = *(undefined4 *)(param1 + 1);
    param1[1] = 0.0;
    uVar19 = *(undefined4 *)(param1 + 2);
    *(undefined4 *)(param1 + 2) = 0;
    iVar8 = 0;
    do {
      iVar27 = iVar8 + 0x18;
      dVar28 = *(double *)((int)param1 + iVar8 + 0x18);
      iVar8 = iVar27;
    } while (dVar22 < dVar28);
    pdVar20 = (double *)(iVar27 + (int)param1);
    pdVar6 = param2;
    if (iVar27 == 0x18) {
      do {
        if (pdVar6 <= pdVar20) break;
        pdVar6 = pdVar6 + -3;
      } while (*pdVar6 <= dVar22);
    }
    else {
      do {
        pdVar6 = pdVar6 + -3;
      } while (*pdVar6 <= dVar22);
    }
    pdVar5 = pdVar20;
    if (pdVar20 < pdVar6) {
      dVar29 = *pdVar6;
      pdVar7 = pdVar6;
      do {
        *pdVar5 = dVar29;
        *pdVar7 = dVar28;
        uVar21 = *(undefined4 *)(pdVar5 + 2);
        *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar7 + 2);
        dVar28 = pdVar5[1];
        pdVar5[1] = pdVar7[1];
        pdVar7[1] = dVar28;
        *(undefined4 *)(pdVar7 + 2) = uVar21;
        do {
          pdVar5 = pdVar5 + 3;
          dVar28 = *pdVar5;
        } while (dVar22 < dVar28);
        do {
          pdVar7 = pdVar7 + -3;
          dVar29 = *pdVar7;
        } while (dVar29 <= dVar22);
      } while (pdVar5 < pdVar7);
    }
    pdVar7 = pdVar5 + -3;
    if (pdVar7 == param1) {
      *pdVar7 = dVar22;
      if (*(char *)((int)pdVar5 + -5) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar5 + -2));
        pdVar5[-2] = 0.0;
      }
    }
    else {
      *param1 = *pdVar7;
      if (*(char *)((int)param1 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 1));
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
      }
      *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar5 + -1);
      param1[1] = pdVar5[-2];
      *pdVar7 = dVar22;
    }
    *(undefined4 *)(pdVar5 + -2) = uVar18;
    *(undefined4 *)(pdVar5 + -1) = uVar19;
    *(undefined4 *)((int)pdVar5 + -0xc) = uVar24;
    if (pdVar20 < pdVar6) goto code_r0x806fe75d;
    iVar8 = unnamed_function_6800(param1,pdVar7);
    iVar27 = unnamed_function_6800(pdVar5,param2);
    if (iVar27 == 0) goto code_r0x806fe758;
    param2 = pdVar7;
    if (iVar8 != 0) {
      return;
    }
  } while( true );
code_r0x806fd307:
  dVar22 = pdVar4[3];
  if (*pdVar4 < dVar22) {
    uVar24 = *(undefined4 *)((int)pdVar4 + 0x24);
    uVar18 = *(undefined4 *)(pdVar4 + 4);
    pdVar4[4] = 0.0;
    uVar19 = *(undefined4 *)(pdVar4 + 5);
    *(undefined4 *)(pdVar4 + 5) = 0;
    *pdVar5 = *pdVar4;
    if (*(char *)((int)pdVar5 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(pdVar5 + 1));
    }
    *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar4 + 2);
    pdVar5[1] = pdVar4[1];
    *(undefined1 *)(pdVar4 + 1) = 0;
    *(undefined1 *)((int)pdVar4 + 0x13) = 0;
    pdVar16 = pdVar4 + 1;
    pdVar14 = param1;
    if (pdVar4 != param1) {
      dVar28 = pdVar4[-3];
      pdVar14 = pdVar4;
      if (dVar28 < dVar22) {
        *pdVar4 = dVar28;
        pdVar16 = pdVar4 + -2;
        dVar28 = *pdVar16;
        *(undefined1 *)pdVar16 = 0;
        pdVar4[1] = dVar28;
        *(undefined1 *)((int)pdVar4 + -5) = 0;
        *(undefined4 *)(pdVar4 + 2) = *(undefined4 *)(pdVar4 + -1);
        pdVar14 = param1;
        iVar27 = iVar8;
        if (pdVar4 + -3 != param1) {
          do {
            pdVar14 = (double *)((int)param1 + iVar27 + -0x18);
            dVar28 = *(double *)((int)param1 + iVar27 + -0x30);
            if (dVar22 <= dVar28) {
              pdVar16 = (double *)((int)param1 + iVar27 + -0x10);
              goto code_r0x806fd474;
            }
            *pdVar14 = dVar28;
            puVar15 = (undefined8 *)((int)param1 + iVar27 + -0x28);
            uVar23 = *puVar15;
            *(undefined1 *)puVar15 = 0;
            *(undefined8 *)((int)param1 + iVar27 + -0x10) = uVar23;
            *(undefined1 *)((int)param1 + iVar27 + -0x1d) = 0;
            *(undefined4 *)((int)param1 + iVar27 + -8) =
                 *(undefined4 *)((int)param1 + iVar27 + -0x20);
            iVar27 = iVar27 + -0x18;
          } while (iVar27 != 0x18);
          pdVar16 = param1 + 1;
          pdVar14 = param1;
        }
      }
    }
code_r0x806fd474:
    *pdVar14 = dVar22;
    *(undefined4 *)pdVar16 = uVar18;
    *(undefined4 *)(pdVar14 + 2) = uVar19;
    *(undefined4 *)((int)pdVar14 + 0xc) = uVar24;
  }
  iVar8 = iVar8 + 0x18;
  pdVar14 = pdVar5 + 3;
  pdVar4 = pdVar5;
  pdVar5 = pdVar14;
  if (pdVar14 == param2) {
    return;
  }
  goto code_r0x806fd307;
code_r0x806fd5fb:
  do {
    if (uVar2 <= uVar17) {
      uVar25 = uVar2 * 2 | 1;
      uVar26 = uVar2 * 2 + 2;
      if (uVar26 < uVar13) {
        dVar28 = param1[uVar25 * 3];
        dVar22 = param1[uVar26 * 3];
        if (dVar28 <= param1[uVar26 * 3]) {
          uVar26 = uVar25;
          dVar22 = dVar28;
        }
      }
      else {
        uVar26 = uVar25;
        dVar22 = param1[uVar25 * 3];
      }
      pdVar5 = param1 + uVar2 * 3;
      dVar28 = *pdVar5;
      if (dVar22 <= dVar28) {
        uVar24 = *(undefined4 *)((int)pdVar5 + 0xc);
        uVar18 = *(undefined4 *)(pdVar5 + 1);
        pdVar5[1] = 0.0;
        uVar19 = *(undefined4 *)(pdVar5 + 2);
        *(undefined4 *)(pdVar5 + 2) = 0;
        uVar25 = uVar2;
        do {
          uVar3 = uVar26;
          pdVar5 = param1 + uVar25 * 3;
          pdVar4 = param1 + uVar3 * 3;
          pdVar5[1] = pdVar4[1];
          *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar4 + 2);
          *pdVar5 = dVar22;
          *(undefined1 *)(pdVar4 + 1) = 0;
          *(undefined1 *)((int)pdVar4 + 0x13) = 0;
          if ((int)uVar17 < (int)uVar3) break;
          uVar25 = uVar3 * 2 | 1;
          uVar26 = uVar3 * 2 + 2;
          if ((int)uVar26 < (int)uVar13) {
            dVar29 = param1[uVar25 * 3];
            dVar22 = param1[uVar26 * 3];
            if (dVar29 <= param1[uVar26 * 3]) {
              uVar26 = uVar25;
              dVar22 = dVar29;
            }
          }
          else {
            uVar26 = uVar25;
            dVar22 = param1[uVar25 * 3];
          }
          uVar25 = uVar3;
        } while (dVar22 <= dVar28);
        *(undefined4 *)(pdVar4 + 2) = uVar19;
        *(undefined4 *)((int)pdVar4 + 0xc) = uVar24;
        *(undefined4 *)(pdVar4 + 1) = uVar18;
        *pdVar4 = dVar28;
      }
    }
    bVar1 = 0 < (int)uVar2;
    uVar2 = uVar2 - 1;
  } while (bVar1);
  uVar12 = uVar12 / 0x18;
  do {
    uVar18 = *(undefined4 *)((int)param1 + 0xc);
    uVar19 = *(undefined4 *)(param1 + 1);
    param1[1] = 0.0;
    uVar24 = *(undefined4 *)(param1 + 2);
    *(undefined4 *)(param1 + 2) = 0;
    dVar22 = *param1;
    pdVar5 = param1;
    uVar13 = 0;
    do {
      uVar17 = uVar13 * 2 | 1;
      uVar26 = uVar13 * 2 + 2;
      pdVar4 = pdVar5 + uVar13 * 3 + 3;
      uVar2 = uVar17;
      if (((int)uVar26 < (int)uVar12) &&
         (pdVar4 = pdVar5 + uVar13 * 3 + 6, uVar2 = uVar26, pdVar5[uVar13 * 3 + 3] <= *pdVar4)) {
        pdVar4 = pdVar5 + uVar13 * 3 + 3;
        uVar2 = uVar17;
      }
      *pdVar5 = *pdVar4;
      if (*(char *)((int)pdVar5 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar5 + 1));
        *(undefined4 *)(pdVar5 + 2) = 0;
        pdVar5[1] = 0.0;
      }
      *(undefined4 *)(pdVar5 + 2) = *(undefined4 *)(pdVar4 + 2);
      pdVar5[1] = pdVar4[1];
      *(undefined1 *)((int)pdVar4 + 0x13) = 0;
      *(undefined1 *)(pdVar4 + 1) = 0;
      pdVar5 = pdVar4;
      uVar13 = uVar2;
    } while ((int)uVar2 <= (int)(uVar12 - 2 >> 1));
    pdVar5 = param2 + -3;
    if (pdVar5 == pdVar4) {
      *(undefined4 *)(pdVar4 + 1) = uVar19;
      *pdVar4 = dVar22;
code_r0x806fd9a6:
      *(undefined4 *)(pdVar4 + 2) = uVar24;
      *(undefined4 *)((int)pdVar4 + 0xc) = uVar18;
    }
    else {
      *pdVar4 = *pdVar5;
      *(undefined4 *)(pdVar4 + 2) = *(undefined4 *)(param2 + -1);
      pdVar4[1] = param2[-2];
      *(undefined4 *)(param2 + -1) = uVar24;
      *pdVar5 = dVar22;
      *(undefined4 *)((int)param2 + -0xc) = uVar18;
      *(undefined4 *)(param2 + -2) = uVar19;
      uVar13 = (int)pdVar4 + (0x18 - (int)param1);
      if (0x18 < (int)uVar13) {
        dVar22 = *pdVar4;
        uVar13 = uVar13 / 0x18 - 2 >> 1;
        pdVar14 = param1 + uVar13 * 3;
        if (dVar22 < *pdVar14) {
          uVar18 = *(undefined4 *)((int)pdVar4 + 0xc);
          uVar19 = *(undefined4 *)(pdVar4 + 1);
          pdVar4[1] = 0.0;
          uVar24 = *(undefined4 *)(pdVar4 + 2);
          *(undefined4 *)(pdVar4 + 2) = 0;
          dVar28 = *pdVar14;
          pdVar16 = pdVar4;
          do {
            pdVar4 = pdVar14;
            *pdVar16 = dVar28;
            *(undefined4 *)(pdVar16 + 2) = *(undefined4 *)(pdVar4 + 2);
            pdVar16[1] = pdVar4[1];
            *(undefined1 *)((int)pdVar4 + 0x13) = 0;
            *(undefined1 *)(pdVar4 + 1) = 0;
            if (uVar13 == 0) break;
            uVar13 = uVar13 - 1 >> 1;
            dVar28 = param1[uVar13 * 3];
            pdVar16 = pdVar4;
            pdVar14 = param1 + uVar13 * 3;
          } while (dVar22 < dVar28);
          *(undefined4 *)(pdVar4 + 1) = uVar19;
          *pdVar4 = dVar22;
          goto code_r0x806fd9a6;
        }
      }
    }
    bVar1 = (int)uVar12 < 3;
    uVar12 = uVar12 - 1;
    param2 = pdVar5;
    if (bVar1) {
      return;
    }
  } while( true );
code_r0x806fe758:
  if (iVar8 == 0) {
code_r0x806fe75d:
    unnamed_function_6798(param1,pdVar7,param3,param4 & 1);
    param4 = 0;
  }
  goto code_r0x806fcf0a;
}



/* F6799   WASM index 6799  Address 0x806fe790 */

void unnamed_function_6799(double *param1,double *param2,double *param3,double *param4)

{
  double *pdVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = *param3;
  dVar4 = *param2;
  dVar5 = *param1;
  if (dVar4 <= dVar5) {
    if (dVar4 < dVar3) {
      *param2 = dVar3;
      *param3 = dVar4;
      uVar2 = *(undefined4 *)(param2 + 2);
      *(undefined4 *)(param2 + 2) = *(undefined4 *)(param3 + 2);
      dVar3 = param2[1];
      param2[1] = param3[1];
      param3[1] = dVar3;
      *(undefined4 *)(param3 + 2) = uVar2;
      dVar3 = *param1;
      if (dVar3 < *param2) {
        *param1 = *param2;
        *param2 = dVar3;
        uVar2 = *(undefined4 *)(param1 + 2);
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        dVar3 = param1[1];
        param1[1] = param2[1];
        param2[1] = dVar3;
        *(undefined4 *)(param2 + 2) = uVar2;
      }
    }
  }
  else {
    pdVar1 = param1 + 1;
    if (dVar4 < dVar3) {
      *param1 = dVar3;
      *param3 = dVar5;
      uVar2 = *(undefined4 *)(param1 + 2);
      *(undefined4 *)(param1 + 2) = *(undefined4 *)(param3 + 2);
      dVar3 = *pdVar1;
      *pdVar1 = param3[1];
      param3[1] = dVar3;
      *(undefined4 *)(param3 + 2) = uVar2;
    }
    else {
      *param1 = dVar4;
      *param2 = dVar5;
      uVar2 = *(undefined4 *)(param1 + 2);
      *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
      dVar3 = *pdVar1;
      *pdVar1 = param2[1];
      param2[1] = dVar3;
      *(undefined4 *)(param2 + 2) = uVar2;
      dVar3 = *param2;
      if (dVar3 < *param3) {
        *param2 = *param3;
        *param3 = dVar3;
        uVar2 = *(undefined4 *)(param2 + 2);
        *(undefined4 *)(param2 + 2) = *(undefined4 *)(param3 + 2);
        dVar3 = param2[1];
        param2[1] = param3[1];
        param3[1] = dVar3;
        *(undefined4 *)(param3 + 2) = uVar2;
      }
    }
  }
  dVar3 = *param3;
  if (dVar3 < *param4) {
    *param3 = *param4;
    *param4 = dVar3;
    uVar2 = *(undefined4 *)(param3 + 2);
    *(undefined4 *)(param3 + 2) = *(undefined4 *)(param4 + 2);
    dVar3 = param3[1];
    param3[1] = param4[1];
    param4[1] = dVar3;
    *(undefined4 *)(param4 + 2) = uVar2;
    dVar3 = *param2;
    if (dVar3 < *param3) {
      *param2 = *param3;
      *param3 = dVar3;
      uVar2 = *(undefined4 *)(param2 + 2);
      *(undefined4 *)(param2 + 2) = *(undefined4 *)(param3 + 2);
      dVar3 = param2[1];
      param2[1] = param3[1];
      param3[1] = dVar3;
      *(undefined4 *)(param3 + 2) = uVar2;
      dVar3 = *param1;
      if (dVar3 < *param2) {
        *param1 = *param2;
        *param2 = dVar3;
        uVar2 = *(undefined4 *)(param1 + 2);
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        dVar3 = param1[1];
        param1[1] = param2[1];
        param2[1] = dVar3;
        *(undefined4 *)(param2 + 2) = uVar2;
      }
    }
  }
  return;
}


