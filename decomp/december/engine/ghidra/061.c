
/* F6100   WASM index 6100  Address 0x8061cd6a */

void unnamed_function_6100(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6047(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6101   WASM index 6101  Address 0x8061cd7b */

void unnamed_function_6101(undefined8 *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  int param2_00;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param2 == 1) {
    puVar3 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)((int)param1 + 4) = 0x800000200000001b;
    *(undefined8 **)param1 = puVar3;
    *(undefined1 *)((int)puVar3 + 0x1b) = 0;
    *puVar3 = uRam00169c46;
    auVar2[0xf] = (undefined1)uRam00169c5d;
    auVar2._0_15_ = auRam00169c4e;
    *(undefined1 (*) [16])(puVar3 + 1) = auVar2;
    *(undefined4 *)((int)puVar3 + 0x17) = uRam00169c5d;
  }
  else if (param2 == 2) {
    puVar3 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)((int)param1 + 4) = 0x8000002000000019;
    *(undefined8 **)param1 = puVar3;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    *puVar3 = uRam0016a190;
    *(undefined1 (*) [16])(puVar3 + 1) = auRam0016a198;
    *(undefined1 *)(puVar3 + 3) = uRam0016a1a8;
  }
  else {
    if (param2 != 3) {
      if (param2 == 4) {
        puVar3 = (undefined8 *)export::_Znwm(0x20);
        *(undefined8 *)((int)param1 + 4) = 0x8000002000000019;
        *(undefined8 **)param1 = puVar3;
        *(undefined1 *)((int)puVar3 + 0x19) = 0;
        *puVar3 = uRam0016a190;
        *(undefined1 (*) [16])(puVar3 + 1) = auRam0016a198;
        *(undefined1 *)(puVar3 + 3) = uRam0016a1a8;
        return;
      }
      if (param2 == 5) {
        puVar3 = (undefined8 *)export::_Znwm(0x20);
        *(undefined8 *)((int)param1 + 4) = 0x8000002000000019;
        *(undefined8 **)param1 = puVar3;
        *(undefined1 *)((int)puVar3 + 0x19) = 0;
        *puVar3 = uRam0016a190;
        *(undefined1 (*) [16])(puVar3 + 1) = auRam0016a198;
        *(undefined1 *)(puVar3 + 3) = uRam0016a1a8;
        return;
      }
    }
    export::_ZNSt3__29to_stringEi(auStack_1c,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x16d4ab,0x12);
    uVar5 = *(uint *)(puVar3 + 1);
    uVar6 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    param2_00 = (uVar5 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar5 >> 0x18);
    bVar1 = -1 < uStack_8._3_1_;
    if (bVar1) {
      param2_00 = 10;
    }
    uStack_10._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = uStack_10._4_4_;
    if (bVar1) {
      iVar4 = (int)uStack_8._3_1_;
    }
    uStack_10 = uVar6;
    uStack_8 = uVar5;
    if ((uint)(param2_00 - iVar4) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,param2_00,(iVar4 - param2_00) + 2,iVar4,iVar4,0,2,0x16a908);
    }
    else {
      uStack_10._0_4_ = (undefined8 *)uVar6;
      puVar3 = (undefined8 *)uStack_10;
      if (bVar1) {
        puVar3 = &uStack_10;
      }
      *(undefined2 *)((int)puVar3 + iVar4) = 0x2e29;
      iVar4 = iVar4 + 2;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar4,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar4,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar4 + (int)puVar3) = 0;
    }
    *(uint *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
  }
  return;
}



/* F6102   WASM index 6102  Address 0x8061d009 */

