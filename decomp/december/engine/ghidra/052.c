
/* F5200   WASM index 5200  Address 0x805073aa */

void unnamed_function_5200(undefined4 *param1,undefined8 *param2)

{
  undefined1 (*pauVar1) [12];
  char cVar2;
  undefined1 auVar3 [12];
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  char *pcStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  puVar6 = (undefined4 *)export::_Znwm(0x44);
  *puVar6 = 0x1929b0;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 0xd) = ZEXT816(0);
  param1[1] = puVar6;
  puVar9 = puVar6 + 3;
  *param1 = puVar9;
  uStack_48 = *param2;
  uStack_20 = uStack_48;
  unnamed_function_6487(&pcStack_18,&uStack_48);
  puVar6[1] = puVar6[1] + 1;
  iStack_24 = 0x192a24;
  uStack_28 = 0x18d7;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  pcVar4 = pcStack_18;
  puStack_30[1] = puVar6;
  *puStack_30 = puVar9;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      uStack_c = *(undefined4 *)(pcStack_18 + 8);
      pauVar1 = (undefined1 (*) [12])(pcStack_18 + 4);
      uStack_10 = *(undefined4 *)*pauVar1;
      piVar8 = *(int **)(pcStack_18 + 0xc);
      auVar3 = *pauVar1;
      if (piVar8 == (int *)0x0) {
        piStack_8 = (int *)0x0;
        uStack_4 = CONCAT31(uStack_4._1_3_,pcStack_18[0x10]);
        auStack_68._8_4_ = 0;
        auStack_68._0_8_ = *(ulonglong *)*pauVar1;
        auStack_68._12_4_ = uStack_4;
        unnamed_function_5202(puStack_30,auStack_68);
      }
      else {
        iVar5 = piVar8[1];
        piVar8[1] = iVar5 + 1;
        cVar2 = pcStack_18[0x10];
        piVar8[1] = iVar5 + 2;
        uStack_4 = CONCAT31(uStack_4._1_3_,cVar2);
        auStack_58._12_4_ = uStack_4;
        auStack_58._0_12_ = auVar3;
        piStack_8 = piVar8;
        unnamed_function_5202(puStack_30,auStack_58);
        iVar5 = piVar8[1];
        piVar8[1] = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar5 = piVar8[2];
          if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x24) == *(int *)(pcStack_18 + 0x28)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x20,&puStack_30);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x20) + *(int *)(pcStack_18 + 0x24) * 0x10);
      *puVar7 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar7 + 1) = uStack_28;
      *(int *)((int)puVar7 + 0xc) = iStack_24;
      if (*(int *)(iStack_24 + 4) != 0) {
        uStack_28 = 0;
        iStack_24 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar4 + 0x24) = (int)puVar7 - *(int *)(pcVar4 + 0x20) >> 4;
  }
  puVar6[1] = puVar6[1] + 1;
  iVar5 = 0x192a34;
  iStack_34 = 0x192a34;
  uStack_38 = 0x18d8;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar6;
  *param1_00 = puVar9;
  puStack_40 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x1f] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x14),*(undefined4 *)(pcStack_18 + 0x18))
        ;
      }
      else {
        piStack_8 = *(int **)(pcStack_18 + 0x1c);
        uStack_10 = (undefined4)*(undefined8 *)(pcStack_18 + 0x14);
        uStack_c = (undefined4)((ulonglong)*(undefined8 *)(pcStack_18 + 0x14) >> 0x20);
      }
      unnamed_function_5204(param1_00,&uStack_10);
      if ((int)piStack_8 < 0) {
        unnamed_function_14769(uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x30) == *(int *)(pcStack_18 + 0x34)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x2c,&puStack_40);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x2c) + *(int *)(pcStack_18 + 0x30) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x192a34;
      *puVar7 = CONCAT44(uStack_3c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0x18d8;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_18 + 0x30) = (int)puVar7 - *(int *)(pcStack_18 + 0x2c) >> 4;
    iVar5 = iStack_34;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_40);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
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



/* F5201   WASM index 5201  Address 0x805077da */

void unnamed_function_5201(undefined4 *param1,undefined1 (*param2) [12])

{
  undefined1 uVar1;
  undefined1 auVar2 [12];
  undefined4 param1_00;
  int *piVar3;
  int iVar4;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_c = *(undefined4 *)(*param2 + 4);
  uStack_10 = *(undefined4 *)*param2;
  piVar3 = *(int **)(*param2 + 8);
  auVar2 = *param2;
  if (piVar3 == (int *)0x0) {
    piStack_8 = (int *)0x0;
    uStack_4 = CONCAT31(uStack_4._1_3_,param2[1][0]);
    auStack_30._8_4_ = 0;
    auStack_30._0_8_ = *(ulonglong *)*param2;
    auStack_30._12_4_ = uStack_4;
    unnamed_function_5202(param1_00,auStack_30);
  }
  else {
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + 1;
    uVar1 = param2[1][0];
    piVar3[1] = iVar4 + 2;
    uStack_4 = CONCAT31(uStack_4._1_3_,uVar1);
    auStack_20._12_4_ = uStack_4;
    auStack_20._0_12_ = auVar2;
    piStack_8 = piVar3;
    unnamed_function_5202(param1_00,auStack_20);
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F5202   WASM index 5202  Address 0x805078e1 */

void unnamed_function_5202(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    *(undefined4 *)(pcVar2 + 4) = *param2;
    piVar7 = *(int **)(pcVar2 + 0xc);
    *(undefined8 *)(pcVar2 + 8) = *(undefined8 *)(param2 + 1);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    pcVar2[0x10] = *(char *)(param2 + 3);
    iVar8 = *param1;
    param1_00 = *(undefined4 **)(iVar8 + 0x20);
    *(undefined4 *)(iVar8 + 0x20) = 0;
    iVar3 = *(int *)(iVar8 + 0x24);
    *(undefined8 *)(iVar8 + 0x24) = 0;
    puVar4 = *(undefined4 **)(iVar8 + 0x2c);
    iVar9 = *(int *)(iVar8 + 0x30);
    puVar1 = puVar4;
    if (iVar9 != 0) {
      puVar10 = puVar4 + iVar9 * 4;
      uVar5 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar4);
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x2c);
    }
    *(int *)(iVar8 + 0x30) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80507c13:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar8 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x80507c13;
      }
    }
  }
  else {
    piVar7 = (int *)param2[2];
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F5203   WASM index 5203  Address 0x80507c1a */

void unnamed_function_5203(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_5204(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F5204   WASM index 5204  Address 0x80507c86 */

void unnamed_function_5204(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 0x14;
    if (pcVar2[0x1f] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x14));
      pcVar2[0x1c] = '\0';
      pcVar2[0x1d] = '\0';
      pcVar2[0x1e] = '\0';
      pcVar2[0x1f] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x1c) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x2c);
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    iVar5 = *(int *)(iVar4 + 0x30);
    *(undefined8 *)(iVar4 + 0x30) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x20);
    iVar9 = *(int *)(iVar4 + 0x24);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x20);
    }
    *(int *)(iVar4 + 0x24) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80507f3b:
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
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x14);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x14);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x14);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x14);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x14);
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
        goto code_r0x80507f3b;
      }
    }
  }
  return;
}



/* F5205   WASM index 5205  Address 0x80507f43 */

void unnamed_function_5205(undefined8 *param1)

{
  int iVar1;
  
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    iRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  iVar1 = iRam001e42ec;
  iRam001e42ec = 0x1743cc;
  uRam001e42e8 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e42e0);
  }
  uRam001e42e0 = *param1;
  uRam001e42e8 = *(undefined4 *)(param1 + 1);
  iRam001e42ec = *(undefined4 *)((int)param1 + 0xc);
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  unnamed_function_5207();
  return;
}



/* F5206   WASM index 5206  Address 0x80508052 */

void unnamed_function_5206(undefined4 param1)

{
  if (*(uint *)(iRam001e432c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e432c + 4) * 4))(uRam001e4320);
  }
  if (*(uint *)(iRam001e431c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e431c + 4) * 4))(uRam001e4310);
  }
  if (*(uint *)(iRam001e430c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e430c + 4) * 4))(uRam001e4300);
  }
  if (*(uint *)(iRam001e42fc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e42fc + 4) * 4))(uRam001e42f0);
  }
  if (*(uint *)(iRam001e42ec + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e42ec + 4) * 4))(uRam001e42e0);
  }
  return;
}



/* F5207   WASM index 5207  Address 0x805080e7 */

void unnamed_function_5207(void)

{
  int iVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (cRam001e4330 == '\0') {
    iRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    iRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    iRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    iRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    iRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e42ec + 8) == '\0') {
    if (cRam001e4728 == '\0') {
      uRam001e4720 = 0x1743cc000018d9;
      uRam001e4714 = 0x1743cc;
      uRam001e4710 = 0x1d5;
      uRam001e4700 = 0x1743cc000001d5;
      uRam001e46f0 = 0x1743cc000001d5;
      uRam001e46e0 = 0x1743cc000001d5;
      iRam001e46d4 = 0x1743cc;
      uRam001e46d0 = 0x1d5;
      unnamed_function_14685(0x1ef8);
      cRam001e4728 = '\x01';
    }
    iVar1 = iRam001e46d4;
    iRam001e46d4 = 0x1743cc;
    uRam001e46d0 = 0;
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e46c8);
    }
    uRam001e46c8 = CONCAT44(uStack_c,uStack_10);
    uRam001e46d0 = 0x18db;
    iRam001e46d4 = 0x192a44;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_10);
    }
  }
  if (*(char *)(iRam001e42fc + 8) == '\0') {
    if (cRam001e4728 == '\0') {
      uRam001e4720 = 0x1743cc000018d9;
      uRam001e4714 = 0x1743cc;
      uRam001e4710 = 0x1d5;
      uRam001e4700 = 0x1743cc000001d5;
      uRam001e46f0 = 0x1743cc000001d5;
      uRam001e46e0 = 0x1743cc000001d5;
      iRam001e46d4 = 0x1743cc;
      uRam001e46d0 = 0x1d5;
      unnamed_function_14685(0x1ef8);
      cRam001e4728 = '\x01';
    }
    iVar1 = uRam001e46e0._4_4_;
    uRam001e46e0 = 0x1743cc00000000;
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e46d8);
    }
    uRam001e46d8 = CONCAT44(uStack_1c,uStack_20);
    uRam001e46e0 = 0x192a54000018dc;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_20);
    }
  }
  if (*(char *)(iRam001e431c + 8) == '\0') {
    if (cRam001e4728 == '\0') {
      uRam001e4720 = 0x1743cc000018d9;
      uRam001e4714 = 0x1743cc;
      uRam001e4710 = 0x1d5;
      uRam001e4700 = 0x1743cc000001d5;
      uRam001e46f0 = 0x1743cc000001d5;
      uRam001e46e0 = 0x1743cc000001d5;
      iRam001e46d4 = 0x1743cc;
      uRam001e46d0 = 0x1d5;
      unnamed_function_14685(0x1ef8);
      cRam001e4728 = '\x01';
    }
    iVar1 = uRam001e46f0._4_4_;
    uRam001e46f0 = 0x1743cc00000000;
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e46e8);
    }
    uRam001e46e8 = CONCAT44(uStack_2c,uStack_30);
    uRam001e46f0 = 0x192a64000018dd;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_30);
    }
  }
  if (*(char *)(iRam001e430c + 8) == '\0') {
    if (cRam001e4728 == '\0') {
      uRam001e4720 = 0x1743cc000018d9;
      uRam001e4714 = 0x1743cc;
      uRam001e4710 = 0x1d5;
      uRam001e4700 = 0x1743cc000001d5;
      uRam001e46f0 = 0x1743cc000001d5;
      uRam001e46e0 = 0x1743cc000001d5;
      iRam001e46d4 = 0x1743cc;
      uRam001e46d0 = 0x1d5;
      unnamed_function_14685(0x1ef8);
      cRam001e4728 = '\x01';
    }
    iVar1 = uRam001e4700._4_4_;
    uRam001e4700 = 0x1743cc00000000;
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e46f8);
    }
    uRam001e46f8 = CONCAT44(uStack_3c,uStack_40);
    uRam001e4700 = 0x192a74000018de;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_40);
    }
  }
  if (*(char *)(iRam001e432c + 8) == '\0') {
    if (cRam001e4728 == '\0') {
      uRam001e4720 = 0x1743cc000018d9;
      uRam001e4714 = 0x1743cc;
      uRam001e4710 = 0x1d5;
      uRam001e4700 = 0x1743cc000001d5;
      uRam001e46f0 = 0x1743cc000001d5;
      uRam001e46e0 = 0x1743cc000001d5;
      iRam001e46d4 = 0x1743cc;
      uRam001e46d0 = 0x1d5;
      unnamed_function_14685(0x1ef8);
      cRam001e4728 = '\x01';
    }
    iVar1 = uRam001e4720._4_4_;
    uRam001e4720 = 0x1743cc00000000;
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e4718);
    }
    uRam001e4718 = CONCAT44(uStack_4c,uStack_50);
    uRam001e4720 = 0x192a84000018df;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_50);
    }
  }
  return;
}



/* F5208   WASM index 5208  Address 0x80508816 */

void unnamed_function_5208(undefined4 param1,undefined4 param2)

{
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    iRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e42ec + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e42e8 * 4))(0x1e42e0,param2);
  }
  return;
}



/* F5209   WASM index 5209  Address 0x805088cf */

void unnamed_function_5209(undefined4 param1,undefined4 param2)

{
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    iRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    uRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e42fc + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e42f8 * 4))(0x1e42f0,param2);
  }
  return;
}



/* F5210   WASM index 5210  Address 0x80508988 */

void unnamed_function_5210(undefined4 param1,undefined4 param2)

{
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    iRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    uRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e431c + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e4318 * 4))(0x1e4310,param2);
  }
  return;
}



/* F5211   WASM index 5211  Address 0x80508a41 */

void unnamed_function_5211(undefined4 param1,undefined4 param2)

{
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    iRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    uRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e430c + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e4308 * 4))(0x1e4300,param2);
  }
  return;
}



/* F5212   WASM index 5212  Address 0x80508afa */

void unnamed_function_5212(undefined4 param1,undefined4 param2,undefined4 param3)

{
  if (cRam001e4330 == '\0') {
    iRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e430c = 0x1743cc;
    uRam001e4308 = 0x1d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    uRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  if (*(char *)(iRam001e432c + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e4328 * 4))(0x1e4320,param2,param3);
  }
  return;
}



/* F5213   WASM index 5213  Address 0x80508bb5 */

void unnamed_function_5213(undefined8 *param1)

{
  int iVar1;
  
  if (cRam001e4330 == '\0') {
    uRam001e432c = 0x1743cc;
    uRam001e4328 = 0x18d9;
    uRam001e431c = 0x1743cc;
    uRam001e4318 = 0x1d5;
    uRam001e4308 = 0x1743cc000001d5;
    uRam001e42fc = 0x1743cc;
    uRam001e42f8 = 0x1d5;
    uRam001e42ec = 0x1743cc;
    uRam001e42e8 = 0x1d5;
    unnamed_function_14685(0x18da);
    cRam001e4330 = '\x01';
  }
  iVar1 = uRam001e4308._4_4_;
  uRam001e4308 = 0x1743cc00000000;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e4300);
  }
  uRam001e4300 = *param1;
  uRam001e4308 = param1[1];
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  *(undefined4 *)(param1 + 1) = 0;
  unnamed_function_5207();
  return;
}



/* F5214   WASM index 5214  Address 0x80508cb1 */

void unnamed_function_5214(undefined4 *param1,undefined8 *param2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar3 = (undefined4 *)export::_Znwm(0x68);
  *puVar3 = 0x17430c;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar5 = puVar3 + 4;
  memory_fill(0,0x58,0,puVar5);
  param1[1] = puVar3;
  *param1 = puVar5;
  uStack_48 = *param2;
  uStack_20 = uStack_48;
  unnamed_function_7004(&pcStack_18,0x65,&uStack_48,0,0);
  puVar3[1] = puVar3[1] + 1;
  iStack_24 = 0x192a94;
  uStack_28 = 0x18e0;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_30[1] = puVar3;
  *puStack_30 = puVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_5215(&puStack_30,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar4 + 1) = uStack_28;
      *(int *)((int)puVar4 + 0xc) = iStack_24;
      if (*(int *)(iStack_24 + 4) != 0) {
        uStack_28 = 0;
        iStack_24 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x192aa4;
  iStack_34 = 0x192aa4;
  uStack_38 = 0x18e1;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_40 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_40);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x192aa4;
      *puVar4 = CONCAT44(uStack_3c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x18e1;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar4 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_34;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_40);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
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



/* F5215   WASM index 5215  Address 0x80508fb9 */

void unnamed_function_5215(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 aauStack_98 [2] [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar3 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  if ((undefined8 *)*param2 == (undefined8 *)0x0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    iVar4 = 0;
    uStack_10._4_4_ = 0;
  }
  else {
    uStack_70 = *(undefined8 *)*param2;
    uStack_40 = uStack_70;
    unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
    iVar4 = (int)uStack_8._3_1_;
    if (*param2 != 0) {
      iVar5 = uStack_10._4_4_;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 == 0) {
        auStack_68 = auStack_38;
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
        uStack_48 = (undefined4)uStack_18;
        iStack_44 = (int)uStack_18._4_4_;
        if (uStack_18._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
        }
        aauStack_98[0] = auStack_38;
        unnamed_function_178(uVar3,aauStack_98);
        goto code_r0x805091cf;
      }
    }
  }
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 0) {
    auStack_68[0xb] = 5;
    auVar1._10_6_ = 0;
    auVar1._0_10_ = auStack_68._6_10_;
    auStack_68 = auVar1 << 0x30;
    auStack_68[4] = uRam0012e23d;
    auStack_68._0_4_ = uRam0012e239;
  }
  else if (-1 < iVar4) {
    auStack_68._8_4_ = uStack_8;
    auStack_68._0_8_ = uStack_10;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_68,(undefined4)uStack_10,uStack_10._4_4_);
  }
  unnamed_function_244(uVar3,auStack_68);
  if (auStack_68[0xb] < '\0') {
    unnamed_function_14769(auStack_68._0_4_);
  }
code_r0x805091cf:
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
  uVar3 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F5216   WASM index 5216  Address 0x805092f5 */

void unnamed_function_5216(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_18;
  int iStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  char cStack_1;
  
  param1_00 = *param1;
  iStack_c = *param2;
  if (iStack_c == 0) {
    cStack_1 = '\x05';
    uStack_7 = 0;
    iStack_c = iRam0012e239;
    uStack_8 = uRam0012e23d;
    unnamed_function_275(param1_00,&iStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(iStack_c);
    }
  }
  else {
    iVar1 = param2[1];
    uStack_8 = (undefined1)iVar1;
    uStack_7 = (undefined1)((uint)iVar1 >> 8);
    uStack_6 = (undefined2)((uint)iVar1 >> 0x10);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_18 = CONCAT26(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,iStack_c)));
    unnamed_function_258(param1_00,&uStack_18);
  }
  return;
}



/* F5217   WASM index 5217  Address 0x805093a5 */

void unnamed_function_5217(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x3c);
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
      puVar1 = *(undefined4 **)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x30);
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
      puVar1 = *(undefined4 **)(param1 + 0x2c);
    }
    *(int *)(param1 + 0x30) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  piVar3 = *(int **)(param1 + 0x18);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5218_data_wire_tables_setEditorTables   WASM index 5218  Address 0x805095b5 */

void unnamed_function_5218(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  unnamed_function_6486(uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5219_data_wire_tables_TABLES_FROM_SITE   WASM index 5219  Address 0x805095fc */

void unnamed_function_5219(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001e46c4;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F5220_data_wire_tables_fetchTable   WASM index 5220  Address 0x80509638 */

void unnamed_function_5220(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar1 = (int *)export::_Znwm(0x68);
  *piVar1 = 0x17430c;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar4 = piVar1 + 4;
  memory_fill(0,0x58,0,piVar4);
  pcVar2 = (char *)unnamed_function_7012(param3,0);
  piVar5 = (int *)0x1c0b90;
  if (*pcVar2 == '\x03') {
    piVar5 = *(int **)(pcVar2 + 0x10);
  }
  iVar6 = (int)*(char *)((int)piVar5 + 0xb);
  iStack_1c = piVar5[1];
  if (-1 < iVar6) {
    iStack_1c = iVar6;
  }
  iStack_20 = *piVar5;
  if (-1 < iVar6) {
    iStack_20 = (int)piVar5;
  }
  uStack_48 = CONCAT44(iStack_1c,iStack_20);
  unnamed_function_5200(&pcStack_18,&uStack_48);
  piVar1[1] = piVar1[1] + 1;
  iStack_24 = 0x1929e4;
  uStack_28 = 0x18e4;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  puStack_30[1] = piVar1;
  *puStack_30 = piVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_5221(&puStack_30,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x24) == *(int *)(pcStack_18 + 0x28)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x20,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x20) + *(int *)(pcStack_18 + 0x24) * 0x10);
      *puVar3 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar3 + 1) = uStack_28;
      *(int *)((int)puVar3 + 0xc) = iStack_24;
      if (*(int *)(iStack_24 + 4) != 0) {
        uStack_28 = 0;
        iStack_24 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x24) = (int)puVar3 - *(int *)(pcStack_18 + 0x20) >> 4;
  }
  piVar1[1] = piVar1[1] + 1;
  iVar6 = 0x1929f4;
  iStack_34 = 0x1929f4;
  uStack_38 = 0x18e5;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = piVar1;
  *param1_00 = piVar4;
  puStack_40 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x1f] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x14),*(undefined4 *)(pcStack_18 + 0x18))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x1c);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x14);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x30) == *(int *)(pcStack_18 + 0x34)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x2c,&puStack_40);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x2c) + *(int *)(pcStack_18 + 0x30) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1929f4;
      *puVar3 = CONCAT44(uStack_3c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x18e5;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x30) = (int)puVar3 - *(int *)(pcStack_18 + 0x2c) >> 4;
    iVar6 = iStack_34;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_40);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  piVar1[1] = piVar1[1] + 1;
  uStack_10 = CONCAT44(piVar1,piVar4);
  uStack_50 = uStack_10;
  unnamed_function_5366(param1,&uStack_50);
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



/* F5221   WASM index 5221  Address 0x805099d5 */

void unnamed_function_5221(undefined4 *param1,int *param2)

{
  undefined4 ****ppppuVar1;
  undefined4 param1_00;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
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
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 ***pppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 5;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  puStack_a4[5] = 0;
  *puStack_a4 = 0x174360;
  *(undefined1 (*) [16])(puStack_a4 + 1) = ZEXT816(0);
  uStack_4 = 6;
  uStack_8 = 0x1340bc;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_e0 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_d0 = 0x6001340bc;
  uStack_f8 = CONCAT71(uStack_2f,2);
  dStack_f0 = (double)*param2;
  uStack_e8 = 0;
  dStack_28 = dStack_f0;
  auStack_18 = auStack_e0;
  unnamed_function_7016(&uStack_c8,&uStack_d0,&uStack_f8);
  auStack_48 = ZEXT816(0);
  uStack_60 = 1;
  uStack_34 = 2;
  uStack_38 = 0x13c8de;
  uStack_50 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = CONCAT71(uStack_5f,1);
  uStack_100 = 0x20013c8de;
  uStack_120 = 0x3ff0000000000000;
  if (99 < *param2 - 200U) {
    uStack_120 = 0;
  }
  uStack_58 = uStack_120;
  unnamed_function_7016(&uStack_c8,&uStack_100,&uStack_128);
  uStack_64 = 4;
  uStack_68 = 0x12ebad;
  puVar2 = (undefined4 *)param2[1];
  if ((puVar2 == (undefined4 *)0x0) || ((char)param2[3] != '\0')) {
    puStack_80 = (undefined4 *)0x0;
    puStack_7c = (undefined4 *)0x0;
    uStack_90 = 0;
    uStack_8f = 0;
    uStack_88 = 0;
  }
  else {
    uVar3 = puVar2[1];
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *puVar2;
    if (uVar3 < 0xb) {
      uStack_94 = CONCAT13((char)uVar3,(undefined3)uStack_94);
      ppppuVar1 = &pppuStack_9c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_94 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_9c = ppppuVar1;
      uStack_98 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar4,ppppuVar1);
    }
    *(undefined1 *)(uVar3 + (int)ppppuVar1) = 0;
    uStack_88 = 0;
    uStack_90 = 3;
    puStack_7c = (undefined4 *)export::_Znwm(0x18);
    *puStack_7c = 0x174328;
    *(undefined8 *)(puStack_7c + 1) = 0;
    *(ulonglong *)(puStack_7c + 3) = CONCAT44(uStack_98,pppuStack_9c);
    puStack_7c[5] = uStack_94;
    puStack_80 = puStack_7c + 3;
  }
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_130 = CONCAT44(uStack_64,uStack_68);
  uStack_158 = CONCAT71(uStack_8f,uStack_90);
  auStack_150._8_4_ = puStack_80;
  auStack_150._0_8_ = uStack_88;
  auStack_150._12_4_ = puStack_7c;
  auStack_140 = ZEXT816(0);
  unnamed_function_7016(&uStack_c8,&uStack_130,&uStack_158);
  uStack_180 = CONCAT71(uStack_c7,uStack_c8);
  auStack_178._8_8_ = uStack_b8;
  auStack_178._0_8_ = uStack_c0;
  auStack_168._8_4_ = puStack_a8;
  auStack_168._0_8_ = uStack_b0;
  auStack_168._12_4_ = puStack_a4;
  unnamed_function_178(param1_00,&uStack_180);
  return;
}



/* F5222_data_wire_tables_tableJson   WASM index 5222  Address 0x80509d77 */

void unnamed_function_5222(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  piVar2 = (int *)0x1c0b90;
  if (*pcVar1 == '\x03') {
    piVar2 = *(int **)(pcVar1 + 0x10);
  }
  iStack_8 = *piVar2;
  iStack_4 = piVar2[1];
  if (-1 < *(char *)((int)piVar2 + 0xb)) {
    iStack_8 = (int)piVar2;
    iStack_4 = (int)*(char *)((int)piVar2 + 0xb);
  }
  uStack_18 = CONCAT44(iStack_4,iStack_8);
  unnamed_function_6500(&uStack_10,&uStack_18);
  uStack_20 = uStack_10;
  unnamed_function_5366(param1,&uStack_20);
  return;
}



/* F5223   WASM index 5223  Address 0x80509dfb */

