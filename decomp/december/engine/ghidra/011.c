
/* F1100   WASM index 1100  Address 0x801422ad */

void unnamed_function_1100(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1083(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1101   WASM index 1101  Address 0x801422be */

int * unnamed_function_1101(int *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  piVar3 = (int *)export::_Znwm(0x18);
  piVar3[2] = 0;
  piVar3[0] = 0;
  piVar3[1] = 0;
  uVar5 = param1[1];
  if (uVar5 != 0) {
    if (0x1fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = (undefined4 *)*param1;
    puVar4 = (undefined4 *)export::_Znwm(uVar5 * 8);
    piVar3[2] = uVar5;
    *piVar3 = (int)puVar4;
    uVar7 = uVar5 * 8 - 8;
    puVar1 = puVar6;
    puVar2 = puVar4;
    if ((uVar7 & 8) == 0) {
      *puVar4 = *puVar6;
      iVar8 = puVar6[1];
      puVar4[1] = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar1 = puVar6 + 2;
      puVar2 = puVar4 + 2;
    }
    if (uVar7 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar8 = puVar1[1];
        puVar2[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar8 = puVar1[3];
        puVar2[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar6 + uVar5 * 2);
    }
    piVar3[1] = (int)puVar2 - (int)puVar4 >> 3;
  }
  *(undefined8 *)(piVar3 + 3) = *(undefined8 *)(param1 + 3);
  iVar8 = param1[5];
  piVar3[5] = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  return piVar3;
}



/* F1102   WASM index 1102  Address 0x8014241c */

void unnamed_function_1102(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param1 != (int *)0x0) {
    piVar1 = (int *)param1[5];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = *param1;
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1[1] != 0) {
        iVar3 = param1[1] << 3;
        do {
          piVar1 = *(int **)(iVar3 + iVar2 + -4);
          if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar4 = piVar1[2];
            if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          iVar3 = iVar3 + -8;
        } while (iVar3 != 0);
        iVar3 = *param1;
      }
      param1[1] = iVar2 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1103   WASM index 1103  Address 0x80142526 */

void unnamed_function_1103(undefined4 *param1,undefined1 (*param2) [16])

{
  int iVar1;
  char *pcVar2;
  undefined4 param1_00;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_1073(param2);
  if (iVar1 != 0) {
    uStack_8 = 0x133f60;
    uStack_4 = 4;
    uStack_30 = 0x400133f60;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
    if (*pcVar2 == '\x04') {
      uStack_10 = 0x12f4d9;
      uStack_c = 3;
      uStack_38 = 0x30012f4d9;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_38);
      if (*pcVar2 == '\x03') {
        uStack_14 = 3;
        uStack_18 = 0x12f4d9;
        uStack_40 = 0x30012f4d9;
        param1_00 = unnamed_function_7014(*param1,&uStack_40);
        uStack_24 = 3;
        uStack_28 = 0x12f4d9;
        uStack_48 = 0x30012f4d9;
        pcVar2 = (char *)unnamed_function_7014(param2,&uStack_48);
        piVar4 = (int *)0x1c0b90;
        if (*pcVar2 == '\x03') {
          piVar4 = *(int **)(pcVar2 + 0x10);
        }
        iVar1 = (int)*(char *)((int)piVar4 + 0xb);
        iStack_1c = piVar4[1];
        if (-1 < iVar1) {
          iStack_1c = iVar1;
        }
        iStack_20 = *piVar4;
        if (-1 < iVar1) {
          iStack_20 = (int)piVar4;
        }
        uStack_50 = CONCAT44(iStack_1c,iStack_20);
        pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_50);
        if (*pcVar2 == '\x03') {
          piVar4 = (int *)param1[1];
          if (piVar4[1] == piVar4[2]) {
            puVar3 = (undefined1 *)unnamed_function_551(piVar4,param2);
          }
          else {
            pauVar5 = (undefined1 (*) [16])(*piVar4 + piVar4[1] * 0x28);
            *pauVar5 = *param2;
            *(undefined4 *)pauVar5[1] = *(undefined4 *)param2[1];
            iVar1 = *(int *)(param2[1] + 4);
            *(int *)(pauVar5[1] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)(pauVar5[1] + 8) = *(undefined4 *)(param2[1] + 8);
            iVar1 = *(int *)(param2[1] + 0xc);
            *(int *)(pauVar5[1] + 0xc) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)pauVar5[2] = *(undefined4 *)param2[2];
            iVar1 = *(int *)(param2[2] + 4);
            *(int *)(pauVar5[2] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            puVar3 = pauVar5[2] + 8;
          }
          piVar4[1] = ((int)puVar3 - *piVar4) / 0x28;
        }
      }
    }
  }
  return;
}



/* F1104   WASM index 1104  Address 0x80142708 */

void unnamed_function_1104(undefined4 param1)

{
  unnamed_function_154(0x1df75c);
  return;
}



/* F1105   WASM index 1105  Address 0x80142714 */

void unnamed_function_1105(int *param1,char *param2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *param1_00;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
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
  undefined8 uStack_8;
  
  param1_00 = (undefined4 *)*param1;
  iVar1 = unnamed_function_7010(param2);
  pcVar2 = param2;
  if (iVar1 != 0) {
    uStack_c = 1;
    uStack_10 = 0x13b833;
    uStack_60 = 0x10013b833;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_60);
  }
  if (*pcVar2 == '\x05') {
    uStack_14 = 1;
    uStack_18 = 0x136f05;
    uStack_68 = 0x100136f05;
    pcVar3 = (char *)unnamed_function_7014(pcVar2,&uStack_68);
    if (*pcVar3 == '\x02') {
      uStack_1c = 1;
      uStack_20 = 0x147b26;
      uStack_70 = 0x100147b26;
      pcVar3 = (char *)unnamed_function_7014(pcVar2,&uStack_70);
      if (*pcVar3 == '\x03') {
        uStack_24 = 1;
        uStack_28 = 0x136f05;
        uStack_88 = 0x100136f05;
        pcVar3 = (char *)unnamed_function_7014(pcVar2,&uStack_88);
        if ((0xfd < (byte)(*pcVar3 - 3U)) && (iVar1 = (int)*(double *)(pcVar3 + 8), 0 < iVar1)) {
          uStack_2c = 1;
          uStack_30 = 0x147b26;
          uStack_90 = 0x100147b26;
          pcVar2 = (char *)unnamed_function_7014(pcVar2,&uStack_90);
          goto code_r0x801428dc;
        }
        goto code_r0x801428c4;
      }
    }
  }
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    uStack_24 = 1;
    uStack_28 = 0x136f05;
    uStack_78 = 0x100136f05;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_78);
    if (*pcVar3 == '\x02') {
      uStack_2c = 1;
      uStack_30 = 0x136f05;
      uStack_80 = 0x100136f05;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_80);
      if (((0xfd < (byte)(*pcVar3 - 3U)) && (iVar1 = (int)*(double *)(pcVar3 + 8), 0 < iVar1)) &&
         (*pcVar2 == '\x03')) {
code_r0x801428dc:
        uVar6 = 0x1c0b90;
        if (*pcVar2 == '\x03') {
          uVar6 = *(undefined4 *)(pcVar2 + 0x10);
        }
        unnamed_function_1086(&pcStack_38,uVar6);
        uVar6 = *param1_00;
        iVar7 = param1_00[1];
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        iStack_3c = 0x176074;
        uStack_40 = 0x35f;
        puVar4 = (undefined4 *)export::_Znwm(0xc);
        pcVar2 = pcStack_38;
        puVar4[2] = iVar1;
        puVar4[1] = iVar7;
        *puVar4 = uVar6;
        uStack_48 = CONCAT44(uStack_48._4_4_,puVar4);
        if (*pcStack_38 == '\x01') {
          if (pcStack_38[1] == '\0') {
            unnamed_function_1108(&uStack_48,pcStack_38 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
            puVar5 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&uStack_48);
          }
          else {
            puVar5 = (undefined8 *)
                     (*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
            *puVar5 = uStack_48;
            *(undefined4 *)(puVar5 + 1) = uStack_40;
            *(int *)((int)puVar5 + 0xc) = iStack_3c;
            if (*(int *)(iStack_3c + 4) != 0) {
              uStack_40 = 0;
              iStack_3c = 0x1743cc;
            }
            puVar5 = puVar5 + 2;
          }
          *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
        }
        uVar6 = *param1_00;
        iVar1 = param1_00[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        iVar7 = 0x176084;
        iStack_4c = 0x176084;
        uStack_50 = 0x360;
        puStack_58 = (undefined4 *)export::_Znwm(8);
        puStack_58[1] = iVar1;
        *puStack_58 = uVar6;
        if (*pcStack_38 == '\x01') {
          if (pcStack_38[1] == '\x01') {
            uStack_98 = 0;
            uStack_8 = 0;
            unnamed_function_258(puStack_58,&uStack_98);
          }
        }
        else {
          if (*(int *)(pcStack_38 + 0x28) == *(int *)(pcStack_38 + 0x2c)) {
            puVar5 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x24,&puStack_58);
          }
          else {
            puVar5 = (undefined8 *)
                     (*(int *)(pcStack_38 + 0x24) + *(int *)(pcStack_38 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar5 + 0xc) = 0x176084;
            *puVar5 = CONCAT44(uStack_54,puStack_58);
            *(undefined4 *)(puVar5 + 1) = 0x360;
            iStack_4c = 0x1743cc;
            uStack_50 = 0;
            puVar5 = puVar5 + 2;
          }
          *(int *)(pcStack_38 + 0x28) = (int)puVar5 - *(int *)(pcStack_38 + 0x24) >> 4;
          iVar7 = iStack_4c;
        }
        if (*(uint *)(iVar7 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_58);
        }
        if (*(uint *)(iStack_3c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((undefined4)uStack_48);
        }
        if (piStack_34 == (int *)0x0) {
          return;
        }
        iVar1 = piStack_34[1];
        piStack_34[1] = iVar1 + -1;
        if (iVar1 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar1 = piStack_34[2];
        if ((iVar1 != 0) && (piStack_34[2] = iVar1 + -1, iVar1 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        return;
      }
    }
  }
code_r0x801428c4:
  uStack_a0 = 0;
  uStack_48 = 0;
  unnamed_function_258(param1_00,&uStack_a0);
  return;
}



/* F1106   WASM index 1106  Address 0x80142b7c */

void unnamed_function_1106(int *param1,int *param2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  int *param1_00;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int aiStack_14 [3];
  undefined4 uStack_8;
  undefined8 *puStack_4;
  
  lVar1 = 0;
  if (*param2 != 0) {
    piVar8 = (int *)*param1;
    param1_00 = piVar8 + 4;
    iVar9 = piVar8[2];
    iVar10 = piVar8[3];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    puVar4[0x28] = iVar10;
    puVar4[0x27] = iVar9;
    *(undefined1 *)(puVar4 + 4) = 10;
    iVar9 = *piVar8;
    aiStack_14[1] = 1;
    aiStack_14[0] = 0x1306a5;
    uStack_40 = 0x1001306a5;
    uVar5 = unnamed_function_7014(param1_00,&uStack_40);
    pcVar6 = (char *)unnamed_function_7012(uVar5,0);
    puVar11 = (undefined8 *)0x1c0b90;
    if (*pcVar6 == '\x03') {
      puVar11 = *(undefined8 **)(pcVar6 + 0x10);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar11 + 1);
      uStack_20 = *puVar11;
    }
    puStack_28 = &uStack_20;
    unnamed_function_945(aiStack_14,iVar9 + 0x1b0,&puStack_28);
    *(undefined4 **)(aiStack_14[0] + 0x1c) = puVar4 + 4;
    piVar12 = *(int **)(aiStack_14[0] + 0x20);
    *(undefined4 **)(aiStack_14[0] + 0x20) = puVar4;
    if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((int)uStack_20);
    }
    iVar9 = *param2;
    iVar10 = param2[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    puVar4[0x28] = iVar10;
    puVar4[0x27] = iVar9;
    *(undefined1 *)(puVar4 + 4) = 10;
    iVar9 = *piVar8;
    aiStack_14[1] = 1;
    aiStack_14[0] = 0x1306a5;
    uStack_48 = 0x1001306a5;
    uVar5 = unnamed_function_7014(param1_00,&uStack_48);
    pcVar6 = (char *)unnamed_function_7012(uVar5,1);
    puVar11 = (undefined8 *)0x1c0b90;
    if (*pcVar6 == '\x03') {
      puVar11 = *(undefined8 **)(pcVar6 + 0x10);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar11 + 1);
      uStack_20 = *puVar11;
    }
    puStack_28 = &uStack_20;
    unnamed_function_945(aiStack_14,iVar9 + 0x1b0,&puStack_28);
    *(undefined4 **)(aiStack_14[0] + 0x1c) = puVar4 + 4;
    piVar12 = *(int **)(aiStack_14[0] + 0x20);
    *(undefined4 **)(aiStack_14[0] + 0x20) = puVar4;
    if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((int)uStack_20);
    }
    uStack_24 = 1;
    puStack_28 = (undefined8 *)0x147fbe;
    uStack_50 = 0x100147fbe;
    pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_50);
    if ((*pcVar6 == '\x04') && (iVar9 = unnamed_function_7011(pcVar6), iVar9 == 4)) {
      pcVar7 = (char *)unnamed_function_7012(pcVar6,0);
      if (*pcVar7 == '\x02') {
        lVar14 = *(longlong *)(pcVar7 + 8);
        if (0xffdfffffffffffff < (ulonglong)(lVar14 << 1)) {
          lVar14 = 0;
        }
      }
      else {
        lVar14 = 0;
      }
      pcVar7 = (char *)unnamed_function_7012(pcVar6,1);
      lVar2 = lVar1;
      if ((*pcVar7 == '\x02') &&
         (lVar2 = *(longlong *)(pcVar7 + 8),
         0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar7 + 8) << 1))) {
        lVar2 = lVar1;
      }
      pcVar7 = (char *)unnamed_function_7012(pcVar6,2);
      if (*pcVar7 == '\x02') {
        lVar1 = *(longlong *)(pcVar7 + 8);
        if (0xffdfffffffffffff < (ulonglong)(lVar1 << 1)) {
          lVar1 = 0;
        }
      }
      else {
        lVar1 = 0;
      }
      pcVar6 = (char *)unnamed_function_7012(pcVar6,3);
      lVar3 = 0;
      if ((*pcVar6 == '\x02') &&
         (lVar3 = *(longlong *)(pcVar6 + 8),
         0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar6 + 8) << 1))) {
        lVar3 = 0;
      }
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      *(longlong *)(puVar4 + 0xc) = lVar3;
      *(longlong *)(puVar4 + 10) = lVar1;
      *(longlong *)(puVar4 + 8) = lVar2;
      *(longlong *)(puVar4 + 6) = lVar14;
      *(undefined1 *)(puVar4 + 4) = 6;
      iVar9 = *piVar8;
      aiStack_14[1] = 1;
      aiStack_14[0] = 0x1306a5;
      uStack_70 = 0x1001306a5;
      uVar5 = unnamed_function_7014(param1_00,&uStack_70);
      pcVar6 = (char *)unnamed_function_7012(uVar5,2);
      puVar11 = (undefined8 *)0x1c0b90;
      if (*pcVar6 == '\x03') {
        puVar11 = *(undefined8 **)(pcVar6 + 0x10);
      }
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar11 + 1);
        uStack_20 = *puVar11;
      }
      puStack_30 = &uStack_20;
      unnamed_function_945(aiStack_14,iVar9 + 0x1b0,&puStack_30);
      *(undefined4 **)(aiStack_14[0] + 0x1c) = puVar4 + 4;
      piVar12 = *(int **)(aiStack_14[0] + 0x20);
      *(undefined4 **)(aiStack_14[0] + 0x20) = puVar4;
      if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar9 = piVar12[2];
        if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((int)uStack_20);
      }
    }
    else {
      uStack_2c = 8;
      puStack_30 = (undefined8 *)0x13d310;
      uStack_58 = 0x80013d310;
      pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_58);
      if (*pcVar6 == '\x02') {
        lVar14 = *(longlong *)(pcVar6 + 8);
        if (0xffdfffffffffffff < (ulonglong)(lVar14 << 1)) {
          lVar14 = 0;
        }
      }
      else {
        lVar14 = 0;
      }
      uStack_34 = 5;
      uStack_38 = 0x145516;
      uStack_60 = 0x500145516;
      pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_60);
      lVar2 = lVar1;
      if ((*pcVar6 == '\x02') &&
         (lVar2 = *(longlong *)(pcVar6 + 8),
         0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar6 + 8) << 1))) {
        lVar2 = lVar1;
      }
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      *(undefined1 (*) [16])(puVar4 + 10) = ZEXT816(0);
      *(longlong *)(puVar4 + 8) = lVar2;
      *(longlong *)(puVar4 + 6) = lVar14;
      *(undefined1 *)(puVar4 + 4) = 6;
      iVar9 = *piVar8;
      aiStack_14[1] = 1;
      aiStack_14[0] = 0x1306a5;
      uStack_68 = 0x1001306a5;
      uVar5 = unnamed_function_7014(param1_00,&uStack_68);
      pcVar6 = (char *)unnamed_function_7012(uVar5,2);
      puVar11 = (undefined8 *)0x1c0b90;
      if (*pcVar6 == '\x03') {
        puVar11 = *(undefined8 **)(pcVar6 + 0x10);
      }
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar11 + 1);
        uStack_20 = *puVar11;
      }
      puStack_4 = &uStack_20;
      unnamed_function_945(aiStack_14,iVar9 + 0x1b0,&puStack_4);
      *(undefined4 **)(aiStack_14[0] + 0x1c) = puVar4 + 4;
      piVar12 = *(int **)(aiStack_14[0] + 0x20);
      *(undefined4 **)(aiStack_14[0] + 0x20) = puVar4;
      if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar9 = piVar12[2];
        if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((int)uStack_20);
      }
    }
    aiStack_14[1] = 3;
    aiStack_14[0] = 0x140bbe;
    iVar9 = *piVar8;
    uStack_78 = 0x300140bbe;
    pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_78);
    uStack_8 = 0x1c0b90;
    if (*pcVar6 == '\x03') {
      uStack_8 = *(undefined4 *)(pcVar6 + 0x10);
    }
    puStack_4 = (undefined8 *)(iVar9 + 0xc4);
    unnamed_function_1092(&uStack_20,&puStack_4,uStack_8,&uStack_8);
    if (*(char *)((int)uStack_20 + 0x27) < '\0') {
      *(undefined4 *)((int)uStack_20 + 0x20) = 0;
      puVar13 = *(undefined1 **)((int)uStack_20 + 0x1c);
    }
    else {
      *(undefined1 *)((int)uStack_20 + 0x27) = 0;
      puVar13 = (undefined1 *)((int)uStack_20 + 0x1c);
    }
    *puVar13 = 0;
    unnamed_function_1093(*piVar8,param1_00);
    *(int *)(*piVar8 + 0xd0) = *(int *)(*piVar8 + 0xd0) + 1;
  }
  return;
}



/* F1107   WASM index 1107  Address 0x801433fd */

int unnamed_function_1107(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F1108   WASM index 1108  Address 0x801435ae */

void unnamed_function_1108(int *param1,int *param2)

{
  undefined4 uVar1;
  int param1_00;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int param3;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int aiStack_14 [2];
  undefined8 uStack_c;
  int iStack_4;
  
  param1_00 = *param1;
  puVar2 = (undefined4 *)*param2;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[1];
    param3 = *(int *)(param1_00 + 8);
    if (iVar3 == param3 * param3 * 4) {
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        if (iVar3 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar4 = *puVar2;
        uVar1 = export::_Znwm(iVar3);
        memory_copy(0,0,iVar3,uVar4,uVar1);
      }
      uStack_c = CONCAT44(iVar3,uVar1);
      iStack_4 = iVar3;
      unnamed_function_6946(aiStack_14,&uStack_c,param3,param3,0x3ff,0x3f1);
      iVar3 = (int)uStack_c;
      if ((int)uStack_c != 0) {
        uStack_c = uStack_c & 0xffffffff;
        unnamed_function_14769(iVar3);
      }
      *(undefined2 *)(aiStack_14[0] + 0x60) = 0;
      *(undefined8 *)(aiStack_14[0] + 0x48) = 0x3ee000003ee;
      *(undefined8 *)(aiStack_14[0] + 0x3c) = 0x3e8000003e8;
      *(int *)(aiStack_14[0] + 0xfc) = *(int *)(aiStack_14[0] + 0xfc) + 1;
      iVar3 = *(int *)(aiStack_14[0] + 0x154);
      if (*(int *)(aiStack_14[0] + 0x154) == 0) {
        iVar3 = aiStack_14[0];
      }
      if (*(char *)(iVar3 + 0x174) == '\0') {
        *(int *)(iVar3 + 0x15c) = *(int *)(iVar3 + 0x15c) + 1;
      }
      unnamed_function_258(param1_00,auStack_20);
      return;
    }
  }
  uStack_28 = 0;
  uStack_c = 0;
  unnamed_function_258(param1_00,&uStack_28);
  return;
}



/* F1109   WASM index 1109  Address 0x801436f7 */

undefined4 * unnamed_function_1109(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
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
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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



/* F1110   WASM index 1110  Address 0x801437d7 */

void unnamed_function_1110(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1107(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1111   WASM index 1111  Address 0x801437e8 */

int * unnamed_function_1111(int *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 *param1_00;
  undefined8 *puVar10;
  int iVar11;
  
  piVar3 = (int *)export::_Znwm(0x20);
  piVar3[2] = 0;
  piVar3[0] = 0;
  piVar3[1] = 0;
  uVar6 = param1[1];
  if (uVar6 != 0) {
    if (0x1fffffff < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar7 = (undefined4 *)*param1;
    puVar4 = (undefined4 *)export::_Znwm(uVar6 * 8);
    piVar3[2] = uVar6;
    *piVar3 = (int)puVar4;
    uVar8 = uVar6 * 8 - 8;
    puVar1 = puVar7;
    puVar2 = puVar4;
    if ((uVar8 & 8) == 0) {
      *puVar4 = *puVar7;
      iVar11 = puVar7[1];
      puVar4[1] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      puVar1 = puVar7 + 2;
      puVar2 = puVar4 + 2;
    }
    if (uVar8 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar11 = puVar1[1];
        puVar2[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar11 = puVar1[3];
        puVar2[3] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar7 + uVar6 * 2);
    }
    piVar3[1] = (int)puVar2 - (int)puVar4 >> 3;
  }
  piVar3[5] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  uVar6 = param1[4];
  if (uVar6 != 0) {
    if (0x15555555 < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar9 = param1[3];
    iVar5 = export::_Znwm(uVar6 * 0xc);
    piVar3[5] = uVar6;
    piVar3[3] = iVar5;
    iVar11 = 0;
    do {
      param1_00 = (undefined8 *)(iVar5 + iVar11);
      puVar10 = (undefined8 *)(iVar11 + iVar9);
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar10 + 1);
        *param1_00 = *puVar10;
      }
      iVar11 = iVar11 + 0xc;
    } while (uVar6 * 0xc != iVar11);
    piVar3[4] = iVar11 / 0xc;
  }
  piVar3[6] = param1[6];
  iVar11 = param1[7];
  piVar3[7] = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  return piVar3;
}



/* F1112   WASM index 1112  Address 0x801439f2 */

void unnamed_function_1112(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1072(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1113   WASM index 1113  Address 0x80143a03 */

void unnamed_function_1113(int *param1,int param2,uint param3,int param4,int param5,int param6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  float fVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  unkbyte10 Var12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  int iVar35;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  uint uVar39;
  double dVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  double dVar47;
  undefined1 auVar53 [16];
  float fVar46;
  double dVar48;
  float fVar56;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  double dVar57;
  undefined1 auVar58 [16];
  
  if (((param3 != 0) && (param2 != 0)) && (param4 != 0)) {
    if (param1[1] == 0) {
      iVar35 = *param1;
      uVar36 = param1[2];
      if (uVar36 < 0x4000) {
        if (iVar35 != 0) {
          unnamed_function_14769(iVar35);
          uVar36 = 0;
        }
        uVar38 = 0x4000;
        if (0x4000 < uVar36 << 1) {
          uVar38 = uVar36 << 1;
        }
        iVar35 = export::_Znwm(uVar38);
        param1[2] = uVar38;
        *param1 = iVar35;
        memory_fill(0,0x4000,0,iVar35);
        iVar35 = 0x4000;
      }
      else {
        memory_fill(0,0x4000,0,iVar35);
        iVar35 = (iVar35 - *param1) + 0x4000;
      }
      param1[1] = iVar35;
    }
    uVar36 = param5 + 2;
    iVar35 = param5;
    while (uVar36 < (uint)(param5 + param6)) {
      puVar37 = (uint *)(param4 + iVar35 * 4);
      uVar38 = *puVar37;
      if (((uVar38 < param3) && (uVar39 = puVar37[1], uVar39 < param3)) &&
         (uVar36 = *(uint *)(param4 + uVar36 * 4), uVar36 < param3)) {
        uVar2 = *(undefined8 *)(param2 + uVar38 * 8);
        uVar3 = *(undefined8 *)(param2 + uVar36 * 8);
        uVar22 = (undefined1)((ulonglong)uVar2 >> 8);
        uVar23 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar24 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar25 = (undefined1)uVar3;
        uVar26 = (undefined1)((ulonglong)uVar3 >> 8);
        uVar27 = (undefined1)((ulonglong)uVar3 >> 0x10);
        uVar28 = (undefined1)((ulonglong)uVar3 >> 0x18);
        uVar4 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,(float)uVar2))));
        auVar5[8] = (char)uVar2;
        auVar5._0_8_ = uVar4;
        auVar5[9] = uVar22;
        auVar5[10] = uVar23;
        auVar5[0xb] = uVar24;
        auVar58[0xc] = (char)uVar2;
        auVar58._0_12_ = auVar5;
        auVar58[0xd] = uVar22;
        auVar58[0xe] = uVar23;
        auVar58[0xf] = uVar24;
        auVar42._0_4_ = (float)uVar2 * 128.0;
        auVar42._4_4_ = (float)((ulonglong)uVar4 >> 0x20) * 128.0;
        auVar42._8_4_ = auVar5._8_4_ * 128.0;
        auVar42._12_4_ = auVar58._12_4_ * 128.0;
        dVar40 = (double)auVar42._0_4_;
        fVar6 = (float)((ulonglong)uVar2 >> 0x20);
        fVar45 = fVar6 * 128.0;
        dVar47 = (double)fVar45;
        uVar2 = *(undefined8 *)(param2 + uVar39 * 8);
        uVar4 = CONCAT17((char)((ulonglong)uVar2 >> 0x18),
                         CONCAT16((char)((ulonglong)uVar2 >> 0x10),
                                  CONCAT15((char)((ulonglong)uVar2 >> 8),
                                           CONCAT14((char)uVar2,(float)uVar3))));
        auVar7[8] = uVar25;
        auVar7._0_8_ = uVar4;
        auVar7[9] = uVar26;
        auVar7[10] = uVar27;
        auVar7[0xb] = uVar28;
        auVar54[0xc] = uVar25;
        auVar54._0_12_ = auVar7;
        auVar54[0xd] = uVar26;
        auVar54[0xe] = uVar27;
        auVar54[0xf] = uVar28;
        auVar53._0_4_ = (float)uVar3 * 128.0;
        auVar53._4_4_ = (float)((ulonglong)uVar4 >> 0x20) * 128.0;
        auVar53._8_4_ = auVar7._8_4_ * 128.0;
        auVar53._12_4_ = auVar54._12_4_ * 128.0;
        dVar48 = (double)auVar53._4_4_;
        fVar56 = (float)((ulonglong)uVar3 >> 0x20);
        fVar46 = fVar56 * 128.0;
        fVar56 = (float)(CONCAT17((char)((ulonglong)uVar2 >> 0x38),
                                  CONCAT16((char)((ulonglong)uVar2 >> 0x30),
                                           CONCAT15((char)((ulonglong)uVar2 >> 0x28),
                                                    CONCAT14((char)((ulonglong)uVar2 >> 0x20),fVar56
                                                            )))) >> 0x20) * 128.0;
        dVar49 = (double)fVar56;
        dVar50 = (double)auVar42._4_4_;
        dVar51 = (double)fVar46;
        if ((ulonglong)((longlong)(dVar40 + dVar47 + dVar48 + dVar49 + dVar50 + dVar51) << 1) <
            0xffe0000000000000) {
          dVar41 = dVar51;
          if (fVar46 <= fVar56) {
            dVar41 = dVar49;
          }
          if (dVar41 <= dVar47) {
            dVar41 = dVar47;
          }
          auVar58 = f32x4_lt(auVar42,auVar53);
          auVar58 = i64x2_extend_low_i32x4_s(auVar58);
          dVar52 = dVar50;
          if ((auVar58._8_4_ & 1) == 0) {
            dVar52 = dVar48;
          }
          if (dVar52 <= dVar40) {
            dVar52 = dVar40;
          }
          dVar18 = (double)fVar45;
          dVar20 = (double)((float)(CONCAT17((char)((ulonglong)uVar3 >> 0x38),
                                             CONCAT16((char)((ulonglong)uVar3 >> 0x30),
                                                      CONCAT15((char)((ulonglong)uVar3 >> 0x28),
                                                               CONCAT14((char)((ulonglong)uVar3 >>
                                                                              0x20),fVar6)))) >>
                                   0x20) * 128.0);
          auVar8[8] = SUB81(dVar20,0);
          auVar8._0_8_ = dVar18;
          auVar8[9] = (char)((ulonglong)dVar20 >> 8);
          auVar8[10] = (char)((ulonglong)dVar20 >> 0x10);
          auVar8[0xb] = (char)((ulonglong)dVar20 >> 0x18);
          auVar8[0xc] = (char)((ulonglong)dVar20 >> 0x20);
          auVar8[0xd] = (char)((ulonglong)dVar20 >> 0x28);
          auVar8[0xe] = (char)((ulonglong)dVar20 >> 0x30);
          auVar8[0xf] = (char)((ulonglong)dVar20 >> 0x38);
          dVar20 = (double)auVar42._0_4_;
          dVar21 = (double)auVar42._4_4_;
          uVar22 = (undefined1)((ulonglong)dVar21 >> 8);
          uVar23 = (undefined1)((ulonglong)dVar21 >> 0x10);
          uVar25 = (undefined1)((ulonglong)dVar21 >> 0x18);
          uVar27 = (undefined1)((ulonglong)dVar21 >> 0x20);
          uVar29 = (undefined1)((ulonglong)dVar21 >> 0x28);
          uVar31 = (undefined1)((ulonglong)dVar21 >> 0x30);
          uVar33 = (undefined1)((ulonglong)dVar21 >> 0x38);
          auVar9[8] = SUB81(dVar21,0);
          auVar9._0_8_ = dVar20;
          auVar9[9] = uVar22;
          auVar9[10] = uVar23;
          auVar9[0xb] = uVar25;
          auVar9[0xc] = uVar27;
          auVar9[0xd] = uVar29;
          auVar9[0xe] = uVar31;
          auVar9[0xf] = uVar33;
          auVar10[8] = SUB81(dVar20,0);
          auVar10._0_8_ = dVar18;
          auVar10[9] = (char)((ulonglong)dVar20 >> 8);
          auVar10[10] = (char)((ulonglong)dVar20 >> 0x10);
          auVar10[0xb] = (char)((ulonglong)dVar20 >> 0x18);
          auVar10[0xc] = (char)((ulonglong)dVar20 >> 0x20);
          auVar10[0xd] = (char)((ulonglong)dVar20 >> 0x28);
          auVar10[0xe] = (char)((ulonglong)dVar20 >> 0x30);
          auVar10[0xf] = (char)((ulonglong)dVar20 >> 0x38);
          dVar19 = (double)fVar46;
          dVar57 = (double)fVar56;
          uVar24 = (undefined1)((ulonglong)dVar57 >> 0x10);
          uVar26 = (undefined1)((ulonglong)dVar57 >> 0x18);
          uVar28 = (undefined1)((ulonglong)dVar57 >> 0x20);
          uVar30 = (undefined1)((ulonglong)dVar57 >> 0x28);
          uVar32 = (undefined1)((ulonglong)dVar57 >> 0x30);
          uVar34 = (undefined1)((ulonglong)dVar57 >> 0x38);
          Var12 = CONCAT19((char)((ulonglong)dVar57 >> 8),CONCAT18(SUB81(dVar57,0),dVar19));
          auVar11[10] = uVar24;
          auVar11._0_10_ = Var12;
          auVar11[0xb] = uVar26;
          auVar11[0xc] = uVar28;
          auVar11[0xd] = uVar30;
          auVar11[0xe] = uVar32;
          auVar11[0xf] = uVar34;
          auVar13[8] = SUB81(dVar21,0);
          auVar13._0_8_ = dVar19;
          auVar13[9] = uVar22;
          auVar13[10] = uVar23;
          auVar13[0xb] = uVar25;
          auVar13[0xc] = uVar27;
          auVar13[0xd] = uVar29;
          auVar13[0xe] = uVar31;
          auVar13[0xf] = uVar33;
          dVar21 = (double)auVar53._0_4_;
          dVar57 = (double)auVar53._4_4_;
          uVar22 = (undefined1)((ulonglong)dVar57 >> 8);
          uVar23 = (undefined1)((ulonglong)dVar57 >> 0x10);
          uVar25 = (undefined1)((ulonglong)dVar57 >> 0x18);
          uVar27 = (undefined1)((ulonglong)dVar57 >> 0x20);
          uVar29 = (undefined1)((ulonglong)dVar57 >> 0x28);
          uVar31 = (undefined1)((ulonglong)dVar57 >> 0x30);
          uVar33 = (undefined1)((ulonglong)dVar57 >> 0x38);
          auVar14[8] = SUB81(dVar57,0);
          auVar14._0_8_ = dVar21;
          auVar14[9] = uVar22;
          auVar14[10] = uVar23;
          auVar14[0xb] = uVar25;
          auVar14[0xc] = uVar27;
          auVar14[0xd] = uVar29;
          auVar14[0xe] = uVar31;
          auVar14[0xf] = uVar33;
          auVar15[2] = uVar24;
          auVar15._0_2_ = (short)((unkuint10)Var12 >> 0x40);
          auVar15[3] = uVar26;
          auVar15[4] = uVar28;
          auVar15[5] = uVar30;
          auVar15[6] = uVar32;
          auVar15[7] = uVar34;
          auVar15[8] = SUB81(dVar57,0);
          auVar15[9] = uVar22;
          auVar15[10] = uVar23;
          auVar15[0xb] = uVar25;
          auVar15[0xc] = uVar27;
          auVar15[0xd] = uVar29;
          auVar15[0xe] = uVar31;
          auVar15[0xf] = uVar33;
          uVar22 = SUB41(fVar46,0);
          uVar23 = (undefined1)((uint)fVar46 >> 8);
          uVar24 = (undefined1)((uint)fVar46 >> 0x10);
          uVar25 = (undefined1)((uint)fVar46 >> 0x18);
          auVar16[4] = SUB41(auVar42._4_4_,0);
          auVar16._0_4_ = fVar46;
          auVar16[5] = (char)((uint)auVar42._4_4_ >> 8);
          auVar16[6] = (char)((uint)auVar42._4_4_ >> 0x10);
          auVar16[7] = (char)((uint)auVar42._4_4_ >> 0x18);
          auVar16[8] = uVar22;
          auVar16[9] = uVar23;
          auVar16[10] = uVar24;
          auVar16[0xb] = uVar25;
          auVar16[0xc] = uVar22;
          auVar16[0xd] = uVar23;
          auVar16[0xe] = uVar24;
          auVar16[0xf] = uVar25;
          auVar17[4] = SUB41(auVar53._4_4_,0);
          auVar17._0_4_ = fVar56;
          auVar17[5] = (char)((uint)auVar53._4_4_ >> 8);
          auVar17[6] = (char)((uint)auVar53._4_4_ >> 0x10);
          auVar17[7] = (char)((uint)auVar53._4_4_ >> 0x18);
          auVar17[8] = uVar22;
          auVar17[9] = uVar23;
          auVar17[10] = uVar24;
          auVar17[0xb] = uVar25;
          auVar17[0xc] = uVar22;
          auVar17[0xd] = uVar23;
          auVar17[0xe] = uVar24;
          auVar17[0xf] = uVar25;
          auVar58 = f32x4_lt(auVar17,auVar16);
          auVar58 = i64x2_extend_low_i32x4_s(auVar58);
          auVar58 = v128_bitselect(auVar58,auVar15,auVar13);
          auVar54 = f64x2_pmin(auVar58,auVar10);
          auVar43._0_8_ = dVar41 - auVar54._0_8_;
          auVar43._8_8_ = dVar52 - auVar54._8_8_;
          auVar55._8_8_ = 0x4060000000000000;
          auVar55._0_8_ = 0x4060000000000000;
          auVar58 = f64x2_gt(auVar55,auVar43);
          if (((auVar58._8_8_ | auVar58._0_8_) & 1) != 0) {
            if (param1[1] < 1) {
              return;
            }
            memory_fill(0,param1[1],1,*param1);
            return;
          }
          *(undefined1 *)
           (*param1 + ((int)FLOOR(dVar47) & 0x7fU) * 0x80 + ((int)FLOOR(dVar40) & 0x7fU)) = 1;
          *(undefined1 *)
           (*param1 + ((int)FLOOR(dVar49) & 0x7fU) * 0x80 + ((int)FLOOR(dVar48) & 0x7fU)) = 1;
          *(undefined1 *)
           (*param1 + ((int)FLOOR(dVar51) & 0x7fU) * 0x80 + ((int)FLOOR(dVar50) & 0x7fU)) = 1;
          *(undefined1 *)
           (*param1 + ((int)FLOOR((dVar47 + dVar49 + dVar51) / 3.0) & 0x7fU) * 0x80 +
           ((int)FLOOR((dVar40 + dVar48 + dVar50) / 3.0) & 0x7fU)) = 1;
          dVar50 = (dVar48 - dVar40) * (dVar51 - dVar47) - (dVar50 - dVar40) * (dVar49 - dVar47);
          if (1e-09 <= ABS(dVar50)) {
            uVar36 = (uint)FLOOR(auVar54._0_8_);
            if ((int)uVar36 <= (int)FLOOR(dVar41)) {
              uVar38 = (uint)FLOOR(auVar54._8_8_);
              if ((int)uVar38 <= (int)FLOOR(dVar52)) {
                dVar51 = -1.0;
                if (0.0 <= dVar50) {
                  dVar51 = 1.0;
                }
                do {
                  dVar50 = (double)(int)uVar36 + 0.5;
                  uVar39 = uVar38;
                  do {
                    dVar57 = (double)(int)uVar39 + 0.5;
                    if (((0.0 <= dVar51 * ((dVar48 - dVar40) * (dVar50 - dVar47) +
                                          (dVar57 - dVar40) * -(dVar49 - dVar47))) &&
                        (auVar44._0_8_ =
                              dVar51 * ((dVar20 - dVar21) * (dVar50 - dVar19) +
                                       (dVar57 - dVar21) * -(dVar18 - dVar19)),
                        auVar44._8_8_ =
                             dVar51 * ((auVar9._8_8_ - auVar14._8_8_) * (dVar50 - auVar11._8_8_) +
                                      (dVar57 - auVar14._8_8_) * -(auVar8._8_8_ - auVar11._8_8_)),
                        auVar58 = f64x2_ge(ZEXT816(0),auVar44), (auVar58._8_4_ & 1) != 0)) &&
                       ((auVar58._0_4_ & 1) != 0)) {
                      *(undefined1 *)(*param1 + (uVar36 & 0x7f) * 0x80 + (uVar39 & 0x7f)) = 1;
                    }
                    uVar39 = uVar39 + 1;
                  } while ((int)FLOOR(dVar52) + 1U != uVar39);
                  bVar1 = uVar36 != (int)FLOOR(dVar41);
                  uVar36 = uVar36 + 1;
                } while (bVar1);
              }
            }
          }
        }
      }
      uVar36 = iVar35 + 5;
      iVar35 = iVar35 + 3;
    }
  }
  return;
}



/* F1114   WASM index 1114  Address 0x80143f40 */

void unnamed_function_1114(int *param1,uint param2,byte *param3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint param1_00;
  
  uVar2 = param1[2];
  if (uVar2 < param2) {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar2 = 0;
    }
    if ((int)param2 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = uVar2 << 1;
    if (uVar2 << 1 <= param2) {
      uVar3 = param2;
    }
    param1_00 = 0x7fffffff;
    if (uVar2 < 0x3fffffff) {
      param1_00 = uVar3;
    }
    iVar1 = export::_Znwm(param1_00);
    param1[2] = param1_00;
    param1[1] = 0;
    *param1 = iVar1;
    if (param2 != 0) {
      memory_fill(0,param2,(uint)*param3,iVar1);
    }
  }
  else {
    uVar3 = param1[1];
    uVar2 = uVar3;
    if (param2 <= uVar3) {
      uVar2 = param2;
    }
    if (uVar2 != 0) {
      memory_fill(0,uVar2,(uint)*param3,*param1);
    }
    if (uVar3 < param2) {
      iVar1 = param2 - uVar3;
      if (iVar1 != 0) {
        memory_fill(0,iVar1,(uint)*param3,*param1 + param1[1]);
      }
      param1[1] = (iVar1 + *param1 + param1[1]) - *param1;
      return;
    }
  }
  param1[1] = param2;
  return;
}



/* F1115   WASM index 1115  Address 0x8014403e */

void unnamed_function_1115(undefined4 param1,int param2,uint param3,int param4)

{
  ulonglong uVar1;
  undefined1 (*pauVar2) [16];
  uint *puVar3;
  undefined1 auVar4 [16];
  double dVar5;
  uint uVar6;
  uint param2_00;
  uint uVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  int iVar10;
  undefined8 uStack_14;
  undefined3 uStack_c;
  char cStack_9;
  int iStack_8;
  int *piStack_4;
  
  uVar7 = 0;
  uVar1 = uStack_14 >> 0x10;
  uStack_14 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x7675);
  cStack_9 = '\x02';
  unnamed_function_6757(&iStack_8,param2,&uStack_14);
  if (cStack_9 < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_14);
  }
  if ((((iStack_8 == 0) || (*(char *)(iStack_8 + 0x10) != '\0')) || (*(int *)(iStack_8 + 0x14) != 2)
      ) || (uVar6 = *(uint *)(iStack_8 + 8), uVar6 < 8)) goto code_r0x8014426b;
  uStack_c = 0;
  cStack_9 = '\0';
  uStack_14 = 0;
  param2_00 = uVar6 >> 3;
  iVar10 = *(int *)(param2 + 0x1c);
  if (iVar10 == 0) {
code_r0x8014416b:
    unnamed_function_404(&uStack_14,param2_00);
    if (0x1f < uVar6) {
      auVar4._8_8_ = 0x300000002;
      auVar4._0_8_ = 0x100000000;
      uVar7 = param2_00 & 0x1ffffffc;
      pauVar2 = (undefined1 (*) [16])uStack_14;
      uVar6 = uVar7;
      do {
        *pauVar2 = auVar4;
        pauVar2 = pauVar2 + 1;
        auVar8._0_4_ = auVar4._0_4_ + 4;
        auVar8._4_4_ = auVar4._4_4_ + 4;
        auVar8._8_4_ = auVar4._8_4_ + 4;
        auVar8._12_4_ = auVar4._12_4_ + 4;
        uVar6 = uVar6 - 4;
        auVar4 = auVar8;
      } while (uVar6 != 0);
      if (uVar7 == param2_00) goto code_r0x8014420c;
    }
    puVar3 = (uint *)(*(undefined1 (*) [16])uStack_14 + uVar7 * 4);
    do {
      *puVar3 = uVar7;
      puVar3 = puVar3 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param2_00);
  }
  else {
    uVar9 = *(byte *)(iVar10 + 0x10) - 1 & 0xff;
    if (uVar9 < 4) {
      uVar9 = (uint)*(byte *)(uVar9 + 0x176174);
    }
    else {
      uVar9 = 2;
    }
    if (*(uint *)(iVar10 + 8) >> (uVar9 & 0x1f) == 0) goto code_r0x8014416b;
    uVar6 = *(byte *)(iVar10 + 0x10) - 1 & 0xff;
    if (uVar6 < 4) {
      uVar6 = (uint)*(byte *)(uVar6 + 0x176174);
    }
    else {
      uVar6 = 2;
    }
    uVar6 = *(uint *)(iVar10 + 8) >> (uVar6 & 0x1f);
    unnamed_function_404(&uStack_14,uVar6);
    if (uVar6 != 0) {
      uVar9 = 0;
      do {
        dVar5 = unnamed_function_6749(*(undefined4 *)(param2 + 0x1c),uVar9,0);
        *(int *)((int)(undefined1 (*) [16])uStack_14 + uVar7) = (int)dVar5;
        uVar7 = uVar7 + 4;
        uVar9 = uVar9 + 1;
      } while (uVar6 != uVar9);
    }
  }
code_r0x8014420c:
  iVar10 = (int)(undefined1 (*) [16])uStack_14;
  if (param3 < uStack_14._4_4_) {
    iVar10 = uStack_14._4_4_ - param3;
    if (param3 + param4 <= uStack_14._4_4_) {
      iVar10 = param4;
    }
    if (param4 == 0) {
      iVar10 = uStack_14._4_4_ - param3;
    }
    unnamed_function_1113
              (param1,*(undefined4 *)(iStack_8 + 4),param2_00,(undefined1 (*) [16])uStack_14,param3,
               iVar10);
    iVar10 = (int)(undefined1 (*) [16])uStack_14;
  }
  if (iVar10 != 0) {
    uStack_14 = uStack_14 & 0xffffffff;
    unnamed_function_14769(iVar10);
  }
code_r0x8014426b:
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F1116   WASM index 1116  Address 0x801442c8 */

void unnamed_function_1116(int *param1,int *param2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  iVar9 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar5 = param2[1];
  if (iVar5 != 0) {
    if (iVar5 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = export::_Znwm(iVar5);
    param1[2] = iVar5;
    *param1 = iVar4;
    if (iVar5 != 0) {
      memory_fill(0,iVar5,0,iVar4);
    }
    param1[1] = iVar5;
    iVar6 = *param2;
    uVar2 = 0x7f;
    uVar3 = 1;
    iVar5 = iVar4;
    do {
      iVar10 = iVar9 * 0x80;
      iVar7 = iVar4 + (iVar10 + 0x80U & 0x3f80);
      iVar8 = iVar4 + (iVar10 + 0x3f80U & 0x3f80);
      iVar1 = 0;
      do {
        if (*(char *)(iVar1 + iVar6) != '\0') {
          uVar11 = iVar1 - 1U & 0x7f;
          *(undefined1 *)(iVar8 + uVar11) = 1;
          *(undefined1 *)(iVar1 + iVar4 + (uVar2 & 0x7f) * 0x80) = 1;
          uVar12 = iVar1 + 1U & 0x7f;
          *(undefined1 *)(iVar8 + uVar12) = 1;
          *(undefined1 *)(iVar4 + iVar10 + uVar11) = 1;
          *(undefined1 *)(iVar1 + iVar5) = 1;
          *(undefined1 *)(iVar4 + iVar10 + uVar12) = 1;
          *(undefined1 *)(iVar7 + uVar11) = 1;
          *(undefined1 *)(iVar1 + iVar4 + (uVar3 & 0x7f) * 0x80) = 1;
          *(undefined1 *)(iVar7 + uVar12) = 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x80);
      iVar6 = iVar6 + 0x80;
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 0x80;
      uVar3 = uVar3 + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x80);
  }
  return;
}



/* F1117   WASM index 1117  Address 0x80144435 */

void unnamed_function_1117
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,int param4,
               int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  double dVar6;
  undefined8 uVar7;
  uint param3_00;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  undefined1 auStack_50 [80];
  
  iVar3 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      if (*(double *)param1[4] < *(double *)param2[-1]) {
        memory_copy(0,0,0x50,param1,auStack_50);
        memory_copy(0,0,0x4e,param2 + -5,param1);
        memory_copy(0,0,0x4e,auStack_50,param2 + -5);
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar4 = param1;
      if (param1 != param2) {
        while (pauVar1 = pauVar4 + 5, pauVar1 != param2) {
          dVar6 = *(double *)pauVar4[9];
          if (*(double *)pauVar4[4] < dVar6) {
            auVar8 = pauVar1[3];
            auVar9 = pauVar1[2];
            auVar10 = pauVar1[1];
            auVar11 = *pauVar1;
            uVar7 = *(undefined8 *)(pauVar4[9] + 8);
            memory_copy(0,0,0x4e,pauVar4,pauVar1);
            pauVar2 = param1;
            iVar5 = iVar3;
            if (pauVar4 != param1) {
              do {
                pauVar2 = (undefined1 (*) [16])(*param1 + iVar5);
                if (dVar6 <= *(double *)pauVar2[-1]) break;
                iVar12 = iVar5 + -0x50;
                memory_copy(0,0,0x4e,param1[-5] + iVar5,pauVar2);
                pauVar2 = param1;
                iVar5 = iVar12;
              } while (iVar12 != 0);
            }
            *(int *)(pauVar2[4] + 8) = (int)uVar7;
            pauVar2[3] = auVar8;
            pauVar2[2] = auVar9;
            pauVar2[1] = auVar10;
            *pauVar2 = auVar11;
            *(double *)pauVar2[4] = dVar6;
            *(short *)(pauVar2[4] + 0xc) = (short)((ulonglong)uVar7 >> 0x20);
          }
          iVar3 = iVar3 + 0x50;
          pauVar4 = pauVar1;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar3 = param3 - param3_00;
      pauVar4 = param1 + param3_00 * 5;
      if (param5 < (int)param3) {
        unnamed_function_1117(param1,pauVar4,param3_00,param4,param5);
        unnamed_function_1117(pauVar4,param2,iVar3,param4,param5);
        unnamed_function_1140(param1,pauVar4,param2,param3_00,iVar3,param4,param5);
      }
      else {
        unnamed_function_1139(param1,pauVar4,param3_00,param4);
        iVar12 = param4 + param3_00 * 0x50;
        unnamed_function_1139(pauVar4,param2,iVar3,iVar12);
        iVar5 = param4 + param3 * 0x50;
        iVar3 = iVar12;
        do {
          if (iVar3 == iVar5) {
            if (iVar12 == param4) {
              return;
            }
            iVar3 = 0;
            do {
              memory_copy(0,0,0x4e,iVar3 + param4,*param1 + iVar3);
              iVar3 = iVar3 + 0x50;
            } while (param4 + iVar3 != iVar12);
            return;
          }
          if (*(double *)(param4 + 0x40) < *(double *)(iVar3 + 0x40)) {
            memory_copy(0,0,0x4e,iVar3,param1);
            iVar3 = iVar3 + 0x50;
          }
          else {
            memory_copy(0,0,0x4e,param4,param1);
            param4 = param4 + 0x50;
          }
          param1 = param1 + 5;
        } while (iVar12 != param4);
        if (iVar3 != iVar5) {
          iVar12 = 0;
          do {
            memory_copy(0,0,0x4e,iVar3 + iVar12,*param1 + iVar12);
            iVar12 = iVar12 + 0x50;
          } while (iVar3 + iVar12 != iVar5);
        }
      }
    }
  }
  return;
}



/* F1118   WASM index 1118  Address 0x801446f0 */

/* WARNING: Removing unreachable block (ram,0x80146c7a) */
/* WARNING: Removing unreachable block (ram,0x80146991) */
/* WARNING: Removing unreachable block (ram,0x80146c7e) */
/* WARNING: Removing unreachable block (ram,0x80146a00) */
/* WARNING: Removing unreachable block (ram,0x80146a1a) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1118(int *param1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double *pdVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  float *pfVar30;
  int *piVar31;
  uint *puVar32;
  undefined1 (*pauVar33) [16];
  int ****ppppiVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  undefined1 (*pauVar38) [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double *pdVar41;
  undefined4 uVar42;
  double dVar43;
  double dVar44;
  int iVar45;
  int ****ppppiVar46;
  int iVar47;
  int *piVar48;
  undefined1 (*pauVar49) [16];
  uint *puVar50;
  uint uVar51;
  char *pcVar52;
  char *pcVar53;
  undefined1 (*pauVar54) [16];
  float *pfVar55;
  int *piVar56;
  float *pfVar57;
  int iVar58;
  int *piVar59;
  uint *puVar60;
  uint uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  int iVar68;
  int *piVar69;
  int *piVar70;
  int *piVar71;
  int iVar72;
  int iVar73;
  float *pfVar74;
  float fVar75;
  int *****pppppiVar76;
  int ******ppppppiVar77;
  int *******pppppppiVar78;
  int *****pppppiVar79;
  int *****pppppiVar80;
  int iVar81;
  byte *pbVar82;
  int iVar83;
  uint uVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 (*pauVar90) [16];
  int *piVar95;
  int *piVar96;
  int *****pppppiVar97;
  float fVar98;
  int ******ppppppiVar99;
  undefined4 *puVar100;
  int *******pppppppiVar101;
  uint uVar102;
  uint uVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  uint uVar108;
  undefined1 *puVar109;
  undefined8 uVar110;
  double dVar112;
  double dVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  ulonglong uVar150;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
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
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  float fVar91;
  byte *pbVar92;
  uint uVar93;
  int iVar94;
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  double dVar111;
  undefined1 auVar149 [16];
  float fVar151;
  uint uVar152;
  int ******ppppppiVar153;
  float fVar154;
  uint uVar155;
  undefined8 *puVar156;
  double dVar157;
  double dVar159;
  double dVar160;
  undefined1 auVar161 [16];
  double dVar158;
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 (*pauVar165) [16];
  float fVar166;
  int *****pppppiVar167;
  double dVar168;
  undefined1 auVar169 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  uint uStack_54;
  int *****pppppiStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  int ******ppppppiStack_40;
  undefined8 uStack_3c;
  int ******ppppppiStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int ******ppppppiStack_1c;
  int iStack_18;
  int *******pppppppiStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  iVar47 = 0;
  iVar107 = 0;
  iVar83 = 0;
  *(undefined4 *)(*param1 + 4) = 0;
  iVar45 = ((undefined4 *)param1[1])[1];
  if (iVar45 != 0) {
    iVar45 = iVar45 * 0x50;
    ppppiVar46 = *(int *****)param1[1];
    do {
      if (*(char *)ppppiVar46 == '\0') {
        ppppppiVar153 = (int ******)*param1;
        uStack_24 = CONCAT44(uStack_24._4_4_,ppppiVar46);
        pppppiVar97 = *ppppppiVar153 + (int)ppppppiVar153[1];
        uStack_10 = CONCAT44(uStack_10._4_4_,pppppiVar97);
        uStack_a0._4_4_ = (int *******)&uStack_24;
        uStack_a0._0_4_ = &uStack_10;
        uStack_98._0_4_ = ppppppiVar153;
        if (ppppppiVar153[2] == ppppppiVar153[1]) {
          unnamed_function_350(&uStack_a0);
          pppppiVar97 = (int *****)uStack_10;
        }
        else {
          *pppppiVar97 = ppppiVar46;
          pppppiVar97 = pppppiVar97 + 1;
        }
        ppppppiVar153[1] = (int *****)((int)pppppiVar97 - (int)*ppppppiVar153 >> 2);
      }
      ppppiVar46 = ppppiVar46 + 0x14;
      iVar45 = iVar45 + -0x50;
    } while (iVar45 != 0);
    iVar47 = *(int *)(*param1 + 4);
  }
  *(int *)param1[2] = iVar47;
  unnamed_function_404(param1[3],*(int *)param1[4] * iVar47);
  unnamed_function_404(param1[5],*(int *)param1[2] * *(int *)param1[4]);
  unnamed_function_404(param1[6],*(int *)param1[2] * *(int *)param1[4]);
  iVar45 = *(int *)param1[7];
  iVar47 = ((int *)param1[7])[1];
  if ((0 < iVar47) && (iVar47 = iVar47 << 2, iVar47 != 0)) {
    memory_fill(0,iVar47,0,iVar45);
  }
  piVar48 = (int *)param1[5];
  if ((0 < piVar48[1]) && (iVar47 = piVar48[1] << 2, iVar47 != 0)) {
    memory_fill(0,iVar47,0,*piVar48);
  }
  iVar47 = ((undefined4 *)param1[8])[1];
  if ((0 < iVar47) && (iVar47 = iVar47 << 3, iVar47 != 0)) {
    memory_fill(0,iVar47,0,*(undefined4 *)param1[8]);
  }
  pauVar49 = (undefined1 (*) [16])param1[9];
  pauVar49[3] = ZEXT816(0);
  pauVar49[2] = ZEXT816(0);
  pauVar49[1] = ZEXT816(0);
  auVar149 = ZEXT816(0);
  *pauVar49 = auVar149;
  puVar50 = (uint *)param1[2];
  uVar51 = *puVar50;
  iVar47 = *(int *)param1[4];
  if (iVar47 != 0) {
    auVar138._0_4_ = uVar51 & 0xfffffffc;
    pcVar52 = *(char **)param1[1];
    iVar104 = ((undefined4 *)param1[1])[1];
    iVar72 = *(int *)param1[0xe];
    iVar73 = *(int *)param1[0xd];
    iVar81 = *(int *)param1[10];
    bVar3 = *(byte *)param1[0xb];
    bVar1 = *(byte *)param1[0xf];
    do {
      pfVar74 = (float *)(iVar81 + iVar107 * 0x18);
      dVar112 = (double)(float)*(undefined8 *)(pfVar74 + 2);
      auVar162._0_8_ = (dVar112 + -0.06) / 0.07999999999999999;
      auVar162._8_8_ =
           ((double)(float)((ulonglong)*(undefined8 *)(pfVar74 + 2) >> 0x20) + -0.035) / 0.035;
      dVar113 = 1.0;
      if (auVar162._0_8_ <= 1.0) {
        dVar113 = auVar162._0_8_;
      }
      dVar43 = 1.0;
      if (auVar162._8_8_ <= 1.0) {
        dVar43 = auVar162._8_8_;
      }
      auVar85._8_8_ = dVar43;
      auVar85._0_8_ = dVar113;
      auVar149 = f64x2_lt(ZEXT816(0),auVar162);
      dVar113 = SUB168(auVar85 & ~auVar149,0);
      dVar44 = SUB168(auVar85 & ~auVar149,8);
      auVar115._0_8_ = 3.0 - (dVar113 + dVar113);
      auVar115._8_8_ = 3.0 - (dVar44 + dVar44);
      dVar43 = dVar113 * dVar113 * auVar115._0_8_;
      dVar44 = dVar44 * dVar44 * auVar115._8_8_;
      dVar113 = 0.0;
      pcVar53 = pcVar52;
      if (iVar104 != 0) {
        do {
          auVar138._4_12_ = auVar115._4_12_;
          if ((*pcVar53 == '\x01') && (-1 < *(int *)(pcVar53 + 0x48))) {
            auVar114._8_8_ = auVar115._8_8_;
            dVar160 = ABS((double)*pfVar74 - *(double *)(pcVar53 + 8));
            dVar111 = 360.0 - dVar160;
            if (dVar160 <= 180.0) {
              dVar111 = dVar160;
            }
            dVar160 = *(double *)(pcVar53 + 0x10);
            dVar159 = dVar160 + 14.0;
            if (dVar159 <= dVar160) {
              dVar160 = 1.0;
              if (dVar111 < dVar159) {
                dVar160 = 0.0;
              }
            }
            else {
              dVar160 = (dVar111 - dVar160) / (dVar159 - dVar160);
              dVar111 = 1.0;
              if (dVar160 <= 1.0) {
                dVar111 = dVar160;
              }
              dVar159 = 0.0;
              if (0.0 <= dVar160) {
                dVar159 = dVar111;
              }
              dVar160 = dVar159 * dVar159 * (3.0 - (dVar159 + dVar159));
            }
            auVar114._0_8_ = 1.0 - dVar160;
            auVar138._4_12_ = auVar114._4_12_;
            dVar113 = dVar113 + auVar114._0_8_;
          }
          pcVar53 = pcVar53 + 0x50;
          auVar115._4_12_ = auVar138._4_12_;
          auVar115._0_4_ = pcVar52 + iVar104 * 0x50;
        } while (pcVar53 != pcVar52 + iVar104 * 0x50);
      }
      iVar105 = 0;
      uVar150 = auVar115._8_8_;
      dVar111 = 0.0;
      if ((bVar3 & 1) == 0) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar150;
        auVar116 = auVar19 << 0x40;
        dVar160 = 0.0;
        iVar105 = 0;
      }
      else if (0.325 <= pfVar74[1]) {
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar150;
        auVar116 = auVar20 << 0x40;
        dVar160 = 0.0;
        iVar105 = 0;
      }
      else {
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar150;
        dVar160 = 0.0;
        auVar116._4_12_ = SUB1612(auVar21 << 0x40,4);
        auVar122._0_4_ = ((int *)*param1)[1];
        auVar116._0_4_ = CONCAT31(0,auVar122._0_4_ == 0);
        if (auVar116._0_4_ == 0) {
          auVar116._0_4_ = auVar122._0_4_ << 2;
          piVar69 = *(int **)*param1;
          auVar146._0_4_ = pfVar74[5];
          fVar166 = pfVar74[4];
          do {
            auVar122._0_4_ = *piVar69;
            dVar159 = unnamed_function_14702
                                ((double)fVar166 - *(double *)(auVar122._0_4_ + 0x30),
                                 (double)auVar146._0_4_ - *(double *)(auVar122._0_4_ + 0x38));
            dVar168 = unnamed_function_14704
                                ((dVar112 + 0.05) / (*(double *)(auVar122._0_4_ + 0x28) + 0.05));
            auVar169._0_8_ = (dVar159 + -0.07) / 0.06;
            auVar169._8_8_ = (ABS(dVar168) + -0.3) / 0.2;
            dVar159 = 1.0;
            if (auVar169._0_8_ <= 1.0) {
              dVar159 = auVar169._0_8_;
            }
            dVar168 = 1.0;
            if (auVar169._8_8_ <= 1.0) {
              dVar168 = auVar169._8_8_;
            }
            auVar161._8_8_ = dVar168;
            auVar161._0_8_ = dVar159;
            auVar149 = f64x2_lt(ZEXT816(0),auVar169);
            dVar159 = SUB168(auVar161 & ~auVar149,0);
            dVar168 = SUB168(auVar161 & ~auVar149,8);
            auVar117._8_8_ = 1.0 - dVar168 * dVar168 * (3.0 - (dVar168 + dVar168));
            dVar159 = (1.0 - dVar159 * dVar159 * (3.0 - (dVar159 + dVar159))) * auVar117._8_8_;
            bVar4 = dVar159 <= dVar160;
            if (bVar4) {
              dVar159 = dVar160;
            }
            dVar160 = dVar159;
            auVar117._0_8_ = dVar160;
            auVar116._4_12_ = auVar117._4_12_;
            if (bVar4) {
              auVar122._0_4_ = iVar105;
            }
            iVar105 = auVar122._0_4_;
            piVar69 = piVar69 + 1;
            auVar116._0_4_ = auVar116._0_4_ + -4;
          } while (auVar116._0_4_ != 0);
        }
      }
      auVar122._8_8_ = auVar116._8_8_;
      auVar122._0_8_ = dVar43;
      dVar44 = dVar44 * dVar43;
      if (iVar104 != 0) {
        auVar118._4_12_ = auVar122._4_12_;
        auVar118._0_4_ = iVar107 * 0x20;
        auVar122._0_4_ = 0;
        auVar149 = auVar118;
        do {
          auVar138._4_12_ = auVar149._4_12_;
          pcVar53 = pcVar52 + auVar122._0_4_;
          if ((*pcVar53 == '\x01') && (iVar106 = *(int *)(pcVar53 + 0x48), -1 < iVar106)) {
            auVar119._8_8_ = auVar149._8_8_;
            dVar43 = ABS((double)*pfVar74 - *(double *)(pcVar53 + 8));
            dVar112 = 360.0 - dVar43;
            if (dVar43 <= 180.0) {
              dVar112 = dVar43;
            }
            dVar43 = *(double *)(pcVar53 + 0x18);
            dVar159 = *(double *)(pcVar53 + 0x10);
            dVar168 = dVar159 + 14.0;
            if (dVar168 <= dVar159) {
              dVar159 = 1.0;
              if (dVar112 < dVar168) {
                dVar159 = 0.0;
              }
            }
            else {
              dVar159 = (dVar112 - dVar159) / (dVar168 - dVar159);
              dVar112 = 1.0;
              if (dVar159 <= 1.0) {
                dVar112 = dVar159;
              }
              dVar168 = 0.0;
              if (0.0 <= dVar159) {
                dVar168 = dVar112;
              }
              dVar159 = dVar168 * dVar168 * (3.0 - (dVar168 + dVar168));
            }
            dVar112 = (1.0 - dVar159) / dVar113;
            if (dVar113 <= 1.0) {
              dVar112 = 1.0 - dVar159;
            }
            if (pcVar53[0x4d] == '\x01') {
              dVar159 = dVar43 * 0.9;
              dVar168 = dVar43 * 0.5;
              if (dVar159 <= dVar168) {
                dVar168 = 1.0;
                if ((double)pfVar74[1] < dVar159) {
                  dVar168 = 0.0;
                }
              }
              else {
                dVar168 = ((double)pfVar74[1] - dVar168) / (dVar159 - dVar168);
                dVar159 = 1.0;
                if (dVar168 <= 1.0) {
                  dVar159 = dVar168;
                }
                dVar157 = 0.0;
                if (0.0 <= dVar168) {
                  dVar157 = dVar159;
                }
                dVar168 = dVar157 * dVar157 * (3.0 - (dVar157 + dVar157));
              }
              dVar159 = *(double *)(pcVar53 + 0x20) * 0.8;
              dVar157 = *(double *)(pcVar53 + 0x20) * 0.4;
              if (dVar159 <= dVar157) {
                dVar157 = 1.0;
                if ((double)pfVar74[3] < dVar159) {
                  dVar157 = 0.0;
                }
                auVar119._0_8_ = dVar168 * dVar157;
              }
              else {
                dVar157 = ((double)pfVar74[3] - dVar157) / (dVar159 - dVar157);
                dVar159 = 1.0;
                if (dVar157 <= 1.0) {
                  dVar159 = dVar157;
                }
                dVar158 = 0.0;
                if (0.0 <= dVar157) {
                  dVar158 = dVar159;
                }
                auVar119._0_8_ = dVar168 * dVar158 * dVar158 * (3.0 - (dVar158 + dVar158));
              }
            }
            else {
              dVar159 = dVar43 * 0.45;
              if (dVar159 <= 0.26) {
                dVar159 = 0.26;
              }
              dVar168 = dVar159 * 0.3;
              if (dVar159 <= dVar168) {
                uVar110 = 0x3ff0000000000000;
                if ((double)pfVar74[1] < dVar159) {
                  uVar110 = 0;
                }
                auVar119._0_8_ = (double)uVar110;
              }
              else {
                dVar168 = ((double)pfVar74[1] - dVar168) / (dVar159 - dVar168);
                dVar159 = 1.0;
                if (dVar168 <= 1.0) {
                  dVar159 = dVar168;
                }
                dVar157 = 0.0;
                if (0.0 <= dVar168) {
                  dVar157 = dVar159;
                }
                auVar119._0_8_ = dVar157 * dVar157 * (3.0 - (dVar157 + dVar157));
              }
            }
            dVar112 = dVar44 * dVar112 * auVar119._0_8_;
            auVar120 = auVar119;
            if (iVar105 != 0) {
              auVar22._12_4_ = 0;
              auVar22._0_12_ = auVar119._4_12_;
              auVar120 = auVar22 << 0x20;
              if (-1 < *(int *)(iVar105 + 0x48)) {
                auVar120._8_8_ = auVar119._8_8_;
                auVar120._0_8_ = *(double *)(param1[0xc] + iVar106 * 8) * 0.15;
                if (auVar120._0_8_ <= *(double *)(param1[0xc] + *(int *)(iVar105 + 0x48) * 8)) {
                  dVar159 = unnamed_function_14702
                                      (*(double *)(iVar105 + 0x30),*(double *)(iVar105 + 0x38));
                  dVar159 = ((dVar43 - dVar159) + -0.22) / 0.12000000000000002;
                  dVar43 = 1.0;
                  if (dVar159 <= 1.0) {
                    dVar43 = dVar159;
                  }
                  dVar168 = 0.0;
                  if (0.0 <= dVar159) {
                    dVar168 = dVar43;
                  }
                  dVar159 = (*(double *)(iVar105 + 0x28) + -0.74) / 0.07999999999999996;
                  dVar43 = 1.0;
                  if (dVar159 <= 1.0) {
                    dVar43 = dVar159;
                  }
                  dVar157 = 0.0;
                  if (0.0 <= dVar159) {
                    dVar157 = dVar43;
                  }
                  auVar120._0_8_ =
                       1.0 - dVar160 * dVar168 * dVar168 * (3.0 - (dVar168 + dVar168)) *
                             dVar157 * dVar157 * (3.0 - (dVar157 + dVar157));
                  dVar112 = dVar112 * auVar120._0_8_;
                }
              }
            }
            pfVar57 = (float *)(iVar45 + auVar118._0_4_ + iVar106 * 4);
            *pfVar57 = *pfVar57 + (float)dVar112;
            auVar121._8_8_ = auVar120._8_8_;
            auVar121._0_8_ = dVar112;
            auVar138._4_12_ = auVar121._4_12_;
            dVar111 = dVar111 + dVar112;
          }
          auVar122._0_4_ = auVar122._0_4_ + 0x50;
          auVar122._4_12_ = auVar138._4_12_;
          auVar149 = auVar122;
        } while (iVar104 * 0x50 != auVar122._0_4_);
      }
      auVar123._8_8_ = auVar122._8_8_;
      dVar43 = ((double)pfVar74[1] + -0.24) / 0.18;
      dVar112 = 1.0;
      if (dVar43 <= 1.0) {
        dVar112 = dVar43;
      }
      dVar160 = 0.0;
      if (0.0 <= dVar43) {
        dVar160 = dVar112;
      }
      if (1.0 <= dVar113) {
        dVar113 = 1.0;
      }
      dVar43 = ((double)pfVar74[1] + -0.1) / 0.13999999999999999;
      dVar112 = 1.0;
      if (dVar43 <= 1.0) {
        dVar112 = dVar43;
      }
      dVar159 = 0.0;
      if (0.0 <= dVar43) {
        dVar159 = dVar112;
      }
      dVar112 = (1.0 - dVar111) -
                dVar160 * dVar160 * (3.0 - (dVar160 + dVar160)) *
                (1.0 - dVar113) * dVar44 * dVar159 * dVar159 * (3.0 - (dVar159 + dVar159));
      if (dVar112 <= 0.0) {
        dVar112 = 0.0;
      }
      auVar123._0_8_ = dVar112;
      auVar138._4_12_ = auVar123._4_12_;
      auVar146._0_4_ = (float)dVar112;
      *(float *)(iVar73 + iVar107 * 4) = auVar146._0_4_;
      if ((bVar1 & 1) == 0) {
        dVar113 = ((double)pfVar74[2] + -0.16) / 0.07999999999999999;
        dVar112 = 1.0;
        if (dVar113 <= 1.0) {
          dVar112 = dVar113;
        }
        dVar43 = 0.0;
        if (0.0 <= dVar113) {
          dVar43 = dVar112;
        }
        auVar124._0_8_ = dVar43 * dVar43 * (3.0 - (dVar43 + dVar43)) * (double)auVar146._0_4_;
        auVar124._8_8_ = auVar123._8_8_;
        auVar138._4_12_ = auVar124._4_12_;
        auVar146._0_4_ = (float)auVar124._0_8_;
      }
      *(float *)(iVar107 * 4 + iVar72) = auVar146._0_4_;
      if (uVar51 != 0) {
        auVar122._0_4_ = *(int *)param1[3];
        dVar112 = 0.0;
        iVar105 = 0;
        auVar116._0_4_ = uVar51;
        do {
          auVar125._8_8_ = auVar138._8_8_;
          if ((bVar3 & 1) == 0) {
            dVar113 = ((double)pfVar74[2] - *(double *)(*(int *)(*(int *)*param1 + iVar105) + 0x28))
                      * 4.0;
            dVar113 = dVar113 * -dVar113;
            dVar43 = 1e-06;
          }
          else {
            iVar106 = *(int *)(*(int *)*param1 + iVar105);
            dVar43 = unnamed_function_14702
                               ((double)pfVar74[4] - *(double *)(iVar106 + 0x30),
                                (double)pfVar74[5] - *(double *)(iVar106 + 0x38));
            dVar113 = *(double *)(iVar106 + 0x28);
            dVar44 = unnamed_function_14704(((double)pfVar74[2] + 0.05) / (dVar113 + 0.05));
            dVar111 = (dVar113 + -0.15) / 0.19999999999999998;
            dVar113 = 1.0;
            if (dVar111 <= 1.0) {
              dVar113 = dVar111;
            }
            dVar160 = 0.0;
            if (0.0 <= dVar111) {
              dVar160 = dVar113;
            }
            dVar113 = (dVar43 / 0.1) * dVar160 * dVar160 * (3.0 - (dVar160 + dVar160));
            dVar113 = -((ABS(dVar44) / 0.45) * (ABS(dVar44) / 0.45) + dVar113 * dVar113);
            dVar43 = 1e-09;
          }
          dVar113 = unnamed_function_14699(dVar113);
          auVar125._0_8_ = dVar113 + dVar43;
          *(float *)(iVar105 + auVar122._0_4_ + iVar83) = (float)auVar125._0_8_;
          iVar105 = iVar105 + 4;
          dVar112 = dVar112 + auVar125._0_8_;
          auVar138._4_12_ = auVar125._4_12_;
          auVar116._0_4_ = auVar116._0_4_ - 1;
        } while (auVar116._0_4_ != 0);
        iVar105 = *(int *)param1[3];
        auVar116._0_4_ = 0;
        if (3 < uVar51) {
          pauVar49 = (undefined1 (*) [16])(iVar105 + iVar83);
          auVar116._0_4_ = auVar138._0_4_;
          do {
            auVar126._0_4_ = (float)((double)(float)*(undefined8 *)*pauVar49 / dVar112);
            auVar126._4_4_ =
                 (float)((double)(float)((ulonglong)*(undefined8 *)*pauVar49 >> 0x20) / dVar112);
            auVar126._8_4_ = (float)((double)(float)*(undefined8 *)(*pauVar49 + 8) / dVar112);
            auVar126._12_4_ =
                 (float)((double)(float)((ulonglong)*(undefined8 *)(*pauVar49 + 8) >> 0x20) /
                        dVar112);
            *pauVar49 = auVar126;
            auVar138._4_12_ = auVar126._4_12_;
            pauVar49 = pauVar49 + 1;
            auVar116._0_4_ = auVar116._0_4_ - 4;
          } while (auVar116._0_4_ != 0);
          auVar116._0_4_ = auVar138._0_4_;
          if (auVar138._0_4_ == uVar51) goto code_r0x801454fc;
        }
        auVar122._0_4_ = uVar51 - auVar116._0_4_;
        pfVar74 = (float *)(iVar105 + iVar83 + auVar116._0_4_ * 4);
        do {
          auVar127._8_8_ = auVar138._8_8_;
          auVar127._0_8_ = (double)*pfVar74 / dVar112;
          auVar138._4_12_ = auVar127._4_12_;
          *pfVar74 = (float)auVar127._0_8_;
          pfVar74 = pfVar74 + 1;
          auVar122._0_4_ = auVar122._0_4_ + -1;
        } while (auVar122._0_4_ != 0);
      }
code_r0x801454fc:
      iVar83 = uVar51 * 4 + iVar83;
      iVar107 = iVar107 + 1;
      auVar149._4_12_ = auVar138._4_12_;
      auVar149._0_4_ = iVar47;
    } while (iVar107 != iVar47);
  }
  auVar138._4_12_ = auVar149._4_12_;
  if (1 < uVar51) {
    uVar51 = uVar51 * iVar47;
    if (uVar51 == 0) {
      pauVar49 = (undefined1 (*) [16])0x0;
    }
    else {
      if (0x3fffffff < uVar51) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar45 = uVar51 * 4;
      pauVar49 = (undefined1 (*) [16])export::_Znwm(iVar45);
      if (iVar45 != 0) {
        memory_fill(0,iVar45,0,pauVar49);
      }
    }
    uVar51 = *(uint *)param1[0x10];
    if (0 < (int)uVar51) {
      auVar138._0_4_ = *(uint *)param1[0x11];
      if (0 < (int)auVar138._0_4_) {
        uVar84 = *puVar50;
        iVar45 = uVar84 * -0xc;
        uVar108 = uVar84 & 0xfffffffc;
        iVar47 = uVar84 * auVar138._0_4_ * 4;
        iVar107 = uVar84 * 4;
        auVar116._0_4_ = 0;
        pauVar90 = pauVar49;
        do {
          iVar72 = iVar47 * auVar116._0_4_;
          uVar103 = 0;
          iVar83 = iVar45;
          pauVar33 = pauVar90;
          do {
            iVar105 = iVar107 * uVar103;
            iVar104 = -3;
            iVar81 = 0;
            iVar73 = iVar83;
            do {
              if ((uVar103 + iVar104 < auVar138._0_4_) && (uVar84 != 0)) {
                iVar106 = uVar103 + iVar104 + auVar138._0_4_ * auVar116._0_4_;
                pfVar74 = (float *)(*(int *)param1[0xe] + iVar106 * 4);
                auVar122._0_4_ = *(int *)param1[3];
                pfVar57 = (float *)(auVar122._0_4_ + iVar106 * uVar84 * 4);
                uVar102 = 0;
                if (3 < uVar84) {
                  if (pfVar74 < *pauVar49 + iVar105 + iVar72 + iVar107) {
                    bVar4 = *pauVar49 + iVar105 + iVar72 <
                            (undefined1 *)
                            ((*(int *)param1[0xe] + (iVar81 + uVar103) * 4 +
                             auVar116._0_4_ * auVar138._0_4_ * 4) - 8);
                  }
                  else {
                    bVar4 = false;
                  }
                  uVar102 = 0;
                  if ((!bVar4) &&
                     ((undefined1 *)
                      (auVar122._0_4_ + iVar72 + uVar84 * -8 + iVar105 + iVar81 * iVar107) <=
                      *pauVar49 + iVar105 + iVar72 ||
                      *pauVar49 + iVar105 + iVar72 + iVar107 <= pfVar57)) {
                    pauVar54 = (undefined1 (*) [16])(iVar73 + auVar122._0_4_);
                    auVar146._0_4_ = *pfVar74;
                    pauVar29 = pauVar33;
                    uVar102 = uVar108;
                    do {
                      auVar149 = *pauVar54;
                      auVar162 = *pauVar29;
                      auVar128._0_4_ = auVar146._0_4_ * auVar149._0_4_ + auVar162._0_4_;
                      auVar128._4_4_ = auVar146._0_4_ * auVar149._4_4_ + auVar162._4_4_;
                      auVar128._8_4_ = auVar146._0_4_ * auVar149._8_4_ + auVar162._8_4_;
                      auVar128._12_4_ = auVar146._0_4_ * auVar149._12_4_ + auVar162._12_4_;
                      *pauVar29 = auVar128;
                      auVar138._4_12_ = auVar128._4_12_;
                      pauVar54 = pauVar54 + 1;
                      pauVar29 = pauVar29 + 1;
                      uVar102 = uVar102 - 4;
                    } while (uVar102 != 0);
                    uVar102 = uVar108;
                    if (uVar108 == uVar84) goto code_r0x801457a0;
                  }
                }
                uVar155 = uVar102 | 1;
                if ((uVar84 & 1) != 0) {
                  *(float *)(*pauVar49 +
                            uVar102 * 4 + uVar84 * (uVar103 + auVar138._0_4_ * auVar116._0_4_) * 4)
                       = *pfVar74 * pfVar57[uVar102] +
                         *(float *)(*pauVar49 +
                                   uVar102 * 4 +
                                   uVar84 * (uVar103 + auVar138._0_4_ * auVar116._0_4_) * 4);
                  uVar102 = uVar155;
                }
                if (uVar155 != uVar84) {
                  iVar106 = uVar102 << 2;
                  iVar68 = uVar84 - uVar102;
                  do {
                    pfVar57 = (float *)(*pauVar33 + iVar106);
                    pfVar55 = (float *)(iVar106 + iVar73 + auVar122._0_4_);
                    *pfVar57 = *pfVar74 * *pfVar55 + *pfVar57;
                    pfVar57[1] = *pfVar74 * pfVar55[1] + pfVar57[1];
                    iVar106 = iVar106 + 8;
                    iVar68 = iVar68 + -2;
                  } while (iVar68 != 0);
                }
              }
code_r0x801457a0:
              iVar73 = iVar73 + iVar107;
              iVar81 = iVar81 + 1;
              iVar104 = iVar104 + 1;
            } while (iVar104 != 4);
            iVar83 = iVar83 + iVar107;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + iVar107);
            uVar103 = uVar103 + 1;
          } while (uVar103 != auVar138._0_4_);
          iVar45 = iVar45 + iVar47;
          pauVar90 = (undefined1 (*) [16])(*pauVar90 + iVar47);
          auVar116._0_4_ = auVar116._0_4_ + 1;
        } while (auVar116._0_4_ != uVar51);
      }
      iVar45 = *(int *)param1[0x11];
      if (0 < iVar45) {
        auVar116._0_4_ = *puVar50;
        iVar47 = auVar116._0_4_ * 4;
        uVar84 = auVar116._0_4_ & 3;
        uVar108 = auVar116._0_4_ & 0xdffffffc;
        uVar103 = auVar116._0_4_ & 0xfffffffc;
        iVar107 = auVar116._0_4_ * iVar45;
        iVar83 = iVar107 * 4;
        iVar72 = *piVar48;
        auVar138._0_4_ = 0;
        do {
          bVar4 = (auVar116._0_4_ & 0x20000000) == 0;
          pauVar90 = (undefined1 (*) [16])(iVar72 + auVar138._0_4_ * iVar83);
          iVar73 = auVar138._0_4_ * 4;
          bVar18 = (undefined1 (*) [16])(*pauVar49 + iVar107 * (iVar73 + 0x10)) <= pauVar90;
          uVar61 = auVar138._0_4_ + 3;
          pauVar29 = (undefined1 (*) [16])(*pauVar49 + iVar83 * uVar61);
          iVar81 = iVar107 * (iVar73 + 4);
          pauVar165 = (undefined1 (*) [16])(iVar72 + iVar81);
          bVar5 = pauVar165 <= pauVar29;
          bVar6 = (undefined1 (*) [16])(*pauVar49 + iVar107 * (iVar73 + 0xc)) <= pauVar90;
          pauVar36 = (undefined1 (*) [16])(*pauVar49 + iVar83 * (auVar138._0_4_ + 2));
          bVar7 = pauVar165 <= pauVar36;
          bVar8 = (undefined1 (*) [16])(*pauVar49 + iVar107 * (iVar73 + 8)) <= pauVar90;
          uVar102 = auVar138._0_4_ + 1;
          pauVar35 = (undefined1 (*) [16])(*pauVar49 + iVar83 * uVar102);
          bVar9 = pauVar165 <= pauVar35;
          bVar10 = (undefined1 (*) [16])(*pauVar49 + iVar81) <= pauVar90;
          pauVar33 = (undefined1 (*) [16])(*pauVar49 + auVar138._0_4_ * iVar83);
          bVar11 = pauVar165 <= pauVar33;
          bVar12 = pauVar33 <= pauVar90;
          pauVar54 = (undefined1 (*) [16])(*pauVar49 + iVar83 * (auVar138._0_4_ - 1));
          bVar13 = pauVar165 <= pauVar54;
          bVar14 = (undefined1 (*) [16])(*pauVar49 + iVar107 * (iVar73 + -4)) <= pauVar90;
          uVar155 = auVar138._0_4_ - 2;
          pauVar38 = (undefined1 (*) [16])(*pauVar49 + iVar83 * uVar155);
          bVar15 = pauVar165 <= pauVar38;
          bVar16 = (undefined1 (*) [16])(*pauVar49 + iVar107 * (iVar73 + -8)) <= pauVar90;
          pauVar37 = (undefined1 (*) [16])(*pauVar49 + iVar83 * (auVar138._0_4_ - 3));
          bVar17 = pauVar165 <= pauVar37;
          iVar73 = 0;
          do {
            if (auVar138._0_4_ - 3 < uVar51) {
              if (auVar116._0_4_ == 0) goto code_r0x80145c0a;
              uVar66 = 0;
              pauVar165 = pauVar90;
              pauVar28 = pauVar37;
              uVar67 = uVar108;
              if (3 < auVar116._0_4_ && ((bVar16 || bVar17) && bVar4)) {
                do {
                  auVar149 = *pauVar28;
                  auVar162 = *pauVar165;
                  auVar129._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                  auVar129._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                  auVar129._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                  auVar129._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                  *pauVar165 = auVar129;
                  auVar138._4_12_ = auVar129._4_12_;
                  pauVar28 = pauVar28 + 1;
                  pauVar165 = pauVar165 + 1;
                  uVar67 = uVar67 - 4;
                } while (uVar67 != 0);
                uVar66 = uVar108;
                if (uVar108 != auVar116._0_4_) goto code_r0x801459f4;
              }
              else {
code_r0x801459f4:
                uVar67 = uVar66;
                if (uVar84 != 0) {
                  iVar81 = uVar66 << 2;
                  uVar65 = uVar84;
                  do {
                    *(float *)(*pauVar90 + iVar81) =
                         *(float *)(*pauVar37 + iVar81) + *(float *)(*pauVar90 + iVar81);
                    iVar81 = iVar81 + 4;
                    uVar65 = uVar65 - 1;
                    uVar67 = uVar66 + uVar84;
                  } while (uVar65 != 0);
                }
                if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                  iVar81 = uVar67 << 2;
                  iVar104 = auVar116._0_4_ - uVar67;
                  do {
                    pfVar74 = (float *)(*pauVar90 + iVar81);
                    pfVar57 = (float *)(*pauVar37 + iVar81);
                    *pfVar74 = *pfVar57 + *pfVar74;
                    pfVar74[1] = pfVar57[1] + pfVar74[1];
                    pfVar74[2] = pfVar57[2] + pfVar74[2];
                    pfVar74[3] = pfVar57[3] + pfVar74[3];
                    iVar81 = iVar81 + 0x10;
                    iVar104 = iVar104 + -4;
                  } while (iVar104 != 0);
                }
              }
              if (uVar155 < uVar51) goto code_r0x80145ad4;
            }
            else if (uVar155 < uVar51 && auVar116._0_4_ != 0) {
code_r0x80145ad4:
              uVar66 = 0;
              if (3 < auVar116._0_4_ && ((bVar14 || bVar15) && bVar4)) {
                iVar81 = 0;
                uVar66 = uVar108;
                do {
                  auVar149 = *(undefined1 (*) [16])(*pauVar38 + iVar81);
                  auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                  auVar130._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                  auVar130._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                  auVar130._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                  auVar130._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                  *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar130;
                  auVar138._4_12_ = auVar130._4_12_;
                  iVar81 = iVar81 + 0x10;
                  uVar66 = uVar66 - 4;
                } while (uVar66 != 0);
                uVar66 = uVar108;
                if (uVar108 == auVar116._0_4_) goto code_r0x80145c0a;
              }
              uVar67 = uVar66;
              if (uVar84 != 0) {
                iVar81 = uVar66 << 2;
                uVar65 = uVar84;
                do {
                  *(float *)(*pauVar90 + iVar81) =
                       *(float *)(*pauVar38 + iVar81) + *(float *)(*pauVar90 + iVar81);
                  iVar81 = iVar81 + 4;
                  uVar65 = uVar65 - 1;
                  uVar67 = uVar66 + uVar84;
                } while (uVar65 != 0);
              }
              if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                iVar81 = uVar67 << 2;
                iVar104 = auVar116._0_4_ - uVar67;
                do {
                  pfVar74 = (float *)(*pauVar90 + iVar81);
                  pfVar57 = (float *)(*pauVar38 + iVar81);
                  *pfVar74 = *pfVar57 + *pfVar74;
                  pfVar74[1] = pfVar57[1] + pfVar74[1];
                  pfVar74[2] = pfVar57[2] + pfVar74[2];
                  pfVar74[3] = pfVar57[3] + pfVar74[3];
                  iVar81 = iVar81 + 0x10;
                  iVar104 = iVar104 + -4;
                } while (iVar104 != 0);
              }
            }
code_r0x80145c0a:
            if (auVar138._0_4_ - 1 < uVar51) {
              if (auVar116._0_4_ == 0) goto code_r0x80145e74;
              uVar66 = 0;
              if (3 < auVar116._0_4_ && (-1 < iVar47 && (bVar12 || bVar13))) {
                iVar81 = 0;
                uVar66 = uVar103;
                do {
                  auVar149 = *(undefined1 (*) [16])(*pauVar54 + iVar81);
                  auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                  auVar131._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                  auVar131._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                  auVar131._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                  auVar131._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                  *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar131;
                  auVar138._4_12_ = auVar131._4_12_;
                  iVar81 = iVar81 + 0x10;
                  uVar66 = uVar66 - 4;
                } while (uVar66 != 0);
                uVar66 = uVar103;
                if (uVar103 == auVar116._0_4_) goto code_r0x80145d46;
              }
              uVar67 = uVar66;
              if (uVar84 != 0) {
                iVar81 = uVar66 << 2;
                uVar65 = uVar84;
                do {
                  *(float *)(*pauVar90 + iVar81) =
                       *(float *)(*pauVar54 + iVar81) + *(float *)(*pauVar90 + iVar81);
                  iVar81 = iVar81 + 4;
                  uVar65 = uVar65 - 1;
                  uVar67 = uVar66 + uVar84;
                } while (uVar65 != 0);
              }
              if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                iVar81 = uVar67 << 2;
                iVar104 = auVar116._0_4_ - uVar67;
                do {
                  pfVar74 = (float *)(*pauVar90 + iVar81);
                  pfVar57 = (float *)(*pauVar54 + iVar81);
                  *pfVar74 = *pfVar57 + *pfVar74;
                  pfVar74[1] = pfVar57[1] + pfVar74[1];
                  pfVar74[2] = pfVar57[2] + pfVar74[2];
                  pfVar74[3] = pfVar57[3] + pfVar74[3];
                  iVar81 = iVar81 + 0x10;
                  iVar104 = iVar104 + -4;
                } while (iVar104 != 0);
              }
code_r0x80145d46:
              uVar66 = 0;
              if ((-1 < iVar47 && (bVar10 || bVar11)) && 3 < auVar116._0_4_) {
                iVar81 = 0;
                uVar66 = uVar103;
                do {
                  auVar149 = *(undefined1 (*) [16])(*pauVar33 + iVar81);
                  auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                  auVar132._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                  auVar132._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                  auVar132._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                  auVar132._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                  *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar132;
                  auVar138._4_12_ = auVar132._4_12_;
                  iVar81 = iVar81 + 0x10;
                  uVar66 = uVar66 - 4;
                } while (uVar66 != 0);
                uVar66 = uVar103;
                if (uVar103 != auVar116._0_4_) goto code_r0x80145d99;
              }
              else {
code_r0x80145d99:
                uVar67 = uVar66;
                if (uVar84 != 0) {
                  iVar81 = uVar66 << 2;
                  uVar65 = uVar84;
                  do {
                    *(float *)(*pauVar90 + iVar81) =
                         *(float *)(*pauVar33 + iVar81) + *(float *)(*pauVar90 + iVar81);
                    iVar81 = iVar81 + 4;
                    uVar65 = uVar65 - 1;
                    uVar67 = uVar66 + uVar84;
                  } while (uVar65 != 0);
                }
                if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                  iVar81 = uVar67 << 2;
                  iVar104 = auVar116._0_4_ - uVar67;
                  do {
                    pfVar74 = (float *)(*pauVar90 + iVar81);
                    pfVar57 = (float *)(*pauVar33 + iVar81);
                    *pfVar74 = *pfVar57 + *pfVar74;
                    pfVar74[1] = pfVar57[1] + pfVar74[1];
                    pfVar74[2] = pfVar57[2] + pfVar74[2];
                    pfVar74[3] = pfVar57[3] + pfVar74[3];
                    iVar81 = iVar81 + 0x10;
                    iVar104 = iVar104 + -4;
                  } while (iVar104 != 0);
                }
              }
              if (uVar51 > uVar102) {
                uVar66 = 0;
                if (3 < auVar116._0_4_ && ((bVar8 || bVar9) && bVar4)) {
                  iVar81 = 0;
                  uVar66 = uVar108;
                  do {
                    auVar149 = *(undefined1 (*) [16])(*pauVar35 + iVar81);
                    auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                    auVar133._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                    auVar133._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                    auVar133._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                    auVar133._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                    *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar133;
                    auVar138._4_12_ = auVar133._4_12_;
                    iVar81 = iVar81 + 0x10;
                    uVar66 = uVar66 - 4;
                  } while (uVar66 != 0);
                  uVar66 = uVar108;
                  if (uVar108 == auVar116._0_4_) goto code_r0x80145fa4;
                }
                uVar67 = uVar66;
                if (uVar84 != 0) {
                  iVar81 = uVar66 << 2;
                  uVar65 = uVar84;
                  do {
                    *(float *)(*pauVar90 + iVar81) =
                         *(float *)(*pauVar35 + iVar81) + *(float *)(*pauVar90 + iVar81);
                    iVar81 = iVar81 + 4;
                    uVar65 = uVar65 - 1;
                    uVar67 = uVar66 + uVar84;
                  } while (uVar65 != 0);
                }
                if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                  iVar81 = uVar67 << 2;
                  iVar104 = auVar116._0_4_ - uVar67;
                  do {
                    pfVar74 = (float *)(*pauVar90 + iVar81);
                    pfVar57 = (float *)(*pauVar35 + iVar81);
                    *pfVar74 = *pfVar57 + *pfVar74;
                    pfVar74[1] = pfVar57[1] + pfVar74[1];
                    pfVar74[2] = pfVar57[2] + pfVar74[2];
                    pfVar74[3] = pfVar57[3] + pfVar74[3];
                    iVar81 = iVar81 + 0x10;
                    iVar104 = iVar104 + -4;
                  } while (iVar104 != 0);
                }
              }
code_r0x80145fa4:
              if ((uVar51 <= auVar138._0_4_ + 2) || (auVar116._0_4_ == 0)) goto code_r0x801460e1;
              uVar66 = 0;
              if (3 < auVar116._0_4_ && ((bVar6 || bVar7) && bVar4)) {
                iVar81 = 0;
                uVar66 = uVar108;
                do {
                  auVar149 = *(undefined1 (*) [16])(*pauVar36 + iVar81);
                  auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                  auVar134._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                  auVar134._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                  auVar134._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                  auVar134._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                  *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar134;
                  auVar138._4_12_ = auVar134._4_12_;
                  iVar81 = iVar81 + 0x10;
                  uVar66 = uVar66 - 4;
                } while (uVar66 != 0);
                uVar66 = uVar108;
                if (uVar108 != auVar116._0_4_) goto code_r0x80146006;
              }
              else {
code_r0x80146006:
                uVar67 = uVar66;
                if (uVar84 != 0) {
                  iVar81 = uVar66 << 2;
                  uVar65 = uVar84;
                  do {
                    *(float *)(*pauVar90 + iVar81) =
                         *(float *)(*pauVar36 + iVar81) + *(float *)(*pauVar90 + iVar81);
                    iVar81 = iVar81 + 4;
                    uVar65 = uVar65 - 1;
                    uVar67 = uVar66 + uVar84;
                  } while (uVar65 != 0);
                }
                if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                  iVar81 = uVar67 << 2;
                  iVar104 = auVar116._0_4_ - uVar67;
                  do {
                    pfVar74 = (float *)(*pauVar90 + iVar81);
                    pfVar57 = (float *)(*pauVar36 + iVar81);
                    *pfVar74 = *pfVar57 + *pfVar74;
                    pfVar74[1] = pfVar57[1] + pfVar74[1];
                    pfVar74[2] = pfVar57[2] + pfVar74[2];
                    pfVar74[3] = pfVar57[3] + pfVar74[3];
                    iVar81 = iVar81 + 0x10;
                    iVar104 = iVar104 + -4;
                  } while (iVar104 != 0);
                }
              }
              if (uVar61 < uVar51) goto code_r0x801460e6;
            }
            else {
              if (auVar116._0_4_ != 0) goto code_r0x80145d46;
code_r0x80145e74:
              if (uVar51 <= uVar102) goto code_r0x80145fa4;
code_r0x801460e1:
              if (uVar61 < uVar51 && auVar116._0_4_ != 0) {
code_r0x801460e6:
                uVar66 = 0;
                if ((bVar4 && (bVar18 || bVar5)) && 3 < auVar116._0_4_) {
                  iVar81 = 0;
                  uVar66 = uVar108;
                  do {
                    auVar149 = *(undefined1 (*) [16])(*pauVar29 + iVar81);
                    auVar162 = *(undefined1 (*) [16])(*pauVar90 + iVar81);
                    auVar135._0_4_ = auVar149._0_4_ + auVar162._0_4_;
                    auVar135._4_4_ = auVar149._4_4_ + auVar162._4_4_;
                    auVar135._8_4_ = auVar149._8_4_ + auVar162._8_4_;
                    auVar135._12_4_ = auVar149._12_4_ + auVar162._12_4_;
                    *(undefined1 (*) [16])(*pauVar90 + iVar81) = auVar135;
                    auVar138._4_12_ = auVar135._4_12_;
                    iVar81 = iVar81 + 0x10;
                    uVar66 = uVar66 - 4;
                  } while (uVar66 != 0);
                  uVar66 = uVar108;
                  if (uVar108 == auVar116._0_4_) goto code_r0x8014620b;
                }
                uVar67 = uVar66;
                if (uVar84 != 0) {
                  iVar81 = uVar66 << 2;
                  uVar65 = uVar84;
                  do {
                    *(float *)(*pauVar90 + iVar81) =
                         *(float *)(*pauVar29 + iVar81) + *(float *)(*pauVar90 + iVar81);
                    iVar81 = iVar81 + 4;
                    uVar65 = uVar65 - 1;
                    uVar67 = uVar66 + uVar84;
                  } while (uVar65 != 0);
                }
                if (uVar66 - auVar116._0_4_ < 0xfffffffd) {
                  iVar81 = uVar67 << 2;
                  iVar104 = auVar116._0_4_ - uVar67;
                  do {
                    pfVar74 = (float *)(*pauVar90 + iVar81);
                    pfVar57 = (float *)(*pauVar29 + iVar81);
                    *pfVar74 = *pfVar57 + *pfVar74;
                    pfVar74[1] = pfVar57[1] + pfVar74[1];
                    pfVar74[2] = pfVar57[2] + pfVar74[2];
                    pfVar74[3] = pfVar57[3] + pfVar74[3];
                    iVar81 = iVar81 + 0x10;
                    iVar104 = iVar104 + -4;
                  } while (iVar104 != 0);
                }
              }
            }
code_r0x8014620b:
            pauVar29 = (undefined1 (*) [16])(*pauVar29 + iVar47);
            pauVar36 = (undefined1 (*) [16])(*pauVar36 + iVar47);
            pauVar35 = (undefined1 (*) [16])(*pauVar35 + iVar47);
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + iVar47);
            pauVar54 = (undefined1 (*) [16])(*pauVar54 + iVar47);
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + iVar47);
            pauVar37 = (undefined1 (*) [16])(*pauVar37 + iVar47);
            pauVar90 = (undefined1 (*) [16])(*pauVar90 + iVar47);
            iVar73 = iVar73 + 1;
          } while (iVar73 != iVar45);
          auVar138._0_4_ = uVar102;
        } while (uVar102 != uVar51);
      }
    }
    if (pauVar49 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(pauVar49);
      puVar50 = (uint *)param1[2];
    }
  }
  uVar51 = *puVar50;
  if ((uVar51 != 0) && (iVar45 = *(int *)param1[4], iVar45 != 0)) {
    iVar47 = *(int *)param1[3];
    pfVar57 = *(float **)param1[5];
    iVar107 = 0;
    auVar136._4_12_ = auVar138._4_12_;
    auVar136._0_4_ = 4;
    pfVar55 = *(float **)param1[6];
    pfVar74 = pfVar55;
    do {
      auVar138._4_12_ = auVar136._4_12_;
      auVar138._0_4_ = 0;
      dVar112 = 0.0;
      pfVar30 = pfVar57;
      if (uVar51 < 4) {
code_r0x8014633c:
        auVar26._12_4_ = 0;
        auVar26._0_12_ = auVar138._4_12_;
        pfVar30 = pfVar57 + auVar138._0_4_;
        auVar116._0_4_ = uVar51 & 3;
        auVar138 = auVar26 << 0x20;
        do {
          auVar139._8_8_ = auVar138._8_8_;
          auVar139._0_8_ = (double)*pfVar30;
          dVar112 = dVar112 + auVar139._0_8_;
          auVar138._4_12_ = auVar139._4_12_;
          pfVar30 = pfVar30 + 1;
          auVar138._0_4_ = 1;
          auVar116._0_4_ = auVar116._0_4_ - 1;
        } while (auVar116._0_4_ != 0);
      }
      else {
        do {
          auVar137._8_8_ = auVar136._8_8_;
          auVar137._0_8_ = (double)pfVar30[3];
          dVar112 = dVar112 + (double)*pfVar30 + (double)pfVar30[1] + (double)pfVar30[2] +
                    auVar137._0_8_;
          auVar138._4_12_ = auVar137._4_12_;
          pfVar30 = pfVar30 + 4;
          auVar138._0_4_ = auVar138._0_4_ + 4;
          auVar136 = auVar138;
        } while ((uVar51 & 0xfffffffc) != auVar138._0_4_);
        if ((uVar51 & 3) != 0) goto code_r0x8014633c;
      }
      dVar113 = 0.0;
      auVar140._8_8_ = auVar138._8_8_;
      auVar140._0_8_ = dVar112;
      auVar142._4_12_ = auVar140._4_12_;
      iVar83 = 0;
      auVar138._0_4_ = uVar51;
      do {
        auVar141._8_8_ = auVar142._8_8_;
        if (uVar51 != 1 && 0.0 < dVar112) {
          dVar43 = unnamed_function_14706((double)*(float *)(iVar83 + (int)pfVar57) / dVar112,4.0);
          dVar43 = dVar43 + 1e-06;
        }
        else {
          dVar43 = 1.000001;
        }
        auVar141._0_8_ = dVar43 * (double)*(float *)(iVar83 + iVar47);
        *(float *)((int)pfVar74 + iVar83) = (float)auVar141._0_8_;
        iVar83 = iVar83 + 4;
        dVar113 = dVar113 + auVar141._0_8_;
        auVar142._4_12_ = auVar141._4_12_;
        auVar138._0_4_ = auVar138._0_4_ - 1;
      } while (auVar138._0_4_ != 0);
      auVar146._0_4_ = 0.0;
      auVar142._0_4_ = 1;
      pfVar30 = pfVar74;
      if (uVar51 == 1) {
code_r0x8014646f:
        pfVar30 = pfVar55 + uVar51 * iVar107 + (int)auVar146._0_4_;
        auVar147._8_8_ = auVar142._8_8_;
        auVar147._0_8_ = dVar113;
        if (0.0 < dVar113) {
          auVar148._0_8_ = (double)*pfVar30 / dVar113;
          auVar148._8_8_ = auVar147._8_8_;
          auVar146._4_12_ = auVar148._4_12_;
          auVar146._0_4_ = (float)auVar148._0_8_;
        }
        else {
          auVar23._12_4_ = 0;
          auVar23._0_12_ = auVar147._4_12_;
          auVar146 = auVar23 << 0x20;
        }
        *pfVar30 = auVar146._0_4_;
      }
      else {
        do {
          auVar143._8_8_ = auVar142._8_8_;
          auVar143._0_8_ = dVar113;
          auVar138._4_12_ = auVar143._4_12_;
          if (0.0 < dVar113) {
            auVar144._0_8_ = (double)*pfVar30 / dVar113;
            auVar144._8_8_ = auVar143._8_8_;
            auVar138._4_12_ = auVar144._4_12_;
            fVar166 = (float)auVar144._0_8_;
          }
          else {
            fVar166 = 0.0;
          }
          *pfVar30 = fVar166;
          if (0.0 < dVar113) {
            auVar145._8_8_ = auVar138._8_8_;
            auVar145._0_8_ = (double)pfVar30[1] / dVar113;
            auVar138._4_12_ = auVar145._4_12_;
            fVar166 = (float)auVar145._0_8_;
          }
          else {
            fVar166 = 0.0;
          }
          pfVar30[1] = fVar166;
          pfVar30 = pfVar30 + 2;
          auVar146._0_4_ = (float)((int)auVar146._0_4_ + 2);
          auVar146._4_12_ = auVar138._4_12_;
          auVar142 = auVar146;
        } while ((float)(uVar51 & 0xfffffffe) != auVar146._0_4_);
        if ((uVar51 & 1) != 0) goto code_r0x8014646f;
      }
      auVar136._4_12_ = auVar146._4_12_;
      iVar47 = iVar47 + uVar51 * 4;
      pfVar74 = pfVar74 + uVar51;
      pfVar57 = pfVar57 + uVar51;
      iVar107 = iVar107 + 1;
      auVar136._0_4_ = iVar45;
    } while (iVar107 != iVar45);
  }
  if (*(char *)param1[0xb] == '\0') goto code_r0x801488e2;
  piVar48 = (int *)*param1;
  uVar51 = piVar48[1];
  if (1 < uVar51) {
    piVar69 = (int *)param1[6];
    piVar70 = (int *)param1[0xe];
    piVar71 = (int *)param1[0x13];
    auVar138._0_4_ = *(uint *)param1[0x10];
    auVar116._0_4_ = *(uint *)param1[0x11];
    iVar45 = *(int *)param1[0x12];
    piVar95 = (int *)param1[10];
    uVar84 = piVar95[1];
    if (uVar84 == 0) {
      piVar96 = (int *)0x0;
      iVar107 = 0;
      iVar47 = 0;
    }
    else {
      if (0x3fffffff < uVar84) goto code_r0x80147b75;
      piVar56 = (int *)param1[3];
      iVar47 = uVar84 << 2;
      piVar96 = (int *)export::_Znwm(iVar47);
      if (iVar47 != 0) {
        memory_fill(0,iVar47,0xff,piVar96);
      }
      iVar83 = 0;
      iVar107 = export::_Znwm(uVar84);
      memory_fill(0,uVar84,0,iVar107);
      uVar103 = uVar51 - 1 & 3;
      iVar72 = *piVar71;
      iVar47 = 0x10;
      uVar108 = 0;
      do {
        if ((*(char *)(uVar108 + iVar72) != '\0') && (0.5 <= *(float *)(uVar108 * 4 + *piVar70))) {
          iVar73 = *piVar56;
          pfVar74 = (float *)(iVar73 + uVar108 * uVar51 * 4);
          auVar146._0_4_ = *pfVar74;
          if (uVar51 - 2 < 3) {
            uVar155 = 1;
            uVar102 = 0;
code_r0x801466a2:
            pfVar57 = (float *)(iVar73 + iVar83 + uVar155 * 4);
            uVar61 = uVar103;
            do {
              uVar66 = uVar155;
              fVar166 = *pfVar57;
              if (*pfVar57 <= auVar146._0_4_) {
                uVar66 = uVar102;
                fVar166 = auVar146._0_4_;
              }
              auVar146._0_4_ = fVar166;
              uVar102 = uVar66;
              pfVar57 = pfVar57 + 1;
              uVar155 = uVar155 + 1;
              uVar61 = uVar61 - 1;
            } while (uVar61 != 0);
          }
          else {
            pfVar57 = (float *)(iVar73 + iVar47);
            uVar155 = 1;
            uVar102 = 0;
            do {
              fVar75 = *pfVar57;
              fVar98 = pfVar57[-1];
              fVar154 = pfVar57[-2];
              fVar166 = pfVar57[-3];
              bVar4 = fVar166 <= auVar146._0_4_;
              if (bVar4) {
                fVar166 = auVar146._0_4_;
              }
              fVar151 = fVar154;
              if (fVar154 <= fVar166) {
                fVar151 = fVar166;
              }
              fVar91 = fVar98;
              if (fVar98 <= fVar151) {
                fVar91 = fVar151;
              }
              auVar146._0_4_ = fVar75;
              if (fVar75 <= fVar91) {
                auVar146._0_4_ = fVar91;
              }
              uVar66 = uVar155 + 3;
              uVar61 = uVar155;
              if (bVar4) {
                uVar61 = uVar102;
              }
              uVar102 = uVar155 + 1;
              if (fVar154 <= fVar166) {
                uVar102 = uVar61;
              }
              uVar61 = uVar155 + 2;
              if (fVar98 <= fVar151) {
                uVar61 = uVar102;
              }
              uVar102 = uVar66;
              if (fVar75 <= fVar91) {
                uVar102 = uVar61;
              }
              uVar155 = uVar155 + 4;
              pfVar57 = pfVar57 + 4;
            } while ((uVar51 - 1 & 0xfffffffc) != uVar66);
            if (uVar103 != 0) goto code_r0x801466a2;
          }
          if ((0.85 <= pfVar74[uVar102]) ||
             (dVar112 = unnamed_function_14704
                                  (((double)*(float *)(*piVar95 + uVar108 * 0x18 + 8) + 0.05) /
                                   (*(double *)(*(int *)(*piVar48 + uVar102 * 4) + 0x28) + 0.05)),
             ABS(dVar112) < 0.22)) {
            piVar96[uVar108] = uVar102;
          }
          else {
            *(undefined1 *)(uVar108 + iVar107) = 1;
          }
        }
        iVar83 = uVar51 * 4 + iVar83;
        iVar47 = uVar51 * 4 + iVar47;
        uVar108 = uVar108 + 1;
      } while (uVar108 != uVar84);
      iVar47 = export::_Znwm(uVar84);
      memory_fill(0,uVar84,0,iVar47);
    }
    uVar103 = 5;
    uVar108 = auVar116._0_4_;
    if ((int)auVar116._0_4_ <= (int)auVar138._0_4_) {
      uVar108 = auVar138._0_4_;
    }
    if ((int)uVar108 < 0x81) {
      uVar103 = 3;
    }
    if (((int)uVar103 <= (int)auVar138._0_4_) && ((int)uVar103 <= (int)auVar116._0_4_)) {
      iVar73 = iVar47 + auVar116._0_4_ * 2;
      iVar104 = iVar47 + auVar116._0_4_ * 3;
      auVar122._0_4_ = iVar47 + auVar116._0_4_ * 4;
      iVar105 = iVar47 + auVar116._0_4_ * 5;
      iVar81 = iVar47 + auVar116._0_4_ * 6;
      iVar106 = 0;
      piVar56 = piVar96;
      iVar72 = iVar47;
      iVar83 = iVar47;
      do {
        iVar83 = iVar83 + auVar116._0_4_;
        iVar68 = 0;
        piVar31 = piVar56;
        do {
          iVar58 = *piVar31;
          if ((-1 < iVar58) && (piVar31[1] == iVar58)) {
            bVar4 = piVar31[2] == iVar58;
            bVar18 = 3 < uVar103;
            if ((bVar18) && (iVar58 == piVar31[2])) {
              bVar4 = piVar31[3] == iVar58;
              if ((4 < uVar103) && (iVar58 == piVar31[3])) {
                bVar4 = piVar31[4] == iVar58;
              }
            }
            if (((bVar4) && (piVar59 = piVar31 + auVar116._0_4_, *piVar59 == iVar58)) &&
               (piVar59[1] == iVar58)) {
              bVar4 = piVar59[2] == iVar58;
              if ((bVar18) && (iVar58 == piVar59[2])) {
                bVar4 = piVar59[3] == iVar58;
                if ((4 < uVar103) && (iVar58 == piVar59[3])) {
                  bVar4 = piVar59[4] == iVar58;
                }
              }
              if (bVar4) {
                bVar4 = false;
                piVar59 = piVar31 + auVar116._0_4_ * 2;
                if ((*piVar59 == iVar58) && (bVar4 = false, piVar59[1] == iVar58)) {
                  iVar64 = piVar59[2];
                  bVar4 = iVar64 == iVar58;
                  if ((bVar18) && (iVar58 == iVar64)) {
                    iVar64 = piVar59[3];
                    bVar4 = iVar64 == iVar58;
                    if ((4 < uVar103) && (iVar58 == iVar64)) {
                      bVar4 = piVar59[4] == iVar58;
                    }
                  }
                }
                if ((bVar18) && (bVar4)) {
                  bVar4 = false;
                  piVar59 = piVar31 + auVar116._0_4_ * 3;
                  if ((*piVar59 == iVar58) &&
                     ((bVar4 = false, piVar59[1] == iVar58 &&
                      (bVar4 = piVar59[2] == iVar58, iVar58 == piVar59[2])))) {
                    iVar64 = piVar59[3];
                    bVar4 = iVar64 == iVar58;
                    if ((4 < uVar103) && (iVar58 == iVar64)) {
                      bVar4 = piVar59[4] == iVar58;
                    }
                  }
                  if ((4 < uVar103) && (bVar4)) {
                    piVar59 = piVar31 + auVar116._0_4_ * 4;
                    if ((*piVar59 != iVar58) || (piVar59[1] != iVar58)) goto code_r0x80146ac4;
                    bVar4 = piVar59[2] == iVar58;
                    if ((iVar58 == piVar59[2]) &&
                       (bVar4 = piVar59[3] == iVar58, iVar58 == piVar59[3])) {
                      bVar4 = piVar59[4] == iVar58;
                    }
                  }
                }
                if (bVar4) {
                  bVar4 = uVar103 != 0;
                  if (bVar4) {
                    memory_fill(0,uVar103,1,iVar68 + iVar72);
                    memory_fill(0,uVar103,1,iVar68 + iVar83);
                    memory_fill(0,uVar103,1,iVar68 + iVar73);
                  }
                  if (uVar103 != 3) {
                    if (bVar4) {
                      memory_fill(0,uVar103,1,iVar68 + iVar104);
                      memory_fill(0,uVar103,1,iVar68 + auVar122._0_4_);
                    }
                    if ((uVar103 != 5) && (bVar4)) {
                      memory_fill(0,uVar103,1,iVar68 + iVar105);
                      memory_fill(0,uVar103,1,iVar68 + iVar81);
                    }
                  }
                }
              }
            }
          }
code_r0x80146ac4:
          piVar31 = piVar31 + 1;
          iVar68 = iVar68 + 1;
        } while ((int)(uVar103 + iVar68) <= (int)auVar116._0_4_);
        piVar56 = piVar56 + auVar116._0_4_;
        iVar73 = iVar73 + auVar116._0_4_;
        iVar104 = iVar104 + auVar116._0_4_;
        auVar122._0_4_ = auVar116._0_4_ + auVar122._0_4_;
        iVar105 = iVar105 + auVar116._0_4_;
        iVar81 = iVar81 + auVar116._0_4_;
        iVar72 = iVar72 + auVar116._0_4_;
        iVar106 = iVar106 + 1;
      } while ((int)(iVar106 + uVar103) <= (int)auVar138._0_4_);
    }
    if (0x1fffffff < uVar51) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar83 = uVar51 << 3;
    pdVar41 = (double *)export::_Znwm(iVar83);
    bVar4 = iVar83 != 0;
    if (bVar4) {
      memory_fill(0,iVar83,0,pdVar41);
    }
    if (uVar84 == 0) {
      puVar50 = (uint *)0x0;
    }
    else {
      uVar155 = uVar51 & 0x1ffffffc;
      uVar102 = 0;
      puVar50 = (uint *)0x0;
      uVar108 = 0;
      do {
        if (*(char *)(iVar107 + uVar102) == '\x01') {
          *(char *)(iVar107 + uVar102) = '\x02';
          if (uVar108 == 0) {
            if (puVar50 != (uint *)0x0) {
              unnamed_function_14769(puVar50);
            }
            uVar108 = 1;
            puVar50 = (uint *)export::_Znwm(4);
          }
          *puVar50 = uVar102;
          if ((0 < iVar83) && (bVar4)) {
            memory_fill(0,iVar83,0,pdVar41);
          }
          uVar66 = 1;
          uVar61 = 0;
          do {
            uVar67 = puVar50[uVar61];
            pbVar82 = (byte *)(iVar45 + uVar67 * 4);
            iVar72 = -0x10;
            do {
              iVar81 = *(int *)(iVar72 + 0x176160);
              iVar73 = iVar81 + (uVar67 - (uVar67 / auVar116._0_4_) * auVar116._0_4_);
              if ((iVar73 < (int)auVar116._0_4_) && (-1 < iVar73)) {
                iVar105 = *(int *)(iVar72 + 0x176170);
                iVar104 = iVar105 + uVar67 / auVar116._0_4_;
                if ((-1 < iVar104) && (iVar104 < (int)auVar138._0_4_)) {
                  uVar65 = iVar104 * auVar116._0_4_ + iVar73;
                  cVar2 = *(char *)(iVar107 + uVar65);
                  if (cVar2 == '\0') {
                    if ((*(char *)(iVar47 + uVar65) != '\0') ||
                       (((((iVar73 = iVar81 + iVar73, -1 < iVar73 &&
                           (iVar104 = iVar105 + iVar104, -1 < iVar104)) &&
                          (iVar73 < (int)auVar116._0_4_)) && (iVar104 < (int)auVar138._0_4_)) &&
                        ((uVar65 = iVar104 * auVar116._0_4_ + iVar73,
                         *(char *)(iVar47 + uVar65) != '\0' ||
                         ((((iVar73 = iVar81 + iVar73, -1 < iVar73 &&
                            (iVar104 = iVar105 + iVar104, -1 < iVar104)) &&
                           ((iVar73 < (int)auVar116._0_4_ && (iVar104 < (int)auVar138._0_4_)))) &&
                          ((uVar65 = iVar104 * auVar116._0_4_ + iVar73,
                           *(char *)(iVar47 + uVar65) != '\0' ||
                           ((((3 < uVar103 && (iVar73 = iVar81 + iVar73, -1 < iVar73)) &&
                             ((iVar104 = iVar105 + iVar104, -1 < iVar104 &&
                              ((iVar73 < (int)auVar116._0_4_ && (iVar104 < (int)auVar138._0_4_))))))
                            && ((uVar65 = iVar104 * auVar116._0_4_ + iVar73,
                                *(char *)(iVar47 + uVar65) != '\0' ||
                                ((((4 < uVar103 && (iVar81 = iVar81 + iVar73, -1 < iVar81)) &&
                                  (iVar105 = iVar105 + iVar104, -1 < iVar105)) &&
                                 (((iVar81 < (int)auVar116._0_4_ && (iVar105 < (int)auVar138._0_4_))
                                  && (uVar65 = iVar105 * auVar116._0_4_ + iVar81,
                                     *(char *)(iVar47 + uVar65) != '\0')))))))))))))))))) {
                      pdVar41[piVar96[uVar65]] = pdVar41[piVar96[uVar65]] + 1.0;
                    }
                  }
                  else if (cVar2 == '\x01') {
                    pbVar92 = (byte *)(iVar45 + uVar65 * 4);
                    uVar93 = (int)((uint)*pbVar82 - (uint)*pbVar92) >> 0x1f;
                    uVar93 = ((uint)*pbVar82 - (uint)*pbVar92 ^ uVar93) - uVar93;
                    uVar152 = (int)((uint)pbVar82[1] - (uint)pbVar92[1]) >> 0x1f;
                    uVar152 = ((uint)pbVar82[1] - (uint)pbVar92[1] ^ uVar152) - uVar152;
                    if (uVar93 <= uVar152) {
                      uVar93 = uVar152;
                    }
                    uVar152 = (int)((uint)pbVar82[2] - (uint)pbVar92[2]) >> 0x1f;
                    uVar152 = ((uint)pbVar82[2] - (uint)pbVar92[2] ^ uVar152) - uVar152;
                    if (uVar93 <= uVar152) {
                      uVar93 = uVar152;
                    }
                    if (uVar93 < 0x11) {
                      *(char *)(iVar107 + uVar65) = '\x02';
                      if (uVar66 == uVar108) {
                        uVar108 = uVar66 + 1;
                        if (0x3fffffff < uVar108) goto code_r0x8014812a;
                        uVar93 = uVar66 << 1;
                        if (uVar66 << 1 <= uVar108) {
                          uVar93 = uVar108;
                        }
                        uVar108 = 0x3fffffff;
                        if (uVar66 < 0x1fffffff) {
                          uVar108 = uVar93;
                        }
                        if (uVar108 == 0) {
                          puVar60 = (uint *)0x0;
                        }
                        else {
                          if (0x3fffffff < uVar108) {
                            unnamed_function_197();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          puVar60 = (uint *)export::_Znwm(uVar108 << 2);
                        }
                        puVar60[uVar66] = uVar65;
                        if (uVar66 * 4 != 0) {
                          memory_copy(0,0,uVar66 * 4,puVar50,puVar60);
                        }
                        if (puVar50 != (uint *)0x0) {
                          unnamed_function_14769(puVar50);
                        }
                      }
                      else {
                        puVar50[uVar66] = uVar65;
                        puVar60 = puVar50;
                      }
                      uVar66 = uVar66 + 1;
                      puVar50 = puVar60;
                    }
                  }
                }
              }
              iVar72 = iVar72 + 4;
            } while (iVar72 != 0);
            uVar61 = uVar61 + 1;
          } while (uVar61 < uVar66);
          dVar113 = 0.0;
          dVar112 = 0.0;
          if (uVar66 != 0) {
            iVar72 = *piVar95;
            uVar61 = uVar66 * 4 - 4;
            uVar67 = (uVar61 >> 2) + 1 & 3;
            puVar60 = puVar50;
            if (uVar67 != 0) {
              iVar73 = uVar67 << 2;
              puVar32 = puVar50;
              do {
                dVar112 = dVar112 + (double)*(float *)(iVar72 + *puVar32 * 0x18 + 8);
                iVar73 = iVar73 + -4;
                puVar60 = puVar32 + 1;
                puVar32 = puVar32 + 1;
              } while (iVar73 != 0);
            }
            if (0xb < uVar61) {
              do {
                dVar112 = dVar112 + (double)*(float *)(iVar72 + *puVar60 * 0x18 + 8) +
                          (double)*(float *)(iVar72 + puVar60[1] * 0x18 + 8) +
                          (double)*(float *)(iVar72 + puVar60[2] * 0x18 + 8) +
                          (double)*(float *)(iVar72 + puVar60[3] * 0x18 + 8);
                puVar60 = puVar60 + 4;
              } while (puVar60 != puVar50 + uVar66);
            }
          }
          dVar43 = *pdVar41;
          uVar61 = 0;
          if (uVar51 - 1 < 3) {
            uVar67 = 0;
code_r0x8014706d:
            pdVar27 = pdVar41 + uVar61;
            uVar65 = uVar51 & 3;
            do {
              dVar111 = *pdVar27;
              uVar93 = uVar61;
              dVar44 = dVar111;
              if (dVar111 <= dVar43) {
                uVar93 = uVar67;
                dVar44 = dVar43;
              }
              dVar43 = dVar44;
              uVar67 = uVar93;
              pdVar27 = pdVar27 + 1;
              uVar61 = uVar61 + 1;
              dVar113 = dVar113 + dVar111;
              uVar65 = uVar65 - 1;
            } while (uVar65 != 0);
          }
          else {
            uVar67 = 0;
            pdVar27 = pdVar41;
            uVar61 = 0;
            dVar113 = 0.0;
            do {
              dVar111 = pdVar27[3];
              dVar160 = pdVar27[2];
              dVar159 = pdVar27[1];
              dVar168 = *pdVar27;
              bVar18 = dVar168 <= dVar43;
              dVar44 = dVar168;
              if (bVar18) {
                dVar44 = dVar43;
              }
              dVar157 = dVar159;
              if (dVar159 <= dVar44) {
                dVar157 = dVar44;
              }
              dVar158 = dVar160;
              if (dVar160 <= dVar157) {
                dVar158 = dVar157;
              }
              dVar43 = dVar111;
              if (dVar111 <= dVar158) {
                dVar43 = dVar158;
              }
              uVar65 = uVar61;
              if (bVar18) {
                uVar65 = uVar67;
              }
              uVar67 = uVar61 + 1;
              if (dVar159 <= dVar44) {
                uVar67 = uVar65;
              }
              uVar65 = uVar61 + 2;
              if (dVar160 <= dVar157) {
                uVar65 = uVar67;
              }
              uVar67 = uVar61 + 3;
              if (dVar111 <= dVar158) {
                uVar67 = uVar65;
              }
              dVar113 = dVar113 + dVar168 + dVar159 + dVar160 + dVar111;
              pdVar27 = pdVar27 + 4;
              uVar61 = uVar61 + 4;
            } while (uVar61 != uVar155);
            if ((uVar51 & 3) != 0) goto code_r0x8014706d;
          }
          if (((0.0 < dVar113) && (dVar113 * 0.7 <= pdVar41[uVar67])) &&
             ((uVar66 != 0 &&
              (dVar112 <= *(double *)(*(int *)(*piVar48 + uVar67 * 4) + 0x28) * (double)uVar66)))) {
            auVar86._4_4_ = uVar67;
            auVar86._0_4_ = uVar67;
            auVar86._8_4_ = uVar67;
            auVar86._12_4_ = uVar67;
            iVar72 = *piVar69;
            puVar60 = puVar50;
            do {
              uVar65 = *puVar60;
              uVar61 = 0;
              if (uVar51 < 4) {
code_r0x801471a3:
                puVar100 = (undefined4 *)(iVar72 + uVar65 * uVar51 * 4 + uVar61 * 4);
                iVar73 = uVar67 - uVar61;
                iVar81 = uVar51 - uVar61;
                do {
                  uVar42 = 0;
                  if (iVar73 == 0) {
                    uVar42 = 0x3f800000;
                  }
                  *puVar100 = uVar42;
                  iVar73 = iVar73 + -1;
                  puVar100 = puVar100 + 1;
                  iVar81 = iVar81 + -1;
                } while (iVar81 != 0);
              }
              else {
                pauVar49 = (undefined1 (*) [16])(iVar72 + uVar65 * uVar51 * 4);
                auVar39._8_8_ = 0x300000002;
                auVar39._0_8_ = 0x100000000;
                uVar61 = uVar155;
                do {
                  auVar149 = i32x4_eq(auVar86,auVar39);
                  auVar163._8_8_ = 0x3f8000003f800000;
                  auVar163._0_8_ = 0x3f8000003f800000;
                  *pauVar49 = auVar149 & auVar163;
                  pauVar49 = pauVar49 + 1;
                  auVar87._0_4_ = auVar39._0_4_ + 4;
                  auVar87._4_4_ = auVar39._4_4_ + 4;
                  auVar87._8_4_ = auVar39._8_4_ + 4;
                  auVar87._12_4_ = auVar39._12_4_ + 4;
                  uVar61 = uVar61 - 4;
                  auVar39 = auVar87;
                } while (uVar61 != 0);
                uVar61 = uVar155;
                if (uVar155 != uVar51) goto code_r0x801471a3;
              }
              puVar60 = puVar60 + 1;
            } while (puVar60 != puVar50 + uVar66);
          }
        }
        uVar102 = uVar102 + 1;
      } while (uVar84 != uVar102);
    }
    if ((0 < (int)auVar138._0_4_) && (0 < (int)auVar116._0_4_)) {
      iVar45 = -uVar103;
      uVar108 = uVar51 & 0x1ffffffc;
      uVar102 = uVar51 - 1 & 3;
      iVar72 = 0;
      uVar84 = 0;
      do {
        iVar73 = uVar103 + uVar84;
        if ((int)(auVar138._0_4_ - 1) <= (int)(uVar103 + uVar84)) {
          iVar73 = auVar138._0_4_ - 1;
        }
        iVar81 = uVar84 - uVar103;
        if (iVar81 < 1) {
          iVar81 = 0;
        }
        iVar104 = iVar45;
        if (iVar45 < 1) {
          iVar104 = 0;
        }
        uVar155 = 0;
        iVar105 = iVar72;
        do {
          auVar122._0_4_ = uVar155 + auVar116._0_4_ * uVar84;
          if (((*(char *)(iVar47 + auVar122._0_4_) == '\0') &&
              (*(char *)(*piVar71 + auVar122._0_4_) != '\0')) &&
             (0.0 < *(float *)(*piVar70 + auVar122._0_4_ * 4))) {
            if ((0 < iVar83) && (bVar4)) {
              memory_fill(0,iVar83,0,pdVar41);
            }
            dVar112 = 0.0;
            if (iVar81 <= iVar73) {
              iVar106 = uVar155 - uVar103;
              if (iVar106 < 1) {
                iVar106 = 0;
              }
              iVar68 = uVar155 + uVar103;
              if ((int)(auVar116._0_4_ - 1) <= (int)(uVar155 + uVar103)) {
                iVar68 = auVar116._0_4_ - 1;
              }
              iVar58 = iVar81;
              iVar64 = iVar47 + auVar116._0_4_ * iVar104;
              iVar63 = auVar116._0_4_ * iVar104;
              do {
                if (iVar106 <= iVar68) {
                  iVar62 = iVar106;
                  if (((iVar68 + iVar106 & 1U) == 0) &&
                     (iVar94 = iVar106 + auVar116._0_4_ * iVar58, iVar62 = iVar106 + 1,
                     *(char *)(iVar47 + iVar94) != '\0')) {
                    pdVar41[piVar96[iVar94]] = pdVar41[piVar96[iVar94]] + 1.0;
                    dVar112 = dVar112 + 1.0;
                  }
                  if (iVar106 != iVar68) {
                    piVar56 = piVar96 + iVar62 + iVar63;
                    do {
                      if (*(char *)(iVar62 + iVar64) != '\0') {
                        pdVar41[*piVar56] = pdVar41[*piVar56] + 1.0;
                        dVar112 = dVar112 + 1.0;
                      }
                      if (((char *)(iVar62 + iVar64))[1] != '\0') {
                        pdVar41[piVar56[1]] = pdVar41[piVar56[1]] + 1.0;
                        dVar112 = dVar112 + 1.0;
                      }
                      piVar56 = piVar56 + 2;
                      iVar94 = iVar62 + 1;
                      iVar62 = iVar62 + 2;
                    } while (iVar94 < iVar68);
                  }
                }
                iVar63 = iVar63 + auVar116._0_4_;
                iVar64 = iVar64 + auVar116._0_4_;
                bVar18 = iVar58 < iVar73;
                iVar58 = iVar58 + 1;
              } while (bVar18);
            }
            if ((double)(uVar103 << 1) <= dVar112) {
              dVar113 = *pdVar41;
              uVar61 = 0;
              uVar66 = 1;
              pdVar27 = pdVar41;
              if (uVar51 - 2 < 3) {
code_r0x8014754c:
                pdVar27 = pdVar41 + uVar66;
                uVar67 = uVar102;
                do {
                  uVar65 = uVar66;
                  dVar43 = *pdVar27;
                  if (*pdVar27 <= dVar113) {
                    uVar65 = uVar61;
                    dVar43 = dVar113;
                  }
                  dVar113 = dVar43;
                  uVar61 = uVar65;
                  pdVar27 = pdVar27 + 1;
                  uVar66 = uVar66 + 1;
                  uVar67 = uVar67 - 1;
                } while (uVar67 != 0);
              }
              else {
                do {
                  dVar44 = pdVar27[4];
                  dVar111 = pdVar27[3];
                  dVar160 = pdVar27[2];
                  dVar43 = pdVar27[1];
                  bVar18 = dVar43 <= dVar113;
                  if (bVar18) {
                    dVar43 = dVar113;
                  }
                  dVar159 = dVar160;
                  if (dVar160 <= dVar43) {
                    dVar159 = dVar43;
                  }
                  dVar168 = dVar111;
                  if (dVar111 <= dVar159) {
                    dVar168 = dVar159;
                  }
                  dVar113 = dVar44;
                  if (dVar44 <= dVar168) {
                    dVar113 = dVar168;
                  }
                  uVar65 = uVar66 + 3;
                  uVar67 = uVar66;
                  if (bVar18) {
                    uVar67 = uVar61;
                  }
                  uVar61 = uVar66 + 1;
                  if (dVar160 <= dVar43) {
                    uVar61 = uVar67;
                  }
                  uVar67 = uVar66 + 2;
                  if (dVar111 <= dVar159) {
                    uVar67 = uVar61;
                  }
                  uVar61 = uVar65;
                  if (dVar44 <= dVar168) {
                    uVar61 = uVar67;
                  }
                  uVar66 = uVar66 + 4;
                  pdVar27 = pdVar27 + 4;
                } while ((uVar51 - 1 & 0xfffffffc) != uVar65);
                if (uVar102 != 0) goto code_r0x8014754c;
              }
              if ((dVar112 * 0.85 <= pdVar41[uVar61]) &&
                 ((double)*(float *)(*piVar95 + auVar122._0_4_ * 0x18 + 8) <
                  *(double *)(*(int *)(*piVar48 + uVar61 * 4) + 0x28))) {
                auVar122._0_4_ = *piVar69;
                uVar66 = 0;
                if (3 < uVar51) {
                  pauVar49 = (undefined1 (*) [16])(auVar122._0_4_ + iVar105);
                  auVar88._4_4_ = uVar61;
                  auVar88._0_4_ = uVar61;
                  auVar88._8_4_ = uVar61;
                  auVar88._12_4_ = uVar61;
                  auVar40._8_8_ = 0x300000002;
                  auVar40._0_8_ = 0x100000000;
                  uVar66 = uVar108;
                  do {
                    auVar149 = i32x4_eq(auVar88,auVar40);
                    auVar164._8_8_ = 0x3f8000003f800000;
                    auVar164._0_8_ = 0x3f8000003f800000;
                    *pauVar49 = auVar149 & auVar164;
                    pauVar49 = pauVar49 + 1;
                    auVar89._0_4_ = auVar40._0_4_ + 4;
                    auVar89._4_4_ = auVar40._4_4_ + 4;
                    auVar89._8_4_ = auVar40._8_4_ + 4;
                    auVar89._12_4_ = auVar40._12_4_ + 4;
                    uVar66 = uVar66 - 4;
                    auVar40 = auVar89;
                  } while (uVar66 != 0);
                  uVar66 = uVar108;
                  if (uVar51 == uVar108) goto code_r0x801476a3;
                }
                iVar68 = uVar61 - uVar66;
                iVar106 = uVar51 - uVar66;
                puVar100 = (undefined4 *)(auVar122._0_4_ + iVar105 + uVar66 * 4);
                do {
                  uVar42 = 0;
                  if (iVar68 == 0) {
                    uVar42 = 0x3f800000;
                  }
                  *puVar100 = uVar42;
                  iVar68 = iVar68 + -1;
                  puVar100 = puVar100 + 1;
                  iVar106 = iVar106 + -1;
                } while (iVar106 != 0);
              }
            }
          }
code_r0x801476a3:
          iVar105 = iVar105 + uVar51 * 4;
          uVar155 = uVar155 + 1;
        } while (uVar155 != auVar116._0_4_);
        iVar72 = iVar72 + auVar116._0_4_ * uVar51 * 4;
        iVar45 = iVar45 + 1;
        uVar84 = uVar84 + 1;
      } while (uVar84 != auVar138._0_4_);
    }
    unnamed_function_14769(pdVar41);
    if (puVar50 != (uint *)0x0) {
      unnamed_function_14769(puVar50);
    }
    if (iVar47 != 0) {
      unnamed_function_14769(iVar47);
    }
    if (iVar107 != 0) {
      unnamed_function_14769(iVar107);
    }
    if (piVar96 != (int *)0x0) {
      unnamed_function_14769(piVar96);
    }
  }
  piVar48 = (int *)param1[6];
  piVar69 = (int *)param1[0xd];
  piVar70 = (int *)param1[7];
  piVar71 = (int *)param1[0x13];
  bVar3 = *(byte *)param1[0x15];
  piVar95 = (int *)param1[10];
  piVar96 = (int *)*param1;
  puVar50 = (uint *)param1[0x14];
  iStack_18 = *(int *)param1[0x12];
  uVar51 = piVar96[1];
  ppppppiVar153 = (int ******)piVar95[1];
  unnamed_function_1119(puVar50 + 2,ppppppiVar153,0x176170);
  uStack_a0._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_a0 & 0xffffff00);
  unnamed_function_1114(puVar50 + 5,ppppppiVar153,&uStack_a0);
  if (uVar51 == 0) goto code_r0x801488e2;
  if (ppppppiVar153 == (int ******)0x0) {
    iVar45 = 0;
    ppppppiStack_1c = (int ******)0x0;
    uStack_24 = 0;
  }
  else {
    if ((int ******)0x3fffffff < ppppppiVar153) {
code_r0x80147b75:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar47 = (int)ppppppiVar153 << 2;
    iVar45 = export::_Znwm(iVar47);
    if (iVar47 != 0) {
      memory_fill(0,iVar47,0xff,iVar45);
    }
    uVar42 = export::_Znwm(iVar47);
    if (iVar47 != 0) {
      memory_fill(0,iVar47,0xff,uVar42);
    }
    uStack_24 = CONCAT44(iVar47 >> 2,uVar42);
    ppppppiStack_1c = ppppppiVar153;
  }
  auVar138._0_4_ = uVar51 + 10;
  if (auVar138._0_4_ == 0) {
    iVar47 = 0;
  }
  else {
    if (0x3fffffff < auVar138._0_4_) {
code_r0x8014812a:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar107 = auVar138._0_4_ * 4;
    iVar47 = export::_Znwm(iVar107);
    if (iVar107 != 0) {
      memory_fill(0,iVar107,0,iVar47);
    }
  }
  dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
  pppppiVar97 = (int *****)(uVar51 + 8);
  if (ppppppiVar153 == (int ******)0x0) {
    iStack_28 = 0;
    uStack_30 = 0;
    ppppppiStack_34 = (int ******)0x0;
    uStack_3c = 0;
code_r0x80148252:
    puStack_8 = (undefined8 *)0x0;
    uStack_10 = 0;
    uStack_a0._0_4_ = &uStack_30;
    ppppiVar34 = (int ****)0x0;
    ppppiVar46 = (int ****)0x0;
    auVar138._0_4_ = 0;
    uStack_88 = dVar112;
  }
  else {
    auVar138._0_4_ = 2;
    if (2 < uVar51) {
      auVar138._0_4_ = uVar51;
    }
    auVar116._0_4_ = auVar138._0_4_ - 1 & 3;
    iVar72 = *piVar71;
    iVar83 = 0;
    iVar107 = 0x10;
    ppppppiVar99 = (int ******)0x0;
    do {
      if (*(char *)((int)ppppppiVar99 + iVar72) != '\0') {
        if (*(float *)((int)ppppppiVar99 * 4 + *piVar69) < 0.5) {
          pfVar74 = (float *)(*piVar70 + (int)ppppppiVar99 * 0x20);
          uVar84 = 2;
          if (pfVar74[2] <= pfVar74[*pfVar74 < pfVar74[1]]) {
            uVar84 = (uint)(*pfVar74 < pfVar74[1]);
          }
          uVar108 = 3;
          if (pfVar74[3] <= pfVar74[uVar84]) {
            uVar108 = uVar84;
          }
          uVar84 = 4;
          if (pfVar74[4] <= pfVar74[uVar108]) {
            uVar84 = uVar108;
          }
          uVar108 = 5;
          if (pfVar74[5] <= pfVar74[uVar84]) {
            uVar108 = uVar84;
          }
          uVar84 = 6;
          if (pfVar74[6] <= pfVar74[uVar108]) {
            uVar84 = uVar108;
          }
          uVar108 = 7;
          if (pfVar74[7] <= pfVar74[uVar84]) {
            uVar108 = uVar84;
          }
          if (pfVar74[uVar108] < 0.25) {
            uVar108 = 9;
          }
          pppppiVar80 = (int *****)(uVar108 + uVar51);
        }
        else {
          if ((bVar3 & 1) == 0) {
            dVar113 = ((double)*(float *)(*piVar95 + (int)ppppppiVar99 * 0x18 + 8) + -0.16) /
                      0.07999999999999999;
            dVar112 = 1.0;
            if (dVar113 <= 1.0) {
              dVar112 = dVar113;
            }
            dVar43 = 0.0;
            if (0.0 <= dVar113) {
              dVar43 = dVar112;
            }
            pppppiVar80 = pppppiVar97;
            if (dVar43 * dVar43 * (3.0 - (dVar43 + dVar43)) < 0.5) goto code_r0x80147b37;
          }
          pppppiVar80 = (int *****)0x0;
          if (uVar51 != 1) {
            iVar73 = *piVar48;
            auVar146._0_4_ = *(float *)(iVar73 + (int)ppppppiVar99 * uVar51 * 4);
            if (auVar138._0_4_ - 2 < 3) {
              pppppiVar79 = (int *****)0x1;
              pppppiVar80 = (int *****)0x0;
            }
            else {
              pfVar74 = (float *)(iVar73 + iVar107);
              pppppiVar79 = (int *****)0x1;
              pppppiVar80 = (int *****)0x0;
              do {
                fVar75 = *pfVar74;
                fVar98 = pfVar74[-1];
                fVar154 = pfVar74[-2];
                fVar166 = pfVar74[-3];
                bVar4 = fVar166 <= auVar146._0_4_;
                if (bVar4) {
                  fVar166 = auVar146._0_4_;
                }
                fVar151 = fVar154;
                if (fVar154 <= fVar166) {
                  fVar151 = fVar166;
                }
                fVar91 = fVar98;
                if (fVar98 <= fVar151) {
                  fVar91 = fVar151;
                }
                auVar146._0_4_ = fVar75;
                if (fVar75 <= fVar91) {
                  auVar146._0_4_ = fVar91;
                }
                pppppiVar76 = (int *****)((int)pppppiVar79 + 3);
                pppppiVar167 = pppppiVar79;
                if (bVar4) {
                  pppppiVar167 = pppppiVar80;
                }
                pppppiVar80 = (int *****)((int)pppppiVar79 + 1);
                if (fVar154 <= fVar166) {
                  pppppiVar80 = pppppiVar167;
                }
                pppppiVar167 = (int *****)((int)pppppiVar79 + 2);
                if (fVar98 <= fVar151) {
                  pppppiVar167 = pppppiVar80;
                }
                pppppiVar80 = pppppiVar76;
                if (fVar75 <= fVar91) {
                  pppppiVar80 = pppppiVar167;
                }
                pppppiVar79 = pppppiVar79 + 1;
                pfVar74 = pfVar74 + 4;
              } while ((int *****)(auVar138._0_4_ - 1 & 0xfffffffc) != pppppiVar76);
              if (auVar116._0_4_ == 0) goto code_r0x80147b37;
            }
            pfVar74 = (float *)(iVar73 + iVar83 + (int)pppppiVar79 * 4);
            uVar84 = auVar116._0_4_;
            do {
              pppppiVar167 = pppppiVar79;
              fVar166 = *pfVar74;
              if (*pfVar74 <= auVar146._0_4_) {
                pppppiVar167 = pppppiVar80;
                fVar166 = auVar146._0_4_;
              }
              auVar146._0_4_ = fVar166;
              pppppiVar80 = pppppiVar167;
              pfVar74 = pfVar74 + 1;
              pppppiVar79 = (int *****)((int)pppppiVar79 + 1);
              uVar84 = uVar84 - 1;
            } while (uVar84 != 0);
          }
        }
code_r0x80147b37:
        *(int ******)(iVar45 + (int)ppppppiVar99 * 4) = pppppiVar80;
        piVar71 = (int *)(iVar47 + (int)pppppiVar80 * 4);
        *piVar71 = *piVar71 + 1;
      }
      iVar83 = uVar51 * 4 + iVar83;
      iVar107 = uVar51 * 4 + iVar107;
      ppppppiVar99 = (int ******)((int)ppppppiVar99 + 1);
    } while (ppppppiVar153 != ppppppiVar99);
    iStack_28 = 0;
    uStack_30 = 0;
    ppppppiStack_34 = (int ******)0x0;
    uStack_3c = 0;
    uVar42 = export::_Znwm((int)ppppppiVar153 << 2);
    dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
    uStack_3c = CONCAT44(uStack_3c._4_4_,uVar42);
    ppppppiStack_40 = (int ******)0x0;
    pppppppiVar101 = (int *******)0x0;
    ppppppiStack_34 = ppppppiVar153;
    do {
      uStack_a0._0_4_ = *(undefined8 **)(iVar45 + (int)ppppppiStack_40 * 4);
      if (-1 < (int)(undefined8 *)uStack_a0) {
        if ((int)((int ******)uStack_24)[(int)ppppppiStack_40] < 0) {
          uStack_98._4_4_ = (int *)0x0;
          uStack_90._0_4_ = (uint *)0x0;
          uStack_98._0_4_ = uStack_3c._4_4_;
          ((int ******)uStack_24)[(int)ppppppiStack_40] = (int *****)pppppppiVar101;
          uStack_88._0_4_ = (undefined8 *)0x0;
          uStack_88._4_4_ = 0;
          puVar100 = (undefined4 *)((int)uStack_3c + (int)uStack_3c._4_4_ * 4);
          puStack_8 = &uStack_3c;
          uStack_10 = CONCAT44(&ppppppiStack_40,&uStack_4c);
          uStack_a0._4_4_ = pppppppiVar101;
          if (uStack_3c._4_4_ == ppppppiStack_34) {
            uStack_4c._0_4_ = (undefined1 (*) [16])puVar100;
            unnamed_function_350(&uStack_10);
          }
          else {
            *puVar100 = ppppppiStack_40;
            uStack_4c._0_4_ = (undefined1 (*) [16])(puVar100 + 1);
          }
          ppppppiVar99 = (int ******)((int)(undefined1 (*) [16])uStack_4c - (int)uStack_3c >> 2);
          uStack_3c = CONCAT44(ppppppiVar99,(int)uStack_3c);
          if ((int ******)uStack_98 < ppppppiVar99) {
            iVar83 = (int)(int ******)uStack_98 << 2;
            iVar107 = (int)uStack_3c;
            ppppppiVar77 = (int ******)uStack_98;
            do {
              uVar108 = *(uint *)(iVar107 + iVar83);
              pbVar82 = (byte *)(iStack_18 + uVar108 * 4);
              uVar84 = (uint)pbVar82[2];
              auVar116._0_4_ = (uint)pbVar82[1];
              auVar138._0_4_ = uVar84;
              if (auVar116._0_4_ <= uVar84) {
                auVar138._0_4_ = auVar116._0_4_;
              }
              uVar103 = (uint)*pbVar82;
              if (uVar103 <= auVar138._0_4_) {
                auVar138._0_4_ = uVar103;
              }
              if (auVar116._0_4_ <= uVar84) {
                auVar116._0_4_ = uVar84;
              }
              if (uVar103 <= auVar116._0_4_) {
                uVar103 = auVar116._0_4_;
              }
              uStack_88 = uStack_88 + (double)(auVar138._0_4_ + uVar103) / 510.0;
              auVar138._0_4_ = *puVar50;
              iVar72 = uVar108 - (uVar108 / auVar138._0_4_) * auVar138._0_4_;
              if (iVar72 == 0) {
                auVar116._0_4_ = 1;
              }
              else {
                pppppppiStack_14 = (int *******)(uVar108 - 1);
                auVar116._0_4_ = *(uint *)(iVar45 + (int)pppppppiStack_14 * 4);
                if ((undefined8 *)auVar116._0_4_ == (undefined8 *)uStack_a0) {
                  auVar116._0_4_ = 1;
                  if ((int)((int ******)uStack_24)[(int)pppppppiStack_14] < 0) {
                    ((int ******)uStack_24)[(int)pppppppiStack_14] = (int *****)pppppppiVar101;
                    uStack_4c._0_4_ = (undefined1 (*) [16])(iVar107 + (int)ppppppiVar99 * 4);
                    puStack_8 = &uStack_3c;
                    uStack_10 = CONCAT44(&pppppppiStack_14,&uStack_4c);
                    if (ppppppiVar99 == ppppppiStack_34) {
                      unnamed_function_350(&uStack_10);
                    }
                    else {
                      *(int ********)(undefined1 (*) [16])uStack_4c = pppppppiStack_14;
                      uStack_4c._0_4_ =
                           (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_4c + 4);
                    }
                    ppppppiVar99 = (int ******)
                                   ((int)(undefined1 (*) [16])uStack_4c - (int)uStack_3c >> 2);
                    uStack_3c = CONCAT44(ppppppiVar99,(int)uStack_3c);
                    auVar116._0_4_ = 1;
                    iVar107 = (int)uStack_3c;
                  }
                }
                else {
                  auVar116._0_4_ = auVar116._0_4_ >> 0x1f;
                }
              }
              if (iVar72 + 1U < auVar138._0_4_) {
                pppppppiStack_14 = (int *******)(uVar108 + 1);
                uVar84 = *(uint *)(iVar45 + (int)pppppppiStack_14 * 4);
                if ((undefined8 *)uVar84 == (undefined8 *)uStack_a0) {
                  if ((int)((int ******)uStack_24)[(int)pppppppiStack_14] < 0) {
                    ((int ******)uStack_24)[(int)pppppppiStack_14] = (int *****)pppppppiVar101;
                    uStack_4c._0_4_ = (undefined1 (*) [16])(iVar107 + (int)ppppppiVar99 * 4);
                    puStack_8 = &uStack_3c;
                    uStack_10 = CONCAT44(&pppppppiStack_14,&uStack_4c);
                    if (ppppppiVar99 == ppppppiStack_34) {
                      unnamed_function_350(&uStack_10);
                    }
                    else {
                      *(int ********)(undefined1 (*) [16])uStack_4c = pppppppiStack_14;
                      uStack_4c._0_4_ =
                           (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_4c + 4);
                    }
                    ppppppiVar99 = (int ******)
                                   ((int)(undefined1 (*) [16])uStack_4c - (int)uStack_3c >> 2);
                    uStack_3c = CONCAT44(ppppppiVar99,(int)uStack_3c);
                    iVar107 = (int)uStack_3c;
                  }
                }
                else {
                  auVar116._0_4_ = auVar116._0_4_ & uVar84 >> 0x1f;
                }
              }
              if (auVar138._0_4_ <= uVar108) {
                pppppppiStack_14 = (int *******)(uVar108 - auVar138._0_4_);
                uVar84 = *(uint *)(iVar45 + (int)pppppppiStack_14 * 4);
                if ((undefined8 *)uVar84 == (undefined8 *)uStack_a0) {
                  if ((int)((int ******)uStack_24)[(int)pppppppiStack_14] < 0) {
                    ((int ******)uStack_24)[(int)pppppppiStack_14] = (int *****)pppppppiVar101;
                    uStack_4c._0_4_ = (undefined1 (*) [16])(iVar107 + (int)ppppppiVar99 * 4);
                    puStack_8 = &uStack_3c;
                    uStack_10 = CONCAT44(&pppppppiStack_14,&uStack_4c);
                    if (ppppppiVar99 == ppppppiStack_34) {
                      unnamed_function_350(&uStack_10);
                    }
                    else {
                      *(int ********)(undefined1 (*) [16])uStack_4c = pppppppiStack_14;
                      uStack_4c._0_4_ =
                           (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_4c + 4);
                    }
                    ppppppiVar99 = (int ******)
                                   ((int)(undefined1 (*) [16])uStack_4c - (int)uStack_3c >> 2);
                    uStack_3c = CONCAT44(ppppppiVar99,(int)uStack_3c);
                    iVar107 = (int)uStack_3c;
                  }
                }
                else {
                  auVar116._0_4_ = auVar116._0_4_ & uVar84 >> 0x1f;
                }
              }
              if (uVar108 / auVar138._0_4_ + 1 < puVar50[1]) {
                pppppppiStack_14 = (int *******)(auVar138._0_4_ + uVar108);
                auVar138._0_4_ = *(uint *)(iVar45 + (int)pppppppiStack_14 * 4);
                if ((undefined8 *)auVar138._0_4_ == (undefined8 *)uStack_a0) {
                  if ((int)((int ******)uStack_24)[(int)pppppppiStack_14] < 0) {
                    ((int ******)uStack_24)[(int)pppppppiStack_14] = (int *****)pppppppiVar101;
                    uStack_4c._0_4_ = (undefined1 (*) [16])(iVar107 + (int)ppppppiVar99 * 4);
                    puStack_8 = &uStack_3c;
                    uStack_10 = CONCAT44(&pppppppiStack_14,&uStack_4c);
                    if (ppppppiStack_34 == ppppppiVar99) {
                      unnamed_function_350(&uStack_10);
                    }
                    else {
                      *(int ********)(undefined1 (*) [16])uStack_4c = pppppppiStack_14;
                      uStack_4c._0_4_ =
                           (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_4c + 4);
                    }
                    ppppppiVar99 = (int ******)
                                   ((int)(undefined1 (*) [16])uStack_4c - (int)uStack_3c >> 2);
                    uStack_3c = CONCAT44(ppppppiVar99,(int)uStack_3c);
                    iVar107 = (int)uStack_3c;
                  }
                }
                else {
                  auVar116._0_4_ = auVar116._0_4_ & auVar138._0_4_ >> 0x1f;
                }
              }
              uStack_90._0_4_ = (uint *)((int)(uint *)uStack_90 + auVar116._0_4_);
              iVar83 = iVar83 + 4;
              ppppppiVar77 = (int ******)((int)ppppppiVar77 + 1);
            } while (ppppppiVar77 < ppppppiVar99);
          }
          uStack_98._4_4_ = (int *)((int)ppppppiVar99 - (int)(int ******)uStack_98);
          dVar112 = uStack_88 / (double)uStack_98._4_4_;
          uStack_88._0_4_ = SUB84(dVar112,0);
          uStack_88._4_4_ = (undefined4)((ulonglong)dVar112 >> 0x20);
          pauVar49 = (undefined1 (*) [16])((int ******)uStack_30 + (int)uStack_30._4_4_ * 8);
          uStack_4c = CONCAT44(uStack_4c._4_4_,pauVar49);
          puStack_8 = &uStack_30;
          uStack_10 = CONCAT44(&uStack_a0,&uStack_4c);
          if (uStack_30._4_4_ == (int *******)iStack_28) {
            uStack_88 = dVar112;
            unnamed_function_1120(&uStack_10);
            pauVar49 = (undefined1 (*) [16])uStack_4c;
            dVar112 = uStack_88;
          }
          else {
            auVar25._4_4_ = uStack_90._4_4_;
            auVar25._0_4_ = (uint *)uStack_90;
            auVar25._8_4_ = (undefined8 *)uStack_88;
            auVar25._12_4_ = uStack_88._4_4_;
            pauVar49[1] = auVar25;
            auVar24._4_4_ = uStack_a0._4_4_;
            auVar24._0_4_ = (undefined8 *)uStack_a0;
            auVar24._8_4_ = (int ******)uStack_98;
            auVar24._12_4_ = uStack_98._4_4_;
            *pauVar49 = auVar24;
            pauVar49 = pauVar49 + 2;
          }
          pppppppiVar101 = (int *******)((int)pauVar49 - (int)(int ******)uStack_30 >> 5);
          uStack_30 = CONCAT44(pppppppiVar101,(int ******)uStack_30);
        }
      }
      ppppppiStack_40 = (int ******)((int)ppppppiStack_40 + 1);
    } while (ppppppiStack_40 < ppppppiVar153);
    auVar138._0_4_ = 0;
    puStack_8 = (undefined8 *)0x0;
    uStack_10 = 0;
    if (pppppppiVar101 == (int *******)0x0) goto code_r0x80148252;
    iVar107 = 0;
    ppppiVar46 = (int ****)0x0;
    pppppppiVar78 = (int *******)0x0;
    uStack_88 = dVar112;
    do {
      if (*(int *)((int)(int ******)uStack_30 + iVar107) < (int)uVar51) {
        ppppiVar46 = ppppiVar46 + auVar138._0_4_;
        uStack_4c = CONCAT44(uStack_4c._4_4_,ppppiVar46);
        uStack_98._0_4_ = (int ******)&uStack_10;
        uStack_a0._4_4_ = (int *******)&pppppppiStack_14;
        uStack_a0._0_4_ = &uStack_4c;
        pppppppiStack_14 = pppppppiVar78;
        if ((undefined8 *)auVar138._0_4_ == puStack_8) {
          unnamed_function_350(&uStack_a0);
          ppppiVar46 = (int ****)(undefined1 (*) [16])uStack_4c;
        }
        else {
          *ppppiVar46 = (int ***)pppppppiVar78;
          ppppiVar46 = ppppiVar46 + 1;
        }
        auVar138._0_4_ = (int)ppppiVar46 - (int)(int *****)uStack_10 >> 2;
        uStack_10 = CONCAT44(auVar138._0_4_,(int *****)uStack_10);
        ppppiVar46 = (int ****)(int *****)uStack_10;
        pppppppiVar101 = uStack_30._4_4_;
      }
      iVar107 = iVar107 + 0x20;
      pppppppiVar78 = (int *******)((int)pppppppiVar78 + 1);
    } while (pppppppiVar78 < pppppppiVar101);
    ppppiVar34 = ppppiVar46 + auVar138._0_4_;
    uStack_a0._0_4_ = &uStack_30;
    auVar116._0_4_ = auVar138._0_4_;
    if (0x80 < (int)auVar138._0_4_) {
      do {
        iVar107 = export::_ZnwmRKSt9nothrow_t(auVar116._0_4_ << 2,0x1d7f6e);
        if (iVar107 != 0) {
          unnamed_function_1121
                    (ppppiVar46,ppppiVar34,&uStack_a0,auVar138._0_4_,iVar107,auVar116._0_4_);
          unnamed_function_14769(iVar107);
          goto code_r0x8014827a;
        }
        auVar116._0_4_ = auVar116._0_4_ >> 1;
      } while (auVar116._0_4_ != 0);
    }
  }
  unnamed_function_1121(ppppiVar46,ppppiVar34,&uStack_a0,auVar138._0_4_,0,0);
code_r0x8014827a:
  pppppppiStack_14 = (int *******)&uStack_30;
  uStack_44 = 0;
  uStack_4c = 0;
  if (uStack_10._4_4_ != 0) {
    ppppiVar34 = (int ****)(int *****)uStack_10 + uStack_10._4_4_;
    piVar48 = (int *)0x0;
    ppppiVar46 = (int ****)(int *****)uStack_10;
    dVar112 = uStack_88;
    do {
      uStack_88._4_4_ = (undefined4)((ulonglong)dVar112 >> 0x20);
      ppppppiStack_40 = (int ******)*ppppiVar46;
      ppppppiVar153 = (int ******)uStack_30 + (int)ppppppiStack_40 * 8;
      if ((double)ppppppiVar153[3] <= (double)*(uint *)(iVar47 + (int)*ppppppiVar153 * 4) * 0.5) {
        uStack_4c = uStack_4c & 0xffffffff;
        pppppiStack_50 = (int *****)0x0;
        pppppiVar80 = ppppppiVar153[2];
        if (pppppiVar80 < (int *****)((int)pppppiVar80 + (int)ppppppiVar153[3])) {
          iVar107 = (int)pppppiVar80 << 2;
          do {
            auVar116._0_4_ = *(uint *)((int)uStack_3c + iVar107);
            auVar138._0_4_ = *puVar50;
            uStack_88._0_4_ = &uStack_4c;
            uStack_90._4_4_ = (int *******)&pppppppiStack_14;
            uStack_90._0_4_ = &uStack_54;
            uStack_98._4_4_ = &iStack_18;
            uStack_98._0_4_ = &pppppiStack_50;
            uStack_a0._4_4_ = &ppppppiStack_40;
            uStack_a0._0_4_ = &uStack_24;
            iVar83 = auVar116._0_4_ - auVar138._0_4_ * (auVar116._0_4_ / auVar138._0_4_);
            uStack_54 = auVar116._0_4_;
            if (iVar83 != 0) {
              unnamed_function_1122(&uStack_a0,auVar116._0_4_ - 1);
            }
            if (iVar83 + 1U < auVar138._0_4_) {
              unnamed_function_1122(&uStack_a0,auVar116._0_4_ + 1);
            }
            if (auVar138._0_4_ <= auVar116._0_4_) {
              unnamed_function_1122(&uStack_a0,auVar116._0_4_ - auVar138._0_4_);
            }
            if (auVar116._0_4_ / auVar138._0_4_ + 1 < puVar50[1]) {
              unnamed_function_1122(&uStack_a0,auVar138._0_4_ + auVar116._0_4_);
            }
            dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
            iVar107 = iVar107 + 4;
            pppppiVar80 = (int *****)((int)pppppiVar80 + 1);
          } while (pppppiVar80 < (int *****)((int)ppppppiVar153[3] + (int)ppppppiVar153[2]));
          piVar48 = (int *)(undefined1 (*) [16])uStack_4c;
          if (uStack_4c._4_4_ != 0) {
            pppppiVar80 = (int *****)0xffffffff;
            uVar108 = uStack_4c._4_4_ - 1U & 0x1fffffff;
            uVar84 = uVar108 + 1;
            auVar138._0_4_ = uVar84 & 3;
            auVar116._0_4_ = 0;
            piVar69 = (int *)(undefined1 (*) [16])uStack_4c;
            if (2 < uVar108) {
              uVar84 = uVar84 & 0x3ffffffc;
              do {
                uVar103 = piVar69[7];
                uVar102 = piVar69[5];
                uVar155 = piVar69[3];
                uVar108 = piVar69[1];
                bVar4 = uVar108 <= auVar116._0_4_;
                if (bVar4) {
                  uVar108 = auVar116._0_4_;
                }
                uVar61 = uVar155;
                if (uVar155 <= uVar108) {
                  uVar61 = uVar108;
                }
                uVar66 = uVar102;
                if (uVar102 <= uVar61) {
                  uVar66 = uVar61;
                }
                auVar116._0_4_ = uVar103;
                if (uVar103 <= uVar66) {
                  auVar116._0_4_ = uVar66;
                }
                pppppiVar79 = (int *****)*piVar69;
                if (bVar4) {
                  pppppiVar79 = pppppiVar80;
                }
                pppppiVar80 = (int *****)piVar69[2];
                if (uVar155 <= uVar108) {
                  pppppiVar80 = pppppiVar79;
                }
                pppppiVar79 = (int *****)piVar69[4];
                if (uVar102 <= uVar61) {
                  pppppiVar79 = pppppiVar80;
                }
                pppppiVar80 = (int *****)piVar69[6];
                if (uVar103 <= uVar66) {
                  pppppiVar80 = pppppiVar79;
                }
                piVar69 = piVar69 + 8;
                uVar84 = uVar84 - 4;
                if (uVar84 == 0) goto joined_r0x801484d9;
              } while( true );
            }
            do {
              uVar108 = piVar69[1];
              uVar84 = uVar108;
              if (uVar108 <= auVar116._0_4_) {
                uVar84 = auVar116._0_4_;
              }
              pppppiVar79 = (int *****)*piVar69;
              if (uVar108 <= auVar116._0_4_) {
                pppppiVar79 = pppppiVar80;
              }
              piVar69 = piVar69 + 2;
              auVar138._0_4_ = auVar138._0_4_ - 1;
              auVar116._0_4_ = uVar84;
              pppppiVar80 = pppppiVar79;
joined_r0x801484d9:
            } while (auVar138._0_4_ != 0);
            dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
            if ((-1 < (int)pppppiVar80) &&
               (dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88),
               (double)pppppiStack_50 * 0.55 <= (double)auVar116._0_4_)) {
              ppppppiVar99 = (int ******)uStack_30 + (int)pppppiVar80 * 8;
              dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
              if ((ppppppiVar153[3] < ppppppiVar99[3]) &&
                 (dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88),
                 (double)ppppppiVar99[3] * 0.35 <= (double)ppppppiVar99[4])) {
                dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
                if ((ABS(*(double *)(ppppppiVar153 + 6) - *(double *)(ppppppiVar99 + 6)) <= 0.28) &&
                   (dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88),
                   pppppiVar97 != *ppppppiVar99 ||
                   *(double *)(ppppppiVar99 + 6) <= *(double *)(ppppppiVar153 + 6))) {
                  ppppppiVar153[1] = pppppiVar80;
                  dVar112 = (double)CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
                }
              }
            }
          }
        }
      }
      ppppiVar46 = ppppiVar46 + 1;
    } while (ppppiVar46 != ppppiVar34);
    if (uStack_10._4_4_ != 0) {
      ppppiVar34 = (int ****)(int *****)uStack_10 + uStack_10._4_4_;
      ppppiVar46 = (int ****)(int *****)uStack_10;
      do {
        pppppiVar79 = (int *****)*ppppiVar46;
        pppppiVar80 = pppppiVar79;
        do {
          pppppiVar167 = pppppiVar80;
          pppppiVar80 = (*pppppppiStack_14)[(int)pppppiVar167 * 8 + 1];
        } while (pppppiVar167 != (*pppppppiStack_14)[(int)pppppiVar167 * 8 + 1]);
        if (pppppiVar167 != pppppiVar79) {
          ppppppiVar153 = (int ******)uStack_30 + (int)pppppiVar167 * 8;
          pppppiVar80 = *ppppppiVar153;
          ppppppiVar99 = (int ******)uStack_30 + (int)pppppiVar79 * 8;
          if (pppppiVar80 != *ppppppiVar99) {
            if ((int)pppppiVar80 < (int)uVar51) {
              iVar83 = *(int *)(*(int *)(*piVar96 + (int)pppppiVar80 * 4) + 0x48);
              iVar107 = -2;
              if (-1 < iVar83) {
                iVar107 = iVar83;
              }
            }
            else {
              iVar107 = -2;
              if ((int)pppppiVar80 < (int)pppppiVar97) {
                iVar107 = (int)pppppiVar80 - uVar51;
              }
            }
            pppppiVar80 = ppppppiVar99[2];
            if (pppppiVar80 < (int *****)((int)pppppiVar80 + (int)ppppppiVar99[3])) {
              iVar83 = (int)uStack_3c;
              iVar72 = iStack_18;
              do {
                auVar138._0_4_ = *(uint *)(iVar83 + (int)pppppiVar80 * 4);
                *(int *)(auVar138._0_4_ * 4 + puVar50[2]) = iVar107;
                if (-1 < iVar107) {
                  pbVar82 = (byte *)(auVar138._0_4_ * 4 + iVar72);
                  uVar108 = (uint)pbVar82[2];
                  uVar84 = (uint)pbVar82[1];
                  auVar116._0_4_ = uVar108;
                  if (uVar84 <= uVar108) {
                    auVar116._0_4_ = uVar84;
                  }
                  uVar103 = (uint)*pbVar82;
                  if (uVar103 <= auVar116._0_4_) {
                    auVar116._0_4_ = uVar103;
                  }
                  if (uVar84 <= uVar108) {
                    uVar84 = uVar108;
                  }
                  if (uVar103 <= uVar84) {
                    uVar103 = uVar84;
                  }
                  dVar113 = (double)(auVar116._0_4_ + uVar103) / 510.0;
                  dVar43 = *(double *)(ppppppiVar153 + 6);
                  if (dVar43 < dVar113) {
                    uStack_88 = dVar112;
                    uVar42 = unnamed_function_1194(((dVar113 - dVar43) * 255.0) / (1.0 - dVar43));
                    *(char *)(puVar50[5] + auVar138._0_4_) = (char)uVar42;
                    iVar83 = (int)uStack_3c;
                    iVar72 = iStack_18;
                    dVar112 = uStack_88;
                  }
                }
                if (*ppppppiVar153 == pppppiVar97) {
                  uVar84 = *puVar50;
                  uVar108 = auVar138._0_4_ / uVar84;
                  auVar116._0_4_ = 3;
                  if (3 < (int)uVar108) {
                    auVar116._0_4_ = uVar108;
                  }
                  iVar81 = auVar116._0_4_ - 3;
                  iVar104 = uVar108 + 3;
                  auVar116._0_4_ = puVar50[1];
                  iVar73 = iVar104;
                  if ((int)(auVar116._0_4_ - 1) <= iVar104) {
                    iVar73 = auVar116._0_4_ - 1;
                  }
                  if (iVar81 <= iVar73) {
                    iVar105 = auVar138._0_4_ - uVar84 * uVar108;
                    iVar73 = 3;
                    if (3 < iVar105) {
                      iVar73 = iVar105;
                    }
                    iVar105 = iVar105 + 3;
                    do {
                      auVar122._0_4_ = iVar105;
                      if ((int)(uVar84 - 1) <= iVar105) {
                        auVar122._0_4_ = uVar84 - 1;
                      }
                      iVar106 = iVar73 + -3;
                      if (iVar73 + -3 <= auVar122._0_4_) {
                        do {
                          auVar122._0_4_ = uVar84 * iVar81 + iVar106;
                          if (pppppiVar167 == ((int ******)uStack_24)[auVar122._0_4_]) {
                            *(undefined4 *)(puVar50[2] + auVar122._0_4_ * 4) = 0xfffffffe;
                            uVar84 = *puVar50;
                          }
                          auVar122._0_4_ = iVar105;
                          if ((int)(uVar84 - 1) <= iVar105) {
                            auVar122._0_4_ = uVar84 - 1;
                          }
                          bVar4 = iVar106 < auVar122._0_4_;
                          iVar106 = iVar106 + 1;
                        } while (bVar4);
                        auVar116._0_4_ = puVar50[1];
                      }
                      auVar122._0_4_ = iVar104;
                      if ((int)(auVar116._0_4_ - 1) <= iVar104) {
                        auVar122._0_4_ = auVar116._0_4_ - 1;
                      }
                      bVar4 = iVar81 < auVar122._0_4_;
                      iVar81 = iVar81 + 1;
                    } while (bVar4);
                  }
                }
                pppppiVar80 = (int *****)((int)pppppiVar80 + 1);
              } while (pppppiVar80 < (int *****)((int)ppppppiVar99[3] + (int)ppppppiVar99[2]));
            }
          }
        }
        ppppiVar46 = ppppiVar46 + 1;
      } while (ppppiVar46 != ppppiVar34);
      piVar48 = (int *)(undefined1 (*) [16])uStack_4c;
    }
    uStack_88 = dVar112;
    if (piVar48 != (int *)0x0) {
      uStack_4c = uStack_4c & 0xffffffff;
      unnamed_function_14769(piVar48);
    }
  }
  ppppiVar46 = (int ****)(int *****)uStack_10;
  if ((int *****)uStack_10 != (int *****)0x0) {
    uStack_10 = uStack_10 & 0xffffffff;
    unnamed_function_14769(ppppiVar46);
  }
  iVar107 = (int)uStack_3c;
  if ((int)uStack_3c != 0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(iVar107);
  }
  ppppppiVar153 = (int ******)uStack_30;
  if ((int ******)uStack_30 != (int ******)0x0) {
    uStack_30 = uStack_30 & 0xffffffff;
    unnamed_function_14769(ppppppiVar153);
  }
  if (iVar47 != 0) {
    unnamed_function_14769(iVar47);
  }
  ppppppiVar153 = (int ******)uStack_24;
  if ((int ******)uStack_24 != (int ******)0x0) {
    uStack_24 = uStack_24 & 0xffffffff;
    unnamed_function_14769(ppppppiVar153);
  }
  if (iVar45 != 0) {
    unnamed_function_14769(iVar45);
  }
code_r0x801488e2:
  unnamed_function_377(param1[0x16],*(int *)param1[4] << 3);
  if (*(int *)param1[4] != 0) {
    iVar47 = 0;
    iVar45 = 0;
    uVar51 = 0;
    do {
      puVar156 = (undefined8 *)(*(int *)param1[7] + uVar51 * 0x20);
      dVar112 = (double)(float)*puVar156;
      dVar43 = (double)(float)((ulonglong)*puVar156 >> 0x20);
      uStack_a0._0_4_ = SUB84(dVar112,0);
      uStack_a0._4_4_ = (int *******)((ulonglong)dVar112 >> 0x20);
      uStack_98._0_4_ = SUB84(dVar43,0);
      uStack_98._4_4_ = (int *)((ulonglong)dVar43 >> 0x20);
      dVar113 = (double)(float)puVar156[1];
      dVar44 = (double)(float)((ulonglong)puVar156[1] >> 0x20);
      uStack_90._0_4_ = SUB84(dVar113,0);
      uStack_90._4_4_ = (int *******)((ulonglong)dVar113 >> 0x20);
      uStack_88._0_4_ = SUB84(dVar44,0);
      uStack_88._4_4_ = (undefined4)((ulonglong)dVar44 >> 0x20);
      auStack_80._8_8_ = (double)(float)((ulonglong)puVar156[2] >> 0x20);
      auStack_80._0_8_ = (double)(float)puVar156[2];
      auStack_70._8_8_ = (double)(float)((ulonglong)puVar156[3] >> 0x20);
      auStack_70._0_8_ = (double)(float)puVar156[3];
      iVar107 = uVar51 * 4;
      pbVar82 = (byte *)(*(int *)param1[0x12] + iVar107);
      if (*(char *)param1[0xb] == '\x01') {
        iVar83 = *(int *)(*(int *)(param1[0x14] + 8) + iVar107);
        if (iVar83 < 0) {
          if (iVar83 == -1) goto code_r0x801489bf;
        }
        else {
          pdVar41 = (double *)(&uStack_a0 + iVar83);
          uStack_a0 = dVar112;
          uStack_98 = dVar43;
          uStack_90 = dVar113;
          uStack_88 = dVar44;
          *pdVar41 = *pdVar41 + (double)*(float *)(*(int *)param1[0xd] + iVar107);
          dVar112 = uStack_a0;
          dVar43 = uStack_98;
          dVar113 = uStack_90;
          dVar44 = uStack_88;
        }
      }
      else {
code_r0x801489bf:
        iVar83 = *(int *)param1[2];
        if ((iVar83 != 0) &&
           (auVar146._0_4_ = *(float *)(*(int *)param1[0xe] + iVar107), 0.0 < auVar146._0_4_)) {
          iVar107 = iVar83 * iVar45;
          piVar48 = *(int **)*param1;
          do {
            if (-1 < *(int *)(*piVar48 + 0x48)) {
              pdVar41 = (double *)(&uStack_a0 + *(int *)(*piVar48 + 0x48));
              uStack_a0 = dVar112;
              uStack_98 = dVar43;
              uStack_90 = dVar113;
              uStack_88 = dVar44;
              *pdVar41 = *pdVar41 +
                         (double)(auVar146._0_4_ * *(float *)(*(int *)param1[6] + iVar107));
              dVar112 = uStack_a0;
              dVar43 = uStack_98;
              dVar113 = uStack_90;
              dVar44 = uStack_88;
            }
            iVar107 = iVar107 + 4;
            piVar48 = piVar48 + 1;
            iVar83 = iVar83 + -1;
          } while (iVar83 != 0);
        }
      }
      uVar84 = (uint)pbVar82[2];
      auVar116._0_4_ = (uint)pbVar82[1];
      auVar138._0_4_ = uVar84;
      if (auVar116._0_4_ <= uVar84) {
        auVar138._0_4_ = auVar116._0_4_;
      }
      uVar108 = (uint)*pbVar82;
      if (uVar108 <= auVar138._0_4_) {
        auVar138._0_4_ = uVar108;
      }
      if (auVar116._0_4_ <= uVar84) {
        auVar116._0_4_ = uVar84;
      }
      if (uVar108 <= auVar116._0_4_) {
        uVar108 = auVar116._0_4_;
      }
      iVar107 = 0;
      if (pbVar82[3] < 0x20) {
        bVar4 = false;
      }
      else if (((int *)param1[0x17])[1] == 0) {
        bVar4 = true;
      }
      else {
        bVar4 = *(char *)(*(int *)param1[0x17] + uVar51) != '\0';
      }
      puVar109 = (undefined1 *)(*(int *)param1[0x16] + iVar47);
      auVar138._0_4_ = (uVar108 + auVar138._0_4_) * 4 + 4 & 0xff8;
      uStack_a0 = dVar112;
      uStack_98 = dVar43;
      uStack_90 = dVar113;
      uStack_88 = dVar44;
      do {
        dVar113 = *(double *)(iVar107 + (int)&uStack_a0);
        dVar112 = dVar113;
        if (1.0 <= dVar113) {
          dVar112 = 1.0;
        }
        uVar42 = unnamed_function_1194(dVar112 * (double)pbVar82[3]);
        *puVar109 = (char)uVar42;
        if (bVar4) {
          *(double *)(param1[9] + iVar107) =
               dVar113 * ((double)pbVar82[3] / 255.0) + *(double *)(param1[9] + iVar107);
          *(double *)(*(int *)param1[8] + auVar138._0_4_) =
               dVar113 * ((double)pbVar82[3] / 255.0) +
               *(double *)(*(int *)param1[8] + auVar138._0_4_);
        }
        auVar138._0_4_ = auVar138._0_4_ + 0x800;
        puVar109 = puVar109 + 1;
        iVar107 = iVar107 + 8;
      } while (iVar107 != 0x40);
      iVar47 = iVar47 + 8;
      iVar45 = iVar45 + 4;
      uVar51 = uVar51 + 1;
    } while (uVar51 < *(uint *)param1[4]);
  }
  return;
}



/* F1119   WASM index 1119  Address 0x80148b9d */

void unnamed_function_1119(int *param1,uint param2,undefined4 *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar6 = param1[2];
  if (uVar6 < param2) {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar6 = 0;
    }
    if (0x3fffffff < param2) {
code_r0x80148dfd:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar6 << 1;
    if (uVar6 << 1 <= param2) {
      uVar10 = param2;
    }
    uVar11 = 0x3fffffff;
    if (uVar6 < 0x1fffffff) {
      uVar11 = uVar10;
    }
    if (0x3fffffff < uVar11) goto code_r0x80148dfd;
    pauVar5 = (undefined1 (*) [16])export::_Znwm(uVar11 << 2);
    param1[2] = uVar11;
    *param1 = (int)pauVar5;
    uVar8 = *param3;
    uVar6 = param2 * 4 - 4;
    pauVar7 = pauVar5;
    if (0xb < uVar6) {
      uVar10 = (uVar6 >> 2) + 1;
      uVar11 = uVar10 & 0x7ffffffc;
      auVar2._4_4_ = uVar8;
      auVar2._0_4_ = uVar8;
      auVar2._8_4_ = uVar8;
      auVar2._12_4_ = uVar8;
      uVar6 = uVar11;
      do {
        *pauVar7 = auVar2;
        pauVar7 = pauVar7 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar11 * 4);
      if (uVar11 == uVar10) goto code_r0x80148df4;
    }
    do {
      *(undefined4 *)*pauVar7 = uVar8;
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
    } while (pauVar7 != (undefined1 (*) [16])(*pauVar5 + param2 * 4));
    goto code_r0x80148df4;
  }
  pauVar7 = (undefined1 (*) [16])*param1;
  uVar10 = param1[1];
  uVar6 = uVar10;
  if (param2 <= uVar10) {
    uVar6 = param2;
  }
  if (uVar6 != 0) {
    uVar8 = *param3;
    pauVar5 = pauVar7;
    if (3 < uVar6) {
      uVar9 = uVar6 & 0xfffffffc;
      auVar4._4_4_ = uVar8;
      auVar4._0_4_ = uVar8;
      auVar4._8_4_ = uVar8;
      auVar4._12_4_ = uVar8;
      uVar11 = uVar9;
      do {
        *pauVar5 = auVar4;
        pauVar5 = pauVar5 + 1;
        uVar11 = uVar11 - 4;
      } while (uVar11 != 0);
      bVar1 = uVar6 == uVar9;
      uVar6 = uVar6 & 3;
      pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar9 * 4);
      if (bVar1) goto code_r0x80148c4c;
    }
    do {
      *(undefined4 *)*pauVar5 = uVar8;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
code_r0x80148c4c:
  if (param2 <= uVar10) {
code_r0x80148df4:
    param1[1] = param2;
    return;
  }
  uVar8 = *param3;
  pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar10 * 4);
  uVar6 = (param2 - uVar10) - 1 & 0x3fffffff;
  pauVar7 = pauVar5;
  if (2 < uVar6) {
    uVar6 = uVar6 + 1;
    uVar9 = uVar6 & 0x7ffffffc;
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = uVar8;
    auVar3._8_4_ = uVar8;
    auVar3._12_4_ = uVar8;
    uVar11 = uVar9;
    do {
      *pauVar7 = auVar3;
      pauVar7 = pauVar7 + 1;
      uVar11 = uVar11 - 4;
    } while (uVar11 != 0);
    pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar9 * 4);
    if (uVar9 == uVar6) goto code_r0x80148cea;
  }
  do {
    *(undefined4 *)*pauVar7 = uVar8;
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
  } while (pauVar7 != (undefined1 (*) [16])((int)pauVar5 + (param2 - uVar10) * 4));
code_r0x80148cea:
  param1[1] = (int)(param2 << 2) >> 2;
  return;
}



/* F1120   WASM index 1120  Address 0x80148e04 */

void unnamed_function_1120(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int param1_00;
  uint uVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x7ffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0x7ffffff;
  if ((uint)piVar1[2] < 0x3ffffff) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x7ffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 5);
  }
  iVar2 = iVar2 * 0x20;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  pauVar7[1] = pauVar4[1];
  *pauVar7 = *pauVar4;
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
  *(undefined1 (**) [16])*param1 = pauVar7 + 2;
  return;
}



/* F1121   WASM index 1121  Address 0x80148edb */

void unnamed_function_1121
               (int *param1,int *param2,undefined4 *param3,uint param4,int *param5,int param6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *param5_00;
  
  iVar7 = 0;
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      iVar7 = param2[-1];
      iVar14 = *param1;
      if (*(uint *)(*(int *)*param3 + iVar7 * 0x20 + 0xc) <
          *(uint *)(*(int *)*param3 + iVar14 * 0x20 + 0xc)) {
        *param1 = iVar7;
        param2[-1] = iVar14;
        return;
      }
    }
    else if ((int)param4 < 0x81) {
      if ((param1 != param2) && (param1 + 1 != param2)) {
        iVar14 = *(int *)*param3;
        piVar2 = param1;
        piVar11 = param1 + 1;
        do {
          iVar15 = piVar2[1];
          iVar8 = iVar14 + iVar15 * 0x20;
          if (*(uint *)(iVar8 + 0xc) < *(uint *)(iVar14 + *piVar2 * 0x20 + 0xc)) {
            piVar2[1] = *piVar2;
            piVar6 = param1;
            iVar9 = iVar7;
            if (piVar2 != param1) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(uint *)(iVar14 + piVar6[-1] * 0x20 + 0xc) <= *(uint *)(iVar8 + 0xc)) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar15;
          }
          iVar7 = iVar7 + 4;
          piVar6 = piVar11 + 1;
          piVar2 = piVar11;
          piVar11 = piVar6;
        } while (piVar6 != param2);
      }
    }
    else {
      uVar10 = param4 >> 1;
      iVar7 = param4 - uVar10;
      piVar2 = param1 + uVar10;
      if (param6 < (int)param4) {
        unnamed_function_1121(param1,piVar2,param3,uVar10,param5,param6);
        unnamed_function_1121(piVar2,param2,param3,iVar7,param5,param6);
        unnamed_function_1133(param1,piVar2,param2,param3,uVar10,iVar7,param5,param6);
        return;
      }
      unnamed_function_1132(param1,piVar2,param3,uVar10,param5);
      param5_00 = param5 + uVar10;
      unnamed_function_1132(piVar2,param2,param3,iVar7,param5_00);
      piVar4 = param5 + param4;
      piVar5 = (int *)*param3;
      piVar2 = param1;
      piVar11 = param5;
      piVar6 = param5_00;
      while (piVar3 = piVar6, piVar4 != piVar3) {
        bVar1 = *(uint *)(*piVar5 + *piVar11 * 0x20 + 0xc) <=
                *(uint *)(*piVar5 + *piVar3 * 0x20 + 0xc);
        iVar7 = *piVar3;
        if (bVar1) {
          iVar7 = *piVar11;
        }
        *param1 = iVar7;
        iVar7 = 4;
        if (bVar1) {
          iVar7 = 0;
        }
        piVar6 = (int *)((int)piVar3 + iVar7);
        piVar2 = piVar2 + 1;
        param1 = param1 + 1;
        iVar14 = 0;
        if (bVar1) {
          iVar14 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar14);
        if (param5_00 == piVar11) {
          if (piVar6 == piVar4) {
            return;
          }
          iVar7 = (int)piVar3 + iVar7;
          uVar10 = (int)param5 + (param4 * 4 - iVar7) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar7 - (int)piVar2) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar14 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar14) = *(undefined1 (*) [16])(iVar14 + iVar7);
              iVar14 = iVar14 + 0x10;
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
          } while (piVar6 != piVar4);
          return;
        }
      }
      if (piVar11 == param5_00) {
        return;
      }
      uVar10 = (int)param5 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar2) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar7 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + (int)piVar11)
          ;
          iVar7 = iVar7 + 0x10;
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
      } while (piVar11 != param5_00);
    }
  }
  return;
}



/* F1122   WASM index 1122  Address 0x80149250 */

void unnamed_function_1122(undefined4 *param1,int param2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int aiStack_20 [3];
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_c = aiStack_20;
  piVar1 = (int *)(param2 * 4 + *(int *)*param1);
  iVar2 = *piVar1;
  if ((-1 < iVar2) && (piVar5 = (int *)param1[1], iVar2 != *piVar5)) {
    *(int *)param1[2] = *(int *)param1[2] + 1;
    pbVar3 = (byte *)(*(int *)param1[3] + *(int *)param1[4] * 4);
    pbVar6 = (byte *)(param2 * 4 + *(int *)param1[3]);
    uVar7 = (int)((uint)*pbVar3 - (uint)*pbVar6) >> 0x1f;
    uVar7 = ((uint)*pbVar3 - (uint)*pbVar6 ^ uVar7) - uVar7;
    uVar8 = (int)((uint)pbVar3[1] - (uint)pbVar6[1]) >> 0x1f;
    uVar8 = ((uint)pbVar3[1] - (uint)pbVar6[1] ^ uVar8) - uVar8;
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    uVar8 = (int)((uint)pbVar3[2] - (uint)pbVar6[2]) >> 0x1f;
    uVar8 = ((uint)pbVar3[2] - (uint)pbVar6[2] ^ uVar8) - uVar8;
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    if (uVar7 < 0x11) {
      iVar2 = *piVar1;
      do {
        aiStack_20[0] = iVar2;
        iVar2 = *(int *)(**(int **)param1[5] + aiStack_20[0] * 0x20 + 4);
      } while (aiStack_20[0] != iVar2);
      if (aiStack_20[0] != *piVar5) {
        piVar1 = (int *)param1[6];
        iVar2 = piVar1[1];
        if (iVar2 != 0) {
          iVar4 = iVar2 << 3;
          piVar5 = (int *)*piVar1;
          do {
            if (aiStack_20[0] == *piVar5) {
              piVar5[1] = piVar5[1] + 1;
              return;
            }
            piVar5 = piVar5 + 2;
            iVar4 = iVar4 + -8;
          } while (iVar4 != 0);
        }
        aiStack_20[1] = 1;
        piStack_14 = (int *)*piVar1 + iVar2 * 2;
        ppiStack_10 = &piStack_14;
        if (piVar1[2] == iVar2) {
          piStack_8 = piVar1;
          unnamed_function_853(&ppiStack_10);
        }
        else {
          *(ulonglong *)piStack_14 = CONCAT44(1,aiStack_20[0]);
          piStack_14 = piStack_14 + 2;
        }
        piVar1[1] = (int)piStack_14 - *piVar1 >> 3;
      }
    }
  }
  return;
}



/* F1123   WASM index 1123  Address 0x8014941d */

uint unnamed_function_1123
               (int param1,int param2,byte *param3,int param4,uint param5,uint param6,int *param7,
               int *param8,int param9)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  double *pdVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  uint param2_00;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  double dVar24;
  double dVar25;
  byte *pbVar26;
  uint uVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined1 auVar32 [8];
  undefined1 auVar33 [8];
  int iStack_828;
  uint uStack_824;
  undefined1 auStack_820 [8];
  double dStack_818;
  undefined1 auStack_810 [8];
  double dStack_808;
  undefined1 auStack_800 [8];
  double dStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  uVar21 = 0;
  iVar18 = 0;
  uVar20 = 0;
  dVar6 = 0.0;
  dVar7 = 0.0;
  param2_00 = param4 * param5;
  if ((uint)param7[1] < param2_00 * 8) {
    if (param6 != 0) {
      return param6;
    }
    auVar3[0xf] = 0;
    auVar3._0_15_ = stack0xfffff7e1;
    _auStack_820 = auVar3 << 8;
    unnamed_function_1114(param7,param2_00 * 8,auStack_820);
    bVar2 = param9 != 0;
  }
  else {
    bVar2 = param9 != 0;
    if (((param9 != 0) && (param6 != 0)) && (0.0 < *(double *)(param1 + 0x28))) {
      auStack_7f0 = ZEXT816(0);
      _auStack_800 = ZEXT816(0);
      _auStack_810 = ZEXT816(0);
      _auStack_820 = ZEXT816(0);
      if (0 < (int)param5) {
        auStack_7f0._0_8_ = 0.0;
        dStack_7f8 = 0.0;
        auStack_800 = (undefined1  [8])0x0;
        dStack_808 = 0.0;
        auStack_810 = (undefined1  [8])0x0;
        dStack_818 = 0.0;
        auStack_820 = (undefined1  [8])0x0;
        pbVar17 = param3;
        do {
          dVar24 = (dVar7 + 0.5) / (double)param5;
          if (((*(double *)(param1 + 0x10) <= dVar24) && (dVar24 <= *(double *)(param1 + 0x20))) &&
             (0 < param4)) {
            dVar24 = 0.0;
            pbVar13 = pbVar17;
            iVar19 = iVar18;
            iVar15 = param4;
            do {
              dVar25 = (dVar24 + 0.5) / (double)param4;
              if ((*(double *)(param1 + 8) <= dVar25) && (dVar25 <= *(double *)(param1 + 0x18))) {
                bVar1 = pbVar13[2];
                uVar29 = (uint)bVar1;
                uVar30 = (uint)pbVar13[1];
                uVar22 = (uint)bVar1;
                if (uVar30 <= uVar29) {
                  uVar22 = uVar30;
                }
                uVar27 = (uint)*pbVar13;
                if (uVar27 <= uVar22) {
                  uVar22 = uVar27;
                }
                if (uVar30 <= uVar29) {
                  uVar30 = uVar29;
                }
                if (uVar27 <= uVar30) {
                  uVar27 = uVar30;
                }
                if ((double)(uVar22 + uVar27) / 510.0 <= 0.24) {
                  pbVar26 = (byte *)(*param7 + iVar19);
                  if (((((param6 != 1) &&
                        (dStack_818 = dStack_818 + (double)pbVar26[1], param6 != 2)) &&
                       (auStack_810 = (undefined1  [8])((double)auStack_810 + (double)pbVar26[2]),
                       param6 != 3)) &&
                      ((dStack_808 = dStack_808 + (double)pbVar26[3], param6 != 4 &&
                       (auStack_800 = (undefined1  [8])((double)auStack_800 + (double)pbVar26[4]),
                       param6 != 5)))) &&
                     (dStack_7f8 = dStack_7f8 + (double)pbVar26[5], param6 != 6)) {
                    auStack_7f0._0_8_ = (double)auStack_7f0._0_8_ + (double)pbVar26[6];
                  }
                  auStack_820 = (undefined1  [8])((double)auStack_820 + (double)*pbVar26);
                  dVar6 = dVar6 + (double)pbVar13[3];
                }
              }
              pbVar13 = pbVar13 + 4;
              iVar19 = iVar19 + 8;
              dVar24 = dVar24 + 1.0;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
          pbVar17 = pbVar17 + param4 * 4;
          iVar18 = iVar18 + param4 * 8;
          dVar7 = dVar7 + 1.0;
          uVar21 = uVar21 + 1;
        } while (uVar21 != param5);
        auStack_7f0._8_8_ = 0;
      }
      if (param6 < 2) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)((double)auStack_820 < dStack_818);
        if (param6 != 2) {
          auVar33 = (undefined1  [8])dStack_818;
          if (uVar21 == 0) {
            auVar33 = auStack_820;
          }
          uVar22 = 2;
          if ((double)auStack_810 <= (double)auVar33) {
            uVar22 = uVar21;
          }
          uVar21 = uVar22;
          if (param6 != 3) {
            auVar32 = auStack_810;
            if ((double)auStack_810 <= (double)auVar33) {
              auVar32 = auVar33;
            }
            uVar22 = 3;
            if (dStack_808 <= (double)auVar32) {
              uVar22 = uVar21;
            }
            uVar21 = uVar22;
            if (param6 != 4) {
              dVar7 = dStack_808;
              if (dStack_808 <= (double)auVar32) {
                dVar7 = (double)auVar32;
              }
              uVar22 = 4;
              if ((double)auStack_800 <= dVar7) {
                uVar22 = uVar21;
              }
              uVar21 = uVar22;
              if (param6 != 5) {
                auVar33 = auStack_800;
                if ((double)auStack_800 <= dVar7) {
                  auVar33 = (undefined1  [8])dVar7;
                }
                uVar22 = 5;
                if (dStack_7f8 <= (double)auVar33) {
                  uVar22 = uVar21;
                }
                uVar21 = uVar22;
                if (param6 != 6) {
                  dVar7 = dStack_7f8;
                  if (dStack_7f8 <= (double)auVar33) {
                    dVar7 = (double)auVar33;
                  }
                  uVar21 = 6;
                  if ((double)auStack_7f0._0_8_ <= dVar7) {
                    uVar21 = uVar22;
                  }
                }
              }
            }
          }
        }
      }
      if (((0.0 < dVar6) && (dVar6 * 0.5 <= *(double *)(auStack_820 + uVar21 * 8))) &&
         (pcVar11 = (char *)(param9 + uVar21 * 0x30), *pcVar11 == '\0')) {
        *(double *)(pcVar11 + 0x28) = *(double *)(param1 + 0x28);
        if (*(double *)(param1 + 0x30) <= 0.0) {
          return param6;
        }
        *(double *)(pcVar11 + 0x20) = *(double *)(param1 + 0x30);
        return param6;
      }
      bVar2 = true;
    }
  }
  iVar18 = 0;
  iStack_18 = 0;
  uStack_20 = 0;
  memory_fill(0,0x800,0,auStack_820);
  if (0 < (int)param5) {
    dVar6 = 0.0;
    iVar19 = 0;
    dVar7 = 0.0;
    pbVar17 = param3;
    do {
      dVar24 = (dVar7 + 0.5) / (double)param5;
      if (((*(double *)(param1 + 0x10) <= dVar24) && (dVar24 <= *(double *)(param1 + 0x20))) &&
         (0 < param4)) {
        dVar24 = 0.0;
        pbVar13 = pbVar17;
        iVar15 = iVar19;
        iVar14 = iVar18;
        iVar16 = param4;
        do {
          dVar25 = (dVar24 + 0.5) / (double)param4;
          if ((*(double *)(param1 + 8) <= dVar25) && (dVar25 <= *(double *)(param1 + 0x18))) {
            uVar21 = (uint)pbVar13[3];
            if (param6 != 0) {
              pbVar26 = (byte *)(*param7 + iVar15);
              uVar21 = uVar21 - *pbVar26;
              if (((param6 != 1) && (uVar21 = uVar21 - pbVar26[1], param6 != 2)) &&
                 ((uVar21 = uVar21 - pbVar26[2], param6 != 3 &&
                  (((uVar21 = uVar21 - pbVar26[3], param6 != 4 &&
                    (uVar21 = uVar21 - pbVar26[4], param6 != 5)) &&
                   (uVar21 = uVar21 - pbVar26[5], param6 != 6)))))) {
                uVar21 = uVar21 - pbVar26[6];
              }
            }
            if (0 < (int)uVar21) {
              if (param2 != 0) {
                uVar29 = (uint)*pbVar13;
                uVar27 = (uint)pbVar13[1];
                uVar22 = (uint)pbVar13[2];
                uVar30 = uVar27;
                if (uVar27 <= uVar22) {
                  uVar30 = uVar22;
                }
                uVar12 = (uint)*pbVar13;
                if (uVar29 <= uVar30) {
                  uVar12 = uVar30;
                }
                if (uVar27 <= uVar22) {
                  uVar22 = uVar27;
                }
                if (uVar29 <= uVar22) {
                  uVar22 = uVar29;
                }
                if (0.2 < (double)(int)(uVar12 - uVar22) / 255.0) goto code_r0x80149b42;
              }
              puStack_14 = (undefined8 *)((int)(int *)uStack_20 + uStack_20._4_4_ * 8);
              puStack_8 = &uStack_20;
              piStack_c = &iStack_828;
              ppuStack_10 = &puStack_14;
              iStack_828 = iVar14;
              uStack_824 = uVar21;
              if (iStack_18 == uStack_20._4_4_) {
                unnamed_function_853(&ppuStack_10);
                puVar28 = puStack_14;
              }
              else {
                *puStack_14 = CONCAT44(uVar21,iVar14);
                puVar28 = puStack_14 + 1;
              }
              uStack_20 = CONCAT44((int)puVar28 - (int)(int *)uStack_20 >> 3,(int *)uStack_20);
              uVar29 = (uint)pbVar13[2];
              uVar30 = (uint)pbVar13[1];
              uVar22 = uVar29;
              if (uVar30 <= uVar29) {
                uVar22 = uVar30;
              }
              uVar27 = (uint)*pbVar13;
              if (uVar27 <= uVar22) {
                uVar22 = uVar27;
              }
              if (uVar30 <= uVar29) {
                uVar30 = uVar29;
              }
              if (uVar27 <= uVar30) {
                uVar27 = uVar30;
              }
              iVar8 = unnamed_function_1194(((double)(uVar22 + uVar27) / 510.0) * 255.0);
              *(double *)(auStack_820 + iVar8 * 8) =
                   *(double *)(auStack_820 + iVar8 * 8) + (double)uVar21;
              dVar6 = dVar6 + (double)uVar21;
            }
          }
code_r0x80149b42:
          pbVar13 = pbVar13 + 4;
          iVar14 = iVar14 + 1;
          iVar15 = iVar15 + 8;
          dVar24 = dVar24 + 1.0;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      pbVar17 = pbVar17 + param4 * 4;
      iVar18 = param4 + iVar18;
      iVar19 = iVar19 + param4 * 8;
      dVar7 = dVar7 + 1.0;
      uVar20 = uVar20 + 1;
    } while (uVar20 != param5);
    if (uStack_20._4_4_ != 0) {
      dVar24 = dVar6 * 0.5;
      dVar7 = 0.0;
      uVar21 = 3;
      pdVar4 = (double *)auStack_820;
      do {
        if (dVar24 <= dVar7 + *pdVar4) {
          uVar21 = uVar21 - 3;
code_r0x80149c5b:
          dVar7 = (double)uVar21 / 255.0;
          goto code_r0x80149c69;
        }
        dVar7 = dVar7 + *pdVar4 + pdVar4[1];
        if (dVar24 <= dVar7) {
          uVar21 = uVar21 - 2;
          goto code_r0x80149c5b;
        }
        dVar7 = dVar7 + pdVar4[2];
        if (dVar24 <= dVar7) {
          uVar21 = uVar21 - 1;
          goto code_r0x80149c5b;
        }
        dVar7 = dVar7 + pdVar4[3];
        if (dVar24 <= dVar7) goto code_r0x80149c5b;
        pdVar4 = pdVar4 + 4;
        uVar21 = uVar21 + 4;
      } while (uVar21 != 0x103);
      dVar7 = 0.0;
code_r0x80149c69:
      if ((uint)param8[1] < param2_00) {
        ppuStack_10 = (undefined8 **)((uint)ppuStack_10 & 0xffffff00);
        unnamed_function_1114(param8,param2_00,&ppuStack_10);
      }
      if (uStack_20._4_4_ != 0) {
        iVar18 = uStack_20._4_4_ << 3;
        piVar5 = (int *)uStack_20;
        do {
          *(char *)(*param7 + *piVar5 * 8 + param6) = (char)piVar5[1];
          iVar19 = *piVar5;
          pbVar17 = param3 + iVar19 * 4;
          if ((int)(uint)pbVar17[3] <= piVar5[1]) {
            uVar10 = 0;
            bVar1 = pbVar17[2];
            uVar22 = (uint)bVar1;
            uVar20 = (uint)pbVar17[1];
            uVar21 = (uint)bVar1;
            if (uVar20 <= uVar22) {
              uVar21 = uVar20;
            }
            uVar30 = (uint)*pbVar17;
            if (uVar30 <= uVar21) {
              uVar21 = uVar30;
            }
            if (uVar20 <= uVar22) {
              uVar20 = uVar22;
            }
            if (uVar30 <= uVar20) {
              uVar30 = uVar20;
            }
            dVar24 = (double)(uVar21 + uVar30) / 510.0 - dVar7;
            if (0.0 < dVar24) {
              dVar24 = dVar24 * 2.4;
              if (1.0 <= dVar24) {
                dVar24 = 1.0;
              }
              uVar9 = unnamed_function_1194(dVar24 * 255.0);
              uVar10 = (undefined1)uVar9;
              iVar19 = *piVar5;
            }
            *(undefined1 *)(iVar19 + *param8) = uVar10;
          }
          piVar5 = piVar5 + 2;
          iVar18 = iVar18 + -8;
        } while (iVar18 != 0);
      }
      if (bVar2) {
        pauVar23 = (undefined1 (*) [16])(param9 + param6 * 0x30);
        *(undefined8 *)(pauVar23[2] + 8) = 0;
        *pauVar23 = ZEXT816(0);
        *(undefined8 *)pauVar23[2] = 0x3fe0000000000000;
        *(double *)pauVar23[1] = dVar7;
        *(double *)(pauVar23[1] + 8) = dVar6 / ((double)param2_00 * 255.0);
        *(undefined8 *)(pauVar23[2] + 8) = *(undefined8 *)(param1 + 0x28);
        dVar6 = *(double *)(param1 + 0x30);
        uVar9 = SUB84(dVar6,0);
        uVar31 = (undefined4)((ulonglong)dVar6 >> 0x20);
        dVar24 = 0.04;
        if (0.04 <= dVar7) {
          dVar24 = dVar7;
        }
        if (dVar6 <= 0.0) {
          uVar9 = SUB84(dVar24,0);
          uVar31 = (undefined4)((ulonglong)dVar24 >> 0x20);
        }
        *(ulonglong *)pauVar23[2] = CONCAT44(uVar31,uVar9);
      }
      param6 = param6 + 1;
    }
  }
  iVar18 = (int)(int *)uStack_20;
  if ((int *)uStack_20 != (int *)0x0) {
    uStack_20 = uStack_20 & 0xffffffff;
    unnamed_function_14769(iVar18);
  }
  return param6;
}



/* F1124   WASM index 1124  Address 0x80149e58 */

undefined4 unnamed_function_1124(char *param1,double *param2)

{
  char *pcVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  if (*param1 == '\x05') {
    uStack_8 = 0x13cd6a;
    uStack_4 = 5;
    uStack_28 = 0x50013cd6a;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_28);
    if (*pcVar1 == '\x05') {
      uStack_c = 5;
      uStack_10 = 0x13cd6a;
      uStack_30 = 0x50013cd6a;
      uVar2 = unnamed_function_7014(param1,&uStack_30);
      uStack_14 = 5;
      uStack_18 = 0x13721c;
      uStack_38 = 0x50013721c;
      pcVar1 = (char *)unnamed_function_7014(uVar2,&uStack_38);
      dVar5 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        dVar5 = 0.0;
      }
      dVar4 = 1.0;
      if (dVar5 <= 1.0) {
        dVar4 = dVar5;
      }
      dVar3 = 0.0;
      if (0.0 <= dVar5) {
        dVar3 = dVar4;
      }
      *param2 = dVar3;
      uStack_1c = 3;
      uStack_20 = 0x1328f4;
      uStack_40 = 0x3001328f4;
      pcVar1 = (char *)unnamed_function_7014(uVar2,&uStack_40);
      dVar5 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        dVar5 = 0.0;
      }
      dVar4 = 1.0;
      if (dVar5 <= 1.0) {
        dVar4 = dVar5;
      }
      dVar3 = 0.0;
      if (0.0 <= dVar5) {
        dVar3 = dVar4;
      }
      param2[1] = dVar3;
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* F1125   WASM index 1125  Address 0x80149fc0 */

uint unnamed_function_1125(int *param1,int *param2,int *param3,uint *param4,uint *param5)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 auVar17 [16];
  uint uVar18;
  uint uVar19;
  int iVar20;
  double dVar21;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  bVar3 = false;
  iVar4 = 0;
  *param3 = 0;
  iVar5 = *param1;
  if (iVar5 == 0) {
    return 0;
  }
  iVar10 = *(int *)(iVar5 + 0x154);
  if (*(int *)(iVar5 + 0x154) == 0) {
    iVar10 = iVar5;
  }
  *param4 = *(uint *)(iVar10 + 0x20);
  uVar18 = *(uint *)(iVar10 + 0x24);
  *param5 = uVar18;
  cVar1 = *(char *)(iVar10 + 0x10);
  if (cVar1 == '\0') {
    if (*(int *)(iVar10 + 0x50) != 0x3ff) {
      return 0;
    }
    if (*(int *)(iVar10 + 0x54) != 0x3f1) {
      return 0;
    }
    iVar4 = *(int *)(iVar10 + 0x2c);
    if (*(int *)(iVar10 + 0x30) == 0) {
      iVar4 = iVar10 + 0x14;
    }
    iVar5 = iVar10 + 0x14;
    if (*(int *)(iVar10 + 0x18) == 0) {
      iVar5 = iVar4;
    }
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return 0;
      }
      if (*(int *)(iVar10 + 0x38) == 0) {
        return 0;
      }
      uVar6 = *param4;
      if ((int)uVar6 < 1) {
        return 0;
      }
      if ((int)uVar18 < 1) {
        return 0;
      }
      uVar7 = uVar6;
      if (uVar6 <= uVar18) {
        uVar7 = uVar18;
      }
      dVar21 = 512.0 / (double)uVar7;
      if (1.0 <= dVar21) {
        dVar21 = 1.0;
      }
      uVar6 = unnamed_function_14705(dVar21 * (double)uVar6);
      uVar18 = 1;
      if (1 < (int)uVar6) {
        uVar18 = uVar6;
      }
      *param4 = uVar18;
      uVar6 = unnamed_function_14705(dVar21 * (double)(int)*param5);
      uVar18 = 1;
      if (1 < (int)uVar6) {
        uVar18 = uVar6;
      }
      *param5 = uVar18;
      unnamed_function_377(param2,*param4 * uVar18 * 4);
      iVar5 = import::h::img_px(*(undefined4 *)(iVar10 + 0x38),*param2,*param4,*param5);
      if (iVar5 == 0) {
        return 0;
      }
      uVar18 = *param5;
      if ((*(char *)(iVar10 + 0x61) == '\x01') && (1 < (int)uVar18)) {
        uVar7 = *param4;
        uVar8 = uVar7 * 4;
        uVar9 = uVar8 & 0xfffffff0;
        iVar5 = -1;
        uVar6 = 0;
        do {
          iVar10 = uVar6 * uVar8;
          uVar19 = uVar6 + 1;
          if (iVar10 != uVar19 * uVar8) {
            iVar11 = *param2;
            puVar12 = (undefined1 *)(iVar11 + uVar19 * uVar8);
            puVar13 = (undefined1 *)(iVar10 + iVar11);
            iVar20 = uVar18 + (uVar6 ^ 0xffffffff);
            puVar14 = (undefined1 *)(iVar11 + iVar20 * uVar8);
            if (uVar8 < 0x10) {
code_r0x8014a1c4:
              uVar6 = (iVar10 + (uVar8 - 1) + iVar11) - (int)puVar13;
              for (uVar18 = iVar11 - (int)puVar13 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
                uVar2 = *puVar13;
                *puVar13 = *puVar14;
                *puVar14 = uVar2;
                puVar14 = puVar14 + 1;
                puVar13 = puVar13 + 1;
              }
              if (2 < uVar6) {
                do {
                  uVar2 = *puVar13;
                  *puVar13 = *puVar14;
                  *puVar14 = uVar2;
                  uVar2 = puVar13[1];
                  puVar13[1] = puVar14[1];
                  puVar14[1] = uVar2;
                  uVar2 = puVar13[2];
                  puVar13[2] = puVar14[2];
                  puVar14[2] = uVar2;
                  uVar2 = puVar13[3];
                  puVar13[3] = puVar14[3];
                  puVar14[3] = uVar2;
                  puVar14 = puVar14 + 4;
                  puVar13 = puVar13 + 4;
                } while (puVar13 != puVar12);
              }
            }
            else {
              if (puVar14 < puVar12) {
                bVar3 = puVar13 < (undefined1 *)(iVar11 + uVar7 * (iVar20 * 4 + 4));
              }
              else {
                bVar3 = false;
              }
              if (bVar3) goto code_r0x8014a1c4;
              pauVar15 = (undefined1 (*) [16])(iVar11 + iVar4);
              puVar13 = puVar13 + uVar9;
              puVar14 = puVar14 + uVar9;
              pauVar16 = (undefined1 (*) [16])(iVar11 + uVar8 * (uVar18 + iVar5));
              uVar18 = uVar9;
              do {
                auVar17 = *pauVar15;
                *pauVar15 = *pauVar16;
                *pauVar16 = auVar17;
                pauVar16 = pauVar16 + 1;
                pauVar15 = pauVar15 + 1;
                uVar18 = uVar18 - 0x10;
              } while (uVar18 != 0);
              if (uVar8 != uVar9) goto code_r0x8014a1c4;
            }
            uVar18 = *param5;
          }
          iVar5 = iVar5 + -1;
          iVar4 = uVar8 + iVar4;
          uVar6 = uVar19;
        } while ((int)uVar19 < (int)uVar18 / 2);
      }
      goto code_r0x8014a3c1;
    }
    if (*(int *)(iVar10 + 0x30) == 0) {
      return 0;
    }
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00133bf8,uRam00133bf1);
    *(undefined4 *)((int)puStack_c + 7) = uRam00133bf8;
    lStack_8 = -0x7fffffeffffffff5;
    iVar4 = unnamed_function_172(iVar10 + 0x108,&puStack_c);
    if (((iVar4 != 0) && (*(double *)(iVar4 + 0x18) != 0.0)) &&
       (*(int *)(*(int *)(iVar10 + 0x2c) + 0xc) == *(int *)(iVar10 + 0x20))) {
      bVar3 = *(int *)(*(int *)(iVar10 + 0x2c) + 0x10) == *(int *)(iVar10 + 0x24);
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    if (!bVar3) {
      return 0;
    }
  }
  param2 = (int *)unnamed_function_1228(iVar10,param2);
  uVar18 = *param5;
code_r0x8014a3c1:
  *param3 = (int)param2;
  return (uint)(*param4 * uVar18 * 4 <= (uint)param2[1]);
}



/* F1126   WASM index 1126  Address 0x8014a3e9 */

/* WARNING: Removing unreachable block (ram,0x8014d9d1) */
/* WARNING: Removing unreachable block (ram,0x8014d805) */
/* WARNING: Removing unreachable block (ram,0x8014d959) */
/* WARNING: Removing unreachable block (ram,0x8014d892) */
/* WARNING: Removing unreachable block (ram,0x8014d579) */
/* WARNING: Removing unreachable block (ram,0x8014d7af) */
/* WARNING: Removing unreachable block (ram,0x8014d8bd) */
/* WARNING: Removing unreachable block (ram,0x8014d9ac) */
/* WARNING: Removing unreachable block (ram,0x8014d9f6) */
/* WARNING: Removing unreachable block (ram,0x8014d7da) */
/* WARNING: Removing unreachable block (ram,0x8014d867) */
/* WARNING: Removing unreachable block (ram,0x8014d90f) */
/* WARNING: Removing unreachable block (ram,0x8014d934) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_1126
               (undefined1 (*param1) [16],int *param2,int param3,undefined1 (*param4) [16])

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  unkbyte10 Var4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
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
  undefined8 *****pppppuVar22;
  undefined8 *****param4_00;
  float *pfVar23;
  undefined8 *puVar24;
  undefined4 uVar25;
  double *pdVar26;
  int ***pppiVar27;
  bool bVar28;
  byte bVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 in_register_20000004;
  undefined8 uVar33;
  ulonglong *puVar34;
  undefined8 *****pppppuVar35;
  undefined8 ******ppppppuVar36;
  undefined8 *****pppppuVar37;
  char *pcVar38;
  undefined8 *******pppppppuVar39;
  int iVar40;
  int iVar41;
  undefined8 ****ppppuVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  char cVar53;
  char cVar54;
  int iVar55;
  int param2_00;
  undefined8 *puVar56;
  undefined4 *puVar57;
  undefined8 *****param7;
  undefined8 *****param8;
  float fVar58;
  float fVar59;
  float fVar60;
  uint uVar61;
  int iVar62;
  float fVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  undefined8 *****pppppuVar69;
  undefined1 *puVar70;
  double *pdVar71;
  undefined1 *puVar72;
  undefined4 *******pppppppuVar73;
  undefined8 *****pppppuVar74;
  byte *pbVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  byte *pbVar79;
  int *piVar80;
  undefined8 *****pppppuVar81;
  undefined4 uVar82;
  undefined8 ******ppppppuVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  double dVar91;
  undefined1 auVar90 [16];
  int iVar92;
  undefined8 *****pppppuVar93;
  int *piVar94;
  uint uVar95;
  int iVar96;
  float fVar97;
  float fVar98;
  undefined1 (*pauVar99) [16];
  uint uVar100;
  uint uVar101;
  undefined8 *****pppppuVar102;
  undefined8 ****ppppuVar103;
  ulonglong uVar104;
  double dVar108;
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
  double dVar105;
  double dVar106;
  undefined1 auVar119 [16];
  double dVar107;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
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
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  int iVar169;
  uint uVar170;
  uint uVar171;
  uint uVar172;
  double dVar173;
  double dVar174;
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  double dVar182;
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  double dVar183;
  double dVar185;
  undefined1 unaff_s3o [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  double dVar184;
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  double dVar203;
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  double dVar208;
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  int *piStack_1158;
  ulonglong **ppuStack_1154;
  undefined8 *puStack_1150;
  undefined4 uStack_114c;
  undefined8 uStack_1148;
  undefined8 uStack_1140;
  undefined8 uStack_1138;
  double dStack_1130;
  undefined8 uStack_1128;
  undefined8 uStack_1120;
  double dStack_1118;
  undefined8 *****pppppuStack_1110;
  undefined2 uStack_110c;
  undefined8 uStack_1104;
  int iStack_10fc;
  ulonglong *puStack_10f8;
  undefined8 *puStack_10f4;
  undefined8 uStack_10f0;
  undefined1 auStack_10e8 [8];
  undefined8 uStack_10e0;
  undefined8 uStack_10d8;
  undefined8 *puStack_10d0;
  undefined1 *puStack_10cc;
  undefined1 *puStack_10c8;
  undefined8 *puStack_10c4;
  undefined8 *puStack_10c0;
  undefined1 *puStack_10bc;
  undefined8 uStack_10b8;
  byte **ppbStack_10b0;
  undefined8 *puStack_10ac;
  undefined8 *****pppppuStack_10a8;
  bool *pbStack_10a4;
  undefined8 *****pppppuStack_10a0;
  undefined1 *puStack_109c;
  ulonglong uStack_1094;
  undefined4 uStack_108c;
  ulonglong uStack_1088;
  undefined4 uStack_1080;
  ulonglong uStack_107c;
  undefined4 uStack_1074;
  undefined8 uStack_1070;
  uint uStack_1068;
  undefined8 uStack_1064;
  uint uStack_105c;
  undefined8 uStack_1058;
  uint uStack_1050;
  int aiStack_104c [3];
  undefined1 auStack_1040 [16];
  undefined1 auStack_1030 [16];
  undefined1 auStack_1020 [16];
  undefined1 auStack_1010 [16];
  undefined4 uStack_ff4;
  undefined1 auStack_ff0 [16];
  undefined1 auStack_fe0 [16];
  undefined1 auStack_fd0 [16];
  undefined1 auStack_fc0 [16];
  undefined1 uStack_fa9;
  undefined8 *****pppppuStack_fa8;
  undefined8 *****pppppuStack_fa4;
  ulonglong uStack_fa0;
  undefined1 auStack_f98 [8];
  undefined8 uStack_f90;
  ulonglong uStack_f88;
  undefined4 uStack_f80;
  undefined8 uStack_f7c;
  uint uStack_f74;
  undefined8 uStack_f70;
  uint uStack_f68;
  undefined1 uStack_f62;
  bool bStack_f61;
  double adStack_f60 [2];
  undefined1 auStack_f50 [224];
  double adStack_e70 [2];
  double adStack_e60 [2];
  double adStack_e50 [102];
  double adStack_b20 [18];
  uint uStack_a90;
  undefined4 uStack_a8c;
  double dStack_a88;
  undefined8 uStack_a7c;
  int iStack_a74;
  double adStack_a70 [50];
  double adStack_8e0 [72];
  undefined1 auStack_69c [8];
  uint uStack_694;
  undefined8 uStack_690;
  uint uStack_688;
  uint uStack_684;
  undefined8 *****pppppuStack_680;
  undefined8 *****pppppuStack_67c;
  byte *pbStack_678;
  int iStack_674;
  int **appiStack_670 [60];
  double adStack_580 [95];
  undefined4 auStack_288 [2];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [8];
  undefined8 uStack_258;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 *puStack_238;
  int *piStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  double adStack_210 [2];
  undefined1 auStack_200 [8];
  double dStack_1f8;
  undefined1 auStack_1f0 [16];
  double adStack_1e0 [2];
  undefined1 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 *****pppppuStack_b0;
  undefined8 *****pppppuStack_ac;
  undefined4 *puStack_a8;
  undefined4 *******pppppppuStack_a4;
  uint uStack_a0;
  char cStack_99;
  undefined8 *******pppppppuStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auVar181 [12];
  
  auVar201._4_12_ = unaff_s3o._4_12_;
  uVar95 = 0;
  iVar41 = 0;
  dVar44 = 0.0;
  dVar86 = 0.0;
  dVar45 = 0.0;
  uStack_18 = 0;
  uStack_10 = 0;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  iVar55 = *param2;
  if (iVar55 == 0) {
    auVar202._8_8_ = 0x3fe0000000000000;
    auVar202._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[5] + 8) = auVar202;
    auVar199._8_8_ = 0x3fe0000000000000;
    auVar199._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[4] + 8) = auVar199;
    auVar206._8_8_ = 0x3fe0000000000000;
    auVar206._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[3] + 8) = auVar206;
    auVar210._8_8_ = 0x3fe0000000000000;
    auVar210._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[2] + 8) = auVar210;
    *(undefined4 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    *(undefined1 (*) [16])(param1[6] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[7] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[8] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[9] + 8) = ZEXT816(0);
    return;
  }
  uStack_60 = CONCAT13(9,(undefined3)uStack_60);
  uStack_68 = uRam0013c704;
  uStack_60 = CONCAT31((int3)(uStack_60 >> 8),uRam0013c70c) & 0xffff00ff;
  param2_00 = *(int *)(iVar55 + 0x154);
  if (*(int *)(iVar55 + 0x154) == 0) {
    param2_00 = iVar55;
  }
  if (param4 != (undefined1 (*) [16])0x0) {
    export::_ZNSt3__29to_stringEd(&pppppppuStack_98,*(double *)*param4);
    puVar34 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&pppppppuStack_98,0,0x12d51f,1);
    uVar172 = (uint)puVar34[1];
    uVar104 = *puVar34;
    *puVar34 = 0;
    *(undefined4 *)(puVar34 + 1) = 0;
    iVar55 = (uVar172 & 0x7fffffff) - 1;
    uStack_80._3_1_ = (char)(uVar172 >> 0x18);
    bVar2 = -1 < uStack_80._3_1_;
    if (bVar2) {
      iVar55 = 10;
    }
    uStack_88._4_4_ = (uint)(uVar104 >> 0x20);
    iVar96 = uStack_88._4_4_;
    if (bVar2) {
      iVar96 = (int)uStack_80._3_1_;
    }
    uStack_88 = uVar104;
    uStack_80 = (undefined4 ******)uVar172;
    if (iVar55 == iVar96) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_88,iVar55,1,iVar55,iVar55,0,1,0x12d51f);
    }
    else {
      uStack_88._0_4_ = (undefined8 *)uVar104;
      puVar24 = (undefined8 *)uStack_88;
      if (bVar2) {
        puVar24 = &uStack_88;
      }
      *(undefined1 *)((int)puVar24 + iVar96) = 0x7c;
      iVar96 = iVar96 + 1;
      if ((int)uStack_80 < 0) {
        uStack_88 = CONCAT44(iVar96,(undefined8 *)uStack_88);
      }
      else {
        uStack_80 = (undefined4 ******)(CONCAT13((char)iVar96,(undefined3)uStack_80) & 0x7fffffff);
      }
      *(undefined1 *)(iVar96 + (int)puVar24) = 0;
    }
    uStack_70 = (uint)uStack_80;
    uStack_78 = uStack_88;
    uStack_88 = 0;
    uStack_80 = (undefined4 ******)0x0;
    export::_ZNSt3__29to_stringEd(&pppppppuStack_a4,*(double *)(*param4 + 8));
    pppppppuVar73 = pppppppuStack_a4;
    if (-1 < cStack_99) {
      uStack_a0 = (int)cStack_99;
      pppppppuVar73 = &pppppppuStack_a4;
    }
    iVar55 = (uStack_70 & 0x7fffffff) - 1;
    iVar96 = (int)uStack_70._3_1_;
    if (-1 < iVar96) {
      iVar55 = 10;
    }
    iVar40 = uStack_78._4_4_;
    if (-1 < iVar96) {
      iVar40 = iVar96;
    }
    if ((uint)(iVar55 - iVar40) < uStack_a0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_78,iVar55,(uStack_a0 + iVar40) - iVar55,iVar40,iVar40,0,uStack_a0,
                 pppppppuVar73);
    }
    else if (uStack_a0 != 0) {
      puVar24 = (undefined8 *)uStack_78;
      if (-1 < iVar96) {
        puVar24 = &uStack_78;
      }
      if (uStack_a0 != 0) {
        memory_copy(0,0,uStack_a0,pppppppuVar73,iVar40 + (int)puVar24);
      }
      iVar40 = uStack_a0 + iVar40;
      if ((int)uStack_70 < 0) {
        uStack_78 = CONCAT44(iVar40,(undefined8 *)uStack_78);
      }
      else {
        uStack_70 = CONCAT13((char)iVar40,(undefined3)uStack_70) & 0x7fffffff;
      }
      *(undefined1 *)(iVar40 + (int)puVar24) = 0;
    }
    uVar172 = uStack_70;
    uVar104 = uStack_78;
    uStack_228 = CONCAT44(uStack_228._4_4_,uStack_70);
    uVar33 = uStack_228;
    uStack_230 = uStack_78;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_228._3_1_ = (char)(uVar172 >> 0x18);
    uVar172 = (uint)uStack_228._3_1_;
    puVar24 = (undefined8 *)uVar104;
    if (-1 < (int)uVar172) {
      puVar24 = &uStack_230;
    }
    uStack_230._4_4_ = (uint)(uVar104 >> 0x20);
    uVar101 = uStack_230._4_4_;
    if (-1 < (int)uVar172) {
      uVar101 = uVar172;
    }
    iVar55 = (uStack_60 & 0x7fffffff) - 1;
    iVar96 = (int)uStack_60._3_1_;
    if (-1 < iVar96) {
      iVar55 = 10;
    }
    iVar40 = uStack_68._4_4_;
    if (-1 < iVar96) {
      iVar40 = iVar96;
    }
    uStack_230 = uVar104;
    uStack_228 = uVar33;
    if ((uint)(iVar55 - iVar40) < uVar101) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_68,iVar55,(uVar101 + iVar40) - iVar55,iVar40,iVar40,0,uVar101,puVar24);
    }
    else if (uVar101 != 0) {
      puVar56 = (undefined8 *)uStack_68;
      if (-1 < iVar96) {
        puVar56 = &uStack_68;
      }
      if (uVar101 != 0) {
        memory_copy(0,0,uVar101,puVar24,iVar40 + (int)puVar56);
      }
      iVar40 = uVar101 + iVar40;
      if ((int)uStack_60 < 0) {
        uStack_68 = CONCAT44(iVar40,(undefined8 *)uStack_68);
      }
      else {
        uStack_60 = CONCAT13((char)iVar40,(undefined3)uStack_60) & 0x7fffffff;
      }
      *(undefined1 *)(iVar40 + (int)puVar56) = 0;
    }
    if (uStack_228._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_230);
    }
    if (cStack_99 < '\0') {
      unnamed_function_14769(pppppppuStack_a4);
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    if ((int)uStack_80 < 0) {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
    if ((int)uStack_90 < 0) {
      unnamed_function_14769(pppppppuStack_98);
    }
  }
  iVar55 = unnamed_function_169((undefined4 *******)(param2_00 + 0x130),&uStack_68);
  if (iVar55 != 0) {
    puVar57 = *(undefined4 **)(iVar55 + 0x14);
    piVar94 = *(int **)(iVar55 + 0x18);
    if (piVar94 != (int *)0x0) {
      piVar94[1] = piVar94[1] + 1;
    }
    *(undefined4 *)*param1 = *puVar57;
    iVar41 = puVar57[1];
    *(int *)(*param1 + 4) = iVar41;
    if (iVar41 != 0) {
      *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
    }
    *(undefined4 *)(*param1 + 8) = puVar57[2];
    iVar41 = puVar57[3];
    *(int *)(*param1 + 0xc) = iVar41;
    if (iVar41 != 0) {
      *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
    }
    *(undefined4 *)param1[1] = puVar57[4];
    iVar41 = puVar57[5];
    *(int *)(param1[1] + 4) = iVar41;
    if (iVar41 != 0) {
      *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
    }
    memory_copy(0,0,0x90,puVar57 + 6,param1[1] + 8);
    if ((piVar94 != (int *)0x0) && (iVar41 = piVar94[1], piVar94[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar94 + 8) * 4))(CONCAT44(in_register_20000004,piVar94));
      iVar41 = piVar94[2];
      if ((iVar41 == 0) || (piVar94[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar94 + 0x10) * 4))(piVar94);
      }
    }
    goto code_r0x8014f24d;
  }
  uStack_70 = 0;
  uStack_78 = 0;
  pppppuVar35 = (undefined8 *****)export::_Znwm(0x18);
  pppppuVar35[5] = (undefined8 ****)0x0;
  *pppppuVar35 = (undefined8 ****)0x175d64;
  *(undefined1 (*) [16])(pppppuVar35 + 1) = ZEXT816(0);
  pppppuStack_ac = (undefined8 *****)0x0;
  pppppuStack_b0 = (undefined8 *****)0x0;
  auVar201._0_4_ = (undefined8 *****)&pppppuStack_ac;
  iVar55 = unnamed_function_1125(param2,&uStack_78,&puStack_a8,auVar201._0_4_,&pppppuStack_b0);
  if (iVar55 == 0) {
    auVar109._8_8_ = 0x3fe0000000000000;
    auVar109._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[5] + 8) = auVar109;
    auVar110._8_8_ = 0x3fe0000000000000;
    auVar110._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[4] + 8) = auVar110;
    auVar111._8_8_ = 0x3fe0000000000000;
    auVar111._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[3] + 8) = auVar111;
    auVar112._8_8_ = 0x3fe0000000000000;
    auVar112._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1[2] + 8) = auVar112;
    *(undefined8 *)param1[1] = 0;
    *param1 = ZEXT816(0);
    auVar20._8_4_ = uStack_10;
    auVar20._0_8_ = uStack_18;
    auVar20._12_4_ = uStack_c;
    *(undefined1 (*) [16])(param1[1] + 8) = auVar20;
    *(undefined1 (*) [16])(param1[6] + 8) = auStack_58;
    *(undefined1 (*) [16])(param1[7] + 8) = auStack_48;
    *(undefined1 (*) [16])(param1[8] + 8) = auStack_38;
    *(undefined1 (*) [16])(param1[9] + 8) = auStack_28;
  }
  else {
    ppppppuVar36 = (undefined8 ******)export::_Znwm(0xb8);
    auVar113._8_8_ = 0x3fe0000000000000;
    auVar113._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(ppppppuVar36 + 0x1a) = auVar113;
    auVar114._8_8_ = 0x3fe0000000000000;
    auVar114._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(ppppppuVar36 + 0x16) = auVar114;
    auVar115._8_8_ = 0x3fe0000000000000;
    auVar115._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(ppppppuVar36 + 0x12) = auVar115;
    auVar116._8_8_ = 0x3fe0000000000000;
    auVar116._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(ppppppuVar36 + 0xe) = auVar116;
    *ppppppuVar36 = (undefined8 *****)0x17556c;
    ppppppuVar36[1] = (undefined8 *****)0x0;
    ppppppuVar36[2] = (undefined8 *****)0x0;
    *(undefined1 (*) [16])(ppppppuVar36 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppppuVar36 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppppuVar36 + 0x1e) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppppuVar36 + 0x22) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppppuVar36 + 0x26) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppppuVar36 + 0x2a) = ZEXT816(0);
    uStack_228 = 0;
    uStack_230 = uStack_230 & 0xffffffffffffff00;
    auStack_220 = ZEXT816(0);
    dStack_1f8 = 0.0;
    auStack_200[0] = 0;
    adStack_210[1] = 0.0;
    adStack_210[0] = 0.5;
    auStack_1f0 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    adStack_1e0[1] = 0.0;
    adStack_1e0[0] = 0.5;
    auStack_1c0 = ZEXT816(0);
    uStack_1a0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0x3fe0000000000000;
    auStack_198 = ZEXT816(0);
    uStack_188 = 0;
    uStack_170 = 0;
    uStack_178 = 0;
    uStack_180 = 0x3fe0000000000000;
    auStack_168 = ZEXT816(0);
    uStack_158 = 0;
    uStack_140 = 0;
    uStack_148 = 0;
    uStack_150 = 0x3fe0000000000000;
    auStack_138 = ZEXT816(0);
    uStack_128 = 0;
    uStack_110 = 0;
    uStack_118 = 0;
    uStack_120 = 0x3fe0000000000000;
    uStack_f8 = 0;
    auStack_108 = ZEXT816(0);
    uStack_f0 = 0x3fe0000000000000;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_c0 = 0x3fe0000000000000;
    pppppuVar37 = (undefined8 *****)export::_Znwm(0x18);
    param4_00 = pppppuStack_ac;
    pppppuVar102 = pppppuStack_b0;
    pppppuVar37[3] = (undefined8 ****)0x0;
    *pppppuVar37 = (undefined8 ****)0x175d64;
    pppppuVar37[1] = (undefined8 ****)0x0;
    pppppuVar37[2] = (undefined8 ****)0x0;
    pppppuVar37[4] = (undefined8 ****)0x0;
    pppppuVar37[5] = (undefined8 ****)0x0;
    param7 = pppppuVar35 + 3;
    param8 = pppppuVar37 + 3;
    pppppuVar74 = (undefined8 *****)0x0;
    auVar155._0_4_ = (undefined8 *****)0x0;
    pppppuStack_67c = pppppuStack_ac;
    pbStack_678 = (byte *)*puStack_a8;
    pppppuStack_680 = pppppuStack_b0;
    pppppuVar81 = pppppuVar74;
    if ((((byte *)*puStack_a8 != (byte *)0x0) &&
        (pppppuVar81 = auVar155._0_4_, 0 < (int)pppppuStack_ac)) && (0 < (int)pppppuStack_b0)) {
      uVar172 = (int)pppppuStack_ac * (int)pppppuStack_b0;
      uStack_684 = uVar172;
      uStack_688 = 0;
      uStack_690 = 0;
      if (uVar172 != 0) {
        if (0xaaaaaaa < uVar172) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar82 = export::_Znwm(uVar172 * 0x18);
        uStack_688 = uVar172;
        uVar101 = uVar172 * 0x18 - 0x18;
        iVar55 = (uVar101 - uVar101 % 0x18) + 0x18;
        if (iVar55 != 0) {
          memory_fill(0,iVar55,0,uVar82);
        }
        uStack_690 = CONCAT44(iVar55 / 0x18,uVar82);
      }
      uStack_694 = 0;
      auStack_69c = (undefined1  [8])0x0;
      if ((param3 != 0) && (*(int *)(param3 + 4) != 0)) {
        unnamed_function_1116(appiStack_670,param3);
        uVar172 = uStack_684;
        uVar82 = auStack_69c._4_4_;
        if ((uint)auStack_69c._4_4_ < uStack_684) {
          if (uStack_684 <= uStack_694) {
            if (uStack_684 - auStack_69c._4_4_ != 0) {
              memory_fill(0,uStack_684 - auStack_69c._4_4_,0,auStack_69c._0_4_ + auStack_69c._4_4_);
            }
            goto code_r0x8014b09f;
          }
          if ((int)uStack_684 < 0) goto code_r0x8014dc1d;
          uVar101 = uStack_694 << 1;
          if (uStack_694 << 1 <= uStack_684) {
            uVar101 = uStack_684;
          }
          auVar201._0_4_ = (undefined8 *****)0x3fffffff;
          uVar61 = 0x7fffffff;
          if (uStack_694 < 0x3fffffff) {
            uVar61 = uVar101;
          }
          iVar55 = export::_Znwm(uVar61);
          if (uVar172 - uVar82 != 0) {
            memory_fill(0,uVar172 - uVar82,0,uVar82 + iVar55);
          }
          uVar25 = auStack_69c._0_4_;
          if (uVar82 != 0) {
            memory_copy(0,0,uVar82,auStack_69c._0_4_,iVar55);
          }
          uStack_694 = uVar61;
          auStack_69c._4_4_ = uVar172;
          auStack_69c._0_4_ = iVar55;
          if (uVar25 != 0) {
            unnamed_function_14769(uVar25);
          }
        }
        else if (uStack_684 < (uint)auStack_69c._4_4_) {
code_r0x8014b09f:
          auStack_69c._4_4_ = uStack_684;
        }
        if (0 < (int)pppppuStack_680) {
          uVar172 = 0;
          uVar101 = 0;
          do {
            if (0 < (int)pppppuStack_67c) {
              auVar186._8_8_ = auVar201._8_8_;
              auVar186._0_8_ = (double)(int)pppppuStack_680;
              iVar96 = (int)((((double)uVar101 + 0.5) * 128.0) / auVar186._0_8_);
              auVar201._4_12_ = auVar186._4_12_;
              auVar201._0_4_ = (undefined8 *****)CONCAT31(0,0x7e < iVar96);
              iVar55 = 0x7f;
              if (auVar201._0_4_ == (undefined8 *****)0x0) {
                iVar55 = iVar96;
              }
              uVar61 = 0;
              do {
                auVar187._8_8_ = auVar201._8_8_;
                auVar187._0_8_ = (((double)uVar61 + 0.5) * 128.0) / (double)(int)pppppuStack_67c;
                auVar201._4_12_ = auVar187._4_12_;
                auVar201._0_4_ = (undefined8 *****)(int)auVar187._0_8_;
                iVar96 = 0x7f;
                if ((int)auVar201._0_4_ < 0x7f) {
                  iVar96 = (int)auVar201._0_4_;
                }
                bVar29 = *(byte *)((int)appiStack_670[0] + iVar96 + iVar55 * 0x80);
                *(byte *)(auStack_69c._0_4_ + (int)pppppuStack_67c * uVar101 + uVar61) = bVar29;
                uVar172 = bVar29 + uVar172;
                uVar61 = uVar61 + 1;
              } while ((int)uVar61 < (int)pppppuStack_67c);
            }
            uVar101 = uVar101 + 1;
          } while ((int)uVar101 < (int)pppppuStack_680);
          dVar44 = (double)uVar172;
          uVar172 = uStack_684;
        }
        if (dVar44 < (double)uVar172 * 0.01) {
          auStack_69c = (undefined1  [8])((ulonglong)auStack_69c & 0xffffffff);
        }
        if (appiStack_670[0] != (int **)0x0) {
          appiStack_670[1] = (int **)0x0;
          unnamed_function_14769(appiStack_670[0]);
        }
      }
      memory_fill(0,0x240,0,adStack_8e0);
      memory_fill(0,0x240,0,adStack_b20);
      memory_fill(0,0x240,0,adStack_e50 + 0x1e);
      memory_fill(0,0x100,0,adStack_e60);
      memory_fill(0,0x100,0,adStack_f60);
      if (uVar172 != 0) {
        uVar82 = auStack_69c._4_4_;
        pfVar23 = (float *)uStack_690;
        pbVar75 = pbStack_678;
        pcVar38 = (char *)auStack_69c._0_4_;
        do {
          fVar76 = (float)pbVar75[2] / 255.0;
          fVar97 = (float)pbVar75[1] / 255.0;
          auVar188._4_12_ = auVar201._4_12_;
          fVar63 = fVar76;
          if (fVar76 <= fVar97) {
            fVar63 = fVar97;
          }
          fVar98 = (float)*pbVar75 / 255.0;
          if (fVar63 <= fVar98) {
            fVar63 = fVar98;
          }
          fVar77 = fVar76;
          if (fVar97 <= fVar76) {
            fVar77 = fVar97;
          }
          if (fVar98 <= fVar77) {
            fVar77 = fVar98;
          }
          fVar77 = fVar63 - fVar77;
          fVar58 = fVar77 / fVar63;
          fVar78 = 0.0;
          fVar60 = 0.0;
          if (0.0 < fVar77) {
            fVar78 = (fVar97 - fVar76) / fVar77;
            if ((fVar63 != fVar98) && (fVar78 = (fVar76 - fVar98) / fVar77 + 2.0, fVar63 != fVar97))
            {
              fVar78 = (fVar98 - fVar97) / fVar77 + 4.0;
            }
            fVar78 = fVar78 * 60.0;
            fVar59 = fVar78 + 360.0;
            if (0.0 <= fVar78) {
              fVar59 = fVar78;
            }
            fVar78 = fVar59 + -360.0;
            if (fVar59 < 360.0) {
              fVar78 = fVar59;
            }
          }
          *pfVar23 = fVar78;
          pfVar23[3] = fVar77;
          pfVar23[2] = fVar63;
          auVar188._0_4_ = CONCAT31(0,0.0 < fVar63);
          if (auVar188._0_4_ == 0) {
            fVar58 = 0.0;
          }
          pfVar23[1] = fVar58;
          if (auVar188._0_4_ != 0) {
            auVar188._8_8_ = auVar201._8_8_;
            dVar108 = ((double)fVar63 + -0.15) / 0.19999999999999998;
            dVar44 = 1.0;
            if (dVar108 <= 1.0) {
              dVar44 = dVar108;
            }
            dVar43 = 0.0;
            if (0.0 <= dVar108) {
              dVar43 = dVar44;
            }
            auVar188._0_8_ = dVar43;
            fVar60 = (float)(dVar43 * dVar43 * (3.0 - (dVar43 + dVar43))) / fVar63;
          }
          pfVar23[5] = (fVar97 - fVar76) * fVar60;
          pfVar23[4] = (fVar98 - fVar97) * fVar60;
          if ((0x1f < pbVar75[3]) && ((uVar82 == 0 || (*pcVar38 != '\0')))) {
            dVar44 = (double)pbVar75[3] / 255.0;
            dVar45 = dVar45 + dVar44;
            if (((double)fVar77 < 0.09) || (((double)fVar63 < 0.1 || ((double)fVar58 < 0.26)))) {
              iVar55 = 0x1f;
              if ((int)(fVar63 * 32.0) < 0x1f) {
                iVar55 = (int)(fVar63 * 32.0);
              }
              dVar43 = ((double)fVar63 + -0.16) / 0.07999999999999999;
              dVar108 = 1.0;
              if (dVar43 <= 1.0) {
                dVar108 = dVar43;
              }
              dVar174 = 0.0;
              if (0.0 <= dVar43) {
                dVar174 = dVar108;
              }
              dVar108 = dVar174 * dVar174 * (3.0 - (dVar174 + dVar174));
              adStack_e60[iVar55] = dVar44 * dVar108 + adStack_e60[iVar55];
              auVar188._0_8_ = dVar108;
              dVar44 = dVar44 * (1.0 - dVar108);
              adStack_f60[iVar55] = dVar44 + adStack_f60[iVar55];
              dVar86 = dVar44 + dVar86;
            }
            else {
              auVar188._0_4_ = 0x47;
              iVar55 = 0x47;
              if ((int)(fVar78 / 5.0) < 0x47) {
                iVar55 = (int)(fVar78 / 5.0);
              }
              adStack_8e0[iVar55] = dVar44 + adStack_8e0[iVar55];
              adStack_b20[iVar55] = dVar44 * (double)fVar58 + adStack_b20[iVar55];
              adStack_e50[iVar55 + 0x1e] = dVar44 * (double)fVar77 + adStack_e50[iVar55 + 0x1e];
            }
          }
          pcVar38 = pcVar38 + 1;
          pfVar23 = pfVar23 + 6;
          pbVar75 = pbVar75 + 4;
          uVar172 = uVar172 - 1;
          auVar201 = auVar188;
        } while (uVar172 != 0);
        pppppuVar74 = auVar155._0_4_;
        if (0.0 < dVar45) {
          auVar192._8_8_ = auVar188._8_8_;
          uStack_f62 = dVar45 * 0.15 <= dVar86;
          bStack_f61 = (bool)uStack_f62;
          if ((bool)uStack_f62) {
            iVar55 = 0;
            do {
              auVar201 = *(undefined1 (*) [16])((int)adStack_e60 + iVar55);
              auVar117._0_8_ =
                   SUB168(*(undefined1 (*) [16])((int)adStack_f60 + iVar55),0) + auVar201._0_8_;
              auVar117._8_8_ =
                   SUB168(*(undefined1 (*) [16])((int)adStack_f60 + iVar55),8) + auVar201._8_8_;
              *(undefined1 (*) [16])((int)adStack_e60 + iVar55) = auVar117;
              auVar201 = *(undefined1 (*) [16])((int)adStack_e50 + iVar55);
              auVar118._0_8_ =
                   SUB168(*(undefined1 (*) [16])(auStack_f50 + iVar55),0) + auVar201._0_8_;
              auVar118._8_8_ =
                   SUB168(*(undefined1 (*) [16])(auStack_f50 + iVar55),8) + auVar201._8_8_;
              *(undefined1 (*) [16])((int)adStack_e50 + iVar55) = auVar118;
              iVar55 = iVar55 + 0x20;
            } while (iVar55 != 0x100);
          }
          uStack_f68 = 0;
          uStack_f70 = 0;
          auVar192._0_8_ = 8.0;
          dVar44 = 8.0;
          if (8.0 <= dVar45 * 0.001) {
            dVar44 = dVar45 * 0.001;
          }
          dVar108 = dVar45 * 0.025;
          dVar86 = 6.0;
          iVar96 = unnamed_function_14705(6.0);
          iVar55 = 0;
          bVar29 = 0;
          while( true ) {
            uVar172 = 0x4a;
            uVar101 = 0x49;
            uVar61 = 0x47;
            uVar170 = 0x46;
            uVar100 = 0x48;
            iVar40 = 0;
            auVar152._0_4_ = 0;
            iVar62 = 0;
            do {
              dVar43 = *(double *)((int)adStack_8e0 + iVar40 + (uVar61 / 0x48) * -0x240 + 0x238);
              dVar43 = *(double *)((int)&uStack_690 + iVar40 + (uVar172 / 0x48) * -0x240) +
                       *(double *)(auStack_69c + iVar40 + (uVar101 / 0x48) * -0x240 + 4) +
                       *(double *)(auStack_69c + iVar40 + (uVar101 / 0x48) * -0x240 + 4) +
                       *(double *)(&stack0xfffff960 + iVar40 + (uVar100 / 0x48) * -0x240) * 3.0 +
                       dVar43 + dVar43 +
                       *(double *)((int)adStack_8e0 + iVar40 + (uVar170 / 0x48) * -0x240 + 0x230) +
                       0.0;
              *(double *)((int)appiStack_670 + iVar40) = dVar43;
              auVar192._0_8_ = *(double *)(appiStack_670 + auVar152._0_4_ * 2);
              iVar92 = iVar62;
              if (dVar43 <= auVar192._0_8_) {
                iVar92 = auVar152._0_4_;
              }
              auVar152._0_4_ = iVar92;
              uVar100 = uVar100 + 1;
              uVar170 = uVar170 + 1;
              uVar61 = uVar61 + 1;
              uVar101 = uVar101 + 1;
              uVar172 = uVar172 + 1;
              iVar62 = iVar62 + 1;
              iVar40 = iVar40 + 8;
            } while (iVar40 != 0x240);
            dVar43 = dVar86;
            if (iVar96 < 0) break;
            auVar152._0_4_ = auVar152._0_4_ + (0x48 - iVar96);
            dVar105 = 0.0;
            dVar185 = 0.0;
            dVar86 = 0.0;
            dVar106 = 0.0;
            dVar174 = 0.0;
            uVar172 = iVar96 << 1 | 1;
            do {
              iVar40 = auVar152._0_4_ % 0x48;
              dVar183 = adStack_8e0[iVar40];
              dVar43 = (((double)iVar40 + 0.5) * 5.0 * 3.141592653589793) / 180.0;
              dVar107 = unnamed_function_14710(dVar43);
              dVar86 = dVar183 * dVar107 + dVar86;
              dVar107 = unnamed_function_14698(dVar43);
              dVar185 = dVar183 * dVar107 + dVar185;
              auVar152._0_4_ = auVar152._0_4_ + 1;
              dVar174 = dVar174 + adStack_e50[iVar40 + 0x1e];
              dVar106 = dVar106 + adStack_b20[iVar40];
              dVar105 = dVar105 + dVar183;
              uVar172 = uVar172 - 1;
            } while (uVar172 != 0);
            if ((dVar105 <= 0.0) || (dVar105 < dVar44)) break;
            puStack_10c0 = (undefined8 *)0x0;
            puStack_10bc = (undefined1 *)0x0;
            puStack_10d0 = (undefined8 *)0x0;
            puStack_10cc = (undefined1 *)0x0;
            puStack_10c8 = (undefined1 *)0x0;
            puStack_10c4 = (undefined8 *)0x0;
            iVar40 = 0;
            ppbStack_10b0 = (byte **)0xffffffff;
            puStack_10f8 = (ulonglong *)CONCAT31(puStack_10f8._1_3_,1);
            puStack_10ac = (undefined8 *)
                           (CONCAT31((int3)((uint)puStack_10ac >> 8),dVar105 < dVar108 | bVar29) &
                           0xffff00ff);
            dVar43 = 0.0;
            uStack_10b8 = dVar105;
            dVar185 = unnamed_function_14693(dVar86,dVar185);
            dVar185 = (dVar185 * 180.0) / 3.141592653589793;
            auVar189._8_8_ = auVar192._8_8_;
            auVar189._0_8_ = dVar185;
            auVar21._12_4_ = 0;
            auVar21._0_12_ = auVar189._4_12_;
            auVar190 = auVar21 << 0x20;
            uStack_10f0 = dVar185 + 360.0;
            if (0.0 <= dVar185) {
              uStack_10f0 = dVar185;
            }
            dVar107 = 0.0;
            dVar185 = 0.0;
            do {
              dVar84 = ABS((dVar43 + 0.5) * 5.0 - uStack_10f0);
              auVar190._0_8_ = 0x4066800000000000;
              dVar183 = 360.0 - dVar84;
              if (dVar84 <= 180.0) {
                dVar183 = dVar84;
              }
              if (dVar183 <= 40.0) {
                dVar107 = dVar107 + *(double *)((int)adStack_8e0 + iVar40);
                dVar185 = dVar183 * dVar183 * *(double *)((int)adStack_8e0 + iVar40) + dVar185;
              }
              dVar43 = dVar43 + 1.0;
              iVar40 = iVar40 + 8;
            } while (iVar40 != 0x240);
            auStack_10e8 = (undefined1  [8])0x4018000000000000;
            uStack_10d8 = dVar174 / dVar105;
            if (0.0 < dVar107) {
              auStack_10e8 = (undefined1  [8])(SQRT(dVar185 / dVar107) * 1.6 + 6.0);
            }
            if ((double)auStack_10e8 <= 14.0) {
              auStack_10e8 = (undefined1  [8])0x402c000000000000;
            }
            auVar191._8_8_ = auVar190._8_8_;
            auVar191._0_8_ = auStack_10e8;
            auVar192._4_12_ = auVar191._4_12_;
            if (34.0 <= (double)auStack_10e8) {
              auStack_10e8 = (undefined1  [8])0x4041000000000000;
            }
            uStack_10e0 = dVar106 / dVar105;
            iVar55 = iVar55 + uVar95 * 0x50;
            auStack_ff0._0_4_ = iVar55;
            puStack_1150 = &uStack_f70;
            ppuStack_1154 = &puStack_10f8;
            piStack_1158 = (int *)auStack_ff0;
            if (uStack_f68 == uVar95) {
              dVar86 = (double)CONCAT44((int)((ulonglong)dVar86 >> 0x20),&piStack_1158);
              unnamed_function_1002(&piStack_1158);
              iVar55 = auStack_ff0._0_4_;
            }
            else {
              memory_copy(0,0,0x50,ppuStack_1154,iVar55);
              iVar55 = iVar55 + 0x50;
            }
            auVar192._0_4_ = 0x50;
            uVar95 = (iVar55 - (int)(byte *)uStack_f70) / 0x50;
            uStack_f70 = CONCAT44(uVar95,(byte *)uStack_f70);
            dVar43 = 0.0;
            iVar55 = 0;
            do {
              auVar193._8_8_ = auVar192._8_8_;
              dVar185 = ABS((dVar43 + 0.5) * 5.0 - uStack_10f0);
              auVar193._0_8_ = dVar185;
              auVar192._4_12_ = auVar193._4_12_;
              auVar192._0_4_ = CONCAT31(0,180.0 < dVar185);
              dVar174 = 360.0 - dVar185;
              if (auVar192._0_4_ == 0) {
                dVar174 = dVar185;
              }
              if (dVar174 <= (double)auStack_10e8 + 14.0) {
                *(undefined8 *)((int)adStack_b20 + iVar55) = 0;
                *(undefined8 *)((int)adStack_e50 + iVar55 + 0xf0) = 0;
                *(undefined8 *)((int)adStack_8e0 + iVar55) = 0;
              }
              dVar43 = dVar43 + 1.0;
              iVar55 = iVar55 + 8;
            } while (iVar55 != 0x240);
            iVar41 = iVar41 + 1;
            iVar55 = (int)(byte *)uStack_f70;
            dVar43 = dVar86;
            bVar29 = dVar105 < dVar108 | bVar29;
            if (iVar41 == 0x10) break;
          }
          iVar41 = 0;
          do {
            iVar96 = -0xf0;
            uVar101 = 0;
            uVar172 = 0;
            do {
              uVar61 = uVar172;
              dVar86 = 0.0;
              if (uVar61 - 2 < 0x20) {
                dVar86 = *(double *)((int)adStack_e50 + iVar96 + 0xd0) + 0.0;
              }
              if (uVar61 - 1 < 0x20) {
                dVar174 = *(double *)((int)adStack_e50 + iVar96 + 0xd8);
                dVar86 = dVar174 + dVar174 + dVar86;
              }
              dVar174 = *(double *)((int)adStack_e50 + iVar96 + 0xe8);
              dVar86 = *(double *)((int)adStack_e50 + iVar96 + 0xf0) +
                       dVar174 + dVar174 +
                       *(double *)((int)adStack_e50 + iVar96 + 0xe0) * 3.0 + dVar86;
              *(double *)((int)adStack_580 + iVar96) = dVar86;
              auVar192._0_8_ = *(double *)(appiStack_670 + uVar101 * 2);
              uVar172 = uVar61;
              if (dVar86 <= auVar192._0_8_) {
                uVar172 = uVar101;
              }
              uVar101 = uVar172;
              iVar96 = iVar96 + 8;
              uVar172 = uVar61 + 1;
            } while (iVar96 != 0);
            dVar86 = 0.0;
            if (uVar61 - 1 < 0x20) {
              dVar86 = adStack_e50[0x1a] + 0.0;
            }
            if (uVar61 < 0x20) {
              dVar86 = adStack_e50[0x1b] + adStack_e50[0x1b] + dVar86;
            }
            adStack_580[0] =
                 adStack_e50[0x1d] + adStack_e50[0x1d] + adStack_e50[0x1c] * 3.0 + dVar86;
            dVar86 = 0.0;
            adStack_580[1] =
                 adStack_e50[0x1d] * 3.0 +
                 adStack_e50[0x1c] + adStack_e50[0x1c] + adStack_e50[0x1b] + 0.0;
            if (adStack_580[0] <= *(double *)(appiStack_670 + uVar101 * 2)) {
              uVar172 = uVar101;
            }
            uStack_10d8._0_4_ = (int *)0x0;
            uStack_10d8._4_4_ = (undefined1 *)0x0;
            puStack_10c8 = (undefined1 *)0x0;
            puStack_10c4 = (undefined8 *)0x0;
            puStack_10c0 = (undefined8 *)0x0;
            puStack_10bc = (undefined1 *)0x0;
            uStack_10f0 = 0.0;
            _auStack_10e8 = ZEXT816(0);
            iVar96 = 0;
            puStack_10f8 = (ulonglong *)((uint)puStack_10f8 & 0xffffff00);
            puStack_10ac = (undefined8 *)((uint)puStack_10ac & 0xffff0000);
            ppbStack_10b0 = (byte **)0xffffffff;
            dVar174 = 0.984375;
            if (adStack_580[1] <= *(double *)(appiStack_670 + uVar172 * 2)) {
              dVar174 = ((double)uVar172 + 0.5) * 0.03125;
            }
            puStack_10d0 = SUB84(dVar174,0);
            puStack_10cc = (undefined1 *)((ulonglong)dVar174 >> 0x20);
            dVar105 = dVar174 * 0.45;
            if (dVar105 <= 0.22) {
              dVar105 = 0.22;
            }
            auVar87._0_8_ = dVar174 + dVar105 + 0.06;
            dVar185 = dVar174 + dVar105 + -0.02;
            dVar105 = auVar87._0_8_ - dVar185;
            dVar106 = dVar174 * 0.5;
            auVar194._8_8_ = auVar192._8_8_;
            auVar194._0_8_ = dVar106;
            auVar195._4_12_ = auVar194._4_12_;
            auVar195._0_4_ = CONCAT31(0,0.2 < dVar106);
            if (auVar195._0_4_ == 0) {
              dVar106 = 0.2;
            }
            auVar88._0_8_ = (dVar174 - dVar106) + 0.02;
            auVar119._0_8_ = (dVar174 - dVar106) + -0.06;
            auVar119._8_8_ = 0;
            dVar174 = auVar88._0_8_ - auVar119._0_8_;
            uStack_10b8 = 0.0;
            auVar121 = auVar119;
            do {
              auVar120._8_8_ = auVar121._8_8_;
              dVar106 = (dVar86 + 0.5) * 0.03125;
              dVar86 = dVar86 + 1.0;
              auVar196._8_8_ = auVar195._8_8_;
              if (auVar88._0_8_ <= auVar119._0_8_) {
                dVar107 = 1.0;
                auVar196._0_8_ = dVar106;
                auVar197._4_12_ = auVar196._4_12_;
                auVar197._0_4_ = CONCAT31(0,auVar88._0_8_ <= dVar106);
                if (auVar197._0_4_ == 0) {
                  dVar107 = 0.0;
                }
              }
              else {
                dVar183 = (dVar106 - auVar119._0_8_) / dVar174;
                dVar107 = 1.0;
                if (dVar183 <= 1.0) {
                  dVar107 = dVar183;
                }
                dVar84 = 0.0;
                if (0.0 <= dVar183) {
                  dVar84 = dVar107;
                }
                auVar197._0_8_ = dVar84 + dVar84;
                auVar197._8_8_ = auVar196._8_8_;
                dVar107 = dVar84 * dVar84 * (3.0 - auVar197._0_8_);
              }
              auVar195._8_8_ = auVar197._8_8_;
              if (auVar87._0_8_ <= dVar185) {
                auVar195._0_8_ = 1.0;
                if (dVar106 < auVar87._0_8_) {
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = auVar195._8_8_;
                  auVar195 = auVar16 << 0x40;
                }
              }
              else {
                dVar183 = (dVar106 - dVar185) / dVar105;
                dVar106 = 1.0;
                if (dVar183 <= 1.0) {
                  dVar106 = dVar183;
                }
                dVar84 = 0.0;
                if (0.0 <= dVar183) {
                  dVar84 = dVar106;
                }
                auVar195._0_8_ = dVar84 * dVar84 * (3.0 - (dVar84 + dVar84));
              }
              auVar120._0_8_ = uStack_10b8;
              uStack_10b8 = *(double *)((int)adStack_e60 + iVar96) *
                            dVar107 * (1.0 - auVar195._0_8_) + uStack_10b8;
              auVar121._4_12_ = auVar120._4_12_;
              iVar96 = iVar96 + 8;
              auVar121._0_4_ = 0x100;
            } while (iVar96 != 0x100);
            auVar17._8_8_ = 0;
            auVar17._0_8_ = auVar120._8_8_;
            auVar143._4_12_ = SUB1612(auVar17 << 0x40,4);
            if ((uStack_10b8 <= 0.0) ||
               (auVar122._8_8_ = auVar120._8_8_, auVar122._0_8_ = dVar108,
               auVar143._4_12_ = auVar122._4_12_, uStack_10b8 < dVar108)) break;
            iVar55 = iVar55 + uVar95 * 0x50;
            auStack_ff0._0_4_ = iVar55;
            puStack_1150 = &uStack_f70;
            ppuStack_1154 = &puStack_10f8;
            piStack_1158 = (int *)auStack_ff0;
            if (uStack_f68 == uVar95) {
              dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),&piStack_1158);
              unnamed_function_1002(&piStack_1158);
              iVar55 = auStack_ff0._0_4_;
            }
            else {
              memory_copy(0,0,0x50,ppuStack_1154,iVar55);
              iVar55 = iVar55 + 0x50;
            }
            uVar95 = (iVar55 - (int)(byte *)uStack_f70) / 0x50;
            uStack_f70 = CONCAT44(uVar95,(byte *)uStack_f70);
            auVar87._8_8_ = auVar87._0_8_;
            auVar88._8_8_ = auVar88._0_8_;
            iVar55 = 0;
            auVar201 = ZEXT816(0x100000000);
            do {
              auVar202 = *(undefined1 (*) [16])((int)adStack_e60 + iVar55);
              auVar199 = f64x2_convert_low_i32x4_s(auVar201);
              auVar198._0_8_ = (auVar199._0_8_ + 0.5) * 0.03125;
              auVar198._8_8_ = (auVar199._8_8_ + 0.5) * 0.03125;
              auVar199 = f64x2_ge(auVar88,auVar198);
              auVar204._8_8_ = 1;
              auVar204._0_8_ = 1;
              auVar205._0_8_ = (auVar198._0_8_ - auVar119._0_8_) / dVar174;
              auVar205._8_8_ = (auVar198._8_8_ - auVar119._0_8_) / dVar174;
              auVar209._8_8_ = 0x3ff0000000000000;
              auVar209._0_8_ = 0x3ff0000000000000;
              auVar206 = f64x2_pmin(auVar209,auVar205);
              auVar210 = f64x2_lt(ZEXT816(0),auVar205);
              dVar107 = SUB168(auVar206 & ~auVar210,0);
              dVar183 = SUB168(auVar206 & ~auVar210,8);
              dVar86 = (double)SUB168(auVar199 & auVar204,0);
              dVar106 = (double)SUB168(auVar199 & auVar204,8);
              if (auVar88._0_8_ > auVar119._0_8_) {
                dVar86 = dVar107 * dVar107 * (3.0 - (dVar107 + dVar107));
                dVar106 = dVar183 * dVar183 * (3.0 - (dVar183 + dVar183));
              }
              auVar199 = f64x2_ge(auVar87,auVar198);
              auVar211._8_8_ = 1;
              auVar211._0_8_ = 1;
              auVar212._0_8_ = (auVar198._0_8_ - dVar185) / dVar105;
              auVar212._8_8_ = (auVar198._8_8_ - dVar185) / dVar105;
              auVar213._8_8_ = 0x3ff0000000000000;
              auVar213._0_8_ = 0x3ff0000000000000;
              auVar206 = f64x2_pmin(auVar213,auVar212);
              auVar210 = f64x2_lt(ZEXT816(0),auVar212);
              dVar84 = SUB168(auVar206 & ~auVar210,0);
              dVar85 = SUB168(auVar206 & ~auVar210,8);
              dVar107 = (double)SUB168(auVar199 & auVar211,0);
              dVar183 = (double)SUB168(auVar199 & auVar211,8);
              if (auVar87._0_8_ > dVar185) {
                dVar107 = dVar84 * dVar84 * (3.0 - (dVar84 + dVar84));
                dVar183 = dVar85 * dVar85 * (3.0 - (dVar85 + dVar85));
              }
              auVar192._0_8_ = dVar86 * (1.0 - dVar107);
              auVar192._8_8_ = dVar106 * (1.0 - dVar183);
              auVar123._0_8_ = auVar202._0_8_ * (1.0 - auVar192._0_8_);
              auVar123._8_8_ = auVar202._8_8_ * (1.0 - auVar192._8_8_);
              *(undefined1 (*) [16])((int)adStack_e60 + iVar55) = auVar123;
              auVar124._8_8_ = 0x200000002;
              auVar124._0_8_ = 0x200000002;
              auVar89._0_4_ = auVar201._0_4_ + 2;
              auVar89._4_4_ = auVar201._4_4_ + 2;
              auVar89._8_4_ = auVar201._8_4_ + 2;
              auVar89._12_4_ = auVar201._12_4_ + 2;
              auVar143._4_12_ = auVar124._4_12_;
              iVar55 = iVar55 + 0x10;
              auVar201 = auVar89;
            } while (iVar55 != 0x100);
            iVar41 = iVar41 + 1;
            iVar55 = (int)(byte *)uStack_f70;
          } while (iVar41 != 8);
          in_register_20000004 = (undefined4)((ulonglong)dVar43 >> 0x20);
          iVar41 = iVar55 + uVar95 * 0x50;
          uVar172 = uVar95;
          if (0x80 < uVar95) {
            do {
              dVar43 = (double)CONCAT44((int)((ulonglong)dVar43 >> 0x20),uVar172 * 0x50);
              iVar96 = export::_ZnwmRKSt9nothrow_t(uVar172 * 0x50,0x1d7f6e);
              in_register_20000004 = (undefined4)((ulonglong)dVar43 >> 0x20);
              if (iVar96 != 0) {
                unnamed_function_1117(iVar55,iVar41,uVar95,iVar96,uVar172);
                unnamed_function_14769(iVar96);
                goto code_r0x8014c2b8;
              }
              uVar172 = uVar172 >> 1;
            } while (uVar172 != 0);
          }
          unnamed_function_1117(iVar55,iVar41,uVar95,0,0);
code_r0x8014c2b8:
          uVar95 = uStack_684;
          pbVar75 = (byte *)uStack_f70;
          if (uStack_f70._4_4_ == 0) {
            pppppuVar74 = (undefined8 *****)0x0;
          }
          else {
            iVar41 = uStack_f70._4_4_ * 0x50;
            uVar172 = (iVar41 - 0x50U) / 0x50;
            pppppuVar81 = (undefined8 *****)0x0;
            pbVar79 = (byte *)uStack_f70;
            if (iVar41 - 0x50U < 0x50) {
code_r0x8014c392:
              auVar127._4_12_ = auVar143._4_12_;
              auVar127._0_4_ = 7;
              if ((((int)pppppuVar81 < 8) && (auVar127._0_4_ = 1, (pbVar79[0x4c] & 1) == 0)) &&
                 (auVar127._8_8_ = auVar143._8_8_, auVar127._0_8_ = dVar108,
                 dVar108 <= *(double *)(pbVar79 + 0x40))) {
                *(undefined8 ******)(pbVar79 + 0x48) = pppppuVar81;
                auVar127._0_4_ = 1;
                pppppuVar81 = (undefined8 *****)((int)pppppuVar81 + 1);
              }
            }
            else {
              uVar101 = uVar172 + 1 & 0x7fffffe;
              do {
                if ((((int)pppppuVar81 < 8) && ((pbVar79[0x4c] & 1) == 0)) &&
                   (auVar125._8_8_ = auVar143._8_8_, auVar125._0_8_ = dVar108,
                   auVar143._4_12_ = auVar125._4_12_, dVar108 <= *(double *)(pbVar79 + 0x40))) {
                  *(undefined8 ******)(pbVar79 + 0x48) = pppppuVar81;
                  pppppuVar81 = (undefined8 *****)((int)pppppuVar81 + 1);
                }
                if ((((int)pppppuVar81 < 8) && ((pbVar79[0x9c] & 1) == 0)) &&
                   (auVar126._8_8_ = auVar143._8_8_, auVar126._0_8_ = dVar108,
                   auVar143._4_12_ = auVar126._4_12_, dVar108 <= *(double *)(pbVar79 + 0x90))) {
                  *(undefined8 ******)(pbVar79 + 0x98) = pppppuVar81;
                  pppppuVar81 = (undefined8 *****)((int)pppppuVar81 + 1);
                }
                pbVar79 = pbVar79 + 0xa0;
                uVar101 = uVar101 - 2;
              } while (uVar101 != 0);
              auVar127._4_12_ = auVar143._4_12_;
              auVar127._0_4_ = 1;
              if ((uVar172 & 1) == 0) goto code_r0x8014c392;
            }
            if (pppppuVar81 == (undefined8 *****)0x0) {
              pppppuVar74 = (undefined8 *****)0x0;
            }
            else {
              uVar172 = 0;
              bVar2 = false;
              uStack_f74 = 0;
              auVar9._8_8_ = 0;
              auVar9._0_8_ = auVar127._8_8_;
              uStack_f7c = 0;
              if (uStack_684 == 0) {
                uVar95 = 0;
              }
              else {
                auVar143._4_12_ = SUB1612(auVar9 << 0x40,4);
                if ((int)uStack_684 < 0) {
code_r0x8014dc1d:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar41 = export::_Znwm(uStack_684);
                uStack_f74 = uVar95;
                if (uVar95 != 0) {
                  memory_fill(0,uVar95,0,iVar41);
                }
                uStack_f7c = CONCAT44(uVar95,iVar41);
                iVar55 = 3;
                do {
                  if (pbStack_678[iVar55] < 0x20) {
                    auVar18._12_4_ = 0;
                    auVar18._0_12_ = auVar143._4_12_;
                    auVar128 = auVar18 << 0x20;
                  }
                  else if (auStack_69c._4_4_ == 0) {
                    auVar128._4_12_ = auVar143._4_12_;
                    auVar128._0_4_ = 1;
                  }
                  else {
                    auVar128._1_3_ = 0;
                    auVar128[0] = *(char *)(auStack_69c._0_4_ + uVar172) != '\0';
                    auVar128._4_12_ = auVar143._4_12_;
                  }
                  *(char *)(iVar41 + uVar172) = auVar128[0];
                  auVar143._4_12_ = auVar128._4_12_;
                  iVar55 = iVar55 + 4;
                  uVar172 = uVar172 + 1;
                } while (uVar172 < uStack_684);
                iVar41 = uStack_f70._4_4_ * 0x50;
                bVar2 = uStack_f70._4_4_ == 0;
                uVar95 = uStack_684;
              }
              if (!bVar2) {
                pbVar75 = (byte *)uStack_f70;
                do {
                  if ((uVar95 != 0) && ((*pbVar75 & 1) == 0)) {
                    dVar108 = 0.0;
                    dVar43 = 0.0;
                    dVar86 = 0.0;
                    puVar24 = (undefined8 *)((int)(float *)uStack_690 + 0x10);
                    pcVar38 = (char *)uStack_f7c;
                    uVar172 = uVar95;
                    do {
                      if ((*pcVar38 != '\0') &&
                         (((((double)*(float *)(puVar24 + -1) < 0.1 ||
                            (*(float *)((int)puVar24 + -0xc) < 0.26)) ||
                           (*(float *)((int)puVar24 + -4) < 0.09)) &&
                          (ABS((double)*(float *)(puVar24 + -1) - *(double *)(pbVar75 + 0x28)) <=
                           0.06)))) {
                        dVar86 = dVar86 + 1.0;
                        dVar174 = (double)(float)*puVar24;
                        dVar105 = (double)(float)((ulonglong)*puVar24 >> 0x20);
                        auVar7[8] = SUB81(dVar105,0);
                        auVar7._0_8_ = dVar174;
                        auVar7[9] = (char)((ulonglong)dVar105 >> 8);
                        auVar7[10] = (char)((ulonglong)dVar105 >> 0x10);
                        auVar7[0xb] = (char)((ulonglong)dVar105 >> 0x18);
                        auVar7[0xc] = (char)((ulonglong)dVar105 >> 0x20);
                        auVar7[0xd] = (char)((ulonglong)dVar105 >> 0x28);
                        auVar7[0xe] = (char)((ulonglong)dVar105 >> 0x30);
                        auVar7[0xf] = (char)((ulonglong)dVar105 >> 0x38);
                        dVar108 = dVar108 + dVar174;
                        dVar43 = dVar43 + auVar7._8_8_;
                      }
                      puVar24 = puVar24 + 3;
                      pcVar38 = pcVar38 + 1;
                      uVar172 = uVar172 - 1;
                    } while (uVar172 != 0);
                    if (0.0 < dVar86) {
                      auVar129._0_8_ = dVar108 / dVar86;
                      auVar129._8_8_ = dVar43 / dVar86;
                      *(undefined1 (*) [16])(pbVar75 + 0x30) = auVar129;
                    }
                  }
                  pbVar75 = pbVar75 + 0x50;
                } while (pbVar75 != (byte *)uStack_f70 + iVar41);
              }
              uStack_f80 = 0;
              uStack_f88 = 0;
              uStack_fa0 = 0;
              pppppuStack_fa4 = pppppuStack_680;
              pppppuStack_fa8 = pppppuStack_67c;
              _auStack_f98 = ZEXT816(0);
              uStack_fa9 = 0;
              auStack_fc0 = ZEXT816(0);
              auStack_fd0 = ZEXT816(0);
              auStack_fe0 = ZEXT816(0);
              auStack_ff0 = ZEXT816(0);
              uStack_ff4 = 0;
              auStack_1010 = ZEXT816(0);
              auStack_1020 = ZEXT816(0);
              auStack_1030 = ZEXT816(0);
              auStack_1040 = ZEXT816(0);
              aiStack_104c[0] = export::_Znwm(0x4000);
              aiStack_104c[2] = 0x800;
              memory_fill(0,0x4000,0,aiStack_104c[0]);
              aiStack_104c[1] = 0x800;
              uStack_1050 = 0;
              uStack_1058 = 0;
              uVar172 = uVar95 << 3;
              if (uVar172 != 0) {
                if (0x3fffffff < uVar172) goto code_r0x8014ca7f;
                iVar41 = uVar95 << 5;
                uVar82 = export::_Znwm(iVar41);
                if (iVar41 != 0) {
                  memory_fill(0,iVar41,0,uVar82);
                }
                uStack_1058 = CONCAT44(iVar41 >> 2,uVar82);
                uStack_1050 = uVar172;
              }
              uStack_105c = 0;
              uStack_1064 = 0;
              if (uVar95 == 0) {
                uStack_1068 = 0;
                uStack_1070 = 0;
              }
              else {
                if (0x3fffffff < uVar95) {
code_r0x8014ca7f:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar41 = uVar95 << 2;
                uVar82 = export::_Znwm(iVar41);
                if (iVar41 != 0) {
                  memory_fill(0,iVar41,0,uVar82);
                }
                uStack_1064 = CONCAT44(iVar41 >> 2,uVar82);
                uStack_105c = uVar95;
                uVar82 = export::_Znwm(iVar41);
                if (iVar41 != 0) {
                  memory_fill(0,iVar41,0,uVar82);
                }
                uStack_1070 = CONCAT44(iVar41 >> 2,uVar82);
                uStack_1068 = uVar95;
              }
              uStack_1074 = 0;
              uStack_107c = 0;
              uStack_1080 = 0;
              uStack_1088 = 0;
              uStack_108c = 0;
              uStack_1094 = 0;
              puStack_109c = auStack_69c;
              pbStack_10a4 = &bStack_f61;
              pppppuStack_10a8 = (undefined8 *****)&pppppuStack_fa8;
              puStack_10ac = &uStack_f7c;
              ppbStack_10b0 = &pbStack_678;
              uStack_10b8 = (double)CONCAT44(&pppppuStack_67c,&pppppuStack_680);
              puStack_10bc = &uStack_f62;
              puStack_10c0 = &uStack_1070;
              puStack_10c4 = &uStack_1064;
              puStack_10c8 = auStack_ff0;
              puStack_10cc = &uStack_fa9;
              puStack_10d0 = &uStack_690;
              uStack_10d8._4_4_ = auStack_1040;
              uStack_10d8._0_4_ = aiStack_104c;
              uStack_10e0._0_4_ = &uStack_1094;
              uStack_10e0._4_4_ = &uStack_1058;
              auStack_10e8._4_4_ = &uStack_1088;
              auStack_10e8._0_4_ = &uStack_684;
              uStack_10f0 = (double)CONCAT44(&uStack_107c,&uStack_ff4);
              puStack_10f4 = &uStack_f70;
              puStack_10f8 = &uStack_f88;
              pppppuStack_10a0 = param7;
              unnamed_function_1118(&puStack_10f8);
              iStack_10fc = 0;
              uStack_1104 = 0;
              if (uStack_f70._4_4_ == 0) {
code_r0x8014ce2d:
                iVar55 = 0;
                auVar131 = auStack_1040;
                auStack_ff0 = auStack_1040;
                auStack_fe0 = auStack_1030;
                auStack_fd0 = auStack_1020;
                auStack_fc0 = auStack_1010;
code_r0x8014ddf6:
                auVar143._4_12_ = auVar131._4_12_;
                uStack_fa9 = 1;
code_r0x8014ddff:
                unnamed_function_1118(&puStack_10f8);
                pppppuVar74 = pppppuVar81;
code_r0x8014de0d:
                auVar15._12_4_ = 0;
                auVar15._0_12_ = auVar143._4_12_;
                auVar155 = auVar15 << 0x20;
                if (0 < (int)pppppuVar74) {
                  auVar159._8_8_ = auVar143._8_8_;
                  auVar159._0_8_ = 0x3fa47ae147ae147b;
                  auVar155._0_4_ = (undefined8 *****)0x0;
                  auVar160._4_12_ = auVar159._4_12_;
                  pdVar26 = (double *)auStack_ff0;
                  auVar160._0_4_ = 0x120;
                  pdVar71 = (double *)auStack_1040;
                  do {
                    auVar161._4_12_ = auVar160._4_12_;
                    auVar161._0_4_ = pppppuVar81;
                    dVar44 = dVar45 * 0.04;
                    if ((int)auVar155._0_4_ < (int)pppppuVar81) {
                      auVar161._8_8_ = auVar160._8_8_;
                      auVar161._0_8_ = 0x3fd3333333333333;
                      dVar44 = *pdVar26 * 0.3;
                    }
                    auVar162._8_8_ = auVar161._8_8_;
                    auVar162._0_8_ = *pdVar71;
                    auVar155._4_12_ = auVar162._4_12_;
                    if (auVar162._0_8_ < dVar44) {
                      uStack_f90._0_4_ = 0;
                      uStack_fa9 = 0;
                      auVar155._0_4_ = (undefined8 *****)0x68;
                      unnamed_function_1118(&puStack_10f8);
                      break;
                    }
                    pdVar71 = pdVar71 + 1;
                    pdVar26 = pdVar26 + 1;
                    auVar155._0_4_ = (undefined8 *****)((int)auVar155._0_4_ + 1);
                    auVar160 = auVar155;
                  } while (pppppuVar74 != auVar155._0_4_);
                }
              }
              else {
                iVar55 = uStack_f70._4_4_ * 0x50;
                iVar96 = 0;
                iVar41 = 0;
                pcVar38 = (char *)(byte *)uStack_f70;
                do {
                  if ((*pcVar38 == '\x01') && (-1 < *(int *)(pcVar38 + 0x48))) {
                    auStack_260._0_4_ = pcVar38;
                    piStack_1158 = (int *)(iVar41 + iVar96 * 4);
                    appiStack_670[2] = (int **)&uStack_1104;
                    appiStack_670[1] = (int **)auStack_260;
                    appiStack_670[0] = &piStack_1158;
                    if (iVar96 == iStack_10fc) {
                      unnamed_function_350(appiStack_670);
                      piVar94 = piStack_1158;
                    }
                    else {
                      *piStack_1158 = (int)pcVar38;
                      piVar94 = piStack_1158 + 1;
                    }
                    iVar96 = (int)piVar94 - (int)(int *)uStack_1104 >> 2;
                    uStack_1104 = CONCAT44(iVar96,(int *)uStack_1104);
                    iVar41 = (int)(int *)uStack_1104;
                  }
                  pcVar38 = pcVar38 + 0x50;
                  iVar55 = iVar55 + -0x50;
                } while (iVar55 != 0);
                iVar41 = (int)(byte *)uStack_f70;
                uVar95 = uStack_f70._4_4_;
                if ((uStack_f70._4_4_ != 0) && ((int)pppppuVar81 < 8)) {
                  iVar55 = (int)(byte *)uStack_f70 + uStack_f70._4_4_ * 0x50;
                  do {
                    if (((*(char *)(iVar41 + 0x4c) == '\x01') && (*(int *)(iVar41 + 0x48) < 0)) &&
                       ((dVar45 * 0.012 <= *(double *)(iVar41 + 0x40) ||
                        ((0.45 <= *(double *)(iVar41 + 0x18) && (0.25 <= *(double *)(iVar41 + 0x20))
                         ))))) {
                      if (uStack_1104._4_4_ != 0) {
                        bVar2 = true;
                        dVar86 = *(double *)(iVar41 + 8);
                        uVar95 = uStack_1104._4_4_ * 4 - 4;
                        piVar94 = (int *)uStack_1104;
                        if (uVar95 == 0) {
code_r0x8014cc40:
                          do {
                            dVar43 = ABS(*(double *)(*piVar94 + 8) - dVar86);
                            dVar108 = 360.0 - dVar43;
                            if (dVar43 <= 180.0) {
                              dVar108 = dVar43;
                            }
                            bVar2 = (bool)(bVar2 & *(double *)(*piVar94 + 0x10) + 14.0 + 6.0 <=
                                                   dVar108);
                            piVar94 = piVar94 + 1;
                          } while (piVar94 != (int *)uStack_1104 + uStack_1104._4_4_);
                        }
                        else {
                          uVar172 = (uVar95 >> 2) + 1;
                          uVar101 = uVar172 & 0x7ffffffe;
                          auVar201 = ZEXT816(0);
                          uVar95 = uVar101;
                          do {
                            auVar175._0_8_ = *(double *)(*piVar94 + 8) - dVar86;
                            auVar175._8_8_ = *(double *)(piVar94[1] + 8) - dVar86;
                            auVar202 = f64x2_abs(auVar175);
                            auVar130._0_8_ = 360.0 - auVar202._0_8_;
                            auVar130._8_8_ = 360.0 - auVar202._8_8_;
                            auVar207._8_8_ = 0x4066800000000000;
                            auVar207._0_8_ = 0x4066800000000000;
                            auVar199 = f64x2_gt(auVar207,auVar202);
                            auVar202 = v128_bitselect(auVar199,auVar202,auVar130);
                            auVar176._0_8_ = *(double *)(*piVar94 + 0x10) + 14.0 + 6.0;
                            auVar176._8_8_ = *(double *)(piVar94[1] + 0x10) + 14.0 + 6.0;
                            auVar202 = f64x2_lt(auVar176,auVar202);
                            auVar201 = auVar201 | auVar202;
                            piVar94 = piVar94 + 2;
                            uVar95 = uVar95 - 2;
                          } while (uVar95 != 0);
                          auVar201 = i64x2_shl(0x3f,auVar201);
                          auVar201 = i64x2_shr_s(0x3f,auVar201);
                          bVar2 = auVar201 == (undefined1  [16])0x0;
                          piVar94 = (int *)uStack_1104 + uVar101;
                          if (uVar172 != uVar101) goto code_r0x8014cc40;
                        }
                        if (!bVar2) goto code_r0x8014cdcb;
                      }
                      *(undefined8 ******)(iVar41 + 0x48) = pppppuVar81;
                      *(undefined8 *)(iVar41 + 0x10) = 0x402c000000000000;
                      unnamed_function_1118(&puStack_10f8);
                      dVar86 = *(double *)(auStack_1040 + *(int *)(iVar41 + 0x48) * 8);
                      dVar108 = *(double *)(iVar41 + 0x40) * 3.0;
                      if (dVar108 < dVar86) {
                        *(undefined1 *)(iVar41 + 0x4d) = 1;
                        unnamed_function_1118(&puStack_10f8);
                        dVar108 = *(double *)(iVar41 + 0x40) * 3.0;
                        dVar86 = *(double *)(auStack_1040 + *(int *)(iVar41 + 0x48) * 8);
                      }
                      if (dVar86 < dVar44 * 0.7 || dVar108 < dVar86) {
                        *(undefined4 *)(iVar41 + 0x48) = 0xffffffff;
                        unnamed_function_1118(&puStack_10f8);
                      }
                      else {
                        auStack_260._0_4_ = iVar41;
                        piStack_1158 = (int *)((int)(int *)uStack_1104 + uStack_1104._4_4_ * 4);
                        appiStack_670[2] = (int **)&uStack_1104;
                        appiStack_670[1] = (int **)auStack_260;
                        appiStack_670[0] = &piStack_1158;
                        pppppuVar81 = (undefined8 *****)((int)pppppuVar81 + 1);
                        if (uStack_1104._4_4_ == iStack_10fc) {
                          unnamed_function_350(appiStack_670);
                          piVar94 = piStack_1158;
                        }
                        else {
                          *piStack_1158 = iVar41;
                          piVar94 = piStack_1158 + 1;
                        }
                        uStack_1104 = CONCAT44((int)piVar94 - (int)(int *)uStack_1104 >> 2,
                                               (int *)uStack_1104);
                      }
                    }
code_r0x8014cdcb:
                    iVar41 = iVar41 + 0x50;
                  } while (iVar55 != iVar41 && (int)pppppuVar81 < 8);
                  iVar41 = (int)(byte *)uStack_f70;
                  uVar95 = uStack_f70._4_4_;
                }
                auVar201 = auStack_1040;
                auStack_fc0 = auStack_1010;
                auStack_fd0 = auStack_1020;
                auStack_fe0 = auStack_1030;
                auStack_ff0 = auStack_1040;
                if (uVar95 == 0) goto code_r0x8014ce2d;
                auVar131._4_12_ = auStack_1040._4_12_;
                if (0x3333333 < uVar95) {
code_r0x8014ddf1:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar96 = uVar95 * 0x50;
                dVar44 = (double)CONCAT44(in_register_20000004,iVar96);
                iVar55 = export::_Znwm(iVar96);
                in_register_20000004 = (undefined4)((ulonglong)dVar44 >> 0x20);
                if (iVar96 + -2 != 0) {
                  memory_copy(0,0,iVar96 + -2,iVar41,iVar55);
                }
                auVar131._0_4_ = 7;
                if (7 < (int)pppppuVar81) goto code_r0x8014ddf6;
                auVar132._8_8_ = auVar201._8_8_;
                auVar132._0_8_ = 0x3fc47ae147ae147b;
                auVar143._4_12_ = auVar132._4_12_;
                uVar172 = 0;
                pppppuVar74 = pppppuVar81;
                do {
                  pppppuVar22 = pppppuStack_67c;
                  auVar155._0_4_ = pppppuStack_680;
                  uVar104 = uStack_690;
                  pcVar38 = (char *)(iVar55 + uVar172 * 0x50);
                  if ((*pcVar38 == '\0') && (-1 < *(int *)(pcVar38 + 0x48))) {
                    puStack_1150 = (undefined8 *)0x0;
                    uStack_114c = 0;
                    uStack_1148 = 0;
                    uStack_1140 = 0;
                    uStack_1138 = 0;
                    dStack_1130 = 0.0;
                    uStack_1128 = 0;
                    uStack_1120 = 0;
                    dStack_1118 = 0.0;
                    uVar101 = 0;
                    piStack_1158 = (int *)((uint)piStack_1158 & 0xffffff00);
                    uStack_110c = 0;
                    pppppuStack_1110 = (undefined8 *****)0xffffffff;
                    iVar41 = uStack_690._4_4_;
                    uStack_268 = uStack_268 & 0xffffffff00000000;
                    uStack_270 = 0;
                    auVar143._4_12_ = SUB1612(ZEXT816(0) << 0x40,4);
                    uVar33 = 0;
                    memory_fill(0,0x400,0,appiStack_670);
                    if (uStack_690._4_4_ == 0) {
                      iVar96 = 0;
                      uVar61 = 0;
                    }
                    else {
                      iVar40 = 0;
                      uVar61 = 0;
                      iVar96 = 0;
                      do {
                        if (*(char *)((int)(char *)uStack_f7c + iVar40) != '\0') {
                          auVar152._0_4_ = (int)(float *)uStack_690 + iVar40 * 0x18;
                          dVar86 = (double)*(float *)(auVar152._0_4_ + 8);
                          auVar133._8_8_ = auVar143._8_8_;
                          if ((dVar86 < 0.1) || (*(float *)(auVar152._0_4_ + 4) < 0.26)) {
                            auVar135._8_8_ = auVar133._8_8_;
                            auVar135._0_8_ = 0x3fceb851eb851eb8;
                            auVar143._4_12_ = auVar135._4_12_;
                            if (0.24 <= dVar86) goto code_r0x8014cffe;
                          }
                          else {
                            auVar133._0_8_ = 0x3fceb851eb851eb8;
                            auVar143._4_12_ = auVar133._4_12_;
                            if ((0.24 <= dVar86) &&
                               (auVar134._8_8_ = auVar133._8_8_, auVar134._0_8_ = 0x3fb70a3d70a3d70a
                               , auVar143._4_12_ = auVar134._4_12_,
                               *(float *)(auVar152._0_4_ + 0xc) < 0.09)) {
code_r0x8014cffe:
                              uVar170 = uStack_f70._4_4_;
                              if (uStack_f70._4_4_ == 0) {
                                uVar100 = 0;
                              }
                              else {
                                auVar136._8_8_ = auVar143._8_8_;
                                auVar136._0_8_ = 0x3fa999999999999a;
                                fVar63 = *(float *)(auVar152._0_4_ + 0x14);
                                fVar76 = *(float *)(auVar152._0_4_ + 0x10);
                                auVar138._0_4_ = 0;
                                pcVar38 = (char *)(byte *)uStack_f70;
                                uVar171 = uStack_f70._4_4_;
                                dVar108 = -1.0;
                                do {
                                  auVar143._4_12_ = auVar136._4_12_;
                                  uVar100 = uVar171;
                                  dVar43 = dVar108;
                                  if (*pcVar38 == '\0') {
                                    auVar137._8_8_ = auVar136._8_8_;
                                    dVar43 = unnamed_function_14702
                                                       ((double)fVar76 - *(double *)(pcVar38 + 0x30)
                                                        ,(double)fVar63 -
                                                         *(double *)(pcVar38 + 0x38));
                                    dVar44 = *(double *)(pcVar38 + 0x28);
                                    dVar174 = unnamed_function_14704
                                                        ((dVar86 + 0.05) / (dVar44 + 0.05));
                                    dVar105 = (dVar44 + -0.15) / 0.19999999999999998;
                                    dVar44 = 1.0;
                                    if (dVar105 <= 1.0) {
                                      dVar44 = dVar105;
                                    }
                                    dVar185 = 0.0;
                                    if (0.0 <= dVar105) {
                                      dVar185 = dVar44;
                                    }
                                    dVar44 = (dVar43 / 0.1) *
                                             dVar185 * dVar185 * (3.0 - (dVar185 + dVar185));
                                    dVar44 = -((ABS(dVar174) / 0.45) * (ABS(dVar174) / 0.45) +
                                              dVar44 * dVar44);
                                    dVar174 = unnamed_function_14699(dVar44);
                                    auVar137._0_8_ = dVar108;
                                    auVar143._4_12_ = auVar137._4_12_;
                                    uVar100 = auVar138._0_4_;
                                    dVar43 = dVar174 + 1e-09;
                                    if (dVar174 + 1e-09 <= dVar108) {
                                      uVar100 = uVar171;
                                      dVar43 = dVar108;
                                    }
                                  }
                                  pcVar38 = pcVar38 + 0x50;
                                  auVar138._0_4_ = auVar138._0_4_ + 1;
                                  auVar138._4_12_ = auVar143._4_12_;
                                  uVar171 = uVar100;
                                  dVar108 = dVar43;
                                  auVar136 = auVar138;
                                } while (uVar170 != auVar138._0_4_);
                              }
                              if (uVar100 == uVar172) {
                                iStack_674 = iVar40;
                                piVar94 = (int *)(iVar96 + uVar61 * 4);
                                uStack_268 = CONCAT44(piVar94,(uint)uStack_268);
                                uStack_258._0_4_ = &uStack_270;
                                auStack_260._4_4_ = &iStack_674;
                                auStack_260._0_4_ = (int)&uStack_268 + 4;
                                if ((uint)uStack_268 == uVar61) {
                                  dVar44 = (double)CONCAT44((int)((ulonglong)dVar44 >> 0x20),
                                                            auStack_260);
                                  unnamed_function_350(auStack_260);
                                  piVar94 = (int *)uStack_268._4_4_;
                                }
                                else {
                                  *piVar94 = iVar40;
                                  piVar94 = piVar94 + 1;
                                }
                                iVar96 = (int)uStack_270;
                                uVar61 = (int)piVar94 - (int)uStack_270 >> 2;
                                uStack_270 = CONCAT44(uVar61,(int)uStack_270);
                                iVar62 = (int)(*(float *)(auVar152._0_4_ + 8) * 255.0);
                                auVar152._0_4_ = 0xff;
                                if (iVar62 < 0xff) {
                                  auVar152._0_4_ = iVar62;
                                }
                                appiStack_670[auVar152._0_4_] =
                                     (int **)((int)appiStack_670[auVar152._0_4_] + 1);
                              }
                            }
                          }
                        }
                        uVar33 = auVar143._8_8_;
                        iVar40 = iVar40 + 1;
                      } while (iVar40 != iVar41);
                    }
                    auVar139._0_8_ = (double)uVar61;
                    auVar139._8_8_ = uVar33;
                    auVar143._4_12_ = auVar139._4_12_;
                    if (dVar45 * 0.16 <= auVar139._0_8_) {
                      auVar140._8_8_ = uVar33;
                      auVar140._0_8_ = 0x3fc3333333333333;
                      auVar141._4_12_ = auVar140._4_12_;
                      auVar141._0_4_ = 0xaf0;
                      pppiVar27 = appiStack_670;
                      uVar100 = 0xffffffff;
                      uVar170 = 0xffffffff;
                      do {
                        auVar143._0_4_ = uVar170 + 1;
                        uVar101 = (int)*pppiVar27 + uVar101;
                        dVar86 = (double)uVar101;
                        uVar171 = auVar143._0_4_;
                        if (dVar86 < auVar139._0_8_ * 0.15) {
                          uVar171 = uVar100;
                        }
                        if ((int)uVar100 < 0) {
                          uVar100 = uVar171;
                        }
                        auVar142._8_8_ = auVar141._8_8_;
                        auVar142._0_8_ = dVar86;
                        auVar143._4_12_ = auVar142._4_12_;
                        if (auVar139._0_8_ * 0.85 <= dVar86) break;
                        pppiVar27 = pppiVar27 + 1;
                        bVar2 = uVar170 != 0xfe;
                        uVar170 = auVar143._0_4_;
                        auVar141 = auVar143;
                      } while (bVar2);
                      if (uVar61 == 0) {
                        uVar101 = 0;
                      }
                      else {
                        iVar40 = (int)(float *)uStack_690;
                        dVar86 = (double)(int)uVar100 / 255.0;
                        dVar108 = (double)auVar143._0_4_ / 255.0;
                        iVar62 = (int)(byte *)uStack_f70 + uVar172 * 0x50;
                        auVar31._8_8_ = *(undefined8 *)(iVar62 + 0x30);
                        auVar31._0_8_ = *(undefined8 *)(iVar62 + 0x30);
                        auVar32._8_8_ = *(undefined8 *)(iVar62 + 0x38);
                        auVar32._0_8_ = *(undefined8 *)(iVar62 + 0x38);
                        auVar152._0_4_ = 0;
                        do {
                          dVar43 = 0.0;
                          iVar92 = 0;
                          dVar183 = 0.0;
                          dVar106 = 0.0;
                          dVar107 = 0.0;
                          dVar84 = 0.0;
                          dVar85 = 0.0;
                          dVar91 = 0.0;
                          dVar174 = 0.0;
                          dVar105 = dVar85;
                          dVar185 = dVar91;
                          do {
                            iVar169 = (int)(float *)uStack_690 + *(int *)(iVar92 + iVar96) * 0x18;
                            uVar33 = *(undefined8 *)(iVar169 + 0x10);
                            dVar8 = (double)(float)uVar33;
                            dVar203 = (double)(float)((ulonglong)uVar33 >> 0x20);
                            uVar46 = (undefined1)((ulonglong)dVar203 >> 8);
                            uVar47 = (undefined1)((ulonglong)dVar203 >> 0x10);
                            uVar48 = (undefined1)((ulonglong)dVar203 >> 0x18);
                            uVar49 = (undefined1)((ulonglong)dVar203 >> 0x20);
                            uVar50 = (undefined1)((ulonglong)dVar203 >> 0x28);
                            uVar51 = (undefined1)((ulonglong)dVar203 >> 0x30);
                            uVar52 = (undefined1)((ulonglong)dVar203 >> 0x38);
                            Var4 = CONCAT19(uVar46,CONCAT18(SUB81(dVar203,0),dVar8));
                            auVar3[10] = uVar47;
                            auVar3._0_10_ = Var4;
                            auVar3[0xb] = uVar48;
                            auVar3[0xc] = uVar49;
                            auVar3[0xd] = uVar50;
                            auVar3[0xe] = uVar51;
                            auVar3[0xf] = uVar52;
                            dVar173 = (double)CONCAT17(uVar52,CONCAT16(uVar51,CONCAT15(uVar50,
                                                  CONCAT14(uVar49,CONCAT13(uVar48,CONCAT12(uVar47,(
                                                  short)((unkuint10)Var4 >> 0x40)))))));
                            auVar5[8] = SUB81(dVar203,0);
                            auVar5._0_8_ = dVar173;
                            auVar5[9] = uVar46;
                            auVar5[10] = uVar47;
                            auVar5[0xb] = uVar48;
                            auVar5[0xc] = uVar49;
                            auVar5[0xd] = uVar50;
                            auVar5[0xe] = uVar51;
                            auVar5[0xf] = uVar52;
                            dVar173 = (dVar173 - auVar32._0_8_) * 3.0;
                            dVar182 = (auVar5._8_8_ - auVar32._8_8_) * 3.0;
                            dVar184 = (double)*(float *)(iVar169 + 8);
                            auVar6[8] = SUB81(dVar8,0);
                            auVar6._0_8_ = dVar8;
                            auVar6[9] = (char)((ulonglong)dVar8 >> 8);
                            auVar6[10] = (char)((ulonglong)dVar8 >> 0x10);
                            auVar6[0xb] = (char)((ulonglong)dVar8 >> 0x18);
                            auVar6[0xc] = (char)((ulonglong)dVar8 >> 0x20);
                            auVar6[0xd] = (char)((ulonglong)dVar8 >> 0x28);
                            auVar6[0xe] = (char)((ulonglong)dVar8 >> 0x30);
                            auVar6[0xf] = (char)((ulonglong)dVar8 >> 0x38);
                            dVar203 = (dVar8 - auVar31._0_8_) * 3.0;
                            dVar208 = (auVar6._8_8_ - auVar31._8_8_) * 3.0;
                            dVar203 = dVar173 * dVar173 +
                                      (dVar184 - dVar86) * (dVar184 - dVar86) + dVar203 * dVar203;
                            dVar182 = dVar182 * dVar182 +
                                      (dVar184 - dVar108) * (dVar184 - dVar108) + dVar208 * dVar208;
                            dVar173 = dVar174;
                            if (dVar182 >= dVar203) {
                              dVar173 = dVar43;
                            }
                            dVar173 = dVar173 + 1.0;
                            auVar144._8_8_ = auVar3._8_8_;
                            if (dVar182 < dVar203) {
                              dVar105 = dVar105 + dVar8;
                              dVar185 = dVar185 + auVar144._8_8_;
                              dVar106 = dVar106 + dVar184;
                              dVar84 = dVar84 + dVar182;
                            }
                            else {
                              dVar85 = dVar85 + dVar8;
                              dVar91 = dVar91 + auVar144._8_8_;
                              dVar183 = dVar183 + dVar184;
                              dVar107 = dVar107 + dVar203;
                              dVar43 = dVar173;
                              dVar173 = dVar174;
                            }
                            iVar92 = iVar92 + 4;
                            dVar174 = dVar173;
                          } while (uVar61 << 2 != iVar92);
                          uVar101 = 0;
                          auVar144._0_8_ = 0x3ff0000000000000;
                          auVar143._4_12_ = auVar144._4_12_;
                          if ((dVar43 < 1.0) ||
                             (auVar145._8_8_ = auVar144._8_8_, auVar145._0_8_ = 0x3ff0000000000000,
                             auVar143._4_12_ = auVar145._4_12_, dVar173 < 1.0))
                          goto code_r0x8014db4d;
                          auVar90._0_8_ = dVar85 / dVar43;
                          auVar90._8_8_ = dVar91 / dVar43;
                          auVar146._0_8_ = dVar105 / dVar173;
                          auVar146._8_8_ = dVar185 / dVar173;
                          auVar31[8] = SUB81(auVar146._0_8_,0);
                          auVar31._0_8_ = auVar90._0_8_;
                          auVar31[9] = (char)((ulonglong)auVar146._0_8_ >> 8);
                          auVar31[10] = (char)((ulonglong)auVar146._0_8_ >> 0x10);
                          auVar31[0xb] = (char)((ulonglong)auVar146._0_8_ >> 0x18);
                          auVar31[0xc] = (char)((ulonglong)auVar146._0_8_ >> 0x20);
                          auVar31[0xd] = (char)((ulonglong)auVar146._0_8_ >> 0x28);
                          auVar31[0xe] = (char)((ulonglong)auVar146._0_8_ >> 0x30);
                          auVar31[0xf] = (char)((ulonglong)auVar146._0_8_ >> 0x38);
                          auVar32[8] = SUB81(auVar146._8_8_,0);
                          auVar32._0_8_ = auVar90._8_8_;
                          auVar32[9] = (char)((ulonglong)auVar146._8_8_ >> 8);
                          auVar32[10] = (char)((ulonglong)auVar146._8_8_ >> 0x10);
                          auVar32[0xb] = (char)((ulonglong)auVar146._8_8_ >> 0x18);
                          auVar32[0xc] = (char)((ulonglong)auVar146._8_8_ >> 0x20);
                          auVar32[0xd] = (char)((ulonglong)auVar146._8_8_ >> 0x28);
                          auVar32[0xe] = (char)((ulonglong)auVar146._8_8_ >> 0x30);
                          auVar32[0xf] = (char)((ulonglong)auVar146._8_8_ >> 0x38);
                          dVar108 = dVar106 / dVar173;
                          dVar86 = dVar183 / dVar43;
                          auVar152._0_4_ = auVar152._0_4_ + 1;
                        } while (auVar152._0_4_ != 10);
                        bVar2 = dVar173 <= dVar43;
                        dVar174 = dVar43;
                        if (bVar2) {
                          dVar174 = dVar173;
                        }
                        auVar147._8_8_ = auVar146._8_8_;
                        auVar147._0_8_ = dVar45 * 0.08;
                        auVar143._4_12_ = auVar147._4_12_;
                        if (dVar45 * 0.08 <= dVar174) {
                          dVar105 = (auVar90._8_8_ - auVar146._8_8_) * 3.0;
                          dVar185 = (auVar90._0_8_ - auVar146._0_8_) * 3.0;
                          dVar105 = SQRT(dVar105 * dVar105 +
                                         (dVar86 - dVar108) * (dVar86 - dVar108) + dVar185 * dVar185
                                        );
                          auVar148._8_8_ = auVar146._8_8_;
                          auVar148._0_8_ = 0x3fc70a3d70a3d70a;
                          auVar143._4_12_ = auVar148._4_12_;
                          if (0.18 <= dVar105) {
                            auVar177._8_8_ = auVar90._8_8_;
                            auVar177._0_8_ = 0x3ff4000000000000;
                            auVar149._0_8_ =
                                 (SQRT(dVar84 / dVar173) + SQRT(dVar107 / dVar43)) * 1.25;
                            auVar149._8_8_ = auVar146._8_8_;
                            auVar143._4_12_ = auVar149._4_12_;
                            if (auVar149._0_8_ <= dVar105) {
                              auVar152._0_4_ = 0;
                              iVar92 = 0;
                              if (iVar41 != 0) {
                                if ((longlong)uVar104 < 0) goto code_r0x8014dc1d;
                                dVar44 = (double)CONCAT44((int)((ulonglong)dVar44 >> 0x20),iVar41);
                                iVar92 = export::_Znwm(iVar41);
                                auVar10._12_4_ = 0;
                                auVar10._0_12_ = auVar143._4_12_;
                                auVar177._0_4_ = iVar41;
                                memory_fill(0,iVar41,0,iVar92);
                                auVar152._0_4_ = 0;
                                auVar149 = auVar10 << 0x20;
                              }
                              do {
                                iVar41 = iVar40 + *(int *)(auVar152._0_4_ + iVar96) * 0x18;
                                fVar63 = *(float *)(iVar41 + 0x14);
                                fVar76 = *(float *)(iVar41 + 0x10);
                                fVar97 = *(float *)(iVar41 + 8);
                                puVar72 = (undefined1 *)(iVar92 + *(int *)(auVar152._0_4_ + iVar96))
                                ;
                                *puVar72 = 3;
                                auVar150._8_8_ = auVar149._8_8_;
                                auVar178._8_8_ = auVar177._8_8_;
                                dVar105 = ((double)fVar63 - auVar90._8_8_) * 3.0;
                                dVar185 = (double)fVar97 - dVar86;
                                dVar106 = ((double)fVar76 - auVar90._0_8_) * 3.0;
                                auVar150._0_8_ =
                                     dVar105 * dVar105 + dVar185 * dVar185 + dVar106 * dVar106;
                                dVar105 = ((double)fVar63 - auVar146._8_8_) * 3.0;
                                dVar185 = (double)fVar97 - dVar108;
                                dVar106 = ((double)fVar76 - auVar146._0_8_) * 3.0;
                                dVar105 = dVar105 * dVar105 + dVar185 * dVar185 + dVar106 * dVar106;
                                auVar178._0_8_ = dVar105 * 0.25;
                                auVar181 = auVar178._4_12_;
                                auVar143._4_12_ = auVar150._4_12_;
                                if (auVar150._0_8_ < auVar178._0_8_) {
                                  uVar46 = 1;
code_r0x8014d656:
                                  *puVar72 = uVar46;
                                }
                                else {
                                  auVar151._8_8_ = auVar150._8_8_;
                                  auVar151._0_8_ = dVar105;
                                  auVar179._0_8_ = auVar150._0_8_ * 0.25;
                                  auVar179._8_8_ = auVar178._8_8_;
                                  auVar181 = auVar179._4_12_;
                                  auVar143._4_12_ = auVar151._4_12_;
                                  if (dVar105 < auVar179._0_8_) {
                                    uVar46 = 0;
                                    goto code_r0x8014d656;
                                  }
                                }
                                auVar177._4_12_ = auVar181;
                                auVar177._0_4_ = 4;
                                auVar152._0_4_ = auVar152._0_4_ + 4;
                                auVar152._4_12_ = auVar143._4_12_;
                                auVar149 = auVar152;
                              } while (uVar61 << 2 != auVar152._0_4_);
                              if ((int)auVar155._0_4_ < 1) {
                                uVar101 = 0;
                              }
                              else {
                                cVar53 = '\x02';
                                if (bVar2) {
                                  cVar53 = '\x01';
                                }
                                cVar54 = '\x01';
                                if (bVar2) {
                                  cVar54 = '\x02';
                                }
                                auVar152._0_4_ = iVar92 - (int)pppppuVar22;
                                iVar169 = iVar92 + (int)pppppuVar22 * -2;
                                iVar64 = iVar92 + (int)pppppuVar22 * -3;
                                iVar65 = iVar92 + (int)pppppuVar22 * -4;
                                iVar66 = (int)pppppuVar22 * 2 + iVar92;
                                auVar180._4_12_ = auVar181;
                                auVar180._0_4_ = 3;
                                iVar67 = iVar92 + (int)pppppuVar22 * 3;
                                iVar68 = iVar92 + (int)pppppuVar22 * 4;
                                auVar30 = ZEXT816(0);
                                pppppuVar69 = (undefined8 *****)0x0;
                                iVar40 = iVar92;
                                iVar41 = iVar92;
                                do {
                                  iVar41 = iVar41 + (int)pppppuVar22;
                                  if (0 < (int)pppppuVar22) {
                                    pppppuVar93 = (undefined8 *****)0x0;
                                    do {
                                      pcVar38 = (char *)((int)pppppuVar93 + iVar40);
                                      if (*pcVar38 == cVar54) {
                                        if (((undefined8 *****)((int)pppppuVar93 + -1) < pppppuVar22
                                            ) && (pppppuVar69 < auVar155._0_4_)) {
                                          cVar1 = pcVar38[-1];
                                          bVar28 = cVar53 == cVar1;
                                          if ((cVar1 != '\0') &&
                                             ((cVar53 != cVar1 &&
                                              ((undefined8 *****)((int)pppppuVar93 + -2) <
                                               pppppuVar22)))) {
                                            cVar1 = pcVar38[-2];
                                            bVar28 = cVar53 == cVar1 || bVar28;
                                            if ((cVar1 != '\0') &&
                                               ((cVar53 != cVar1 &&
                                                ((undefined8 *****)((int)pppppuVar93 + -3) <
                                                 pppppuVar22)))) {
                                              cVar1 = pcVar38[-3];
                                              bVar28 = bVar28 || cVar53 == cVar1;
                                              if ((cVar1 != '\0') &&
                                                 ((cVar53 != cVar1 &&
                                                  (pppppuVar93 + -1 < pppppuVar22)))) {
                                                bVar28 = cVar53 == pcVar38[-4] || bVar28;
                                              }
                                            }
                                          }
                                          if (!bVar28) goto code_r0x8014d82b;
                                          auVar180._0_8_ = 1.0;
                                        }
                                        else {
code_r0x8014d82b:
                                          if (((undefined8 *****)((int)pppppuVar93 + 1) <
                                               pppppuVar22) && (pppppuVar69 < auVar155._0_4_)) {
                                            cVar1 = pcVar38[1];
                                            bVar28 = cVar53 == cVar1;
                                            if ((cVar1 != '\0') &&
                                               ((cVar53 != cVar1 &&
                                                ((undefined8 *****)((int)pppppuVar93 + 2) <
                                                 pppppuVar22)))) {
                                              cVar1 = pcVar38[2];
                                              bVar28 = cVar53 == cVar1 || bVar28;
                                              if ((cVar1 != '\0') &&
                                                 ((cVar53 != cVar1 &&
                                                  ((undefined8 *****)((int)pppppuVar93 + 3) <
                                                   pppppuVar22)))) {
                                                cVar1 = pcVar38[3];
                                                bVar28 = bVar28 || cVar53 == cVar1;
                                                if ((cVar1 != '\0') &&
                                                   ((cVar53 != cVar1 &&
                                                    (pppppuVar93 + 1 < pppppuVar22)))) {
                                                  bVar28 = cVar53 == pcVar38[4] || bVar28;
                                                }
                                              }
                                            }
                                            if (bVar28) {
                                              auVar180._0_8_ = 1.0;
                                              goto code_r0x8014da11;
                                            }
                                          }
                                          if ((pppppuVar93 < pppppuVar22) &&
                                             ((undefined8 *****)((int)pppppuVar69 + -1) <
                                              auVar155._0_4_)) {
                                            cVar1 = *(char *)((int)pppppuVar93 + auVar152._0_4_);
                                            bVar28 = cVar53 == cVar1;
                                            if ((cVar1 != '\0') &&
                                               ((cVar53 != cVar1 &&
                                                ((undefined8 *****)((int)pppppuVar69 + -2) <
                                                 auVar155._0_4_)))) {
                                              cVar1 = *(char *)((int)pppppuVar93 + iVar169);
                                              bVar28 = cVar53 == cVar1 || bVar28;
                                              if ((cVar1 != '\0') &&
                                                 ((cVar53 != cVar1 &&
                                                  ((undefined8 *****)((int)pppppuVar69 + -3) <
                                                   auVar155._0_4_)))) {
                                                cVar1 = *(char *)((int)pppppuVar93 + iVar64);
                                                bVar28 = bVar28 || cVar53 == cVar1;
                                                if ((cVar1 != '\0') &&
                                                   ((cVar53 != cVar1 &&
                                                    (pppppuVar69 + -1 < auVar155._0_4_)))) {
                                                  bVar28 = cVar53 == *(char *)((int)pppppuVar93 +
                                                                              iVar65) || bVar28;
                                                }
                                              }
                                            }
                                            if (bVar28) {
                                              auVar180._0_8_ = 1.0;
                                              goto code_r0x8014da11;
                                            }
                                          }
                                          bVar28 = false;
                                          if ((pppppuVar93 < pppppuVar22) &&
                                             (bVar28 = false,
                                             (undefined8 *****)((int)pppppuVar69 + 1) <
                                             auVar155._0_4_)) {
                                            cVar1 = *(char *)((int)pppppuVar93 + iVar41);
                                            bVar28 = cVar53 == cVar1;
                                            if ((cVar1 != '\0') &&
                                               ((cVar53 != cVar1 &&
                                                ((undefined8 *****)((int)pppppuVar69 + 2) <
                                                 auVar155._0_4_)))) {
                                              cVar1 = *(char *)((int)pppppuVar93 + iVar66);
                                              bVar28 = cVar53 == cVar1 || bVar28;
                                              if ((cVar1 != '\0') &&
                                                 ((cVar53 != cVar1 &&
                                                  ((undefined8 *****)((int)pppppuVar69 + 3) <
                                                   auVar155._0_4_)))) {
                                                cVar1 = *(char *)((int)pppppuVar93 + iVar67);
                                                bVar28 = bVar28 || cVar53 == cVar1;
                                                if ((cVar1 != '\0') &&
                                                   ((cVar53 != cVar1 &&
                                                    (pppppuVar69 + 1 < auVar155._0_4_)))) {
                                                  bVar28 = cVar53 == *(char *)((int)pppppuVar93 +
                                                                              iVar68) || bVar28;
                                                }
                                              }
                                            }
                                          }
                                          auVar180._0_8_ = (double)bVar28;
                                        }
code_r0x8014da11:
                                        auVar153._8_8_ = 0x3ff0000000000000;
                                        auVar153._0_8_ = auVar180._0_8_;
                                        auVar143._4_12_ = auVar153._4_12_;
                                        dVar105 = auVar30._8_8_;
                                        auVar30._0_8_ = auVar30._0_8_ + auVar180._0_8_;
                                        auVar30._8_8_ = dVar105 + 1.0;
                                      }
                                      auVar180._0_4_ = 1;
                                      pppppuVar93 = (undefined8 *****)((int)pppppuVar93 + 1);
                                    } while (pppppuVar22 != pppppuVar93);
                                  }
                                  iVar40 = iVar40 + (int)pppppuVar22;
                                  auVar152._0_4_ = (int)pppppuVar22 + auVar152._0_4_;
                                  iVar169 = (int)pppppuVar22 + iVar169;
                                  iVar64 = (int)pppppuVar22 + iVar64;
                                  iVar65 = (int)pppppuVar22 + iVar65;
                                  iVar66 = (int)pppppuVar22 + iVar66;
                                  iVar67 = (int)pppppuVar22 + iVar67;
                                  iVar68 = (int)pppppuVar22 + iVar68;
                                  pppppuVar69 = (undefined8 *****)((int)pppppuVar69 + 1);
                                } while (pppppuVar69 != auVar155._0_4_);
                                auVar154._8_8_ = auVar143._8_8_;
                                auVar154._0_8_ = auVar30._8_8_ * 0.12;
                                auVar143._4_12_ = auVar154._4_12_;
                                uVar101 = (uint)(0.0 < auVar30._8_8_ &&
                                                auVar30._0_8_ <= auVar154._0_8_);
                                if (uVar101 != 0) {
                                  if (bVar2) {
                                    dVar173 = dVar43;
                                  }
                                  *(double *)(iVar62 + 0x40) = dVar173;
                                  dVar43 = dVar108;
                                  if (bVar2) {
                                    dVar43 = dVar86;
                                  }
                                  *(double *)(iVar62 + 0x28) = dVar43;
                                  auVar200._1_3_ = 0;
                                  auVar200[0] = bVar2;
                                  auVar200[4] = bVar2;
                                  auVar200._5_3_ = 0;
                                  auVar200[8] = bVar2;
                                  auVar200._9_3_ = 0;
                                  auVar200[0xc] = bVar2;
                                  auVar200._13_3_ = 0;
                                  auVar201 = i64x2_shl(0x3f,auVar200);
                                  auVar202 = i64x2_shr_s(0x3f,auVar201);
                                  auVar201 = v128_bitselect(auVar202,auVar146,auVar90);
                                  *(undefined1 (*) [16])(iVar62 + 0x30) = auVar201;
                                  uStack_110c = 0;
                                  pppppuStack_1110 = (undefined8 *****)0xffffffff;
                                  uStack_1138 = 0;
                                  auVar201 = v128_bitselect(auVar202,auVar90,auVar146);
                                  uStack_1128 = auVar201._0_8_;
                                  uStack_1120 = auVar201._8_8_;
                                  piStack_1158 = (int *)0x0;
                                  ppuStack_1154 = (ulonglong **)0x0;
                                  puStack_1150 = (undefined8 *)0x0;
                                  uStack_114c = 0;
                                  uStack_1148 = 0;
                                  uStack_1140 = 0;
                                  dStack_1130 = dVar86;
                                  if (bVar2) {
                                    dStack_1130 = dVar108;
                                  }
                                  auVar143._8_8_ = 0;
                                  auVar143._4_4_ = (uint)((ulonglong)dStack_1130 >> 0x20);
                                  dStack_1118 = dVar174;
                                }
                                if (iVar92 == 0) goto code_r0x8014db4d;
                              }
                              dVar44 = (double)CONCAT44((int)((ulonglong)dVar44 >> 0x20),iVar92);
                              unnamed_function_14769(iVar92);
                              iVar96 = (int)uStack_270;
                            }
                          }
                        }
                      }
                    }
code_r0x8014db4d:
                    if (iVar96 != 0) {
                      uStack_270 = uStack_270 & 0xffffffff;
                      dVar44 = (double)CONCAT44((int)((ulonglong)dVar44 >> 0x20),iVar96);
                      unnamed_function_14769(iVar96);
                    }
                    if (uVar101 != 0) {
                      iVar41 = (int)(byte *)uStack_f70 + uStack_f70._4_4_ * 0x50;
                      auStack_260._0_4_ = iVar41;
                      appiStack_670[2] = (int **)&uStack_f70;
                      appiStack_670[1] = &piStack_1158;
                      appiStack_670[0] = (int **)auStack_260;
                      pppppuStack_1110 = pppppuVar74;
                      if (uStack_f70._4_4_ == uStack_f68) {
                        dVar44 = (double)CONCAT44((int)((ulonglong)dVar44 >> 0x20),appiStack_670);
                        unnamed_function_1002(appiStack_670);
                        piVar94 = (int *)auStack_260._0_4_;
                      }
                      else {
                        memory_copy(0,0,0x50,&piStack_1158,iVar41);
                        piVar94 = (int *)(iVar41 + 0x50);
                      }
                      uStack_f70 = CONCAT44(((int)piVar94 - (int)(byte *)uStack_f70) / 0x50,
                                            (byte *)uStack_f70);
                      pppppuVar74 = (undefined8 *****)((int)pppppuVar74 + 1);
                    }
                  }
                  uVar172 = uVar172 + 1;
                } while ((uVar172 < uVar95) && ((int)pppppuVar74 < 8));
                uStack_fa9 = 1;
                in_register_20000004 = (undefined4)((ulonglong)dVar44 >> 0x20);
                unnamed_function_1118(&puStack_10f8);
                if ((int)pppppuVar74 <= (int)pppppuVar81) goto code_r0x8014de0d;
                auVar14._12_4_ = 0;
                auVar14._0_12_ = auVar143._4_12_;
                auVar155 = auVar14 << 0x20;
                if (0 < (int)pppppuVar74) {
                  auVar156._8_8_ = auVar143._8_8_;
                  auVar156._0_8_ = 0x3fa47ae147ae147b;
                  auVar155._0_4_ = (undefined8 *****)0x0;
                  auVar143._4_12_ = auVar156._4_12_;
                  pdVar26 = (double *)auStack_ff0;
                  pdVar71 = (double *)auStack_1040;
                  do {
                    auVar157._4_12_ = auVar143._4_12_;
                    auVar157._0_4_ = pppppuVar81;
                    dVar44 = dVar45 * 0.04;
                    if ((int)auVar155._0_4_ < (int)pppppuVar81) {
                      auVar157._8_8_ = auVar143._8_8_;
                      auVar157._0_8_ = 0x3fd3333333333333;
                      dVar44 = *pdVar26 * 0.3;
                    }
                    auVar158._8_8_ = auVar157._8_8_;
                    auVar158._0_8_ = *pdVar71;
                    auVar143._4_12_ = auVar158._4_12_;
                    if (auVar158._0_8_ < dVar44) {
                      iVar96 = uVar95 * 0x50;
                      iVar41 = (int)(byte *)uStack_f70;
                      if (uStack_f68 < uVar95) {
                        if ((byte *)uStack_f70 == (byte *)0x0) {
                          uVar172 = 0x3333333;
                          if (uStack_f68 < 0x1999999) {
                            uVar172 = uStack_f68 << 1;
                            if (uStack_f68 << 1 <= uVar95) {
                              uVar172 = uVar95;
                            }
                            if (0x3333333 < uVar172) goto code_r0x8014ddf1;
                          }
                        }
                        else {
                          uStack_f70 = uStack_f70 & 0xffffffff;
                          unnamed_function_14769(iVar41);
                          uVar172 = uVar95;
                        }
                        uVar101 = export::_Znwm(uVar172 * 0x50);
                        uStack_f70 = (ulonglong)uVar101;
                        uStack_f68 = uVar172;
                        if (iVar96 + -2 != 0) {
                          memory_copy(0,0,iVar96 + -2,iVar55,uVar101);
                        }
                      }
                      else if (uStack_f70._4_4_ < uVar95) {
                        if (uStack_f70._4_4_ == 0) {
                          uVar172 = 0;
                        }
                        else {
                          iVar41 = uStack_f70._4_4_ * 0x50 + -2;
                          uVar172 = uStack_f70._4_4_;
                          if (iVar41 != 0) {
                            memory_copy(0,0,iVar41,iVar55,(byte *)uStack_f70);
                          }
                        }
                        iVar41 = (int)(byte *)uStack_f70 + uVar172 * 0x50;
                        iVar96 = (uVar95 - uStack_f70._4_4_) * 0x50;
                        iVar40 = iVar96 + -2;
                        if (iVar40 != 0) {
                          memory_copy(0,0,iVar40,uStack_f70._4_4_ * 0x50 + iVar55,iVar41);
                        }
                        uVar95 = ((iVar96 + iVar41) - (int)(byte *)uStack_f70) / 0x50;
                      }
                      else {
                        if (iVar96 + -2 != 0) {
                          memory_copy(0,0,iVar96 + -2,iVar55,(byte *)uStack_f70);
                        }
                        uVar95 = iVar96 / 0x50;
                      }
                      uStack_f70 = CONCAT44(uVar95,(byte *)uStack_f70);
                      goto code_r0x8014ddff;
                    }
                    pdVar71 = pdVar71 + 1;
                    pdVar26 = pdVar26 + 1;
                    auVar155._0_4_ = (undefined8 *****)((int)auVar155._0_4_ + 1);
                  } while (pppppuVar74 != auVar155._0_4_);
                  goto code_r0x8014de0d;
                }
              }
              auVar143._4_12_ = auVar155._4_12_;
              if (param8 != (undefined8 *****)0x0) {
                if (*param8 != (undefined8 ****)0x0) {
                  auVar11._12_4_ = 0;
                  auVar11._0_12_ = auVar143._4_12_;
                  auVar155 = auVar11 << 0x20;
                  pppppuVar37[4] = (undefined8 ****)0x0;
                  unnamed_function_14769(*param8);
                }
                *param8 = (undefined8 ****)auStack_f98._4_4_;
                *(undefined8 *)(pppppuVar37 + 4) = uStack_f90;
                auVar12._8_8_ = 0;
                auVar12._0_8_ = auVar155._8_8_;
                auVar143._4_12_ = SUB1612(auVar12 << 0x40,4);
                _auStack_f98 = ZEXT416((uint)auStack_f98._0_4_);
              }
              if ((&uStack_230 != (undefined8 *)0x0) && (uStack_f70._4_4_ != 0)) {
                auVar163._0_4_ = uStack_f70._4_4_ * 0x50;
                auVar163._4_12_ = auVar143._4_12_;
                puVar70 = (byte *)uStack_f70 + auVar163._0_4_;
                puVar72 = (byte *)uStack_f70;
                do {
                  iVar41 = *(int *)(puVar72 + 0x48);
                  auVar13._12_4_ = 0;
                  auVar13._0_12_ = auVar163._4_12_;
                  auVar164 = auVar13 << 0x20;
                  if (-1 < iVar41) {
                    iVar96 = iVar41 * 0x30;
                    *(undefined1 *)(&uStack_230 + iVar41 * 6) = *puVar72;
                    auVar164._8_8_ = auVar163._8_8_;
                    *(undefined8 *)(auStack_220 + iVar96 + -8) = *(undefined8 *)(puVar72 + 8);
                    *(undefined8 *)(auStack_220 + iVar96) = *(undefined8 *)(puVar72 + 0x28);
                    uVar95 = 3;
                    dVar86 = *(double *)(auStack_1040 + iVar41 * 8);
                    *(double *)(auStack_220 + iVar96 + 8) = dVar86 / dVar45;
                    pdVar71 = (double *)(aiStack_104c[0] + iVar41 * 0x800);
                    auVar164._0_8_ = 0x3fe6666666666666;
                    dVar86 = dVar86 * 0.7;
                    dVar44 = 0.0;
                    do {
                      auVar165._8_8_ = auVar164._8_8_;
                      auVar165._0_8_ = dVar44 + *pdVar71;
                      auVar166._4_12_ = auVar165._4_12_;
                      if (dVar86 <= auVar165._0_8_) {
                        auVar166._0_4_ = 3;
                        uVar95 = uVar95 - 3;
code_r0x8014dffb:
                        auVar164._8_8_ = auVar166._8_8_;
                        auVar164._0_8_ = 0x3fa47ae147ae147b;
                        if (0.04 <= (double)uVar95 / 255.0) {
                          auVar164._0_8_ = (double)uVar95 / 255.0;
                        }
                        adStack_210[iVar41 * 6] = auVar164._0_8_;
                        break;
                      }
                      auVar167._8_8_ = auVar165._8_8_;
                      auVar167._0_8_ = dVar86;
                      auVar166._4_12_ = auVar167._4_12_;
                      if (dVar86 <= auVar165._0_8_ + pdVar71[1]) {
                        auVar166._0_4_ = 2;
                        uVar95 = uVar95 - 2;
                        goto code_r0x8014dffb;
                      }
                      dVar44 = auVar165._0_8_ + pdVar71[1] + pdVar71[2];
                      auVar168._8_8_ = auVar165._8_8_;
                      auVar168._0_8_ = dVar86;
                      auVar166._4_12_ = auVar168._4_12_;
                      if (dVar86 <= dVar44) {
                        auVar166._0_4_ = 1;
                        uVar95 = uVar95 - 1;
                        goto code_r0x8014dffb;
                      }
                      dVar44 = dVar44 + pdVar71[3];
                      auVar166._8_8_ = auVar165._8_8_;
                      auVar166._0_8_ = dVar86;
                      if (dVar86 <= dVar44) goto code_r0x8014dffb;
                      auVar164._4_12_ = auVar166._4_12_;
                      pdVar71 = pdVar71 + 4;
                      uVar95 = uVar95 + 4;
                      auVar164._0_4_ = 0x103;
                    } while (uVar95 != 0x103);
                  }
                  auVar163._4_12_ = auVar164._4_12_;
                  puVar72 = puVar72 + 0x50;
                  auVar163._0_4_ = (int)puVar70;
                } while (puVar72 != puVar70);
              }
              if (iVar55 != 0) {
                unnamed_function_14769(iVar55);
              }
              iVar41 = (int)(int *)uStack_1104;
              if ((int *)uStack_1104 != (int *)0x0) {
                uStack_1104 = uStack_1104 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_1094;
              if ((int)uStack_1094 != 0) {
                uStack_1094 = uStack_1094 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_1088;
              if ((int)uStack_1088 != 0) {
                uStack_1088 = uStack_1088 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_107c;
              if ((int)uStack_107c != 0) {
                uStack_107c = uStack_107c & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_1070;
              if ((int)uStack_1070 != 0) {
                uStack_1070 = uStack_1070 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_1064;
              if ((int)uStack_1064 != 0) {
                uStack_1064 = uStack_1064 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_1058;
              if ((int)uStack_1058 != 0) {
                uStack_1058 = uStack_1058 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              if (aiStack_104c[0] != 0) {
                aiStack_104c[1] = 0;
                unnamed_function_14769(aiStack_104c[0]);
              }
              uVar82 = auStack_f98._4_4_;
              if (auStack_f98._4_4_ != 0) {
                uStack_f90._0_4_ = 0;
                unnamed_function_14769(uVar82);
              }
              iVar41 = (int)uStack_fa0;
              if ((int)uStack_fa0 != 0) {
                uStack_fa0 = uStack_fa0 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)uStack_f88;
              if ((int)uStack_f88 != 0) {
                uStack_f88 = uStack_f88 & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              iVar41 = (int)(char *)uStack_f7c;
              if ((char *)uStack_f7c != (char *)0x0) {
                uStack_f7c = uStack_f7c & 0xffffffff;
                unnamed_function_14769(iVar41);
              }
              pbVar75 = (byte *)uStack_f70;
            }
          }
          if (pbVar75 != (byte *)0x0) {
            uStack_f70 = uStack_f70 & 0xffffffff;
            unnamed_function_14769(pbVar75);
          }
        }
      }
      uVar82 = auStack_69c._0_4_;
      if (auStack_69c._0_4_ != 0) {
        auStack_69c = (undefined1  [8])((ulonglong)auStack_69c & 0xffffffff);
        unnamed_function_14769(uVar82);
      }
      iVar41 = (int)(float *)uStack_690;
      pppppuVar81 = pppppuVar74;
      if ((float *)uStack_690 != (float *)0x0) {
        uStack_690 = uStack_690 & 0xffffffff;
        unnamed_function_14769(iVar41);
      }
    }
    ppppppuVar36[0xc] = pppppuVar81;
    uStack_80 = (undefined4 ******)0x0;
    uStack_88 = 0;
    unnamed_function_1204(&puStack_238,param2_00);
    if (puStack_238 != (undefined8 *)0x0) {
      uStack_23c = 4;
      uStack_240 = 0x1439bf;
      uStack_248 = 0x4001439bf;
      pcVar38 = (char *)unnamed_function_7014(puStack_238,&uStack_248);
      cStack_99 = '\0';
      pppppppuStack_a4 = (undefined4 *******)((uint)pppppppuStack_a4 & 0xffffff00);
      pppppppuVar73 = *(undefined4 ********)(pcVar38 + 0x10);
      if (*pcVar38 != '\x03') {
        pppppppuVar73 = &pppppppuStack_a4;
      }
      if (*(char *)((int)pppppppuVar73 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppppuStack_98,*pppppppuVar73,pppppppuVar73[1]);
      }
      else {
        uStack_90 = pppppppuVar73[2];
        pppppppuStack_98 = (undefined8 *******)*(undefined8 *)pppppppuVar73;
        uStack_94 = (uint)((ulonglong)*(undefined8 *)pppppppuVar73 >> 0x20);
      }
      uStack_80 = uStack_90;
      uStack_88 = CONCAT44(uStack_94,pppppppuStack_98);
    }
    if ((piStack_234 != (int *)0x0) &&
       (iVar41 = piStack_234[1], piStack_234[1] = iVar41 + -1, iVar41 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar41 = piStack_234[2];
      if ((iVar41 == 0) || (piStack_234[2] = iVar41 + -1, iVar41 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar172 = uStack_88._4_4_;
    uVar95 = (uint)uStack_80._3_1_;
    uVar101 = uStack_88._4_4_;
    if (-1 < (int)uVar95) {
      uVar101 = uVar95;
    }
    if (uVar101 == 0) {
      pppppppuStack_98 = (undefined8 *******)export::_Znwm(0x10);
      *(undefined1 *)(pppppppuStack_98 + 3) = 0;
      *(undefined8 *)pppppppuStack_98 = uRam00144188;
      pppppppuStack_98[2] = ppppppuRam00144190;
      uStack_94 = 0xc;
      uStack_90 = (undefined4 ******)0x80000010;
      iVar41 = unnamed_function_169(param2_00 + 0x11c,&pppppppuStack_98);
      if ((int)uStack_90 < 0) {
        unnamed_function_14769(pppppppuStack_98);
      }
      if (iVar41 != 0) {
        uVar172 = 0;
        uVar101 = (uint)*(char *)(iVar41 + 0x1f);
        iVar55 = *(int *)(iVar41 + 0x14);
        if (-1 < (int)uVar101) {
          iVar55 = iVar41 + 0x14;
        }
        uVar61 = *(uint *)(iVar41 + 0x18);
        if (-1 < (int)uVar101) {
          uVar61 = uVar101;
        }
        if (uVar61 == 0) {
code_r0x8014e442:
          uStack_90 = (undefined4 ******)CONCAT13((char)uVar172,(undefined3)uStack_90);
          pppppppuVar39 = (undefined8 *******)&pppppppuStack_98;
        }
        else {
          uVar101 = uVar61 - 1;
          do {
            uVar172 = uVar61;
            if (*(char *)(uVar101 + iVar55) == '.') {
              if (uVar101 <= uVar61) {
                uVar172 = uVar101;
              }
              break;
            }
            uVar101 = uVar101 - 1;
          } while (uVar101 != 0xffffffff);
          if (0x7fffffee < uVar172) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar172 < 0xb) goto code_r0x8014e442;
          pppppppuVar39 = (undefined8 *******)export::_Znwm((uVar172 & 0x7ffffff0) + 0x10);
          uStack_90 = (undefined4 ******)((uVar172 & 0x7ffffff0) + 0x80000010);
          uStack_94 = uVar172;
          pppppppuStack_98 = pppppppuVar39;
        }
        if (uVar172 != 0) {
          memory_copy(0,0,uVar172,iVar55,pppppppuVar39);
        }
        *(undefined1 *)(uVar172 + (int)pppppppuVar39) = 0;
        if ((int)uVar95 < 0) {
          unnamed_function_14769((undefined8 *)uStack_88);
        }
        uStack_80 = uStack_90;
        uStack_88 = CONCAT44(uStack_94,pppppppuStack_98);
        uVar95 = (uint)uStack_90 >> 0x18;
        uVar172 = uStack_94;
      }
    }
    if (-1 < (char)uVar95) {
      uVar172 = uVar95;
    }
    pppppuVar74 = ppppppuVar36[0xc];
    if (uVar172 != 0 || param4 != (undefined1 (*) [16])0x0) {
      uVar82 = *puStack_a8;
      if (pppppuVar74 < (undefined8 *****)0x8) {
        iVar41 = uStack_88._4_4_;
        iVar96 = (int)uStack_80._3_1_;
        iVar55 = uStack_88._4_4_;
        if (-1 < iVar96) {
          iVar55 = iVar96;
        }
        uVar25 = (undefined8 *)uStack_88;
        if (((-1 < iVar96) || (iVar55 != 0x11)) ||
           (iVar40 = unnamed_function_14743((undefined8 *)uStack_88,0x132848,uStack_88._4_4_),
           iVar40 != 0)) {
          if (((-1 < iVar96) || (iVar55 != 0x11)) ||
             (iVar41 = unnamed_function_14743(uVar25,0x1665e3,iVar41), iVar41 != 0)) {
            if (param4 != (undefined1 (*) [16])0x0) {
              auStack_288[0] = 0x174302;
              auStack_280 = ZEXT816(0);
              uStack_268 = 0x3ff0000000000000;
              uStack_270 = 0x3ff0000000000000;
              _auStack_260 = *param4;
              pppppuVar74 = (undefined8 *****)
                            unnamed_function_1123
                                      (auStack_288,1,uVar82,param4_00,pppppuVar102,pppppuVar74,
                                       param7,param8,&uStack_230);
            }
            goto code_r0x8014e621;
          }
          uVar25 = 0x176118;
        }
        else {
          uVar25 = 0x1760e0;
        }
        pppppuVar74 = (undefined8 *****)
                      unnamed_function_1123
                                (uVar25,0,uVar82,param4_00,pppppuVar102,pppppuVar74,param7,param8,
                                 &uStack_230);
      }
code_r0x8014e621:
      ppppppuVar36[0xc] = pppppuVar74;
      if (uVar172 != 0) {
        pbVar75 = (byte *)*puStack_a8;
        dVar86 = 0.0;
        dVar45 = 0.0;
        dVar44 = 0.0;
        if ((((undefined8 *****)0xfffffff8 < pppppuVar74 + -2) &&
            (uVar172 = (int)param4_00 * (int)pppppuVar102,
            (undefined8 ****)(uVar172 * 8) <= pppppuVar35[4])) &&
           (((int)uStack_80 < 0 && (uStack_88._4_4_ == 0x17)))) {
          dVar108 = (double)CONCAT44(in_register_20000004,(undefined8 *)uStack_88);
          iVar41 = unnamed_function_14743((undefined8 *)uStack_88,0x1666fa,0x17);
          in_register_20000004 = (undefined4)((ulonglong)dVar108 >> 0x20);
          if (iVar41 == 0) {
            uVar101 = 0;
            memory_fill(0,0x800,0,adStack_a70);
            iStack_a74 = 0;
            uStack_a7c = 0;
            pbVar79 = pbVar75;
            if (uVar172 != 0) {
              do {
                if (0x1f < pbVar79[3]) {
                  dVar43 = 0.0;
                  fVar76 = (float)pbVar79[2] / 255.0;
                  fVar97 = (float)pbVar79[1] / 255.0;
                  fVar63 = fVar76;
                  if (fVar76 <= fVar97) {
                    fVar63 = fVar97;
                  }
                  fVar98 = (float)*pbVar79 / 255.0;
                  if (fVar63 <= fVar98) {
                    fVar63 = fVar98;
                  }
                  fVar77 = fVar76;
                  if (fVar97 <= fVar76) {
                    fVar77 = fVar97;
                  }
                  if (fVar98 <= fVar77) {
                    fVar77 = fVar98;
                  }
                  fVar77 = fVar63 - fVar77;
                  if (0.0 < fVar77) {
                    fVar78 = (fVar97 - fVar76) / fVar77;
                    if ((fVar98 != fVar63) &&
                       (fVar78 = (fVar76 - fVar98) / fVar77 + 2.0, fVar97 != fVar63)) {
                      fVar78 = (fVar98 - fVar97) / fVar77 + 4.0;
                    }
                    fVar78 = fVar78 * 60.0;
                    fVar76 = fVar78 + 360.0;
                    if (0.0 <= fVar78) {
                      fVar76 = fVar78;
                    }
                    fVar97 = fVar76 + -360.0;
                    if (fVar76 < 360.0) {
                      fVar97 = fVar76;
                    }
                    dVar43 = (double)fVar97;
                  }
                  if ((0.1 <= (double)fVar63) && (0.09 <= fVar77)) {
                    fVar77 = fVar77 / fVar63;
                    if (fVar63 <= 0.0) {
                      fVar77 = 0.0;
                    }
                    dVar174 = ((double)fVar63 + -0.1) / 0.05000000000000002;
                    dVar108 = 1.0;
                    if (dVar174 <= 1.0) {
                      dVar108 = dVar174;
                    }
                    dVar105 = 0.0;
                    if (0.0 <= dVar174) {
                      dVar105 = dVar108;
                    }
                    dVar108 = dVar43 + -344.0 + 360.0;
                    dVar174 = unnamed_function_14700(dVar108,360.0);
                    if (dVar174 <= 44.0) {
                      dVar185 = 44.0 - dVar174;
                      if (dVar174 <= 44.0 - dVar174) {
                        dVar185 = dVar174;
                      }
                    }
                    else {
                      dVar185 = 360.0 - dVar174;
                      if (dVar174 + -44.0 <= 360.0 - dVar174) {
                        dVar185 = dVar174 + -44.0;
                      }
                      dVar185 = -dVar185;
                    }
                    dVar185 = (dVar185 + 4.0) * 0.125;
                    dVar174 = 1.0;
                    if (dVar185 <= 1.0) {
                      dVar174 = dVar185;
                    }
                    dVar106 = 0.0;
                    if (0.0 <= dVar185) {
                      dVar106 = dVar174;
                    }
                    dVar185 = ((double)fVar77 + -0.41250000000000003) / 0.1375;
                    dVar174 = 1.0;
                    if (dVar185 <= 1.0) {
                      dVar174 = dVar185;
                    }
                    dVar107 = 0.0;
                    if (0.0 <= dVar185) {
                      dVar107 = dVar174;
                    }
                    dVar174 = dVar105 * dVar105 * (3.0 - (dVar105 + dVar105)) *
                              dVar106 * dVar106 * (3.0 - (dVar106 + dVar106)) *
                              dVar107 * dVar107 * (3.0 - (dVar107 + dVar107));
                    if (0.0 < dVar174) {
                      pauVar99 = (undefined1 (*) [16])
                                 ((int)(int *)uStack_a7c + uStack_a7c._4_4_ * 0x10);
                      uStack_268 = CONCAT44(pauVar99,(uint)uStack_268);
                      uStack_258._0_4_ = &uStack_a7c;
                      auStack_260._4_4_ = &uStack_a90;
                      auStack_260._0_4_ = (int)&uStack_268 + 4;
                      uStack_a90 = uVar101;
                      dStack_a88 = dVar174;
                      if (uStack_a7c._4_4_ == iStack_a74) {
                        unnamed_function_319(auStack_260);
                        pauVar99 = uStack_268._4_4_;
                      }
                      else {
                        auVar19._4_4_ = uStack_a8c;
                        auVar19._0_4_ = uVar101;
                        auVar19._8_8_ = dVar174;
                        *pauVar99 = auVar19;
                        pauVar99 = pauVar99 + 1;
                      }
                      uStack_a7c = CONCAT44((int)pauVar99 - (int)(int *)uStack_a7c >> 4,
                                            (int *)uStack_a7c);
                      bVar29 = pbVar79[3];
                      uVar100 = (uint)pbVar79[2];
                      uVar170 = (uint)pbVar79[1];
                      uVar61 = uVar100;
                      if (uVar170 <= uVar100) {
                        uVar61 = uVar170;
                      }
                      uVar171 = (uint)*pbVar79;
                      if (uVar171 <= uVar61) {
                        uVar61 = uVar171;
                      }
                      if (uVar170 <= uVar100) {
                        uVar170 = uVar100;
                      }
                      if (uVar171 <= uVar170) {
                        uVar171 = uVar170;
                      }
                      iVar41 = unnamed_function_1194(((double)(uVar61 + uVar171) / 510.0) * 255.0);
                      dVar174 = dVar174 * (double)bVar29;
                      adStack_a70[iVar41] = dVar174 + adStack_a70[iVar41];
                      dVar108 = (dVar43 * 3.141592653589793) / 180.0;
                      dVar43 = unnamed_function_14710(dVar108);
                      dVar45 = dVar43 * dVar174 + dVar45;
                      dVar43 = unnamed_function_14698(dVar108);
                      dVar44 = dVar43 * dVar174 + dVar44;
                      dVar86 = dVar86 + dVar174;
                    }
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)dVar108 >> 0x20);
                pbVar79 = pbVar79 + 4;
                uVar101 = uVar101 + 1;
              } while (uVar172 != uVar101);
              piVar94 = (int *)uStack_a7c;
              if (0.0 < dVar86) {
                if (uStack_a7c._4_4_ != 0) {
                  piVar80 = (int *)uStack_a7c + uStack_a7c._4_4_ * 4;
                  do {
                    ppppuVar42 = *param7;
                    iVar55 = *piVar94;
                    iVar41 = iVar55 * 2;
                    ppppuVar103 = ppppuVar42 + iVar41;
                    pppppuVar81 = pppppuVar74;
                    if (0 < (int)pppppuVar74) {
                      do {
                        iVar55 = unnamed_function_14705
                                           ((1.0 - *(double *)(piVar94 + 2)) *
                                            (double)*(byte *)ppppuVar103);
                        uVar82 = unnamed_function_1194((double)iVar55);
                        *(byte *)ppppuVar103 = (byte)uVar82;
                        ppppuVar103 = (undefined8 ****)((int)ppppuVar103 + 1);
                        pppppuVar81 = (undefined8 *****)((int)pppppuVar81 + -1);
                      } while (pppppuVar81 != (undefined8 *****)0x0);
                      iVar55 = *piVar94;
                    }
                    iVar55 = unnamed_function_14705
                                       (*(double *)(piVar94 + 2) * (double)pbVar75[iVar55 * 4 + 3]);
                    dVar108 = (double)iVar55;
                    uVar82 = unnamed_function_1194(dVar108);
                    in_register_20000004 = (undefined4)((ulonglong)dVar108 >> 0x20);
                    *(byte *)((int)(ppppuVar42 + iVar41) + (int)pppppuVar74) = (byte)uVar82;
                    if ((undefined8 ****)*piVar94 < pppppuVar37[4]) {
                      iVar41 = unnamed_function_14705
                                         ((1.0 - *(double *)(piVar94 + 2)) *
                                          (double)*(byte *)((int)*param8 + *piVar94));
                      dVar108 = (double)iVar41;
                      uVar82 = unnamed_function_1194(dVar108);
                      in_register_20000004 = (undefined4)((ulonglong)dVar108 >> 0x20);
                      *(char *)((int)*param8 + *piVar94) = (char)uVar82;
                    }
                    piVar94 = piVar94 + 4;
                  } while (piVar94 != piVar80);
                }
                if (&uStack_230 != (undefined8 *)0x0) {
                  iVar41 = (int)pppppuVar74 * 0x30;
                  pauVar99 = (undefined1 (*) [16])(&uStack_230 + (int)pppppuVar74 * 6);
                  *pauVar99 = ZEXT816(0);
                  *(undefined8 *)(auStack_220 + iVar41) = 0;
                  *(undefined8 *)(auStack_200 + iVar41 + -8) = 0;
                  adStack_210[(int)pppppuVar74 * 6] = 0.5;
                  *(double *)(auStack_220 + iVar41 + 8) = dVar86 / ((double)uVar172 * 255.0);
                  (*pauVar99)[0] = 1;
                  dVar44 = unnamed_function_14693(dVar45,dVar44);
                  dVar44 = (dVar44 * 180.0) / 3.141592653589793 + 360.0;
                  dVar45 = unnamed_function_14700(dVar44,360.0);
                  in_register_20000004 = (undefined4)((ulonglong)dVar44 >> 0x20);
                  *(double *)(auStack_220 + iVar41 + -8) = dVar45;
                  dVar86 = dVar86 * 0.7;
                  dVar44 = 0.0;
                  uVar172 = 3;
                  pdVar71 = adStack_a70;
                  do {
                    if (dVar86 <= dVar44 + *pdVar71) {
                      uVar172 = uVar172 - 3;
code_r0x8014ed09:
                      dVar44 = 0.04;
                      if (0.04 <= (double)uVar172 / 255.0) {
                        dVar44 = (double)uVar172 / 255.0;
                      }
                      adStack_210[(int)pppppuVar74 * 6] = dVar44;
                      break;
                    }
                    dVar44 = dVar44 + *pdVar71 + pdVar71[1];
                    if (dVar86 <= dVar44) {
                      uVar172 = uVar172 - 2;
                      goto code_r0x8014ed09;
                    }
                    dVar44 = dVar44 + pdVar71[2];
                    if (dVar86 <= dVar44) {
                      uVar172 = uVar172 - 1;
                      goto code_r0x8014ed09;
                    }
                    dVar44 = dVar44 + pdVar71[3];
                    if (dVar86 <= dVar44) goto code_r0x8014ed09;
                    pdVar71 = pdVar71 + 4;
                    uVar172 = uVar172 + 4;
                  } while (uVar172 != 0x103);
                }
                pppppuVar74 = (undefined8 *****)((int)pppppuVar74 + 1);
                piVar94 = (int *)uStack_a7c;
              }
              if (piVar94 != (int *)0x0) {
                uStack_a7c = uStack_a7c & 0xffffffff;
                unnamed_function_14769(piVar94);
              }
            }
          }
        }
        ppppppuVar36[0xc] = pppppuVar74;
      }
    }
    if ((int)pppppuVar74 < 1) {
      if (pppppuVar74 != (undefined8 *****)0x0) goto code_r0x8014ee3b;
    }
    else {
      uVar172 = 0;
      if (pppppuVar74 != (undefined8 *****)0x1) {
        ppppppuVar83 = ppppppuVar36 + 0x10;
        puVar24 = &uStack_230;
        do {
          *(undefined8 *)(ppppppuVar83 + -2) = puVar24[4];
          *(undefined8 *)(ppppppuVar83 + 0xe) = puVar24[5];
          *(undefined8 *)ppppppuVar83 = puVar24[10];
          *(undefined8 *)(ppppppuVar83 + 0x10) = puVar24[0xb];
          ppppppuVar83 = ppppppuVar83 + 4;
          puVar24 = puVar24 + 0xc;
          uVar172 = uVar172 + 2;
        } while (((uint)pppppuVar74 & 0x7ffffffe) != uVar172);
        if (((uint)pppppuVar74 & 1) == 0) goto code_r0x8014ee3b;
      }
      *(double *)(ppppppuVar36 + uVar172 * 2 + 0xe) = adStack_210[uVar172 * 6];
      *(undefined8 *)(ppppppuVar36 + uVar172 * 2 + 0x1e) =
           *(undefined8 *)(auStack_200 + uVar172 * 0x30 + -8);
code_r0x8014ee3b:
      ppppppuVar36[0xb] = pppppuVar102;
      ppppppuVar36[10] = param4_00;
      ppppppuVar36[4] = param7;
      pppppuVar74 = ppppppuVar36[5];
      ppppppuVar36[5] = pppppuVar35;
      pppppuVar35[1] = (undefined8 ****)((int)pppppuVar35[1] + 1);
      if ((pppppuVar74 != (undefined8 *****)0x0) &&
         (ppppuVar103 = pppppuVar74[1], pppppuVar74[1] = (undefined8 ****)((int)ppppuVar103 + -1),
         ppppuVar103 == (undefined8 ****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,pppppuVar74);
        (**(code **)(ZEXT48((*pppppuVar74)[2]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        ppppuVar103 = pppppuVar74[2];
        if ((ppppuVar103 == (undefined8 ****)0x0) ||
           (pppppuVar74[2] = (undefined8 ****)((int)ppppuVar103 + -1),
           ppppuVar103 == (undefined8 ****)0x0)) {
          uVar33 = CONCAT44(in_register_20000004,pppppuVar74);
          (**(code **)(ZEXT48((*pppppuVar74)[4]) * 4))(uVar33);
          in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      ppppppuVar36[8] = param8;
      pppppuVar74 = ppppppuVar36[9];
      ppppppuVar36[9] = pppppuVar37;
      pppppuVar37[1] = (undefined8 ****)((int)pppppuVar37[1] + 1);
      if ((pppppuVar74 != (undefined8 *****)0x0) &&
         (ppppuVar103 = pppppuVar74[1], pppppuVar74[1] = (undefined8 ****)((int)ppppuVar103 + -1),
         ppppuVar103 == (undefined8 ****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,pppppuVar74);
        (**(code **)(ZEXT48((*pppppuVar74)[2]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        ppppuVar103 = pppppuVar74[2];
        if ((ppppuVar103 == (undefined8 ****)0x0) ||
           (pppppuVar74[2] = (undefined8 ****)((int)ppppuVar103 + -1),
           ppppuVar103 == (undefined8 ****)0x0)) {
          uVar33 = CONCAT44(in_register_20000004,pppppuVar74);
          (**(code **)(ZEXT48((*pppppuVar74)[4]) * 4))(uVar33);
          in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      uVar82 = *puStack_a8;
      pppppuVar74 = (undefined8 *****)export::_Znwm(0x18);
      pppppuVar74[5] = (undefined8 ****)0x0;
      *pppppuVar74 = (undefined8 ****)0x175d64;
      *(undefined1 (*) [16])(pppppuVar74 + 1) = ZEXT816(0);
      ppppuVar103 = (undefined8 ****)((int)param4_00 * (int)pppppuVar102 * 4);
      if (ppppuVar103 != (undefined8 ****)0x0) {
        if ((int)ppppuVar103 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        ppppuVar42 = (undefined8 ****)export::_Znwm(ppppuVar103);
        pppppuVar74[5] = ppppuVar103;
        pppppuVar74[3] = ppppuVar42;
        if (ppppuVar103 != (undefined8 ****)0x0) {
          memory_copy(0,0,ppppuVar103,uVar82,ppppuVar42);
        }
        pppppuVar74[4] = ppppuVar103;
      }
      ppppppuVar36[6] = pppppuVar74 + 3;
      pppppuVar102 = ppppppuVar36[7];
      ppppppuVar36[7] = pppppuVar74;
      if ((pppppuVar102 != (undefined8 *****)0x0) &&
         (ppppuVar103 = pppppuVar102[1], pppppuVar102[1] = (undefined8 ****)((int)ppppuVar103 + -1),
         ppppuVar103 == (undefined8 ****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,pppppuVar102);
        (**(code **)(ZEXT48((*pppppuVar102)[2]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        ppppuVar103 = pppppuVar102[2];
        if ((ppppuVar103 == (undefined8 ****)0x0) ||
           (pppppuVar102[2] = (undefined8 ****)((int)ppppuVar103 + -1),
           ppppuVar103 == (undefined8 ****)0x0)) {
          uVar33 = CONCAT44(in_register_20000004,pppppuVar102);
          (**(code **)(ZEXT48((*pppppuVar102)[4]) * 4))(uVar33);
          in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
    }
    puStack_238 = &uStack_68;
    pppppppuStack_a4 = (undefined4 *******)(param2_00 + 0x130);
    unnamed_function_176(&pppppppuStack_98,&pppppppuStack_a4,puStack_238,&puStack_238);
    ppppppuVar36[1] = (undefined8 *****)((int)ppppppuVar36[1] + 1);
    pppppppuStack_98[5] = ppppppuVar36 + 4;
    ppppppuVar83 = pppppppuStack_98[6];
    pppppppuStack_98[6] = ppppppuVar36;
    if ((ppppppuVar83 != (undefined8 ******)0x0) &&
       (pppppuVar102 = ppppppuVar83[1], ppppppuVar83[1] = (undefined8 *****)((int)pppppuVar102 + -1)
       , pppppuVar102 == (undefined8 *****)0x0)) {
      uVar33 = CONCAT44(in_register_20000004,ppppppuVar83);
      (**(code **)(ZEXT48((*ppppppuVar83)[2]) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      pppppuVar102 = ppppppuVar83[2];
      if ((pppppuVar102 == (undefined8 *****)0x0) ||
         (ppppppuVar83[2] = (undefined8 *****)((int)pppppuVar102 + -1),
         pppppuVar102 == (undefined8 *****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,ppppppuVar83);
        (**(code **)(ZEXT48((*ppppppuVar83)[4]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    *(undefined8 ******)*param1 = ppppppuVar36[4];
    pppppuVar102 = ppppppuVar36[5];
    *(undefined8 ******)(*param1 + 4) = pppppuVar102;
    if (pppppuVar102 != (undefined8 *****)0x0) {
      pppppuVar102[1] = (undefined8 ****)((int)pppppuVar102[1] + 1);
    }
    *(undefined8 ******)(*param1 + 8) = ppppppuVar36[6];
    pppppuVar102 = ppppppuVar36[7];
    *(undefined8 ******)(*param1 + 0xc) = pppppuVar102;
    if (pppppuVar102 != (undefined8 *****)0x0) {
      pppppuVar102[1] = (undefined8 ****)((int)pppppuVar102[1] + 1);
    }
    *(undefined8 ******)param1[1] = ppppppuVar36[8];
    pppppuVar102 = ppppppuVar36[9];
    *(undefined8 ******)(param1[1] + 4) = pppppuVar102;
    if (pppppuVar102 != (undefined8 *****)0x0) {
      pppppuVar102[1] = (undefined8 ****)((int)pppppuVar102[1] + 1);
    }
    memory_copy(0,0,0x90,ppppppuVar36 + 10,param1[1] + 8);
    if ((char)uVar95 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
    ppppuVar103 = pppppuVar37[1];
    pppppuVar37[1] = (undefined8 ****)((int)ppppuVar103 + -1);
    if (ppppuVar103 == (undefined8 ****)0x0) {
      uVar33 = CONCAT44(in_register_20000004,pppppuVar37);
      (**(code **)(ZEXT48((*pppppuVar37)[2]) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      ppppuVar103 = pppppuVar37[2];
      if ((ppppuVar103 == (undefined8 ****)0x0) ||
         (pppppuVar37[2] = (undefined8 ****)((int)ppppuVar103 + -1),
         ppppuVar103 == (undefined8 ****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,pppppuVar37);
        (**(code **)(ZEXT48((*pppppuVar37)[4]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    pppppuVar102 = ppppppuVar36[1];
    ppppppuVar36[1] = (undefined8 *****)((int)pppppuVar102 + -1);
    if (pppppuVar102 == (undefined8 *****)0x0) {
      uVar33 = CONCAT44(in_register_20000004,ppppppuVar36);
      (**(code **)(ZEXT48((*ppppppuVar36)[2]) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      pppppuVar102 = ppppppuVar36[2];
      if ((pppppuVar102 == (undefined8 *****)0x0) ||
         (ppppppuVar36[2] = (undefined8 *****)((int)pppppuVar102 + -1),
         pppppuVar102 == (undefined8 *****)0x0)) {
        uVar33 = CONCAT44(in_register_20000004,ppppppuVar36);
        (**(code **)(ZEXT48((*ppppppuVar36)[4]) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
  }
  ppppuVar103 = pppppuVar35[1];
  pppppuVar35[1] = (undefined8 ****)((int)ppppuVar103 + -1);
  if (ppppuVar103 == (undefined8 ****)0x0) {
    (**(code **)(ZEXT48((*pppppuVar35)[2]) * 4))(CONCAT44(in_register_20000004,pppppuVar35));
    ppppuVar103 = pppppuVar35[2];
    if ((ppppuVar103 == (undefined8 ****)0x0) ||
       (pppppuVar35[2] = (undefined8 ****)((int)ppppuVar103 + -1),
       ppppuVar103 == (undefined8 ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuVar35)[4]) * 4))(pppppuVar35);
    }
  }
  iVar41 = (int)(undefined8 *)uStack_78;
  if ((undefined8 *)uStack_78 != (undefined8 *)0x0) {
    uStack_78 = uStack_78 & 0xffffffff;
    unnamed_function_14769(iVar41);
  }
code_r0x8014f24d:
  if ((int)uStack_60 < 0) {
    unnamed_function_14769((undefined8 *)uStack_68);
  }
  return;
}



/* F1127   WASM index 1127  Address 0x8014f279 */

undefined4 unnamed_function_1127(char *param1)

{
  undefined4 uVar1;
  
  if (*param1 != '\0') {
    return 0;
  }
  if (param1[1] != '\0') {
    return 1;
  }
  if (param1[2] != '\0') {
    return 2;
  }
  if (param1[3] == '\0') {
    if (param1[4] != '\0') {
      return 4;
    }
    if (param1[5] == '\0') {
      if (param1[6] == '\0') {
        uVar1 = 7;
        if (param1[7] == '\0') {
          uVar1 = 0xffffffff;
        }
        return uVar1;
      }
      return 6;
    }
    return 5;
  }
  return 3;
}



/* F1128   WASM index 1128  Address 0x8014f2d4 */

void unnamed_function_1128(int *param1,int param2,int *param3)

{
  undefined1 auVar1 [16];
  double *pdVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 *puVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 unaff_s1o [16];
  undefined1 auVar28 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dStack_100;
  double dStack_f8;
  double dStack_f0;
  undefined1 auStack_e0 [16];
  double dStack_d0;
  byte abStack_c8 [4];
  byte bStack_c4;
  byte bStack_c3;
  byte bStack_c2;
  byte bStack_c1;
  double adStack_c0 [8];
  double dStack_80;
  undefined1 auStack_78 [16];
  double dStack_68;
  undefined1 auStack_60 [16];
  double dStack_50;
  undefined1 auStack_48 [16];
  double dStack_38;
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  iVar9 = 0;
  iVar10 = 0;
  auVar28 = unaff_s1o._4_12_;
  param3[1] = 0;
  piVar4 = (int *)*param1;
  if (((piVar4 != (int *)0x0) && (piVar5 = (int *)param1[2], piVar5 != (int *)0x0)) &&
     (0 < param1[8])) {
    uVar6 = param1[7] * param1[6];
    uVar7 = uVar6 * 4;
    if ((uVar7 <= (uint)piVar5[1]) && (uVar6 * 8 <= (uint)piVar4[1])) {
      unnamed_function_687(param3,*piVar5,*piVar5 + uVar7,uVar7);
      puVar18 = (undefined4 *)param1[4];
      if (puVar18 == (undefined4 *)0x0) {
        pbVar8 = (byte *)0x0;
      }
      else if ((uint)puVar18[1] < uVar6) {
        pbVar8 = (byte *)0x0;
      }
      else {
        pbVar8 = (byte *)*puVar18;
      }
      pdVar2 = (double *)(param1 + 10);
      do {
        if (*(char *)(param2 + iVar9) == '\x01') {
          auVar26._1_3_ = 0;
          auVar26[0] = iVar9 < param1[8];
          auVar26._4_12_ = auVar28;
        }
        else {
          auVar1._12_4_ = 0;
          auVar1._0_12_ = auVar28;
          auVar26 = auVar1 << 0x20;
        }
        abStack_c8[iVar9] = auVar26[0];
        auVar27._8_8_ = auVar26._8_8_;
        dVar23 = *pdVar2;
        dVar25 = (0.42 - dVar23) * 0.6 + dVar23;
        if (0.42 <= dVar23) {
          dVar25 = dVar23;
        }
        iVar19 = param2 + iVar10;
        dVar15 = dVar25 * *(double *)(iVar19 + 0x18);
        dVar24 = dVar25 * *(double *)(iVar19 + 0x10);
        dVar23 = dVar15;
        if (dVar15 <= dVar24) {
          dVar23 = dVar24;
        }
        dVar25 = *(double *)(iVar19 + 8) * dVar25;
        if (dVar23 <= dVar25) {
          dVar23 = dVar25;
        }
        if (0.75 < dVar23) {
          dVar31 = unnamed_function_14699((dVar23 + -0.75) / -0.18999999999999995);
          dVar23 = ((1.0 - dVar31) * 0.18999999999999995 + 0.75) / dVar23;
          dVar15 = dVar15 * dVar23;
          dVar25 = dVar25 * dVar23;
          dVar24 = dVar24 * dVar23;
        }
        dVar31 = 0.075 - (dVar15 * 0.114 + dVar25 * 0.299 + dVar24 * 0.587);
        dVar23 = 0.0;
        if (0.0 <= dVar31) {
          dVar23 = dVar31;
        }
        *(double *)((int)adStack_c0 + iVar10 + 8) = dVar24 + dVar23;
        *(double *)((int)adStack_c0 + iVar10) = dVar25 + dVar23;
        auVar27._0_8_ = dVar15 + dVar23;
        *(double *)((int)adStack_c0 + iVar10 + 0x10) = auVar27._0_8_;
        auVar28 = auVar27._4_12_;
        pdVar2 = pdVar2 + 1;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x18;
      } while (iVar10 != 0xc0);
      if (uVar6 != 0) {
        iVar9 = 0;
        iVar10 = 0;
        pbVar14 = pbVar8;
        do {
          pbVar11 = (byte *)(*piVar4 + iVar10);
          dVar23 = 0.0;
          dVar24 = 0.0;
          dVar15 = 0.0;
          dVar31 = 0.0;
          dVar34 = 0.0;
          dVar32 = 0.0;
          dVar33 = 0.0;
          dVar25 = 0.0;
          if ((abStack_c8[0] & 1) != 0) {
            dVar23 = (double)*pbVar11 / 255.0;
          }
          if ((abStack_c8[1] & 1) != 0) {
            dVar15 = (double)pbVar11[1] / 255.0;
          }
          if ((abStack_c8[2] & 1) != 0) {
            dVar24 = (double)pbVar11[2] / 255.0;
          }
          if ((abStack_c8[3] & 1) != 0) {
            dVar34 = (double)pbVar11[3] / 255.0;
          }
          if ((bStack_c4 & 1) != 0) {
            dVar31 = (double)pbVar11[4] / 255.0;
          }
          if ((bStack_c3 & 1) != 0) {
            dVar33 = (double)pbVar11[5] / 255.0;
          }
          if ((bStack_c2 & 1) != 0) {
            dVar32 = (double)pbVar11[6] / 255.0;
          }
          if ((bStack_c1 & 1) != 0) {
            dVar25 = (double)pbVar11[7] / 255.0;
          }
          dVar16 = dVar23 + dVar15 + dVar24 + dVar34 + dVar31 + dVar33 + dVar32 + dVar25;
          if (0.00392156862745098 <= dVar16) {
            dVar30 = 0.0;
            dVar25 = dVar25 / dVar16;
            dVar32 = dVar32 / dVar16;
            dVar33 = dVar33 / dVar16;
            dVar31 = dVar31 / dVar16;
            dVar34 = dVar34 / dVar16;
            dVar24 = dVar24 / dVar16;
            dVar15 = dVar15 / dVar16;
            dVar23 = dVar23 / dVar16;
            dStack_d0 = dStack_8 * dVar25 +
                        dStack_20 * dVar32 +
                        dStack_38 * dVar33 +
                        dStack_50 * dVar31 +
                        dStack_68 * dVar34 +
                        dStack_80 * dVar24 + adStack_c0[5] * dVar15 + adStack_c0[2] * dVar23 + 0.0;
            auStack_e0._0_8_ =
                 auStack_18._0_8_ * dVar25 +
                 auStack_30._0_8_ * dVar32 +
                 auStack_48._0_8_ * dVar33 +
                 auStack_60._0_8_ * dVar31 +
                 auStack_78._0_8_ * dVar34 +
                 adStack_c0[6] * dVar24 + adStack_c0[3] * dVar15 + adStack_c0[0] * dVar23 + 0.0;
            auStack_e0._8_8_ =
                 auStack_18._8_8_ * dVar25 +
                 auStack_30._8_8_ * dVar32 +
                 auStack_48._8_8_ * dVar33 +
                 auStack_60._8_8_ * dVar31 +
                 auStack_78._8_8_ * dVar34 +
                 adStack_c0[7] * dVar24 + adStack_c0[4] * dVar15 + adStack_c0[1] * dVar23 + 0.0;
            pbVar11 = (byte *)(*param3 + iVar9);
            pbVar12 = pbVar11 + 2;
            uVar13 = (uint)*pbVar12;
            pbVar20 = pbVar11 + 1;
            uVar21 = (uint)*pbVar20;
            uVar7 = uVar13;
            if (uVar21 <= uVar13) {
              uVar7 = uVar21;
            }
            uVar22 = (uint)*pbVar11;
            if (uVar22 <= uVar7) {
              uVar7 = uVar22;
            }
            if (uVar21 <= uVar13) {
              uVar21 = uVar13;
            }
            uVar13 = uVar22;
            if (uVar22 <= uVar21) {
              uVar13 = uVar21;
            }
            dVar29 = *(double *)(param1 + 0x18) * dVar25 +
                     *(double *)(param1 + 0x16) * dVar32 +
                     *(double *)(param1 + 0x14) * dVar33 +
                     *(double *)(param1 + 0x12) * dVar31 +
                     *(double *)(param1 + 0x10) * dVar34 +
                     *(double *)(param1 + 0xe) * dVar24 +
                     *(double *)(param1 + 0xc) * dVar15 + *(double *)(param1 + 10) * dVar23 + 0.0;
            dVar17 = 0.02;
            if (0.02 <= dVar29) {
              dVar17 = dVar29;
            }
            dVar25 = *(double *)(param1 + 0x28) * dVar25 +
                     *(double *)(param1 + 0x26) * dVar32 +
                     *(double *)(param1 + 0x24) * dVar33 +
                     *(double *)(param1 + 0x22) * dVar31 +
                     *(double *)(param1 + 0x20) * dVar34 +
                     *(double *)(param1 + 0x1e) * dVar24 +
                     *(double *)(param1 + 0x1c) * dVar15 + *(double *)(param1 + 0x1a) * dVar23 + 0.0
            ;
            if (pbVar8 != (byte *)0x0) {
              dVar30 = (double)*pbVar14 / 255.0;
            }
            dVar17 = ((double)(uVar7 + uVar13) / 510.0) / dVar17;
            if (0.0 < dVar25) {
              dVar23 = 1.0;
              if (dVar17 <= 1.0) {
                dVar23 = dVar17;
              }
              dVar17 = (1.0 - dVar25) * dVar23 + dVar25;
            }
            if (0.0 < dVar30) {
              dVar25 = 1.0;
              if (dVar17 <= 1.0) {
                dVar25 = dVar17;
              }
              unnamed_function_1129(auStack_e0,dVar25,&dStack_100);
              dVar25 = 1.0;
              if (dStack_f8 <= 1.0) {
                dVar25 = dStack_f8;
              }
              dVar25 = (1.0 - dVar25) * dVar30 + dStack_f8;
              dVar23 = 1.0;
              if (dStack_100 <= 1.0) {
                dVar23 = dStack_100;
              }
              dVar23 = (1.0 - dVar23) * dVar30 + dStack_100;
              dVar24 = 1.0;
              if (dStack_f0 <= 1.0) {
                dVar24 = dStack_f0;
              }
              dVar24 = (1.0 - dVar24) * dVar30 + dStack_f0;
            }
            else {
              unnamed_function_1129(auStack_e0,dVar17,&dStack_100);
              dVar25 = dStack_f8;
              dVar23 = dStack_100;
              dVar24 = dStack_f0;
            }
            dVar15 = 1.0;
            if (dVar16 <= 1.0) {
              dVar15 = dVar16;
            }
            dVar34 = 1.0 - dVar15;
            dVar31 = 1.0;
            if (dVar23 <= 1.0) {
              dVar31 = dVar23;
            }
            uVar3 = unnamed_function_1194((double)uVar22 * dVar34 + dVar15 * dVar31 * 255.0);
            *pbVar11 = (byte)uVar3;
            dVar23 = 1.0;
            if (dVar25 <= 1.0) {
              dVar23 = dVar25;
            }
            uVar3 = unnamed_function_1194((double)*pbVar20 * dVar34 + dVar15 * dVar23 * 255.0);
            *pbVar20 = (byte)uVar3;
            dVar25 = 1.0;
            if (dVar24 <= 1.0) {
              dVar25 = dVar24;
            }
            uVar3 = unnamed_function_1194((double)*pbVar12 * dVar34 + dVar15 * dVar25 * 255.0);
            *pbVar12 = (byte)uVar3;
          }
          iVar9 = iVar9 + 4;
          iVar10 = iVar10 + 8;
          pbVar14 = pbVar14 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
  }
  return;
}



/* F1129   WASM index 1129  Address 0x8014fb57 */

void unnamed_function_1129(double *param1,double param2,double *param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param1;
  if (param2 <= 1.0) {
    dVar2 = 0.0;
    if (0.0 <= param2) {
      dVar2 = param2;
    }
    dVar5 = param1[2] * 0.114 + dVar1 * 0.299 + param1[1] * 0.587;
    dVar6 = (dVar5 + -0.45) / 0.45;
    dVar3 = 1.0;
    if (dVar6 <= 1.0) {
      dVar3 = dVar6;
    }
    dVar4 = 0.0;
    if (0.0 <= dVar6) {
      dVar4 = dVar3;
    }
    dVar3 = 1.0 - (1.0 - dVar2) * (dVar4 * dVar4 * (3.0 - (dVar4 + dVar4)) * -0.45 + 1.0);
    dVar5 = (dVar5 + -0.04) / 0.26;
    dVar2 = 1.0;
    if (dVar5 <= 1.0) {
      dVar2 = dVar5;
    }
    dVar6 = 0.0;
    if (0.0 <= dVar5) {
      dVar6 = dVar2;
    }
    dVar5 = (param2 + -1.0) * (1.0 - dVar6 * dVar6 * (3.0 - (dVar6 + dVar6))) * 0.14;
    dVar2 = dVar1 * dVar3 + dVar5;
    dVar1 = 0.0;
    if (0.0 <= dVar2) {
      dVar1 = dVar2;
    }
    *param3 = dVar1;
    dVar2 = param1[1] * dVar3 + dVar5;
    dVar1 = 0.0;
    if (0.0 <= dVar2) {
      dVar1 = dVar2;
    }
    param3[1] = dVar1;
    dVar5 = param1[2] * dVar3 + dVar5;
    dVar1 = 0.0;
    if (0.0 <= dVar5) {
      dVar1 = dVar5;
    }
    param3[2] = dVar1;
    return;
  }
  dVar2 = -(param2 + -1.0);
  dVar3 = 1.0 - dVar1;
  if (0.001 < dVar3) {
    dVar1 = unnamed_function_14699((dVar1 * dVar2) / dVar3);
    dVar1 = 1.0 - dVar3 * dVar1;
  }
  else {
    dVar1 = 1.0;
  }
  *param3 = dVar1;
  dVar1 = 1.0 - param1[1];
  if (0.001 < dVar1) {
    dVar3 = unnamed_function_14699((param1[1] * dVar2) / dVar1);
    dVar1 = 1.0 - dVar1 * dVar3;
  }
  else {
    dVar1 = 1.0;
  }
  param3[1] = dVar1;
  dVar1 = 1.0 - param1[2];
  if (0.001 < dVar1) {
    dVar2 = unnamed_function_14699((param1[2] * dVar2) / dVar1);
    dVar1 = 1.0 - dVar1 * dVar2;
  }
  else {
    dVar1 = 1.0;
  }
  param3[2] = dVar1;
  return;
}



/* F1130   WASM index 1130  Address 0x8014fe1f */

void unnamed_function_1130(int *param1,int *param2)

{
  uint uVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  uint param4;
  uint uVar4;
  int *param3;
  int *piVar5;
  uint uVar6;
  
  if (param1 != param2) {
    param1[4] = param2[4];
    if (param2[3] == 0) {
      unnamed_function_1135(param1);
      return;
    }
    uVar1 = param2[1];
    if (uVar1 != param1[1]) {
      if (0x3fffffff < uVar1) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar3 = export::_Znwm(uVar1 << 2);
      param1_00 = *param1;
      *param1 = iVar3;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
      }
      param1[1] = uVar1;
    }
    if ((uVar1 != 0) && (uVar1 << 2 != 0)) {
      memory_fill(0,uVar1 << 2,0,*param1);
    }
    piVar2 = (int *)param2[2];
    iVar3 = param1[2];
    if (iVar3 == 0) {
      unnamed_function_1136(param1,piVar2);
      param1[3] = param2[3];
      return;
    }
    unnamed_function_1137(iVar3 + 8,piVar2 + 2);
    *(int *)(iVar3 + 4) = piVar2[1];
    param4 = *(uint *)(param1[2] + 4);
    uVar4 = popcnt(uVar1);
    if (uVar4 < 2) {
      param4 = param4 & uVar1 - 1;
    }
    else if (uVar1 <= param4) {
      param4 = param4 % uVar1;
    }
    *(int **)(*param1 + param4 * 4) = param1 + 2;
    param3 = (int *)param1[2];
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      do {
        iVar3 = *param3;
        if (iVar3 == 0) goto code_r0x8014ffcf;
        unnamed_function_1137(iVar3 + 8,piVar2 + 2);
        uVar6 = piVar2[1];
        *(uint *)(iVar3 + 4) = uVar6;
        if (uVar4 < 2) {
          uVar6 = uVar6 & uVar1 - 1;
        }
        else if (uVar1 <= uVar6) {
          uVar6 = uVar6 % uVar1;
        }
        if (uVar6 != param4) {
          *(int **)(*param1 + uVar6 * 4) = param3;
          param4 = uVar6;
        }
        param3 = (int *)*param3;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    piVar2 = (int *)*param3;
    if ((int *)*param3 == (int *)0x0) {
      piVar2 = (int *)0x0;
code_r0x8014ffcf:
      unnamed_function_1138(param1,piVar2,param3,param4);
    }
    else {
      do {
        piVar5 = (int *)*piVar2;
        if (*(char *)((int)piVar2 + 0x1f) < '\0') {
          unnamed_function_14769(piVar2[5]);
        }
        if (*(char *)((int)piVar2 + 0x13) < '\0') {
          unnamed_function_14769(piVar2[2]);
        }
        unnamed_function_14769(piVar2);
        piVar2 = piVar5;
      } while (piVar5 != (int *)0x0);
      *param3 = 0;
    }
    param1[3] = param2[3];
  }
  return;
}



/* F1131   WASM index 1131  Address 0x8015003c */

void unnamed_function_1131(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  int iVar2;
  int param1_00;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  iVar1 = unnamed_function_1231(param2,param3,param4);
  unnamed_function_1234(&uStack_c,param2,param3,param4);
  if (iVar1 == 0) {
    unnamed_function_1224(&uStack_c,1);
  }
  iVar1 = *(int *)(param1 + 0x2c);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x30) != 0) {
      iVar2 = *(int *)(param1 + 0x30) * 0x14;
      do {
        param1_00 = *(int *)(iVar1 + iVar2 + -0x14);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar1 + iVar2 + -0x10) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0x14;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x2c);
    }
    *(int *)(param1 + 0x30) = (iVar1 - iVar2) / 0x14;
    unnamed_function_14769(iVar2);
  }
  *(undefined4 *)(param1 + 0x2c) = uStack_c;
  *(undefined8 *)(param1 + 0x30) = uStack_8;
  *(int *)(param1 + 0xfc) = *(int *)(param1 + 0xfc) + 1;
  iVar1 = *(int *)(param1 + 0x154);
  if (*(int *)(param1 + 0x154) == 0) {
    iVar1 = param1;
  }
  if (*(char *)(iVar1 + 0x174) == '\0') {
    *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
  }
  return;
}



/* F1132   WASM index 1132  Address 0x80150131 */

void unnamed_function_1132(int *param1,int *param2,undefined4 *param3,uint param4,int *param5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *param2_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
    }
    else {
      if (param4 == 2) {
        iVar7 = param2[-1];
        if (*(uint *)(*(int *)*param3 + iVar7 * 0x20 + 0xc) <
            *(uint *)(*(int *)*param3 + *param1 * 0x20 + 0xc)) {
          *param5 = iVar7;
          param5[1] = *param1;
          return;
        }
        *param5 = *param1;
        param5[1] = param2[-1];
        return;
      }
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *param5 = *param1;
          piVar6 = param1 + 1;
          if (piVar6 != param2) {
            iVar8 = *(int *)*param3;
            iVar7 = 0;
            piVar5 = param5;
            do {
              if (*(uint *)(iVar8 + *piVar6 * 0x20 + 0xc) < *(uint *)(iVar8 + *piVar5 * 0x20 + 0xc))
              {
                piVar5[1] = *piVar5;
                piVar11 = param5;
                iVar3 = iVar7;
                if (piVar5 != param5) {
                  do {
                    piVar11 = (int *)(iVar3 + (int)param5);
                    if (*(uint *)(iVar8 + piVar11[-1] * 0x20 + 0xc) <=
                        *(uint *)(iVar8 + *piVar6 * 0x20 + 0xc)) break;
                    *piVar11 = piVar11[-1];
                    iVar3 = iVar3 + -4;
                    piVar11 = param5;
                  } while (iVar3 != 0);
                }
                *piVar11 = *piVar6;
              }
              else {
                piVar5[1] = *piVar6;
              }
              iVar7 = iVar7 + 4;
              piVar6 = piVar6 + 1;
              piVar5 = piVar5 + 1;
            } while (piVar6 != param2);
          }
        }
      }
      else {
        uVar12 = param4 >> 1;
        param2_00 = param1 + uVar12;
        unnamed_function_1121(param1,param2_00,param3,uVar12,param5,uVar12);
        unnamed_function_1121
                  (param2_00,param2,param3,param4 - uVar12,param5 + uVar12,param4 - uVar12);
        piVar4 = (int *)*param3;
        piVar6 = param1;
        piVar5 = param2_00;
        piVar11 = param5;
        while (piVar2 = piVar5, piVar2 != param2) {
          bVar1 = *(uint *)(*piVar4 + *piVar6 * 0x20 + 0xc) <=
                  *(uint *)(*piVar4 + *piVar2 * 0x20 + 0xc);
          iVar7 = *piVar2;
          if (bVar1) {
            iVar7 = *piVar6;
          }
          *param5 = iVar7;
          iVar7 = 4;
          if (bVar1) {
            iVar7 = 0;
          }
          piVar5 = (int *)((int)piVar2 + iVar7);
          piVar11 = piVar11 + 1;
          param5 = param5 + 1;
          iVar8 = 0;
          if (bVar1) {
            iVar8 = 4;
          }
          piVar6 = (int *)((int)piVar6 + iVar8);
          if (piVar6 == param2_00) {
            if (param2 == piVar5) {
              return;
            }
            iVar7 = (int)piVar2 + iVar7;
            uVar12 = (int)param2 + (-4 - iVar7);
            if ((0x2b < uVar12) && ((uint)(iVar7 - (int)piVar11) < 0xfffffff1)) {
              uVar9 = (uVar12 >> 2) + 1;
              uVar10 = uVar9 & 0x7ffffffc;
              piVar5 = piVar5 + uVar10;
              iVar8 = 0;
              uVar12 = uVar10;
              do {
                *(undefined1 (*) [16])(iVar8 + (int)param5) = *(undefined1 (*) [16])(iVar8 + iVar7);
                iVar8 = iVar8 + 0x10;
                uVar12 = uVar12 - 4;
              } while (uVar12 != 0);
              param5 = param5 + uVar10;
              if (uVar10 == uVar9) {
                return;
              }
            }
            do {
              *param5 = *piVar5;
              param5 = param5 + 1;
              piVar5 = piVar5 + 1;
            } while (piVar5 != param2);
            return;
          }
        }
        if (piVar6 == param2_00) {
          return;
        }
        uVar12 = (int)param1 + (uVar12 * 4 - (int)piVar6) + -4;
        if ((0x2b < uVar12) && ((uint)((int)piVar6 - (int)piVar11) < 0xfffffff1)) {
          uVar9 = (uVar12 >> 2) + 1;
          uVar10 = uVar9 & 0x7ffffffc;
          iVar7 = 0;
          uVar12 = uVar10;
          do {
            *(undefined1 (*) [16])((int)param5 + iVar7) =
                 *(undefined1 (*) [16])((int)piVar6 + iVar7);
            iVar7 = iVar7 + 0x10;
            uVar12 = uVar12 - 4;
          } while (uVar12 != 0);
          piVar6 = piVar6 + uVar10;
          param5 = param5 + uVar10;
          if (uVar10 == uVar9) {
            return;
          }
        }
        do {
          *param5 = *piVar6;
          param5 = param5 + 1;
          piVar6 = piVar6 + 1;
        } while (piVar6 != param2_00);
      }
    }
  }
  return;
}



/* F1133   WASM index 1133  Address 0x801504aa */

void unnamed_function_1133
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined4 *param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined1 (*param2_00) [16];
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param6 == 0) {
    return;
  }
  while ((param8 < param6 && (param8 < param5))) {
    if (param5 == 0) {
      return;
    }
    iVar5 = *(int *)*param4;
    pauVar3 = param1;
    while (iVar8 = *(int *)*pauVar3,
          *(uint *)(iVar5 + iVar8 * 0x20 + 0xc) <= *(uint *)(iVar5 + *(int *)*param2 * 0x20 + 0xc))
    {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param5 = param5 + -1;
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param6) {
      iVar8 = param6 / 2;
      pauVar2 = (undefined1 (*) [16])(*param2 + iVar8 * 4);
      pauVar4 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar7 = (int)param2 - (int)param1 >> 2;
        pauVar4 = pauVar3;
        do {
          uVar9 = uVar7 >> 1;
          bVar1 = *(uint *)(iVar5 + *(int *)(*pauVar4 + uVar9 * 4) * 0x20 + 0xc) <=
                  *(uint *)(iVar5 + *(int *)*pauVar2 * 0x20 + 0xc);
          if (bVar1) {
            pauVar4 = (undefined1 (*) [16])((int)(*pauVar4 + uVar9 * 4) + 4);
          }
          uVar10 = uVar7 + (uVar9 ^ 0xffffffff);
          uVar7 = uVar9;
          if (bVar1) {
            uVar7 = uVar10;
          }
          param2_00 = pauVar4;
        } while (uVar7 != 0);
      }
      iVar11 = (int)pauVar4 - (int)param1 >> 2;
    }
    else {
      if (param5 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar8;
        return;
      }
      iVar11 = param5 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar11 * 4);
      pauVar2 = param2;
      if (param2 != param3) {
        uVar7 = (int)param3 - (int)param2 >> 2;
        do {
          uVar9 = uVar7 >> 1;
          bVar1 = *(uint *)(iVar5 + *(int *)*param2_00 * 0x20 + 0xc) <=
                  *(uint *)(iVar5 + *(int *)(*pauVar2 + uVar9 * 4) * 0x20 + 0xc);
          pauVar4 = (undefined1 (*) [16])((int)(*pauVar2 + uVar9 * 4) + 4);
          if (bVar1) {
            pauVar4 = pauVar2;
          }
          pauVar2 = pauVar4;
          uVar7 = uVar7 + (uVar9 ^ 0xffffffff);
          if (bVar1) {
            uVar7 = uVar9;
          }
        } while (uVar7 != 0);
      }
      iVar8 = (int)pauVar2 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar2);
    pauVar4 = apauStack_8[0];
    iVar5 = (param6 - (iVar11 + iVar8)) + param5;
    param6 = param6 - iVar8;
    param5 = param5 - iVar11;
    if (iVar11 + iVar8 < iVar5) {
      unnamed_function_1133(pauVar3,param2_00,apauStack_8[0],param4,iVar11,iVar8,param7,param8);
      param1 = pauVar4;
      param2 = pauVar2;
    }
    else {
      unnamed_function_1133(apauStack_8[0],pauVar2,param3,param4,param5,param6,param7,param8);
      param1 = pauVar3;
      param3 = pauVar4;
      param5 = iVar11;
      param6 = iVar8;
      param2 = param2_00;
    }
    if (param6 == 0) {
      return;
    }
  }
  if (param6 < param5) {
    if (param2 == param3) {
      return;
    }
    uVar7 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param7;
    if ((0x1b < uVar7) && ((uint)((int)param2 - (int)param7) < 0xfffffff1)) {
      uVar9 = (uVar7 >> 2) + 1;
      uVar10 = uVar9 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param7 + uVar10 * 4);
      pauVar2 = param7;
      pauVar4 = param2;
      uVar7 = uVar10;
      do {
        *pauVar2 = *pauVar4;
        pauVar2 = pauVar2 + 1;
        pauVar4 = pauVar4 + 1;
        uVar7 = uVar7 - 4;
      } while (uVar7 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar10 * 4);
      if (uVar10 == uVar9) goto code_r0x801508bd;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x801508bd:
    iVar5 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar7 = (int)pauVar3 + (-4 - (int)param7);
        if ((0x2b < uVar7) && (0xe < (uint)((int)pauVar3 + (iVar5 * 4 - (int)param3) + -1))) {
          uVar9 = (uVar7 >> 2) + 1;
          uVar10 = uVar9 & 0x7ffffffc;
          iVar5 = -0x10;
          uVar7 = uVar10;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar5) = *(undefined1 (*) [16])(*pauVar3 + iVar5);
            iVar5 = iVar5 + -0x10;
            uVar7 = uVar7 - 4;
          } while (uVar7 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar10 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar10 * -4);
          if (uVar10 == uVar9) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param7);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar8 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar11 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(uint *)(*(int *)*param4 + iVar8 * 0x20 + 0xc) <=
              *(uint *)(*(int *)*param4 + iVar11 * 0x20 + 0xc);
      if (bVar1) {
        iVar8 = iVar11;
      }
      *(int *)*pauVar2 = iVar8;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar5 = iVar5 + 1;
    } while (param7 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar7 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param7;
  if ((0x1b < uVar7) && ((uint)((int)param1 - (int)param7) < 0xfffffff1)) {
    uVar9 = (uVar7 >> 2) + 1;
    uVar10 = uVar9 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param7 + uVar10 * 4);
    pauVar3 = param7;
    pauVar4 = param1;
    uVar7 = uVar10;
    do {
      *pauVar3 = *pauVar4;
      pauVar3 = pauVar3 + 1;
      pauVar4 = pauVar4 + 1;
      uVar7 = uVar7 - 4;
    } while (uVar7 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar10 * 4);
    if (uVar10 == uVar9) goto code_r0x801505da;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x801505da:
  piVar6 = (int *)*param4;
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param7 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param7,param7,param1);
        return;
      }
      return;
    }
    bVar1 = *(uint *)(*piVar6 + *(int *)*param7 * 0x20 + 0xc) <=
            *(uint *)(*piVar6 + *(int *)*param2 * 0x20 + 0xc);
    iVar5 = *(int *)*param2;
    if (bVar1) {
      iVar5 = *(int *)*param7;
    }
    *(int *)*param1 = iVar5;
    iVar5 = 4;
    if (bVar1) {
      iVar5 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar5);
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar5 = 0;
    if (bVar1) {
      iVar5 = 4;
    }
    param7 = (undefined1 (*) [16])(*param7 + iVar5);
  } while (param7 != pauVar2);
  return;
}



/* F1134   WASM index 1134  Address 0x801509f0 */

void unnamed_function_1134
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  undefined4 *puVar16;
  undefined1 auVar17 [16];
  int iVar18;
  
  if (param2 == param3) {
    param1[1] = (int)param4;
    *param1 = (int)param4;
    return;
  }
  if (param3 == param4) {
    param1[1] = (int)param3;
    *param1 = (int)param2;
    return;
  }
  if (param3 == (undefined1 (*) [16])(*param2 + 4)) {
    iVar4 = (int)param4 - (int)param3;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,(undefined1 (*) [16])(*param2 + 4),param2);
    }
    puVar16 = (undefined4 *)((int)param2 + iVar4);
    *puVar16 = *(undefined4 *)*param2;
  }
  else if (param4 == (undefined1 (*) [16])(*param3 + 4)) {
    iVar4 = (int)(param4[-1] + 0xc) - (int)param2;
    puVar16 = (undefined4 *)((int)param4 - iVar4);
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,param2,puVar16);
    }
    *(undefined4 *)*param2 = *(undefined4 *)(param4[-1] + 0xc);
  }
  else {
    iVar4 = (int)param4 - (int)param3 >> 2;
    iVar18 = (int)param3 - (int)param2 >> 2;
    pauVar6 = param2;
    iVar3 = iVar4;
    if (iVar18 <= iVar4) {
      iVar3 = iVar18;
    }
    while (0 < iVar3) {
      if (iVar4 < iVar18) {
        pauVar15 = (undefined1 (*) [16])(*pauVar6 + iVar18 * 4);
        uVar7 = iVar4 - 1U & 0x3fffffff;
        uVar8 = uVar7 + 1;
        uVar9 = uVar8 & 0x7ffffffc;
        iVar3 = iVar18;
        do {
          iVar18 = iVar3 - iVar4;
          if (iVar4 != 0) {
            puVar10 = (undefined4 *)(*pauVar6 + iVar3 * 4);
            puVar11 = (undefined4 *)((int)pauVar6 + iVar18 * 4);
            puVar16 = puVar10;
            if (2 < uVar7) {
              puVar11 = puVar11 + uVar9;
              pauVar2 = pauVar15;
              uVar13 = uVar9;
              do {
                pauVar12 = (undefined1 (*) [16])((int)pauVar2 + iVar4 * -4);
                auVar17 = *pauVar12;
                *pauVar12 = *pauVar2;
                *pauVar2 = auVar17;
                pauVar2 = pauVar2 + 1;
                uVar13 = uVar13 - 4;
              } while (uVar13 != 0);
              puVar16 = puVar10 + uVar9;
              if (uVar9 == uVar8) goto code_r0x80150c91;
            }
            do {
              uVar14 = *puVar11;
              *puVar11 = *puVar16;
              *puVar16 = uVar14;
              puVar16 = puVar16 + 1;
              puVar11 = puVar11 + 1;
            } while (puVar11 != puVar10);
          }
code_r0x80150c91:
          pauVar15 = (undefined1 (*) [16])((int)pauVar15 + iVar4 * -4);
          iVar3 = iVar18;
        } while (iVar4 < iVar18);
      }
      else {
        iVar5 = iVar18 * 4;
        uVar7 = (iVar5 - 4U >> 2) + 1;
        uVar8 = uVar7 & 0x7ffffffc;
        pauVar15 = pauVar6;
        do {
          pauVar6 = (undefined1 (*) [16])(*pauVar15 + iVar5);
          if (iVar18 != 0) {
            pauVar2 = pauVar6;
            if (0xb < iVar5 - 4U) {
              puVar1 = *pauVar15;
              uVar9 = uVar8;
              do {
                auVar17 = *pauVar15;
                *pauVar15 = *(undefined1 (*) [16])(*pauVar15 + iVar5);
                *(undefined1 (*) [16])(*pauVar15 + iVar5) = auVar17;
                pauVar15 = pauVar15 + 1;
                uVar9 = uVar9 - 4;
              } while (uVar9 != 0);
              pauVar2 = (undefined1 (*) [16])(*pauVar6 + uVar8 * 4);
              pauVar15 = (undefined1 (*) [16])(puVar1 + uVar8 * 4);
              if (uVar8 == uVar7) goto code_r0x80150b8f;
            }
            do {
              uVar14 = *(undefined4 *)*pauVar15;
              *(undefined4 *)*pauVar15 = *(undefined4 *)*pauVar2;
              *(undefined4 *)*pauVar2 = uVar14;
              pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
              pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
            } while (pauVar15 != pauVar6);
          }
code_r0x80150b8f:
          iVar4 = iVar4 - iVar18;
          pauVar15 = pauVar6;
          iVar3 = iVar4;
        } while (iVar18 <= iVar4);
      }
    }
    puVar16 = (undefined4 *)((int)param2 + ((int)param4 - (int)param3));
  }
  param1[1] = (int)param4;
  *param1 = (int)puVar16;
  return;
}



/* F1135   WASM index 1135  Address 0x80150cc3 */

void unnamed_function_1135(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  
  if (param1[3] != 0) {
    param1_00 = (int *)param1[2];
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      if (*(char *)((int)param1_00 + 0x1f) < '\0') {
        unnamed_function_14769(param1_00[5]);
      }
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    param1[2] = 0;
    if ((param1[1] != 0) && (iVar1 = param1[1] << 2, iVar1 != 0)) {
      memory_fill(0,iVar1,0,*param1);
    }
    param1[3] = 0;
  }
  return;
}



/* F1136   WASM index 1136  Address 0x80150d4f */

void unnamed_function_1136(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint param4;
  uint uVar3;
  
  uVar2 = param2[1];
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  puVar1[1] = uVar2;
  *puVar1 = 0;
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param2[2],param2[3]);
  }
  else {
    puVar1[4] = param2[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param2 + 2);
  }
  if (*(char *)((int)param2 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param2[5],param2[6]);
  }
  else {
    puVar1[7] = param2[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param2 + 5);
  }
  param1[2] = (int)puVar1;
  param4 = puVar1[1];
  uVar3 = param1[1];
  if ((uVar3 & uVar3 - 1) == 0) {
    param4 = param4 & uVar3 - 1;
  }
  else if (uVar3 <= param4) {
    param4 = param4 % uVar3;
  }
  *(int **)(*param1 + param4 * 4) = param1 + 2;
  unnamed_function_1138(param1,*param2,param1[2],param4);
  return;
}



/* F1137   WASM index 1137  Address 0x80150e50 */

void unnamed_function_1137(undefined8 *param1,int *param2)

{
  int iVar1;
  undefined8 *param1_00;
  int *piVar2;
  int iVar3;
  
  if ((int *)param1 != param2) {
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
      *(int *)(param1 + 1) = param2[2];
      *param1 = *(undefined8 *)param2;
    }
    param1_00 = (undefined8 *)((int)param1 + 0xc);
    iVar1 = (int)*(char *)((int)param2 + 0x17);
    if (*(char *)((int)param1 + 0x17) < '\0') {
      piVar2 = (int *)param2[3];
      if (-1 < iVar1) {
        piVar2 = param2 + 3;
      }
      iVar3 = param2[4];
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar2,iVar3);
      return;
    }
    if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,param2[3],param2[4]);
      return;
    }
    *(int *)((int)param1 + 0x14) = param2[5];
    *param1_00 = *(undefined8 *)(param2 + 3);
  }
  return;
}



/* F1138   WASM index 1138  Address 0x80150f2f */

void unnamed_function_1138(int *param1,int *param2,undefined4 *param3,uint param4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param2 != (int *)0x0) {
    uVar2 = param1[1];
    uVar3 = popcnt(uVar2);
    do {
      iVar4 = param2[1];
      puVar1 = (undefined4 *)export::_Znwm(0x20);
      puVar1[1] = iVar4;
      *puVar1 = 0;
      if (*(char *)((int)param2 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar1 + 2,param2[2],param2[3]);
      }
      else {
        puVar1[4] = param2[4];
        *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param2 + 2);
      }
      if (*(char *)((int)param2 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar1 + 5,param2[5],param2[6]);
      }
      else {
        puVar1[7] = param2[7];
        *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param2 + 5);
      }
      uVar5 = puVar1[1];
      if (uVar3 < 2) {
        uVar5 = uVar5 & uVar2 - 1;
      }
      else if (uVar2 <= uVar5) {
        uVar5 = uVar5 % uVar2;
      }
      if (param4 != uVar5) {
        *(undefined4 **)(*param1 + uVar5 * 4) = param3;
        param4 = uVar5;
      }
      *param3 = puVar1;
      param2 = (int *)*param2;
      param3 = puVar1;
    } while (param2 != (int *)0x0);
  }
  return;
}



/* F1139   WASM index 1139  Address 0x80151040 */

void unnamed_function_1139(int param1,int param2,uint param3,int param4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint param3_00;
  
  iVar3 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      memory_copy(0,0,0x50,param1,param4);
    }
    else {
      if (param3 == 2) {
        if (*(double *)(param1 + 0x40) < *(double *)(param2 + -0x10)) {
          memory_copy(0,0,0x50,param2 + -0x50,param4);
          memory_copy(0,0,0x50,param1,param4 + 0x50);
          return;
        }
        memory_copy(0,0,0x50,param1,param4);
        memory_copy(0,0,0x50,param2 + -0x50,param4 + 0x50);
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          memory_copy(0,0,0x50,param1,param4);
          iVar6 = param4;
          while (iVar1 = param1 + 0x50, iVar1 != param2) {
            iVar2 = iVar6 + 0x50;
            if (*(double *)(iVar6 + 0x40) < *(double *)(param1 + 0x90)) {
              memory_copy(0,0,0x50,iVar6,iVar2);
              iVar5 = iVar3;
              iVar4 = param4;
              if (iVar6 != param4) {
                do {
                  iVar4 = iVar5 + param4;
                  if (*(double *)(param1 + 0x90) <= *(double *)(iVar4 + -0x10)) break;
                  iVar5 = iVar5 + -0x50;
                  memory_copy(0,0,0x4e,iVar5 + param4,iVar4);
                  iVar4 = param4;
                } while (iVar5 != 0);
              }
              memory_copy(0,0,0x4e,iVar1,iVar4);
            }
            else {
              memory_copy(0,0,0x50,iVar1,iVar2);
            }
            iVar3 = iVar3 + 0x50;
            param1 = iVar1;
            iVar6 = iVar2;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        iVar6 = param1 + param3_00 * 0x50;
        unnamed_function_1117(param1,iVar6,param3_00,param4,param3_00);
        unnamed_function_1117
                  (iVar6,param2,param3 - param3_00,param4 + param3_00 * 0x50,param3 - param3_00);
        iVar3 = iVar6;
        do {
          if (param2 == iVar3) {
            if (param1 == iVar6) {
              return;
            }
            iVar3 = 0;
            do {
              memory_copy(0,0,0x50,param1 + iVar3,iVar3 + param4);
              iVar3 = iVar3 + 0x50;
            } while (param1 + iVar3 != iVar6);
            return;
          }
          if (*(double *)(param1 + 0x40) < *(double *)(iVar3 + 0x40)) {
            memory_copy(0,0,0x50,iVar3,param4);
            iVar3 = iVar3 + 0x50;
          }
          else {
            memory_copy(0,0,0x50,param1,param4);
            param1 = param1 + 0x50;
          }
          param4 = param4 + 0x50;
        } while (param1 != iVar6);
        if (param2 != iVar3) {
          iVar6 = 0;
          do {
            memory_copy(0,0,0x50,iVar6 + iVar3,iVar6 + param4);
            iVar6 = iVar6 + 0x50;
          } while (iVar3 + iVar6 != param2);
        }
      }
    }
  }
  return;
}



/* F1140   WASM index 1140  Address 0x80151278 */

void unnamed_function_1140
               (int param1,int param2,int param3,int param4,int param5,int param6,int param7)

{
  bool bVar1;
  int param2_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_50 [80];
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar15 = 0;
      iVar14 = -param4;
      while (iVar9 = param1 + iVar15, *(double *)(param2 + 0x40) <= *(double *)(iVar9 + 0x40)) {
        iVar15 = iVar15 + 0x50;
        iVar14 = iVar14 + 1;
        if (iVar14 == 0) {
          return;
        }
      }
      if (-iVar14 < param5) {
        iVar4 = param5 / 2;
        param2_00 = param2 + iVar4 * 0x50;
        iVar2 = iVar9;
        if (param2 != iVar9) {
          uVar3 = ((param2 - param1) - iVar15) / 0x50;
          do {
            uVar12 = uVar3 >> 1;
            iVar11 = iVar2 + uVar12 * 0x50;
            bVar1 = *(double *)(param2_00 + 0x40) <= *(double *)(iVar11 + 0x40);
            if (bVar1) {
              iVar2 = iVar11 + 0x50;
            }
            uVar10 = uVar3 + (uVar12 ^ 0xffffffff);
            uVar3 = uVar12;
            if (bVar1) {
              uVar3 = uVar10;
            }
          } while (uVar3 != 0);
        }
        iVar11 = (iVar2 - (param1 + iVar15)) / 0x50;
      }
      else {
        if (iVar14 == -1) {
          memory_copy(0,0,0x50,param1 + iVar15,auStack_50);
          memory_copy(0,0,0x4e,param2,param1 + iVar15);
          memory_copy(0,0,0x4e,auStack_50,param2);
          return;
        }
        iVar11 = -iVar14 / 2;
        iVar2 = param1 + iVar11 * 0x50;
        param2_00 = param2;
        if (param2 != param3) {
          uVar3 = (param3 - param2) / 0x50;
          do {
            uVar12 = uVar3 >> 1;
            iVar4 = param2_00 + uVar12 * 0x50;
            bVar1 = *(double *)(iVar4 + 0x40) <= *(double *)(iVar2 + iVar15 + 0x40);
            iVar4 = iVar4 + 0x50;
            if (bVar1) {
              iVar4 = param2_00;
            }
            param2_00 = iVar4;
            uVar3 = uVar3 + (uVar12 ^ 0xffffffff);
            if (bVar1) {
              uVar3 = uVar12;
            }
          } while (uVar3 != 0);
        }
        iVar2 = iVar2 + iVar15;
        iVar4 = (param2_00 - param2) / 0x50;
      }
      param1 = param2_00;
      if ((param2 != iVar2) && (param1 = iVar2, param2 != param2_00)) {
        if (param2 == iVar2 + 0x50) {
          memory_copy(0,0,0x50,iVar2,auStack_50);
          iVar15 = (param2_00 - param2) + -2;
          if (iVar15 != 0) {
            memory_copy(0,0,iVar15,iVar2 + 0x50,iVar2);
          }
          param1 = (param2_00 - param2) + iVar2;
          memory_copy(0,0,0x4e,auStack_50,param1);
        }
        else if (param2_00 == param2 + 0x50) {
          iVar15 = param2_00 + -0x50;
          memory_copy(0,0,0x50,iVar15,auStack_50);
          param1 = param2_00 + ((iVar15 - iVar2) / -0x50) * 0x50;
          if ((iVar15 != iVar2) && (iVar15 = (iVar15 - iVar2) + -2, iVar15 != 0)) {
            memory_copy(0,0,iVar15,iVar2,param1);
          }
          memory_copy(0,0,0x4e,auStack_50,iVar2);
        }
        else {
          iVar15 = (param2_00 - param2) / 0x50;
          iVar13 = (param2 - iVar2) / 0x50;
          iVar5 = iVar2;
          iVar8 = iVar15;
          if (iVar13 <= iVar15) {
            iVar8 = iVar13;
          }
          while (0 < iVar8) {
            if (iVar15 < iVar13) {
              uVar3 = iVar15 * 0x50 - 0x50;
              iVar8 = iVar13;
              do {
                iVar13 = iVar8 - iVar15;
                if (iVar15 != 0) {
                  iVar6 = iVar5 + iVar8 * 0x50;
                  iVar7 = iVar5 + iVar13 * 0x50;
                  iVar8 = iVar6;
                  if ((uVar3 / 0x50 & 1) == 0) {
                    memory_copy(0,0,0x50,iVar7,auStack_50);
                    memory_copy(0,0,0x4e,iVar6,iVar7);
                    memory_copy(0,0,0x4e,auStack_50,iVar6);
                    iVar7 = iVar7 + 0x50;
                    iVar8 = iVar6 + 0x50;
                  }
                  if (0x4f < uVar3) {
                    do {
                      memory_copy(0,0,0x50,iVar7,auStack_50);
                      memory_copy(0,0,0x4e,iVar8,iVar7);
                      memory_copy(0,0,0x4e,auStack_50,iVar8);
                      memory_copy(0,0,0x50,iVar7 + 0x50,auStack_50);
                      memory_copy(0,0,0x4e,iVar8 + 0x50,iVar7 + 0x50);
                      memory_copy(0,0,0x4e,auStack_50,iVar8 + 0x50);
                      iVar8 = iVar8 + 0xa0;
                      iVar7 = iVar7 + 0xa0;
                    } while (iVar7 != iVar6);
                  }
                }
                iVar8 = iVar13;
              } while (iVar15 < iVar13);
            }
            else {
              uVar3 = iVar13 * 0x50 - 0x50;
              iVar7 = iVar5;
              do {
                iVar5 = iVar7 + iVar13 * 0x50;
                if (iVar13 != 0) {
                  iVar8 = iVar5;
                  if ((uVar3 / 0x50 & 1) == 0) {
                    memory_copy(0,0,0x50,iVar7,auStack_50);
                    memory_copy(0,0,0x4e,iVar5,iVar7);
                    memory_copy(0,0,0x4e,auStack_50,iVar5);
                    iVar7 = iVar7 + 0x50;
                    iVar8 = iVar5 + 0x50;
                  }
                  if (0x4f < uVar3) {
                    do {
                      memory_copy(0,0,0x50,iVar7,auStack_50);
                      memory_copy(0,0,0x4e,iVar8,iVar7);
                      memory_copy(0,0,0x4e,auStack_50,iVar8);
                      memory_copy(0,0,0x50,iVar7 + 0x50,auStack_50);
                      memory_copy(0,0,0x4e,iVar8 + 0x50,iVar7 + 0x50);
                      memory_copy(0,0,0x4e,auStack_50,iVar8 + 0x50);
                      iVar8 = iVar8 + 0xa0;
                      iVar7 = iVar7 + 0xa0;
                    } while (iVar7 != iVar5);
                  }
                }
                iVar15 = iVar15 - iVar13;
                iVar7 = iVar5;
                iVar8 = iVar15;
              } while (iVar13 <= iVar15);
            }
          }
          param1 = iVar2 + (param2_00 - param2);
        }
      }
      iVar15 = param5 - iVar4;
      param4 = -(iVar14 + iVar11);
      if (iVar4 + iVar11 < (param5 - (iVar4 + iVar11)) - iVar14) {
        unnamed_function_1140(iVar9,iVar2,param1,iVar11,iVar4,param6,param7);
      }
      else {
        unnamed_function_1140(param1,param2_00,param3,param4,iVar15,param6,param7);
        param2_00 = iVar2;
        param3 = param1;
        param4 = iVar11;
        iVar15 = iVar4;
        param1 = iVar9;
      }
      param2 = param2_00;
      param5 = iVar15;
      if (iVar15 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar14 = 0;
      do {
        memory_copy(0,0,0x50,param2 + iVar14,param6 + iVar14);
        iVar14 = iVar14 + 0x50;
      } while (param2 + iVar14 != param3);
      iVar14 = param6 + iVar14;
      do {
        param3 = param3 + -0x50;
        if (param1 == param2) {
          iVar15 = 0;
          do {
            iVar9 = iVar15 + param3;
            iVar15 = iVar15 + -0x50;
            memory_copy(0,0,0x4e,iVar14 + iVar15,iVar9);
          } while (iVar14 + iVar15 != param6);
          return;
        }
        bVar1 = *(double *)(iVar14 + -0x10) <= *(double *)(param2 + -0x10);
        iVar15 = param2 + -0x50;
        if (bVar1) {
          iVar15 = iVar14 + -0x50;
        }
        memory_copy(0,0,0x4e,iVar15,param3);
        iVar15 = param2 + -0x50;
        if (bVar1) {
          iVar14 = iVar14 + -0x50;
          iVar15 = param2;
        }
        param2 = iVar15;
      } while (param6 != iVar14);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar14 = 0;
    do {
      memory_copy(0,0,0x50,param1 + iVar14,param6 + iVar14);
      iVar14 = iVar14 + 0x50;
    } while (param1 + iVar14 != param2);
    iVar15 = param6;
    do {
      if (param2 == param3) {
        iVar14 = (param6 - iVar15) + iVar14 + -2;
        if (iVar14 == 0) {
          return;
        }
        memory_copy(0,0,iVar14,iVar15,param1);
        return;
      }
      if (*(double *)(iVar15 + 0x40) < *(double *)(param2 + 0x40)) {
        memory_copy(0,0,0x4e,param2,param1);
        param2 = param2 + 0x50;
      }
      else {
        memory_copy(0,0,0x4e,iVar15,param1);
        iVar15 = iVar15 + 0x50;
      }
      param1 = param1 + 0x50;
    } while (iVar15 != param6 + iVar14);
  }
  return;
}



/* F1141   WASM index 1141  Address 0x801518f7 */

double unnamed_function_1141(void)

{
  ulonglong uStack_8;
  
  uStack_8 = 0;
  unnamed_function_14689(&uStack_8,8);
  return (double)(uStack_8 >> 0xb) * 1.1102230246251565e-16;
}



/* F1142   WASM index 1142  Address 0x80151932 */

void unnamed_function_1142(undefined4 param1)

{
  if (*(uint *)(iRam001df780 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001df780 + 4) * 4))(uRam001df774);
  }
  return;
}



/* F1143   WASM index 1143  Address 0x80151953 */

void unnamed_function_1143(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int param1_00;
  uint uVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0xccccccc < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0xccccccc;
  if ((uint)piVar1[2] < 0x6666666) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0xccccccc < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x14);
  }
  iVar2 = iVar2 * 0x14;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  *(undefined4 *)pauVar7[1] = *(undefined4 *)pauVar4[1];
  *pauVar7 = *pauVar4;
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
  *(undefined1 **)*param1 = pauVar7[1] + 4;
  return;
}



/* F1144   WASM index 1144  Address 0x80151a29 */

void unnamed_function_1144
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined1 auVar7 [16];
  uint param3_00;
  undefined1 (*pauVar8) [16];
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      pauVar1 = (undefined1 (*) [16])(param2[-2] + 0xc);
      if (*(int *)*param1 < *(int *)*pauVar1) {
        uVar2 = *(undefined4 *)param1[1];
        *(undefined4 *)param1[1] = *(undefined4 *)(param2[-1] + 0xc);
        auVar7 = *param1;
        *param1 = *pauVar1;
        *pauVar1 = auVar7;
        *(undefined4 *)(param2[-1] + 0xc) = uVar2;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar1 = param1;
      if (param1 != param2) {
        while( true ) {
          pauVar6 = (undefined1 (*) [16])(pauVar1[1] + 4);
          if (pauVar6 == param2) break;
          iVar5 = *(int *)(pauVar1[1] + 4);
          if (*(int *)*pauVar1 < iVar5) {
            auVar7 = *(undefined1 (*) [16])(pauVar1[1] + 8);
            *(undefined4 *)((pauVar1 + 1)[1] + 4) = *(undefined4 *)pauVar1[1];
            *pauVar6 = *pauVar1;
            iVar3 = iVar4;
            pauVar8 = param1;
            if (pauVar1 != param1) {
              do {
                pauVar8 = (undefined1 (*) [16])(*param1 + iVar3);
                if (iVar5 <= *(int *)*(undefined1 (*) [16])(pauVar8[-2] + 0xc)) break;
                *(undefined4 *)pauVar8[1] = *(undefined4 *)(pauVar8[-1] + 0xc);
                *pauVar8 = *(undefined1 (*) [16])(pauVar8[-2] + 0xc);
                iVar3 = iVar3 + -0x14;
                pauVar8 = param1;
              } while (iVar3 != 0);
            }
            *(undefined1 (*) [16])(*pauVar8 + 4) = auVar7;
            *(int *)*pauVar8 = iVar5;
          }
          iVar4 = iVar4 + 0x14;
          pauVar1 = pauVar6;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      iVar5 = (int)param1 + param3_00 * 0x14;
      if (param5 < (int)param3) {
        unnamed_function_1144(param1,(undefined1 (*) [16])iVar5,param3_00,param4,param5);
        unnamed_function_1144((undefined1 (*) [16])iVar5,param2,iVar4,param4,param5);
        unnamed_function_1156(param1,iVar5,param2,param3_00,iVar4,param4,param5);
        return;
      }
      unnamed_function_1155(param1,iVar5,param3_00,param4);
      pauVar8 = (undefined1 (*) [16])((int)param4 + param3_00 * 0x14);
      unnamed_function_1155(iVar5,param2,iVar4,pauVar8);
      pauVar6 = (undefined1 (*) [16])((int)param4 + param3 * 0x14);
      pauVar1 = pauVar8;
      do {
        if (pauVar1 == pauVar6) {
          if (pauVar8 == param4) {
            return;
          }
          iVar4 = 0;
          do {
            *(undefined4 *)((undefined1 (*) [16])(*param1 + iVar4))[1] =
                 *(undefined4 *)((undefined1 (*) [16])(*param4 + iVar4))[1];
            *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*param4 + iVar4);
            iVar5 = iVar4 + 4;
            iVar4 = iVar4 + 0x14;
          } while ((undefined1 (*) [16])(param4[1] + iVar5) != pauVar8);
          return;
        }
        if (*(int *)*param4 < *(int *)*pauVar1) {
          *(undefined4 *)param1[1] = *(undefined4 *)pauVar1[1];
          *param1 = *pauVar1;
          pauVar1 = (undefined1 (*) [16])(pauVar1[1] + 4);
        }
        else {
          *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
          *param1 = *param4;
          param4 = (undefined1 (*) [16])(param4[1] + 4);
        }
        param1 = (undefined1 (*) [16])(param1[1] + 4);
      } while (pauVar8 != param4);
      if (pauVar1 != pauVar6) {
        iVar4 = 0;
        do {
          *(undefined4 *)((undefined1 (*) [16])(*param1 + iVar4))[1] =
               *(undefined4 *)((undefined1 (*) [16])(*pauVar1 + iVar4))[1];
          *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*pauVar1 + iVar4);
          iVar5 = iVar4 + 4;
          iVar4 = iVar4 + 0x14;
        } while ((undefined1 (*) [16])(pauVar1[1] + iVar5) != pauVar6);
      }
    }
  }
  return;
}



/* F1145   WASM index 1145  Address 0x80151cab */

undefined4
unnamed_function_1145
          (int *param1,uint param2,uint param3,double param4,double param5,double param6,
          double param7,uint *param8)

{
  ushort uVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  undefined4 uVar12;
  uint uVar13;
  int param1_00;
  uint param1_01;
  uint param1_02;
  uint param1_03;
  longlong *plVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  uint uVar18;
  short *psVar19;
  short *psVar20;
  ushort *puVar21;
  short *psVar22;
  longlong lVar23;
  longlong lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  longlong lVar30;
  longlong lVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  short sVar35;
  short sVar36;
  ushort uVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  double dVar42;
  double dVar43;
  longlong lVar44;
  longlong lVar45;
  double dVar46;
  longlong lStack_48;
  undefined8 uStack_40;
  longlong lStack_38;
  longlong lStack_30;
  longlong lStack_28;
  longlong *plStack_20;
  int iStack_1c;
  int iStack_18;
  longlong *plStack_14;
  undefined8 uStack_10;
  longlong **pplStack_8;
  
  param1_01 = 0;
  param1_02 = 0;
  param1_03 = 0;
  param1_00 = 0;
  lVar23 = (longlong)(int)param2;
  lVar24 = lVar23 * (int)param3;
  lVar44 = lVar24;
  if (lVar24 < 1) {
    lVar44 = 0;
  }
  iVar41 = (int)lVar44;
  if (iVar41 != 0) {
    if (iVar41 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    param1_00 = export::_Znwm(iVar41);
    memory_fill(0,iVar41,0,param1_00);
  }
  param8[3] = 0xffffffff;
  param8[2] = param3;
  param8[1] = 0xffffffff;
  *param8 = param2;
  if (param2 == 0) {
    uVar15 = 0;
  }
  else {
    if ((int)param2 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar41 = param2 << 1;
    param1_01 = export::_Znwm(iVar41);
    bVar2 = iVar41 != 0;
    if (bVar2) {
      memory_fill(0,iVar41,0xff,param1_01);
    }
    param1_02 = export::_Znwm(iVar41);
    if (bVar2) {
      memory_fill(0,iVar41,0xff,param1_02);
    }
    param1_03 = export::_Znwm(iVar41);
    if (bVar2) {
      memory_fill(0,iVar41,0xff,param1_03);
    }
    uVar15 = iVar41 >> 1;
  }
  auVar32._0_8_ = param5 + param7 * -3.0 + 0.5;
  auVar32._8_8_ = param4 + param6 * -3.0 + 0.5;
  auVar32 = f64x2_floor(auVar32);
  dVar25 = auVar32._0_8_;
  auVar33 = f64x2_gt(ZEXT816(0),auVar32);
  dVar42 = FLOOR(param7 * 3.0 + param5 + 0.5);
  dVar43 = FLOOR(param6 * 3.0 + param4 + 0.5);
  dVar46 = (double)(int)param2;
  lVar44 = (longlong)(FLOOR(param5 + 0.5) * dVar46 + FLOOR(param4 + 0.5));
  if ((-1 < lVar44) && (lVar44 < lVar24)) {
    *(undefined1 *)(param1_00 + (int)lVar44) = 1;
  }
  if ((auVar33._0_4_ & 1) == 0) {
    dVar25 = 0.0;
  }
  dVar3 = auVar32._8_8_;
  if ((auVar33._8_4_ & 1) == 0) {
    dVar3 = 0.0;
  }
  if ((double)(int)param3 + -1.0 <= dVar42) {
    dVar42 = (double)(int)param3 + -1.0;
  }
  if (dVar46 + -1.0 <= dVar43) {
    dVar43 = dVar46 + -1.0;
  }
  plVar14 = (longlong *)export::_Znwm(8);
  *plVar14 = lVar44;
  iStack_1c = 1;
  iStack_18 = 1;
  auVar33[8] = SUB81(param5,0);
  auVar33._0_8_ = param5;
  auVar33[9] = (char)((ulonglong)param5 >> 8);
  auVar33[10] = (char)((ulonglong)param5 >> 0x10);
  auVar33[0xb] = (char)((ulonglong)param5 >> 0x18);
  auVar33[0xc] = (char)((ulonglong)param5 >> 0x20);
  auVar33[0xd] = (char)((ulonglong)param5 >> 0x28);
  auVar33[0xe] = (char)((ulonglong)param5 >> 0x30);
  auVar33[0xf] = (char)((ulonglong)param5 >> 0x38);
  auVar34._0_8_ = -param7 * 0.5 + param5 + 0.5;
  auVar34._8_8_ = param7 * 0.5 + auVar33._8_8_ + 0.5;
  auVar32 = f64x2_floor(auVar34);
  plStack_20 = plVar14;
  if (auVar32._0_8_ <= auVar32._8_8_) {
    iVar38 = -1;
    dVar29 = -1.0;
    iVar41 = 1;
    do {
      dVar28 = auVar32._0_8_;
      do {
        if ((dVar25 <= dVar28) && (dVar4 = FLOOR(dVar29 * param6 + param4 + 0.5), dVar28 <= dVar42))
        {
          while( true ) {
            if ((param6 * 1.7 < ABS(dVar4 - param4)) || ((dVar4 < dVar3 || (dVar43 < dVar4))))
            goto code_r0x80152151;
            uStack_10 = (longlong)(dVar28 * dVar46 + dVar4);
            if (uStack_10 < 0) {
              dVar27 = NAN;
            }
            else {
              uVar18 = (uint)(uStack_10 << 2);
              if (((uVar18 | 3) < (uint)param1[1]) && (*(byte *)(*param1 + (uVar18 | 3)) < 0x81))
              goto code_r0x80152151;
              dVar27 = NAN;
              dVar26 = NAN;
              if (uVar18 < (uint)param1[1]) {
                dVar26 = (double)*(byte *)(*param1 + uVar18);
              }
              if ((uVar18 | 1) < (uint)param1[1]) {
                dVar27 = dVar26 * 0.2126 + (double)*(byte *)(*param1 + (uVar18 | 1)) * 0.7152;
              }
              if ((uVar18 | 2) < (uint)param1[1]) {
                dVar27 = (double)*(byte *)(*param1 + (uVar18 | 2)) * 0.0722 + dVar27;
              }
              else {
                dVar27 = NAN;
              }
            }
            if (0.6 < dVar27 / 255.0) break;
            dVar4 = dVar4 + dVar29;
          }
          pcVar16 = (char *)(param1_00 + (int)uStack_10);
          if (*pcVar16 == '\0') {
            *pcVar16 = '\x01';
            plVar14 = plVar14 + iVar41;
            lStack_48 = CONCAT44(lStack_48._4_4_,plVar14);
            lStack_38 = CONCAT44(lStack_38._4_4_,&plStack_20);
            uStack_40 = CONCAT44(&uStack_10,&lStack_48);
            if (iVar41 == iStack_18) {
              unnamed_function_339(&uStack_40);
              plVar14 = (longlong *)lStack_48;
            }
            else {
              *plVar14 = uStack_10;
              plVar14 = plVar14 + 1;
            }
            iVar41 = (int)plVar14 - (int)plStack_20 >> 3;
            plVar14 = plStack_20;
            iStack_1c = iVar41;
          }
        }
code_r0x80152151:
        dVar28 = dVar28 + 1.0;
      } while (dVar28 <= auVar32._8_8_);
      dVar29 = dVar29 + 2.0;
      bVar2 = iVar38 < 0;
      iVar38 = iVar38 + 2;
    } while (bVar2);
    if (iVar41 == 0) goto code_r0x80152519;
  }
  else {
    iVar41 = 1;
  }
  do {
    iStack_1c = iVar41 * 8 + -8 >> 3;
    lVar44 = plVar14[iVar41 + -1];
    lVar45 = lVar44 / lVar23;
    lVar30 = lVar44 - lVar45 * lVar23;
    uVar18 = (uint)lVar30;
    if (lVar30 < (int)*param8) {
      *param8 = uVar18;
    }
    if ((int)param8[1] < lVar30) {
      param8[1] = uVar18;
    }
    if (lVar45 < (int)param8[2]) {
      param8[2] = (uint)lVar45;
    }
    if ((int)param8[3] < lVar45) {
      param8[3] = (uint)lVar45;
    }
    if (-1 < lVar30) {
      iVar41 = uVar18 * 2;
      lVar31 = (longlong)*(short *)(param1_01 + iVar41);
      sVar35 = (short)lVar45;
      if (lVar31 < 0 || lVar31 < lVar45) {
        *(short *)(param1_01 + iVar41) = sVar35;
      }
      lVar31 = (longlong)*(short *)(iVar41 + param1_02);
      if (lVar31 < 0 || lVar45 < lVar31) {
        *(short *)(iVar41 + param1_02) = sVar35;
      }
      if (-1 < lVar44) {
        uVar18 = (int)lVar44 * 4;
        uVar40 = uVar18 | 3;
        if ((((uVar40 < (uint)param1[1]) && (0x80 < *(byte *)(uVar40 + *param1))) &&
            (pbVar17 = (byte *)(uVar18 + *param1),
            0.25 < ((double)pbVar17[2] * 0.0722 +
                   (double)*pbVar17 * 0.2126 + (double)pbVar17[1] * 0.7152) / 255.0)) &&
           (lVar31 = (longlong)*(short *)(iVar41 + param1_03), lVar31 < 0 || lVar45 < lVar31)) {
          *(short *)(iVar41 + param1_03) = sVar35;
        }
      }
    }
    lStack_28 = -1;
    if (lVar45 < (int)(param3 - 1)) {
      lStack_28 = lVar44 + lVar23;
    }
    lStack_30 = -1;
    if (0 < lVar45) {
      lStack_30 = lVar44 - lVar23;
    }
    lStack_38 = -1;
    if (lVar30 < (int)(param2 - 1)) {
      lStack_38 = lVar44 + 1;
    }
    uStack_40 = -1;
    if (0 < lVar30) {
      uStack_40 = lVar44 + -1;
    }
    iVar38 = 0;
    iVar41 = iStack_1c;
    do {
      lStack_48 = *(longlong *)((int)&uStack_40 + iVar38);
      if (-1 < lStack_48) {
        iVar39 = (int)lStack_48;
        if ((lStack_48 >= lVar24) || (*(char *)(param1_00 + iVar39) == '\0')) {
          dVar46 = (double)(ulonglong)(lStack_48 - (lStack_48 / lVar23) * lVar23);
          if (((dVar3 <= dVar46) &&
              ((dVar46 <= dVar43 && (dVar29 = (double)(lStack_48 / lVar23), dVar25 <= dVar29)))) &&
             (dVar29 <= dVar42)) {
            dVar46 = (dVar46 - param4) / param6;
            dVar29 = (dVar29 - param5) / param7;
            dVar46 = dVar46 * dVar46 + dVar29 * dVar29;
            uVar18 = iVar39 * 4 | 3;
            if ((uVar18 < (uint)param1[1]) && (0x80 < *(byte *)(uVar18 + *param1))) {
              if ((dVar46 <= 1.0) ||
                 (pbVar17 = (byte *)(iVar39 * 4 + *param1),
                 0.6 < ((double)pbVar17[2] * 0.0722 +
                       (double)*pbVar17 * 0.2126 + (double)pbVar17[1] * 0.7152) / 255.0)) {
code_r0x80152483:
                if (lStack_48 < lVar24) {
                  *(undefined1 *)(iVar39 + param1_00) = 1;
                }
                plStack_14 = plVar14 + iVar41;
                pplStack_8 = &plStack_20;
                uStack_10 = CONCAT44(&lStack_48,&plStack_14);
                if (iVar41 == iStack_18) {
                  unnamed_function_339(&uStack_10);
                  plVar14 = plStack_14;
                }
                else {
                  *plStack_14 = lStack_48;
                  plVar14 = plStack_14 + 1;
                }
                iVar41 = (int)plVar14 - (int)plStack_20 >> 3;
                plVar14 = plStack_20;
                iStack_1c = iVar41;
              }
            }
            else if (dVar46 <= 1.0) goto code_r0x80152483;
          }
        }
      }
      iVar38 = iVar38 + 8;
    } while (iVar38 != 0x20);
  } while (iVar41 != 0);
code_r0x80152519:
  uVar18 = param8[1];
  if (((((int)uVar18 < 0) || (uVar40 = *param8, (double)(int)uVar40 <= dVar3)) ||
      (dVar43 <= (double)uVar18)) ||
     (((double)(int)param8[2] <= dVar25 || (dVar42 <= (double)(int)param8[3])))) {
    if (param1_03 != 0) {
      unnamed_function_14769(param1_03);
    }
    if (param1_02 != 0) {
      unnamed_function_14769(param1_02);
    }
    uVar12 = 0;
    if (param1_01 != 0) {
      unnamed_function_14769(param1_01);
      uVar12 = 0;
    }
  }
  else {
    if ((int)uVar40 <= (int)uVar18) {
      iVar41 = uVar40 * 2 + 2;
      psVar19 = (short *)(param1_01 + iVar41);
      psVar20 = (short *)(iVar41 + param1_02);
      puVar21 = (ushort *)(iVar41 + param1_03);
      psVar22 = (short *)(uVar40 * 2 + param1_01 + -2);
      uVar10 = uVar40;
      do {
        iVar41 = uVar10 * 2;
        if (*(short *)(param1_01 + iVar41) < 0) {
          bVar2 = false;
          psVar11 = psVar22;
          uVar9 = uVar10;
          uVar5 = uVar10;
          psVar6 = psVar19;
          psVar7 = psVar20;
          puVar8 = puVar21;
          if ((int)uVar40 < (int)uVar10) {
            do {
              uVar13 = uVar9;
              if (-1 < *psVar11) {
                bVar2 = true;
                iVar38 = uVar13 - 1;
                goto joined_r0x80152607;
              }
              psVar11 = psVar11 + -1;
              uVar9 = uVar13 - 1;
            } while ((int)uVar40 < (int)(uVar13 - 1));
            iVar38 = uVar13 - 2;
          }
          else {
            iVar38 = uVar10 - 1;
          }
joined_r0x80152607:
          do {
            if ((int)uVar18 <= (int)uVar5) break;
            sVar35 = *psVar6;
            if (-1 < sVar35) {
              if (bVar2) {
                iVar38 = iVar38 * 2;
                sVar36 = *(short *)(param1_01 + iVar38);
                if (*(short *)(param1_01 + iVar38) <= sVar35) {
                  sVar36 = sVar35;
                }
                *(short *)(param1_01 + iVar41) = sVar36;
                sVar35 = *psVar7;
                if (*(short *)(iVar38 + param1_02) <= *psVar7) {
                  sVar35 = *(short *)(iVar38 + param1_02);
                }
                *(short *)(param1_02 + iVar41) = sVar35;
                uVar1 = *(ushort *)(iVar38 + param1_03);
                if ((-1 < (short)uVar1) && (uVar37 = *puVar8, -1 < (short)uVar37)) {
                  if (uVar1 <= uVar37) {
                    uVar37 = uVar1;
                  }
                  *(ushort *)(param1_03 + iVar41) = uVar37;
                }
              }
              break;
            }
            uVar5 = uVar5 + 1;
            psVar6 = psVar6 + 1;
            psVar7 = psVar7 + 1;
            puVar8 = puVar8 + 1;
          } while( true );
        }
        psVar19 = psVar19 + 1;
        psVar20 = psVar20 + 1;
        puVar21 = puVar21 + 1;
        psVar22 = psVar22 + 1;
        bVar2 = uVar10 != uVar18;
        uVar10 = uVar10 + 1;
      } while (bVar2);
    }
    if (param8[4] != 0) {
      param8[5] = 0;
      unnamed_function_14769(param8[4]);
    }
    param8[6] = param2;
    param8[5] = uVar15;
    param8[4] = param1_01;
    if (param8[7] != 0) {
      param8[8] = 0;
      unnamed_function_14769(param8[7]);
    }
    param8[9] = param2;
    param8[8] = uVar15;
    param8[7] = param1_02;
    if (param8[10] != 0) {
      param8[0xb] = 0;
      unnamed_function_14769(param8[10]);
    }
    param8[0xc] = param2;
    param8[0xb] = uVar15;
    param8[10] = param1_03;
    uVar12 = 1;
  }
  if (plStack_20 != (longlong *)0x0) {
    iStack_1c = 0;
    unnamed_function_14769(plStack_20);
  }
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return uVar12;
}



/* F1146   WASM index 1146  Address 0x801527c8 */

void unnamed_function_1146(int *param1,undefined4 *param2,int param3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  
  uVar10 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar5 = *(uint *)(param3 + 0x14);
  if (uVar5 != 0) {
    if ((int)uVar5 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = uVar5 << 1;
    iVar3 = export::_Znwm(iVar6);
    param1[2] = uVar5;
    *param1 = iVar3;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0xff,iVar3);
    }
    param1[1] = iVar6 >> 1;
    iVar6 = *(int *)(param3 + 0x10);
    do {
      iVar11 = (int)uVar10 * 2;
      uVar1 = *(ushort *)(iVar6 + iVar11);
      if (-1 < (short)uVar1) {
        iVar7 = *(int *)*param2;
        iVar12 = uVar1 + 1;
        iVar2 = iVar7;
        if (iVar7 <= iVar12) {
          iVar2 = iVar12;
        }
        sVar4 = (short)iVar2 + -1;
        lVar13 = ((ulonglong)(uint)(int)(short)uVar1 & 0xffff) + 1;
        if ((int)lVar13 < iVar7) {
          iVar2 = 0;
          do {
            iVar12 = iVar2 + 1;
            if ((*(double *)param2[1] < (double)iVar12) ||
               (lVar9 = lVar13 * *(int *)param2[3] + uVar10, lVar9 < 0)) {
code_r0x801528f4:
              sVar4 = (short)iVar2 + uVar1;
              break;
            }
            uVar8 = (int)lVar9 << 2 | 3;
            if (((uint)((int *)param2[2])[1] <= uVar8) ||
               (*(byte *)(*(int *)param2[2] + uVar8) < 0x29)) goto code_r0x801528f4;
            lVar13 = lVar13 + 1;
            iVar2 = iVar12;
          } while ((int)(iVar12 + (uint)uVar1 + 1) < iVar7);
        }
        *(short *)(iVar3 + iVar11) = sVar4;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar5);
  }
  return;
}



/* F1147   WASM index 1147  Address 0x8015291d */

void unnamed_function_1147(int param1)

{
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  return;
}



/* F1148   WASM index 1148  Address 0x80152977 */

void unnamed_function_1148(undefined1 *param1)

{
  undefined4 *puVar1;
  int param1_00;
  int iVar2;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  
  iVar2 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 7;
  uStack_8 = 0x146daf;
  uStack_30 = 1;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  dStack_88 = (double)bRam001dd1c0;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_68 = 0x700146daf;
  uStack_90 = CONCAT71(uStack_2f,1);
  dStack_28 = dStack_88;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  param1_00 = export::_Znwm(0x158);
  memory_copy(0,0,0x158,0x176194,param1_00);
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_48 = ZEXT816(0);
  do {
    uStack_38 = *(undefined4 *)(param1_00 + iVar2);
    uStack_34 = unnamed_function_14745(uStack_38);
    uStack_b8 = *(undefined8 *)((undefined4 *)(param1_00 + iVar2))[1];
    uStack_98 = CONCAT44(uStack_34,uStack_38);
    uStack_c0 = CONCAT71(uStack_5f,uStack_60);
    uStack_b0 = uStack_50;
    auStack_a8 = auStack_48;
    uStack_58 = uStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0x158);
  unnamed_function_14769(param1_00);
  return;
}



/* F1149   WASM index 1149  Address 0x80152b4f */

void unnamed_function_1149(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *param1_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  iVar2 = *param2;
  if (iVar2 == 0) {
    return;
  }
  piVar3 = *(int **)(iVar2 + 0x1b4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  do {
    while( true ) {
      uVar6 = (uint)*(char *)((int)piVar3 + 0x1b);
      param1_00 = (int *)piVar3[4];
      if (-1 < (int)uVar6) {
        param1_00 = piVar3 + 4;
      }
      uVar7 = piVar3[5];
      if (-1 < (int)uVar6) {
        uVar7 = uVar6;
      }
      uVar6 = uVar7;
      if (8 < uVar7) {
        uVar6 = 9;
      }
      iVar1 = unnamed_function_14743(param1_00,0x140f70,uVar6);
      if (iVar1 == 0) break;
      if (iVar1 < 1) goto code_r0x80152cbe;
code_r0x80152bd3:
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
    if (uVar7 == 9) {
      if (piVar3 == (int *)(iVar2 + 0x1b4)) {
        return;
      }
      if (piVar3[7] == 0) {
        return;
      }
      iVar4 = *(int *)(param1 + 0xd4);
      iVar5 = iVar4 * 8;
      iVar1 = 0;
      if (iVar4 != 0) goto code_r0x80152c12;
      break;
    }
    if (8 < uVar7) goto code_r0x80152bd3;
code_r0x80152cbe:
    piVar3 = (int *)piVar3[1];
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
code_r0x80152c2f:
  if (iVar1 != iVar5) {
    return;
  }
  goto code_r0x80152c37;
  while (iVar1 = iVar1 + 8, iVar5 != iVar1) {
code_r0x80152c12:
    if (*(int *)(iVar1 + *(int *)(param1 + 0xd0)) == iVar2) goto code_r0x80152c2f;
  }
code_r0x80152c37:
  piStack_14 = (int *)(iVar5 + *(int *)(param1 + 0xd0));
  iStack_8 = param1 + 0xd0;
  ppiStack_10 = &piStack_14;
  if (*(int *)(param1 + 0xd8) == iVar4) {
    piStack_c = param2;
    unnamed_function_509(&ppiStack_10);
  }
  else {
    *piStack_14 = iVar2;
    iVar2 = param2[1];
    piStack_14[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    piStack_14 = piStack_14 + 2;
  }
  *(int *)(param1 + 0xd4) = (int)piStack_14 - *(int *)(param1 + 0xd0) >> 3;
  return;
}



/* F1150   WASM index 1150  Address 0x80152cd3 */

void unnamed_function_1150(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0xd0);
  iVar2 = iVar1;
  if (*(int *)(param1 + 0xd4) != 0) {
    iVar2 = *(int *)(param1 + 0xd4) << 3;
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
    iVar2 = *(int *)(param1 + 0xd0);
  }
  *(int *)(param1 + 0xd4) = iVar1 - iVar2 >> 3;
  return;
}



/* F1151   WASM index 1151  Address 0x80152d71 */

void unnamed_function_1151(int param1,int *param2,double param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 param1_00;
  int *param1_01;
  int iVar6;
  double dVar7;
  
  iVar1 = -1;
  if (cRam001dd1c0 == '\x01') {
    iVar4 = param2[1];
    if (-1 < *(char *)((int)param2 + 0xb)) {
      iVar4 = (int)*(char *)((int)param2 + 0xb);
    }
    if (iVar4 != 0) {
      unnamed_function_1152();
      iVar4 = iRam001df78c;
      if (iRam001df78c != 0) {
        iVar6 = (int)*(char *)((int)param2 + 0xb);
        puVar2 = puRam001df788;
        iVar1 = 0;
        iVar5 = param2[1];
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
        do {
          param1_00 = *puVar2;
          iVar3 = unnamed_function_14745(param1_00);
          if (iVar3 == iVar5) {
            if (iVar3 == -1) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            param1_01 = (int *)*param2;
            if (-1 < iVar6) {
              param1_01 = param2;
            }
            iVar3 = unnamed_function_14743(param1_01,param1_00,iVar3);
            if (iVar3 == 0) goto code_r0x80152e23;
          }
          puVar2 = puVar2 + 0x10;
          iVar1 = iVar1 + 1;
        } while (iVar4 != iVar1);
        iVar1 = -1;
      }
    }
  }
code_r0x80152e23:
  if (*(int *)(param1 + 0xdc) != iVar1) {
    if ((iVar1 < 0) && (-1 < *(int *)(param1 + 0xdc))) {
      if (cRam001df784 == '\0') {
        uRam001df780 = 0x175e98;
        uRam001df77c = 0x32a;
        uRam001df774 = 0x387;
        unnamed_function_14685(0x388);
        cRam001df784 = '\x01';
      }
      dVar7 = (double)(**(code **)((ulonglong)uRam001df77c * 4))(0x1df774);
      *(double *)(param1 + 0x90) = dVar7 * 0.39999999999999997 + 0.2;
    }
    *(undefined8 *)(param1 + 0xe8) = 0xbff0000000000000;
    *(undefined4 *)(param1 + 0xe0) = 0xffffffff;
    *(int *)(param1 + 0xdc) = iVar1;
  }
  dVar7 = 0.0;
  if (-1 < (longlong)param3) {
    dVar7 = param3;
  }
  if (0x7fdfffffffffffff < (longlong)ABS(param3) + 0xfff0000000000000U) {
    dVar7 = 0.0;
  }
  if (0xffffffffffffe < (longlong)param3 - 1U) {
    param3 = dVar7;
  }
  *(double *)(param1 + 0xf0) = param3;
  return;
}



/* F1152   WASM index 1152  Address 0x80152f2f */

/* WARNING: Removing unreachable block (ram,0x801539d9) */
/* WARNING: Removing unreachable block (ram,0x80153b5b) */
/* WARNING: Removing unreachable block (ram,0x801539cf) */

void unnamed_function_1152(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 **ppuVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 auStack_408 [2];
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  uint auStack_3e8 [3];
  undefined8 *puStack_3dc;
  uint auStack_3d8 [2];
  undefined8 uStack_3d0;
  undefined4 *apuStack_3c8 [2];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined8 *puStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 *puStack_35c;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined8 *puStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined4 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined8 *puStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 (*pauStack_268) [16];
  undefined8 uStack_264;
  undefined8 *puStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 (*pauStack_228) [16];
  undefined8 uStack_224;
  undefined8 *puStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 (*pauStack_1a8) [16];
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 *puStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 (*pauStack_128) [16];
  undefined8 uStack_124;
  undefined8 *puStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 *puStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 *puStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 *puStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 *puStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001df794 == '\0') {
    uStack_3f0 = 0x3fbeb851eb851eb8;
    uStack_3f8 = 0x3fe0000000000000;
    uStack_400 = 0x4010000000000000;
    auStack_408[0] = 0x166b8e;
    auStack_3e8[0] = export::_Znwm(0x80);
    auStack_3e8[2] = 4;
    memory_copy(0,0,0x80,0x1762f0,auStack_3e8[0]);
    auStack_3e8[1] = 4;
    puStack_3dc = (undefined8 *)export::_Znwm(8);
    *puStack_3dc = 0x3fffae147ae147ae;
    uStack_3b0 = 0x3fb47ae147ae147b;
    uStack_3b8 = 0x3fe8000000000000;
    uStack_3c0 = 0x4008000000000000;
    apuStack_3c8[0] = (undefined4 *)0x16679e;
    uStack_3d0 = 0xbff0000000000000;
    auStack_3d8[0] = 1;
    auStack_3d8[1] = 1;
    uStack_3a8 = export::_Znwm(0x80);
    uStack_3a0 = 4;
    memory_copy(0,0,0x80,0x176370,uStack_3a8);
    uStack_3a4 = 4;
    puStack_39c = (undefined8 *)export::_Znwm(8);
    *puStack_39c = 0x3ff7851eb851eb85;
    uStack_370 = 0x3faeb851eb851eb8;
    uStack_378 = 0x3fd0000000000000;
    uStack_380 = 0x4008000000000000;
    uStack_388 = 0x1663af;
    uStack_390 = 0xbff0000000000000;
    uStack_398 = 0x100000001;
    uStack_368 = export::_Znwm(0xa0);
    uStack_360 = 5;
    memory_copy(0,0,0xa0,0x1763f0,uStack_368);
    uStack_364 = 5;
    puStack_35c = (undefined8 *)export::_Znwm(8);
    *puStack_35c = 0x400199999999999a;
    uStack_330 = 0x3fa999999999999a;
    uStack_338 = 0x3ff0000000000000;
    uStack_340 = 0x4018000000000000;
    uStack_348 = 0x166219;
    uStack_350 = 0xbff0000000000000;
    uStack_358 = 0x100000001;
    uStack_328 = export::_Znwm(0x80);
    uStack_320 = 4;
    memory_copy(0,0,0x80,0x176490,uStack_328);
    uStack_324 = 4;
    puStack_31c = (undefined8 *)export::_Znwm(0x10);
    puStack_31c[1] = 0x4016666666666666;
    *puStack_31c = 0x400799999999999a;
    uStack_2f0 = 0x3fc3333333333333;
    uStack_2f8 = 0x3fe0000000000000;
    uStack_300 = 0x4010000000000000;
    uStack_308 = 0x16612d;
    uStack_310 = 0xbff0000000000000;
    uStack_318 = 0x200000002;
    uStack_2e8 = export::_Znwm(0x80);
    uStack_2e0 = 4;
    memory_copy(0,0,0x80,0x176510,uStack_2e8);
    uStack_2b0 = 0x3faeb851eb851eb8;
    uStack_2b8 = 0x3fe3333333333333;
    uStack_2c0 = 0x4013333333333333;
    uStack_2c8 = 0x12e971;
    uStack_2d0 = 0x400c000000000000;
    uStack_2d4 = 0;
    uStack_2dc = 0;
    uStack_2e4 = 4;
    uStack_2a8 = export::_Znwm(0x80);
    uStack_2a0 = 4;
    memory_copy(0,0,0x80,0x176590,uStack_2a8);
    uStack_2a4 = 4;
    puStack_29c = (undefined8 *)export::_Znwm(0x10);
    puStack_29c[1] = 0x400c666666666666;
    *puStack_29c = 0x3ff2666666666666;
    uStack_280 = 0;
    uStack_288 = 0x13923e;
    uStack_290 = 0xbff0000000000000;
    uStack_298 = 0x200000002;
    auStack_278 = ZEXT816(0);
    pauStack_268 = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_268 = auRam00176610;
    pauStack_268[1] = auRam00176620;
    pauStack_268[2] = auRam00176630;
    pauStack_268[3] = auRam00176640;
    uStack_264 = 0x200000002;
    puStack_25c = (undefined8 *)export::_Znwm(8);
    *puStack_25c = 0x3fee666666666666;
    uStack_240 = 0;
    uStack_248 = 0x140f83;
    uStack_250 = 0xbff0000000000000;
    uStack_258 = 0x100000001;
    auStack_238 = ZEXT816(0);
    pauStack_228 = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_228 = auRam00176650;
    pauStack_228[1] = auRam00176660;
    pauStack_228[2] = auRam00176670;
    pauStack_228[3] = auRam00176680;
    uStack_224 = 0x200000002;
    puStack_21c = (undefined8 *)export::_Znwm(0x10);
    puStack_21c[1] = 0x3ff999999999999a;
    *puStack_21c = 0x3fe199999999999a;
    uStack_200 = 0;
    uStack_208 = 0x13c9ab;
    uStack_210 = 0xbff0000000000000;
    uStack_218 = 0x200000002;
    auStack_1f8 = ZEXT816(0);
    uStack_1e8 = export::_Znwm(0x60);
    uStack_1e0 = 3;
    memory_copy(0,0,0x60,0x176690,uStack_1e8);
    uStack_1c0 = 0;
    uStack_1c8 = 0x13c8de;
    uStack_1d0 = 0xbff0000000000000;
    uStack_1d4 = 0;
    uStack_1dc = 0;
    uStack_1e4 = 3;
    auStack_1b8 = ZEXT816(0);
    pauStack_1a8 = (undefined1 (*) [16])export::_Znwm(0x20);
    *pauStack_1a8 = auRam001766f0;
    pauStack_1a8[1] = auRam00176700;
    uStack_180 = 0;
    uStack_188 = 0x139206;
    uStack_190 = 0x3fdccccccccccccd;
    uStack_194 = 0;
    uStack_19c = 0;
    uStack_1a4 = 0x100000001;
    auStack_178 = ZEXT816(0);
    uStack_168 = export::_Znwm(0xc0);
    uStack_160 = 6;
    memory_copy(0,0,0xc0,0x176710,uStack_168);
    uStack_164 = 6;
    puStack_15c = (undefined8 *)export::_Znwm(8);
    *puStack_15c = 0x3ff3333333333333;
    uStack_130 = 0x3fb999999999999a;
    uStack_138 = 0x3fdccccccccccccd;
    uStack_140 = 0x3ffccccccccccccd;
    uStack_148 = 0x145be1;
    uStack_150 = 0xbff0000000000000;
    uStack_158 = 0x100000001;
    pauStack_128 = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_128 = auRam001767d0;
    pauStack_128[1] = auRam001767e0;
    pauStack_128[2] = auRam001767f0;
    pauStack_128[3] = auRam00176800;
    uStack_124 = 0x200000002;
    puStack_11c = (undefined8 *)export::_Znwm(8);
    *puStack_11c = 0x3ffc000000000000;
    uStack_100 = 0;
    uStack_108 = 0x137f15;
    uStack_110 = 0xbff0000000000000;
    uStack_118 = 0x100000001;
    auStack_f8 = ZEXT816(0);
    uStack_e8 = export::_Znwm(0x60);
    uStack_e0 = 3;
    memory_copy(0,0,0x60,0x176810,uStack_e8);
    uStack_e4 = 3;
    puStack_dc = (undefined8 *)export::_Znwm(8);
    *puStack_dc = 0x3ff4000000000000;
    uStack_c0 = 0x4024000000000000;
    uStack_c8 = 0x166b1b;
    uStack_d0 = 0xbff0000000000000;
    uStack_d8 = 0x100000001;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = export::_Znwm(0x80);
    uStack_a0 = 4;
    memory_copy(0,0,0x80,0x176870,uStack_a8);
    uStack_a4 = 4;
    puStack_9c = (undefined8 *)export::_Znwm(0x10);
    puStack_9c[1] = 0x4022666666666666;
    *puStack_9c = 0x4010666666666666;
    uStack_80 = 0x4024000000000000;
    uStack_88 = 0x166729;
    uStack_90 = 0xbff0000000000000;
    uStack_98 = 0x200000002;
    auStack_78 = ZEXT816(0);
    uStack_68 = export::_Znwm(0x80);
    uStack_60 = 4;
    memory_copy(0,0,0x80,0x1768f0,uStack_68);
    uStack_64 = 4;
    puStack_5c = (undefined8 *)export::_Znwm(0x10);
    puStack_5c[1] = 0x402199999999999a;
    *puStack_5c = 0x400f333333333333;
    uStack_40 = 0x4024000000000000;
    auStack_48[0] = 0x166387;
    uStack_50 = 0xbff0000000000000;
    uStack_58 = 0x200000002;
    auStack_38 = ZEXT816(0);
    uStack_28 = export::_Znwm(0x80);
    uStack_20 = 4;
    memory_copy(0,0,0x80,0x176970,uStack_28);
    uStack_24 = 4;
    puStack_1c = (undefined8 *)export::_Znwm(8);
    *puStack_1c = 0x4012666666666666;
    uStack_4 = 0x10;
    uStack_18 = 0x100000001;
    uStack_10 = 0xbff0000000000000;
    iRam001df78c = 0;
    iRam001df788 = 0;
    uRam001df790 = 0;
    puStack_8 = auStack_408;
    iVar4 = export::_Znwm(0x400);
    uRam001df790 = 0x10;
    iRam001df78c = 0;
    iVar3 = 0;
    iRam001df788 = iVar4;
    do {
      auVar12 = *(undefined1 (*) [16])(iVar3 + (int)auStack_408);
      auVar13 = *(undefined1 (*) [16])((int)&uStack_3f8 + iVar3);
      pauVar6 = (undefined1 (*) [16])(iVar3 + iVar4);
      puVar7 = (uint *)(pauVar6[2] + 4);
      puVar7[0] = 0;
      puVar7[1] = 0;
      pauVar6[1] = auVar13;
      *pauVar6 = auVar12;
      *(undefined4 *)pauVar6[2] = 0;
      uVar8 = *(uint *)((int)auStack_3e8 + iVar3 + 4);
      if (uVar8 != 0) {
        if (0x7ffffff < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar9 = *(undefined4 *)((int)auStack_3e8 + iVar3);
        iVar10 = uVar8 << 5;
        uVar5 = export::_Znwm(iVar10);
        *puVar7 = 0;
        *(undefined4 *)pauVar6[2] = uVar5;
        *(uint *)(pauVar6[2] + 8) = uVar8;
        if (iVar10 != 0) {
          memory_copy(0,0,iVar10,uVar9,uVar5);
        }
        *puVar7 = uVar8;
      }
      *(undefined8 *)(pauVar6[2] + 0xc) = 0;
      *(uint *)(pauVar6[3] + 4) = 0;
      uVar8 = *(uint *)((int)auStack_3d8 + iVar3);
      if (uVar8 != 0) {
        if (0x1fffffff < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar9 = *(undefined4 *)((int)&puStack_3dc + iVar3);
        iVar10 = uVar8 << 3;
        uVar5 = export::_Znwm(iVar10);
        *(undefined4 *)pauVar6[3] = 0;
        *(undefined4 *)(pauVar6[2] + 0xc) = uVar5;
        *(uint *)(pauVar6[3] + 4) = uVar8;
        if (iVar10 != 0) {
          memory_copy(0,0,iVar10,uVar9,uVar5);
        }
        *(uint *)pauVar6[3] = uVar8;
      }
      *(undefined8 *)(pauVar6[3] + 8) = *(undefined8 *)((int)apuStack_3c8 + iVar3 + -8);
      iVar10 = iVar3 + 0x40;
      ppuVar11 = (undefined4 **)((int)apuStack_3c8 + iVar3);
      iVar3 = iVar10;
    } while (ppuVar11 != &puStack_8);
    iRam001df78c = iVar10 >> 6;
    puVar2 = auStack_48;
    do {
      if (puVar2[0xb] != 0) {
        puVar2[0xc] = 0;
        unnamed_function_14769(puVar2[0xb]);
      }
      if (puVar2[8] != 0) {
        puVar2[9] = 0;
        unnamed_function_14769(puVar2[8]);
      }
      bVar1 = puVar2 != auStack_408;
      puVar2 = puVar2 + -0x10;
    } while (bVar1);
    unnamed_function_14685(0x389);
    cRam001df794 = '\x01';
  }
  return;
}



/* F1153   WASM index 1153  Address 0x80153bd1 */

void unnamed_function_1153(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001df788;
  if (iRam001df788 != 0) {
    if (iRam001df78c != 0) {
      iVar2 = iRam001df78c << 6;
      do {
        iVar3 = iVar1 + iVar2;
        if (*(int *)(iVar3 + -0x14) != 0) {
          *(undefined4 *)(iVar3 + -0x10) = 0;
          unnamed_function_14769(*(int *)(iVar3 + -0x14));
        }
        if (*(int *)(iVar3 + -0x20) != 0) {
          *(undefined4 *)(iVar3 + -0x1c) = 0;
          unnamed_function_14769(*(int *)(iVar3 + -0x20));
        }
        iVar2 = iVar2 + -0x40;
      } while (iVar2 != 0);
    }
    iRam001df78c = iVar1 - iRam001df788 >> 6;
    unnamed_function_14769(iRam001df788);
  }
  return;
}



/* F1154   WASM index 1154  Address 0x80153c7b */

void unnamed_function_1154(int param1,uint param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puStack_10 = &uStack_20;
  cStack_15 = '\t';
  uStack_17 = 0;
  uStack_20 = uRam0013d539;
  uStack_18 = uRam0013d541;
  iStack_4 = param1 + 0xd4;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(double *)(aiStack_c[0] + 0x18) = (double)param2;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if ((param2 == 0) || (piVar2 = *(int **)(param1 + 0x1b4), piVar2 == (int *)0x0)) {
    return;
  }
  piVar3 = (int *)(param1 + 0x1b4);
  piVar4 = piVar2;
  do {
    while( true ) {
      uVar7 = (uint)*(char *)((int)piVar4 + 0x1b);
      piVar5 = (int *)piVar4[4];
      if (-1 < (int)uVar7) {
        piVar5 = piVar4 + 4;
      }
      uVar8 = piVar4[5];
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = uVar8;
      if (8 < uVar8) {
        uVar7 = 9;
      }
      iVar1 = unnamed_function_14743(piVar5,0x140f70,uVar7);
      piVar5 = piVar2;
      if (iVar1 != 0) break;
      if (uVar8 == 9) {
        if ((piVar4 != piVar3) && (piVar4[7] != 0)) {
          *(undefined1 (*) [16])(piVar4[7] + 8) = ZEXT816(0);
        }
        goto code_r0x80153dc3;
      }
      if (8 < uVar8) goto code_r0x80153d72;
code_r0x80153daa:
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) goto code_r0x80153dc3;
    }
    if (iVar1 < 1) goto code_r0x80153daa;
code_r0x80153d72:
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80153dc3:
  do {
    uVar7 = (uint)*(char *)((int)piVar5 + 0x1b);
    piVar4 = (int *)piVar5[4];
    if (-1 < (int)uVar7) {
      piVar4 = piVar5 + 4;
    }
    uVar8 = piVar5[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (9 < uVar8) {
      uVar7 = 10;
    }
    iVar1 = unnamed_function_14743(piVar4,0x13c913,uVar7);
    piVar4 = piVar2;
    if (iVar1 == 0) {
      if (uVar8 == 10) {
        if ((piVar5 != piVar3) && (piVar5[7] != 0)) {
          *(undefined1 (*) [16])(piVar5[7] + 8) = ZEXT816(0);
        }
        break;
      }
      if (9 < uVar8) goto code_r0x80153e14;
code_r0x80153e4c:
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) break;
      goto code_r0x80153dc3;
    }
    if (iVar1 < 1) goto code_r0x80153e4c;
code_r0x80153e14:
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
code_r0x80153e65:
  do {
    uVar7 = (uint)*(char *)((int)piVar4 + 0x1b);
    piVar5 = (int *)piVar4[4];
    if (-1 < (int)uVar7) {
      piVar5 = piVar4 + 4;
    }
    uVar8 = piVar4[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (9 < uVar8) {
      uVar7 = 10;
    }
    iVar1 = unnamed_function_14743(piVar5,0x13bd21,uVar7);
    piVar5 = piVar2;
    if (iVar1 == 0) {
      if (uVar8 == 10) {
        if (((piVar4 != piVar3) && (pbVar6 = (byte *)piVar4[7], pbVar6 != (byte *)0x0)) &&
           (pbVar6[8] = 0, pbVar6[9] = 0, pbVar6[10] = 0, pbVar6[0xb] = 0, pbVar6[0xc] = 0,
           pbVar6[0xd] = 0, pbVar6[0xe] = 0xf0, pbVar6[0xf] = 0x3f, (*pbVar6 & 0xfe) == 2)) {
          pbVar6[0x88] = 1;
          pbVar6[0x89] = 0;
          pbVar6[0x8a] = 0;
          pbVar6[0x8b] = 0;
        }
        break;
      }
      if (9 < uVar8) goto code_r0x80153eb6;
code_r0x80153efb:
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) break;
      goto code_r0x80153e65;
    }
    if (iVar1 < 1) goto code_r0x80153efb;
code_r0x80153eb6:
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80153f14:
  do {
    uVar7 = (uint)*(char *)((int)piVar5 + 0x1b);
    piVar4 = (int *)piVar5[4];
    if (-1 < (int)uVar7) {
      piVar4 = piVar5 + 4;
    }
    uVar8 = piVar5[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (9 < uVar8) {
      uVar7 = 10;
    }
    iVar1 = unnamed_function_14743(piVar4,0x13d29b,uVar7);
    piVar4 = piVar2;
    if (iVar1 == 0) {
      if (uVar8 == 10) {
        if ((piVar5 != piVar3) && (piVar5[7] != 0)) {
          *(undefined1 (*) [16])(piVar5[7] + 8) = ZEXT816(0);
        }
        break;
      }
      if (9 < uVar8) goto code_r0x80153f65;
code_r0x80153f9d:
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) break;
      goto code_r0x80153f14;
    }
    if (iVar1 < 1) goto code_r0x80153f9d;
code_r0x80153f65:
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
code_r0x80153fb6:
  do {
    uVar7 = (uint)*(char *)((int)piVar4 + 0x1b);
    piVar5 = (int *)piVar4[4];
    if (-1 < (int)uVar7) {
      piVar5 = piVar4 + 4;
    }
    uVar8 = piVar4[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (6 < uVar8) {
      uVar7 = 7;
    }
    iVar1 = unnamed_function_14743(piVar5,0x151a14,uVar7);
    piVar5 = piVar2;
    if (iVar1 == 0) {
      if (uVar8 == 7) {
        if ((piVar4 != piVar3) && (iVar1 = piVar4[7], iVar1 != 0)) {
          *(undefined8 *)(iVar1 + 0x10) = 0x3ee4f8b588e368f1;
          *(undefined8 *)(iVar1 + 8) = 0;
        }
        break;
      }
      if (6 < uVar8) goto code_r0x80154007;
code_r0x8015403d:
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) break;
      goto code_r0x80153fb6;
    }
    if (iVar1 < 1) goto code_r0x8015403d;
code_r0x80154007:
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80154056:
  do {
    uVar7 = (uint)*(char *)((int)piVar5 + 0x1b);
    piVar4 = (int *)piVar5[4];
    if (-1 < (int)uVar7) {
      piVar4 = piVar5 + 4;
    }
    uVar8 = piVar5[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (7 < uVar8) {
      uVar7 = 8;
    }
    iVar1 = unnamed_function_14743(piVar4,0x133757,uVar7);
    if (iVar1 == 0) {
      if (uVar8 == 8) {
        if ((piVar5 != piVar3) && (iVar1 = piVar5[7], iVar1 != 0)) {
          *(undefined8 *)(iVar1 + 0x10) = 0x3ee4f8b588e368f1;
          *(undefined8 *)(iVar1 + 8) = 0;
        }
        break;
      }
      if (7 < uVar8) goto code_r0x801540a7;
code_r0x801540dd:
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) break;
      goto code_r0x80154056;
    }
    if (iVar1 < 1) goto code_r0x801540dd;
code_r0x801540a7:
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
code_r0x801540f0:
  do {
    uVar7 = (uint)*(char *)((int)piVar2 + 0x1b);
    piVar4 = (int *)piVar2[4];
    if (-1 < (int)uVar7) {
      piVar4 = piVar2 + 4;
    }
    uVar8 = piVar2[5];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8;
    if (8 < uVar8) {
      uVar7 = 9;
    }
    iVar1 = unnamed_function_14743(piVar4,0x12fa3d,uVar7);
    if (iVar1 == 0) {
      if (uVar8 == 9) {
        if (piVar2 == piVar3) {
          return;
        }
        pbVar6 = (byte *)piVar2[7];
        if (pbVar6 != (byte *)0x0) {
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          pbVar6[0xb] = 0;
          pbVar6[0xc] = 0;
          pbVar6[0xd] = 0;
          pbVar6[0xe] = 0;
          pbVar6[0xf] = 0;
          if ((*pbVar6 & 0xfe) == 2) {
            pbVar6[0x88] = 0;
            pbVar6[0x89] = 0;
            pbVar6[0x8a] = 0;
            pbVar6[0x8b] = 0;
            return;
          }
          return;
        }
        return;
      }
      if (8 >= uVar8) goto code_r0x8015417e;
code_r0x80154141:
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      goto code_r0x801540f0;
    }
    if (0 < iVar1) goto code_r0x80154141;
code_r0x8015417e:
    piVar2 = (int *)piVar2[1];
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}



/* F1155   WASM index 1155  Address 0x80154193 */

void unnamed_function_1155
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        pauVar2 = (undefined1 (*) [16])(param2[-2] + 0xc);
        if (*(int *)*param1 < *(int *)*pauVar2) {
          *(undefined4 *)param4[1] = *(undefined4 *)(param2[-1] + 0xc);
          *param4 = *pauVar2;
          *(undefined1 (*) [16])(param4[1] + 4) = *param1;
          *(undefined4 *)(param4[2] + 4) = *(undefined4 *)param1[1];
          return;
        }
        *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
        *param4 = *param1;
        *(undefined1 (*) [16])(param4[1] + 4) = *pauVar2;
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param2[-1] + 0xc);
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
          *param4 = *param1;
          pauVar2 = param4;
          while (pauVar6 = (undefined1 (*) [16])(param1[1] + 4), pauVar6 != param2) {
            pauVar3 = (undefined1 (*) [16])(pauVar2[1] + 4);
            pauVar1 = pauVar3;
            if (*(int *)*pauVar2 < *(int *)*pauVar6) {
              *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)pauVar2[1];
              *pauVar3 = *pauVar2;
              pauVar1 = param4;
              iVar4 = iVar5;
              if (pauVar2 != param4) {
                do {
                  pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                  if (*(int *)*pauVar6 <= *(int *)*(undefined1 (*) [16])(pauVar1[-2] + 0xc)) break;
                  *(undefined4 *)pauVar1[1] = *(undefined4 *)(pauVar1[-1] + 0xc);
                  *pauVar1 = *(undefined1 (*) [16])(pauVar1[-2] + 0xc);
                  iVar4 = iVar4 + -0x14;
                  pauVar1 = param4;
                } while (iVar4 != 0);
              }
            }
            *(undefined4 *)pauVar1[1] = *(undefined4 *)(param1[2] + 4);
            *pauVar1 = *pauVar6;
            iVar5 = iVar5 + 0x14;
            pauVar2 = pauVar3;
            param1 = pauVar6;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar6 = (undefined1 (*) [16])((int)param1 + param3_00 * 0x14);
        unnamed_function_1144(param1,pauVar6,param3_00,param4,param3_00);
        unnamed_function_1144
                  (pauVar6,param2,param3 - param3_00,(int)param4 + param3_00 * 0x14,
                   param3 - param3_00);
        pauVar2 = pauVar6;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar6) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined4 *)((undefined1 (*) [16])(*param4 + iVar5))[1] =
                   *(undefined4 *)((undefined1 (*) [16])(*param1 + iVar5))[1];
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              iVar4 = iVar5 + 4;
              iVar5 = iVar5 + 0x14;
            } while ((undefined1 (*) [16])(param1[1] + iVar4) != pauVar6);
            return;
          }
          if (*(int *)*param1 < *(int *)*pauVar2) {
            *(undefined4 *)param4[1] = *(undefined4 *)pauVar2[1];
            *param4 = *pauVar2;
            pauVar2 = (undefined1 (*) [16])(pauVar2[1] + 4);
          }
          else {
            *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
            *param4 = *param1;
            param1 = (undefined1 (*) [16])(param1[1] + 4);
          }
          param4 = (undefined1 (*) [16])(param4[1] + 4);
        } while (param1 != pauVar6);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined4 *)((undefined1 (*) [16])(*param4 + iVar5))[1] =
                 *(undefined4 *)((undefined1 (*) [16])(*pauVar2 + iVar5))[1];
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            iVar4 = iVar5 + 4;
            iVar5 = iVar5 + 0x14;
          } while ((undefined1 (*) [16])(pauVar2[1] + iVar4) != param2);
        }
      }
    }
  }
  return;
}



/* F1156   WASM index 1156  Address 0x80154433 */

void unnamed_function_1156
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined1 auVar15 [16];
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 (*pauStack_8) [16];
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      pauVar3 = param1;
      while (*(int *)*param2 <= *(int *)*pauVar3) {
        param1 = (undefined1 (*) [16])(param1[1] + 4);
        pauVar3 = (undefined1 (*) [16])(pauVar3[1] + 4);
        param4 = param4 + -1;
        if (param4 == 0) {
          return;
        }
      }
      if (param4 < param5) {
        iVar5 = param5 / 2;
        pauVar6 = (undefined1 (*) [16])((int)param2 + iVar5 * 0x14);
        pauVar7 = pauVar3;
        pauVar11 = param1;
        if (param2 != pauVar3) {
          uVar8 = ((int)param2 - (int)param1) / 0x14;
          do {
            uVar18 = uVar8 >> 1;
            piVar9 = (int *)((int)pauVar7 + uVar18 * 0x14);
            bVar1 = *(int *)*pauVar6 <= *piVar9;
            if (bVar1) {
              pauVar7 = (undefined1 (*) [16])(piVar9 + 5);
            }
            uVar16 = uVar8 + (uVar18 ^ 0xffffffff);
            uVar8 = uVar18;
            if (bVar1) {
              uVar8 = uVar16;
            }
            pauVar11 = pauVar7;
          } while (uVar8 != 0);
        }
        iVar17 = ((int)pauVar11 - (int)param1) / 0x14;
      }
      else {
        if (param4 == 1) {
          uVar14 = *(undefined4 *)pauVar3[1];
          *(undefined4 *)pauVar3[1] = *(undefined4 *)param2[1];
          auVar15 = *pauVar3;
          *pauVar3 = *param2;
          *param2 = auVar15;
          *(undefined4 *)param2[1] = uVar14;
          return;
        }
        iVar17 = param4 / 2;
        pauVar7 = (undefined1 (*) [16])((int)pauVar3 + iVar17 * 0x14);
        pauVar6 = param2;
        if (param2 != param3) {
          uVar8 = ((int)param3 - (int)param2) / 0x14;
          do {
            uVar18 = uVar8 >> 1;
            piVar9 = (int *)((int)pauVar6 + uVar18 * 0x14);
            bVar1 = *piVar9 <= *(int *)*pauVar7;
            pauVar11 = (undefined1 (*) [16])(piVar9 + 5);
            if (bVar1) {
              pauVar11 = pauVar6;
            }
            pauVar6 = pauVar11;
            uVar8 = uVar8 + (uVar18 ^ 0xffffffff);
            if (bVar1) {
              uVar8 = uVar18;
            }
          } while (uVar8 != 0);
        }
        iVar5 = ((int)pauVar6 - (int)param2) / 0x14;
      }
      pauStack_8 = pauVar6;
      if ((param2 != pauVar7) && (pauStack_8 = pauVar7, param2 != pauVar6)) {
        if (param2 == (undefined1 (*) [16])(pauVar7[1] + 4)) {
          auVar15 = *pauVar7;
          iVar10 = (int)pauVar6 - (int)param2;
          if (iVar10 != 0) {
            memory_copy(0,0,iVar10,(undefined1 (*) [16])(pauVar7[1] + 4),pauVar7);
          }
          pauStack_8 = (undefined1 (*) [16])(iVar10 + (int)pauVar7);
          *(undefined4 *)pauStack_8[1] = *(undefined4 *)pauVar7[1];
          *pauStack_8 = auVar15;
        }
        else if (pauVar6 == (undefined1 (*) [16])(param2[1] + 4)) {
          auVar15 = *(undefined1 (*) [16])(pauVar6[-2] + 0xc);
          iVar10 = (int)(pauVar6[-2] + 0xc) - (int)pauVar7;
          pauStack_8 = (undefined1 (*) [16])((int)pauVar6 + (iVar10 / -0x14) * 0x14);
          if (iVar10 != 0) {
            memory_copy(0,0,iVar10,pauVar7,pauStack_8);
          }
          *(undefined4 *)pauVar7[1] = *(undefined4 *)(pauVar6[-1] + 0xc);
          *pauVar7 = auVar15;
        }
        else {
          iVar10 = ((int)pauVar6 - (int)param2) / 0x14;
          iVar19 = ((int)param2 - (int)pauVar7) / 0x14;
          pauVar11 = pauVar7;
          iVar4 = iVar10;
          if (iVar19 <= iVar10) {
            iVar4 = iVar19;
          }
          while (0 < iVar4) {
            if (iVar10 < iVar19) {
              uVar8 = iVar10 * 0x14 - 0x14;
              iVar4 = iVar19;
              do {
                iVar19 = iVar4 - iVar10;
                if (iVar10 != 0) {
                  pauVar12 = (undefined1 (*) [16])((int)pauVar11 + iVar4 * 0x14);
                  pauVar13 = (undefined1 (*) [16])((int)pauVar11 + iVar19 * 0x14);
                  pauVar2 = pauVar12;
                  if ((uVar8 / 0x14 & 1) == 0) {
                    uVar14 = *(undefined4 *)pauVar13[1];
                    *(undefined4 *)pauVar13[1] = *(undefined4 *)pauVar12[1];
                    auVar15 = *pauVar13;
                    *pauVar13 = *pauVar12;
                    *(undefined4 *)pauVar12[1] = uVar14;
                    *pauVar12 = auVar15;
                    pauVar13 = (undefined1 (*) [16])(pauVar13[1] + 4);
                    pauVar2 = (undefined1 (*) [16])(pauVar12[1] + 4);
                  }
                  if (0x13 < uVar8) {
                    do {
                      uVar14 = *(undefined4 *)pauVar13[1];
                      *(undefined4 *)pauVar13[1] = *(undefined4 *)pauVar2[1];
                      auVar15 = *pauVar13;
                      *pauVar13 = *pauVar2;
                      *(undefined4 *)pauVar2[1] = uVar14;
                      *pauVar2 = auVar15;
                      uVar14 = *(undefined4 *)(pauVar13[2] + 4);
                      *(undefined4 *)(pauVar13[2] + 4) = *(undefined4 *)(pauVar2[2] + 4);
                      auVar15 = *(undefined1 (*) [16])(pauVar13[1] + 4);
                      *(undefined1 (*) [16])(pauVar13[1] + 4) =
                           *(undefined1 (*) [16])(pauVar2[1] + 4);
                      *(undefined1 (*) [16])(pauVar2[1] + 4) = auVar15;
                      *(undefined4 *)(pauVar2[2] + 4) = uVar14;
                      pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
                      pauVar13 = (undefined1 (*) [16])(pauVar13[2] + 8);
                    } while (pauVar13 != pauVar12);
                  }
                }
                iVar4 = iVar19;
              } while (iVar10 < iVar19);
            }
            else {
              uVar8 = iVar19 * 0x14 - 0x14;
              pauVar2 = pauVar11;
              do {
                pauVar11 = (undefined1 (*) [16])((int)pauVar2 + iVar19 * 0x14);
                if (iVar19 != 0) {
                  pauVar13 = pauVar11;
                  if ((uVar8 / 0x14 & 1) == 0) {
                    uVar14 = *(undefined4 *)pauVar2[1];
                    *(undefined4 *)pauVar2[1] = *(undefined4 *)pauVar11[1];
                    auVar15 = *pauVar2;
                    *pauVar2 = *pauVar11;
                    *(undefined4 *)pauVar11[1] = uVar14;
                    *pauVar11 = auVar15;
                    pauVar2 = (undefined1 (*) [16])(pauVar2[1] + 4);
                    pauVar13 = (undefined1 (*) [16])(pauVar11[1] + 4);
                  }
                  if (0x13 < uVar8) {
                    do {
                      uVar14 = *(undefined4 *)pauVar2[1];
                      *(undefined4 *)pauVar2[1] = *(undefined4 *)pauVar13[1];
                      auVar15 = *pauVar2;
                      *pauVar2 = *pauVar13;
                      *(undefined4 *)pauVar13[1] = uVar14;
                      *pauVar13 = auVar15;
                      uVar14 = *(undefined4 *)(pauVar2[2] + 4);
                      *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(pauVar13[2] + 4);
                      auVar15 = *(undefined1 (*) [16])(pauVar2[1] + 4);
                      *(undefined1 (*) [16])(pauVar2[1] + 4) =
                           *(undefined1 (*) [16])(pauVar13[1] + 4);
                      *(undefined1 (*) [16])(pauVar13[1] + 4) = auVar15;
                      *(undefined4 *)(pauVar13[2] + 4) = uVar14;
                      pauVar13 = (undefined1 (*) [16])(pauVar13[2] + 8);
                      pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
                    } while (pauVar2 != pauVar11);
                  }
                }
                iVar10 = iVar10 - iVar19;
                pauVar2 = pauVar11;
                iVar4 = iVar10;
              } while (iVar19 <= iVar10);
            }
          }
          pauStack_8 = (undefined1 (*) [16])((int)pauVar7 + ((int)pauVar6 - (int)param2));
        }
      }
      iVar10 = (param5 - (iVar17 + iVar5)) + param4;
      param5 = param5 - iVar5;
      param4 = param4 - iVar17;
      if (iVar17 + iVar5 < iVar10) {
        unnamed_function_1156(pauVar3,pauVar7,pauStack_8,iVar17,iVar5,param6,param7);
        param1 = pauStack_8;
        param2 = pauVar6;
      }
      else {
        unnamed_function_1156(pauStack_8,pauVar6,param3,param4,param5,param6,param7);
        param1 = pauVar3;
        param3 = pauStack_8;
        param4 = iVar17;
        param5 = iVar5;
        param2 = pauVar7;
      }
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar5 = 0;
      do {
        iVar17 = iVar5;
        *(undefined4 *)((undefined1 (*) [16])(*param6 + iVar17))[1] =
             *(undefined4 *)((undefined1 (*) [16])(*param2 + iVar17))[1];
        *(undefined1 (*) [16])(*param6 + iVar17) = *(undefined1 (*) [16])(*param2 + iVar17);
        iVar5 = iVar17 + 0x14;
      } while ((undefined1 (*) [16])(param2[1] + iVar17 + 4) != param3);
      pauVar3 = (undefined1 (*) [16])(param6[1] + iVar17 + 4);
      do {
        pauVar6 = (undefined1 (*) [16])(param3[-2] + 0xc);
        if (param1 == param2) {
          iVar5 = 0;
          do {
            pauVar7 = (undefined1 (*) [16])(pauVar3[-2] + iVar5 + 0xc);
            *(undefined4 *)((undefined1 (*) [16])(*pauVar6 + iVar5))[1] = *(undefined4 *)pauVar7[1];
            *(undefined1 (*) [16])(*pauVar6 + iVar5) = *pauVar7;
            iVar5 = iVar5 + -0x14;
          } while (pauVar7 != param6);
          return;
        }
        pauVar11 = (undefined1 (*) [16])(param2[-2] + 0xc);
        pauVar2 = (undefined1 (*) [16])(pauVar3[-2] + 0xc);
        bVar1 = *(int *)*pauVar2 <= *(int *)*pauVar11;
        pauVar7 = pauVar11;
        if (bVar1) {
          pauVar7 = pauVar2;
        }
        *(undefined4 *)(param3[-1] + 0xc) = *(undefined4 *)pauVar7[1];
        *pauVar6 = *pauVar7;
        if (bVar1) {
          pauVar3 = pauVar2;
          pauVar11 = param2;
        }
        param2 = pauVar11;
        param3 = pauVar6;
      } while (param6 != pauVar3);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar5 = 0;
    do {
      iVar17 = iVar5;
      *(undefined4 *)((undefined1 (*) [16])(*param6 + iVar17))[1] =
           *(undefined4 *)((undefined1 (*) [16])(*param1 + iVar17))[1];
      *(undefined1 (*) [16])(*param6 + iVar17) = *(undefined1 (*) [16])(*param1 + iVar17);
      iVar5 = iVar17 + 0x14;
    } while ((undefined1 (*) [16])(param1[1] + iVar17 + 4) != param2);
    pauVar3 = param6;
    do {
      if (param2 == param3) {
        iVar5 = (int)param6 + ((iVar17 + 0x14) - (int)pauVar3);
        if (iVar5 == 0) {
          return;
        }
        memory_copy(0,0,iVar5,pauVar3,param1);
        return;
      }
      if (*(int *)*pauVar3 < *(int *)*param2) {
        *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
        *param1 = *param2;
        param2 = (undefined1 (*) [16])(param2[1] + 4);
      }
      else {
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
        *param1 = *pauVar3;
        pauVar3 = (undefined1 (*) [16])(pauVar3[1] + 4);
      }
      param1 = (undefined1 (*) [16])(param1[1] + 4);
    } while (pauVar3 != (undefined1 (*) [16])(param6[1] + iVar17 + 4));
  }
  return;
}



/* F1157   WASM index 1157  Address 0x80154b5a */

void unnamed_function_1157(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xbc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x9c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1158   WASM index 1158  Address 0x80154c0b */

uint unnamed_function_1158(char *param1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((*param1 == '\x04') && (iVar1 = unnamed_function_7011(param1), iVar1 == 1)) {
    pcVar2 = (char *)unnamed_function_7012(param1,0);
    uVar3 = (uint)(*pcVar2 == '\x04');
  }
  return uVar3;
}



/* F1159   WASM index 1159  Address 0x80154c39 */

void unnamed_function_1159(int *param1,char *param2)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 (*pauVar13) [16];
  uint param2_00;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iStack_40;
  int iStack_3c;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if ((*param2 == '\x04') && (iVar5 = unnamed_function_7011(param2), iVar5 != 0)) {
    do {
      pcVar6 = (char *)unnamed_function_7012(param2,param2_00);
      if ((*pcVar6 == '\x04') && (uVar8 = unnamed_function_7011(pcVar6), 3 < uVar8)) {
        pcVar7 = (char *)unnamed_function_7012(pcVar6,1);
        cVar1 = *pcVar7;
        dVar9 = *(double *)(pcVar7 + 8);
        pcVar7 = (char *)unnamed_function_7012(pcVar6,2);
        dVar14 = *(double *)(pcVar7 + 8);
        cVar2 = *pcVar7;
        pcVar7 = (char *)unnamed_function_7012(pcVar6,3);
        if (1 < (byte)(cVar2 - 1U)) {
          dVar14 = -1.0;
        }
        if (0.0 <= dVar14) {
          dVar15 = *(double *)(pcVar7 + 8);
          if (1 < (byte)(*pcVar7 - 1U)) {
            dVar15 = 0.0;
          }
          if (0.0 < dVar15) {
            if (1 < (byte)(cVar1 - 1U)) {
              dVar9 = -1.0;
            }
            auVar10._8_8_ = dVar9;
            auVar10._0_8_ = dVar9;
            auVar11 = f64x2_eq(ZEXT816(0x3ff0000000000000) << 0x40,auVar10);
            auVar12._8_8_ = 0xffff;
            auVar12._0_8_ = 0xffff;
            auVar17._8_8_ = 0x4008000000000000;
            auVar17._0_8_ = 0x4000000000000000;
            auVar16 = f64x2_eq(auVar17,auVar10);
            auVar18._8_8_ = 0xffff;
            auVar18._0_8_ = 0xffff;
            auVar12 = i16x8_narrow_i32x4_u(auVar16 & auVar18,auVar11 & auVar12);
            auVar19._8_8_ = 0x4014000000000000;
            auVar19._0_8_ = 0x4010000000000000;
            auVar17 = f64x2_eq(auVar19,auVar10);
            auVar20._8_8_ = 0xffff;
            auVar20._0_8_ = 0xffff;
            auVar11._8_8_ = 0x401c000000000000;
            auVar11._0_8_ = 0x4018000000000000;
            auVar11 = f64x2_eq(auVar11,auVar10);
            auVar16._8_8_ = 0xffff;
            auVar16._0_8_ = 0xffff;
            auVar11 = i16x8_narrow_i32x4_u(auVar11 & auVar16,auVar17 & auVar20);
            auVar11 = i16x8_narrow_i32x4_u(auVar11,auVar12);
            if (auVar11 != (undefined1  [16])0x0) {
              pcVar7 = (char *)unnamed_function_7012(pcVar6,0);
              iStack_3c = (int)dVar9;
              dStack_20 = 1.0;
              dStack_28 = 0.0;
              iStack_40 = (int)*(double *)(pcVar7 + 8);
              if (1 < (byte)(*pcVar7 - 1U)) {
                iStack_40 = 0;
              }
              dStack_38 = dVar14;
              dStack_30 = dVar15;
              uVar8 = unnamed_function_7011(pcVar6);
              if (4 < uVar8) {
                pcVar7 = (char *)unnamed_function_7012(pcVar6,4);
                dStack_28 = *(double *)(pcVar7 + 8);
                if (1 < (byte)(*pcVar7 - 1U)) {
                  dStack_28 = 0.0;
                }
                if (dStack_28 <= 0.0) {
                  dStack_28 = 0.0;
                }
              }
              uVar8 = unnamed_function_7011(pcVar6);
              if (5 < uVar8) {
                pcVar6 = (char *)unnamed_function_7012(pcVar6,5);
                dStack_20 = *(double *)(pcVar6 + 8);
                if (1 < (byte)(*pcVar6 - 1U)) {
                  dStack_20 = 1.0;
                }
                if (dStack_20 <= 0.0) {
                  dStack_20 = 0.0;
                }
                if (1.0 <= dStack_20) {
                  dStack_20 = 1.0;
                }
              }
              pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x28);
              ppauStack_10 = &pauStack_14;
              piStack_c = &iStack_40;
              piStack_8 = param1;
              if (param1[1] == param1[2]) {
                unnamed_function_1160(&ppauStack_10);
                pauVar13 = pauStack_14;
              }
              else {
                *(double *)pauStack_14[2] = dStack_20;
                auVar4._8_8_ = dStack_28;
                auVar4._0_8_ = dStack_30;
                pauStack_14[1] = auVar4;
                auVar3._4_4_ = iStack_3c;
                auVar3._0_4_ = iStack_40;
                auVar3._8_8_ = dStack_38;
                *pauStack_14 = auVar3;
                pauVar13 = (undefined1 (*) [16])(pauStack_14[2] + 8);
              }
              param1[1] = ((int)pauVar13 - *param1) / 0x28;
            }
          }
        }
      }
      uVar8 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar8);
  }
  return;
}



/* F1160   WASM index 1160  Address 0x80154f86 */

void unnamed_function_1160(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int param1_00;
  uint uVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x6666666 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0x6666666;
  if ((uint)piVar1[2] < 0x3333333) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x6666666 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x28);
  }
  iVar2 = iVar2 * 0x28;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  *(undefined8 *)pauVar7[2] = *(undefined8 *)pauVar4[2];
  pauVar7[1] = pauVar4[1];
  *pauVar7 = *pauVar4;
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
  *(undefined1 **)*param1 = pauVar7[2] + 8;
  return;
}



/* F1161   WASM index 1161  Address 0x80155064 */

void unnamed_function_1161(int *param1,undefined8 *param2)

{
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
  }
  param1[2] = *(int *)(param2 + 1);
  *(undefined8 *)param1 = *param2;
  *(undefined4 *)(param2 + 1) = 0;
  *param2 = 0;
  return;
}



/* F1162   WASM index 1162  Address 0x801550b6 */

uint unnamed_function_1162(char *param1,double *param2)

{
  char cVar1;
  bool bVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar3 = 0.0;
  dVar9 = 0.0;
  cVar1 = *param1;
  if (cVar1 == '\x04') {
    iVar4 = unnamed_function_7011(param1);
    if (iVar4 == 0) {
      dVar7 = 0.0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(param1,0);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(param1,0);
        dVar7 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar7 = 0.0;
        }
      }
      else {
        dVar7 = 0.0;
      }
    }
    uVar5 = unnamed_function_7011(param1);
    if ((1 < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,1), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,1);
      dVar3 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar3 = 0.0;
      }
    }
    uVar5 = unnamed_function_7011(param1);
    if ((2 < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,2), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,2);
      dVar9 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar9 = 0.0;
      }
    }
    param2[2] = dVar9;
    param2[1] = dVar3;
    *param2 = dVar7;
    dVar8 = dVar9 * dVar9 + dVar7 * dVar7 + dVar3 * dVar3;
    if (1e-12 < dVar8) {
      dVar8 = 1.0 / SQRT(dVar8);
      param2[2] = dVar9 * dVar8;
      param2[1] = dVar3 * dVar8;
      *param2 = dVar7 * dVar8;
    }
    dVar3 = 0.0;
    uVar5 = unnamed_function_7011(param1);
    if (uVar5 < 4) {
      dVar9 = 0.0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(param1,3);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(param1,3);
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
      }
      else {
        dVar9 = 0.0;
      }
    }
    param2[3] = dVar9;
    uVar5 = unnamed_function_7011(param1);
    if ((4 < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,4), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,4);
      dVar3 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar3 = 0.0;
      }
    }
    param2[4] = dVar3;
    dVar3 = 0.0;
    uVar5 = unnamed_function_7011(param1);
    if (uVar5 < 6) {
      dVar9 = 0.0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(param1,5);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(param1,5);
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
      }
      else {
        dVar9 = 0.0;
      }
    }
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    param2[5] = dVar9;
    uVar5 = unnamed_function_7011(param1);
    if ((6 < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,6), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,6);
      dVar3 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar3 = 0.0;
      }
    }
    param2[6] = dVar3;
    bVar2 = false;
    uVar5 = unnamed_function_7011(param1);
    if ((7 < uVar5) &&
       (pcVar6 = (char *)unnamed_function_7012(param1,7), bVar2 = false, *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,7);
      bVar2 = (byte)(*pcVar6 - 1U) < 2 && 0.0 < *(double *)(pcVar6 + 8);
    }
    *(bool *)(param2 + 7) = bVar2;
    uVar5 = unnamed_function_7011(param1);
    if (uVar5 < 9) {
      dVar3 = 0.0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(param1,8);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(param1,8);
        dVar3 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar3 = 0.0;
        }
      }
      else {
        dVar3 = 0.0;
      }
    }
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    param2[8] = dVar3;
    dVar3 = -1.0;
    uVar5 = unnamed_function_7011(param1);
    if ((9 < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,9), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,9);
      dVar3 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar3 = 0.0;
      }
    }
    param2[9] = dVar3;
    dVar3 = 0.0;
    uVar5 = unnamed_function_7011(param1);
    if (uVar5 < 0xb) {
      dVar9 = 0.0;
    }
    else {
      pcVar6 = (char *)unnamed_function_7012(param1,10);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(param1,10);
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
      }
      else {
        dVar9 = 0.0;
      }
    }
    param2[10] = dVar9;
    uVar5 = unnamed_function_7011(param1);
    if ((0xb < uVar5) && (pcVar6 = (char *)unnamed_function_7012(param1,0xb), *pcVar6 == '\x02')) {
      pcVar6 = (char *)unnamed_function_7012(param1,0xb);
      dVar3 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar3 = 0.0;
      }
    }
    param2[0xb] = dVar3;
  }
  return (uint)(cVar1 == '\x04');
}



/* F1163   WASM index 1163  Address 0x80155546 */

void unnamed_function_1163(int *param1,int param2,int param3,uint param4,int param5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  
  if (param5 < 1) {
    return;
  }
  iVar14 = *param1;
  iVar2 = param2 - iVar14;
  uVar3 = param1[2];
  iVar15 = param1[1];
  if ((int)(uVar3 - iVar15) < param5) {
    uVar9 = param5 + iVar15;
    if (0x3fffffff < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar16 = uVar3 << 1;
    if (uVar3 << 1 <= uVar9) {
      uVar16 = uVar9;
    }
    uVar10 = 0x3fffffff;
    if (uVar3 < 0x1fffffff) {
      uVar10 = uVar16;
    }
    if (uVar10 == 0) {
      iVar11 = 0;
    }
    else {
      if (0x3fffffff < uVar10) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = export::_Znwm(uVar10 << 2);
    }
    iVar11 = iVar11 + iVar2;
    iVar12 = param5 * 4;
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,param3,iVar11);
    }
    iVar13 = (iVar14 + iVar15 * 4) - param2;
    if (iVar13 != 0) {
      memory_copy(0,0,iVar13,param2,iVar12 + iVar11);
    }
    iVar15 = iVar15 - (iVar13 >> 2);
    param1[1] = iVar15;
    iVar11 = iVar11 + iVar15 * -4;
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,iVar14,iVar11);
    }
    param1[2] = uVar10;
    param1[1] = uVar9;
    *param1 = iVar11;
    if (iVar14 == 0) {
      return;
    }
    unnamed_function_14769(iVar14);
    return;
  }
  iVar12 = iVar15 * 4;
  pauVar4 = (undefined1 (*) [16])(iVar14 + iVar12);
  iVar11 = (int)pauVar4 - param2;
  if (param5 <= iVar11 >> 2) {
    iVar11 = param5 * -4;
    iVar2 = (iVar11 - iVar2) + iVar12;
    pauVar5 = pauVar4;
    if (iVar12 + param5 * -4 < iVar12) {
      pauVar6 = (undefined1 (*) [16])(param2 + iVar2);
      pauVar7 = (undefined1 (*) [16])(iVar14 + iVar11 + iVar12 + 4);
      if (pauVar7 <= pauVar4) {
        pauVar7 = pauVar4;
      }
      puVar8 = (undefined1 *)((int)pauVar7 + (param5 * 4 - (iVar15 * 4 + iVar14)) + -1);
      if (((undefined1 *)0x1b < puVar8) && (0xe < param5 * 4 - 1U)) {
        uVar9 = ((uint)puVar8 >> 2) + 1;
        uVar16 = uVar9 & 0x7ffffffc;
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + uVar16 * 4);
        uVar3 = uVar16;
        do {
          *pauVar5 = *(undefined1 (*) [16])((int)pauVar5 + iVar11);
          pauVar5 = pauVar5 + 1;
          uVar3 = uVar3 - 4;
        } while (uVar3 != 0);
        pauVar5 = (undefined1 (*) [16])(*pauVar4 + uVar16 * 4);
        if (uVar16 == uVar9) goto code_r0x80155763;
      }
      do {
        *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar6;
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 4);
      } while (pauVar6 < pauVar4);
    }
code_r0x80155763:
    param1[1] = (int)pauVar5 - iVar14 >> 2;
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,param2,(int)pauVar4 - iVar2);
    }
    if (param5 << 2 == 0) {
      return;
    }
    memory_copy(0,0,param5 << 2,param3,param2);
    return;
  }
  iVar14 = param4 - (param3 + iVar11);
  if (iVar14 != 0) {
    memory_copy(0,0,iVar14,param3 + iVar11,pauVar4);
  }
  iVar13 = *param1;
  puVar8 = (undefined1 *)((int)pauVar4 + (iVar14 - iVar13));
  iVar15 = (int)puVar8 >> 2;
  param1[1] = iVar15;
  if (iVar11 >> 2 < 1) {
    return;
  }
  pauVar5 = (undefined1 (*) [16])(puVar8 + iVar13);
  iVar17 = param5 * 4;
  iVar14 = (iVar12 - (iVar17 + iVar2)) + iVar14;
  if (iVar12 <= iVar14 + iVar2) goto code_r0x801558a3;
  pauVar7 = (undefined1 (*) [16])(param2 + iVar14);
  pauVar6 = (undefined1 (*) [16])(((param2 + param4) - (param3 + iVar17)) + 4);
  if (pauVar6 <= pauVar4) {
    pauVar6 = pauVar4;
  }
  puVar8 = (undefined1 *)((int)pauVar6 + (((param4 ^ 0xffffffff) + iVar17 + param3) - param2));
  pauVar6 = pauVar5;
  if ((puVar8 < (undefined1 *)0x1c) || (iVar17 - 1U < 0xf)) {
code_r0x80155879:
    do {
      *(undefined4 *)*pauVar6 = *(undefined4 *)*pauVar7;
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 4);
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
    } while (pauVar7 < pauVar4);
  }
  else {
    uVar9 = ((uint)puVar8 >> 2) + 1;
    uVar16 = uVar9 & 0x7ffffffc;
    pauVar6 = (undefined1 (*) [16])(*pauVar5 + uVar16 * 4);
    puVar8 = *pauVar7;
    uVar3 = uVar16;
    pauVar1 = pauVar5;
    do {
      *pauVar1 = *pauVar7;
      pauVar7 = pauVar7 + 1;
      pauVar1 = pauVar1 + 1;
      uVar3 = uVar3 - 4;
    } while (uVar3 != 0);
    pauVar7 = (undefined1 (*) [16])(puVar8 + uVar16 * 4);
    if (uVar16 != uVar9) goto code_r0x80155879;
  }
  iVar15 = (int)pauVar6 - iVar13 >> 2;
code_r0x801558a3:
  param1[1] = iVar15;
  if (iVar14 != 0) {
    memory_copy(0,0,iVar14,param2,(int)pauVar5 - iVar14);
  }
  if (iVar11 != 0) {
    memory_copy(0,0,iVar11,param3,param2);
  }
  return;
}



/* F1164   WASM index 1164  Address 0x801558cf */

int unnamed_function_1164(int *param1,double *param2,double *param3,double param4,double param5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  float fStack_18;
  float *pfStack_14;
  float **ppfStack_10;
  float *pfStack_c;
  int *piStack_8;
  
  dVar1 = param2[2];
  dVar2 = param2[1];
  fStack_18 = (float)*param2;
  pfStack_14 = (float *)(*param1 + param1[1] * 4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[2] == param1[1]) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar3 = (int)pfStack_14 - *param1 >> 2;
  param1[1] = iVar3;
  fStack_18 = (float)dVar2;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[2] == iVar3) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar3 = (int)pfStack_14 - *param1 >> 2;
  param1[1] = iVar3;
  fStack_18 = (float)dVar1;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[2] == iVar3) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[1] = (int)pfStack_14 - *param1 >> 2;
  dVar1 = param3[2];
  dVar2 = param3[1];
  fStack_18 = (float)*param3;
  pfStack_14 = (float *)(param1[3] + param1[4] * 4);
  piVar4 = param1 + 3;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[4] == param1[5]) {
    piStack_8 = piVar4;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar3 = (int)pfStack_14 - param1[3] >> 2;
  param1[4] = iVar3;
  fStack_18 = (float)dVar2;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar3 == param1[5]) {
    piStack_8 = piVar4;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar3 = (int)pfStack_14 - param1[3] >> 2;
  param1[4] = iVar3;
  fStack_18 = (float)dVar1;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar3 == param1[5]) {
    piStack_8 = piVar4;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[4] = (int)pfStack_14 - param1[3] >> 2;
  fStack_18 = (float)param4;
  pfStack_14 = (float *)(param1[6] + param1[7] * 4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[7] == param1[8]) {
    piStack_8 = param1 + 6;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar3 = (int)pfStack_14 - param1[6] >> 2;
  param1[7] = iVar3;
  fStack_18 = (float)param5;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar3 == param1[8]) {
    piStack_8 = param1 + 6;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[7] = (int)pfStack_14 - param1[6] >> 2;
  return (uint)param1[1] / 3 - 1;
}



/* F1165   WASM index 1165  Address 0x80155ca8 */

void unnamed_function_1165(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)export::_Znwm(0xf0);
  *puVar5 = 0x175754;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xa8,0,puVar5 + 0x12);
  iVar4 = iRam001e4880 + 1;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar4;
  *(undefined1 (*) [16])(puVar5 + 0x1c) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x18) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x14) = auVar3;
  puVar5[4] = iVar4;
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar5 + 0x20) = 0;
  *(undefined2 *)(puVar5 + 0x12) = 0;
  puVar5[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar5 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar5 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar5 + 0x28) = 0;
  *(undefined8 *)(puVar5 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0x31) = ZEXT216(0);
  puVar5[0x35] = 0x3f800000;
  *param1 = puVar5 + 4;
  puVar5[0x3a] = 0x3f800000;
  param1[1] = puVar5;
  return;
}



/* F1166   WASM index 1166  Address 0x80155e57 */

void unnamed_function_1166(int *param1,char *param2,undefined1 (*param3) [16])

{
  uint uVar1;
  char *pcVar2;
  undefined4 param1_00;
  int iVar3;
  undefined4 param1_01;
  uint uVar4;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 uStack_40;
  int iStack_14;
  int *piStack_10;
  undefined1 (*pauStack_c) [16];
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (((*param2 == '\x04') && (uVar1 = unnamed_function_7011(param2), 8 < uVar1)) &&
     (pcVar2 = (char *)unnamed_function_7012(param2,8), *pcVar2 == '\x04')) {
    param1_00 = unnamed_function_7012(param2,8);
    iVar3 = unnamed_function_7011(param1_00);
    if (iVar3 != 0) {
      uVar1 = 0;
      do {
        memory_copy(0,0,0x60,param3,auStack_78);
        param1_01 = unnamed_function_7012(param1_00,uVar1);
        iVar3 = unnamed_function_1162(param1_01,auStack_78);
        piStack_8 = param1;
        if (iVar3 == 0) {
          iStack_14 = *param1 + param1[1] * 0x60;
          piStack_10 = &iStack_14;
          pauStack_c = param3;
          if (param1[1] == param1[2]) {
            unnamed_function_1172(&piStack_10);
            iVar3 = iStack_14;
          }
          else {
            memory_copy(0,0,0x60,param3,iStack_14);
            iVar3 = iStack_14 + 0x60;
          }
          param1[1] = (iVar3 - *param1) / 0x60;
        }
        else {
          uStack_68 = *(undefined8 *)param3[1];
          auStack_78 = *param3;
          uStack_40 = param3[3][8];
          iStack_14 = *param1 + param1[1] * 0x60;
          pauStack_c = &auStack_78;
          piStack_10 = &iStack_14;
          if (param1[1] == param1[2]) {
            unnamed_function_1172(&piStack_10);
            iVar3 = iStack_14;
          }
          else {
            memory_copy(0,0,0x60,pauStack_c,iStack_14);
            iVar3 = iStack_14 + 0x60;
          }
          param1[1] = (iVar3 - *param1) / 0x60;
        }
        uVar4 = unnamed_function_7011(param1_00);
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar4);
    }
  }
  return;
}



/* F1167   WASM index 1167  Address 0x80155ff8 */

void unnamed_function_1167(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x1758f8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  param1_00 = piVar1 + 4;
  unnamed_function_689(param1_00,param2,param3);
  param1[1] = piVar1;
  *param1 = param1_00;
  piVar2 = (int *)piVar1[6];
  if (piVar2 == (int *)0x0) {
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar2[1] != -1) {
      return;
    }
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  return;
}



/* F1168   WASM index 1168  Address 0x8015610d */

void unnamed_function_1168(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1168(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (param2[5] != 0) {
      param2[6] = 0;
      unnamed_function_14769(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1169   WASM index 1169  Address 0x8015614e */

void unnamed_function_1169(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1169(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1170   WASM index 1170  Address 0x80156173 */

void unnamed_function_1170(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1170(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1171   WASM index 1171  Address 0x80156198 */

void unnamed_function_1171(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1171(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1172   WASM index 1172  Address 0x801561be */

void unnamed_function_1172(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x2aaaaaa < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x2aaaaaa;
  if ((uint)piVar1[2] < 0x1555555) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x2aaaaaa < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x60);
  }
  iVar2 = iVar2 * 0x60;
  memory_copy(0,0,0x60,uVar4,iVar6 + iVar2);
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
  *(int *)*param1 = iVar6 + iVar2 + 0x60;
  return;
}



/* F1173   WASM index 1173  Address 0x80156289 */

void unnamed_function_1173(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar4 = *param2;
  iVar5 = param2[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *param3;
  iVar7 = param3[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar2;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x176a10,param1 + 0x26);
  memory_copy(0,0,0x80,0x176a10,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x176a10,param1 + 0x98);
  memory_copy(0,0,0x48,0x176ab0,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0xe5) = 0;
  param1[0xe1] = iVar5;
  param1[0xe0] = uVar4;
  *param1 = 0x17579c;
  *(undefined8 *)((int)param1 + 0x399) = 0;
  *(undefined1 *)(param1 + 4) = 3;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = iVar7;
  *puVar3 = uVar6;
  param1[0xe2] = puVar3;
  *(undefined8 *)(param1 + 0xe3) = 0x100000001;
  return;
}



/* F1174   WASM index 1174  Address 0x80156545 */

void unnamed_function_1174(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  iVar3 = *param2;
  uVar4 = *(undefined4 *)(iVar3 + 0x388);
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x1758f8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar5 = piVar1 + 4;
  unnamed_function_689(piVar5,iVar3 + 0x380,uVar4);
  piVar6 = (int *)piVar1[6];
  if (piVar6 == (int *)0x0) {
    piVar1[5] = (int)piVar5;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar6[1] != -1) goto code_r0x80156669;
    piVar1[5] = (int)piVar5;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
code_r0x80156669:
  *(undefined1 *)((int)piVar1 + 0x203) = 0;
  iVar11 = *param2;
  *(undefined8 *)(piVar1 + 0x82) = *(undefined8 *)(iVar11 + 0x1f8);
  *(undefined1 *)(piVar1 + 0x80) = *(undefined1 *)(iVar11 + 0x1f0);
  iVar7 = *(int *)(iVar11 + 0x248);
  iVar8 = *(int *)(iVar11 + 0x244);
  iVar3 = *(int *)(iVar11 + 0x240);
  puVar9 = *(uint **)(iVar11 + 0x24c);
  uVar10 = *puVar9;
  if (uVar10 != 0) {
    iVar3 = (**(code **)((ulonglong)uVar10 * 4))(iVar3);
  }
  piVar1[0x96] = iVar7;
  piVar1[0x95] = iVar8;
  iVar7 = piVar1[0x94];
  piVar1[0x94] = iVar3;
  iVar3 = piVar1[0x97];
  piVar1[0x97] = (int)puVar9;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(iVar7);
  }
  iVar3 = *param2;
  if (*(char *)(iVar3 + 0x198) == '\0') {
    *(undefined1 *)(piVar1 + 0x6a) = 0;
    memory_copy(0,0,0x80,iVar3 + 0x98,piVar1 + 0x2a);
    *(undefined1 *)((int)piVar1 + 0x1aa) = 1;
  }
  uVar4 = *(undefined4 *)(iVar2 + 0x70);
  piVar1[1] = piVar1[1] + 1;
  piStack_8 = piVar5;
  piStack_4 = piVar1;
  unnamed_function_6805(uVar4,&piStack_8);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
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



/* F1175   WASM index 1175  Address 0x801567fd */

undefined4 unnamed_function_1175(int *param1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int *piVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = 0;
  piVar5 = (int *)*param1;
  if ((piVar5[1] != 0) &&
     (piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar5[1]), piVar3 != (int *)0x0
     )) {
    iVar6 = *piVar5;
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x20) != 0)) {
      uVar2 = 1;
      iVar7 = piVar5[2];
      *(undefined1 *)(iVar7 + 0x1f0) = 1;
      memory_copy(0,0,0x80,iVar6 + 0x118,iVar7 + 0x98);
      *(undefined1 *)(piVar5[2] + 0x19a) = 1;
      dVar4 = import::h::now();
      if (cRam001dfb58 == '\0') {
        puRam001dfb54 = (undefined4 *)export::_Znwm(0xd0);
        *puRam001dfb54 = 0x175b6c;
        *(undefined8 *)(puRam001dfb54 + 1) = 0;
        pbRam001dfb50 = (byte *)(puRam001dfb54 + 4);
        memory_fill(0,0xc0,0,pbRam001dfb50);
        *(undefined1 *)(puRam001dfb54 + 4) = 1;
        unnamed_function_14685(0x54e);
        cRam001dfb58 = '\x01';
      }
      pbVar1 = pbRam001dfb50;
      *(double *)(pbRam001dfb50 + 8) = dVar4 / 1000.0;
      if ((*pbVar1 & 0xfe) == 2) {
        *(int *)(pbVar1 + 0x88) = (int)(dVar4 / 1000.0);
      }
    }
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return uVar2;
}



/* F1176   WASM index 1176  Address 0x80156943 */

int unnamed_function_1176(int param1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(param1 + 0x68) + 0x20);
  if (iVar1 != 0) {
    unnamed_function_6806(iVar1,*(int *)(param1 + 0x68));
  }
  piVar2 = *(int **)(param1 + 0x74);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x6c);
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



/* F1177   WASM index 1177  Address 0x80156a60 */

void unnamed_function_1177(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iStack_4 = param1 + 0xdc;
  unnamed_function_907(&iStack_4);
  piVar1 = *(int **)(param1 + 0xd8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 200) != 0) {
    *(undefined4 *)(param1 + 0xcc) = 0;
    unnamed_function_14769(*(int *)(param1 + 200));
  }
  piVar1 = *(int **)(param1 + 0xc4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xbc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xb4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x9c) != 0) {
    *(undefined4 *)(param1 + 0xa0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x9c));
  }
  if (*(int *)(param1 + 0x90) != 0) {
    *(undefined4 *)(param1 + 0x94) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x90));
  }
  iVar2 = *(int *)(param1 + 0x20);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar3 = *(int *)(param1 + 0x24) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 0x1c);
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
  return;
}



/* F1178   WASM index 1178  Address 0x80156d91 */

void unnamed_function_1178(undefined4 param1)

{
  if (iRam001df798 != 0) {
    uRam001df79c = 0;
    unnamed_function_14769(iRam001df798);
  }
  return;
}



/* F1179   WASM index 1179  Address 0x80156dba */

void unnamed_function_1179(int *param1,uint param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = param1[2];
  if (param2 <= uVar2) {
    uVar5 = param1[1];
    uVar2 = uVar5;
    if (param2 <= uVar5) {
      uVar2 = param2;
    }
    if (uVar2 != 0) {
      iVar7 = *param1;
      uVar3 = uVar2 & 3;
      uVar4 = uVar2;
      if (uVar3 != 0) {
        do {
          memory_copy(0,0,0x80,param3,iVar7);
          iVar7 = iVar7 + 0x80;
          uVar3 = uVar3 - 1;
          uVar4 = uVar2 & 0xfffffffc;
        } while (uVar3 != 0);
      }
      if (3 < uVar2) {
        do {
          memory_copy(0,0,0x80,param3,iVar7);
          memory_copy(0,0,0x80,param3,iVar7 + 0x80);
          memory_copy(0,0,0x80,param3,iVar7 + 0x100);
          memory_copy(0,0,0x80,param3,iVar7 + 0x180);
          iVar7 = iVar7 + 0x200;
          uVar4 = uVar4 - 4;
        } while (uVar4 != 0);
      }
    }
    if (uVar5 < param2) {
      iVar7 = *param1 + param1[1] * 0x80;
      iVar1 = (param2 - uVar5) * 0x80;
      iVar6 = iVar7 + iVar1;
      do {
        memory_copy(0,0,0x80,param3,iVar7);
        iVar7 = iVar7 + 0x80;
        iVar1 = iVar1 + -0x80;
      } while (iVar1 != 0);
      param1[1] = iVar6 - *param1 >> 7;
      return;
    }
code_r0x80156fe4:
    param1[1] = param2;
    return;
  }
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param2 < 0x2000000) {
    uVar5 = uVar2 << 1;
    if (uVar2 << 1 <= param2) {
      uVar5 = param2;
    }
    uVar4 = 0x1ffffff;
    if (uVar2 < 0xffffff) {
      uVar4 = uVar5;
    }
    if (uVar4 < 0x2000000) {
      iVar1 = export::_Znwm(uVar4 << 7);
      param1[2] = uVar4;
      param1[1] = 0;
      *param1 = iVar1;
      uVar2 = param2 * 0x80 - 0x80;
      uVar5 = (uVar2 >> 7) + 1 & 3;
      iVar7 = iVar1;
      if (uVar5 != 0) {
        iVar6 = uVar5 << 7;
        do {
          memory_copy(0,0,0x80,param3,iVar7);
          iVar7 = iVar7 + 0x80;
          iVar6 = iVar6 + -0x80;
        } while (iVar6 != 0);
      }
      if (0x17f < uVar2) {
        do {
          memory_copy(0,0,0x80,param3,iVar7);
          memory_copy(0,0,0x80,param3,iVar7 + 0x80);
          memory_copy(0,0,0x80,param3,iVar7 + 0x100);
          memory_copy(0,0,0x80,param3,iVar7 + 0x180);
          iVar7 = iVar7 + 0x200;
        } while (iVar7 != iVar1 + param2 * 0x80);
      }
      goto code_r0x80156fe4;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1180   WASM index 1180  Address 0x80156ff4 */

void unnamed_function_1180(int *param1,uint param2,uint param3,uint param4)

{
  uint uVar1;
  double *pdVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined4 uStack_28;
  double dStack_20;
  double *pdStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  uVar4 = param2;
  if (param2 <= param3) {
    uVar4 = param3;
  }
  uVar7 = param2;
  if (param3 <= param2) {
    uVar7 = param3;
  }
  dVar9 = (double)CONCAT44(uVar7,uVar4);
  piVar3 = (int *)*param1;
  uVar4 = piVar3[1];
  dStack_20 = dVar9;
  if ((uVar4 != 0) && (piVar3[3] != 0)) {
    uStack_10 = dVar9;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
    uVar7 = uVar1 & uVar4 - 1;
    uVar10 = popcnt(uVar4);
    if ((1 < uVar10) && (uVar7 = uVar1, uVar4 <= uVar1)) {
      uVar7 = uVar1 % uVar4;
    }
    piVar5 = *(int **)(*piVar3 + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (uVar1 == uVar8) {
          if (*(double *)(piVar5 + 2) == dVar9) {
            uStack_30 = (double)param4;
            piVar3 = (int *)(*(int *)param1[1] + piVar5[4] * 0xc);
            pdStack_14 = (double *)(*piVar3 + piVar3[1] * 8);
            uStack_10 = (double)CONCAT44(&uStack_30,&pdStack_14);
            if (piVar3[1] == piVar3[2]) {
              piStack_8 = piVar3;
              unnamed_function_566(&uStack_10);
            }
            else {
              *pdStack_14 = uStack_30;
              pdStack_14 = pdStack_14 + 1;
            }
            piVar3[1] = (int)pdStack_14 - *piVar3 >> 3;
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar8 = uVar8 & uVar4 - 1;
          }
          else if (uVar4 <= uVar8) {
            uVar8 = uVar8 % uVar4;
          }
          if (uVar8 != uVar7) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  uVar6 = *(undefined4 *)(param1[1] + 4);
  pdStack_14 = &dStack_20;
  uStack_30._0_4_ = (double *)piVar3;
  unnamed_function_614(&uStack_10,&uStack_30,pdStack_14,&pdStack_14);
  *(undefined4 *)((int)uStack_10 + 0x10) = uVar6;
  piVar3 = (int *)param1[2];
  uStack_30 = (double)param2;
  pdStack_14 = (double *)(*piVar3 + piVar3[1] * 8);
  uStack_10 = (double)CONCAT44(&uStack_30,&pdStack_14);
  if (piVar3[2] == piVar3[1]) {
    piStack_8 = piVar3;
    unnamed_function_566(&uStack_10);
  }
  else {
    *pdStack_14 = uStack_30;
    pdStack_14 = pdStack_14 + 1;
  }
  piVar3[1] = (int)pdStack_14 - *piVar3 >> 3;
  piVar3 = (int *)param1[2];
  uStack_30 = (double)param3;
  pdStack_14 = (double *)(*piVar3 + piVar3[1] * 8);
  uStack_10 = (double)CONCAT44(&uStack_30,&pdStack_14);
  if (piVar3[1] == piVar3[2]) {
    piStack_8 = piVar3;
    unnamed_function_566(&uStack_10);
  }
  else {
    *pdStack_14 = uStack_30;
    pdStack_14 = pdStack_14 + 1;
  }
  piVar3[1] = (int)pdStack_14 - *piVar3 >> 3;
  piVar3 = (int *)param1[2];
  uStack_30._0_4_ = (double *)0x0;
  uStack_30._4_4_ = 0;
  pdStack_14 = (double *)(*piVar3 + piVar3[1] * 8);
  uStack_10 = (double)CONCAT44(&uStack_30,&pdStack_14);
  piStack_8 = piVar3;
  if (piVar3[1] == piVar3[2]) {
    unnamed_function_566(&uStack_10);
    pdVar2 = pdStack_14;
  }
  else {
    *pdStack_14 = 0.0;
    pdVar2 = pdStack_14 + 1;
  }
  piVar3[1] = (int)pdVar2 - *piVar3 >> 3;
  piVar3 = (int *)param1[1];
  pdVar2 = (double *)export::_Znwm(8);
  *pdVar2 = (double)param4;
  uStack_30._4_4_ = 1;
  uStack_28 = 1;
  pdStack_14 = (double *)(*piVar3 + piVar3[1] * 0xc);
  uStack_10 = (double)CONCAT44(&uStack_30,&pdStack_14);
  piStack_8 = piVar3;
  if (piVar3[1] == piVar3[2]) {
    uStack_30._0_4_ = pdVar2;
    unnamed_function_666(&uStack_10);
    pdVar2 = pdStack_14;
  }
  else {
    *(undefined4 *)((int)pdStack_14 + 4) = 1;
    uStack_30._0_4_ = (double *)0x0;
    *(double **)pdStack_14 = pdVar2;
    uStack_28 = 0;
    *(undefined4 *)(pdStack_14 + 1) = 1;
    pdVar2 = (double *)((int)pdStack_14 + 0xc);
  }
  piVar3[1] = ((int)pdVar2 - *piVar3) / 0xc;
  if ((double *)uStack_30 != (double *)0x0) {
    uStack_30._4_4_ = 0;
    unnamed_function_14769((double *)uStack_30);
  }
  return;
}



/* F1181   WASM index 1181  Address 0x801573fd */

void unnamed_function_1181(int *param1,undefined4 param2,int param3)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_80 [128];
  
  iVar9 = 0;
  iVar12 = 0;
  uVar14 = 0;
  iVar13 = 0;
  iVar8 = 0;
  if (param1[0xd] != 0) {
    do {
      unnamed_function_6803(*(undefined4 *)(param1[0xc] + iVar9),1,0);
      unnamed_function_4139(auStack_80,param2,*(int *)(param1[0xc] + iVar9) + 0x118);
      memory_copy(0,0,0x80,auStack_80,param1[0x4a] + iVar12);
      iVar4 = param1[0x4a] + iVar12;
      unnamed_function_4139(auStack_80,iVar4,param1[0xf] + iVar12);
      memory_copy(0,0,0x80,auStack_80,iVar4);
      unnamed_function_4139(auStack_80,iVar4,param1 + 0x12);
      memory_copy(0,0,0x80,auStack_80,iVar4);
      iVar12 = iVar12 + 0x80;
      iVar9 = iVar9 + 8;
      uVar14 = uVar14 + 1;
    } while (uVar14 < (uint)param1[0xd]);
  }
  if (0 < param1[0x3d]) {
    iVar9 = 0;
    iVar12 = 0;
    do {
      dRam001dd5f8 = 0.0;
      auRam001dd5e8 = ZEXT816(0);
      dVar3 = 0.0;
      dVar17 = 0.0;
      dVar2 = 0.0;
      dVar16 = 0.0;
      iVar6 = 0;
      iVar4 = iVar9;
      iVar5 = iVar12;
      do {
        if (((uint)(iVar6 + iVar13) < (uint)param1[10]) &&
           (fVar10 = *(float *)(param1[9] + iVar4), 0.0 < fVar10)) {
          uVar14 = 0;
          if ((uint)(iVar6 + iVar13) < (uint)param1[7]) {
            uVar14 = (uint)*(ushort *)(param1[6] + iVar5);
          }
          if (uVar14 < (uint)param1[0x4b]) {
            puVar11 = (undefined8 *)(*param1 + iVar8 * 0xc);
            dRam001dd5e0 = (double)*(float *)(puVar11 + 1);
            uVar1 = *puVar11;
            auRam001dd5d0._8_8_ = (double)(float)((ulonglong)uVar1 >> 0x20);
            auRam001dd5d0._0_8_ = (double)(float)uVar1;
            unnamed_function_644(0x1dd5d0,param1[0x4a] + uVar14 * 0x80);
            dVar15 = (double)fVar10;
            dVar2 = auRam001dd5d0._0_8_ * dVar15 + auRam001dd5e8._0_8_;
            dVar17 = auRam001dd5d0._8_8_ * dVar15 + auRam001dd5e8._8_8_;
            auRam001dd5e8._8_8_ = dVar17;
            auRam001dd5e8._0_8_ = dVar2;
            dVar3 = dRam001dd5e0 * dVar15 + dRam001dd5f8;
            dVar16 = dVar16 + dVar15;
            dRam001dd5f8 = dVar3;
          }
        }
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + 2;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      if ((0.0 < dVar16) && (0.001 < ABS(dVar16 + -1.0))) {
        dVar16 = 1.0 / dVar16;
        dVar3 = dVar16 * dVar3;
        dVar17 = dVar16 * dVar17;
        dVar2 = dVar16 * dVar2;
        auRam001dd5e8._8_8_ = dVar17;
        auRam001dd5e8._0_8_ = dVar2;
        dRam001dd5f8 = dVar3;
      }
      pfVar7 = (float *)(param1[0x44] + iVar8 * 0xc);
      pfVar7[2] = (float)dVar3;
      pfVar7[1] = (float)dVar17;
      *pfVar7 = (float)dVar2;
      iVar13 = iVar13 + 4;
      iVar9 = iVar9 + 0x10;
      iVar12 = iVar12 + 8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < param1[0x3d]);
  }
  if (((param3 == 0) && ((char)param1[0x4d] == '\x01')) && (param1[0x51] != 0)) {
    unnamed_function_6803(param1[0x51],1,0);
    unnamed_function_4139(auStack_80,param2,param1[0x51] + 0x118);
    memory_copy(0,0,0x80,auStack_80,param1 + 0x56);
    iVar9 = param1[0x3d];
    if (0 < iVar9) {
      iVar12 = 0;
      iVar13 = 0;
      uVar14 = 0;
      do {
        if ((uVar14 < (uint)param1[0x4f]) &&
           (fVar10 = *(float *)(param1[0x4e] + iVar13), 0.0 < fVar10)) {
          uVar1 = *(undefined8 *)(param1[0x53] + iVar12);
          auRam001dd600._8_8_ = (double)(float)((ulonglong)uVar1 >> 0x20);
          auRam001dd600._0_8_ = (double)(float)uVar1;
          dRam001dd610 = (double)*(float *)((undefined8 *)(param1[0x53] + iVar12) + 1);
          unnamed_function_644(0x1dd600,param1 + 0x56);
          puVar11 = (undefined8 *)(param1[0x44] + iVar12);
          dVar16 = (double)*(float *)(puVar11 + 1);
          dVar17 = (double)fVar10;
          *(float *)(puVar11 + 1) = (float)((dRam001dd610 - dVar16) * dVar17 + dVar16);
          dVar16 = (double)(float)*puVar11;
          dVar3 = (double)(float)((ulonglong)*puVar11 >> 0x20);
          *puVar11 = CONCAT44((float)((auRam001dd600._8_8_ - dVar3) * dVar17 + dVar3),
                              (float)((auRam001dd600._0_8_ - dVar16) * dVar17 + dVar16));
          iVar9 = param1[0x3d];
        }
        iVar12 = iVar12 + 0xc;
        iVar13 = iVar13 + 4;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar9);
    }
  }
  return;
}



/* F1182   WASM index 1182  Address 0x80157838 */

/* WARNING: Removing unreachable block (ram,0x80157d52) */

void unnamed_function_1182(int param1,double param2,undefined4 param3,int *param4,int param5)

{
  ulonglong uVar1;
  byte bVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  double *pdVar16;
  double dVar17;
  double dVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  float *pfVar22;
  float fVar23;
  float *pfVar24;
  float fVar25;
  float *pfVar26;
  float fVar27;
  float *pfVar28;
  int iVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  int iVar33;
  int iVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  
  uVar7 = 0;
  iVar8 = 0;
  unnamed_function_1181(param1,param3,0);
  if (*(char *)(param1 + 0x1f0) == '\0') {
    unnamed_function_642
              (param1 + 0xf8,*(int *)(param1 + 0x110),
               *(int *)(param1 + 0x110) + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
    unnamed_function_642
              (param1 + 0x104,*(int *)(param1 + 0x110),
               *(int *)(param1 + 0x110) + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
    unnamed_function_642
              (param1 + 0x11c,*(int *)(param1 + 0x110),
               *(int *)(param1 + 0x110) + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
    *(undefined1 *)(param1 + 0x1f0) = 1;
  }
  iVar5 = *(int *)(param1 + 0x110);
  uVar6 = *(uint *)(param1 + 0xf4);
  if (0 < (int)uVar6) {
    iVar13 = *(int *)(param1 + 0x104);
    iVar14 = *(int *)(param1 + 0xf8);
    iVar33 = *(int *)(param1 + 0x11c);
    uVar9 = *(uint *)(param1 + 0xcc);
    iVar12 = 0;
    dVar18 = -dRam001dd5c0;
    do {
      dVar17 = NAN;
      if (uVar7 < uVar9) {
        dVar17 = (double)*(float *)(*(int *)(param1 + 200) + iVar8);
      }
      pfVar24 = (float *)(iVar12 + iVar14);
      pfVar28 = (float *)(iVar12 + iVar5);
      fVar25 = *pfVar28;
      pfVar22 = (float *)(iVar12 + iVar33);
      fVar27 = *pfVar22;
      *pfVar24 = (float)(((double)fVar25 - (double)fVar27) + (double)*pfVar24);
      pfVar26 = (float *)(iVar12 + iVar13);
      if (1.0 <= dVar17) {
        dVar17 = 1.0;
      }
      dVar17 = dVar18 * (1.0 - dVar17) + 1.0;
      *pfVar26 = (float)(((double)fVar25 - (double)fVar27) * dVar17 + (double)*pfVar26);
      fVar25 = pfVar28[1];
      fVar27 = pfVar22[1];
      pfVar24[1] = (float)(((double)fVar25 - (double)fVar27) + (double)pfVar24[1]);
      pfVar26[1] = (float)(((double)fVar25 - (double)fVar27) * dVar17 + (double)pfVar26[1]);
      fVar25 = pfVar28[2];
      fVar27 = pfVar22[2];
      pfVar24[2] = (float)(((double)fVar25 - (double)fVar27) + (double)pfVar24[2]);
      pfVar26[2] = (float)(((double)fVar25 - (double)fVar27) * dVar17 + (double)pfVar26[2]);
      iVar12 = iVar12 + 0xc;
      iVar8 = iVar8 + 4;
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
  }
  unnamed_function_642
            (param1 + 0x11c,iVar5,iVar5 + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
  uVar7 = 0;
  uVar6 = *(uint *)(param1 + 0x1dc);
  if (uVar6 != 0) {
    iVar8 = *(int *)(param1 + 0x110);
    uVar9 = *(uint *)(param1 + 0x114);
    pdVar16 = *(double **)(param1 + 0x1d8);
    do {
      uVar15 = (int)pdVar16[1] * 3;
      dVar18 = NAN;
      dVar17 = NAN;
      uVar19 = (int)*pdVar16 * 3;
      if (uVar19 < uVar9) {
        dVar17 = (double)*(float *)(iVar8 + (int)*pdVar16 * 0xc);
      }
      if (uVar15 < uVar9) {
        dVar18 = (double)*(float *)(iVar8 + (int)pdVar16[1] * 0xc);
      }
      dVar3 = NAN;
      dVar4 = NAN;
      if (uVar19 + 1 < uVar9) {
        dVar4 = (double)*(float *)(iVar8 + (uVar19 + 1) * 4);
      }
      if (uVar15 + 1 < uVar9) {
        dVar3 = (double)*(float *)(iVar8 + (uVar15 + 1) * 4);
      }
      if (uVar19 + 2 < uVar9) {
        dVar30 = (double)*(float *)(iVar8 + (uVar19 + 2) * 4);
      }
      else {
        dVar30 = NAN;
      }
      if (uVar15 + 2 < uVar9) {
        dVar31 = (double)*(float *)(iVar8 + (uVar15 + 2) * 4);
      }
      else {
        dVar31 = NAN;
      }
      pdVar16[2] = SQRT((dVar30 - dVar31) * (dVar30 - dVar31) +
                        (dVar17 - dVar18) * (dVar17 - dVar18) + (dVar4 - dVar3) * (dVar4 - dVar3));
      pdVar16 = pdVar16 + 3;
      uVar7 = uVar7 + 3;
    } while (uVar7 < uVar6);
  }
  uVar7 = *(uint *)(param1 + 0x1e8);
  if (uVar7 != 0) {
    iVar8 = *(int *)(param1 + 0x110);
    uVar9 = *(uint *)(param1 + 0x114);
    pdVar16 = *(double **)(param1 + 0x1e4);
    uVar6 = 0;
    do {
      uVar15 = (int)pdVar16[1] * 3;
      dVar18 = NAN;
      dVar17 = NAN;
      uVar19 = (int)*pdVar16 * 3;
      if (uVar19 < uVar9) {
        dVar17 = (double)*(float *)(iVar8 + (int)*pdVar16 * 0xc);
      }
      if (uVar15 < uVar9) {
        dVar18 = (double)*(float *)(iVar8 + (int)pdVar16[1] * 0xc);
      }
      dVar3 = NAN;
      dVar4 = NAN;
      if (uVar19 + 1 < uVar9) {
        dVar4 = (double)*(float *)(iVar8 + (uVar19 + 1) * 4);
      }
      if (uVar15 + 1 < uVar9) {
        dVar3 = (double)*(float *)(iVar8 + (uVar15 + 1) * 4);
      }
      if (uVar19 + 2 < uVar9) {
        dVar30 = (double)*(float *)(iVar8 + (uVar19 + 2) * 4);
      }
      else {
        dVar30 = NAN;
      }
      if (uVar15 + 2 < uVar9) {
        dVar31 = (double)*(float *)(iVar8 + (uVar15 + 2) * 4);
      }
      else {
        dVar31 = NAN;
      }
      pdVar16[2] = SQRT((dVar30 - dVar31) * (dVar30 - dVar31) +
                        (dVar17 - dVar18) * (dVar17 - dVar18) + (dVar4 - dVar3) * (dVar4 - dVar3));
      pdVar16 = pdVar16 + 3;
      uVar6 = uVar6 + 3;
    } while (uVar6 < uVar7);
  }
  if (param5 != 0) {
    if (param2 <= 0.0) {
      param2 = 0.0;
    }
    dVar18 = 0.1;
    if (param2 <= 0.1) {
      dVar18 = param2;
    }
    dVar17 = FLOOR(dVar18 / 0.016666666666666666 + 0.5);
    if (4.0 <= dVar17) {
      dVar17 = 4.0;
    }
    if (dVar17 <= 1.0) {
      dVar17 = 1.0;
    }
    iVar8 = (int)dVar17;
    if (0 < iVar8) {
      dVar18 = dVar18 / (double)iVar8;
      iVar5 = 0;
      do {
        iVar12 = 0;
        dVar3 = unnamed_function_14706(1.0 - dRam001dd590,dVar18 * 60.0);
        dVar17 = dRam001dd580;
        uVar7 = *(uint *)(param1 + 0xf4);
        dVar4 = unnamed_function_14706(dRam001dd588,dVar18 * 60.0);
        if (0 < (int)uVar7) {
          iVar13 = *(int *)(param1 + 0x104);
          iVar14 = *(int *)(param1 + 0xf8);
          iVar33 = *(int *)(param1 + 0x110);
          pfVar24 = *(float **)(param1 + 200);
          uVar9 = *(uint *)(param1 + 0xcc);
          uVar6 = 0;
          do {
            dVar30 = NAN;
            if ((uVar9 <= uVar6) || (dVar30 = (double)*pfVar24, dVar30 < 0.999)) {
              pfVar26 = (float *)(iVar12 + iVar13);
              fVar25 = *pfVar26;
              pfVar28 = (float *)(iVar12 + iVar33);
              fVar27 = *pfVar28;
              pfVar22 = (float *)(iVar12 + iVar14);
              fVar23 = *pfVar22;
              *pfVar26 = fVar23;
              dVar31 = (double)fVar23;
              dVar32 = dVar30 * (1.0 - (1.0 - dVar3)) + (1.0 - dVar3);
              *pfVar22 = (float)(((double)fVar27 - dVar31) * dVar32 +
                                dVar4 * (dVar31 - (double)fVar25) + dVar31);
              fVar25 = pfVar26[1];
              fVar27 = pfVar28[1];
              fVar23 = pfVar22[1];
              pfVar26[1] = fVar23;
              dVar31 = (double)fVar23;
              pfVar22[1] = (float)((((double)fVar27 - dVar31) * dVar32 +
                                   dVar4 * (dVar31 - (double)fVar25) + dVar31) -
                                  dVar18 * dVar18 * dVar17 * (1.0 - dVar30));
              fVar25 = pfVar26[2];
              fVar27 = pfVar28[2];
              fVar23 = pfVar22[2];
              pfVar26[2] = fVar23;
              dVar30 = (double)fVar23;
              pfVar22[2] = (float)(((double)fVar27 - dVar30) * dVar32 +
                                  dVar4 * (dVar30 - (double)fVar25) + dVar30);
            }
            else {
              puVar10 = (undefined4 *)(iVar12 + iVar14);
              puVar20 = (undefined4 *)(iVar12 + iVar33);
              uVar21 = *puVar20;
              *puVar10 = uVar21;
              puVar11 = (undefined4 *)(iVar12 + iVar13);
              *puVar11 = uVar21;
              uVar21 = puVar20[1];
              puVar10[1] = uVar21;
              puVar11[1] = uVar21;
              uVar21 = puVar20[2];
              puVar10[2] = uVar21;
              puVar11[2] = uVar21;
            }
            iVar12 = iVar12 + 0xc;
            pfVar24 = pfVar24 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar7 != uVar6);
        }
        if (0.0 < dRam001dd5a8) {
          uVar7 = 1;
          do {
            uVar6 = 0;
            unnamed_function_1184(param1 + 0xf8,param1 + 200,param1 + 0x1d8,dRam001dd598);
            unnamed_function_1184(param1 + 0xf8,param1 + 200,param1 + 0x1e4,dRam001dd5a0);
            uVar9 = *(uint *)(param1 + 0xf4);
            if (0 < (int)uVar9) {
              puVar10 = *(undefined4 **)(param1 + 0xf8);
              puVar11 = *(undefined4 **)(param1 + 0x110);
              pfVar24 = *(float **)(param1 + 200);
              uVar15 = *(uint *)(param1 + 0xcc);
              do {
                if ((uVar6 < uVar15) && (0.999 <= *pfVar24)) {
                  *puVar10 = *puVar11;
                  puVar10[1] = puVar11[1];
                  puVar10[2] = puVar11[2];
                }
                puVar11 = puVar11 + 3;
                puVar10 = puVar10 + 3;
                pfVar24 = pfVar24 + 1;
                uVar6 = uVar6 + 1;
              } while (uVar9 != uVar6);
            }
            dVar3 = dRam001dd5b8;
            dVar17 = dRam001dd5b0;
            uVar6 = 0;
            if ((param4[1] != 0) && (uVar9 = *(uint *)(param1 + 0xf4), 0 < (int)uVar9)) {
              iVar12 = *(int *)(param1 + 0x104);
              iVar13 = *(int *)(param1 + 0xf8);
              iVar14 = *(int *)(param1 + 200);
              uVar15 = *(uint *)(param1 + 0xcc);
              do {
                if ((uVar15 <= uVar6) || (*(float *)(iVar14 + uVar6 * 4) < 0.999)) {
                  pfVar24 = (float *)(iVar13 + uVar6 * 0xc);
                  fVar25 = *pfVar24;
                  dVar4 = (double)fVar25;
                  iVar33 = (uVar6 * 3 + 2) * 4;
                  pfVar26 = (float *)(iVar13 + iVar33);
                  fVar27 = *pfVar26;
                  dVar30 = (double)fVar27;
                  iVar34 = (uVar6 * 3 + 1) * 4;
                  pfVar28 = (float *)(iVar13 + iVar34);
                  dVar31 = (double)*pfVar28;
                  dRam001dd5d0 = dVar4;
                  dRam001dd5d8 = dVar31;
                  dRam001dd5e0 = dVar30;
                  if (param4[1] == 0) {
                    *pfVar28 = *pfVar28;
                    *pfVar24 = fVar25;
                    *pfVar26 = fVar27;
                  }
                  else {
                    bVar2 = 0;
                    iVar29 = 0;
                    do {
                      pdVar16 = (double *)(iVar29 + *param4);
                      dRam001dd5f8 = pdVar16[5] - pdVar16[2];
                      dRam001dd5f0 = pdVar16[4] - pdVar16[1];
                      dRam001dd5e8 = pdVar16[3] - *pdVar16;
                      dVar35 = pdVar16[2];
                      dVar37 = pdVar16[1];
                      dVar36 = dRam001dd5f8 * dRam001dd5f8 +
                               dRam001dd5e8 * dRam001dd5e8 + dRam001dd5f0 * dRam001dd5f0;
                      dVar32 = 1e-08;
                      if (1e-08 <= dVar36) {
                        dVar32 = dVar36;
                      }
                      dVar32 = ((dVar30 - dVar35) * dRam001dd5f8 +
                               (dVar4 - *pdVar16) * dRam001dd5e8 + dRam001dd5f0 * (dVar31 - dVar37))
                               / dVar32;
                      if ((*(char *)(pdVar16 + 0x10) != '\0' || 0.0 <= dVar32) &&
                         (*(char *)((int)pdVar16 + 0x81) != '\0' || dVar32 <= 1.0)) {
                        if (1.0 <= dVar32) {
                          dVar32 = 1.0;
                        }
                        if (dVar32 <= 0.0) {
                          dVar32 = 0.0;
                        }
                        dRam001dd610 = dRam001dd5f8 * dVar32 + dVar35;
                        dRam001dd608 = dRam001dd5f0 * dVar32 + dVar37;
                        dRam001dd600 = dRam001dd5e8 * dVar32 + *pdVar16;
                        auRam001dd630._8_8_ = SUB168(*(undefined1 (*) [16])(pdVar16 + 6),8);
                        dRam001dd640 = (pdVar16[0xb] - pdVar16[8]) * dVar32 + pdVar16[8];
                        auRam001dd630._0_8_ = SUB168(*(undefined1 (*) [16])(pdVar16 + 6),0);
                        auRam001dd630._0_8_ =
                             auRam001dd630._0_8_ +
                             (SUB168(*(undefined1 (*) [16])(pdVar16 + 9),0) - auRam001dd630._0_8_) *
                             dVar32;
                        auRam001dd630._8_8_ =
                             auRam001dd630._8_8_ +
                             (SUB168(*(undefined1 (*) [16])(pdVar16 + 9),8) - auRam001dd630._8_8_) *
                             dVar32;
                        dVar36 = dRam001dd640 * dRam001dd640 +
                                 auRam001dd630._0_8_ * auRam001dd630._0_8_ +
                                 auRam001dd630._8_8_ * auRam001dd630._8_8_;
                        dVar35 = 1.0 / SQRT(dVar36);
                        if (dVar36 == 0.0) {
                          dVar35 = 1.0;
                        }
                        dRam001dd640 = dRam001dd640 * dVar35;
                        auRam001dd630._8_8_ = auRam001dd630._8_8_ * dVar35;
                        auRam001dd630._0_8_ = auRam001dd630._0_8_ * dVar35;
                        dVar35 = (dVar30 - dRam001dd610) * dRam001dd640 +
                                 (dVar4 - dRam001dd600) * auRam001dd630._0_8_ +
                                 auRam001dd630._8_8_ * (dVar31 - dRam001dd608);
                        dVar36 = dVar3 + pdVar16[0xc] + (pdVar16[0xd] - pdVar16[0xc]) * dVar32;
                        dVar37 = dVar3 + ABS(pdVar16[0xe] + (pdVar16[0xf] - pdVar16[0xe]) * dVar32);
                        dVar32 = dVar36;
                        if (dVar36 <= dVar37) {
                          dVar32 = dVar37;
                        }
                        dVar35 = dVar35 * (dVar36 / dVar32) - dVar35;
                        dRam001dd620 = auRam001dd630._8_8_ * dVar35 + (dVar31 - dRam001dd608);
                        dRam001dd618 = auRam001dd630._0_8_ * dVar35 + (dVar4 - dRam001dd600);
                        dRam001dd628 = dRam001dd640 * dVar35 + (dVar30 - dRam001dd610);
                        dVar35 = SQRT(dRam001dd628 * dRam001dd628 +
                                      dRam001dd618 * dRam001dd618 + dRam001dd620 * dRam001dd620);
                        if (dVar35 < dVar36) {
                          if (0.0001 < dVar35) {
                            dVar35 = dVar36 / dVar35;
                            dRam001dd628 = dRam001dd628 * dVar35;
                            dRam001dd620 = dRam001dd620 * dVar35;
                            dRam001dd618 = dRam001dd618 * dVar35;
                          }
                          else {
                            dRam001dd628 = dVar36 * dRam001dd640;
                            dRam001dd620 = dVar36 * auRam001dd630._8_8_;
                            dRam001dd618 = dVar36 * auRam001dd630._0_8_;
                          }
                          dVar4 = dRam001dd628 * dRam001dd640 +
                                  dRam001dd618 * auRam001dd630._0_8_ +
                                  auRam001dd630._8_8_ * dRam001dd620;
                          dVar4 = dVar4 / (dVar36 / dVar32) - dVar4;
                          dRam001dd628 = dRam001dd640 * dVar4 + dRam001dd628;
                          dRam001dd620 = auRam001dd630._8_8_ * dVar4 + dRam001dd620;
                          dRam001dd618 = auRam001dd630._0_8_ * dVar4 + dRam001dd618;
                          dVar30 = dRam001dd610 + dRam001dd628;
                          dVar31 = dRam001dd608 + dRam001dd620;
                          dVar4 = dRam001dd600 + dRam001dd618;
                          bVar2 = 1;
                          dRam001dd5d0 = dVar4;
                          dRam001dd5d8 = dVar31;
                          dRam001dd5e0 = dVar30;
                        }
                      }
                      iVar29 = iVar29 + 0x88;
                    } while (param4[1] * 0x88 != iVar29);
                    *pfVar28 = (float)dVar31;
                    *pfVar24 = (float)dVar4;
                    *pfVar26 = (float)dVar30;
                    if ((bool)(bVar2 & 0.0 < dVar17)) {
                      pfVar24 = (float *)(iVar12 + uVar6 * 0xc);
                      dVar30 = (double)*pfVar24;
                      *pfVar24 = (float)(((double)(float)dVar4 - dVar30) * dVar17 + dVar30);
                      pfVar24 = (float *)(iVar12 + iVar34);
                      dVar4 = (double)*pfVar24;
                      *pfVar24 = (float)(((double)*pfVar28 - dVar4) * dVar17 + dVar4);
                      pfVar24 = (float *)(iVar12 + iVar33);
                      dVar4 = (double)*pfVar24;
                      *pfVar24 = (float)(((double)*pfVar26 - dVar4) * dVar17 + dVar4);
                    }
                  }
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 != uVar9);
            }
            uVar1 = (ulonglong)uVar7;
            uVar7 = uVar7 + 1;
          } while ((double)uVar1 < dRam001dd5a8);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar8);
    }
    unnamed_function_1183(param1);
    return;
  }
  unnamed_function_642
            (param1 + 0xf8,*(int *)(param1 + 0x110),
             *(int *)(param1 + 0x110) + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
  unnamed_function_642
            (param1 + 0x104,*(int *)(param1 + 0x110),
             *(int *)(param1 + 0x110) + *(int *)(param1 + 0x114) * 4,*(int *)(param1 + 0x114));
  unnamed_function_1183(param1);
  return;
}



/* F1183   WASM index 1183  Address 0x801586b9 */

void unnamed_function_1183(int param1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int param6;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 param4;
  undefined4 param5;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  float *pfStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  char cStack_2d;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_18;
  undefined1 uStack_10;
  char cStack_d;
  int iStack_8;
  int *piStack_4;
  
  iVar19 = 0;
  iVar13 = 0;
  iVar15 = 0;
  uStack_10 = 0;
  uStack_18 = 0x6e6f697469736f70;
  cStack_d = '\b';
  unnamed_function_6757(&iStack_8,*(undefined4 *)(param1 + 0xec),&uStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  iVar5 = *(int *)(iStack_8 + 4);
  param6 = *(int *)(param1 + 0x210);
  if (0 < param6) {
    uVar10 = *(uint *)(param1 + 0xe4);
    do {
      fVar20 = 0.0;
      iVar11 = 0;
      fVar18 = 0.0;
      fVar21 = 0.0;
      iVar4 = iVar19;
      do {
        if (((uint)(iVar11 + iVar15) < uVar10) &&
           (fVar6 = *(float *)(*(int *)(param1 + 0xe0) + iVar4), 0.0 < fVar6)) {
          fVar2 = NAN;
          fVar3 = NAN;
          iVar12 = *(int *)(*(int *)(param1 + 0xd4) + iVar4);
          uVar7 = iVar12 * 3;
          uVar16 = *(uint *)(param1 + 0xfc);
          if (uVar7 < uVar16) {
            fVar3 = *(float *)(*(int *)(param1 + 0xf8) + iVar12 * 0xc) * fVar6 + fVar21;
          }
          if (uVar7 + 1 < uVar16) {
            fVar2 = *(float *)(*(int *)(param1 + 0xf8) + (uVar7 + 1) * 4) * fVar6 + fVar20;
          }
          fVar20 = fVar2;
          fVar21 = fVar3;
          if (uVar7 + 2 < uVar16) {
            fVar18 = *(float *)(*(int *)(param1 + 0xf8) + (uVar7 + 2) * 4) * fVar6 + fVar18;
          }
          else {
            fVar18 = NAN;
          }
        }
        iVar4 = iVar4 + 4;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 4);
      pfVar8 = (float *)(iVar5 + iVar13 * 0xc);
      pfVar8[2] = fVar18;
      pfVar8[1] = fVar20;
      *pfVar8 = fVar21;
      iVar15 = iVar15 + 4;
      iVar19 = iVar19 + 0x10;
      iVar13 = iVar13 + 1;
    } while (iVar13 != param6);
  }
  *(int *)(iStack_8 + 0x24) = *(int *)(iStack_8 + 0x24) + 1;
  iVar19 = 0;
  param4 = 0;
  iVar15 = 0;
  iVar4 = 0;
  iVar13 = 0;
  uVar9 = *(undefined4 *)(param1 + 0xec);
  cStack_2d = '\x06';
  uStack_32 = 0;
  pfStack_38 = pfRam0013c477;
  uStack_34 = uRam0013c47b;
  unnamed_function_6757(&iStack_28,uVar9,&pfStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(pfStack_38);
  }
  pfStack_38 = (float *)export::_Znwm(0x10);
  *(undefined1 *)((int)pfStack_38 + 0xe) = 0;
  *(ulonglong *)pfStack_38 = CONCAT26(uRam0013c49b,uRam0013c495);
  *(ulonglong *)((int)pfStack_38 + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
  uStack_34 = 0xe;
  uStack_32 = 0;
  uStack_31 = 0;
  uStack_30 = 0x10;
  uStack_2f = 0;
  uStack_2e = 0;
  cStack_2d = -0x80;
  unnamed_function_6757(&iStack_40,uVar9,&pfStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(pfStack_38);
  }
  uStack_2e = 0;
  cStack_2d = '\n';
  pfStack_38 = (float *)uRam00135326;
  uStack_34 = (undefined2)((ulonglong)uRam00135326 >> 0x20);
  uStack_32 = (undefined1)((ulonglong)uRam00135326 >> 0x30);
  uStack_31 = (undefined1)((ulonglong)uRam00135326 >> 0x38);
  uStack_30 = (undefined1)uRam0013532e;
  uStack_2f = (undefined1)((ushort)uRam0013532e >> 8);
  unnamed_function_6757(&iStack_48,uVar9,&pfStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(pfStack_38);
  }
  cStack_2d = '\t';
  uStack_2f = 0;
  pfStack_38 = (float *)uRam00134c7f;
  uStack_34 = (undefined2)((ulonglong)uRam00134c7f >> 0x20);
  uStack_32 = (undefined1)((ulonglong)uRam00134c7f >> 0x30);
  uStack_31 = (undefined1)((ulonglong)uRam00134c7f >> 0x38);
  uStack_30 = uRam00134c87;
  unnamed_function_6757(&iStack_50,uVar9,&pfStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(pfStack_38);
  }
  if ((iStack_28 != 0) && (iStack_50 != 0)) {
    if (*(char *)(param1 + 0x200) == '\x01') {
      param4 = *(undefined4 *)(param1 + 0x204);
    }
    uVar9 = *(undefined4 *)(iStack_50 + 4);
    param5 = *(undefined4 *)(param1 + 0x208);
    if (*(char *)(param1 + 0x214) == '\0') {
      unnamed_function_1185(&pfStack_38,uVar9,uVar9,param4,param5,param6);
      uVar10 = param6 * 3;
      if (param6 != 0) {
        if (0x3fffffff < uVar10) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar11 = *(int *)(iStack_28 + 4);
        iVar13 = param6 * 0xc;
        iVar4 = export::_Znwm(iVar13);
        if (iVar13 != 0) {
          memory_fill(0,iVar13,0,iVar4);
        }
        iVar15 = export::_Znwm(iVar13);
        if (iVar13 != 0) {
          memory_fill(0,iVar13,0,iVar15);
        }
        iVar13 = iVar13 >> 2;
        pfVar8 = pfStack_38;
        iVar12 = param6;
        if (0 < param6) {
          do {
            pfVar14 = (float *)(iVar19 + iVar4);
            pfVar17 = (float *)(iVar19 + iVar11);
            fVar18 = pfVar17[2];
            fVar20 = *pfVar17;
            fVar21 = pfVar17[1];
            *pfVar14 = fVar18 * pfVar8[2] + fVar20 * *pfVar8 + fVar21 * pfVar8[1];
            pfVar14[1] = fVar18 * pfVar8[5] + fVar20 * pfVar8[3] + fVar21 * pfVar8[4];
            pfVar14[2] = fVar18 * pfVar8[8] + fVar20 * pfVar8[6] + fVar21 * pfVar8[7];
            pfVar14 = (float *)(iVar19 + iVar15);
            *pfVar14 = pfVar8[1];
            pfVar14[1] = pfVar8[4];
            pfVar14[2] = pfVar8[7];
            iVar19 = iVar19 + 0xc;
            pfVar8 = pfVar8 + 9;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
      }
      if (*(int *)(param1 + 0x218) != 0) {
        *(undefined4 *)(param1 + 0x21c) = 0;
        unnamed_function_14769(*(int *)(param1 + 0x218));
      }
      *(uint *)(param1 + 0x220) = uVar10;
      *(int *)(param1 + 0x21c) = iVar13;
      *(int *)(param1 + 0x218) = iVar4;
      if (*(int *)(param1 + 0x224) != 0) {
        *(undefined4 *)(param1 + 0x228) = 0;
        unnamed_function_14769(*(int *)(param1 + 0x224));
      }
      *(uint *)(param1 + 0x22c) = uVar10;
      *(int *)(param1 + 0x228) = iVar13;
      *(int *)(param1 + 0x224) = iVar15;
      *(undefined1 *)(param1 + 0x214) = 1;
      if (pfStack_38 != (float *)0x0) {
        unnamed_function_14769(pfStack_38);
      }
    }
    unnamed_function_1185(&pfStack_38,iVar5,uVar9,param4,param5,param6);
    if (iStack_48 == 0) {
      iVar19 = 0;
    }
    else {
      iVar19 = *(int *)(iStack_48 + 4);
    }
    iVar13 = *(int *)(iStack_28 + 4);
    if (0 < param6) {
      iVar5 = *(int *)(param1 + 0x218);
      iVar15 = 0;
      pfVar8 = pfStack_38;
      do {
        pfVar14 = (float *)(iVar15 + iVar13);
        pfVar17 = (float *)(iVar15 + iVar5);
        fVar18 = pfVar17[2];
        fVar20 = *pfVar17;
        fVar21 = pfVar17[1];
        *pfVar14 = fVar18 * pfVar8[6] + fVar20 * *pfVar8 + fVar21 * pfVar8[3];
        pfVar14[1] = fVar18 * pfVar8[7] + fVar20 * pfVar8[1] + fVar21 * pfVar8[4];
        pfVar14[2] = fVar18 * pfVar8[8] + fVar20 * pfVar8[2] + fVar21 * pfVar8[5];
        if (iVar19 != 0) {
          pfVar14 = (float *)(iVar15 + iVar19);
          pfVar17 = (float *)(*(int *)(param1 + 0x224) + iVar15);
          fVar18 = pfVar17[2];
          fVar20 = *pfVar17;
          fVar21 = pfVar17[1];
          *pfVar14 = fVar18 * pfVar8[6] + fVar20 * *pfVar8 + fVar21 * pfVar8[3];
          pfVar14[1] = fVar18 * pfVar8[7] + fVar20 * pfVar8[1] + fVar21 * pfVar8[4];
          pfVar14[2] = fVar18 * pfVar8[8] + fVar20 * pfVar8[2] + fVar21 * pfVar8[5];
        }
        iVar15 = iVar15 + 0xc;
        pfVar8 = pfVar8 + 9;
        param6 = param6 + -1;
      } while (param6 != 0);
    }
    *(int *)(iStack_28 + 0x24) = *(int *)(iStack_28 + 0x24) + 1;
    if (iStack_40 != 0) {
      uVar7 = 2;
      uVar10 = 2;
      uVar16 = (uint)(byte)(*(char *)(iStack_40 + 0x10) - 1);
      if (uVar16 < 4) {
        uVar10 = (uint)*(byte *)(uVar16 + 0x176c28);
      }
      cVar1 = *(char *)(iStack_28 + 0x10);
      if ((byte)(cVar1 - 1U) < 4) {
        uVar7 = (uint)*(byte *)((byte)(cVar1 - 1) + 0x176c28);
      }
      if ((*(char *)(iStack_40 + 0x10) == '\0') &&
         (*(uint *)(iStack_40 + 8) >> (uVar10 & 0x1f) == *(uint *)(iStack_28 + 8) >> (uVar7 & 0x1f))
         ) {
        if ((byte)(cVar1 - 1) < 4) {
          uVar10 = (uint)*(byte *)((byte)(cVar1 - 1) + 0x176c28);
        }
        else {
          uVar10 = 2;
        }
        iVar19 = (*(uint *)(iStack_28 + 8) >> (uVar10 & 0x1f)) << 2;
        if (iVar19 != 0) {
          memory_copy(0,0,iVar19,iVar13,*(undefined4 *)(iStack_40 + 4));
        }
        *(int *)(iStack_40 + 0x24) = *(int *)(iStack_40 + 0x24) + 1;
      }
    }
    if (iStack_48 != 0) {
      *(int *)(iStack_48 + 0x24) = *(int *)(iStack_48 + 0x24) + 1;
    }
    if (pfStack_38 != (float *)0x0) {
      unnamed_function_14769(pfStack_38);
    }
  }
  if ((piStack_4c != (int *)0x0) &&
     (iVar19 = piStack_4c[1], piStack_4c[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar19 = piStack_4c[2];
    if ((iVar19 == 0) || (piStack_4c[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piStack_44 != (int *)0x0) &&
     (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar19 = piStack_44[2];
    if ((iVar19 == 0) || (piStack_44[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar19 = piStack_3c[2];
    if ((iVar19 == 0) || (piStack_3c[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar19 = piStack_24[2];
    if ((iVar19 == 0) || (piStack_24[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar19 = piStack_4[2];
    if ((iVar19 == 0) || (piStack_4[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F1184   WASM index 1184  Address 0x801590c6 */

void unnamed_function_1184(int *param1,int *param2,int *param3,double param4)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  undefined8 *puVar7;
  float *pfVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  uVar3 = param3[1];
  if (2 < uVar3) {
    iVar4 = *param2;
    iVar5 = *param1;
    pdVar6 = (double *)*param3;
    uVar9 = 2;
    do {
      if (0.0 < pdVar6[2]) {
        puVar7 = (undefined8 *)(iVar5 + (int)pdVar6[1] * 0xc);
        pfVar8 = (float *)(puVar7 + 1);
        puVar13 = (undefined8 *)(iVar5 + (int)*pdVar6 * 0xc);
        dVar14 = (double)*(float *)(puVar13 + 1);
        dVar10 = (double)*pfVar8 - dVar14;
        dVar1 = (double)(float)*puVar13;
        dVar2 = (double)(float)((ulonglong)*puVar13 >> 0x20);
        dVar15 = (double)(float)*puVar7 - dVar1;
        dVar17 = (double)(float)((ulonglong)*puVar7 >> 0x20) - dVar2;
        dVar11 = SQRT(dVar10 * dVar10 + dVar15 * dVar15 + dVar17 * dVar17);
        if (1e-06 <= dVar11) {
          dVar16 = (double)*(float *)(iVar4 + (int)*pdVar6 * 4);
          if (1.0 <= dVar16) {
            dVar16 = 1.0;
          }
          dVar18 = (double)*(float *)(iVar4 + (int)pdVar6[1] * 4);
          if (1.0 <= dVar18) {
            dVar18 = 1.0;
          }
          dVar12 = (1.0 - dVar16) + (1.0 - dVar18);
          if (0.0 < dVar12) {
            dVar11 = param4 * ((dVar11 - pdVar6[2]) / dVar11);
            dVar16 = (dVar11 * (1.0 - dVar16)) / dVar12;
            *(float *)(puVar13 + 1) = (float)(dVar10 * dVar16 + dVar14);
            *puVar13 = CONCAT44((float)(dVar17 * dVar16 + dVar2),(float)(dVar15 * dVar16 + dVar1));
            dVar12 = (dVar11 * (1.0 - dVar18)) / dVar12;
            *pfVar8 = (float)((double)*pfVar8 - dVar10 * dVar12);
            *puVar7 = CONCAT44((float)((double)(float)((ulonglong)*puVar7 >> 0x20) - dVar17 * dVar12
                                      ),(float)((double)(float)*puVar7 - dVar15 * dVar12));
          }
        }
      }
      pdVar6 = pdVar6 + 3;
      uVar9 = uVar9 + 3;
    } while (uVar9 < uVar3);
  }
  return;
}



/* F1185   WASM index 1185  Address 0x8015929b */

void unnamed_function_1185(uint *param1,int param2,int param3,uint *param4,uint param5,uint param6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  uint *puVar6;
  double dVar7;
  double dVar9;
  undefined1 auVar8 [16];
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [14];
  double dVar24;
  float fVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int iVar35;
  float *pfVar36;
  float fVar37;
  double dVar38;
  longlong lVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  int iVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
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
  double dVar63;
  double dVar64;
  
  uVar14 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param6 != 0) {
    if (0x3fffffff < param6 * 9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar15 = param6 * 0x24;
    uVar14 = export::_Znwm(iVar15);
    param1[2] = param6 * 9;
    *param1 = uVar14;
    if (iVar15 != 0) {
      memory_fill(0,iVar15,0,uVar14);
    }
    param1[1] = iVar15 >> 2;
  }
  if (param4 == (uint *)0x0) {
    param5 = param6;
  }
  if (2 < param5) {
    uVar4 = 2;
    puVar6 = param4;
    do {
      if (param4 == (uint *)0x0) {
        uVar11 = uVar4 - 2;
        uVar10 = uVar4 - 1;
        uVar13 = uVar4;
      }
      else {
        uVar10 = puVar6[1];
        uVar11 = *puVar6;
        uVar13 = puVar6[2];
      }
      if (((uVar11 < param6) && (uVar10 < param6)) && (uVar13 < param6)) {
        uVar1 = *(undefined8 *)(param2 + uVar10 * 0xc);
        uVar2 = *(undefined8 *)(param2 + uVar11 * 0xc);
        dVar7 = (double)(float)uVar2;
        dVar20 = (double)(float)((ulonglong)uVar2 >> 0x20);
        dVar18 = (double)(float)uVar1 - dVar7;
        dVar21 = (double)(float)((ulonglong)uVar1 >> 0x20) - dVar20;
        iVar15 = (uVar13 * 3 + 1) * 4;
        uVar1 = *(undefined8 *)(param2 + iVar15);
        iVar47 = (uVar11 * 3 + 1) * 4;
        uVar2 = *(undefined8 *)(param2 + iVar47);
        dVar9 = (double)(float)uVar2;
        dVar22 = (double)(float)((ulonglong)uVar2 >> 0x20);
        dVar26 = (double)(float)uVar1 - dVar9;
        dVar40 = (double)(float)((ulonglong)uVar1 >> 0x20) - dVar22;
        iVar35 = (uVar10 * 3 + 1) * 4;
        uVar1 = *(undefined8 *)(param2 + iVar35);
        dVar9 = (double)(float)uVar1 - dVar9;
        dVar22 = (double)(float)((ulonglong)uVar1 >> 0x20) - dVar22;
        uVar1 = *(undefined8 *)(param2 + uVar13 * 0xc);
        dVar7 = (double)(float)uVar1 - dVar7;
        dVar19 = dVar18 * dVar26 - dVar9 * dVar7;
        dVar24 = dVar21 * dVar40 - dVar22 * ((double)(float)((ulonglong)uVar1 >> 0x20) - dVar20);
        dVar63 = dVar22 * dVar7 - dVar18 * dVar40;
        dVar20 = dVar19 * dVar19 + dVar24 * dVar24 + dVar63 * dVar63;
        if (1e-14 <= dVar20) {
          puVar12 = (undefined8 *)(uVar14 + uVar11 * 0x24);
          *(float *)(puVar12 + 3) = (float)(dVar24 + (double)*(float *)(puVar12 + 3));
          *(float *)((int)puVar12 + 0x1c) =
               (float)(dVar63 + (double)*(float *)((int)puVar12 + 0x1c));
          *(float *)(puVar12 + 4) = (float)(dVar19 + (double)*(float *)(puVar12 + 4));
          dVar38 = (double)*(float *)(param3 + iVar47);
          dVar64 = (double)*(float *)(param3 + iVar35) - dVar38;
          dVar38 = (double)*(float *)(param3 + iVar15) - dVar38;
          dVar20 = SQRT(dVar20);
          dVar21 = (dVar64 * (dVar7 * dVar63 - dVar26 * dVar24) +
                   (dVar24 * dVar21 - dVar63 * dVar18) * dVar38) / dVar20;
          *(float *)(puVar12 + 1) = (float)(dVar21 + (double)*(float *)(puVar12 + 1));
          auVar5[8] = SUB81(dVar19,0);
          auVar5._0_8_ = dVar63;
          auVar5[9] = (char)((ulonglong)dVar19 >> 8);
          auVar5[10] = (char)((ulonglong)dVar19 >> 0x10);
          auVar5[0xb] = (char)((ulonglong)dVar19 >> 0x18);
          auVar5[0xc] = (char)((ulonglong)dVar19 >> 0x20);
          auVar5[0xd] = (char)((ulonglong)dVar19 >> 0x28);
          auVar5[0xe] = (char)((ulonglong)dVar19 >> 0x30);
          auVar5[0xf] = (char)((ulonglong)dVar19 >> 0x38);
          auVar27[8] = SUB81(dVar18,0);
          auVar27._0_8_ = dVar22;
          auVar27[9] = (char)((ulonglong)dVar18 >> 8);
          auVar27[10] = (char)((ulonglong)dVar18 >> 0x10);
          auVar27[0xb] = (char)((ulonglong)dVar18 >> 0x18);
          auVar27[0xc] = (char)((ulonglong)dVar18 >> 0x20);
          auVar27[0xd] = (char)((ulonglong)dVar18 >> 0x28);
          auVar27[0xe] = (char)((ulonglong)dVar18 >> 0x30);
          auVar27[0xf] = (char)((ulonglong)dVar18 >> 0x38);
          dVar9 = (dVar64 * (dVar26 * dVar19 + dVar40 * -dVar63) +
                  (dVar63 * dVar22 - dVar19 * dVar9) * dVar38) / dVar20;
          dVar20 = (dVar64 * (dVar40 * dVar24 + dVar7 * -dVar19) +
                   (auVar5._8_8_ * auVar27._8_8_ - dVar24 * dVar22) * dVar38) / dVar20;
          *puVar12 = CONCAT44((float)(dVar20 + (double)(float)((ulonglong)*puVar12 >> 0x20)),
                              (float)(dVar9 + (double)(float)*puVar12));
          puVar12 = (undefined8 *)(uVar14 + uVar10 * 0x24);
          *(float *)(puVar12 + 1) = (float)(dVar21 + (double)*(float *)(puVar12 + 1));
          *(float *)(puVar12 + 3) = (float)(dVar24 + (double)*(float *)(puVar12 + 3));
          *(float *)((int)puVar12 + 0x1c) =
               (float)(dVar63 + (double)*(float *)((int)puVar12 + 0x1c));
          *(float *)(puVar12 + 4) = (float)(dVar19 + (double)*(float *)(puVar12 + 4));
          *puVar12 = CONCAT44((float)(dVar20 + (double)(float)((ulonglong)*puVar12 >> 0x20)),
                              (float)(dVar9 + (double)(float)*puVar12));
          puVar12 = (undefined8 *)(uVar14 + uVar13 * 0x24);
          *(float *)(puVar12 + 1) = (float)(dVar21 + (double)*(float *)(puVar12 + 1));
          *(float *)(puVar12 + 3) = (float)(dVar24 + (double)*(float *)(puVar12 + 3));
          *(float *)((int)puVar12 + 0x1c) =
               (float)(dVar63 + (double)*(float *)((int)puVar12 + 0x1c));
          *(float *)(puVar12 + 4) = (float)(dVar19 + (double)*(float *)(puVar12 + 4));
          *puVar12 = CONCAT44((float)(dVar20 + (double)(float)((ulonglong)*puVar12 >> 0x20)),
                              (float)(dVar9 + (double)(float)*puVar12));
        }
      }
      puVar6 = puVar6 + 3;
      uVar4 = uVar4 + 3;
    } while (uVar4 < param5);
  }
  if (0 < (int)param6) {
    uVar13 = *param1;
    uVar14 = 0;
    uVar4 = 0;
    if (7 < param6) {
      auVar30._8_8_ = 0xffffffffffffffff;
      auVar30._0_8_ = 0xffffffffffffffff;
      lVar39 = (ulonglong)(param6 - 1) * 0x24;
      iVar15 = (int)((ulonglong)lVar39 >> 0x20);
      auVar23 = auVar30._0_14_;
      if (iVar15 == 0) {
        auVar23 = SUB1614(ZEXT816(0),0);
      }
      auVar33._0_2_ = auVar23._0_2_;
      auVar33[2] = auVar23[4];
      auVar33[3] = auVar23[5];
      auVar33[4] = auVar23[8];
      auVar33[5] = auVar23[9];
      auVar33[6] = auVar23[0xc];
      auVar33[7] = auVar23[0xd];
      auVar33[8] = auVar23[0];
      auVar33[9] = auVar23[1];
      auVar33[10] = auVar23[4];
      auVar33[0xb] = auVar23[5];
      auVar33[0xc] = auVar23[8];
      auVar33[0xd] = auVar23[9];
      auVar33[0xe] = auVar23[0xc];
      auVar33[0xf] = auVar23[0xd];
      uVar14 = uVar4;
      if (((((auVar33 == (undefined1  [16])0x0) && (iVar15 == 0)) &&
           ((iVar15 = (int)lVar39, uVar13 + 0x18 <= uVar13 + 0x18 + iVar15 &&
            ((uVar13 + 0x1c <= uVar13 + 0x1c + iVar15 && (uVar13 + 0x20 <= uVar13 + 0x20 + iVar15)))
            ))) && (uVar13 <= uVar13 + iVar15)) &&
         ((((uVar13 + 4 <= uVar13 + 4 + iVar15 && (uVar13 + 8 <= uVar13 + 8 + iVar15)) &&
           (uVar13 + 0xc <= uVar13 + 0xc + iVar15)) &&
          ((uVar13 + 0x10 <= uVar13 + 0x10 + iVar15 && (uVar13 + 0x14 <= iVar15 + uVar13 + 0x14)))))
         ) {
        uVar14 = param6 & 0x7ffffffe;
        auVar5 = ZEXT816(0x100000000);
        uVar4 = uVar14;
        do {
          auVar41._8_8_ = 0x2400000024;
          auVar41._0_8_ = 0x2400000024;
          auVar27 = i32x4_mul(auVar41,auVar5);
          pfVar16 = (float *)(uVar13 + auVar27._0_4_);
          dVar7 = (double)pfVar16[6];
          pfVar36 = (float *)(uVar13 + auVar27._4_4_);
          dVar9 = (double)pfVar36[6];
          dVar20 = (double)pfVar16[8];
          dVar19 = (double)pfVar36[8];
          dVar21 = (double)pfVar16[7];
          dVar24 = (double)pfVar36[7];
          auVar42._0_8_ = dVar20 * dVar20 + dVar7 * dVar7 + dVar21 * dVar21;
          auVar42._8_8_ = dVar19 * dVar19 + dVar9 * dVar9 + dVar24 * dVar24;
          auVar27 = f64x2_sqrt(auVar42);
          dVar22 = auVar27._0_8_;
          dVar18 = auVar27._8_8_;
          auVar57._0_4_ = (float)(dVar7 / dVar22);
          auVar57._4_4_ = auVar57._0_4_;
          auVar57._8_4_ = auVar57._0_4_;
          auVar57._12_4_ = auVar57._0_4_;
          auVar62._8_8_ = auVar57._8_8_;
          auVar62._4_4_ = (float)(dVar9 / dVar18);
          auVar62._0_4_ = auVar57._0_4_;
          auVar52._8_8_ = 0x3d719799812dea11;
          auVar52._0_8_ = 0x3d719799812dea11;
          auVar27 = f64x2_gt(auVar52,auVar27);
          auVar50._0_4_ = auVar27._0_4_;
          auVar50[4] = auVar27[8];
          auVar50[5] = auVar27[9];
          auVar50[6] = auVar27[10];
          auVar50[7] = auVar27[0xb];
          auVar50[8] = auVar27[0];
          auVar50[9] = auVar27[1];
          auVar50[10] = auVar27[2];
          auVar50[0xb] = auVar27[3];
          auVar50[0xc] = auVar27[0];
          auVar50[0xd] = auVar27[1];
          auVar50[0xe] = auVar27[2];
          auVar50[0xf] = auVar27[3];
          auVar27 = v128_bitselect(auVar50,ZEXT816(0),auVar62);
          pfVar16[6] = auVar27._0_4_;
          pfVar36[6] = auVar27._4_4_;
          auVar28._0_4_ = (float)(dVar21 / dVar22);
          auVar28._4_4_ = auVar28._0_4_;
          auVar28._8_4_ = auVar28._0_4_;
          auVar28._12_4_ = auVar28._0_4_;
          auVar29._8_8_ = auVar28._8_8_;
          auVar29._4_4_ = (float)(dVar24 / dVar18);
          auVar29._0_4_ = auVar28._0_4_;
          auVar30 = v128_bitselect(auVar50,ZEXT816(0),auVar29);
          pfVar16[7] = auVar30._0_4_;
          pfVar36[7] = auVar30._4_4_;
          auVar31._0_4_ = (float)(dVar20 / dVar22);
          auVar31._4_4_ = auVar31._0_4_;
          auVar31._8_4_ = auVar31._0_4_;
          auVar31._12_4_ = auVar31._0_4_;
          auVar32._8_8_ = auVar31._8_8_;
          auVar32._4_4_ = (float)(dVar19 / dVar18);
          auVar32._0_4_ = auVar31._0_4_;
          auVar43._8_8_ = 0x3f8000003f800000;
          auVar43._0_8_ = 0x3f8000003f800000;
          auVar33 = v128_bitselect(auVar50,auVar43,auVar32);
          pfVar16[8] = auVar33._0_4_;
          pfVar36[8] = auVar33._4_4_;
          dVar7 = (double)auVar27._0_4_;
          dVar22 = (double)auVar27._4_4_;
          auVar34._0_8_ = 1.0 - dVar7 * dVar7;
          auVar34._8_8_ = 1.0 - dVar22 * dVar22;
          dVar9 = (double)auVar30._0_4_;
          dVar18 = (double)auVar30._4_4_;
          auVar44._0_8_ = 0.0 - dVar9 * dVar7;
          auVar44._8_8_ = 0.0 - dVar18 * dVar22;
          dVar21 = (double)pfVar16[2];
          dVar24 = (double)pfVar36[2];
          dVar20 = (double)auVar33._0_4_;
          dVar19 = (double)auVar33._4_4_;
          dVar63 = (double)pfVar16[1];
          dVar64 = (double)pfVar36[1];
          dVar26 = dVar21 * dVar20 + (double)*pfVar16 * dVar7 + dVar9 * dVar63;
          dVar40 = dVar24 * dVar19 + (double)*pfVar36 * dVar22 + dVar18 * dVar64;
          auVar48._0_8_ = dVar21 - dVar20 * dVar26;
          auVar48._8_8_ = dVar24 - dVar19 * dVar40;
          auVar53._0_8_ = (double)*pfVar16 - dVar7 * dVar26;
          auVar53._8_8_ = (double)*pfVar36 - dVar22 * dVar40;
          auVar59._0_8_ = dVar63 - dVar9 * dVar26;
          auVar59._8_8_ = dVar64 - dVar18 * dVar40;
          auVar49._0_8_ =
               auVar48._0_8_ * auVar48._0_8_ +
               auVar53._0_8_ * auVar53._0_8_ + auVar59._0_8_ * auVar59._0_8_;
          auVar49._8_8_ =
               auVar48._8_8_ * auVar48._8_8_ +
               auVar53._8_8_ * auVar53._8_8_ + auVar59._8_8_ * auVar59._8_8_;
          auVar33 = f64x2_sqrt(auVar49);
          auVar54._8_8_ = 0x3e112e0be826d695;
          auVar54._0_8_ = 0x3e112e0be826d695;
          auVar50 = f64x2_lt(auVar54,auVar33);
          auVar55._0_8_ = 0.0 - dVar20 * dVar9;
          auVar55._8_8_ = 0.0 - dVar19 * dVar18;
          auVar61._0_8_ = 1.0 - dVar9 * dVar9;
          auVar61._8_8_ = 1.0 - dVar18 * dVar18;
          auVar56._0_8_ =
               auVar55._0_8_ * auVar55._0_8_ +
               auVar44._0_8_ * auVar44._0_8_ + auVar61._0_8_ * auVar61._0_8_;
          auVar56._8_8_ =
               auVar55._8_8_ * auVar55._8_8_ +
               auVar44._8_8_ * auVar44._8_8_ + auVar61._8_8_ * auVar61._8_8_;
          auVar57 = f64x2_sqrt(auVar56);
          auVar60._8_8_ = 0x3eb0c6f7a0b5ed8d;
          auVar60._0_8_ = 0x3eb0c6f7a0b5ed8d;
          auVar58 = f64x2_lt(auVar60,auVar57);
          auVar58 = auVar50 & auVar58;
          auVar27 = v128_bitselect(auVar58,auVar44,auVar34);
          auVar27 = v128_bitselect(auVar50,auVar53,auVar27);
          auVar45._0_8_ = 0.0 - dVar20 * dVar7;
          auVar45._8_8_ = 0.0 - dVar19 * dVar22;
          auVar46._0_8_ =
               auVar45._0_8_ * auVar45._0_8_ +
               auVar34._0_8_ * auVar34._0_8_ + auVar44._0_8_ * auVar44._0_8_;
          auVar46._8_8_ =
               auVar45._8_8_ * auVar45._8_8_ +
               auVar34._8_8_ * auVar34._8_8_ + auVar44._8_8_ * auVar44._8_8_;
          auVar30 = f64x2_sqrt(auVar46);
          auVar51._8_8_ = 0x3ff0000000000000;
          auVar51._0_8_ = 0x3ff0000000000000;
          auVar62 = f64x2_eq(ZEXT816(0),auVar46);
          auVar57 = v128_bitselect(auVar58 & auVar62,auVar57,auVar51);
          auVar62 = f64x2_ne(ZEXT816(0),auVar46);
          auVar30 = v128_bitselect(auVar58 & auVar62,auVar57,auVar30);
          auVar30 = v128_bitselect(auVar50,auVar33,auVar30);
          dVar26 = auVar30._0_8_;
          dVar21 = auVar27._0_8_ / dVar26;
          dVar64 = auVar30._8_8_;
          dVar40 = auVar27._8_8_ / dVar64;
          *pfVar16 = (float)dVar21;
          *pfVar36 = (float)dVar40;
          auVar27 = v128_bitselect(auVar58,auVar61,auVar44);
          auVar27 = v128_bitselect(auVar50,auVar59,auVar27);
          dVar24 = auVar27._0_8_ / dVar26;
          dVar63 = auVar27._8_8_ / dVar64;
          pfVar16[1] = (float)dVar24;
          pfVar36[1] = (float)dVar63;
          auVar27 = v128_bitselect(auVar58,auVar55,auVar45);
          auVar27 = v128_bitselect(auVar50,auVar48,auVar27);
          dVar26 = auVar27._0_8_ / dVar26;
          dVar64 = auVar27._8_8_ / dVar64;
          pfVar16[2] = (float)dVar26;
          pfVar36[2] = (float)dVar64;
          pfVar16[3] = (float)(dVar9 * dVar26 - dVar24 * dVar20);
          pfVar36[3] = (float)(dVar18 * dVar64 - dVar63 * dVar19);
          pfVar16[4] = (float)(dVar20 * dVar21 - dVar26 * dVar7);
          pfVar36[4] = (float)(dVar19 * dVar40 - dVar64 * dVar22);
          pfVar16[5] = (float)(dVar7 * dVar24 - dVar21 * dVar9);
          pfVar36[5] = (float)(dVar22 * dVar63 - dVar40 * dVar18);
          auVar58._0_4_ = auVar5._0_4_ + 2;
          auVar58._4_4_ = auVar5._4_4_ + 2;
          auVar58._8_4_ = auVar5._8_4_ + 2;
          auVar58._12_4_ = auVar5._12_4_ + 2;
          uVar4 = uVar4 - 2;
          auVar5 = auVar58;
        } while (uVar4 != 0);
        if (uVar14 == param6) {
          return;
        }
      }
    }
    iVar15 = param6 - uVar14;
    pfVar16 = (float *)(uVar13 + uVar14 * 0x24);
    do {
      fVar17 = pfVar16[8];
      fVar25 = pfVar16[6];
      fVar37 = pfVar16[7];
      fVar3 = SQRT(fVar17 * fVar17 + fVar25 * fVar25 + fVar37 * fVar37);
      if (fVar3 <= 1e-12) {
        fVar37 = 0.0;
        fVar17 = 1.0;
        fVar25 = 0.0;
      }
      else {
        fVar37 = fVar37 / fVar3;
        fVar17 = fVar17 / fVar3;
        fVar25 = fVar25 / fVar3;
      }
      pfVar16[8] = fVar17;
      pfVar16[7] = fVar37;
      pfVar16[6] = fVar25;
      dVar18 = (double)fVar25;
      dVar26 = (double)fVar37;
      dVar19 = -dVar18;
      dVar24 = -dVar26;
      dVar20 = (double)fVar17;
      dVar21 = -dVar20;
      dVar22 = (double)pfVar16[2];
      dVar7 = (double)(float)*(undefined8 *)pfVar16;
      dVar9 = (double)(float)((ulonglong)*(undefined8 *)pfVar16 >> 0x20);
      dVar40 = dVar22 * dVar20 + dVar7 * dVar18 + dVar9 * dVar26;
      dVar22 = dVar22 - dVar20 * dVar40;
      dVar7 = dVar7 - dVar18 * dVar40;
      dVar9 = dVar9 - dVar26 * dVar40;
      dVar20 = SQRT(dVar22 * dVar22 + dVar7 * dVar7 + dVar9 * dVar9);
      if (dVar20 < 1e-09) {
        dVar22 = dVar21 * dVar26 + 0.0;
        dVar7 = dVar19 * dVar26 + 0.0;
        dVar9 = dVar24 * dVar26 + 1.0;
        dVar20 = SQRT(dVar22 * dVar22 + dVar7 * dVar7 + dVar9 * dVar9);
        if (dVar20 < 1e-06) {
          dVar22 = dVar21 * dVar18 + 0.0;
          dVar7 = dVar19 * dVar18 + 1.0;
          dVar9 = dVar24 * dVar18 + 0.0;
          dVar20 = dVar22 * dVar22 + dVar7 * dVar7 + dVar9 * dVar9;
          if (dVar20 == 0.0) {
            dVar20 = 1.0;
          }
          else {
            dVar20 = SQRT(dVar20);
          }
        }
      }
      dVar22 = dVar22 / dVar20;
      pfVar16[2] = (float)dVar22;
      dVar7 = dVar7 / dVar20;
      dVar9 = dVar9 / dVar20;
      pfVar16[1] = (float)dVar9;
      *pfVar16 = (float)dVar7;
      pfVar16[3] = (float)(dVar26 * dVar22 + dVar9 * dVar21);
      auVar8[8] = SUB81(dVar7,0);
      auVar8._0_8_ = dVar22;
      auVar8[9] = (char)((ulonglong)dVar7 >> 8);
      auVar8[10] = (char)((ulonglong)dVar7 >> 0x10);
      auVar8[0xb] = (char)((ulonglong)dVar7 >> 0x18);
      auVar8[0xc] = (char)((ulonglong)dVar7 >> 0x20);
      auVar8[0xd] = (char)((ulonglong)dVar7 >> 0x28);
      auVar8[0xe] = (char)((ulonglong)dVar7 >> 0x30);
      auVar8[0xf] = (char)((ulonglong)dVar7 >> 0x38);
      *(ulonglong *)(pfVar16 + 4) =
           CONCAT44((float)((double)fVar25 * dVar9 + auVar8._8_8_ * dVar24),
                    (float)((double)fVar17 * dVar7 + dVar22 * dVar19));
      pfVar16 = pfVar16 + 9;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  return;
}



/* F1186   WASM index 1186  Address 0x80159efd */

void unnamed_function_1186
               (undefined4 *param1,undefined4 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  uint param3_00;
  undefined4 *puVar9;
  double dVar10;
  
  iVar6 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      dVar8 = *(double *)(param1 + 2);
      dVar10 = *(double *)(param2 + -2);
      if (dVar8 < dVar10) {
        *(double *)(param1 + 2) = dVar10;
        uVar3 = *param1;
        *param1 = param2[-4];
        *(double *)(param2 + -2) = dVar8;
        param2[-4] = uVar3;
      }
    }
    else if ((int)param3 < 1) {
      puVar9 = param1;
      if (param1 != param2) {
        while (puVar7 = puVar9 + 4, puVar7 != param2) {
          dVar8 = *(double *)(puVar9 + 6);
          if (*(double *)(puVar9 + 2) < dVar8) {
            uVar3 = puVar9[4];
            puVar9[4] = *puVar9;
            *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar9 + 2);
            iVar5 = iVar6;
            puVar4 = param1;
            if (puVar9 != param1) {
              do {
                puVar4 = (undefined4 *)((int)param1 + iVar5);
                if (dVar8 <= *(double *)(puVar4 + -2)) break;
                *puVar4 = puVar4[-4];
                *(double *)(puVar4 + 2) = *(double *)(puVar4 + -2);
                iVar5 = iVar5 + -0x10;
                puVar4 = param1;
              } while (iVar5 != 0);
            }
            *(double *)(puVar4 + 2) = dVar8;
            *puVar4 = uVar3;
          }
          iVar6 = iVar6 + 0x10;
          puVar9 = puVar7;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar6 = param3 - param3_00;
      puVar9 = param1 + param3_00 * 4;
      if (param5 < (int)param3) {
        unnamed_function_1186(param1,puVar9,param3_00,param4,param5);
        unnamed_function_1186(puVar9,param2,iVar6,param4,param5);
        unnamed_function_1189(param1,puVar9,param2,param3_00,iVar6,param4,param5);
        return;
      }
      unnamed_function_1188(param1,puVar9,param3_00,param4);
      puVar4 = param4 + param3_00 * 4;
      unnamed_function_1188(puVar9,param2,iVar6,puVar4);
      puVar7 = param4 + param3 * 4;
      puVar9 = puVar4;
      do {
        if (puVar9 == puVar7) {
          if (puVar4 == param4) {
            return;
          }
          iVar6 = 0;
          do {
            puVar9 = (undefined4 *)(iVar6 + (int)param4);
            *(undefined4 *)((int)param1 + iVar6) = *puVar9;
            *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar9 + 2);
            iVar6 = iVar6 + 0x10;
          } while (puVar9 + 4 != puVar4);
          return;
        }
        dVar8 = *(double *)(puVar9 + 2);
        if (*(double *)(param4 + 2) < dVar8) {
          puVar1 = puVar9 + 4;
          puVar2 = param4;
        }
        else {
          puVar1 = puVar9;
          puVar2 = param4 + 4;
          puVar9 = param4;
          dVar8 = *(double *)(param4 + 2);
        }
        *(double *)(param1 + 2) = dVar8;
        *param1 = *puVar9;
        param1 = param1 + 4;
        puVar9 = puVar1;
        param4 = puVar2;
      } while (puVar4 != puVar2);
      if (puVar1 != puVar7) {
        iVar6 = 0;
        do {
          puVar9 = (undefined4 *)((int)puVar1 + iVar6);
          *(undefined4 *)((int)param1 + iVar6) = *puVar9;
          *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar9 + 2);
          iVar6 = iVar6 + 0x10;
        } while (puVar9 + 4 != puVar7);
      }
    }
  }
  return;
}



/* F1187   WASM index 1187  Address 0x8015a17b */

void unnamed_function_1187(undefined1 (*param1) [16],int *param2,uint param3)

{
  uint **ppuVar1;
  uint *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar8 = 0;
  iVar6 = 0;
  iVar5 = 0;
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  uStack_4 = 0;
  unnamed_function_1119(param1,param3 << 2,&uStack_4);
  uStack_8 = 0;
  unnamed_function_510(*param1 + 0xc,param3 << 2,&uStack_8);
  if (0 < (int)param3) {
    do {
      puStack_c = (uint *)export::_Znwm(0x10);
      puStack_c[2] = 0;
      puStack_c[3] = 0x3ff00000;
      *puStack_c = uVar8;
      if (uVar8 < (uint)param2[1]) {
        ppuVar1 = (uint **)(*param2 + iVar5);
        puVar2 = ppuVar1[1];
        if (puVar2 != (uint *)0x0) goto code_r0x8015a231;
      }
      else {
        puVar2 = (uint *)0x1;
        ppuVar1 = &puStack_c;
code_r0x8015a231:
        iVar3 = *(int *)(*param1 + 0xc);
        puVar7 = (uint *)(*(int *)*param1 + iVar6);
        puVar9 = *ppuVar1;
        *puVar7 = *puVar9;
        pfVar4 = (float *)(iVar3 + iVar6);
        *pfVar4 = (float)*(double *)(puVar9 + 2);
        if (puVar2 != (uint *)0x1) {
          puVar7[1] = puVar9[4];
          pfVar4[1] = (float)*(double *)(puVar9 + 6);
          if (puVar2 != (uint *)0x2) {
            puVar7[2] = puVar9[8];
            pfVar4[2] = (float)*(double *)(puVar9 + 10);
            if (puVar2 != (uint *)0x3) {
              puVar7[3] = puVar9[0xc];
              pfVar4[3] = (float)*(double *)(puVar9 + 0xe);
            }
          }
        }
      }
      unnamed_function_14769(puStack_c);
      iVar5 = iVar5 + 0xc;
      iVar6 = iVar6 + 0x10;
      uVar8 = uVar8 + 1;
    } while (param3 != uVar8);
  }
  return;
}



/* F1188   WASM index 1188  Address 0x8015a2ed */

void unnamed_function_1188
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        if (*(double *)(*param1 + 8) < *(double *)(param2[-1] + 8)) {
          *param4 = param2[-1];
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
          pauVar2 = param4;
          while (pauVar6 = param1 + 1, pauVar6 != param2) {
            pauVar3 = pauVar2 + 1;
            if (*(double *)(*pauVar2 + 8) < *(double *)(param1[1] + 8)) {
              *pauVar3 = *pauVar2;
              pauVar1 = param4;
              iVar4 = iVar5;
              if (pauVar2 != param4) {
                do {
                  pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                  if (*(double *)(param1[1] + 8) <= *(double *)(pauVar1[-1] + 8)) break;
                  *(double *)(*pauVar1 + 8) = *(double *)(pauVar1[-1] + 8);
                  *(undefined4 *)*pauVar1 = *(undefined4 *)pauVar1[-1];
                  iVar4 = iVar4 + -0x10;
                  pauVar1 = param4;
                } while (iVar4 != 0);
              }
              *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar6;
              *(undefined8 *)(*pauVar1 + 8) = *(undefined8 *)(param1[1] + 8);
            }
            else {
              *pauVar3 = *pauVar6;
            }
            iVar5 = iVar5 + 0x10;
            param1 = pauVar6;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar6 = param1 + param3_00;
        unnamed_function_1186(param1,pauVar6,param3_00,param4,param3_00);
        unnamed_function_1186
                  (pauVar6,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar6;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar6) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar6);
            return;
          }
          if (*(double *)(*param1 + 8) < *(double *)(*pauVar2 + 8)) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar6);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar6 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar6 != param2);
        }
      }
    }
  }
  return;
}



/* F1189   WASM index 1189  Address 0x8015a536 */

void unnamed_function_1189
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int param5_00;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined4 *puVar15;
  uint uVar16;
  int param4_00;
  uint uVar17;
  int iVar18;
  double *pdVar19;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar6 = 0;
      iVar18 = -param4;
      dVar14 = *(double *)(param2 + 2);
      while( true ) {
        puVar11 = (undefined4 *)((int)param1 + iVar6);
        dVar12 = *(double *)(puVar11 + 2);
        if (dVar12 < dVar14) break;
        iVar6 = iVar6 + 0x10;
        iVar18 = iVar18 + 1;
        if (iVar18 == 0) {
          return;
        }
      }
      if (-iVar18 < param5) {
        param5_00 = param5 / 2;
        puVar15 = param2 + param5_00 * 4;
        puVar8 = puVar11;
        if (param2 != puVar11) {
          uVar7 = (int)param2 + (-iVar6 - (int)param1) >> 4;
          do {
            uVar17 = uVar7 >> 1;
            pdVar19 = (double *)(puVar8 + uVar17 * 4 + 2);
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              puVar8 = puVar8 + uVar17 * 4 + 4;
            }
            uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
            uVar7 = uVar17;
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              uVar7 = uVar16;
            }
          } while (uVar7 != 0);
        }
        param4_00 = (int)puVar8 - ((int)param1 + iVar6) >> 4;
      }
      else {
        if (iVar18 == -1) {
          puVar11 = (undefined4 *)((int)param1 + iVar6);
          uVar9 = *puVar11;
          *puVar11 = *param2;
          *(double *)(puVar11 + 2) = dVar14;
          *param2 = uVar9;
          *(double *)(param2 + 2) = dVar12;
          return;
        }
        param4_00 = -iVar18 / 2;
        puVar15 = param2;
        if (param2 != param3) {
          uVar7 = (int)param3 - (int)param2 >> 4;
          do {
            uVar17 = uVar7 >> 1;
            bVar1 = *(double *)(puVar15 + uVar17 * 4 + 2) <=
                    *(double *)((int)param1 + iVar6 + param4_00 * 0x10 + 8);
            puVar8 = puVar15 + uVar17 * 4 + 4;
            if (bVar1) {
              puVar8 = puVar15;
            }
            puVar15 = puVar8;
            uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
            if (bVar1) {
              uVar7 = uVar17;
            }
          } while (uVar7 != 0);
        }
        puVar8 = (undefined4 *)((int)param1 + iVar6 + param4_00 * 0x10);
        param5_00 = (int)puVar15 - (int)param2 >> 4;
      }
      param1 = puVar15;
      if ((param2 != puVar8) && (param1 = puVar8, param2 != puVar15)) {
        uVar9 = *puVar8;
        *puVar8 = *param2;
        uVar13 = *(undefined8 *)(puVar8 + 2);
        *(double *)(puVar8 + 2) = dVar14;
        *param2 = uVar9;
        *(undefined8 *)(param2 + 2) = uVar13;
        puVar3 = param2;
        while( true ) {
          puVar5 = puVar3;
          param2 = param2 + 4;
          param1 = param1 + 4;
          if (puVar15 == param2) break;
          uVar9 = *param1;
          *param1 = *param2;
          uVar13 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = *(undefined8 *)(param2 + 2);
          *param2 = uVar9;
          *(undefined8 *)(param2 + 2) = uVar13;
          puVar3 = param2;
          if (puVar5 != param1) {
            puVar3 = puVar5;
          }
        }
        puVar3 = param1;
        puVar2 = puVar5;
        if (puVar5 != param1) {
          while( true ) {
            while( true ) {
              puVar4 = puVar2;
              uVar9 = *puVar3;
              *puVar3 = *puVar5;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar5 + 2);
              *puVar5 = uVar9;
              *(undefined8 *)(puVar5 + 2) = uVar13;
              puVar3 = puVar3 + 4;
              puVar5 = puVar5 + 4;
              if (puVar15 == puVar5) break;
              puVar2 = puVar5;
              if (puVar3 != puVar4) {
                puVar2 = puVar4;
              }
            }
            if (puVar3 == puVar4) break;
            puVar5 = puVar4 + 4;
            while( true ) {
              uVar9 = *puVar3;
              *puVar3 = *puVar4;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar4 + 2);
              *puVar4 = uVar9;
              *(undefined8 *)(puVar4 + 2) = uVar13;
              puVar10 = puVar3 + 4;
              if (puVar5 != puVar15) break;
              puVar3 = puVar10;
              if (puVar10 == puVar4) goto code_r0x8015a95f;
            }
            puVar3 = puVar3 + 4;
            puVar2 = puVar5;
            if (puVar4 != puVar10) {
              puVar2 = puVar4;
            }
          }
        }
      }
code_r0x8015a95f:
      iVar6 = param5 - param5_00;
      param4 = -(iVar18 + param4_00);
      if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar18) {
        unnamed_function_1189(puVar11,puVar8,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_1189(param1,puVar15,param3,param4,iVar6,param6,param7);
        puVar15 = puVar8;
        param3 = param1;
        param4 = param4_00;
        iVar6 = param5_00;
        param1 = puVar11;
      }
      param2 = puVar15;
      param5 = iVar6;
      if (iVar6 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 != param3) {
        iVar18 = 0;
        do {
          *(undefined1 (*) [16])((int)param6 + iVar18) =
               *(undefined1 (*) [16])((int)param2 + iVar18);
          iVar18 = iVar18 + 0x10;
        } while ((undefined4 *)((int)param2 + iVar18) != param3);
        puVar11 = (undefined4 *)((int)param6 + iVar18);
        do {
          puVar15 = param3 + -4;
          if (param1 == param2) {
            iVar18 = 0;
            do {
              *(undefined4 *)(iVar18 + (int)puVar15) =
                   *(undefined4 *)((int)puVar11 + iVar18 + -0x10);
              *(undefined8 *)((undefined4 *)(iVar18 + (int)puVar15) + 2) =
                   *(undefined8 *)((int)puVar11 + iVar18 + -8);
              iVar18 = iVar18 + -0x10;
            } while ((undefined4 *)((int)puVar11 + iVar18) != param6);
            return;
          }
          dVar14 = *(double *)(param2 + -2);
          pdVar19 = (double *)(puVar11 + -2);
          if (dVar14 < *pdVar19) {
            param2 = param2 + -4;
            puVar8 = param2;
          }
          else {
            puVar11 = puVar11 + -4;
            puVar8 = puVar11;
            dVar14 = *pdVar19;
          }
          *(double *)(param3 + -2) = dVar14;
          *puVar15 = *puVar8;
          param3 = puVar15;
        } while (param6 != puVar11);
      }
    }
    else if (param1 != param2) {
      iVar18 = 0;
      do {
        *(undefined1 (*) [16])((int)param6 + iVar18) = *(undefined1 (*) [16])((int)param1 + iVar18);
        iVar18 = iVar18 + 0x10;
      } while ((undefined4 *)((int)param1 + iVar18) != param2);
      puVar11 = param6;
      do {
        if (param2 == param3) {
          iVar6 = 0;
          do {
            puVar15 = (undefined4 *)((int)puVar11 + iVar6);
            *(undefined4 *)((int)param1 + iVar6) = *puVar15;
            *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar15 + 2);
            iVar6 = iVar6 + 0x10;
          } while (puVar15 != (undefined4 *)((int)param6 + iVar18) + -4);
          return;
        }
        dVar14 = *(double *)(param2 + 2);
        if (*(double *)(puVar11 + 2) < dVar14) {
          puVar15 = param2 + 4;
          puVar8 = puVar11;
        }
        else {
          puVar15 = param2;
          puVar8 = puVar11 + 4;
          param2 = puVar11;
          dVar14 = *(double *)(puVar11 + 2);
        }
        *(double *)(param1 + 2) = dVar14;
        *param1 = *param2;
        param1 = param1 + 4;
        param2 = puVar15;
        puVar11 = puVar8;
      } while ((undefined4 *)((int)param6 + iVar18) != puVar8);
    }
  }
  return;
}



/* F1190   WASM index 1190  Address 0x8015aaad */

undefined1 (*) [16] unnamed_function_1190(undefined1 (*param1) [16],int *param2,double param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (**ppauVar7) [16];
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  int iVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 (*pauStack_50) [16];
  undefined1 (**ppauStack_4c) [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  int *piStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  undefined1 *puStack_8;
  
  *(undefined4 *)(param1[2] + 8) = 0;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  *(undefined8 *)param1[4] = 0;
  *(undefined8 *)(param1[3] + 8) = 0x3ff0000000000000;
  if (param3 <= 0.0) {
    param3 = 1.0;
  }
  *(double *)param1[3] = param3;
  iVar8 = *param2;
  if ((iVar8 != 0) && (0.0001 <= ABS(param3 + -1.0))) {
    iVar9 = param2[1];
    if (iVar9 == 0) {
      *(undefined4 *)(param1[1] + 0xc) = 0;
      *(int *)(param1[1] + 8) = iVar8;
    }
    else {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      *(int *)(param1[1] + 8) = iVar8;
      piVar10 = *(int **)(param1[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar9;
      if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar8 = piVar10[2];
        if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    dVar15 = *(double *)param1[3] + -1.0;
    dVar16 = dVar15 / 0.82 + 1.0;
    *(double *)(param1[3] + 8) = dVar16;
    piStack_1c = param2;
    pauStack_18 = param1;
    unnamed_function_1191(&piStack_1c,0x140527,dVar16);
    unnamed_function_1191(&piStack_1c,0x14051a,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x1314e2,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x1314d5,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x14327c,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x166b60,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x166770,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x1663a2,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x13ccb7,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x13b08f,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x13b07f,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x14631b,*(double *)(param1[3] + 8));
    unnamed_function_1191(&piStack_1c,0x14630e,*(double *)(param1[3] + 8));
    dVar15 = dVar15 * 0.6 + 1.0;
    unnamed_function_1191(&piStack_1c,0x13b108,dVar15);
    unnamed_function_1191(&piStack_1c,0x13b0f7,dVar15);
    unnamed_function_1191(&piStack_1c,0x13d7ab,dVar15);
    unnamed_function_1191(&piStack_1c,0x13d79d,dVar15);
    iVar8 = -0x34;
    do {
      iVar9 = *param2;
      uVar14 = *(undefined4 *)(iVar8 + 0x176cc4);
      ppauVar7 = (undefined1 (**) [16])unnamed_function_14745(uVar14);
      if ((undefined1 (**) [16])0x7fffffee < ppauVar7) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (ppauVar7 < (undefined1 (**) [16])0xb) {
        uStack_48 = (byte *)CONCAT13((char)ppauVar7,(undefined3)uStack_48);
        pauVar12 = (undefined1 (*) [16])&pauStack_50;
      }
      else {
        pauStack_50 = (undefined1 (*) [16])export::_Znwm(((uint)ppauVar7 & 0x7ffffff0) + 0x10);
        uStack_48 = _type_ram_80000008.type_0.param_types + ((uint)ppauVar7 & 0x7ffffff0) + 1;
        pauVar12 = pauStack_50;
        ppauStack_4c = ppauVar7;
      }
      if (ppauVar7 != (undefined1 (**) [16])0x0) {
        memory_copy(0,0,ppauVar7,uVar14,pauVar12);
      }
      pauVar11 = (undefined1 (*) [16])0x0;
      *(undefined1 *)((int)*pauVar12 + (int)ppauVar7) = 0;
      iVar9 = unnamed_function_172(iVar9 + 8,(undefined1 (*) [16])&pauStack_50);
      if (iVar9 != 0) {
        pauVar11 = *(undefined1 (**) [16])(iVar9 + 0x14);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769(pauStack_50);
      }
      pauStack_14 = pauVar11;
      if (pauVar11 != (undefined1 (*) [16])0x0) {
        *(double *)pauVar11[0x36] = dVar15;
        pauStack_10 = (undefined1 (*) [16])(*(int *)param1[2] + *(int *)(param1[2] + 4) * 4);
        ppauStack_4c = &pauStack_14;
        pauStack_50 = (undefined1 (*) [16])&pauStack_10;
        uStack_48 = (byte *)(param1 + 2);
        if (*(int *)(param1[2] + 4) == *(int *)(param1[2] + 8)) {
          unnamed_function_350((undefined1 (*) [16])&pauStack_50);
          pauVar12 = pauStack_10;
        }
        else {
          *(undefined1 (**) [16])*pauStack_10 = pauVar11;
          pauVar12 = (undefined1 (*) [16])((int)*pauStack_10 + 4);
        }
        *(int *)(param1[2] + 4) = (int)pauVar12 - *(int *)param1[2] >> 2;
      }
      iVar8 = iVar8 + 4;
    } while (iVar8 != 0);
    iVar9 = *param2;
    iVar8 = 0;
    pauStack_50 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_50)[0xc] = 0;
    *(undefined8 *)*pauStack_50 = uRam00135373;
    *(undefined4 *)(*pauStack_50 + 8) = uRam0013537b;
    ppauStack_4c = (undefined1 (**) [16])0xc;
    uStack_48 = (byte *)0x80000010;
    iVar9 = unnamed_function_172(iVar9 + 8,(undefined1 (*) [16])&pauStack_50);
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x14);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769(pauStack_50);
    }
    if ((iVar8 != 0) &&
       (pauVar12 = *(undefined1 (**) [16])(iVar8 + 0x20), pauVar12 != (undefined1 (*) [16])0x0)) {
      bVar4 = 1;
      do {
        if (*(int *)pauVar12[2] == 0) break;
        uStack_28 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_40 = 0;
        uVar14 = 1;
        ppauStack_4c = (undefined1 (**) [16])0x1;
        uStack_48 = (byte *)0x0;
        uStack_44 = 0x3ff00000;
        pauStack_50 = pauVar12;
        if (*(int *)pauVar12[2] != 0) {
          unnamed_function_6803(*(int *)pauVar12[2],1,0);
          dVar15 = 0.0;
          iVar8 = *(int *)pauVar12[2];
          dVar18 = *(double *)(iVar8 + 0x120);
          dVar16 = *(double *)(iVar8 + 0x128) * *(double *)(iVar8 + 0x128) +
                   *(double *)(iVar8 + 0x118) * *(double *)(iVar8 + 0x118) + dVar18 * dVar18;
          if ((dVar16 <= 0.0) || (dVar15 = ABS(dVar18) / SQRT(dVar16), -1.0 < dVar15)) {
            uStack_44 = 0xbff00000;
            if (0.0 <= dVar18) {
              uStack_44 = 0x3ff00000;
            }
            uStack_48 = (byte *)0x0;
            uVar14 = 0;
          }
          else {
            dVar15 = -1.0;
          }
          dVar16 = 0.0;
          dVar19 = *(double *)(iVar8 + 0x140);
          dVar18 = *(double *)(iVar8 + 0x148) * *(double *)(iVar8 + 0x148) +
                   *(double *)(iVar8 + 0x138) * *(double *)(iVar8 + 0x138) + dVar19 * dVar19;
          if (0.0 < dVar18) {
            dVar16 = ABS(dVar19) / SQRT(dVar18);
          }
          if (dVar15 < dVar16) {
            uStack_44 = 0xbff00000;
            if (0.0 <= dVar19) {
              uStack_44 = 0x3ff00000;
            }
            uStack_48 = (byte *)0x0;
            uVar14 = 1;
            dVar15 = dVar16;
          }
          dVar18 = *(double *)(iVar8 + 0x160);
          dVar16 = *(double *)(iVar8 + 0x168) * *(double *)(iVar8 + 0x168) +
                   *(double *)(iVar8 + 0x158) * *(double *)(iVar8 + 0x158) + dVar18 * dVar18;
          if (0.0 < dVar16) {
            dVar16 = ABS(dVar18) / SQRT(dVar16);
          }
          else {
            dVar16 = 0.0;
          }
          if (dVar15 < dVar16) {
            uStack_44 = 0xbff00000;
            if (0.0 <= dVar18) {
              uStack_44 = 0x3ff00000;
            }
            uStack_48 = (byte *)0x0;
            uVar14 = 2;
          }
        }
        pauStack_14 = (undefined1 (*) [16])(*(int *)(*param1 + 0xc) + *(int *)param1[1] * 0x30);
        pauStack_10 = (undefined1 (*) [16])&pauStack_14;
        ppauStack_4c = (undefined1 (**) [16])uVar14;
        pauStack_c = (undefined1 (*) [16])&pauStack_50;
        puStack_8 = *param1 + 0xc;
        if (*(int *)param1[1] == *(int *)(param1[1] + 4)) {
          unnamed_function_1192(&pauStack_10);
          pauVar11 = pauStack_14;
        }
        else {
          auVar6[8] = uStack_28;
          auVar6._0_8_ = uStack_30;
          auVar6._9_7_ = uStack_27;
          pauStack_14[2] = auVar6;
          auVar5._8_8_ = uStack_38;
          auVar5._0_8_ = uStack_40;
          pauStack_14[1] = auVar5;
          auVar20._4_4_ = uVar14;
          auVar20._0_4_ = pauStack_50;
          auVar20._8_4_ = uStack_48;
          auVar20._12_4_ = uStack_44;
          *pauStack_14 = auVar20;
          pauVar11 = pauStack_14 + 3;
        }
        *(int *)param1[1] = ((int)pauVar11 - *(int *)(*param1 + 0xc)) / 0x30;
        pauVar12 = *(undefined1 (**) [16])pauVar12[2];
        bVar3 = (bool)(bVar4 & pauVar12 != (undefined1 (*) [16])0x0);
        bVar4 = 0;
      } while (bVar3);
    }
    iVar9 = *param2;
    iVar8 = 0;
    pauStack_50 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_50)[0xc] = 0;
    *(undefined8 *)*pauStack_50 = uRam00140527;
    *(undefined4 *)(*pauStack_50 + 8) = uRam0014052f;
    ppauStack_4c = (undefined1 (**) [16])0xc;
    uStack_48 = (byte *)0x80000010;
    iVar9 = unnamed_function_172(iVar9 + 8,(undefined1 (*) [16])&pauStack_50);
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x14);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769(pauStack_50);
    }
    iVar13 = *param2;
    iVar9 = 0;
    pauStack_50 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_50)[0xc] = 0;
    *(undefined8 *)*pauStack_50 = uRam001314e2;
    *(undefined4 *)(*pauStack_50 + 8) = uRam001314ea;
    ppauStack_4c = (undefined1 (**) [16])0xc;
    uStack_48 = (byte *)0x80000010;
    iVar13 = unnamed_function_172(iVar13 + 8,(undefined1 (*) [16])&pauStack_50);
    if (iVar13 != 0) {
      iVar9 = *(int *)(iVar13 + 0x14);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769(pauStack_50);
    }
    if ((iVar8 != 0) && (iVar9 != 0)) {
      auVar20 = *(undefined1 (*) [16])(iVar9 + 0x30);
      dVar15 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x30),0);
      auVar1[8] = auVar20[0];
      auVar1._0_8_ = dVar15;
      auVar1[9] = auVar20[1];
      auVar1[10] = auVar20[2];
      auVar1[0xb] = auVar20[3];
      auVar1[0xc] = auVar20[4];
      auVar1[0xd] = auVar20[5];
      auVar1[0xe] = auVar20[6];
      auVar1[0xf] = auVar20[7];
      dVar16 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x30),8);
      auVar2[8] = auVar20[8];
      auVar2._0_8_ = dVar16;
      auVar2[9] = auVar20[9];
      auVar2[10] = auVar20[10];
      auVar2[0xb] = auVar20[0xb];
      auVar2[0xc] = auVar20[0xc];
      auVar2[0xd] = auVar20[0xd];
      auVar2[0xe] = auVar20[0xe];
      auVar2[0xf] = auVar20[0xf];
      auVar17._0_8_ =
           *(double *)(iVar8 + 0x40) * *(double *)(iVar8 + 0x40) + dVar15 * dVar15 + dVar16 * dVar16
      ;
      auVar17._8_8_ =
           *(double *)(iVar9 + 0x40) * *(double *)(iVar9 + 0x40) +
           auVar1._8_8_ * auVar1._8_8_ + auVar2._8_8_ * auVar2._8_8_;
      auVar20 = f64x2_sqrt(auVar17);
      *(double *)param1[4] = auVar20._0_8_ + auVar20._8_8_;
    }
  }
  return param1;
}



/* F1191   WASM index 1191  Address 0x8015b307 */

void unnamed_function_1191(undefined4 *param1,undefined4 param2,double param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 ***pppuVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  int iVar7;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined4 ***pppuStack_c;
  int *piStack_8;
  
  piVar6 = (int *)param1[1];
  iVar7 = *(int *)*param1;
  uVar4 = unnamed_function_14745(param2);
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      uStack_40._0_4_ = CONCAT13((char)uVar4,(undefined3)uStack_40);
      ppppuVar5 = &pppuStack_48;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_40._0_4_ = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_48 = ppppuVar5;
      uStack_44 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param2,ppppuVar5);
    }
    pppuVar3 = (undefined4 ***)0x0;
    *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
    iVar7 = unnamed_function_172(iVar7 + 8,&pppuStack_48);
    if (iVar7 != 0) {
      pppuVar3 = *(undefined4 ****)(iVar7 + 0x14);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pppuStack_48);
    }
    if (pppuVar3 != (undefined4 ***)0x0) {
      uStack_38 = 0;
      uStack_40._0_4_ = SUB84(param3,0);
      uStack_40._4_4_ = (undefined4)((ulonglong)param3 >> 0x20);
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      pauStack_14 = (undefined1 (*) [16])(*piVar6 + piVar6[1] * 0x30);
      pppuStack_c = &pppuStack_48;
      ppauStack_10 = &pauStack_14;
      if (piVar6[1] == piVar6[2]) {
        pppuStack_48 = pppuVar3;
        piStack_8 = piVar6;
        uStack_40 = param3;
        unnamed_function_1192(&ppauStack_10);
      }
      else {
        auVar2._9_7_ = uStack_1f;
        auVar2._0_9_ = (unkuint9)0;
        pauStack_14[2] = auVar2;
        pauStack_14[1] = ZEXT816(0);
        auVar1._4_4_ = uStack_44;
        auVar1._0_4_ = pppuVar3;
        auVar1._8_4_ = (int)uStack_40;
        auVar1._12_4_ = uStack_40._4_4_;
        *pauStack_14 = auVar1;
        pauStack_14 = pauStack_14 + 3;
      }
      piVar6[1] = ((int)pauStack_14 - *piVar6) / 0x30;
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1192   WASM index 1192  Address 0x8015b4a2 */

void unnamed_function_1192(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int param1_00;
  uint uVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x5555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0x5555555;
  if ((uint)piVar1[2] < 0x2aaaaaa) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x5555555 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x30);
  }
  iVar2 = iVar2 * 0x30;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  pauVar7[2] = pauVar4[2];
  pauVar7[1] = pauVar4[1];
  *pauVar7 = *pauVar4;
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
  *(undefined1 (**) [16])*param1 = pauVar7 + 3;
  return;
}



/* F1193   WASM index 1193  Address 0x8015b583 */

void unnamed_function_1193(int *param1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  
  iVar3 = param1[1];
  if (iVar3 != 0) {
    iVar9 = *param1;
    iVar5 = 0;
    do {
      piVar4 = (int *)(iVar5 + iVar9);
      if ((char)piVar4[10] == '\0') {
        iVar8 = *piVar4;
        dVar2 = *(double *)(iVar8 + 0x38);
        *(double *)(piVar4 + 6) = dVar2;
        dVar7 = *(double *)(iVar8 + 0x40);
        *(double *)(piVar4 + 8) = dVar7;
        dVar10 = *(double *)(iVar8 + 0x30);
        *(double *)(piVar4 + 4) = dVar10;
        *(char *)(piVar4 + 10) = '\x01';
        dVar11 = *(double *)(piVar4 + 2);
        *(double *)(iVar8 + 0x38) = dVar11 * dVar2;
        *(double *)(iVar8 + 0x40) = dVar11 * dVar7;
        *(double *)(iVar8 + 0x30) = dVar11 * dVar10;
      }
      iVar5 = iVar5 + 0x30;
    } while (iVar3 * 0x30 != iVar5);
  }
  if (param1[4] != 0) {
    iVar3 = param1[4] * 0x30;
    piVar4 = (int *)param1[3];
    dVar2 = 0.0;
    do {
      if ((char)piVar4[10] == '\0') {
        *(undefined1 (*) [16])(piVar4 + 6) = *(undefined1 (*) [16])(*piVar4 + 0x38);
        *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(*piVar4 + 0x30);
        iVar5 = 8;
        if (piVar4[1] != 1) {
          iVar5 = 0x10;
        }
        if (piVar4[1] == 0) {
          iVar5 = 0;
        }
        dVar2 = *(double *)((int)piVar4 + iVar5 + 0x10) * *(double *)(piVar4 + 2) + dVar2;
      }
      piVar4 = piVar4 + 0xc;
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    if (param1[4] != 0) {
      dVar7 = *(double *)(param1 + 0xe);
      dVar11 = *(double *)(param1 + 0x10);
      dVar10 = dVar2 - dVar11;
      if (dVar11 <= 0.0) {
        dVar10 = 0.0;
      }
      if (dVar2 <= dVar11) {
        dVar10 = 0.0;
      }
      iVar5 = param1[4] * 0x30;
      piVar1 = (int *)0x0;
      piVar6 = (int *)param1[3];
      piVar4 = piVar6;
      iVar3 = iVar5;
      do {
        if ((char)piVar4[10] == '\0') {
          if (piVar1 != (int *)0x0) {
            iVar9 = 8;
            if (piVar4[1] != 1) {
              iVar9 = 0x10;
            }
            if (piVar4[1] == 0) {
              iVar9 = 0;
            }
            iVar8 = 8;
            if (piVar1[1] != 1) {
              iVar8 = 0x10;
            }
            if (piVar1[1] == 0) {
              iVar8 = 0;
            }
            if (ABS(*(double *)((int)piVar4 + iVar9 + 0x10)) <=
                ABS(*(double *)((int)piVar1 + iVar8 + 0x10))) goto code_r0x8015b779;
          }
          piVar1 = piVar4;
        }
code_r0x8015b779:
        piVar4 = piVar4 + 0xc;
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
      do {
        if ((char)piVar6[10] == '\0') {
          if (piVar6 == piVar1) {
            iVar3 = 8;
            if (piVar6[1] != 1) {
              iVar3 = 0x10;
            }
            if (piVar6[1] == 0) {
              iVar3 = 0;
            }
            *(double *)(iVar3 + *piVar6 + 0x30) =
                 (dVar7 + -1.0) * (dVar2 - dVar10) * *(double *)(piVar6 + 2) +
                 *(double *)((int)piVar6 + iVar3 + 0x10);
          }
          *(char *)(piVar6 + 10) = '\x01';
        }
        piVar6 = piVar6 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  return;
}



/* F1194   WASM index 1194  Address 0x8015b7f6 */

int unnamed_function_1194(double param1)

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
    dVar3 = dVar2 * 0.00390625;
    if (0.0 <= dVar3) {
      dVar3 = FLOOR(dVar3);
    }
    else {
      dVar3 = CEIL(dVar3);
    }
    dVar3 = (double)((ulonglong)ABS(dVar2 - dVar3 * 256.0) | (ulonglong)dVar2 & 0x8000000000000000);
    dVar2 = dVar3 + 256.0;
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



/* F1195   WASM index 1195  Address 0x8015b84f */

void unnamed_function_1195(undefined4 param1,double param2)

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
  dStack_20 = param2;
  unnamed_function_7024(param1,auStack_28);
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



/* F1196   WASM index 1196  Address 0x8015b99b */

void unnamed_function_1196(undefined8 *param1,double *param2)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 ******param1_00;
  uint uVar3;
  undefined4 *******pppppppuVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int iStack_20;
  undefined4 ******ppppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  dVar8 = param2[2] * 255.0;
  dVar6 = 255.0;
  if (dVar8 <= 255.0) {
    dVar6 = dVar8;
  }
  dVar5 = 0.0;
  if (0.0 <= dVar8) {
    dVar5 = FLOOR(dVar6 + 0.5);
  }
  dVar8 = param2[1] * 255.0;
  dVar6 = 255.0;
  if (dVar8 <= 255.0) {
    dVar6 = dVar8;
  }
  dVar7 = 0.0;
  if (0.0 <= dVar8) {
    dVar7 = FLOOR(dVar6 + 0.5);
  }
  dVar8 = *param2 * 255.0;
  dVar6 = 255.0;
  if (dVar8 <= 255.0) {
    dVar6 = dVar8;
  }
  dVar9 = 0.0;
  if (0.0 <= dVar8) {
    dVar9 = FLOOR(dVar6 + 0.5);
  }
  iStack_20 = (int)dVar5 + (int)dVar7 * 0x100 + (int)dVar9 * 0x10000;
  unnamed_function_14718(auStack_10,0x10,0x12f803,&iStack_20);
  uVar3 = unnamed_function_14745(auStack_10);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_14 = CONCAT13((char)uVar3,(undefined3)uStack_14);
      pppppppuVar4 = &ppppppuStack_1c;
    }
    else {
      pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_18 = uVar3;
      ppppppuStack_1c = pppppppuVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,auStack_10,pppppppuVar4);
    }
    *(undefined1 *)(uVar3 + (int)pppppppuVar4) = 0;
    param1_00 = ppppppuStack_1c;
    bVar2 = -1 < uStack_14._3_1_;
    uVar3 = uStack_18;
    if (bVar2) {
      uVar3 = (int)uStack_14._3_1_;
    }
    if (uVar3 < 7) {
      if (bVar2) {
        *(int *)(param1 + 1) = uStack_14;
        *param1 = CONCAT44(uStack_18,ppppppuStack_1c);
        return;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,ppppppuStack_1c,uStack_18);
    }
    else {
      *(undefined1 *)((int)param1 + 0xb) = 6;
      pppppppuVar4 = (undefined4 *******)ppppppuStack_1c;
      if (bVar2) {
        pppppppuVar4 = &ppppppuStack_1c;
      }
      uVar1 = *(undefined2 *)((int)pppppppuVar4 + (uVar3 - 2));
      *(undefined4 *)param1 = *(undefined4 *)((int)pppppppuVar4 + (uVar3 - 6));
      *(undefined2 *)((int)param1 + 4) = uVar1;
      *(undefined1 *)((int)param1 + 6) = 0;
      if (bVar2) {
        return;
      }
    }
    unnamed_function_14769(param1_00);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1197   WASM index 1197  Address 0x8015bbc7 */

void unnamed_function_1197(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df880;
  unnamed_function_1198(&uStack_4,uRam001df884);
  return;
}



/* F1198   WASM index 1198  Address 0x8015bbfb */

void unnamed_function_1198(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1198(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1199   WASM index 1199  Address 0x8015bc8e */

void unnamed_function_1199(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df88c;
  unnamed_function_522(&uStack_4,uRam001df890);
  return;
}