void unnamed_function_6102(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  puVar4 = (undefined4 *)*param1;
  uStack_10 = 10;
  uStack_14 = 0x145259;
  uStack_20 = 0xa00145259;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  pcVar5 = (char *)*puVar4;
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    unnamed_function_6101(auStack_c,uVar1);
    unnamed_function_244(puVar4 + 2,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  return;
}



/* F6103   WASM index 6103  Address 0x8061d0a9 */

void unnamed_function_6103(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_c[2][5] = 0;
    *pauStack_c = auRam00169c20;
    auVar1._13_3_ = uRam00169c3d;
    auVar1._0_13_ = auRam00169c30;
    pauStack_c[1] = auVar1;
    *(ulonglong *)(pauStack_c[1] + 0xd) = CONCAT53(uRam00169c40,uRam00169c3d);
    lStack_8 = -0x7fffffcfffffffdb;
    unnamed_function_244(puVar2 + 2,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F6104   WASM index 6104  Address 0x8061d14b */

void unnamed_function_6104(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [7];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar3 = (undefined4 *)*param1;
  pcVar4 = (char *)*puVar3;
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
    aiStack_104[4] = 7;
    aiStack_104[3] = 0x154129;
    uStack_118 = 0x700154129;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_118);
    aiStack_104[5] = 0x146550;
    auStack_e8 = *pauVar2;
    uStack_d8 = *(undefined4 *)pauVar2[1];
    iStack_d4 = *(int *)(pauVar2[1] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_cc = *(int *)(pauVar2[1] + 0xc);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)pauVar2[2];
    iStack_c4 = *(int *)(pauVar2[2] + 4);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    aiStack_104[2] = 8;
    aiStack_104[1] = 0x13ae65;
    uStack_120 = 0x80013ae65;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_120);
    uStack_c0 = 0x1314fc;
    auStack_b8 = *pauVar2;
    iStack_a4 = *(int *)(pauVar2[1] + 4);
    uStack_a8 = *(undefined4 *)pauVar2[1];
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_9c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)pauVar2[2];
    iStack_94 = *(int *)(pauVar2[2] + 4);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    aiStack_104[0] = 0xb;
    uStack_108 = 0x143a51;
    uStack_128 = 0xb00143a51;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_128);
    uStack_90 = 0x143a47;
    auStack_88 = *pauVar2;
    iStack_74 = *(int *)(pauVar2[1] + 4);
    uStack_78 = *(undefined4 *)pauVar2[1];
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
    uStack_10c = 10;
    uStack_110 = 0x143a6f;
    uStack_130 = 0xa00143a6f;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_130);
    uStack_60 = 0x143a66;
    auStack_58 = *pauVar2;
    iStack_44 = *(int *)(pauVar2[1] + 4);
    uStack_48 = *(undefined4 *)pauVar2[1];
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_3c = *(int *)(pauVar2[1] + 0xc);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar2[2];
    iStack_34 = *(int *)(pauVar2[2] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_2c = 4;
    piStack_30 = aiStack_104 + 5;
    uStack_138 = CONCAT44(4,piStack_30);
    unnamed_function_5756(auStack_28,&uStack_138);
    uStack_140 = uStack_8;
    auStack_150 = auStack_18;
    auStack_160 = auStack_28;
    unnamed_function_178(puVar3 + 2,auStack_160);
    iVar1 = 0xc0;
    do {
      piVar5 = *(int **)((int)aiStack_104 + iVar1 + 0x10);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_104 + iVar1 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_104 + iVar1);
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



/* F6105   WASM index 6105  Address 0x8061d5ee */

void unnamed_function_6105(undefined4 *param1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar1 = (undefined4 *)*param1;
  pcVar2 = (char *)*puVar1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    puStack_c = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_c + 0x1a) = 0;
    *puStack_c = uRam00167733;
    *(undefined1 (*) [16])(puStack_c + 1) = auRam0016773b;
    *(undefined2 *)(puStack_c + 3) = uRam0016774b;
    lStack_8 = -0x7fffffdfffffffe6;
    unnamed_function_244(puVar1 + 2,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F6106   WASM index 6106  Address 0x8061d690 */

undefined4 * unnamed_function_6106(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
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
  return puVar1;
}



/* F6107   WASM index 6107  Address 0x8061d753 */

void unnamed_function_6107(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    piVar1 = *(int **)(param1 + 0x1c);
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



/* F6109   WASM index 6109  Address 0x80626652 */

int unnamed_function_6109(int param1)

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
  piVar1 = *(int **)(param1 + 0x10);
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



/* F6110   WASM index 6110  Address 0x80626858 */

void unnamed_function_6110(undefined4 *param1,undefined4 param2,int param3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int param1_00;
  undefined4 uVar5;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  piVar4 = (int *)*piVar3;
  bVar1 = *(byte *)(piVar4 + 7);
  *(undefined1 *)(piVar4 + 7) = 1;
  iVar2 = 0;
  if (3 < *(uint *)(param3 + 8)) {
    iVar2 = **(int **)(param3 + 4);
  }
  piVar4[6] = iVar2;
  param1_00 = *piVar4;
  if (param1_00 != 0) {
    if ((bVar1 & 1) == 0) {
      puStack_68 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_68 + 0xe) = 0;
      *puStack_68 = CONCAT26(uRam0012ed3c,uRam0012ed36);
      *(ulonglong *)((int)puStack_68 + 6) = CONCAT62(uRam0012ed3e,uRam0012ed3c);
      uStack_64 = 0xe;
      dStack_60._0_4_ = -0x7ffffff0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_20 = 0x3ff0000000000000;
      uStack_28 = 1;
      _auStack_10 = ZEXT816(0);
      unnamed_function_5350(param1_00,&puStack_68,&uStack_28);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar5 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar2 = *(int *)(uVar5 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (dStack_60._0_4_ < 0) {
        unnamed_function_14769(puStack_68);
      }
      param1_00 = *(int *)*piVar3;
      iVar2 = ((int *)*piVar3)[6];
    }
    *(int *)(param1_00 + 0x4c) = iVar2;
    uStack_20 = 0;
    uStack_28 = 3;
    piStack_14 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_14 + 0x17) = 9;
    *piStack_14 = 0x174328;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    *(undefined1 *)((int)piStack_14 + 0x15) = 0;
    *(undefined1 *)(piStack_14 + 5) = uRam00138bbd;
    *(undefined8 *)(piStack_14 + 3) = uRam00138bb5;
    uStack_2c = 1;
    _auStack_10 = ZEXT816(0);
    piStack_18 = piStack_14 + 3;
    puStack_30 = &uStack_28;
    uStack_70 = CONCAT44(1,puStack_30);
    unnamed_function_5351(param1_00,&uStack_70);
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar5 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar2 = *(int *)(uVar5 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uStack_34 = 0xb;
    uStack_38 = 0x138bcc;
    uStack_3c = 1;
    uVar5 = *(undefined4 *)*piVar3;
    uStack_58 = 0;
    puStack_68 = (undefined8 *)CONCAT31(puStack_68._1_3_,2);
    _auStack_50 = ZEXT816(0);
    ppuStack_40 = &puStack_68;
    uStack_78 = CONCAT44(1,ppuStack_40);
    dStack_60 = (double)(int)((undefined4 *)*piVar3)[6];
    unnamed_function_5755(&uStack_28,&uStack_78);
    uStack_80 = CONCAT44(uStack_34,uStack_38);
    uStack_a8 = CONCAT71(uStack_27,uStack_28);
    auStack_a0._8_4_ = piStack_18;
    auStack_a0._0_8_ = uStack_20;
    auStack_a0._12_4_ = piStack_14;
    auStack_90 = _auStack_10;
    unnamed_function_5354(uVar5,&uStack_80,&uStack_a8);
    piVar3 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar2 = *(int *)(uVar5 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar3 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F6111   WASM index 6111  Address 0x80626dd1 */

void unnamed_function_6111(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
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
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)*param1;
  bVar1 = true;
  if (3 < *(uint *)(param3 + 8)) {
    bVar1 = **(int **)(param3 + 4) == 0;
  }
  iStack_8 = piVar2[2];
  iVar3 = *piVar2;
  uStack_4 = unnamed_function_14745(iStack_8);
  auStack_18 = ZEXT816(0);
  uStack_30 = 1;
  uStack_20 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c0 = CONCAT71(uStack_2f,1);
  uStack_98 = CONCAT44(uStack_4,iStack_8);
  dStack_b8 = (double)(byte)(bVar1 ^ piVar2[3] == 0);
  dStack_28 = dStack_b8;
  unnamed_function_7016(iVar3 + 0x20,&uStack_98,&uStack_c0);
  iVar3 = *(int *)*piVar2;
  if (iVar3 != 0) {
    uStack_58 = CONCAT13(6,(undefined3)uStack_58);
    uStack_5a = 0;
    uStack_60 = uRam0013c59a;
    uStack_5c = uRam0013c59e;
    unnamed_function_5350(iVar3,&uStack_60,(int *)*piVar2 + 8);
    if (uStack_58 < 0) {
      unnamed_function_14769(uStack_60);
    }
    uStack_34 = 0xd;
    uStack_38 = 0x14195f;
    puVar4 = (undefined4 *)*piVar2;
    param1_00 = *puVar4;
    auStack_90 = *(undefined1 (*) [16])(puVar4 + 8);
    uStack_80 = puVar4[0xc];
    piStack_7c = (int *)puVar4[0xd];
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = puVar4[0xe];
    piStack_74 = (int *)puVar4[0xf];
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = puVar4[0x10];
    piStack_6c = (int *)puVar4[0x11];
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_64 = 1;
    puStack_68 = auStack_90;
    uStack_c8 = CONCAT44(1,puStack_68);
    unnamed_function_5755(&uStack_60,&uStack_c8);
    uStack_d0 = CONCAT44(uStack_34,uStack_38);
    uStack_f8 = CONCAT17(uStack_59,CONCAT16(uStack_5a,CONCAT24(uStack_5c,uStack_60)));
    auStack_f0._4_12_ = auStack_54;
    auStack_f0._0_4_ = uStack_58;
    auStack_e0 = auStack_48;
    unnamed_function_5354(param1_00,&uStack_d0,&uStack_f8);
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F6112   WASM index 6112  Address 0x8062712e */

void unnamed_function_6112(undefined4 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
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
  
  puVar2 = (undefined4 *)*param1;
  iVar3 = *(int *)*puVar2;
  if (iVar3 != 0) {
    uStack_28 = 0;
    uStack_30 = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 5;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)((int)piStack_1c + 0x11) = 0;
    *(undefined1 *)(piStack_1c + 4) = uRam00145951;
    piStack_1c[3] = iRam0014594d;
    uStack_4 = 1;
    _auStack_18 = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    puStack_8 = &uStack_30;
    uStack_70 = CONCAT44(1,puStack_8);
    unnamed_function_5351(iVar3,&uStack_70);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_34 = 0xb;
    uStack_38 = 0x139434;
    uVar4 = *(undefined4 *)*puVar2;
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
    unnamed_function_5755(&uStack_30,&uStack_78);
    uStack_80 = CONCAT44(uStack_34,uStack_38);
    uStack_a8 = CONCAT71(uStack_2f,uStack_30);
    auStack_a0._8_4_ = piStack_20;
    auStack_a0._0_8_ = uStack_28;
    auStack_a0._12_4_ = piStack_1c;
    auStack_90 = _auStack_18;
    unnamed_function_5354(uVar4,&uStack_80,&uStack_a8);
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
  }
  return;
}



/* F6113   WASM index 6113  Address 0x806274fe */

undefined4 unnamed_function_6113(undefined4 *param1)

{
  return **(undefined4 **)*param1;
}



/* F6114   WASM index 6114  Address 0x8062750d */

void unnamed_function_6114(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  double param1_00;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 param1_01;
  uint param2_00;
  undefined1 auVar15 [16];
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  char cStack_138;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [12];
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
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
  
  puVar12 = (undefined4 *)*param1;
  uStack_10c = 5;
  uStack_110 = 0x13b727;
  uStack_218 = 0x50013b727;
  uVar4 = unnamed_function_7014(param2,&uStack_218);
  iVar5 = unnamed_function_5754(uVar4);
  if (iVar5 == 0) {
    _auStack_f0 = ZEXT816(0);
    uStack_100 = 0;
    uStack_f8 = 0;
    piStack_f4 = (int *)0x0;
    uStack_108 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_ec._0_4_ = puVar7;
    auStack_f0 = (undefined1  [4])(puVar7 + 3);
  }
  else {
    uStack_114 = 5;
    uStack_118 = 0x13b727;
    uStack_220 = 0x50013b727;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_220);
    auVar15 = *pauVar6;
    uStack_108 = auVar15[0];
    uStack_107 = auVar15._1_7_;
    uStack_100 = auVar15._8_8_;
    uStack_f8 = *(undefined4 *)pauVar6[1];
    piStack_f4 = *(int **)(pauVar6[1] + 4);
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    iVar5 = *(int *)(pauVar6[1] + 0xc);
    _auStack_f0 = *(undefined8 *)(pauVar6[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_ec._4_4_ = *(undefined4 *)pauVar6[2];
    auStack_ec._8_4_ = *(undefined4 *)(pauVar6[2] + 4);
    if (auStack_ec._8_4_ != 0) {
      *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
    }
  }
  uStack_11c = 5;
  uStack_120 = 0x13a8ba;
  uStack_228 = 0x50013a8ba;
  uVar4 = unnamed_function_7014(param2,&uStack_228);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar11 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar11;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  iVar13 = puVar12[2];
  *(undefined1 *)(iVar13 + 0x8b0) = 1;
  uStack_e0 = 2;
  if (iVar5 < 1) {
    iVar5 = 0;
  }
  dStack_d8 = (double)(iVar5 + 0x32);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(iVar13 + 0x8b8,&uStack_e0);
  piVar8 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  if ((int *)auStack_ec._0_4_ != (int *)0x0) {
    *(int *)(auStack_ec._0_4_ + 4) = *(int *)(auStack_ec._0_4_ + 4) + 1;
  }
  if ((int *)auStack_ec._8_4_ != (int *)0x0) {
    *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
  }
  iVar5 = puVar12[2];
  *(undefined1 *)(iVar5 + 0x8e0) = 1;
  uStack_e0 = uStack_108;
  uStack_df = uStack_107;
  dStack_d8 = (double)uStack_100;
  piStack_bc = (int *)auStack_ec._8_4_;
  uStack_c0 = auStack_ec._4_4_;
  piStack_c4 = (int *)auStack_ec._0_4_;
  piStack_c8 = (int *)auStack_f0;
  piStack_cc = piStack_f4;
  piStack_d0 = (int *)uStack_f8;
  unnamed_function_240(iVar5 + 0x8e8,&uStack_e0);
  piVar8 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar14 = puVar12[2];
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 7;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)((int)piStack_cc + 0x13) = 0;
  *(uint *)((int)piStack_cc + 0xf) = CONCAT31(uRam0013a8d3,iRam0013a8cf._3_1_);
  piStack_cc[3] = iRam0013a8cf;
  uStack_124 = 1;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_128 = &uStack_e0;
  uStack_230 = CONCAT44(1,puStack_128);
  unnamed_function_5491(uVar14,&uStack_230);
  piVar8 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar14 = puVar12[2];
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piVar8 = (int *)export::_Znwm(0x18);
  *piVar8 = 0x174328;
  piVar8[1] = 0;
  piVar8[2] = 0;
  puVar9 = (undefined8 *)export::_Znwm(0x10);
  piVar8[4] = 0xd;
  piVar8[5] = -0x7ffffff0;
  piVar8[3] = (int)puVar9;
  *(undefined1 *)((int)puVar9 + 0xd) = 0;
  *(ulonglong *)((int)puVar9 + 5) = CONCAT53(uRam00134ff4,uRam00134ff1);
  *puVar9 = CONCAT35(uRam00134ff1,uRam00134fec);
  uStack_12c = 1;
  piStack_d0 = piVar8 + 3;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  puStack_130 = &uStack_e0;
  uStack_238 = CONCAT44(1,puStack_130);
  piStack_cc = piVar8;
  unnamed_function_5491(uVar14,&uStack_238);
  piVar8 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((*(char *)(puVar12[2] + 0x81c) == '\x01') &&
     (iVar5 = unnamed_function_7011(&uStack_108), iVar5 != 0)) {
    param2_00 = 0;
    do {
      param1_01 = puVar12[2];
      uVar14 = unnamed_function_7012(&uStack_108,param2_00);
      unnamed_function_5689(&uStack_210,uVar14);
      uVar2 = uStack_13c;
      uVar1 = uStack_164;
      uVar14 = uStack_18c;
      uStack_e0 = 0;
      cStack_8 = cStack_138 == '\x01';
      if ((bool)cStack_8) {
        auStack_a8 = auStack_1d8;
        auStack_80 = auStack_1b0;
        uStack_b0 = uStack_1e0;
        uStack_c0 = auStack_1f0._0_4_;
        piStack_bc = auStack_1f0._4_4_;
        uStack_b8 = auStack_1f0._8_8_;
        piStack_d0 = auStack_200._0_4_;
        piStack_cc = auStack_200._4_4_;
        piStack_c8 = auStack_200._8_4_;
        piStack_c4 = auStack_200._12_4_;
        uStack_e0 = (undefined1)uStack_210;
        uStack_df = (undefined7)(CONCAT44(uStack_20c,uStack_210) >> 8);
        dStack_d8 = (double)uStack_208;
        auStack_98 = auStack_1c8;
        auStack_1c8 = ZEXT816(0);
        uStack_88 = uStack_1b8;
        uStack_1b8 = 0;
        auStack_70 = auStack_1a0;
        uStack_60 = uStack_190;
        uStack_190 = 0;
        uStack_18c = 0;
        uStack_5c = uVar14;
        auStack_58 = auStack_188;
        auStack_48 = auStack_178;
        uStack_38 = uStack_168;
        uStack_168 = 0;
        uStack_164 = 0;
        uStack_34 = uVar1;
        auStack_30 = auStack_160;
        auStack_20 = auStack_150;
        uStack_10 = uStack_140;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_c = uVar2;
        auStack_1a0 = ZEXT816(0);
        auStack_178 = ZEXT816(0);
        auStack_150 = ZEXT816(0);
      }
      unnamed_function_5701(param1_01,1,param2_00 + 0x32,&uStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(&uStack_e0);
      }
      if (cStack_138 == '\x01') {
        unnamed_function_5330(&uStack_210);
      }
      uVar10 = unnamed_function_7011(&uStack_108);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar10);
  }
  iVar5 = *(int *)*puVar12;
  if (iVar5 != 0) {
    uStack_20c = 0xb;
    uStack_210 = 0x12e617;
    dStack_d8 = 0.0;
    piStack_d0 = (int *)0x0;
    piStack_cc = (int *)0x0;
    piStack_c8 = (int *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = 4;
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    piStack_c8 = piStack_c4 + 3;
    uStack_240 = CONCAT44(uStack_20c,uStack_210);
    uStack_268 = CONCAT71(uStack_df,uStack_e0);
    auStack_260._8_4_ = piStack_d0;
    auStack_260._0_8_ = dStack_d8;
    auStack_260._12_4_ = piStack_cc;
    uStack_248 = CONCAT44(piStack_bc,uStack_c0);
    uStack_250 = CONCAT44(piStack_c4,piStack_c8);
    unnamed_function_5354(iVar5,&uStack_240,&uStack_268);
  }
  uVar14 = auStack_ec._8_4_;
  if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_ec._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar14 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar14 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar14 = auStack_ec._0_4_;
  if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_ec._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar14 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar14 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(CONCAT44(uVar4,piStack_f4));
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F6115   WASM index 6115  Address 0x806281cb */

void unnamed_function_6115(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6129(*param1,param3,0);
  return;
}



/* F6116   WASM index 6116  Address 0x806281da */

void unnamed_function_6116(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6129(*param1,param3,1);
  return;
}



/* F6117   WASM index 6117  Address 0x806281ea */

void unnamed_function_6117(int *param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 **param1_00;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 **appuStack_a8 [2];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined8 ***pppuStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [16];
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  iVar10 = 0;
  puVar6 = (undefined4 *)*param1;
  if (*(uint *)(param3 + 8) < 4) {
    uStack_8 = 0;
    puStack_c = &uStack_8;
  }
  else {
    iVar7 = **(int **)(param3 + 4);
    uStack_8 = 0;
    puStack_c = &uStack_8;
    if (0 < iVar7) {
      do {
        if (*(uint *)(param3 + 8) < iVar10 * 8 + 0xcU) break;
        iVar8 = *(int *)(param3 + 4) + iVar10 * 8;
        iVar9 = *(int *)(iVar8 + 4);
        uVar12 = *(undefined4 *)(iVar8 + 8);
        puVar4 = &uStack_8;
        puVar11 = (undefined8 *)uStack_8;
        while (puVar3 = puVar4, puVar11 != (undefined8 *)0x0) {
          while (puVar4 = puVar11, *(int *)(puVar4 + 2) <= iVar9) {
            if (*(int *)(puVar4 + 2) == iVar9) goto code_r0x80628317;
            puVar11 = *(undefined8 **)((int)puVar4 + 4);
            if (*(undefined8 **)((int)puVar4 + 4) == (undefined8 *)0x0) {
              puVar3 = (undefined8 *)((int)puVar4 + 4);
              goto code_r0x806282be;
            }
          }
          puVar11 = *(undefined8 **)puVar4;
        }
code_r0x806282be:
        puVar11 = (undefined8 *)export::_Znwm(0x18);
        *puVar11 = 0;
        *(undefined8 **)puVar3 = puVar11;
        *(undefined4 *)((int)puVar11 + 0x14) = 0;
        *(int *)(puVar11 + 2) = iVar9;
        *(undefined8 **)(puVar11 + 1) = puVar4;
        puVar4 = *(undefined8 **)puStack_c;
        if (*(undefined8 **)puStack_c == (undefined8 *)0x0) {
          puVar4 = puStack_c;
        }
        puStack_c = puVar4;
        unnamed_function_395((undefined8 *)uStack_8,puVar11);
        uStack_8 = CONCAT44(uStack_8._4_4_ + 1,(undefined8 *)uStack_8);
        puVar4 = puVar11;
code_r0x80628317:
        *(undefined4 *)((int)puVar4 + 0x14) = uVar12;
        iVar10 = iVar10 + 1;
      } while (iVar10 != iVar7);
    }
  }
  iVar10 = puVar6[2];
  param1_00 = (undefined8 **)(iVar10 + 0x910);
  if (*(char *)(iVar10 + 0x91c) != '\x01') {
    *(undefined8 *)(iVar10 + 0x914) = 0;
    *param1_00 = (undefined8 *)(iVar10 + 0x914);
    if (uStack_8._4_4_ != 0) {
      puVar4 = (undefined8 *)unnamed_function_6130(param1_00,(undefined8 *)uStack_8,param1_00);
      *(undefined8 **)(puVar4 + 1) = (undefined8 *)(iVar10 + 0x914);
      *(undefined8 **)(iVar10 + 0x914) = puVar4;
      do {
        puVar11 = puVar4;
        puVar4 = *(undefined8 **)puVar11;
      } while (puVar4 != (undefined8 *)0x0);
      *param1_00 = puVar11;
      *(int *)(iVar10 + 0x918) = uStack_8._4_4_;
    }
    *(undefined1 *)(iVar10 + 0x91c) = 1;
    goto code_r0x8062842a;
  }
  if (param1_00 == &puStack_c) goto code_r0x8062842a;
  if (*(int *)(iVar10 + 0x918) == 0) {
    puVar4 = (undefined8 *)unnamed_function_6130(param1_00,(undefined8 *)uStack_8,param1_00);
    *(undefined8 **)(iVar10 + 0x914) = puVar4;
    puVar11 = (undefined8 *)(iVar10 + 0x914);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined8 **)(puVar4 + 1) = puVar11;
      goto code_r0x8062840b;
    }
  }
  else {
    puVar4 = (undefined8 *)
             unnamed_function_6131
                       (param1_00,*(undefined4 *)(iVar10 + 0x914),(undefined8 *)uStack_8,param1_00);
    *(undefined8 **)(iVar10 + 0x914) = puVar4;
    if (puVar4 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)(iVar10 + 0x914);
    }
    else {
code_r0x8062840b:
      do {
        puVar11 = puVar4;
        puVar4 = *(undefined8 **)puVar11;
      } while (*(undefined8 **)puVar11 != (undefined8 *)0x0);
    }
  }
  *param1_00 = puVar11;
  *(int *)(iVar10 + 0x918) = uStack_8._4_4_;
code_r0x8062842a:
  uVar12 = puVar6[2];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_30;
  _auStack_38 = auVar1 << 0x40;
  uStack_40 = 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar5 + 0x17) = 4;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  puVar5[3] = 0x73657964;
  uStack_10 = 1;
  _auStack_28 = ZEXT816(0);
  uStack_30._0_4_ = puVar5 + 3;
  uStack_30._4_4_ = puVar5;
  puStack_14 = &uStack_40;
  uStack_b0 = CONCAT44(1,puStack_14);
  unnamed_function_5491(uVar12,&uStack_b0);
  uVar12 = auStack_24._8_4_;
  if (((int *)auStack_24._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(auStack_24._8_4_);
    iVar10 = *(int *)(uVar12 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar12 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  uVar12 = auStack_24._0_4_;
  if (((int *)auStack_24._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(auStack_24._0_4_);
    iVar10 = *(int *)(uVar12 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar12 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  piVar2 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar10 = unnamed_function_5699(puVar6[2]);
  iVar7 = *(int *)*puVar6;
  if (iVar7 != 0) {
    uStack_44 = 0xb;
    uStack_48 = 0x12e617;
    _auStack_38 = ZEXT816(0);
    _auStack_28 = ZEXT816(0);
    uStack_40 = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_24._0_4_ = puVar5;
    auStack_28 = (undefined1  [4])(puVar5 + 3);
    uStack_b8 = CONCAT44(uStack_44,uStack_48);
    uStack_e0 = CONCAT71(uStack_3f,uStack_40);
    auStack_d8 = _auStack_38;
    uStack_c0 = auStack_24._4_8_;
    uStack_c8 = _auStack_28;
    unnamed_function_5354(iVar7,&uStack_b8,&uStack_e0);
    if (iVar10 != 0) {
      uStack_4c = 0xd;
      uStack_50 = 0x144d48;
      uVar12 = *(undefined4 *)*puVar6;
      _auStack_90 = ZEXT816(0);
      auStack_a0 = ZEXT816(0);
      appuStack_a8[0] = (undefined8 **)CONCAT31(appuStack_a8[0]._1_3_,4);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      uStack_7c = 1;
      auStack_8c._0_4_ = puVar6;
      auStack_90 = (undefined1  [4])(puVar6 + 3);
      pppuStack_80 = appuStack_a8;
      uStack_e8 = CONCAT44(1,pppuStack_80);
      unnamed_function_5755(&uStack_78,&uStack_e8);
      uStack_f0 = CONCAT44(uStack_4c,uStack_50);
      uStack_118 = uStack_78;
      auStack_110 = auStack_70;
      auStack_100 = auStack_60;
      unnamed_function_5354(uVar12,&uStack_f0,&uStack_118);
      uVar12 = auStack_8c._8_4_;
      if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(auStack_8c._8_4_);
        iVar10 = *(int *)(uVar12 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar12 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
        }
      }
      uVar12 = auStack_8c._0_4_;
      if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(auStack_8c._0_4_);
        iVar10 = *(int *)(uVar12 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar12 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
        }
      }
      uVar12 = auStack_a0._12_4_;
      if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
        iVar10 = *(int *)(uVar12 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar12 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
        }
      }
    }
  }
  appuStack_a8[0] = &puStack_c;
  unnamed_function_4939(appuStack_a8,(undefined8 *)uStack_8);
  return;
}



/* F6118   WASM index 6118  Address 0x806288e1 */

void unnamed_function_6118(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  double dVar11;
  longlong lVar12;
  int param1_00;
  int param1_01;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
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
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined3 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined3 uStack_124;
  undefined4 auStack_120 [2];
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined4 uStack_e7;
  undefined3 uStack_e3;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 ***pppuStack_8c;
  int iStack_88;
  char cStack_81;
  undefined4 ***pppuStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char acStack_58 [20];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  uStack_2c = 0x1b;
  uStack_30 = 0x1515f9;
  uStack_160 = 0x1b001515f9;
  unnamed_function_5528(auStack_28,&uStack_160,param3,0);
  uStack_6c = 4;
  uStack_70 = 0x132604;
  uStack_5c = 0x1b;
  uStack_60 = 0x1515f9;
  uStack_64 = 0xd;
  uStack_68 = 0x138b45;
  uStack_168 = 0x400132604;
  uVar4 = unnamed_function_7014(auStack_28,&uStack_168);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar11 = unnamed_function_5753(uVar4);
  }
  else {
    lVar12 = unnamed_function_5751(uVar4);
    dVar11 = (double)lVar12;
  }
  uVar6 = unnamed_function_5280(dVar11);
  uStack_170 = CONCAT44(uStack_5c,uStack_60);
  uStack_178 = CONCAT44(uStack_64,uStack_68);
  uVar4 = (undefined4)((ulonglong)dVar11 >> 0x20);
  unnamed_function_5693(acStack_58,param3,&uStack_170,&uStack_178,uVar6);
  param1_01 = param1_00 + 0x958;
  iVar5 = unnamed_function_5754(param1_01);
  if (iVar5 == 0) {
    piStack_fc = (int *)export::_Znwm(0x18);
    piStack_fc[5] = 0;
    *piStack_fc = 0x174360;
    *(undefined1 (*) [16])(piStack_fc + 1) = ZEXT816(0);
    *(undefined1 *)(param1_00 + 0x950) = 1;
    uStack_118 = 0;
    auStack_120[0] = CONCAT31(auStack_120[0]._1_3_,5);
    piStack_110 = (int *)0x0;
    piStack_10c = (int *)0x0;
    piStack_108 = (int *)0x0;
    piStack_104 = (int *)0x0;
    piStack_100 = piStack_fc + 3;
    unnamed_function_240(param1_01,auStack_120);
    piVar8 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar8 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  piVar8 = (int *)0x1c0b78;
  if (acStack_58[0] == '\x04') {
    piVar8 = piStack_40;
  }
  if (piVar8[1] != 0) {
    iVar13 = piVar8[1] * 0x28;
    iVar5 = *piVar8;
    do {
      uStack_74 = 4;
      uStack_78 = 0x12eb5d;
      uStack_180 = 0x40012eb5d;
      uVar4 = unnamed_function_7014(iVar5,&uStack_180);
      iVar7 = unnamed_function_5749(uVar4);
      if (iVar7 == 0) {
        dVar11 = unnamed_function_5753(uVar4);
      }
      else {
        lVar12 = unnamed_function_5751(uVar4);
        dVar11 = (double)lVar12;
      }
      iVar7 = unnamed_function_5280(dVar11);
      uVar4 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (iVar7 != 0) {
        export::_ZNSt3__29to_stringEi(&pppuStack_8c,iVar7);
        uStack_12c = 6;
        uStack_130 = 0x1439cf;
        pppuStack_80 = pppuStack_8c;
        iStack_7c = iStack_88;
        if (-1 < cStack_81) {
          pppuStack_80 = &pppuStack_8c;
          iStack_7c = (int)cStack_81;
        }
        uStack_188 = 0x6001439cf;
        uVar6 = unnamed_function_7014(iVar5,&uStack_188);
        iVar7 = unnamed_function_5754(uVar6);
        if (iVar7 == 0) {
          piVar10 = (int *)0x0;
          piVar8 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piVar8 + 0x17) = 0;
          *piVar8 = 0x174328;
          piVar8[1] = 0;
          piVar8[2] = 0;
          *(undefined1 *)(piVar8 + 3) = 0;
          piStack_108 = piVar8 + 3;
          uVar2 = 3;
          uVar3 = 0;
          piVar14 = (int *)0x0;
          uStack_f8 = 0;
code_r0x80628d3b:
          piVar17 = (int *)0x0;
        }
        else {
          uStack_134 = 6;
          uStack_138 = 0x1439cf;
          uStack_190 = 0x6001439cf;
          puVar9 = (undefined1 *)unnamed_function_7014(iVar5,&uStack_190);
          uStack_128._0_3_ = (undefined3)*(undefined4 *)(puVar9 + 1);
          uStack_128._3_1_ = (undefined1)*(undefined4 *)(puVar9 + 4);
          uStack_124 = (undefined3)((uint)*(undefined4 *)(puVar9 + 4) >> 8);
          piStack_108 = *(int **)(puVar9 + 0x10);
          uVar3 = *(undefined8 *)(puVar9 + 8);
          uVar2 = *puVar9;
          piVar8 = *(int **)(puVar9 + 0x14);
          if (piVar8 != (int *)0x0) {
            piVar8[1] = piVar8[1] + 1;
          }
          piVar10 = *(int **)(puVar9 + 0x18);
          piVar14 = *(int **)(puVar9 + 0x1c);
          if (piVar14 != (int *)0x0) {
            piVar14[1] = piVar14[1] + 1;
          }
          uStack_f8 = *(undefined4 *)(puVar9 + 0x20);
          piVar17 = *(int **)(puVar9 + 0x24);
          if (piVar17 == (int *)0x0) goto code_r0x80628d3b;
          piVar17[1] = piVar17[1] + 1;
        }
        uStack_118 = CONCAT44(CONCAT31(uStack_124,uStack_128._3_1_),uStack_128 << 8);
        uStack_118 = CONCAT71(uStack_118._1_7_,uVar2);
        auStack_120[0] = 0x1439bf;
        piStack_110 = (int *)uVar3;
        piStack_10c = (int *)((ulonglong)uVar3 >> 0x20);
        if (piVar8 != (int *)0x0) {
          piVar8[1] = piVar8[1] + 1;
        }
        if (piVar14 != (int *)0x0) {
          piVar14[1] = piVar14[1] + 1;
        }
        if (piVar17 != (int *)0x0) {
          piVar17[1] = piVar17[1] + 1;
        }
        uStack_144 = 6;
        uStack_148 = 0x138b35;
        uStack_198 = 0x600138b35;
        piStack_104 = piVar8;
        piStack_100 = piVar10;
        piStack_fc = piVar14;
        piStack_f4 = piVar17;
        uVar6 = unnamed_function_7014(iVar5,&uStack_198);
        iVar7 = unnamed_function_5754(uVar6);
        if (iVar7 == 0) {
          uVar6 = 0;
          piVar10 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piVar10 + 0x17) = 0;
          *piVar10 = 0x174328;
          piVar10[1] = 0;
          piVar10[2] = 0;
          *(undefined1 *)(piVar10 + 3) = 0;
          piStack_d8 = piVar10 + 3;
          uStack_e8 = 3;
          uStack_e0 = 0;
          piVar15 = (int *)0x0;
          uStack_c8 = 0;
code_r0x80628efb:
          piVar16 = (int *)0x0;
        }
        else {
          uStack_14c = 6;
          uStack_150 = 0x138b35;
          uStack_1a0 = 0x600138b35;
          puVar9 = (undefined1 *)unnamed_function_7014(iVar5,&uStack_1a0);
          uStack_140._0_3_ = (undefined3)*(undefined4 *)(puVar9 + 1);
          uStack_140._3_1_ = (undefined1)*(undefined4 *)(puVar9 + 4);
          uStack_13c = (undefined3)((uint)*(undefined4 *)(puVar9 + 4) >> 8);
          piStack_d8 = *(int **)(puVar9 + 0x10);
          uStack_e0 = *(undefined8 *)(puVar9 + 8);
          uStack_e8 = *puVar9;
          piVar10 = *(int **)(puVar9 + 0x14);
          if (piVar10 != (int *)0x0) {
            piVar10[1] = piVar10[1] + 1;
          }
          uVar6 = *(undefined4 *)(puVar9 + 0x18);
          piVar15 = *(int **)(puVar9 + 0x1c);
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          uStack_c8 = *(undefined4 *)(puVar9 + 0x20);
          piVar16 = *(int **)(puVar9 + 0x24);
          if (piVar16 == (int *)0x0) goto code_r0x80628efb;
          piVar16[1] = piVar16[1] + 1;
        }
        uStack_e7 = uStack_140;
        uStack_e3 = uStack_13c;
        uStack_f0 = 0x130738;
        if (piVar10 != (int *)0x0) {
          piVar10[1] = piVar10[1] + 1;
        }
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar15[1] + 1;
        }
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
        }
        uStack_bc = 2;
        puStack_c0 = auStack_120;
        uStack_1a8 = CONCAT44(2,puStack_c0);
        piStack_d4 = piVar10;
        uStack_d0 = uVar6;
        piStack_cc = piVar15;
        piStack_c4 = piVar16;
        unnamed_function_5756(&uStack_b8,&uStack_1a8);
        uStack_1b0 = CONCAT44(iStack_7c,pppuStack_80);
        uStack_1d8 = uStack_b8;
        auStack_1d0 = auStack_b0;
        auStack_1c0 = auStack_a0;
        unnamed_function_7016(param1_01,&uStack_1b0,&uStack_1d8);
        piVar1 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar7 = piStack_f4[1], piStack_f4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar7 = piStack_fc[1], piStack_fc[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar7 = piStack_104[1], piStack_104[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar16 != (int *)0x0) && (iVar7 = piVar16[1], piVar16[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar16[2];
          if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar15 != (int *)0x0) && (iVar7 = piVar15[1], piVar15[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar15[2];
          if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar17 != (int *)0x0) && (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar17[2];
          if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar14 != (int *)0x0) && (iVar7 = piVar14[1], piVar14[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar14[2];
          if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar7 = piVar8[2];
          if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (cStack_81 < '\0') {
          unnamed_function_14769(pppuStack_8c);
        }
      }
      iVar5 = iVar5 + 0x28;
      iVar13 = iVar13 + -0x28;
    } while (iVar13 != 0);
  }
  uStack_118 = 0;
  auStack_120[0] = CONCAT31(auStack_120[0]._1_3_,3);
  piStack_10c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_10c + 0x17) = 8;
  *piStack_10c = 0x174328;
  piStack_10c[1] = 0;
  piStack_10c[2] = 0;
  *(undefined1 *)(piStack_10c + 5) = 0;
  piStack_10c[3] = 0x65746f6e;
  piStack_10c[4] = 0x706c6548;
  uStack_154 = 1;
  piStack_108 = (int *)0x0;
  piStack_104 = (int *)0x0;
  piStack_100 = (int *)0x0;
  piStack_fc = (int *)0x0;
  piStack_110 = piStack_10c + 3;
  puStack_158 = auStack_120;
  uStack_1e0 = CONCAT44(1,puStack_158);
  unnamed_function_5491(param1_00,&uStack_1e0);
  piVar8 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar8 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_34[2];
    if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_44[2];
    if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6119   WASM index 6119  Address 0x806297bd */

void unnamed_function_6119(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 param1_00;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  longlong lVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  uint param2_00;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined4 auStack_588 [2];
  undefined1 auStack_580 [16];
  undefined4 uStack_570;
  int *piStack_56c;
  undefined4 uStack_568;
  int *piStack_564;
  undefined4 uStack_560;
  int *piStack_55c;
  undefined4 uStack_558;
  undefined1 auStack_550 [16];
  undefined4 uStack_540;
  int *piStack_53c;
  undefined4 uStack_538;
  int *piStack_534;
  undefined4 uStack_530;
  int *piStack_52c;
  undefined4 *puStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined1 auStack_508 [16];
  undefined4 uStack_4f8;
  int *piStack_4f4;
  undefined4 uStack_4f0;
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined1 auStack_4d8 [16];
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  int *piStack_4bc;
  undefined4 uStack_4b8;
  int *piStack_4b4;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  double dStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 ***pppuStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 ***pppuStack_370;
  int iStack_36c;
  undefined1 auStack_368 [8];
  undefined8 uStack_360;
  undefined1 auStack_358 [12];
  int *piStack_34c;
  undefined4 uStack_348;
  int *piStack_344;
  undefined4 uStack_340;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  undefined4 uStack_310;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined4 ***pppuStack_2e0;
  undefined4 uStack_2dc;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined4 ***pppuStack_2ac;
  int iStack_2a8;
  char cStack_2a1;
  undefined4 ***pppuStack_2a0;
  int iStack_29c;
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined4 uStack_258;
  int *piStack_254;
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [12];
  undefined4 ***pppuStack_240;
  int iStack_23c;
  undefined1 auStack_238 [16];
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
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
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [20];
  int *piStack_144;
  int *piStack_13c;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [20];
  int *piStack_114;
  int *piStack_10c;
  int *piStack_104;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [12];
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar16 = (undefined4 *)*param1;
  uVar17 = puVar16[2];
  uStack_4dc = 0x1b;
  uStack_4e0 = 0x151989;
  uStack_590 = 0x1b00151989;
  unnamed_function_5528(auStack_4d8,&uStack_590,param3,0);
  uStack_51c = 4;
  uStack_520 = 0x132604;
  uStack_50c = 0x1b;
  uStack_510 = 0x151989;
  uStack_514 = 0xd;
  uStack_518 = 0x1316d7;
  uStack_598 = 0x400132604;
  uVar4 = unnamed_function_7014(auStack_4d8,&uStack_598);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar14 = unnamed_function_5753(uVar4);
  }
  else {
    lVar15 = unnamed_function_5751(uVar4);
    dVar14 = (double)lVar15;
  }
  uVar6 = unnamed_function_5280(dVar14);
  uStack_5a0 = CONCAT44(uStack_50c,uStack_510);
  uStack_5a8 = CONCAT44(uStack_514,uStack_518);
  uVar4 = (undefined4)((ulonglong)dVar14 >> 0x20);
  unnamed_function_5693(auStack_508,param3,&uStack_5a0,&uStack_5a8,uVar6);
  auStack_588[0] = 0x147772;
  auStack_580 = auStack_4d8;
  uStack_570 = uStack_4c8;
  piStack_56c = piStack_4c4;
  if (piStack_4c4 != (int *)0x0) {
    piStack_4c4[1] = piStack_4c4[1] + 1;
  }
  uStack_568 = uStack_4c0;
  piStack_564 = piStack_4bc;
  if (piStack_4bc != (int *)0x0) {
    piStack_4bc[1] = piStack_4bc[1] + 1;
  }
  uStack_560 = uStack_4b8;
  piStack_55c = piStack_4b4;
  if (piStack_4b4 != (int *)0x0) {
    piStack_4b4[1] = piStack_4b4[1] + 1;
  }
  uStack_558 = 0x134001;
  auStack_550 = auStack_508;
  uStack_540 = uStack_4f8;
  piStack_53c = piStack_4f4;
  if (piStack_4f4 != (int *)0x0) {
    piStack_4f4[1] = piStack_4f4[1] + 1;
  }
  uStack_538 = uStack_4f0;
  piStack_534 = piStack_4ec;
  if (piStack_4ec != (int *)0x0) {
    piStack_4ec[1] = piStack_4ec[1] + 1;
  }
  uStack_530 = uStack_4e8;
  piStack_52c = piStack_4e4;
  if (piStack_4e4 != (int *)0x0) {
    piStack_4e4[1] = piStack_4e4[1] + 1;
  }
  uStack_524 = 2;
  puStack_528 = auStack_588;
  uStack_5b0 = CONCAT44(2,puStack_528);
  unnamed_function_5756(auStack_128,&uStack_5b0);
  piVar18 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar5 = piStack_52c[1], piStack_52c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_52c);
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_534;
  if ((piStack_534 != (int *)0x0) &&
     (iVar5 = piStack_534[1], piStack_534[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_534);
    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_53c;
  if ((piStack_53c != (int *)0x0) &&
     (iVar5 = piStack_53c[1], piStack_53c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_53c);
    (**(code **)((ulonglong)*(uint *)(*piStack_53c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_55c;
  if ((piStack_55c != (int *)0x0) &&
     (iVar5 = piStack_55c[1], piStack_55c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_55c);
    (**(code **)((ulonglong)*(uint *)(*piStack_55c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_564;
  if ((piStack_564 != (int *)0x0) &&
     (iVar5 = piStack_564[1], piStack_564[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_564);
    (**(code **)((ulonglong)*(uint *)(*piStack_564 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_56c;
  if ((piStack_56c != (int *)0x0) &&
     (iVar5 = piStack_56c[1], piStack_56c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_56c);
    (**(code **)((ulonglong)*(uint *)(*piStack_56c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4e4 != (int *)0x0) &&
     (iVar5 = piStack_4e4[1], piStack_4e4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4e4[2];
    if ((iVar5 == 0) || (piStack_4e4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4ec != (int *)0x0) &&
     (iVar5 = piStack_4ec[1], piStack_4ec[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4ec[2];
    if ((iVar5 == 0) || (piStack_4ec[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4f4 != (int *)0x0) &&
     (iVar5 = piStack_4f4[1], piStack_4f4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4f4[2];
    if ((iVar5 == 0) || (piStack_4f4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4b4 != (int *)0x0) &&
     (iVar5 = piStack_4b4[1], piStack_4b4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4b4[2];
    if ((iVar5 == 0) || (piStack_4b4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4bc != (int *)0x0) &&
     (iVar5 = piStack_4bc[1], piStack_4bc[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4bc[2];
    if ((iVar5 == 0) || (piStack_4bc[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4c4 != (int *)0x0) &&
     (iVar5 = piStack_4c4[1], piStack_4c4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(CONCAT44(uVar4,piStack_4c4));
    iVar5 = piStack_4c4[2];
    if ((iVar5 == 0) || (piStack_4c4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 0x10) * 4))(piStack_4c4);
    }
  }
  uStack_12c = 4;
  uStack_130 = 0x147772;
  uStack_390 = 0x400147772;
  uVar4 = unnamed_function_7014(auStack_128,&uStack_390);
  uStack_15c = 8;
  uStack_160 = 0x1306be;
  uStack_398 = 0x8001306be;
  uVar6 = unnamed_function_7014(uVar4,&uStack_398);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar14 = unnamed_function_5753(uVar6);
  }
  else {
    lVar15 = unnamed_function_5751(uVar6);
    dVar14 = (double)lVar15;
  }
  uVar6 = unnamed_function_5280(dVar14);
  unnamed_function_5691(auStack_158,uVar17,uVar6);
  uStack_164 = 6;
  uStack_168 = 0x133496;
  uStack_3a0 = 0x600133496;
  uVar6 = unnamed_function_7014(uVar4,&uStack_3a0);
  iVar5 = unnamed_function_5754(uVar6);
  if (iVar5 != 0) {
    uStack_16c = 5;
    uStack_170 = 0x1341f6;
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    uStack_198 = 5;
    puStack_174 = (undefined4 *)export::_Znwm(0x18);
    puStack_174[5] = 0;
    *puStack_174 = 0x174360;
    *(undefined1 (*) [16])(puStack_174 + 1) = ZEXT816(0);
    puStack_178 = puStack_174 + 3;
    uStack_3a8 = CONCAT44(uStack_16c,uStack_170);
    auStack_3d0._1_7_ = uStack_197;
    auStack_3d0[0] = uStack_198;
    auStack_3d0._8_8_ = uStack_190;
    auStack_3c0 = auStack_188;
    uStack_3b0 = CONCAT44(puStack_174,puStack_178);
    unnamed_function_7016(auStack_158,&uStack_3a8,auStack_3d0);
  }
  uStack_1cc = 4;
  uStack_1d0 = 0x140bc2;
  uStack_19c = 3;
  uStack_1a0 = 0x140ba7;
  uStack_3d8 = 0x400140bc2;
  uVar6 = unnamed_function_7014(uVar4,&uStack_3d8);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar14 = unnamed_function_5753(uVar6);
  }
  else {
    lVar15 = unnamed_function_5751(uVar6);
    dVar14 = (double)lVar15;
  }
  iVar5 = unnamed_function_5280(dVar14);
  uStack_1c8 = 2;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_3f8 = 0;
  auStack_3f0 = ZEXT816(0);
  dStack_400 = (double)iVar5;
  uStack_3e0 = CONCAT44(uStack_19c,uStack_1a0);
  uStack_408 = CONCAT71(uStack_1c7,2);
  uVar6 = (undefined4)((ulonglong)dVar14 >> 0x20);
  dStack_1c0 = dStack_400;
  unnamed_function_7016(auStack_158,&uStack_3e0,&uStack_408);
  uStack_1fc = 5;
  uStack_200 = 0x1341f6;
  uStack_410 = 0x5001341f6;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_158,&uStack_410);
  auStack_1f8 = *pauVar7;
  uStack_1e8 = *(undefined4 *)pauVar7[1];
  piStack_1e4 = *(int **)(pauVar7[1] + 4);
  if (piStack_1e4 != (int *)0x0) {
    piStack_1e4[1] = piStack_1e4[1] + 1;
  }
  uStack_1e0 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_1dc = *(int **)(pauVar7[1] + 0xc);
  if (piStack_1dc != (int *)0x0) {
    piStack_1dc[1] = piStack_1dc[1] + 1;
  }
  uStack_1d8 = *(undefined4 *)pauVar7[2];
  piStack_1d4 = *(int **)(pauVar7[2] + 4);
  if (piStack_1d4 != (int *)0x0) {
    piStack_1d4[1] = piStack_1d4[1] + 1;
  }
  uStack_204 = 4;
  uStack_208 = 0x134001;
  uStack_418 = 0x400134001;
  pcVar8 = (char *)unnamed_function_7014(auStack_128,&uStack_418);
  piVar18 = (int *)0x1c0b78;
  if (*pcVar8 == '\x04') {
    piVar18 = *(int **)(pcVar8 + 0x18);
  }
  if (piVar18[1] != 0) {
    iVar5 = *piVar18;
    iVar13 = iVar5 + piVar18[1] * 0x28;
    do {
      uStack_20c = 8;
      uStack_210 = 0x13ae65;
      uStack_420 = 0x80013ae65;
      uVar6 = unnamed_function_7014(iVar5,&uStack_420);
      iVar9 = unnamed_function_5749(uVar6);
      if (iVar9 == 0) {
        dVar14 = unnamed_function_5753(uVar6);
      }
      else {
        lVar15 = unnamed_function_5751(uVar6);
        dVar14 = (double)lVar15;
      }
      uVar10 = unnamed_function_5280(dVar14);
      uVar6 = (undefined4)((ulonglong)dVar14 >> 0x20);
      unnamed_function_5695(auStack_238,iVar5);
      iVar9 = unnamed_function_7011(auStack_238);
      if (iVar9 == 0) {
        export::_ZNSt3__29to_stringEi(&pppuStack_370,uVar10);
        pppuStack_240 = pppuStack_370;
        iStack_23c = iStack_36c;
        if (-1 < auStack_368[3]) {
          pppuStack_240 = &pppuStack_370;
          iStack_23c = (int)auStack_368[3];
        }
        uStack_498 = CONCAT44(iStack_23c,pppuStack_240);
        unnamed_function_7017(auStack_1f8,&uStack_498);
        if (auStack_368[3] < '\0') {
          unnamed_function_14769(pppuStack_370);
        }
      }
      else {
        _auStack_250 = ZEXT816(0);
        uStack_260 = 0;
        uStack_258 = 0;
        piStack_254 = (int *)0x0;
        uStack_268 = 4;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        puVar12[5] = 0;
        *puVar12 = 0x1743b8;
        *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
        uStack_26c = 5;
        uStack_270 = 0x12eb5c;
        auStack_24c._0_4_ = puVar12;
        auStack_250 = (undefined1  [4])(puVar12 + 3);
        uStack_428 = 0x50012eb5c;
        param1_00 = unnamed_function_7014(iVar5,&uStack_428);
        iVar9 = unnamed_function_7011(param1_00);
        if (iVar9 != 0) {
          param2_00 = 0;
          do {
            uVar11 = unnamed_function_7011(auStack_238);
            if (uVar11 <= param2_00) break;
            pauVar7 = (undefined1 (*) [16])unnamed_function_7012(param1_00,param2_00);
            auStack_450 = *pauVar7;
            uStack_288 = *(undefined4 *)pauVar7[1];
            iStack_284 = *(int *)(pauVar7[1] + 4);
            uVar3 = *(undefined8 *)pauVar7[1];
            if (iStack_284 != 0) {
              *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
            }
            uStack_280 = *(undefined4 *)(pauVar7[1] + 8);
            iStack_27c = *(int *)(pauVar7[1] + 0xc);
            if (iStack_27c != 0) {
              *(int *)(iStack_27c + 4) = *(int *)(iStack_27c + 4) + 1;
            }
            uStack_278 = *(undefined4 *)pauVar7[2];
            iStack_274 = *(int *)(pauVar7[2] + 4);
            uStack_430 = *(undefined8 *)pauVar7[2];
            if (iStack_274 != 0) {
              *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
            }
            auStack_440._8_4_ = uStack_280;
            auStack_440._0_8_ = uVar3;
            auStack_440._12_4_ = iStack_27c;
            auStack_298 = auStack_450;
            unnamed_function_7013(&uStack_268,auStack_450);
            uVar11 = unnamed_function_7011(param1_00);
            param2_00 = param2_00 + 1;
          } while (param2_00 < uVar11);
        }
        export::_ZNSt3__29to_stringEi(&pppuStack_2ac,uVar10);
        pppuStack_2a0 = pppuStack_2ac;
        iStack_29c = iStack_2a8;
        if (-1 < cStack_2a1) {
          pppuStack_2a0 = &pppuStack_2ac;
          iStack_29c = (int)cStack_2a1;
        }
        _auStack_368 = auStack_238;
        pppuStack_370 = (undefined4 ****)0x135932;
        if (piStack_224 != (int *)0x0) {
          piStack_224[1] = piStack_224[1] + 1;
        }
        auVar2._4_4_ = uStack_220;
        auVar2._0_4_ = piStack_224;
        auVar2._8_4_ = piStack_21c;
        auVar2._12_4_ = 0;
        _auStack_358 = auVar2 << 0x20;
        if (piStack_21c != (int *)0x0) {
          piStack_21c[1] = piStack_21c[1] + 1;
        }
        uStack_348 = uStack_218;
        piStack_344 = piStack_214;
        if (piStack_214 != (int *)0x0) {
          piStack_214[1] = piStack_214[1] + 1;
        }
        uStack_374 = 5;
        uStack_378 = 0x145286;
        uStack_458 = 0x500145286;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_458);
        uStack_340 = 0x145116;
        auStack_338 = *pauVar7;
        piStack_324 = *(int **)(pauVar7[1] + 4);
        uStack_328 = *(undefined4 *)pauVar7[1];
        if (piStack_324 != (int *)0x0) {
          piStack_324[1] = piStack_324[1] + 1;
        }
        uStack_320 = *(undefined4 *)(pauVar7[1] + 8);
        piStack_31c = *(int **)(pauVar7[1] + 0xc);
        if (piStack_31c != (int *)0x0) {
          piStack_31c[1] = piStack_31c[1] + 1;
        }
        uStack_318 = *(undefined4 *)pauVar7[2];
        piStack_314 = *(int **)(pauVar7[2] + 4);
        if (piStack_314 != (int *)0x0) {
          piStack_314[1] = piStack_314[1] + 1;
        }
        auStack_308._1_7_ = uStack_267;
        auStack_308[0] = uStack_268;
        auStack_308._8_8_ = uStack_260;
        uStack_310 = 0x133f60;
        uStack_2f8 = uStack_258;
        piStack_2f4 = piStack_254;
        if (piStack_254 != (int *)0x0) {
          piStack_254[1] = piStack_254[1] + 1;
        }
        uStack_2f0 = auStack_250;
        piStack_2ec = (int *)auStack_24c._0_4_;
        if ((int *)auStack_24c._0_4_ != (int *)0x0) {
          *(int *)(auStack_24c._0_4_ + 4) = *(int *)(auStack_24c._0_4_ + 4) + 1;
        }
        uStack_2e8 = auStack_24c._4_4_;
        piStack_2e4 = (int *)auStack_24c._8_4_;
        if ((int *)auStack_24c._8_4_ != (int *)0x0) {
          *(int *)(auStack_24c._8_4_ + 4) = *(int *)(auStack_24c._8_4_ + 4) + 1;
        }
        uStack_2dc = 3;
        pppuStack_2e0 = &pppuStack_370;
        uStack_460 = CONCAT44(3,pppuStack_2e0);
        unnamed_function_5756(&uStack_2d8,&uStack_460);
        uStack_468 = CONCAT44(iStack_29c,pppuStack_2a0);
        uStack_490 = uStack_2d8;
        auStack_488 = auStack_2d0;
        auStack_478 = auStack_2c0;
        unnamed_function_7016(auStack_1f8,&uStack_468,&uStack_490);
        piVar18 = piStack_2e4;
        if ((piStack_2e4 != (int *)0x0) &&
           (iVar9 = piStack_2e4[1], piStack_2e4[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_2e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_2ec;
        if ((piStack_2ec != (int *)0x0) &&
           (iVar9 = piStack_2ec[1], piStack_2ec[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_2ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_2f4;
        if ((piStack_2f4 != (int *)0x0) &&
           (iVar9 = piStack_2f4[1], piStack_2f4[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_2f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_314;
        if ((piStack_314 != (int *)0x0) &&
           (iVar9 = piStack_314[1], piStack_314[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_314);
          (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_31c;
        if ((piStack_31c != (int *)0x0) &&
           (iVar9 = piStack_31c[1], piStack_31c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_31c);
          (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_324;
        if ((piStack_324 != (int *)0x0) &&
           (iVar9 = piStack_324[1], piStack_324[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_324);
          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_344;
        if ((piStack_344 != (int *)0x0) &&
           (iVar9 = piStack_344[1], piStack_344[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_344);
          (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_34c;
        if ((piStack_34c != (int *)0x0) &&
           (iVar9 = piStack_34c[1], piStack_34c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_34c);
          (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (((int *)auStack_358._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_358._4_4_ + 4), *(int *)(auStack_358._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,auStack_358._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(auStack_358._4_4_ + 8);
          if ((iVar9 == 0) || (*(int *)(auStack_358._4_4_ + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,auStack_358._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (cStack_2a1 < '\0') {
          unnamed_function_14769(pppuStack_2ac);
        }
        uVar10 = auStack_24c._8_4_;
        if (((int *)auStack_24c._8_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_24c._8_4_ + 4), *(int *)(auStack_24c._8_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,auStack_24c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._8_4_ + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(uVar10 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar10 = auStack_24c._0_4_;
        if (((int *)auStack_24c._0_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_24c._0_4_ + 4), *(int *)(auStack_24c._0_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,auStack_24c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._0_4_ + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(uVar10 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar18 = piStack_254;
        if ((piStack_254 != (int *)0x0) &&
           (iVar9 = piStack_254[1], piStack_254[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_254);
          (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
      }
      piVar18 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar9 = piStack_214[1], piStack_214[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar6,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar18 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar9 = piStack_21c[1], piStack_21c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar6,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar18 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar9 = piStack_224[1], piStack_224[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar6,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar18[2];
        if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      iVar5 = iVar5 + 0x28;
    } while (iVar5 != iVar13);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_360;
  _auStack_368 = auVar1 << 0x40;
  pppuStack_370 = (undefined4 ***)CONCAT31(pppuStack_370._1_3_,3);
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar12 + 0x17) = 7;
  *puVar12 = 0x174328;
  *(undefined8 *)(puVar12 + 1) = 0;
  *(undefined1 *)((int)puVar12 + 0x13) = 0;
  *(uint *)((int)puVar12 + 0xf) = CONCAT31(uRam0012f07e,uRam0012f07a._3_1_);
  puVar12[3] = uRam0012f07a;
  uStack_37c = 1;
  _auStack_358 = ZEXT816(0);
  uStack_360._0_4_ = puVar12 + 3;
  uStack_360._4_4_ = puVar12;
  pppuStack_380 = &pppuStack_370;
  uStack_4a0 = CONCAT44(1,pppuStack_380);
  unnamed_function_5491(uVar17,&uStack_4a0);
  piVar18 = piStack_34c;
  if ((piStack_34c != (int *)0x0) &&
     (iVar5 = piStack_34c[1], piStack_34c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,piStack_34c);
    (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar10 = auStack_358._4_4_;
  if (((int *)auStack_358._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_358._4_4_ + 4), *(int *)(auStack_358._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,auStack_358._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = uStack_360._4_4_;
  if ((uStack_360._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_360._4_4_[1], uStack_360._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_360._4_4_ + 8) * 4))(CONCAT44(uVar6,uStack_360._4_4_))
    ;
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  uStack_384 = 8;
  uStack_388 = 0x1306be;
  uStack_4a8 = 0x8001306be;
  iVar5 = 0;
  uVar4 = unnamed_function_7014(uVar4,&uStack_4a8);
  iVar13 = unnamed_function_5749(uVar4);
  if (iVar13 == 0) {
    dVar14 = unnamed_function_5753(uVar4);
  }
  else {
    lVar15 = unnamed_function_5751(uVar4);
    dVar14 = (double)lVar15;
  }
  iVar13 = unnamed_function_5280(dVar14);
  uVar4 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if (iVar13 == 0) {
    iVar5 = unnamed_function_5696(uVar17);
  }
  piVar18 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar13 = piStack_1d4[1], piStack_1d4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piVar18[2];
    if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar13 = piStack_1dc[1], piStack_1dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piVar18[2];
    if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar13 = piStack_1e4[1], piStack_1e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piVar18[2];
    if ((iVar13 == 0) || (piVar18[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_134 != (int *)0x0) &&
     (iVar13 = piStack_134[1], piStack_134[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_134[2];
    if ((iVar13 == 0) || (piStack_134[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar13 = piStack_13c[1], piStack_13c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_13c[2];
    if ((iVar13 == 0) || (piStack_13c[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_144 != (int *)0x0) &&
     (iVar13 = piStack_144[1], piStack_144[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_144[2];
    if ((iVar13 == 0) || (piStack_144[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_104 != (int *)0x0) &&
     (iVar13 = piStack_104[1], piStack_104[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_104[2];
    if ((iVar13 == 0) || (piStack_104[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_10c != (int *)0x0) &&
     (iVar13 = piStack_10c[1], piStack_10c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_10c[2];
    if ((iVar13 == 0) || (piStack_10c[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar13 = piStack_114[2];
    if ((iVar13 == 0) || (piStack_114[2] = iVar13 + -1, iVar13 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar13 = *(int *)*puVar16;
  if (iVar13 != 0) {
    uStack_4 = 0xb;
    uStack_8 = 0x12e617;
    auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_18._4_4_ = puVar12;
    auStack_18._0_4_ = puVar12 + 3;
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = CONCAT71(uStack_2f,uStack_30);
    auStack_b8 = auStack_28;
    uStack_a0 = uStack_10;
    uStack_a8 = auStack_18;
    unnamed_function_5354(iVar13,&uStack_98,&uStack_c0);
    if (iVar5 != 0) {
      uStack_34 = 0xd;
      uStack_38 = 0x144d48;
      uVar17 = *(undefined4 *)*puVar16;
      _auStack_78 = ZEXT816(0);
      auStack_88 = ZEXT816(0);
      auStack_90[0] = 4;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      puVar16[5] = 0;
      *puVar16 = 0x1743b8;
      *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
      uStack_64 = 1;
      auStack_74._0_4_ = puVar16;
      auStack_78 = (undefined1  [4])(puVar16 + 3);
      puStack_68 = auStack_90;
      uStack_c8 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_c8);
      uStack_d0 = CONCAT44(uStack_34,uStack_38);
      uStack_f8 = uStack_60;
      auStack_f0 = auStack_58;
      auStack_e0 = auStack_48;
      unnamed_function_5354(uVar17,&uStack_d0,&uStack_f8);
      uVar17 = auStack_74._8_4_;
      if (((int *)auStack_74._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_74._8_4_ + 4), *(int *)(auStack_74._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_74._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._8_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar17 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar17 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar17 = auStack_74._0_4_;
      if (((int *)auStack_74._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_74._0_4_ + 4), *(int *)(auStack_74._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_74._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._0_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar17 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar17 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar17 = auStack_88._12_4_;
      if (((int *)auStack_88._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))
                  (CONCAT44(uVar4,auStack_88._12_4_));
        iVar5 = *(int *)(uVar17 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar17 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
    }
  }
  return;
}



/* F6120   WASM index 6120  Address 0x8062b3d8 */

void unnamed_function_6120(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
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
  undefined4 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  puVar9 = (undefined4 *)*param1;
  uStack_2c = 10;
  uStack_30 = 0x147148;
  uStack_58 = 0xa00147148;
  uVar2 = unnamed_function_7014(param2,&uStack_58);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(dVar7);
  uStack_34 = 0xc;
  uStack_38 = 0x147124;
  uStack_60 = 0xc00147124;
  uVar2 = unnamed_function_7014(param2,&uStack_60);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(dVar7);
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  puStack_10 = (undefined4 *)0x0;
  piStack_c = (int *)0x0;
  iVar10 = puVar9[2];
  *(undefined1 *)(iVar10 + 0x7a0) = 1;
  uStack_28 = 2;
  if (iVar3 == 0) {
    iVar3 = 1000;
  }
  dStack_20 = (double)iVar3;
  uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_240(iVar10 + 0x7a8,&uStack_28);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  puStack_10 = (undefined4 *)0x0;
  piStack_c = (int *)0x0;
  iVar3 = puVar9[2];
  *(undefined1 *)(iVar3 + 2000) = 1;
  uStack_28 = 2;
  if (iVar4 == 0) {
    iVar4 = 1000;
  }
  dStack_20 = (double)iVar4;
  unnamed_function_240(iVar3 + 0x7d8,&uStack_28);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar11 = puVar9[2];
  dStack_20 = 0.0;
  uStack_28 = 3;
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  piVar5[4] = 0xd;
  piVar5[5] = -0x7ffffff0;
  piVar5[3] = (int)puVar6;
  *(undefined1 *)((int)puVar6 + 0xd) = 0;
  *(ulonglong *)((int)puVar6 + 5) = CONCAT53(uRam0014715b,uRam00147158);
  *puVar6 = CONCAT35(uRam00147158,uRam00147153);
  uStack_3c = 1;
  piStack_18 = piVar5 + 3;
  puStack_10 = (undefined4 *)0x0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  puStack_40 = &uStack_28;
  uStack_68 = CONCAT44(1,puStack_40);
  piStack_14 = piVar5;
  unnamed_function_5491(uVar11,&uStack_68);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar11 = puVar9[2];
  dStack_20 = 0.0;
  uStack_28 = 3;
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  piVar5[4] = 0xf;
  piVar5[5] = -0x7ffffff0;
  piVar5[3] = (int)puVar6;
  *(undefined1 *)((int)puVar6 + 0xf) = 0;
  *(ulonglong *)((int)puVar6 + 7) = CONCAT71(uRam00147139,uRam00147138);
  *puVar6 = CONCAT17(uRam00147138,uRam00147131);
  uStack_44 = 1;
  piStack_18 = piVar5 + 3;
  puStack_10 = (undefined4 *)0x0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  puStack_48 = &uStack_28;
  uStack_70 = CONCAT44(1,puStack_48);
  piStack_14 = piVar5;
  unnamed_function_5491(uVar11,&uStack_70);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar3 = *(int *)*puVar9;
  if (iVar3 != 0) {
    uStack_4c = 0xd;
    uStack_50 = 0x13fc2e;
    dStack_20 = 0.0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    puStack_10 = (undefined4 *)0x0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_28 = 4;
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
    puStack_10 = piStack_c + 3;
    uStack_78 = CONCAT44(uStack_4c,uStack_50);
    uStack_a0 = CONCAT71(uStack_27,uStack_28);
    auStack_98._8_4_ = piStack_18;
    auStack_98._0_8_ = dStack_20;
    auStack_98._12_4_ = piStack_14;
    uStack_80 = CONCAT44(piStack_4,uStack_8);
    uStack_88 = CONCAT44(piStack_c,puStack_10);
    unnamed_function_5354(iVar3,&uStack_78,&uStack_a0);
  }
  return;
}



/* F6121   WASM index 6121  Address 0x8062bb77 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_6121(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int ***pppiVar4;
  double dVar5;
  longlong lVar6;
  double param1_00;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int param1_01;
  uint uVar15;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  int **ppiStack_78;
  undefined4 ***pppuStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 uStack_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  int ***pppiStack_28;
  undefined4 uStack_24;
  int ***pppiStack_20;
  undefined4 uStack_1c;
  int ***pppiStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar7 = (undefined4 *)*param1;
  uStack_4 = 6;
  uStack_8 = 0x154105;
  uStack_b0 = 0x600154105;
  uVar2 = unnamed_function_7014(param2,&uStack_b0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  pppiVar4 = (int ***)unnamed_function_5280(dVar5);
  iVar3 = *(int *)*puVar7;
  if ((iVar3 == 0) || (dVar5 = (double)(int)pppiVar4, dVar5 == *(double *)(iVar3 + 0x28))) {
    uStack_9c = 6;
    piStack_a0 = (int *)0x15168b;
    uStack_108 = 0x60015168b;
    uVar2 = unnamed_function_7014(param2,&uStack_108);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_68 = (int *)0x0;
    piStack_64 = (int *)0x0;
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    iVar8 = puVar7[2];
    *(undefined1 *)(iVar8 + 0x740) = 1;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,2);
    uStack_70 = (double)iVar3;
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_240(iVar8 + 0x748,&ppiStack_78);
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uStack_c = 6;
    uStack_10 = 0x151f21;
    uStack_110 = 0x600151f21;
    uVar2 = unnamed_function_7014(param2,&uStack_110);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_68 = (int *)0x0;
    piStack_64 = (int *)0x0;
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    iVar8 = puVar7[2];
    *(undefined1 *)(iVar8 + 0x770) = 1;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,2);
    uStack_70 = (double)iVar3;
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_240(iVar8 + 0x778,&ppiStack_78);
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = puVar7[2];
    uStack_70._0_4_ = (int ****)0x0;
    uStack_70._4_4_ = (int *)0x0;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,3);
    piStack_64 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_64 + 0x17) = 5;
    *piStack_64 = 0x174328;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    *(undefined1 *)((int)piStack_64 + 0x11) = 0;
    *(undefined1 *)(piStack_64 + 4) = uRam001390ee;
    piStack_64[3] = iRam001390ea;
    uStack_14 = 1;
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_68 = piStack_64 + 3;
    pppiStack_18 = &ppiStack_78;
    uStack_118 = CONCAT44(1,pppiStack_18);
    unnamed_function_5491(uVar9,&uStack_118);
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = puVar7[2];
    uStack_70._0_4_ = (int ****)0x0;
    uStack_70._4_4_ = (int *)0x0;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,3);
    piStack_64 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_64 + 0x17) = 5;
    *piStack_64 = 0x174328;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    *(undefined1 *)((int)piStack_64 + 0x11) = 0;
    *(undefined1 *)(piStack_64 + 4) = uRam0013b810;
    piStack_64[3] = iRam0013b80c;
    uStack_1c = 1;
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_68 = piStack_64 + 3;
    pppiStack_20 = &ppiStack_78;
    uStack_120 = CONCAT44(1,pppiStack_20);
    unnamed_function_5491(uVar9,&uStack_120);
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar3 = *(int *)*puVar7;
    if (iVar3 != 0) {
      uStack_24 = 0xb;
      pppiStack_28 = (int ***)0x12e617;
      uStack_70._0_4_ = (int ****)0x0;
      uStack_70._4_4_ = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      puStack_60 = (undefined4 *)0x0;
      piStack_5c = (int *)0x0;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,4);
      piStack_5c = (int *)export::_Znwm(0x18);
      piStack_5c[5] = 0;
      *piStack_5c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT816(0);
      puStack_60 = piStack_5c + 3;
      uStack_128 = CONCAT44(uStack_24,pppiStack_28);
      uStack_150 = CONCAT44(pppuStack_74,ppiStack_78);
      auStack_148._4_4_ = uStack_70._4_4_;
      auStack_148._0_4_ = (int ****)uStack_70;
      auStack_148._8_4_ = piStack_68;
      auStack_148._12_4_ = piStack_64;
      uStack_130 = CONCAT44(piStack_54,uStack_58);
      uStack_138 = CONCAT44(piStack_5c,puStack_60);
      unnamed_function_5354(iVar3,&uStack_128,&uStack_150);
    }
  }
  else {
    uStack_c = 6;
    uStack_10 = 0x15168b;
    uStack_b8 = 0x60015168b;
    uVar2 = unnamed_function_7014(param2,&uStack_b8);
    iVar8 = unnamed_function_5749(uVar2);
    if (iVar8 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar6;
    }
    pppiStack_20 = (int ***)unnamed_function_5280(param1_00);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar8 = *(int *)(iVar3 + 200);
    pppiStack_18 = pppiVar4;
    if (iVar8 != 0) {
      iVar13 = iVar8 << 3;
      piVar10 = *(int **)(iVar3 + 0xc4);
      do {
        if ((int ***)*piVar10 == pppiVar4) {
          piVar10[1] = (int)pppiStack_20;
          goto code_r0x8062c552;
        }
        piVar10 = piVar10 + 2;
        iVar13 = iVar13 + -8;
      } while (iVar13 != 0);
    }
    piStack_a0 = *(int **)(iVar3 + 0xc4) + iVar8 * 2;
    piVar10 = (int *)(iVar3 + 0xc4);
    uStack_70._0_4_ = &pppiStack_20;
    pppuStack_74 = &pppiStack_18;
    ppiStack_78 = &piStack_a0;
    if (*(int *)(iVar3 + 0xcc) == iVar8) {
      iVar8 = *(int *)(iVar3 + 200);
      uVar11 = iVar8 + 1;
      uStack_70._4_4_ = piVar10;
      if (0x1fffffff < uVar11) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = *(uint *)(iVar3 + 0xcc) << 1;
      if (uVar15 <= uVar11) {
        uVar15 = uVar11;
      }
      uVar12 = 0x1fffffff;
      if (*(uint *)(iVar3 + 0xcc) < 0xfffffff) {
        uVar12 = uVar15;
      }
      if (uVar12 == 0) {
        iVar13 = 0;
      }
      else {
        if (0x1fffffff < uVar12) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar13 = export::_Znwm(uVar12 << 3);
      }
      iVar8 = iVar8 * 8;
      piVar14 = (int *)(iVar13 + iVar8);
      *piVar14 = (int)pppiStack_18;
      piVar14[1] = (int)pppiStack_20;
      param1_01 = *piVar10;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,param1_01,iVar13);
      }
      *(uint *)(iVar3 + 0xcc) = uVar12;
      *(uint *)(iVar3 + 200) = uVar11;
      *piVar10 = iVar13;
      if (param1_01 != 0) {
        unnamed_function_14769(param1_01);
      }
      *ppiStack_78 = piVar14 + 2;
      piVar10 = piStack_a0;
    }
    else {
      piStack_a0[1] = (int)pppiStack_20;
      *piStack_a0 = (int)pppiVar4;
      piVar10 = piStack_a0 + 2;
    }
    *(int *)(iVar3 + 200) = (int)piVar10 - *(int *)(iVar3 + 0xc4) >> 3;
code_r0x8062c552:
    uVar9 = *(undefined4 *)*puVar7;
    uStack_70._0_4_ = (int ****)0x0;
    uStack_70._4_4_ = (int *)0x0;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,3);
    piStack_64 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_64 + 0x17) = 6;
    *piStack_64 = 0x174328;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    *(undefined1 *)((int)piStack_64 + 0x12) = 0;
    *(undefined2 *)(piStack_64 + 4) = uRam00134c0d;
    piStack_64[3] = iRam00134c09;
    uStack_14 = 2;
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_40 = 0;
    uStack_50 = 2;
    _auStack_38 = ZEXT816(0);
    piStack_68 = piStack_64 + 3;
    pppiStack_18 = &ppiStack_78;
    uStack_c0 = CONCAT44(2,pppiStack_18);
    dStack_48 = dVar5;
    unnamed_function_5351(uVar9,&uStack_c0);
    piVar10 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar9 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar9 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uStack_a4 = 6;
    uStack_a8 = 0x15168b;
    uStack_1c = 0xe;
    pppiStack_20 = (int ***)0x1351ff;
    uVar9 = *(undefined4 *)*puVar7;
    uStack_c8 = 0x60015168b;
    piStack_68 = (int *)0x0;
    piStack_64 = (int *)0x0;
    ppiStack_78 = (int **)CONCAT31(ppiStack_78._1_3_,2);
    puStack_60 = (undefined4 *)0x0;
    piStack_5c = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_70 = dVar5;
    uVar2 = unnamed_function_7014(param2,&uStack_c8);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uStack_24 = 2;
    uStack_40 = 0;
    uStack_50 = 2;
    _auStack_38 = ZEXT816(0);
    dStack_48 = (double)iVar3;
    pppiStack_28 = &ppiStack_78;
    uStack_d0 = CONCAT44(2,pppiStack_28);
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5755(&piStack_a0,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_1c,pppiStack_20);
    uStack_100 = CONCAT44(uStack_9c,piStack_a0);
    auStack_f8 = auStack_98;
    auStack_e8 = auStack_88;
    unnamed_function_5354(uVar9,&uStack_d8,&uStack_100);
    piVar10 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar9 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar9 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  return;
}



/* F6122   WASM index 6122  Address 0x8062cb72 */

void unnamed_function_6122(undefined4 *param1,undefined4 param2,int param3)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  uint param4;
  int iVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 aauStack_2e8 [2] [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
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
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 auStack_190 [2];
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  int *piStack_16c;
  undefined1 auStack_168 [8];
  double dStack_160;
  int iStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int *piStack_144;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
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
  
  piVar15 = (int *)*param1;
  uStack_4 = 0x15;
  uStack_8 = 0x150f64;
  uStack_230 = 0x1500150f64;
  param4 = unnamed_function_5523(&uStack_230);
  uStack_c = 0xe;
  uStack_10 = 0x1402cd;
  uStack_238 = 0xe001402cd;
  iVar7 = unnamed_function_5523(&uStack_238);
  uStack_3c = 0x15;
  uStack_40 = 0x150f64;
  uStack_240 = 0x1500150f64;
  unnamed_function_5528(auStack_38,&uStack_240,param3,0);
  uStack_6c = 6;
  uStack_70 = 0x154105;
  uStack_248 = 0x600154105;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_248);
  auStack_68 = *pauVar8;
  uStack_58 = *(undefined4 *)pauVar8[1];
  piStack_54 = *(int **)(pauVar8[1] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar8[1] + 8);
  piStack_4c = *(int **)(pauVar8[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar8[2];
  piStack_44 = *(int **)(pauVar8[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  dVar13 = unnamed_function_5753(auStack_68);
  if (dVar13 <= 0.0) goto code_r0x8062e5fb;
  iVar9 = unnamed_function_5749(auStack_68);
  if (iVar9 == 0) {
    dVar13 = unnamed_function_5753(auStack_68);
  }
  else {
    lVar14 = unnamed_function_5751(auStack_68);
    dVar13 = (double)lVar14;
  }
  iVar9 = unnamed_function_5280(dVar13);
  _auStack_80 = ZEXT816(0);
  uStack_90 = 0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98 = 4;
  uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x1743b8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  uStack_9c = 4;
  uStack_a0 = 0x132604;
  auStack_7c._0_4_ = puVar10;
  auStack_80 = (undefined1  [4])(puVar10 + 3);
  uStack_250 = 0x400132604;
  uVar11 = unnamed_function_7014(auStack_38,&uStack_250);
  uVar6 = CONCAT44(uVar12,uVar11);
  dVar13 = unnamed_function_5753(uVar11);
  if (0.0 < dVar13) {
    uVar5 = 1;
    do {
      if (*(uint *)(param3 + 8) < iVar7 + param4) break;
      uStack_cc = 0xe;
      uStack_d0 = 0x1402cd;
      uStack_258 = 0xe001402cd;
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unnamed_function_5528(auStack_c8,&uStack_258,param3,param4);
      uStack_194 = 7;
      uStack_198 = 0x13c250;
      uStack_260 = 0x70013c250;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_c8,&uStack_260);
      auStack_190[0] = 0x13c24a;
      _auStack_188 = *pauVar8;
      iVar17 = *(int *)(pauVar8[1] + 4);
      auStack_178 = *(undefined1 (*) [8])pauVar8[1];
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      uStack_170 = *(undefined4 *)(pauVar8[1] + 8);
      piStack_16c = *(int **)(pauVar8[1] + 0xc);
      if (piStack_16c != (int *)0x0) {
        *(int *)((int)piStack_16c + 4) = *(int *)((int)piStack_16c + 4) + 1;
      }
      iVar17 = *(int *)(pauVar8[2] + 4);
      auStack_168 = (undefined1  [8])*(undefined8 *)pauVar8[2];
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      uStack_19c = 6;
      uStack_1a0 = 0x1374bf;
      uStack_268 = 0x6001374bf;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_c8,&uStack_268);
      dStack_160._0_4_ = 0x137288;
      auVar20 = *pauVar8;
      iStack_158 = auVar20._0_4_;
      piStack_154 = auVar20._4_4_;
      uStack_150._0_4_ = auVar20._8_4_;
      uStack_150._4_4_ = auVar20._12_4_;
      piStack_144 = *(int **)(pauVar8[1] + 4);
      iStack_148 = *(int *)pauVar8[1];
      if (piStack_144 != (int *)0x0) {
        piStack_144[1] = piStack_144[1] + 1;
      }
      iVar17 = *(int *)(pauVar8[1] + 0xc);
      auStack_140 = *(undefined1 (*) [8])(pauVar8[1] + 8);
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar8[2];
      piStack_134 = *(int **)(pauVar8[2] + 4);
      if (piStack_134 != (int *)0x0) {
        *(int *)((int)piStack_134 + 4) = *(int *)((int)piStack_134 + 4) + 1;
      }
      uStack_1a4 = 6;
      uStack_1a8 = 0x13a0ea;
      uStack_270 = 0x60013a0ea;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_c8,&uStack_270);
      uStack_130 = 0x13a0d4;
      auStack_128 = *pauVar8;
      piStack_114 = *(int **)(pauVar8[1] + 4);
      uStack_118 = *(undefined4 *)pauVar8[1];
      if (piStack_114 != (int *)0x0) {
        piStack_114[1] = piStack_114[1] + 1;
      }
      uStack_110 = *(undefined4 *)(pauVar8[1] + 8);
      piStack_10c = *(int **)(pauVar8[1] + 0xc);
      if (piStack_10c != (int *)0x0) {
        piStack_10c[1] = piStack_10c[1] + 1;
      }
      uStack_108 = *(undefined4 *)pauVar8[2];
      piStack_104 = *(int **)(pauVar8[2] + 4);
      if (piStack_104 != (int *)0x0) {
        piStack_104[1] = piStack_104[1] + 1;
      }
      uStack_fc = 3;
      puStack_100 = auStack_190;
      uStack_278 = CONCAT44(3,puStack_100);
      unnamed_function_5756(auStack_f8,&uStack_278);
      uStack_280 = uStack_d8;
      auStack_290 = auStack_e8;
      auStack_2a0 = auStack_f8;
      unnamed_function_7013(&uStack_98,auStack_2a0);
      piVar19 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar17 = piStack_104[1], piStack_104[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar17 = piStack_10c[1], piStack_10c[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar17 = piStack_114[1], piStack_114[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar17 = piStack_134[1], piStack_134[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar11 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_140._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = *(int *)(uVar11 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar11 + 8) = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar17 = piStack_144[1], piStack_144[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar11 = auStack_168._4_4_;
      if (((int *)auStack_168._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_168._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = *(int *)(uVar11 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar11 + 8) = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar17 = piStack_16c[1], piStack_16c[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_16c);
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar11 = auStack_178._4_4_;
      if (((int *)auStack_178._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_178._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = *(int *)(uVar11 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar11 + 8) = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar17 = piStack_a4[1], piStack_a4[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar17 = piStack_ac[1], piStack_ac[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar19 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar17 = piStack_b4[1], piStack_b4[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uStack_9c = 4;
      uStack_a0 = 0x132604;
      uStack_2a8 = 0x400132604;
      uVar11 = unnamed_function_7014(auStack_38,&uStack_2a8);
      uVar6 = CONCAT44(uVar12,uVar11);
      dVar13 = unnamed_function_5753(uVar11);
      uVar1 = (ulonglong)uVar5;
      uVar5 = uVar5 + 1;
      param4 = iVar7 + param4;
    } while ((double)uVar1 < dVar13);
  }
  auStack_190[0] = 0x1354f2;
  auStack_188._1_7_ = uStack_97;
  auStack_188[0] = uStack_98;
  uStack_180 = uStack_90;
  auStack_178._4_4_ = piStack_84;
  auStack_178._0_4_ = uStack_88;
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_170 = auStack_80;
  piStack_16c = (int *)auStack_7c._0_4_;
  if (auStack_7c._0_4_ != 0) {
    *(int *)(auStack_7c._0_4_ + 4) = *(int *)(auStack_7c._0_4_ + 4) + 1;
  }
  auStack_168 = auStack_80._8_8_;
  if (auStack_7c._8_4_ != 0) {
    *(int *)(auStack_7c._8_4_ + 4) = *(int *)(auStack_7c._8_4_ + 4) + 1;
  }
  uStack_1b4 = 7;
  uStack_1b8 = 0x12f7ec;
  uStack_2b0 = 0x70012f7ec;
  uVar12 = unnamed_function_7014(auStack_38,&uStack_2b0);
  iVar7 = unnamed_function_5749(uVar12);
  if (iVar7 == 0) {
    dVar13 = unnamed_function_5753(uVar12);
  }
  else {
    lVar14 = unnamed_function_5751(uVar12);
    dVar13 = (double)lVar14;
  }
  iVar7 = unnamed_function_5280(dVar13);
  uStack_1ac = 2;
  iStack_148 = 0;
  piStack_144 = (int *)0x0;
  iStack_158 = CONCAT31(iStack_158._1_3_,2);
  dStack_160._0_4_ = 0x12f25e;
  _auStack_140 = ZEXT816(0);
  uStack_150 = (double)iVar7;
  puStack_1b0 = auStack_190;
  uStack_2b8 = CONCAT44(2,puStack_1b0);
  in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
  unnamed_function_5756(auStack_c8,&uStack_2b8);
  piVar19 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar7 = piStack_134[1], piStack_134[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar19[2];
    if ((iVar7 == 0) || (piVar19[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar12 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_140._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar12 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar19 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar19[2];
    if ((iVar7 == 0) || (piVar19[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar12 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar12 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar19 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar7 = piStack_16c[1], piStack_16c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar19[2];
    if ((iVar7 == 0) || (piVar19[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar12 = auStack_178._4_4_;
  if (((int *)auStack_178._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_178._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar12 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  iVar7 = *(int *)*piVar15;
  piVar19 = (int *)(iVar7 + 0xac);
  if (iVar7 == 0) {
    piVar19 = (int *)*piVar15 + 0x1f;
  }
  iVar7 = unnamed_function_7011(&uStack_98);
  if (iVar7 == 0) {
    uStack_1bc = 2;
    uStack_1c0 = 0x12f25e;
    uStack_2c0 = 0x20012f25e;
    uVar12 = unnamed_function_7014(auStack_c8,&uStack_2c0);
    iVar7 = unnamed_function_5749(uVar12);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(uVar12);
    }
    else {
      lVar14 = unnamed_function_5751(uVar12);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
    if (iVar7 == 0) {
      iVar7 = piVar19[1];
      if (iVar7 != 0) {
        iVar17 = iVar7 * 0x30;
        piVar16 = (int *)*piVar19;
        piVar18 = piVar16;
        do {
          iVar17 = iVar17 + -0x30;
          piVar3 = piVar16;
          piVar4 = piVar18;
          if (iVar9 == *piVar18) goto joined_r0x8062d913;
          piVar18 = piVar18 + 0xc;
          piVar16 = piVar16 + 0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      goto code_r0x8062da46;
    }
  }
  auStack_1e8 = auStack_c8;
  uStack_1d8 = uStack_b8;
  piStack_1d4 = piStack_b4;
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_1d0 = uStack_b0;
  piStack_1cc = piStack_ac;
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_1c8 = uStack_a8;
  piStack_1c4 = piStack_a4;
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  aauStack_2e8[0] = auStack_c8;
  unnamed_function_5118(piVar19,iVar9,aauStack_2e8);
code_r0x8062da46:
  iVar7 = *(int *)*piVar15;
  if (iVar7 != 0) {
    if (piVar19[1] != 0) {
      iVar17 = piVar19[1] * 0x30;
      piVar18 = (int *)*piVar19;
      do {
        if (*piVar18 == iVar9) {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uStack_180;
          _auStack_188 = auVar20 << 0x40;
          auStack_190[0] = CONCAT31(auStack_190[0]._1_3_,3);
          puVar10 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar10 + 0x17) = 8;
          *puVar10 = 0x174328;
          *(undefined8 *)(puVar10 + 1) = 0;
          *(undefined1 *)(puVar10 + 5) = 0;
          *(undefined8 *)(puVar10 + 3) = 0x73676154656c6f72;
          uStack_1ec = 2;
          _auStack_178 = ZEXT816(0);
          iStack_158 = 0;
          piStack_154 = (int *)0x0;
          dStack_160 = (double)iVar9;
          auStack_168[0] = 2;
          uStack_150._0_4_ = 0;
          uStack_150._4_4_ = (int *)0x0;
          iStack_148 = 0;
          piStack_144 = (int *)0x0;
          uStack_180._0_4_ = puVar10 + 3;
          uStack_180._4_4_ = puVar10;
          puStack_1f0 = auStack_190;
          uStack_2f0 = CONCAT44(2,puStack_1f0);
          unnamed_function_5351(iVar7,&uStack_2f0);
          piVar18 = piStack_144;
          if ((piStack_144 != (int *)0x0) &&
             (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piStack_144);
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = piVar18[2];
            if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar18 = uStack_150._4_4_;
          if ((uStack_150._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,uStack_150._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = piVar18[2];
            if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar18 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piStack_154);
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = piVar18[2];
            if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar18 = piStack_16c;
          if ((piStack_16c != (int *)0x0) &&
             (iVar7 = piStack_16c[1], piStack_16c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piStack_16c);
            (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = piVar18[2];
            if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar12 = auStack_178._4_4_;
          if (((int *)auStack_178._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,auStack_178._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = *(int *)(uVar12 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,uVar12);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar18 = uStack_180._4_4_;
          if ((uStack_180._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,uStack_180._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar7 = piVar18[2];
            if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
              in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          goto code_r0x8062e028;
        }
        piVar18 = piVar18 + 0xc;
        iVar17 = iVar17 + -0x30;
      } while (iVar17 != 0);
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_180;
    _auStack_188 = auVar2 << 0x40;
    auStack_190[0] = CONCAT31(auStack_190[0]._1_3_,3);
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar10 + 0x17) = 8;
    *puVar10 = 0x174328;
    *(undefined8 *)(puVar10 + 1) = 0;
    *(undefined1 *)(puVar10 + 5) = 0;
    *(undefined8 *)(puVar10 + 3) = 0x73676154656c6f72;
    uStack_1ec = 2;
    _auStack_178 = ZEXT816(0);
    iStack_158 = 0;
    piStack_154 = (int *)0x0;
    dStack_160 = (double)iVar9;
    auStack_168[0] = 2;
    uStack_150._0_4_ = 0;
    uStack_150._4_4_ = (int *)0x0;
    iStack_148 = 0;
    piStack_144 = (int *)0x0;
    uStack_180._0_4_ = puVar10 + 3;
    uStack_180._4_4_ = puVar10;
    puStack_1f0 = auStack_190;
    uStack_2f8 = CONCAT44(2,puStack_1f0);
    unnamed_function_5352(iVar7,&uStack_2f8);
    piVar18 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar18 = uStack_150._4_4_;
    if ((uStack_150._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar18 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar18 = piStack_16c;
    if ((piStack_16c != (int *)0x0) &&
       (iVar7 = piStack_16c[1], piStack_16c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_16c);
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar12 = auStack_178._4_4_;
    if (((int *)auStack_178._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_178._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar12 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar18 = uStack_180._4_4_;
    if ((uStack_180._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_180._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar18[2];
      if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
code_r0x8062e028:
    pauVar8 = (undefined1 (*) [16])0x0;
    if (piVar19[1] != 0) {
      iVar7 = piVar19[1] * 0x30;
      piVar19 = (int *)*piVar19;
      do {
        if (iVar9 == *piVar19) {
          pauVar8 = (undefined1 (*) [16])(piVar19 + 2);
          break;
        }
        piVar19 = piVar19 + 0xc;
        iVar7 = iVar7 + -0x30;
        pauVar8 = (undefined1 (*) [16])0x0;
      } while (iVar7 != 0);
    }
    uStack_1f4 = 10;
    uStack_1f8 = 0x135532;
    uVar12 = *(undefined4 *)*piVar15;
    uStack_180 = 0;
    auStack_188 = (undefined1  [8])(double)iVar9;
    auStack_190[0] = CONCAT31(auStack_190[0]._1_3_,2);
    _auStack_178 = ZEXT816(0);
    if (pauVar8 == (undefined1 (*) [16])0x0) {
      iStack_148 = 0;
      piStack_144 = (int *)0x0;
      iStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150._0_4_ = 0;
      uStack_150._4_4_ = (int *)0x0;
      _auStack_168 = ZEXT816(0);
    }
    else {
      _auStack_168 = *pauVar8;
      iStack_158 = *(int *)pauVar8[1];
      piStack_154 = *(int **)((int)pauVar8[1] + 4);
      if (piStack_154 != (int *)0x0) {
        piStack_154[1] = piStack_154[1] + 1;
      }
      uStack_150._0_4_ = *(int *)((int)pauVar8[1] + 8);
      uStack_150._4_4_ = *(int **)((int)pauVar8[1] + 0xc);
      if (uStack_150._4_4_ != (int *)0x0) {
        uStack_150._4_4_[1] = uStack_150._4_4_[1] + 1;
      }
      iStack_148 = *(int *)pauVar8[2];
      piStack_144 = *(int **)((int)pauVar8[2] + 4);
      if (piStack_144 != (int *)0x0) {
        piStack_144[1] = piStack_144[1] + 1;
      }
    }
    uStack_224 = 2;
    puStack_228 = auStack_190;
    uStack_300 = CONCAT44(2,puStack_228);
    unnamed_function_5755(&uStack_220,&uStack_300);
    uStack_308 = CONCAT44(uStack_1f4,uStack_1f8);
    uStack_330 = uStack_220;
    auStack_328 = auStack_218;
    auStack_318 = auStack_208;
    unnamed_function_5354(uVar12,&uStack_308,&uStack_330);
    piVar15 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar15[2];
      if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar15 = uStack_150._4_4_;
    if ((uStack_150._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar15[2];
      if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar15 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar15[2];
      if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar15 = piStack_16c;
    if ((piStack_16c != (int *)0x0) &&
       (iVar7 = piStack_16c[1], piStack_16c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_16c);
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar15[2];
      if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar12 = auStack_178._4_4_;
    if (((int *)auStack_178._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_178._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar12 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar15 = uStack_180._4_4_;
    if ((uStack_180._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar7 + -1,
       uStack_150 = (double)CONCAT44(uStack_150._4_4_,(int)uStack_150), iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_180._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar15[2];
      if ((iVar7 == 0) ||
         (piVar15[2] = iVar7 + -1, uStack_150 = (double)CONCAT44(uStack_150._4_4_,(int)uStack_150),
         iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uStack_150 = (double)CONCAT44(uStack_150._4_4_,(int)uStack_150);
      }
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piStack_a4[2];
    if ((iVar7 == 0) || (piStack_a4[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piStack_ac[2];
    if ((iVar7 == 0) || (piStack_ac[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_b4 != (int *)0x0) && (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piStack_b4[2];
    if ((iVar7 == 0) || (piStack_b4[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar12 = auStack_7c._8_4_;
  if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_7c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar12 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar12 = auStack_7c._0_4_;
  if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_7c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar12 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar12 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar15[2];
    if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
code_r0x8062e5fb:
  piVar15 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar15[2];
    if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar15[2];
    if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar15 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar15[2];
    if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
joined_r0x8062d913:
  for (; iVar17 != 0; iVar17 = iVar17 + -0x30) {
    *piVar4 = piVar4[0xc];
    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar4 + 2);
    unnamed_function_240(piVar4 + 2,piVar4 + 0xe);
    in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
    piVar3 = piVar3 + 0xc;
    piVar4 = piVar4 + 0xc;
  }
  unnamed_function_5087(piVar19,(int)piVar18 + ((int)piVar3 - (int)piVar16));
  goto code_r0x8062da46;
}



/* F6123   WASM index 6123  Address 0x8062e808 */

void unnamed_function_6123(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    puStack_c = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_c + 0x1f) = 0;
    *puStack_c = uRam0016a170;
    auVar1[0xf] = uRam0016a187;
    auVar1._0_15_ = auRam0016a178;
    *(undefined1 (*) [16])(puStack_c + 1) = auVar1;
    *(ulonglong *)((int)puStack_c + 0x17) = CONCAT71(uRam0016a188,uRam0016a187);
    lStack_8 = -0x7fffffdfffffffe1;
    unnamed_function_244(puVar2 + 2,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F6124   WASM index 6124  Address 0x8062e8a8 */

void unnamed_function_6124(undefined4 *param1,undefined1 (*param2) [16],int param3)

{
  undefined8 uVar1;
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
  if (*(char *)*puVar2 == '\0') {
    *(char *)*puVar2 = '\x01';
    unnamed_function_687
              (puVar2[4] + 0x88,*(int *)(param3 + 4),*(int *)(param3 + 4) + *(int *)(param3 + 8),
               *(int *)(param3 + 8));
    *(undefined1 *)(puVar2[4] + 0x94) = 1;
    uStack_18 = *(undefined4 *)param2[1];
    iStack_14 = *(int *)(param2[1] + 4);
    uVar1 = *(undefined8 *)param2[1];
    auStack_50 = *param2;
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2[1] + 8);
    iStack_c = *(int *)(param2[1] + 0xc);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)param2[2];
    iStack_4 = *(int *)(param2[2] + 4);
    uStack_30 = *(undefined8 *)param2[2];
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    auStack_40._8_4_ = uStack_10;
    auStack_40._0_8_ = uVar1;
    auStack_40._12_4_ = iStack_c;
    auStack_28 = auStack_50;
    unnamed_function_178(puVar2 + 2,auStack_50);
  }
  return;
}



/* F6125   WASM index 6125  Address 0x8062e9b4 */

void unnamed_function_6125(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  puVar2 = (undefined4 *)*param1;
  pcVar3 = (char *)*puVar2;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][6] = 0;
    auVar1._14_2_ = uRam001676c0;
    auVar1._0_14_ = auRam001676b2;
    *pauStack_c = auVar1;
    *(ulonglong *)(*pauStack_c + 0xe) = CONCAT62(uRam001676c2,uRam001676c0);
    lStack_8 = -0x7fffffdfffffffea;
    unnamed_function_244(puVar2 + 2,&pauStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  return;
}



/* F6126   WASM index 6126  Address 0x8062ea48 */

void unnamed_function_6126(undefined4 *param1,undefined4 param2)

{
  unnamed_function_6127(*param1,param2);
  return;
}



/* F6128   WASM index 6128  Address 0x806436fa */

void unnamed_function_6128(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0xc4) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xb8));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0xb4) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xa8));
  }
  if (*(int *)(param1 + 0x98) != 0) {
    *(undefined4 *)(param1 + 0x9c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x98));
  }
  if (*(int *)(param1 + 0x8c) != 0) {
    unnamed_function_5087(param1 + 0x8c,*(int *)(param1 + 0x8c));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x8c));
  }
  if (*(int *)(param1 + 0x80) != 0) {
    *(undefined4 *)(param1 + 0x84) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x80));
  }
  piVar2 = *(int **)(param1 + 0x7c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x74);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x6c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6129   WASM index 6129  Address 0x80643a93 */

void unnamed_function_6129(undefined4 *param1,int param2,int param3)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 **ppuStack_120;
  undefined4 *puStack_11c;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined8 *puStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  ulonglong uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_18;
  uint uStack_14;
  int iStack_c;
  uint uStack_8;
  
  iVar8 = 0;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  uStack_58 = 0;
  if ((3 < *(uint *)(param2 + 8)) && (iVar5 = **(int **)(param2 + 4), 0 < iVar5)) {
    uVar1 = 8;
    iVar6 = 0;
    do {
      if (*(uint *)(param2 + 8) < uVar1) break;
      uStack_128 = *(undefined4 *)(*(int *)(param2 + 4) + uVar1 + -4);
      puStack_124 = (undefined4 *)(iVar6 + iVar8 * 4);
      puStack_11c = &uStack_128;
      ppuStack_120 = &puStack_124;
      puStack_118 = &uStack_58;
      if (iVar8 == (int)uStack_50) {
        unnamed_function_350(&ppuStack_120);
        puVar4 = puStack_124;
      }
      else {
        *puStack_124 = uStack_128;
        puVar4 = puStack_124 + 1;
      }
      iVar8 = (int)puVar4 - (int)uStack_58 >> 2;
      uStack_58 = CONCAT44(iVar8,(int)uStack_58);
      uVar1 = uVar1 + 4;
      iVar5 = iVar5 + -1;
      iVar6 = (int)uStack_58;
    } while (iVar5 != 0);
  }
  unnamed_function_5700(&iStack_24,&uStack_58);
  iVar8 = (int)uStack_58;
  if ((int)uStack_58 != 0) {
    uStack_58 = uStack_58 & 0xffffffff;
    unnamed_function_14769(iVar8);
  }
  uVar1 = uStack_14;
  iVar8 = iStack_18;
  iVar5 = param1[2];
  if (param3 == 0) {
    if (*(char *)(iVar5 + 0x85c) == '\x01') {
      if ((int *)(iVar5 + 0x850) != &iStack_18) {
        unnamed_function_642((int *)(iVar5 + 0x850),iStack_18,iStack_18 + uStack_14 * 4,uStack_14);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x858) = 0;
      *(undefined8 *)(iVar5 + 0x850) = 0;
      if (uStack_14 != 0) {
        if (0x3fffffff < uStack_14) goto code_r0x80644b38;
        iVar6 = uStack_14 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x858) = uVar1;
        *(undefined4 *)(iVar5 + 0x854) = 0;
        *(undefined4 *)(iVar5 + 0x850) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x854) = uVar1;
      }
      *(undefined1 *)(iVar5 + 0x85c) = 1;
    }
    iVar8 = iStack_24;
    if (*(char *)(iVar5 + 0x87c) == '\x01') {
      if ((int *)(iVar5 + 0x870) != &iStack_24) {
        unnamed_function_642((int *)(iVar5 + 0x870),iStack_24,iStack_24 + uStack_20 * 4,uStack_20);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x878) = 0;
      *(undefined8 *)(iVar5 + 0x870) = 0;
      if (uStack_20 != 0) {
        if (0x3fffffff < uStack_20) goto code_r0x80644b38;
        iVar6 = uStack_20 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x878) = uStack_20;
        *(undefined4 *)(iVar5 + 0x874) = 0;
        *(undefined4 *)(iVar5 + 0x870) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x874) = uStack_20;
      }
      *(undefined1 *)(iVar5 + 0x87c) = 1;
    }
    uVar1 = uStack_8;
    iVar8 = iStack_c;
    if (*(char *)(iVar5 + 0x89c) == '\x01') {
      if ((int *)(iVar5 + 0x890) != &iStack_c) {
        unnamed_function_642((int *)(iVar5 + 0x890),iStack_c,iStack_c + uStack_8 * 4,uStack_8);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x898) = 0;
      *(undefined8 *)(iVar5 + 0x890) = 0;
      if (uStack_8 != 0) {
        if (0x3fffffff < uStack_8) {
code_r0x80644b38:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar6 = uStack_8 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x898) = uVar1;
        *(undefined4 *)(iVar5 + 0x894) = 0;
        *(undefined4 *)(iVar5 + 0x890) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x894) = uVar1;
      }
      *(undefined1 *)(iVar5 + 0x89c) = 1;
    }
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 6;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)((int)piStack_44 + 0x12) = 0;
    *(undefined2 *)(piStack_44 + 4) = uRam00146fe3;
    piStack_44[3] = iRam00146fdf;
    uStack_28 = 1;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    puStack_2c = &uStack_58;
    uStack_d0 = CONCAT44(1,puStack_2c);
    unnamed_function_5491(iVar5,&uStack_d0);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = param1[2];
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    piVar2[4] = 0xb;
    piVar2[5] = -0x7ffffff0;
    piVar2[3] = (int)puVar3;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    *(undefined4 *)((int)puVar3 + 7) = uRam00138bf5;
    *puVar3 = CONCAT17((undefined1)uRam00138bf5,uRam00138bee);
    uStack_5c = 1;
    piStack_48 = piVar2 + 3;
    _auStack_40 = ZEXT216(0);
    puStack_60 = &uStack_58;
    uStack_d8 = CONCAT44(1,puStack_60);
    piStack_44 = piVar2;
    unnamed_function_5491(uVar7,&uStack_d8);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = param1[2];
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined2 *)((int)piStack_44 + 0x16) = 0xa00;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined2 *)(piStack_44 + 5) = uRam0013ca26;
    *(undefined8 *)(piStack_44 + 3) = uRam0013ca1e;
    uStack_64 = 1;
    _auStack_40 = ZEXT216(0);
    piStack_48 = piStack_44 + 3;
    puStack_68 = &uStack_58;
    uStack_e0 = CONCAT44(1,puStack_68);
    unnamed_function_5491(uVar7,&uStack_e0);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    if (*(char *)(iVar5 + 0x86c) == '\x01') {
      if ((int *)(iVar5 + 0x860) != &iStack_18) {
        unnamed_function_642((int *)(iVar5 + 0x860),iStack_18,iStack_18 + uStack_14 * 4,uStack_14);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x868) = 0;
      *(undefined8 *)(iVar5 + 0x860) = 0;
      if (uStack_14 != 0) {
        if (0x3fffffff < uStack_14) goto code_r0x80644b38;
        iVar6 = uStack_14 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x868) = uVar1;
        *(undefined4 *)(iVar5 + 0x864) = 0;
        *(undefined4 *)(iVar5 + 0x860) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x864) = uVar1;
      }
      *(undefined1 *)(iVar5 + 0x86c) = 1;
    }
    iVar8 = iStack_24;
    if (*(char *)(iVar5 + 0x88c) == '\x01') {
      if ((int *)(iVar5 + 0x880) != &iStack_24) {
        unnamed_function_642((int *)(iVar5 + 0x880),iStack_24,iStack_24 + uStack_20 * 4,uStack_20);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x888) = 0;
      *(undefined8 *)(iVar5 + 0x880) = 0;
      if (uStack_20 != 0) {
        if (0x3fffffff < uStack_20) goto code_r0x80644b38;
        iVar6 = uStack_20 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x888) = uStack_20;
        *(undefined4 *)(iVar5 + 0x884) = 0;
        *(undefined4 *)(iVar5 + 0x880) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x884) = uStack_20;
      }
      *(undefined1 *)(iVar5 + 0x88c) = 1;
    }
    uVar1 = uStack_8;
    iVar8 = iStack_c;
    if (*(char *)(iVar5 + 0x8ac) == '\x01') {
      if ((int *)(iVar5 + 0x8a0) != &iStack_c) {
        unnamed_function_642((int *)(iVar5 + 0x8a0),iStack_c,iStack_c + uStack_8 * 4,uStack_8);
        iVar5 = param1[2];
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x8a8) = 0;
      *(undefined8 *)(iVar5 + 0x8a0) = 0;
      if (uStack_8 != 0) {
        if (0x3fffffff < uStack_8) goto code_r0x80644b38;
        iVar6 = uStack_8 << 2;
        uVar7 = export::_Znwm(iVar6);
        *(uint *)(iVar5 + 0x8a8) = uVar1;
        *(undefined4 *)(iVar5 + 0x8a4) = 0;
        *(undefined4 *)(iVar5 + 0x8a0) = uVar7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,uVar7);
        }
        *(uint *)(iVar5 + 0x8a4) = uVar1;
      }
      *(undefined1 *)(iVar5 + 0x8ac) = 1;
    }
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 5;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)((int)piStack_44 + 0x11) = 0;
    *(undefined1 *)(piStack_44 + 4) = uRam00145fa6;
    piStack_44[3] = iRam00145fa2;
    uStack_6c = 1;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    puStack_70 = &uStack_58;
    uStack_b8 = CONCAT44(1,puStack_70);
    unnamed_function_5491(iVar5,&uStack_b8);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = param1[2];
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined2 *)((int)piStack_44 + 0x16) = 0xa00;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined2 *)(piStack_44 + 5) = uRam00138beb;
    *(undefined8 *)(piStack_44 + 3) = uRam00138be3;
    uStack_74 = 1;
    _auStack_40 = ZEXT216(0);
    piStack_48 = piStack_44 + 3;
    puStack_78 = &uStack_58;
    uStack_c0 = CONCAT44(1,puStack_78);
    unnamed_function_5491(uVar7,&uStack_c0);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = param1[2];
    uStack_50 = 0;
    uStack_58 = CONCAT71(uStack_58._1_7_,3);
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 9;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)((int)piStack_44 + 0x15) = 0;
    *(undefined1 *)(piStack_44 + 5) = uRam0013ca1c;
    *(undefined8 *)(piStack_44 + 3) = uRam0013ca14;
    uStack_7c = 1;
    _auStack_40 = ZEXT216(0);
    piStack_48 = piStack_44 + 3;
    puStack_80 = &uStack_58;
    uStack_c8 = CONCAT44(1,puStack_80);
    unnamed_function_5491(uVar7,&uStack_c8);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  iVar8 = *(int *)*param1;
  if (iVar8 != 0) {
    uStack_84 = 0xb;
    uStack_88 = 0x12e617;
    auStack_a8 = ZEXT816(0);
    _auStack_98 = ZEXT816(0);
    uStack_b0 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_98._4_4_ = puVar4;
    auStack_98._0_4_ = puVar4 + 3;
    uStack_e8 = CONCAT44(uStack_84,uStack_88);
    uStack_110 = CONCAT71(uStack_af,uStack_b0);
    auStack_108 = auStack_a8;
    uStack_f0 = uStack_90;
    uStack_f8 = auStack_98;
    unnamed_function_5354(iVar8,&uStack_e8,&uStack_110);
  }
  if (iStack_c != 0) {
    uStack_8 = 0;
    unnamed_function_14769(iStack_c);
  }
  if (iStack_18 != 0) {
    uStack_14 = 0;
    unnamed_function_14769(iStack_18);
  }
  if (iStack_24 != 0) {
    uStack_20 = 0;
    unnamed_function_14769(iStack_24);
  }
  return;
}



/* F6130   WASM index 6130  Address 0x80644b3e */

int * unnamed_function_6130(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x18);
  *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(param2 + 4);
  iVar2 = unnamed_function_6130(param1,(undefined4 *)*param2,param3);
  iVar3 = unnamed_function_6130(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar3;
  *piVar1 = iVar2;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return piVar1;
}



/* F6131   WASM index 6131  Address 0x80644ba8 */

int * unnamed_function_6131(undefined4 param1,int *param2,int *param3,undefined4 param4)

{
  int iVar1;
  undefined4 uStack_4;
  
  if (param3 == (int *)0x0) {
    uStack_4 = param1;
    unnamed_function_4939(&uStack_4,param2);
    param2 = (int *)0x0;
  }
  else {
    *(undefined8 *)(param2 + 4) = *(undefined8 *)(param3 + 4);
    *(char *)(param2 + 3) = (char)param3[3];
    iVar1 = *param3;
    if (*param2 == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_6130(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        *param2 = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_6131(param1,(int *)*param2,(int *)iVar1,param4);
      *param2 = iVar1;
    }
    iVar1 = param3[1];
    if (param2[1] == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_6130(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        param2[1] = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_6131(param1,(int *)param2[1],(int *)iVar1,param4);
      param2[1] = iVar1;
    }
  }
  return param2;
}



/* F6132   WASM index 6132  Address 0x80644c75 */

void unnamed_function_6132(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  iVar4 = piVar3[1];
  if ((iVar4 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar1 != (int *)0x0)) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uStack_6c = 10;
      uStack_70 = 0x1414ae;
      uStack_4 = 0x17;
      uStack_8 = 0x152e37;
      uStack_78 = 0xa001414ae;
      pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_78);
      auStack_68[0] = 0x1414ae;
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
      uStack_34 = 1;
      puStack_38 = auStack_68;
      uStack_80 = CONCAT44(1,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_80);
      uStack_88 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(iVar4,0x13000075,&uStack_88,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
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
  }
  return;
}



/* F6133   WASM index 6133  Address 0x8064500a */

void unnamed_function_6133(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 param1_00;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  int param1_01;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar9;
    }
    uVar5 = unnamed_function_5280(dVar8);
    uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
    uVar6 = unnamed_function_7012(param3,1);
    iVar4 = unnamed_function_5754(uVar6);
    param1_01 = *param2;
    uVar7 = *(uint *)(param1_01 + 0x4c) | 1 << (uVar5 & 0x1f);
    if (iVar4 == 0) {
      uVar7 = *(uint *)(param1_01 + 0x4c) &
              (-2 << (uVar5 & 0x1f) | 0xfffffffeU >> 0x20 - (uVar5 & 0x1f));
    }
    *(uint *)(param1_01 + 0x4c) = uVar7;
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
    uStack_90._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_90._4_4_ + 0x17) = 9;
    *uStack_90._4_4_ = 0x174328;
    uStack_90._4_4_[1] = 0;
    uStack_90._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_90._4_4_ + 0x15) = 0;
    *(undefined1 *)(uStack_90._4_4_ + 5) = uRam00138bbd;
    *(undefined8 *)(uStack_90._4_4_ + 3) = uRam00138bb5;
    uStack_4 = 1;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_90._0_4_ = uStack_90._4_4_ + 3;
    puStack_8 = &uStack_a0;
    uStack_b8 = CONCAT44(1,puStack_8);
    unnamed_function_5351(param1_01,&uStack_b8);
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_90._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_c = 0x1e;
    uStack_10 = 0x15162d;
    uVar6 = *(undefined4 *)(*param2 + 0x150);
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar8);
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_98 = 2;
    uStack_a0 = 0x13ad65;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_90 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
    param1_00 = unnamed_function_7012(param3,1);
    uVar7 = unnamed_function_5754(param1_00);
    uStack_3c = 2;
    uStack_58 = 0;
    uStack_68 = 2;
    uStack_70 = 0x14547c;
    _auStack_50 = ZEXT816(0);
    dStack_60 = (double)uVar7;
    puStack_40 = &uStack_a0;
    uStack_c0 = CONCAT44(2,puStack_40);
    unnamed_function_5756(auStack_38,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_c,uStack_10);
    unnamed_function_5370(uVar6,0x130000b6,&uStack_c8,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(auStack_20._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = uStack_28._4_4_[2];
      if ((iVar4 == 0) || (uStack_28._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar6 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar2);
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
      uVar2 = CONCAT44(uVar3,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uStack_a4 = 0xb;
    uStack_a8 = 0x138bcc;
    uStack_ac = 1;
    iVar4 = *param2;
    uStack_28 = 0;
    auStack_38[0] = 2;
    _auStack_20 = ZEXT816(0);
    puStack_b0 = auStack_38;
    uStack_d0 = CONCAT44(1,puStack_b0);
    dStack_30 = (double)*(int *)(iVar4 + 0x4c);
    unnamed_function_5755(&uStack_a0,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_a4,uStack_a8);
    uStack_100 = CONCAT44(uStack_9c,uStack_a0);
    auStack_f8._1_7_ = uStack_97;
    auStack_f8[0] = uStack_98;
    auStack_f8._8_4_ = (int *)uStack_90;
    auStack_f8._12_4_ = uStack_90._4_4_;
    auStack_e8._4_4_ = piStack_84;
    auStack_e8._0_4_ = uStack_88;
    auStack_e8._8_4_ = uStack_80;
    auStack_e8._12_4_ = piStack_7c;
    unnamed_function_5354(iVar4,&uStack_d8,&uStack_100);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar6 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_28._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6134   WASM index 6134  Address 0x8064581d */

void unnamed_function_6134(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 param1_00;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param2;
  if (*(char *)(*piVar5 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    auStack_28 = *(undefined1 (*) [16])(piVar5 + 2);
    iStack_18 = piVar5[6];
    piStack_14 = (int *)piVar5[7];
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = piVar5[8];
    piStack_c = (int *)piVar5[9];
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    iStack_8 = piVar5[10];
    piStack_4 = (int *)piVar5[0xb];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_2c = 3;
    uStack_30 = 0x146292;
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_e8 = 0;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)uVar3;
    uStack_d0 = CONCAT44(uStack_2c,uStack_30);
    uStack_f8 = CONCAT71(uStack_57,1);
    dStack_50 = dStack_f0;
    unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
    iVar6 = *piVar5;
    uStack_c0 = 0;
    auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 6;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    *(undefined2 *)(puVar4 + 4) = uRam0013c59e;
    puVar4[3] = uRam0013c59a;
    uStack_5c = 1;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = (double)CONCAT44(puVar4,puVar4 + 3);
    puStack_60 = auStack_c8;
    uStack_100 = CONCAT44(1,puStack_60);
    unnamed_function_5351(iVar6,&uStack_100);
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_64 = 0x17;
    uStack_68 = 0x153dc9;
    param1_00 = *(undefined4 *)(*piVar5 + 0x150);
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_94 = 1;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_c0 = CONCAT71(uStack_c0._1_7_,2);
    auStack_c8[0] = 0x147fec;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_b8 = (double)uVar3;
    puStack_98 = auStack_c8;
    uStack_108 = CONCAT44(1,puStack_98);
    unnamed_function_5756(auStack_90,&uStack_108);
    uStack_110 = CONCAT44(uStack_64,uStack_68);
    unnamed_function_5370(param1_00,0x130000b4,&uStack_110,auStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piStack_6c[2];
      if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piStack_74[2];
      if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piStack_7c[2];
      if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4;
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F6135   WASM index 6135  Address 0x80645f33 */

void unnamed_function_6135(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 param1_00;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param2;
  if (*(char *)(*piVar5 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    auStack_28 = *(undefined1 (*) [16])(piVar5 + 2);
    iStack_18 = piVar5[6];
    piStack_14 = (int *)piVar5[7];
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = piVar5[8];
    piStack_c = (int *)piVar5[9];
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    iStack_8 = piVar5[10];
    piStack_4 = (int *)piVar5[0xb];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_2c = 7;
    uStack_30 = 0x133943;
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_e8 = 0;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)uVar3;
    uStack_d0 = CONCAT44(uStack_2c,uStack_30);
    uStack_f8 = CONCAT71(uStack_57,1);
    dStack_50 = dStack_f0;
    unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
    iVar6 = *piVar5;
    uStack_c0 = 0;
    auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 6;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    *(undefined2 *)(puVar4 + 4) = uRam0013c59e;
    puVar4[3] = uRam0013c59a;
    uStack_5c = 1;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = (double)CONCAT44(puVar4,puVar4 + 3);
    puStack_60 = auStack_c8;
    uStack_100 = CONCAT44(1,puStack_60);
    unnamed_function_5351(iVar6,&uStack_100);
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_64 = 0x1b;
    uStack_68 = 0x150a60;
    param1_00 = *(undefined4 *)(*piVar5 + 0x150);
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_c0 = CONCAT71(uStack_c0._1_7_,2);
    auStack_c8[0] = 0x133987;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    puStack_98 = auStack_c8;
    uStack_94 = 1;
    uStack_108 = CONCAT44(1,puStack_98);
    uStack_b8 = (double)(uVar3 ^ 1);
    unnamed_function_5756(auStack_90,&uStack_108);
    uStack_110 = CONCAT44(uStack_64,uStack_68);
    unnamed_function_5370(param1_00,0x130000b5,&uStack_110,auStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piStack_6c[2];
      if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piStack_74[2];
      if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piStack_7c[2];
      if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4;
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F6136   WASM index 6136  Address 0x8064664c */

void unnamed_function_6136(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 param1_00;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param2;
  if (*(char *)(*piVar5 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    auStack_28 = *(undefined1 (*) [16])(piVar5 + 2);
    iStack_18 = piVar5[6];
    piStack_14 = (int *)piVar5[7];
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = piVar5[8];
    piStack_c = (int *)piVar5[9];
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    iStack_8 = piVar5[10];
    piStack_4 = (int *)piVar5[0xb];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_2c = 9;
    uStack_30 = 0x1386e1;
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_58 = 1;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_e8 = 0;
    auStack_e0 = ZEXT816(0);
    dStack_f0 = (double)uVar3;
    uStack_d0 = CONCAT44(uStack_2c,uStack_30);
    uStack_f8 = CONCAT71(uStack_57,1);
    dStack_50 = dStack_f0;
    unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
    iVar6 = *piVar5;
    uStack_c0 = 0;
    auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,3);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 6;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    *(undefined2 *)(puVar4 + 4) = uRam0013c59e;
    puVar4[3] = uRam0013c59a;
    uStack_5c = 1;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = (double)CONCAT44(puVar4,puVar4 + 3);
    puStack_60 = auStack_c8;
    uStack_100 = CONCAT44(1,puStack_60);
    unnamed_function_5351(iVar6,&uStack_100);
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_64 = 0x1e;
    uStack_68 = 0x1514f2;
    param1_00 = *(undefined4 *)(*piVar5 + 0x150);
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_c0 = CONCAT71(uStack_c0._1_7_,2);
    auStack_c8[0] = 0x1386fd;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    puStack_98 = auStack_c8;
    uStack_94 = 1;
    uStack_108 = CONCAT44(1,puStack_98);
    uStack_b8 = (double)(uVar3 ^ 1);
    unnamed_function_5756(auStack_90,&uStack_108);
    uStack_110 = CONCAT44(uStack_64,uStack_68);
    unnamed_function_5370(param1_00,0x130000b7,&uStack_110,auStack_90);
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piStack_6c[2];
      if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piStack_74[2];
      if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piStack_7c[2];
      if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4;
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F6137   WASM index 6137  Address 0x80646d64 */

void unnamed_function_6137(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  uStack_8 = 0x14829e;
  uStack_10 = 0x100014829e;
  param2_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6238(param1,param2_00,0);
  return;
}



/* F6138   WASM index 6138  Address 0x80646da1 */

void unnamed_function_6138(undefined4 param1,undefined4 param2,int param3)

{
  int *piVar1;
  uint param4;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  uStack_4 = 0x12;
  uStack_8 = 0x153d29;
  uStack_48 = 0x1200153d29;
  param4 = unnamed_function_5523(&uStack_48);
  uStack_c = 0x11;
  uStack_10 = 0x14828a;
  uStack_50 = 0x110014828a;
  iVar2 = unnamed_function_5523(&uStack_50);
  if ((3 < *(uint *)(param3 + 8)) && (iVar3 = **(int **)(param3 + 4), 0 < iVar3)) {
    do {
      if (*(uint *)(param3 + 8) < iVar2 + param4) {
        return;
      }
      uStack_3c = 0x11;
      uStack_40 = 0x14828a;
      uStack_58 = 0x110014828a;
      unnamed_function_5528(auStack_38,&uStack_58,param3,param4);
      unnamed_function_6238(param1,auStack_38,1);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar3 = iVar3 + -1;
      param4 = iVar2 + param4;
    } while (iVar3 != 0);
  }
  return;
}



/* F6139   WASM index 6139  Address 0x80646f72 */

void unnamed_function_6139(int *param1,undefined4 param2,int param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  dVar5 = 0.0;
  if (3 < *(uint *)(param3 + 8)) {
    iVar6 = **(int **)(param3 + 4);
    if (*(uint *)(param3 + 8) != 4) {
      dVar5 = (double)(int)(char)(*(int **)(param3 + 4))[1];
    }
  }
  if (iVar6 != param1[1]) {
    iVar3 = *(int *)(*param1 + 0x8c);
    if (iVar3 != 0) {
      iVar3 = iVar3 * 0x58;
      piVar4 = *(int **)(*param1 + 0x88);
      do {
        if (iVar6 == *piVar4) {
          iVar3 = unnamed_function_5754(piVar4 + 2);
          if (iVar3 != 0) {
            uStack_8 = 0x141a2b;
            uStack_30 = 2;
            uStack_20 = 0;
            auStack_18 = ZEXT816(0);
            uStack_e0 = 0;
            auStack_d8 = ZEXT816(0);
            uStack_4 = 8;
            uStack_c8 = 0x800141a2b;
            uStack_f0 = CONCAT71(uStack_2f,2);
            dStack_e8 = dVar5;
            dStack_28 = dVar5;
            unnamed_function_7016(piVar4 + 2,&uStack_c8,&uStack_f0);
            iVar3 = *param1;
            dStack_80 = 0.0;
            auStack_88[0] = 3;
            puVar2 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puVar2 + 0x17) = 7;
            *puVar2 = 0x174328;
            *(undefined8 *)(puVar2 + 1) = 0;
            *(undefined1 *)((int)puVar2 + 0x13) = 0;
            *(uint *)((int)puVar2 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
            puVar2[3] = uRam001357a2;
            uStack_34 = 2;
            _auStack_70 = ZEXT816(0);
            uStack_50 = 0;
            dStack_58 = (double)iVar6;
            uStack_60 = 2;
            _auStack_48 = ZEXT816(0);
            uStack_78 = CONCAT44(puVar2,puVar2 + 3);
            puStack_38 = auStack_88;
            uStack_f8 = CONCAT44(2,puStack_38);
            unnamed_function_5351(iVar3,&uStack_f8);
            piVar4 = piStack_3c;
            if ((piStack_3c != (int *)0x0) &&
               (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            uVar1 = auStack_48._4_4_;
            if (((int *)auStack_48._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
               iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))
                        (auStack_48._4_4_);
              iVar3 = *(int *)(uVar1 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar4 = uStack_50._4_4_;
            if ((uStack_50._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            uVar1 = auStack_70._4_4_;
            if (((int *)auStack_70._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
               iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))
                        (auStack_70._4_4_);
              iVar3 = *(int *)(uVar1 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar4 = uStack_78._4_4_;
            if ((uStack_78._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
          break;
        }
        piVar4 = piVar4 + 0x16;
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
    }
    uStack_8c = 0xd;
    uStack_90 = 0x1419ec;
    uStack_bc = 2;
    iVar3 = *param1;
    uStack_78 = 0;
    dStack_80 = (double)iVar6;
    auStack_88[0] = 2;
    _auStack_70 = ZEXT816(0);
    uStack_50 = 0;
    uStack_60 = 2;
    _auStack_48 = ZEXT816(0);
    puStack_c0 = auStack_88;
    uStack_100 = CONCAT44(2,puStack_c0);
    dStack_58 = dVar5;
    unnamed_function_5755(&uStack_b8,&uStack_100);
    uStack_108 = CONCAT44(uStack_8c,uStack_90);
    uStack_130 = uStack_b8;
    auStack_128 = auStack_b0;
    auStack_118 = auStack_a0;
    unnamed_function_5354(iVar3,&uStack_108,&uStack_130);
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F6140   WASM index 6140  Address 0x8064765e */

void unnamed_function_6140(int *param1,undefined4 param2,int param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  dVar5 = 0.0;
  if (3 < *(uint *)(param3 + 8)) {
    iVar6 = **(int **)(param3 + 4);
    if (5 < *(uint *)(param3 + 8)) {
      dVar5 = (double)(int)*(char *)((int)*(int **)(param3 + 4) + 5);
    }
  }
  if (iVar6 != param1[1]) {
    iVar3 = *(int *)(*param1 + 0x8c);
    if (iVar3 != 0) {
      iVar3 = iVar3 * 0x58;
      piVar4 = *(int **)(*param1 + 0x88);
      do {
        if (iVar6 == *piVar4) {
          iVar3 = unnamed_function_5754(piVar4 + 2);
          if (iVar3 != 0) {
            uStack_4 = 0xd;
            uStack_8 = 0x141998;
            uStack_30 = 2;
            uStack_20 = 0;
            auStack_18 = ZEXT816(0);
            uStack_e0 = 0;
            auStack_d8 = ZEXT816(0);
            uStack_c8 = 0xd00141998;
            uStack_f0 = CONCAT71(uStack_2f,2);
            dStack_e8 = dVar5;
            dStack_28 = dVar5;
            unnamed_function_7016(piVar4 + 2,&uStack_c8,&uStack_f0);
            iVar3 = *param1;
            dStack_80 = 0.0;
            auStack_88[0] = 3;
            puVar2 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puVar2 + 0x17) = 7;
            *puVar2 = 0x174328;
            *(undefined8 *)(puVar2 + 1) = 0;
            *(undefined1 *)((int)puVar2 + 0x13) = 0;
            *(uint *)((int)puVar2 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
            puVar2[3] = uRam001357a2;
            uStack_34 = 2;
            _auStack_70 = ZEXT816(0);
            uStack_50 = 0;
            dStack_58 = (double)iVar6;
            uStack_60 = 2;
            _auStack_48 = ZEXT816(0);
            uStack_78 = CONCAT44(puVar2,puVar2 + 3);
            puStack_38 = auStack_88;
            uStack_f8 = CONCAT44(2,puStack_38);
            unnamed_function_5351(iVar3,&uStack_f8);
            piVar4 = piStack_3c;
            if ((piStack_3c != (int *)0x0) &&
               (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            uVar1 = auStack_48._4_4_;
            if (((int *)auStack_48._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
               iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))
                        (auStack_48._4_4_);
              iVar3 = *(int *)(uVar1 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar4 = uStack_50._4_4_;
            if ((uStack_50._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            uVar1 = auStack_70._4_4_;
            if (((int *)auStack_70._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
               iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))
                        (auStack_70._4_4_);
              iVar3 = *(int *)(uVar1 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
            piVar4 = uStack_78._4_4_;
            if ((uStack_78._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
              iVar3 = piVar4[2];
              if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
          break;
        }
        piVar4 = piVar4 + 0x16;
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
    }
    uStack_8c = 0x14;
    uStack_90 = 0x1419a6;
    uStack_bc = 2;
    iVar3 = *param1;
    uStack_78 = 0;
    dStack_80 = (double)iVar6;
    auStack_88[0] = 2;
    _auStack_70 = ZEXT816(0);
    uStack_50 = 0;
    uStack_60 = 2;
    _auStack_48 = ZEXT816(0);
    puStack_c0 = auStack_88;
    uStack_100 = CONCAT44(2,puStack_c0);
    dStack_58 = dVar5;
    unnamed_function_5755(&uStack_b8,&uStack_100);
    uStack_108 = CONCAT44(uStack_8c,uStack_90);
    uStack_130 = uStack_b8;
    auStack_128 = auStack_b0;
    auStack_118 = auStack_a0;
    unnamed_function_5354(iVar3,&uStack_108,&uStack_130);
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F6141   WASM index 6141  Address 0x80647d4a */

void unnamed_function_6141(int *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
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
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  if (*(uint *)(param3 + 8) < 4) {
    iVar5 = 0;
  }
  else {
    iVar5 = **(int **)(param3 + 4);
  }
  if (iVar5 == param1[1]) {
    iVar5 = *param1;
    if (*(uint *)(param3 + 8) < 6) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)*(char *)(*(int *)(param3 + 4) + 5);
    }
    *(int *)(iVar5 + 0x50) = iVar7;
    dStack_88 = 0.0;
    auStack_90[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar3 + 4) = 0x800000100000000c;
    puVar3[3] = puVar4;
    *(undefined1 *)((int)puVar4 + 0xc) = 0;
    *(undefined4 *)(puVar4 + 1) = uRam00141975;
    *puVar4 = uRam0014196d;
    uStack_4 = 1;
    uStack_80 = CONCAT44(puVar3,puVar3 + 3);
    _auStack_78 = ZEXT816(0);
    puStack_8 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_8);
    unnamed_function_5351(iVar5,&uStack_98);
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_c = 0xe;
    uStack_10 = 0x14197a;
    iVar5 = *param1;
    uStack_80 = 0;
    auStack_90[0] = 2;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)*(int *)(iVar5 + 0x50);
    if (4 < *(uint *)(param3 + 8)) {
      dVar6 = (double)(int)*(char *)(*(int *)(param3 + 4) + 4);
    }
    uStack_3c = 2;
    uStack_58 = 0;
    uStack_68 = 2;
    _auStack_50 = ZEXT816(0);
    puStack_40 = auStack_90;
    uStack_a0 = CONCAT44(2,puStack_40);
    dStack_60 = dVar6;
    unnamed_function_5755(&uStack_38,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_c,uStack_10);
    uStack_d0 = uStack_38;
    auStack_c8 = auStack_30;
    auStack_b8 = auStack_20;
    unnamed_function_5354(iVar5,&uStack_a8,&uStack_d0);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6142   WASM index 6142  Address 0x8064824a */

void unnamed_function_6142(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x153fd3;
  uStack_10 = 0x300153fd3;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_6239(param1,uVar1);
  return;
}



/* F6143   WASM index 6143  Address 0x8064829f */

void unnamed_function_6143(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  int iVar2;
  
  if ((3 < *(uint *)(param3 + 8)) && (iVar2 = **(int **)(param3 + 4), 0 < iVar2)) {
    uVar1 = 4;
    do {
      if (*(uint *)(param3 + 8) < uVar1 + 4) {
        return;
      }
      unnamed_function_6239(param1,*(undefined4 *)(*(int *)(param3 + 4) + uVar1));
      iVar2 = iVar2 + -1;
      uVar1 = uVar1 + 4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6144   WASM index 6144  Address 0x806482f4 */

void unnamed_function_6144(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  ulonglong uVar10;
  longlong lVar11;
  double dVar12;
  undefined4 *puVar13;
  ulonglong auStack_248 [2];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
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
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  bVar1 = false;
  puVar13 = (undefined4 *)*param1;
  auStack_28 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  piStack_14 = *(int **)(param2[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2[1] + 8);
  piStack_c = *(int **)(param2[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)param2[2];
  piStack_4 = *(int **)(param2[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 8;
  uStack_30 = 0x143680;
  uStack_160 = 0x800143680;
  uVar4 = unnamed_function_7014(auStack_28,&uStack_160);
  unnamed_function_6240(puVar13 + 1,uVar4);
  iVar5 = unnamed_function_5273();
  if (iVar5 == 1) {
    dVar12 = unnamed_function_7049();
    dVar12 = FLOOR(dVar12) - dRam001e43b0;
    if (cRam001e43c8 == '\0') {
      unnamed_function_14689(auStack_248,8);
      cRam001e43c8 = '\x01';
      dRam001e43c0 = FLOOR((double)(auStack_248[0] >> 0xb) * 1.1102230246251565e-16 * 23.0 * 60.0 *
                           1000.0) + 1320000.0;
    }
    bVar1 = dRam001e43c0 < dVar12;
  }
  if (bVar1) {
    uStack_38 = 0x150296;
    uStack_34 = 2;
    uStack_168 = 0x200150296;
    pcVar6 = (char *)unnamed_function_7014(auStack_28,&uStack_168);
    if (*pcVar6 == '\x02') {
      uStack_3c = 8;
      uStack_40 = 0x14373c;
      uStack_170 = 0x80014373c;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_170);
      uVar10 = unnamed_function_5751(uVar4);
      if ((uVar10 & 3) == 0) {
        uStack_44 = 2;
        uStack_48 = 0x150296;
        uStack_178 = 0x200150296;
        uVar4 = unnamed_function_7014(auStack_28,&uStack_178);
        iVar5 = unnamed_function_5749(uVar4);
        if (iVar5 == 0) {
          dVar12 = unnamed_function_5753(uVar4);
        }
        else {
          lVar11 = unnamed_function_5751(uVar4);
          dVar12 = (double)lVar11;
        }
        uVar7 = unnamed_function_5280(dVar12);
        uStack_4c = 2;
        uStack_50 = 0x14fec9;
        uStack_180 = 0x20014fec9;
        uVar4 = unnamed_function_7014(auStack_28,&uStack_180);
        iVar5 = unnamed_function_5749(uVar4);
        if (iVar5 == 0) {
          dVar12 = unnamed_function_5753(uVar4);
        }
        else {
          lVar11 = unnamed_function_5751(uVar4);
          dVar12 = (double)lVar11;
        }
        uVar8 = unnamed_function_5280(dVar12);
        uStack_84 = 2;
        uStack_88 = 0x150296;
        uStack_54 = 2;
        uStack_58 = 0x150296;
        uStack_188 = 0x200150296;
        in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
        uVar4 = unnamed_function_7014(auStack_28,&uStack_188);
        dStack_1b0 = unnamed_function_5753(uVar4);
        uStack_80 = 2;
        uStack_70 = 0;
        auStack_68 = ZEXT816(0);
        uStack_1a8 = 0;
        auStack_1a0 = ZEXT816(0);
        dVar12 = 3.0;
        if ((uVar7 & 1) == 0) {
          dVar12 = -3.0;
        }
        dStack_1b0 = dStack_1b0 + dVar12;
        uStack_190 = CONCAT44(uStack_54,uStack_58);
        uStack_1b8 = CONCAT71(uStack_7f,2);
        dStack_78 = dStack_1b0;
        unnamed_function_7016(auStack_28,&uStack_190,&uStack_1b8);
        uStack_bc = 2;
        uStack_c0 = 0x14fec9;
        uStack_8c = 2;
        uStack_90 = 0x14fec9;
        uStack_1c0 = 0x20014fec9;
        uVar4 = unnamed_function_7014(auStack_28,&uStack_1c0);
        dStack_1e8 = unnamed_function_5753(uVar4);
        uStack_b8 = 2;
        uStack_a8 = 0;
        auStack_a0 = ZEXT816(0);
        uStack_1e0 = 0;
        auStack_1d8 = ZEXT816(0);
        dVar12 = -3.0;
        if ((uVar8 & 1) == 0) {
          dVar12 = 3.0;
        }
        dStack_1e8 = dStack_1e8 + dVar12;
        uStack_1c8 = CONCAT44(uStack_8c,uStack_90);
        uStack_1f0 = CONCAT71(uStack_b7,2);
        dStack_b0 = dStack_1e8;
        unnamed_function_7016(auStack_28,&uStack_1c8,&uStack_1f0);
      }
    }
  }
  uStack_c4 = 3;
  uStack_c8 = 0x153fd3;
  uStack_1f8 = 0x300153fd3;
  uVar4 = unnamed_function_7014(auStack_28,&uStack_1f8);
  dVar12 = unnamed_function_5753(uVar4);
  if (dVar12 != (double)(int)puVar13[2]) {
    uStack_154 = 3;
    uStack_158 = 0x153fd3;
    uStack_cc = 0xc;
    uStack_d0 = 0x1410a8;
    uVar4 = *puVar13;
    uStack_200 = 0x300153fd3;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_200);
    auStack_150 = *pauVar9;
    uStack_140 = *(undefined4 *)pauVar9[1];
    piStack_13c = *(int **)(pauVar9[1] + 4);
    if (piStack_13c != (int *)0x0) {
      piStack_13c[1] = piStack_13c[1] + 1;
    }
    uStack_138 = *(undefined4 *)(pauVar9[1] + 8);
    piStack_134 = *(int **)(pauVar9[1] + 0xc);
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    uStack_130 = *(undefined4 *)pauVar9[2];
    piStack_12c = *(int **)(pauVar9[2] + 4);
    if (piStack_12c != (int *)0x0) {
      piStack_12c[1] = piStack_12c[1] + 1;
    }
    auStack_128 = auStack_28;
    uStack_118 = uStack_18;
    piStack_114 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_110 = uStack_10;
    piStack_10c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_108 = uStack_8;
    piStack_104 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_fc = 2;
    puStack_100 = auStack_150;
    uStack_208 = CONCAT44(2,puStack_100);
    unnamed_function_5755(&uStack_f8,&uStack_208);
    uStack_210 = CONCAT44(uStack_cc,uStack_d0);
    uStack_238 = uStack_f8;
    auStack_230 = auStack_f0;
    auStack_220 = auStack_e0;
    unnamed_function_5354(uVar4,&uStack_210,&uStack_238);
    piVar2 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar5 = piStack_12c[1], piStack_12c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar5 = piStack_134[1], piStack_134[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6145   WASM index 6145  Address 0x80648c47 */

void unnamed_function_6145(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined4 *)*param1;
  uStack_4 = 8;
  uStack_8 = 0x143680;
  uStack_a8 = 0x800143680;
  uVar2 = unnamed_function_7014(param2,&uStack_a8);
  unnamed_function_6240(puVar5 + 1,uVar2);
  uStack_c = 3;
  uStack_10 = 0x153fd3;
  uStack_b0 = 0x300153fd3;
  uVar2 = unnamed_function_7014(param2,&uStack_b0);
  dVar4 = unnamed_function_5753(uVar2);
  if (dVar4 != (double)(int)puVar5[2]) {
    uStack_9c = 3;
    uStack_a0 = 0x153fd3;
    uStack_14 = 0xc;
    uStack_18 = 0x13880e;
    uVar2 = *puVar5;
    uStack_b8 = 0x300153fd3;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
    auStack_98 = *pauVar3;
    uStack_88 = *(undefined4 *)pauVar3[1];
    piStack_84 = *(int **)(pauVar3[1] + 4);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_7c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)pauVar3[2];
    piStack_74 = *(int **)(pauVar3[2] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    auStack_70 = *param2;
    uStack_60 = *(undefined4 *)param2[1];
    piStack_5c = *(int **)(param2[1] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(param2[1] + 8);
    piStack_54 = *(int **)(param2[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)param2[2];
    piStack_4c = *(int **)(param2[2] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_44 = 2;
    puStack_48 = auStack_98;
    uStack_c0 = CONCAT44(2,puStack_48);
    unnamed_function_5755(&uStack_40,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_14,uStack_18);
    uStack_f0 = uStack_40;
    auStack_e8 = auStack_38;
    auStack_d8 = auStack_28;
    unnamed_function_5354(uVar2,&uStack_c8,&uStack_f0);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6146   WASM index 6146  Address 0x8064907f */

void unnamed_function_6146(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined4 *)*param1;
  uStack_4 = 8;
  uStack_8 = 0x143680;
  uStack_a8 = 0x800143680;
  uVar2 = unnamed_function_7014(param2,&uStack_a8);
  unnamed_function_6240(puVar5 + 1,uVar2);
  uStack_c = 3;
  uStack_10 = 0x153fd3;
  uStack_b0 = 0x300153fd3;
  uVar2 = unnamed_function_7014(param2,&uStack_b0);
  dVar4 = unnamed_function_5753(uVar2);
  if (dVar4 != (double)(int)puVar5[2]) {
    uStack_9c = 3;
    uStack_a0 = 0x153fd3;
    uStack_14 = 0xc;
    uStack_18 = 0x138a79;
    uVar2 = *puVar5;
    uStack_b8 = 0x300153fd3;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
    auStack_98 = *pauVar3;
    uStack_88 = *(undefined4 *)pauVar3[1];
    piStack_84 = *(int **)(pauVar3[1] + 4);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_7c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)pauVar3[2];
    piStack_74 = *(int **)(pauVar3[2] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    auStack_70 = *param2;
    uStack_60 = *(undefined4 *)param2[1];
    piStack_5c = *(int **)(param2[1] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(param2[1] + 8);
    piStack_54 = *(int **)(param2[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)param2[2];
    piStack_4c = *(int **)(param2[2] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_44 = 2;
    puStack_48 = auStack_98;
    uStack_c0 = CONCAT44(2,puStack_48);
    unnamed_function_5755(&uStack_40,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_14,uStack_18);
    uStack_f0 = uStack_40;
    auStack_e8 = auStack_38;
    auStack_d8 = auStack_28;
    unnamed_function_5354(uVar2,&uStack_c8,&uStack_f0);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6147   WASM index 6147  Address 0x806494b7 */

void unnamed_function_6147(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined4 *)*param1;
  if (*(char *)(puVar5 + 4) == '\x01') {
    uStack_4 = 8;
    uStack_8 = 0x143680;
    uStack_a8 = 0x800143680;
    uVar2 = unnamed_function_7014(param2,&uStack_a8);
    unnamed_function_6240(puVar5 + 1,uVar2);
  }
  uStack_c = 6;
  uStack_10 = 0x154105;
  uStack_b0 = 0x600154105;
  uVar2 = unnamed_function_7014(param2,&uStack_b0);
  dVar4 = unnamed_function_5753(uVar2);
  if (dVar4 != (double)(int)puVar5[2]) {
    uStack_18 = puVar5[3];
    uVar2 = *puVar5;
    uStack_14 = unnamed_function_14745(uStack_18);
    uStack_9c = 6;
    uStack_a0 = 0x154105;
    uStack_b8 = 0x600154105;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
    auStack_98 = *pauVar3;
    uStack_88 = *(undefined4 *)pauVar3[1];
    piStack_84 = *(int **)(pauVar3[1] + 4);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_7c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)pauVar3[2];
    piStack_74 = *(int **)(pauVar3[2] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    auStack_70 = *param2;
    uStack_60 = *(undefined4 *)param2[1];
    piStack_5c = *(int **)(param2[1] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(param2[1] + 8);
    piStack_54 = *(int **)(param2[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)param2[2];
    piStack_4c = *(int **)(param2[2] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_44 = 2;
    puStack_48 = auStack_98;
    uStack_c0 = CONCAT44(2,puStack_48);
    unnamed_function_5755(&uStack_40,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_14,uStack_18);
    uStack_f0 = uStack_40;
    auStack_e8 = auStack_38;
    auStack_d8 = auStack_28;
    unnamed_function_5354(uVar2,&uStack_c8,&uStack_f0);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6148   WASM index 6148  Address 0x80649901 */

void unnamed_function_6148(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint param1_00;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [12];
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  uStack_4 = 7;
  uStack_8 = 0x1374be;
  uStack_f8 = 0x7001374be;
  uVar3 = unnamed_function_7014(param2,&uStack_f8);
  uStack_c = 6;
  uStack_10 = 0x153e77;
  uStack_100 = 0x600153e77;
  uVar4 = unnamed_function_7014(param2,&uStack_100);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  param1_00 = unnamed_function_5280(dVar8);
  iVar5 = 0;
  puVar7 = auStack_60;
  do {
    uVar4 = unnamed_function_7012(uVar3,iVar5);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    uVar4 = unnamed_function_5280(dVar8);
    *puVar7 = uVar4;
    puVar7 = puVar7 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x13);
  uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
  iVar5 = unnamed_function_4361(param1_00,auStack_60);
  if (iVar5 != 0) {
    if ((uRam001e3510 != 0) && (iRam001e3518 != 0)) {
      uVar12 = uRam001e3510 - 1 & param1_00;
      uVar13 = popcnt(uRam001e3510);
      if ((1 < uVar13) && (uVar12 = param1_00, uRam001e3510 <= param1_00)) {
        uVar12 = param1_00 % uRam001e3510;
      }
      piVar10 = *(int **)(iRam001e350c + uVar12 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        do {
          uVar11 = piVar10[1];
          if (uVar11 == param1_00) {
            if (piVar10[2] == param1_00) {
              bVar1 = true;
              break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar11 = uVar11 & uRam001e3510 - 1;
            }
            else if (uRam001e3510 <= uVar11) {
              uVar11 = uVar11 % uRam001e3510;
            }
            if (uVar11 != uVar12) break;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
    if (bVar1) {
      uStack_64 = 0xb;
      uStack_68 = 0x12e617;
      auStack_88 = ZEXT816(0);
      _auStack_78 = ZEXT816(0);
      uStack_90 = 4;
      uVar4 = *param1;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_78._4_4_ = puVar7;
      auStack_78._0_4_ = puVar7 + 3;
      uStack_108 = CONCAT44(uStack_64,uStack_68);
      uStack_130 = CONCAT71(uStack_8f,uStack_90);
      auStack_128 = auStack_88;
      uStack_110 = uStack_70;
      uStack_118 = auStack_78;
      unnamed_function_5354(uVar4,&uStack_108,&uStack_130);
      uStack_94 = 0xd;
      uStack_98 = 0x144d48;
      uVar4 = *param1;
      _auStack_d8 = ZEXT816(0);
      auStack_e8 = ZEXT816(0);
      auStack_f0[0] = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      uStack_c4 = 1;
      auStack_d4._0_4_ = puVar7;
      auStack_d8 = (undefined1  [4])(puVar7 + 3);
      puStack_c8 = auStack_f0;
      uStack_138 = CONCAT44(1,puStack_c8);
      unnamed_function_5755(&uStack_c0,&uStack_138);
      uStack_140 = CONCAT44(uStack_94,uStack_98);
      uStack_168 = uStack_c0;
      auStack_160 = auStack_b8;
      auStack_150 = auStack_a8;
      unnamed_function_5354(uVar4,&uStack_140,&uStack_168);
      uVar4 = auStack_d4._8_4_;
      if (((int *)auStack_d4._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d4._8_4_ + 4), *(int *)(auStack_d4._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_d4._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._8_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_d4._0_4_;
      if (((int *)auStack_d4._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d4._0_4_ + 4), *(int *)(auStack_d4._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_d4._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._0_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_e8._12_4_;
      if (((int *)auStack_e8._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_e8._12_4_ + 4), *(int *)(auStack_e8._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._12_4_ + 8) * 4))
                  (CONCAT44(uVar3,auStack_e8._12_4_));
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
    }
  }
  return;
}



/* F6149   WASM index 6149  Address 0x80649d82 */

void unnamed_function_6149(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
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
  
  piVar3 = (int *)*param1;
  iVar4 = piVar3[1];
  if ((iVar4 != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar2 != (int *)0x0)) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uStack_34 = 1;
      uStack_4 = 0x14;
      uStack_8 = 0x1509ff;
      puStack_38 = auStack_68;
      uStack_70 = CONCAT44(1,puStack_38);
      uStack_50 = 0;
      dStack_58 = (double)param2;
      uStack_60 = 2;
      auStack_68[0] = 0x153e77;
      _auStack_48 = ZEXT816(0);
      unnamed_function_5756(auStack_30,&uStack_70);
      uStack_78 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(iVar4,0x130000c3,&uStack_78,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      piVar3 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar3 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F6150   WASM index 6150  Address 0x8064a096 */

void unnamed_function_6150(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_54 = 6;
  uStack_58 = 0x154105;
  uStack_b0 = 0x600154105;
  uVar3 = unnamed_function_7014(param2,&uStack_b0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar8 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uStack_5c = 6;
  uStack_60 = 0x154105;
  uStack_b8 = 0x600154105;
  uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
  uVar5 = unnamed_function_7014(param2,&uStack_b8);
  dVar8 = unnamed_function_5753(uVar5);
  if (dVar8 != (double)param1[1]) {
    iVar9 = *param1;
    if (*(int *)(iVar9 + 0x8c) == 0) {
      memory_fill(0,0x50,0,auStack_50);
    }
    else {
      iVar10 = *(int *)(iVar9 + 0x8c) * 0x58;
      piVar12 = *(int **)(iVar9 + 0x88);
      piVar1 = piVar12;
      iVar11 = iVar10;
      do {
        if (*piVar1 == iVar4) {
          piVar1 = piVar1 + 2;
          goto code_r0x8064a254;
        }
        piVar1 = piVar1 + 0x16;
        iVar11 = iVar11 + -0x58;
      } while (iVar11 != 0);
      memory_fill(0,0x50,0,auStack_50);
      do {
        if (iVar4 == *piVar12) {
          iStack_a0 = iVar4;
          unnamed_function_240(piVar12 + 2,auStack_50);
          unnamed_function_240(piVar12 + 0xc,auStack_28);
          goto code_r0x8064a1f2;
        }
        piVar12 = piVar12 + 0x16;
        iVar10 = iVar10 + -0x58;
      } while (iVar10 != 0);
    }
    iStack_a0 = iVar4;
    unnamed_function_5917(iVar9 + 0x88,&iStack_a0,auStack_50);
code_r0x8064a1f2:
    unnamed_function_4415(auStack_50);
    piVar1 = (int *)0x0;
    iVar9 = *(int *)(*param1 + 0x8c);
    if (iVar9 != 0) {
      iVar9 = iVar9 * 0x58;
      piVar12 = *(int **)(*param1 + 0x88);
      do {
        if (iVar4 == *piVar12) {
          piVar1 = piVar12 + 2;
          break;
        }
        piVar12 = piVar12 + 0x16;
        iVar9 = iVar9 + -0x58;
        piVar1 = (int *)0x0;
      } while (iVar9 != 0);
    }
code_r0x8064a254:
    uStack_64 = 0xb;
    uStack_68 = 0x134854;
    uStack_c0 = 0xb00134854;
    uVar5 = unnamed_function_7014(param2,&uStack_c0);
    unnamed_function_241(piVar1 + 10,uVar5);
    iVar9 = *param1;
    dStack_48 = 0.0;
    auStack_50[0] = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar6 + 0x17) = 7;
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 *)((int)puVar6 + 0x13) = 0;
    *(uint *)((int)puVar6 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
    puVar6[3] = uRam001357a2;
    uStack_6c = 2;
    _auStack_38 = ZEXT816(0);
    uStack_18 = 0;
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    uStack_40 = CONCAT44(puVar6,puVar6 + 3);
    puStack_70 = auStack_50;
    uStack_c8 = CONCAT44(2,puStack_70);
    dStack_20 = (double)iVar4;
    unnamed_function_5351(iVar9,&uStack_c8);
    piVar12 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = *(int *)(uVar5 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = *(int *)(uVar5 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar12 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    iVar9 = unnamed_function_5754(piVar1);
    if (iVar9 != 0) {
      uStack_74 = 0xb;
      uStack_78 = 0x140faa;
      iVar9 = *param1;
      uStack_40 = 0;
      auStack_50[0] = 2;
      _auStack_38 = ZEXT816(0);
      dStack_48 = (double)iVar4;
      unnamed_function_5347(auStack_28,piVar1);
      uStack_a4 = 2;
      puStack_a8 = auStack_50;
      uStack_d0 = CONCAT44(2,puStack_a8);
      unnamed_function_5755(&iStack_a0,&uStack_d0);
      uStack_d8 = CONCAT44(uStack_74,uStack_78);
      uStack_100 = CONCAT44(uStack_9c,iStack_a0);
      auStack_f8 = auStack_98;
      auStack_e8 = auStack_88;
      unnamed_function_5354(iVar9,&uStack_d8,&uStack_100);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar5 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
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
      uVar5 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_40._4_4_));
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F6151   WASM index 6151  Address 0x8064a82c */

void unnamed_function_6151(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  double dVar10;
  int iVar11;
  int *piVar12;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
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
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 auStack_e0 [8];
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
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
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x154105;
  uStack_148 = 0x600154105;
  uVar3 = unnamed_function_7014(param2,&uStack_148);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar10 = unnamed_function_5753(uVar3);
  }
  else {
    lVar9 = unnamed_function_5751(uVar3);
    dVar10 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar10);
  uStack_c = 6;
  uStack_10 = 0x154105;
  uStack_150 = 0x600154105;
  uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
  uVar5 = unnamed_function_7014(param2,&uStack_150);
  dVar10 = unnamed_function_5753(uVar5);
  if (dVar10 != (double)param1[1]) {
    iVar11 = *(int *)(*param1 + 0x8c);
    if (iVar11 != 0) {
      iVar11 = iVar11 * 0x58;
      piVar12 = *(int **)(*param1 + 0x88);
      do {
        if (iVar4 == *piVar12) {
          piVar12 = piVar12 + 2;
          iVar11 = unnamed_function_5754(piVar12);
          if (iVar11 == 0) {
            return;
          }
          uStack_3c = 9;
          uStack_40 = 0x138bab;
          uStack_158 = 0x900138bab;
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(piVar12,&uStack_158);
          auStack_38 = *pauVar6;
          uStack_28 = *(undefined4 *)pauVar6[1];
          piStack_24 = *(int **)(pauVar6[1] + 4);
          if (piStack_24 != (int *)0x0) {
            piStack_24[1] = piStack_24[1] + 1;
          }
          piStack_20 = *(int **)(pauVar6[1] + 8);
          piStack_1c = *(int **)(pauVar6[1] + 0xc);
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          uStack_18 = *(undefined4 *)pauVar6[2];
          piStack_14 = *(int **)(pauVar6[2] + 4);
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_44 = 0xd;
          uStack_48 = 0x13ad65;
          uStack_160 = 0xd0013ad65;
          uVar5 = unnamed_function_7014(param2,&uStack_160);
          dVar10 = unnamed_function_5753(uVar5);
          iVar11 = unnamed_function_5754(auStack_38);
          if (((0.0 <= dVar10) && (iVar11 != 0)) &&
             (uVar7 = unnamed_function_7011(auStack_38), dVar10 < (double)uVar7)) {
            uStack_4c = 0xd;
            uStack_50 = 0x13b50a;
            uStack_168 = 0xd0013b50a;
            uVar5 = unnamed_function_7014(param2,&uStack_168);
            unnamed_function_241(*piStack_20 + (int)dVar10 * 0x28,uVar5);
            iVar11 = *param1;
            dStack_100 = 0.0;
            auStack_108[0] = 3;
            puVar8 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puVar8 + 0x17) = 7;
            *puVar8 = 0x174328;
            *(undefined8 *)(puVar8 + 1) = 0;
            *(undefined1 *)((int)puVar8 + 0x13) = 0;
            *(uint *)((int)puVar8 + 0xf) = CONCAT31(uRam001357a6,uRam001357a2._3_1_);
            puVar8[3] = uRam001357a2;
            uStack_54 = 2;
            _auStack_f0 = ZEXT816(0);
            uStack_d0 = 0;
            auStack_e0[0] = 2;
            _auStack_c8 = ZEXT816(0);
            uStack_f8 = CONCAT44(puVar8,puVar8 + 3);
            puStack_58 = auStack_108;
            uStack_170 = CONCAT44(2,puStack_58);
            dStack_d8 = (double)iVar4;
            unnamed_function_5351(iVar11,&uStack_170);
            piVar1 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = piVar1[2];
              if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uVar5 = auStack_c8._4_4_;
            if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_c8._4_4_ + 4),
               *(int *)(auStack_c8._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,auStack_c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = *(int *)(uVar5 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = uStack_d0._4_4_;
            if ((uStack_d0._4_4_ != (int *)0x0) &&
               (iVar11 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,uStack_d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = piVar1[2];
              if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar11 = piStack_e4[1], piStack_e4[1] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = piVar1[2];
              if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uVar5 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_f0._4_4_ + 4),
               *(int *)(auStack_f0._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,auStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = *(int *)(uVar5 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar11 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
              uVar2 = CONCAT44(uVar3,uStack_f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar11 = piVar1[2];
              if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uStack_5c = 0xc;
            uStack_60 = 0x13c88a;
            iVar11 = *param1;
            uStack_f8 = 0;
            auStack_108[0] = 2;
            _auStack_f0 = ZEXT816(0);
            dStack_100 = (double)iVar4;
            unnamed_function_5347(auStack_e0,piVar12);
            uStack_13c = 0xd;
            uStack_140 = 0x13ad65;
            uStack_178 = 0xd0013ad65;
            pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_178);
            auStack_138 = *pauVar6;
            uStack_128 = *(undefined4 *)pauVar6[1];
            piStack_124 = *(int **)(pauVar6[1] + 4);
            if (piStack_124 != (int *)0x0) {
              piStack_124[1] = piStack_124[1] + 1;
            }
            uStack_120 = *(undefined4 *)(pauVar6[1] + 8);
            piStack_11c = *(int **)(pauVar6[1] + 0xc);
            if (piStack_11c != (int *)0x0) {
              piStack_11c[1] = piStack_11c[1] + 1;
            }
            uStack_118 = *(undefined4 *)pauVar6[2];
            piStack_114 = *(int **)(pauVar6[2] + 4);
            if (piStack_114 != (int *)0x0) {
              piStack_114[1] = piStack_114[1] + 1;
            }
            uStack_10c = 1;
            puStack_110 = auStack_138;
            uStack_180 = CONCAT44(1,puStack_110);
            unnamed_function_5755(auStack_b8,&uStack_180);
            uStack_8c = 3;
            puStack_90 = auStack_108;
            uStack_188 = CONCAT44(3,puStack_90);
            unnamed_function_5755(&uStack_88,&uStack_188);
            uStack_190 = CONCAT44(uStack_5c,uStack_60);
            uStack_1b8 = uStack_88;
            auStack_1b0 = auStack_80;
            auStack_1a0 = auStack_70;
            unnamed_function_5354(iVar11,&uStack_190,&uStack_1b8);
            if ((piStack_94 != (int *)0x0) &&
               (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_94);
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piStack_94[2];
              if ((iVar4 == 0) || (piStack_94[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_94);
                (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            if ((piStack_9c != (int *)0x0) &&
               (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_9c);
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piStack_9c[2];
              if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_9c);
                (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            if ((piStack_a4 != (int *)0x0) &&
               (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piStack_a4[2];
              if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piStack_a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uVar5 = auStack_c8._4_4_;
            if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,auStack_c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = *(int *)(uVar5 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = uStack_d0._4_4_;
            if ((uStack_d0._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,uStack_d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uVar5 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,auStack_f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = *(int *)(uVar5 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,uStack_f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = piStack_114;
            if ((piStack_114 != (int *)0x0) &&
               (iVar4 = piStack_114[1], piStack_114[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_114);
              (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = piStack_11c;
            if ((piStack_11c != (int *)0x0) &&
               (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_11c);
              (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar12 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar4 = piStack_124[1], piStack_124[1] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_124);
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar4 = piVar12[2];
              if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar12);
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
          }
          piVar12 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar12 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar12 = piStack_24;
          if (piStack_24 == (int *)0x0) {
            return;
          }
          iVar4 = piStack_24[1];
          piStack_24[1] = iVar4 + -1;
          if (iVar4 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar3,piStack_24));
          iVar4 = piVar12[2];
          if ((iVar4 != 0) && (piVar12[2] = iVar4 + -1, iVar4 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          return;
        }
        piVar12 = piVar12 + 0x16;
        iVar11 = iVar11 + -0x58;
      } while (iVar11 != 0);
    }
  }
  return;
}



/* F6152   WASM index 6152  Address 0x8064b3e4 */

void unnamed_function_6152(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x11;
  uStack_8 = 0x14829d;
  uStack_10 = 0x110014829d;
  param2_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_6241(param1,param2_00);
  return;
}



/* F6153   WASM index 6153  Address 0x8064b41f */

void unnamed_function_6153(undefined4 param1,undefined4 param2,int param3)

{
  int *piVar1;
  uint param4;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  uStack_4 = 0x13;
  uStack_8 = 0x153d3c;
  uStack_48 = 0x1300153d3c;
  param4 = unnamed_function_5523(&uStack_48);
  uStack_c = 0x12;
  uStack_10 = 0x14829c;
  uStack_50 = 0x120014829c;
  iVar2 = unnamed_function_5523(&uStack_50);
  if ((3 < *(uint *)(param3 + 8)) && (iVar3 = **(int **)(param3 + 4), 0 < iVar3)) {
    do {
      if (*(uint *)(param3 + 8) < iVar2 + param4) {
        return;
      }
      uStack_3c = 0x12;
      uStack_40 = 0x14829c;
      uStack_58 = 0x120014829c;
      unnamed_function_5528(auStack_38,&uStack_58,param3,param4);
      unnamed_function_6241(param1,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar3 = iVar3 + -1;
      param4 = iVar2 + param4;
    } while (iVar3 != 0);
  }
  return;
}



/* F6154   WASM index 6154  Address 0x8064b5ed */

void unnamed_function_6154(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x15411a;
  uStack_10 = 0x70015411a;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_6242(param1,uVar1);
  return;
}



/* F6155   WASM index 6155  Address 0x8064b642 */

void unnamed_function_6155(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  int iVar2;
  
  if ((3 < *(uint *)(param3 + 8)) && (iVar2 = **(int **)(param3 + 4), 0 < iVar2)) {
    uVar1 = 4;
    do {
      if (*(uint *)(param3 + 8) < uVar1 + 4) {
        return;
      }
      unnamed_function_6242(param1,*(undefined4 *)(*(int *)(param3 + 4) + uVar1));
      iVar2 = iVar2 + -1;
      uVar1 = uVar1 + 4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6156   WASM index 6156  Address 0x8064b697 */

void unnamed_function_6156(undefined4 param1,undefined4 param2,int param3)

{
  int iVar1;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5085(auStack_28,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8),0);
  unnamed_function_6243(param1,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6157   WASM index 6157  Address 0x8064b7c9 */

void unnamed_function_6157(undefined4 param1,undefined4 param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *param2_00;
  uint param3_00;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_c;
  int iStack_4;
  
  param2_00 = *(int **)(param3 + 4);
  param3_00 = *(uint *)(param3 + 8);
  iStack_4 = 0;
  uStack_c = 0;
  if (((param2_00 != (int *)0x0) && (3 < param3_00)) && (iVar6 = *param2_00, 0 < iVar6)) {
    uVar3 = 0x1c;
    do {
      if (param3_00 < uVar3) break;
      unnamed_function_5085(auStack_38,param2_00,param3_00,uVar3 - 0x18);
      if (uStack_c._4_4_ == iStack_4) {
        puVar4 = (undefined1 *)unnamed_function_1639(&uStack_c,auStack_38);
      }
      else {
        pauVar7 = (undefined1 (*) [16])((int)uStack_c + uStack_c._4_4_ * 0x28);
        *pauVar7 = auStack_38;
        pauVar7[1] = _auStack_28;
        _auStack_28 = ZEXT816(0);
        *(undefined4 *)pauVar7[2] = uStack_18;
        *(int **)(pauVar7[2] + 4) = piStack_14;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        puVar4 = pauVar7[2] + 8;
      }
      piVar2 = piStack_14;
      uStack_c = CONCAT44(((int)puVar4 - (int)uStack_c) / 0x28,(int)uStack_c);
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar3 = uVar3 + 0x18;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (uStack_c._4_4_ != 0) {
    iVar5 = uStack_c._4_4_ * 0x28;
    iVar6 = (int)uStack_c;
    do {
      unnamed_function_6243(param1,iVar6);
      iVar6 = iVar6 + 0x28;
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
  }
  if ((int)uStack_c != 0) {
    unnamed_function_211(&uStack_c,(int)uStack_c);
    unnamed_function_14769((int)uStack_c);
  }
  return;
}



/* F6158   WASM index 6158  Address 0x8064ba3d */

void unnamed_function_6158(undefined4 param1,undefined4 param2,int param3)

{
  undefined4 param2_00;
  
  if (*(uint *)(param3 + 8) < 4) {
    param2_00 = 0;
  }
  else {
    param2_00 = **(undefined4 **)(param3 + 4);
  }
  unnamed_function_6244(param1,param2_00);
  return;
}



/* F6159   WASM index 6159  Address 0x8064ba60 */

void unnamed_function_6159(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 **ppuStack_20;
  undefined4 *puStack_1c;
  undefined8 *puStack_18;
  undefined8 uStack_c;
  int iStack_4;
  
  piVar3 = *(int **)(param3 + 4);
  uVar4 = *(uint *)(param3 + 8);
  iStack_4 = 0;
  uStack_c._0_4_ = (undefined4 *)0x0;
  uStack_c._4_4_ = 0;
  if (((piVar3 != (int *)0x0) && (3 < uVar4)) && (iVar5 = *piVar3, 0 < iVar5)) {
    uVar1 = 4;
    do {
      if (uVar4 < uVar1 + 4) break;
      uStack_28 = *(undefined4 *)(uVar1 + (int)piVar3);
      puStack_24 = (undefined4 *)uStack_c + uStack_c._4_4_;
      puStack_1c = &uStack_28;
      ppuStack_20 = &puStack_24;
      puStack_18 = &uStack_c;
      if (iStack_4 == uStack_c._4_4_) {
        unnamed_function_350(&ppuStack_20);
        puVar2 = puStack_24;
      }
      else {
        *puStack_24 = uStack_28;
        puVar2 = puStack_24 + 1;
      }
      uStack_c._4_4_ = (int)puVar2 - (int)(undefined4 *)uStack_c >> 2;
      iVar5 = iVar5 + -1;
      uVar1 = uVar1 + 4;
    } while (iVar5 != 0);
  }
  if (uStack_c._4_4_ != 0) {
    iVar5 = uStack_c._4_4_ << 2;
    puVar2 = (undefined4 *)uStack_c;
    do {
      unnamed_function_6244(param1,*puVar2);
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
  }
  puVar2 = (undefined4 *)uStack_c;
  if ((undefined4 *)uStack_c != (undefined4 *)0x0) {
    uStack_c = ZEXT48((undefined4 *)uStack_c);
    unnamed_function_14769(puVar2);
  }
  return;
}



/* F6160   WASM index 6160  Address 0x8064bbad */

void unnamed_function_6160(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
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
  
  dStack_80 = 0.0;
  dStack_58 = 0.0;
  if (1 < *(uint *)(param3 + 8)) {
    dStack_80 = (double)(int)**(short **)(param3 + 4);
  }
  uStack_4 = 0xd;
  uStack_8 = 0x146ff8;
  uVar2 = *param1;
  uStack_78 = 0;
  auStack_88[0] = 2;
  _auStack_70 = ZEXT816(0);
  if (7 < *(uint *)(param3 + 8)) {
    dStack_58 = (double)*(int *)(*(int *)(param3 + 4) + 4);
  }
  uStack_34 = 2;
  uStack_50 = 0;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_88;
  uStack_90 = CONCAT44(2,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_90);
  uStack_98 = CONCAT44(uStack_4,uStack_8);
  uStack_c0 = uStack_30;
  auStack_b8 = auStack_28;
  auStack_a8 = auStack_18;
  unnamed_function_5354(uVar2,&uStack_98,&uStack_c0);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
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
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6161   WASM index 6161  Address 0x8064bec9 */

void unnamed_function_6161(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int *piVar2;
  undefined4 param1_00;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  int iVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar4 = (int *)*param2;
  iVar5 = piVar4[1];
  if ((iVar5 == 0) ||
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5), piVar2 == (int *)0x0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piVar4 = (int *)*piVar4;
    if (piVar4 != (int *)0x0) {
      uVar1 = CONCAT44(in_register_20000004,piVar4);
      iVar5 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x20) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      if (iVar5 != 0) {
        param1_00 = unnamed_function_7012(param3,0);
        iVar5 = unnamed_function_5749(param1_00);
        if (iVar5 == 0) {
          param1_01 = unnamed_function_5753(param1_00);
        }
        else {
          lVar3 = unnamed_function_5751(param1_00);
          param1_01 = (double)lVar3;
        }
        uStack_8 = unnamed_function_5280(param1_01);
        uStack_10 = 0x1300006000000008;
        uVar1 = CONCAT44((int)((ulonglong)param1_01 >> 0x20),piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x18) * 4))(uVar1,&uStack_10,0xc);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(CONCAT44(in_register_20000004,piVar2));
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F6162   WASM index 6162  Address 0x8064c01c */

void unnamed_function_6162(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  double param1_00;
  int iVar8;
  int *piVar9;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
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
  
  uStack_4 = 7;
  uStack_8 = 0x15411a;
  uStack_150 = 0x70015411a;
  uVar3 = unnamed_function_7014(param2,&uStack_150);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  iVar4 = *param1;
  if (*(int *)(iVar4 + 0x98) != 0) {
    iVar8 = *(int *)(iVar4 + 0x98) * 0x30;
    piVar9 = *(int **)(iVar4 + 0x94);
    do {
      if (iVar5 == *piVar9) {
        uStack_3c = 4;
        uStack_40 = 0x150266;
        uStack_c = 2;
        uStack_10 = 0x150296;
        uStack_158 = 0x400150266;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_158);
        uStack_38 = SUB168(*pauVar6,0);
        uStack_30 = SUB168(*pauVar6,8);
        uStack_28 = *(undefined4 *)pauVar6[1];
        iStack_24 = *(int *)(pauVar6[1] + 4);
        if (iStack_24 != 0) {
          *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
        }
        uStack_20 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_1c = *(int *)(pauVar6[1] + 0xc);
        uVar2 = *(undefined8 *)(pauVar6[1] + 8);
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        uStack_18 = *(undefined4 *)pauVar6[2];
        iStack_14 = *(int *)(pauVar6[2] + 4);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_160 = CONCAT44(uStack_c,uStack_10);
        uStack_188 = uStack_38;
        auStack_180._8_4_ = uStack_28;
        auStack_180._0_8_ = uStack_30;
        auStack_180._12_4_ = iStack_24;
        auStack_170._8_4_ = uStack_18;
        auStack_170._0_8_ = uVar2;
        auStack_170._12_4_ = iStack_14;
        piVar9 = piVar9 + 2;
        unnamed_function_7016(piVar9,&uStack_160,&uStack_188);
        uStack_74 = 4;
        uStack_78 = 0x14fe8c;
        uStack_44 = 2;
        uStack_48 = 0x14fec9;
        uStack_190 = 0x40014fe8c;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_190);
        uStack_70 = SUB168(*pauVar6,0);
        uStack_68 = SUB168(*pauVar6,8);
        uStack_60 = *(undefined4 *)pauVar6[1];
        iStack_5c = *(int *)(pauVar6[1] + 4);
        if (iStack_5c != 0) {
          *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
        }
        uStack_58 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_54 = *(int *)(pauVar6[1] + 0xc);
        uVar2 = *(undefined8 *)(pauVar6[1] + 8);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        uStack_50 = *(undefined4 *)pauVar6[2];
        iStack_4c = *(int *)(pauVar6[2] + 4);
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_198 = CONCAT44(uStack_44,uStack_48);
        uStack_1c0 = uStack_70;
        auStack_1b8._8_4_ = uStack_60;
        auStack_1b8._0_8_ = uStack_68;
        auStack_1b8._12_4_ = iStack_5c;
        auStack_1a8._8_4_ = uStack_50;
        auStack_1a8._0_8_ = uVar2;
        auStack_1a8._12_4_ = iStack_4c;
        unnamed_function_7016(piVar9,&uStack_198,&uStack_1c0);
        uStack_ac = 4;
        uStack_b0 = 0x14fddb;
        uStack_7c = 2;
        uStack_80 = 0x14fe05;
        uStack_1c8 = 0x40014fddb;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1c8);
        uStack_a8 = SUB168(*pauVar6,0);
        uStack_a0 = SUB168(*pauVar6,8);
        uStack_98 = *(undefined4 *)pauVar6[1];
        iStack_94 = *(int *)(pauVar6[1] + 4);
        if (iStack_94 != 0) {
          *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
        }
        uStack_90 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_8c = *(int *)(pauVar6[1] + 0xc);
        uVar2 = *(undefined8 *)(pauVar6[1] + 8);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        uStack_88 = *(undefined4 *)pauVar6[2];
        iStack_84 = *(int *)(pauVar6[2] + 4);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_1d0 = CONCAT44(uStack_7c,uStack_80);
        uStack_1f8 = uStack_a8;
        auStack_1f0._8_4_ = uStack_98;
        auStack_1f0._0_8_ = uStack_a0;
        auStack_1f0._12_4_ = iStack_94;
        auStack_1e0._8_4_ = uStack_88;
        auStack_1e0._0_8_ = uVar2;
        auStack_1e0._12_4_ = iStack_84;
        unnamed_function_7016(piVar9,&uStack_1d0,&uStack_1f8);
        iVar4 = *param1;
        auStack_108._8_8_ = 0;
        auStack_108[0] = 3;
        piStack_f4 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_f4 + 0x17) = 4;
        *piStack_f4 = 0x174328;
        piStack_f4[1] = 0;
        piStack_f4[2] = 0;
        *(undefined1 *)(piStack_f4 + 4) = 0;
        piStack_f4[3] = 0x7363706e;
        uStack_b4 = 2;
        _auStack_f0 = ZEXT816(0);
        uStack_d0 = 0;
        auStack_e0._8_8_ = (double)iVar5;
        auStack_e0[0] = 2;
        _auStack_c8 = ZEXT816(0);
        piStack_f8 = piStack_f4 + 3;
        puStack_b8 = auStack_108;
        uStack_200 = CONCAT44(2,puStack_b8);
        unnamed_function_5351(iVar4,&uStack_200);
        piVar9 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_c8._4_4_;
        if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar9 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar9 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar9 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        iVar4 = *param1;
        break;
      }
      piVar9 = piVar9 + 0xc;
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
  }
  uStack_144 = 7;
  uStack_148 = 0x15411a;
  uStack_10c = 9;
  uStack_110 = 0x1410be;
  uStack_208 = 0x70015411a;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_208);
  auStack_108 = *pauVar6;
  piStack_f8 = *(int **)pauVar6[1];
  piStack_f4 = *(int **)(pauVar6[1] + 4);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  iVar5 = *(int *)(pauVar6[1] + 0xc);
  auStack_f0 = *(undefined1 (*) [8])(pauVar6[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_e8 = *(undefined4 *)pauVar6[2];
  piStack_e4 = *(int **)(pauVar6[2] + 4);
  if (piStack_e4 != (int *)0x0) {
    *(int *)((int)piStack_e4 + 4) = *(int *)((int)piStack_e4 + 4) + 1;
  }
  auStack_e0 = *param2;
  iVar5 = *(int *)(param2[1] + 4);
  uStack_d0 = *(undefined8 *)param2[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar5 = *(int *)(param2[1] + 0xc);
  auStack_c8 = *(undefined1 (*) [8])(param2[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_c0 = *(undefined4 *)param2[2];
  piStack_bc = *(int **)(param2[2] + 4);
  if (piStack_bc != (int *)0x0) {
    *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
  }
  uStack_13c = 2;
  puStack_140 = auStack_108;
  uStack_210 = CONCAT44(2,puStack_140);
  unnamed_function_5755(&uStack_138,&uStack_210);
  uStack_218 = CONCAT44(uStack_10c,uStack_110);
  uStack_240 = uStack_138;
  auStack_238 = auStack_130;
  auStack_228 = auStack_120;
  unnamed_function_5354(iVar4,&uStack_218,&uStack_240);
  piVar9 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar9 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar9 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar9 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(CONCAT44(uVar3,piStack_f4));
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F6163   WASM index 6163  Address 0x8064ca79 */

void unnamed_function_6163(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x1482a0;
  uStack_20 = 0xe001482a0;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  uStack_c = 3;
  uStack_10 = 0x1504f4;
  uStack_28 = 0x3001504f4;
  uVar1 = unnamed_function_7014(uVar1,&uStack_28);
  dVar2 = unnamed_function_5753(uVar1);
  if (dVar2 == 3.0) {
    uStack_14 = 0xe;
    uStack_18 = 0x1482a0;
    uStack_30 = 0xe001482a0;
    uVar1 = unnamed_function_7014(param2,&uStack_30);
    unnamed_function_6245(param1,uVar1);
  }
  return;
}



/* F6164   WASM index 6164  Address 0x8064cb0e */

void unnamed_function_6164(undefined4 param1,undefined4 param2,int param3)

{
  int *piVar1;
  uint param4;
  int iVar2;
  undefined4 param1_00;
  double dVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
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
  
  uStack_4 = 0x1e;
  uStack_8 = 0x153d0a;
  uStack_50 = 0x1e00153d0a;
  param4 = unnamed_function_5523(&uStack_50);
  uStack_c = 0x1d;
  uStack_10 = 0x14826c;
  uStack_58 = 0x1d0014826c;
  iVar2 = unnamed_function_5523(&uStack_58);
  if ((3 < *(uint *)(param3 + 8)) && (iVar4 = **(int **)(param3 + 4), 0 < iVar4)) {
    do {
      if (*(uint *)(param3 + 8) < iVar2 + param4) {
        return;
      }
      uStack_3c = 0x1d;
      uStack_40 = 0x14826c;
      uStack_60 = 0x1d0014826c;
      unnamed_function_5528(auStack_38,&uStack_60,param3,param4);
      uStack_44 = 3;
      uStack_48 = 0x1504f4;
      uStack_68 = 0x3001504f4;
      param1_00 = unnamed_function_7014(auStack_38,&uStack_68);
      dVar3 = unnamed_function_5753(param1_00);
      if (dVar3 == 3.0) {
        unnamed_function_6245(param1,auStack_38);
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar4 = iVar4 + -1;
      param4 = iVar2 + param4;
    } while (iVar4 != 0);
  }
  return;
}



/* F6165   WASM index 6165  Address 0x8064cd12 */

void unnamed_function_6165(undefined4 param1,undefined4 param2,undefined4 param3)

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
  uStack_8 = 0x1504f4;
  uStack_18 = 0x3001504f4;
  uVar1 = unnamed_function_7014(param2,&uStack_18);
  dVar3 = unnamed_function_5753(uVar1);
  if (dVar3 == 3.0) {
    uStack_c = 5;
    uStack_10 = 0x154080;
    uStack_20 = 0x500154080;
    uVar1 = unnamed_function_7014(param2,&uStack_20);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    uVar1 = unnamed_function_5280(dVar3);
    unnamed_function_6246(param1,uVar1);
  }
  return;
}



/* F6166   WASM index 6166  Address 0x8064cd9c */

void unnamed_function_6166(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  int iVar2;
  
  if ((((3 < *(uint *)(param3 + 8)) && (7 < *(uint *)(param3 + 8))) && (**(int **)(param3 + 4) == 3)
      ) && (iVar2 = (*(int **)(param3 + 4))[1], 0 < iVar2)) {
    uVar1 = 8;
    do {
      if (*(uint *)(param3 + 8) < uVar1 + 4) {
        return;
      }
      unnamed_function_6246(param1,*(undefined4 *)(*(int *)(param3 + 4) + uVar1));
      iVar2 = iVar2 + -1;
      uVar1 = uVar1 + 4;
    } while (iVar2 != 0);
  }
  return;
}



/* F6167   WASM index 6167  Address 0x8064ce06 */

void unnamed_function_6167(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1504f4;
  uStack_158 = 0x3001504f4;
  uVar3 = unnamed_function_7014(param2,&uStack_158);
  dVar7 = unnamed_function_5753(uVar3);
  if (dVar7 == 3.0) {
    uStack_c = 5;
    uStack_10 = 0x154080;
    uStack_160 = 0x500154080;
    uVar3 = unnamed_function_7014(param2,&uStack_160);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(uVar3);
    }
    else {
      lVar8 = unnamed_function_5751(uVar3);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
    iVar4 = *param1;
    if (*(int *)(iVar4 + 0xa4) != 0) {
      iVar9 = *(int *)(iVar4 + 0xa4) * 0x30;
      piVar10 = *(int **)(iVar4 + 0xa0);
      do {
        if (iVar5 == *piVar10) {
          uStack_44 = 4;
          uStack_48 = 0x150266;
          uStack_14 = 2;
          uStack_18 = 0x150296;
          uStack_168 = 0x400150266;
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_168);
          uStack_40 = SUB168(*pauVar6,0);
          uStack_38 = SUB168(*pauVar6,8);
          uStack_30 = *(undefined4 *)pauVar6[1];
          iStack_2c = *(int *)(pauVar6[1] + 4);
          if (iStack_2c != 0) {
            *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
          }
          uStack_28 = *(undefined4 *)(pauVar6[1] + 8);
          iStack_24 = *(int *)(pauVar6[1] + 0xc);
          uVar2 = *(undefined8 *)(pauVar6[1] + 8);
          if (iStack_24 != 0) {
            *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
          }
          uStack_20 = *(undefined4 *)pauVar6[2];
          iStack_1c = *(int *)(pauVar6[2] + 4);
          if (iStack_1c != 0) {
            *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
          }
          uStack_170 = CONCAT44(uStack_14,uStack_18);
          uStack_198 = uStack_40;
          auStack_190._8_4_ = uStack_30;
          auStack_190._0_8_ = uStack_38;
          auStack_190._12_4_ = iStack_2c;
          auStack_180._8_4_ = uStack_20;
          auStack_180._0_8_ = uVar2;
          auStack_180._12_4_ = iStack_1c;
          piVar10 = piVar10 + 2;
          unnamed_function_7016(piVar10,&uStack_170,&uStack_198);
          uStack_7c = 4;
          uStack_80 = 0x14fe8c;
          uStack_4c = 2;
          uStack_50 = 0x14fec9;
          uStack_1a0 = 0x40014fe8c;
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a0);
          uStack_78 = SUB168(*pauVar6,0);
          uStack_70 = SUB168(*pauVar6,8);
          uStack_68 = *(undefined4 *)pauVar6[1];
          iStack_64 = *(int *)(pauVar6[1] + 4);
          if (iStack_64 != 0) {
            *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
          }
          uStack_60 = *(undefined4 *)(pauVar6[1] + 8);
          iStack_5c = *(int *)(pauVar6[1] + 0xc);
          uVar2 = *(undefined8 *)(pauVar6[1] + 8);
          if (iStack_5c != 0) {
            *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
          }
          uStack_58 = *(undefined4 *)pauVar6[2];
          iStack_54 = *(int *)(pauVar6[2] + 4);
          if (iStack_54 != 0) {
            *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
          }
          uStack_1a8 = CONCAT44(uStack_4c,uStack_50);
          uStack_1d0 = uStack_78;
          auStack_1c8._8_4_ = uStack_68;
          auStack_1c8._0_8_ = uStack_70;
          auStack_1c8._12_4_ = iStack_64;
          auStack_1b8._8_4_ = uStack_58;
          auStack_1b8._0_8_ = uVar2;
          auStack_1b8._12_4_ = iStack_54;
          unnamed_function_7016(piVar10,&uStack_1a8,&uStack_1d0);
          uStack_b4 = 4;
          uStack_b8 = 0x14fddb;
          uStack_84 = 2;
          uStack_88 = 0x14fe05;
          uStack_1d8 = 0x40014fddb;
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1d8);
          uStack_b0 = SUB168(*pauVar6,0);
          uStack_a8 = SUB168(*pauVar6,8);
          uStack_a0 = *(undefined4 *)pauVar6[1];
          iStack_9c = *(int *)(pauVar6[1] + 4);
          if (iStack_9c != 0) {
            *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
          }
          uStack_98 = *(undefined4 *)(pauVar6[1] + 8);
          iStack_94 = *(int *)(pauVar6[1] + 0xc);
          uVar2 = *(undefined8 *)(pauVar6[1] + 8);
          if (iStack_94 != 0) {
            *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
          }
          uStack_90 = *(undefined4 *)pauVar6[2];
          iStack_8c = *(int *)(pauVar6[2] + 4);
          if (iStack_8c != 0) {
            *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
          }
          uStack_1e0 = CONCAT44(uStack_84,uStack_88);
          uStack_208 = uStack_b0;
          auStack_200._8_4_ = uStack_a0;
          auStack_200._0_8_ = uStack_a8;
          auStack_200._12_4_ = iStack_9c;
          auStack_1f0._8_4_ = uStack_90;
          auStack_1f0._0_8_ = uVar2;
          auStack_1f0._12_4_ = iStack_8c;
          unnamed_function_7016(piVar10,&uStack_1e0,&uStack_208);
          iVar4 = *param1;
          auStack_110._8_8_ = 0;
          auStack_110[0] = 3;
          piStack_fc = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_fc + 0x17) = 5;
          *piStack_fc = 0x174328;
          piStack_fc[1] = 0;
          piStack_fc[2] = 0;
          *(undefined1 *)((int)piStack_fc + 0x11) = 0;
          *(undefined1 *)(piStack_fc + 4) = uRam001357dc;
          piStack_fc[3] = iRam001357d8;
          uStack_bc = 2;
          _auStack_f8 = ZEXT816(0);
          uStack_d8 = 0;
          auStack_e8._8_8_ = (double)iVar5;
          auStack_e8[0] = 2;
          _auStack_d0 = ZEXT816(0);
          piStack_100 = piStack_fc + 3;
          puStack_c0 = auStack_110;
          uStack_210 = CONCAT44(2,puStack_c0);
          unnamed_function_5351(iVar4,&uStack_210);
          piVar10 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar1 = auStack_d0._4_4_;
          if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,auStack_d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = *(int *)(uVar1 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,uVar1);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar10 = uStack_d8._4_4_;
          if ((uStack_d8._4_4_ != (int *)0x0) &&
             (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uStack_d8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar10 = piStack_ec;
          if ((piStack_ec != (int *)0x0) &&
             (iVar4 = piStack_ec[1], piStack_ec[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_ec);
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar1 = auStack_f8._4_4_;
          if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,auStack_f8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = *(int *)(uVar1 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,uVar1);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar10 = piStack_fc;
          if ((piStack_fc != (int *)0x0) &&
             (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar10[2];
            if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(uVar3,piVar10);
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          iVar4 = *param1;
          break;
        }
        piVar10 = piVar10 + 0xc;
        iVar9 = iVar9 + -0x30;
      } while (iVar9 != 0);
    }
    uStack_14c = 5;
    uStack_150 = 0x154080;
    uStack_114 = 9;
    uStack_118 = 0x14109e;
    uStack_218 = 0x500154080;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_218);
    auStack_110 = *pauVar6;
    piStack_100 = *(int **)pauVar6[1];
    piStack_fc = *(int **)(pauVar6[1] + 4);
    if (piStack_fc != (int *)0x0) {
      piStack_fc[1] = piStack_fc[1] + 1;
    }
    iVar5 = *(int *)(pauVar6[1] + 0xc);
    auStack_f8 = *(undefined1 (*) [8])(pauVar6[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_f0 = *(undefined4 *)pauVar6[2];
    piStack_ec = *(int **)(pauVar6[2] + 4);
    if (piStack_ec != (int *)0x0) {
      *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
    }
    auStack_e8 = *param2;
    iVar5 = *(int *)(param2[1] + 4);
    uStack_d8 = *(undefined8 *)param2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar5 = *(int *)(param2[1] + 0xc);
    auStack_d0 = *(undefined1 (*) [8])(param2[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)param2[2];
    piStack_c4 = *(int **)(param2[2] + 4);
    if (piStack_c4 != (int *)0x0) {
      *(int *)((int)piStack_c4 + 4) = *(int *)((int)piStack_c4 + 4) + 1;
    }
    uStack_144 = 2;
    puStack_148 = auStack_110;
    uStack_220 = CONCAT44(2,puStack_148);
    unnamed_function_5755(&uStack_140,&uStack_220);
    uStack_228 = CONCAT44(uStack_114,uStack_118);
    uStack_250 = uStack_140;
    auStack_248 = auStack_138;
    auStack_238 = auStack_128;
    unnamed_function_5354(iVar4,&uStack_228,&uStack_250);
    piVar10 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_d8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar4 = piStack_ec[1], piStack_ec[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(CONCAT44(uVar3,piStack_fc));
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  return;
}



/* F6168   WASM index 6168  Address 0x8064d8ab */

void unnamed_function_6168(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  int iVar7;
  int *piVar8;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int aiStack_154 [5];
  undefined1 auStack_140 [16];
  int *piStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 0x1c;
  uStack_30 = 0x14826d;
  uStack_160 = 0x1c0014826d;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_160);
  auStack_28 = *pauVar2;
  uStack_18 = *(undefined4 *)pauVar2[1];
  piStack_14 = *(int **)(pauVar2[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar2[2];
  piStack_4 = *(int **)(pauVar2[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_34 = 5;
  uStack_38 = 0x154080;
  uStack_168 = 0x500154080;
  uVar3 = unnamed_function_7014(auStack_28,&uStack_168);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(param1_00);
  auStack_60 = auStack_28;
  uStack_50 = uStack_18;
  piStack_4c = piStack_14;
  iVar7 = *param1;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_48 = uStack_10;
  piStack_44 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_40 = uStack_8;
  piStack_3c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_170 = CONCAT44(piStack_4,uStack_8);
  auStack_180._4_4_ = piStack_14;
  auStack_180._0_4_ = uStack_18;
  auStack_180._8_4_ = uStack_10;
  auStack_180._12_4_ = piStack_c;
  auStack_190 = auStack_28;
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5118(iVar7 + 0xa0,iVar4,auStack_190);
  iVar7 = *param1;
  auStack_140._8_8_ = 0;
  auStack_140[0] = 3;
  piStack_12c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_12c + 0x17) = 5;
  *piStack_12c = 0x174328;
  piStack_12c[1] = 0;
  piStack_12c[2] = 0;
  *(undefined1 *)((int)piStack_12c + 0x11) = 0;
  *(undefined1 *)(piStack_12c + 4) = uRam001357dc;
  piStack_12c[3] = iRam001357d8;
  uStack_64 = 2;
  _auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  dStack_110 = (double)iVar4;
  uStack_118 = 2;
  _auStack_100 = ZEXT816(0);
  piStack_130 = piStack_12c + 3;
  puStack_68 = auStack_140;
  uStack_198 = CONCAT44(2,puStack_68);
  unnamed_function_5351(iVar7,&uStack_198);
  piVar8 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar5 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,auStack_100._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = uStack_108._4_4_;
  if ((uStack_108._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,uStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar5 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,auStack_128._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_6c = 9;
  uStack_70 = 0x13873a;
  iVar4 = *param1;
  auStack_140 = auStack_28;
  piStack_130 = (int *)uStack_18;
  piStack_12c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  auStack_128._4_4_ = piStack_c;
  auStack_128._0_4_ = uStack_10;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_120 = uStack_8;
  piStack_11c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  aiStack_154[4] = 4;
  aiStack_154[3] = 0x1502c6;
  uStack_1a0 = 0x4001502c6;
  uVar5 = unnamed_function_7014(param2,&uStack_1a0);
  dStack_110 = unnamed_function_5753(uVar5);
  aiStack_154[2] = 4;
  aiStack_154[1] = 0x14fe34;
  uStack_108 = 0;
  uStack_118 = 2;
  _auStack_100 = ZEXT816(0);
  dStack_110 = dStack_110 / 100.0;
  uStack_1a8 = 0x40014fe34;
  uVar5 = unnamed_function_7014(param2,&uStack_1a8);
  dStack_e8 = unnamed_function_5753(uVar5);
  aiStack_154[0] = 4;
  uStack_158 = 0x14ff07;
  uStack_e0 = 0;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  dStack_e8 = dStack_e8 / 100.0;
  uStack_1b0 = 0x40014ff07;
  uVar5 = unnamed_function_7014(param2,&uStack_1b0);
  dStack_c0 = unnamed_function_5753(uVar5);
  uStack_9c = 4;
  uStack_b8 = 0;
  uStack_c8 = 2;
  auStack_b0 = ZEXT816(0);
  dStack_c0 = dStack_c0 / 100.0;
  puStack_a0 = auStack_140;
  uStack_1b8 = CONCAT44(4,puStack_a0);
  unnamed_function_5755(&uStack_98,&uStack_1b8);
  uStack_1c0 = CONCAT44(uStack_6c,uStack_70);
  uStack_1e8 = uStack_98;
  auStack_1e0 = auStack_90;
  auStack_1d0 = auStack_80;
  uVar1 = CONCAT44(uVar3,iVar4);
  unnamed_function_5354(iVar4,&uStack_1c0,&uStack_1e8);
  iVar4 = 0xa0;
  do {
    piVar8 = *(int **)(auStack_140 + iVar4 + -4);
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)aiStack_154 + iVar4 + 8);
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = *(int **)((int)aiStack_154 + iVar4);
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      }
    }
    piVar8 = piStack_4;
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F6169   WASM index 6169  Address 0x8064e1e0 */

void unnamed_function_6169(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  int iVar5;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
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
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  dVar4 = 0.0;
  if (*(char *)(param1[1] + 0x698) == '\x01') {
    if (3 < *(uint *)(param3 + 8)) {
      dVar4 = (double)**(int **)(param3 + 4);
    }
    uStack_18 = 0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = dVar4;
    unnamed_function_240(param1[1] + 0x638,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = param1[1];
    dStack_20 = 0.0;
    uStack_28 = 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar2 + 0x17) = 5;
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    *(undefined1 *)(puVar2 + 4) = uRam00134c5e;
    puVar2[3] = uRam00134c5a;
    uStack_2c = 1;
    _auStack_10 = ZEXT816(0);
    uStack_18 = CONCAT44(puVar2,puVar2 + 3);
    puStack_30 = &uStack_28;
    uStack_98 = CONCAT44(1,puStack_30);
    unnamed_function_5491(uVar3,&uStack_98);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
  unnamed_function_6247(&uStack_28,param3,0x1545a5);
  uStack_34 = 0xc;
  uStack_38 = 0x147f14;
  uVar3 = *param1;
  auStack_90._1_7_ = uStack_27;
  auStack_90[0] = uStack_28;
  auStack_90._8_8_ = dStack_20;
  uStack_80 = (undefined4)uStack_18;
  piStack_7c = uStack_18._4_4_;
  if (uStack_18._4_4_ != (int *)0x0) {
    uStack_18._4_4_[1] = uStack_18._4_4_[1] + 1;
  }
  uStack_78 = auStack_10._0_4_;
  piStack_74 = (int *)auStack_10._4_4_;
  if ((int *)auStack_10._4_4_ != (int *)0x0) {
    *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
  }
  uStack_70 = uStack_8;
  piStack_6c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_64 = 1;
  puStack_68 = auStack_90;
  uStack_a0 = CONCAT44(1,puStack_68);
  unnamed_function_5755(&uStack_60,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_34,uStack_38);
  uStack_d0 = uStack_60;
  auStack_c8 = auStack_58;
  auStack_b8 = auStack_48;
  unnamed_function_5354(uVar3,&uStack_a8,&uStack_d0);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6170   WASM index 6170  Address 0x8064e831 */

void unnamed_function_6170(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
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
  
  dVar3 = 0.0;
  if (3 < *(uint *)(param3 + 8)) {
    dVar3 = (double)**(int **)(param3 + 4);
  }
  unnamed_function_6247(auStack_28,param3,0x13643b);
  uStack_2c = 10;
  uStack_30 = 0x13cd12;
  uVar2 = *param1;
  uStack_a0 = 0;
  auStack_b0[0] = 2;
  _auStack_98 = ZEXT816(0);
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
  uStack_5c = 2;
  puStack_60 = auStack_b0;
  uStack_b8 = CONCAT44(2,puStack_60);
  dStack_a8 = dVar3;
  unnamed_function_5755(&uStack_58,&uStack_b8);
  uStack_c0 = CONCAT44(uStack_2c,uStack_30);
  uStack_e8 = uStack_58;
  auStack_e0 = auStack_50;
  auStack_d0 = auStack_40;
  unnamed_function_5354(uVar2,&uStack_c0,&uStack_e8);
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6171   WASM index 6171  Address 0x8064ecad */

void unnamed_function_6171(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6248(param1,0x1335c8,param2);
  return;
}



/* F6172   WASM index 6172  Address 0x8064ecbc */

void unnamed_function_6172(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6248(param1,0x1454d1,param2);
  return;
}



/* F6173   WASM index 6173  Address 0x8064eccb */

void unnamed_function_6173(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6249(param1,0x1335c8,param2);
  return;
}



/* F6174   WASM index 6174  Address 0x8064ecda */

void unnamed_function_6174(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6249(param1,0x1454d1,param2);
  return;
}



/* F6175   WASM index 6175  Address 0x8064ece9 */

void unnamed_function_6175(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6250(param1,0x150997,param3);
  return;
}



/* F6176   WASM index 6176  Address 0x8064ecf8 */

void unnamed_function_6176(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6250(param1,0x1509b4,param3);
  return;
}



/* F6177   WASM index 6177  Address 0x8064ed08 */

void unnamed_function_6177(undefined4 *param1,undefined4 param2,int param3)

{
  uint param4;
  uint param4_00;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 auStack_278 [5];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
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
  double dStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined1 auStack_110 [8];
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 auStack_60 [2];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  dVar6 = 0.0;
  uStack_4 = 0x17;
  uStack_8 = 0x136407;
  uStack_1e0 = 0x1700136407;
  param4_00 = unnamed_function_5523(&uStack_1e0);
  uStack_c = 0xd;
  uStack_10 = 0x132708;
  uStack_1e8 = 0xd00132708;
  iVar1 = unnamed_function_5523(&uStack_1e8);
  if (7 < *(uint *)(param3 + 8)) {
    iVar9 = *(int *)(*(int *)(param3 + 4) + 4);
  }
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  param4 = param4_00;
  iVar3 = iVar9;
  if (0 < iVar9) {
    do {
      if (*(uint *)(param3 + 8) < iVar1 + param4) break;
      uStack_64 = 0xd;
      uStack_68 = 0x132708;
      uStack_1f0 = 0xd00132708;
      unnamed_function_5528(auStack_60,&uStack_1f0,param3,param4);
      uStack_12c = 3;
      uStack_130 = 0x153fd3;
      uStack_1f8 = 0x300153fd3;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_60,&uStack_1f8);
      uStack_128 = 0x146670;
      auVar10 = *pauVar5;
      dStack_120 = auVar10._0_8_;
      uStack_118 = auVar10._8_4_;
      piStack_114 = auVar10._12_4_;
      iVar8 = *(int *)(pauVar5[1] + 4);
      auStack_110 = *(undefined1 (*) [8])pauVar5[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_108 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_104 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_104 != (int *)0x0) {
        *(int *)((int)piStack_104 + 4) = *(int *)((int)piStack_104 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar5[2] + 4);
      auStack_100 = (undefined1  [8])*(undefined8 *)pauVar5[2];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_134 = 8;
      uStack_138 = 0x140159;
      uStack_200 = 0x800140159;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_60,&uStack_200);
      uStack_f8 = 0x140151;
      _auStack_f0 = *pauVar5;
      piStack_dc = *(int **)(pauVar5[1] + 4);
      uStack_e0 = *(undefined4 *)pauVar5[1];
      if (piStack_dc != (int *)0x0) {
        piStack_dc[1] = piStack_dc[1] + 1;
      }
      uStack_d8 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_d4 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_d4 != (int *)0x0) {
        piStack_d4[1] = piStack_d4[1] + 1;
      }
      uStack_d0 = *(undefined4 *)pauVar5[2];
      piStack_cc = *(int **)(pauVar5[2] + 4);
      if (piStack_cc != (int *)0x0) {
        piStack_cc[1] = piStack_cc[1] + 1;
      }
      uStack_13c = 7;
      uStack_140 = 0x144f13;
      uStack_208 = 0x700144f13;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_60,&uStack_208);
      uStack_c8 = 0x144ebc;
      auStack_c0 = *pauVar5;
      piStack_ac = *(int **)(pauVar5[1] + 4);
      uStack_b0 = *(undefined4 *)pauVar5[1];
      if (piStack_ac != (int *)0x0) {
        piStack_ac[1] = piStack_ac[1] + 1;
      }
      uStack_a8 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_a4 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_a4 != (int *)0x0) {
        piStack_a4[1] = piStack_a4[1] + 1;
      }
      uStack_a0 = *(undefined4 *)pauVar5[2];
      piStack_9c = *(int **)(pauVar5[2] + 4);
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_94 = 3;
      puStack_98 = &uStack_128;
      uStack_210 = CONCAT44(3,puStack_98);
      unnamed_function_5756(auStack_90,&uStack_210);
      uStack_218 = uStack_70;
      auStack_228 = auStack_80;
      auStack_238 = auStack_90;
      unnamed_function_7013(&uStack_38,auStack_238);
      piVar7 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar4 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar7 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar4 = auStack_110._4_4_;
      if (((int *)auStack_110._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
        iVar8 = *(int *)(uVar4 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar3 = iVar3 + -1;
      param4 = iVar1 + param4;
    } while (iVar3 != 0);
  }
  uStack_144 = 0xb;
  uStack_148 = 0x13cd06;
  uStack_240 = 0xb0013cd06;
  iVar3 = unnamed_function_5353(*param1,&uStack_240);
  if ((iVar3 != 0) && (iVar3 = unnamed_function_7011(&uStack_38), iVar3 != 0)) {
    uStack_14c = 0xb;
    uStack_150 = 0x13cd06;
    if (3 < *(uint *)(param3 + 8)) {
      dVar6 = (double)**(int **)(param3 + 4);
    }
    uVar4 = *param1;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_128 = CONCAT31(uStack_128._1_3_,2);
    _auStack_110 = ZEXT816(0);
    auStack_100._1_7_ = uStack_37;
    auStack_100[0] = uStack_38;
    _uStack_f8 = uStack_30;
    auStack_f0._4_4_ = piStack_24;
    auStack_f0._0_4_ = uStack_28;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_e8 = auStack_20;
    piStack_e4 = (int *)auStack_1c._0_4_;
    if (auStack_1c._0_4_ != 0) {
      *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
    }
    uStack_e0 = auStack_1c._4_4_;
    piStack_dc = (int *)auStack_1c._8_4_;
    if ((int *)auStack_1c._8_4_ != (int *)0x0) {
      *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
    }
    uStack_154 = 2;
    puStack_158 = &uStack_128;
    uStack_248 = CONCAT44(2,puStack_158);
    dStack_120 = dVar6;
    unnamed_function_5755(auStack_60,&uStack_248);
    uStack_250 = CONCAT44(uStack_14c,uStack_150);
    auStack_278[0] = auStack_60[0];
    unnamed_function_5354(uVar4,&uStack_250,auStack_278);
    piVar7 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar4 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar7 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar4 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar7 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  if (0 < iVar9) {
    do {
      if (*(uint *)(param3 + 8) < iVar1 + param4_00) break;
      uStack_184 = 0xd;
      uStack_188 = 0x132708;
      uStack_280 = 0xd00132708;
      unnamed_function_5528(auStack_180,&uStack_280,param3,param4_00);
      uStack_18c = 3;
      uStack_190 = 0x153fd3;
      uStack_288 = 0x300153fd3;
      uVar4 = unnamed_function_7014(auStack_180,&uStack_288);
      dVar6 = unnamed_function_5753(uVar4);
      piVar7 = (int *)*param1;
      if ((double)(int)param1[1] == dVar6) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0xc) * 4))(piVar7);
        uStack_194 = 3;
        uStack_198 = 0x1516b8;
        piVar7 = (int *)*param1;
        uStack_2d0 = 0x3001516b8;
        uVar4 = unnamed_function_7014(auStack_180,&uStack_2d0);
        dVar6 = unnamed_function_5753(uVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7,dVar6);
      }
      else {
        uStack_1d4 = 3;
        uStack_1d8 = 0x153fd3;
        uStack_19c = 0x10;
        uStack_1a0 = 0x14700e;
        uStack_290 = 0x300153fd3;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_180,&uStack_290);
        auVar10 = *pauVar5;
        uStack_128 = auVar10._0_4_;
        uStack_124 = auVar10._4_4_;
        dStack_120 = auVar10._8_8_;
        uStack_118 = *(undefined4 *)pauVar5[1];
        piStack_114 = *(int **)(pauVar5[1] + 4);
        if (piStack_114 != (int *)0x0) {
          piStack_114[1] = piStack_114[1] + 1;
        }
        iVar3 = *(int *)(pauVar5[1] + 0xc);
        auStack_110 = *(undefined1 (*) [8])(pauVar5[1] + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_108 = *(undefined4 *)pauVar5[2];
        piStack_104 = *(int **)(pauVar5[2] + 4);
        if (piStack_104 != (int *)0x0) {
          *(int *)((int)piStack_104 + 4) = *(int *)((int)piStack_104 + 4) + 1;
        }
        _auStack_100 = auStack_180;
        auStack_f0._4_4_ = piStack_16c;
        auStack_f0._0_4_ = uStack_170;
        if (piStack_16c != (int *)0x0) {
          piStack_16c[1] = piStack_16c[1] + 1;
        }
        uStack_e8 = uStack_168;
        piStack_e4 = piStack_164;
        if (piStack_164 != (int *)0x0) {
          piStack_164[1] = piStack_164[1] + 1;
        }
        uStack_e0 = uStack_160;
        piStack_dc = piStack_15c;
        if (piStack_15c != (int *)0x0) {
          piStack_15c[1] = piStack_15c[1] + 1;
        }
        uStack_1cc = 2;
        puStack_1d0 = &uStack_128;
        uStack_298 = CONCAT44(2,puStack_1d0);
        unnamed_function_5755(&uStack_1c8,&uStack_298);
        uStack_2a0 = CONCAT44(uStack_19c,uStack_1a0);
        uStack_2c8 = uStack_1c8;
        auStack_2c0 = auStack_1c0;
        auStack_2b0 = auStack_1b0;
        unnamed_function_5354(piVar7,&uStack_2a0,&uStack_2c8);
        piVar7 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar3 = piVar7[2];
          if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar3 = piVar7[2];
          if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar4 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        piVar7 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar3 = piVar7[2];
          if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar4 = auStack_110._4_4_;
        if (((int *)auStack_110._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
          }
        }
        piVar7 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar3 = piVar7[2];
          if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      piVar7 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar3 = piStack_164[1], piStack_164[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar3 = piStack_16c[1], piStack_16c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar9 = iVar9 + -1;
      param4_00 = iVar1 + param4_00;
    } while (iVar9 != 0);
  }
  uVar4 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6178   WASM index 6178  Address 0x8064ff9b */

void unnamed_function_6178(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined4 param1_00;
  int *piVar5;
  int iVar6;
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
  undefined1 auStack_d8 [8];
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  aiStack_ec[4] = 6;
  aiStack_ec[3] = 0x1541ed;
  uStack_4 = 0xe;
  uStack_8 = 0x147cae;
  param1_00 = *param1;
  uStack_100 = 0x6001541ed;
  uVar1 = unnamed_function_7014(param2,&uStack_100);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  aiStack_ec[2] = 0xc;
  aiStack_ec[1] = 0x1541c3;
  uStack_c8 = 0;
  auStack_d8[0] = 2;
  auStack_c0 = ZEXT816(0);
  dStack_d0 = (double)iVar2;
  uStack_108 = 0xc001541c3;
  uVar1 = unnamed_function_7014(param2,&uStack_108);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  aiStack_ec[0] = 7;
  uStack_f0 = 0x144f13;
  uStack_a0 = 0;
  uStack_b0 = 2;
  auStack_98 = ZEXT816(0);
  dStack_a8 = (double)iVar2;
  uStack_110 = 0x700144f13;
  uVar1 = unnamed_function_7014(param2,&uStack_110);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  uStack_f4 = 9;
  uStack_f8 = 0x15169f;
  uStack_78 = 0;
  uStack_88 = 2;
  auStack_70 = ZEXT816(0);
  dStack_80 = (double)iVar2;
  uStack_118 = 0x90015169f;
  uVar1 = unnamed_function_7014(param2,&uStack_118);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  uStack_34 = 4;
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar2;
  puStack_38 = auStack_d8;
  uStack_120 = CONCAT44(4,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_120);
  uStack_128 = CONCAT44(uStack_4,uStack_8);
  uStack_150 = uStack_30;
  auStack_148 = auStack_28;
  auStack_138 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_128,&uStack_150);
  iVar2 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_d8 + iVar2 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)aiStack_ec + iVar2 + 8);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)aiStack_ec + iVar2);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = iVar2 + -0x28;
  } while (iVar2 != 0);
  return;
}



/* F6179   WASM index 6179  Address 0x80650325 */

void unnamed_function_6179(undefined4 *param1,undefined4 param2,int param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  double dVar4;
  int iVar5;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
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
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  dVar4 = 0.0;
  if (*(char *)(param1[1] + 0x698) == '\x01') {
    if (3 < *(uint *)(param3 + 8)) {
      dVar4 = (double)**(int **)(param3 + 4);
    }
    uStack_18 = 0;
    uStack_28 = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = dVar4;
    unnamed_function_240(param1[1] + 0x638,&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = param1[1];
    dStack_20 = 0.0;
    uStack_28 = 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar2 + 0x17) = 5;
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    *(undefined1 *)(puVar2 + 4) = uRam00134c5e;
    puVar2[3] = uRam00134c5a;
    uStack_2c = 1;
    _auStack_10 = ZEXT816(0);
    uStack_18 = CONCAT44(puVar2,puVar2 + 3);
    puStack_30 = &uStack_28;
    uStack_98 = CONCAT44(1,puStack_30);
    unnamed_function_5491(uVar3,&uStack_98);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
  unnamed_function_6247(&uStack_28,param3,0x154562);
  uStack_34 = 0x11;
  uStack_38 = 0x147eec;
  uVar3 = *param1;
  auStack_90._1_7_ = uStack_27;
  auStack_90[0] = uStack_28;
  auStack_90._8_8_ = dStack_20;
  uStack_80 = (undefined4)uStack_18;
  piStack_7c = uStack_18._4_4_;
  if (uStack_18._4_4_ != (int *)0x0) {
    uStack_18._4_4_[1] = uStack_18._4_4_[1] + 1;
  }
  uStack_78 = auStack_10._0_4_;
  piStack_74 = (int *)auStack_10._4_4_;
  if ((int *)auStack_10._4_4_ != (int *)0x0) {
    *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
  }
  uStack_70 = uStack_8;
  piStack_6c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_64 = 1;
  puStack_68 = auStack_90;
  uStack_a0 = CONCAT44(1,puStack_68);
  unnamed_function_5755(&uStack_60,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_34,uStack_38);
  uStack_d0 = uStack_60;
  auStack_c8 = auStack_58;
  auStack_b8 = auStack_48;
  unnamed_function_5354(uVar3,&uStack_a8,&uStack_d0);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6180   WASM index 6180  Address 0x80650976 */

void unnamed_function_6180(undefined4 *param1,undefined4 param2,int param3)

{
  uint param4;
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  int iVar8;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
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
  undefined1 auStack_108 [8];
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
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
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar7 = 0.0;
  uStack_4 = 0x18;
  uStack_8 = 0x136345;
  uStack_110 = 0x1800136345;
  param4 = unnamed_function_5523(&uStack_110);
  uStack_c = 0xd;
  uStack_10 = 0x132708;
  uStack_118 = 0xd00132708;
  iVar1 = unnamed_function_5523(&uStack_118);
  if (*(uint *)(param3 + 8) < 4) {
    iVar5 = 0;
  }
  else {
    dVar7 = (double)**(int **)(param3 + 4);
    if (*(uint *)(param3 + 8) < 8) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int **)(param3 + 4))[1];
    }
  }
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  if (0 < iVar5) {
    do {
      if (*(uint *)(param3 + 8) < iVar1 + param4) break;
      uStack_3c = 0xd;
      uStack_40 = 0x132708;
      uStack_120 = 0xd00132708;
      unnamed_function_5528(auStack_108,&uStack_120,param3,param4);
      uStack_58 = (undefined4)uStack_f8;
      iStack_54 = (int)uStack_f8._4_4_;
      if (uStack_f8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
      }
      uStack_50 = auStack_f0._0_4_;
      iStack_4c = auStack_f0._4_4_;
      if (auStack_f0._4_4_ != 0) {
        *(int *)(auStack_f0._4_4_ + 4) = *(int *)(auStack_f0._4_4_ + 4) + 1;
      }
      uStack_48 = uStack_e8;
      iStack_44 = (int)piStack_e4;
      if (piStack_e4 != (int *)0x0) {
        *(int *)((int)piStack_e4 + 4) = *(int *)((int)piStack_e4 + 4) + 1;
      }
      uStack_128 = auStack_f0._8_8_;
      auStack_138._8_4_ = auStack_f0._0_4_;
      auStack_138._0_8_ = uStack_f8;
      auStack_138._12_4_ = auStack_f0._4_4_;
      unnamed_function_7013(&uStack_38,auStack_148);
      uStack_6c = 3;
      uStack_70 = 0x150a5c;
      uStack_150 = 0x300150a5c;
      uVar6 = unnamed_function_7014(auStack_108,&uStack_150);
      dVar3 = unnamed_function_5753(uVar6);
      if (dVar3 != 4.0) {
        uStack_74 = 3;
        uStack_78 = 0x153fd3;
        uStack_158 = 0x300153fd3;
        uVar6 = unnamed_function_7014(auStack_108,&uStack_158);
        dVar3 = unnamed_function_5753(uVar6);
        if (dVar3 == (double)(int)param1[1]) {
          (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))((int *)*param1);
          uStack_7c = 3;
          uStack_80 = 0x1516b8;
          piVar4 = (int *)*param1;
          uStack_160 = 0x3001516b8;
          uVar6 = unnamed_function_7014(auStack_108,&uStack_160);
          dVar3 = unnamed_function_5753(uVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4,dVar3);
        }
      }
      piVar4 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar8 = piStack_e4[1], piStack_e4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar6 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar8 = *(int *)(uVar6 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar4 = uStack_f8._4_4_;
      if ((uStack_f8._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar5 = iVar5 + -1;
      param4 = iVar1 + param4;
    } while (iVar5 != 0);
  }
  iVar1 = unnamed_function_7011(&uStack_38);
  if (iVar1 != 0) {
    uStack_84 = 0xf;
    uStack_88 = 0x1349da;
    uVar6 = *param1;
    uStack_f8 = 0;
    auStack_108[0] = 2;
    _auStack_f0 = ZEXT816(0);
    auStack_e0._1_7_ = uStack_37;
    auStack_e0[0] = uStack_38;
    auStack_e0._8_8_ = uStack_30;
    uStack_d0 = uStack_28;
    piStack_cc = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_c8 = auStack_20;
    piStack_c4 = (int *)auStack_1c._0_4_;
    if ((int *)auStack_1c._0_4_ != (int *)0x0) {
      *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
    }
    uStack_c0 = auStack_1c._4_4_;
    piStack_bc = (int *)auStack_1c._8_4_;
    if ((int *)auStack_1c._8_4_ != (int *)0x0) {
      *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
    }
    uStack_b4 = 2;
    puStack_b8 = auStack_108;
    uStack_168 = CONCAT44(2,puStack_b8);
    dStack_100 = dVar7;
    unnamed_function_5755(&uStack_b0,&uStack_168);
    uStack_170 = CONCAT44(uStack_84,uStack_88);
    uStack_198 = uStack_b0;
    auStack_190 = auStack_a8;
    auStack_180 = auStack_98;
    unnamed_function_5354(uVar6,&uStack_170,&uStack_198);
    piVar4 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar1 = piStack_bc[1], piStack_bc[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar1 = piStack_c4[1], piStack_c4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar1 = piStack_cc[1], piStack_cc[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar1 = piStack_e4[1], piStack_e4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar6 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar1 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar1 + -1,
       iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar1 = *(int *)(uVar6 + 8);
      if ((iVar1 == 0) || (*(int *)(uVar6 + 8) = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar4 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  uVar6 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar1 = *(int *)(uVar6 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar6 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar1 = *(int *)(uVar6 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar6 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar4 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F6181   WASM index 6181  Address 0x806511ce */

void unnamed_function_6181(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  longlong lVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x154105;
  uStack_80 = 0x600154105;
  uVar2 = unnamed_function_7014(param2,&uStack_80);
  dVar4 = unnamed_function_5753(uVar2);
  piVar6 = (int *)*param1;
  if ((double)(int)param1[1] == dVar4) {
    uStack_c = 3;
    uStack_10 = 0x1516b8;
    uStack_c8 = 0x3001516b8;
    uVar2 = unnamed_function_7014(param2,&uStack_c8);
    dVar4 = unnamed_function_5753(uVar2);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))
              (CONCAT44(in_register_20000004,piVar6),dVar4);
    uStack_74 = 7;
    uStack_78 = 0x144f13;
    uStack_14 = 0xc;
    puStack_18 = (undefined1 *)0x1477e8;
    uVar7 = *param1;
    uStack_d0 = 0x700144f13;
    uVar2 = unnamed_function_7014(param2,&uStack_d0);
    iVar8 = unnamed_function_5749(uVar2);
    if (iVar8 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar8 = unnamed_function_5280(dVar4);
    uStack_44 = 1;
    uStack_60 = 0;
    auStack_70[0] = 2;
    _auStack_58 = ZEXT816(0);
    auStack_70._8_8_ = (double)iVar8;
    puStack_48 = auStack_70;
    uStack_d8 = CONCAT44(1,puStack_48);
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5755(&uStack_40,&uStack_d8);
    uStack_e0 = CONCAT44(uStack_14,puStack_18);
    uStack_108 = uStack_40;
    auStack_100 = auStack_38;
    auStack_f0 = auStack_28;
    unnamed_function_5354(uVar7,&uStack_e0,&uStack_108);
    piVar6 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(CONCAT44(uVar2,uStack_60._4_4_))
      ;
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    uStack_44 = 6;
    puStack_48 = (undefined1 *)0x154105;
    uStack_c = 0xc;
    uStack_10 = 0x1477f5;
    uStack_88 = 0x600154105;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_88);
    auStack_70 = *pauVar3;
    iVar8 = *(int *)(pauVar3[1] + 4);
    uStack_60 = *(undefined8 *)pauVar3[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar8 = *(int *)(pauVar3[1] + 0xc);
    auStack_58 = *(undefined1 (*) [8])(pauVar3[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)pauVar3[2];
    piStack_4c = *(int **)(pauVar3[2] + 4);
    if (piStack_4c != (int *)0x0) {
      *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
    }
    uStack_14 = 1;
    puStack_18 = auStack_70;
    uStack_90 = CONCAT44(1,puStack_18);
    unnamed_function_5755(&uStack_40,&uStack_90);
    uStack_98 = CONCAT44(uStack_c,uStack_10);
    uStack_c0 = uStack_40;
    auStack_b8 = auStack_38;
    auStack_a8 = auStack_28;
    unnamed_function_5354(piVar6,&uStack_98,&uStack_c0);
    piVar6 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_60._4_4_));
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F6182   WASM index 6182  Address 0x80651697 */

void unnamed_function_6182(int *param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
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
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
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
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [8];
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
  
  uStack_4 = 0xb;
  uStack_8 = 0x14824f;
  uStack_260 = 0xb0014824f;
  uVar1 = unnamed_function_7014(param2,&uStack_260);
  uStack_104 = 2;
  uStack_108 = 0x150296;
  uStack_c = 0xd;
  uStack_10 = 0x1431fb;
  iVar13 = *param1;
  uStack_268 = 0x200150296;
  uVar2 = unnamed_function_7014(uVar1,&uStack_268);
  uStack_f0 = unnamed_function_5753(uVar2);
  uStack_10c = 2;
  uStack_110 = 0x14fe05;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_f8 = 2;
  uStack_100 = 0x12f853;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_f0 = uStack_f0 / 100.0;
  uStack_270 = 0x20014fe05;
  uVar2 = unnamed_function_7014(uVar1,&uStack_270);
  dStack_c0 = unnamed_function_5753(uVar2);
  uStack_114 = 2;
  uStack_118 = 0x14fec9;
  uStack_b8 = 0;
  uStack_c8 = 2;
  uStack_d0 = 0x12f06b;
  _auStack_b0 = ZEXT816(0);
  dStack_c0 = dStack_c0 / 100.0;
  uStack_278 = 0x20014fec9;
  uVar2 = unnamed_function_7014(uVar1,&uStack_278);
  dStack_90 = unnamed_function_5753(uVar2);
  uStack_6c = 3;
  uStack_88 = 0;
  uStack_98 = 2;
  uStack_a0 = 0x12e198;
  _auStack_80 = ZEXT816(0);
  dStack_90 = dStack_90 / 100.0;
  puStack_70 = &uStack_100;
  uStack_280 = CONCAT44(3,puStack_70);
  unnamed_function_5756(&uStack_68,&uStack_280);
  uStack_3c = 1;
  uStack_288 = CONCAT44(1,&uStack_68);
  puStack_40 = &uStack_68;
  unnamed_function_5755(&uStack_38,&uStack_288);
  uStack_290 = CONCAT44(uStack_c,uStack_10);
  uStack_2b8 = uStack_38;
  auStack_2b0 = auStack_30;
  auStack_2a0 = auStack_20;
  unnamed_function_5354(iVar13,&uStack_290,&uStack_2b8);
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = *(int *)(uVar2 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar2 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar13 = piStack_74[1], piStack_74[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = *(int *)(uVar2 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar2 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,auStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = *(int *)(uVar2 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar2 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar13 = piStack_d4[1], piStack_d4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uStack_12c = 3;
  uStack_130 = 0x1516b8;
  uStack_2c0 = 0x3001516b8;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_2c0);
  auStack_128 = *pauVar3;
  uStack_f0._0_4_ = *(int **)pauVar3[1];
  uStack_f0._4_4_ = *(int **)(pauVar3[1] + 4);
  if (uStack_f0._4_4_ != (int *)0x0) {
    uStack_f0._4_4_[1] = uStack_f0._4_4_[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_e4 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_e0 = *(undefined4 *)pauVar3[2];
  piStack_dc = *(int **)(pauVar3[2] + 4);
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  iVar13 = param1[1];
  *(undefined1 *)(iVar13 + 0x4a8) = 1;
  uStack_100 = auStack_128._0_4_;
  uStack_fc = auStack_128._4_4_;
  uStack_f8 = auStack_128[8];
  uStack_f7 = auStack_128._9_7_;
  unnamed_function_240(iVar13 + 0x4b0,&uStack_100);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uStack_144 = 0xd;
  uStack_148 = 0x137ae4;
  uStack_2c8 = 0xd00137ae4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_2c8);
  auStack_140 = *pauVar3;
  uStack_f0._0_4_ = *(int **)pauVar3[1];
  uStack_f0._4_4_ = *(int **)(pauVar3[1] + 4);
  if (uStack_f0._4_4_ != (int *)0x0) {
    uStack_f0._4_4_[1] = uStack_f0._4_4_[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_e4 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_e0 = *(undefined4 *)pauVar3[2];
  piStack_dc = *(int **)(pauVar3[2] + 4);
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  iVar13 = param1[1];
  *(undefined1 *)(iVar13 + 0x508) = 1;
  uStack_100 = auStack_140._0_4_;
  uStack_fc = auStack_140._4_4_;
  uStack_f8 = auStack_140[8];
  uStack_f7 = auStack_140._9_7_;
  unnamed_function_240(iVar13 + 0x510,&uStack_100);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uStack_14c = 2;
  uStack_150 = 0x150296;
  uStack_2d0 = 0x200150296;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2d0);
  dVar9 = unnamed_function_5753(uVar2);
  uStack_154 = 2;
  uStack_158 = 0x14fec9;
  uStack_2d8 = 0x20014fec9;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2d8);
  dVar10 = unnamed_function_5753(uVar2);
  uStack_15c = 2;
  uStack_160 = 0x14fe05;
  uStack_2e0 = 0x20014fe05;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2e0);
  dVar11 = unnamed_function_5753(uVar2);
  iVar13 = param1[1];
  *(undefined1 *)(iVar13 + 0x438) = 0;
  *(undefined1 *)(iVar13 + 0x430) = 0;
  *(double *)(iVar13 + 0x428) = dVar11;
  *(double *)(iVar13 + 0x420) = dVar10;
  *(double *)(iVar13 + 0x418) = dVar9;
  if (*(char *)(iVar13 + 0x440) == '\0') {
    *(undefined1 *)(iVar13 + 0x440) = 1;
  }
  iVar13 = param1[1];
  if (*(char *)(iVar13 + 0x470) == '\x01') {
    if (*(char *)(iVar13 + 0x468) == '\x01') {
      uVar15 = *(undefined8 *)(iVar13 + 0x460);
    }
    else {
      uVar15 = 0x7ff8000000000000;
    }
  }
  else {
    uVar15 = 0;
  }
  uStack_164 = 2;
  uStack_168 = 0x150296;
  uStack_2e8 = 0x200150296;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2e8);
  dVar9 = unnamed_function_5753(uVar2);
  uStack_16c = 2;
  uStack_170 = 0x14fe05;
  uStack_2f0 = 0x20014fe05;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2f0);
  dVar10 = unnamed_function_5753(uVar2);
  uStack_174 = 2;
  uStack_178 = 0x14fec9;
  uStack_2f8 = 0x20014fec9;
  uVar2 = unnamed_function_7014(uVar1,&uStack_2f8);
  dVar11 = unnamed_function_5753(uVar2);
  iVar13 = param1[1];
  if (*(char *)(iVar13 + 0x470) == '\x01') {
    *(double *)(iVar13 + 0x458) = dVar11 / 100.0;
    *(double *)(iVar13 + 0x450) = dVar10 / 100.0;
    *(double *)(iVar13 + 0x448) = dVar9 / 100.0;
    if (*(char *)(iVar13 + 0x468) == '\x01') {
      *(undefined1 *)(iVar13 + 0x468) = 1;
      *(undefined8 *)(iVar13 + 0x460) = uVar15;
    }
    else {
      *(undefined1 *)(iVar13 + 0x468) = 0;
      *(undefined8 *)(iVar13 + 0x460) = 0;
    }
  }
  else {
    *(undefined1 *)(iVar13 + 0x470) = 1;
    *(undefined1 *)(iVar13 + 0x468) = 1;
    *(undefined8 *)(iVar13 + 0x460) = uVar15;
    *(double *)(iVar13 + 0x458) = dVar11 / 100.0;
    *(double *)(iVar13 + 0x450) = dVar10 / 100.0;
    *(double *)(iVar13 + 0x448) = dVar9 / 100.0;
  }
  iVar13 = param1[1];
  uStack_f8 = 0;
  uStack_f7 = 0;
  uStack_100 = CONCAT31(uStack_100._1_3_,3);
  uStack_f0._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_f0._4_4_ + 0x17) = 2;
  *uStack_f0._4_4_ = 0x174328;
  uStack_f0._4_4_[1] = 0;
  uStack_f0._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_f0._4_4_ + 0xe) = 0;
  *(undefined2 *)(uStack_f0._4_4_ + 3) = 0x7068;
  uStack_17c = 1;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0._0_4_ = uStack_f0._4_4_ + 3;
  puStack_180 = &uStack_100;
  uStack_300 = CONCAT44(1,puStack_180);
  unnamed_function_5491(iVar13,&uStack_300);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  iVar13 = param1[1];
  uStack_f8 = 0;
  uStack_f7 = 0;
  uStack_100 = CONCAT31(uStack_100._1_3_,3);
  piVar4 = (int *)export::_Znwm(0x18);
  *piVar4 = 0x174328;
  piVar4[1] = 0;
  piVar4[2] = 0;
  puVar5 = (undefined8 *)export::_Znwm(0x10);
  piVar4[4] = 0xc;
  piVar4[5] = -0x7ffffff0;
  piVar4[3] = (int)puVar5;
  *(undefined1 *)((int)puVar5 + 0xc) = 0;
  *(undefined4 *)(puVar5 + 1) = uRam00137abb;
  *puVar5 = uRam00137ab3;
  uStack_184 = 1;
  uStack_f0._0_4_ = piVar4 + 3;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  puStack_188 = &uStack_100;
  uStack_308 = CONCAT44(1,puStack_188);
  uStack_f0._4_4_ = piVar4;
  unnamed_function_5491(iVar13,&uStack_308);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  iVar13 = param1[1];
  uStack_f8 = 0;
  uStack_f7 = 0;
  uStack_100 = CONCAT31(uStack_100._1_3_,3);
  uStack_f0._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_f0._4_4_ + 0x17) = 9;
  *uStack_f0._4_4_ = 0x174328;
  uStack_f0._4_4_[1] = 0;
  uStack_f0._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_f0._4_4_ + 0x15) = 0;
  *(undefined1 *)(uStack_f0._4_4_ + 5) = uRam00139701;
  *(undefined8 *)(uStack_f0._4_4_ + 3) = uRam001396f9;
  uStack_18c = 1;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0._0_4_ = uStack_f0._4_4_ + 3;
  puStack_190 = &uStack_100;
  uStack_310 = CONCAT44(1,puStack_190);
  unnamed_function_5491(iVar13,&uStack_310);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  iVar13 = param1[1];
  uStack_f8 = 0;
  uStack_f7 = 0;
  uStack_100 = CONCAT31(uStack_100._1_3_,3);
  uStack_f0._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_f0._4_4_ + 0x17) = 5;
  *uStack_f0._4_4_ = 0x174328;
  uStack_f0._4_4_[1] = 0;
  uStack_f0._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_f0._4_4_ + 0x11) = 0;
  *(undefined1 *)(uStack_f0._4_4_ + 4) = uRam001396f7;
  uStack_f0._4_4_[3] = iRam001396f3;
  uStack_194 = 1;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0._0_4_ = uStack_f0._4_4_ + 3;
  puStack_198 = &uStack_100;
  uStack_318 = CONCAT44(1,puStack_198);
  unnamed_function_5491(iVar13,&uStack_318);
  piVar4 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      in_register_20000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uStack_19c = 2;
  uStack_1a0 = 0x150296;
  piVar4 = (int *)*param1;
  uStack_320 = 0x200150296;
  uVar2 = unnamed_function_7014(uVar1,&uStack_320);
  dVar9 = unnamed_function_5753(uVar2);
  uStack_1a4 = 2;
  uStack_1a8 = 0x14fe05;
  uStack_328 = 0x20014fe05;
  uVar2 = unnamed_function_7014(uVar1,&uStack_328);
  dVar10 = unnamed_function_5753(uVar2);
  uStack_1ac = 2;
  uStack_1b0 = 0x14fec9;
  uStack_330 = 0x20014fec9;
  uVar2 = unnamed_function_7014(uVar1,&uStack_330);
  dVar11 = unnamed_function_5753(uVar2);
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_f0._0_4_ = (int *)0x0;
  uStack_f0._4_4_ = (int *)0x0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f7 = 0;
  uVar15 = CONCAT44(in_register_20000004,piVar4);
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x14) * 4))
            (uVar15,dVar9 / 100.0,dVar10 / 100.0,dVar11 / 100.0,&uStack_100);
  piVar4 = piStack_dc;
  uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((piStack_dc != (int *)0x0) &&
     (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  iVar13 = param1[1];
  if (*(char *)(iVar13 + 0x698) == '\x01') {
    if (0 < *(int *)(iVar13 + 0x5dc)) {
      uVar2 = *(undefined4 *)(iVar13 + 0x5d8);
      iVar14 = unnamed_function_5749(uVar2);
      if (iVar14 == 0) {
        dVar9 = unnamed_function_5753(uVar2);
      }
      else {
        lVar12 = unnamed_function_5751(uVar2);
        dVar9 = (double)lVar12;
      }
      uVar6 = unnamed_function_5280(dVar9);
      uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
      if ((0 < (int)uVar6) && (uVar6 < *(uint *)(iVar13 + 0x5d0))) {
        uStack_1b4 = 5;
        uStack_1b8 = 0x134c60;
        uStack_338 = 0x500134c60;
        uVar7 = unnamed_function_7014(uVar1,&uStack_338);
        uVar7 = unnamed_function_7012(uVar7,0);
        uStack_1bc = 8;
        uStack_1c0 = 0x1483d8;
        uStack_340 = 0x8001483d8;
        uVar7 = unnamed_function_7014(uVar7,&uStack_340);
        unnamed_function_241(*(int *)(iVar13 + 0x5cc) + uVar6 * 0x78 + 0x50,uVar7);
      }
      if (1 < *(int *)(iVar13 + 0x5dc)) {
        iVar16 = *(int *)(iVar13 + 0x5d8) + 0x28;
        iVar14 = unnamed_function_5749(iVar16);
        if (iVar14 == 0) {
          dVar9 = unnamed_function_5753(iVar16);
        }
        else {
          lVar12 = unnamed_function_5751(iVar16);
          dVar9 = (double)lVar12;
        }
        uVar6 = unnamed_function_5280(dVar9);
        uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
        if ((0 < (int)uVar6) && (uVar6 < *(uint *)(iVar13 + 0x5d0))) {
          uStack_1b4 = 5;
          uStack_1b8 = 0x134c60;
          uStack_348 = 0x500134c60;
          uVar7 = unnamed_function_7014(uVar1,&uStack_348);
          uVar7 = unnamed_function_7012(uVar7,1);
          uStack_1bc = 8;
          uStack_1c0 = 0x1483d8;
          uStack_350 = 0x8001483d8;
          uVar7 = unnamed_function_7014(uVar7,&uStack_350);
          unnamed_function_241(*(int *)(iVar13 + 0x5cc) + uVar6 * 0x78 + 0x50,uVar7);
        }
        if (2 < *(int *)(iVar13 + 0x5dc)) {
          iVar16 = *(int *)(iVar13 + 0x5d8) + 0x50;
          iVar14 = unnamed_function_5749(iVar16);
          if (iVar14 == 0) {
            dVar9 = unnamed_function_5753(iVar16);
          }
          else {
            lVar12 = unnamed_function_5751(iVar16);
            dVar9 = (double)lVar12;
          }
          uVar6 = unnamed_function_5280(dVar9);
          uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
          if ((0 < (int)uVar6) && (uVar6 < *(uint *)(iVar13 + 0x5d0))) {
            uStack_1b4 = 5;
            uStack_1b8 = 0x134c60;
            uStack_358 = 0x500134c60;
            uVar7 = unnamed_function_7014(uVar1,&uStack_358);
            uVar7 = unnamed_function_7012(uVar7,2);
            uStack_1bc = 8;
            uStack_1c0 = 0x1483d8;
            uStack_360 = 0x8001483d8;
            uVar7 = unnamed_function_7014(uVar7,&uStack_360);
            unnamed_function_241(*(int *)(iVar13 + 0x5cc) + uVar6 * 0x78 + 0x50,uVar7);
          }
        }
      }
    }
    uStack_1c4 = 0x12;
    uStack_1c8 = 0x13ad80;
    uStack_368 = 0x120013ad80;
    uVar1 = unnamed_function_7014(uVar1,&uStack_368);
    unnamed_function_241((undefined1 (*) [16])(iVar13 + 0x5e8),uVar1);
    iVar14 = param1[1];
    uStack_f8 = 0;
    uStack_f7 = 0;
    uStack_100 = CONCAT31(uStack_100._1_3_,3);
    uStack_f0._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_f0._4_4_ + 0x17) = 5;
    *uStack_f0._4_4_ = 0x174328;
    uStack_f0._4_4_[1] = 0;
    uStack_f0._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_f0._4_4_ + 0x11) = 0;
    *(undefined1 *)(uStack_f0._4_4_ + 4) = uRam00134c5e;
    uStack_f0._4_4_[3] = iRam00134c5a;
    uStack_1cc = 1;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    uStack_e0 = 0;
    piStack_dc = (int *)0x0;
    uStack_f0._0_4_ = uStack_f0._4_4_ + 3;
    puStack_1d0 = &uStack_100;
    uStack_370 = CONCAT44(1,puStack_1d0);
    unnamed_function_5491(iVar14,&uStack_370);
    piVar4 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar14 = piStack_dc[1], piStack_dc[1] = iVar14 + -1, iVar14 == 0)) {
      uVar15 = CONCAT44(uVar2,piStack_dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar14 = piVar4[2];
      if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
        uVar15 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar4 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
      uVar15 = CONCAT44(uVar2,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar14 = piVar4[2];
      if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
        uVar15 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar4 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar15 = CONCAT44(uVar2,uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar14 = piVar4[2];
      if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
        uVar15 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uStack_1d4 = 0xc;
    uStack_1d8 = 0x1411d0;
    iVar14 = *param1;
    auVar17 = *(undefined1 (*) [16])(iVar13 + 0x5e8);
    uStack_68 = auVar17[0];
    uStack_67 = auVar17._1_7_;
    uStack_60 = auVar17._8_8_;
    piStack_58 = *(int **)(iVar13 + 0x5f8);
    piStack_54 = *(int **)(iVar13 + 0x5fc);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    iVar16 = *(int *)(iVar13 + 0x604);
    auStack_50 = *(undefined1 (*) [8])(iVar13 + 0x600);
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    uStack_48 = *(undefined4 *)(iVar13 + 0x608);
    piStack_44 = *(int **)(iVar13 + 0x60c);
    if (piStack_44 != (int *)0x0) {
      *(int *)((int)piStack_44 + 4) = *(int *)((int)piStack_44 + 4) + 1;
    }
    uStack_1dc = 1;
    puStack_1e0 = &uStack_68;
    uStack_378 = CONCAT44(1,puStack_1e0);
    unnamed_function_5755(&uStack_100,&uStack_378);
    uStack_380 = CONCAT44(uStack_1d4,uStack_1d8);
    uStack_3a8 = CONCAT44(uStack_fc,uStack_100);
    auStack_3a0._1_7_ = uStack_f7;
    auStack_3a0[0] = uStack_f8;
    auStack_3a0._8_4_ = (int *)uStack_f0;
    auStack_3a0._12_4_ = uStack_f0._4_4_;
    auStack_390._4_4_ = piStack_e4;
    auStack_390._0_4_ = uStack_e8;
    auStack_390._8_4_ = uStack_e0;
    auStack_390._12_4_ = piStack_dc;
    unnamed_function_5354(iVar14,&uStack_380,&uStack_3a8);
    piVar4 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar13 = piVar4[2];
      if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
        uVar15 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar13 = *(int *)(uVar1 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar1 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar15 = CONCAT44(uVar2,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar13 = piVar4[2];
      if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
        uVar15 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    uStack_1e4 = 10;
    uStack_1e8 = 0x13cc32;
    auStack_208 = ZEXT816(0);
    _auStack_1f8 = ZEXT816(0);
    uStack_210 = 4;
    iVar13 = *param1;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_1f8._4_4_ = puVar8;
    auStack_1f8._0_4_ = puVar8 + 3;
    uStack_3b0 = CONCAT44(uStack_1e4,uStack_1e8);
    uStack_3d8 = CONCAT71(uStack_20f,uStack_210);
    auStack_3d0 = auStack_208;
    uStack_3b8 = uStack_1f0;
    uStack_3c0 = auStack_1f8;
    unnamed_function_5354(iVar13,&uStack_3b0,&uStack_3d8);
  }
  iVar13 = *param1;
  *(undefined1 *)(iVar13 + 0x30) = 0;
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_54 + 0x17) = 4;
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  *(undefined1 *)(piStack_54 + 4) = 0;
  piStack_54[3] = 0x64616564;
  uStack_214 = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_218 = &uStack_68;
  uStack_3e0 = CONCAT44(1,puStack_218);
  unnamed_function_5351(iVar13,&uStack_3e0);
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = *(int *)(uVar1 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar1 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  dVar9 = unnamed_function_7049();
  iVar13 = *param1;
  *(double *)(iVar13 + 0x40) = FLOOR(dVar9);
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_54 + 0x17) = 9;
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  *(undefined1 *)((int)piStack_54 + 0x15) = 0;
  *(undefined1 *)(piStack_54 + 5) = uRam0013cc21;
  *(undefined8 *)(piStack_54 + 3) = uRam0013cc19;
  uStack_21c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_220 = &uStack_68;
  uStack_3e8 = CONCAT44(1,puStack_220);
  unnamed_function_5351(iVar13,&uStack_3e8);
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = *(int *)(uVar1 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar1 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  uStack_224 = 7;
  uStack_228 = 0x13a922;
  iVar13 = *param1;
  auStack_258 = *param2;
  uStack_248 = *(undefined4 *)param2[1];
  piStack_244 = *(int **)(param2[1] + 4);
  if (piStack_244 != (int *)0x0) {
    piStack_244[1] = piStack_244[1] + 1;
  }
  uStack_240 = *(undefined4 *)(param2[1] + 8);
  piStack_23c = *(int **)(param2[1] + 0xc);
  if (piStack_23c != (int *)0x0) {
    piStack_23c[1] = piStack_23c[1] + 1;
  }
  uStack_238 = *(undefined4 *)param2[2];
  piStack_234 = *(int **)(param2[2] + 4);
  if (piStack_234 != (int *)0x0) {
    piStack_234[1] = piStack_234[1] + 1;
  }
  uStack_22c = 1;
  puStack_230 = auStack_258;
  uStack_3f0 = CONCAT44(1,puStack_230);
  unnamed_function_5755(&uStack_68,&uStack_3f0);
  uStack_3f8 = CONCAT44(uStack_224,uStack_228);
  uStack_420 = CONCAT71(uStack_67,uStack_68);
  auStack_418._8_4_ = piStack_58;
  auStack_418._0_8_ = uStack_60;
  auStack_418._12_4_ = piStack_54;
  auStack_408 = _auStack_50;
  unnamed_function_5354(iVar13,&uStack_3f8,&uStack_420);
  piVar4 = piStack_234;
  if ((piStack_234 != (int *)0x0) &&
     (iVar13 = piStack_234[1], piStack_234[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_234);
    (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_23c;
  if ((piStack_23c != (int *)0x0) &&
     (iVar13 = piStack_23c[1], piStack_23c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar15 = CONCAT44(uVar2,piStack_23c);
    (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar15);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar15 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar15);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  piVar4 = piStack_244;
  if ((piStack_244 != (int *)0x0) &&
     (iVar13 = piStack_244[1], piStack_244[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(CONCAT44(uVar2,piStack_244));
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F6183   WASM index 6183  Address 0x80653830 */

void unnamed_function_6183(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 param4;
  double dVar7;
  double dVar8;
  longlong lVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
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
  undefined1 uStack_250;
  undefined7 uStack_24f;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [4];
  undefined4 uStack_1f4;
  double dStack_1f0;
  int *piStack_1e8;
  int *piStack_1e4;
  uint uStack_1e0;
  int *piStack_1dc;
  uint uStack_1d8;
  int *piStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [12];
  int *piStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined1 auStack_e0 [40];
  undefined1 auStack_b8 [40];
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [40];
  char cStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  puVar10 = (undefined4 *)*param1;
  uStack_14 = 6;
  uStack_18 = 0x12ebe3;
  uStack_270 = 0x60012ebe3;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_270);
  auStack_10 = *pauVar4;
  piStack_108 = *(int **)pauVar4[1];
  piStack_104 = *(int **)(pauVar4[1] + 4);
  if (piStack_104 != (int *)0x0) {
    piStack_104[1] = piStack_104[1] + 1;
  }
  puStack_100 = *(undefined4 **)(pauVar4[1] + 8);
  piStack_fc = *(int **)(pauVar4[1] + 0xc);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_f8 = *(undefined4 *)pauVar4[2];
  piStack_f4 = *(int **)(pauVar4[2] + 4);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  iVar11 = puVar10[1];
  *(undefined1 *)(iVar11 + 0x538) = 1;
  uStack_118 = auStack_10[0];
  uStack_117 = auStack_10._1_7_;
  uStack_110 = auStack_10._8_8_;
  unnamed_function_240(iVar11 + 0x540,&uStack_118);
  piVar2 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar12 = puVar10[1];
  uStack_110 = 0;
  uStack_118 = 3;
  piStack_104 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_104 + 0x17) = 5;
  *piStack_104 = 0x174328;
  piStack_104[1] = 0;
  piStack_104[2] = 0;
  *(undefined1 *)((int)piStack_104 + 0x11) = 0;
  *(undefined1 *)(piStack_104 + 4) = uRam00134c14;
  piStack_104[3] = iRam00134c10;
  uStack_1c = 1;
  puStack_100 = (undefined4 *)0x0;
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  piStack_108 = piStack_104 + 3;
  puStack_20 = &uStack_118;
  uStack_278 = CONCAT44(1,puStack_20);
  unnamed_function_5491(uVar12,&uStack_278);
  piVar2 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar11 = piStack_104[1], piStack_104[1] = iVar11 + -1, iVar11 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_24 = 0xc;
  uStack_28 = 0x13ae46;
  uStack_280 = 0xc0013ae46;
  uVar12 = unnamed_function_7014(param2,&uStack_280);
  dVar7 = unnamed_function_5753(uVar12);
  uStack_2c = 3;
  uStack_30 = 0x152138;
  uStack_288 = 0x300152138;
  uVar12 = unnamed_function_7014(param2,&uStack_288);
  dVar8 = unnamed_function_5753(uVar12);
  if ((((0.0 <= dVar7) && (dVar8 == 1.0)) && (*(char *)(puVar10[1] + 0x81c) == '\x01')) &&
     (dVar7 < (double)*(uint *)(puVar10[1] + 0x814))) {
    uStack_34 = 4;
    uStack_38 = 0x13b744;
    uStack_290 = 0x40013b744;
    uVar12 = unnamed_function_7014(param2,&uStack_290);
    cStack_40 = '\0';
    uStack_118 = 0;
    iVar11 = unnamed_function_5754(uVar12);
    if (iVar11 != 0) {
      uStack_11c = 3;
      uStack_120 = 0x153fd3;
      uStack_298 = 0x300153fd3;
      uVar6 = unnamed_function_7014(uVar12,&uStack_298);
      iVar11 = unnamed_function_5754(uVar6);
      if (iVar11 != 0) {
        uStack_1c0 = uStack_1c0 & 0xffffffffffffff00;
        dStack_1c8 = (double)((ulonglong)dStack_1c8 & 0xffffffffffffff00);
        uStack_1d0 = 0;
        uStack_1d8 = uStack_1d8 & 0xffffff00;
        uStack_1e0 = uStack_1e0 & 0xffffff00;
        auStack_140 = ZEXT816(0);
        auStack_130 = ZEXT816(0);
        _auStack_1f8 = ZEXT816(0);
        piStack_1e8 = (int *)((uint)piStack_1e8 & 0xffffff00);
        _auStack_1b8 = ZEXT816(0);
        auStack_1a8 = ZEXT816(0);
        auStack_198[0] = 0;
        auStack_170[0] = 0;
        auStack_190 = ZEXT816(0);
        auStack_180 = ZEXT816(0);
        auStack_158 = ZEXT816(0);
        auStack_168 = ZEXT816(0);
        auStack_148[0] = 0;
        uStack_1fc = 5;
        uStack_200 = 0x142dcc;
        uStack_2a0 = 0x500142dcc;
        uVar6 = unnamed_function_7014(uVar12,&uStack_2a0);
        iVar11 = unnamed_function_5749(uVar6);
        if (iVar11 == 0) {
          dVar8 = unnamed_function_5753(uVar6);
        }
        else {
          lVar9 = unnamed_function_5751(uVar6);
          dVar8 = (double)lVar9;
        }
        uVar6 = unnamed_function_5280(dVar8);
        uStack_204 = 3;
        uStack_208 = 0x153fd3;
        auStack_1f8 = (undefined1  [4])uVar6;
        uStack_2a8 = 0x300153fd3;
        uVar6 = unnamed_function_7014(uVar12,&uStack_2a8);
        iVar11 = unnamed_function_5749(uVar6);
        if (iVar11 == 0) {
          dVar8 = unnamed_function_5753(uVar6);
        }
        else {
          lVar9 = unnamed_function_5751(uVar6);
          dVar8 = (double)lVar9;
        }
        uVar6 = unnamed_function_5280(dVar8);
        uStack_20c = 4;
        uStack_210 = 0x131467;
        uStack_1f4 = uVar6;
        uStack_2b0 = 0x400131467;
        in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
        uVar6 = unnamed_function_7014(uVar12,&uStack_2b0);
        dVar8 = unnamed_function_5753(uVar6);
        uStack_214 = 10;
        uStack_218 = 0x1328c0;
        dStack_1f0 = dVar8;
        uStack_2b8 = 0xa001328c0;
        uVar12 = unnamed_function_7014(uVar12,&uStack_2b8);
        dVar8 = unnamed_function_5753(uVar12);
        uStack_1d0 = 1;
        uStack_1e0 = CONCAT31(uStack_1e0._1_3_,1);
        piStack_1e8 = SUB84(dVar8,0);
        piStack_1e4 = (int *)((ulonglong)dVar8 >> 0x20);
        uStack_1d8 = 0;
        piStack_1d4 = (int *)0x0;
        if (cStack_40 == '\x01') {
          uStack_e8 = dStack_1c8._0_1_;
          auVar1._9_7_ = uStack_1cf;
          auVar1._0_9_ = (unkuint9)1 << 0x40;
          uStack_f8 = 0;
          piStack_f4 = (int *)0x0;
          uStack_f0 = auVar1._8_8_;
          puStack_100 = (undefined4 *)uStack_1e0;
          piStack_fc = piStack_1dc;
          uStack_118 = auStack_1f8[0];
          uStack_117 = auStack_1f8._1_7_;
          uStack_110 = auStack_1f8._8_8_;
          piStack_108 = piStack_1e8;
          piStack_104 = piStack_1e4;
          unnamed_function_241(auStack_e0,&uStack_1c0);
          unnamed_function_241(auStack_b8,auStack_198);
          unnamed_function_241(auStack_90,auStack_170);
          unnamed_function_241(auStack_68,auStack_148);
        }
        else {
          unnamed_function_5704(&uStack_118,auStack_1f8);
          cStack_40 = '\x01';
        }
        unnamed_function_5330(auStack_1f8);
      }
    }
    unnamed_function_5703(*(int *)(puVar10[1] + 0x810) + (int)dVar7 * 0xe0,&uStack_118);
    uVar12 = puVar10[1];
    dStack_1f0 = 0.0;
    auStack_1f8[0] = 3;
    piStack_1e4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1e4 + 0x17) = 5;
    *piStack_1e4 = 0x174328;
    piStack_1e4[1] = 0;
    piStack_1e4[2] = 0;
    *(undefined1 *)((int)piStack_1e4 + 0x11) = 0;
    *(undefined1 *)(piStack_1e4 + 4) = uRam0013a757;
    piStack_1e4[3] = iRam0013a753;
    uStack_21c = 2;
    uStack_1e0 = 0;
    piStack_1dc = (int *)0x0;
    uStack_1d8 = 0;
    piStack_1d4 = (int *)0x0;
    uStack_1c0 = 0;
    dStack_1c8 = (double)(int)dVar7;
    uStack_1d0 = 2;
    _auStack_1b8 = ZEXT816(0);
    piStack_1e8 = piStack_1e4 + 3;
    puStack_220 = auStack_1f8;
    uStack_2c0 = CONCAT44(2,puStack_220);
    unnamed_function_5491(uVar12,&uStack_2c0);
    piVar2 = piStack_1ac;
    if ((piStack_1ac != (int *)0x0) &&
       (iVar11 = piStack_1ac[1], piStack_1ac[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar12 = auStack_1b8._4_4_;
    if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_1b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = *(int *)(uVar12 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar12 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_1c0._4_4_;
    if ((uStack_1c0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_1c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar11 = piStack_1d4[1], piStack_1d4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_1dc;
    if ((piStack_1dc != (int *)0x0) &&
       (iVar11 = piStack_1dc[1], piStack_1dc[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_1e4;
    if ((piStack_1e4 != (int *)0x0) &&
       (iVar11 = piStack_1e4[1], piStack_1e4[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_224 = 0xb;
    uStack_228 = 0x12e617;
    auStack_248 = ZEXT816(0);
    _auStack_238 = ZEXT816(0);
    uStack_250 = 4;
    uVar12 = *puVar10;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_238._4_4_ = puVar5;
    auStack_238._0_4_ = puVar5 + 3;
    uStack_2c8 = CONCAT44(uStack_224,uStack_228);
    uStack_2f0 = CONCAT71(uStack_24f,uStack_250);
    auStack_2e8 = auStack_248;
    uStack_2d0 = uStack_230;
    uStack_2d8 = auStack_238;
    unnamed_function_5354(uVar12,&uStack_2c8,&uStack_2f0);
    if (cStack_40 == '\x01') {
      unnamed_function_5330(&uStack_118);
    }
  }
  _auStack_1f8 = 0x700000000;
  auStack_1f8 = (undefined1  [4])0x134c16;
  uStack_110 = 0;
  piStack_108 = (int *)0x0;
  piStack_104 = (int *)0x0;
  puStack_100 = (undefined4 *)0x0;
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  uStack_118 = 4;
  uVar12 = *puVar10;
  piStack_fc = (int *)export::_Znwm(0x18);
  piStack_fc[5] = 0;
  *piStack_fc = 0x1743b8;
  *(undefined1 (*) [16])(piStack_fc + 1) = ZEXT816(0);
  puStack_100 = piStack_fc + 3;
  uStack_2f8 = _auStack_1f8;
  uStack_320 = CONCAT71(uStack_117,uStack_118);
  auStack_318._8_4_ = piStack_108;
  auStack_318._0_8_ = uStack_110;
  auStack_318._12_4_ = piStack_104;
  uStack_300 = CONCAT44(piStack_f4,uStack_f8);
  uStack_308 = CONCAT44(piStack_fc,puStack_100);
  unnamed_function_5354(uVar12,&uStack_2f8,&uStack_320);
  (**(code **)((ulonglong)*(uint *)(*(int *)*puVar10 + 0x18) * 4))
            (CONCAT44(in_register_20000004,(int *)*puVar10));
  uStack_254 = 2;
  uStack_258 = 0x150296;
  uStack_328 = 0x200150296;
  uVar12 = unnamed_function_7014(param2,&uStack_328);
  uStack_25c = 2;
  uStack_260 = 0x14fec9;
  uStack_330 = 0x20014fec9;
  uVar6 = unnamed_function_7014(param2,&uStack_330);
  uStack_264 = 2;
  uStack_268 = 0x14fe05;
  uStack_338 = 0x20014fe05;
  param4 = unnamed_function_7014(param2,&uStack_338);
  unnamed_function_6251(puVar10 + 2,uVar12,uVar6,param4);
  return;
}



/* F6184   WASM index 6184  Address 0x8065454b */

void unnamed_function_6184(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_4 = 10;
  uStack_8 = 0x13bf15;
  uVar6 = *param1;
  uStack_70 = 0xa00145259;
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



/* F6185   WASM index 6185  Address 0x80654751 */

void unnamed_function_6185(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x150296;
  uStack_20 = 0x200150296;
  param2_00 = unnamed_function_7014(param2,&uStack_20);
  uStack_c = 2;
  uStack_10 = 0x14fec9;
  uStack_28 = 0x20014fec9;
  param3_00 = unnamed_function_7014(param2,&uStack_28);
  uStack_14 = 2;
  uStack_18 = 0x14fe05;
  uStack_30 = 0x20014fe05;
  param4 = unnamed_function_7014(param2,&uStack_30);
  unnamed_function_6251(param1,param2_00,param3_00,param4);
  return;
}



/* F6186   WASM index 6186  Address 0x806547e0 */

void unnamed_function_6186(int *param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  double dStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  double dStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [20];
  int *piStack_294;
  int *piStack_28c;
  int *piStack_284;
  undefined1 *puStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [12];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int aiStack_1e4 [5];
  undefined4 auStack_1d0 [2];
  undefined1 auStack_1c8 [8];
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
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
  
  uStack_4 = 0x1a;
  uStack_8 = 0x151904;
  uStack_2c8 = 0x1a00151904;
  uVar4 = unnamed_function_5523(&uStack_2c8);
  uStack_34 = 0x1a;
  uStack_38 = 0x151904;
  uStack_2d0 = 0x1a00151904;
  unnamed_function_5528(auStack_30,&uStack_2d0,param3,0);
  uStack_3c = 6;
  uStack_40 = 0x145304;
  uStack_68 = 1;
  uStack_60 = 0x3ff0000000000000;
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  uStack_2f8 = 0x3ff0000000000000;
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  uStack_2d8 = 0x600145304;
  uStack_300 = CONCAT71(uStack_67,1);
  unnamed_function_7016(*param1 + 0x60,&uStack_2d8,&uStack_300);
  uStack_9c = 0xf;
  uStack_a0 = 0x13ae9c;
  uStack_6c = 6;
  uStack_70 = 0x13ae84;
  iVar11 = *param1;
  uStack_308 = 0xf0013ae9c;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_308);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_98 = 2;
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_328 = 0;
  auStack_320 = ZEXT816(0);
  dStack_330 = (double)iVar6;
  uStack_310 = CONCAT44(uStack_6c,uStack_70);
  uStack_338 = CONCAT71(uStack_97,2);
  dStack_90 = dStack_330;
  unnamed_function_7016(iVar11 + 0x60,&uStack_310,&uStack_338);
  uStack_d4 = 6;
  uStack_d8 = 0x154086;
  uStack_a4 = 4;
  uStack_a8 = 0x147931;
  iVar11 = *param1;
  uStack_340 = 0x600154086;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_340);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_d0 = 2;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_360 = 0;
  auStack_358 = ZEXT816(0);
  dStack_368 = (double)iVar6;
  uStack_348 = CONCAT44(uStack_a4,uStack_a8);
  uStack_370 = CONCAT71(uStack_cf,2);
  uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
  dStack_c8 = dStack_368;
  unnamed_function_7016(iVar11 + 0x60,&uStack_348,&uStack_370);
  iVar6 = *param1;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_1c0;
  _auStack_1c8 = auVar1 << 0x40;
  auStack_1d0[0] = CONCAT31(auStack_1d0[0]._1_3_,3);
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 8;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)(puVar7 + 5) = 0;
  *(undefined8 *)(puVar7 + 3) = 0x65636e6174736e69;
  uStack_dc = 1;
  uStack_1b8 = 0;
  piStack_1b4 = (int *)0x0;
  uStack_1b0 = 0;
  piStack_1ac = (int *)0x0;
  uStack_1c0._0_4_ = puVar7 + 3;
  uStack_1c0._4_4_ = puVar7;
  puStack_e0 = auStack_1d0;
  uStack_378 = CONCAT44(1,puStack_e0);
  unnamed_function_5351(iVar6,&uStack_378);
  piVar12 = piStack_1ac;
  if ((piStack_1ac != (int *)0x0) &&
     (iVar6 = piStack_1ac[1], piStack_1ac[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar6 = piStack_1b4[1], piStack_1b4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_1c0._4_4_;
  if ((uStack_1c0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(CONCAT44(uVar5,uStack_1c0._4_4_))
    ;
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  aiStack_1e4[4] = 0xe;
  aiStack_1e4[3] = 0x13a699;
  uStack_380 = 0xe0013a699;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_380);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  aiStack_1e4[2] = 0xe;
  aiStack_1e4[1] = 0x12f6e0;
  uStack_1b8 = 0;
  piStack_1b4 = (int *)0x0;
  auStack_1c8[0] = 2;
  auStack_1d0[0] = 0x13a602;
  uStack_1b0 = 0;
  piStack_1ac = (int *)0x0;
  uStack_1a8 = 0;
  iStack_1a4 = 0;
  uStack_1c0 = (ulonglong)((double)iVar6 / 100.0);
  uStack_388 = 0xe0012f6e0;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_388);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  aiStack_1e4[0] = 0xe;
  uStack_1e8 = 0x13a68a;
  uStack_188 = 0;
  auStack_198[0] = 2;
  uStack_1a0 = 0x12f612;
  auStack_180 = ZEXT816(0);
  auStack_198._8_8_ = (double)iVar6 / 100.0;
  uStack_390 = 0xe0013a68a;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_390);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_1ec = 0xe;
  uStack_1f0 = 0x12f6d1;
  uStack_158 = 0;
  auStack_168[0] = 2;
  uStack_170 = 0x13a5ed;
  auStack_150 = ZEXT816(0);
  auStack_168._8_8_ = (double)iVar6 / 100.0;
  uStack_398 = 0xe0012f6d1;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_398);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_10c = 4;
  uStack_128 = 0;
  auStack_138[0] = 2;
  uStack_140 = 0x12f605;
  auStack_120 = ZEXT816(0);
  auStack_138._8_8_ = (double)iVar6 / 100.0;
  puStack_110 = auStack_1d0;
  uStack_3a0 = CONCAT44(4,puStack_110);
  unnamed_function_5756(auStack_108,&uStack_3a0);
  iVar6 = 0xc0;
  do {
    piVar12 = *(int **)((int)auStack_1d0 + iVar6 + -4);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = *(int **)((int)aiStack_1e4 + iVar6 + 8);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = *(int **)((int)aiStack_1e4 + iVar6);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  _auStack_200 = ZEXT816(0);
  uStack_210 = 0;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_218 = 4;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  uStack_21c = 0x16;
  uStack_220 = 0x13261f;
  auStack_1fc._0_4_ = puVar7;
  auStack_200 = (undefined1  [4])(puVar7 + 3);
  uStack_3a8 = 0x160013261f;
  uVar5 = unnamed_function_7014(auStack_30,&uStack_3a8);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (0 < iVar6) {
    do {
      uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
      if (*(uint *)(param3 + 8) < uVar4 + 4) break;
      uStack_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_248 = 2;
      dStack_240 = (double)*(int *)(*(int *)(param3 + 4) + uVar4);
      auStack_3c0 = ZEXT816(0);
      uStack_3b0 = 0;
      auStack_3d0._1_7_ = uStack_247;
      auStack_3d0[0] = 2;
      auStack_3d0._8_8_ = dStack_240;
      dVar9 = (double)CONCAT44(uVar5,&uStack_218);
      unnamed_function_7013(&uStack_218,auStack_3d0);
      uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
      iVar6 = iVar6 + -1;
      uVar4 = uVar4 + 4;
    } while (iVar6 != 0);
  }
  uStack_2b4 = 6;
  uStack_2b8 = 0x13ae84;
  uStack_24c = 0xe;
  uStack_250 = 0x139425;
  iVar6 = *param1;
  uStack_3d8 = 0x60013ae84;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar6 + 0x60,&uStack_3d8);
  auStack_1d0[0] = 0x13ae84;
  _auStack_1c8 = *pauVar8;
  uStack_1b8 = *(undefined4 *)pauVar8[1];
  piStack_1b4 = *(int **)(pauVar8[1] + 4);
  if (piStack_1b4 != (int *)0x0) {
    *(int *)((int)piStack_1b4 + 4) = *(int *)((int)piStack_1b4 + 4) + 1;
  }
  uStack_1b0 = *(undefined4 *)(pauVar8[1] + 8);
  piStack_1ac = *(int **)(pauVar8[1] + 0xc);
  if (piStack_1ac != (int *)0x0) {
    *(int *)((int)piStack_1ac + 4) = *(int *)((int)piStack_1ac + 4) + 1;
  }
  uStack_1a8 = *(undefined4 *)pauVar8[2];
  iStack_1a4 = *(int *)(pauVar8[2] + 4);
  if (iStack_1a4 != 0) {
    *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
  }
  uStack_2bc = 4;
  uStack_2c0 = 0x147931;
  uStack_3e0 = 0x400147931;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(*param1 + 0x60,&uStack_3e0);
  uStack_1a0 = 0x147931;
  auStack_198 = *pauVar8;
  iVar11 = *(int *)(pauVar8[1] + 4);
  uStack_188 = *(undefined8 *)pauVar8[1];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iVar11 = *(int *)(pauVar8[1] + 0xc);
  auStack_180._0_8_ = *(undefined8 *)(pauVar8[1] + 8);
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  auStack_180._8_4_ = *(undefined4 *)pauVar8[2];
  auStack_180._12_4_ = *(undefined4 *)(pauVar8[2] + 4);
  if (auStack_180._12_4_ != 0) {
    *(int *)(auStack_180._12_4_ + 4) = *(int *)(auStack_180._12_4_ + 4) + 1;
  }
  uStack_170 = 0x148544;
  auStack_168 = auStack_108;
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_140 = 0x135cd0;
  auStack_138._1_7_ = uStack_217;
  auStack_138[0] = uStack_218;
  auStack_138._8_8_ = uStack_210;
  uStack_128 = CONCAT44(piStack_204,uStack_208);
  if (piStack_204 != (int *)0x0) {
    piStack_204[1] = piStack_204[1] + 1;
  }
  if (auStack_1fc._0_4_ != 0) {
    *(int *)(auStack_1fc._0_4_ + 4) = *(int *)(auStack_1fc._0_4_ + 4) + 1;
  }
  auStack_120 = _auStack_200;
  if (auStack_1fc._8_4_ != 0) {
    *(int *)(auStack_1fc._8_4_ + 4) = *(int *)(auStack_1fc._8_4_ + 4) + 1;
  }
  uStack_2ac = 4;
  puStack_2b0 = auStack_1d0;
  uStack_3e8 = CONCAT44(4,puStack_2b0);
  unnamed_function_5756(auStack_2a8,&uStack_3e8);
  uStack_27c = 1;
  uStack_3f0 = CONCAT44(1,auStack_2a8);
  puStack_280 = auStack_2a8;
  unnamed_function_5755(&uStack_278,&uStack_3f0);
  uStack_3f8 = CONCAT44(uStack_24c,uStack_250);
  uStack_420 = uStack_278;
  auStack_418 = auStack_270;
  auStack_408 = auStack_260;
  uVar3 = CONCAT44(uVar5,iVar6);
  unnamed_function_5354(iVar6,&uStack_3f8,&uStack_420);
  if ((piStack_284 != (int *)0x0) &&
     (iVar6 = piStack_284[1], piStack_284[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_284);
    (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar3);
    iVar6 = piStack_284[2];
    if ((iVar6 == 0) || (piStack_284[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_284);
      (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(uVar3);
    }
  }
  if ((piStack_28c != (int *)0x0) &&
     (iVar6 = piStack_28c[1], piStack_28c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_28c);
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar3);
    iVar6 = piStack_28c[2];
    if ((iVar6 == 0) || (piStack_28c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_28c);
      (**(code **)((ulonglong)*(uint *)(*piStack_28c + 0x10) * 4))(uVar3);
    }
  }
  if ((piStack_294 != (int *)0x0) &&
     (iVar6 = piStack_294[1], piStack_294[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_294);
    (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar3);
    iVar6 = piStack_294[2];
    if ((iVar6 == 0) || (piStack_294[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_294);
      (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xc0;
  do {
    piVar12 = *(int **)((int)auStack_1d0 + iVar6 + -4);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      }
    }
    piVar12 = *(int **)((int)aiStack_1e4 + iVar6 + 8);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      }
    }
    piVar12 = *(int **)((int)aiStack_1e4 + iVar6);
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
      iVar11 = piVar12[2];
      if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      }
    }
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  uVar2 = auStack_1fc._8_4_;
  if (((int *)auStack_1fc._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1fc._8_4_ + 4), *(int *)(auStack_1fc._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_1fc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._8_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_1fc._0_4_;
  if (((int *)auStack_1fc._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1fc._0_4_ + 4), *(int *)(auStack_1fc._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_1fc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._0_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar6 = piStack_204[1], piStack_204[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_e4 != (int *)0x0) && (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piStack_e4[2];
    if ((iVar6 == 0) || (piStack_e4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_ec != (int *)0x0) && (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piStack_ec[2];
    if ((iVar6 == 0) || (piStack_ec[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piStack_f4[2];
    if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar5,piStack_1c));
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F6187   WASM index 6187  Address 0x80655a12 */

void unnamed_function_6187(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 ****ppppuVar12;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 ****ppppuStack_54;
  undefined4 uStack_50;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 ****ppppuStack_28;
  undefined8 *puStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 0x11;
  uStack_30 = 0x1401b1;
  uStack_a0 = 0x11001401b1;
  uVar2 = unnamed_function_7014(param2,&uStack_a0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  uVar4 = unnamed_function_5280(dVar7);
  iVar3 = param1[1];
  *(undefined1 *)(iVar3 + 0x6a0) = 1;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = (double)uVar4;
  ppppuStack_28 = (undefined8 ****)CONCAT31(ppppuStack_28._1_3_,2);
  uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_240(iVar3 + 0x6a8,&ppppuStack_28);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_40 = 0x13;
  uStack_44 = 0x1401c3;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_a8 = 0x13001401c3;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_a8);
  piVar9 = (int *)0x1c0b78;
  if (*pcVar5 == '\x04') {
    piVar9 = *(int **)(pcVar5 + 0x18);
  }
  if (piVar9[1] == 0) {
    uVar4 = uStack_3c._4_4_;
    dVar7 = uStack_20;
  }
  else {
    iVar10 = piVar9[1] * 0x28;
    iVar3 = *piVar9;
    do {
      uVar1 = 0;
      iVar11 = unnamed_function_5754(iVar3);
      if (iVar11 != 0) {
        uVar1 = unnamed_function_5751(iVar3);
      }
      ppppuStack_4c = (undefined4 ****)((int)uStack_3c + uStack_3c._4_4_ * 8);
      uStack_20._0_4_ = &uStack_3c;
      puStack_24 = &uStack_90;
      ppppuStack_28 = (undefined8 ****)&ppppuStack_4c;
      uStack_90 = uVar1;
      if (uStack_3c._4_4_ == uStack_34) {
        unnamed_function_339(&ppppuStack_28);
        ppppuVar12 = ppppuStack_4c;
      }
      else {
        *(undefined8 *)ppppuStack_4c = uVar1;
        ppppuVar12 = ppppuStack_4c + 2;
      }
      uVar4 = (int)ppppuVar12 - (int)uStack_3c >> 3;
      uStack_3c = CONCAT44(uVar4,(int)uStack_3c);
      iVar3 = iVar3 + 0x28;
      iVar10 = iVar10 + -0x28;
      dVar7 = uStack_20;
    } while (iVar10 != 0);
  }
  uStack_20._4_4_ = (undefined4)((ulonglong)dVar7 >> 0x20);
  if (uVar4 < 2) {
    iVar3 = (int)uStack_3c;
    do {
      uStack_90 = 0;
      ppppuStack_4c = (undefined4 ****)(iVar3 + uVar4 * 8);
      uStack_20._0_4_ = &uStack_3c;
      puStack_24 = &uStack_90;
      ppppuStack_28 = (undefined8 ****)&ppppuStack_4c;
      if (uVar4 == uStack_34) {
        unnamed_function_339(&ppppuStack_28);
        ppppuVar12 = ppppuStack_4c;
      }
      else {
        ppppuStack_4c[0] = (undefined4 ***)0x0;
        ppppuStack_4c[1] = (undefined4 ***)0x0;
        ppppuVar12 = ppppuStack_4c + 2;
      }
      dVar7 = (double)CONCAT44(uStack_20._4_4_,(undefined8 *)uStack_20);
      uVar4 = (int)ppppuVar12 - (int)uStack_3c >> 3;
      uStack_3c = CONCAT44(uVar4,(int)uStack_3c);
      iVar3 = (int)uStack_3c;
    } while (uVar4 < 2);
  }
  iVar10 = param1[1];
  iVar3 = (int)uStack_3c;
  uStack_20 = dVar7;
  if (*(char *)(iVar10 + 0x6dc) == '\x01') {
    if ((undefined8 *)(iVar10 + 0x6d0) != &uStack_3c) {
      unnamed_function_612
                ((undefined8 *)(iVar10 + 0x6d0),(int)uStack_3c,(int)uStack_3c + uVar4 * 8,uVar4);
      iVar10 = param1[1];
    }
  }
  else {
    *(undefined4 *)(iVar10 + 0x6d8) = 0;
    *(undefined8 *)(iVar10 + 0x6d0) = 0;
    if (0x1fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = uVar4 << 3;
    uVar6 = export::_Znwm(iVar11);
    *(uint *)(iVar10 + 0x6d8) = uVar4;
    *(undefined4 *)(iVar10 + 0x6d4) = 0;
    *(undefined4 *)(iVar10 + 0x6d0) = uVar6;
    if (iVar11 != 0) {
      memory_copy(0,0,iVar11,iVar3,uVar6);
    }
    *(undefined1 *)(iVar10 + 0x6dc) = 1;
    *(uint *)(iVar10 + 0x6d4) = uVar4;
  }
  uStack_20._0_4_ = (undefined8 *)0x0;
  uStack_20._4_4_ = 0;
  ppppuStack_28 = (undefined8 ****)CONCAT31(ppppuStack_28._1_3_,3);
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 8;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)(piStack_14 + 5) = 0;
  piStack_14[3] = 0x70726177;
  piStack_14[4] = 0x67616c46;
  uStack_48 = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  ppppuStack_4c = &ppppuStack_28;
  uStack_b0 = CONCAT44(1,ppppuStack_4c);
  unnamed_function_5491(iVar10,&uStack_b0);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar6 = param1[1];
  uStack_20._0_4_ = (undefined8 *)0x0;
  uStack_20._4_4_ = 0;
  ppppuStack_28 = (undefined8 ****)CONCAT31(ppppuStack_28._1_3_,3);
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined2 *)((int)piStack_14 + 0x16) = 0xa00;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined2 *)(piStack_14 + 5) = uRam001400fe;
  *(undefined8 *)(piStack_14 + 3) = uRam001400f6;
  uStack_50 = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  ppppuStack_54 = &ppppuStack_28;
  uStack_b8 = CONCAT44(1,ppppuStack_54);
  unnamed_function_5491(uVar6,&uStack_b8);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uStack_94 = 3;
  uStack_98 = 0x1504f4;
  uStack_58 = 0x11;
  uStack_5c = 0x130c47;
  uVar6 = *param1;
  uStack_c0 = 0x3001504f4;
  uVar2 = unnamed_function_7014(param2,&uStack_c0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(dVar7);
  uStack_60 = 1;
  uStack_80 = 0;
  uStack_90 = CONCAT71(uStack_90._1_7_,2);
  _auStack_78 = ZEXT816(0);
  dStack_88 = (double)iVar3;
  puStack_64 = &uStack_90;
  uStack_c8 = CONCAT44(1,puStack_64);
  uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_5755(&ppppuStack_28,&uStack_c8);
  uStack_d0 = CONCAT44(uStack_58,uStack_5c);
  uStack_f8 = CONCAT44(puStack_24,ppppuStack_28);
  auStack_f0._4_4_ = uStack_20._4_4_;
  auStack_f0._0_4_ = (undefined8 *)uStack_20;
  auStack_f0._8_4_ = piStack_18;
  auStack_f0._12_4_ = piStack_14;
  auStack_e0._4_4_ = piStack_c;
  auStack_e0._0_4_ = uStack_10;
  auStack_e0._8_4_ = uStack_8;
  auStack_e0._12_4_ = piStack_4;
  unnamed_function_5354(uVar6,&uStack_d0,&uStack_f8);
  piVar9 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar6 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar2,uStack_80._4_4_));
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar3 = (int)uStack_3c;
  if ((int)uStack_3c != 0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F6188   WASM index 6188  Address 0x80656380 */

void unnamed_function_6188(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 param3_00;
  undefined4 param4;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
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
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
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
  int aiStack_234 [5];
  undefined1 auStack_220 [8];
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_114;
  int *piStack_10c;
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  piVar6 = (int *)*param1;
  uStack_14 = 6;
  uStack_18 = 0x12ebe3;
  uStack_250 = 0x60012ebe3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_250);
  _auStack_220 = *pauVar2;
  iVar7 = *(int *)(pauVar2[1] + 4);
  uStack_210 = *(double *)pauVar2[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_208 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_204 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_204 != (int *)0x0) {
    piStack_204[1] = piStack_204[1] + 1;
  }
  uStack_200 = *(undefined4 *)pauVar2[2];
  piStack_1fc = *(int **)(pauVar2[2] + 4);
  if (piStack_1fc != (int *)0x0) {
    piStack_1fc[1] = piStack_1fc[1] + 1;
  }
  iVar7 = piVar6[1];
  *(undefined1 *)(iVar7 + 0x538) = 1;
  auStack_10 = _auStack_220;
  unnamed_function_240(iVar7 + 0x540,auStack_220);
  piVar9 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar7 = piStack_1fc[1], piStack_1fc[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar7 = piStack_204[1], piStack_204[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_210._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar7 = piVar6[1];
  _uStack_218 = 0;
  auStack_220._1_7_ = auStack_220._1_7_;
  auStack_220[0] = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 5;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 0x11) = 0;
  *(undefined1 *)(puVar3 + 4) = uRam00134c14;
  puVar3[3] = uRam00134c10;
  uStack_1c = 1;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_210 = (double)CONCAT44(puVar3,puVar3 + 3);
  puStack_20 = auStack_220;
  uStack_258 = CONCAT44(1,puStack_20);
  unnamed_function_5491(iVar7,&uStack_258);
  piVar9 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar7 = piStack_1fc[1], piStack_1fc[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar7 = piStack_204[1], piStack_204[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_210._4_4_));
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uStack_24 = 7;
  uStack_28 = 0x134c16;
  auStack_48 = ZEXT816(0);
  _auStack_38 = ZEXT816(0);
  uStack_50 = 4;
  iVar7 = *piVar6;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_38._4_4_ = puVar3;
  auStack_38._0_4_ = puVar3 + 3;
  uStack_260 = CONCAT44(uStack_24,uStack_28);
  uStack_288 = CONCAT71(uStack_4f,uStack_50);
  auStack_280 = auStack_48;
  uStack_268 = uStack_30;
  uStack_270 = auStack_38;
  unnamed_function_5354(iVar7,&uStack_260,&uStack_288);
  uStack_54 = 3;
  uStack_58 = 0x1504f4;
  uStack_290 = 0x3001504f4;
  uVar4 = unnamed_function_7014(param2,&uStack_290);
  iVar7 = unnamed_function_5749(uVar4);
  if (iVar7 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar5 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar5;
  }
  iVar7 = unnamed_function_5280(param1_00);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar7 == 1) {
    uStack_5c = 6;
    uStack_60 = 0x145304;
    uStack_88 = 1;
    auStack_80 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    auStack_2b8 = ZEXT816(0);
    auStack_2a8 = ZEXT816(0);
    uStack_298 = 0x600145304;
    uStack_2c0 = CONCAT71(uStack_87,1);
    unnamed_function_7016(*piVar6 + 0x60,&uStack_298,&uStack_2c0);
    uStack_8c = 6;
    uStack_90 = 0x13ae84;
    uStack_b8 = 2;
    auStack_b0 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    auStack_2e8 = ZEXT816(0);
    auStack_2d8 = ZEXT816(0);
    uStack_2c8 = 0x60013ae84;
    uStack_2f0 = CONCAT71(uStack_b7,2);
    unnamed_function_7016(*piVar6 + 0x60,&uStack_2c8,&uStack_2f0);
    iVar8 = *piVar6;
    _uStack_218 = 0;
    auStack_220[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 8;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    *(undefined8 *)(puVar3 + 3) = 0x65636e6174736e69;
    uStack_bc = 1;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_210 = (double)CONCAT44(puVar3,puVar3 + 3);
    puStack_c0 = auStack_220;
    uStack_2f8 = CONCAT44(1,puStack_c0);
    unnamed_function_5351(iVar8,&uStack_2f8);
    piVar9 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_1fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar8 = piStack_204[1], piStack_204[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = uStack_210._4_4_;
    if ((uStack_210._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar4,uStack_210._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    iVar8 = *piVar6;
    *(undefined8 *)(iVar8 + 0x58) = 0;
    _uStack_218 = 0;
    auStack_220._1_7_ = auStack_220._1_7_;
    auStack_220[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 5;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(undefined1 *)(puVar3 + 4) = uRam0013b22a;
    puVar3[3] = uRam0013b226;
    uStack_c4 = 1;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_210 = (double)CONCAT44(puVar3,puVar3 + 3);
    puStack_c8 = auStack_220;
    uStack_300 = CONCAT44(1,puStack_c8);
    unnamed_function_5351(iVar8,&uStack_300);
    piVar9 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_1fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar8 = piStack_204[1], piStack_204[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = uStack_210._4_4_;
    if ((uStack_210._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))
                (CONCAT44(uVar4,uStack_210._4_4_));
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  aiStack_234[4] = 2;
  aiStack_234[3] = 0x150296;
  uStack_cc = 0xf;
  uStack_d0 = 0x138718;
  iVar8 = *piVar6;
  uStack_308 = 0x200150296;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_210 = (double)iVar7;
  uStack_218 = 2;
  auStack_220._0_4_ = 0x1504f4;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_1f8 = 0;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_308);
  uStack_1f0 = 0x12f853;
  auStack_1e8 = *pauVar2;
  iStack_1d4 = *(int *)(pauVar2[1] + 4);
  uStack_1d8 = *(undefined4 *)pauVar2[1];
  if (iStack_1d4 != 0) {
    *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
  }
  uStack_1d0 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_1cc = *(int *)(pauVar2[1] + 0xc);
  if (iStack_1cc != 0) {
    *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
  }
  uStack_1c8 = *(undefined4 *)pauVar2[2];
  iStack_1c4 = *(int *)(pauVar2[2] + 4);
  if (iStack_1c4 != 0) {
    *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
  }
  aiStack_234[2] = 2;
  aiStack_234[1] = 0x14fec9;
  uStack_310 = 0x20014fec9;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_310);
  uStack_1c0 = 0x12f06b;
  auStack_1b8 = *pauVar2;
  iStack_1a4 = *(int *)(pauVar2[1] + 4);
  uStack_1a8 = *(undefined4 *)pauVar2[1];
  if (iStack_1a4 != 0) {
    *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
  }
  uStack_1a0 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_19c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_19c != 0) {
    *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
  }
  uStack_198 = *(undefined4 *)pauVar2[2];
  iStack_194 = *(int *)(pauVar2[2] + 4);
  if (iStack_194 != 0) {
    *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
  }
  aiStack_234[0] = 2;
  uStack_238 = 0x14fe05;
  uStack_318 = 0x20014fe05;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_318);
  uStack_190 = 0x12e198;
  auStack_188 = *pauVar2;
  iStack_174 = *(int *)(pauVar2[1] + 4);
  uStack_178 = *(undefined4 *)pauVar2[1];
  if (iStack_174 != 0) {
    *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
  }
  uStack_170 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_16c = *(int *)(pauVar2[1] + 0xc);
  if (iStack_16c != 0) {
    *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
  }
  uStack_168 = *(undefined4 *)pauVar2[2];
  iStack_164 = *(int *)(pauVar2[2] + 4);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_23c = 6;
  uStack_240 = 0x12ebe3;
  uStack_320 = 0x60012ebe3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_320);
  uStack_160 = 0x12ebdb;
  auStack_158 = *pauVar2;
  iStack_144 = *(int *)(pauVar2[1] + 4);
  uStack_148 = *(undefined4 *)pauVar2[1];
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
  uStack_12c = 5;
  puStack_130 = auStack_220;
  uStack_328 = CONCAT44(5,puStack_130);
  unnamed_function_5756(&uStack_128,&uStack_328);
  uStack_fc = 1;
  uStack_330 = CONCAT44(1,&uStack_128);
  puStack_100 = &uStack_128;
  unnamed_function_5755(&uStack_f8,&uStack_330);
  uStack_338 = CONCAT44(uStack_cc,uStack_d0);
  uStack_360 = uStack_f8;
  auStack_358 = auStack_f0;
  auStack_348 = auStack_e0;
  unnamed_function_5354(iVar8,&uStack_338,&uStack_360);
  if ((piStack_104 != (int *)0x0) &&
     (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar8 = piStack_104[2];
    if ((iVar8 == 0) || (piStack_104[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
    }
  }
  if ((piStack_10c != (int *)0x0) &&
     (iVar8 = piStack_10c[1], piStack_10c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar8 = piStack_10c[2];
    if ((iVar8 == 0) || (piStack_10c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
    }
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar8 = piStack_114[1], piStack_114[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar8 = piStack_114[2];
    if ((iVar8 == 0) || (piStack_114[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
    }
  }
  iVar8 = 0xf0;
  do {
    piVar9 = *(int **)(auStack_220 + iVar8 + -4);
    if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)((int)aiStack_234 + iVar8 + 8);
    if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = *(int **)((int)aiStack_234 + iVar8);
    if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar8 = iVar8 + -0x30;
  } while (iVar8 != 0);
  if (iVar7 == 1) {
    auStack_220 = (undefined1  [8])0x200000000;
    auStack_220._0_4_ = 0x150296;
    uStack_368 = auStack_220;
    uVar4 = unnamed_function_7014(param2,&uStack_368);
    uStack_124 = 2;
    uStack_128 = 0x14fec9;
    uStack_370 = 0x20014fec9;
    param3_00 = unnamed_function_7014(param2,&uStack_370);
    uStack_244 = 2;
    uStack_248 = 0x14fe05;
    uStack_378 = 0x20014fe05;
    param4 = unnamed_function_7014(param2,&uStack_378);
    unnamed_function_6251(piVar6 + 2,uVar4,param3_00,param4);
  }
  return;
}



/* F6189   WASM index 6189  Address 0x806573ba */

void unnamed_function_6189(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_4 = 0x13;
  uStack_8 = 0x13bf01;
  uVar6 = *param1;
  uStack_70 = 0xa00145259;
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



/* F6190   WASM index 6190  Address 0x806575c0 */

void unnamed_function_6190(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  double dVar3;
  double dVar4;
  double dVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 auStack_1d8 [5];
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
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined8 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [7];
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  aiStack_104[4] = 4;
  aiStack_104[3] = 0x150266;
  uStack_170 = 0x400150266;
  uVar1 = unnamed_function_7014(param2,&uStack_170);
  uStack_e0 = unnamed_function_5753(uVar1);
  aiStack_104[2] = 4;
  aiStack_104[1] = 0x14fddb;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_e8 = 2;
  aiStack_104[5] = 0x12f853;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  uStack_e0 = uStack_e0 / 100.0;
  uStack_178 = 0x40014fddb;
  uVar1 = unnamed_function_7014(param2,&uStack_178);
  uStack_b0 = unnamed_function_5753(uVar1);
  aiStack_104[0] = 4;
  uStack_108 = 0x14fe8c;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
  uStack_c0 = 0x12f06b;
  auStack_a0 = ZEXT816(0);
  uStack_b0 = uStack_b0 / 100.0;
  uStack_180 = 0x40014fe8c;
  uVar1 = unnamed_function_7014(param2,&uStack_180);
  dStack_80 = unnamed_function_5753(uVar1);
  uStack_10c = 6;
  uStack_110 = 0x147141;
  uStack_78 = 0;
  uStack_88 = 2;
  uStack_90 = 0x12e198;
  auStack_70 = ZEXT816(0);
  dStack_80 = dStack_80 / 100.0;
  uStack_188 = 0x600147141;
  uVar1 = unnamed_function_7014(param2,&uStack_188);
  dStack_50 = unnamed_function_5753(uVar1);
  uStack_2c = 4;
  uStack_48 = 0;
  uStack_58 = 2;
  uStack_60 = 0x14708f;
  auStack_40 = ZEXT816(0);
  dStack_50 = dStack_50 / 100.0;
  piStack_30 = aiStack_104 + 5;
  uStack_190 = CONCAT44(4,piStack_30);
  unnamed_function_5756(auStack_28,&uStack_190);
  iVar7 = 0xc0;
  do {
    piVar6 = *(int **)((int)aiStack_104 + iVar7 + 0x10);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)aiStack_104 + iVar7 + 8);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)aiStack_104 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x30;
  } while (iVar7 != 0);
  uStack_114 = 6;
  uStack_118 = 0x154105;
  uStack_198 = 0x600154105;
  uVar1 = unnamed_function_7014(param2,&uStack_198);
  dVar3 = unnamed_function_5753(uVar1);
  piVar6 = (int *)*param1;
  if ((double)(int)param1[1] == dVar3) {
    uStack_11c = 1;
    uStack_120 = 0x12f853;
    uStack_1e0 = 0x10012f853;
    uVar1 = unnamed_function_7014(auStack_28,&uStack_1e0);
    dVar3 = unnamed_function_5753(uVar1);
    uStack_124 = 1;
    piStack_128 = (int *)0x12f06b;
    uStack_1e8 = 0x10012f06b;
    uVar1 = unnamed_function_7014(auStack_28,&uStack_1e8);
    dVar4 = unnamed_function_5753(uVar1);
    uStack_12c = 1;
    uStack_130 = 0x12e198;
    uStack_1f0 = 0x10012e198;
    uVar1 = unnamed_function_7014(auStack_28,&uStack_1f0);
    dVar5 = unnamed_function_5753(uVar1);
    uStack_d0 = 0;
    piStack_cc = (int *)0x0;
    uStack_e0._0_4_ = 0;
    uStack_e0._4_4_ = (int *)0x0;
    uStack_d8 = 0;
    piStack_d4 = (int *)0x0;
    aiStack_104[5] = 0;
    aiStack_104[6] = 0;
    uStack_e8 = 0;
    uStack_e7 = 0;
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x14) * 4))
              (piVar6,dVar3,dVar4,dVar5,aiStack_104 + 5);
    piVar6 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uStack_134 = 0xc;
    uStack_138 = 0x13cb3e;
    uVar1 = *param1;
    uStack_168 = auStack_28._0_8_;
    uStack_160 = auStack_28._8_8_;
    uStack_158 = uStack_18;
    piStack_154 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_150 = uStack_10;
    piStack_14c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_148 = uStack_8;
    piStack_144 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_13c = 1;
    puStack_140 = &uStack_168;
    uStack_1f8 = CONCAT44(1,puStack_140);
    unnamed_function_5755(aiStack_104 + 5,&uStack_1f8);
    uStack_200 = CONCAT44(uStack_134,uStack_138);
    uStack_228 = CONCAT44(aiStack_104[6],aiStack_104[5]);
    auStack_220._1_7_ = uStack_e7;
    auStack_220[0] = uStack_e8;
    auStack_220._8_4_ = (undefined4)uStack_e0;
    auStack_220._12_4_ = uStack_e0._4_4_;
    auStack_210._4_4_ = piStack_d4;
    auStack_210._0_4_ = uStack_d8;
    auStack_210._8_4_ = uStack_d0;
    auStack_210._12_4_ = piStack_cc;
    unnamed_function_5354(uVar1,&uStack_200,&uStack_228);
    piVar6 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar7 = piStack_14c[1], piStack_14c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    uStack_12c = 6;
    uStack_130 = 0x154105;
    uStack_11c = 0x12;
    uStack_120 = 0x13cb4b;
    uStack_1a0 = 0x600154105;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a0);
    auVar9 = *pauVar2;
    aiStack_104[5] = auVar9._0_4_;
    aiStack_104[6] = auVar9._4_4_;
    uStack_e8 = auVar9[8];
    uStack_e7 = auVar9._9_7_;
    uStack_e0._0_4_ = *(undefined4 *)pauVar2[1];
    uStack_e0._4_4_ = *(int **)(pauVar2[1] + 4);
    if (uStack_e0._4_4_ != (int *)0x0) {
      uStack_e0._4_4_[1] = uStack_e0._4_4_[1] + 1;
    }
    uStack_d8 = *(undefined4 *)(pauVar2[1] + 8);
    piStack_d4 = *(int **)(pauVar2[1] + 0xc);
    if (piStack_d4 != (int *)0x0) {
      piStack_d4[1] = piStack_d4[1] + 1;
    }
    uStack_d0 = *(undefined4 *)pauVar2[2];
    piStack_cc = *(int **)(pauVar2[2] + 4);
    if (piStack_cc != (int *)0x0) {
      piStack_cc[1] = piStack_cc[1] + 1;
    }
    uStack_c8 = auStack_28._0_8_;
    uStack_c0 = auStack_28._8_4_;
    uStack_bc = auStack_28._12_4_;
    uStack_b8 = uStack_18;
    piStack_b4 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_b0 = (double)CONCAT44(piStack_c,uStack_10);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_a8 = uStack_8;
    piStack_a4 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_124 = 2;
    piStack_128 = aiStack_104 + 5;
    uStack_1a8 = CONCAT44(2,piStack_128);
    unnamed_function_5755(&uStack_168,&uStack_1a8);
    uStack_1b0 = CONCAT44(uStack_11c,uStack_120);
    auStack_1d8[0] = uStack_168;
    unnamed_function_5354(piVar6,&uStack_1b0,auStack_1d8);
    piVar6 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piStack_c[2];
    if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6191   WASM index 6191  Address 0x8065820b */

void unnamed_function_6191(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  undefined8 uStack_58;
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
  
  uStack_64 = 3;
  uStack_68 = 0x1505e1;
  uStack_4 = 8;
  uStack_8 = 0x13fd9b;
  uVar6 = *param1;
  uStack_70 = 0x3001505e1;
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
  auStack_60[0] = 1;
  _auStack_48 = ZEXT816(0);
  uStack_58 = 0x3ff0000000000000;
  if (iVar4 != 1) {
    uStack_58 = 0;
  }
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



/* F6192   WASM index 6192  Address 0x80658426 */

void unnamed_function_6192(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 uStack_68;
  undefined8 uStack_60;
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
  
  uStack_4 = 6;
  uStack_8 = 0x154105;
  uStack_a8 = 0x600154105;
  uVar3 = unnamed_function_7014(param2,&uStack_a8);
  dVar7 = unnamed_function_5753(uVar3);
  if (dVar7 != (double)(int)param1[1]) {
    uStack_94 = 6;
    uStack_98 = 0x154105;
    uStack_c = 0xe;
    uStack_10 = 0x13fda4;
    uVar3 = *param1;
    uStack_b0 = 0x600154105;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b0);
    auStack_90 = *pauVar4;
    uStack_80 = *(undefined4 *)pauVar4[1];
    piStack_7c = *(int **)(pauVar4[1] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_74 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)pauVar4[2];
    piStack_6c = *(int **)(pauVar4[2] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_9c = 3;
    uStack_a0 = 0x1505e1;
    uStack_b8 = 0x3001505e1;
    uVar5 = unnamed_function_7014(param2,&uStack_b8);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uStack_3c = 2;
    uStack_58 = 0;
    _auStack_50 = ZEXT816(0);
    puStack_40 = auStack_90;
    uStack_c0 = CONCAT44(2,puStack_40);
    uStack_68 = 1;
    uStack_60 = 0x3ff0000000000000;
    if (iVar6 != 1) {
      uStack_60 = 0;
    }
    uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5755(&uStack_38,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_c,uStack_10);
    uStack_f0 = uStack_38;
    auStack_e8 = auStack_30;
    auStack_d8 = auStack_20;
    unnamed_function_5354(uVar3,&uStack_c8,&uStack_f0);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar3 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar2 = CONCAT44(uVar5,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar5,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar5,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(CONCAT44(uVar5,piStack_7c));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6193   WASM index 6193  Address 0x80658828 */

void unnamed_function_6193(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int param1_01;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x13ae94;
  uStack_78 = 0x70013ae94;
  uVar4 = unnamed_function_7014(param2,&uStack_78);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  param1_01 = *param1;
  *(double *)(param1_01 + 0x58) = (double)iVar5;
  uStack_30 = 0;
  uStack_38 = 3;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piStack_24 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_24 + 0x17) = 5;
  *piStack_24 = 0x174328;
  piStack_24[1] = 0;
  piStack_24[2] = 0;
  *(undefined1 *)((int)piStack_24 + 0x11) = 0;
  *(undefined1 *)(piStack_24 + 4) = uRam0013b22a;
  piStack_24[3] = iRam0013b226;
  uStack_c = 1;
  _auStack_20 = ZEXT816(0);
  piStack_28 = piStack_24 + 3;
  puStack_10 = &uStack_38;
  uStack_80 = CONCAT44(1,puStack_10);
  unnamed_function_5351(param1_01,&uStack_80);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_3c = 7;
  uStack_40 = 0x13b23c;
  uStack_44 = 1;
  iVar5 = *param1;
  uStack_60 = 0;
  auStack_70[0] = 2;
  _auStack_58 = ZEXT816(0);
  uStack_68 = *(undefined8 *)(iVar5 + 0x58);
  puStack_48 = auStack_70;
  uStack_88 = CONCAT44(1,puStack_48);
  unnamed_function_5755(&uStack_38,&uStack_88);
  uStack_90 = CONCAT44(uStack_3c,uStack_40);
  uStack_b8 = CONCAT71(uStack_37,uStack_38);
  auStack_b0._8_4_ = piStack_28;
  auStack_b0._0_8_ = uStack_30;
  auStack_b0._12_4_ = piStack_24;
  auStack_a0 = _auStack_20;
  unnamed_function_5354(iVar5,&uStack_90,&uStack_b8);
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_58._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_60._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6194   WASM index 6194  Address 0x80658bea */

void unnamed_function_6194(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  undefined8 *puVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 7;
  uStack_30 = 0x137085;
  uStack_60 = 0x700137085;
  uVar2 = unnamed_function_7014(param2,&uStack_60);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar7;
  }
  iVar3 = unnamed_function_5280(param1_00);
  iVar8 = *param1;
  *(undefined1 *)(iVar8 + 0x4d8) = 1;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  dStack_20 = (double)iVar3;
  auStack_28[0] = 2;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(iVar8 + 0x4e0,auStack_28);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_44 = 0xd;
  uStack_48 = 0x137ae4;
  uStack_68 = 0xd00137ae4;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_68);
  auStack_40 = *pauVar4;
  piStack_18 = *(int **)pauVar4[1];
  piStack_14 = *(int **)(pauVar4[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_c = *(int **)(pauVar4[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar4[2];
  piStack_4 = *(int **)(pauVar4[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar3 = *param1;
  *(undefined1 *)(iVar3 + 0x508) = 1;
  _auStack_28 = auStack_40;
  unnamed_function_240(iVar3 + 0x510,auStack_28);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar3 = *param1;
  dStack_20 = 0.0;
  auStack_28._1_7_ = auStack_28._1_7_;
  auStack_28[0] = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 5;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)((int)piStack_14 + 0x11) = 0;
  *(undefined1 *)(piStack_14 + 4) = uRam001452d8;
  piStack_14[3] = iRam001452d4;
  uStack_4c = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  puStack_50 = auStack_28;
  uStack_70 = CONCAT44(1,puStack_50);
  unnamed_function_5491(iVar3,&uStack_70);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar3 = *param1;
  dStack_20 = 0.0;
  auStack_28._1_7_ = auStack_28._1_7_;
  auStack_28[0] = 3;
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
  uStack_54 = 1;
  piStack_18 = piVar5 + 3;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  puStack_58 = auStack_28;
  uStack_78 = CONCAT44(1,puStack_58);
  piStack_14 = piVar5;
  unnamed_function_5491(iVar3,&uStack_78);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F6195   WASM index 6195  Address 0x806592ba */

void unnamed_function_6195(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*param1_00) [16];
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  int iVar5;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x15;
  uStack_8 = 0x15446a;
  uStack_a8 = 0x150015446a;
  param1_00 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a8);
  uStack_c = 6;
  uStack_10 = 0x154105;
  uStack_b0 = 0x600154105;
  uVar2 = unnamed_function_7014(param1_00,&uStack_b0);
  dVar4 = unnamed_function_5753(uVar2);
  if (dVar4 != (double)(int)param1[1]) {
    uStack_9c = 6;
    uStack_a0 = 0x154105;
    uStack_14 = 0xd;
    uStack_18 = 0x13a92a;
    uVar2 = *param1;
    uStack_b8 = 0x600154105;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_b8);
    auStack_98 = *pauVar3;
    uStack_88 = *(undefined4 *)pauVar3[1];
    piStack_84 = *(int **)(pauVar3[1] + 4);
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_7c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)pauVar3[2];
    piStack_74 = *(int **)(pauVar3[2] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    auStack_70 = *param1_00;
    uStack_60 = *(undefined4 *)param1_00[1];
    piStack_5c = *(int **)(param1_00[1] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = *(undefined4 *)(param1_00[1] + 8);
    piStack_54 = *(int **)(param1_00[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)param1_00[2];
    piStack_4c = *(int **)(param1_00[2] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_44 = 2;
    puStack_48 = auStack_98;
    uStack_c0 = CONCAT44(2,puStack_48);
    unnamed_function_5755(&uStack_40,&uStack_c0);
    uStack_c8 = CONCAT44(uStack_14,uStack_18);
    uStack_f0 = uStack_40;
    auStack_e8 = auStack_38;
    auStack_d8 = auStack_28;
    unnamed_function_5354(uVar2,&uStack_c8,&uStack_f0);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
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
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6196   WASM index 6196  Address 0x806596e5 */

void unnamed_function_6196(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 param1_00;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  aiStack_144[4] = 6;
  aiStack_144[3] = 0x154105;
  piVar3 = (int *)*param1;
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = uRam00133cf9;
  uStack_8 = uRam00133cfd;
  uStack_160 = 0x600154105;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_160);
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
  aiStack_144[2] = 0xc;
  aiStack_144[1] = 0x143acb;
  uStack_168 = 0xc00143acb;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_168);
  uStack_100 = 0x1439bf;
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
  uStack_148 = 0x133d2d;
  uStack_170 = 0xa00133d2d;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_170);
  uStack_d0 = 0x130738;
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
  uStack_14c = 10;
  uStack_150 = 0x14529f;
  uStack_178 = 0xa0014529f;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_178);
  uStack_a0 = 0x1415f8;
  auStack_98 = *pauVar1;
  iStack_84 = *(int *)(pauVar1[1] + 4);
  uStack_88 = *(undefined4 *)pauVar1[1];
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_7c = *(int *)(pauVar1[1] + 0xc);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)pauVar1[2];
  iStack_74 = *(int *)(pauVar1[2] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_154 = 6;
  uStack_158 = 0x154105;
  uStack_180 = 0x600154105;
  param1_00 = unnamed_function_7014(param2,&uStack_180);
  dVar2 = unnamed_function_5753(param1_00);
  uStack_3c = 5;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x1396d2;
  auStack_50 = ZEXT816(0);
  piStack_40 = aiStack_144 + 5;
  uStack_188 = CONCAT44(5,piStack_40);
  uStack_60 = 0x3ff0000000000000;
  if (dVar2 != (double)(int)param1[1]) {
    uStack_60 = 0;
  }
  unnamed_function_5756(auStack_38,&uStack_188);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3,&uStack_c,auStack_38);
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
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F6197   WASM index 6197  Address 0x80659d2a */

void unnamed_function_6197(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  uStack_a8 = 0x145259;
  piVar2 = (int *)*param1;
  sStack_6 = 0xa00;
  uStack_10 = uRam0013beca;
  uStack_8 = uRam0013bed2;
  uStack_b8 = 0xa00145259;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
  auStack_a0[0] = 0x137202;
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
  uStack_ac = 10;
  uStack_b0 = 0x133d2d;
  uStack_c0 = 0xa00133d2d;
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



/* F6198   WASM index 6198  Address 0x8065a23d */

void unnamed_function_6198(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  undefined4 param1_00;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int aiStack_114 [7];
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  aiStack_114[4] = 6;
  aiStack_114[3] = 0x154105;
  piVar3 = (int *)*param1;
  sStack_6 = 0xa00;
  uStack_10 = uRam00133cc2;
  uStack_8 = uRam00133cca;
  uStack_128 = 0x600154105;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_128);
  aiStack_114[5] = 0x146670;
  auStack_f8 = *pauVar1;
  uStack_e8 = *(undefined4 *)pauVar1[1];
  iStack_e4 = *(int *)(pauVar1[1] + 4);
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
  aiStack_114[2] = 10;
  aiStack_114[1] = 0x133d2d;
  uStack_130 = 0xa00133d2d;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_130);
  uStack_d0 = 0x130738;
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
  aiStack_114[0] = 10;
  uStack_118 = 0x14529f;
  uStack_138 = 0xa0014529f;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_138);
  uStack_a0 = 0x1415f8;
  auStack_98 = *pauVar1;
  iStack_84 = *(int *)(pauVar1[1] + 4);
  uStack_88 = *(undefined4 *)pauVar1[1];
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_7c = *(int *)(pauVar1[1] + 0xc);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)pauVar1[2];
  iStack_74 = *(int *)(pauVar1[2] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_11c = 6;
  uStack_120 = 0x154105;
  uStack_140 = 0x600154105;
  param1_00 = unnamed_function_7014(param2,&uStack_140);
  dVar2 = unnamed_function_5753(param1_00);
  uStack_3c = 4;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x1396d2;
  auStack_50 = ZEXT816(0);
  piStack_40 = aiStack_114 + 5;
  uStack_148 = CONCAT44(4,piStack_40);
  uStack_60 = 0x3ff0000000000000;
  if (dVar2 != (double)(int)param1[1]) {
    uStack_60 = 0;
  }
  unnamed_function_5756(auStack_38,&uStack_148);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3,&uStack_10,auStack_38);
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
  iVar4 = 0xc0;
  do {
    piVar3 = *(int **)((int)aiStack_114 + iVar4 + 0x10);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_114 + iVar4 + 8);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_114 + iVar4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x30;
  } while (iVar4 != 0);
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6199   WASM index 6199  Address 0x8065a7ba */

void unnamed_function_6199(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  undefined1 auStack_90 [16];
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
  uStack_98 = 1;
  uStack_a0 = 0x130664;
  auStack_90 = ZEXT816(0);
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