void unnamed_function_5223(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e435c;
  if ((piRam001e435c != (int *)0x0) &&
     (iVar2 = piRam001e435c[1], piRam001e435c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4354;
  if ((piRam001e4354 != (int *)0x0) &&
     (iVar2 = piRam001e4354[1], piRam001e4354[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e434c;
  if ((piRam001e434c != (int *)0x0) &&
     (iVar2 = piRam001e434c[1], piRam001e434c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5224   WASM index 5224  Address 0x80509f08 */

void unnamed_function_5224(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4364;
  if ((piRam001e4364 != (int *)0x0) &&
     (iVar2 = piRam001e4364[1], piRam001e4364[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5225   WASM index 5225  Address 0x80509f66 */

void unnamed_function_5225(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar10 = iRam001e434c;
  uVar11 = uRam001e4348;
  if (cRam001e4368 != '\0') {
    auStack_38 = auRam001e4338;
    if (iRam001e434c != 0) {
      *(int *)(iRam001e434c + 4) = *(int *)(iRam001e434c + 4) + 1;
    }
    iVar6 = iRam001e4354;
    uVar12 = uRam001e4350;
    if (iRam001e4354 != 0) {
      *(int *)(iRam001e4354 + 4) = *(int *)(iRam001e4354 + 4) + 1;
    }
    iVar3 = iRam001e435c;
    uVar2 = uRam001e4358;
    if (iRam001e435c != 0) {
      *(int *)(iRam001e435c + 4) = *(int *)(iRam001e435c + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    iStack_14 = iVar10;
    uStack_18 = uVar11;
    iStack_4 = iVar3;
    uStack_8 = uVar2;
    iStack_c = iVar6;
    uStack_10 = uVar12;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_90 = auStack_38._0_8_;
    uStack_88 = auStack_38._8_8_;
    uStack_80 = CONCAT44(iVar10,uVar11);
    auStack_78._4_4_ = iVar6;
    auStack_78._0_4_ = uVar12;
    auStack_78._8_4_ = uVar2;
    auStack_78._12_4_ = iVar3;
    unnamed_function_178(param1,&uStack_90);
    return;
  }
  if (cRam001e4369 != '\0') {
    *param1 = puRam001e4360;
    piVar4 = piRam001e4364;
    param1[1] = piRam001e4364;
    if (piVar4 == (int *)0x0) {
      return;
    }
    piVar4[1] = piVar4[1] + 1;
    return;
  }
  cRam001e4369 = 1;
  puVar8 = (undefined4 *)export::_Znwm(0x68);
  *puVar8 = 0x17430c;
  *(undefined8 *)(puVar8 + 1) = 0;
  piVar4 = piRam001e4364;
  puVar7 = puVar8 + 4;
  memory_fill(0,0x58,0,puVar7);
  puRam001e4360 = puVar7;
  if (piRam001e4364 == (int *)0x0) {
    piRam001e4364 = puVar8;
    param1[1] = puVar8;
    *param1 = puVar7;
  }
  else {
    iVar10 = piRam001e4364[1];
    piVar1 = piRam001e4364 + 1;
    piRam001e4364 = puVar8;
    *piVar1 = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    puVar8 = piRam001e4364;
    param1[1] = piRam001e4364;
    puVar7 = puRam001e4360;
    *param1 = puRam001e4360;
    if (puVar8 == (undefined4 *)0x0) goto code_r0x8050a1d2;
  }
  puVar8[1] = puVar8[1] + 1;
code_r0x8050a1d2:
  uVar11 = 9;
  if (cRam001e46c4 == '\0') {
    uVar11 = 0xe;
  }
  uVar12 = 0x143950;
  if (cRam001e46c4 == '\0') {
    uVar12 = 0x142695;
  }
  uStack_28 = CONCAT44(uVar11,uVar12);
  uStack_68 = uStack_28;
  unnamed_function_6500(&pcStack_40,&uStack_68);
  iVar10 = param1[1];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_44 = 0x192b44;
  uStack_48 = 0x18fd;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  pcVar5 = pcStack_40;
  puStack_50[1] = iVar10;
  *puStack_50 = puVar7;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\0') {
      unnamed_function_5226(&puStack_50,pcStack_40 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
      *puVar9 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar9 + 1) = uStack_48;
      *(int *)((int)puVar9 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar5 + 0x40) = (int)puVar9 - *(int *)(pcVar5 + 0x3c) >> 4;
  }
  iVar10 = param1[1];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar6 = 0x192b54;
  iStack_54 = 0x192b54;
  uStack_58 = 0x18fe;
  puStack_60 = (undefined4 *)export::_Znwm(8);
  puStack_60[1] = iVar10;
  *puStack_60 = puVar7;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\x01') {
      unnamed_function_5227(&puStack_60,pcStack_40 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_60);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x192b54;
      *puVar9 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar9 + 1) = 0x18fe;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_40 + 0x4c) = (int)puVar9 - *(int *)(pcStack_40 + 0x48) >> 4;
    iVar6 = iStack_54;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_60);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar10 = piStack_3c[2];
    if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}



/* F5226   WASM index 5226  Address 0x8050a471 */

void unnamed_function_5226(undefined4 *param1,undefined4 param2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 auVar16 [4];
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  int *piVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined3 uStack_1b4;
  undefined4 uStack_1b0;
  undefined3 uStack_1ac;
  undefined4 uStack_1a8;
  undefined3 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined3 uStack_198;
  undefined1 uStack_195;
  int iStack_194;
  undefined3 uStack_190;
  undefined1 uStack_18d;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined4 uStack_14f;
  undefined3 uStack_14b;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined4 uStack_11f;
  undefined3 uStack_11b;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined4 uStack_ef;
  undefined3 uStack_eb;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_bf;
  undefined3 uStack_bb;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined3 uStack_8b;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar15 = *param1;
  piStack_170 = (int *)0x0;
  piStack_16c = (int *)0x0;
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  uStack_180 = 0;
  uStack_17c = 0;
  uStack_178 = 0;
  piStack_174 = (int *)0x0;
  uStack_188 = CONCAT31(uStack_188._1_3_,4);
  piStack_16c = (int *)export::_Znwm(0x18);
  piStack_16c[5] = 0;
  *piStack_16c = 0x1743b8;
  *(undefined1 (*) [16])(piStack_16c + 1) = ZEXT816(0);
  piStack_170 = piStack_16c + 3;
  unnamed_function_240(0x1e4338,&uStack_188);
  piVar24 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar8 = piStack_164[1], piStack_164[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar8 = piVar24[2];
    if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar8 = piStack_16c[1], piStack_16c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar8 = piVar24[2];
    if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar8 = piStack_174[1], piStack_174[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
    iVar8 = piVar24[2];
    if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uRam001e4368 = 1;
  iVar8 = unnamed_function_5754(param2);
  if (iVar8 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x136301;
    uStack_1c0 = 0x500136301;
    uVar3 = unnamed_function_7014(param2,&uStack_1c0);
    iVar8 = unnamed_function_5754(uVar3);
    if (iVar8 != 0) {
      uStack_34 = 5;
      uStack_38 = 0x136301;
      uStack_1c8 = 0x500136301;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1c8);
      auVar25 = *pauVar9;
      cStack_28 = auVar25[0];
      uStack_27 = auVar25._1_7_;
      uStack_20 = auVar25._8_8_;
      uStack_18 = *(undefined4 *)pauVar9[1];
      piStack_14 = *(int **)(pauVar9[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar8 = *(int *)(pauVar9[1] + 0xc);
      _auStack_10 = *(undefined8 *)(pauVar9[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_c._4_4_ = *(undefined4 *)pauVar9[2];
      auStack_c._8_4_ = *(undefined4 *)(pauVar9[2] + 4);
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      goto code_r0x8050a78a;
    }
  }
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  cStack_28 = '\x04';
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x1743b8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar10;
  auStack_10 = (undefined1  [4])(puVar10 + 3);
code_r0x8050a78a:
  auVar16 = (undefined1  [4])(int *)0x1c0b78;
  if (cStack_28 == '\x04') {
    auVar16 = auStack_10;
  }
  if (*(int *)((int)auVar16 + 4) != 0) {
    iVar8 = *(int *)auVar16;
    iVar17 = iVar8 + *(int *)((int)auVar16 + 4) * 0x28;
    do {
      uVar1 = 2;
      uVar3 = 0;
      uVar6 = 0;
      piVar18 = (int *)0x0;
      piVar24 = (int *)0x0;
      uVar20 = 0;
      piVar19 = (int *)0x0;
      uVar4 = 0;
      iVar13 = 0;
      uVar5 = 2;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,0);
      iVar12 = unnamed_function_5754(puVar11);
      if (iVar12 != 0) {
        uStack_190 = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_18d = (undefined1)*(undefined4 *)(puVar11 + 4);
        iStack_18c._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        piVar18 = *(int **)(puVar11 + 0x10);
        uVar6 = *(undefined8 *)(puVar11 + 8);
        uVar5 = *puVar11;
        piVar24 = *(int **)(puVar11 + 0x14);
        if (piVar24 != (int *)0x0) {
          piVar24[1] = piVar24[1] + 1;
        }
        uVar20 = *(undefined4 *)(puVar11 + 0x18);
        piVar19 = *(int **)(puVar11 + 0x1c);
        if (piVar19 != (int *)0x0) {
          piVar19[1] = piVar19[1] + 1;
        }
        uVar4 = *(undefined4 *)(puVar11 + 0x20);
        iVar13 = *(int *)(puVar11 + 0x24);
        if (iVar13 == 0) {
          iVar13 = 0;
        }
        else {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
      }
      uStack_17c = CONCAT31((undefined3)iStack_18c,uStack_18d);
      uStack_180 = CONCAT31((int3)_uStack_190,uVar5);
      uStack_188 = 0x12f853;
      uStack_178 = (undefined4)uVar6;
      piStack_174 = (int *)((ulonglong)uVar6 >> 0x20);
      uVar6 = 0;
      piStack_170 = piVar18;
      piStack_16c = piVar24;
      uStack_168 = uVar20;
      piStack_164 = piVar19;
      uStack_160 = uVar4;
      iStack_15c = iVar13;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,1);
      iVar13 = unnamed_function_5754(puVar11);
      if (iVar13 == 0) {
        uStack_148 = 0;
        iStack_13c = 0;
        uStack_138 = 0;
        iStack_134 = 0;
        uStack_130 = 0;
        iStack_12c = 0;
      }
      else {
        uStack_198 = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_195 = (undefined1)*(undefined4 *)(puVar11 + 4);
        iStack_194._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        uVar3 = *(undefined4 *)(puVar11 + 0x10);
        uStack_148 = *(undefined8 *)(puVar11 + 8);
        uVar1 = *puVar11;
        iStack_13c = *(int *)(puVar11 + 0x14);
        if (iStack_13c != 0) {
          *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
        }
        uStack_138 = *(undefined4 *)(puVar11 + 0x18);
        iStack_134 = *(int *)(puVar11 + 0x1c);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_130 = *(undefined4 *)(puVar11 + 0x20);
        iStack_12c = *(int *)(puVar11 + 0x24);
        if (iStack_12c == 0) {
          iStack_12c = 0;
        }
        else {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
      }
      uStack_14f = _uStack_198;
      uStack_14b = (undefined3)iStack_194;
      uStack_158 = 0x12f06b;
      uVar2 = 2;
      uVar4 = 0;
      uVar20 = 0;
      iVar12 = 0;
      uVar21 = 0;
      iVar22 = 0;
      uVar23 = 0;
      iVar13 = 0;
      uVar5 = 2;
      uStack_150 = uVar1;
      uStack_140 = uVar3;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,2);
      iVar14 = unnamed_function_5754(puVar11);
      if (iVar14 != 0) {
        uStack_1a0._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_1a0._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        iStack_19c._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        uVar20 = *(undefined4 *)(puVar11 + 0x10);
        uVar6 = *(undefined8 *)(puVar11 + 8);
        uVar5 = *puVar11;
        iVar12 = *(int *)(puVar11 + 0x14);
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        uVar21 = *(undefined4 *)(puVar11 + 0x18);
        iVar22 = *(int *)(puVar11 + 0x1c);
        if (iVar22 != 0) {
          *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        }
        uVar23 = *(undefined4 *)(puVar11 + 0x20);
        iVar13 = *(int *)(puVar11 + 0x24);
        if (iVar13 == 0) {
          iVar13 = 0;
        }
        else {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
      }
      uStack_11f = uStack_1a0;
      uStack_11b = (undefined3)iStack_19c;
      uStack_128 = 0x130162;
      uVar7 = 0;
      uStack_120 = uVar5;
      uStack_118 = uVar6;
      uStack_110 = uVar20;
      iStack_10c = iVar12;
      uStack_108 = uVar21;
      iStack_104 = iVar22;
      uStack_100 = uVar23;
      iStack_fc = iVar13;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,3);
      iVar13 = unnamed_function_5754(puVar11);
      if (iVar13 == 0) {
        iStack_dc = 0;
        uStack_d8 = 0;
        iStack_d4 = 0;
        uStack_d0 = 0;
        iStack_cc = 0;
      }
      else {
        uStack_1a8._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_1a8._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        uStack_1a4 = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        uVar4 = *(undefined4 *)(puVar11 + 0x10);
        uVar7 = *(undefined8 *)(puVar11 + 8);
        uVar2 = *puVar11;
        iStack_dc = *(int *)(puVar11 + 0x14);
        if (iStack_dc != 0) {
          *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
        }
        uStack_d8 = *(undefined4 *)(puVar11 + 0x18);
        iStack_d4 = *(int *)(puVar11 + 0x1c);
        if (iStack_d4 != 0) {
          *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
        }
        uStack_d0 = *(undefined4 *)(puVar11 + 0x20);
        iStack_cc = *(int *)(puVar11 + 0x24);
        if (iStack_cc == 0) {
          iStack_cc = 0;
        }
        else {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
      }
      uStack_ef = uStack_1a8;
      uStack_eb = uStack_1a4;
      uStack_f8 = 0x13daef;
      uStack_f0 = uVar2;
      uStack_e8 = uVar7;
      uStack_e0 = uVar4;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,4);
      iVar13 = unnamed_function_5754(puVar11);
      if (iVar13 == 0) {
        uVar3 = 0;
        puStack_ac = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_ac + 0x17) = 0;
        *puStack_ac = 0x174328;
        *(undefined8 *)(puStack_ac + 1) = 0;
        *(undefined1 *)(puStack_ac + 3) = 0;
        puStack_b0 = puStack_ac + 3;
        uStack_c0 = 3;
        uStack_b8 = 0;
        iStack_a4 = 0;
        uStack_a0 = 0;
code_r0x8050ad27:
        iStack_9c = 0;
      }
      else {
        uStack_1b0._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_1b0._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        uStack_1ac = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        puStack_b0 = *(undefined4 **)(puVar11 + 0x10);
        uStack_b8 = *(undefined8 *)(puVar11 + 8);
        uStack_c0 = *puVar11;
        puStack_ac = *(undefined4 **)(puVar11 + 0x14);
        if (puStack_ac != (undefined4 *)0x0) {
          puStack_ac[1] = puStack_ac[1] + 1;
        }
        uVar3 = *(undefined4 *)(puVar11 + 0x18);
        iStack_a4 = *(int *)(puVar11 + 0x1c);
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        uStack_a0 = *(undefined4 *)(puVar11 + 0x20);
        iStack_9c = *(int *)(puVar11 + 0x24);
        if (iStack_9c == 0) goto code_r0x8050ad27;
        *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
      }
      uStack_bf = uStack_1b0;
      uStack_bb = uStack_1ac;
      uStack_c8 = 0x13f95a;
      uStack_a8 = uVar3;
      puVar11 = (undefined1 *)unnamed_function_7012(iVar8,5);
      iVar13 = unnamed_function_5754(puVar11);
      if (iVar13 == 0) {
        uVar3 = 0;
        puStack_7c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_7c + 0x17) = 0;
        *puStack_7c = 0x174328;
        *(undefined8 *)(puStack_7c + 1) = 0;
        *(undefined1 *)(puStack_7c + 3) = 0;
        puStack_80 = puStack_7c + 3;
        uStack_90 = 3;
        uStack_88 = 0;
        iStack_74 = 0;
        uStack_70 = 0;
code_r0x8050ae63:
        iStack_6c = 0;
      }
      else {
        uStack_1b8._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_1b8._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        uStack_1b4 = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        puStack_80 = *(undefined4 **)(puVar11 + 0x10);
        uStack_88 = *(undefined8 *)(puVar11 + 8);
        uStack_90 = *puVar11;
        puStack_7c = *(undefined4 **)(puVar11 + 0x14);
        if (puStack_7c != (undefined4 *)0x0) {
          puStack_7c[1] = puStack_7c[1] + 1;
        }
        uVar3 = *(undefined4 *)(puVar11 + 0x18);
        iStack_74 = *(int *)(puVar11 + 0x1c);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)(puVar11 + 0x20);
        iStack_6c = *(int *)(puVar11 + 0x24);
        if (iStack_6c == 0) goto code_r0x8050ae63;
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_8b = uStack_1b4;
      uStack_8f = uStack_1b8;
      uStack_64 = 6;
      uStack_98 = 0x1430bb;
      puStack_68 = &uStack_188;
      uStack_1d0 = CONCAT44(6,puStack_68);
      uStack_78 = uVar3;
      unnamed_function_5756(auStack_60,&uStack_1d0);
      uStack_1d8 = uStack_40;
      auStack_1e8 = auStack_50;
      auStack_1f8 = auStack_60;
      unnamed_function_7013(0x1e4338,auStack_1f8);
      iVar13 = 0x120;
      do {
        piVar24 = *(int **)((int)&iStack_18c + iVar13);
        if ((piVar24 != (int *)0x0) && (iVar12 = piVar24[1], piVar24[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar12 = piVar24[2];
          if ((iVar12 == 0) || (piVar24[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        piVar24 = *(int **)((int)&iStack_194 + iVar13);
        if ((piVar24 != (int *)0x0) && (iVar12 = piVar24[1], piVar24[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar12 = piVar24[2];
          if ((iVar12 == 0) || (piVar24[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        piVar24 = *(int **)((int)&iStack_19c + iVar13);
        if ((piVar24 != (int *)0x0) && (iVar12 = piVar24[1], piVar24[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar12 = piVar24[2];
          if ((iVar12 == 0) || (piVar24[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        iVar13 = iVar13 + -0x30;
      } while (iVar13 != 0);
      iVar8 = iVar8 + 0x28;
    } while (iVar8 != iVar17);
  }
  iVar8 = iRam001e434c;
  uVar3 = uRam001e4348;
  auStack_220 = auRam001e4338;
  uStack_188 = auRam001e4338._0_4_;
  uStack_184 = auRam001e4338._4_4_;
  uStack_180 = auRam001e4338._8_4_;
  uStack_17c = auRam001e4338._12_4_;
  uStack_178 = uRam001e4348;
  piStack_174 = (int *)iRam001e434c;
  if (iRam001e434c != 0) {
    *(int *)(iRam001e434c + 4) = *(int *)(iRam001e434c + 4) + 1;
  }
  iVar17 = iRam001e4354;
  uVar20 = uRam001e4350;
  piStack_170 = (int *)uRam001e4350;
  piStack_16c = (int *)iRam001e4354;
  if (iRam001e4354 != 0) {
    *(int *)(iRam001e4354 + 4) = *(int *)(iRam001e4354 + 4) + 1;
  }
  iVar13 = iRam001e435c;
  uVar4 = uRam001e4358;
  uStack_168 = uRam001e4358;
  piStack_164 = (int *)iRam001e435c;
  if (iRam001e435c != 0) {
    *(int *)(iRam001e435c + 4) = *(int *)(iRam001e435c + 4) + 1;
  }
  uStack_200 = CONCAT44(iVar13,uVar4);
  auStack_210._4_4_ = iVar8;
  auStack_210._0_4_ = uVar3;
  auStack_210._8_4_ = uVar20;
  auStack_210._12_4_ = iVar17;
  unnamed_function_178(uVar15,auStack_220);
  uVar15 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar8 = *(int *)(uVar15 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar15 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  uVar15 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar8 = *(int *)(uVar15 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar15 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar24[2];
    if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  return;
}



/* F5227   WASM index 5227  Address 0x8050b22e */

void unnamed_function_5227(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 param1_00;
  int iVar7;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int aiStack_60 [4];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  param1_00 = *param1;
  aiStack_60[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_60[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136baf,aiStack_60);
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar6;
  auStack_10 = (undefined1  [4])(puVar6 + 3);
  unnamed_function_240(0x1e4338,auStack_28);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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
  iVar7 = iRam001e434c;
  uVar1 = uRam001e4348;
  auStack_88 = auRam001e4338;
  uRam001e4368 = 1;
  auStack_50 = auRam001e4338;
  uStack_40 = uRam001e4348;
  iStack_3c = iRam001e434c;
  if (iRam001e434c != 0) {
    *(int *)(iRam001e434c + 4) = *(int *)(iRam001e434c + 4) + 1;
  }
  iVar3 = iRam001e4354;
  uVar2 = uRam001e4350;
  uStack_38 = uRam001e4350;
  iStack_34 = iRam001e4354;
  if (iRam001e4354 != 0) {
    *(int *)(iRam001e4354 + 4) = *(int *)(iRam001e4354 + 4) + 1;
  }
  iVar5 = iRam001e435c;
  uVar4 = uRam001e4358;
  uStack_30 = uRam001e4358;
  iStack_2c = iRam001e435c;
  if (iRam001e435c != 0) {
    *(int *)(iRam001e435c + 4) = *(int *)(iRam001e435c + 4) + 1;
  }
  uStack_68 = CONCAT44(iVar5,uVar4);
  auStack_78._4_4_ = iVar7;
  auStack_78._0_4_ = uVar1;
  auStack_78._8_4_ = uVar2;
  auStack_78._12_4_ = iVar3;
  unnamed_function_178(param1_00,auStack_88);
  return;
}



/* F5228   WASM index 5228  Address 0x8050b4c4 */

void unnamed_function_5228(undefined4 param1,double param2,double param3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 param3_00;
  int iVar5;
  int iVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e4368 == '\0') {
    uStack_30 = 0;
    auStack_38[0] = 3;
    piVar2 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar2 + 0x17) = 0;
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    *(undefined1 *)(piVar2 + 3) = 0;
    auStack_20 = ZEXT816(0);
    piStack_28 = piVar2 + 3;
    uStack_58 = 0;
    auStack_60[0] = 3;
    piStack_24 = piVar2;
    piVar3 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar3 + 0x17) = 0;
    *piVar3 = 0x174328;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(undefined1 *)(piVar3 + 3) = 0;
    auStack_48 = ZEXT816(0);
    piStack_50 = piVar3 + 3;
    piStack_4c = piVar3;
    unnamed_function_5230(param1,auStack_38,auStack_60);
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  }
  else {
    piVar2 = (int *)0x1c0b78;
    if (cRam001e4338 == '\x04') {
      piVar2 = piRam001e4350;
    }
    if (piVar2[1] != 0) {
      iVar5 = piVar2[1] * 0x28;
      iVar6 = *piVar2;
      do {
        iVar1 = unnamed_function_5229(iVar6,param2,param3);
        if (iVar1 != 0) {
          uStack_4 = 4;
          uStack_8 = 0x13f95a;
          uStack_68 = 0x40013f95a;
          uVar4 = unnamed_function_7014(iVar6,&uStack_68);
          uStack_c = 4;
          uStack_10 = 0x1430bb;
          uStack_70 = 0x4001430bb;
          param3_00 = unnamed_function_7014(iVar6,&uStack_70);
          unnamed_function_5230(param1,uVar4,param3_00);
          return;
        }
        iVar6 = iVar6 + 0x28;
        iVar5 = iVar5 + -0x28;
      } while (iVar5 != 0);
    }
    uStack_30 = 0;
    auStack_38[0] = 3;
    piVar2 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar2 + 0x17) = 7;
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    *(undefined1 *)((int)piVar2 + 0x13) = 0;
    iVar6 = iRam00139543;
    piVar2[3] = iRam00139543;
    uVar4 = CONCAT31(uRam00139547,iRam00139543._3_1_);
    *(undefined4 *)((int)piVar2 + 0xf) = uVar4;
    auStack_20 = ZEXT816(0);
    piStack_28 = piVar2 + 3;
    uStack_58 = 0;
    auStack_60[0] = 3;
    piStack_24 = piVar2;
    piVar3 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar3 + 0x17) = 7;
    *piVar3 = 0x174328;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(undefined1 *)((int)piVar3 + 0x13) = 0;
    piVar3[3] = iVar6;
    *(undefined4 *)((int)piVar3 + 0xf) = uVar4;
    auStack_48 = ZEXT816(0);
    piStack_50 = piVar3 + 3;
    piStack_4c = piVar3;
    unnamed_function_5230(param1,auStack_38,auStack_60);
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  }
  return;
}



/* F5229   WASM index 5229  Address 0x8050b86a */

uint unnamed_function_5229(undefined4 param1,double param2,double param3)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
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
  
  uVar1 = 0;
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_38 = 0x10012f853;
  uVar2 = unnamed_function_7014(param1,&uStack_38);
  dVar3 = unnamed_function_5753(uVar2);
  if (dVar3 <= param2) {
    uStack_c = 1;
    uStack_10 = 0x12f853;
    uStack_40 = 0x10012f853;
    uVar2 = unnamed_function_7014(param1,&uStack_40);
    dVar3 = unnamed_function_5753(uVar2);
    uStack_14 = 1;
    uStack_18 = 0x130162;
    uStack_48 = 0x100130162;
    uVar2 = unnamed_function_7014(param1,&uStack_48);
    dVar4 = unnamed_function_5753(uVar2);
    if (param2 < dVar3 + dVar4) {
      uStack_1c = 1;
      uStack_20 = 0x12f06b;
      uStack_50 = 0x10012f06b;
      uVar2 = unnamed_function_7014(param1,&uStack_50);
      dVar3 = unnamed_function_5753(uVar2);
      if (dVar3 <= param3) {
        uStack_24 = 1;
        uStack_28 = 0x12f06b;
        uStack_58 = 0x10012f06b;
        uVar2 = unnamed_function_7014(param1,&uStack_58);
        dVar3 = unnamed_function_5753(uVar2);
        uStack_2c = 1;
        uStack_30 = 0x13daef;
        uStack_60 = 0x10013daef;
        uVar2 = unnamed_function_7014(param1,&uStack_60);
        dVar4 = unnamed_function_5753(uVar2);
        uVar1 = (uint)(param3 < dVar3 + dVar4);
      }
    }
  }
  return uVar1;
}



/* F5230   WASM index 5230  Address 0x8050b997 */

void unnamed_function_5230(undefined4 param1,undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  auStack_68[0] = 0x13f95a;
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
  uStack_38 = 0x1430bb;
  auStack_30 = *param3;
  uStack_20 = *(undefined4 *)param3[1];
  piStack_1c = *(int **)(param3[1] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(param3[1] + 8);
  piStack_14 = *(int **)(param3[1] + 0xc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)param3[2];
  piStack_c = *(int **)(param3[2] + 4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_4 = 2;
  puStack_8 = auStack_68;
  uStack_70 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_70);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F5231_data_worldname_loadWorldNames   WASM index 5231  Address 0x8050bcea */

void unnamed_function_5231(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_5225(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5232_data_worldname_ready   WASM index 5232  Address 0x8050bd16 */

void unnamed_function_5232(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001e4368;
  return;
}



/* F5233_data_worldname_dongZoneAtClient   WASM index 5233  Address 0x8050bd4d */

void unnamed_function_5233(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double param2_00;
  double param3_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_5753(uVar1);
  unnamed_function_5228(param1,param2_00,param3_00);
  return;
}



/* F5234_data_worldname_dongZoneAt   WASM index 5234  Address 0x8050bd69 */

void unnamed_function_5234(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  
  uVar1 = unnamed_function_7012(param3,0);
  dVar2 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  dVar3 = unnamed_function_5753(uVar1);
  unnamed_function_5228(param1,dVar2 / 100.0,dVar3 / 100.0);
  return;
}



/* F5235_data_worldname_warpDongZone   WASM index 5235  Address 0x8050bd9a */

void unnamed_function_5235(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  uVar2 = unnamed_function_7012(param3,0);
  uVar3 = unnamed_function_7012(param3,1);
  if (cRam001e4368 == '\0') {
    uStack_20 = 0;
    auStack_28[0] = 3;
    piVar6 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar6 + 0x17) = 0;
    *piVar6 = 0x174328;
    piVar6[1] = 0;
    piVar6[2] = 0;
    *(undefined1 *)(piVar6 + 3) = 0;
    auStack_10 = ZEXT816(0);
    piStack_18 = piVar6 + 3;
    uStack_48 = 0;
    auStack_50[0] = 3;
    piStack_14 = piVar6;
    piVar7 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar7 + 0x17) = 0;
    *piVar7 = 0x174328;
    piVar7[1] = 0;
    piVar7[2] = 0;
    *(undefined1 *)(piVar7 + 3) = 0;
    auStack_38 = ZEXT816(0);
    piStack_40 = piVar7 + 3;
    piStack_3c = piVar7;
    unnamed_function_5230(param1,auStack_28,auStack_50);
    iVar12 = piVar7[1];
    piVar7[1] = iVar12 + -1;
    if (iVar12 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    iVar12 = piVar6[1];
    piVar6[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(CONCAT44(in_register_20000004,piVar6));
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    piVar6 = (int *)0x1c0b78;
    if (cRam001e4338 == '\x04') {
      piVar6 = piRam001e4350;
    }
    if (piVar6[1] != 0) {
      iVar11 = piVar6[1] * 0x28;
      iVar12 = *piVar6;
      uStack_54 = 1;
      uStack_58 = 0x12f853;
      do {
        uStack_78 = CONCAT44(uStack_54,uStack_58);
        uVar4 = unnamed_function_7014(iVar12,&uStack_78);
        dVar8 = unnamed_function_5753(uVar4);
        dVar8 = dVar8 * 0.001953125;
        if (0.0 <= dVar8) {
          dVar8 = FLOOR(dVar8);
        }
        else {
          dVar8 = CEIL(dVar8);
        }
        iVar5 = unnamed_function_5749(uVar2);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar2);
        }
        else {
          lVar10 = unnamed_function_5751(uVar2);
          dVar9 = (double)lVar10;
        }
        iVar5 = unnamed_function_5280(dVar9);
        in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
        if (dVar8 == (double)iVar5) {
          uStack_5c = 1;
          uStack_60 = 0x12f06b;
          uStack_80 = 0x10012f06b;
          uVar4 = unnamed_function_7014(iVar12,&uStack_80);
          dVar8 = unnamed_function_5753(uVar4);
          dVar8 = dVar8 * 0.001953125;
          if (0.0 <= dVar8) {
            dVar8 = FLOOR(dVar8);
          }
          else {
            dVar8 = CEIL(dVar8);
          }
          iVar5 = unnamed_function_5749(uVar3);
          if (iVar5 == 0) {
            dVar9 = unnamed_function_5753(uVar3);
          }
          else {
            lVar10 = unnamed_function_5751(uVar3);
            dVar9 = (double)lVar10;
          }
          iVar5 = unnamed_function_5280(dVar9);
          in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          if (dVar8 == (double)iVar5) {
            uStack_64 = 4;
            uStack_68 = 0x13f95a;
            uStack_88 = 0x40013f95a;
            uVar2 = unnamed_function_7014(iVar12,&uStack_88);
            uStack_6c = 4;
            uStack_70 = 0x1430bb;
            uStack_90 = 0x4001430bb;
            uVar3 = unnamed_function_7014(iVar12,&uStack_90);
            unnamed_function_5230(param1,uVar2,uVar3);
            return;
          }
        }
        iVar12 = iVar12 + 0x28;
        iVar11 = iVar11 + -0x28;
      } while (iVar11 != 0);
    }
    uStack_20 = 0;
    auStack_28[0] = 3;
    piVar6 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar6 + 0x17) = 7;
    *piVar6 = 0x174328;
    piVar6[1] = 0;
    piVar6[2] = 0;
    *(undefined1 *)((int)piVar6 + 0x13) = 0;
    iVar12 = iRam00139543;
    piVar6[3] = iRam00139543;
    uVar2 = CONCAT31(uRam00139547,iRam00139543._3_1_);
    *(undefined4 *)((int)piVar6 + 0xf) = uVar2;
    auStack_10 = ZEXT816(0);
    piStack_18 = piVar6 + 3;
    uStack_48 = 0;
    auStack_50[0] = 3;
    piStack_14 = piVar6;
    piVar7 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar7 + 0x17) = 7;
    *piVar7 = 0x174328;
    piVar7[1] = 0;
    piVar7[2] = 0;
    *(undefined1 *)((int)piVar7 + 0x13) = 0;
    piVar7[3] = iVar12;
    *(undefined4 *)((int)piVar7 + 0xf) = uVar2;
    auStack_38 = ZEXT816(0);
    piStack_40 = piVar7 + 3;
    piStack_3c = piVar7;
    unnamed_function_5230(param1,auStack_28,auStack_50);
    iVar12 = piVar7[1];
    piVar7[1] = iVar12 + -1;
    if (iVar12 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    iVar12 = piVar6[1];
    piVar6[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(CONCAT44(in_register_20000004,piVar6));
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F5236_data_worldname_dongEntryAtClient   WASM index 5236  Address 0x8050c1f3 */

void unnamed_function_5236(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double param2_00;
  double param3_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 (*param1_00) [16];
  int iVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_5753(uVar1);
  if (cRam001e4368 == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  piVar3 = (int *)0x1c0b78;
  if (cRam001e4338 == '\x04') {
    piVar3 = piRam001e4350;
  }
  iVar4 = piVar3[1];
  if (iVar4 != 0) {
    iVar5 = *piVar3;
    iVar6 = 0;
    do {
      param1_00 = (undefined1 (*) [16])(iVar6 + iVar5);
      iVar2 = unnamed_function_5229(param1_00,param2_00,param3_00);
      if (iVar2 != 0) {
        *param1 = *param1_00;
        *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
        iVar4 = *(int *)(param1_00[1] + 4);
        *(int *)(param1[1] + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
        iVar4 = *(int *)(param1_00[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
        iVar4 = *(int *)(param1_00[2] + 4);
        *(int *)(param1[2] + 4) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        return;
      }
      iVar6 = iVar6 + 0x28;
    } while (iVar4 * 0x28 != iVar6);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5237_data_worldname_insideDongEntry   WASM index 5237  Address 0x8050c37c */

void unnamed_function_5237(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double param2_00;
  double param3_00;
  double dVar4;
  
  dVar4 = 0.0;
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  param2_00 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,2);
  param3_00 = unnamed_function_5753(uVar1);
  iVar2 = unnamed_function_5754(param1_00);
  if (iVar2 != 0) {
    uVar3 = unnamed_function_5229(param1_00,param2_00,param3_00);
    dVar4 = (double)uVar3;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5238   WASM index 5238  Address 0x8050c3e3 */

void unnamed_function_5238(undefined4 param1)

{
  if (iRam001e436c != 0) {
    uRam001e4370 = 0;
    unnamed_function_14769(iRam001e436c);
  }
  return;
}



/* F5239   WASM index 5239  Address 0x8050c40b */

void unnamed_function_5239(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e437c;
  if ((piRam001e437c != (int *)0x0) &&
     (iVar2 = piRam001e437c[1], piRam001e437c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5240   WASM index 5240  Address 0x8050c469 */

void unnamed_function_5240(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (cRam001e4380 != '\0') {
    *param1 = puRam001e4378;
    piVar2 = piRam001e437c;
    param1[1] = piRam001e437c;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar2[1] = piVar2[1] + 1;
    return;
  }
  cRam001e4380 = 1;
  puStack_4 = (undefined4 *)export::_Znwm(0x68);
  *puStack_4 = 0x17430c;
  *(undefined8 *)(puStack_4 + 1) = 0;
  piVar2 = piRam001e437c;
  puStack_8 = puStack_4 + 4;
  memory_fill(0,0x58,0,puStack_8);
  puRam001e4378 = puStack_8;
  if (piRam001e437c == (int *)0x0) {
    piRam001e437c = puStack_4;
    param1[1] = puStack_4;
    *param1 = puStack_8;
  }
  else {
    iVar3 = piRam001e437c[1];
    piVar1 = piRam001e437c + 1;
    piRam001e437c = puStack_4;
    *piVar1 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puStack_4 = piRam001e437c;
    param1[1] = piRam001e437c;
    puStack_8 = puRam001e4378;
    *param1 = puRam001e4378;
    if (puStack_4 == (undefined4 *)0x0) {
      puStack_4 = (undefined4 *)0x0;
      goto code_r0x8050c5a5;
    }
  }
  puStack_4[1] = puStack_4[1] + 2;
code_r0x8050c5a5:
  uStack_10 = CONCAT44(puStack_4,puStack_8);
  unnamed_function_5241(0,&uStack_10);
  return;
}



/* F5241   WASM index 5241  Address 0x8050c5c8 */

void unnamed_function_5241(int param1,int *param2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int *apiStack_b0 [2];
  undefined8 uStack_a8;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 **ppuStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (param1 < 3) {
    if (cRam001e46c4 == '\0') {
      piVar5 = (int *)export::_Znwm(0x68);
      *piVar5 = 0x17430c;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar7 = piVar5 + 4;
      memory_fill(0,0x58,0,piVar7);
      iStack_74 = 0xf;
      puStack_78 = (undefined4 *)0x142654;
      uStack_a8 = 0xf00142654;
      piStack_80 = piVar7;
      piStack_7c = piVar5;
      unnamed_function_6500(&pcStack_8,&uStack_a8);
      piVar5[1] = piVar5[1] + 1;
      iStack_6c = 0x192ba4;
      uStack_70 = 0x190c;
      puStack_78 = (undefined4 *)export::_Znwm(8);
      pcVar2 = pcStack_8;
      puStack_78[1] = piVar5;
      *puStack_78 = piVar7;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          unnamed_function_5243(&puStack_78,pcStack_8 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_78);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
          *puVar6 = CONCAT44(iStack_74,puStack_78);
          *(undefined4 *)(puVar6 + 1) = uStack_70;
          *(int *)((int)puVar6 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar2 + 0x40) = (int)puVar6 - *(int *)(pcVar2 + 0x3c) >> 4;
      }
      piVar5[1] = piVar5[1] + 1;
      iVar3 = 0x192bd4;
      iStack_c = 0x192bd4;
      uStack_10 = 0x190d;
      puStack_18 = (undefined4 *)export::_Znwm(8);
      puStack_18[1] = piVar5;
      *puStack_18 = piVar7;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          unnamed_function_5244(&puStack_18,auStack_f0);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_18);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x192bd4;
          *puVar6 = CONCAT44(uStack_14,puStack_18);
          *(undefined4 *)(puVar6 + 1) = 0x190d;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_8 + 0x4c) = (int)puVar6 - *(int *)(pcStack_8 + 0x48) >> 4;
        iVar3 = iStack_c;
      }
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_18);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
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
    else {
      unnamed_function_5242(&piStack_80);
    }
    iVar3 = *param2;
    iVar8 = param2[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_84 = 0x192be4;
    uStack_88 = 0x190e;
    piStack_90 = (int *)export::_Znwm(8);
    piVar5 = piStack_80;
    piStack_90[1] = iVar8;
    *piStack_90 = iVar3;
    if ((char)*piStack_80 == '\x01') {
      if (*(char *)((int)piStack_80 + 1) == '\0') {
        unnamed_function_5245(&piStack_90,auStack_f0);
      }
    }
    else {
      if (piStack_80[0x10] == piStack_80[0x11]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_80 + 0xf,&piStack_90);
      }
      else {
        puVar6 = (undefined8 *)(piStack_80[0xf] + piStack_80[0x10] * 0x10);
        *puVar6 = CONCAT44(uStack_8c,piStack_90);
        *(undefined4 *)(puVar6 + 1) = uStack_88;
        *(int *)((int)puVar6 + 0xc) = iStack_84;
        if (*(int *)(iStack_84 + 4) != 0) {
          uStack_88 = 0;
          iStack_84 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      piVar5[0x10] = (int)puVar6 - piVar5[0xf] >> 4;
    }
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar4 = 0x192bf4;
    iStack_94 = 0x192bf4;
    uStack_98 = 0x190f;
    piVar7 = (int *)export::_Znwm(0xc);
    piVar7[2] = iVar8;
    piVar7[1] = iVar3;
    *piVar7 = param1;
    piStack_a0 = piVar7;
    if ((char)*piVar5 == '\x01') {
      if (*(char *)((int)piVar5 + 1) == '\x01') {
        apiStack_b0[0] = (int *)piVar5[0xc];
        if (-1 < *(char *)((int)piVar5 + 0x3b)) {
          apiStack_b0[0] = piVar5 + 0xc;
        }
        unnamed_function_7048(2,0x136b05,apiStack_b0);
        puStack_78 = (undefined4 *)piVar7[1];
        iStack_74 = piVar7[2];
        uStack_b8 = *(undefined8 *)(piVar7 + 1);
        iVar3 = *piVar7;
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        unnamed_function_5241(iVar3 + 1,(int *)&uStack_b8);
      }
    }
    else {
      if (piVar5[0x13] == piVar5[0x14]) {
        puVar6 = (undefined8 *)unnamed_function_180(piVar5 + 0x12,&piStack_a0);
      }
      else {
        puVar6 = (undefined8 *)(piVar5[0x12] + piVar5[0x13] * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x192bf4;
        *puVar6 = CONCAT44(uStack_9c,piVar7);
        *(undefined4 *)(puVar6 + 1) = 0x190f;
        iStack_94 = 0x1743cc;
        uStack_98 = 0;
        puVar6 = puVar6 + 2;
      }
      piVar5[0x13] = (int)puVar6 - piVar5[0x12] >> 4;
      iVar4 = iStack_94;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(piStack_a0);
    }
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(piStack_90);
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    uRam001e4380 = 0;
    uStack_44 = 1;
    uStack_60 = 0;
    uStack_68 = 0xbff0000000000000;
    uStack_70 = CONCAT31(uStack_70._1_3_,2);
    puStack_78 = (undefined4 *)0x138e56;
    _auStack_58 = ZEXT816(0);
    ppuStack_48 = &puStack_78;
    uStack_c0 = CONCAT44(1,ppuStack_48);
    unnamed_function_5756(auStack_40,&uStack_c0);
    uStack_c8 = uStack_20;
    auStack_d8 = auStack_30;
    auStack_e8 = auStack_40;
    unnamed_function_178(param2,auStack_e8);
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
    piVar5 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  piVar5 = (int *)param2[1];
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F5242   WASM index 5242  Address 0x8050cd6d */

void unnamed_function_5242(undefined4 *param1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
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
  
  puVar3 = (undefined4 *)export::_Znwm(0x68);
  *puVar3 = 0x17430c;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar5 = puVar3 + 4;
  memory_fill(0,0x58,0,puVar5);
  param1[1] = puVar3;
  *param1 = puVar5;
  uStack_c = 0x4a;
  uStack_10 = 0x118cd1;
  uStack_38 = 0x4a00118cd1;
  unnamed_function_7004(&pcStack_8,0xb,&uStack_38,0,0);
  puVar3[1] = puVar3[1] + 1;
  iStack_14 = 0x192b64;
  uStack_18 = 0x1910;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_8;
  puStack_20[1] = puVar3;
  *puStack_20 = puVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_5249(&puStack_20,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x192b74;
  iStack_24 = 0x192b74;
  uStack_28 = 0x1911;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  puStack_30[1] = puVar3;
  *puStack_30 = puVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_5250(&puStack_30,pcStack_8 + 0xc);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x192b74;
      *puVar4 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar4 + 1) = 0x1911;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar4 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar2 = iStack_24;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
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



/* F5243   WASM index 5243  Address 0x8050d02b */

void unnamed_function_5243(int *param1,char *param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  char *pcStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar5 = (undefined4 *)*param1;
  if (*param2 == '\x05') {
    uStack_3c = 0xf;
    uStack_40 = 0x13c013;
    uStack_60 = 0xf0013c013;
    iVar7 = unnamed_function_7015(param2,&uStack_60);
    if (iVar7 != 0) {
      unnamed_function_5251(param2);
      auStack_38[0] = 1;
      auStack_38._8_8_ = 0x3ff0000000000000;
      uStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_18 = 0;
      iStack_14 = 0;
      uStack_a8 = 0x3ff0000000000000;
      uStack_a0 = 0;
      auStack_98 = ZEXT816(0);
      uStack_b0 = auStack_38._0_8_;
      unnamed_function_178(puVar5,&uStack_b0);
      return;
    }
  }
  unnamed_function_5242(&pcStack_48);
  uVar6 = *puVar5;
  iVar7 = puVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iStack_4c = 0x192b84;
  uStack_50 = 0x1912;
  puStack_58 = (undefined4 *)export::_Znwm(8);
  puStack_58[1] = iVar7;
  *puStack_58 = uVar6;
  if (*pcStack_48 == '\x01') {
    if (pcStack_48[1] == '\0') {
      auStack_88 = *(undefined1 (*) [16])(pcStack_48 + 8);
      uStack_28 = *(undefined4 *)(pcStack_48 + 0x18);
      iStack_24 = *(int *)(pcStack_48 + 0x1c);
      uVar1 = *(undefined8 *)(pcStack_48 + 0x18);
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      uStack_20 = *(undefined4 *)(pcStack_48 + 0x20);
      iStack_1c = *(int *)(pcStack_48 + 0x24);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)(pcStack_48 + 0x28);
      iStack_14 = *(int *)(pcStack_48 + 0x2c);
      uStack_68 = *(undefined8 *)(pcStack_48 + 0x28);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      auStack_78._8_4_ = uStack_20;
      auStack_78._0_8_ = uVar1;
      auStack_78._12_4_ = iStack_1c;
      auStack_38 = auStack_88;
      unnamed_function_178(puStack_58,auStack_88);
    }
  }
  else {
    if (*(int *)(pcStack_48 + 0x40) == *(int *)(pcStack_48 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x3c,&puStack_58);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_48 + 0x3c) + *(int *)(pcStack_48 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_54,puStack_58);
      *(undefined4 *)(puVar3 + 1) = uStack_50;
      *(int *)((int)puVar3 + 0xc) = iStack_4c;
      if (*(int *)(iStack_4c + 4) != 0) {
        uStack_50 = 0;
        iStack_4c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_48 + 0x40) = (int)puVar3 - *(int *)(pcStack_48 + 0x3c) >> 4;
  }
  uVar6 = *puVar5;
  iVar7 = puVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar2 = 0x192b94;
  auStack_38._8_4_ = 0x1913;
  auStack_38._12_4_ = 0x192b94;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = iVar7;
  *puVar5 = uVar6;
  auStack_38._0_4_ = puVar5;
  if (*pcStack_48 == '\x01') {
    if (pcStack_48[1] == '\x01') {
      if (pcStack_48[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_48 + 0x30),*(undefined4 *)(pcStack_48 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_48 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_48 + 0x30);
      }
      unnamed_function_244(puVar5,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_48 + 0x4c) == *(int *)(pcStack_48 + 0x50)) {
      puVar4 = (ulonglong *)unnamed_function_180(pcStack_48 + 0x48,auStack_38);
    }
    else {
      puVar4 = (ulonglong *)(*(int *)(pcStack_48 + 0x48) + *(int *)(pcStack_48 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x192b94;
      *puVar4 = auStack_38._0_8_;
      *(undefined4 *)(puVar4 + 1) = 0x1913;
      auStack_38._8_4_ = 0;
      auStack_38._12_4_ = 0x1743cc;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_48 + 0x4c) = (int)puVar4 - *(int *)(pcStack_48 + 0x48) >> 4;
    iVar2 = auStack_38._12_4_;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(auStack_38._0_4_);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
  }
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piStack_44[2];
    if ((iVar7 == 0) || (piStack_44[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  return;
}



/* F5244   WASM index 5244  Address 0x8050d473 */

void unnamed_function_5244(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar5 = (undefined4 *)*param1;
  unnamed_function_5242(&pcStack_40);
  uVar6 = *puVar5;
  iVar7 = puVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iStack_44 = 0x192bb4;
  uStack_48 = 0x1914;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  puStack_50[1] = iVar7;
  *puStack_50 = uVar6;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\0') {
      auStack_78 = *(undefined1 (*) [16])(pcStack_40 + 8);
      uStack_28 = *(undefined4 *)(pcStack_40 + 0x18);
      iStack_24 = *(int *)(pcStack_40 + 0x1c);
      uVar1 = *(undefined8 *)(pcStack_40 + 0x18);
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      uStack_20 = *(undefined4 *)(pcStack_40 + 0x20);
      iStack_1c = *(int *)(pcStack_40 + 0x24);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)(pcStack_40 + 0x28);
      iStack_14 = *(int *)(pcStack_40 + 0x2c);
      uStack_58 = *(undefined8 *)(pcStack_40 + 0x28);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      auStack_68._8_4_ = uStack_20;
      auStack_68._0_8_ = uVar1;
      auStack_68._12_4_ = iStack_1c;
      auStack_38 = auStack_78;
      unnamed_function_178(puStack_50,auStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar3 + 1) = uStack_48;
      *(int *)((int)puVar3 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_40 + 0x40) = (int)puVar3 - *(int *)(pcStack_40 + 0x3c) >> 4;
  }
  uVar6 = *puVar5;
  iVar7 = puVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar2 = 0x192bc4;
  auStack_38._8_4_ = 0x1915;
  auStack_38._12_4_ = 0x192bc4;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = iVar7;
  *puVar5 = uVar6;
  auStack_38._0_4_ = puVar5;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\x01') {
      if (pcStack_40[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_40 + 0x30),*(undefined4 *)(pcStack_40 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_40 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_40 + 0x30);
      }
      unnamed_function_244(puVar5,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
      puVar4 = (ulonglong *)unnamed_function_180(pcStack_40 + 0x48,auStack_38);
    }
    else {
      puVar4 = (ulonglong *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x192bc4;
      *puVar4 = auStack_38._0_8_;
      *(undefined4 *)(puVar4 + 1) = 0x1915;
      auStack_38._8_4_ = 0;
      auStack_38._12_4_ = 0x1743cc;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_40 + 0x4c) = (int)puVar4 - *(int *)(pcStack_40 + 0x48) >> 4;
    iVar2 = auStack_38._12_4_;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(auStack_38._0_4_);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piStack_3c[2];
    if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}



/* F5245   WASM index 5245  Address 0x8050d7f3 */

void unnamed_function_5245(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uVar2 = *param1;
  uStack_2c = 1;
  uStack_48 = 0;
  dStack_50 = (double)iRam001de00c;
  if (cRam001e4382 == '\0') {
    dStack_50 = -1.0;
  }
  uStack_58 = 2;
  auStack_60[0] = 0x138e56;
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_68);
  uStack_70 = uStack_8;
  auStack_80 = auStack_18;
  auStack_90 = auStack_28;
  unnamed_function_178(uVar2,auStack_90);
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5246   WASM index 5246  Address 0x8050d9b0 */

void unnamed_function_5246(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_18;
  int aiStack_10 [2];
  int iStack_8;
  int iStack_4;
  
  piVar1 = (int *)*param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136b05,aiStack_10);
  iStack_8 = piVar1[1];
  iStack_4 = piVar1[2];
  uStack_18 = *(undefined8 *)(piVar1 + 1);
  iVar2 = *piVar1;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_5241(iVar2 + 1,&uStack_18);
  return;
}



/* F5247   WASM index 5247  Address 0x8050da33 */

uint unnamed_function_5247(double param1,double param2)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  
  uVar3 = 1;
  uVar2 = 1;
  if ((((cRam001e4382 == '\x01') && (param2 <= 15.0)) && (uVar3 = uVar2, param1 <= 15.0)) &&
     ((0.0 <= param1 && (0.0 <= param2)))) {
    dVar1 = NAN;
    if ((cRam001e4383 == '\x01') &&
       ((dVar4 = param2 * 16.0 + param1, dVar4 < 256.0 && (0.0 <= dVar4)))) {
      if (0.0 <= dVar4) {
        dVar5 = FLOOR(dVar4);
      }
      else {
        dVar5 = CEIL(dVar4);
      }
      if (dVar5 == dVar4) {
        dVar1 = *(double *)(iRam001e436c + (int)dVar4 * 8);
      }
    }
    uVar3 = (uint)((dVar1 <= 0.0 || dVar1 <= (double)iRam001de00c) || 999.0 <= dVar1);
  }
  return uVar3;
}



/* F5248   WASM index 5248  Address 0x8050db14 */

uint unnamed_function_5248(double param1,double param2)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  
  uVar3 = 1;
  uVar2 = 1;
  if ((((cRam001e4382 == '\x01') && (dVar4 = FLOOR(param2 * 0.001953125), dVar4 <= 15.0)) &&
      (dVar5 = FLOOR(param1 * 0.001953125), uVar3 = uVar2, dVar5 <= 15.0)) &&
     ((0.0 <= dVar5 && (0.0 <= dVar4)))) {
    dVar1 = NAN;
    if ((cRam001e4383 == '\x01') &&
       ((dVar5 = dVar4 * 16.0 + dVar5, dVar5 < 256.0 && (0.0 <= dVar5)))) {
      if (0.0 <= dVar5) {
        dVar4 = FLOOR(dVar5);
      }
      else {
        dVar4 = CEIL(dVar5);
      }
      if (dVar4 == dVar5) {
        dVar1 = *(double *)(iRam001e436c + (int)dVar5 * 8);
      }
    }
    uVar3 = (uint)((dVar1 <= 0.0 || dVar1 <= (double)iRam001de00c) || 999.0 <= dVar1);
  }
  return uVar3;
}



/* F5249   WASM index 5249  Address 0x8050dc0f */

void unnamed_function_5249(undefined4 *param1,int *param2)

{
  undefined8 ****ppppuVar1;
  undefined4 param1_00;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 ***pppuStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  byte abStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar2 = (undefined4 *)*param2;
  if (puVar2 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar2[1];
    uStack_40 = *puVar2;
  }
  uStack_70 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(abStack_38,&uStack_70,&uStack_10);
  iVar4 = (int)uStack_8._3_1_;
  iVar6 = uStack_10._4_4_;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  if (iVar6 == 0) {
    if ((abStack_38[0] & 0xfe) == 4) {
      unnamed_function_5251(abStack_38);
      pppuStack_68 = (undefined8 ***)CONCAT31(pppuStack_68._1_3_,1);
      uStack_60 = 0;
      uStack_5c = 0x3ff00000;
      uStack_58 = 0;
      auStack_50 = ZEXT816(0);
      uStack_90 = 0x3ff0000000000000;
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      uStack_98 = CONCAT44(uStack_64,pppuStack_68);
      unnamed_function_178(param1_00,&uStack_98);
    }
    else {
      pppuStack_68 = (undefined8 ***)export::_Znwm(0x30);
      *(undefined1 *)((int)pppuStack_68 + 0x2a) = 0;
      *(undefined8 *)pppuStack_68 = uRam00133a3c;
      *(undefined1 (*) [16])((undefined8 ****)pppuStack_68 + 2) = auRam00133a44;
      *(undefined1 (*) [16])((undefined8 ****)pppuStack_68 + 6) = auRam00133a54;
      *(undefined2 *)((undefined8 ****)pppuStack_68 + 10) = uRam00133a64;
      uStack_64 = 0x2a;
      uStack_60 = -0x7fffffd0;
      unnamed_function_244(param1_00,&pppuStack_68);
      if (uStack_60 < 0) {
        unnamed_function_14769(pppuStack_68);
      }
    }
  }
  else {
    uVar3 = iVar6 + 0xd;
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = (undefined8 *)uStack_10;
    if (uVar3 < 0xb) {
      uStack_60 = CONCAT13((char)uVar3,(undefined3)uStack_60);
      ppppuVar1 = &pppuStack_68;
    }
    else {
      ppppuVar1 = (undefined8 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_60 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_68 = (undefined8 ***)ppppuVar1;
      uStack_64 = uVar3;
    }
    *(ulonglong *)((int)ppppuVar1 + 5) = CONCAT53(uRam0016e216,uRam0016e213);
    *(ulonglong *)ppppuVar1 = CONCAT35(uRam0016e213,uRam0016e20e);
    if (iVar6 != 0) {
      if (-1 < iVar4) {
        puVar5 = &uStack_10;
      }
      memory_copy(0,0,iVar6,puVar5,(int)ppppuVar1 + 0xd);
    }
    *(undefined1 *)(iVar6 + (int)ppppuVar1 + 0xd) = 0;
    unnamed_function_244(param1_00,&pppuStack_68);
    if (uStack_60 < 0) {
      unnamed_function_14769(pppuStack_68);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F5250   WASM index 5250  Address 0x8050dfa9 */

void unnamed_function_5250(undefined4 *param1,int *param2)

{
  bool bVar1;
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 6) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x65736261 && (short)piVar3[1] == 0x746e) {
      uRam001e4381 = 1;
      uStack_28 = CONCAT71(uStack_28._1_7_,1);
      uStack_18 = 0;
      uStack_20 = 0x3ff0000000000000;
      auStack_10 = ZEXT816(0);
      uStack_48 = 0x3ff0000000000000;
      uStack_40 = 0;
      auStack_38 = ZEXT816(0);
      uStack_50 = uStack_28;
      unnamed_function_178(param1_00,&uStack_50);
      return;
    }
  }
  if (bVar1) {
    uStack_20 = CONCAT44(uStack_20._4_4_,param2[2]);
    uStack_28 = *(undefined8 *)param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*param2,param2[1]);
  }
  unnamed_function_244(param1_00,&uStack_28);
  if (uStack_20._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_28);
  }
  return;
}



/* F5251   WASM index 5251  Address 0x8050e0df */

void unnamed_function_5251(undefined4 param1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  double *pdVar7;
  uint uVar8;
  double dVar9;
  undefined4 in_register_20000004;
  undefined8 uVar10;
  int iVar11;
  double *param2;
  undefined4 uVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  int iVar15;
  longlong lVar16;
  double dVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  char *pcVar22;
  double dVar23;
  uint uVar24;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x13c013;
  uStack_50 = 0xf0013c013;
  iVar15 = -1;
  iVar11 = unnamed_function_7015(param1,&uStack_50);
  if (iVar11 != 0) {
    uStack_c = 0xf;
    uStack_10 = 0x13c013;
    uStack_58 = 0xf0013c013;
    uVar12 = unnamed_function_7014(param1,&uStack_58);
    iVar15 = unnamed_function_5749(uVar12);
    if (iVar15 == 0) {
      dVar17 = unnamed_function_5753(uVar12);
    }
    else {
      lVar16 = unnamed_function_5751(uVar12);
      dVar17 = (double)lVar16;
    }
    iVar15 = unnamed_function_5280(dVar17);
    in_register_20000004 = (undefined4)((ulonglong)dVar17 >> 0x20);
  }
  param2 = (double *)export::_Znwm(0x800);
  memory_fill(0,0x800,0,param2);
  uStack_3c = 0xc;
  uStack_40 = 0x13c08b;
  uStack_60 = 0xc0013c08b;
  uVar12 = unnamed_function_7014(param1,&uStack_60);
  iVar11 = unnamed_function_5754(uVar12);
  if (iVar11 == 0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
  }
  else {
    uStack_44 = 0xc;
    uStack_48 = 0x13c08b;
    uStack_68 = 0xc0013c08b;
    pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_68);
    auStack_38 = *pauVar13;
    iVar11 = *(int *)(pauVar13[1] + 4);
    auStack_28 = *(undefined1 (*) [8])pauVar13[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    uStack_20 = *(undefined4 *)(pauVar13[1] + 8);
    piStack_1c = *(int **)(pauVar13[1] + 0xc);
    if (piStack_1c != (int *)0x0) {
      *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
    }
    iVar11 = *(int *)(pauVar13[2] + 4);
    uStack_18 = *(undefined8 *)pauVar13[2];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
  }
  dVar17 = (double)CONCAT44(in_register_20000004,auStack_38);
  iVar11 = unnamed_function_5754(auStack_38);
  uVar12 = (undefined4)((ulonglong)dVar17 >> 0x20);
  if (iVar11 != 0) {
    if (auStack_38[0] == '\x04') {
      iVar11 = unnamed_function_7011(auStack_38);
      if (iVar11 != 0) {
        uVar6 = 0;
        pdVar7 = param2;
        do {
          uVar12 = unnamed_function_7012(auStack_38,uVar6);
          iVar11 = unnamed_function_5749(uVar12);
          if (iVar11 == 0) {
            dVar17 = unnamed_function_5753(uVar12);
          }
          else {
            lVar16 = unnamed_function_5751(uVar12);
            dVar17 = (double)lVar16;
          }
          iVar11 = unnamed_function_5280(dVar17);
          *pdVar7 = (double)iVar11;
          uVar12 = (undefined4)((ulonglong)dVar17 >> 0x20);
          uVar14 = unnamed_function_7011(auStack_38);
        } while ((uVar6 + 1 < uVar14) &&
                (pdVar7 = pdVar7 + 1, bVar3 = uVar6 < 0xff, uVar6 = uVar6 + 1, bVar3));
      }
    }
    else if (auStack_38[0] == '\x05') {
      if (((int *)uStack_18)[1] != 0) {
        puVar18 = (undefined4 *)*(int *)uStack_18;
        puVar19 = puVar18 + ((int *)uStack_18)[1] * 0xe;
        do {
          uVar14 = 0;
          uVar24 = (uint)*(char *)((int)puVar18 + 0xb);
          bVar3 = -1 < (int)uVar24;
          uVar6 = puVar18[1];
          if (bVar3) {
            uVar6 = uVar24;
          }
          if (uVar6 == 0) {
            bVar2 = false;
code_r0x8050e3e6:
            if (uVar14 < uVar6) {
              puVar20 = (undefined4 *)*puVar18;
              if (bVar3) {
                puVar20 = puVar18;
              }
              dVar9 = 0.0;
              uVar24 = uVar14;
              do {
                uVar8 = uVar24;
                if ((*(char *)(uVar8 + (int)puVar20) < '0') ||
                   (iVar11 = (int)*(char *)(uVar8 + (int)puVar20), 0x39 < iVar11)) break;
                dVar9 = dVar9 * 10.0 + (double)(iVar11 + -0x30);
                uVar24 = uVar8 + 1;
                uVar8 = uVar6;
              } while (uVar6 != uVar24);
              if (uVar14 != uVar8) {
                dVar23 = -dVar9;
                if (!bVar2) {
                  dVar23 = dVar9;
                }
                if ((0.0 <= dVar23) && (dVar23 < 256.0)) {
                  puVar20 = puVar18 + 4;
                  iVar11 = unnamed_function_5749(puVar20);
                  if (iVar11 == 0) {
                    dVar17 = unnamed_function_5753(puVar20);
                  }
                  else {
                    lVar16 = unnamed_function_5751(puVar20);
                    dVar17 = (double)lVar16;
                  }
                  iVar11 = unnamed_function_5280(dVar17);
                  param2[(int)dVar23] = (double)iVar11;
                }
              }
            }
          }
          else {
            puVar20 = (undefined4 *)*puVar18;
            puVar21 = puVar20;
            if (bVar3) {
              puVar21 = puVar18;
            }
            do {
              if ((((*(char *)(uVar14 + (int)puVar21) != ' ') &&
                   (cVar1 = *(char *)(uVar14 + (int)puVar21), cVar1 != '\t')) && (cVar1 != '\n')) &&
                 (cVar1 != '\r')) {
                puVar21 = puVar20;
                if (bVar3) {
                  puVar21 = puVar18;
                }
                pcVar22 = (char *)((int)puVar21 + uVar14);
                if (*pcVar22 != '+') {
                  if (-1 < (int)uVar24) {
                    puVar20 = puVar18;
                  }
                  if (*(char *)((int)puVar20 + uVar14) != '-') {
                    bVar2 = false;
                    goto code_r0x8050e3e6;
                  }
                }
                uVar14 = uVar14 + 1;
                bVar2 = *pcVar22 == '-';
                goto code_r0x8050e3e6;
              }
              uVar14 = uVar14 + 1;
            } while (uVar6 != uVar14);
          }
          uVar12 = (undefined4)((ulonglong)dVar17 >> 0x20);
          puVar18 = puVar18 + 0xe;
        } while (puVar18 != puVar19);
      }
    }
  }
  iRam001de00c = iVar15;
  iVar15 = unnamed_function_5754(auStack_38);
  bRam001e4383 = (byte)iVar15;
  if (iVar15 == 0) {
    uRam001e4370 = 0;
    bRam001e4382 = 0;
  }
  else {
    unnamed_function_612(0x1e436c,param2,param2 + 0x100,0x100);
    bRam001e4382 = bRam001e4383;
  }
  uRam001e4381 = 1;
  bRam001e4382 = -1 < iRam001de00c & bRam001e4382;
  piVar5 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    uVar10 = CONCAT44(uVar12,uStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar10);
    uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar15 = piVar5[2];
    if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
      uVar10 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar10);
      uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
    uVar10 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar10);
    uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar15 = piVar5[2];
    if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
      uVar10 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar10);
      uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  uVar4 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
              (CONCAT44(uVar12,auStack_28._4_4_));
    iVar15 = *(int *)(uVar4 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar4 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  unnamed_function_14769(param2);
  return;
}



/* F5252_data_zonelevels_loadZoneLevels   WASM index 5252  Address 0x8050e639 */

void unnamed_function_5252(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_5240(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5253_data_zonelevels_zoneLevelsKnown   WASM index 5253  Address 0x8050e665 */

void unnamed_function_5253(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001e4381;
  return;
}



/* F5254_data_zonelevels_contentLevelCap   WASM index 5254  Address 0x8050e69c */

void unnamed_function_5254(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar1 = (double)iRam001de00c;
  if (cRam001e4382 == '\0') {
    dVar1 = -1.0;
  }
  *(double *)(param1 + 8) = dVar1;
  return;
}



/* F5255_data_zonelevels_dongMinLevel   WASM index 5255  Address 0x8050e6e6 */

void unnamed_function_5255(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  
  uVar1 = unnamed_function_7012(param3,0);
  dVar2 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  dVar3 = unnamed_function_5753(uVar1);
  if ((((cRam001e4383 == '\0') || (15.0 < dVar3)) || (15.0 < dVar2)) ||
     ((dVar2 < 0.0 || (dVar3 < 0.0)))) {
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0xbff0000000000000;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  dVar2 = dVar3 * 16.0 + dVar2;
  if ((dVar2 < 256.0) && (0.0 <= dVar2)) {
    if (0.0 <= dVar2) {
      dVar3 = FLOOR(dVar2);
    }
    else {
      dVar3 = CEIL(dVar2);
    }
    if (dVar3 == dVar2) {
      uVar4 = *(undefined8 *)(iRam001e436c + (int)dVar2 * 8);
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = uVar4;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5256_data_zonelevels_isDongAllowed   WASM index 5256  Address 0x8050e842 */

void unnamed_function_5256(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = unnamed_function_7012(param3,0);
  dVar3 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param3,1);
  dVar4 = unnamed_function_5753(uVar2);
  dVar1 = 1.0;
  if ((((cRam001e4382 == '\x01') && (dVar4 <= 15.0)) && (dVar3 <= 15.0)) &&
     ((0.0 <= dVar3 && (0.0 <= dVar4)))) {
    dVar1 = NAN;
    if ((cRam001e4383 == '\x01') &&
       ((dVar3 = dVar4 * 16.0 + dVar3, dVar3 < 256.0 && (0.0 <= dVar3)))) {
      if (0.0 <= dVar3) {
        dVar4 = FLOOR(dVar3);
      }
      else {
        dVar4 = CEIL(dVar3);
      }
      if (dVar4 == dVar3) {
        dVar1 = *(double *)(iRam001e436c + (int)dVar3 * 8);
      }
    }
    dVar1 = (double)((dVar1 <= 0.0 || dVar1 <= (double)iRam001de00c) || 999.0 <= dVar1);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5257_data_zonelevels_isPositionAllowed   WASM index 5257  Address 0x8050e96c */

void unnamed_function_5257(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = unnamed_function_7012(param3,0);
  dVar3 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param3,1);
  dVar4 = unnamed_function_5753(uVar2);
  dVar1 = 1.0;
  if ((((cRam001e4382 == '\x01') && (dVar4 = FLOOR(dVar4 * 0.001953125), dVar4 <= 15.0)) &&
      (dVar3 = FLOOR(dVar3 * 0.001953125), dVar3 <= 15.0)) && ((0.0 <= dVar3 && (0.0 <= dVar4)))) {
    dVar1 = NAN;
    if ((cRam001e4383 == '\x01') &&
       ((dVar3 = dVar4 * 16.0 + dVar3, dVar3 < 256.0 && (0.0 <= dVar3)))) {
      if (0.0 <= dVar3) {
        dVar4 = FLOOR(dVar3);
      }
      else {
        dVar4 = CEIL(dVar3);
      }
      if (dVar4 == dVar3) {
        dVar1 = *(double *)(iRam001e436c + (int)dVar3 * 8);
      }
    }
    dVar1 = (double)((dVar1 <= 0.0 || dVar1 <= (double)iRam001de00c) || 999.0 <= dVar1);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5258_data_zonelevels_izLevelForDong   WASM index 5258  Address 0x8050eab0 */

/* WARNING: Removing unreachable block (ram,0x8050ebe4) */

void unnamed_function_5258(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  double dVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  
  uVar3 = unnamed_function_7012(param3,0);
  dVar4 = unnamed_function_5753(uVar3);
  uVar3 = unnamed_function_7012(param3,1);
  dVar5 = unnamed_function_5753(uVar3);
  if (cRam001e4383 == '\x01') {
    if (((((dVar5 <= 15.0) && (dVar4 <= 15.0)) && (0.0 <= dVar4)) &&
        ((0.0 <= dVar5 && (dVar2 = dVar5 * 16.0 + dVar4, dVar2 < 256.0)))) && (0.0 <= dVar2)) {
      if (0.0 <= dVar2) {
        dVar7 = FLOOR(dVar2);
      }
      else {
        dVar7 = CEIL(dVar2);
      }
      if ((dVar7 == dVar2) && (dVar2 = *(double *)(iRam001e436c + (int)dVar2 * 8), 0.0 < dVar2))
      goto code_r0x8050ece9;
    }
    uVar6 = 1;
    do {
      dVar7 = (double)uVar6;
      dVar8 = dVar5 - dVar7;
      if (dVar8 <= dVar5 + dVar7) {
        dVar2 = -1.0;
        do {
          if (dVar4 - dVar7 <= dVar4 + dVar7) {
            dVar11 = dVar4 - dVar7;
            do {
              dVar9 = ABS(dVar11 - dVar4);
              if (ABS(dVar11 - dVar4) <= ABS(dVar8 - dVar5)) {
                dVar9 = ABS(dVar8 - dVar5);
              }
              if ((((dVar9 == dVar7) && (dVar8 <= 15.0)) && (dVar11 <= 15.0)) &&
                 (((0.0 <= dVar8 && (0.0 <= dVar11)) &&
                  ((dVar9 = dVar8 * 16.0 + dVar11, dVar9 < 256.0 && (0.0 <= dVar9)))))) {
                if (0.0 <= dVar9) {
                  dVar10 = FLOOR(dVar9);
                }
                else {
                  dVar10 = CEIL(dVar9);
                }
                if ((dVar10 == dVar9) &&
                   (dVar9 = *(double *)(iRam001e436c + (int)dVar9 * 8), 0.0 < dVar9)) {
                  uVar3 = SUB84(dVar9,0);
                  uVar12 = (undefined4)((ulonglong)dVar9 >> 0x20);
                  if (dVar2 <= dVar9) {
                    uVar3 = SUB84(dVar2,0);
                    uVar12 = (undefined4)((ulonglong)dVar2 >> 0x20);
                  }
                  bVar1 = 0.0 <= dVar2;
                  dVar2 = dVar9;
                  if (bVar1) {
                    dVar2 = (double)CONCAT44(uVar12,uVar3);
                  }
                }
              }
              dVar11 = dVar11 + 1.0;
            } while (dVar11 <= dVar4 + dVar7);
          }
          dVar8 = dVar8 + 1.0;
        } while (dVar8 <= dVar5 + dVar7);
        if (0.0 <= dVar2) goto code_r0x8050ece9;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 8);
    dVar2 = 1.0;
  }
  else {
    dVar2 = 1.0;
  }
code_r0x8050ece9:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5259   WASM index 5259  Address 0x8050ed1b */

void unnamed_function_5259(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e4390;
  iVar3 = iRam001e4388;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e4388 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e4388;
  }
  iRam001e4388 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F5260   WASM index 5260  Address 0x8050edbf */

void unnamed_function_5260(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e43a4;
  iVar3 = iRam001e439c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e439c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e439c;
  }
  iRam001e439c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F5261   WASM index 5261  Address 0x8050ee63 */

/* WARNING: Removing unreachable block (ram,0x8050f035) */
/* WARNING: Removing unreachable block (ram,0x8050f048) */
/* WARNING: Removing unreachable block (ram,0x8050f060) */
/* WARNING: Removing unreachable block (ram,0x8050f06c) */
/* WARNING: Removing unreachable block (ram,0x8050f05e) */
/* WARNING: Removing unreachable block (ram,0x8050f06f) */
/* WARNING: Removing unreachable block (ram,0x8050f046) */

int unnamed_function_5261(undefined4 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_20;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  aiStack_18[0] = import::h::ws_open(*param1,param1[1]);
  if (aiStack_18[0] == 0) {
    aiStack_18[0] = 0;
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x4c);
    *(undefined8 *)(puVar1 + 3) = *param2;
    *puVar1 = 0x192c98;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[5] = *(undefined4 *)(param2 + 1);
    iVar3 = *(int *)((int)param2 + 0xc);
    puVar1[6] = iVar3;
    if (*(int *)(iVar3 + 4) != 0) {
      *(undefined4 *)(param2 + 1) = 0;
      *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    }
    *(undefined8 *)(puVar1 + 7) = param2[2];
    puVar1[9] = *(undefined4 *)(param2 + 3);
    iVar3 = *(int *)((int)param2 + 0x1c);
    puVar1[10] = iVar3;
    if (*(int *)(iVar3 + 4) != 0) {
      *(undefined4 *)(param2 + 3) = 0;
      *(undefined4 *)((int)param2 + 0x1c) = 0x1743cc;
    }
    *(undefined8 *)(puVar1 + 0xb) = param2[4];
    puVar1[0xd] = *(undefined4 *)(param2 + 5);
    iVar3 = *(int *)((int)param2 + 0x2c);
    puVar1[0xe] = iVar3;
    if (*(int *)(iVar3 + 4) != 0) {
      *(undefined4 *)(param2 + 5) = 0;
      *(undefined4 *)((int)param2 + 0x2c) = 0x1743cc;
    }
    *(undefined8 *)(puVar1 + 0xf) = param2[6];
    puVar1[0x11] = *(undefined4 *)(param2 + 7);
    iVar3 = *(int *)((int)param2 + 0x3c);
    puVar1[0x12] = iVar3;
    if (*(int *)(iVar3 + 4) != 0) {
      *(undefined4 *)(param2 + 7) = 0;
      *(undefined4 *)((int)param2 + 0x3c) = 0x1743cc;
    }
    uStack_20 = CONCAT44(puVar1,puVar1 + 3);
    piStack_10 = aiStack_18;
    uStack_4 = 0x1e4388;
    unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    piVar2 = *(int **)(aiStack_c[0] + 0x10);
    *(undefined8 *)(aiStack_c[0] + 0xc) = uStack_20;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return aiStack_18[0];
}



/* F5262_91491c8d   WASM index 5262  Address 0x8050f091 */

void export::_91491c8d(uint param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((uRam001e438c != 0) && (iRam001e4394 != 0)) {
    uVar3 = uRam001e438c - 1 & param1;
    uVar5 = popcnt(uRam001e438c);
    if ((1 < uVar5) && (uVar3 = param1, uRam001e438c <= param1)) {
      uVar3 = param1 % uRam001e438c;
    }
    piVar1 = *(int **)(iRam001e4388 + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar4 = piVar1[1];
        if (param1 == uVar4) {
          if (piVar1[2] == param1) {
            iVar2 = piVar1[3];
            piVar1 = (int *)piVar1[4];
            if (piVar1 != (int *)0x0) {
              piVar1[1] = piVar1[1] + 1;
            }
            if ((iVar2 != 0) && (*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0')) {
              (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2);
            }
            if (piVar1 == (int *)0x0) {
              return;
            }
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar2 = piVar1[2];
            if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e438c - 1;
          }
          else if (uRam001e438c <= uVar4) {
            uVar4 = uVar4 % uRam001e438c;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F5263_8f5fb998   WASM index 5263  Address 0x8050f1e0 */

void export::_8f5fb998(uint param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [32];
  
  piVar1 = (int *)0x0;
  iVar4 = 0;
  if ((uRam001e438c != 0) && (iRam001e4394 != 0)) {
    uVar2 = uRam001e438c - 1 & param1;
    uVar5 = popcnt(uRam001e438c);
    if ((1 < uVar5) && (uVar2 = param1, uRam001e438c <= param1)) {
      uVar2 = param1 % uRam001e438c;
    }
    piVar1 = *(int **)(iRam001e4388 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            iVar4 = piVar1[3];
            piVar1 = (int *)piVar1[4];
            if (piVar1 == (int *)0x0) {
              piVar1 = (int *)0x0;
            }
            else {
              piVar1[1] = piVar1[1] + 1;
            }
            goto code_r0x8050f2e0;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar3 = uVar3 & uRam001e438c - 1;
          }
          else if (uRam001e438c <= uVar3) {
            uVar3 = uVar3 % uRam001e438c;
          }
          if (uVar3 != uVar2) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    piVar1 = (int *)0x0;
    iVar4 = 0;
  }
code_r0x8050f2e0:
  uStack_28 = 0;
  uStack_30 = 0;
  param1_00 = unnamed_function_7035(auStack_20,0x1d,&uStack_30);
  if (cRam001e4978 == '\x01') {
    dRam001e4c60 = dRam001e4c60 + 1.0;
  }
  if ((iVar4 != 0) && (*(char *)(*(int *)(iVar4 + 0x1c) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x18) * 4))(iVar4 + 0x10,param2,param3);
  }
  unnamed_function_14769(param2);
  unnamed_function_7036(param1_00);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5264_5e206545   WASM index 5264  Address 0x8050f3a7 */

void export::_5e206545(uint param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((uRam001e438c != 0) && (iRam001e4394 != 0)) {
    uVar3 = uRam001e438c - 1 & param1;
    uVar5 = popcnt(uRam001e438c);
    if ((1 < uVar5) && (uVar3 = param1, uRam001e438c <= param1)) {
      uVar3 = param1 % uRam001e438c;
    }
    piVar1 = *(int **)(iRam001e4388 + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar4 = piVar1[1];
        if (param1 == uVar4) {
          if (piVar1[2] == param1) {
            iVar2 = piVar1[3];
            piVar1 = (int *)piVar1[4];
            if (piVar1 != (int *)0x0) {
              piVar1[1] = piVar1[1] + 1;
            }
            if ((iVar2 != 0) && (*(char *)(*(int *)(iVar2 + 0x2c) + 8) == '\0')) {
              (**(code **)((ulonglong)*(uint *)(iVar2 + 0x28) * 4))(iVar2 + 0x20);
            }
            if (piVar1 == (int *)0x0) {
              return;
            }
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar2 = piVar1[2];
            if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e438c - 1;
          }
          else if (uRam001e438c <= uVar4) {
            uVar4 = uVar4 % uRam001e438c;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F5265_aa63a2ef   WASM index 5265  Address 0x8050f4f9 */

void export::_aa63a2ef(uint param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_4;
  
  uStack_4 = param1;
  if ((uRam001e438c != 0) && (iRam001e4394 != 0)) {
    uVar3 = uRam001e438c - 1 & param1;
    uVar5 = popcnt(uRam001e438c);
    if ((1 < uVar5) && (uVar3 = param1, uRam001e438c <= param1)) {
      uVar3 = param1 % uRam001e438c;
    }
    piVar1 = *(int **)(iRam001e4388 + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar4 = piVar1[1];
        if (param1 == uVar4) {
          if (piVar1[2] == param1) {
            iVar2 = piVar1[3];
            piVar1 = (int *)piVar1[4];
            if (piVar1 != (int *)0x0) {
              piVar1[1] = piVar1[1] + 1;
            }
            unnamed_function_518(0x1e4388,&uStack_4);
            if ((iVar2 != 0) && (*(char *)(*(int *)(iVar2 + 0x3c) + 8) == '\0')) {
              (**(code **)((ulonglong)*(uint *)(iVar2 + 0x38) * 4))(iVar2 + 0x30);
            }
            if (piVar1 == (int *)0x0) {
              return;
            }
            iVar2 = piVar1[1];
            piVar1[1] = iVar2 + -1;
            if (iVar2 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar2 = piVar1[2];
            if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e438c - 1;
          }
          else if (uRam001e438c <= uVar4) {
            uVar4 = uVar4 % uRam001e438c;
          }
          if (uVar4 != uVar3) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  unnamed_function_518(0x1e4388,&uStack_4);
  return;
}



/* F5266_d75e1531   WASM index 5266  Address 0x8050f681 */

void export::_d75e1531(uint param1,undefined4 param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_14;
  int *piStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  if ((uRam001e43a0 != 0) && (iRam001e43a8 != 0)) {
    uVar2 = uRam001e43a0 - 1 & param1;
    uVar6 = popcnt(uRam001e43a0);
    if ((1 < uVar6) && (uVar2 = param1, uRam001e43a0 <= param1)) {
      uVar2 = param1 % uRam001e43a0;
    }
    piVar1 = *(int **)(iRam001e439c + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            iStack_14 = piVar1[3];
            piStack_10 = (int *)piVar1[4];
            if (piStack_10 != (int *)0x0) {
              piStack_10[1] = piStack_10[1] + 1;
            }
            unnamed_function_170(aiStack_c,0x1e439c,piVar1);
            iVar5 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar5 != 0) {
              if (((cStack_4 == '\x01') && (piVar1 = *(int **)(iVar5 + 0x10), piVar1 != (int *)0x0))
                 && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar4 = piVar1[2];
                if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              unnamed_function_14769(iVar5);
            }
            unnamed_function_5267(&iStack_14,param2);
            piVar1 = piStack_10;
            if (piStack_10 == (int *)0x0) {
              return;
            }
            iVar5 = piStack_10[1];
            piStack_10[1] = iVar5 + -1;
            if (iVar5 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
            iVar5 = piVar1[2];
            if ((iVar5 != 0) && (piVar1[2] = iVar5 + -1, iVar5 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar3 = uVar3 & uRam001e43a0 - 1;
          }
          else if (uRam001e43a0 <= uVar3) {
            uVar3 = uVar3 % uRam001e43a0;
          }
          if (uVar3 != uVar2) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F5267   WASM index 5267  Address 0x8050f863 */

void unnamed_function_5267(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *(undefined4 *)(pcVar2 + 4) = param2;
    *pcVar2 = '\x01';
    param1_00 = *(undefined4 **)(pcVar2 + 0x14);
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    iVar3 = *(int *)(pcVar2 + 0x18);
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    puVar4 = *(undefined4 **)(pcVar2 + 0x20);
    iVar7 = *(int *)(pcVar2 + 0x24);
    puVar1 = puVar4;
    if (iVar7 != 0) {
      puVar8 = puVar4 + iVar7 * 4;
      uVar5 = iVar7 * 0x10 - 0x10;
      puVar1 = puVar8;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar8 + -4;
        if (*(uint *)(puVar8[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar8 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar8);
          }
          puVar1 = puVar8;
        } while (puVar8 != puVar4);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x20);
    }
    *(int *)(pcVar2 + 0x24) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8050fac9:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar7 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar7 = iVar7 + -0x10;
        } while (iVar7 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x8050fac9;
      }
    }
  }
  return;
}



/* F5268   WASM index 5268  Address 0x8050fad1 */

void unnamed_function_5268(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x30);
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
      puVar1 = *(undefined4 **)(param1 + 0x2c);
    }
    *(int *)(param1 + 0x30) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x24);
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
      puVar1 = *(undefined4 **)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F5269   WASM index 5269  Address 0x8050fc8c */

void unnamed_function_5269(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x48) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x3c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x38) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x2c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x28) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F5270   WASM index 5270  Address 0x8050fcee */

void unnamed_function_5270(undefined4 param1)

{
  if (iRam001de044 < 0) {
    unnamed_function_14769(uRam001de03c);
  }
  if (iRam001de038 < 0) {
    unnamed_function_14769(uRam001de030);
  }
  if (iRam001de028 < 0) {
    unnamed_function_14769(uRam001de020);
  }
  if (iRam001de01c < 0) {
    unnamed_function_14769(uRam001de014);
  }
  return;
}



/* F5271   WASM index 5271  Address 0x8050fd7a */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5271(int *param1,undefined4 *param2)

{
  ushort *******pppppppuVar1;
  uint uVar2;
  ushort *******pppppppuVar3;
  undefined4 *******pppppppuVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *******pppppppuVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *******pppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 *******pppppppuStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined8 *******pppppppuStack_14;
  int iStack_10;
  ushort *******pppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  pppppppuStack_20 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined2 *)((int)pppppppuStack_20 + 0xd) = 0x7c;
  *(ulonglong *)((int)pppppppuStack_20 + 5) = CONCAT53(uRam00166587,uRam00166584);
  *(ulonglong *)pppppppuStack_20 = CONCAT35(uRam00166584,uRam0016657f);
  iStack_1c = 0xe;
  uStack_18 = 0x80000010;
  uVar5 = param2[1];
  if (0x7fffffee < uVar5) goto code_r0x80510256;
  uVar6 = *param2;
  if (uVar5 < 0xb) {
    uStack_24 = CONCAT13((char)uVar5,(undefined3)uStack_24);
    pppppppuVar4 = &pppppppuStack_2c;
  }
  else {
    pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_24 = (uVar5 & 0x7ffffff0) + 0x80000010;
    pppppppuStack_2c = pppppppuVar4;
    uStack_28 = uVar5;
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,uVar6,pppppppuVar4);
  }
  *(undefined1 *)((int)pppppppuVar4 + uVar5) = 0;
  uVar5 = uStack_28;
  pppppppuVar4 = pppppppuStack_2c;
  if (-1 < uStack_24._3_1_) {
    uVar5 = (int)uStack_24._3_1_;
    pppppppuVar4 = &pppppppuStack_2c;
  }
  iVar12 = (uStack_18 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_18._3_1_;
  iVar8 = iStack_1c;
  if (-1 < iVar13) {
    iVar12 = 10;
    iVar8 = iVar13;
  }
  if ((uint)(iVar12 - iVar8) < uVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppppppuStack_20,iVar12,(uVar5 + iVar8) - iVar12,iVar8,iVar8,0,uVar5,pppppppuVar4);
  }
  else if (uVar5 != 0) {
    pppppppuVar7 = pppppppuStack_20;
    if (-1 < iVar13) {
      pppppppuVar7 = (undefined8 *******)&pppppppuStack_20;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,pppppppuVar4,iVar8 + (int)pppppppuVar7);
    }
    iVar8 = uVar5 + iVar8;
    iVar12 = iVar8;
    if (-1 < (int)uStack_18) {
      uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
      iVar12 = iStack_1c;
    }
    iStack_1c = iVar12;
    *(undefined1 *)(iVar8 + (int)pppppppuVar7) = 0;
  }
  uVar5 = uStack_18;
  uStack_48 = uStack_18;
  uStack_50 = CONCAT44(iStack_1c,pppppppuStack_20);
  uStack_18 = 0;
  uStack_48._3_1_ = (char)(uVar5 >> 0x18);
  pppppppuStack_14 = pppppppuStack_20;
  iStack_10 = iStack_1c;
  if (-1 < uStack_48._3_1_) {
    pppppppuStack_14 = (undefined8 *******)&uStack_50;
    iStack_10 = (int)uStack_48._3_1_;
  }
  pppppppuStack_20 = (undefined8 *******)0x0;
  iStack_1c = 0;
  uStack_58 = CONCAT44(iStack_10,pppppppuStack_14);
  uStack_48 = uVar5;
  unnamed_function_5281(&pppppppuStack_c,&uStack_58);
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 ******)uStack_50);
  }
  if (uStack_24 < 0) {
    unnamed_function_14769(pppppppuStack_2c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pppppppuStack_20);
  }
  iVar12 = (int)cStack_1;
  if (-1 < iVar12) {
    iStack_8 = iVar12;
  }
  if (iStack_8 == 0) {
    iStack_5c = 0x1505;
    uStack_60 = 0x811c9dc5;
  }
  else {
    uVar9 = iStack_8 - 1U & 0x7fffffff;
    uVar10 = uVar9 + 1;
    uVar5 = uVar10 & 7;
    uStack_60 = 0x811c9dc5;
    pppppppuVar3 = pppppppuStack_c;
    if (-1 < iVar12) {
      pppppppuVar3 = (ushort *******)&pppppppuStack_c;
    }
    pppppppuVar1 = pppppppuVar3;
    uVar2 = uVar5;
    if (6 < uVar9) {
      uVar11 = uVar10 & 0xfffffff8;
      do {
        uStack_60 = ((uint)*(ushort *)((int)pppppppuVar1 + 0xe) ^
                    ((uint)*(ushort *)(pppppppuVar1 + 3) ^
                    ((uint)*(ushort *)((int)pppppppuVar1 + 10) ^
                    ((uint)*(ushort *)(pppppppuVar1 + 2) ^
                    ((uint)*(ushort *)((int)pppppppuVar1 + 6) ^
                    ((uint)*(ushort *)(pppppppuVar1 + 1) ^
                    ((uint)*(ushort *)((int)pppppppuVar1 + 2) ^
                    (uStack_60 ^ *(ushort *)pppppppuVar1) * 0x1000193) * 0x1000193) * 0x1000193) *
                    0x1000193) * 0x1000193) * 0x1000193) * 0x1000193) * 0x1000193;
        pppppppuVar1 = pppppppuVar1 + 4;
        uVar11 = uVar11 - 8;
        if (uVar11 == 0) goto joined_r0x805100c2;
      } while( true );
    }
    do {
      uStack_60 = (uStack_60 ^ *(ushort *)pppppppuVar1) * 0x1000193;
      pppppppuVar1 = (ushort *******)((int)pppppppuVar1 + 2);
      uVar2 = uVar2 - 1;
joined_r0x805100c2:
    } while (uVar2 != 0);
    iStack_5c = 0x1505;
    if (6 < uVar9) {
      uVar9 = uVar10 & 0xfffffff8;
      do {
        iStack_5c = (uint)*(ushort *)((int)pppppppuVar3 + 0xe) +
                    ((uint)*(ushort *)(pppppppuVar3 + 3) +
                    ((uint)*(ushort *)((int)pppppppuVar3 + 10) +
                    ((uint)*(ushort *)(pppppppuVar3 + 2) +
                    ((uint)*(ushort *)((int)pppppppuVar3 + 6) +
                    ((uint)*(ushort *)(pppppppuVar3 + 1) +
                    ((uint)*(ushort *)((int)pppppppuVar3 + 2) +
                    ((uint)*(ushort *)pppppppuVar3 + iStack_5c * 0x21) * 0x21) * 0x21) * 0x21) *
                    0x21) * 0x21) * 0x21) * 0x21;
        pppppppuVar3 = pppppppuVar3 + 4;
        uVar9 = uVar9 - 8;
      } while (uVar9 != 0);
      if ((uVar10 & 7) == 0) goto code_r0x8051019e;
    }
    do {
      iStack_5c = (uint)*(ushort *)pppppppuVar3 + iStack_5c * 0x21;
      pppppppuVar3 = (ushort *******)((int)pppppppuVar3 + 2);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
code_r0x8051019e:
  unnamed_function_14718(&uStack_50,0x18,0x12f7fa,&uStack_60);
  uVar5 = unnamed_function_14745(&uStack_50);
  if (uVar5 < 0x7fffffef) {
    if (uVar5 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar5;
    }
    else {
      iVar12 = export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar5 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar5;
      *param1 = iVar12;
      param1 = (int *)iVar12;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,&uStack_50,param1);
    }
    *(undefined1 *)((int)param1 + uVar5) = 0;
    if (cStack_1 < '\0') {
      unnamed_function_14769(pppppppuStack_c);
    }
    return;
  }
code_r0x80510256:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5272   WASM index 5272  Address 0x8051025d */

undefined4 unnamed_function_5272(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int param3;
  undefined4 param1_00;
  int iVar3;
  
  param3 = param1[1];
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = param3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  param1_00 = *param1;
  if (((iVar3 < 0) && (iVar2 == 0x10)) &&
     (iVar1 = unnamed_function_14743(param1_00,0x16613c,param3), iVar1 == 0)) {
    return 1;
  }
  if (((iVar3 < 0) && (iVar2 == 0x10)) &&
     (iVar1 = unnamed_function_14743(param1_00,0x165f7a,param3), iVar1 == 0)) {
    return 1;
  }
  if (((iVar3 < 0) && (iVar2 == 0x10)) &&
     (iVar1 = unnamed_function_14743(param1_00,0x148159,param3), iVar1 == 0)) {
    return 1;
  }
  if (((iVar3 < 0) && (iVar2 == 0x10)) &&
     (iVar2 = unnamed_function_14743(param1_00,0x165fe0,param3), iVar2 == 0)) {
    return 1;
  }
  return 0;
}



/* F5273   WASM index 5273  Address 0x80510308 */

/* WARNING: Removing unreachable block (ram,0x80511ded) */
/* WARNING: Removing unreachable block (ram,0x80511da7) */
/* WARNING: Removing unreachable block (ram,0x80511634) */
/* WARNING: Removing unreachable block (ram,0x80510bcb) */
/* WARNING: Removing unreachable block (ram,0x80511271) */
/* WARNING: Removing unreachable block (ram,0x80511911) */
/* WARNING: Removing unreachable block (ram,0x80511db0) */
/* WARNING: Removing unreachable block (ram,0x80511e14) */

uint unnamed_function_5273(void)

{
  bool bVar1;
  undefined4 *******pppppppuVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  byte *******pppppppbVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  byte *******pppppppbVar12;
  int iVar13;
  uint param1;
  undefined2 *puVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  uint uVar11;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  char cVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 *puStack_1c0;
  int iStack_1bc;
  byte *pbStack_1b8;
  uint uStack_1b4;
  char cStack_1ad;
  undefined8 uStack_1ac;
  int iStack_1a4;
  undefined8 uStack_1a0;
  undefined8 *puStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 (*pauStack_110) [16];
  uint uStack_10c;
  undefined1 (*pauStack_108) [16];
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 (*pauStack_b8) [16];
  undefined4 uStack_b4;
  undefined4 ******ppppppuStack_b0;
  uint uStack_ac;
  char cStack_a5;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 ******ppppppuStack_9c;
  uint uStack_98;
  char cStack_91;
  undefined4 ******ppppppuStack_90;
  int iStack_8c;
  char cStack_85;
  undefined4 ******ppppppuStack_84;
  int iStack_80;
  undefined4 ******ppppppuStack_7c;
  uint uStack_78;
  char cStack_71;
  byte ******ppppppbStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  byte ******ppppppbStack_64;
  uint uStack_60;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 (*pauStack_20) [16];
  uint uStack_1c;
  undefined4 uStack_18;
  undefined1 (*pauStack_10) [16];
  uint uStack_c;
  undefined4 uStack_8;
  
  uVar24 = uRam001de020;
  bVar1 = false;
  if (-1 < (int)uRam001de048) {
    return uRam001de048;
  }
  uVar22 = (uint)cRam001de02b;
  uVar25 = uRam001de024;
  if (-1 < (int)uVar22) {
    uVar25 = uVar22;
  }
  if (0x7fffffee < uVar25) goto code_r0x80512084;
  if (uVar25 < 0xb) {
    auStack_d8[3] = (char)uVar25;
    puVar4 = &uStack_e0;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
    auStack_d8._0_4_ = (uVar25 & 0x7ffffff0) + 0x80000010;
    uStack_e0._4_4_ = uVar25;
    uStack_e0._0_4_ = (undefined1 (*) [16])puVar4;
  }
  uVar23 = uRam001de014;
  if (uVar25 != 0) {
    if (-1 < (int)uVar22) {
      uVar24 = 0x1de020;
    }
    memory_copy(0,0,uVar25,uVar24,puVar4);
  }
  *(undefined1 *)(uVar25 + (int)puVar4) = 0;
  uVar22 = (uint)(char)auStack_d8[3];
  uVar25 = uStack_e0._4_4_;
  if (-1 < (int)uVar22) {
    uVar25 = uVar22;
  }
  if (uVar25 != 0) {
    pbVar8 = (byte *)(undefined1 (*) [16])uStack_e0;
    if (-1 < (int)uVar22) {
      pbVar8 = (byte *)&uStack_e0;
    }
    pbVar9 = pbVar8;
    if (uVar25 < 0x10) {
code_r0x8051060c:
      do {
        if ((byte)(*pbVar9 + 0xbf) < 0x1a) {
          *pbVar9 = *pbVar9 | 0x20;
        }
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 != pbVar8 + uVar25);
    }
    else {
      uVar15 = uVar25 & 0xfffffff0;
      uVar22 = 0;
      do {
        pauVar7 = (undefined1 (*) [16])(pbVar8 + uVar22);
        auVar19 = *pauVar7;
        auVar21[0] = auVar19[0] + 0xbf;
        auVar21[1] = auVar19[1] + 0xbf;
        auVar21[2] = auVar19[2] + 0xbf;
        auVar21[3] = auVar19[3] + 0xbf;
        auVar21[4] = auVar19[4] + 0xbf;
        auVar21[5] = auVar19[5] + 0xbf;
        auVar21[6] = auVar19[6] + 0xbf;
        auVar21[7] = auVar19[7] + 0xbf;
        auVar21[8] = auVar19[8] + 0xbf;
        auVar21[9] = auVar19[9] + 0xbf;
        auVar21[10] = auVar19[10] + 0xbf;
        auVar21[0xb] = auVar19[0xb] + 0xbf;
        auVar21[0xc] = auVar19[0xc] + 0xbf;
        auVar21[0xd] = auVar19[0xd] + 0xbf;
        auVar21[0xe] = auVar19[0xe] + 0xbf;
        auVar21[0xf] = auVar19[0xf] + 0xbf;
        auVar26._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar26._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar21 = i8x16_lt_u(auVar26,auVar21);
        if ((auVar21[0] & 1) != 0) {
          (*pauVar7)[0] = auVar19[0] | 0x20;
        }
        if ((auVar21[1] & 1) != 0) {
          (*pauVar7)[1] = auVar19[1] | 0x20;
        }
        if ((auVar21[2] & 1) != 0) {
          (*pauVar7)[2] = auVar19[2] | 0x20;
        }
        if ((auVar21[3] & 1) != 0) {
          (*pauVar7)[3] = auVar19[3] | 0x20;
        }
        if ((auVar21[4] & 1) != 0) {
          (*pauVar7)[4] = auVar19[4] | 0x20;
        }
        if ((auVar21[5] & 1) != 0) {
          (*pauVar7)[5] = auVar19[5] | 0x20;
        }
        if ((auVar21[6] & 1) != 0) {
          (*pauVar7)[6] = auVar19[6] | 0x20;
        }
        if ((auVar21[7] & 1) != 0) {
          (*pauVar7)[7] = auVar19[7] | 0x20;
        }
        if ((auVar21[8] & 1) != 0) {
          (*pauVar7)[8] = auVar19[8] | 0x20;
        }
        if ((auVar21[9] & 1) != 0) {
          (*pauVar7)[9] = auVar19[9] | 0x20;
        }
        if ((auVar21[10] & 1) != 0) {
          (*pauVar7)[10] = auVar19[10] | 0x20;
        }
        if ((auVar21[0xb] & 1) != 0) {
          (*pauVar7)[0xb] = auVar19[0xb] | 0x20;
        }
        if ((auVar21[0xc] & 1) != 0) {
          (*pauVar7)[0xc] = auVar19[0xc] | 0x20;
        }
        if ((auVar21[0xd] & 1) != 0) {
          (*pauVar7)[0xd] = auVar19[0xd] | 0x20;
        }
        if ((auVar21[0xe] & 1) != 0) {
          (*pauVar7)[0xe] = auVar19[0xe] | 0x20;
        }
        if ((auVar21[0xf] & 1) != 0) {
          (*pauVar7)[0xf] = auVar19[0xf] | 0x20;
        }
        uVar22 = uVar22 + 0x10;
      } while (uVar15 != uVar22);
      pbVar9 = pbVar8 + uVar15;
      if (uVar15 != uVar25) goto code_r0x8051060c;
    }
    uVar22 = (uint)auStack_d8[3];
  }
  cVar29 = (char)uVar22;
  uVar25 = uStack_e0._4_4_;
  if (-1 < cVar29) {
    uVar25 = uVar22;
  }
  if (uVar25 == 5) {
    piVar10 = (int *)(undefined1 (*) [16])uStack_e0;
    if (-1 < cVar29) {
      piVar10 = (int *)&uStack_e0;
    }
    bVar1 = *piVar10 == 0x656c6966 && (char)piVar10[1] == ':';
  }
  uVar25 = 0;
  if ((!bVar1) && (uVar25 = 0, (bRam001de02c & 1) == 0)) {
    uVar22 = (uint)cRam001de01f;
    uVar25 = uRam001de018;
    if (-1 < (int)uVar22) {
      uVar25 = uVar22;
    }
    if (0x7fffffee < uVar25) goto code_r0x80512084;
    if (uVar25 < 0xb) {
      uStack_100 = CONCAT13((char)uVar25,(undefined3)uStack_100);
      pauVar7 = (undefined1 (*) [16])&pauStack_108;
    }
    else {
      pauVar7 = (undefined1 (*) [16])export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
      uStack_100 = (uVar25 & 0x7ffffff0) + 0x80000010;
      uStack_104 = uVar25;
      pauStack_108 = pauVar7;
    }
    if (uVar25 != 0) {
      if (-1 < (int)uVar22) {
        uVar23 = 0x1de014;
      }
      memory_copy(0,0,uVar25,uVar23,pauVar7);
    }
    *(undefined1 *)((int)*pauVar7 + uVar25) = 0;
    uVar25 = (uint)uStack_100._3_1_;
    uVar22 = uStack_104;
    if (-1 < (int)uVar25) {
      uVar22 = uVar25;
    }
    if (uVar22 != 0) {
      pauVar7 = pauStack_108;
      if (-1 < (int)uVar25) {
        pauVar7 = (undefined1 (*) [16])&pauStack_108;
      }
      pauVar3 = pauVar7;
      if (uVar22 < 0x10) {
code_r0x80510989:
        do {
          if ((byte)((*pauVar3)[0] + 0xbf) < 0x1a) {
            (*pauVar3)[0] = (*pauVar3)[0] | 0x20;
          }
          pauVar3 = (undefined1 (*) [16])((int)*pauVar3 + 1);
        } while (pauVar3 != (undefined1 (*) [16])((int)*pauVar7 + uVar22));
      }
      else {
        uVar15 = uVar22 & 0xfffffff0;
        uVar25 = 0;
        do {
          pauVar3 = (undefined1 (*) [16])((int)*pauVar7 + uVar25);
          auVar19 = *pauVar3;
          auVar18[0] = auVar19[0] + 0xbf;
          auVar18[1] = auVar19[1] + 0xbf;
          auVar18[2] = auVar19[2] + 0xbf;
          auVar18[3] = auVar19[3] + 0xbf;
          auVar18[4] = auVar19[4] + 0xbf;
          auVar18[5] = auVar19[5] + 0xbf;
          auVar18[6] = auVar19[6] + 0xbf;
          auVar18[7] = auVar19[7] + 0xbf;
          auVar18[8] = auVar19[8] + 0xbf;
          auVar18[9] = auVar19[9] + 0xbf;
          auVar18[10] = auVar19[10] + 0xbf;
          auVar18[0xb] = auVar19[0xb] + 0xbf;
          auVar18[0xc] = auVar19[0xc] + 0xbf;
          auVar18[0xd] = auVar19[0xd] + 0xbf;
          auVar18[0xe] = auVar19[0xe] + 0xbf;
          auVar18[0xf] = auVar19[0xf] + 0xbf;
          auVar27._8_8_ = 0x1a1a1a1a1a1a1a1a;
          auVar27._0_8_ = 0x1a1a1a1a1a1a1a1a;
          auVar21 = i8x16_lt_u(auVar27,auVar18);
          if ((auVar21[0] & 1) != 0) {
            (*pauVar3)[0] = auVar19[0] | 0x20;
          }
          if ((auVar21[1] & 1) != 0) {
            (*pauVar3)[1] = auVar19[1] | 0x20;
          }
          if ((auVar21[2] & 1) != 0) {
            (*pauVar3)[2] = auVar19[2] | 0x20;
          }
          if ((auVar21[3] & 1) != 0) {
            (*pauVar3)[3] = auVar19[3] | 0x20;
          }
          if ((auVar21[4] & 1) != 0) {
            (*pauVar3)[4] = auVar19[4] | 0x20;
          }
          if ((auVar21[5] & 1) != 0) {
            (*pauVar3)[5] = auVar19[5] | 0x20;
          }
          if ((auVar21[6] & 1) != 0) {
            (*pauVar3)[6] = auVar19[6] | 0x20;
          }
          if ((auVar21[7] & 1) != 0) {
            (*pauVar3)[7] = auVar19[7] | 0x20;
          }
          if ((auVar21[8] & 1) != 0) {
            (*pauVar3)[8] = auVar19[8] | 0x20;
          }
          if ((auVar21[9] & 1) != 0) {
            (*pauVar3)[9] = auVar19[9] | 0x20;
          }
          if ((auVar21[10] & 1) != 0) {
            (*pauVar3)[10] = auVar19[10] | 0x20;
          }
          if ((auVar21[0xb] & 1) != 0) {
            (*pauVar3)[0xb] = auVar19[0xb] | 0x20;
          }
          if ((auVar21[0xc] & 1) != 0) {
            (*pauVar3)[0xc] = auVar19[0xc] | 0x20;
          }
          if ((auVar21[0xd] & 1) != 0) {
            (*pauVar3)[0xd] = auVar19[0xd] | 0x20;
          }
          if ((auVar21[0xe] & 1) != 0) {
            (*pauVar3)[0xe] = auVar19[0xe] | 0x20;
          }
          if ((auVar21[0xf] & 1) != 0) {
            (*pauVar3)[0xf] = auVar19[0xf] | 0x20;
          }
          uVar25 = uVar25 + 0x10;
        } while (uVar15 != uVar25);
        pauVar3 = (undefined1 (*) [16])((int)*pauVar7 + uVar15);
        if (uVar15 != uVar22) goto code_r0x80510989;
      }
      uVar25 = uStack_100 >> 0x18;
    }
    pauVar7 = pauStack_108;
    uVar22 = uStack_104;
    if (-1 < (char)uVar25) {
      pauVar7 = (undefined1 (*) [16])&pauStack_108;
      uVar22 = uVar25;
    }
    uStack_118 = CONCAT44(uVar22,pauVar7);
    iVar30 = 0;
    uVar25 = 1;
    pauStack_110 = pauVar7;
    uStack_10c = uVar22;
    if (uVar22 != 0) {
      uStack_1c8 = uStack_118;
      uStack_1a0 = uStack_118;
      unnamed_function_5271(&uStack_190,&uStack_1c8);
      iVar13 = unnamed_function_5272(&uStack_190);
      if ((int)uStack_188 < 0) {
        unnamed_function_14769((undefined8 *)uStack_190);
      }
      uVar25 = 1;
      if (iVar13 == 0) {
        uVar25 = 0;
        iStack_1a4 = 0;
        uStack_1ac = 0;
        iVar13 = 0;
        do {
          if (uVar22 < uVar25) {
            unnamed_function_761(0x136fcf);
            do {
              halt_trap();
            } while( true );
          }
          pbVar8 = (byte *)((int)*pauVar7 + uVar25);
          uVar15 = uVar22 - uVar25;
          iVar6 = unnamed_function_14742(pbVar8,0x2e,uVar15);
          iVar32 = iVar6 - (int)pauVar7;
          if (iVar6 == 0) {
            iVar32 = -1;
          }
          uVar31 = uVar15;
          if (iVar32 - uVar25 <= uVar15) {
            uVar31 = iVar32 - uVar25;
          }
          uStack_1b4 = uVar15;
          if (iVar32 != -1) {
            uStack_1b4 = uVar31;
          }
          puStack_194 = (undefined8 *)(iVar13 + iVar30 * 8);
          uStack_188 = &uStack_1ac;
          uStack_190 = CONCAT44(&pbStack_1b8,&puStack_194);
          pbStack_1b8 = pbVar8;
          if (iVar30 == iStack_1a4) {
            unnamed_function_853(&uStack_190);
            puVar4 = puStack_194;
          }
          else {
            *puStack_194 = CONCAT44(uStack_1b4,pbVar8);
            puVar4 = puStack_194 + 1;
          }
          iVar30 = (int)puVar4 - (int)uStack_1ac >> 3;
          uStack_1ac = CONCAT44(iVar30,(int)uStack_1ac);
          uVar25 = iVar32 + 1;
          iVar13 = (int)uStack_1ac;
        } while (uVar25 != 0);
        iVar30 = 0x10;
        uVar25 = 1;
        do {
          uVar15 = uVar25 + 1;
          uVar22 = uStack_1ac._4_4_;
          if (uStack_1ac._4_4_ <= uVar15) break;
          uStack_188 = (undefined8 *)0x0;
          uStack_190 = 0;
          uVar16 = *(ulonglong *)((int)uStack_1ac + uVar25 * 8);
          iVar13 = (int)(uVar16 >> 0x20);
          if (uVar16 < 0xb00000000) {
            if (uVar16 >> 0x20 != 0) {
              if (iVar13 != 0) {
                memory_copy(0,0,iVar13,(int)uVar16,&uStack_190);
              }
              uStack_188 = (undefined8 *)((uint)(byte)(uVar16 >> 0x20) << 0x18);
              uStack_190 = 0;
              *(undefined1 *)((int)&uStack_190 + iVar13) = 0;
            }
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_190,10,iVar13 + -10,0,0,0,iVar13,(int)uVar16);
          }
          iVar13 = iVar30;
          uVar31 = uVar15;
          if (uVar15 < uStack_1ac._4_4_) {
            do {
              if (uVar25 < uVar31) {
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (&uStack_190,0x2e);
              }
              uVar16 = *(ulonglong *)((int)uStack_1ac + iVar13);
              uVar11 = (uint)(uVar16 >> 0x20);
              iVar6 = ((uint)uStack_188 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_188._3_1_;
              if (bVar1) {
                iVar6 = 10;
              }
              iVar32 = uStack_190._4_4_;
              if (bVar1) {
                iVar32 = (int)uStack_188._3_1_;
              }
              if ((uint)(iVar6 - iVar32) < uVar11) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_190,iVar6,(uVar11 + iVar32) - iVar6,iVar32,iVar32,0,uVar11,
                           (int)uVar16);
              }
              else if (uVar16 >> 0x20 != 0) {
                puVar4 = (undefined8 *)uStack_190;
                if (bVar1) {
                  puVar4 = &uStack_190;
                }
                if (uVar11 != 0) {
                  memory_copy(0,0,uVar11,(int)uVar16,iVar32 + (int)puVar4);
                }
                iVar32 = uVar11 + iVar32;
                if ((int)uStack_188 < 0) {
                  uStack_190 = CONCAT44(iVar32,(undefined8 *)uStack_190);
                }
                else {
                  uStack_188 = (undefined8 *)
                               (CONCAT13((char)iVar32,(undefined3)uStack_188) & 0x7fffffff);
                }
                *(undefined1 *)(iVar32 + (int)puVar4) = 0;
              }
              iVar13 = iVar13 + 8;
              uVar31 = uVar31 + 1;
            } while (uVar31 < uStack_1ac._4_4_);
          }
          iVar13 = (int)uStack_188._3_1_;
          iStack_1bc = uStack_190._4_4_;
          if (-1 < iVar13) {
            iStack_1bc = iVar13;
          }
          puStack_1c0 = (undefined8 *)uStack_190;
          if (-1 < iVar13) {
            puStack_1c0 = &uStack_190;
          }
          uStack_1d0 = CONCAT44(iStack_1bc,puStack_1c0);
          unnamed_function_5271(&pbStack_1b8,&uStack_1d0);
          iVar13 = unnamed_function_5272(&pbStack_1b8);
          if (cStack_1ad < '\0') {
            unnamed_function_14769(pbStack_1b8);
          }
          if ((int)uStack_188 < 0) {
            unnamed_function_14769((undefined8 *)uStack_190);
          }
          iVar30 = iVar30 + 8;
          uVar25 = uVar15;
        } while (iVar13 == 0);
        iVar30 = (int)uStack_1ac;
        if ((int)uStack_1ac != 0) {
          uStack_1ac = uStack_1ac & 0xffffffff;
          unnamed_function_14769(iVar30);
        }
        uVar25 = (uint)(uVar15 < uVar22);
      }
    }
    if ((int)uStack_100 < 0) {
      unnamed_function_14769(pauStack_108);
    }
    uVar25 = uVar25 ^ 1;
  }
  if (cVar29 < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_e0);
  }
  uRam001de048 = uVar25;
  dRam001e43b0 = unnamed_function_7049();
  uVar24 = uRam001de014;
  dRam001e43b0 = FLOOR(dRam001e43b0);
  if (uRam001de048 != 1) {
    return uRam001de048;
  }
  if (cRam001e43b8 != '\0') {
    return 1;
  }
  cRam001e43b8 = '\x01';
  uVar22 = (uint)cRam001de01f;
  uVar25 = uRam001de018;
  if (-1 < (int)uVar22) {
    uVar25 = uVar22;
  }
  if (0x7fffffee < uVar25) goto code_r0x80512084;
  if (uVar25 < 0xb) {
    uStack_68 = CONCAT13((char)uVar25,(undefined3)uStack_68);
    pppppppbVar5 = &ppppppbStack_70;
  }
  else {
    pppppppbVar5 = (byte *******)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
    uStack_68 = (uVar25 & 0x7ffffff0) + 0x80000010;
    uStack_6c = uVar25;
    ppppppbStack_70 = (byte ******)pppppppbVar5;
  }
  if (uVar25 != 0) {
    if (-1 < (int)uVar22) {
      uVar24 = 0x1de014;
    }
    memory_copy(0,0,uVar25,uVar24,pppppppbVar5);
  }
  *(byte *)((int)pppppppbVar5 + uVar25) = 0;
  uVar25 = (uint)uStack_68._3_1_;
  uVar22 = uStack_6c;
  if (-1 < (int)uVar25) {
    uVar22 = uVar25;
  }
  if (uVar22 != 0) {
    pppppppbVar5 = (byte *******)ppppppbStack_70;
    if (-1 < (int)uVar25) {
      pppppppbVar5 = &ppppppbStack_70;
    }
    pppppppbVar12 = pppppppbVar5;
    if (uVar22 < 0x10) {
code_r0x80511122:
      do {
        if ((byte)(*(byte *)pppppppbVar12 + 0xbf) < 0x1a) {
          *(byte *)pppppppbVar12 = *(byte *)pppppppbVar12 | 0x20;
        }
        pppppppbVar12 = (byte *******)((int)pppppppbVar12 + 1);
      } while (pppppppbVar12 != (byte *******)((int)pppppppbVar5 + uVar22));
    }
    else {
      uVar15 = uVar22 & 0xfffffff0;
      uVar25 = 0;
      do {
        pauVar7 = (undefined1 (*) [16])((int)pppppppbVar5 + uVar25);
        auVar19 = *pauVar7;
        auVar20[0] = auVar19[0] + 0xbf;
        auVar20[1] = auVar19[1] + 0xbf;
        auVar20[2] = auVar19[2] + 0xbf;
        auVar20[3] = auVar19[3] + 0xbf;
        auVar20[4] = auVar19[4] + 0xbf;
        auVar20[5] = auVar19[5] + 0xbf;
        auVar20[6] = auVar19[6] + 0xbf;
        auVar20[7] = auVar19[7] + 0xbf;
        auVar20[8] = auVar19[8] + 0xbf;
        auVar20[9] = auVar19[9] + 0xbf;
        auVar20[10] = auVar19[10] + 0xbf;
        auVar20[0xb] = auVar19[0xb] + 0xbf;
        auVar20[0xc] = auVar19[0xc] + 0xbf;
        auVar20[0xd] = auVar19[0xd] + 0xbf;
        auVar20[0xe] = auVar19[0xe] + 0xbf;
        auVar20[0xf] = auVar19[0xf] + 0xbf;
        auVar28._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar28._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar21 = i8x16_lt_u(auVar28,auVar20);
        if ((auVar21[0] & 1) != 0) {
          (*pauVar7)[0] = auVar19[0] | 0x20;
        }
        if ((auVar21[1] & 1) != 0) {
          (*pauVar7)[1] = auVar19[1] | 0x20;
        }
        if ((auVar21[2] & 1) != 0) {
          (*pauVar7)[2] = auVar19[2] | 0x20;
        }
        if ((auVar21[3] & 1) != 0) {
          (*pauVar7)[3] = auVar19[3] | 0x20;
        }
        if ((auVar21[4] & 1) != 0) {
          (*pauVar7)[4] = auVar19[4] | 0x20;
        }
        if ((auVar21[5] & 1) != 0) {
          (*pauVar7)[5] = auVar19[5] | 0x20;
        }
        if ((auVar21[6] & 1) != 0) {
          (*pauVar7)[6] = auVar19[6] | 0x20;
        }
        if ((auVar21[7] & 1) != 0) {
          (*pauVar7)[7] = auVar19[7] | 0x20;
        }
        if ((auVar21[8] & 1) != 0) {
          (*pauVar7)[8] = auVar19[8] | 0x20;
        }
        if ((auVar21[9] & 1) != 0) {
          (*pauVar7)[9] = auVar19[9] | 0x20;
        }
        if ((auVar21[10] & 1) != 0) {
          (*pauVar7)[10] = auVar19[10] | 0x20;
        }
        if ((auVar21[0xb] & 1) != 0) {
          (*pauVar7)[0xb] = auVar19[0xb] | 0x20;
        }
        if ((auVar21[0xc] & 1) != 0) {
          (*pauVar7)[0xc] = auVar19[0xc] | 0x20;
        }
        if ((auVar21[0xd] & 1) != 0) {
          (*pauVar7)[0xd] = auVar19[0xd] | 0x20;
        }
        if ((auVar21[0xe] & 1) != 0) {
          (*pauVar7)[0xe] = auVar19[0xe] | 0x20;
        }
        if ((auVar21[0xf] & 1) != 0) {
          (*pauVar7)[0xf] = auVar19[0xf] | 0x20;
        }
        uVar25 = uVar25 + 0x10;
      } while (uVar15 != uVar25);
      pppppppbVar12 = (byte *******)((int)pppppppbVar5 + uVar15);
      if (uVar15 != uVar22) goto code_r0x80511122;
    }
    uVar25 = uStack_68 >> 0x18;
  }
  ppppppbStack_64 = ppppppbStack_70;
  uStack_60 = uStack_6c;
  if (-1 < (char)uVar25) {
    ppppppbStack_64 = (byte ******)&ppppppbStack_70;
    uStack_60 = uVar25;
  }
  uStack_120 = CONCAT44(uStack_60,ppppppbStack_64);
  unnamed_function_5274(auStack_5c,&uStack_120);
  puVar4 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_5c,0,0x1559c4,3);
  uVar17 = *puVar4;
  *puVar4 = 0;
  uVar25 = *(uint *)(puVar4 + 1);
  *(undefined4 *)(puVar4 + 1) = 0;
  uVar22 = (uVar25 & 0x7fffffff) - 1;
  uStack_48._3_1_ = (char)(uVar25 >> 0x18);
  iVar30 = (int)uStack_48._3_1_;
  if (-1 < iVar30) {
    uVar22 = 10;
  }
  uStack_50._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
  iVar13 = uStack_50._4_4_;
  if (-1 < iVar30) {
    iVar13 = iVar30;
  }
  uStack_50 = uVar17;
  uStack_48 = uVar25;
  if (uVar22 - iVar13 < 3) {
    uVar25 = iVar13 + 3;
    if (0x7fffffee < uVar25) goto code_r0x80512084;
    uVar15 = uVar25;
    if (uVar25 <= uVar22 << 1) {
      uVar15 = uVar22 << 1;
    }
    uVar31 = 0x7ffffff0;
    if (uVar22 < 0x3fffffe8) {
      uVar31 = (uVar15 & 0x7ffffff0) + 0x10;
    }
    iVar6 = export::_Znwm(uVar31);
    if (iVar13 != 0) {
      puVar4 = (undefined8 *)uStack_50;
      if (-1 < iVar30) {
        puVar4 = &uStack_50;
      }
      memory_copy(0,0,iVar13,puVar4,iVar6);
    }
    *(undefined1 *)((undefined2 *)(iVar13 + iVar6) + 1) = uRam001559ba;
    *(undefined2 *)(iVar13 + iVar6) = uRam001559b8;
    *(undefined1 *)(uVar25 + iVar6) = 0;
    if (iVar30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    uStack_50 = CONCAT44(uVar25,iVar6);
    uStack_48 = uVar31 | 0x80000000;
  }
  else {
    uStack_50._0_4_ = (undefined8 *)uVar17;
    puVar4 = (undefined8 *)uStack_50;
    if (-1 < iVar30) {
      puVar4 = &uStack_50;
    }
    *(undefined1 *)((undefined2 *)((int)puVar4 + iVar13) + 1) = uRam001559ba;
    *(undefined2 *)((int)puVar4 + iVar13) = uRam001559b8;
    iVar13 = iVar13 + 3;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar13,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar13,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar4 + iVar13) = 0;
  }
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  pauStack_108 = pauRam001de030;
  uStack_104 = uRam001de034;
  if (-1 < cRam001de03b) {
    pauStack_108 = (undefined1 (*) [16])0x1de030;
    uStack_104 = (int)cRam001de03b;
  }
  uStack_128 = CONCAT44(uStack_104,pauStack_108);
  unnamed_function_5281(&uStack_e0,&uStack_128);
  uVar22 = (uint)(char)auStack_d8[3];
  uVar25 = uStack_e0._4_4_;
  if (-1 < (int)uVar22) {
    uVar25 = uVar22;
  }
  uVar15 = uStack_e0._4_4_;
  if (200 < uVar25) {
    if ((int)uVar22 < 0) {
      uVar15 = 200;
      uStack_e0._4_4_ = 200;
      puVar4 = (undefined8 *)(undefined1 (*) [16])uStack_e0;
    }
    else {
      uVar22 = 0x48;
      auStack_d8[3] = 0x48;
      puVar4 = &uStack_e0;
    }
    *(undefined2 *)(puVar4 + 0x32) = 0;
  }
  puVar4 = (undefined8 *)(undefined1 (*) [16])uStack_e0;
  if (-1 < (int)uVar22) {
    uVar15 = uVar22;
    puVar4 = &uStack_e0;
  }
  unnamed_function_5283(&ppppppuStack_90,puVar4,uVar15);
  if ((char)auStack_d8[3] < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_e0);
  }
  ppppppuStack_84 = ppppppuStack_90;
  iStack_80 = iStack_8c;
  if (-1 < cStack_85) {
    ppppppuStack_84 = &ppppppuStack_90;
    iStack_80 = (int)cStack_85;
  }
  uStack_130 = CONCAT44(iStack_80,ppppppuStack_84);
  unnamed_function_5274(&ppppppuStack_7c,&uStack_130);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_7c;
  if (-1 < cStack_71) {
    uStack_78 = (int)cStack_71;
    pppppppuVar2 = &ppppppuStack_7c;
  }
  iVar30 = (uStack_38 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_38._3_1_;
  if (-1 < iVar13) {
    iVar30 = 10;
  }
  iVar6 = uStack_40._4_4_;
  if (-1 < iVar13) {
    iVar6 = iVar13;
  }
  if ((uint)(iVar30 - iVar6) < uStack_78) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar30,(iVar6 + uStack_78) - iVar30,iVar6,iVar6,0,uStack_78,pppppppuVar2);
  }
  else if (uStack_78 != 0) {
    puVar4 = (undefined8 *)uStack_40;
    if (-1 < iVar13) {
      puVar4 = &uStack_40;
    }
    if (uStack_78 != 0) {
      memory_copy(0,0,uStack_78,pppppppuVar2,iVar6 + (int)puVar4);
    }
    iVar6 = iVar6 + uStack_78;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uVar25 = uStack_38;
  uVar17 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar22 = (uVar25 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar25 >> 0x18);
  iVar30 = (int)uStack_28._3_1_;
  bVar1 = -1 < iVar30;
  if (bVar1) {
    uVar22 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
  iVar13 = uStack_30._4_4_;
  if (bVar1) {
    iVar13 = iVar30;
  }
  uStack_30 = uVar17;
  uStack_28 = uVar25;
  if (uVar22 - iVar13 < 3) {
    uVar25 = iVar13 + 3;
    if (0x7fffffee < uVar25) goto code_r0x80512084;
    uVar15 = uVar25;
    if (uVar25 <= uVar22 << 1) {
      uVar15 = uVar22 << 1;
    }
    uVar31 = 0x7ffffff0;
    if (uVar22 < 0x3fffffe8) {
      uVar31 = (uVar15 & 0x7ffffff0) + 0x10;
    }
    iVar6 = export::_Znwm(uVar31);
    if (iVar13 != 0) {
      puVar4 = (undefined8 *)uStack_30;
      if (-1 < iVar30) {
        puVar4 = &uStack_30;
      }
      memory_copy(0,0,iVar13,puVar4,iVar6);
    }
    *(undefined1 *)((undefined2 *)(iVar13 + iVar6) + 1) = uRam00155a02;
    *(undefined2 *)(iVar13 + iVar6) = uRam00155a00;
    *(undefined1 *)(uVar25 + iVar6) = 0;
    if (iVar30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    uStack_30 = CONCAT44(uVar25,iVar6);
    uStack_28 = uVar31 | 0x80000000;
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar17;
    puVar4 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar4 = &uStack_30;
    }
    *(undefined1 *)((undefined2 *)((int)puVar4 + iVar13) + 1) = uRam00155a02;
    *(undefined2 *)((int)puVar4 + iVar13) = uRam00155a00;
    iVar13 = iVar13 + 3;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar13,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar13,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar4 + iVar13) = 0;
  }
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_a4 = uRam001de03c;
  iStack_a0 = iRam001de040;
  if (-1 < cRam001de047) {
    uStack_a4 = 0x1de03c;
    iStack_a0 = (int)cRam001de047;
  }
  pauStack_20 = (undefined1 (*) [16])uStack_30;
  uStack_1c = (uint)((ulonglong)uStack_30 >> 0x20);
  uStack_30 = 0;
  uStack_138 = CONCAT44(iStack_a0,uStack_a4);
  unnamed_function_5274(&ppppppuStack_9c,&uStack_138);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_9c;
  if (-1 < cStack_91) {
    uStack_98 = (int)cStack_91;
    pppppppuVar2 = &ppppppuStack_9c;
  }
  iVar30 = (uStack_18 & 0x7fffffff) - 1;
  uVar22 = (uint)uStack_18._3_1_;
  uVar25 = uStack_1c;
  if (-1 < (int)uVar22) {
    iVar30 = 10;
    uVar25 = uVar22;
  }
  if (iVar30 - uVar25 < uStack_98) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pauStack_20,iVar30,(uVar25 + uStack_98) - iVar30,uVar25,uVar25,0,uStack_98,
               pppppppuVar2);
  }
  else if (uStack_98 != 0) {
    pauVar7 = pauStack_20;
    if (-1 < (int)uVar22) {
      pauVar7 = (undefined1 (*) [16])&pauStack_20;
    }
    if (uStack_98 != 0) {
      memory_copy(0,0,uStack_98,pppppppuVar2,(int)*pauVar7 + uVar25);
    }
    uVar25 = uVar25 + uStack_98;
    uVar22 = uVar25;
    if (-1 < (int)uStack_18) {
      uStack_18 = CONCAT13((char)uVar25,(undefined3)uStack_18) & 0x7fffffff;
      uVar22 = uStack_1c;
    }
    uStack_1c = uVar22;
    *(undefined1 *)((int)*pauVar7 + uVar25) = 0;
  }
  uVar22 = uStack_18;
  uVar15 = uStack_1c;
  pauVar7 = pauStack_20;
  uStack_100 = uStack_18;
  pauStack_108 = pauStack_20;
  uStack_104 = uStack_1c;
  pauStack_20 = (undefined1 (*) [16])0x0;
  uStack_1c = 0;
  uStack_18 = 0;
  uVar25 = (uVar22 & 0x7fffffff) - 1;
  uStack_100._3_1_ = (char)(uVar22 >> 0x18);
  uVar31 = (uint)uStack_100._3_1_;
  if (-1 < (int)uVar31) {
    uVar25 = 10;
    uVar15 = uVar31;
  }
  uStack_100 = uVar22;
  if (uVar25 - uVar15 < 3) {
    uVar22 = uVar15 + 3;
    if (0x7fffffee < uVar22) {
code_r0x80512084:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = uVar22;
    if (uVar22 <= uVar25 << 1) {
      uVar11 = uVar25 << 1;
    }
    param1 = 0x7ffffff0;
    if (uVar25 < 0x3fffffe8) {
      param1 = (uVar11 & 0x7ffffff0) + 0x10;
    }
    pauVar7 = (undefined1 (*) [16])export::_Znwm(param1);
    if (uVar15 != 0) {
      pauVar3 = pauStack_108;
      if (-1 < (int)uVar31) {
        pauVar3 = (undefined1 (*) [16])&pauStack_108;
      }
      memory_copy(0,0,uVar15,pauVar3,pauVar7);
    }
    puVar14 = (undefined2 *)((int)*pauVar7 + uVar15);
    *(undefined1 *)(puVar14 + 1) = uRam001559c2;
    *puVar14 = uRam001559c0;
    *(undefined1 *)((int)*pauVar7 + uVar22) = 0;
    if ((int)uVar31 < 0) {
      unnamed_function_14769(pauStack_108);
    }
    uStack_100 = param1 | 0x80000000;
    pauStack_108 = pauVar7;
    uStack_104 = uVar22;
  }
  else {
    if (-1 < (int)uVar31) {
      pauVar7 = (undefined1 (*) [16])&pauStack_108;
    }
    puVar14 = (undefined2 *)((int)*pauVar7 + uVar15);
    *(undefined1 *)(puVar14 + 1) = uRam001559c2;
    *puVar14 = uRam001559c0;
    uVar15 = uVar15 + 3;
    uVar25 = uVar15;
    if (-1 < (int)uStack_100) {
      uStack_100 = CONCAT13((char)uVar15,(undefined3)uStack_100) & 0x7fffffff;
      uVar25 = uStack_104;
    }
    uStack_104 = uVar25;
    *(undefined1 *)((int)*pauVar7 + uVar15) = 0;
  }
  auStack_d8._0_4_ = uStack_100;
  uStack_e0._0_4_ = pauStack_108;
  uStack_e0._4_4_ = uStack_104;
  pauStack_108 = (undefined1 (*) [16])0x0;
  uStack_104 = 0;
  uStack_100 = 0;
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x50);
  pauVar7[4][0] = 0;
  pauVar7[3] = auRam0016919a;
  pauVar7[2] = auRam0016918a;
  pauVar7[1] = auRam0016917a;
  *pauVar7 = auRam0016916a;
  uStack_b4 = 0x40;
  uStack_140 = CONCAT44(0x40,pauVar7);
  pauStack_b8 = pauVar7;
  unnamed_function_5274(&ppppppuStack_b0,&uStack_140);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_b0;
  if (-1 < cStack_a5) {
    uStack_ac = (int)cStack_a5;
    pppppppuVar2 = &ppppppuStack_b0;
  }
  iVar30 = (auStack_d8._0_4_ & 0x7fffffff) - 1;
  uVar22 = (uint)(char)auStack_d8[3];
  uVar25 = uStack_e0._4_4_;
  if (-1 < (int)uVar22) {
    iVar30 = 10;
    uVar25 = uVar22;
  }
  if (iVar30 - uVar25 < uStack_ac) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e0,iVar30,(uStack_ac + uVar25) - iVar30,uVar25,uVar25,0,uStack_ac,
               pppppppuVar2);
  }
  else if (uStack_ac != 0) {
    pauVar3 = (undefined1 (*) [16])uStack_e0;
    if (-1 < (int)uVar22) {
      pauVar3 = (undefined1 (*) [16])&uStack_e0;
    }
    if (uStack_ac != 0) {
      memory_copy(0,0,uStack_ac,pppppppuVar2,(int)*pauVar3 + uVar25);
    }
    uStack_ac = uStack_ac + uVar25;
    uVar25 = uStack_ac;
    if (-1 < (char)auStack_d8[3]) {
      auStack_d8._0_4_ = CONCAT13((char)uStack_ac,auStack_d8._0_3_) & 0x7fffffff;
      uVar25 = uStack_e0._4_4_;
    }
    uStack_e0._4_4_ = uVar25;
    *(undefined1 *)((int)*pauVar3 + uStack_ac) = 0;
  }
  uStack_8 = auStack_d8._0_4_;
  pauStack_10 = (undefined1 (*) [16])uStack_e0;
  uStack_c = uStack_e0._4_4_;
  uStack_e0 = 0;
  auVar19._12_4_ = 0;
  auVar19._0_12_ = stack0xffffff2c;
  _auStack_d8 = auVar19 << 0x20;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(ppppppuStack_b0);
  }
  unnamed_function_14769(pauVar7);
  if ((char)auStack_d8[3] < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_e0);
  }
  if (cStack_91 < '\0') {
    unnamed_function_14769(ppppppuStack_9c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pauStack_20);
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(ppppppuStack_7c);
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(ppppppuStack_90);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if (cStack_51 < '\0') {
    unnamed_function_14769(auStack_5c[0]);
  }
  if ((int)uStack_68 < 0) {
    unnamed_function_14769(ppppppbStack_70);
  }
  uStack_c8 = 0;
  _auStack_d8 = ZEXT816(0);
  uStack_e0._0_1_ = 5;
  piStack_bc = (int *)export::_Znwm(0x18);
  piStack_bc[5] = 0;
  *piStack_bc = 0x174360;
  *(undefined1 (*) [16])(piStack_bc + 1) = ZEXT816(0);
  uStack_30 = 0x30013b87d;
  piStack_c0 = piStack_bc + 3;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x40);
  pauStack_20[2][0xb] = 0;
  *(undefined2 *)(pauStack_20[1] + 8) = uRam0012e180;
  *(undefined8 *)pauStack_20[1] = uRam0012e178;
  *pauStack_20 = auRam0012e168;
  *(undefined1 (*) [16])(pauStack_20[1] + 10) = auRam0012e6cd;
  pauStack_20[2][10] = uRam0012e6dd;
  uStack_1c = 0x2b;
  uStack_18 = 0x80000040;
  uVar25 = uStack_c;
  pauVar7 = pauStack_10;
  if (-1 < uStack_8._3_1_) {
    uVar25 = (int)uStack_8._3_1_;
    pauVar7 = (undefined1 (*) [16])&pauStack_10;
  }
  if (uVar25 < 0x15) {
    if (uVar25 != 0) {
      if (uVar25 != 0) {
        memory_copy(0,0,uVar25,pauVar7,pauStack_20[2] + 0xb);
      }
      uStack_1c = uVar25 + 0x2b;
      uStack_18 = 0x80000040;
      pauStack_20[2][uVar25 + 0xb] = 0;
    }
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pauStack_20,0x3f,uVar25 - 0x14,0x2b,0x2b,0,uVar25,pauVar7);
  }
  uVar24 = uStack_18;
  uVar17 = CONCAT44(uStack_1c,pauStack_20);
  pauStack_20 = (undefined1 (*) [16])0x0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  pauStack_108 = (undefined1 (*) [16])CONCAT31(pauStack_108._1_3_,3);
  puStack_f4 = (undefined4 *)export::_Znwm(0x18);
  puStack_f4[5] = uVar24;
  *(undefined8 *)(puStack_f4 + 3) = uVar17;
  *puStack_f4 = 0x174328;
  *(undefined8 *)(puStack_f4 + 1) = 0;
  puStack_f8 = puStack_f4 + 3;
  auStack_f0 = ZEXT816(0);
  auStack_158 = ZEXT816(0);
  uStack_148 = uStack_30;
  auStack_170._4_4_ = uStack_104;
  auStack_170._0_4_ = pauStack_108;
  auStack_170._8_4_ = uStack_100;
  auStack_170._12_4_ = uStack_fc;
  uStack_160 = CONCAT44(puStack_f4,puStack_f8);
  unnamed_function_7016(&uStack_e0,&uStack_148,auStack_170);
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pauStack_20);
  }
  uStack_40 = 0x100013a0d9;
  uStack_178 = 0x100013a0d9;
  unnamed_function_6993(&uStack_178,&uStack_e0);
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar30 = piStack_bc[1], piStack_bc[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar30 = piVar10[2];
    if ((iVar30 == 0) || (piVar10[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar30 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar30 = piVar10[2];
    if ((iVar30 == 0) || (piVar10[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar30 = piStack_cc[1], piStack_cc[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar30 = piVar10[2];
    if ((iVar30 == 0) || (piVar10[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769(pauStack_10);
  }
  return uRam001de048;
}



/* F5274   WASM index 5274  Address 0x8051208b */

void unnamed_function_5274(undefined8 *param1,undefined8 *param2)

{
  undefined4 ****param2_00;
  byte bVar1;
  uint uVar2;
  byte ****ppppbVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_30;
  byte ***pppbStack_24;
  int iStack_20;
  char cStack_19;
  undefined8 uStack_18;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  uStack_30 = *param2;
  uStack_18 = uStack_30;
  unnamed_function_5281(&pppuStack_c,&uStack_30);
  param2_00 = (undefined4 ****)pppuStack_c;
  if (-1 < cStack_1) {
    iStack_8 = (int)cStack_1;
    param2_00 = &pppuStack_c;
  }
  unnamed_function_5283(&pppbStack_24,param2_00,iStack_8);
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  iVar5 = (int)cStack_19;
  iVar4 = iStack_20;
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 != 0) {
    ppppbVar3 = (byte ****)pppbStack_24;
    if (-1 < iVar5) {
      ppppbVar3 = &pppbStack_24;
    }
    do {
      bVar1 = *(byte *)ppppbVar3;
      uVar2 = (uint)bVar1;
      if ((((9 < (uVar2 - 0x30 & 0xff)) && (0x19 < ((uVar2 & 0xffffffdf) - 0x41 & 0xff))) &&
          (uVar2 != 0x21)) &&
         ((((uVar2 == 0x22 || (uVar2 == 0x23)) ||
           ((uVar2 == 0x24 || ((uVar2 == 0x25 || (uVar2 == 0x26)))))) ||
          (((uVar2 != 0x27 && (((uVar2 != 0x28 && (uVar2 != 0x29)) && (uVar2 != 0x2a)))) &&
           (((uVar2 == 0x2b || (uVar2 == 0x2c)) ||
            (((uVar2 != 0x2d && (uVar2 != 0x2e)) &&
             ((((((uVar2 == 0x2f || (uVar2 == 0x30)) || (uVar2 == 0x31)) ||
                ((((uVar2 == 0x32 || (uVar2 == 0x33)) || (uVar2 == 0x34)) ||
                 ((uVar2 == 0x35 || (uVar2 == 0x36)))))) ||
               (((uVar2 == 0x37 || ((uVar2 == 0x38 || (uVar2 == 0x39)))) || (uVar2 == 0x3a)))) ||
              ((((((uVar2 == 0x3b || (uVar2 == 0x3c)) || (uVar2 == 0x3d)) ||
                 ((uVar2 == 0x3e || (uVar2 == 0x3f)))) ||
                (((uVar2 == 0x40 || ((uVar2 == 0x41 || (uVar2 == 0x42)))) || (uVar2 == 0x43)))) ||
               ((((((uVar2 == 0x44 || (uVar2 == 0x45)) || (uVar2 == 0x46)) ||
                  (((uVar2 == 0x47 || (uVar2 == 0x48)) ||
                   ((uVar2 == 0x49 || ((uVar2 == 0x4a || (uVar2 == 0x4b)))))))) ||
                 ((uVar2 == 0x4c ||
                  ((((((((uVar2 == 0x4d || (uVar2 == 0x4e)) || (uVar2 == 0x4f)) ||
                       ((uVar2 == 0x50 || (uVar2 == 0x51)))) || (uVar2 == 0x52)) ||
                     (((uVar2 == 0x53 || (uVar2 == 0x54)) ||
                      ((uVar2 == 0x55 || (((uVar2 == 0x56 || (uVar2 == 0x57)) || (uVar2 == 0x58)))))
                      ))) || ((uVar2 == 0x59 || (uVar2 == 0x5a)))) || (uVar2 == 0x5b)))))) ||
                (((uVar2 == 0x5c || (uVar2 == 0x5d)) ||
                 ((uVar2 == 0x5e || ((uVar2 != 0x5f && (uVar2 != 0x7e)))))))))))))))))))))) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0x25);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,(int)*(char *)((bVar1 >> 4) + 0x15327c));
        bVar1 = *(byte *)((uVar2 & 0xf) + 0x15327c);
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,(int)(char)bVar1);
      ppppbVar3 = (byte ****)((int)ppppbVar3 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (cStack_19 < '\0') {
    unnamed_function_14769(pppbStack_24);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F5275   WASM index 5275  Address 0x80512213 */

uint unnamed_function_5275(double param1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  ulonglong uStack_8;
  
  iVar1 = unnamed_function_5273();
  if (iVar1 == 1) {
    dVar2 = unnamed_function_7049();
    dVar2 = FLOOR(dVar2) - dRam001e43b0;
    if (cRam001e43c8 == '\0') {
      unnamed_function_14689(&uStack_8,8);
      cRam001e43c8 = '\x01';
      dRam001e43c0 = FLOOR((double)(uStack_8 >> 0xb) * 1.1102230246251565e-16 * 23.0 * 60.0 * 1000.0
                          ) + 1320000.0;
    }
    if (dRam001e43c0 < dVar2) {
      dVar2 = unnamed_function_7049();
      dVar2 = FLOOR(dVar2) - dRam001e43b0;
      if (cRam001e43c8 == '\0') {
        unnamed_function_14689(&uStack_8,8);
        cRam001e43c8 = '\x01';
        dRam001e43c0 = FLOOR((double)(uStack_8 >> 0xb) * 1.1102230246251565e-16 * 23.0 * 60.0 *
                             1000.0) + 1320000.0;
      }
      dVar4 = dRam001e43c0;
      unnamed_function_14689(&uStack_8,8);
      dVar2 = dVar2 - dVar4;
      if (0.0 < dVar2) {
        dVar2 = dVar2 / 1800000.0;
        dVar4 = 1.0;
        if (dVar2 <= 1.0) {
          dVar4 = dVar2;
        }
        param1 = param1 * (dVar4 * 3.0 + 1.0);
      }
      uVar3 = (uint)((double)(uStack_8 >> 0xb) * 1.1102230246251565e-16 < param1);
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* F5276   WASM index 5276  Address 0x805123b6 */

double unnamed_function_5276(ulonglong *param1)

{
  undefined4 ******param1_00;
  byte *pbVar1;
  double dVar2;
  undefined4 *******pppppppuVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar14 = 0;
  iVar6 = 0;
  uVar15 = *param1;
  if (uVar15 >> 0x20 == 0) {
    return 0.0;
  }
  iVar5 = (int)(uVar15 >> 0x20);
  pbVar1 = (byte *)uVar15;
  pbVar7 = pbVar1;
  iVar8 = iVar5;
  while ((*pbVar7 - 9 < 5 || (*pbVar7 == 0x20))) {
    iVar6 = iVar6 + -1;
    pbVar7 = pbVar7 + 1;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return 0.0;
    }
  }
  while (pbVar1 = pbVar1 + -1, pbVar1[iVar5] - 9 < 5 || pbVar1[iVar5] == 0x20) {
    iVar6 = iVar6 + -1;
    if (iVar5 + iVar6 == 0) {
      return 0.0;
    }
  }
  bVar4 = *pbVar7;
  uVar9 = iVar6 + iVar5;
  if ((uVar9 < 3) || (bVar4 != 0x30)) {
    dVar2 = INFINITY;
    if ((bVar4 == 0x2b) || ((bVar4 != 0x2c && (bVar4 == 0x2d)))) {
      dVar2 = -INFINITY;
      if (bVar4 != 0x2d) {
        dVar2 = INFINITY;
      }
      uVar14 = 1;
    }
  }
  else {
    uVar12 = 0x10;
    dVar2 = INFINITY;
    bVar4 = pbVar7[1] & 0xdf;
    if (bVar4 == 0x42) {
      uVar12 = 2;
      goto code_r0x805124bd;
    }
    if ((((((bVar4 != 0x43) && (bVar4 != 0x44)) && (bVar4 != 0x45)) &&
         ((bVar4 != 0x46 && (bVar4 != 0x47)))) && (bVar4 != 0x48)) &&
       (((bVar4 != 0x49 && (bVar4 != 0x4a)) &&
        ((bVar4 != 0x4b && (((bVar4 != 0x4c && (bVar4 != 0x4d)) && (bVar4 != 0x4e)))))))) {
      if (bVar4 == 0x4f) {
        uVar12 = 8;
code_r0x805124bd:
        dVar2 = 0.0;
        uVar14 = 2;
        while( true ) {
          iVar6 = (int)(char)pbVar7[uVar14];
          uVar10 = iVar6 - 0x30;
          if (9 < (uVar10 & 0xff)) {
            if ((iVar6 - 0x61U & 0xff) < 0x1a) {
              uVar10 = iVar6 - 0x57;
            }
            else {
              uVar10 = 99;
              if ((iVar6 - 0x41U & 0xff) < 0x1a) {
                uVar10 = iVar6 - 0x37;
              }
            }
          }
          if ((int)uVar12 <= (int)uVar10) break;
          dVar2 = dVar2 * (double)uVar12 + (double)uVar10;
          uVar14 = uVar14 + 1;
          if (uVar9 == uVar14) {
            return dVar2;
          }
        }
        return NAN;
      }
      if ((((bVar4 != 0x50) && (bVar4 != 0x51)) &&
          ((bVar4 != 0x52 && ((bVar4 != 0x53 && (bVar4 != 0x54)))))) &&
         ((bVar4 != 0x55 && (((bVar4 != 0x56 && (bVar4 != 0x57)) && (bVar4 == 0x58))))))
      goto code_r0x805124bd;
    }
  }
  iVar8 = (iVar5 - uVar14) + iVar6;
  if ((iVar8 == 8) && (*(longlong *)(pbVar7 + uVar14) == 0x7974696e69666e49)) {
    return dVar2;
  }
  if (uVar9 <= uVar14) {
    return NAN;
  }
  iVar17 = 0;
  do {
    if (9 < (byte)(pbVar7[iVar17 + uVar14] - 0x30)) {
      iVar8 = iVar17;
      if (pbVar7[iVar17 + uVar14] != 0x2e) {
        uVar12 = iVar17 + uVar14;
        goto code_r0x80512683;
      }
      iVar11 = iVar17 + uVar14;
      uVar12 = iVar11 + 1;
      if (uVar9 <= uVar12) goto code_r0x80512683;
      iVar16 = 0;
      goto code_r0x8051263c;
    }
    iVar17 = iVar17 + 1;
  } while (iVar8 != iVar17);
  goto code_r0x80512731;
  while (iVar13 = iVar16 + iVar11, iVar16 = iVar16 + 1, iVar8 = (iVar5 - uVar14) + iVar6 + -1,
        uVar12 = uVar9, iVar13 + 2U < uVar9) {
code_r0x8051263c:
    if (9 < (byte)(pbVar7[iVar16 + iVar11 + 1] - 0x30)) {
      iVar8 = iVar17 + iVar16;
      uVar12 = iVar17 + iVar16 + uVar14 + 1;
      break;
    }
  }
code_r0x80512683:
  if (iVar8 == 0) {
    return NAN;
  }
  if ((uVar12 < uVar9) && ((pbVar7[uVar12] | 0x20) == 0x65)) {
    uVar14 = uVar12 + 1;
    if ((uVar14 < uVar9) &&
       ((bVar4 = pbVar7[uVar14], bVar4 == 0x2b || ((bVar4 != 0x2c && (bVar4 == 0x2d)))))) {
      uVar14 = uVar12 + 2;
    }
    if (uVar9 <= uVar14) {
      return NAN;
    }
    iVar8 = (iVar5 - uVar14) + iVar6;
    iVar17 = 0;
    do {
      if (9 < (byte)(pbVar7[iVar17 + uVar14] - 0x30)) {
        iVar8 = iVar17;
        uVar12 = iVar17 + uVar14;
        break;
      }
      iVar17 = iVar17 + 1;
      uVar12 = uVar9;
    } while (iVar8 != iVar17);
    if (iVar8 == 0) {
      return NAN;
    }
  }
  if ((iVar5 - uVar12) + iVar6 != 0) {
    return NAN;
  }
code_r0x80512731:
  if (uVar9 < 0x7fffffef) {
    if (uVar9 < 0xb) {
      uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
      pppppppuVar3 = &ppppppuStack_c;
    }
    else {
      pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar3;
      uStack_8 = uVar9;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,pbVar7,pppppppuVar3);
    }
    *(undefined1 *)((int)pppppppuVar3 + iVar6 + iVar5) = 0;
    iVar6 = uStack_4;
    param1_00 = ppppppuStack_c;
    pppppppuVar3 = (undefined4 *******)ppppppuStack_c;
    if (-1 < uStack_4) {
      pppppppuVar3 = &ppppppuStack_c;
    }
    dVar2 = unnamed_function_14765(pppppppuVar3,0);
    if (iVar6 < 0) {
      unnamed_function_14769(param1_00);
    }
    return dVar2;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5277   WASM index 5277  Address 0x805127e5 */

double unnamed_function_5277(char *param1)

{
  char cVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 **ppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 **ppuStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  dVar2 = 0.0;
  cVar1 = *param1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      dVar2 = 1.0;
      if (*(double *)(param1 + 8) == 0.0) {
        dVar2 = 0.0;
      }
    }
    else if (cVar1 == '\x02') {
      dVar2 = *(double *)(param1 + 8);
    }
    else if (cVar1 == '\x03') {
      piVar3 = (int *)0x1c0b90;
      if (*param1 == '\x03') {
        piVar3 = *(int **)(param1 + 0x10);
      }
      iVar4 = (int)*(char *)((int)piVar3 + 0xb);
      iStack_4 = piVar3[1];
      if (-1 < iVar4) {
        iStack_4 = iVar4;
      }
      iStack_8 = *piVar3;
      if (-1 < iVar4) {
        iStack_8 = (int)piVar3;
      }
      uStack_30 = CONCAT44(iStack_4,iStack_8);
      dVar2 = unnamed_function_5276(&uStack_30);
    }
    else if (cVar1 == '\x04') {
      unnamed_function_5278(&ppuStack_1c,param1,0);
      ppuStack_10 = ppuStack_1c;
      iStack_c = iStack_18;
      if (-1 < cStack_11) {
        ppuStack_10 = &ppuStack_1c;
        iStack_c = (int)cStack_11;
      }
      uStack_28 = CONCAT44(iStack_c,ppuStack_10);
      dVar2 = unnamed_function_5276(&uStack_28);
      if (cStack_11 < '\0') {
        unnamed_function_14769(ppuStack_1c);
      }
    }
    else {
      dVar2 = NAN;
    }
  }
  return dVar2;
}



/* F5278   WASM index 5278  Address 0x8051290a */

void unnamed_function_5278(undefined8 *param1,undefined4 param2,int param3)

{
  char cVar1;
  bool bVar2;
  undefined4 ****ppppuVar3;
  uint param2_00;
  int iVar4;
  char *param2_01;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  iVar4 = unnamed_function_7011(param2);
  if (iVar4 != 0) {
    param2_00 = 0;
    do {
      if (param2_00 != 0) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0x2c);
      }
      param2_01 = (char *)unnamed_function_7012(param2,param2_00);
      cVar1 = *param2_01;
      if (cVar1 != '\0') {
        if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) || (cVar1 != '\x04')) {
          unnamed_function_5279(&pppuStack_c,param2_01);
          uVar5 = uStack_8;
          ppppuVar3 = (undefined4 ****)pppuStack_c;
          if (-1 < cStack_1) {
            uVar5 = (int)cStack_1;
            ppppuVar3 = &pppuStack_c;
          }
          iVar4 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar4 = 10;
          }
          iVar7 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar7 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar4 - iVar7) < uVar5) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar4,(uVar5 + iVar7) - iVar4,iVar7,iVar7,0,uVar5,ppppuVar3);
          }
          else if (uVar5 != 0) {
            puVar6 = *(undefined8 **)param1;
            if (bVar2) {
              puVar6 = param1;
            }
            if (uVar5 != 0) {
              memory_copy(0,0,uVar5,ppppuVar3,iVar7 + (int)puVar6);
            }
            iVar7 = uVar5 + iVar7;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar7;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar7 & 0x7f;
            }
            *(undefined1 *)(iVar7 + (int)puVar6) = 0;
          }
          if (cStack_1 < '\0') {
            unnamed_function_14769(pppuStack_c);
          }
        }
        else if (param3 < 0x40) {
          unnamed_function_5278((undefined8 *)&pppuStack_c,param2_01,param3 + 1);
          uVar5 = uStack_8;
          ppppuVar3 = (undefined4 ****)pppuStack_c;
          if (-1 < cStack_1) {
            uVar5 = (int)cStack_1;
            ppppuVar3 = &pppuStack_c;
          }
          iVar4 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar4 = 10;
          }
          iVar7 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar7 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar4 - iVar7) < uVar5) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar4,(uVar5 + iVar7) - iVar4,iVar7,iVar7,0,uVar5,ppppuVar3);
          }
          else if (uVar5 != 0) {
            puVar6 = *(undefined8 **)param1;
            if (bVar2) {
              puVar6 = param1;
            }
            if (uVar5 != 0) {
              memory_copy(0,0,uVar5,ppppuVar3,iVar7 + (int)puVar6);
            }
            iVar7 = uVar5 + iVar7;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar7;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar7 & 0x7f;
            }
            *(undefined1 *)(iVar7 + (int)puVar6) = 0;
          }
          if (cStack_1 < '\0') {
            unnamed_function_14769(pppuStack_c);
          }
        }
      }
      uVar5 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar5);
  }
  return;
}



/* F5279   WASM index 5279  Address 0x80512b61 */

/* WARNING: Removing unreachable block (ram,0x80512c00) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5279(undefined8 *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined4 *******pppppppuVar8;
  undefined4 *******pppppppuVar9;
  undefined8 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  double dVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  int aiStack_d0 [2];
  double dStack_c8;
  undefined4 auStack_bc [2];
  char cStack_b1;
  undefined4 auStack_b0 [2];
  char cStack_a5;
  undefined4 auStack_a4 [2];
  char cStack_99;
  undefined4 auStack_98 [2];
  char cStack_8d;
  undefined4 *******pppppppuStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *******pppppppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  char acStack_40 [52];
  undefined4 *******pppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  if (cVar1 == '\x01') {
    iVar14 = 4;
    dVar21 = *(double *)(param2 + 8);
    if (dVar21 == 0.0) {
      iVar14 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar14;
    if (iVar14 != 0) {
      uVar18 = 0x141396;
      if (dVar21 == 0.0) {
        uVar18 = 0x1424b9;
      }
      memory_copy(0,0,iVar14,uVar18,param1);
    }
    *(undefined1 *)((int)param1 + iVar14) = 0;
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      if (cVar1 == '\x04') {
        unnamed_function_5278(param1,param2,0);
        return;
      }
      puVar7 = (undefined8 *)export::_Znwm(0x10);
      *(undefined8 *)((int)param1 + 4) = 0x800000100000000f;
      *(undefined8 **)param1 = puVar7;
      *(undefined1 *)((int)puVar7 + 0xf) = 0;
      *puVar7 = CONCAT17(uRam0014a3b3,uRam0014a3ac);
      *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam0014a3b4,uRam0014a3b3);
      return;
    }
    puVar7 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar7 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      return;
    }
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar7 + 1);
    *param1 = *puVar7;
    return;
  }
  dVar21 = *(double *)(param2 + 8);
  if (dVar21 == 0.0) {
    *(undefined2 *)param1 = 0x30;
    *(undefined1 *)((int)param1 + 0xb) = 1;
    return;
  }
  dVar17 = ABS(dVar21);
  if (dVar17 == INFINITY) {
    iVar14 = 9;
    if (0.0 <= dVar21) {
      iVar14 = 8;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar14;
    if (iVar14 != 0) {
      uVar18 = 0x12e3e3;
      if (0.0 <= dVar21) {
        uVar18 = 0x12e3ee;
      }
      memory_copy(0,0,iVar14,uVar18,param1);
    }
    *(undefined1 *)((int)param1 + iVar14) = 0;
    return;
  }
  cStack_1 = dVar21 < 0.0;
  uVar16 = (uint)(byte)cStack_1;
  if (uVar16 != 0) {
    uVar18 = 0x16a97b;
    if (uVar16 == 0) {
      uVar18 = 0x174302;
    }
    memory_copy(0,0,uVar16,uVar18,&pppppppuStack_c);
  }
  *(undefined1 *)((uint)&pppppppuStack_c | uVar16) = 0;
  iVar14 = 0;
  do {
    aiStack_d0[0] = iVar14;
    dStack_c8 = dVar17;
    unnamed_function_14718(acStack_40,0x28,0x145ba5,aiStack_d0);
    dVar21 = unnamed_function_14765(acStack_40,0);
    if (dVar21 == dVar17) break;
    bVar2 = iVar14 != 0x10;
    iVar14 = iVar14 + 1;
  } while (bVar2);
  uStack_48 = 0;
  pppppppuStack_50 = (undefined4 *******)0x0;
  uStack_4c = 0;
  for (pcVar11 = acStack_40; (cVar1 = *pcVar11, cVar1 != '\0' && (cVar1 != 'e'));
      pcVar11 = pcVar11 + 1) {
    if (((int)cVar1 - 0x30U & 0xff) < 10) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&pppppppuStack_50,(int)cVar1);
    }
  }
  uVar5 = unnamed_function_14730(pcVar11 + 1);
  uVar12 = (uint)uStack_48._3_1_;
  uVar16 = uStack_4c;
  pppppppuVar9 = pppppppuStack_50;
  if (-1 < (int)uVar12) {
    uVar16 = uVar12;
  }
  while (pppppppuStack_50 = pppppppuVar9, 1 < uVar16) {
    pppppppuVar8 = pppppppuVar9;
    if (-1 < (int)uVar12) {
      pppppppuVar8 = &pppppppuStack_50;
    }
    if (*(char *)((int)pppppppuVar8 + (uVar16 - 1)) != '0') break;
    uVar16 = uVar16 - 1;
    if ((int)uVar12 < 0) {
      uStack_4c = uVar16;
    }
    else {
      uStack_48 = CONCAT13((char)uVar16,(undefined3)uStack_48) & 0x7fffffff;
      pppppppuVar9 = &pppppppuStack_50;
    }
    *(undefined1 *)(uVar16 + (int)pppppppuVar9) = 0;
    uVar12 = (uint)uStack_48._3_1_;
    uVar16 = uStack_4c;
    pppppppuVar9 = pppppppuStack_50;
    if (-1 < (int)uVar12) {
      uVar16 = uVar12;
    }
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uVar13 = uVar5 + 1;
  if (((int)uVar5 < 0x15) && ((int)uVar16 <= (int)uVar13)) {
    uVar5 = uVar13 - uVar16;
    if (0x7fffffee < uVar5) goto code_r0x80513652;
    if (uVar5 < 0xb) {
      uStack_68 = CONCAT13((char)uVar5,(undefined3)uStack_68);
      puVar7 = &uStack_70;
      if (uVar16 != uVar13) goto code_r0x80512eb3;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_68 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_70 = CONCAT44(uVar5,puVar7);
code_r0x80512eb3:
      if (uVar5 != 0) {
        memory_fill(0,uVar5,0x30,puVar7);
      }
    }
    *(undefined1 *)((int)puVar7 + uVar5) = 0;
    uVar16 = uStack_4c;
    pppppppuVar9 = pppppppuStack_50;
    if (-1 < uStack_48._3_1_) {
      uVar16 = (int)uStack_48._3_1_;
      pppppppuVar9 = &pppppppuStack_50;
    }
    puVar6 = (ulonglong *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_70,0,pppppppuVar9,uVar16);
    uVar3 = *puVar6;
    *puVar6 = 0;
    uVar4 = puVar6[1];
    *(undefined4 *)(puVar6 + 1) = 0;
    if ((int)uStack_58 < 0) {
      unnamed_function_14769((undefined8 *)uStack_60);
    }
    uStack_60 = uVar3;
    uStack_58 = (uint)uVar4;
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
  }
  else if (uVar5 < 0x15) {
    if (uVar13 <= uVar16) {
      uVar16 = uVar13;
    }
    if (uVar16 < 0xb) {
      uStack_78 = CONCAT13((char)uVar16,(undefined3)uStack_78);
      puVar7 = &uStack_80;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar16 & 0x30) + 0x10);
      uStack_78 = (uVar16 & 0x30) + 0x80000010;
      uStack_80 = CONCAT44(uVar16,puVar7);
    }
    if (uVar16 != 0) {
      if (-1 < (int)uVar12) {
        pppppppuVar9 = &pppppppuStack_50;
      }
      memory_copy(0,0,uVar16,pppppppuVar9,puVar7);
    }
    *(undefined1 *)(uVar16 + (int)puVar7) = 0;
    iVar14 = (uStack_78 & 0x7fffffff) - 1;
    bVar2 = -1 < uStack_78._3_1_;
    if (bVar2) {
      iVar14 = 10;
    }
    iVar19 = uStack_80._4_4_;
    if (bVar2) {
      iVar19 = (int)uStack_78._3_1_;
    }
    if (iVar14 == iVar19) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar14,1,iVar14,iVar14,0,1,0x16a94b);
    }
    else {
      puVar7 = (undefined8 *)uStack_80;
      if (bVar2) {
        puVar7 = &uStack_80;
      }
      *(undefined1 *)((int)puVar7 + iVar19) = 0x2e;
      iVar19 = iVar19 + 1;
      if ((int)uStack_78 < 0) {
        uStack_80 = CONCAT44(iVar19,(undefined8 *)uStack_80);
      }
      else {
        uStack_78 = CONCAT13((char)iVar19,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar19 + (int)puVar7) = 0;
    }
    pppppppuVar9 = pppppppuStack_50;
    uStack_68 = uStack_78;
    uStack_70 = uStack_80;
    uStack_80 = 0;
    uStack_78 = 0;
    uVar5 = (uint)uStack_48._3_1_;
    uVar16 = uStack_4c;
    if (-1 < (int)uVar5) {
      uVar16 = uVar5;
    }
    if (uVar16 < uVar13) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar16 = uVar16 - uVar13;
    if (0x7fffffee < uVar16) goto code_r0x80513652;
    if (uVar16 < 0xb) {
      uStack_84 = CONCAT13((char)uVar16,(undefined3)uStack_84);
      pppppppuVar8 = &pppppppuStack_8c;
    }
    else {
      pppppppuVar8 = (undefined4 *******)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_84 = (uVar16 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_8c = pppppppuVar8;
      uStack_88 = uVar16;
    }
    if (uVar16 != 0) {
      if (-1 < (int)uVar5) {
        pppppppuVar9 = &pppppppuStack_50;
      }
      memory_copy(0,0,uVar16,(int)pppppppuVar9 + uVar13,pppppppuVar8);
    }
    *(undefined1 *)(uVar16 + (int)pppppppuVar8) = 0;
    uVar16 = uStack_88;
    pppppppuVar9 = pppppppuStack_8c;
    if (-1 < uStack_84._3_1_) {
      uVar16 = (int)uStack_84._3_1_;
      pppppppuVar9 = &pppppppuStack_8c;
    }
    iVar14 = (uStack_68 & 0x7fffffff) - 1;
    iVar19 = (int)uStack_68._3_1_;
    if (-1 < iVar19) {
      iVar14 = 10;
    }
    iVar15 = uStack_70._4_4_;
    if (-1 < iVar19) {
      iVar15 = iVar19;
    }
    if ((uint)(iVar14 - iVar15) < uVar16) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar14,(uVar16 + iVar15) - iVar14,iVar15,iVar15,0,uVar16,pppppppuVar9);
    }
    else if (uVar16 != 0) {
      puVar7 = (undefined8 *)uStack_70;
      if (-1 < iVar19) {
        puVar7 = &uStack_70;
      }
      if (uVar16 != 0) {
        memory_copy(0,0,uVar16,pppppppuVar9,iVar15 + (int)puVar7);
      }
      iVar15 = uVar16 + iVar15;
      if ((int)uStack_68 < 0) {
        uStack_70 = CONCAT44(iVar15,(undefined8 *)uStack_70);
      }
      else {
        uStack_68 = CONCAT13((char)iVar15,(undefined3)uStack_68) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar7) = 0;
    }
    uStack_60 = uStack_70;
    uStack_70 = 0;
    uStack_58 = uStack_68;
    uStack_68 = 0;
    if ((uStack_84 < 0) && (unnamed_function_14769(pppppppuStack_8c), (int)uStack_68 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
  }
  else if (uVar5 < 0xfffffffa) {
    export::_ZNSt3__29to_stringEi(&uStack_80,(uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f));
    uVar18 = 0x16a97b;
    if (-1 < (int)uVar5) {
      uVar18 = 0x16b4d2;
    }
    unnamed_function_552(&uStack_70,uVar18,&uStack_80);
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
    unnamed_function_2476(auStack_a4,&pppppppuStack_50,0,1);
    if ((int)uVar16 < 2) {
      unnamed_function_547(auStack_b0,0x174302);
    }
    else {
      unnamed_function_2476(auStack_bc,&pppppppuStack_50,1,0xffffffff);
      unnamed_function_552(auStack_b0,0x16a94b,auStack_bc);
    }
    unnamed_function_624(auStack_98,auStack_a4,auStack_b0);
    unnamed_function_549(&pppppppuStack_8c,auStack_98,0x145ba8);
    unnamed_function_624(&uStack_80,&pppppppuStack_8c,&uStack_70);
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_78 = uStack_78 & 0xffffff;
    uStack_80 = uStack_80 & 0xffffffffffffff00;
    if (uStack_84 < 0) {
      unnamed_function_14769(pppppppuStack_8c);
    }
    if (cStack_8d < '\0') {
      unnamed_function_14769(auStack_98[0]);
    }
    if (cStack_a5 < '\0') {
      unnamed_function_14769(auStack_b0[0]);
    }
    if ((1 < (int)uVar16) && (cStack_b1 < '\0')) {
      unnamed_function_14769(auStack_bc[0]);
    }
    if (cStack_99 < '\0') {
      unnamed_function_14769(auStack_a4[0]);
    }
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
  }
  else {
    uVar5 = uVar5 ^ 0xffffffff;
    if (0x7fffffee < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar5 < 0xb) {
      uStack_84 = CONCAT13((char)uVar5,(undefined3)uStack_84);
      pppppppuVar9 = &pppppppuStack_8c;
      if (uVar5 != 0) goto code_r0x80513315;
    }
    else {
      pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_84 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_8c = pppppppuVar9;
      uStack_88 = uVar5;
code_r0x80513315:
      memory_fill(0,uVar5,0x30,pppppppuVar9);
    }
    *(undefined1 *)((int)pppppppuVar9 + uVar5) = 0;
    unnamed_function_552(&uStack_80,0x16a6fe,&pppppppuStack_8c);
    unnamed_function_624(&uStack_70,&uStack_80,&pppppppuStack_50);
    uStack_58 = uStack_68;
    uStack_60 = uStack_70;
    uStack_68 = uStack_68 & 0xffffff;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
    if (uStack_84 < 0) {
      unnamed_function_14769(pppppppuStack_8c);
    }
  }
  iVar19 = (int)uStack_58._3_1_;
  iVar14 = uStack_60._4_4_;
  if (-1 < iVar19) {
    iVar14 = iVar19;
  }
  iVar20 = (int)cStack_1;
  iVar15 = iStack_8;
  if (-1 < iVar20) {
    iVar15 = iVar20;
  }
  uVar16 = iVar14 + iVar15;
  if (uVar16 < 0x7fffffef) {
    puVar7 = (undefined8 *)uStack_60;
    if (uVar16 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar16;
    }
    else {
      puVar10 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar16 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar16;
      *(undefined8 **)param1 = puVar10;
      param1 = puVar10;
    }
    if (iVar15 != 0) {
      pppppppuVar9 = pppppppuStack_c;
      if (-1 < iVar20) {
        pppppppuVar9 = &pppppppuStack_c;
      }
      memory_copy(0,0,iVar15,pppppppuVar9,param1);
    }
    if (iVar14 != 0) {
      puVar10 = puVar7;
      if (-1 < iVar19) {
        puVar10 = &uStack_60;
      }
      memory_copy(0,0,iVar14,puVar10,(int)param1 + iVar15);
    }
    *(undefined1 *)((int)param1 + iVar15 + iVar14) = 0;
    if (iVar19 < 0) {
      unnamed_function_14769(puVar7);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769(pppppppuStack_50);
    }
    if (iVar20 < 0) {
      unnamed_function_14769(pppppppuStack_c);
    }
    return;
  }
code_r0x80513652:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5280_Numeric_conversion_to_int32   WASM index 5280  Address 0x805136ee */

int unnamed_function_5280(double param1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  if ((ulonglong)((longlong)param1 << 1) < 0xffe0000000000000) {
    if (0.0 <= param1) {
      dVar2 = FLOOR(param1);
    }
    else {
      dVar2 = CEIL(param1);
    }
    dVar3 = dVar2 * 2.3283064365386963e-10;
    if (0.0 <= dVar3) {
      dVar3 = FLOOR(dVar3);
    }
    else {
      dVar3 = CEIL(dVar3);
    }
    dVar3 = (double)((ulonglong)ABS(dVar2 - dVar3 * 4294967296.0) |
                    (ulonglong)dVar2 & 0x8000000000000000);
    dVar2 = dVar3 + 4294967296.0;
    if (0.0 <= dVar3) {
      dVar2 = dVar3;
    }
    iVar1 = (int)dVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* F5281   WASM index 5281  Address 0x80513747 */

void unnamed_function_5281(undefined8 *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  ushort *puVar16;
  int iVar17;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar6 = param2[1];
  if (0x7fffffee < uVar6) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar6 < 5) {
    if (uVar6 == 0) {
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)export::_Znwm((uVar6 & 0x7ffffff8) * 2 + 0x10);
    *(byte **)(param1 + 1) = _type_ram_80000008.type_0.param_types + ((uVar6 & 0x7ffffff8) - 7);
    *(undefined4 *)((int)param1 + 4) = 0;
    *puVar5 = *(undefined2 *)param1;
    *(undefined2 **)param1 = puVar5;
  }
  iVar7 = *param2;
  uVar4 = 0;
  do {
    pbVar8 = (byte *)(uVar4 + iVar7);
    bVar1 = *pbVar8;
    uVar9 = (uint)(char)bVar1;
    if ((int)uVar9 < 0) {
      bVar2 = false;
      uVar11 = uVar9 + 0x10 & 0xff;
      if (uVar11 < 5) {
        iVar12 = 4;
        bVar2 = false;
code_r0x805138a4:
        bVar3 = false;
code_r0x805138a9:
        uVar9 = uVar4 + iVar12;
        if (uVar9 <= uVar6) {
          if ((pbVar8[1] & 0xc0) == 0x80) {
            uVar13 = ((uint)bVar1 & 0x7fU >> iVar12) << 6;
            uVar14 = uVar13 | pbVar8[1] & 0x3f;
            if (!bVar2) {
              if ((pbVar8[2] & 0xc0) != 0x80) goto code_r0x805139e7;
              uVar13 = uVar14 << 6;
              uVar14 = uVar13 | pbVar8[2] & 0x3f;
              if (!bVar3) {
                if ((pbVar8[3] & 0xc0) != 0x80) goto code_r0x805139e7;
                uVar13 = uVar14 << 6;
                uVar14 = uVar13 | pbVar8[3] & 0x3f;
              }
            }
            if ((!(bool)(bVar3 & uVar13 < 0x800)) &&
               ((4 < uVar11 || (0xffefffff < uVar13 - 0x110000)))) {
              uVar4 = uVar9;
              if (uVar13 < 0x10000) {
                iVar12 = (int)*(char *)((int)param1 + 0xb);
                if (iVar12 < 0) {
                  iVar12 = *(int *)((int)param1 + 4);
                  iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
                  if (iVar12 == iVar17) {
code_r0x80513bd5:
                    iVar12 = iVar17;
                    unnamed_function_5282(param1,iVar12,iVar12,iVar12);
                  }
                  *(int *)((int)param1 + 4) = iVar12 + 1;
                  puVar10 = *(undefined8 **)param1;
                }
                else {
                  iVar17 = 4;
                  if (iVar12 == 4) goto code_r0x80513bd5;
                  *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
                  puVar10 = param1;
                }
                puVar16 = (ushort *)((int)puVar10 + iVar12 * 2);
                puVar16[1] = 0;
                *puVar16 = (ushort)uVar14;
              }
              else {
                iVar12 = (int)*(char *)((int)param1 + 0xb);
                if (iVar12 < 0) {
                  iVar12 = *(int *)((int)param1 + 4);
                  iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
                  if (iVar12 == iVar17) {
code_r0x80513ac5:
                    iVar12 = iVar17;
                    unnamed_function_5282(param1,iVar12,iVar12,iVar12);
                  }
                  *(int *)((int)param1 + 4) = iVar12 + 1;
                  puVar10 = *(undefined8 **)param1;
                }
                else {
                  iVar17 = 4;
                  if (iVar12 == 4) goto code_r0x80513ac5;
                  *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
                  puVar10 = param1;
                }
                psVar15 = (short *)((int)puVar10 + iVar12 * 2);
                psVar15[1] = 0;
                *psVar15 = (short)(uVar13 >> 10) + -0x2840;
                iVar12 = (int)*(char *)((int)param1 + 0xb);
                if (iVar12 < 0) {
                  iVar12 = *(int *)((int)param1 + 4);
                  iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
                  if (iVar12 == iVar17) {
code_r0x80513b52:
                    iVar12 = iVar17;
                    unnamed_function_5282(param1,iVar12,iVar12,iVar12);
                  }
                  *(int *)((int)param1 + 4) = iVar12 + 1;
                  puVar10 = *(undefined8 **)param1;
                }
                else {
                  iVar17 = 4;
                  if (iVar12 == 4) goto code_r0x80513b52;
                  *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
                  puVar10 = param1;
                }
                puVar16 = (ushort *)((int)puVar10 + iVar12 * 2);
                puVar16[1] = 0;
                *puVar16 = (ushort)uVar14 & 0x3ff | 0xdc00;
              }
              goto code_r0x80513c0d;
            }
          }
code_r0x805139e7:
          iVar12 = (int)*(char *)((int)param1 + 0xb);
          if (iVar12 < 0) {
            iVar12 = *(int *)((int)param1 + 4);
            iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
            if (iVar12 == iVar17) {
code_r0x80513a2d:
              iVar12 = iVar17;
              unnamed_function_5282(param1,iVar12,iVar12,iVar12);
            }
            *(int *)((int)param1 + 4) = iVar12 + 1;
            puVar10 = *(undefined8 **)param1;
          }
          else {
            iVar17 = 4;
            if (iVar12 == 4) goto code_r0x80513a2d;
            *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
            puVar10 = param1;
          }
          *(undefined4 *)((int)puVar10 + iVar12 * 2) = 0xfffd;
          uVar4 = uVar4 + 1;
          goto code_r0x80513c0d;
        }
      }
      else if (uVar9 < 0xffffffe0) {
        if (0xffffffc1 < uVar9) {
          iVar12 = 2;
          bVar2 = true;
          goto code_r0x805138a4;
        }
      }
      else if (uVar9 < 0xfffffff0) {
        iVar12 = 3;
        bVar3 = true;
        goto code_r0x805138a9;
      }
      iVar12 = (int)*(char *)((int)param1 + 0xb);
      if (iVar12 < 0) {
        iVar12 = *(int *)((int)param1 + 4);
        iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        if (iVar12 == iVar17) {
code_r0x80513904:
          iVar12 = iVar17;
          unnamed_function_5282(param1,iVar12,iVar12,iVar12);
        }
        *(int *)((int)param1 + 4) = iVar12 + 1;
        puVar10 = *(undefined8 **)param1;
      }
      else {
        iVar17 = 4;
        if (iVar12 == 4) goto code_r0x80513904;
        *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
        puVar10 = param1;
      }
      *(undefined4 *)((int)puVar10 + iVar12 * 2) = 0xfffd;
      uVar4 = uVar4 + 1;
    }
    else {
      iVar12 = (int)*(char *)((int)param1 + 0xb);
      if (iVar12 < 0) {
        iVar12 = *(int *)((int)param1 + 4);
        iVar17 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
        if (iVar12 == iVar17) {
code_r0x80513826:
          iVar12 = iVar17;
          unnamed_function_5282(param1,iVar12,iVar12,iVar12);
        }
        *(int *)((int)param1 + 4) = iVar12 + 1;
        puVar10 = *(undefined8 **)param1;
      }
      else {
        iVar17 = 4;
        if (iVar12 == 4) goto code_r0x80513826;
        *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
        puVar10 = param1;
      }
      psVar15 = (short *)((int)puVar10 + iVar12 * 2);
      psVar15[1] = 0;
      *psVar15 = (short)(char)bVar1;
      uVar4 = uVar4 + 1;
    }
code_r0x80513c0d:
    if (uVar6 <= uVar4) {
      return;
    }
  } while( true );
}



/* F5282   WASM index 5282  Address 0x80513c1d */

void unnamed_function_5282(int *param1,int param2,int param3,int param4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = param2 + 1;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = (param1[2] & 0x7fffffffU) - 1;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (-1 < cVar1) {
    uVar7 = 4;
  }
  if (uVar3 <= uVar7 << 1) {
    uVar3 = uVar7 << 1;
  }
  uVar4 = 0x7ffffff0;
  if (uVar7 < 0x3fffffe8) {
    uVar4 = (uVar3 & 0x7ffffff8) + 8;
  }
  if (-1 < (int)uVar4) {
    iVar2 = export::_Znwm(uVar4 << 1);
    piVar5 = (int *)*param1;
    if (-1 < cVar1) {
      piVar5 = param1;
    }
    if ((param4 != 0) && (param4 << 1 != 0)) {
      memory_copy(0,0,param4 << 1,piVar5,iVar2);
    }
    if ((param3 != param4) && (iVar6 = (param3 - param4) * 2, iVar6 != 0)) {
      memory_copy(0,0,iVar6,param4 * 2 + (int)piVar5,param4 * 2 + iVar2);
    }
    if (cVar1 < '\0') {
      unnamed_function_14769((int *)*param1);
    }
    param1[1] = -1;
    *param1 = iVar2;
    param1[2] = uVar4 | 0x80000000;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F5283   WASM index 5283  Address 0x80513d17 */

void unnamed_function_5283(undefined8 *param1,int param2,uint param3)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (0x7fffffee < param3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (param3 < 0xb) {
    if (param3 == 0) {
      return;
    }
  }
  else {
    puVar3 = (undefined1 *)export::_Znwm((param3 & 0x7ffffff0) + 0x10);
    *(uint *)(param1 + 1) = (param3 & 0x7ffffff0) + 0x80000010;
    *(undefined4 *)((int)param1 + 4) = 0;
    *puVar3 = *(undefined1 *)param1;
    *(undefined1 **)param1 = puVar3;
  }
  uVar2 = 0;
  do {
    uVar1 = *(ushort *)(param2 + uVar2 * 2);
    uVar4 = (uint)uVar1;
    if ((uVar4 & 0xfc00) == 0xd800) {
      uVar5 = uVar2 + 1;
      if ((uVar5 < param3) &&
         (uVar6 = (uint)*(ushort *)(param2 + uVar5 * 2), (uVar6 & 0xfc00) == 0xdc00)) {
        uVar2 = uVar4 * 0x400 + uVar6 + 0xfca02400;
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar2 >> 0x12 | 0xfffffff0);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar2 >> 0xc & 0x3f | 0xffffff80);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar2 >> 6 & 0x3f | 0xffffff80);
        uVar4 = uVar6 & 0x3f | 0xffffff80;
        uVar2 = uVar5;
      }
      else {
code_r0x80513e42:
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar1 >> 0xc | 0xffffffe0);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar1 >> 6 & 0x3f | 0xffffff80);
        uVar4 = uVar4 & 0x3f | 0xffffff80;
      }
    }
    else if (0x7f < uVar4) {
      if (0x7ff < uVar4) goto code_r0x80513e42;
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,uVar1 >> 6 | 0xffffffc0);
      uVar4 = uVar4 & 0x3f | 0xffffff80;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
              (param1,(int)(char)uVar4);
    uVar2 = uVar2 + 1;
    if (param3 <= uVar2) {
      return;
    }
  } while( true );
}



/* F5284   WASM index 5284  Address 0x80513e8a */

undefined4 unnamed_function_5284(int param1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 0x192cb4) == param1) {
      return *(undefined4 *)(iVar1 + 0x192cb0);
    }
    if (*(int *)(iVar1 + 0x192cbc) == param1) break;
    iVar1 = iVar1 + 0x10;
    if (iVar1 == 0xdf0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0x192cb8);
}



/* F5285   WASM index 5285  Address 0x80513edf */

void unnamed_function_5285(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e43d4;
  param1_01 = iRam001e43cc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e43cc = param1_01;
    if (*(char *)((int)param1_00 + 0x17) < '\0') {
      unnamed_function_14769(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e43cc;
  }
  iRam001e43cc = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5286   WASM index 5286  Address 0x80513f42 */

void unnamed_function_5286(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e43ec;
  param1_01 = iRam001e43e4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e43e4 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e43e4;
  }
  iRam001e43e4 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5287   WASM index 5287  Address 0x80513fa5 */

void unnamed_function_5287(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4404;
  param1_01 = iRam001e43fc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e43fc = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e43fc;
  }
  iRam001e43fc = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5288   WASM index 5288  Address 0x80514009 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5288(undefined8 *param1,int param2)

{
  int iVar1;
  char *******pppppppcVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *******pppppppcVar5;
  char *******pppppppcVar6;
  char *******pppppppcVar7;
  char *******pppppppcVar8;
  int *piVar9;
  uint uVar10;
  char *******pppppppcVar11;
  char *******pppppppcStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param2 == 0) {
    param2 = 0x174302;
  }
  uVar3 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar3) {
code_r0x8051443b:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar3 < 0xb) {
    uStack_8 = CONCAT13((char)uVar3,(undefined3)uStack_8);
    puVar4 = &uStack_10;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar3 & 0x7ffffff0) + 0x80000010;
    uStack_10 = CONCAT44(uVar3,puVar4);
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,param2,puVar4);
  }
  *(undefined1 *)((int)puVar4 + uVar3) = 0;
  pppppppcVar2 = (char *******)uStack_10;
  uVar10 = (uint)uStack_8._3_1_;
  uVar3 = uStack_10._4_4_;
  if (-1 < (int)uVar10) {
    uVar3 = uVar10;
  }
  if (uVar3 < 10) {
code_r0x8051428f:
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
code_r0x80514440:
    if ((int)uVar10 < 0) {
      unnamed_function_14769(pppppppcVar2);
    }
    return;
  }
  pppppppcVar5 = (char *******)uStack_10;
  if (-1 < (int)uVar10) {
    pppppppcVar5 = (char *******)&uStack_10;
  }
  pppppppcVar11 = (char *******)((int)pppppppcVar5 + 10);
  pppppppcVar6 = pppppppcVar5;
  pppppppcVar8 = pppppppcVar11;
  while ((char *******)((int)pppppppcVar5 + 9) != pppppppcVar8) {
    for (; pppppppcVar8 = (char *******)((int)pppppppcVar6 + 9), *(char *)pppppppcVar8 == '_';
        pppppppcVar6 = (char *******)((int)pppppppcVar6 + -1)) {
      if (((((*(char *)(pppppppcVar6 + 2) == 'P') && (*(char *)((int)pppppppcVar6 + 7) == 'E')) &&
           (*(char *)((int)pppppppcVar6 + 6) == 'R')) &&
          ((*(char *)((int)pppppppcVar6 + 5) == '_' && (*(char *)(pppppppcVar6 + 1) == 'L')))) &&
         (((*(char *)((int)pppppppcVar6 + 3) == 'C' &&
           ((*(char *)((int)pppppppcVar6 + 2) == '2' && (*(char *)((int)pppppppcVar6 + 1) == 'E'))))
          && (*(char *)pppppppcVar6 == 'F')))) {
        if ((pppppppcVar6 == pppppppcVar11) || (pppppppcVar6 != pppppppcVar5))
        goto code_r0x805141ae;
        goto code_r0x805142a0;
      }
      if (pppppppcVar8 == (char *******)((int)pppppppcVar5 + 9)) goto code_r0x805141ae;
    }
    pppppppcVar6 = (char *******)((int)pppppppcVar6 + -1);
  }
code_r0x805141ae:
  pppppppcVar6 = (char *******)uStack_10;
  if (-1 < (int)uVar10) {
    pppppppcVar6 = (char *******)&uStack_10;
  }
  pppppppcVar8 = pppppppcVar5;
  pppppppcVar7 = pppppppcVar11;
joined_r0x805141c3:
  if ((char *******)((int)pppppppcVar6 + 9) != pppppppcVar7) {
    while( true ) {
      pppppppcVar7 = (char *******)((int)pppppppcVar8 + 9);
      if (*(char *)pppppppcVar7 != '_') goto code_r0x805141de;
      if (((((*(char *)(pppppppcVar8 + 2) == 'P') && (*(char *)((int)pppppppcVar8 + 7) == 'E')) &&
           (*(char *)((int)pppppppcVar8 + 6) == 'R')) &&
          (((*(char *)((int)pppppppcVar8 + 5) == '_' && (*(char *)(pppppppcVar8 + 1) == 'L')) &&
           ((*(char *)((int)pppppppcVar8 + 3) == 'C' &&
            ((*(char *)((int)pppppppcVar8 + 2) == '2' && (*(char *)((int)pppppppcVar8 + 1) == 'S')))
            ))))) && (*(char *)pppppppcVar8 == 'L')) break;
      if (pppppppcVar7 == (char *******)((int)pppppppcVar6 + 9)) goto code_r0x8051428f;
      pppppppcVar8 = (char *******)((int)pppppppcVar8 + -1);
    }
    if ((pppppppcVar8 == pppppppcVar11) || (pppppppcVar8 != pppppppcVar5)) goto code_r0x8051428f;
code_r0x805142a0:
    uVar3 = uVar3 - 10;
    if (0x7fffffee < uVar3) goto code_r0x8051443b;
    if (uVar3 < 0xb) {
      uStack_14 = CONCAT13((char)uVar3,(undefined3)uStack_14);
      pppppppcVar5 = (char *******)&pppppppcStack_1c;
    }
    else {
      pppppppcVar5 = (char *******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_18 = uVar3;
      pppppppcStack_1c = pppppppcVar5;
    }
    if (uVar3 != 0) {
      pppppppcVar6 = pppppppcVar2;
      if (-1 < (int)uVar10) {
        pppppppcVar6 = (char *******)&uStack_10;
      }
      memory_copy(0,0,uVar3,(char *)((int)pppppppcVar6 + 10),pppppppcVar5);
    }
    *(char *)((int)pppppppcVar5 + uVar3) = '\0';
    if ((int)uVar10 < 0) {
      unnamed_function_14769(pppppppcVar2);
    }
    pppppppcVar2 = pppppppcStack_1c;
    uStack_8 = uStack_14;
    iVar1 = uStack_8;
    uStack_10 = CONCAT44(uStack_18,pppppppcStack_1c);
    uStack_8._3_1_ = (char)((uint)uStack_14 >> 0x18);
    uVar10 = (uint)uStack_8._3_1_;
    uVar3 = uStack_18;
    if (-1 < (int)uVar10) {
      uVar3 = uVar10;
    }
    if (uVar3 < 6) {
code_r0x805143b6:
      *(int *)(param1 + 1) = uStack_14;
      *param1 = CONCAT44(uStack_18,pppppppcStack_1c);
      return;
    }
    pppppppcVar5 = pppppppcStack_1c;
    if (-1 < (int)uVar10) {
      pppppppcVar5 = (char *******)&uStack_10;
    }
    uVar3 = uVar3 - 5;
    piVar9 = (int *)((int)pppppppcVar5 + uVar3);
    if ((*piVar9 != 0x4355535f || (char)piVar9[1] != 'C') &&
       (*piVar9 != 0x4941465f || (char)piVar9[1] != 'L')) goto code_r0x805143b6;
    uStack_8 = iVar1;
    if (0x7fffffee < uVar3) goto code_r0x8051443b;
    if (uVar3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar3 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar3;
      *(undefined8 **)param1 = puVar4;
      param1 = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,pppppppcVar5,param1);
    }
    *(undefined1 *)((int)param1 + uVar3) = 0;
    goto code_r0x80514440;
  }
  goto code_r0x8051428f;
code_r0x805141de:
  pppppppcVar8 = (char *******)((int)pppppppcVar8 + -1);
  goto joined_r0x805141c3;
}



/* F5289   WASM index 5289  Address 0x8051445d */

void unnamed_function_5289(void)

{
  int *param1;
  ulonglong uVar1;
  int iVar2;
  
  if (cRam001e4410 == '\0') {
    _uRam001e43fc = ZEXT816(0);
    uRam001e440c = 0x3f800000;
    unnamed_function_14685(0x193e);
    cRam001e4410 = '\x01';
  }
  if (uRam001e4404._4_4_ != 0) {
    param1 = (int *)(int)uRam001e4404;
    uVar1 = uRam001e43fc;
    while (param1 != (int *)0x0) {
      iVar2 = *param1;
      if (*(char *)((int)param1 + 0x13) < '\0') {
        unnamed_function_14769(param1[2]);
      }
      unnamed_function_14769(param1);
      param1 = (int *)iVar2;
      uVar1 = uRam001e43fc;
    }
    uRam001e43fc._4_4_ = (int)(uVar1 >> 0x20);
    if ((uRam001e43fc._4_4_ != 0) && (uRam001e43fc._4_4_ << 2 != 0)) {
      uRam001e43fc._0_4_ = (undefined4)uVar1;
      memory_fill(0,uRam001e43fc._4_4_ << 2,0,(undefined4)uRam001e43fc);
    }
    uRam001e4404 = 0;
    uRam001e43fc = uVar1;
  }
  return;
}



/* F5290   WASM index 5290  Address 0x80514526 */

void unnamed_function_5290(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4418;
  if ((piRam001e4418 != (int *)0x0) &&
     (iVar2 = piRam001e4418[1], piRam001e4418[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5291   WASM index 5291  Address 0x80514584 */

undefined4 * unnamed_function_5291(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param1_00 = (int *)param1[9];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = param1[7];
  param1[7] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  puVar2 = (undefined4 *)param1[4];
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = param1[4];
    puVar3 = (undefined4 *)(iVar1 + param1[5] * 0x38);
    if (puVar3 != puVar2) {
      do {
        if (*(char *)((int)puVar3 + -5) < '\0') {
          unnamed_function_14769(puVar3[-4]);
        }
        if (*(char *)((int)puVar3 + -0x15) < '\0') {
          unnamed_function_14769(puVar3[-8]);
        }
        puVar4 = puVar3 + -0xe;
        if (*(char *)((int)puVar3 + -0x2d) < '\0') {
          unnamed_function_14769(*puVar4);
        }
        puVar3 = puVar4;
      } while (puVar4 != puVar2);
      iVar1 = param1[4];
    }
    param1[5] = ((int)puVar2 - iVar1) / 0x38;
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F5292   WASM index 5292  Address 0x805146b5 */

undefined4 unnamed_function_5292(ulonglong *param1)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar3 = iRam001e4414;
  uVar4 = 0;
  if (iRam001e4414 != 0) {
    uVar5 = *param1;
    if (0x7fffffeeffffffff < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar1 = (uint)(uVar5 >> 0x20);
    if (uVar5 < 0xb00000000) {
      uStack_4 = CONCAT13((char)(uVar5 >> 0x20),(undefined3)uStack_4);
      pppuVar2 = &ppuStack_c;
    }
    else {
      pppuVar2 = (undefined4 ***)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,(int)uVar5,pppuVar2);
    }
    uVar4 = 0;
    *(undefined1 *)(uVar1 + (int)pppuVar2) = 0;
    iVar3 = unnamed_function_172(iVar3,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
  }
  return uVar4;
}



/* F5293   WASM index 5293  Address 0x805147a4 */

/* WARNING: Type propagation algorithm not settling */

undefined4
unnamed_function_5293(int param1,uint param2,int param3,int param4,undefined1 (*param5) [16])

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  double dVar12;
  byte bVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  double dVar21;
  longlong lVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  undefined1 auVar26 [16];
  longlong lVar27;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 *******pppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 *******pppppppuStack_8;
  int iStack_4;
  
  bVar2 = false;
  iVar9 = 0;
  iVar24 = 0;
  lVar27 = 0;
  cVar1 = *(char *)(param4 + 0x14);
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    if (param2 < param3 + 1U) {
      return 0;
    }
    dVar12 = unnamed_function_5277(param5);
    uVar8 = unnamed_function_5280(dVar12);
    *(char *)(param1 + param3) = (char)uVar8;
    return 1;
  }
  if (cVar1 == '\x03') {
    if (param2 < param3 + 2U) {
      return 0;
    }
    dVar12 = unnamed_function_5277(param5);
    uVar8 = unnamed_function_5280(dVar12);
    *(short *)(param1 + param3) = (short)uVar8;
    return 1;
  }
  if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
    if (param2 < param3 + 4U) {
      return 0;
    }
    dVar12 = unnamed_function_5277(param5);
    uVar8 = unnamed_function_5280(dVar12);
    *(undefined4 *)(param1 + param3) = uVar8;
    return 1;
  }
  if (cVar1 == '\x06') {
    if (param2 < param3 + 4U) {
      return 0;
    }
    dVar12 = unnamed_function_5277(param5);
    fVar23 = (float)dVar12;
    if (0.0 <= dVar12 && dVar12 <= 0.0) {
      fVar23 = 0.0;
    }
    *(float *)(param1 + param3) = fVar23;
    return 1;
  }
  if ((cVar1 != '\a') && (cVar1 != '\b')) {
    if (cVar1 == '\t') {
      iVar9 = unnamed_function_7010(param5);
      if (iVar9 == 0) {
        uStack_38 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uVar8 = unnamed_function_5297(param1,param2,param3,param4,&uStack_40);
        return uVar8;
      }
      unnamed_function_5279(&pppppppuStack_14,param5);
      pppppppuStack_8 = pppppppuStack_14;
      iStack_4 = iStack_10;
      if (-1 < cStack_9) {
        pppppppuStack_8 = &pppppppuStack_14;
        iStack_4 = (int)cStack_9;
      }
      uStack_48 = CONCAT44(iStack_4,pppppppuStack_8);
      unnamed_function_5281(&uStack_40,&uStack_48);
      uVar8 = unnamed_function_5297(param1,param2,param3,param4,&uStack_40);
      if (uStack_38._3_1_ < '\0') {
        unnamed_function_14769(uStack_40);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(pppppppuStack_14);
        return uVar8;
      }
      return uVar8;
    }
    if (cVar1 == '\n') {
      iVar9 = unnamed_function_7010(param5);
      if (iVar9 == 0) {
        return 1;
      }
      if ((*param5)[0] == '\x04') {
        uVar18 = unnamed_function_7011(param5);
        uVar19 = *(uint *)(param4 + 0x10);
        if (uVar18 < uVar19) {
          uVar19 = unnamed_function_7011(param5);
        }
        if (param3 + uVar19 <= param2) {
          if (uVar19 != 0) {
            uVar18 = 0;
            do {
              uVar8 = unnamed_function_7012(param5,uVar18);
              dVar12 = unnamed_function_5277(uVar8);
              uVar8 = unnamed_function_5280(dVar12);
              *(char *)(param1 + param3 + uVar18) = (char)uVar8;
              uVar18 = uVar18 + 1;
            } while (uVar19 != uVar18);
            return 1;
          }
          return 1;
        }
        return 0;
      }
      return 0;
    }
    if (cVar1 == '\v') {
      uVar8 = *(undefined4 *)(param4 + 0x34);
      iVar9 = unnamed_function_7010(param5);
      if (iVar9 == 0) {
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        piStack_2c = (int *)0x0;
        uStack_40 = CONCAT31(uStack_40._1_3_,5);
        uStack_20._4_4_ = (int *)export::_Znwm(0x18);
        uStack_20._4_4_[5] = 0;
        *uStack_20._4_4_ = 0x174360;
        *(undefined1 (*) [16])(uStack_20._4_4_ + 1) = ZEXT816(0);
        uStack_20._0_4_ = uStack_20._4_4_ + 3;
      }
      else {
        auVar26 = *param5;
        uStack_40 = auVar26._0_4_;
        uStack_3c = auVar26._4_4_;
        uStack_38 = auVar26._8_4_;
        uStack_34 = auVar26._12_4_;
        uStack_30 = *(undefined4 *)param5[1];
        piStack_2c = *(int **)(param5[1] + 4);
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        uStack_28 = *(undefined4 *)(param5[1] + 8);
        piStack_24 = *(int **)(param5[1] + 0xc);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        uStack_20._0_4_ = *(int **)param5[2];
        uStack_20._4_4_ = *(int **)(param5[2] + 4);
        if (uStack_20._4_4_ != (int *)0x0) {
          uStack_20._4_4_[1] = uStack_20._4_4_[1] + 1;
        }
      }
      uVar8 = unnamed_function_5294(param1,param2,param3,uVar8,&uStack_40);
      piVar4 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar4 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar4 = piStack_2c;
      if (piStack_2c == (int *)0x0) {
        return uVar8;
      }
      iVar9 = piStack_2c[1];
      piStack_2c[1] = iVar9 + -1;
      if (iVar9 != 0) {
        return uVar8;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_2c));
      iVar9 = piVar4[2];
      if ((iVar9 != 0) && (piVar4[2] = iVar9 + -1, iVar9 != 0)) {
        return uVar8;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      return uVar8;
    }
    if (cVar1 != '\f') {
      return 1;
    }
    cVar1 = *(char *)(param4 + 0x24);
    if (cVar1 == '\x01') {
      if (*(uint *)(param4 + 0x10) < 4) {
        return 1;
      }
      iVar24 = 0;
      do {
        uVar19 = param3 + 4 + iVar24;
        uVar18 = (uint)(uVar19 <= param2);
        if (param2 < uVar19) {
          return uVar18;
        }
        iVar17 = unnamed_function_7010(param5);
        if (iVar17 == 0) {
          uStack_20 = 0;
          uStack_30 = 0;
          piStack_2c = (int *)0x0;
          uStack_28 = 0;
          piStack_24 = (int *)0x0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
        }
        else {
          pauVar10 = (undefined1 (*) [16])unnamed_function_7012(param5,iVar9);
          auVar26 = *pauVar10;
          uStack_40 = auVar26._0_4_;
          uStack_3c = auVar26._4_4_;
          uStack_38 = auVar26._8_4_;
          uStack_34 = auVar26._12_4_;
          uStack_30 = *(undefined4 *)pauVar10[1];
          piStack_2c = *(int **)(pauVar10[1] + 4);
          if (piStack_2c != (int *)0x0) {
            piStack_2c[1] = piStack_2c[1] + 1;
          }
          uStack_28 = *(undefined4 *)(pauVar10[1] + 8);
          piStack_24 = *(int **)(pauVar10[1] + 0xc);
          if (piStack_24 != (int *)0x0) {
            piStack_24[1] = piStack_24[1] + 1;
          }
          iVar17 = *(int *)(pauVar10[2] + 4);
          uStack_20 = *(undefined8 *)pauVar10[2];
          if (iVar17 != 0) {
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
          }
        }
        dVar12 = unnamed_function_5277(&uStack_40);
        uVar11 = unnamed_function_5280(dVar12);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        *(undefined4 *)(iVar24 + param1 + param3) = uVar11;
        piVar4 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          uVar7 = CONCAT44(uVar8,uStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar17 = piVar4[2];
          if ((iVar17 == 0) || (piVar4[2] = iVar17 + -1, iVar17 == 0)) {
            uVar7 = CONCAT44(uVar8,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar7);
            uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar4 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar17 = piStack_24[1], piStack_24[1] = iVar17 + -1, iVar17 == 0)) {
          uVar7 = CONCAT44(uVar8,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar17 = piVar4[2];
          if ((iVar17 == 0) || (piVar4[2] = iVar17 + -1, iVar17 == 0)) {
            uVar7 = CONCAT44(uVar8,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar7);
            uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar4 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar17 = piStack_2c[1], piStack_2c[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar8,piStack_2c));
          iVar17 = piVar4[2];
          if ((iVar17 == 0) || (piVar4[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar9 = iVar9 + 1;
        uVar19 = iVar24 + 8;
        iVar24 = iVar24 + 4;
      } while (uVar19 <= *(uint *)(param4 + 0x10));
      return uVar18;
    }
    if (cVar1 == '\x02') {
      return 1;
    }
    if (cVar1 != '\x03') {
      if (*(int *)(param4 + 0x34) == 0) {
        return 0;
      }
      iVar25 = *(int *)(*(int *)(param4 + 0x34) + 0xc);
      iVar17 = unnamed_function_7010(param5);
      if ((iVar17 != 0) && ((*param5)[0] == '\x04')) {
        iVar24 = unnamed_function_7011(param5);
      }
      if (iVar24 != 0) {
        uVar19 = 0;
        while( true ) {
          uVar19 = uVar19 + iVar25;
          if (*(uint *)(param4 + 0x10) < uVar19) {
            return 1;
          }
          uVar11 = *(undefined4 *)(param4 + 0x34);
          uVar8 = unnamed_function_7012(param5,iVar9);
          iVar17 = unnamed_function_5294(param1,param2,uVar19 + (param3 - iVar25),uVar11,uVar8);
          if (iVar17 == 0) break;
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar24) {
            return 1;
          }
        }
        return 0;
      }
      return 1;
    }
    return 1;
  }
  uVar8 = 0;
  iVar9 = unnamed_function_7010(param5);
  if (iVar9 == 0) {
    uStack_40 = 0;
    uStack_3c = 0;
    bVar2 = true;
    goto code_r0x80514b87;
  }
  cVar1 = (*param5)[0];
  if (cVar1 == '\x01') {
    uStack_40 = 1;
    uStack_3c = 0;
    bVar2 = true;
    goto code_r0x80514b87;
  }
  if (cVar1 == '\x02') {
    dVar12 = *(double *)(*param5 + 8);
    if ((ulonglong)((longlong)dVar12 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar12) {
        dVar21 = FLOOR(dVar12);
      }
      else {
        dVar21 = CEIL(dVar12);
      }
      if (dVar21 == dVar12) {
        dVar21 = ABS(dVar12);
        if (dVar21 < 1.8446744073709552e+19) {
          lVar27 = (longlong)dVar21;
        }
        else {
          dVar21 = unnamed_function_14701(dVar21,&uStack_60);
          dVar21 = unnamed_function_14709(dVar21,0x35);
          lVar27 = (longlong)dVar21 << ((ulonglong)((int)(byte *)uStack_60 - 0x35) & 0x3f);
          if (0x74 < (int)(byte *)uStack_60) {
            lVar27 = 0;
          }
        }
        lVar22 = -lVar27;
        if (0.0 <= dVar12) {
          lVar22 = lVar27;
        }
        uStack_40 = (undefined4)lVar22;
        uStack_3c = (undefined4)((ulonglong)lVar22 >> 0x20);
        bVar2 = true;
      }
    }
    goto code_r0x80514b87;
  }
  if ((cVar1 != '\x03') && (cVar1 != '\x04')) goto code_r0x80514b87;
  if (cVar1 == '\x03') {
    puVar14 = (undefined8 *)0x1c0b90;
    if ((*param5)[0] == '\x03') {
      puVar14 = *(undefined8 **)param5[1];
    }
    if (*(char *)((int)puVar14 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_60,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
    }
    else {
      uStack_58 = *(undefined4 *)(puVar14 + 1);
      uStack_60 = *puVar14;
    }
  }
  else {
    unnamed_function_5278(&uStack_60,param5,0);
  }
  iVar24 = (int)uStack_58._3_1_;
  iVar9 = uStack_60._4_4_;
  if (-1 < iVar24) {
    iVar9 = iVar24;
  }
  if (iVar9 != 0) {
    iVar17 = -iVar9;
    pbVar16 = (byte *)uStack_60;
    pbVar15 = (byte *)uStack_60;
    if (-1 < iVar24) {
      pbVar16 = (byte *)&uStack_60;
      pbVar15 = (byte *)&uStack_60;
    }
    do {
      uVar19 = (uint)*pbVar16;
      if ((4 < uVar19 - 9) && (uVar19 != 0x20)) {
        iVar25 = 0;
        goto code_r0x80514a0b;
      }
      pbVar16 = pbVar16 + 1;
      iVar17 = iVar17 + 1;
    } while (iVar17 != 0);
  }
  goto code_r0x80514b68;
  while (bVar2 = iVar25 != iVar17 + 1, iVar25 = iVar25 + -1, bVar2) {
code_r0x80514a0b:
    if (4 < pbVar15[iVar25 + iVar9 + -1] - 9 && pbVar15[iVar25 + iVar9 + -1] != 0x20) {
      uVar18 = iVar25 - iVar17;
      if ((uVar18 < 3) || (uVar19 != 0x30)) {
        uVar5 = 0;
        bVar3 = false;
        if ((uVar19 == 0x2b) || ((uVar6 = 10, uVar19 != 0x2c && (uVar6 = 10, uVar19 == 0x2d)))) {
          bVar3 = uVar19 == 0x2d;
          uVar5 = 1;
          uVar6 = 10;
        }
      }
      else {
        bVar3 = false;
        uVar5 = 2;
        bVar13 = pbVar16[1] & 0xdf;
        if (bVar13 == 0x42) {
          uVar5 = 2;
          uVar6 = 2;
        }
        else if (((((bVar13 == 0x43) || (bVar13 == 0x44)) || (bVar13 == 0x45)) ||
                 (((bVar13 == 0x46 || (bVar13 == 0x47)) ||
                  ((bVar13 == 0x48 || ((bVar13 == 0x49 || (bVar13 == 0x4a)))))))) ||
                ((bVar13 == 0x4b || (((bVar13 == 0x4c || (bVar13 == 0x4d)) || (bVar13 == 0x4e))))))
        {
code_r0x80514a9e:
          uVar5 = 0;
          uVar6 = 10;
        }
        else if (bVar13 == 0x4f) {
          uVar6 = 8;
        }
        else if (((bVar13 == 0x50) || (bVar13 == 0x51)) ||
                ((((bVar13 == 0x52 || ((bVar13 == 0x53 || (bVar13 == 0x54)))) || (bVar13 == 0x55))
                 || (((bVar13 == 0x56 || (bVar13 == 0x57)) || (uVar6 = 0x10, bVar13 != 0x58))))))
        goto code_r0x80514a9e;
      }
      bVar2 = false;
      if (uVar18 <= uVar5) goto code_r0x80514b74;
      lVar22 = lVar27;
      goto code_r0x80514af1;
    }
  }
  goto code_r0x80514b68;
  while( true ) {
    lVar22 = (ulonglong)uVar19 + lVar22 * (ulonglong)uVar6;
    uVar5 = uVar5 + 1;
    if (uVar18 <= uVar5) break;
code_r0x80514af1:
    iVar9 = (int)(char)pbVar16[uVar5];
    uVar19 = iVar9 - 0x30;
    if (9 < (uVar19 & 0xff)) {
      if ((iVar9 - 0x61U & 0xff) < 0x1a) {
        uVar19 = iVar9 - 0x57;
      }
      else {
        uVar19 = 99;
        if ((iVar9 - 0x41U & 0xff) < 0x1a) {
          uVar19 = iVar9 - 0x37;
        }
      }
    }
    if ((int)uVar6 <= (int)uVar19) goto code_r0x80514b74;
  }
  lVar27 = -lVar22;
  if (!bVar3) {
    lVar27 = lVar22;
  }
code_r0x80514b68:
  uStack_40 = (undefined4)lVar27;
  uStack_3c = (undefined4)((ulonglong)lVar27 >> 0x20);
  bVar2 = true;
code_r0x80514b74:
  if (iVar24 < 0) {
    unnamed_function_14769((byte *)uStack_60);
  }
code_r0x80514b87:
  if ((bVar2) && (param3 + 1U <= param2)) {
    puVar20 = (undefined1 *)(param1 + param3);
    *puVar20 = (char)uStack_40;
    if (((param3 + 2U <= param2) &&
        ((*(char *)(param1 + param3 + 1U) = (char)((uint)uStack_40 >> 8), param3 + 3U <= param2 &&
         (puVar20[2] = (char)((uint)uStack_40 >> 0x10), param3 + 4U <= param2)))) &&
       ((puVar20[3] = (char)((uint)uStack_40 >> 0x18), param3 + 5U <= param2 &&
        (((puVar20[4] = (char)uStack_3c, param3 + 6U <= param2 &&
          (puVar20[5] = (char)((uint)uStack_3c >> 8), param3 + 7U <= param2)) &&
         (puVar20[6] = (char)((uint)uStack_3c >> 0x10), param3 + 8U <= param2)))))) {
      puVar20[7] = (char)((uint)uStack_3c >> 0x18);
      uVar8 = 1;
    }
  }
  return uVar8;
}



/* F5294   WASM index 5294  Address 0x80515268 */

uint unnamed_function_5294(undefined4 param1,undefined4 param2,int param3,int param4,char *param5)

{
  undefined4 param5_00;
  uint uVar1;
  int iVar2;
  int *param4_00;
  int iVar3;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar1 = 0;
  if (param4 != 0) {
    iVar2 = *(int *)(param4 + 0x14);
    if (*param5 == '\0') {
      uVar1 = (uint)(iVar2 == 0);
    }
    else if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      param4_00 = *(int **)(param4 + 0x10);
      iVar2 = iVar2 * 0x38;
      do {
        iVar2 = iVar2 + -0x38;
        iVar3 = (int)*(char *)((int)param4_00 + 0xb);
        iStack_4 = param4_00[1];
        if (-1 < iVar3) {
          iStack_4 = iVar3;
        }
        iStack_8 = *param4_00;
        if (-1 < iVar3) {
          iStack_8 = (int)param4_00;
        }
        iVar3 = param4_00[3];
        uStack_10 = CONCAT44(iStack_4,iStack_8);
        param5_00 = unnamed_function_7014(param5,&uStack_10);
        uVar1 = unnamed_function_5293(param1,param2,param3 + iVar3,param4_00,param5_00);
      } while ((uVar1 != 0) && (param4_00 = param4_00 + 0xe, iVar2 != 0));
    }
  }
  return uVar1;
}



/* F5295   WASM index 5295  Address 0x80515332 */

undefined4 unnamed_function_5295(int param1,uint param2,int param3,int param4,int param5)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint param3_00;
  uint uVar12;
  undefined4 *****pppppuVar13;
  short *psVar14;
  byte *pbVar15;
  uint uVar16;
  undefined1 uVar17;
  undefined1 *param5_00;
  undefined1 *param5_01;
  int iVar18;
  int iVar19;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int *piStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 ****ppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  if (param4 == 0) {
    uVar7 = 0;
  }
  else {
    if (param5 == 0) {
      uStack_150 = 0;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_16f = 0;
      uStack_168 = 0;
      uStack_170 = 0;
    }
    else {
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_168 = 0;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x174360;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      uStack_150 = CONCAT44(puVar8,puVar8 + 3);
      uStack_170 = 5;
    }
    if (*(int *)(param4 + 0x14) != 0) {
      piVar10 = *(int **)(param4 + 0x10);
      piVar11 = piVar10 + *(int *)(param4 + 0x14) * 0xe;
      param5_00 = &uStack_198;
      param5_01 = &uStack_120;
      if (param5 == 0) {
        param5_00 = (undefined1 *)0x0;
        param5_01 = (undefined1 *)0x0;
      }
      do {
        dStack_190 = 0.0;
        piStack_188 = (int *)0x0;
        piStack_184 = (int *)0x0;
        uStack_180 = 0;
        piStack_17c = (int *)0x0;
        uStack_178 = 0;
        piStack_174 = (int *)0x0;
        uStack_198 = 0;
        iVar19 = piVar10[3];
        param3_00 = iVar19 + param3;
        cVar1 = (char)piVar10[5];
        if (cVar1 == '\x01') {
          if (param3_00 + 1 <= param2) {
            if (param5 != 0) {
              piStack_188 = (int *)0x0;
              piStack_184 = (int *)0x0;
              uStack_180 = 0;
              piStack_17c = (int *)0x0;
              uStack_178 = 0;
              piStack_174 = (int *)0x0;
              uStack_198 = 2;
              dStack_190 = (double)(int)*(char *)(param1 + param3_00);
            }
            goto code_r0x805164bd;
          }
code_r0x8051670a:
          piVar10 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar19 = piStack_17c[1], piStack_17c[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
            iVar19 = piVar10[2];
            if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = piStack_184;
          if ((piStack_184 != (int *)0x0) &&
             (iVar19 = piStack_184[1], piStack_184[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
            iVar19 = piVar10[2];
            if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          uVar7 = 0;
          goto code_r0x805167bb;
        }
        if (cVar1 == '\x02') {
          if (param2 < param3_00 + 1) goto code_r0x8051670a;
          if (param5 != 0) {
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 2;
            dStack_190 = (double)*(byte *)(param1 + param3_00);
          }
        }
        else if (cVar1 == '\x03') {
          if (param2 < param3_00 + 2) goto code_r0x8051670a;
          if (param5 != 0) {
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 2;
            dStack_190 = (double)(int)*(short *)(param1 + param3_00);
          }
        }
        else if (cVar1 == '\x04') {
          if (param2 < param3_00 + 4) goto code_r0x8051670a;
          if (param5 != 0) {
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 2;
            dStack_190 = (double)*(int *)(param1 + param3_00);
          }
        }
        else if (cVar1 == '\x05') {
          if (param2 < param3_00 + 4) goto code_r0x8051670a;
          if (param5 != 0) {
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 2;
            dStack_190 = (double)*(uint *)(param1 + param3_00);
          }
        }
        else if (cVar1 == '\x06') {
          if (param2 < param3_00 + 4) goto code_r0x8051670a;
          if (param5 != 0) {
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 2;
            dStack_190 = (double)*(float *)(param1 + param3_00);
          }
        }
        else if ((cVar1 == '\a') || (cVar1 == '\b')) {
          if (param2 < param3_00 + 8) goto code_r0x8051670a;
          if (param5 != 0) {
            if (cVar1 == '\a') {
              export::_ZNSt3__29to_stringEx(&uStack_10,*(undefined8 *)(param1 + param3_00));
            }
            else {
              export::_ZNSt3__29to_stringEy(&uStack_10,*(undefined8 *)(param1 + param3_00));
            }
            piVar9 = (int *)export::_Znwm(0x18);
            piVar6 = piStack_174;
            piVar5 = piStack_17c;
            piVar4 = piStack_184;
            *piVar9 = 0x174328;
            piVar9[1] = 0;
            piVar9[2] = 0;
            *(undefined8 *)(piVar9 + 3) = uStack_10;
            piVar9[5] = iStack_8;
            dStack_190 = 0.0;
            uStack_198 = 3;
            uStack_10 = 0;
            iStack_8 = 0;
            piStack_188 = piVar9 + 3;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            piStack_184 = piVar9;
            if ((piVar6 != (int *)0x0) && (iVar19 = piVar6[1], piVar6[1] = iVar19 + -1, iVar19 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar19 = piVar6[2];
              if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            if ((piVar5 != (int *)0x0) && (iVar19 = piVar5[1], piVar5[1] = iVar19 + -1, iVar19 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
              iVar19 = piVar5[2];
              if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            if ((piVar4 != (int *)0x0) && (iVar19 = piVar4[1], piVar4[1] = iVar19 + -1, iVar19 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar19 = piVar4[2];
              if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            if (iStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
        }
        else {
          if (cVar1 == '\t') {
            uStack_40 = 0;
            ppppuStack_48 = (undefined4 *****)0x0;
            iStack_44 = 0;
            uVar16 = uStack_40;
            for (uVar12 = (uint)piVar10[4] >> 1; uStack_40._3_1_ = (char)(uVar16 >> 0x18),
                uStack_40 = uVar16, uVar12 != 0; uVar12 = uVar12 - 1) {
              if (param2 < param3_00 + 2) {
                bVar3 = false;
                goto code_r0x80515b50;
              }
              sVar2 = *(short *)(param1 + param3_00);
              if (sVar2 == 0) break;
              if (param5 != 0) {
                iVar19 = (int)uStack_40._3_1_;
                if (iVar19 < 0) {
                  iVar18 = (uVar16 & 0x7fffffff) - 1;
                  if (iStack_44 == iVar18) {
code_r0x80515933:
                    unnamed_function_5282(&ppppuStack_48,iVar18,iVar18,iVar18);
                    iStack_44 = iVar18;
                  }
                  iVar19 = iStack_44;
                  pppppuVar13 = (undefined4 *****)ppppuStack_48;
                  iStack_44 = iStack_44 + 1;
                }
                else {
                  iVar18 = 4;
                  if (iVar19 == 4) goto code_r0x80515933;
                  uStack_40._0_3_ = (undefined3)uVar16;
                  uStack_40 = CONCAT13(uStack_40._3_1_ + '\x01',(undefined3)uStack_40) & 0x7fffffff;
                  pppppuVar13 = &ppppuStack_48;
                }
                psVar14 = (short *)((int)pppppuVar13 + iVar19 * 2);
                psVar14[1] = 0;
                *psVar14 = sVar2;
                uVar16 = uStack_40;
              }
              uStack_40 = uVar16;
              param3_00 = param3_00 + 2;
              uVar16 = uStack_40;
            }
            bVar3 = true;
            if (param5 != 0) {
              iVar19 = iStack_44;
              pppppuVar13 = (undefined4 *****)ppppuStack_48;
              if (-1 < uStack_40._3_1_) {
                iVar19 = (int)uStack_40._3_1_;
                pppppuVar13 = &ppppuStack_48;
              }
              unnamed_function_5283(&uStack_20,pppppuVar13,iVar19);
              piVar9 = (int *)export::_Znwm(0x18);
              piVar6 = piStack_174;
              piVar5 = piStack_17c;
              piVar4 = piStack_184;
              *piVar9 = 0x174328;
              piVar9[1] = 0;
              piVar9[2] = 0;
              *(undefined8 *)(piVar9 + 3) = uStack_20;
              piVar9[5] = iStack_18;
              dStack_190 = 0.0;
              uStack_198 = 3;
              uStack_20 = 0;
              iStack_18 = 0;
              piStack_188 = piVar9 + 3;
              uStack_180 = 0;
              piStack_17c = (int *)0x0;
              uStack_178 = 0;
              piStack_174 = (int *)0x0;
              piStack_184 = piVar9;
              if ((piVar6 != (int *)0x0) &&
                 (iVar19 = piVar6[1], piVar6[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar19 = piVar6[2];
                if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              if ((piVar5 != (int *)0x0) &&
                 (iVar19 = piVar5[1], piVar5[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                iVar19 = piVar5[2];
                if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                }
              }
              if ((piVar4 != (int *)0x0) &&
                 (iVar19 = piVar4[1], piVar4[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar19 = piVar4[2];
                if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              bVar3 = true;
              uVar16 = uStack_40;
              if (iStack_18 < 0) {
                unnamed_function_14769((undefined4)uStack_20);
                uVar16 = uStack_40;
              }
            }
code_r0x80515b50:
            uStack_40 = uVar16;
            if ((int)uStack_40 < 0) {
              unnamed_function_14769(ppppuStack_48);
            }
            if (bVar3) goto code_r0x805164bd;
code_r0x805166b4:
            piVar10 = piStack_174;
            if ((piStack_174 != (int *)0x0) &&
               (iVar19 = piStack_174[1], piStack_174[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
              iVar19 = piVar10[2];
              if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            goto code_r0x8051670a;
          }
          if (cVar1 == '\n') {
            if (param5 != 0) {
              iVar19 = piVar10[4];
              piStack_30 = (int *)0x0;
              piStack_2c = (int *)0x0;
              uStack_28 = 0;
              piStack_24 = (int *)0x0;
              uStack_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              piStack_34 = (int *)0x0;
              ppppuStack_48 = (undefined4 ****)CONCAT31(ppppuStack_48._1_3_,4);
              piStack_2c = (int *)export::_Znwm(0x18);
              piStack_2c[5] = 0;
              *piStack_2c = 0x1743b8;
              *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
              piStack_30 = piStack_2c + 3;
              uVar12 = param3_00 + iVar19;
              if (param2 <= param3_00 + iVar19) {
                uVar12 = param2;
              }
              if (param3_00 < uVar12) {
                uStack_60 = 0;
                auStack_58 = ZEXT816(0);
                uStack_70 = 2;
                if (param2 <= param3_00) {
                  param3_00 = param2;
                }
                iVar19 = uVar12 - param3_00;
                pbVar15 = (byte *)(param1 + param3_00);
                do {
                  uStack_290 = CONCAT71(uStack_6f,uStack_70);
                  uStack_280 = uStack_60;
                  auStack_278 = auStack_58;
                  dStack_288 = (double)*pbVar15;
                  pbVar15 = pbVar15 + 1;
                  dStack_68 = dStack_288;
                  unnamed_function_7013(&ppppuStack_48,&uStack_290);
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
              }
              unnamed_function_241(&uStack_198,&ppppuStack_48);
              piVar4 = piStack_24;
              if ((piStack_24 != (int *)0x0) &&
                 (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                iVar19 = piVar4[2];
                if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              piVar4 = piStack_2c;
              if ((piStack_2c != (int *)0x0) &&
                 (iVar19 = piStack_2c[1], piStack_2c[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                iVar19 = piVar4[2];
                if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              piVar4 = piStack_34;
              if ((piStack_34 != (int *)0x0) &&
                 (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
                iVar19 = piVar4[2];
                if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
            }
          }
          else if (cVar1 == '\v') {
            iVar19 = unnamed_function_5295(param1,param2,param3_00,piVar10[0xd],(int)param5_00);
            if (iVar19 == 0) goto code_r0x805166b4;
          }
          else if (cVar1 == '\f') {
            if (param5 == 0) {
              uStack_28 = 0;
              piStack_24 = (int *)0x0;
              uStack_38 = 0;
              piStack_34 = (int *)0x0;
              piStack_30 = (int *)0x0;
              piStack_2c = (int *)0x0;
              ppppuStack_48 = (undefined4 *****)0x0;
              iStack_44 = 0;
              uStack_40 = 0;
              uStack_3c = 0;
              uVar17 = 0;
            }
            else {
              piStack_30 = (int *)0x0;
              piStack_2c = (int *)0x0;
              uStack_28 = 0;
              piStack_24 = (int *)0x0;
              uStack_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              piStack_34 = (int *)0x0;
              piStack_2c = (int *)export::_Znwm(0x18);
              piStack_2c[5] = 0;
              *piStack_2c = 0x1743b8;
              *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
              piStack_30 = piStack_2c + 3;
              uVar17 = 4;
            }
            ppppuStack_48 = (undefined4 ****)CONCAT31(ppppuStack_48._1_3_,uVar17);
            cVar1 = (char)piVar10[9];
            if (cVar1 == '\x01') {
              uVar12 = piVar10[4];
              if (uVar12 != 0) {
                bVar3 = false;
                uVar16 = 0;
                do {
                  if (param2 < uVar16 + iVar19 + param3 + 4) goto code_r0x805163b7;
                  if (param5 != 0) {
                    uStack_88 = 0;
                    uStack_80 = 0;
                    uStack_78 = 0;
                    uStack_98 = 2;
                    dStack_90 = (double)*(int *)(uVar16 + param1 + param3_00);
                    auStack_230 = ZEXT816(0);
                    uStack_220 = 0;
                    auStack_240._1_7_ = uStack_97;
                    auStack_240[0] = 2;
                    auStack_240._8_8_ = dStack_90;
                    unnamed_function_7013(&ppppuStack_48,auStack_240);
                    uVar12 = piVar10[4];
                  }
                  uVar16 = uVar16 + 4;
                } while (uVar16 < uVar12);
              }
code_r0x80516337:
              bVar3 = true;
              if (param5 != 0) {
                unnamed_function_241(&uStack_198,&ppppuStack_48);
                bVar3 = true;
              }
            }
            else {
              if (cVar1 == '\x02') {
                uVar12 = piVar10[4];
                if (uVar12 != 0) {
                  bVar3 = false;
                  uVar16 = 0;
                  do {
                    if (param2 < uVar16 + iVar19 + param3 + 2) goto code_r0x805163b7;
                    if (param5 != 0) {
                      uStack_b0 = 0;
                      uStack_a8 = 0;
                      uStack_a0 = 0;
                      uStack_c0 = 2;
                      dStack_b8 = (double)(int)*(short *)(uVar16 + param1 + param3_00);
                      auStack_208 = ZEXT816(0);
                      uStack_1f8 = 0;
                      auStack_218._1_7_ = uStack_bf;
                      auStack_218[0] = 2;
                      auStack_218._8_8_ = dStack_b8;
                      unnamed_function_7013(&ppppuStack_48,auStack_218);
                      uVar12 = piVar10[4];
                    }
                    uVar16 = uVar16 + 2;
                  } while (uVar16 < uVar12);
                }
                goto code_r0x80516337;
              }
              if (cVar1 == '\x03') {
                if (piVar10[4] != 0) {
                  bVar3 = false;
                  uVar12 = 0;
                  do {
                    if (param2 < iVar19 + param3 + 8 + uVar12) goto code_r0x805163b7;
                    if (param5 != 0) {
                      export::_ZNSt3__29to_stringEx
                                (&uStack_f8,*(undefined8 *)(uVar12 + param1 + param3_00));
                      uStack_e0 = 0;
                      uStack_e8 = 3;
                      puStack_d4 = (undefined4 *)export::_Znwm(0x18);
                      *puStack_d4 = 0x174328;
                      *(undefined8 *)(puStack_d4 + 1) = 0;
                      uStack_d0 = 0;
                      uStack_c8 = 0;
                      puStack_d4[5] = iStack_f0;
                      *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
                      puStack_d8 = puStack_d4 + 3;
                      uStack_f8 = 0;
                      iStack_f0 = 0;
                      uStack_1d0 = 0;
                      auStack_1f0._1_7_ = uStack_e7;
                      auStack_1f0[0] = uStack_e8;
                      auStack_1f0._8_8_ = uStack_e0;
                      auStack_1e0._4_4_ = puStack_d4;
                      auStack_1e0._0_4_ = puStack_d8;
                      auStack_1e0._8_8_ = 0;
                      unnamed_function_7013(&ppppuStack_48,auStack_1f0);
                      if (iStack_f0 < 0) {
                        unnamed_function_14769((undefined4)uStack_f8);
                      }
                    }
                    uVar12 = uVar12 + 8;
                  } while (uVar12 < (uint)piVar10[4]);
                }
                goto code_r0x80516337;
              }
              bVar3 = false;
              if ((piVar10[0xd] != 0) && (uVar12 = *(uint *)(piVar10[0xd] + 0xc), uVar12 != 0)) {
                if (uVar12 <= (uint)piVar10[4]) {
                  iVar19 = 0;
                  do {
                    uStack_118 = 0;
                    uStack_110 = 0;
                    piStack_10c = (int *)0x0;
                    uStack_108 = 0;
                    piStack_104 = (int *)0x0;
                    uStack_100 = 0;
                    piStack_fc = (int *)0x0;
                    uStack_120 = 0;
                    iVar18 = unnamed_function_5295
                                       (param1,param2,param3_00 + iVar19,piVar10[0xd],(int)param5_01
                                       );
                    if (iVar18 == 0) {
                      unnamed_function_517(&uStack_120);
                      bVar3 = false;
                      goto code_r0x805163b7;
                    }
                    if (param5 != 0) {
                      uStack_140 = uStack_118;
                      uStack_268 = CONCAT71(uStack_11f,uStack_120);
                      auStack_258._4_4_ = piStack_10c;
                      auStack_258._0_4_ = uStack_110;
                      auStack_258._8_4_ = uStack_108;
                      auStack_258._12_4_ = piStack_104;
                      uStack_110 = 0;
                      piStack_10c = (int *)0x0;
                      uStack_108 = 0;
                      piStack_104 = (int *)0x0;
                      uStack_248 = CONCAT44(piStack_fc,uStack_100);
                      uStack_100 = 0;
                      piStack_fc = (int *)0x0;
                      uStack_260 = uStack_118;
                      uStack_148 = uStack_268;
                      auStack_138 = auStack_258;
                      uStack_128 = uStack_248;
                      unnamed_function_7013(&ppppuStack_48,&uStack_268);
                    }
                    piVar4 = piStack_fc;
                    if ((piStack_fc != (int *)0x0) &&
                       (iVar18 = piStack_fc[1], piStack_fc[1] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
                      iVar18 = piVar4[2];
                      if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                      }
                    }
                    piVar4 = piStack_104;
                    if ((piStack_104 != (int *)0x0) &&
                       (iVar18 = piStack_104[1], piStack_104[1] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
                      iVar18 = piVar4[2];
                      if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                      }
                    }
                    piVar4 = piStack_10c;
                    if ((piStack_10c != (int *)0x0) &&
                       (iVar18 = piStack_10c[1], piStack_10c[1] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
                      iVar18 = piVar4[2];
                      if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                      }
                    }
                    iVar19 = uVar12 + iVar19;
                  } while (uVar12 + iVar19 <= (uint)piVar10[4]);
                }
                goto code_r0x80516337;
              }
            }
code_r0x805163b7:
            piVar4 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar19 = piVar4[2];
              if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar19 = piStack_2c[1], piStack_2c[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar19 = piVar4[2];
              if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar19 = piVar4[2];
              if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            if (!bVar3) goto code_r0x805166b4;
          }
          else if (param5 != 0) {
            dStack_190 = 0.0;
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            uStack_180 = 0;
            piStack_17c = (int *)0x0;
            uStack_178 = 0;
            piStack_174 = (int *)0x0;
            uStack_198 = 0;
          }
        }
code_r0x805164bd:
        piVar4 = piStack_174;
        uVar7 = uStack_178;
        if (param5 != 0) {
          iVar19 = (int)*(char *)((int)piVar10 + 0xb);
          iStack_19c = piVar10[1];
          if (-1 < iVar19) {
            iStack_19c = iVar19;
          }
          iStack_1a0 = *piVar10;
          if (-1 < iVar19) {
            iStack_1a0 = (int)piVar10;
          }
          piStack_1a4 = piStack_174;
          uStack_1a8 = uStack_178;
          auStack_2c0._1_7_ = uStack_197;
          auStack_2c0[0] = uStack_198;
          auStack_2c0._8_8_ = dStack_190;
          auStack_2b0._4_4_ = piStack_184;
          auStack_2b0._0_4_ = piStack_188;
          auStack_2b0._8_4_ = uStack_180;
          auStack_2b0._12_4_ = piStack_17c;
          piStack_188 = (int *)0x0;
          piStack_184 = (int *)0x0;
          uStack_180 = 0;
          piStack_17c = (int *)0x0;
          uStack_178 = 0;
          piStack_174 = (int *)0x0;
          uStack_298 = CONCAT44(iStack_19c,iStack_1a0);
          uStack_2a0 = CONCAT44(piVar4,uVar7);
          auStack_1c8 = auStack_2c0;
          auStack_1b8 = auStack_2b0;
          unnamed_function_7016(&uStack_170,&uStack_298,auStack_2c0);
        }
        piVar4 = piStack_174;
        if ((piStack_174 != (int *)0x0) &&
           (iVar19 = piStack_174[1], piStack_174[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
          iVar19 = piVar4[2];
          if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_17c;
        if ((piStack_17c != (int *)0x0) &&
           (iVar19 = piStack_17c[1], piStack_17c[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
          iVar19 = piVar4[2];
          if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar19 = piStack_184[1], piStack_184[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar19 = piVar4[2];
          if ((iVar19 == 0) || (piVar4[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar10 = piVar10 + 0xe;
      } while (piVar10 != piVar11);
    }
    uVar7 = 1;
    if (param5 != 0) {
      unnamed_function_241(param5,&uStack_170);
      uVar7 = 1;
    }
code_r0x805167bb:
    piVar10 = uStack_150._4_4_;
    if ((uStack_150._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar19 = piStack_154[1], piStack_154[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  return uVar7;
}



/* F5296   WASM index 5296  Address 0x805168c6 */

undefined1 (*) [16]
unnamed_function_5296(undefined1 (*param1) [16],undefined4 param2,undefined8 *param3,int param4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  uStack_10 = *param3;
  uStack_8 = uStack_10;
  iVar1 = unnamed_function_5292(&uStack_10);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x175d64;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    iVar5 = iVar4 + param4 * 4;
    iVar6 = iVar5 + 8;
    if (iVar6 != 0) {
      if (iVar6 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar3 = export::_Znwm(iVar6);
      puVar2[5] = iVar6;
      puVar2[3] = uVar3;
      if (iVar6 != 0) {
        memory_fill(0,iVar6,0,uVar3);
      }
      puVar2[4] = iVar6;
    }
    *(undefined4 **)*param1 = puVar2 + 3;
    piVar7 = *(int **)(*param1 + 4);
    *(undefined4 **)(*param1 + 4) = puVar2;
    if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar6 = piVar7[2];
      if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    *(int *)**(undefined4 **)*param1 = iVar5 + 4;
    *(undefined4 *)(**(int **)*param1 + 4) = param2;
    *(int *)(*param1 + 0xc) = iVar1;
    *(undefined4 *)(*param1 + 8) = 8;
    puVar2 = (undefined4 *)export::_Znwm(0x10);
    *(undefined1 *)(puVar2 + 3) = 1;
    *puVar2 = 0x1745a4;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined4 **)param1[1] = puVar2 + 3;
    piVar7 = *(int **)(param1[1] + 4);
    *(undefined4 **)(param1[1] + 4) = puVar2;
    if ((piVar7 != (int *)0x0) && (iVar1 = piVar7[1], piVar7[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar1 = piVar7[2];
      if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    *(int *)(param1[1] + 0xc) = param4;
    *(int *)(param1[1] + 8) = iVar4 + 8;
  }
  return param1;
}



/* F5297   WASM index 5297  Address 0x80516ada */

uint unnamed_function_5297(int param1,uint param2,int param3,int param4,undefined4 *param5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar5 = (int)*(char *)((int)param5 + 0xb);
  iVar1 = param5[1];
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  uVar6 = *(uint *)(param4 + 0x10) >> 1;
  iVar7 = uVar6 - 1;
  iVar3 = iVar1;
  if (iVar7 <= iVar1) {
    iVar3 = iVar7;
  }
  iVar7 = iVar3;
  if (((int)uVar6 <= iVar1) && (0 < iVar3)) {
    puVar8 = (undefined4 *)*param5;
    if (-1 < iVar5) {
      puVar8 = param5;
    }
    iVar7 = iVar3 + -1;
    if ((*(ushort *)((iVar3 + -1) * 2 + (int)puVar8) & 0xfc00) != 0xd800) goto code_r0x80516b60;
  }
  iVar3 = iVar7;
  if (iVar3 < 1) {
    return 1;
  }
code_r0x80516b60:
  uVar6 = 0;
  if (param3 + 2U <= param2) {
    puVar2 = (undefined2 *)(param1 + param3);
    puVar8 = (undefined4 *)*param5;
    if (-1 < iVar5) {
      puVar8 = param5;
    }
    *puVar2 = *(undefined2 *)puVar8;
    if (iVar3 == 1) {
      return 1;
    }
    if (param3 + 4U <= param2) {
      puVar8 = (undefined4 *)*param5;
      if (-1 < *(char *)((int)param5 + 0xb)) {
        puVar8 = param5;
      }
      puVar2[1] = *(undefined2 *)((int)puVar8 + 2);
      if (iVar3 == 2) {
        return 1;
      }
      if (param3 + 6U <= param2) {
        puVar8 = (undefined4 *)*param5;
        if (-1 < *(char *)((int)param5 + 0xb)) {
          puVar8 = param5;
        }
        puVar2[2] = *(undefined2 *)(puVar8 + 1);
        if (iVar3 == 3) {
          return 1;
        }
        if (param3 + 8U <= param2) {
          puVar8 = (undefined4 *)*param5;
          if (-1 < *(char *)((int)param5 + 0xb)) {
            puVar8 = param5;
          }
          puVar2[3] = *(undefined2 *)((int)puVar8 + 6);
          if (iVar3 == 4) {
            return 1;
          }
          if (param3 + 10U <= param2) {
            puVar8 = (undefined4 *)*param5;
            if (-1 < *(char *)((int)param5 + 0xb)) {
              puVar8 = param5;
            }
            puVar2[4] = *(undefined2 *)(puVar8 + 2);
            uVar6 = 1;
            if (iVar3 != 5) {
              iVar3 = iVar3 + -5;
              iVar1 = 0;
              do {
                uVar4 = iVar1 + param3 + 0xc;
                uVar6 = (uint)(uVar4 <= param2);
                if (param2 < uVar4) {
                  return uVar6;
                }
                puVar8 = (undefined4 *)*param5;
                if (-1 < *(char *)((int)param5 + 0xb)) {
                  puVar8 = param5;
                }
                *(undefined2 *)((int)puVar2 + iVar1 + 10) =
                     *(undefined2 *)((int)puVar8 + iVar1 + 10);
                iVar1 = iVar1 + 2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
          }
        }
      }
    }
  }
  return uVar6;
}



/* F5298   WASM index 5298  Address 0x80516ca8 */

void unnamed_function_5298(int *param1,int param2,int param3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param1[3];
  if (uVar1 == 0) {
    uVar4 = param1[1];
    iVar2 = *param1;
  }
  else {
    iVar2 = *param1;
    uVar4 = param1[1];
    if (uVar4 >> 1 <= uVar1) {
      iVar3 = uVar4 - uVar1;
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,iVar2 + uVar1,iVar2);
      }
      param1[3] = 0;
      iVar3 = iVar3 + iVar2;
      iVar2 = *param1;
      uVar4 = iVar3 - iVar2;
      param1[1] = uVar4;
    }
  }
  unnamed_function_1591(param1,uVar4 + iVar2,param2,param2 + param3,param3);
  return;
}



/* F5299   WASM index 5299  Address 0x80516d27 */

uint unnamed_function_5299(int *param1,undefined4 *param2)

{
  uint uVar1;
  int *piVar2;
  int param3;
  int iVar3;
  undefined8 uStack_8;
  
  uVar1 = param1[1] - param1[3];
  if (uVar1 < 4) {
    return 0;
  }
  piVar2 = (int *)(*param1 + param1[3]);
  param3 = *piVar2;
  if (param3 - 4U < 0x1ffd) {
    if (uVar1 < param3 + 4U) {
      return 0;
    }
    unnamed_function_7003(&uStack_8,piVar2 + 1,param3);
    piVar2 = (int *)param2[2];
    *(undefined8 *)(param2 + 1) = uStack_8;
    uStack_8 = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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
    *param2 = **(undefined4 **)param2[1];
    iVar3 = param1[3] + param3 + 4U;
    param1[3] = iVar3;
    if (iVar3 != param1[1]) {
      return 1;
    }
  }
  param1[3] = 0;
  param1[1] = 0;
  return (uint)(param3 - 4U < 0x1ffd);
}


