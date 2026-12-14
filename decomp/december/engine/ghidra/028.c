
/* F2800   WASM index 2800  Address 0x802db9d7 */

void unnamed_function_2800(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  unnamed_function_3516(&pcStack_8,*(undefined4 *)(*piVar5 + 0x40));
  iVar3 = piVar5[2];
  iVar4 = piVar5[3];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar1 = 0x18b924;
  iStack_c = 0x18b924;
  uStack_10 = 0xbca;
  piStack_18 = (int *)export::_Znwm(8);
  piStack_18[1] = iVar4;
  *piStack_18 = iVar3;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18b924;
      *puVar2 = CONCAT44(uStack_14,piStack_18);
      *(undefined4 *)(puVar2 + 1) = 0xbca;
      iStack_c = 0x1743cc;
      uStack_10 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_8 + 0x14) = (int)puVar2 - *(int *)(pcStack_8 + 0x10) >> 4;
    iVar1 = iStack_c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2801   WASM index 2801  Address 0x802dbb60 */

void unnamed_function_2801(int *param1,undefined1 (*param2) [16])

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *param1_00;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  char *pcStack_4;
  
  iVar7 = 0;
  pcVar3 = (char *)*param1;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    cVar1 = pcVar3[0x78];
    if (cVar1 == param2[7][0]) {
      if (cVar1 != '\0') {
        *(undefined8 *)(pcVar3 + 0x38) = *(undefined8 *)param2[3];
        *(undefined1 (*) [16])(pcVar3 + 0x28) = param2[2];
        *(undefined1 (*) [16])(pcVar3 + 0x18) = param2[1];
        *(undefined1 (*) [16])(pcVar3 + 8) = *param2;
        piVar4 = (int *)(pcVar3 + 0x40);
        iVar8 = *piVar4;
        if (iVar8 != 0) {
          iVar16 = iVar8;
          if (*(int *)(pcVar3 + 0x44) != 0) {
            iVar14 = *(int *)(pcVar3 + 0x44) * 0x1c;
            do {
              iVar15 = iVar16 + iVar14;
              if (*(int *)(iVar15 + -0xc) != 0) {
                *(undefined4 *)(iVar15 + -8) = 0;
                unnamed_function_14769(*(int *)(iVar15 + -0xc));
              }
              if (*(int *)(iVar15 + -0x1c) != 0) {
                *(undefined4 *)(iVar15 + -0x18) = 0;
                unnamed_function_14769(*(int *)(iVar15 + -0x1c));
              }
              iVar16 = iVar16 + -0x1c;
              iVar7 = iVar7 + 0x1c;
            } while (iVar14 != iVar7);
            iVar16 = *piVar4;
          }
          *(int *)(pcVar3 + 0x44) = (iVar8 - iVar16) / 0x1c;
          unnamed_function_14769(iVar16);
          pcVar3[0x48] = '\0';
          pcVar3[0x49] = '\0';
          pcVar3[0x4a] = '\0';
          pcVar3[0x4b] = '\0';
          piVar4[0] = 0;
          piVar4[1] = 0;
        }
        *(undefined8 *)(pcVar3 + 0x40) = *(undefined8 *)(param2[3] + 8);
        *(undefined4 *)(pcVar3 + 0x48) = *(undefined4 *)param2[4];
        *(undefined4 *)(param2[3] + 0xc) = 0;
        *(undefined4 *)param2[4] = 0;
        *(undefined4 *)(param2[3] + 8) = 0;
        pcVar5 = pcVar3 + 0x4c;
        if (pcVar3[0x57] < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar3 + 0x4c));
          pcVar3[0x54] = '\0';
          pcVar3[0x55] = '\0';
          pcVar3[0x56] = '\0';
          pcVar3[0x57] = '\0';
          pcVar5[0] = '\0';
          pcVar5[1] = '\0';
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
        }
        *(undefined4 *)(pcVar3 + 0x54) = *(undefined4 *)(param2[4] + 0xc);
        *(undefined8 *)pcVar5 = *(undefined8 *)(param2[4] + 4);
        param2[4][0xf] = 0;
        param2[4][4] = 0;
        *(undefined1 (*) [16])(pcVar3 + 0x68) = param2[6];
        *(undefined1 (*) [16])(pcVar3 + 0x58) = param2[5];
      }
    }
    else if (cVar1 == '\0') {
      *(undefined8 *)(pcVar3 + 0x38) = *(undefined8 *)param2[3];
      *(undefined1 (*) [16])(pcVar3 + 0x28) = param2[2];
      *(undefined1 (*) [16])(pcVar3 + 0x18) = param2[1];
      *(undefined1 (*) [16])(pcVar3 + 8) = *param2;
      uVar12 = *(undefined8 *)(param2[3] + 8);
      *(undefined8 *)(param2[3] + 8) = 0;
      *(undefined8 *)(pcVar3 + 0x40) = uVar12;
      uVar6 = *(undefined4 *)param2[4];
      *(undefined4 *)param2[4] = 0;
      *(undefined4 *)(pcVar3 + 0x48) = uVar6;
      *(undefined4 *)(pcVar3 + 0x54) = *(undefined4 *)(param2[4] + 0xc);
      *(undefined8 *)(pcVar3 + 0x4c) = *(undefined8 *)(param2[4] + 4);
      *(undefined4 *)(param2[4] + 0xc) = 0;
      *(undefined8 *)(param2[4] + 4) = 0;
      *(undefined1 (*) [16])(pcVar3 + 0x68) = param2[6];
      auVar13 = param2[5];
      pcVar3[0x78] = '\x01';
      *(undefined1 (*) [16])(pcVar3 + 0x58) = auVar13;
    }
    else {
      if (pcVar3[0x57] < '\0') {
        unnamed_function_14769(*(undefined4 *)(pcVar3 + 0x4c));
      }
      pcStack_4 = pcVar3 + 0x40;
      unnamed_function_2775(&pcStack_4);
      pcVar3[0x78] = '\0';
    }
    iVar7 = *param1;
    param1_00 = *(undefined4 **)(iVar7 + 0x8c);
    *(undefined4 *)(iVar7 + 0x8c) = 0;
    iVar8 = *(int *)(iVar7 + 0x90);
    *(undefined8 *)(iVar7 + 0x90) = 0;
    puVar9 = *(undefined4 **)(iVar7 + 0x98);
    iVar16 = *(int *)(iVar7 + 0x9c);
    puVar2 = puVar9;
    if (iVar16 != 0) {
      puVar17 = puVar9 + iVar16 * 4;
      uVar10 = iVar16 * 0x10 - 0x10;
      puVar2 = puVar17;
      if ((uVar10 & 0x10) == 0) {
        puVar2 = puVar17 + -4;
        if (*(uint *)(puVar17[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar17[-1] + 4) * 4))(*puVar2);
        }
      }
      if (uVar10 != 0) {
        do {
          puVar17 = puVar2 + -8;
          if (*(uint *)(puVar2[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
          }
          if (*(uint *)(puVar2[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar17);
          }
          puVar2 = puVar17;
        } while (puVar17 != puVar9);
      }
      puVar2 = *(undefined4 **)(iVar7 + 0x98);
    }
    *(int *)(iVar7 + 0x9c) = (int)puVar9 - (int)puVar2 >> 4;
    if (iVar8 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x802dc048:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar10 = iVar8 * 0x10 - 0x10;
      uVar11 = (uVar10 >> 4) + 1 & 3;
      puVar2 = param1_00;
      if (uVar11 != 0) {
        iVar7 = uVar11 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar2[2] * 4))(puVar2,*param1 + 8);
          puVar2 = puVar2 + 4;
          iVar7 = iVar7 + -0x10;
        } while (iVar7 != 0);
      }
      puVar9 = param1_00 + iVar8 * 4;
      if (0x2f < uVar10) {
        do {
          (**(code **)((ulonglong)(uint)puVar2[2] * 4))(puVar2,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar2[6] * 4))(puVar2 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar2[10] * 4))(puVar2 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar2[0xe] * 4))(puVar2 + 0xc,*param1 + 8);
          puVar2 = puVar2 + 0x10;
        } while (puVar2 != puVar9);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar10 = iVar8 * 0x10 - 0x10;
        puVar2 = puVar9;
        if ((uVar10 & 0x10) == 0) {
          puVar2 = puVar9 + -4;
          if (*(uint *)(puVar9[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar2);
          }
        }
        if (uVar10 != 0) {
          do {
            puVar9 = puVar2 + -8;
            if (*(uint *)(puVar2[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
            }
            if (*(uint *)(puVar2[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar9);
            }
            puVar2 = puVar9;
          } while (puVar9 != param1_00);
        }
        goto code_r0x802dc048;
      }
    }
  }
  return;
}



/* F2802   WASM index 2802  Address 0x802dc050 */

void unnamed_function_2802(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar3 = (char *)*param1;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pcVar2 = pcVar3;
    if (*(int *)(pcVar3 + 4) != 0) {
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      unnamed_function_14769(*(int *)(pcVar3 + 4));
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar2 = (char *)*param1;
    }
    *(undefined8 *)(pcVar3 + 4) = *param2;
    *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(param2 + 1);
    *param2 = 0;
    *(undefined4 *)(param2 + 1) = 0;
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = '\0';
    param1_00 = *(undefined4 **)(pcVar2 + 0x1c);
    iVar4 = *(int *)(pcVar2 + 0x20);
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    pcVar2[0x20] = '\0';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    puVar5 = *(undefined4 **)(pcVar2 + 0x28);
    iVar8 = *(int *)(pcVar2 + 0x2c);
    puVar1 = puVar5;
    if (iVar8 != 0) {
      puVar9 = puVar5 + iVar8 * 4;
      uVar6 = iVar8 * 0x10 - 0x10;
      puVar1 = puVar9;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar9 + -4;
        if (*(uint *)(puVar9[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar9 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar9);
          }
          puVar1 = puVar9;
        } while (puVar9 != puVar5);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x28);
    }
    *(int *)(pcVar2 + 0x2c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x802dc304:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar8 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar5);
      }
      if (param1_00 != (undefined4 *)0x0) {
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
          } while (puVar5 != param1_00);
        }
        goto code_r0x802dc304;
      }
    }
  }
  return;
}



/* F2803   WASM index 2803  Address 0x802dc30b */

void unnamed_function_2803(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2804(*param1,param2);
  return;
}



/* F2804   WASM index 2804  Address 0x802dc319 */

void unnamed_function_2804(int param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_c;
  uint uStack_4;
  
  pauVar2 = (undefined1 (*) [16])(**(int **)(param1 + 8) + *(int *)(param1 + 0x10) * 0x38);
  pauVar2[3][0] = param2[3][0];
  pauVar2[2] = param2[2];
  pauVar2[1] = param2[1];
  *pauVar2 = *param2;
  puVar3 = *(undefined4 **)(param1 + 8);
  iVar6 = puVar3[3];
  puVar3[3] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    uStack_c = 0;
    uStack_4 = 0;
    uVar4 = puVar3[1];
    if (uVar4 != 0) {
      if (0x4924924 < uVar4) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar5 = *puVar3;
      uVar1 = export::_Znwm(uVar4 * 0x38);
      iVar6 = uVar4 * 0x38 + -7;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,uVar5,uVar1);
      }
      uStack_c = CONCAT44(uVar4,uVar1);
      uStack_4 = uVar4;
    }
    unnamed_function_2802(param1,&uStack_c);
    iVar6 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar6);
    }
  }
  return;
}



/* F2805   WASM index 2805  Address 0x802dc414 */

void unnamed_function_2805(int *param1,undefined4 param2)

{
  int param1_00;
  undefined1 auStack_80 [56];
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  char cStack_31;
  char cStack_10;
  undefined1 *puStack_4;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(auStack_80,param1_00 + 8,param2);
  unnamed_function_2801(param1_00,auStack_80);
  if (cStack_10 == '\x01') {
    if (cStack_31 < '\0') {
      unnamed_function_14769(uStack_3c);
    }
    puStack_4 = auStack_48;
    unnamed_function_2775(&puStack_4);
  }
  return;
}



/* F2806   WASM index 2806  Address 0x802dc47f */

void unnamed_function_2806(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_2807(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2807   WASM index 2807  Address 0x802dc4eb */

void unnamed_function_2807(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 0x80;
    if (pcVar2[0x8b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x80));
      pcVar2[0x88] = '\0';
      pcVar2[0x89] = '\0';
      pcVar2[0x8a] = '\0';
      pcVar2[0x8b] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x88) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x98);
    *(undefined4 *)(iVar4 + 0x98) = 0;
    iVar5 = *(int *)(iVar4 + 0x9c);
    *(undefined8 *)(iVar4 + 0x9c) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x8c);
    iVar9 = *(int *)(iVar4 + 0x90);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x8c);
    }
    *(int *)(iVar4 + 0x90) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x802dc7b2:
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
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x80);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x80);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x80);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x80);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x80);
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
        goto code_r0x802dc7b2;
      }
    }
  }
  return;
}



/* F2808   WASM index 2808  Address 0x802dc7ba */

void unnamed_function_2808(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iStack_4;
  
  puVar2 = *(undefined4 **)(param1 + 0xa8);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0xac);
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
      puVar1 = *(undefined4 **)(param1 + 0xa8);
    }
    *(int *)(param1 + 0xac) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x9c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0xa0);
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
      puVar1 = *(undefined4 **)(param1 + 0x9c);
    }
    *(int *)(param1 + 0xa0) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x9b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x90));
  }
  if (*(char *)(param1 + 0x88) == '\x01') {
    if (*(char *)(param1 + 0x67) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
    }
    iStack_4 = param1 + 0x50;
    unnamed_function_2775(&iStack_4);
  }
  return;
}



/* F2809   WASM index 2809  Address 0x802dc9c9 */

void unnamed_function_2809(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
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
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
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
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  return;
}



/* F2810   WASM index 2810  Address 0x802dcba1 */

undefined4 * unnamed_function_2810(undefined4 *param1)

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
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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



/* F2811   WASM index 2811  Address 0x802dcd3e */

void unnamed_function_2811(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_2783(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F2812   WASM index 2812  Address 0x802dcd4f */

undefined4 unnamed_function_2812(int param1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *param1_00;
  undefined4 *puVar11;
  undefined1 uStack_9;
  undefined8 uStack_8;
  
  if (param1 == 0) {
    return 0;
  }
  if (*(char *)(param1 + 0x58) == '\x01') {
    return *(undefined4 *)(param1 + 0x5c);
  }
  iVar6 = *(int *)(param1 + 0x38);
  if ((((iVar6 == 0) || (*(uint *)(iVar6 + 0x18) == 0)) || (*(int *)(iVar6 + 0x20) == 0)) ||
     ((*(int *)(iVar6 + 0x24) == 0 || (*(char *)(iVar6 + 0x10) == '\x01')))) {
    *(undefined1 *)(param1 + 0x58) = 1;
    piVar7 = *(int **)(param1 + 0x60);
    *(undefined8 *)(param1 + 0x5c) = 0;
    if (piVar7 == (int *)0x0) {
      return 0;
    }
    iVar6 = piVar7[1];
    piVar7[1] = iVar6 + -1;
    if (iVar6 != 0) {
      return 0;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 != 0) && (piVar7[2] = iVar6 + -1, iVar6 != 0)) {
      return 0;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    return 0;
  }
  if (*(uint *)(iVar6 + 0x18) < (uint)(*(int *)(iVar6 + 0x20) * *(int *)(iVar6 + 0x24) * 4))
  goto code_r0x802dceaa;
  uVar8 = *(uint *)(iVar6 + 0x18);
  if (uVar8 == 0) {
code_r0x802dce9f:
    bVar1 = true;
  }
  else {
    bVar1 = true;
    if (uVar8 >> 2 != 0) {
      uVar9 = 1;
      if (1 < uVar8 >> 10) {
        uVar9 = uVar8 >> 10;
      }
      pbVar10 = *(byte **)(iVar6 + 0x14);
      bVar1 = false;
      uVar4 = 0;
      do {
        if (((7 < *pbVar10) || (7 < pbVar10[1])) || (7 < pbVar10[2])) goto code_r0x802dcea4;
        pbVar10 = pbVar10 + uVar9 * 4;
        uVar4 = uVar4 + uVar9;
      } while (uVar4 < uVar8 >> 2);
      goto code_r0x802dce9f;
    }
  }
code_r0x802dcea4:
  if (!bVar1) {
    puVar5 = (undefined4 *)export::_Znwm(0x78);
    *puVar5 = 0x18b988;
    *(undefined8 *)(puVar5 + 1) = 0;
    param1_00 = puVar5 + 4;
    memory_fill(0,0x68,0,param1_00);
    uStack_8 = CONCAT44(puVar5,param1_00);
    piVar7 = (int *)(param1 + 0x38);
    unnamed_function_619(param1_00,piVar7);
    *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(*piVar7 + 0x20);
    cVar2 = cRam001e2c68;
    *(char *)(puVar5 + 8) = cRam001e2c68;
    if ((cVar2 != '\0') && (puVar11 = (undefined4 *)*piVar7, param1_00 != puVar11)) {
      unnamed_function_687(puVar5 + 9,puVar11[5],puVar11[5] + puVar11[6],puVar11[6]);
    }
    uStack_9 = 0;
    unnamed_function_1114(puVar5 + 0xc,puVar5[7] * puVar5[6],&uStack_9);
    *(undefined1 *)(param1 + 0x58) = 1;
    *(undefined1 *)(puVar5 + 0x1c) = 0;
    unnamed_function_619(param1 + 0x5c,&uStack_8);
    uVar3 = (undefined4)uStack_8;
    unnamed_function_523(&uStack_8);
    return uVar3;
  }
code_r0x802dceaa:
  *(undefined1 *)(param1 + 0x58) = 1;
  uStack_8 = 0;
  unnamed_function_536(param1 + 0x5c,&uStack_8);
  unnamed_function_523(&uStack_8);
  return 0;
}



/* F2813   WASM index 2813  Address 0x802dcfb9 */

void unnamed_function_2813(int param1,int *param2,double *param3,double param4,double param5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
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
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  byte *pbVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  
  dVar30 = 0.0;
  dVar26 = 0.0;
  dVar27 = 0.0;
  dVar28 = 0.0;
  dVar25 = 0.0;
  dVar29 = 0.0;
  if ((0.1 <= param4) && (0.1 <= param5)) {
    dVar6 = param5;
    if (param5 <= param4) {
      dVar6 = param4;
    }
    dVar32 = (double)param2[2];
    dVar37 = (*(double *)(param1 + 0x20) + -1.0) * *(double *)(param1 + 0x28);
    dVar38 = (double)param2[3];
    dVar39 = (*(double *)(param1 + 0x18) + -1.0) * *(double *)(param1 + 0x30);
    dVar6 = CEIL((dVar6 * 1.8 + 4.0) * (dVar32 / dVar37 + dVar38 / dVar39) * 0.5) + 2.0;
    if (0.0 <= dVar6) {
      dVar7 = param3[1];
      dVar33 = *(double *)(param1 + 0x10);
      dVar34 = (double)(param2[3] + -1);
      dVar8 = FLOOR(((dVar7 - dVar33) / dVar39) * dVar34 + 0.5);
      dVar9 = *param3;
      dVar35 = *(double *)(param1 + 8);
      dVar36 = (double)(param2[2] + -1);
      dVar10 = FLOOR(((dVar9 - dVar35) / dVar37) * dVar36 + 0.5);
      iVar3 = *(int *)(*param2 + 0x14);
      dVar11 = -dVar6;
      dVar15 = dVar11;
      do {
        dVar12 = dVar8 + dVar15;
        dVar13 = ((dVar12 / dVar34) * dVar39 + dVar33) - dVar7;
        dVar14 = dVar11;
        do {
          if (((((0.0 <= dVar12) && (dVar24 = dVar10 + dVar14, 0.0 <= dVar24)) && (dVar24 < dVar32))
              && ((dVar12 < dVar38 &&
                  (dVar21 = ((dVar24 / dVar36) * dVar37 + dVar35) - dVar9,
                  dVar22 = (dVar21 * param3[2] + dVar13 * param3[3]) / param4,
                  dVar21 = (dVar21 * -param3[3] + dVar13 * param3[2]) / param5,
                  dVar21 = SQRT(dVar22 * dVar22 + dVar21 * dVar21), 1.3 < dVar21)))) &&
             (dVar21 < 1.7)) {
            uVar5 = (uint)(dVar12 * dVar32 + dVar24);
            pbVar31 = (byte *)(iVar3 + uVar5 * 4);
            dVar28 = dVar28 + (double)pbVar31[3];
            dVar26 = dVar26 + (double)pbVar31[2];
            dVar30 = dVar30 + (double)pbVar31[1];
            dVar27 = dVar27 + (double)*pbVar31;
            dVar25 = dVar25 + (double)*(byte *)(param2[8] + (uVar5 & 0x3fffffff));
            dVar29 = dVar29 + 1.0;
          }
          dVar14 = dVar14 + 1.0;
        } while (dVar14 <= dVar6);
        dVar15 = dVar15 + 1.0;
      } while (dVar15 <= dVar6);
      dVar14 = 255.0;
      dVar12 = 0.0;
      dVar13 = 255.0;
      dVar24 = 255.0;
      dVar15 = 255.0;
      if (0.0 < dVar29) {
        dVar24 = 0.0;
        dVar14 = 0.0;
        dVar21 = 0.0;
        dVar22 = 0.0;
        dVar13 = 0.0;
        dVar15 = dVar11;
        do {
          dVar16 = dVar8 + dVar15;
          dVar17 = ((dVar16 / dVar34) * dVar39 + dVar33) - dVar7;
          dVar23 = dVar11;
          do {
            if (((0.0 <= dVar16) && (dVar18 = dVar10 + dVar23, 0.0 <= dVar18)) &&
               ((dVar18 < dVar32 &&
                (((dVar16 < dVar38 &&
                  (dVar19 = ((dVar18 / dVar36) * dVar37 + dVar35) - dVar9,
                  dVar20 = (dVar19 * param3[2] + dVar17 * param3[3]) / param4,
                  dVar19 = (dVar19 * -param3[3] + dVar17 * param3[2]) / param5,
                  dVar19 = SQRT(dVar20 * dVar20 + dVar19 * dVar19), 1.3 < dVar19)) && (dVar19 < 1.7)
                 ))))) {
              uVar5 = (uint)(dVar16 * dVar32 + dVar18);
              pbVar31 = (byte *)(iVar3 + uVar5 * 4);
              if ((dVar26 + dVar30 + dVar27) / (dVar29 * 3.0) <=
                  (double)((uint)pbVar31[1] + (uint)*pbVar31 + (uint)pbVar31[2]) / 3.0) {
                dVar24 = dVar24 + 1.0;
                dVar21 = dVar21 + (double)(uint)pbVar31[2];
                dVar22 = dVar22 + (double)(uint)pbVar31[1];
                dVar13 = dVar13 + (double)(uint)*pbVar31;
                dVar12 = dVar12 + (double)pbVar31[3];
                dVar14 = dVar14 + (double)*(byte *)(param2[8] + (uVar5 & 0x3fffffff));
              }
            }
            dVar23 = dVar23 + 1.0;
          } while (dVar23 <= dVar6);
          dVar15 = dVar15 + 1.0;
        } while (dVar15 <= dVar6);
        if (0.0 < dVar24) {
          dVar30 = dVar22;
          dVar29 = dVar24;
          dVar25 = dVar14;
          dVar26 = dVar21;
          dVar27 = dVar13;
          dVar28 = dVar12;
        }
        dVar13 = (dVar26 / dVar29) * 1.05;
        if (255.0 <= dVar13) {
          dVar13 = 255.0;
        }
        dVar24 = (dVar30 / dVar29) * 1.05;
        if (255.0 <= dVar24) {
          dVar24 = 255.0;
        }
        dVar12 = dVar25 / dVar29;
        dVar14 = dVar28 / dVar29;
        dVar15 = (dVar27 / dVar29) * 1.05;
        if (255.0 <= dVar15) {
          dVar15 = 255.0;
        }
      }
      puVar4 = (undefined4 *)param2[0xb];
      dVar30 = dVar11;
      do {
        dVar25 = dVar8 + dVar30;
        dVar29 = dVar11;
        do {
          if (((0.0 <= dVar25) && (dVar26 = dVar10 + dVar29, 0.0 <= dVar26)) &&
             ((dVar26 < dVar32 && (dVar25 < dVar38)))) {
            dVar27 = (*(double *)(param1 + 0x20) + -1.0) * *(double *)(param1 + 0x28);
            dVar28 = dVar26 / (double)(param2[2] + -1);
            if (puVar4 == (undefined4 *)0x0) {
              dVar37 = (*(double *)(param1 + 0x18) + -1.0) * *(double *)(param1 + 0x30);
              dVar39 = dVar25 / (double)(param2[3] + -1);
            }
            else {
              dVar39 = dVar25 / (double)(param2[3] + -1);
              dVar37 = (*(double *)(param1 + 0x18) + -1.0) * *(double *)(param1 + 0x30);
              dVar7 = (double)(puVar4[3] + -1);
              if (FLOOR(dVar39 * dVar37) <= (double)(puVar4[3] + -1)) {
                dVar7 = FLOOR(dVar39 * dVar37);
              }
              dVar9 = 0.0;
              if (0.0 <= dVar7) {
                dVar9 = dVar7;
              }
              dVar7 = (double)(puVar4[2] + -1);
              dVar33 = FLOOR(dVar28 * dVar27);
              if (dVar33 <= dVar7) {
                dVar7 = dVar33;
              }
              dVar33 = 0.0;
              if (0.0 <= dVar7) {
                dVar33 = dVar7;
              }
              if (0x9f < *(byte *)(*(int *)*puVar4 + (int)(dVar9 * (double)(int)puVar4[2] + dVar33))
                 ) goto code_r0x802dd981;
            }
            dVar27 = (dVar28 * dVar27 + *(double *)(param1 + 8)) - *param3;
            dVar37 = (dVar39 * dVar37 + *(double *)(param1 + 0x10)) - param3[1];
            dVar28 = (dVar27 * param3[2] + dVar37 * param3[3]) / param4;
            dVar27 = (dVar37 * param3[2] - dVar27 * param3[3]) / param5;
            dVar27 = SQRT(dVar28 * dVar28 + dVar27 * dVar27);
            if (dVar27 <= 1.0) {
              uVar5 = (uint)(dVar25 * dVar32 + dVar26);
              dVar26 = 0.0;
              if (dVar27 < 1.0) {
                if (0.8 < dVar27) {
                  dVar26 = 0.0;
                  dVar27 = (dVar27 + -0.8) / 0.19999999999999996;
                  if ((0.0 <= dVar27) && (dVar26 = dVar27, 1.0 < dVar27)) {
                    dVar26 = 1.0;
                  }
                  dVar26 = 1.0 - dVar26 * dVar26 * (3.0 - (dVar26 + dVar26));
                }
                else {
                  dVar26 = 1.0;
                }
              }
              bVar1 = 0;
              bVar2 = 0;
              pbVar31 = (byte *)(param2[8] + (uVar5 & 0x3fffffff));
              dVar27 = (double)*pbVar31;
              dVar27 = FLOOR((dVar12 - dVar27) * dVar26 + dVar27 + 0.5);
              if ((ulonglong)((longlong)dVar27 << 1) < 0xffe0000000000000) {
                dVar28 = dVar27 * 2.3283064365386963e-10;
                if (0.0 <= dVar28) {
                  dVar28 = FLOOR(dVar28);
                }
                else {
                  dVar28 = CEIL(dVar28);
                }
                dVar28 = (double)((ulonglong)ABS(dVar27 - dVar28 * 4294967296.0) |
                                 (ulonglong)dVar27 & 0x8000000000000000);
                dVar27 = dVar28 + 4294967296.0;
                if (0.0 <= dVar28) {
                  dVar27 = dVar28;
                }
                bVar2 = (byte)(int)dVar27;
              }
              *pbVar31 = bVar2;
              pbVar31 = (byte *)(uVar5 * 4 + iVar3);
              dVar27 = FLOOR((dVar15 - (double)*pbVar31) * dVar26 + (double)*pbVar31 + 0.5);
              if ((ulonglong)((longlong)dVar27 << 1) < 0xffe0000000000000) {
                dVar28 = dVar27 * 2.3283064365386963e-10;
                if (0.0 <= dVar28) {
                  dVar28 = FLOOR(dVar28);
                }
                else {
                  dVar28 = CEIL(dVar28);
                }
                dVar28 = (double)((ulonglong)ABS(dVar27 - dVar28 * 4294967296.0) |
                                 (ulonglong)dVar27 & 0x8000000000000000);
                dVar27 = dVar28 + 4294967296.0;
                if (0.0 <= dVar28) {
                  dVar27 = dVar28;
                }
                bVar1 = (byte)(int)dVar27;
              }
              *pbVar31 = bVar1;
              dVar27 = FLOOR((dVar24 - (double)pbVar31[1]) * dVar26 + (double)pbVar31[1] + 0.5);
              if ((ulonglong)((longlong)dVar27 << 1) < 0xffe0000000000000) {
                dVar28 = dVar27 * 2.3283064365386963e-10;
                if (0.0 <= dVar28) {
                  dVar28 = FLOOR(dVar28);
                }
                else {
                  dVar28 = CEIL(dVar28);
                }
                dVar28 = (double)((ulonglong)ABS(dVar27 - dVar28 * 4294967296.0) |
                                 (ulonglong)dVar27 & 0x8000000000000000);
                dVar27 = dVar28 + 4294967296.0;
                if (0.0 <= dVar28) {
                  dVar27 = dVar28;
                }
                bVar1 = (byte)(int)dVar27;
              }
              else {
                bVar1 = 0;
              }
              pbVar31[1] = bVar1;
              dVar27 = FLOOR((dVar13 - (double)pbVar31[2]) * dVar26 + (double)pbVar31[2] + 0.5);
              if ((ulonglong)((longlong)dVar27 << 1) < 0xffe0000000000000) {
                dVar28 = dVar27 * 2.3283064365386963e-10;
                if (0.0 <= dVar28) {
                  dVar28 = FLOOR(dVar28);
                }
                else {
                  dVar28 = CEIL(dVar28);
                }
                dVar28 = (double)((ulonglong)ABS(dVar27 - dVar28 * 4294967296.0) |
                                 (ulonglong)dVar27 & 0x8000000000000000);
                dVar27 = dVar28 + 4294967296.0;
                if (0.0 <= dVar28) {
                  dVar27 = dVar28;
                }
                bVar1 = (byte)(int)dVar27;
              }
              else {
                bVar1 = 0;
              }
              pbVar31[2] = bVar1;
              dVar26 = FLOOR((dVar14 - (double)pbVar31[3]) * dVar26 + (double)pbVar31[3] + 0.5);
              if ((ulonglong)((longlong)dVar26 << 1) < 0xffe0000000000000) {
                dVar27 = dVar26 * 2.3283064365386963e-10;
                if (0.0 <= dVar27) {
                  dVar27 = FLOOR(dVar27);
                }
                else {
                  dVar27 = CEIL(dVar27);
                }
                dVar27 = (double)((ulonglong)ABS(dVar26 - dVar27 * 4294967296.0) |
                                 (ulonglong)dVar26 & 0x8000000000000000);
                dVar26 = dVar27 + 4294967296.0;
                if (0.0 <= dVar27) {
                  dVar26 = dVar27;
                }
                bVar1 = (byte)(int)dVar26;
              }
              else {
                bVar1 = 0;
              }
              pbVar31[3] = bVar1;
            }
          }
code_r0x802dd981:
          dVar29 = dVar29 + 1.0;
        } while (dVar29 <= dVar6);
        dVar30 = dVar30 + 1.0;
      } while (dVar30 <= dVar6);
    }
    *(undefined1 *)(param2 + 0x18) = 1;
  }
  return;
}



/* F2814   WASM index 2814  Address 0x802dd9b5 */

void unnamed_function_2814(int param1)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 uVar22;
  double dVar23;
  
  iVar18 = 0;
  if ((((param1 != 0) && ((bRam001e2a81 & 1) == 0)) &&
      (piVar3 = *(int **)(param1 + 0x5c), piVar3 != (int *)0x0)) && ((char)piVar3[0x18] == '\x01'))
  {
    iVar4 = *piVar3;
    *(int *)(iVar4 + 0xfc) = *(int *)(iVar4 + 0xfc) + 1;
    iVar5 = *(int *)(iVar4 + 0x154);
    if (*(int *)(iVar4 + 0x154) == 0) {
      iVar5 = iVar4;
    }
    if (*(char *)(iVar5 + 0x174) == '\0') {
      *(int *)(iVar5 + 0x15c) = *(int *)(iVar5 + 0x15c) + 1;
    }
    if (((*(char *)(param1 + 0x40) == '\x01') && (*(int *)(param1 + 0x48) != 0)) &&
       ((iVar5 = *(int *)(param1 + 0x50), iVar5 != 0 &&
        (iVar6 = *(int *)(param1 + 0x54), iVar6 != 0)))) {
      iVar7 = piVar3[2];
      dVar19 = (double)iVar7 / (double)iVar5;
      if (0.0 <= dVar19) {
        dVar20 = FLOOR(dVar19);
      }
      else {
        dVar20 = CEIL(dVar19);
      }
      if (((dVar20 == dVar19) && (dVar20 = (double)piVar3[3] / (double)iVar6, 1.0 <= dVar20)) &&
         (1.0 <= dVar19)) {
        if (0.0 <= dVar20) {
          dVar21 = FLOOR(dVar20);
        }
        else {
          dVar21 = CEIL(dVar20);
        }
        if (((dVar21 == dVar20) && (0 < iVar6)) && (0 < iVar5)) {
          dVar21 = dVar19 * dVar20;
          iVar8 = *(int *)(param1 + 0x44);
          pbVar9 = *(byte **)(iVar4 + 0x14);
          iVar4 = (int)dVar19;
          iVar10 = (int)dVar20;
          do {
            iVar17 = 0;
            pbVar16 = pbVar9;
            do {
              if (iVar10 < 1) {
                dVar19 = 0.0;
                dVar1 = 0.0;
                dVar2 = 0.0;
                dVar20 = 0.0;
              }
              else {
                dVar20 = 0.0;
                iVar14 = 0;
                dVar2 = 0.0;
                dVar1 = 0.0;
                dVar19 = 0.0;
                pbVar13 = pbVar16;
                do {
                  pbVar11 = pbVar13;
                  iVar12 = iVar4;
                  if (0 < iVar4) {
                    do {
                      dVar19 = dVar19 + (double)*pbVar11;
                      dVar20 = dVar20 + (double)pbVar11[3];
                      dVar2 = dVar2 + (double)pbVar11[2];
                      dVar1 = dVar1 + (double)pbVar11[1];
                      pbVar11 = pbVar11 + 4;
                      iVar12 = iVar12 + -1;
                    } while (iVar12 != 0);
                  }
                  pbVar13 = pbVar13 + iVar7 * 4;
                  iVar14 = iVar14 + 1;
                } while (iVar14 != iVar10);
              }
              puVar15 = (undefined1 *)((iVar17 + iVar5 * iVar18) * 4 + iVar8);
              dVar19 = dVar19 / dVar21;
              if ((ulonglong)((longlong)dVar19 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar19) {
                  dVar19 = FLOOR(dVar19);
                }
                else {
                  dVar19 = CEIL(dVar19);
                }
                dVar23 = dVar19 * 2.3283064365386963e-10;
                if (0.0 <= dVar23) {
                  dVar23 = FLOOR(dVar23);
                }
                else {
                  dVar23 = CEIL(dVar23);
                }
                dVar23 = (double)((ulonglong)ABS(dVar19 - dVar23 * 4294967296.0) |
                                 (ulonglong)dVar19 & 0x8000000000000000);
                dVar19 = dVar23 + 4294967296.0;
                if (0.0 <= dVar23) {
                  dVar19 = dVar23;
                }
                uVar22 = (undefined1)(int)dVar19;
              }
              else {
                uVar22 = 0;
              }
              *puVar15 = uVar22;
              dVar1 = dVar1 / dVar21;
              if ((ulonglong)((longlong)dVar1 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar1) {
                  dVar1 = FLOOR(dVar1);
                }
                else {
                  dVar1 = CEIL(dVar1);
                }
                dVar19 = dVar1 * 2.3283064365386963e-10;
                if (0.0 <= dVar19) {
                  dVar19 = FLOOR(dVar19);
                }
                else {
                  dVar19 = CEIL(dVar19);
                }
                dVar1 = (double)((ulonglong)ABS(dVar1 - dVar19 * 4294967296.0) |
                                (ulonglong)dVar1 & 0x8000000000000000);
                dVar19 = dVar1 + 4294967296.0;
                if (0.0 <= dVar1) {
                  dVar19 = dVar1;
                }
                uVar22 = (undefined1)(int)dVar19;
              }
              else {
                uVar22 = 0;
              }
              puVar15[1] = uVar22;
              dVar2 = dVar2 / dVar21;
              if ((ulonglong)((longlong)dVar2 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar2) {
                  dVar2 = FLOOR(dVar2);
                }
                else {
                  dVar2 = CEIL(dVar2);
                }
                dVar19 = dVar2 * 2.3283064365386963e-10;
                if (0.0 <= dVar19) {
                  dVar19 = FLOOR(dVar19);
                }
                else {
                  dVar19 = CEIL(dVar19);
                }
                dVar1 = (double)((ulonglong)ABS(dVar2 - dVar19 * 4294967296.0) |
                                (ulonglong)dVar2 & 0x8000000000000000);
                dVar19 = dVar1 + 4294967296.0;
                if (0.0 <= dVar1) {
                  dVar19 = dVar1;
                }
                uVar22 = (undefined1)(int)dVar19;
              }
              else {
                uVar22 = 0;
              }
              puVar15[2] = uVar22;
              dVar20 = dVar20 / dVar21;
              if ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar20) {
                  dVar20 = FLOOR(dVar20);
                }
                else {
                  dVar20 = CEIL(dVar20);
                }
                dVar19 = dVar20 * 2.3283064365386963e-10;
                if (0.0 <= dVar19) {
                  dVar19 = FLOOR(dVar19);
                }
                else {
                  dVar19 = CEIL(dVar19);
                }
                dVar20 = (double)((ulonglong)ABS(dVar20 - dVar19 * 4294967296.0) |
                                 (ulonglong)dVar20 & 0x8000000000000000);
                dVar19 = dVar20 + 4294967296.0;
                if (0.0 <= dVar20) {
                  dVar19 = dVar20;
                }
                uVar22 = (undefined1)(int)dVar19;
              }
              else {
                uVar22 = 0;
              }
              puVar15[3] = uVar22;
              pbVar16 = pbVar16 + iVar4 * 4;
              iVar17 = iVar17 + 1;
            } while (iVar17 != iVar5);
            pbVar9 = pbVar9 + iVar10 * iVar7 * 4;
            iVar18 = iVar18 + 1;
          } while (iVar18 != iVar6);
        }
      }
    }
    *(undefined1 *)(piVar3 + 0x18) = 0;
  }
  return;
}



/* F2815   WASM index 2815  Address 0x802ddd73 */

undefined8 * unnamed_function_2815(undefined8 *param1,int param2,byte *param3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param2 != 0) {
    if (param2 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar1 = export::_Znwm(param2);
    *(int *)(param1 + 1) = param2;
    *(undefined4 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = uVar1;
    if (param2 != 0) {
      memory_fill(0,param2,(uint)*param3,uVar1);
    }
    *(int *)((int)param1 + 4) = param2;
  }
  return param1;
}



/* F2816   WASM index 2816  Address 0x802dddd1 */

void unnamed_function_2816(undefined4 param1,char *param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  int param2_00;
  undefined1 auVar3 [16];
  double dVar4;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  double dStack_10;
  double dStack_8;
  
  if (((param2 != (char *)0x0) && (*param2 == '\x01')) && (*(double *)(param2 + 8) != INFINITY)) {
    dVar2 = *(double *)(param2 + 0x20) - *(double *)(param2 + 8);
    dVar4 = *(double *)(param2 + 0x30) - *(double *)(param2 + 0x18);
    if (*(double *)(param2 + 0x30) - *(double *)(param2 + 0x18) <= dVar2) {
      dVar4 = dVar2;
    }
    if ((dVar4 <= 470.0) && (param2_00 = unnamed_function_2812(param1), param2_00 != 0)) {
      uStack_18 = 0x3febb67ae8584cac;
      uStack_20 = 0xbfdffffffffffffe;
      dVar2 = (*(double *)(param2 + 0x28) - *(double *)(param2 + 0x10)) * 0.83909963117728;
      auVar3 = *(undefined1 (*) [16])(param2 + 0x18);
      dVar4 = *(double *)(param2 + 8);
      auVar1[8] = auVar3[0];
      auVar1._0_8_ = dVar4;
      auVar1[9] = auVar3[1];
      auVar1[10] = auVar3[2];
      auVar1[0xb] = auVar3[3];
      auVar1[0xc] = auVar3[4];
      auVar1[0xd] = auVar3[5];
      auVar1[0xe] = auVar3[6];
      auVar1[0xf] = auVar3[7];
      auStack_30._8_8_ =
           dVar2 * 0.8660254037844388 * 0.5 + (*(double *)(param2 + 0x30) + auVar1._8_8_) * 0.5;
      auStack_30._0_8_ = dVar2 * -0.4999999999999999 * 0.5 + (auVar3._8_8_ + dVar4) * 0.5;
      dStack_8 = *(double *)(param2 + 0x30) - *(double *)(param2 + 0x18);
      if (dStack_8 <= *(double *)(param2 + 0x20) - dVar4) {
        dStack_8 = *(double *)(param2 + 0x20) - dVar4;
      }
      dStack_8 = dStack_8 * 0.5;
      dStack_10 = dVar2 * 0.5 + dStack_8;
      unnamed_function_2813(param1,param2_00,auStack_30,dStack_10 * 1.4,dStack_8 * 1.4);
    }
  }
  return;
}



/* F2817   WASM index 2817  Address 0x802ddf7a */

void unnamed_function_2817(int *param1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  uRam001e2a81 = 0;
  if (param1[1] != 0) {
    do {
      unnamed_function_2814(*(undefined4 *)(*param1 + iVar1));
      iVar1 = iVar1 + 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param1[1]);
  }
  return;
}



/* F2818   WASM index 2818  Address 0x802ddfb9 */

void unnamed_function_2818(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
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



/* F2819   WASM index 2819  Address 0x802de0a6 */

void unnamed_function_2819(int *param1,double param2,double param3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint param5;
  double dVar5;
  undefined8 *puVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  int iVar11;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  double dStack_38;
  uint uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  double *pdStack_14;
  double **ppdStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  iVar4 = 0;
  iStack_18 = 0;
  uStack_20 = 0;
  do {
    dVar5 = (double)(uint)(iVar4 * 0x200);
    dVar10 = (double)(iVar4 * 0x200 + 0x200);
    dVar7 = param3 - dVar10;
    if (param3 <= dVar10) {
      dVar7 = 0.0;
    }
    dVar10 = dVar5 - param3;
    if (dVar5 <= param3) {
      dVar10 = dVar7;
    }
    uVar2 = 0x200;
    iVar3 = 0;
    do {
      if (param2 < (double)(uVar2 - 0x200)) {
        dVar5 = (double)(uVar2 - 0x200) - param2;
      }
      else {
        dVar5 = param2 - (double)uVar2;
        if (param2 <= (double)uVar2) {
          dVar5 = 0.0;
        }
      }
      dVar5 = dVar5 * dVar5 + dVar10 * dVar10;
      if (dVar5 < 25600.0) {
        uStack_40 = dVar5;
        unnamed_function_2458(&uStack_50,iVar3,iVar4);
        iVar11 = (uStack_48 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_48._3_1_;
        if (bVar1) {
          iVar11 = 10;
        }
        iVar8 = uStack_50._4_4_;
        if (bVar1) {
          iVar8 = (int)uStack_48._3_1_;
        }
        if ((uint)(iVar11 - iVar8) < 8) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_50,iVar11,(iVar8 - iVar11) + 8,iVar8,iVar8,0,8,0x1479f3);
        }
        else {
          puVar6 = (undefined8 *)uStack_50;
          if (bVar1) {
            puVar6 = &uStack_50;
          }
          *(undefined8 *)((int)puVar6 + iVar8) = 0x64337974696e752e;
          iVar8 = iVar8 + 8;
          if ((int)uStack_48 < 0) {
            uStack_50 = (double)CONCAT44(iVar8,(undefined8 *)uStack_50);
          }
          else {
            uStack_48 = CONCAT13((char)iVar8,(undefined3)uStack_48) & 0x7fffffff;
          }
          *(undefined1 *)(iVar8 + (int)puVar6) = 0;
        }
        uStack_30 = uStack_48;
        dStack_38 = uStack_50;
        uStack_50 = 0.0;
        uStack_48 = 0;
        unnamed_function_2459(&uStack_2c,iVar3,iVar4);
        pdStack_14 = (double *)((int)uStack_20 + uStack_20._4_4_ * 0x20);
        puStack_8 = &uStack_20;
        puStack_c = &uStack_40;
        ppdStack_10 = &pdStack_14;
        if (uStack_20._4_4_ == iStack_18) {
          unnamed_function_2820(&ppdStack_10);
        }
        else {
          *pdStack_14 = uStack_40;
          *(uint *)(pdStack_14 + 2) = uStack_30;
          pdStack_14[1] = dStack_38;
          uStack_30 = 0;
          dStack_38 = 0.0;
          *(int *)((int)pdStack_14 + 0x1c) = iStack_24;
          *(undefined8 *)((int)pdStack_14 + 0x14) = uStack_2c;
          iStack_24 = 0;
          uStack_2c = 0;
          pdStack_14 = pdStack_14 + 4;
        }
        uStack_20 = CONCAT44((int)pdStack_14 - (int)uStack_20 >> 5,(int)uStack_20);
        if (iStack_24 < 0) {
          unnamed_function_14769((undefined4)uStack_2c);
        }
        if ((int)uStack_30 < 0) {
          unnamed_function_14769(dStack_38._0_4_);
        }
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
      }
      uVar2 = uVar2 + 0x200;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x10);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  iVar4 = (int)uStack_20;
  uVar2 = uStack_20._4_4_;
  iVar3 = (int)uStack_20 + uStack_20._4_4_ * 0x20;
  param5 = uStack_20._4_4_;
  if (0 < (int)uStack_20._4_4_) {
    do {
      iVar11 = export::_ZnwmRKSt9nothrow_t(param5 << 5,0x1d7f6e);
      if (iVar11 != 0) {
        unnamed_function_2821(iVar4,iVar3,uVar2,iVar11,param5);
        unnamed_function_14769(iVar11);
        goto code_r0x802de3c7;
      }
      param5 = param5 >> 1;
    } while (param5 != 0);
  }
  unnamed_function_2821(iVar4,iVar3,uVar2,0,0);
code_r0x802de3c7:
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar4 = (int)uStack_20;
  if (uStack_20._4_4_ != 0) {
    iVar9 = uStack_20._4_4_ << 5;
    iVar8 = 0;
    iVar11 = 0;
    iVar3 = 0;
    do {
      ppdStack_10 = (double **)(iVar3 + iVar11 * 0xc);
      dStack_38 = (double)CONCAT44(dStack_38._4_4_,param1);
      iVar3 = iVar4 + iVar8;
      puVar6 = (undefined8 *)(iVar3 + 8);
      uStack_40 = (double)CONCAT44(puVar6,&ppdStack_10);
      if (iVar11 == param1[2]) {
        unnamed_function_174(&uStack_40);
      }
      else {
        if (*(char *)(iVar3 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppdStack_10,*(undefined4 *)puVar6,*(undefined4 *)(iVar3 + 0xc));
        }
        else {
          ppdStack_10[2] = *(double **)(iVar3 + 0x10);
          *(undefined8 *)ppdStack_10 = *puVar6;
        }
        ppdStack_10 = ppdStack_10 + 3;
      }
      iVar11 = ((int)ppdStack_10 - *param1) / 0xc;
      param1[1] = iVar11;
      dStack_38 = (double)CONCAT44(dStack_38._4_4_,param1);
      puVar6 = (undefined8 *)(iVar3 + 0x14);
      uStack_40 = (double)CONCAT44(puVar6,&ppdStack_10);
      if (iVar11 == param1[2]) {
        unnamed_function_174(&uStack_40);
      }
      else {
        if (*(char *)(iVar3 + 0x1f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppdStack_10,*(undefined4 *)puVar6,*(undefined4 *)(iVar3 + 0x18));
        }
        else {
          ppdStack_10[2] = *(double **)(iVar3 + 0x1c);
          *(undefined8 *)ppdStack_10 = *puVar6;
        }
        ppdStack_10 = ppdStack_10 + 3;
      }
      iVar3 = *param1;
      iVar11 = ((int)ppdStack_10 - iVar3) / 0xc;
      param1[1] = iVar11;
      iVar8 = iVar8 + 0x20;
    } while (iVar9 != iVar8);
    iVar4 = (int)uStack_20;
  }
  if (iVar4 != 0) {
    iVar3 = iVar4;
    if (uStack_20._4_4_ != 0) {
      iVar8 = uStack_20._4_4_ * 0x20;
      iVar11 = 0;
      do {
        iVar9 = iVar3 + iVar8;
        if (*(char *)(iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
        }
        if (*(char *)(iVar9 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0x18));
        }
        iVar3 = iVar3 + -0x20;
        iVar11 = iVar11 + 0x20;
      } while (iVar8 != iVar11);
      iVar3 = (int)uStack_20;
    }
    uStack_20 = CONCAT44(iVar4 - iVar3 >> 5,(int)uStack_20);
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2820   WASM index 2820  Address 0x802de603 */

void unnamed_function_2820(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  piVar3 = (int *)param1[2];
  iVar4 = piVar3[1];
  uVar5 = iVar4 + 1;
  if (0x7ffffff < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar6 = (undefined8 *)param1[1];
  uVar10 = piVar3[2] << 1;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar5 = 0x7ffffff;
  if ((uint)piVar3[2] < 0x3ffffff) {
    uVar5 = uVar10;
  }
  if (uVar5 == 0) {
    iVar7 = 0;
  }
  else {
    if (0x7ffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar5 << 5);
  }
  puVar8 = (undefined8 *)(iVar7 + iVar4 * 0x20);
  *puVar8 = *puVar6;
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar6 + 2);
  puVar8[1] = puVar6[1];
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  *(undefined4 *)((int)puVar8 + 0x1c) = *(undefined4 *)((int)puVar6 + 0x1c);
  *(undefined8 *)((int)puVar8 + 0x14) = *(undefined8 *)((int)puVar6 + 0x14);
  *(undefined8 *)((int)puVar6 + 0x14) = 0;
  *(undefined4 *)((int)puVar6 + 0x1c) = 0;
  iVar4 = piVar3[1];
  iVar7 = iVar4 * 0x20;
  puVar9 = puVar8 + iVar4 * -4;
  puVar6 = (undefined8 *)*piVar3;
  if (iVar4 != 0) {
    puVar1 = puVar6;
    puVar2 = puVar9;
    if ((iVar7 - 0x20U & 0x20) == 0) {
      *puVar9 = *puVar6;
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar6 + 2);
      puVar9[1] = puVar6[1];
      *(undefined4 *)(puVar6 + 2) = 0;
      puVar6[1] = 0;
      *(undefined4 *)((int)puVar9 + 0x1c) = *(undefined4 *)((int)puVar6 + 0x1c);
      *(undefined8 *)((int)puVar9 + 0x14) = *(undefined8 *)((int)puVar6 + 0x14);
      *(undefined8 *)((int)puVar6 + 0x14) = 0;
      *(undefined4 *)((int)puVar6 + 0x1c) = 0;
      puVar1 = puVar6 + 4;
      puVar2 = puVar9 + 4;
    }
    if (iVar7 - 0x20U != 0) {
      do {
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
        puVar2[1] = puVar1[1];
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *(undefined4 *)((int)puVar2 + 0x1c) = *(undefined4 *)((int)puVar1 + 0x1c);
        *(undefined8 *)((int)puVar2 + 0x14) = *(undefined8 *)((int)puVar1 + 0x14);
        *(undefined4 *)((int)puVar1 + 0x1c) = 0;
        *(undefined8 *)((int)puVar1 + 0x14) = 0;
        puVar2[4] = puVar1[4];
        *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
        puVar2[5] = puVar1[5];
        puVar1[5] = 0;
        *(undefined4 *)(puVar1 + 6) = 0;
        *(undefined4 *)((int)puVar2 + 0x3c) = *(undefined4 *)((int)puVar1 + 0x3c);
        *(undefined8 *)((int)puVar2 + 0x34) = *(undefined8 *)((int)puVar1 + 0x34);
        *(undefined8 *)((int)puVar1 + 0x34) = 0;
        *(undefined4 *)((int)puVar1 + 0x3c) = 0;
        puVar2 = puVar2 + 8;
        puVar1 = puVar1 + 8;
      } while (puVar1 != puVar6 + iVar4 * 4);
    }
    iVar4 = 0;
    do {
      if (*(char *)((int)puVar6 + iVar4 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar4 + 0x14));
      }
      if (*(char *)((int)puVar6 + iVar4 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar4 + 8));
      }
      iVar4 = iVar4 + 0x20;
    } while (iVar7 != iVar4);
    puVar6 = (undefined8 *)*piVar3;
  }
  *piVar3 = (int)puVar9;
  piVar3[2] = uVar5;
  piVar3[1] = iVar7 + 0x20 >> 5;
  if (puVar6 != (undefined8 *)0x0) {
    unnamed_function_14769(puVar6);
  }
  *(undefined8 **)*param1 = puVar8 + 4;
  return;
}



/* F2821   WASM index 2821  Address 0x802de8f6 */

void unnamed_function_2821(double *param1,double *param2,uint param3,double *param4,int param5)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  double dVar15;
  double *pdVar16;
  uint param3_00;
  undefined8 *puVar17;
  double dVar18;
  double *param4_00;
  double *pdStack_8;
  double *pdStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    pdStack_4 = param1;
    if (param3 == 2) {
      pdStack_8 = param2 + -4;
      if (*pdStack_8 < *param1) {
        unnamed_function_963(&pdStack_4,&pdStack_8);
      }
    }
    else {
      pdStack_8 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 4 != param2)) {
          iVar10 = 0;
          pdVar16 = param1 + 4;
          pdVar2 = param1;
          do {
            pdVar11 = pdVar16;
            dVar15 = pdVar2[4];
            dVar18 = *pdVar2;
            if (dVar15 < dVar18) {
              uVar4 = *(undefined4 *)((int)pdVar2 + 0x2c);
              uVar5 = *(undefined4 *)(pdVar2 + 5);
              pdVar2[5] = 0.0;
              uVar6 = *(undefined4 *)(pdVar2 + 6);
              *(undefined4 *)(pdVar2 + 6) = 0;
              uVar7 = *(undefined4 *)((int)pdVar2 + 0x34);
              uVar8 = *(undefined4 *)(pdVar2 + 7);
              *(undefined8 *)((int)pdVar2 + 0x34) = 0;
              uVar9 = *(undefined4 *)((int)pdVar2 + 0x3c);
              *(undefined4 *)((int)pdVar2 + 0x3c) = 0;
              iVar1 = iVar10;
              do {
                iVar3 = iVar1;
                *(double *)((int)param1 + iVar3 + 0x20) = dVar18;
                puVar13 = (undefined8 *)((int)param1 + iVar3 + 8);
                puVar14 = (undefined8 *)((int)param1 + iVar3 + 0x28);
                if (*(char *)((int)param1 + iVar3 + 0x33) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar14);
                }
                *(undefined4 *)((int)param1 + iVar3 + 0x30) =
                     *(undefined4 *)((int)param1 + iVar3 + 0x10);
                *puVar14 = *puVar13;
                *(undefined1 *)puVar13 = 0;
                *(undefined1 *)((int)param1 + iVar3 + 0x13) = 0;
                puVar14 = (undefined8 *)((int)param1 + iVar3 + 0x34);
                if (*(char *)((int)param1 + iVar3 + 0x3f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar14);
                }
                *(undefined4 *)((int)param1 + iVar3 + 0x3c) =
                     *(undefined4 *)((int)param1 + iVar3 + 0x1c);
                puVar17 = (undefined8 *)((int)param1 + iVar3 + 0x14);
                *puVar14 = *puVar17;
                *(undefined1 *)((int)param1 + iVar3 + 0x1f) = 0;
                *(undefined1 *)puVar17 = 0;
                pdVar16 = param1;
                if (iVar3 == 0) goto code_r0x802deaa7;
                pdVar16 = (double *)(iVar3 + -0x20 + (int)param1);
                dVar18 = *pdVar16;
                iVar1 = iVar3 + -0x20;
              } while (dVar15 < dVar18);
              pdVar16 = pdVar16 + 4;
code_r0x802deaa7:
              *pdVar16 = dVar15;
              if (*(char *)((int)pdVar16 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)param1 + iVar3 + 0x10) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)puVar13 = uVar5;
              *(undefined4 *)(pdVar16 + 2) = uVar6;
              *(undefined4 *)((int)pdVar16 + 0xc) = uVar4;
              if (*(char *)((int)pdVar16 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar17);
              }
              *(undefined4 *)puVar17 = uVar7;
              *(undefined4 *)((int)pdVar16 + 0x1c) = uVar9;
              *(undefined4 *)(pdVar16 + 3) = uVar8;
            }
            iVar10 = iVar10 + 0x20;
            pdVar16 = pdVar11 + 4;
            pdVar2 = pdVar11;
          } while (param2 != pdVar16);
        }
      }
      else {
        param3_00 = param3 >> 1;
        iVar10 = param3 - param3_00;
        pdVar16 = param1 + param3_00 * 4;
        if (param5 < (int)param3) {
          unnamed_function_2821(param1,pdVar16,param3_00,param4,param5);
          unnamed_function_2821(pdVar16,param2,iVar10,param4,param5);
          unnamed_function_2826(param1,pdVar16,param2,param3_00,iVar10,param4,param5);
        }
        else {
          unnamed_function_2825(param1,pdVar16,param3_00,param4);
          param4_00 = param4 + param3_00 * 4;
          unnamed_function_2825(pdVar16,param2,iVar10,param4_00);
          pdVar11 = param4 + param3 * 4;
          pdVar16 = param4;
          pdVar2 = param4_00;
          if (param3_00 != 0) {
            do {
              if (pdVar2 == pdVar11) {
                if (pdVar16 != param4_00) {
                  iVar10 = 0;
                  do {
                    puVar13 = (undefined8 *)((int)param1 + iVar10);
                    puVar17 = (undefined8 *)(iVar10 + (int)pdVar16);
                    *puVar13 = *puVar17;
                    puVar14 = puVar13 + 1;
                    if (*(char *)((int)puVar13 + 0x13) < '\0') {
                      unnamed_function_14769(*(undefined4 *)puVar14);
                      *(undefined4 *)(puVar13 + 2) = 0;
                      *puVar14 = 0;
                    }
                    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar17 + 2);
                    *puVar14 = puVar17[1];
                    *(undefined1 *)((int)puVar17 + 0x13) = 0;
                    *(undefined1 *)(puVar17 + 1) = 0;
                    puVar14 = (undefined8 *)((int)puVar13 + 0x14);
                    if (*(char *)((int)puVar13 + 0x1f) < '\0') {
                      unnamed_function_14769(*(undefined4 *)puVar14);
                      *(undefined4 *)((int)puVar13 + 0x1c) = 0;
                      *puVar14 = 0;
                    }
                    *(undefined4 *)((int)puVar13 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
                    *puVar14 = *(undefined8 *)((int)puVar17 + 0x14);
                    *(undefined1 *)((int)puVar17 + 0x1f) = 0;
                    *(undefined1 *)((int)puVar17 + 0x14) = 0;
                    iVar10 = iVar10 + 0x20;
                  } while ((double *)(puVar17 + 4) != param4_00);
                }
                goto code_r0x802def53;
              }
              pdVar12 = param1 + 1;
              if (*pdVar2 < *pdVar16) {
                *param1 = *pdVar2;
                if (*(char *)((int)param1 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)pdVar12);
                  *(undefined4 *)(param1 + 2) = 0;
                  *pdVar12 = 0.0;
                }
                *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar2 + 2);
                *pdVar12 = pdVar2[1];
                *(undefined1 *)((int)pdVar2 + 0x13) = 0;
                *(undefined1 *)(pdVar2 + 1) = 0;
                puVar13 = (undefined8 *)((int)param1 + 0x14);
                if (*(char *)((int)param1 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)((int)param1 + 0x1c) = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar2 + 0x1c);
                *puVar13 = *(undefined8 *)((int)pdVar2 + 0x14);
                *(undefined1 *)((int)pdVar2 + 0x1f) = 0;
                *(undefined1 *)((int)pdVar2 + 0x14) = 0;
                pdVar2 = pdVar2 + 4;
              }
              else {
                *param1 = *pdVar16;
                if (*(char *)((int)param1 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)pdVar12);
                  *(undefined4 *)(param1 + 2) = 0;
                  *pdVar12 = 0.0;
                }
                *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar16 + 2);
                *pdVar12 = pdVar16[1];
                *(undefined1 *)((int)pdVar16 + 0x13) = 0;
                *(undefined1 *)(pdVar16 + 1) = 0;
                puVar13 = (undefined8 *)((int)param1 + 0x14);
                if (*(char *)((int)param1 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)((int)param1 + 0x1c) = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar16 + 0x1c);
                *puVar13 = *(undefined8 *)((int)pdVar16 + 0x14);
                *(undefined1 *)((int)pdVar16 + 0x1f) = 0;
                *(undefined1 *)((int)pdVar16 + 0x14) = 0;
                pdVar16 = pdVar16 + 4;
              }
              param1 = param1 + 4;
            } while (pdVar16 != param4_00);
          }
          if (pdVar2 != pdVar11) {
            iVar10 = 0;
            do {
              puVar13 = (undefined8 *)((int)param1 + iVar10);
              puVar17 = (undefined8 *)(iVar10 + (int)pdVar2);
              *puVar13 = *puVar17;
              puVar14 = puVar13 + 1;
              if (*(char *)((int)puVar13 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar14);
                *(undefined4 *)(puVar13 + 2) = 0;
                *puVar14 = 0;
              }
              *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar17 + 2);
              *puVar14 = puVar17[1];
              *(undefined1 *)((int)puVar17 + 0x13) = 0;
              *(undefined1 *)(puVar17 + 1) = 0;
              puVar14 = (undefined8 *)((int)puVar13 + 0x14);
              if (*(char *)((int)puVar13 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar14);
                *(undefined4 *)((int)puVar13 + 0x1c) = 0;
                *puVar14 = 0;
              }
              *(undefined4 *)((int)puVar13 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
              *puVar14 = *(undefined8 *)((int)puVar17 + 0x14);
              *(undefined1 *)((int)puVar17 + 0x1f) = 0;
              *(undefined1 *)((int)puVar17 + 0x14) = 0;
              iVar10 = iVar10 + 0x20;
            } while ((double *)(puVar17 + 4) != pdVar11);
          }
code_r0x802def53:
          if (param4 != (double *)0x0) {
            pdVar16 = param4 + 2;
            do {
              if (*(char *)((int)pdVar16 + 0xf) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)pdVar16 + 4));
              }
              if (*(char *)((int)pdVar16 + 3) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar16 + -1));
              }
              pdVar16 = pdVar16 + 4;
              param3 = param3 - 1;
            } while (param3 != 0);
          }
        }
      }
    }
  }
  return;
}



/* F2822_map_tune   WASM index 2822  Address 0x802defbe */

void unnamed_function_2822(undefined1 (*param1) [16],undefined4 param2)

{
  bool bVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  char *pcVar5;
  undefined4 param2_00;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  double dVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  undefined4 uVar17;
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
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 uStack_2a0;
  undefined7 uStack_29f;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 uStack_270;
  undefined7 uStack_26f;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined7 uStack_23f;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  uint3 uStack_1b8;
  undefined1 uStack_1b5;
  undefined8 uStack_1b0;
  undefined1 uStack_1a8;
  undefined1 uStack_1a7;
  undefined1 uStack_1a6;
  char cStack_1a5;
  undefined4 uStack_1a4;
  undefined8 *puStack_19c;
  int aiStack_198 [2];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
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
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_e0 = 0x4001439bf;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_e0);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar13 = *(undefined8 **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar13 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar13 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar13 + 1);
    uStack_10 = *puVar13;
  }
  uStack_28 = 5;
  uStack_2c = 0x13d8d3;
  uStack_e8 = 0x50013d8d3;
  param2_00 = unnamed_function_7014(param2,&uStack_e8);
  iVar16 = (int)uStack_8._3_1_;
  bVar1 = -1 < iVar16;
  iVar6 = uStack_10._4_4_;
  if (bVar1) {
    iVar6 = iVar16;
  }
  if (iVar6 == 4) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x646e6957) {
      unnamed_function_2705(param2_00,0x190100,5);
      unnamed_function_2706(param1,0x190100,5);
      goto code_r0x802e07dd;
    }
    piVar10 = (int *)uStack_10;
    if (-1 < iVar16) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x73646150) {
      unnamed_function_2705(param2_00,0x18b320,5);
      unnamed_function_2706(param1,0x18b320,5);
      goto code_r0x802e07dd;
    }
  }
  else if (iVar6 == 5) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x706d614c && (char)piVar10[1] == 's') {
      unnamed_function_2768(param1,param2_00);
      goto code_r0x802e07dd;
    }
    piVar10 = (int *)uStack_10;
    if (-1 < iVar16) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x736c7550 && (char)piVar10[1] == 'e') {
      unnamed_function_2705(param2_00,0x18af70,7);
      unnamed_function_2706(param1,0x18af70,7);
      goto code_r0x802e07dd;
    }
  }
  else if (iVar6 == 6) {
    piVar10 = (int *)uStack_10;
    if (bVar1) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x66616853 && (short)piVar10[1] == 0x7374) {
      unnamed_function_3777(param1,param2_00);
      goto code_r0x802e07dd;
    }
    piVar10 = (int *)uStack_10;
    if (-1 < iVar16) {
      piVar10 = (int *)&uStack_10;
    }
    if (*piVar10 == 0x7661654c && (short)piVar10[1] == 0x7365) {
      unnamed_function_2705(param2_00,0x18b6b0,0x10);
      if (iRam001e2a40 != 0) {
        cStack_1a5 = '\x05';
        uVar2 = uStack_1b0 >> 0x28;
        uStack_1b0._0_5_ = CONCAT14(uRam00140dc9,uRam00140dc5);
        uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
        iVar6 = iRam001e2a40 + 0x1b0;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001dda80;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001dda80;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x05';
        uVar2 = uStack_1b0 >> 0x28;
        uStack_1b0._0_5_ = CONCAT14(uRam0013bc9b,uRam0013bc97);
        uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001dda88;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001dda88;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x05';
        uVar2 = uStack_1b0 >> 0x28;
        uStack_1b0._0_5_ = CONCAT14(uRam0012ee5b,uRam0012ee57);
        uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001dda90;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001dda90;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\t';
        uStack_1a7 = 0;
        uStack_1b0 = uRam00141ef1;
        uStack_1a8 = uRam00141ef9;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001dda98;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001dda98;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x05';
        uVar2 = uStack_1b0 >> 0x28;
        uStack_1b0._0_5_ = CONCAT14(uRam0013a227,uRam0013a223);
        uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddaa0;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddaa0;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\a';
        uStack_1b0._0_3_ = (undefined3)uRam001476fe;
        uStack_1b0._0_7_ =
             CONCAT43(CONCAT31(uRam00147702,uRam001476fe._3_1_),(undefined3)uStack_1b0);
        uStack_1b0 = (ulonglong)(uint7)uStack_1b0;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddaa8;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddaa8;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x06';
        uVar2 = uStack_1b0 >> 0x30;
        uStack_1b0._0_6_ = CONCAT24(uRam0013d256,uRam0013d252);
        uStack_1b0 = CONCAT26((short)uVar2,(undefined6)uStack_1b0) & 0xff00ffffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddab0;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddab0;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\a';
        uStack_1b0._0_3_ = (undefined3)uRam0013acbe;
        uStack_1b0._0_7_ =
             CONCAT43(CONCAT31(uRam0013acc2,uRam0013acbe._3_1_),(undefined3)uStack_1b0);
        uStack_1b0 = (ulonglong)(uint7)uStack_1b0;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddaf0;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddaf0;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        uStack_1b0 = 0x74754f6564614675;
        cStack_1a5 = '\b';
        uStack_1a8 = 0;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddaf8;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddaf8;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x06';
        uVar2 = uStack_1b0 >> 0x30;
        uStack_1b0._0_6_ = CONCAT24(uRam00131a55,uRam00131a51);
        uStack_1b0 = CONCAT26((short)uVar2,(undefined6)uStack_1b0) & 0xff00ffffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        auVar3 = auRam001ddac0;
        iVar16 = *(int *)(aiStack_198[0] + 0x1c);
        *(undefined8 *)(iVar16 + 8) = uRam001ddab8;
        *(undefined1 (*) [16])(iVar16 + 0x10) = auVar3;
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x05';
        uVar2 = uStack_1b0 >> 0x28;
        uStack_1b0._0_5_ = CONCAT14(uRam0013ced7,uRam0013ced3);
        uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        auVar3 = auRam001ddad8;
        iVar16 = *(int *)(aiStack_198[0] + 0x1c);
        *(undefined8 *)(iVar16 + 8) = uRam001ddad0;
        *(undefined1 (*) [16])(iVar16 + 0x10) = auVar3;
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        uStack_1b0 = 0x7974696361704f75;
        cStack_1a5 = '\b';
        uStack_1a8 = 0;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddae8;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddae8;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        cStack_1a5 = '\x06';
        uVar2 = uStack_1b0 >> 0x30;
        uStack_1b0._0_6_ = CONCAT24(uRam00132ed6,uRam00132ed2);
        uStack_1b0 = CONCAT26((short)uVar2,(undefined6)uStack_1b0) & 0xff00ffffffffffff;
        puStack_19c = &uStack_1b0;
        unnamed_function_945(aiStack_198,iVar6,&puStack_19c);
        dVar11 = dRam001ddb00;
        pbVar12 = *(byte **)(aiStack_198[0] + 0x1c);
        *(double *)(pbVar12 + 8) = dRam001ddb00;
        if ((*pbVar12 & 0xfe) == 2) {
          *(int *)(pbVar12 + 0x88) = (int)dVar11;
        }
        if (cStack_1a5 < '\0') {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
      }
      unnamed_function_2706(param1,0x18b6b0,0x10);
      goto code_r0x802e07dd;
    }
  }
  iVar6 = unnamed_function_677(&uStack_10,0x137cce);
  if (iVar6 == 0) {
    iVar6 = unnamed_function_677(&uStack_10,0x1347bd);
    if (iVar6 == 0) {
      iVar6 = unnamed_function_677(&uStack_10,0x134565);
      if (iVar6 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        unnamed_function_1584(param1);
        uStack_64 = 5;
        uStack_68 = 0x13b1b3;
        uStack_30 = 5;
        uStack_34 = 0x13b1b3;
        uStack_f0 = 0x50013b1b3;
        pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_f0);
        if (*pcVar5 != '\0') {
          dVar11 = unnamed_function_2866(pcVar5);
          if (0.0 <= dVar11 && dVar11 <= 0.0) {
            dVar11 = 0.0;
          }
          if (cRam001e2b24 == '\0') {
            piVar10 = (int *)export::_Znwm(0xd0);
            *piVar10 = 0x175b6c;
            piVar10[1] = 0;
            piVar10[2] = 0;
            piRam001e2b1c = piVar10 + 4;
            memory_fill(0,0xc0,0,piRam001e2b1c);
            piRam001e2b20 = piVar10;
            piVar10[6] = -0x33333333;
            piVar10[7] = 0x3fdccccc;
            *(undefined1 *)(piVar10 + 4) = 1;
            unnamed_function_14685(0xc21);
            cRam001e2b24 = '\x01';
          }
          piVar4 = piRam001e2b20;
          piVar10 = piRam001e2b1c;
          if (dVar11 <= 0.0) {
            dVar11 = 0.0;
          }
          if (piRam001e2b20 == (int *)0x0) {
            *(double *)(piRam001e2b1c + 2) = dVar11;
          }
          else {
            piRam001e2b20[1] = piRam001e2b20[1] + 1;
            *(double *)(piVar10 + 2) = dVar11;
            iVar6 = piVar4[1];
            piVar4[1] = iVar6 + -1;
            if (iVar6 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
        }
        if (cRam001e2b24 == '\0') {
          piVar10 = (int *)export::_Znwm(0xd0);
          *piVar10 = 0x175b6c;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piRam001e2b1c = piVar10 + 4;
          memory_fill(0,0xc0,0,piRam001e2b1c);
          piRam001e2b20 = piVar10;
          piVar10[6] = -0x33333333;
          piVar10[7] = 0x3fdccccc;
          *(undefined1 *)(piVar10 + 4) = 1;
          unnamed_function_14685(0xc21);
          cRam001e2b24 = '\x01';
        }
        piVar4 = piRam001e2b20;
        piVar10 = piRam001e2b1c;
        if (piRam001e2b20 == (int *)0x0) {
          uVar15 = *(undefined8 *)(piRam001e2b1c + 2);
        }
        else {
          iVar6 = piRam001e2b20[1];
          iVar16 = iVar6 + 1;
          piRam001e2b20[1] = iVar16;
          uVar15 = *(undefined8 *)(piVar10 + 2);
          piVar4[1] = iVar6;
          if (iVar16 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
        uStack_60 = 2;
        uStack_50 = 0;
        auStack_48 = ZEXT816(0);
        uStack_110 = 0;
        auStack_108 = ZEXT816(0);
        uStack_f8 = CONCAT44(uStack_30,uStack_34);
        uStack_120 = CONCAT71(uStack_5f,2);
        uStack_118 = uVar15;
        uStack_58 = uVar15;
        unnamed_function_7016(param1,&uStack_f8,&uStack_120);
        uStack_9c = 4;
        uStack_a0 = 0x13a52a;
        uStack_6c = 4;
        uStack_70 = 0x13a52a;
        uStack_128 = 0x40013a52a;
        pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_128);
        if (*pcVar5 != '\0') {
          dVar11 = unnamed_function_2866(pcVar5);
          if (0.0 <= dVar11 && dVar11 <= 0.0) {
            dVar11 = 0.0;
          }
          if (cRam001e2b30 == '\0') {
            piVar10 = (int *)export::_Znwm(0xd0);
            *piVar10 = 0x175b6c;
            piVar10[1] = 0;
            piVar10[2] = 0;
            piRam001e2b28 = piVar10 + 4;
            memory_fill(0,0xc0,0,piRam001e2b28);
            piRam001e2b2c = piVar10;
            piVar10[6] = -0x66666666;
            piVar10[7] = 0x3fe19999;
            *(undefined1 *)(piVar10 + 4) = 1;
            unnamed_function_14685(0xc22);
            cRam001e2b30 = '\x01';
          }
          piVar4 = piRam001e2b2c;
          piVar10 = piRam001e2b28;
          if (dVar11 <= 0.0) {
            dVar11 = 0.0;
          }
          if (piRam001e2b2c == (int *)0x0) {
            *(double *)(piRam001e2b28 + 2) = dVar11;
          }
          else {
            piRam001e2b2c[1] = piRam001e2b2c[1] + 1;
            *(double *)(piVar10 + 2) = dVar11;
            iVar6 = piVar4[1];
            piVar4[1] = iVar6 + -1;
            if (iVar6 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
        }
        if (cRam001e2b30 == '\0') {
          piVar10 = (int *)export::_Znwm(0xd0);
          *piVar10 = 0x175b6c;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piRam001e2b28 = piVar10 + 4;
          memory_fill(0,0xc0,0,piRam001e2b28);
          piRam001e2b2c = piVar10;
          piVar10[6] = -0x66666666;
          piVar10[7] = 0x3fe19999;
          *(undefined1 *)(piVar10 + 4) = 1;
          unnamed_function_14685(0xc22);
          cRam001e2b30 = '\x01';
        }
        piVar4 = piRam001e2b2c;
        piVar10 = piRam001e2b28;
        if (piRam001e2b2c == (int *)0x0) {
          uVar15 = *(undefined8 *)(piRam001e2b28 + 2);
        }
        else {
          iVar6 = piRam001e2b2c[1];
          iVar16 = iVar6 + 1;
          piRam001e2b2c[1] = iVar16;
          uVar15 = *(undefined8 *)(piVar10 + 2);
          piVar4[1] = iVar6;
          if (iVar16 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
        uStack_98 = 2;
        uStack_88 = 0;
        auStack_80 = ZEXT816(0);
        uStack_148 = 0;
        auStack_140 = ZEXT816(0);
        uStack_130 = CONCAT44(uStack_6c,uStack_70);
        uStack_158 = CONCAT71(uStack_97,2);
        uStack_150 = uVar15;
        uStack_90 = uVar15;
        unnamed_function_7016(param1,&uStack_130,&uStack_158);
        uStack_d4 = 4;
        uStack_d8 = 0x144fe1;
        uStack_a4 = 4;
        uStack_a8 = 0x144fe1;
        uStack_160 = 0x400144fe1;
        pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_160);
        if (*pcVar5 != '\0') {
          dVar11 = unnamed_function_2866(pcVar5);
          if (0.0 <= dVar11 && dVar11 <= 0.0) {
            dVar11 = 0.0;
          }
          if (dVar11 <= 0.05) {
            dVar11 = 0.05;
          }
          if (cRam001e2b3c == '\0') {
            piVar10 = (int *)export::_Znwm(0xd0);
            *piVar10 = 0x175b6c;
            piVar10[1] = 0;
            piVar10[2] = 0;
            piRam001e2b34 = piVar10 + 4;
            memory_fill(0,0xc0,0,piRam001e2b34);
            piRam001e2b38 = piVar10;
            piVar10[6] = 0;
            piVar10[7] = 0x3fe00000;
            *(undefined1 *)(piVar10 + 4) = 1;
            unnamed_function_14685(0xc23);
            cRam001e2b3c = '\x01';
          }
          piVar4 = piRam001e2b38;
          piVar10 = piRam001e2b34;
          if (1.0 <= dVar11) {
            dVar11 = 1.0;
          }
          if (piRam001e2b38 == (int *)0x0) {
            *(double *)(piRam001e2b34 + 2) = dVar11;
          }
          else {
            piRam001e2b38[1] = piRam001e2b38[1] + 1;
            *(double *)(piVar10 + 2) = dVar11;
            iVar6 = piVar4[1];
            piVar4[1] = iVar6 + -1;
            if (iVar6 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
        }
        if (cRam001e2b3c == '\0') {
          piVar10 = (int *)export::_Znwm(0xd0);
          *piVar10 = 0x175b6c;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piRam001e2b34 = piVar10 + 4;
          memory_fill(0,0xc0,0,piRam001e2b34);
          piRam001e2b38 = piVar10;
          piVar10[6] = 0;
          piVar10[7] = 0x3fe00000;
          *(undefined1 *)(piVar10 + 4) = 1;
          unnamed_function_14685(0xc23);
          cRam001e2b3c = '\x01';
        }
        piVar4 = piRam001e2b38;
        piVar10 = piRam001e2b34;
        if (piRam001e2b38 == (int *)0x0) {
          uVar15 = *(undefined8 *)(piRam001e2b34 + 2);
        }
        else {
          iVar6 = piRam001e2b38[1];
          iVar16 = iVar6 + 1;
          piRam001e2b38[1] = iVar16;
          uVar15 = *(undefined8 *)(piVar10 + 2);
          piVar4[1] = iVar6;
          if (iVar16 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
        uStack_d0 = 2;
        uStack_c0 = 0;
        auStack_b8 = ZEXT816(0);
        uStack_180 = 0;
        auStack_178 = ZEXT816(0);
        uStack_168 = CONCAT44(uStack_a4,uStack_a8);
        uStack_190 = CONCAT71(uStack_cf,2);
        uStack_188 = uVar15;
        uStack_c8 = uVar15;
        unnamed_function_7016(param1,&uStack_168,&uStack_190);
      }
    }
    else {
      unnamed_function_2741(param1,param2_00);
    }
  }
  else {
    iVar6 = unnamed_function_7010(param2_00);
    if (iVar6 != 0) {
      uStack_1a4 = 3;
      uStack_1a8 = 0xf3;
      uStack_1a7 = 0x8a;
      uStack_1a6 = 0x13;
      cStack_1a5 = '\0';
      uStack_1e8 = 0x300138af3;
      iVar6 = unnamed_function_7015(param2_00,&uStack_1e8);
      if (iVar6 != 0) {
        uStack_1b0 = 0x300138af3;
        uStack_1f0 = 0x300138af3;
        pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_1f0);
        uRam001ddf48 = *(undefined8 *)(pcVar5 + 8);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uRam001ddf48 = 0x7ff8000000000000;
        }
        if (iRam001e318c != 0) {
          iVar6 = iRam001e318c << 3;
          piVar10 = piRam001e3188;
          do {
            uVar15 = uRam001ddf48;
            uStack_1b8 = (uint3)_uStack_1b8 & 0xffff00;
            uStack_1c0 = 0x706d416576615775;
            _uStack_1b8 = CONCAT13(8,uStack_1b8);
            puStack_19c = &uStack_1c0;
            unnamed_function_945(aiStack_198,*piVar10 + 0x1b0,&puStack_19c);
            *(undefined8 *)(*(int *)(aiStack_198[0] + 0x1c) + 8) = uVar15;
            if (_uStack_1b8 < 0) {
              unnamed_function_14769((undefined4)uStack_1c0);
            }
            piVar10 = piVar10 + 2;
            iVar6 = iVar6 + -8;
          } while (iVar6 != 0);
        }
      }
      uStack_1c4 = 4;
      uStack_1c8 = 0x147e89;
      uStack_1f8 = 0x400147e89;
      iVar6 = unnamed_function_7015(param2_00,&uStack_1f8);
      if (iVar6 != 0) {
        uStack_1cc = 4;
        uStack_1d0 = 0x147e89;
        uStack_200 = 0x400147e89;
        pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_200);
        uRam001ddf50 = *(undefined8 *)(pcVar5 + 8);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uRam001ddf50 = 0x7ff8000000000000;
        }
        unnamed_function_4093(0,dRam001e31b0);
      }
      iVar6 = 0;
      do {
        uVar17 = *(undefined4 *)(iVar6 + 0x190160);
        uStack_1d8 = uVar17;
        uStack_1d4 = unnamed_function_14745(uVar17);
        uStack_208 = CONCAT44(uStack_1d4,uStack_1d8);
        iVar16 = unnamed_function_7015(param2_00,&uStack_208);
        if (iVar16 != 0) {
          uStack_1e0 = uVar17;
          uStack_1dc = unnamed_function_14745(uVar17);
          uStack_210 = CONCAT44(uStack_1dc,uStack_1e0);
          pcVar5 = (char *)unnamed_function_7014(param2_00,&uStack_210);
          puVar13 = *(undefined8 **)(iVar6 + 0x190168);
          uVar15 = *(undefined8 *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            uVar15 = 0x7ff8000000000000;
          }
          *puVar13 = uVar15;
          if (iRam001e318c != 0) {
            iVar16 = iRam001e318c << 3;
            uVar17 = *(undefined4 *)(iVar6 + 0x190164);
            piVar10 = piRam001e3188;
            do {
              iVar14 = *piVar10;
              uVar15 = *puVar13;
              uVar7 = unnamed_function_14745(uVar17);
              if (0x7fffffee < uVar7) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              if (uVar7 < 0xb) {
                _uStack_1b8 = CONCAT13((char)uVar7,uStack_1b8);
                puVar8 = &uStack_1c0;
              }
              else {
                puVar8 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                _uStack_1b8 = (uVar7 & 0x7ffffff0) + 0x80000010;
                uStack_1c0 = CONCAT44(uVar7,puVar8);
              }
              if (uVar7 != 0) {
                memory_copy(0,0,uVar7,uVar17,puVar8);
              }
              *(undefined1 *)(uVar7 + (int)puVar8) = 0;
              puStack_19c = &uStack_1c0;
              unnamed_function_945(aiStack_198,iVar14 + 0x1b0,&puStack_19c);
              *(undefined8 *)(*(int *)(aiStack_198[0] + 0x1c) + 8) = uVar15;
              if (_uStack_1b8 < 0) {
                unnamed_function_14769((undefined4)uStack_1c0);
              }
              piVar10 = piVar10 + 2;
              iVar16 = iVar16 + -8;
            } while (iVar16 != 0);
          }
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar6 != 0xc0);
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar9;
    *(undefined4 **)param1[2] = puVar9 + 3;
    uStack_214 = 3;
    uStack_218 = 0x138af3;
    uStack_240 = 2;
    uStack_230 = 0;
    auStack_228 = ZEXT816(0);
    uStack_238 = uRam001ddf48;
    uStack_2c8 = uRam001ddf48;
    uStack_2c0 = 0;
    auStack_2b8 = ZEXT816(0);
    uStack_2a8 = 0x300138af3;
    uStack_2d0 = CONCAT71(uStack_23f,2);
    unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    uStack_244 = 4;
    uStack_248 = 0x147e89;
    uStack_270 = 2;
    uStack_260 = 0;
    auStack_258 = ZEXT816(0);
    uStack_2f0 = 0;
    auStack_2e8 = ZEXT816(0);
    uStack_268 = uRam001ddf50;
    uStack_2f8 = uRam001ddf50;
    uStack_2d8 = 0x400147e89;
    uStack_300 = CONCAT71(uStack_26f,2);
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
    uStack_290 = 0;
    uStack_2a0 = 2;
    auStack_288 = ZEXT816(0);
    iVar6 = -0xc0;
    do {
      uStack_278 = *(undefined4 *)(iVar6 + 0x190220);
      uStack_274 = unnamed_function_14745(uStack_278);
      uStack_328 = **(undefined8 **)(iVar6 + 0x190228);
      auStack_318 = auStack_288;
      uStack_320 = uStack_290;
      uStack_330 = CONCAT71(uStack_29f,uStack_2a0);
      uStack_308 = CONCAT44(uStack_274,uStack_278);
      uStack_298 = uStack_328;
      unnamed_function_7016(param1,&uStack_308,&uStack_330);
      iVar6 = iVar6 + 0xc;
    } while (iVar6 != 0);
  }
code_r0x802e07dd:
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F2823_map_entryBundles   WASM index 2823  Address 0x802e0804 */

void unnamed_function_2823(undefined1 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  double param2_00;
  int iVar6;
  double param3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_10 = 1;
  uStack_14 = 0x12f853;
  uStack_60 = 0x10012f853;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_60);
  uStack_18 = 1;
  uStack_1c = 0x12e198;
  param2_00 = *(double *)(pcVar2 + 8);
  uStack_68 = 0x10012e198;
  if (1 < (byte)(*pcVar2 - 1U)) {
    param2_00 = 0.0;
  }
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_68);
  param3 = *(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param3 = 0.0;
  }
  unnamed_function_2819(&puStack_c,param2_00,param3);
  if (iStack_8 != 0) {
    iVar6 = iStack_8 * 0xc;
    puVar5 = puStack_c;
    do {
      iVar6 = iVar6 + -0xc;
      iVar3 = unnamed_function_325(puVar5);
      if (iVar3 != 0) break;
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
    } while (iVar6 != 0);
    if (iStack_8 != 0) {
      iVar6 = iStack_8 * 0xc;
      puVar5 = puStack_c;
      do {
        if ((iVar3 == 0) || (iVar4 = unnamed_function_325(puVar5), iVar4 != 0)) {
          if (*(char *)((int)puVar5 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_58,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
          }
          else {
            iStack_50 = *(int *)(puVar5 + 1);
            uStack_58 = *puVar5;
          }
          uStack_40 = 0;
          uStack_48 = 3;
          puStack_34 = (undefined4 *)export::_Znwm(0x18);
          *puStack_34 = 0x174328;
          *(undefined8 *)(puStack_34 + 1) = 0;
          uStack_30 = 0;
          uStack_28 = 0;
          puStack_34[5] = iStack_50;
          *(undefined8 *)(puStack_34 + 3) = uStack_58;
          puStack_38 = puStack_34 + 3;
          uStack_58 = 0;
          iStack_50 = 0;
          uStack_70 = 0;
          auStack_90._1_7_ = uStack_47;
          auStack_90[0] = uStack_48;
          auStack_90._8_8_ = uStack_40;
          auStack_80._4_4_ = puStack_34;
          auStack_80._0_4_ = puStack_38;
          auStack_80._8_8_ = 0;
          unnamed_function_7013(param1,auStack_90);
          if (iStack_50 < 0) {
            unnamed_function_14769((undefined4)uStack_58);
          }
        }
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
  }
  puVar5 = puStack_c;
  if (puStack_c != (undefined8 *)0x0) {
    if (iStack_8 != 0) {
      iVar6 = iStack_8 * 0xc;
      do {
        if (*(char *)((int)puVar5 + iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar6 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    iStack_8 = ((int)puVar5 - (int)puStack_c) / 0xc;
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F2824_map_instanceName   WASM index 2824  Address 0x802e0b17 */

void unnamed_function_2824(undefined1 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_28 = 0x10012f853;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_28);
  uStack_c = 1;
  uStack_10 = 0x12e198;
  uStack_30 = 0x10012e198;
  iVar3 = (int)FLOOR(*(double *)(pcVar1 + 8) * 0.001953125);
  if (1 < (byte)(*pcVar1 - 1U)) {
    iVar3 = 0;
  }
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_30);
  param2_00 = (int)FLOOR(*(double *)(pcVar1 + 8) * 0.001953125);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  iVar3 = unnamed_function_3055(iVar3,param2_00);
  if (iVar3 == 0) {
    uStack_18 = 0;
    uStack_20 = 0;
  }
  else if (*(char *)(iVar3 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
  }
  else {
    uStack_18 = *(undefined4 *)(iVar3 + 0x20);
    uStack_20 = *(undefined8 *)(iVar3 + 0x18);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_20;
  puVar2[5] = uStack_18;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F2825   WASM index 2825  Address 0x802e0c7c */

void unnamed_function_2825(double *param1,double *param2,uint param3,double *param4)

{
  double *pdVar1;
  undefined4 uVar2;
  double *pdVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
      param4[1] = param1[1];
      *(undefined4 *)(param1 + 2) = 0;
      param1[1] = 0.0;
      *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
      *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
      puVar5 = (undefined8 *)((int)param1 + 0x14);
    }
    else {
      if (param3 != 2) {
        if (8 < (int)param3) {
          param3_00 = param3 >> 1;
          pdVar9 = param1 + param3_00 * 4;
          unnamed_function_2821(param1,pdVar9,param3_00,param4,param3_00);
          unnamed_function_2821
                    (pdVar9,param2,param3 - param3_00,param4 + param3_00 * 4,param3 - param3_00);
          pdVar1 = pdVar9;
          do {
            if (param2 == pdVar1) {
              if (param1 == pdVar9) {
                return;
              }
              iVar6 = 0;
              do {
                puVar5 = (undefined8 *)((int)param4 + iVar6);
                puVar10 = (undefined8 *)((int)param1 + iVar6);
                *puVar5 = *puVar10;
                *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
                puVar5[1] = puVar10[1];
                puVar10[1] = 0;
                *(undefined4 *)(puVar10 + 2) = 0;
                *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
                *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
                *(undefined8 *)((int)puVar10 + 0x14) = 0;
                *(undefined4 *)((int)puVar10 + 0x1c) = 0;
                iVar6 = iVar6 + 0x20;
              } while ((double *)(puVar10 + 4) != pdVar9);
              return;
            }
            if (*pdVar1 < *param1) {
              *param4 = *pdVar1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(pdVar1 + 2);
              param4[1] = pdVar1[1];
              *(undefined4 *)(pdVar1 + 2) = 0;
              pdVar1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)pdVar1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)pdVar1 + 0x14);
              *(undefined8 *)((int)pdVar1 + 0x14) = 0;
              *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
              pdVar1 = pdVar1 + 4;
            }
            else {
              *param4 = *param1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
              param4[1] = param1[1];
              *(undefined4 *)(param1 + 2) = 0;
              param1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
              *(undefined8 *)((int)param1 + 0x14) = 0;
              *(undefined4 *)((int)param1 + 0x1c) = 0;
              param1 = param1 + 4;
            }
            param4 = param4 + 4;
          } while (param1 != pdVar9);
          if (param2 == pdVar1) {
            return;
          }
          iVar6 = 0;
          do {
            puVar5 = (undefined8 *)((int)param4 + iVar6);
            puVar10 = (undefined8 *)((int)pdVar1 + iVar6);
            *puVar5 = *puVar10;
            *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
            puVar5[1] = puVar10[1];
            puVar10[1] = 0;
            *(undefined4 *)(puVar10 + 2) = 0;
            *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
            *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
            *(undefined8 *)((int)puVar10 + 0x14) = 0;
            *(undefined4 *)((int)puVar10 + 0x1c) = 0;
            iVar6 = iVar6 + 0x20;
          } while ((double *)(puVar10 + 4) != param2);
          return;
        }
        if (param1 == param2) {
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        param1[1] = 0.0;
        *(undefined4 *)(param1 + 2) = 0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        pdVar1 = param4;
        do {
          pdVar9 = param1 + 4;
          if (pdVar9 == param2) {
            return;
          }
          if (param1[4] < *pdVar1) {
            pdVar1[4] = *pdVar1;
            dVar7 = pdVar1[1];
            pdVar1[1] = 0.0;
            pdVar1[5] = dVar7;
            uVar2 = *(undefined4 *)(pdVar1 + 2);
            *(undefined4 *)(pdVar1 + 2) = 0;
            *(undefined4 *)(pdVar1 + 6) = uVar2;
            uVar8 = *(undefined8 *)((int)pdVar1 + 0x14);
            *(undefined8 *)((int)pdVar1 + 0x14) = 0;
            *(undefined8 *)((int)pdVar1 + 0x34) = uVar8;
            uVar2 = *(undefined4 *)((int)pdVar1 + 0x1c);
            *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = uVar2;
            pdVar3 = param4;
            iVar4 = iVar6;
            if (pdVar1 != param4) {
              do {
                pdVar3 = (double *)((int)param4 + iVar4);
                if (pdVar3[-4] <= *pdVar9) break;
                *pdVar3 = pdVar3[-4];
                if (*(char *)((int)pdVar3 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
                }
                *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(pdVar3 + -2);
                pdVar3[1] = pdVar3[-3];
                *(undefined1 *)(pdVar3 + -3) = 0;
                *(undefined1 *)((int)param4 + iVar4 + -0xd) = 0;
                puVar5 = (undefined8 *)((int)param4 + iVar4 + 0x14);
                if (*(char *)((int)param4 + iVar4 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar5);
                }
                puVar10 = (undefined8 *)((int)param4 + iVar4 + -0xc);
                *(undefined4 *)((int)param4 + iVar4 + 0x1c) =
                     *(undefined4 *)((int)param4 + iVar4 + -4);
                *puVar5 = *puVar10;
                *(undefined1 *)((int)param4 + iVar4 + -1) = 0;
                *(undefined1 *)puVar10 = 0;
                iVar4 = iVar4 + -0x20;
                pdVar3 = param4;
              } while (iVar4 != 0);
            }
            *pdVar3 = *pdVar9;
            if (*(char *)((int)pdVar3 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
              *(undefined4 *)(pdVar3 + 2) = 0;
              pdVar3[1] = 0.0;
            }
            *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(param1 + 6);
            pdVar3[1] = param1[5];
            *(undefined1 *)((int)param1 + 0x33) = 0;
            *(undefined1 *)(param1 + 5) = 0;
            if (*(char *)((int)pdVar3 + 0x1f) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)pdVar3 + 0x14));
              *(undefined4 *)((int)pdVar3 + 0x1c) = 0;
              *(undefined8 *)((int)pdVar3 + 0x14) = 0;
            }
            *(undefined4 *)((int)pdVar3 + 0x1c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar3 + 0x14) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined1 *)((int)param1 + 0x3f) = 0;
            *(undefined1 *)((int)param1 + 0x34) = 0;
          }
          else {
            pdVar1[4] = param1[4];
            *(undefined4 *)(pdVar1 + 6) = *(undefined4 *)(param1 + 6);
            pdVar1[5] = param1[5];
            *(undefined4 *)(param1 + 6) = 0;
            param1[5] = 0.0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar1 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined8 *)((int)param1 + 0x34) = 0;
            *(undefined4 *)((int)param1 + 0x3c) = 0;
          }
          iVar6 = iVar6 + 0x20;
          param1 = pdVar9;
          pdVar1 = pdVar1 + 4;
        } while( true );
      }
      dVar7 = param2[-4];
      if (dVar7 < *param1) {
        *param4 = dVar7;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param2 + -2);
        param4[1] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param2 + -4) = 0;
        *(undefined8 *)((int)param2 + -0xc) = 0;
        param4[4] = *param1;
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param1 + 2);
        param4[5] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x34) = *(undefined8 *)((int)param1 + 0x14);
        puVar5 = (undefined8 *)((int)param1 + 0x14);
      }
      else {
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        param4[4] = param2[-4];
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param2 + -2);
        param4[5] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        puVar5 = (undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x34) = *puVar5;
      }
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
  }
  return;
}



/* F2826   WASM index 2826  Address 0x802e139c */

void unnamed_function_2826
               (double *param1,double *param2,double *param3,int param4,int param5,double *param6,
               int param7)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  double *pdVar13;
  double dVar14;
  double *pdVar15;
  double *pdVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  double dVar21;
  double *pdStack_10;
  double *pdStack_c;
  double *pdStack_8;
  double *pdStack_4;
  
  pdStack_c = param1;
  pdStack_10 = param2;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar12 = 0;
    iVar11 = -param4;
    while (pdVar15 = (double *)((int)param1 + iVar12), *pdVar15 <= *param2) {
      iVar12 = iVar12 + 0x20;
      iVar11 = iVar11 + 1;
      if (iVar11 == 0) {
        return;
      }
    }
    pdStack_c = pdVar15;
    if (-iVar11 < param5) {
      iVar6 = param5 / 2;
      pdVar13 = param2 + iVar6 * 4;
      pdVar7 = pdVar15;
      if (param2 != pdVar15) {
        uVar8 = (int)param2 + (-iVar12 - (int)param1) >> 5;
        do {
          uVar18 = uVar8 >> 1;
          bVar2 = pdVar7[uVar18 * 4] <= *pdVar13;
          if (bVar2) {
            pdVar7 = pdVar7 + uVar18 * 4 + 4;
          }
          uVar17 = uVar8 + (uVar18 ^ 0xffffffff);
          uVar8 = uVar18;
          if (bVar2) {
            uVar8 = uVar17;
          }
        } while (uVar8 != 0);
      }
      param4 = (int)pdVar7 + (-iVar12 - (int)param1) >> 5;
    }
    else {
      if (iVar11 == -1) {
        pdStack_10 = param2;
        unnamed_function_963(&pdStack_c,&pdStack_10);
        return;
      }
      param4 = -iVar11 / 2;
      pdVar7 = (double *)((int)param1 + iVar12 + param4 * 0x20);
      pdVar13 = param2;
      if (param2 != param3) {
        uVar8 = (int)param3 - (int)param2 >> 5;
        do {
          uVar18 = uVar8 >> 1;
          bVar2 = *pdVar7 <= pdVar13[uVar18 * 4];
          pdVar16 = pdVar13 + uVar18 * 4 + 4;
          if (bVar2) {
            pdVar16 = pdVar13;
          }
          pdVar13 = pdVar16;
          uVar8 = uVar8 + (uVar18 ^ 0xffffffff);
          if (bVar2) {
            uVar8 = uVar18;
          }
        } while (uVar8 != 0);
      }
      iVar6 = (int)pdVar13 - (int)param2 >> 5;
    }
    pdVar16 = pdVar13;
    if ((param2 != pdVar7) && (pdVar16 = pdVar7, param2 != pdVar13)) {
      pdStack_8 = param2;
      pdStack_4 = pdVar7;
      unnamed_function_963(&pdStack_4,&pdStack_8);
      pdVar9 = param2;
      while( true ) {
        pdVar3 = pdVar9;
        param2 = param2 + 4;
        pdVar16 = pdVar16 + 4;
        pdStack_8 = param2;
        pdStack_4 = pdVar16;
        if (param2 == pdVar13) break;
        unnamed_function_963(&pdStack_4,&pdStack_8);
        pdVar9 = param2;
        if (pdVar3 != pdVar16) {
          pdVar9 = pdVar3;
        }
      }
      pdVar9 = pdVar3;
      if (pdVar16 != pdVar3) {
        while( true ) {
          while( true ) {
            pdStack_8 = pdVar9;
            pdVar4 = pdVar3;
            pdVar3 = pdStack_4;
            pdVar9 = pdStack_8;
            unnamed_function_963(&pdStack_4,&pdStack_8);
            pdStack_8 = pdVar9 + 4;
            pdStack_4 = pdVar3 + 4;
            if (pdStack_8 == pdVar13) break;
            pdVar3 = pdStack_8;
            pdVar9 = pdStack_8;
            if (pdStack_4 != pdVar4) {
              pdVar3 = pdVar4;
            }
          }
          if (pdVar4 == pdStack_4) break;
          pdVar9 = pdVar4 + 4;
          pdVar5 = pdVar3 + 8;
          while (pdStack_8 = pdVar4, unnamed_function_963(&pdStack_4,&pdStack_8), pdStack_4 = pdVar5
                , pdVar9 == pdVar13) {
            pdStack_8 = pdVar9;
            if (pdVar4 == pdVar5) goto code_r0x802e19ef;
            pdVar5 = pdVar5 + 4;
          }
          pdVar3 = pdVar9;
          if (pdVar4 != pdVar5) {
            pdVar3 = pdVar4;
          }
        }
      }
    }
code_r0x802e19ef:
    if (param4 + iVar6 < (param5 - (param4 + iVar6)) - iVar11) {
      unnamed_function_2826(pdVar15,pdVar7,pdVar16,param4,iVar6,param6,param7);
      param1 = pdVar16;
      pdStack_c = pdVar16;
      param2 = pdVar13;
      param4 = -(iVar11 + param4);
      param5 = param5 - iVar6;
    }
    else {
      unnamed_function_2826(pdVar16,pdVar13,param3,-(iVar11 + param4),param5 - iVar6,param6,param7);
      param1 = pdVar15;
      param2 = pdVar7;
      param3 = pdVar16;
      param5 = iVar6;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar11 = 0;
    iVar12 = 0;
    do {
      puVar10 = (undefined8 *)((int)param6 + iVar11);
      puVar19 = (undefined8 *)((int)param2 + iVar11);
      *puVar10 = *puVar19;
      *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar19 + 2);
      puVar10[1] = puVar19[1];
      puVar19[1] = 0;
      *(undefined4 *)(puVar19 + 2) = 0;
      *(undefined4 *)((int)puVar10 + 0x1c) = *(undefined4 *)((int)puVar19 + 0x1c);
      *(undefined8 *)((int)puVar10 + 0x14) = *(undefined8 *)((int)puVar19 + 0x14);
      *(undefined8 *)((int)puVar19 + 0x14) = 0;
      *(undefined4 *)((int)puVar19 + 0x1c) = 0;
      iVar11 = iVar11 + 0x20;
      iVar12 = iVar12 + 1;
    } while ((double *)(puVar19 + 4) != param3);
    pdVar13 = (double *)((int)param6 + iVar11);
    pdVar15 = param3;
    pdStack_10 = param2;
    do {
      pdVar7 = pdVar15 + -4;
      if (param1 == param2) {
        iVar11 = 0;
        do {
          puVar10 = (undefined8 *)(iVar11 + (int)pdVar7);
          *puVar10 = *(undefined8 *)((int)pdVar13 + iVar11 + -0x20);
          puVar19 = puVar10 + 1;
          if (*(char *)((int)puVar10 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar19);
            *(undefined4 *)(puVar10 + 2) = 0;
            *puVar19 = 0;
          }
          puVar20 = (undefined8 *)((int)pdVar13 + iVar11 + -0x18);
          *(undefined4 *)(puVar10 + 2) = *(undefined4 *)((int)pdVar13 + iVar11 + -0x10);
          *puVar19 = *puVar20;
          *(undefined1 *)((int)pdVar13 + iVar11 + -0xd) = 0;
          *(undefined1 *)puVar20 = 0;
          puVar19 = (undefined8 *)((int)puVar10 + 0x14);
          if (*(char *)((int)puVar10 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar19);
            *(undefined4 *)((int)puVar10 + 0x1c) = 0;
            *puVar19 = 0;
          }
          puVar20 = (undefined8 *)((int)pdVar13 + iVar11 + -0xc);
          *(undefined4 *)((int)puVar10 + 0x1c) = *(undefined4 *)((int)pdVar13 + iVar11 + -4);
          *puVar19 = *puVar20;
          *(undefined1 *)((int)pdVar13 + iVar11 + -1) = 0;
          *(undefined1 *)puVar20 = 0;
          iVar11 = iVar11 + -0x20;
        } while (param6 != (double *)((int)pdVar13 + iVar11));
        break;
      }
      pdVar16 = pdVar15 + -3;
      dVar14 = pdVar13[-4];
      dVar21 = param2[-4];
      if (dVar14 < dVar21) {
        *pdVar7 = dVar21;
        if (*(char *)((int)pdVar15 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar16);
          *(undefined4 *)(pdVar15 + -2) = 0;
          *pdVar16 = 0.0;
        }
        *(undefined4 *)(pdVar15 + -2) = *(undefined4 *)(param2 + -2);
        *pdVar16 = param2[-3];
        *(undefined1 *)((int)param2 + -0xd) = 0;
        *(undefined1 *)(param2 + -3) = 0;
        cVar1 = *(char *)((int)pdVar15 + -1);
        pdVar9 = param2 + -4;
        pdVar16 = param2;
      }
      else {
        *pdVar7 = dVar14;
        if (*(char *)((int)pdVar15 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar16);
          *(undefined4 *)(pdVar15 + -2) = 0;
          *pdVar16 = 0.0;
        }
        *(undefined4 *)(pdVar15 + -2) = *(undefined4 *)(pdVar13 + -2);
        *pdVar16 = pdVar13[-3];
        *(undefined1 *)((int)pdVar13 + -0xd) = 0;
        *(undefined1 *)(pdVar13 + -3) = 0;
        cVar1 = *(char *)((int)pdVar15 + -1);
        pdVar9 = param2;
        pdVar16 = pdVar13;
        pdVar13 = pdVar13 + -4;
        pdVar15 = param3;
      }
      param2 = pdVar9;
      puVar10 = (undefined8 *)((int)pdVar15 + -0xc);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar10);
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
      }
      param3 = param3 + -4;
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((int)pdVar16 + -4);
      *puVar10 = *(undefined8 *)((int)pdVar16 + -0xc);
      *(undefined1 *)((int)pdVar16 + -1) = 0;
      *(undefined1 *)((int)pdVar16 + -0xc) = 0;
      pdVar15 = pdVar7;
    } while (param6 != pdVar13);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar11 = 0;
    iVar12 = 0;
    do {
      puVar10 = (undefined8 *)((int)param6 + iVar11);
      puVar19 = (undefined8 *)((int)param1 + iVar11);
      *puVar10 = *puVar19;
      *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar19 + 2);
      puVar10[1] = puVar19[1];
      puVar19[1] = 0;
      *(undefined4 *)(puVar19 + 2) = 0;
      *(undefined4 *)((int)puVar10 + 0x1c) = *(undefined4 *)((int)puVar19 + 0x1c);
      *(undefined8 *)((int)puVar10 + 0x14) = *(undefined8 *)((int)puVar19 + 0x14);
      *(undefined8 *)((int)puVar19 + 0x14) = 0;
      *(undefined4 *)((int)puVar19 + 0x1c) = 0;
      iVar11 = iVar11 + 0x20;
      iVar12 = iVar12 + 1;
    } while ((double *)(puVar19 + 4) != param2);
    pdVar15 = param6;
    pdStack_10 = param2;
    do {
      if (param2 == param3) {
        iVar6 = 0;
        do {
          pdVar13 = (double *)((int)param1 + iVar6);
          pdVar16 = (double *)(iVar6 + (int)pdVar15);
          *pdVar13 = *pdVar16;
          pdVar7 = pdVar13 + 1;
          if (*(char *)((int)pdVar13 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar7);
            *(undefined4 *)(pdVar13 + 2) = 0;
            *pdVar7 = 0.0;
          }
          *(undefined4 *)(pdVar13 + 2) = *(undefined4 *)(pdVar16 + 2);
          *pdVar7 = pdVar16[1];
          *(undefined1 *)((int)pdVar16 + 0x13) = 0;
          *(undefined1 *)(pdVar16 + 1) = 0;
          puVar10 = (undefined8 *)((int)pdVar13 + 0x14);
          if (*(char *)((int)pdVar13 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar10);
            *(undefined4 *)((int)pdVar13 + 0x1c) = 0;
            *puVar10 = 0;
          }
          *(undefined4 *)((int)pdVar13 + 0x1c) = *(undefined4 *)((int)pdVar16 + 0x1c);
          *puVar10 = *(undefined8 *)((int)pdVar16 + 0x14);
          *(undefined1 *)((int)pdVar16 + 0x1f) = 0;
          *(undefined1 *)((int)pdVar16 + 0x14) = 0;
          iVar6 = iVar6 + 0x20;
        } while (pdVar16 != (double *)((int)param6 + iVar11) + -4);
        break;
      }
      pdVar13 = param1 + 1;
      if (*param2 < *pdVar15) {
        *param1 = *param2;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        *pdVar13 = param2[1];
        *(undefined1 *)((int)param2 + 0x13) = 0;
        *(undefined1 *)(param2 + 1) = 0;
        puVar10 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar10);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar10 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
        *puVar10 = *(undefined8 *)((int)param2 + 0x14);
        *(undefined1 *)((int)param2 + 0x1f) = 0;
        *(undefined1 *)((int)param2 + 0x14) = 0;
        param2 = param2 + 4;
      }
      else {
        *param1 = *pdVar15;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar15 + 2);
        *pdVar13 = pdVar15[1];
        *(undefined1 *)((int)pdVar15 + 0x13) = 0;
        *(undefined1 *)(pdVar15 + 1) = 0;
        puVar10 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar10);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar10 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar15 + 0x1c);
        *puVar10 = *(undefined8 *)((int)pdVar15 + 0x14);
        *(undefined1 *)((int)pdVar15 + 0x1f) = 0;
        *(undefined1 *)((int)pdVar15 + 0x14) = 0;
        pdVar15 = pdVar15 + 4;
      }
      param1 = param1 + 4;
    } while ((double *)((int)param6 + iVar11) != pdVar15);
  }
  if (param6 != (double *)0x0) {
    pdVar15 = param6 + 2;
    do {
      if (*(char *)((int)pdVar15 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)pdVar15 + 4));
      }
      if (*(char *)((int)pdVar15 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar15 + -1));
      }
      pdVar15 = pdVar15 + 4;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  return;
}



/* F2827   WASM index 2827  Address 0x802e1e09 */

void unnamed_function_2827(undefined4 param1)

{
  unnamed_function_317(0x1e2a88);
  return;
}



/* F2828   WASM index 2828  Address 0x802e1e14 */

void unnamed_function_2828(undefined4 param1)

{
  unnamed_function_154(0x1e2a9c);
  return;
}



/* F2829   WASM index 2829  Address 0x802e1e1f */

void unnamed_function_2829(undefined4 param1)

{
  unnamed_function_154(0x1e2ab0);
  return;
}



/* F2830   WASM index 2830  Address 0x802e1e2a */

void unnamed_function_2830(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2ac8;
  if ((piRam001e2ac8 != (int *)0x0) &&
     (iVar2 = piRam001e2ac8[1], piRam001e2ac8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2831   WASM index 2831  Address 0x802e1e87 */

void unnamed_function_2831(undefined4 param1)

{
  unnamed_function_154(0x1e2acc);
  return;
}



/* F2832   WASM index 2832  Address 0x802e1e93 */

/* WARNING: Type propagation algorithm not settling */

int unnamed_function_2832(int *param1)

{
  int iVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  int *param2;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcStack_10;
  undefined4 *******pppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  for (piVar6 = piRam001e2ad4; param2 = piRam001e2ab8, piVar6 != (int *)0x0;
      piVar6 = (int *)unnamed_function_175(0x1e2acc,piVar6)) {
    while ((piVar6[5] == 0 || (iVar1 = unnamed_function_2833(piVar6[5],param1), iVar1 == 0))) {
      piVar6 = (int *)*piVar6;
      param2 = piRam001e2ab8;
      if (piVar6 == (int *)0x0) goto joined_r0x802e1f12;
    }
    iVar1 = unnamed_function_169(0x1e2a9c,piVar6 + 2);
    if (iVar1 != 0) {
      unnamed_function_175(0x1e2a9c,iVar1);
    }
    iVar4 = iVar4 + 1;
  }
joined_r0x802e1f12:
  do {
    if (param2 == (int *)0x0) {
      return iVar4;
    }
    uVar9 = (uint)*(char *)((int)param2 + 0x13);
    iVar1 = param2[2];
    if (-1 < (int)uVar9) {
      iVar1 = (int)(param2 + 2);
    }
    uVar5 = param2[3];
    if (-1 < (int)uVar9) {
      uVar5 = uVar9;
    }
    iVar2 = unnamed_function_14742(iVar1,0x7c,uVar5);
    uVar9 = iVar2 - iVar1;
    if (iVar2 == 0) {
      uVar9 = 0xffffffff;
    }
    if (uVar9 - 1 < 0xfffffffe) {
      if (uVar9 <= uVar5) {
        uVar5 = uVar9;
      }
      if (0x7fffffee < uVar5) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
        pppppppuVar3 = &pppppppuStack_c;
      }
      else {
        pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_c = pppppppuVar3;
        uStack_8 = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,iVar1,pppppppuVar3);
      }
      *(undefined1 *)((int)pppppppuVar3 + uVar5) = 0;
      pcStack_10 = (char *)0x0;
      pppppppuVar3 = pppppppuStack_c;
      if (-1 < uStack_4) {
        pppppppuVar3 = &pppppppuStack_c;
      }
      uVar9 = unnamed_function_14737(pppppppuVar3,&pcStack_10,10);
      if ((((pcStack_10 != (char *)0x0) && (*pcStack_10 == '\0')) && (uVar5 = param1[1], uVar5 != 0)
          ) && (param1[3] != 0)) {
        uVar8 = uVar5 - 1 & uVar9;
        uVar10 = popcnt(uVar5);
        if ((1 < uVar10) && (uVar8 = uVar9, uVar5 <= uVar9)) {
          uVar8 = uVar9 % uVar5;
        }
        piVar6 = *(int **)(*param1 + uVar8 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          do {
            uVar7 = piVar6[1];
            if (uVar7 == uVar9) {
              if (piVar6[2] == uVar9) {
                param2 = (int *)unnamed_function_175(0x1e2ab0,param2);
                if (uStack_4 < 0) {
                  unnamed_function_14769(pppppppuStack_c);
                }
                goto joined_r0x802e1f12;
              }
            }
            else {
              if (1 < uVar10) {
                if (uVar5 <= uVar7) {
                  uVar7 = uVar7 % uVar5;
                }
              }
              else {
                uVar7 = uVar7 & uVar5 - 1;
              }
              if (uVar7 != uVar8) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(pppppppuStack_c);
      }
    }
    param2 = (int *)*param2;
  } while( true );
}



/* F2833   WASM index 2833  Address 0x802e2116 */

undefined4 unnamed_function_2833(int param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  
  if (((*(uint **)(param1 + 0x128) != (uint *)0x0) && (uVar4 = param2[1], uVar4 != 0)) &&
     (param2[3] != 0)) {
    uVar10 = **(uint **)(param1 + 0x128);
    uVar5 = uVar10 & uVar4 - 1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar5 = uVar10, uVar4 <= uVar10)) {
      uVar5 = uVar10 % uVar4;
    }
    piVar3 = *(int **)(*param2 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar8 = piVar3[1];
        if (uVar8 == uVar10) {
          if (piVar3[2] == uVar10) {
            return 1;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar8 = uVar8 & uVar4 - 1;
          }
          else if (uVar4 <= uVar8) {
            uVar8 = uVar8 % uVar4;
          }
          if (uVar8 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = *(int **)(param1 + 0x1b0);
  if (piVar3 != (int *)(param1 + 0x1b4)) {
    uVar4 = param2[1];
    uVar5 = popcnt(uVar4);
    do {
      if ((piVar3[7] != 0) &&
         (puVar9 = *(uint **)(piVar3[7] + 0x8c),
         (uVar4 != 0 && param2[3] != 0) && puVar9 != (uint *)0x0)) {
        uVar6 = *puVar9;
        uVar10 = uVar6 & uVar4 - 1;
        if ((1 < uVar5) && (uVar10 = uVar6, uVar4 <= uVar6)) {
          uVar10 = uVar6 % uVar4;
        }
        piVar7 = *(int **)(*param2 + uVar10 * 4);
        if (piVar7 != (int *)0x0) {
          for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            uVar8 = piVar7[1];
            if (uVar8 == uVar6) {
              if (piVar7[2] == uVar6) {
                return 1;
              }
            }
            else {
              if (1 < uVar5) {
                if (uVar4 <= uVar8) {
                  uVar8 = uVar8 % uVar4;
                }
              }
              else {
                uVar8 = uVar8 & uVar4 - 1;
              }
              if (uVar8 != uVar10) break;
            }
          }
        }
      }
      piVar7 = (int *)piVar3[1];
      piVar2 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar2[2];
          bVar1 = piVar2 != (int *)*piVar3;
          piVar2 = piVar3;
        } while (bVar1);
      }
      else {
        do {
          piVar3 = piVar7;
          piVar7 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    } while (piVar3 != (int *)(param1 + 0x1b4));
  }
  return 0;
}



/* F2834   WASM index 2834  Address 0x802e230b */

void unnamed_function_2834(undefined8 ****param1,int *param2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  undefined8 ***pppuVar14;
  uint uVar15;
  undefined4 ****param1_00;
  int iVar16;
  undefined8 ****ppppuVar17;
  uint uVar18;
  undefined8 ***pppuVar19;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 **appuStack_1c [2];
  char cStack_11;
  undefined8 ***pppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  bVar1 = false;
  if ((char)param2[9] == '\0') {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    unnamed_function_2487(appuStack_1c,param2);
    iVar3 = unnamed_function_169(0x1e2a88,appuStack_1c);
    if (iVar3 == 0) {
      param1[2] = (undefined8 ***)0x0;
      param1[0] = (undefined8 ***)0x0;
      param1[1] = (undefined8 ***)0x0;
      if ((*param2 == 0) || (param2[2] == 0)) {
        uStack_24 = 0;
      }
      else {
        unnamed_function_2465(&uStack_24,*param2 + 0xc,param2[2]);
        if ((int)uStack_24 != 0) {
          uStack_28 = (undefined8 ***)0x0;
          uStack_30 = 0;
          unnamed_function_2835(&pppuStack_3c,(int)uStack_24);
          cVar2 = cStack_31;
          uVar15 = (uint)cStack_31;
          uVar18 = uStack_38;
          if (-1 < (int)uVar15) {
            uVar18 = uVar15;
          }
          if (5 < (int)uVar18) {
            ppppuVar7 = (undefined4 ****)pppuStack_3c;
            if (-1 < (int)uVar15) {
              ppppuVar7 = &pppuStack_3c;
            }
            piVar5 = (int *)((int)ppppuVar7 + uVar18);
            param1_00 = ppppuVar7;
            while (piVar10 = (int *)unnamed_function_14742(param1_00,0x53,uVar18 - 5),
                  piVar10 != (int *)0x0) {
              if (*piVar10 == 0x64616853 && (short)piVar10[1] == 0x7265) {
                if ((piVar10 != piVar5) && (iVar3 = (int)piVar10 - (int)ppppuVar7, iVar3 != -1)) {
                  do {
                    cVar2 = cStack_31;
                    uVar15 = (uint)cStack_31;
                    uVar18 = uStack_38;
                    if (-1 < (int)uVar15) {
                      uVar18 = uVar15;
                    }
                    if (iVar3 + 6U < uVar18) {
                      ppppuVar7 = (undefined4 ****)pppuStack_3c;
                      if (-1 < (int)uVar15) {
                        ppppuVar7 = &pppuStack_3c;
                      }
                      uVar15 = (uint)*(byte *)((int)ppppuVar7 + iVar3 + 6U);
                      if (uVar15 - 9 < 5 || uVar15 == 0x20) {
                        iVar8 = iVar3 + 7;
                        do {
                          iVar16 = iVar8 + (int)ppppuVar7;
                          uVar15 = (uint)*(byte *)(iVar16 + -1);
                          if (4 < uVar15 - 9 && uVar15 != 0x20) {
                            if (*(byte *)(iVar16 + -1) == 0x22) {
                              uVar18 = uVar18 - iVar8;
                              iVar4 = unnamed_function_14742(iVar16,0x22,uVar18);
                              iVar9 = iVar4 - (int)ppppuVar7;
                              if (iVar4 == 0) {
                                iVar9 = -1;
                              }
                              if ((iVar9 != -1) && (iVar8 != iVar9)) {
                                if ((uint)(iVar9 - iVar8) <= uVar18) {
                                  uVar18 = iVar9 - iVar8;
                                }
                                if (0x7fffffee < uVar18) {
                                  unnamed_function_209();
                                  do {
                                    halt_trap();
                                  } while( true );
                                }
                                if (uVar18 < 0xb) {
                                  uStack_8 = (undefined8 ***)
                                             CONCAT13((char)uVar18,(undefined3)uStack_8);
                                  ppppuVar13 = &pppuStack_10;
                                }
                                else {
                                  ppppuVar13 = (undefined8 ****)
                                               export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                                  uStack_8 = (undefined8 ***)((uVar18 & 0x7ffffff0) + 0x80000010);
                                  pppuStack_10 = (undefined8 ***)ppppuVar13;
                                  uStack_c = uVar18;
                                }
                                if (uVar18 != 0) {
                                  memory_copy(0,0,uVar18,iVar16,ppppuVar13);
                                }
                                *(undefined1 *)(uVar18 + (int)ppppuVar13) = 0;
                                uStack_30 = CONCAT44(uStack_c,pppuStack_10);
                                uStack_28 = uStack_8;
                                bVar1 = true;
                                goto code_r0x802e25f1;
                              }
                            }
                            break;
                          }
                          iVar8 = iVar8 + 1;
                        } while (iVar8 - uVar18 != 1);
                      }
                    }
                    iVar3 = unnamed_function_2836(&pppuStack_3c,0x138071,iVar3 + 1);
                  } while (iVar3 != -1);
                  bVar1 = false;
                  cVar2 = cStack_31;
                }
                break;
              }
              param1_00 = (undefined4 ****)((int)piVar10 + 1);
              uVar18 = (int)piVar5 - (int)param1_00;
              if ((int)uVar18 < 6) break;
            }
          }
code_r0x802e25f1:
          if (cVar2 < '\0') {
            unnamed_function_14769(pppuStack_3c);
          }
          if (bVar1) {
            if (param1 != (undefined8 ****)&uStack_30) {
              iVar3 = (int)uStack_28._3_1_;
              if (*(char *)((int)param1 + 0xb) < '\0') {
                iVar8 = uStack_30._4_4_;
                ppppuVar13 = (undefined8 ****)uStack_30;
                if (-1 < iVar3) {
                  iVar8 = iVar3;
                  ppppuVar13 = (undefined8 ****)&uStack_30;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (param1,ppppuVar13,iVar8);
              }
              else if (iVar3 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1,(undefined8 ****)uStack_30,uStack_30._4_4_);
              }
              else {
                param1[2] = uStack_28;
                *(undefined8 *)param1 = uStack_30;
              }
            }
          }
          else {
            if (*(char *)((int)uStack_24 + 0x24) == '\x04') {
              piVar5 = *(int **)((int)uStack_24 + 0x1c);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar3 = piVar5[1] * 0x30;
                piVar5 = (int *)*piVar5;
                do {
                  piVar10 = (int *)*piVar5;
                  iVar16 = (int)*(char *)((int)piVar10 + 0xb);
                  iVar8 = piVar10[1];
                  if (-1 < iVar16) {
                    iVar8 = iVar16;
                  }
                  if (iVar8 == 6) {
                    piVar11 = (int *)*piVar10;
                    if (-1 < iVar16) {
                      piVar11 = piVar10;
                    }
                    if (*piVar11 == 0x614e5f6d && (short)piVar11[1] == 0x656d) {
                      piVar5 = piVar5 + 2;
                      goto code_r0x802e2722;
                    }
                  }
                  piVar5 = piVar5 + 0xc;
                  iVar3 = iVar3 + -0x30;
                } while (iVar3 != 0);
              }
            }
            piVar5 = (int *)unnamed_function_2521();
code_r0x802e2722:
            if ((char)piVar5[9] == '\x02') {
              if (*(char *)((int)uStack_24 + 0x24) == '\x04') {
                piVar5 = *(int **)((int)uStack_24 + 0x1c);
                if (piVar5 == (int *)0x0) {
                  piVar5 = (int *)0x1786ec;
                }
                if (piVar5[1] != 0) {
                  iVar3 = piVar5[1] * 0x30;
                  piVar5 = (int *)*piVar5;
                  do {
                    piVar10 = (int *)*piVar5;
                    iVar16 = (int)*(char *)((int)piVar10 + 0xb);
                    iVar8 = piVar10[1];
                    if (-1 < iVar16) {
                      iVar8 = iVar16;
                    }
                    if (iVar8 == 6) {
                      piVar11 = (int *)*piVar10;
                      if (-1 < iVar16) {
                        piVar11 = piVar10;
                      }
                      if (*piVar11 == 0x614e5f6d && (short)piVar11[1] == 0x656d) {
                        piVar5 = piVar5 + 2;
                        goto code_r0x802e27cc;
                      }
                    }
                    piVar5 = piVar5 + 0xc;
                    iVar3 = iVar3 + -0x30;
                  } while (iVar3 != 0);
                }
              }
              piVar5 = (int *)unnamed_function_2521();
code_r0x802e27cc:
              puVar12 = (undefined8 *)piVar5[5];
              if (puVar12 == (undefined8 *)0x0) {
                ppppuVar13 = (undefined8 ****)0x0;
                pppuStack_10 = (undefined8 ***)0x0;
              }
              else {
                ppppuVar13 = (undefined8 ****)export::_Znwm(0xc);
                if (*(char *)((int)puVar12 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (ppppuVar13,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
                  pppuStack_10 = (undefined8 ***)ppppuVar13;
                }
                else {
                  ppppuVar13[2] = *(undefined8 ****)(puVar12 + 1);
                  *(undefined8 *)ppppuVar13 = *puVar12;
                  pppuStack_10 = (undefined8 ***)ppppuVar13;
                }
              }
            }
            else {
              puVar6 = (undefined4 *)unnamed_function_1902(&pppuStack_10);
              ppppuVar13 = (undefined8 ****)*puVar6;
            }
            if (ppppuVar13 == (undefined8 ****)0x0) {
              ppppuVar13 = (undefined8 ****)0x1786f8;
            }
            pppuVar14 = (undefined8 ***)(int)*(char *)((int)ppppuVar13 + 0xb);
            ppppuVar17 = (undefined8 ****)*ppppuVar13;
            if (-1 < (int)pppuVar14) {
              ppppuVar17 = ppppuVar13;
            }
            pppuVar19 = ppppuVar13[1];
            if (-1 < (int)pppuVar14) {
              pppuVar19 = pppuVar14;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                      (param1,ppppuVar17,pppuVar19);
            pppuVar14 = pppuStack_10;
            if ((undefined8 ****)pppuStack_10 != (undefined8 ****)0x0) {
              if (*(char *)((int)pppuStack_10 + 0xb) < '\0') {
                unnamed_function_14769(*pppuStack_10);
              }
              unnamed_function_14769(pppuVar14);
            }
          }
          if ((int)uStack_28 < 0) {
            unnamed_function_14769((undefined8 ****)uStack_30);
          }
        }
      }
      pppuStack_3c = appuStack_1c;
      uStack_30 = CONCAT44(uStack_30._4_4_,0x1e2a88);
      unnamed_function_374(&pppuStack_10,&uStack_30,pppuStack_3c,&pppuStack_3c);
      ppppuVar13 = (undefined8 ****)(pppuStack_10 + 5);
      if (ppppuVar13 != param1) {
        pppuVar14 = (undefined8 ***)(int)*(char *)((int)param1 + 0xb);
        if (*(char *)((int)pppuStack_10 + 0x1f) < '\0') {
          ppppuVar17 = (undefined8 ****)*param1;
          if (-1 < (int)pppuVar14) {
            ppppuVar17 = param1;
          }
          pppuVar19 = param1[1];
          if (-1 < (int)pppuVar14) {
            pppuVar19 = pppuVar14;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (ppppuVar13,ppppuVar17,pppuVar19);
        }
        else if ((int)pppuVar14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (ppppuVar13,*param1,param1[1]);
        }
        else {
          pppuStack_10[7] = (undefined8 **)param1[2];
          *(undefined8 *)ppppuVar13 = *(undefined8 *)param1;
        }
      }
      piVar5 = uStack_24._4_4_;
      if ((uStack_24._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    else if (*(char *)(iVar3 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18));
    }
    else {
      param1[2] = *(undefined8 ****)(iVar3 + 0x1c);
      *(undefined8 *)param1 = *(undefined8 *)(iVar3 + 0x14);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(appuStack_1c[0]);
    }
  }
  return;
}



/* F2835   WASM index 2835  Address 0x802e29bd */

void unnamed_function_2835(undefined8 *param1,int param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  int iVar8;
  
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar2 = *(int **)(param2 + 0x1c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x1786ec;
    }
    if (piVar2[1] != 0) {
      iVar3 = piVar2[1] * 0x30;
      puVar1 = (undefined4 *)*piVar2;
      do {
        plVar4 = (longlong *)*puVar1;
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
          if (*plVar6 == 0x7470697263535f6d) {
            puVar1 = puVar1 + 2;
            goto code_r0x802e2a51;
          }
        }
        puVar1 = puVar1 + 0xc;
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
    }
  }
  puVar1 = (undefined4 *)unnamed_function_2521();
code_r0x802e2a51:
  if (*(char *)(puVar1 + 9) != '\x02') {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    return;
  }
  puVar7 = (undefined8 *)puVar1[5];
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x1786f8;
  }
  if (-1 < *(char *)((int)puVar7 + 0xb)) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar7 + 1);
    *param1 = *puVar7;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  return;
}



/* F2836   WASM index 2836  Address 0x802e2aac */

int unnamed_function_2836(undefined4 *param1,char *param2,uint param3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = unnamed_function_14745(param2);
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  uVar8 = param1[1];
  if (-1 < (int)uVar9) {
    uVar8 = uVar9;
  }
  if (uVar8 < param3) {
    iVar3 = -1;
  }
  else {
    if (iVar3 == 0) {
      return param3;
    }
    puVar4 = (undefined4 *)*param1;
    if (-1 < (int)uVar9) {
      puVar4 = param1;
    }
    iVar5 = (int)puVar4 + uVar8;
    iVar6 = uVar8 - param3;
    iVar2 = iVar5;
    if (iVar3 <= iVar6) {
      iVar7 = param3 + (int)puVar4;
      cVar1 = *param2;
      do {
        iVar7 = unnamed_function_14742(iVar7,(int)cVar1,iVar6 + (1 - iVar3));
        iVar2 = iVar5;
        if ((iVar7 == 0) ||
           (iVar6 = unnamed_function_14743(iVar7,param2,iVar3), iVar2 = iVar7, iVar6 == 0)) break;
        iVar7 = iVar7 + 1;
        iVar6 = iVar5 - iVar7;
        iVar2 = iVar5;
      } while (iVar3 <= iVar6);
    }
    iVar3 = -1;
    if (iVar2 != iVar5) {
      iVar3 = iVar2 - (int)puVar4;
    }
  }
  return iVar3;
}



/* F2837   WASM index 2837  Address 0x802e2b5d */

void unnamed_function_2837(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2ae8;
  param1_01 = iRam001e2ae0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2ae0 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2ae0;
  }
  iRam001e2ae0 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2838   WASM index 2838  Address 0x802e2bc1 */

/* WARNING: Removing unreachable block (ram,0x802e355c) */
/* WARNING: Removing unreachable block (ram,0x802e355d) */
/* WARNING: Removing unreachable block (ram,0x802e355e) */
/* WARNING: Removing unreachable block (ram,0x802e355f) */
/* WARNING: Removing unreachable block (ram,0x802e3560) */
/* WARNING: Removing unreachable block (ram,0x802e3561) */
/* WARNING: Removing unreachable block (ram,0x802e3562) */
/* WARNING: Removing unreachable block (ram,0x802e3563) */
/* WARNING: Removing unreachable block (ram,0x802e3564) */
/* WARNING: Removing unreachable block (ram,0x802e3565) */
/* WARNING: Removing unreachable block (ram,0x802e3566) */
/* WARNING: Removing unreachable block (ram,0x802e3567) */
/* WARNING: Removing unreachable block (ram,0x802e3568) */
/* WARNING: Removing unreachable block (ram,0x802e3200) */
/* WARNING: Removing unreachable block (ram,0x802e3202) */
/* WARNING: Removing unreachable block (ram,0x802e3204) */
/* WARNING: Removing unreachable block (ram,0x802e3206) */
/* WARNING: Removing unreachable block (ram,0x802e3208) */
/* WARNING: Removing unreachable block (ram,0x802e320a) */
/* WARNING: Removing unreachable block (ram,0x802e31ff) */
/* WARNING: Removing unreachable block (ram,0x802e3201) */
/* WARNING: Removing unreachable block (ram,0x802e3203) */
/* WARNING: Removing unreachable block (ram,0x802e3205) */
/* WARNING: Removing unreachable block (ram,0x802e3207) */
/* WARNING: Removing unreachable block (ram,0x802e3209) */
/* WARNING: Removing unreachable block (ram,0x802e320b) */
/* WARNING: Removing unreachable block (ram,0x802e31fd) */
/* WARNING: Removing unreachable block (ram,0x802e355a) */
/* WARNING: Removing unreachable block (ram,0x802e356f) */
/* WARNING: Removing unreachable block (ram,0x802e358e) */
/* WARNING: Removing unreachable block (ram,0x802e3238) */
/* WARNING: Removing unreachable block (ram,0x802e3236) */
/* WARNING: Removing unreachable block (ram,0x802e3234) */
/* WARNING: Removing unreachable block (ram,0x802e3232) */
/* WARNING: Removing unreachable block (ram,0x802e3230) */
/* WARNING: Removing unreachable block (ram,0x802e3231) */
/* WARNING: Removing unreachable block (ram,0x802e3233) */
/* WARNING: Removing unreachable block (ram,0x802e3235) */
/* WARNING: Removing unreachable block (ram,0x802e3237) */
/* WARNING: Removing unreachable block (ram,0x802e358d) */
/* WARNING: Removing unreachable block (ram,0x802e3212) */
/* WARNING: Removing unreachable block (ram,0x802e359d) */
/* WARNING: Removing unreachable block (ram,0x802e358f) */
/* WARNING: Removing unreachable block (ram,0x802e3591) */
/* WARNING: Removing unreachable block (ram,0x802e3593) */
/* WARNING: Removing unreachable block (ram,0x802e3595) */
/* WARNING: Removing unreachable block (ram,0x802e325f) */
/* WARNING: Removing unreachable block (ram,0x802e3261) */
/* WARNING: Removing unreachable block (ram,0x802e3263) */
/* WARNING: Removing unreachable block (ram,0x802e3265) */
/* WARNING: Removing unreachable block (ram,0x802e3260) */
/* WARNING: Removing unreachable block (ram,0x802e3262) */
/* WARNING: Removing unreachable block (ram,0x802e3264) */
/* WARNING: Removing unreachable block (ram,0x802e3266) */
/* WARNING: Removing unreachable block (ram,0x802e3267) */
/* WARNING: Removing unreachable block (ram,0x802e35bc) */
/* WARNING: Removing unreachable block (ram,0x802e35bd) */
/* WARNING: Removing unreachable block (ram,0x802e35be) */
/* WARNING: Removing unreachable block (ram,0x802e35bf) */
/* WARNING: Removing unreachable block (ram,0x802e35c0) */
/* WARNING: Removing unreachable block (ram,0x802e35c1) */
/* WARNING: Removing unreachable block (ram,0x802e35c2) */
/* WARNING: Removing unreachable block (ram,0x802e35c3) */
/* WARNING: Removing unreachable block (ram,0x802e35c4) */
/* WARNING: Removing unreachable block (ram,0x802e3240) */
/* WARNING: Removing unreachable block (ram,0x802e35cb) */
/* WARNING: Removing unreachable block (ram,0x802e35ea) */
/* WARNING: Removing unreachable block (ram,0x802e3592) */
/* WARNING: Removing unreachable block (ram,0x802e3295) */
/* WARNING: Removing unreachable block (ram,0x802e3292) */
/* WARNING: Removing unreachable block (ram,0x802e3290) */
/* WARNING: Removing unreachable block (ram,0x802e328e) */
/* WARNING: Removing unreachable block (ram,0x802e328c) */
/* WARNING: Removing unreachable block (ram,0x802e328d) */
/* WARNING: Removing unreachable block (ram,0x802e328f) */
/* WARNING: Removing unreachable block (ram,0x802e3291) */
/* WARNING: Removing unreachable block (ram,0x802e3293) */
/* WARNING: Removing unreachable block (ram,0x802e3590) */
/* WARNING: Removing unreachable block (ram,0x802e35e9) */
/* WARNING: Removing unreachable block (ram,0x802e326e) */
/* WARNING: Removing unreachable block (ram,0x802e3611) */
/* WARNING: Removing unreachable block (ram,0x802e3612) */
/* WARNING: Removing unreachable block (ram,0x802e3613) */
/* WARNING: Removing unreachable block (ram,0x802e3614) */
/* WARNING: Removing unreachable block (ram,0x802e3615) */
/* WARNING: Removing unreachable block (ram,0x802e3616) */
/* WARNING: Removing unreachable block (ram,0x802e3617) */
/* WARNING: Removing unreachable block (ram,0x802e3618) */
/* WARNING: Removing unreachable block (ram,0x802e3619) */
/* WARNING: Removing unreachable block (ram,0x802e35eb) */
/* WARNING: Removing unreachable block (ram,0x802e35ed) */
/* WARNING: Removing unreachable block (ram,0x802e35ef) */
/* WARNING: Removing unreachable block (ram,0x802e35f2) */
/* WARNING: Removing unreachable block (ram,0x802e32b5) */
/* WARNING: Removing unreachable block (ram,0x802e32b7) */
/* WARNING: Removing unreachable block (ram,0x802e32b9) */
/* WARNING: Removing unreachable block (ram,0x802e32bb) */
/* WARNING: Removing unreachable block (ram,0x802e32b4) */
/* WARNING: Removing unreachable block (ram,0x802e32b6) */
/* WARNING: Removing unreachable block (ram,0x802e32b8) */
/* WARNING: Removing unreachable block (ram,0x802e32ba) */
/* WARNING: Removing unreachable block (ram,0x802e32bc) */
/* WARNING: Removing unreachable block (ram,0x802e3594) */
/* WARNING: Removing unreachable block (ram,0x802e35f0) */
/* WARNING: Removing unreachable block (ram,0x802e35ee) */
/* WARNING: Removing unreachable block (ram,0x802e35ec) */
/* WARNING: Removing unreachable block (ram,0x802e3639) */
/* WARNING: Removing unreachable block (ram,0x802e363b) */
/* WARNING: Removing unreachable block (ram,0x802e363d) */
/* WARNING: Removing unreachable block (ram,0x802e3640) */
/* WARNING: Removing unreachable block (ram,0x802e32da) */
/* WARNING: Removing unreachable block (ram,0x802e32e3) */
/* WARNING: Removing unreachable block (ram,0x802e32e0) */
/* WARNING: Removing unreachable block (ram,0x802e32de) */
/* WARNING: Removing unreachable block (ram,0x802e32dc) */
/* WARNING: Removing unreachable block (ram,0x802e32db) */
/* WARNING: Removing unreachable block (ram,0x802e32dd) */
/* WARNING: Removing unreachable block (ram,0x802e32df) */
/* WARNING: Removing unreachable block (ram,0x802e32e1) */
/* WARNING: Removing unreachable block (ram,0x802e363e) */
/* WARNING: Removing unreachable block (ram,0x802e363c) */
/* WARNING: Removing unreachable block (ram,0x802e363a) */
/* WARNING: Removing unreachable block (ram,0x802e3638) */
/* WARNING: Removing unreachable block (ram,0x802e3637) */
/* WARNING: Removing unreachable block (ram,0x802e365f) */
/* WARNING: Removing unreachable block (ram,0x802e3660) */
/* WARNING: Removing unreachable block (ram,0x802e3661) */
/* WARNING: Removing unreachable block (ram,0x802e3662) */
/* WARNING: Removing unreachable block (ram,0x802e3663) */
/* WARNING: Removing unreachable block (ram,0x802e3664) */
/* WARNING: Removing unreachable block (ram,0x802e3665) */
/* WARNING: Removing unreachable block (ram,0x802e3666) */
/* WARNING: Removing unreachable block (ram,0x802e3667) */
/* WARNING: Removing unreachable block (ram,0x802e3303) */
/* WARNING: Removing unreachable block (ram,0x802e3305) */
/* WARNING: Removing unreachable block (ram,0x802e3307) */
/* WARNING: Removing unreachable block (ram,0x802e3309) */
/* WARNING: Removing unreachable block (ram,0x802e3302) */
/* WARNING: Removing unreachable block (ram,0x802e3304) */
/* WARNING: Removing unreachable block (ram,0x802e3306) */
/* WARNING: Removing unreachable block (ram,0x802e3308) */
/* WARNING: Removing unreachable block (ram,0x802e330a) */
/* WARNING: Removing unreachable block (ram,0x802e3687) */
/* WARNING: Removing unreachable block (ram,0x802e3689) */
/* WARNING: Removing unreachable block (ram,0x802e368b) */
/* WARNING: Removing unreachable block (ram,0x802e368e) */
/* WARNING: Removing unreachable block (ram,0x802e3328) */
/* WARNING: Removing unreachable block (ram,0x802e3331) */
/* WARNING: Removing unreachable block (ram,0x802e332e) */
/* WARNING: Removing unreachable block (ram,0x802e332c) */
/* WARNING: Removing unreachable block (ram,0x802e332a) */
/* WARNING: Removing unreachable block (ram,0x802e3329) */
/* WARNING: Removing unreachable block (ram,0x802e332b) */
/* WARNING: Removing unreachable block (ram,0x802e332d) */
/* WARNING: Removing unreachable block (ram,0x802e332f) */
/* WARNING: Removing unreachable block (ram,0x802e368c) */
/* WARNING: Removing unreachable block (ram,0x802e368a) */
/* WARNING: Removing unreachable block (ram,0x802e3688) */
/* WARNING: Removing unreachable block (ram,0x802e3686) */
/* WARNING: Removing unreachable block (ram,0x802e3685) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2838(undefined1 (*param1) [16],int *param2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  undefined8 *******pppppppuVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined1 (*param1_00) [16];
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined4 uVar20;
  undefined8 *puVar21;
  char *pcVar22;
  byte *pbVar23;
  byte *pbVar24;
  char cVar25;
  undefined1 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 (*pauVar30) [16];
  undefined4 *puVar31;
  float fVar32;
  uint uVar33;
  undefined4 *puVar34;
  undefined1 (*pauVar35) [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int iVar40;
  undefined1 (*pauVar41) [16];
  undefined1 *param1_01;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 uVar45;
  char cVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  int iVar49;
  undefined8 uStack_78;
  uint uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  uint uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 *******pppppppuStack_30;
  int iStack_2c;
  char cStack_25;
  undefined1 (*pauStack_24) [16];
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *******pppppppuStack_4;
  
  uVar33 = 0;
  uVar11 = 0;
  param1_00 = (undefined1 (*) [16])0x0;
  uVar13 = 0;
  if ((char)param2[9] == '\0') {
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 0;
    (*param1)[0xc] = 0;
    return;
  }
  unnamed_function_2487(&pppppppuStack_30,param2);
  iVar14 = unnamed_function_169(0x1e2ae0,&pppppppuStack_30);
  if (iVar14 != 0) {
    *param1 = *(undefined1 (*) [16])(iVar14 + 0x14);
    goto code_r0x802e3ced;
  }
  if ((*param2 == 0) || (param2[2] == 0)) {
    uStack_38 = 0;
code_r0x802e2c6c:
    uStack_40 = 0;
    uStack_48 = 0;
  }
  else {
    unnamed_function_2465(&uStack_38,*param2 + 0xc,param2[2]);
    if ((int)uStack_38 == 0) goto code_r0x802e2c6c;
    unnamed_function_2835(&uStack_48,(int)uStack_38);
  }
  uStack_50 = 0;
  uStack_58 = 0;
  pppppppuStack_4 = (undefined8 *******)0x0;
  uVar15 = unnamed_function_2839(&uStack_48,0x14621f,0,&pppppppuStack_4);
  if (uVar15 != 0xffffffff) {
code_r0x802e2cb8:
    pppppppuVar7 = pppppppuStack_4;
    bVar2 = -1 < uStack_40._3_1_ >> 7;
    uVar28 = uStack_48._4_4_;
    if (bVar2) {
      uVar28 = (int)uStack_40._3_1_;
    }
    if (uVar15 < uVar28) {
      puVar21 = (undefined8 *)uStack_48;
      if (bVar2) {
        puVar21 = &uStack_48;
      }
      if (*(byte *)((int)puVar21 + uVar15) - 9 < 5 || *(byte *)((int)puVar21 + uVar15) == 0x20) {
        do {
          uVar29 = (uint)*(byte *)(uVar15 + (int)puVar21);
          if (4 < uVar29 - 9 && uVar29 != 0x20) {
            uVar29 = uVar15;
            if (uVar15 < uVar28) goto code_r0x802e2d3d;
            break;
          }
          uVar15 = uVar15 + 1;
        } while (uVar28 != uVar15);
      }
    }
    goto code_r0x802e3027;
  }
code_r0x802e38c5:
  iVar40 = 0;
  iVar14 = 0;
  uVar12 = 0;
  goto code_r0x802e38d0;
  while (uVar29 = uVar29 + 1, uVar27 = uVar28, uVar28 != uVar29) {
code_r0x802e2d3d:
    bVar1 = *(byte *)(uVar29 + (int)puVar21);
    bVar2 = (byte)(bVar1 - 0x3a) < 0xf6;
    bVar3 = (byte)((bVar1 & 0xdf) + 0xa5) < 0xe6;
    uVar27 = uVar29;
    if (bVar1 != 0x5f && (bVar2 && bVar3)) break;
  }
  if (uVar15 == uVar27) {
code_r0x802e3027:
    uVar15 = unnamed_function_2839(&uStack_48,0x14621f,(int)pppppppuVar7 + 1,&pppppppuStack_4);
    if (uVar15 == 0xffffffff) goto code_r0x802e38c5;
    goto code_r0x802e2cb8;
  }
  uVar29 = uVar28 - uVar15;
  if (uVar27 - uVar15 <= uVar28 - uVar15) {
    uVar29 = uVar27 - uVar15;
  }
  if (0x7fffffee < uVar29) {
code_r0x802e38bb:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar29 < 0xb) {
    uStack_10 = CONCAT13((char)uVar29,(undefined3)uStack_10);
    puVar16 = &uStack_18;
  }
  else {
    puVar16 = (undefined8 *)export::_Znwm((uVar29 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar29 & 0x7ffffff0) + 0x80000010;
    uStack_18 = CONCAT44(uVar29,puVar16);
  }
  if (uVar29 != 0) {
    memory_copy(0,0,uVar29,(byte *)(uVar15 + (int)puVar21),puVar16);
  }
  *(undefined1 *)(uVar29 + (int)puVar16) = 0;
  bVar5 = true;
  bVar6 = true;
  if ((bVar1 != 0x5f && (bVar2 && bVar3)) &&
     (*(byte *)(uVar27 + (int)puVar21) - 9 < 5 || *(byte *)(uVar27 + (int)puVar21) == 0x20)) {
    bVar5 = bVar6;
    if (uVar27 < uVar28) {
      do {
        if (4 < *(byte *)(uVar27 + (int)puVar21) - 9 && *(byte *)(uVar27 + (int)puVar21) != 0x20)
        goto code_r0x802e2e67;
        uVar27 = uVar27 + 1;
      } while (uVar28 != uVar27);
    }
    else {
code_r0x802e2e67:
      uVar15 = uVar27;
      if (uVar27 < uVar28) {
        do {
          bVar1 = *(byte *)(uVar15 + (int)puVar21);
          if (((bVar1 != 0x5f) && (9 < (byte)(bVar1 - 0x30))) &&
             (uVar29 = uVar15, 0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) break;
          uVar15 = uVar15 + 1;
          uVar29 = uVar28;
        } while (uVar28 != uVar15);
        if (uVar29 != uVar27) {
          if ((int)uStack_50 < 0) {
            cVar46 = uStack_10._3_1_ >> 7;
            uVar20 = uStack_18._4_4_;
            puVar21 = (undefined8 *)uStack_18;
            if (-1 < cVar46) {
              uVar20 = CONCAT13(cVar46,CONCAT12(cVar46,(short)uStack_10._3_1_));
              puVar21 = &uStack_18;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_58,puVar21,uVar20);
          }
          else if ((int)uStack_10 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_58,(undefined8 *)uStack_18,uStack_18._4_4_);
          }
          else {
            uStack_50 = uStack_10;
            uStack_58 = uStack_18;
          }
          uVar15 = (uint)uStack_40._3_1_;
          uVar33 = uStack_48._4_4_;
          if (-1 < (int)uVar15) {
            uVar33 = uVar15;
          }
          if (uVar33 < uVar27) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          uVar28 = uVar33 - uVar27;
          if (uVar29 - uVar27 <= uVar33 - uVar27) {
            uVar28 = uVar29 - uVar27;
          }
          if (0x7fffffee < uVar28) goto code_r0x802e38bb;
          puVar21 = (undefined8 *)uStack_48;
          if (uVar28 < 0xb) {
            uStack_1c = CONCAT13((char)uVar28,(undefined3)uStack_1c);
            pauVar35 = (undefined1 (*) [16])&pauStack_24;
          }
          else {
            pauVar35 = (undefined1 (*) [16])export::_Znwm((uVar28 & 0x7ffffff0) + 0x10);
            uStack_1c = (uVar28 & 0x7ffffff0) + 0x80000010;
            uStack_20 = uVar28;
            pauStack_24 = pauVar35;
          }
          if (uVar28 != 0) {
            if (-1 < (int)uVar15) {
              puVar21 = &uStack_48;
            }
            memory_copy(0,0,uVar28,(int)puVar21 + uVar27,pauVar35);
          }
          *(undefined1 *)((int)*pauVar35 + uVar28) = 0;
          if ((int)uVar11 < 0) {
            unnamed_function_14769(param1_00);
          }
          uVar33 = uStack_20;
          uVar11 = uStack_1c;
          param1_00 = pauStack_24;
          bVar5 = false;
        }
      }
    }
  }
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  if (bVar5) goto code_r0x802e3027;
  if ((int)uStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,(undefined4)uStack_58,uStack_58._4_4_);
  }
  else {
    uStack_60 = uStack_50;
    uStack_68 = uStack_58;
  }
  iVar14 = 0;
  uVar28 = (uint)uStack_60._3_1_;
  uVar15 = uStack_68._4_4_;
  if (-1 < (int)uVar28) {
    uVar15 = uVar28;
  }
  if (uVar15 == 0) goto code_r0x802e316a;
  pauVar35 = (undefined1 (*) [16])uStack_68;
  if (-1 < (int)uVar28) {
    pauVar35 = (undefined1 (*) [16])&uStack_68;
  }
  pauVar10 = pauVar35;
  if (uVar15 < 0x10) goto code_r0x802e3134;
  uVar29 = uVar15 & 0xfffffff0;
  uVar28 = uVar29;
  do {
    auVar36 = *pauVar10;
    auVar42[0] = auVar36[0] + -0x41;
    auVar42[1] = auVar36[1] + -0x41;
    auVar42[2] = auVar36[2] + -0x41;
    auVar42[3] = auVar36[3] + -0x41;
    auVar42[4] = auVar36[4] + -0x41;
    auVar42[5] = auVar36[5] + -0x41;
    auVar42[6] = auVar36[6] + -0x41;
    auVar42[7] = auVar36[7] + -0x41;
    auVar42[8] = auVar36[8] + -0x41;
    auVar42[9] = auVar36[9] + -0x41;
    auVar42[10] = auVar36[10] + -0x41;
    auVar42[0xb] = auVar36[0xb] + -0x41;
    auVar42[0xc] = auVar36[0xc] + -0x41;
    auVar42[0xd] = auVar36[0xd] + -0x41;
    auVar42[0xe] = auVar36[0xe] + -0x41;
    auVar42[0xf] = auVar36[0xf] + -0x41;
    auVar38[8] = 0x1a;
    auVar38._0_8_ = 0x1a1a1a1a1a1a1a1a;
    auVar38[9] = 0x1a;
    auVar38[10] = 0x1a;
    auVar38[0xb] = 0x1a;
    auVar38[0xc] = 0x1a;
    auVar38[0xd] = 0x1a;
    auVar38[0xe] = 0x1a;
    auVar38[0xf] = 0x1a;
    auVar38 = i8x16_lt_u(auVar38,auVar42);
    auVar44[8] = 0x20;
    auVar44._0_8_ = 0x2020202020202020;
    auVar44[9] = 0x20;
    auVar44[10] = 0x20;
    auVar44[0xb] = 0x20;
    auVar44[0xc] = 0x20;
    auVar44[0xd] = 0x20;
    auVar44[0xe] = 0x20;
    auVar44[0xf] = 0x20;
    auVar38 = auVar38 & auVar44;
    auVar37[0] = auVar36[0] + auVar38[0];
    auVar37[1] = auVar36[1] + auVar38[1];
    auVar37[2] = auVar36[2] + auVar38[2];
    auVar37[3] = auVar36[3] + auVar38[3];
    auVar37[4] = auVar36[4] + auVar38[4];
    auVar37[5] = auVar36[5] + auVar38[5];
    auVar37[6] = auVar36[6] + auVar38[6];
    auVar37[7] = auVar36[7] + auVar38[7];
    auVar37[8] = auVar36[8] + auVar38[8];
    auVar37[9] = auVar36[9] + auVar38[9];
    auVar37[10] = auVar36[10] + auVar38[10];
    auVar37[0xb] = auVar36[0xb] + auVar38[0xb];
    auVar37[0xc] = auVar36[0xc] + auVar38[0xc];
    auVar37[0xd] = auVar36[0xd] + auVar38[0xd];
    auVar37[0xe] = auVar36[0xe] + auVar38[0xe];
    auVar37[0xf] = auVar36[0xf] + auVar38[0xf];
    *pauVar10 = auVar37;
    pauVar10 = pauVar10 + 1;
    uVar28 = uVar28 - 0x10;
  } while (uVar28 != 0);
  pauVar10 = (undefined1 (*) [16])((int)*pauVar35 + uVar29);
  if (uVar29 != uVar15) {
code_r0x802e3134:
    do {
      cVar46 = (*pauVar10)[0];
      cVar25 = cVar46 + ' ';
      if (0x19 < (byte)(cVar46 + 0xbfU)) {
        cVar25 = cVar46;
      }
      (*pauVar10)[0] = cVar25;
      pauVar10 = (undefined1 (*) [16])((int)*pauVar10 + 1);
    } while (pauVar10 != (undefined1 (*) [16])((int)*pauVar35 + uVar15));
  }
code_r0x802e316a:
  uVar15 = uStack_60;
  uVar8 = uStack_68;
  uStack_10 = uStack_60;
  uStack_18 = uStack_68;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_10._3_1_ = (char)(uVar15 >> 0x18);
  iVar40 = (int)uStack_10._3_1_;
  puVar21 = (undefined8 *)uVar8;
  if (-1 < iVar40) {
    puVar21 = &uStack_18;
  }
  uStack_18._4_4_ = (int)(uVar8 >> 0x20);
  iVar49 = uStack_18._4_4_;
  if (-1 < iVar40) {
    iVar49 = iVar40;
  }
  if (iVar49 == 3) {
    uStack_10 = uVar15;
    uStack_18 = uVar8;
    uStack_60 = 0;
    uStack_68 = 0;
    iVar49 = unnamed_function_14743(puVar21,0x14325b,3);
    if (iVar49 == 0) {
      iVar14 = 0x18b9e8;
      goto code_r0x802e3364;
    }
  }
  else {
    uStack_18 = uVar8;
    uStack_10 = uVar15;
    if (iVar49 == 4) {
      iVar49 = unnamed_function_14743(puVar21,0x139144,4);
      if (iVar49 == 0) {
        iVar14 = 0x18b9e0;
        goto code_r0x802e3364;
      }
    }
    else if (((iVar49 != 5) && (iVar49 != 6)) && (iVar49 != 7)) {
      if (iVar49 == 8) {
        uStack_10 = uVar15;
        uStack_18 = uVar8;
        uStack_60 = 0;
        uStack_68 = 0;
        iVar49 = unnamed_function_14743(puVar21,0x137274,8);
        if (iVar49 == 0) {
          iVar14 = 0x18b9f0;
        }
        else {
          iVar49 = unnamed_function_14743(puVar21,0x148481,8);
          if (iVar49 == 0) {
            iVar14 = 0x18ba00;
          }
          else {
            iVar49 = unnamed_function_14743(puVar21,0x148464,8);
            if (iVar49 == 0) {
              iVar14 = 0x18ba10;
            }
            else {
              iVar49 = unnamed_function_14743(puVar21,0x137257,8);
              if (iVar49 != 0) goto code_r0x802e336c;
              iVar14 = 0x18ba20;
            }
          }
        }
      }
      else {
        if (((iVar49 == 9) || (iVar49 == 10)) ||
           ((iVar49 == 0xb ||
            ((((iVar49 == 0xc || (iVar49 == 0xd)) || (iVar49 == 0xe)) ||
             ((iVar49 == 0xf || (iVar49 != 0x10)))))))) goto code_r0x802e336c;
        uStack_10 = uVar15;
        uStack_18 = uVar8;
        uStack_60 = 0;
        uStack_68 = 0;
        iVar49 = unnamed_function_14743(puVar21,0x13726c,0x10);
        if (iVar49 == 0) {
          iVar14 = 0x18b9f8;
        }
        else {
          iVar49 = unnamed_function_14743(puVar21,0x148479,0x10);
          if (iVar49 == 0) {
            iVar14 = 0x18ba08;
          }
          else {
            iVar49 = unnamed_function_14743(puVar21,0x14845c,0x10);
            if (iVar49 == 0) {
              iVar14 = 0x18ba18;
            }
            else {
              iVar49 = unnamed_function_14743(puVar21,0x13724f,0x10);
              if (iVar49 != 0) goto code_r0x802e336c;
              iVar14 = 0x18ba28;
            }
          }
        }
      }
code_r0x802e3364:
      iVar14 = *(int *)(iVar14 + 4);
    }
  }
code_r0x802e336c:
  if ((iVar40 < 0) && (unnamed_function_14769((undefined8 *)uVar8), (int)uStack_60 < 0)) {
    unnamed_function_14769((undefined1 (*) [16])uStack_68);
  }
  if ((int)uVar11 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,param1_00,uVar33);
    pauVar35 = (undefined1 (*) [16])uStack_78;
    uVar33 = uStack_78._4_4_;
  }
  else {
    uStack_78 = CONCAT44(uVar33,param1_00);
    uStack_70 = uVar11;
    pauVar35 = param1_00;
  }
  iVar40 = 0;
  if (-1 < (int)uStack_70) {
    uVar33 = uStack_70 >> 0x18;
  }
  if (uVar33 != 0) {
    if (-1 < (int)uStack_70) {
      pauVar35 = (undefined1 (*) [16])&uStack_78;
    }
    pauVar10 = pauVar35;
    if (0xf < uVar33) {
      uVar28 = uVar33 & 0xfffffff0;
      uVar15 = uVar28;
      do {
        auVar38 = *pauVar10;
        auVar43[0] = auVar38[0] + -0x41;
        auVar43[1] = auVar38[1] + -0x41;
        auVar43[2] = auVar38[2] + -0x41;
        auVar43[3] = auVar38[3] + -0x41;
        auVar43[4] = auVar38[4] + -0x41;
        auVar43[5] = auVar38[5] + -0x41;
        auVar43[6] = auVar38[6] + -0x41;
        auVar43[7] = auVar38[7] + -0x41;
        auVar43[8] = auVar38[8] + -0x41;
        auVar43[9] = auVar38[9] + -0x41;
        auVar43[10] = auVar38[10] + -0x41;
        auVar43[0xb] = auVar38[0xb] + -0x41;
        auVar43[0xc] = auVar38[0xc] + -0x41;
        auVar43[0xd] = auVar38[0xd] + -0x41;
        auVar43[0xe] = auVar38[0xe] + -0x41;
        auVar43[0xf] = auVar38[0xf] + -0x41;
        auVar36[8] = 0x1a;
        auVar36._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar36[9] = 0x1a;
        auVar36[10] = 0x1a;
        auVar36[0xb] = 0x1a;
        auVar36[0xc] = 0x1a;
        auVar36[0xd] = 0x1a;
        auVar36[0xe] = 0x1a;
        auVar36[0xf] = 0x1a;
        auVar44 = i8x16_lt_u(auVar36,auVar43);
        auVar4[8] = 0x20;
        auVar4._0_8_ = 0x2020202020202020;
        auVar4[9] = 0x20;
        auVar4[10] = 0x20;
        auVar4[0xb] = 0x20;
        auVar4[0xc] = 0x20;
        auVar4[0xd] = 0x20;
        auVar4[0xe] = 0x20;
        auVar4[0xf] = 0x20;
        auVar44 = auVar44 & auVar4;
        auVar39[0] = auVar38[0] + auVar44[0];
        auVar39[1] = auVar38[1] + auVar44[1];
        auVar39[2] = auVar38[2] + auVar44[2];
        auVar39[3] = auVar38[3] + auVar44[3];
        auVar39[4] = auVar38[4] + auVar44[4];
        auVar39[5] = auVar38[5] + auVar44[5];
        auVar39[6] = auVar38[6] + auVar44[6];
        auVar39[7] = auVar38[7] + auVar44[7];
        auVar39[8] = auVar38[8] + auVar44[8];
        auVar39[9] = auVar38[9] + auVar44[9];
        auVar39[10] = auVar38[10] + auVar44[10];
        auVar39[0xb] = auVar38[0xb] + auVar44[0xb];
        auVar39[0xc] = auVar38[0xc] + auVar44[0xc];
        auVar39[0xd] = auVar38[0xd] + auVar44[0xd];
        auVar39[0xe] = auVar38[0xe] + auVar44[0xe];
        auVar39[0xf] = auVar38[0xf] + auVar44[0xf];
        *pauVar10 = auVar39;
        pauVar10 = pauVar10 + 1;
        uVar15 = uVar15 - 0x10;
      } while (uVar15 != 0);
      pauVar10 = (undefined1 (*) [16])((int)*pauVar35 + uVar28);
      if (uVar28 == uVar33) goto code_r0x802e34c7;
    }
    do {
      cVar46 = (*pauVar10)[0];
      cVar25 = cVar46 + ' ';
      if (0x19 < (byte)(cVar46 + 0xbfU)) {
        cVar25 = cVar46;
      }
      (*pauVar10)[0] = cVar25;
      pauVar10 = (undefined1 (*) [16])((int)*pauVar10 + 1);
    } while (pauVar10 != (undefined1 (*) [16])((int)*pauVar35 + uVar33));
  }
code_r0x802e34c7:
  uVar33 = uStack_70;
  uVar8 = uStack_78;
  uStack_10 = uStack_70;
  uStack_18 = uStack_78;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_10._3_1_ = (char)(uVar33 >> 0x18);
  iVar49 = (int)uStack_10._3_1_;
  puVar21 = (undefined8 *)uVar8;
  if (-1 < iVar49) {
    puVar21 = &uStack_18;
  }
  uStack_18._4_4_ = (int)(uVar8 >> 0x20);
  iVar18 = uStack_18._4_4_;
  if (-1 < iVar49) {
    iVar18 = iVar49;
  }
  if (iVar18 == 3) {
    uStack_10 = uVar33;
    uStack_18 = uVar8;
    uStack_70 = 0;
    uStack_78 = 0;
    iVar18 = unnamed_function_14743(puVar21,0x14325b,3);
    if (iVar18 == 0) {
      iVar40 = 0x18b9e8;
      goto code_r0x802e36c1;
    }
  }
  else {
    uStack_18 = uVar8;
    uStack_10 = uVar33;
    if (iVar18 == 4) {
      iVar18 = unnamed_function_14743(puVar21,0x139144,4);
      if (iVar18 == 0) {
        iVar40 = 0x18b9e0;
        goto code_r0x802e36c1;
      }
    }
    else if (((iVar18 != 5) && (iVar18 != 6)) && (iVar18 != 7)) {
      if (iVar18 == 8) {
        uStack_10 = uVar33;
        uStack_18 = uVar8;
        uStack_70 = 0;
        uStack_78 = 0;
        iVar18 = unnamed_function_14743(puVar21,0x137274,8);
        if (iVar18 == 0) {
          iVar40 = 0x18b9f0;
        }
        else {
          iVar18 = unnamed_function_14743(puVar21,0x148481,8);
          if (iVar18 == 0) {
            iVar40 = 0x18ba00;
          }
          else {
            iVar18 = unnamed_function_14743(puVar21,0x148464,8);
            if (iVar18 == 0) {
              iVar40 = 0x18ba10;
            }
            else {
              iVar18 = unnamed_function_14743(puVar21,0x137257,8);
              if (iVar18 != 0) goto code_r0x802e36c9;
              iVar40 = 0x18ba20;
            }
          }
        }
      }
      else {
        if (((((iVar18 == 9) || (iVar18 == 10)) ||
             ((iVar18 == 0xb || ((iVar18 == 0xc || (iVar18 == 0xd)))))) || (iVar18 == 0xe)) ||
           ((iVar18 == 0xf || (iVar18 != 0x10)))) goto code_r0x802e36c9;
        uStack_10 = uVar33;
        uStack_18 = uVar8;
        uStack_70 = 0;
        uStack_78 = 0;
        iVar18 = unnamed_function_14743(puVar21,0x13726c,0x10);
        if (iVar18 == 0) {
          iVar40 = 0x18b9f8;
        }
        else {
          iVar18 = unnamed_function_14743(puVar21,0x148479,0x10);
          if (iVar18 == 0) {
            iVar40 = 0x18ba08;
          }
          else {
            iVar18 = unnamed_function_14743(puVar21,0x14845c,0x10);
            if (iVar18 == 0) {
              iVar40 = 0x18ba18;
            }
            else {
              iVar18 = unnamed_function_14743(puVar21,0x13724f,0x10);
              if (iVar18 != 0) goto code_r0x802e36c9;
              iVar40 = 0x18ba28;
            }
          }
        }
      }
code_r0x802e36c1:
      iVar40 = *(int *)(iVar40 + 4);
    }
  }
code_r0x802e36c9:
  if ((iVar49 < 0) && (unnamed_function_14769((undefined8 *)uVar8), (int)uStack_70 < 0)) {
    unnamed_function_14769((undefined1 (*) [16])uStack_78);
  }
  if ((iVar14 == 0) || (iVar40 == 0)) goto code_r0x802e38c5;
  uStack_18 = uStack_18 & 0xffffffff00000000;
  uVar33 = unnamed_function_2839(&uStack_48,0x13c6df,0,&uStack_18);
  if (uVar33 != 0xffffffff) {
    uVar15 = (uint)uStack_40._3_1_;
    puVar21 = (undefined8 *)uStack_48;
    if (-1 < (int)uVar15) {
      puVar21 = &uStack_48;
    }
    uVar28 = uStack_48._4_4_;
    if (-1 < (int)uVar15) {
      uVar28 = uVar15;
    }
    do {
      if ((uVar33 < uVar28) &&
         (*(byte *)(uVar33 + (int)puVar21) - 9 < 5 || *(byte *)(uVar33 + (int)puVar21) == 0x20)) {
        do {
          uVar15 = uVar33;
          if (4 < *(byte *)(uVar15 + (int)puVar21) - 9 && *(byte *)(uVar15 + (int)puVar21) != 0x20)
          break;
          uVar33 = uVar15 + 1;
          uVar15 = uVar28;
        } while (uVar28 != uVar33);
        if (uVar15 + 3 <= uVar28) {
          pcVar22 = (char *)(uVar15 + (int)puVar21);
          cVar46 = *pcVar22;
          cVar25 = cVar46 + ' ';
          if (0x19 < (byte)(cVar46 + 0xbfU)) {
            cVar25 = cVar46;
          }
          if (cVar25 == 'r') {
            cVar46 = pcVar22[1];
            cVar25 = cVar46 + ' ';
            if (0x19 < (byte)(cVar46 + 0xbfU)) {
              cVar25 = cVar46;
            }
            if (cVar25 == 'g') {
              cVar46 = pcVar22[2];
              cVar25 = cVar46 + ' ';
              if (0x19 < (byte)(cVar46 + 0xbfU)) {
                cVar25 = cVar46;
              }
              if (cVar25 == 'b') {
                uVar12 = 1;
                uVar13 = 1;
                if (uVar28 == uVar15 + 3) goto code_r0x802e38b6;
                iVar49 = (uVar28 - 4) - uVar15;
                pbVar23 = (byte *)((int)puVar21 + uVar15 + 3);
                pbVar24 = pbVar23;
                do {
                  if (4 < *pbVar24 - 9 && *pbVar24 != 0x20) break;
                  uVar13 = uVar12;
                  if (((iVar49 == 0) || (bVar1 = *pbVar23, bVar1 == 10)) ||
                     ((bVar1 != 0xb && ((bVar1 != 0xc && (bVar1 == 0xd)))))) goto code_r0x802e38b6;
                  pbVar24 = pbVar24 + 1;
                  pbVar23 = pbVar23 + 1;
                  iVar49 = iVar49 + -1;
                } while (iVar49 != -1);
              }
            }
          }
        }
      }
      uVar33 = unnamed_function_2839
                         (&uStack_48,0x13c6df,(int)(undefined8 *)uStack_18 + 1,&uStack_18);
    } while (uVar33 != 0xffffffff);
    uVar13 = 0;
  }
code_r0x802e38b6:
  uVar12 = 1;
code_r0x802e38d0:
  pppppppuStack_4 = (undefined8 *******)&pppppppuStack_30;
  pauStack_24 = (undefined1 (*) [16])0x1e2ae0;
  pauVar35 = (undefined1 (*) [16])0x0;
  iVar49 = iStack_2c;
  pppppppuVar7 = pppppppuStack_30;
  if (-1 < cStack_25) {
    iVar49 = (int)cStack_25;
    pppppppuVar7 = pppppppuStack_4;
  }
  pauVar17 = (undefined1 (*) [16])export::_ZNSt3__213__hash_memoryEPKvm(pppppppuVar7,iVar49);
  pauVar10 = pauStack_24;
  pauVar30 = *(undefined1 (**) [16])((int)*pauStack_24 + 4);
  if (pauVar30 != (undefined1 (*) [16])0x0) {
    pauVar35 = (undefined1 (*) [16])((uint)(pauVar30[-1] + 0xf) & (uint)pauVar17);
    uVar33 = popcnt(pauVar30);
    if ((1 < uVar33) && (pauVar35 = pauVar17, pauVar30 <= pauVar17)) {
      pauVar35 = (undefined1 (*) [16])((uint)pauVar17 % (uint)pauVar30);
    }
    puVar31 = *(undefined4 **)(**(undefined1 (**) [16])*pauStack_24 + (int)pauVar35 * 4);
    if ((puVar31 != (undefined4 *)0x0) &&
       (pauVar19 = (undefined1 (*) [16])*puVar31, pauVar19 != (undefined1 (*) [16])0x0)) {
      do {
        pauVar41 = *(undefined1 (**) [16])(*pauVar19 + 4);
        if (pauVar17 == pauVar41) {
          bVar2 = -1 < (char)pauVar19[1][3] >> 7;
          iVar18 = *(int *)(*pauVar19 + 0xc);
          if (bVar2) {
            iVar18 = (int)(char)pauVar19[1][3];
          }
          if (iVar18 == iVar49) {
            param1_01 = *(undefined1 **)(*pauVar19 + 8);
            if (bVar2) {
              param1_01 = *pauVar19 + 8;
            }
            iVar18 = unnamed_function_14743(param1_01,pppppppuVar7,iVar49);
            if (iVar18 == 0) {
              uVar26 = 0;
              goto code_r0x802e3c14;
            }
          }
        }
        else {
          if (uVar33 < 2) {
            pauVar41 = (undefined1 (*) [16])((uint)pauVar41 & (uint)(pauVar30[-1] + 0xf));
          }
          else if (pauVar30 <= pauVar41) {
            pauVar41 = (undefined1 (*) [16])((uint)pauVar41 % (uint)pauVar30);
          }
          if (pauVar35 != pauVar41) break;
        }
        pauVar19 = *(undefined1 (**) [16])*pauVar19;
      } while (pauVar19 != (undefined1 (*) [16])0x0);
    }
  }
  pauVar19 = (undefined1 (*) [16])export::_Znwm(0x24);
  *(undefined1 (**) [16])(*pauVar19 + 4) = pauVar17;
  *(undefined4 *)*pauVar19 = 0;
  if (*(char *)((int)pppppppuStack_4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (*pauVar19 + 8,*pppppppuStack_4,pppppppuStack_4[1]);
  }
  else {
    *(undefined8 *******)pauVar19[1] = pppppppuStack_4[2];
    *(undefined8 *)(*pauVar19 + 8) = *(undefined8 *)pppppppuStack_4;
  }
  *(undefined1 (*) [16])(pauVar19[1] + 4) = ZEXT816(0);
  fVar32 = (float)(**(undefined1 (**) [16])((int)*pauVar10 + 0xc) + 1);
  if ((float)*(undefined1 (**) [16])pauVar10[1] * (float)pauVar30 < fVar32) {
    pauVar35 = (undefined1 (*) [16])
               ((uint)(((uint)pauVar30 & (uint)(pauVar30[-1] + 0xf)) != 0 ||
                      pauVar30 < (undefined1 (*) [16])0x3) | (int)pauVar30 << 1);
    pauVar30 = (undefined1 (*) [16])(int)CEIL(fVar32 / (float)*(undefined1 (**) [16])pauVar10[1]);
    if (pauVar35 <= pauVar30) {
      pauVar35 = pauVar30;
    }
    if (pauVar35 == (undefined1 (*) [16])0x1) {
      pauVar35 = (undefined1 (*) [16])0x2;
    }
    else if (((uint)pauVar35 & (uint)(pauVar35[-1] + 0xf)) != 0) {
      pauVar35 = (undefined1 (*) [16])export::_ZNSt3__212__next_primeEm(pauVar35);
    }
    pauVar30 = *(undefined1 (**) [16])((int)*pauVar10 + 4);
    if (pauVar30 < pauVar35) {
code_r0x802e3b3b:
      unnamed_function_207(pauVar10,pauVar35);
    }
    else if (pauVar35 < pauVar30) {
      uVar33 = (uint)CEIL((float)*(undefined1 (**) [16])((int)*pauVar10 + 0xc) /
                          (float)*(undefined1 (**) [16])pauVar10[1]);
      uVar26 = (undefined1)uVar33;
      uVar45 = (undefined1)(uVar33 >> 8);
      uVar47 = (undefined1)(uVar33 >> 0x10);
      uVar48 = (undefined1)(uVar33 >> 0x18);
      if ((pauVar30 < (undefined1 (*) [16])0x3) || (uVar15 = popcnt(pauVar30), 1 < uVar15)) {
        uVar20 = export::_ZNSt3__212__next_primeEm(uVar33);
        uVar26 = (undefined1)uVar20;
        uVar45 = (undefined1)((uint)uVar20 >> 8);
        uVar47 = (undefined1)((uint)uVar20 >> 0x10);
        uVar48 = (undefined1)((uint)uVar20 >> 0x18);
      }
      else {
        iVar49 = clz(uVar33 - 1);
        iVar49 = 1 << (0x20U - iVar49 & 0x1f);
        if (1 < uVar33) {
          uVar26 = (undefined1)iVar49;
          uVar45 = (undefined1)((uint)iVar49 >> 8);
          uVar47 = (undefined1)((uint)iVar49 >> 0x10);
          uVar48 = (undefined1)((uint)iVar49 >> 0x18);
        }
      }
      if (pauVar35 <= (undefined1 (*) [16])CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar45,uVar26)))
         ) {
        pauVar35 = (undefined1 (*) [16])CONCAT13(uVar48,CONCAT12(uVar47,CONCAT11(uVar45,uVar26)));
      }
      if (pauVar35 < pauVar30) goto code_r0x802e3b3b;
    }
    pauVar30 = *(undefined1 (**) [16])((int)*pauVar10 + 4);
    if (((uint)pauVar30 & (uint)(pauVar30[-1] + 0xf)) == 0) {
      pauVar35 = (undefined1 (*) [16])((uint)pauVar17 & (uint)(pauVar30[-1] + 0xf));
    }
    else {
      pauVar35 = pauVar17;
      if (pauVar30 <= pauVar17) {
        pauVar35 = (undefined1 (*) [16])((uint)pauVar17 % (uint)pauVar30);
      }
    }
  }
  pauVar17 = *(undefined1 (**) [16])*pauVar10;
  puVar31 = (undefined4 *)(*pauVar17 + (int)pauVar35 * 4);
  puVar34 = (undefined4 *)*puVar31;
  if (puVar34 == (undefined4 *)0x0) {
    *(undefined1 (**) [16])*pauVar19 = *(undefined1 (**) [16])((int)*pauVar10 + 8);
    *(undefined1 (**) [16])((int)*pauVar10 + 8) = pauVar19;
    *puVar31 = (undefined1 (**) [16])((int)*pauVar10 + 8);
    if (*(int *)*pauVar19 != 0) {
      pauVar35 = *(undefined1 (**) [16])(*(int *)*pauVar19 + 4);
      if (((uint)pauVar30 & (uint)(pauVar30[-1] + 0xf)) == 0) {
        pauVar35 = (undefined1 (*) [16])((uint)(pauVar30[-1] + 0xf) & (uint)pauVar35);
      }
      else if (pauVar30 <= pauVar35) {
        pauVar35 = (undefined1 (*) [16])((uint)pauVar35 % (uint)pauVar30);
      }
      *(undefined1 (**) [16])(*pauVar17 + (int)pauVar35 * 4) = pauVar19;
    }
  }
  else {
    *(undefined4 *)*pauVar19 = *puVar34;
    *puVar34 = pauVar19;
  }
  *(undefined1 (**) [16])((int)*pauVar10 + 0xc) =
       (undefined1 (*) [16])(**(undefined1 (**) [16])((int)*pauVar10 + 0xc) + 1);
  uVar26 = 1;
code_r0x802e3c14:
  uStack_18 = CONCAT44(CONCAT31(uStack_18._5_3_,uVar26),pauVar19);
  pauVar19[2][0] = uVar13;
  *(int *)(pauVar19[1] + 0xc) = iVar40;
  *(int *)(pauVar19[1] + 8) = iVar14;
  pauVar19[1][4] = uVar12;
  (*param1)[0xc] = uVar13;
  *(int *)(*param1 + 8) = iVar40;
  *(int *)(*param1 + 4) = iVar14;
  (*param1)[0] = uVar12;
  if ((int)uVar11 < 0) {
    unnamed_function_14769(param1_00);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  piVar9 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar14 = piVar9[2];
    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
code_r0x802e3ced:
  if (cStack_25 < '\0') {
    unnamed_function_14769(pppppppuStack_30);
  }
  return;
}



/* F2839   WASM index 2839  Address 0x802e3d11 */

int unnamed_function_2839(undefined4 *param1,char *param2,int param3,int *param4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  
  iVar3 = -1;
  iVar4 = unnamed_function_14745(param2);
  bVar2 = -1 < *(char *)((int)param1 + 0xb);
  uVar15 = param1[1];
  if (bVar2) {
    uVar15 = (int)*(char *)((int)param1 + 0xb);
  }
  if ((uint)(iVar4 + param3) <= uVar15) {
    puVar7 = (undefined4 *)*param1;
    if (bVar2) {
      puVar7 = param1;
    }
    pcVar10 = (char *)((int)puVar7 + param3);
    iVar16 = param3;
    while (iVar3 = param3, pcVar11 = param2, pcVar12 = pcVar10, iVar8 = iVar4, iVar4 != 0) {
      while( true ) {
        cVar1 = *pcVar12;
        cVar6 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar6 = cVar1;
        }
        cVar1 = *pcVar11;
        cVar14 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar14 = cVar1;
        }
        if (cVar6 != cVar14) break;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
        iVar8 = iVar8 + -1;
        iVar3 = iVar16;
        if (iVar8 == 0) goto code_r0x802e3de8;
      }
      pcVar10 = pcVar10 + 1;
      iVar16 = iVar16 + 1;
      iVar3 = -1;
      if (uVar15 < (uint)(iVar16 + iVar4)) break;
    }
  }
code_r0x802e3de8:
  puVar7 = (undefined4 *)*param1;
  if (bVar2) {
    puVar7 = param1;
  }
code_r0x802e3e11:
  do {
    iVar16 = iVar3;
    iVar8 = iVar16 + 1;
    if (iVar8 == 0) {
      return iVar16;
    }
    if (iVar8 == 1) {
code_r0x802e3ea5:
      *param4 = iVar16;
      return iVar16 + iVar4;
    }
    cVar1 = *(char *)((int)puVar7 + iVar16 + -1);
    bVar2 = cVar1 == '\n' || cVar1 == '\r';
    if ((cVar1 != '\n') && (((iVar3 = iVar16, cVar1 == '\v' || (cVar1 == '\f')) || (cVar1 != '\r')))
       ) {
      do {
        uVar9 = (uint)*(byte *)((int)puVar7 + iVar3 + -1);
        if (4 < uVar9 - 9 && uVar9 != 0x20) goto code_r0x802e3eb8;
        if (iVar3 == 1) goto code_r0x802e3ea5;
        iVar5 = iVar3 + -2;
        iVar3 = iVar3 + -1;
        cVar1 = *(char *)((int)puVar7 + iVar5);
      } while ((cVar1 != '\n') && (((cVar1 == '\v' || (cVar1 == '\f')) || (cVar1 != '\r'))));
      bVar2 = cVar1 == '\n' || cVar1 == '\r';
    }
    if (bVar2) goto code_r0x802e3ea5;
code_r0x802e3eb8:
    iVar5 = unnamed_function_14745(param2);
    iVar3 = -1;
    if ((uint)(iVar5 + iVar8) <= uVar15) {
      pcVar10 = (char *)((int)puVar7 + iVar16 + 1);
      iVar16 = iVar8;
      while (iVar3 = iVar8, pcVar11 = param2, pcVar12 = pcVar10, iVar13 = iVar5, iVar5 != 0) {
        while( true ) {
          cVar1 = *pcVar12;
          cVar6 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar6 = cVar1;
          }
          cVar1 = *pcVar11;
          cVar14 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar14 = cVar1;
          }
          if (cVar6 != cVar14) break;
          pcVar11 = pcVar11 + 1;
          pcVar12 = pcVar12 + 1;
          iVar13 = iVar13 + -1;
          iVar3 = iVar16;
          if (iVar13 == 0) goto code_r0x802e3e11;
        }
        pcVar10 = pcVar10 + 1;
        iVar16 = iVar16 + 1;
        iVar3 = -1;
        if (uVar15 < (uint)(iVar16 + iVar5)) break;
      }
    }
  } while( true );
}



/* F2840   WASM index 2840  Address 0x802e3f70 */

void unnamed_function_2840(undefined1 (*param1) [16],int param2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*param1_00) [16];
  double *pdVar7;
  int iVar8;
  undefined4 param1_01;
  int iVar9;
  int *piVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  uint uVar14;
  int *piVar15;
  longlong ****pppplVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  longlong ***ppplStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar17 = 0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar10 = *(int **)(param2 + 0x1c);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x1786ec;
    }
    if (piVar10[1] != 0) {
      iVar8 = piVar10[1] * 0x30;
      piVar10 = (int *)*piVar10;
      do {
        plVar13 = (longlong *)*piVar10;
        iVar18 = (int)*(char *)((int)plVar13 + 0xb);
        iVar9 = *(int *)((int)plVar13 + 4);
        if (-1 < iVar18) {
          iVar9 = iVar18;
        }
        if (iVar9 == 0x11) {
          plVar11 = *(longlong **)plVar13;
          if (-1 < iVar18) {
            plVar11 = plVar13;
          }
          if ((*plVar11 == 0x5064657661535f6d && (char)plVar11[2] == 's') &&
              plVar11[1] == 0x6569747265706f72) {
            pdVar7 = (double *)(piVar10 + 2);
            goto code_r0x802e403f;
          }
        }
        piVar10 = piVar10 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar7 = (double *)unnamed_function_2521();
code_r0x802e403f:
  cVar1 = *(char *)((int)pdVar7 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar7 || *pdVar7 < 0.0) {
code_r0x802e4119:
        param1_01 = unnamed_function_2521();
        iVar8 = unnamed_function_2524(param1_01);
        goto code_r0x802e4120;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          piVar10 = *(int **)((int)pdVar7 + 0x1c);
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x1786ec;
          }
          if (piVar10[1] != 0) {
            iVar8 = piVar10[1] * 0x30;
            puVar12 = (undefined4 *)*piVar10;
            do {
              plVar13 = (longlong *)*puVar12;
              iVar18 = (int)*(char *)((int)plVar13 + 0xb);
              iVar9 = *(int *)((int)plVar13 + 4);
              if (-1 < iVar18) {
                iVar9 = iVar18;
              }
              if (iVar9 == 8) {
                plVar11 = *(longlong **)plVar13;
                if (-1 < iVar18) {
                  plVar11 = plVar13;
                }
                if (*plVar11 == 0x73726f6c6f435f6d) {
                  iVar8 = unnamed_function_2524(puVar12 + 2);
                  goto code_r0x802e4120;
                }
              }
              puVar12 = puVar12 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        goto code_r0x802e4119;
      }
      iVar8 = *(int *)((int)pdVar7 + 0x14);
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar8 + 4);
        if (-1 < *(char *)(iVar8 + 0xb)) {
          iVar9 = (int)*(char *)(iVar8 + 0xb);
        }
        if (iVar9 != 0) goto code_r0x802e4119;
      }
    }
  }
  iVar8 = unnamed_function_2521();
code_r0x802e4120:
  auVar4._8_8_ = 0x3ff0000000000000;
  auVar4._0_8_ = 0x3ff0000000000000;
  param1[2] = auVar4;
  auVar5._8_8_ = 0x3ff0000000000000;
  auVar5._0_8_ = 0x3ff0000000000000;
  param1[1] = auVar5;
  auVar6._8_8_ = 0x3ff0000000000000;
  auVar6._0_8_ = 0x3ff0000000000000;
  *param1 = auVar6;
  *(undefined8 *)param1[3] = 0;
  *(undefined1 (*) [16])(param1[3] + 8) = ZEXT816(0);
  do {
    bVar2 = *(byte *)(iVar8 + 0x24);
    if (bVar2 == 5) {
      if (*(int *)(iVar8 + 0x20) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(uint *)(*(int *)(iVar8 + 0x20) + 4);
      }
    }
    else if (bVar2 < 6) {
      uVar14 = 0;
      if ((bVar2 == 2) && (iVar9 = *(int *)(iVar8 + 0x14), uVar14 = 0, iVar9 != 0)) {
        uVar14 = *(uint *)(iVar9 + 4);
        if (-1 < *(char *)(iVar9 + 0xb)) {
          uVar14 = (int)*(char *)(iVar9 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar8 + 0x18) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(uint *)(*(int *)(iVar8 + 0x18) + 8) & 0x7fffffff;
      }
      uVar14 = uVar14 >> (*(byte *)((char)bVar2 + 0x18bbba) & 0x1f);
    }
    if (uVar14 <= uVar17) {
      return;
    }
    if (((bVar2 == 5) && (piVar10 = *(int **)(iVar8 + 0x20), piVar10 != (int *)0x0)) &&
       (uVar17 < (uint)piVar10[1])) {
      iVar9 = *piVar10 + uVar17 * 0x28;
    }
    else {
      iVar9 = unnamed_function_2521();
    }
    if (*(char *)(iVar9 + 0x24) == '\x04') {
      piVar10 = *(int **)(iVar9 + 0x1c);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x1786ec;
      }
      if (piVar10[1] != 0) {
        iVar9 = piVar10[1] * 0x30;
        piVar10 = (int *)*piVar10;
        do {
          piVar15 = (int *)*piVar10;
          iVar20 = (int)*(char *)((int)piVar15 + 0xb);
          iVar18 = piVar15[1];
          if (-1 < iVar20) {
            iVar18 = iVar20;
          }
          if (iVar18 == 5) {
            piVar19 = (int *)*piVar15;
            if (-1 < iVar20) {
              piVar19 = piVar15;
            }
            if (*piVar19 == 0x73726966 && (char)piVar19[1] == 't') {
              piVar10 = piVar10 + 2;
              goto code_r0x802e42fb;
            }
          }
          piVar10 = piVar10 + 0xc;
          iVar9 = iVar9 + -0x30;
        } while (iVar9 != 0);
      }
    }
    piVar10 = (int *)unnamed_function_2521();
code_r0x802e42fb:
    unnamed_function_2841(&ppplStack_c,piVar10);
    if (((*(char *)(iVar8 + 0x24) == '\x05') &&
        (piVar10 = *(int **)(iVar8 + 0x20), piVar10 != (int *)0x0)) && (uVar17 < (uint)piVar10[1]))
    {
      iVar9 = *piVar10 + uVar17 * 0x28;
    }
    else {
      iVar9 = unnamed_function_2521();
    }
    if (*(char *)(iVar9 + 0x24) == '\x04') {
      piVar10 = *(int **)(iVar9 + 0x1c);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x1786ec;
      }
      if (piVar10[1] != 0) {
        iVar9 = piVar10[1] * 0x30;
        piVar10 = (int *)*piVar10;
        do {
          piVar15 = (int *)*piVar10;
          iVar20 = (int)*(char *)((int)piVar15 + 0xb);
          iVar18 = piVar15[1];
          if (-1 < iVar20) {
            iVar18 = iVar20;
          }
          if (iVar18 == 6) {
            piVar19 = (int *)*piVar15;
            if (-1 < iVar20) {
              piVar19 = piVar15;
            }
            if (*piVar19 == 0x6f636573 && (short)piVar19[1] == 0x646e) {
              pdVar7 = (double *)(piVar10 + 2);
              goto code_r0x802e43d7;
            }
          }
          piVar10 = piVar10 + 0xc;
          iVar9 = iVar9 + -0x30;
        } while (iVar9 != 0);
      }
    }
    pdVar7 = (double *)unnamed_function_2521();
code_r0x802e43d7:
    cVar1 = *(char *)((int)pdVar7 + 0x24);
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        if (0.0 < *pdVar7 || *pdVar7 < 0.0) {
code_r0x802e442c:
          bVar3 = -1 < cStack_1;
          iVar9 = iStack_8;
          if (bVar3) {
            iVar9 = (int)cStack_1;
          }
          if (iVar9 == 6) {
            pppplVar16 = (longlong ****)ppplStack_c;
            if (bVar3) {
              pppplVar16 = &ppplStack_c;
            }
            param1_00 = param1;
            if (*pppplVar16 == (longlong ***)0x6c6f435f && *(short *)(pppplVar16 + 1) == 0x726f) {
code_r0x802e44d2:
              unnamed_function_2842(param1_00,pdVar7);
            }
          }
          else if (((iVar9 != 7) && (iVar9 != 8)) && (iVar9 == 9)) {
            pppplVar16 = (longlong ****)ppplStack_c;
            if (bVar3) {
              pppplVar16 = &ppplStack_c;
            }
            param1_00 = (undefined1 (*) [16])(param1[1] + 8);
            if ((*(longlong *)pppplVar16 == 0x6f6c6f43626d415f && *(char *)(pppplVar16 + 2) == 'r')
               || (param1_00 = param1 + 3,
                  *(longlong *)pppplVar16 == 0x6f697373696d455f && *(char *)(pppplVar16 + 2) == 'n')
               ) goto code_r0x802e44d2;
          }
        }
      }
      else {
        if (cVar1 != '\x02') goto code_r0x802e442c;
        iVar9 = *(int *)((int)pdVar7 + 0x14);
        if (iVar9 != 0) {
          iVar18 = *(int *)(iVar9 + 4);
          if (-1 < *(char *)(iVar9 + 0xb)) {
            iVar18 = (int)*(char *)(iVar9 + 0xb);
          }
          if (iVar18 != 0) goto code_r0x802e442c;
        }
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(ppplStack_c);
    }
    uVar17 = uVar17 + 1;
  } while( true );
}



/* F2841   WASM index 2841  Address 0x802e4508 */

void unnamed_function_2841(undefined8 *param1,double *param2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  
  cVar1 = *(char *)((int)param2 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *param2 || *param2 < 0.0) {
code_r0x802e4649:
        if (*(char *)((int)param2 + 0x24) != '\x02') {
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
          return;
        }
        puVar8 = *(undefined8 **)((int)param2 + 0x14);
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)0x1786f8;
        }
        if (-1 < *(char *)((int)puVar8 + 0xb)) {
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar8 + 1);
          *param1 = *puVar8;
          return;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        return;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          piVar4 = *(int **)((int)param2 + 0x1c);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x1786ec;
          }
          if (piVar4[1] != 0) {
            iVar5 = piVar4[1] * 0x30;
            puVar6 = (undefined4 *)*piVar4;
            puVar2 = puVar6;
            iVar3 = iVar5;
            do {
              piVar4 = (int *)*puVar2;
              iVar9 = (int)*(char *)((int)piVar4 + 0xb);
              iVar10 = piVar4[1];
              if (-1 < iVar9) {
                iVar10 = iVar9;
              }
              if (iVar10 == 4) {
                piVar7 = (int *)*piVar4;
                if (-1 < iVar9) {
                  piVar7 = piVar4;
                }
                if (*piVar7 == 0x656d616e) goto code_r0x802e45df;
              }
              puVar2 = puVar2 + 0xc;
              iVar3 = iVar3 + -0x30;
            } while (iVar3 != 0);
          }
        }
        goto code_r0x802e4649;
      }
      iVar3 = *(int *)((int)param2 + 0x14);
      if (iVar3 != 0) {
        iVar5 = *(int *)(iVar3 + 4);
        if (-1 < *(char *)(iVar3 + 0xb)) {
          iVar5 = (int)*(char *)(iVar3 + 0xb);
        }
        if (iVar5 != 0) goto code_r0x802e4649;
      }
    }
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
code_r0x802e45df:
  do {
    piVar4 = (int *)*puVar6;
    iVar10 = (int)*(char *)((int)piVar4 + 0xb);
    iVar3 = piVar4[1];
    if (-1 < iVar10) {
      iVar3 = iVar10;
    }
    if (iVar3 == 4) {
      piVar7 = (int *)*piVar4;
      if (-1 < iVar10) {
        piVar7 = piVar4;
      }
      if (*piVar7 == 0x656d616e) {
        param2 = (double *)(puVar6 + 2);
        goto code_r0x802e4649;
      }
    }
    puVar6 = puVar6 + 0xc;
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  param2 = (double *)unnamed_function_2521();
  goto code_r0x802e4649;
}



/* F2842   WASM index 2842  Address 0x802e46a4 */

void unnamed_function_2842(undefined8 *param1,int param2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar6 = *(undefined4 **)(param2 + 0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x1786ec;
    }
    if (puVar6[1] != 0) {
      iVar7 = puVar6[1] * 0x30;
      puVar6 = (undefined4 *)*puVar6;
      do {
        pcVar8 = (char *)*puVar6;
        iVar12 = (int)pcVar8[0xb];
        iVar4 = *(int *)(pcVar8 + 4);
        if (-1 < iVar12) {
          iVar4 = iVar12;
        }
        if (iVar4 == 1) {
          pcVar5 = *(char **)pcVar8;
          if (-1 < iVar12) {
            pcVar5 = pcVar8;
          }
          if (*pcVar5 == 'r') {
            uVar9 = *(undefined8 *)(puVar6 + 2);
            cVar2 = *(char *)(puVar6 + 0xb);
            goto code_r0x802e4767;
          }
        }
        puVar6 = puVar6 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar9 = *puVar3;
  cVar2 = *(char *)((int)puVar3 + 0x24);
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x802e4767:
    puVar6 = *(undefined4 **)(param2 + 0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x1786ec;
    }
    if (puVar6[1] != 0) {
      iVar7 = puVar6[1] * 0x30;
      puVar6 = (undefined4 *)*puVar6;
      do {
        pcVar8 = (char *)*puVar6;
        iVar12 = (int)pcVar8[0xb];
        iVar4 = *(int *)(pcVar8 + 4);
        if (-1 < iVar12) {
          iVar4 = iVar12;
        }
        if (iVar4 == 1) {
          pcVar5 = *(char **)pcVar8;
          if (-1 < iVar12) {
            pcVar5 = pcVar8;
          }
          if (*pcVar5 == 'g') {
            uVar10 = *(undefined8 *)(puVar6 + 2);
            cVar1 = *(char *)(puVar6 + 0xb);
            goto code_r0x802e4807;
          }
        }
        puVar6 = puVar6 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar10 = *puVar3;
  cVar1 = *(char *)((int)puVar3 + 0x24);
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x802e4807:
    puVar6 = *(undefined4 **)(param2 + 0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x1786ec;
    }
    if (puVar6[1] != 0) {
      iVar7 = puVar6[1] * 0x30;
      puVar6 = (undefined4 *)*puVar6;
      do {
        pcVar8 = (char *)*puVar6;
        iVar12 = (int)pcVar8[0xb];
        iVar4 = *(int *)(pcVar8 + 4);
        if (-1 < iVar12) {
          iVar4 = iVar12;
        }
        if (iVar4 == 1) {
          pcVar5 = *(char **)pcVar8;
          if (-1 < iVar12) {
            pcVar5 = pcVar8;
          }
          if (*pcVar5 == 'b') {
            puVar3 = (undefined8 *)(puVar6 + 2);
            goto code_r0x802e4880;
          }
        }
        puVar6 = puVar6 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
code_r0x802e4880:
  uVar11 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar11 = 0x7ff8000000000000;
  }
  param1[2] = uVar11;
  if (cVar1 != '\x01') {
    uVar10 = 0x7ff8000000000000;
  }
  param1[1] = uVar10;
  if (cVar2 != '\x01') {
    uVar9 = 0x7ff8000000000000;
  }
  *param1 = uVar9;
  return;
}



/* F2843   WASM index 2843  Address 0x802e48c9 */

void unnamed_function_2843(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar3 = *(int *)(param1 + 0x1ec);
  iVar4 = *(int *)(param1 + 0x1e8);
  iVar5 = *(int *)(param1 + 0x1e4);
  puVar14 = *(uint **)(param1 + 0x1f0);
  iVar12 = iVar5;
  if (*puVar14 != 0) {
    iVar5 = (**(code **)((ulonglong)*puVar14 * 4))(iVar5);
    iVar12 = iVar5;
    if (*puVar14 != 0) {
      iVar12 = (**(code **)((ulonglong)*puVar14 * 4))(iVar5);
    }
  }
  uVar6 = puVar14[1];
  piVar1 = (int *)export::_Znwm(0x14);
  piVar1[2] = iVar4;
  piVar1[1] = iVar12;
  *(undefined4 *)(param1 + 0x1ec) = 0xc0e;
  uVar7 = *(undefined4 *)(param1 + 0x1e4);
  *(int **)(param1 + 0x1e4) = piVar1;
  piVar1[4] = (int)puVar14;
  piVar1[3] = iVar3;
  *piVar1 = param1;
  iVar3 = *(int *)(param1 + 0x1f0);
  *(undefined4 *)(param1 + 0x1f0) = 0x18ba30;
  uVar8 = *(uint *)(iVar3 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(uVar7);
  }
  puVar15 = (uint *)0x1743cc;
  if (uVar6 == 0) {
    puVar15 = puVar14;
  }
  if (puVar15[1] != 0) {
    (**(code **)((ulonglong)puVar15[1] * 4))(iVar12);
    if (puVar15[1] != 0) {
      (**(code **)((ulonglong)puVar15[1] * 4))(iVar12);
    }
  }
  uVar9 = *(undefined4 *)(param1 + 0x1fc);
  uVar10 = *(undefined4 *)(param1 + 0x1f8);
  uVar11 = *(undefined4 *)(param1 + 500);
  puVar15 = *(uint **)(param1 + 0x200);
  uVar7 = uVar11;
  if (*puVar15 != 0) {
    uVar11 = (**(code **)((ulonglong)*puVar15 * 4))(uVar11);
    uVar7 = uVar11;
    if (*puVar15 != 0) {
      uVar7 = (**(code **)((ulonglong)*puVar15 * 4))(uVar11);
    }
  }
  uVar6 = puVar15[1];
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  puVar2[1] = uVar10;
  *puVar2 = uVar7;
  *(undefined4 *)(param1 + 0x1fc) = 0xc0f;
  uVar10 = *(undefined4 *)(param1 + 500);
  *(undefined4 **)(param1 + 500) = puVar2;
  puVar2[3] = puVar15;
  puVar2[2] = uVar9;
  iVar12 = *(int *)(param1 + 0x200);
  *(undefined4 *)(param1 + 0x200) = 0x18ba40;
  uVar8 = *(uint *)(iVar12 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(uVar10);
  }
  puVar13 = (uint *)0x1743cc;
  if (uVar6 == 0) {
    puVar13 = puVar15;
  }
  if (puVar13[1] != 0) {
    (**(code **)((ulonglong)puVar13[1] * 4))(uVar7);
    if (puVar13[1] != 0) {
      (**(code **)((ulonglong)puVar13[1] * 4))(uVar7);
    }
  }
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xd) = 0;
  *puStack_20 = CONCAT35(uRam0013c8a2,uRam0013c89d);
  *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam0013c8a5,uRam0013c8a2);
  lStack_1c = -0x7fffffeffffffff3;
  iStack_4 = param1 + 0xd4;
  ppuStack_10 = &puStack_20;
  unnamed_function_605(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (lStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  if (puVar15[1] != 0) {
    (**(code **)((ulonglong)puVar15[1] * 4))(uVar11);
  }
  if (puVar14[1] != 0) {
    (**(code **)((ulonglong)puVar14[1] * 4))(iVar5);
  }
  return;
}



/* F2844   WASM index 2844  Address 0x802e4b48 */

/* WARNING: Removing unreachable block (ram,0x802e5d68) */

void unnamed_function_2844(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  undefined8 *****pppppuVar4;
  int *piVar5;
  int *piVar6;
  undefined4 param2_00;
  int *piVar7;
  int *piVar8;
  undefined8 *puVar9;
  ulonglong *param2_01;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint param1_00;
  ulonglong *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  ulonglong *param1_01;
  uint uVar18;
  undefined8 *****pppppuVar19;
  int iVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 ****ppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 ****ppppuStack_10;
  uint uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  iVar20 = 0;
  iVar23 = 0;
  uVar15 = 0;
  piVar5 = (int *)*param1;
  if (*(char *)(piVar5[4] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)piVar5[3] * 4))(piVar5 + 1,param2);
  }
  iVar1 = unnamed_function_7532();
  piVar6 = (int *)(iVar1 + 4);
  param2_00 = *(undefined4 *)(param2 + 0x18);
  piVar7 = *(int **)(iVar1 + 4);
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xb < uVar17) {
          uVar11 = 0xc;
        }
        iVar20 = unnamed_function_14743(piVar8,0x12fa30,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xc) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e4c3d;
          }
          goto code_r0x802e4c34;
        }
        if (0xb < uVar17) goto code_r0x802e4bee;
code_r0x802e4c29:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e4c34;
      }
      if (iVar20 < 1) goto code_r0x802e4c29;
code_r0x802e4bee:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e4c34:
    iVar20 = 0;
    iVar23 = 0;
  }
code_r0x802e4c3d:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)(ppppuStack_10 + 3) = 0;
  *(undefined8 *)ppppuStack_10 = uRam0012fa30;
  ppppuStack_10[2] = pppuRam0012fa38;
  uStack_c = 0xc;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar20 = 0;
  iVar23 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xb < uVar17) {
          uVar11 = 0xc;
        }
        iVar20 = unnamed_function_14743(piVar8,0x13925e,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xc) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e4dd4;
          }
          goto code_r0x802e4dcb;
        }
        if (0xb < uVar17) goto code_r0x802e4d85;
code_r0x802e4dc0:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e4dcb;
      }
      if (iVar20 < 1) goto code_r0x802e4dc0;
code_r0x802e4d85:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e4dcb:
    iVar20 = 0;
    iVar23 = 0;
  }
code_r0x802e4dd4:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)(ppppuStack_10 + 3) = 0;
  *(undefined8 *)ppppuStack_10 = uRam0013925e;
  ppppuStack_10[2] = pppuRam00139266;
  uStack_c = 0xc;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar20 = 0;
  iVar23 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xd < uVar17) {
          uVar11 = 0xe;
        }
        iVar20 = unnamed_function_14743(piVar8,0x12f743,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xe) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e4f6b;
          }
          goto code_r0x802e4f62;
        }
        if (0xd < uVar17) goto code_r0x802e4f1c;
code_r0x802e4f57:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e4f62;
      }
      if (iVar20 < 1) goto code_r0x802e4f57;
code_r0x802e4f1c:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e4f62:
    iVar20 = 0;
    iVar23 = 0;
  }
code_r0x802e4f6b:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppuStack_10 + 0xe) = 0;
  *(ulonglong *)ppppuStack_10 = CONCAT26(uRam0012f749,uRam0012f743);
  *(ulonglong *)((int)ppppuStack_10 + 6) = CONCAT62(uRam0012f74b,uRam0012f749);
  uStack_c = 0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar20 = 0;
  iVar23 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (10 < uVar17) {
          uVar11 = 0xb;
        }
        iVar20 = unnamed_function_14743(piVar8,0x147473,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xb) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e5102;
          }
          goto code_r0x802e50f9;
        }
        if (10 < uVar17) goto code_r0x802e50b3;
code_r0x802e50ee:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e50f9;
      }
      if (iVar20 < 1) goto code_r0x802e50ee;
code_r0x802e50b3:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e50f9:
    iVar20 = 0;
    iVar23 = 0;
  }
code_r0x802e5102:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppuStack_10 + 0xb) = 0;
  *(ulonglong *)ppppuStack_10 = CONCAT17((undefined1)uRam0014747a,uRam00147473);
  *(undefined4 *)((int)ppppuStack_10 + 7) = uRam0014747a;
  uStack_c = 0xb;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar20 = 0;
  iVar23 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xd < uVar17) {
          uVar11 = 0xe;
        }
        iVar20 = unnamed_function_14743(piVar8,0x1413b4,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xe) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e5299;
          }
          goto code_r0x802e5290;
        }
        if (0xd < uVar17) goto code_r0x802e524a;
code_r0x802e5285:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e5290;
      }
      if (iVar20 < 1) goto code_r0x802e5285;
code_r0x802e524a:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e5290:
    iVar20 = 0;
    iVar23 = 0;
  }
code_r0x802e5299:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppuStack_10 + 0xe) = 0;
  *(ulonglong *)ppppuStack_10 = CONCAT26(uRam001413ba,uRam001413b4);
  *(ulonglong *)((int)ppppuStack_10 + 6) = CONCAT62(uRam001413bc,uRam001413ba);
  uStack_c = 0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar23 = 0;
  iVar20 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xc < uVar17) {
          uVar11 = 0xd;
        }
        iVar20 = unnamed_function_14743(piVar8,0x137511,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xd) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e5430;
          }
          goto code_r0x802e5427;
        }
        if (0xc < uVar17) goto code_r0x802e53e1;
code_r0x802e541c:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e5427;
      }
      if (iVar20 < 1) goto code_r0x802e541c;
code_r0x802e53e1:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e5427:
    iVar23 = 0;
    iVar20 = 0;
  }
code_r0x802e5430:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppuStack_10 + 0xd) = 0;
  *(ulonglong *)ppppuStack_10 = CONCAT35(uRam00137516,uRam00137511);
  *(ulonglong *)((int)ppppuStack_10 + 5) = CONCAT53(uRam00137519,uRam00137516);
  uStack_c = 0xd;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar23 = 0;
  iVar20 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xc < uVar17) {
          uVar11 = 0xd;
        }
        iVar20 = unnamed_function_14743(piVar8,0x1424a3,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xd) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e55c7;
          }
          goto code_r0x802e55be;
        }
        if (0xc < uVar17) goto code_r0x802e5578;
code_r0x802e55b3:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e55be;
      }
      if (iVar20 < 1) goto code_r0x802e55b3;
code_r0x802e5578:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e55be:
    iVar23 = 0;
    iVar20 = 0;
  }
code_r0x802e55c7:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppuStack_10 + 0xd) = 0;
  *(ulonglong *)ppppuStack_10 = CONCAT35(uRam001424a8,uRam001424a3);
  *(ulonglong *)((int)ppppuStack_10 + 5) = CONCAT53(uRam001424ab,uRam001424a8);
  uStack_c = 0xd;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar23 = 0;
  iVar20 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (0xb < uVar17) {
          uVar11 = 0xc;
        }
        iVar20 = unnamed_function_14743(piVar8,0x142092,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 0xc) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e575e;
          }
          goto code_r0x802e5755;
        }
        if (0xb < uVar17) goto code_r0x802e570f;
code_r0x802e574a:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e5755;
      }
      if (iVar20 < 1) goto code_r0x802e574a;
code_r0x802e570f:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e5755:
    iVar23 = 0;
    iVar20 = 0;
  }
code_r0x802e575e:
  ppppuStack_10 = (undefined8 ****)export::_Znwm(0x10);
  *(undefined1 *)(ppppuStack_10 + 3) = 0;
  *(undefined8 *)ppppuStack_10 = uRam00142092;
  ppppuStack_10[2] = pppuRam0014209a;
  uStack_c = 0xc;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  iVar23 = 0;
  iVar20 = 0;
  piVar7 = (int *)*piVar6;
  if (piVar7 != (int *)0x0) {
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
        piVar8 = (int *)piVar7[4];
        if (-1 < (int)uVar11) {
          piVar8 = piVar7 + 4;
        }
        uVar17 = piVar7[5];
        if (-1 < (int)uVar11) {
          uVar17 = uVar11;
        }
        uVar11 = uVar17;
        if (8 < uVar17) {
          uVar11 = 9;
        }
        iVar20 = unnamed_function_14743(piVar8,0x14366e,uVar11);
        if (iVar20 != 0) break;
        if (uVar17 == 9) {
          if (piVar7 != piVar6) {
            iVar20 = piVar7[7];
            iVar23 = piVar7[8];
            if (iVar23 == 0) {
              iVar23 = 0;
            }
            else {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            goto code_r0x802e58f5;
          }
          goto code_r0x802e58ec;
        }
        if (8 < uVar17) goto code_r0x802e58a6;
code_r0x802e58e1:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto code_r0x802e58ec;
      }
      if (iVar20 < 1) goto code_r0x802e58e1;
code_r0x802e58a6:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
code_r0x802e58ec:
    iVar23 = 0;
    iVar20 = 0;
  }
code_r0x802e58f5:
  bStack_5 = '\t';
  uStack_7 = 0;
  ppppuStack_10 = (undefined8 ****)uRam0014366e;
  uStack_c = (uint)((ulonglong)uRam0014366e >> 0x20);
  uStack_8 = uRam00143676;
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x1c) = iVar20;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(int *)((int)(undefined8 *****)uStack_20 + 0x20) = iVar23;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  bStack_5 = '\t';
  uStack_7 = 0;
  ppppuStack_10 = (undefined8 ****)uRam0012fa3d;
  uStack_c = (uint)((ulonglong)uRam0012fa3d >> 0x20);
  uStack_8 = uRam0012fa45;
  uStack_38 = CONCAT44(uStack_38._4_4_,&ppppuStack_10);
  ppppuStack_2c = (undefined8 ****)(*piVar5 + 0xfc);
  unnamed_function_569(&uStack_20,&ppppuStack_2c,&ppppuStack_10,&uStack_38);
  puVar9 = *(undefined8 **)((int)(undefined8 *****)uStack_20 + 0x14);
  piVar5 = *(int **)((int)(undefined8 *****)uStack_20 + 0x18);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  if (puVar9 == (undefined8 *)0x0) {
    uVar16 = 0;
  }
  else {
    uVar15 = puVar9[1];
    uVar16 = *puVar9;
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined8 *)(puVar2 + 8) = uVar15;
  *(undefined8 *)(puVar2 + 6) = uVar16;
  *(undefined1 *)(puVar2 + 4) = 4;
  uStack_6 = 0;
  bStack_5 = 10;
  ppppuStack_10 = (undefined8 ****)uRam0013bfcb;
  uStack_c = (uint)((ulonglong)uRam0013bfcb >> 0x20);
  uStack_8 = (undefined1)uRam0013bfd3;
  uStack_7 = (undefined1)((ushort)uRam0013bfd3 >> 8);
  ppppuStack_2c = (undefined8 ****)&ppppuStack_10;
  unnamed_function_945(&uStack_20,param2_00,&ppppuStack_2c);
  *(undefined4 **)((int)(undefined8 *****)uStack_20 + 0x1c) = puVar2 + 4;
  piVar7 = *(int **)((int)(undefined8 *****)uStack_20 + 0x20);
  *(undefined4 **)((int)(undefined8 *****)uStack_20 + 0x20) = puVar2;
  if ((piVar7 != (int *)0x0) && (iVar20 = piVar7[1], piVar7[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar20 = piVar7[2];
    if ((iVar20 == 0) || (piVar7[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769(ppppuStack_10);
  }
  param2_01 = (ulonglong *)(param2 + 0xc);
  uVar17 = (uint)*(char *)(param2 + 0x17);
  uVar11 = *(uint *)(param2 + 0x10);
  if (-1 < (int)uVar17) {
    uVar11 = uVar17;
  }
  if (0x1c < (int)uVar11) {
    puVar13 = *(ulonglong **)(param2 + 0xc);
    if (-1 < (int)uVar17) {
      puVar13 = param2_01;
    }
    uVar17 = uVar11;
    param1_01 = puVar13;
    while (plVar3 = (longlong *)unnamed_function_14742(param1_01,9,uVar17 - 0x1c),
          plVar3 != (longlong *)0x0) {
      if ((*plVar3 == 0x676172465f6c6709 && *(longlong *)((int)plVar3 + 0xd) == 0x616c63203d20612e)
          && (plVar3[1] == 0x20612e726f6c6f43 &&
             *(longlong *)((int)plVar3 + 0x15) == 0x28746f642028706d)) {
        if (plVar3 != (longlong *)((int)puVar13 + uVar11)) {
          uStack_8 = 0;
          uStack_7 = 0;
          uStack_6 = 0;
          bStack_5 = 0;
          ppppuStack_10 = (undefined8 ****)0x0;
          uStack_c = 0;
          uVar17 = 0xffffffff;
          uVar10 = (int)plVar3 - (int)puVar13;
          if (uVar10 != 0xffffffff) {
            if (uVar10 <= uVar11) {
              iVar20 = unnamed_function_14742(uVar10 + (int)puVar13,10,uVar11 - uVar10);
              uVar17 = iVar20 - (int)puVar13;
              if (iVar20 == 0) {
                uVar17 = 0xffffffff;
              }
            }
            if (uVar10 <= uVar11) {
              uVar11 = uVar10;
            }
            if (0x7fffffee < uVar11) goto code_r0x802e622b;
            if (uVar11 < 0xb) {
              uStack_24 = CONCAT13((char)uVar11,(undefined3)uStack_24);
              pppppuVar4 = &ppppuStack_2c;
            }
            else {
              pppppuVar4 = (undefined8 *****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
              uStack_24 = (uVar11 & 0x7ffffff0) + 0x80000010;
              ppppuStack_2c = (undefined8 ****)pppppuVar4;
              uStack_28 = uVar11;
            }
            if (uVar11 != 0) {
              memory_copy(0,0,uVar11,puVar13,pppppuVar4);
            }
            *(undefined1 *)(uVar11 + (int)pppppuVar4) = 0;
            uVar11 = (uStack_24 & 0x7fffffff) - 1;
            uVar22 = (uint)uStack_24._3_1_;
            uVar10 = uStack_28;
            if (-1 < (int)uVar22) {
              uVar11 = 10;
              uVar10 = uVar22;
            }
            if (uVar11 - uVar10 < 0x636) {
              uVar12 = uVar10 + 0x636;
              if (0x7fffffee < uVar12) goto code_r0x802e622b;
              uVar18 = uVar12;
              if (uVar12 <= uVar11 << 1) {
                uVar18 = uVar11 << 1;
              }
              param1_00 = 0x7ffffff0;
              if (uVar11 < 0x3fffffe8) {
                param1_00 = (uVar18 & 0x7ffffff0) + 0x10;
              }
              pppppuVar4 = (undefined8 *****)export::_Znwm(param1_00);
              if (uVar10 != 0) {
                pppppuVar19 = (undefined8 *****)ppppuStack_2c;
                if (-1 < (int)uVar22) {
                  pppppuVar19 = &ppppuStack_2c;
                }
                memory_copy(0,0,uVar10,pppppuVar19,pppppuVar4);
              }
              memory_copy(0,0,0x636,0x173a1e,uVar10 + (int)pppppuVar4);
              *(undefined1 *)(uVar12 + (int)pppppuVar4) = 0;
              if ((int)uVar22 < 0) {
                unnamed_function_14769(ppppuStack_2c);
              }
              uStack_24 = param1_00 | 0x80000000;
              ppppuStack_2c = (undefined8 ****)pppppuVar4;
              uStack_28 = uVar12;
            }
            else {
              pppppuVar4 = (undefined8 *****)ppppuStack_2c;
              if (-1 < (int)uVar22) {
                pppppuVar4 = &ppppuStack_2c;
              }
              memory_copy(0,0,0x636,0x173a1e,(int)pppppuVar4 + uVar10);
              uVar10 = uVar10 + 0x636;
              uVar11 = uVar10;
              if (-1 < (int)uStack_24) {
                uStack_24 = CONCAT13((char)uVar10,(undefined3)uStack_24) & 0x7fffffff;
                uVar11 = uStack_28;
              }
              uStack_28 = uVar11;
              *(undefined1 *)(uVar10 + (int)pppppuVar4) = 0;
            }
            uStack_18 = uStack_24;
            uStack_20 = CONCAT44(uStack_28,ppppuStack_2c);
            if (uVar17 == 0xffffffff) {
              if (*(char *)(param2 + 0x17) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_38,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
              }
              else {
                uStack_30 = *(int *)(param2 + 0x14);
                uStack_38 = *param2_01;
              }
            }
            else {
              uVar10 = (uint)*(char *)(param2 + 0x17);
              uVar11 = *(uint *)(param2 + 0x10);
              if (-1 < (int)uVar10) {
                uVar11 = uVar10;
              }
              if (uVar11 <= uVar17) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              uVar11 = uVar11 - (uVar17 + 1);
              if (0x7fffffee < uVar11) goto code_r0x802e622b;
              puVar13 = *(ulonglong **)param2_01;
              if (uVar11 < 0xb) {
                uStack_30 = CONCAT13((char)uVar11,(undefined3)uStack_30);
                puVar9 = &uStack_38;
              }
              else {
                puVar9 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
                uStack_30 = (uVar11 & 0x7ffffff0) + 0x80000010;
                uStack_38 = CONCAT44(uVar11,puVar9);
              }
              if (uVar11 != 0) {
                if (-1 < (int)uVar10) {
                  puVar13 = param2_01;
                }
                memory_copy(0,0,uVar11,(int)puVar13 + uVar17 + 1,puVar9);
              }
              *(undefined1 *)(uVar11 + (int)puVar9) = 0;
            }
            uVar11 = (uint)uStack_30._3_1_;
            puVar9 = (undefined8 *)uStack_38;
            if (-1 < (int)uVar11) {
              puVar9 = &uStack_38;
            }
            uVar17 = uStack_38._4_4_;
            if (-1 < (int)uVar11) {
              uVar17 = uVar11;
            }
            iVar20 = (uStack_18 & 0x7fffffff) - 1;
            iVar23 = (int)uStack_18._3_1_;
            if (-1 < iVar23) {
              iVar20 = 10;
            }
            iVar1 = uStack_20._4_4_;
            if (-1 < iVar23) {
              iVar1 = iVar23;
            }
            if ((uint)(iVar20 - iVar1) < uVar17) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_20,iVar20,(uVar17 + iVar1) - iVar20,iVar1,iVar1,0,uVar17,puVar9);
            }
            else if (uVar17 != 0) {
              puVar14 = (undefined8 *)(undefined8 *****)uStack_20;
              if (-1 < iVar23) {
                puVar14 = &uStack_20;
              }
              if (uVar17 != 0) {
                memory_copy(0,0,uVar17,puVar9,iVar1 + (int)puVar14);
              }
              iVar1 = uVar17 + iVar1;
              if ((int)uStack_18 < 0) {
                uStack_20 = CONCAT44(iVar1,(undefined8 *****)uStack_20);
              }
              else {
                uStack_18 = CONCAT13((char)iVar1,(undefined3)uStack_18) & 0x7fffffff;
              }
              *(undefined1 *)(iVar1 + (int)puVar14) = 0;
            }
            pppppuVar4 = (undefined8 *****)uStack_20;
            uVar11 = uStack_20._4_4_;
            uStack_20 = 0;
            uStack_c = uVar11;
            ppppuStack_10 = (undefined8 ****)pppppuVar4;
            uStack_8 = (undefined1)uStack_18;
            uStack_7 = (undefined1)(uStack_18 >> 8);
            uStack_6 = (undefined1)(uStack_18 >> 0x10);
            bStack_5 = (byte)(uStack_18 >> 0x18);
            uVar17 = uStack_18 >> 0x18;
            uStack_18 = 0;
            if (uStack_30 < 0) {
              unnamed_function_14769((undefined8 *)uStack_38);
              if ((int)uStack_18 < 0) {
                unnamed_function_14769((undefined8 *****)uStack_20);
              }
            }
            goto code_r0x802e60ec;
          }
        }
        break;
      }
      param1_01 = (ulonglong *)((int)plVar3 + 1);
      uVar17 = (int)((int)puVar13 + uVar11) - (int)param1_01;
      if ((int)uVar17 < 0x1d) break;
    }
  }
  ppppuStack_2c = (undefined8 ****)export::_Znwm(0x640);
  memory_copy(0,0,0x636,0x173a1e,ppppuStack_2c);
  *(undefined2 *)((int)ppppuStack_2c + 0x636) = 0x7d;
  uStack_28 = 0x637;
  uStack_24 = 0x80000640;
  unnamed_function_2870(&uStack_20,param2_01,&ppppuStack_2c);
  uStack_8 = (undefined1)uStack_18;
  uStack_7 = (undefined1)(uStack_18 >> 8);
  uStack_6 = (undefined1)(uStack_18 >> 0x10);
  bStack_5 = (byte)(uStack_18 >> 0x18);
  ppppuStack_10 = (undefined8 ****)uStack_20;
  uStack_c = (uint)(uStack_20 >> 0x20);
  uStack_18 = uStack_18 & 0xffffff;
  uStack_20 = uStack_20 & 0xffffffffffffff00;
  if ((int)uStack_24 < 0) {
    unnamed_function_14769(ppppuStack_2c);
  }
  uVar17 = (uint)bStack_5;
  uVar11 = uStack_c;
  pppppuVar4 = (undefined8 *****)ppppuStack_10;
code_r0x802e60ec:
  cVar21 = (char)uVar17;
  if (-1 < cVar21) {
    uVar11 = uVar17;
  }
  uVar17 = uVar11 + 0x116;
  if (uVar17 < 0x7fffffef) {
    if (uVar17 < 0xb) {
      uStack_18 = CONCAT13((char)uVar17,(undefined3)uStack_18);
      puVar9 = &uStack_20;
    }
    else {
      puVar9 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar17 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar17,puVar9);
    }
    memory_copy(0,0,0x116,0x1738c4,puVar9);
    if (uVar11 != 0) {
      pppppuVar19 = pppppuVar4;
      if (-1 < cVar21) {
        pppppuVar19 = &ppppuStack_10;
      }
      memory_copy(0,0,uVar11,pppppuVar19,(int)puVar9 + 0x116);
    }
    *(undefined1 *)((int)puVar9 + 0x116 + uVar11) = 0;
    if (*(char *)(param2 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 0xc));
    }
    *(uint *)(param2 + 0x14) = uStack_18;
    *param2_01 = uStack_20;
    if (cVar21 < '\0') {
      unnamed_function_14769(pppppuVar4);
    }
    if ((piVar5 != (int *)0x0) && (iVar20 = piVar5[1], piVar5[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar20 = piVar5[2];
      if ((iVar20 == 0) || (piVar5[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
code_r0x802e622b:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2845   WASM index 2845  Address 0x802e6232 */

/* WARNING: Removing unreachable block (ram,0x802e631e) */

void unnamed_function_2845(undefined8 *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint param1_00;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  uint uStack_8;
  
  uVar8 = 0;
  uVar3 = 0;
  iVar2 = *param2;
  if (*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(&uStack_10,iVar2);
    uVar3 = uStack_8 >> 0x1f;
    uVar8 = uStack_8 & 0x7fffffff;
    iVar2 = uVar8 - 1;
    uVar4 = uStack_8 >> 0x18;
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0;
    iVar2 = -1;
    uVar4 = 0;
    uStack_10._4_4_ = 0;
  }
  bVar1 = -1 < (char)uVar4;
  uVar6 = uStack_10._4_4_;
  if (bVar1) {
    iVar2 = 10;
    uVar6 = uVar4;
  }
  if (iVar2 - uVar6 < 10) {
    uVar4 = uVar6 + 10;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = uVar8 - 1;
    if (uVar3 == 0) {
      uVar8 = 10;
    }
    uVar7 = uVar4;
    if (uVar4 <= uVar8 << 1) {
      uVar7 = uVar8 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar8 < 0x3fffffe8) {
      param1_00 = (uVar7 & 0x7ffffff0) + 0x10;
    }
    iVar2 = export::_Znwm(param1_00);
    if (uVar6 != 0) {
      puVar5 = (undefined8 *)uStack_10;
      if (uVar3 == 0) {
        puVar5 = &uStack_10;
      }
      memory_copy(0,0,uVar6,puVar5,iVar2);
    }
    *(undefined2 *)((undefined8 *)(uVar6 + iVar2) + 1) = uRam0012f9b8;
    *(undefined8 *)(uVar6 + iVar2) = uRam0012f9b0;
    *(undefined1 *)(iVar2 + uVar4) = 0;
    if (uVar3 != 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    uStack_10 = CONCAT44(uVar4,iVar2);
    uStack_8 = param1_00 | 0x80000000;
  }
  else {
    puVar5 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar5 = &uStack_10;
    }
    *(undefined2 *)((undefined8 *)((int)puVar5 + uVar6) + 1) = uRam0012f9b8;
    *(undefined8 *)((int)puVar5 + uVar6) = uRam0012f9b0;
    iVar2 = uVar6 + 10;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar2,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar2,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar2 + (int)puVar5) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  return;
}



/* F2846   WASM index 2846  Address 0x802e6403 */

void unnamed_function_2846(int *param1,undefined4 param2,int *param3,char *param4,int *param5)

{
  char cVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  int *param2_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  undefined1 auStack_70 [16];
  double dStack_60;
  double dStack_58;
  undefined1 auStack_50 [16];
  double dStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  unnamed_function_6778(param1);
  uVar8 = 7;
  uVar13 = (uint)*(char *)((int)param3 + 0xb);
  uVar6 = param3[1];
  if (-1 < (int)uVar13) {
    uVar6 = uVar13;
  }
  if (6 < uVar6) {
    piVar12 = (int *)*param3;
    if (-1 < (int)uVar13) {
      piVar12 = param3;
    }
    do {
      cVar1 = *(char *)((int)piVar12 + (uVar8 - 7));
      cVar5 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar5 = cVar1;
      }
      if (cVar5 == 'c') {
        cVar1 = *(char *)((int)piVar12 + (uVar8 - 6));
        cVar5 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar5 = cVar1;
        }
        if (cVar5 == 'u') {
          cVar1 = *(char *)((int)piVar12 + (uVar8 - 5));
          cVar5 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar5 = cVar1;
          }
          if (cVar5 == 'l') {
            cVar1 = *(char *)((int)piVar12 + (uVar8 - 4));
            cVar5 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar5 = cVar1;
            }
            if (cVar5 == 'l') {
              cVar1 = *(char *)((int)piVar12 + (uVar8 - 3));
              cVar5 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar5 = cVar1;
              }
              if (cVar5 == 'o') {
                cVar1 = *(char *)((int)piVar12 + (uVar8 - 2));
                cVar5 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar5 = cVar1;
                }
                if (cVar5 == 'f') {
                  cVar1 = *(char *)((int)piVar12 + (uVar8 - 1));
                  cVar5 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar5 = cVar1;
                  }
                  if (cVar5 == 'f') {
                    if (uVar8 != 6) {
                      uVar11 = 2;
                      goto code_r0x802e6583;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 <= uVar6);
  }
  uVar11 = 0;
code_r0x802e6583:
  bVar3 = true;
  iVar7 = *param1;
  *(undefined1 *)(iVar7 + 0xa6) = 1;
  *(undefined4 *)(iVar7 + 0x18) = uVar11;
  *(undefined1 *)(iVar7 + 0x20) = 1;
  uVar8 = 9;
  uVar13 = (uint)*(char *)((int)param3 + 0xb);
  uVar6 = param3[1];
  if (-1 < (int)uVar13) {
    uVar6 = uVar13;
  }
  if (8 < uVar6) {
    piVar12 = (int *)*param3;
    if (-1 < (int)uVar13) {
      piVar12 = param3;
    }
    do {
      cVar1 = *(char *)((int)piVar12 + (uVar8 - 9));
      cVar5 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar5 = cVar1;
      }
      if (cVar5 == 'z') {
        cVar1 = *(char *)((int)piVar12 + (uVar8 - 8));
        cVar5 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar5 = cVar1;
        }
        if (cVar5 == 'w') {
          cVar1 = *(char *)((int)piVar12 + (uVar8 - 7));
          cVar5 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar5 = cVar1;
          }
          if (cVar5 == 'r') {
            cVar1 = *(char *)((int)piVar12 + (uVar8 - 6));
            cVar5 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar5 = cVar1;
            }
            if (cVar5 == 'i') {
              cVar1 = *(char *)((int)piVar12 + (uVar8 - 5));
              cVar5 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar5 = cVar1;
              }
              if (cVar5 == 't') {
                cVar1 = *(char *)((int)piVar12 + (uVar8 - 4));
                cVar5 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar5 = cVar1;
                }
                if (cVar5 == 'e') {
                  cVar1 = *(char *)((int)piVar12 + (uVar8 - 3));
                  cVar5 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar5 = cVar1;
                  }
                  if (cVar5 == 'o') {
                    cVar1 = *(char *)((int)piVar12 + (uVar8 - 2));
                    cVar5 = cVar1 + ' ';
                    if (0x19 < (byte)(cVar1 + 0xbfU)) {
                      cVar5 = cVar1;
                    }
                    if (cVar5 == 'f') {
                      cVar1 = *(char *)((int)piVar12 + (uVar8 - 1));
                      cVar5 = cVar1 + ' ';
                      if (0x19 < (byte)(cVar1 + 0xbfU)) {
                        cVar5 = cVar1;
                      }
                      if (cVar5 == 'f') {
                        bVar3 = uVar8 == 8;
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar3 = true;
      uVar8 = uVar8 + 1;
    } while (uVar8 <= uVar6);
  }
  *(bool *)(iVar7 + 0x72) = bVar3;
  iVar9 = *param5;
  if (iVar9 != 0) {
    iVar10 = param5[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    *(int *)(iVar7 + 0x128) = iVar9;
    piVar12 = *(int **)(iVar7 + 300);
    *(int *)(iVar7 + 300) = iVar10;
    if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  iVar7 = *param1;
  *(undefined4 *)(iVar7 + 0x3c) = 100;
  *(undefined4 *)(iVar7 + 0x30) = 5;
  if ((param4 == (char *)0x0) || (*param4 == '\0')) {
    *(undefined4 *)(iVar7 + 0x34) = 0xcc;
    uVar11 = 0xcd;
  }
  else {
    *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(param4 + 4);
    uVar11 = *(undefined4 *)(param4 + 8);
  }
  *(undefined8 *)(iVar7 + 0x40) = 0xc9000000c8;
  *(undefined4 *)(iVar7 + 0x38) = uVar11;
  unnamed_function_2840(auStack_70,param2);
  iVar7 = *param1;
  dVar16 = auStack_50._0_8_ * 0.2 + auStack_38._0_8_;
  dVar17 = auStack_50._8_8_ * 0.2 + auStack_38._8_8_;
  auVar14._0_8_ = dVar16 + dVar16;
  auVar14._8_8_ = dVar17 + dVar17;
  auVar14 = f64x2_pmax(auVar14,ZEXT816(0));
  *(undefined1 (*) [16])(iVar7 + 0x118) = auVar14;
  dStack_40 = dStack_58 * 0.2 + dStack_40;
  dStack_40 = dStack_40 + dStack_40;
  if (dStack_40 <= 0.0) {
    dStack_40 = 0.0;
  }
  *(double *)(iVar7 + 0x110) = dStack_40;
  puVar4 = (undefined4 *)export::_Znwm(0xd0);
  *puVar4 = 0x175b6c;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0xc0,0,puVar4 + 4);
  *(undefined1 *)(puVar4 + 4) = 7;
  *(double *)(puVar4 + 10) = dStack_60 + dStack_60;
  auVar15._0_8_ = auStack_70._0_8_ + auStack_70._0_8_;
  auVar15._8_8_ = auStack_70._8_8_ + auStack_70._8_8_;
  *(undefined1 (*) [16])(puVar4 + 6) = auVar15;
  cStack_15 = '\x05';
  uStack_20._0_5_ = CONCAT14(uRam001409f1,uRam001409ed);
  uStack_20._0_6_ = (uint6)(uint5)uStack_20;
  puStack_10 = &uStack_20;
  iStack_4 = iVar7 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar4 + 4;
  piVar12 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar4;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  cStack_15 = '\x05';
  uVar2 = uStack_20 >> 0x28;
  uStack_20._0_5_ = CONCAT14(uRam0013a516,uRam0013a512);
  uStack_20 = CONCAT35((int3)uVar2,(uint5)uStack_20) & 0xffff00ffffffffff;
  unnamed_function_2847(iVar7,&uStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uStack_18 = 0;
  uStack_20 = 0x7265646168536666;
  cStack_15 = '\b';
  puStack_10 = &uStack_20;
  iStack_4 = *param1 + 0xe8;
  unnamed_function_684(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  piVar12 = (int *)(aiStack_c[0] + 0x14);
  if (piVar12 != param3) {
    iVar7 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)*param3;
      if (-1 < iVar7) {
        param2_00 = param3;
      }
      iVar9 = param3[1];
      if (-1 < iVar7) {
        iVar9 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar12,param2_00,iVar9);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar12,*param3,param3[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = param3[2];
      *(undefined8 *)piVar12 = *(undefined8 *)param3;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uStack_18 = 0;
  uStack_20 = 0x7463656666456666;
  cStack_15 = '\b';
  puStack_10 = &uStack_20;
  iStack_4 = *param1 + 0xd4;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2847   WASM index 2847  Address 0x802e6ba8 */

void unnamed_function_2847(int param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *param2_00;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puStack_10 = &uStack_20;
  cStack_15 = '\x06';
  uStack_1a = 0;
  uStack_20 = uRam0013c8ab;
  uStack_1c = uRam0013c8af;
  iStack_4 = param1 + 0xe8;
  unnamed_function_684(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  piVar2 = (int *)(aiStack_c[0] + 0x14);
  if (piVar2 != param2) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)*param2;
      if (-1 < iVar3) {
        param2_00 = param2;
      }
      iVar5 = param2[1];
      if (-1 < iVar3) {
        iVar5 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,iVar5);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,*param2,param2[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = param2[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param2;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar5;
  iVar3 = param2[1];
  if (bVar1) {
    iVar3 = iVar5;
  }
  if (iVar3 == 3) {
    piVar2 = (int *)*param2;
    if (bVar1) {
      piVar2 = param2;
    }
    if ((short)*piVar2 != 0x6461 || *(char *)((int)piVar2 + 2) != 'd') {
      return;
    }
    *(undefined4 *)(param1 + 0x1ec) = 0xc14;
    iVar3 = *(int *)(param1 + 0x1f0);
    *(undefined4 *)(param1 + 0x1f0) = 0x18ba90;
    uVar6 = *(undefined4 *)(param1 + 0x1e4);
    *(int *)(param1 + 0x1e4) = param1;
    uVar4 = *(uint *)(iVar3 + 4);
    if (uVar4 != 0) {
      (**(code **)((ulonglong)uVar4 * 4))(uVar6);
    }
    *(undefined4 *)(param1 + 0x1fc) = 0xc15;
    iVar3 = *(int *)(param1 + 0x200);
    *(undefined4 *)(param1 + 0x200) = 0x18baa0;
    uVar4 = *(uint *)(iVar3 + 4);
  }
  else {
    if (iVar3 == 4) {
      return;
    }
    if (iVar3 != 5) {
      return;
    }
    piVar2 = (int *)*param2;
    if (bVar1) {
      piVar2 = param2;
    }
    if (*piVar2 == 0x69616c70 && (char)piVar2[1] == 'n') {
      *(undefined4 *)(param1 + 0x1ec) = 0xc10;
      iVar3 = *(int *)(param1 + 0x1f0);
      *(undefined4 *)(param1 + 0x1f0) = 0x18ba50;
      uVar6 = *(undefined4 *)(param1 + 0x1e4);
      *(int *)(param1 + 0x1e4) = param1;
      uVar4 = *(uint *)(iVar3 + 4);
      if (uVar4 != 0) {
        (**(code **)((ulonglong)uVar4 * 4))(uVar6);
      }
      *(undefined4 *)(param1 + 0x1fc) = 0xc11;
      iVar3 = *(int *)(param1 + 0x200);
      *(undefined4 *)(param1 + 0x200) = 0x18ba60;
      uVar4 = *(uint *)(iVar3 + 4);
    }
    else {
      piVar2 = (int *)*param2;
      if (-1 < iVar5) {
        piVar2 = param2;
      }
      if (*piVar2 != 0x70646461 || (char)piVar2[1] != 'm') {
        return;
      }
      *(undefined4 *)(param1 + 0x1ec) = 0xc12;
      iVar3 = *(int *)(param1 + 0x1f0);
      *(undefined4 *)(param1 + 0x1f0) = 0x18ba70;
      uVar6 = *(undefined4 *)(param1 + 0x1e4);
      *(int *)(param1 + 0x1e4) = param1;
      uVar4 = *(uint *)(iVar3 + 4);
      if (uVar4 != 0) {
        (**(code **)((ulonglong)uVar4 * 4))(uVar6);
      }
      *(undefined4 *)(param1 + 0x1fc) = 0xc13;
      iVar3 = *(int *)(param1 + 0x200);
      *(undefined4 *)(param1 + 0x200) = 0x18ba80;
      uVar4 = *(uint *)(iVar3 + 4);
    }
  }
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1 + 500));
  }
  return;
}



/* F2848   WASM index 2848  Address 0x802e6e53 */

void unnamed_function_2848(ulonglong *param1,int *param2)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 uStack_e8;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined1 auStack_d8 [72];
  undefined1 auStack_90 [80];
  undefined8 *puStack_40;
  int aiStack_3c [2];
  int aiStack_34 [3];
  int iStack_28;
  int *piStack_24;
  undefined8 *puStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  unnamed_function_6792(param1,*param2);
  iVar5 = *param2;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0014122c;
  uStack_1c = (undefined1)((ulonglong)uRam0014122c >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam0014122c >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam0014122c >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0014122c >> 0x38);
  uStack_18 = (undefined1)uRam00141234;
  uStack_17 = (undefined1)((ushort)uRam00141234 >> 8);
  iVar6 = iVar5 + 0xfc;
  iVar3 = unnamed_function_169(iVar6,&puStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if ((iVar3 != 0) && (puVar7 = *(undefined8 **)(iVar3 + 0x14), puVar7 != (undefined8 *)0x0)) {
    piVar9 = *(int **)(iVar3 + 0x18);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x28);
    *puVar4 = 0x18bae4;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined8 *)(puVar4 + 4) = *puVar7;
    *(undefined1 (*) [16])(puVar4 + 6) = *(undefined1 (*) [16])(puVar7 + 1);
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam0014122c;
    uStack_1c = (undefined1)((ulonglong)uRam0014122c >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0014122c >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0014122c >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0014122c >> 0x38);
    uStack_18 = (undefined1)uRam00141234;
    uStack_17 = (undefined1)((ushort)uRam00141234 >> 8);
    ppuStack_10 = &puStack_20;
    iStack_4 = (int)*param1 + 0xfc;
    unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    *(undefined4 **)(aiStack_c[0] + 0x14) = puVar4 + 4;
    piVar10 = *(int **)(aiStack_c[0] + 0x18);
    *(undefined4 **)(aiStack_c[0] + 0x18) = puVar4;
    if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  cStack_15 = '\x06';
  uStack_1a = 0;
  puStack_20 = puRam00138af0;
  uStack_1c = (undefined1)uRam00138af4;
  uStack_1b = (undefined1)((ushort)uRam00138af4 >> 8);
  iVar3 = unnamed_function_169(iVar6,&puStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 0x14), iVar8 != 0)) {
    piVar9 = *(int **)(iVar3 + 0x18);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    iStack_28 = (int)*param1;
    if ((iStack_28 == 0) || ((*(byte *)(iStack_28 + 8) & 0xfe) != 2)) {
      piStack_24 = *(int **)((int)param1 + 4);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
    }
    else {
      uStack_de = CONCAT11(6,(undefined1)uStack_de);
      uVar2 = uStack_e8 >> 0x30;
      uStack_e8._0_6_ = CONCAT24(uRam00138af4,puRam00138af0);
      uStack_e8 = CONCAT26((short)uVar2,(undefined6)uStack_e8) & 0xff00ffffffffffff;
      iVar3 = unnamed_function_169(iStack_28 + 0xfc,&uStack_e8);
      if (uStack_de < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      iStack_28 = (int)*param1;
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
        piStack_24 = *(int **)((int)param1 + 4);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
      }
      else {
        memory_copy(0,0,0x48,iVar8,auStack_90);
        aiStack_34[0] = (int)*param1;
        *(undefined8 *)(aiStack_34[0] + 0x120) = 0x3ff0000000000000;
        *(undefined8 *)(aiStack_34[0] + 0x118) = 0x3ff0000000000000;
        *(undefined8 *)(aiStack_34[0] + 0x110) = 0x3ff0000000000000;
        uStack_de = 0xa00;
        uStack_e8 = uRam00137391;
        uStack_e0 = uRam00137399;
        puStack_40 = &uStack_e8;
        aiStack_34[0] = aiStack_34[0] + 0xd4;
        unnamed_function_605(aiStack_3c,aiStack_34,puStack_40,&puStack_40);
        *(undefined8 *)(aiStack_3c[0] + 0x18) = 0x3ff0000000000000;
        if (uStack_de < 0) {
          unnamed_function_14769((undefined4)uStack_e8);
        }
        uVar2 = *param1;
        iVar3 = *(int *)((int)param1 + 4);
        uStack_e8 = *param1;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_e0 = CONCAT11(uStack_e0._1_1_,1);
        memory_copy(0,0,0x48,auStack_90,auStack_d8);
        if (iRam001e29ac == iRam001e29b0) {
          piVar10 = (int *)unnamed_function_2759(&uStack_e8);
        }
        else {
          piVar10 = (int *)(iRam001e29a8 + iRam001e29ac * 0x58);
          *piVar10 = (int)uVar2;
          piVar10[1] = iVar3;
          uStack_e8 = 0;
          memory_copy(0,0,0x50,&uStack_e0,piVar10 + 2);
          piVar10 = piVar10 + 0x16;
        }
        iRam001e29ac = ((int)piVar10 - iRam001e29a8) / 0x58;
        piVar10 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
          iVar3 = piVar10[2];
          if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iStack_28 = (int)*param1;
        piStack_24 = *(int **)((int)param1 + 4);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
      }
    }
    piVar10 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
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
  cStack_15 = '\x05';
  uStack_1b = 0;
  puStack_20 = puRam001409ed;
  uStack_1c = uRam001409f1;
  iVar3 = unnamed_function_169(iVar6,&puStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 0x14), iVar8 != 0)) {
    piVar9 = *(int **)(iVar3 + 0x18);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    auVar18 = *(undefined1 (*) [16])(iVar8 + 8);
    uVar17 = *(undefined8 *)(iVar8 + 0x18);
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined8 *)(puVar4 + 10) = uVar17;
    *(undefined1 (*) [16])(puVar4 + 6) = auVar18;
    *(undefined1 *)(puVar4 + 4) = 7;
    cStack_15 = '\x05';
    puStack_20 = puRam001409ed;
    uStack_1c = uRam001409f1;
    uStack_1b = 0;
    ppuStack_10 = &puStack_20;
    iStack_4 = (int)*param1 + 0xfc;
    unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    *(undefined4 **)(aiStack_c[0] + 0x14) = puVar4 + 4;
    piVar10 = *(int **)(aiStack_c[0] + 0x18);
    *(undefined4 **)(aiStack_c[0] + 0x18) = puVar4;
    if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    puStack_20 = (undefined8 *)uRam0013a5d1;
    uStack_1c = (undefined1)((ulonglong)uRam0013a5d1 >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam0013a5d1 >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam0013a5d1 >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam0013a5d1 >> 0x38);
    uStack_18 = uRam0013a5d9;
    iVar3 = unnamed_function_169(iVar6,&puStack_20);
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 0x14), iVar8 != 0)) {
      piVar10 = *(int **)(iVar3 + 0x18);
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      uVar17 = *(undefined8 *)(iVar8 + 8);
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      *(undefined8 *)(puVar4 + 6) = uVar17;
      *(undefined1 *)(puVar4 + 4) = 1;
      cStack_15 = '\t';
      puStack_20 = (undefined8 *)uRam0013a5d1;
      uStack_1c = (undefined1)((ulonglong)uRam0013a5d1 >> 0x20);
      uStack_1b = (undefined1)((ulonglong)uRam0013a5d1 >> 0x28);
      uStack_1a = (undefined1)((ulonglong)uRam0013a5d1 >> 0x30);
      uStack_19 = (undefined1)((ulonglong)uRam0013a5d1 >> 0x38);
      uStack_18 = uRam0013a5d9;
      uStack_17 = 0;
      ppuStack_10 = &puStack_20;
      iStack_4 = (int)*param1 + 0xfc;
      unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      *(undefined4 **)(aiStack_c[0] + 0x14) = puVar4 + 4;
      piVar11 = *(int **)(aiStack_c[0] + 0x18);
      *(undefined4 **)(aiStack_c[0] + 0x18) = puVar4;
      if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(puStack_20);
      }
      if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar3 = piVar10[2];
        if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    puStack_20 = (undefined8 *)uRam00144fed;
    uStack_1c = (undefined1)((ulonglong)uRam00144fed >> 0x20);
    uStack_1b = (undefined1)((ulonglong)uRam00144fed >> 0x28);
    uStack_1a = (undefined1)((ulonglong)uRam00144fed >> 0x30);
    uStack_19 = (undefined1)((ulonglong)uRam00144fed >> 0x38);
    uStack_18 = uRam00144ff5;
    iVar3 = unnamed_function_169(iVar6,&puStack_20);
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if ((iVar3 != 0) && (iVar6 = *(int *)(iVar3 + 0x14), iVar6 != 0)) {
      piVar10 = *(int **)(iVar3 + 0x18);
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      uVar17 = *(undefined8 *)(iVar6 + 8);
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      *(undefined8 *)(puVar4 + 6) = uVar17;
      *(undefined1 *)(puVar4 + 4) = 1;
      cStack_15 = '\t';
      puStack_20 = (undefined8 *)uRam00144fed;
      uStack_1c = (undefined1)((ulonglong)uRam00144fed >> 0x20);
      uStack_1b = (undefined1)((ulonglong)uRam00144fed >> 0x28);
      uStack_1a = (undefined1)((ulonglong)uRam00144fed >> 0x30);
      uStack_19 = (undefined1)((ulonglong)uRam00144fed >> 0x38);
      uStack_18 = uRam00144ff5;
      uStack_17 = 0;
      ppuStack_10 = &puStack_20;
      iStack_4 = (int)*param1 + 0xfc;
      unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      *(undefined4 **)(aiStack_c[0] + 0x14) = puVar4 + 4;
      piVar11 = *(int **)(aiStack_c[0] + 0x18);
      *(undefined4 **)(aiStack_c[0] + 0x18) = puVar4;
      if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(puStack_20);
      }
      if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar3 = piVar10[2];
        if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    cStack_15 = '\x06';
    uStack_1a = 0;
    puStack_20 = puRam0013c8ab;
    uStack_1c = (undefined1)uRam0013c8af;
    uStack_1b = (undefined1)((ushort)uRam0013c8af >> 8);
    iVar3 = unnamed_function_169(iVar5 + 0xe8,&puStack_20);
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    if (iVar3 == 0) {
      iVar3 = (int)*param1;
      iVar5 = *param2;
      uVar12 = *(undefined4 *)(iVar5 + 0x1ec);
      uVar13 = *(undefined4 *)(iVar5 + 0x1e8);
      uVar14 = *(undefined4 *)(iVar5 + 0x1e4);
      puVar15 = *(uint **)(iVar5 + 0x1f0);
      uVar16 = *puVar15;
      if (uVar16 != 0) {
        uVar14 = (**(code **)((ulonglong)uVar16 * 4))(uVar14);
      }
      *(undefined4 *)(iVar3 + 0x1ec) = uVar12;
      *(undefined4 *)(iVar3 + 0x1e8) = uVar13;
      uVar12 = *(undefined4 *)(iVar3 + 0x1e4);
      *(undefined4 *)(iVar3 + 0x1e4) = uVar14;
      iVar5 = *(int *)(iVar3 + 0x1f0);
      *(uint **)(iVar3 + 0x1f0) = puVar15;
      uVar16 = *(uint *)(iVar5 + 4);
      if (uVar16 != 0) {
        (**(code **)((ulonglong)uVar16 * 4))(uVar12);
      }
      iVar3 = (int)*param1;
      iVar5 = *param2;
      uVar12 = *(undefined4 *)(iVar5 + 0x1fc);
      uVar13 = *(undefined4 *)(iVar5 + 0x1f8);
      uVar14 = *(undefined4 *)(iVar5 + 500);
      puVar15 = *(uint **)(iVar5 + 0x200);
      uVar16 = *puVar15;
      if (uVar16 != 0) {
        uVar14 = (**(code **)((ulonglong)uVar16 * 4))(uVar14);
      }
      *(undefined4 *)(iVar3 + 0x1fc) = uVar12;
      *(undefined4 *)(iVar3 + 0x1f8) = uVar13;
      uVar12 = *(undefined4 *)(iVar3 + 500);
      *(undefined4 *)(iVar3 + 500) = uVar14;
      iVar5 = *(int *)(iVar3 + 0x200);
      *(uint **)(iVar3 + 0x200) = puVar15;
      uVar16 = *(uint *)(iVar5 + 4);
      if (uVar16 != 0) {
        (**(code **)((ulonglong)uVar16 * 4))(uVar12);
      }
    }
    else {
      unnamed_function_2847((int)*param1,iVar3 + 0x14);
      bVar1 = false;
      puStack_20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_20 + 0xd) = 0;
      *puStack_20 = CONCAT35(uRam0013c8a2,uRam0013c89d);
      *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam0013c8a5,uRam0013c8a2);
      uStack_1c = 0xd;
      uStack_1b = 0;
      uStack_1a = 0;
      uStack_19 = 0;
      uStack_18 = 0x10;
      uStack_17 = 0;
      uStack_16 = 0;
      cStack_15 = -0x80;
      iVar3 = unnamed_function_172(iVar5 + 0xd4,&puStack_20);
      if (iVar3 != 0) {
        bVar1 = *(double *)(iVar3 + 0x18) != 0.0;
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(puStack_20);
      }
      if (bVar1) {
        unnamed_function_2843((int)*param1);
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
  return;
}



/* F2849   WASM index 2849  Address 0x802e7bcd */

void unnamed_function_2849(int *param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puStack_28;
  longlong lStack_24;
  undefined1 (*pauStack_1c) [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  char cStack_5;
  
  iVar10 = 0;
  uVar7 = 0;
  cStack_5 = '\x05';
  uStack_b = 0;
  uStack_10 = uRam001409ed;
  uStack_c = uRam001409f1;
  iVar3 = unnamed_function_169(*param1 + 0xfc,&uStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if (iVar3 != 0) {
    uVar7 = *(undefined4 *)(iVar3 + 0x14);
    iVar10 = *(int *)(iVar3 + 0x18);
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
  }
  cStack_5 = '\x05';
  uStack_b = 0;
  uStack_10 = uRam001409ed;
  uStack_c = uRam001409f1;
  puStack_28 = &uStack_10;
  unnamed_function_945(&pauStack_1c,param2[6],&puStack_28);
  *(undefined4 *)(pauStack_1c[1] + 0xc) = uVar7;
  piVar6 = *(int **)pauStack_1c[2];
  *(int *)pauStack_1c[2] = iVar10;
  if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if (cRam001e2b18 == '\0') {
    unnamed_function_2873();
    unnamed_function_14685(0xc16);
    cRam001e2b18 = '\x01';
  }
  iVar10 = iRam001e2b14;
  uVar7 = uRam001e2b10;
  if (iRam001e2b14 != 0) {
    *(int *)(iRam001e2b14 + 4) = *(int *)(iRam001e2b14 + 4) + 1;
  }
  cStack_5 = '\x05';
  uStack_b = 0;
  uStack_10 = uRam00139761;
  uStack_c = uRam00139765;
  puStack_28 = &uStack_10;
  unnamed_function_945(&pauStack_1c,param2[6],&puStack_28);
  *(undefined4 *)(pauStack_1c[1] + 0xc) = uVar7;
  piVar6 = *(int **)pauStack_1c[2];
  *(int *)pauStack_1c[2] = iVar10;
  if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar4[1][7] = 0;
  auVar1[0xf] = uRam0015578f;
  auVar1._0_15_ = auRam00155780;
  *pauVar4 = auVar1;
  *(ulonglong *)(*pauVar4 + 0xf) = CONCAT71(uRam00155790,uRam0015578f);
  uStack_18 = 0x8000002000000017;
  pauStack_1c = pauVar4;
  puStack_28 = (undefined4 *)export::_Znwm(0xa0);
  lStack_24 = -0x7fffff5fffffff6b;
  memory_copy(0,0,0x95,0x155702,puStack_28);
  *(undefined1 *)((int)puStack_28 + 0x95) = 0;
  unnamed_function_2875(&uStack_10,param2,&pauStack_1c,&puStack_28);
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,0x1740c8,0x18);
  uVar7 = *(undefined4 *)((int)puVar5 + 4);
  uVar8 = *(undefined4 *)puVar5;
  *puVar5 = 0;
  uVar9 = *(undefined4 *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 1) = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    unnamed_function_14769(*param2);
  }
  param2[2] = uVar9;
  param2[1] = uVar7;
  *param2 = uVar8;
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if (lStack_24 < 0) {
    unnamed_function_14769(puStack_28);
  }
  unnamed_function_14769(pauVar4);
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar4[2][0xd] = 0;
  *(undefined8 *)*pauVar4 = uRam0015dcc0;
  *(undefined1 (*) [16])(*pauVar4 + 8) = auRam0015dcc8;
  auVar2._13_3_ = uRam0015dce5;
  auVar2._0_13_ = auRam0015dcd8;
  *(undefined1 (*) [16])(pauVar4[1] + 8) = auVar2;
  *(ulonglong *)(pauVar4[2] + 5) = CONCAT53(uRam0015dce8,uRam0015dce5);
  uStack_18 = 0x800000300000002d;
  pauStack_1c = pauVar4;
  puStack_28 = (undefined4 *)export::_Znwm(0x70);
  lStack_24 = -0x7fffff8fffffff9e;
  memory_copy(0,0,0x62,0x15dcee,puStack_28);
  *(undefined1 *)((int)puStack_28 + 0x62) = 0;
  unnamed_function_2875(&uStack_10,param2 + 3,&pauStack_1c,&puStack_28);
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,0x174055,0x40);
  uVar7 = *(undefined4 *)((int)puVar5 + 4);
  uVar8 = *(undefined4 *)puVar5;
  *puVar5 = 0;
  uVar9 = *(undefined4 *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 1) = 0;
  if (*(char *)((int)param2 + 0x17) < '\0') {
    unnamed_function_14769(param2[3]);
  }
  param2[5] = uVar9;
  param2[4] = uVar7;
  param2[3] = uVar8;
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if (lStack_24 < 0) {
    unnamed_function_14769(puStack_28);
  }
  unnamed_function_14769(pauVar4);
  return;
}



/* F2850   WASM index 2850  Address 0x802e809b */

void unnamed_function_2850(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)((int)param1 + 0xb) = 7;
  *(undefined1 *)((int)param1 + 7) = 0;
  *param1 = uRam0013a505;
  *(uint *)((int)param1 + 3) = CONCAT31(uRam0013a509,uRam0013a505._3_1_);
  return;
}



/* F2851   WASM index 2851  Address 0x802e80c7 */

void unnamed_function_2851(undefined4 *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 (*param1_00) [16];
  undefined8 *puStack_24;
  longlong lStack_20;
  undefined1 (*pauStack_18) [16];
  undefined8 uStack_14;
  undefined1 uStack_c;
  undefined7 uStack_b;
  uint uStack_4;
  
  unnamed_function_2876(*param1,param2);
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param1_00[1][7] = 0;
  auVar1[0xf] = uRam001558b8;
  auVar1._0_15_ = auRam001558a9;
  *param1_00 = auVar1;
  *(ulonglong *)(*param1_00 + 0xf) = CONCAT71(uRam001558b9,uRam001558b8);
  uStack_14 = 0x8000002000000017;
  pauStack_18 = param1_00;
  puStack_24 = (undefined8 *)export::_Znwm(0x40);
  *(undefined1 *)((int)puStack_24 + 0x3c) = 0;
  *puStack_24 = uRam0015bcfe;
  *(undefined1 (*) [16])(puStack_24 + 1) = auRam0015bd06;
  *(undefined1 (*) [16])(puStack_24 + 3) = auRam0015bd16;
  *(undefined1 (*) [16])(puStack_24 + 5) = auRam0015bd26;
  *(undefined4 *)(puStack_24 + 7) = uRam0015bd36;
  lStack_20 = -0x7fffffbfffffffc4;
  unnamed_function_2875(&uStack_c,(undefined8 *)(param2 + 0xc),&pauStack_18,&puStack_24);
  if (*(char *)(param2 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param2 + 0xc));
  }
  *(uint *)(param2 + 0x14) = uStack_4;
  *(undefined8 *)(param2 + 0xc) = CONCAT71(uStack_b,uStack_c);
  uStack_4 = uStack_4 & 0xffffff;
  uStack_c = 0;
  if (lStack_20 < 0) {
    unnamed_function_14769(puStack_24);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F2852   WASM index 2852  Address 0x802e8202 */

void unnamed_function_2852(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)((int)param1 + 0xb) = 7;
  *(undefined1 *)((int)param1 + 7) = 0;
  *param1 = uRam0013b12a;
  *(uint *)((int)param1 + 3) = CONCAT31(uRam0013b12e,uRam0013b12a._3_1_);
  return;
}



/* F2853   WASM index 2853  Address 0x802e822d */

void unnamed_function_2853(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2876(*param1,param2);
  return;
}



/* F2854   WASM index 2854  Address 0x802e823a */

void unnamed_function_2854(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)((int)param1 + 0xb) = 5;
  *(undefined1 *)((int)param1 + 5) = 0;
  *param1 = uRam00147488;
  *(undefined1 *)(param1 + 1) = uRam0014748c;
  return;
}



/* F2855   WASM index 2855  Address 0x802e8266 */

uint unnamed_function_2855(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 *param1_00;
  undefined4 *param1_01;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  int iVar10;
  
  uVar7 = 0;
  iVar10 = (int)*(char *)((int)param1 + 0xb);
  puVar4 = (undefined4 *)*param1;
  if (-1 < iVar10) {
    puVar4 = param1;
  }
  iVar8 = param1[1];
  if (-1 < iVar10) {
    iVar8 = iVar10;
  }
  pauVar5 = (undefined1 (*) [16])((int)puVar4 + iVar8);
  iVar10 = iVar8;
  puVar2 = puVar4;
  if (iVar8 < 0xb) {
code_r0x802e8448:
    return uVar7 & (int)pauVar5 - (int)puVar4 != -1;
  }
  while (pauVar3 = (undefined1 (*) [16])unnamed_function_14742(puVar2,0x62,iVar10 + -10),
        pauVar3 != (undefined1 (*) [16])0x0) {
    if (*(longlong *)*pauVar3 == 0x656e4f646e656c62 &&
        *(longlong *)(*pauVar3 + 3) == 0x656e4f656e4f646e) {
      if ((pauVar3 != pauVar5) && ((int)pauVar3 - (int)puVar4 != -1)) {
        return 1;
      }
      break;
    }
    puVar2 = (undefined4 *)(*pauVar3 + 1);
    iVar10 = (int)pauVar5 - (int)puVar2;
    if (iVar10 < 0xb) break;
  }
  iVar10 = iVar8;
  param1_00 = puVar4;
  puVar2 = puVar4;
  if (0xf < iVar8) {
    while (pauVar3 = (undefined1 (*) [16])unnamed_function_14742(param1_00,0x62,iVar10 + -0xf),
          iVar6 = iVar8, param1_01 = puVar4, pauVar3 != (undefined1 (*) [16])0x0) {
      auVar9._8_8_ = 0x656e4f6168706c61;
      auVar9._0_8_ = 0x637253646e656c62;
      auVar9 = i8x16_eq(auVar9,*pauVar3);
      iVar10 = i8x16_all_true(auVar9);
      if (iVar10 != 0) {
        if ((pauVar3 != pauVar5) && ((int)pauVar3 - (int)puVar4 != -1)) {
          return 1;
        }
        break;
      }
      param1_00 = (undefined4 *)(*pauVar3 + 1);
      iVar10 = (int)pauVar5 - (int)param1_00;
      if (iVar10 < 0x10) break;
    }
    do {
      pauVar3 = (undefined1 (*) [16])unnamed_function_14742(param1_01,0x62,iVar6 + -0xf);
      if (pauVar3 == (undefined1 (*) [16])0x0) break;
      auVar1._8_8_ = 0x656e4f726f6c6f63;
      auVar1._0_8_ = 0x637253646e656c62;
      auVar9 = i8x16_eq(auVar1,*pauVar3);
      iVar10 = i8x16_all_true(auVar9);
      if (iVar10 != 0) {
        if ((pauVar3 != pauVar5) && ((int)pauVar3 - (int)puVar4 != -1)) {
          return 1;
        }
        break;
      }
      param1_01 = (undefined4 *)(*pauVar3 + 1);
      iVar6 = (int)pauVar5 - (int)param1_01;
      if (iVar6 < 0x10) break;
    } while( true );
  }
  do {
    if ((iVar8 < 0xe) ||
       (pauVar3 = (undefined1 (*) [16])unnamed_function_14742(puVar2,0x62,iVar8 + -0xd),
       pauVar3 == (undefined1 (*) [16])0x0)) goto code_r0x802e8448;
    if (*(longlong *)*pauVar3 == 0x736544646e656c62 &&
        *(longlong *)(*pauVar3 + 6) == 0x6168706c61747365) {
      uVar7 = (uint)(pauVar3 != pauVar5);
      pauVar5 = pauVar3;
      goto code_r0x802e8448;
    }
    iVar8 = (int)pauVar5 - (int)(*pauVar3 + 1);
    puVar2 = (undefined4 *)(*pauVar3 + 1);
  } while( true );
}



/* F2856   WASM index 2856  Address 0x802e8456 */

void unnamed_function_2856(int *param1,undefined4 param2,int *param3,char *param4,int *param5)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  undefined4 *puVar5;
  double *pdVar6;
  undefined1 (*pauVar7) [16];
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  int *param2_00;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  undefined1 auStack_30 [16];
  undefined8 *puStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  pcVar4 = (char *)0x0;
  if ((param4 != (char *)0x0) && (pcVar4 = param4, *param4 == '\0')) {
    pcVar4 = (char *)0x0;
  }
  unnamed_function_6778(param1);
  uVar10 = 7;
  uVar15 = (uint)*(char *)((int)param3 + 0xb);
  uVar9 = param3[1];
  if (-1 < (int)uVar15) {
    uVar9 = uVar15;
  }
  if (6 < uVar9) {
    piVar14 = (int *)*param3;
    if (-1 < (int)uVar15) {
      piVar14 = param3;
    }
    do {
      cVar1 = *(char *)((int)piVar14 + (uVar10 - 7));
      cVar8 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar8 = cVar1;
      }
      if (cVar8 == 'c') {
        cVar1 = *(char *)((int)piVar14 + (uVar10 - 6));
        cVar8 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar8 = cVar1;
        }
        if (cVar8 == 'u') {
          cVar1 = *(char *)((int)piVar14 + (uVar10 - 5));
          cVar8 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar8 = cVar1;
          }
          if (cVar8 == 'l') {
            cVar1 = *(char *)((int)piVar14 + (uVar10 - 4));
            cVar8 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar8 = cVar1;
            }
            if (cVar8 == 'l') {
              cVar1 = *(char *)((int)piVar14 + (uVar10 - 3));
              cVar8 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar8 = cVar1;
              }
              if (cVar8 == 'o') {
                cVar1 = *(char *)((int)piVar14 + (uVar10 - 2));
                cVar8 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar8 = cVar1;
                }
                if (cVar8 == 'f') {
                  cVar1 = *(char *)((int)piVar14 + (uVar10 - 1));
                  cVar8 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar8 = cVar1;
                  }
                  if (cVar8 == 'f') {
                    if (uVar10 != 6) {
                      uVar16 = 2;
                      goto code_r0x802e85e7;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 <= uVar9);
  }
  uVar16 = 0;
code_r0x802e85e7:
  iVar11 = *param1;
  *(undefined1 *)(iVar11 + 0xa6) = 1;
  *(undefined4 *)(iVar11 + 0x18) = uVar16;
  *(undefined1 *)(iVar11 + 0xa1) = 0;
  *(undefined1 *)(iVar11 + 0x72) = 0;
  *(undefined1 *)(iVar11 + 0x20) = 1;
  iVar12 = *param5;
  if (iVar12 != 0) {
    iVar13 = param5[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    *(int *)(iVar11 + 0x128) = iVar12;
    piVar14 = *(int **)(iVar11 + 300);
    *(int *)(iVar11 + 300) = iVar13;
    if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar11 = piVar14[2];
      if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(*param1 + 0x30) = 2;
    bVar2 = false;
    goto code_r0x802e874c;
  }
  iVar11 = *(int *)(pcVar4 + 4);
  if (iVar11 == 0xcc) {
    iVar12 = *param1;
    *(undefined4 *)(iVar12 + 0x3c) = 100;
    *(undefined4 *)(iVar12 + 0x30) = 5;
    iVar11 = 0xc9;
    bVar2 = true;
    iVar13 = *(int *)(pcVar4 + 8);
    if (iVar13 != 0xc9) {
      iVar11 = 0xcc;
      goto code_r0x802e8709;
    }
    iVar13 = 0xc9;
  }
  else {
    iVar12 = *param1;
    *(undefined4 *)(iVar12 + 0x3c) = 100;
    *(undefined4 *)(iVar12 + 0x30) = 5;
    iVar13 = *(int *)(pcVar4 + 8);
code_r0x802e8709:
    bVar2 = false;
  }
  *(int *)(iVar12 + 0x38) = iVar13;
  *(int *)(iVar12 + 0x34) = iVar11;
  if (pcVar4[0xc] == '\x01') {
    *(undefined8 *)(iVar12 + 0x40) = 0xc9000000c9;
    *(undefined4 *)(iVar12 + 0x48) = 0x66;
  }
code_r0x802e874c:
  unnamed_function_2840(&dStack_68,param2);
  iVar11 = *param1;
  dVar18 = dStack_48 * 0.2 + auStack_30._0_8_;
  dVar19 = dStack_40 * 0.2 + auStack_30._8_8_;
  auVar17._0_8_ = dVar18 + dVar18;
  auVar17._8_8_ = dVar19 + dVar19;
  auVar17 = f64x2_pmax(auVar17,ZEXT816(0));
  *(undefined1 (*) [16])(iVar11 + 0x118) = auVar17;
  dVar18 = dStack_50 * 0.2 + dStack_38;
  dVar18 = dVar18 + dVar18;
  if (dVar18 <= 0.0) {
    dVar18 = 0.0;
  }
  *(double *)(iVar11 + 0x110) = dVar18;
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(double *)(puVar5 + 10) = dStack_58 + dStack_58;
  *(double *)(puVar5 + 8) = dStack_60 + dStack_60;
  *(double *)(puVar5 + 6) = dStack_68 + dStack_68;
  *(undefined1 *)(puVar5 + 4) = 7;
  cStack_15 = '\x05';
  puStack_20 = puRam001409ed;
  uStack_1c = uRam001409f1;
  uStack_1b = 0;
  ppuStack_10 = &puStack_20;
  iStack_4 = iVar11 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar5 + 4;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar5;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  iVar12 = 5;
  if (!bVar2) {
    iVar12 = 3;
  }
  cStack_15 = (char)iVar12;
  if (iVar12 != 0) {
    uVar16 = 0x13b12c;
    if (!bVar2) {
      uVar16 = 0x1474ee;
    }
    memory_copy(0,0,iVar12,uVar16,&puStack_20);
  }
  *(undefined1 *)(iVar12 + (int)&puStack_20) = 0;
  unnamed_function_2847(iVar11,&puStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  iVar11 = *param1;
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xd) = 0;
  *puStack_20 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppuStack_10 = &puStack_20;
  iStack_4 = iVar11 + 0xd4;
  unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_18 = 0;
  puStack_20 = (undefined8 *)0x68536666;
  uStack_1c = 0x61;
  uStack_1b = 100;
  uStack_1a = 0x7265;
  cStack_15 = '\b';
  ppuStack_10 = &puStack_20;
  iStack_4 = *param1 + 0xe8;
  unnamed_function_684(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  piVar14 = (int *)(aiStack_c[0] + 0x14);
  if (piVar14 != param3) {
    iVar11 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)*param3;
      if (-1 < iVar11) {
        param2_00 = param3;
      }
      iVar12 = param3[1];
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar14,param2_00,iVar12);
    }
    else if (iVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar14,*param3,param3[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = param3[2];
      *(undefined8 *)piVar14 = *(undefined8 *)param3;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_18 = 0;
  puStack_20 = (undefined8 *)0x66456666;
  uStack_1c = 0x66;
  uStack_1b = 0x65;
  uStack_1a = 0x7463;
  cStack_15 = '\b';
  ppuStack_10 = &puStack_20;
  iStack_4 = *param1 + 0xd4;
  unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0x28);
  *(double *)(puVar5 + 8) = dStack_58;
  *(double *)(puVar5 + 6) = dStack_60;
  *(double *)(puVar5 + 4) = dStack_68;
  *puVar5 = 0x18b4d0;
  *(undefined8 *)(puVar5 + 1) = 0;
  iVar11 = *param1;
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xb) = 0;
  *puStack_20 = CONCAT17((undefined1)uRam00137593,uRam0013758c);
  *(undefined4 *)((int)puStack_20 + 7) = uRam00137593;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppuStack_10 = &puStack_20;
  iStack_4 = iVar11 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar5 + 4;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar5;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0x1c);
  puVar5[6] = 0x18baf8;
  puVar5[5] = 0xc17;
  *puVar5 = 0x18b4ec;
  *(undefined8 *)(puVar5 + 1) = 0;
  pdVar6 = (double *)export::_Znwm(0x18);
  pdVar6[2] = auVar17._8_8_;
  pdVar6[1] = auVar17._0_8_;
  *pdVar6 = dVar18;
  puVar5[3] = pdVar6;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam00138f10;
  uStack_1c = (undefined1)((ulonglong)uRam00138f10 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam00138f10 >> 0x28);
  uStack_1a = (undefined2)((ulonglong)uRam00138f10 >> 0x30);
  uStack_18 = (undefined1)uRam00138f18;
  uStack_17 = (undefined1)((ushort)uRam00138f18 >> 8);
  ppuStack_10 = &puStack_20;
  iStack_4 = *param1 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar5 + 3;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar5;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0x28);
  *(undefined1 (*) [16])(puVar5 + 6) = auStack_30;
  *(double *)(puVar5 + 4) = dStack_38;
  *puVar5 = 0x18bae4;
  *(undefined8 *)(puVar5 + 1) = 0;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0014122c;
  uStack_1c = (undefined1)((ulonglong)uRam0014122c >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam0014122c >> 0x28);
  uStack_1a = (undefined2)((ulonglong)uRam0014122c >> 0x30);
  uStack_18 = (undefined1)uRam00141234;
  uStack_17 = (undefined1)((ushort)uRam00141234 >> 8);
  ppuStack_10 = &puStack_20;
  iStack_4 = *param1 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar5 + 4;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar5;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0x1c);
  puVar5[6] = 0x18bb24;
  puVar5[5] = 0xc18;
  *puVar5 = 0x18bb10;
  *(undefined8 *)(puVar5 + 1) = 0;
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x18);
  puVar5[3] = pauVar7;
  *(double *)pauVar7[1] = dStack_40;
  auVar3._8_8_ = dStack_48;
  auVar3._0_8_ = dStack_50;
  *pauVar7 = auVar3;
  cStack_15 = '\t';
  uStack_17 = 0;
  puStack_20 = (undefined8 *)uRam00138f06;
  uStack_1c = (undefined1)((ulonglong)uRam00138f06 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam00138f06 >> 0x28);
  uStack_1a = (undefined2)((ulonglong)uRam00138f06 >> 0x30);
  uStack_18 = uRam00138f0e;
  ppuStack_10 = &puStack_20;
  iStack_4 = *param1 + 0xfc;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar5 + 3;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar5;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F2857   WASM index 2857  Address 0x802e9009 */

void unnamed_function_2857
               (undefined1 (*param1) [16],int *param2,int param3,double param4,double param5,
               double param6)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int *piVar4;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  pauVar2 = (undefined1 (*) [16])*param2;
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam001409ed;
  uStack_8 = uRam001409f1;
  iVar1 = unnamed_function_169(param3 + 0xfc,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  if (iVar1 == 0) {
    *(undefined8 *)param1[1] = *(undefined8 *)pauVar2[1];
    *param1 = *pauVar2;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x14);
    piVar4 = *(int **)(iVar1 + 0x18);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    if (iVar3 != 0) {
      *(double *)(iVar3 + 0x18) = param6 + param6;
      *(double *)(iVar3 + 0x10) = param5 + param5;
      *(double *)(iVar3 + 8) = param4 + param4;
    }
    *(undefined8 *)param1[1] = *(undefined8 *)pauVar2[1];
    *param1 = *pauVar2;
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F2858   WASM index 2858  Address 0x802e913c */

void unnamed_function_2858(int *param1,int param2,double param3,double param4,double param5)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  
  dVar1 = *(double *)*param1;
  auVar3 = *(undefined1 (*) [16])((double *)*param1 + 1);
  dVar2 = auVar3._0_8_ * 0.2 + param4;
  dVar4 = auVar3._8_8_ * 0.2 + param5;
  auVar3._0_8_ = dVar2 + dVar2;
  auVar3._8_8_ = dVar4 + dVar4;
  auVar3 = f64x2_pmax(auVar3,ZEXT816(0));
  *(undefined1 (*) [16])(param2 + 0x118) = auVar3;
  dVar1 = dVar1 * 0.2 + param3;
  dVar1 = dVar1 + dVar1;
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  *(double *)(param2 + 0x110) = dVar1;
  return;
}



/* F2859   WASM index 2859  Address 0x802e91cc */

void unnamed_function_2859(undefined4 param1,int param2)

{
  int iStack_18;
  longlong lStack_14;
  undefined1 uStack_c;
  undefined7 uStack_b;
  uint uStack_4;
  
  iStack_18 = export::_Znwm(0x70);
  lStack_14 = -0x7fffff8fffffff9b;
  memory_copy(0,0,0x65,0x12cc0c,iStack_18);
  *(undefined1 *)(iStack_18 + 0x65) = 0;
  unnamed_function_2870(&uStack_c,(undefined8 *)(param2 + 0xc),&iStack_18);
  if (*(char *)(param2 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param2 + 0xc));
  }
  *(uint *)(param2 + 0x14) = uStack_4;
  *(undefined8 *)(param2 + 0xc) = CONCAT71(uStack_b,uStack_c);
  uStack_4 = uStack_4 & 0xffffff;
  uStack_c = 0;
  if (lStack_14 < 0) {
    unnamed_function_14769(iStack_18);
  }
  return;
}



/* F2860   WASM index 2860  Address 0x802e927d */

void unnamed_function_2860(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)((int)param1 + 0xb) = 6;
  *(undefined1 *)((int)param1 + 6) = 0;
  *param1 = uRam001328cb;
  *(undefined2 *)(param1 + 1) = uRam001328cf;
  return;
}



/* F2861   WASM index 2861  Address 0x802e92a9 */

void unnamed_function_2861(undefined4 *param1,int *param2)

{
  char cVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  int iVar7;
  double *pdVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  double *pdVar14;
  int *piVar15;
  int *piVar16;
  double *pdVar17;
  char *pcVar18;
  undefined4 uVar19;
  longlong *plVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  longlong *plVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  int iStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  int iStack_138;
  undefined8 uStack_134;
  undefined1 uStack_12c;
  undefined1 auStack_128 [8];
  int *piStack_120;
  int *piStack_11c;
  undefined8 uStack_118;
  uint uStack_110;
  undefined8 uStack_10c;
  undefined1 uStack_104;
  undefined1 (*pauStack_f8) [16];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  uint uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  int iStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 *puStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int *piStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined1 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [11];
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  uVar26 = 0;
  if (cRam001e2b19 == '\0') {
    cRam001e2b19 = '\x01';
    piStack_5c = (int *)0x18bab0;
    piStack_60 = (int *)0xc1b;
    puStack_68 = (undefined8 *)0xc1c;
    unnamed_function_4020(&puStack_68);
    if (piStack_5c[1] != 0) {
      (**(code **)((ulonglong)(uint)piStack_5c[1] * 4))(puStack_68);
    }
  }
  if ((char)param2[9] == '\0') {
    if (puRam001e2ac4 == (undefined8 *)0x0) {
      uStack_40 = 0;
      puStack_68 = (undefined8 *)0x0;
      piStack_64 = (int *)0x0;
      auStack_38 = ZEXT816(0);
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_16 = 1;
      uStack_8 = 1;
      piStack_48 = (int *)0x11111111;
      uStack_44 = 0x3fe11111;
      uStack_50 = 0x11111111;
      piStack_4c = (int *)0x3fe11111;
      uStack_58 = 0x11111111;
      uStack_54 = 0x3fe11111;
      piStack_60 = (int *)CONCAT31(piStack_60._1_3_,1);
      auStack_28 = SUB1611(ZEXT816(0),0);
      uStack_1d = 1;
      uStack_1c = 2;
      unnamed_function_2719(auStack_d8,&puStack_68);
      piVar15 = piRam001e2ac8;
      puRam001e2ac4 = (undefined8 *)auStack_d8._0_4_;
      piRam001e2ac8 = (int *)auStack_d8._4_4_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_d0;
      _auStack_d8 = auVar3 << 0x40;
      if (piVar15 != (int *)0x0) {
        iVar11 = piVar15[1];
        piVar15[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar11 = piVar15[2];
          if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        uVar19 = auStack_d8._4_4_;
        if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
          iVar11 = *(int *)(uVar19 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar19 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
          }
        }
      }
      piVar15 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar11 = piVar15[2];
        if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    piVar15 = piRam001e2ac8;
    puVar13 = puRam001e2ac4;
    if (piRam001e2ac8 != (int *)0x0) {
      piRam001e2ac8[1] = piRam001e2ac8[1] + 1;
    }
    puVar12 = (undefined4 *)export::_Znwm(0x3c);
    *puVar12 = 0x1779b8;
    *(undefined8 *)(puVar12 + 1) = 0;
    *(undefined1 (*) [16])(puVar12 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT816(0);
    param1[1] = puVar12;
    *param1 = puVar12 + 3;
    piStack_64 = piVar15;
    puStack_68 = puVar13;
    uStack_168 = CONCAT44(piVar15,puVar13);
    unnamed_function_258(param1,&uStack_168);
    return;
  }
  unnamed_function_2487(&uStack_74,param2);
  iVar11 = unnamed_function_169(0x1e2a9c,&uStack_74);
  if (iVar11 != 0) {
    *param1 = *(undefined4 *)(iVar11 + 0x14);
    iVar11 = *(int *)(iVar11 + 0x18);
    param1[1] = iVar11;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    goto code_r0x802eacd6;
  }
  puVar12 = (undefined4 *)export::_Znwm(0x3c);
  *puVar12 = 0x1779b8;
  *(undefined8 *)(puVar12 + 1) = 0;
  *(undefined1 (*) [16])(puVar12 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar12 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT816(0);
  param1[1] = puVar12;
  *param1 = puVar12 + 3;
  auStack_d8._0_4_ = 0x1e2a9c;
  unnamed_function_1614(&puStack_68,auStack_d8,&uStack_74,&uStack_74,param1);
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,uStack_74,uStack_70);
  }
  else {
    iStack_90 = iStack_6c;
    uStack_98 = CONCAT44(uStack_70,uStack_74);
  }
  iStack_7c = 0x18bb54;
  uStack_80 = 0xc1d;
  puStack_88 = (undefined8 *)export::_Znwm(0xc);
  *(int *)(puStack_88 + 1) = iStack_90;
  *puStack_88 = uStack_98;
  uStack_98 = 0;
  iStack_90 = 0;
  pcVar18 = (char *)*param1;
  if (*pcVar18 == '\x01') {
    if (pcVar18[1] == '\0') {
      unnamed_function_2863(&puStack_88,pcVar18 + 4);
    }
  }
  else {
    if (*(int *)(pcVar18 + 0x1c) == *(int *)(pcVar18 + 0x20)) {
      puVar13 = (undefined8 *)unnamed_function_180(pcVar18 + 0x18,&puStack_88);
    }
    else {
      puVar13 = (undefined8 *)(*(int *)(pcVar18 + 0x18) + *(int *)(pcVar18 + 0x1c) * 0x10);
      *puVar13 = CONCAT44(uStack_84,puStack_88);
      *(undefined4 *)(puVar13 + 1) = uStack_80;
      *(int *)((int)puVar13 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar13 = puVar13 + 2;
    }
    *(int *)(pcVar18 + 0x1c) = (int)puVar13 - *(int *)(pcVar18 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  if ((*param2 == 0) || (param2[2] == 0)) {
    uStack_a0 = 0;
code_r0x802e9846:
    piStack_48 = (int *)0x0;
    uStack_44 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    puStack_68 = (undefined8 *)0x0;
    piStack_64 = (int *)0x0;
    piStack_60 = (int *)0x0;
    piStack_5c = (int *)0x0;
    unnamed_function_2861((undefined4 *)&uStack_e8,(int *)&puStack_68);
    uVar19 = *param1;
    iVar11 = param1[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar7 = 0x18bb64;
    iStack_a4 = 0x18bb64;
    uStack_a8 = 0xc1e;
    puStack_b0 = (undefined4 *)export::_Znwm(8);
    puStack_b0[1] = iVar11;
    *puStack_b0 = uVar19;
    pcVar18 = (char *)(longlong *)uStack_e8;
    if (*(char *)(longlong *)uStack_e8 == '\x01') {
      if (*(char *)((int)(longlong *)uStack_e8 + 1) == '\0') {
        iVar11 = *(int *)((int)(longlong *)uStack_e8 + 8);
        uStack_1a0 = *(undefined8 *)((int)(longlong *)uStack_e8 + 4);
        auStack_d8 = (undefined1  [8])uStack_1a0;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        unnamed_function_258(puStack_b0,&uStack_1a0);
      }
    }
    else {
      if (*(int *)((int)(longlong *)uStack_e8 + 0x1c) == *(int *)((int)(longlong *)uStack_e8 + 0x20)
         ) {
        puVar13 = (undefined8 *)
                  unnamed_function_180((int *)((int)(longlong *)uStack_e8 + 0x18),&puStack_b0);
      }
      else {
        puVar13 = (undefined8 *)
                  (*(int *)((int)(longlong *)uStack_e8 + 0x18) +
                  *(int *)((int)(longlong *)uStack_e8 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar13 + 0xc) = 0x18bb64;
        *puVar13 = CONCAT44(uStack_ac,puStack_b0);
        *(undefined4 *)(puVar13 + 1) = 0xc1e;
        iStack_a4 = 0x1743cc;
        uStack_a8 = 0;
        puVar13 = puVar13 + 2;
      }
      *(int *)(pcVar18 + 0x1c) = (int)puVar13 - *(int *)(pcVar18 + 0x18) >> 4;
      iVar7 = iStack_a4;
    }
    if (*(uint *)(iVar7 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_b0);
    }
    piVar15 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_48;
    if ((piStack_48 != (int *)0x0) &&
       (iVar11 = piStack_48[1], piStack_48[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  else {
    unnamed_function_2465(&uStack_a0,*param2 + 0xc,param2[2]);
    iVar11 = (int)(int *)uStack_a0;
    if ((int *)uStack_a0 == (int *)0x0) goto code_r0x802e9846;
    puVar12 = (undefined4 *)export::_Znwm(0x3c);
    *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 3) = ZEXT816(0);
    *puVar12 = 0x175fb0;
    *(undefined8 *)(puVar12 + 1) = 0;
    puStack_68 = (undefined8 *)0x0;
    piStack_64 = (int *)0x0;
    uStack_b8 = CONCAT44(puVar12,puVar12 + 3);
    uStack_170 = 0;
    unnamed_function_258(&uStack_b8,&uStack_170);
    if (*(char *)(iVar11 + 0x24) == '\x04') {
      piVar15 = *(int **)(iVar11 + 0x1c);
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)0x1786ec;
      }
      if (piVar15[1] != 0) {
        iVar7 = piVar15[1] * 0x30;
        puVar12 = (undefined4 *)*piVar15;
        do {
          plVar25 = (longlong *)*puVar12;
          iVar29 = (int)*(char *)((int)plVar25 + 0xb);
          iVar23 = *(int *)((int)plVar25 + 4);
          if (-1 < iVar29) {
            iVar23 = iVar29;
          }
          if (iVar23 == 8) {
            plVar20 = *(longlong **)plVar25;
            if (-1 < iVar29) {
              plVar20 = plVar25;
            }
            if (*plVar20 == 0x7265646168535f6d) {
              puVar12 = puVar12 + 2;
              goto code_r0x802e9bf9;
            }
          }
          puVar12 = puVar12 + 0xc;
          iVar7 = iVar7 + -0x30;
        } while (iVar7 != 0);
      }
    }
    puVar12 = (undefined4 *)unnamed_function_2521();
code_r0x802e9bf9:
    if (*(char *)(puVar12 + 9) == '\x03') {
      unnamed_function_2483(&piStack_c0,param2,puVar12 + 2);
    }
    else {
      piStack_5c = (int *)0x0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      piStack_bc = (int *)export::_Znwm(0x68);
      *piStack_bc = 0x1792e4;
      piStack_bc[1] = 0;
      piStack_bc[2] = 0;
      piStack_c0 = piStack_bc + 4;
      memory_fill(0,0x58,0,piStack_c0);
      piStack_60 = (int *)0x0;
      piStack_4c = (int *)0x0;
      piStack_48 = (int *)0x0;
      uStack_44 = uStack_44 & 0xffffff00;
      puStack_68 = (undefined8 *)0x0;
      piStack_64 = (int *)0x0;
      uStack_198 = 0;
      uStack_188 = CONCAT44(uStack_54,uStack_58);
      lStack_190 = ZEXT48(piStack_5c) << 0x20;
      auStack_180._4_8_ = 0;
      auStack_180._0_4_ = uStack_50;
      auStack_180._12_4_ = uStack_44;
      unnamed_function_1796(&piStack_c0,&uStack_198);
    }
    if (*(char *)(iVar11 + 0x24) == '\x04') {
      piVar15 = *(int **)(iVar11 + 0x1c);
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)0x1786ec;
      }
      if (piVar15[1] != 0) {
        iVar11 = piVar15[1] * 0x30;
        piVar15 = (int *)*piVar15;
        do {
          plVar25 = (longlong *)*piVar15;
          iVar23 = (int)*(char *)((int)plVar25 + 0xb);
          iVar7 = *(int *)((int)plVar25 + 4);
          if (-1 < iVar23) {
            iVar7 = iVar23;
          }
          if (iVar7 == 0x11) {
            plVar20 = *(longlong **)plVar25;
            if (-1 < iVar23) {
              plVar20 = plVar25;
            }
            if ((*plVar20 == 0x5064657661535f6d && (char)plVar20[2] == 's') &&
                plVar20[1] == 0x6569747265706f72) {
              pdVar14 = (double *)(piVar15 + 2);
              goto code_r0x802e9d7d;
            }
          }
          piVar15 = piVar15 + 0xc;
          iVar11 = iVar11 + -0x30;
        } while (iVar11 != 0);
      }
    }
    pdVar14 = (double *)unnamed_function_2521();
code_r0x802e9d7d:
    cVar1 = *(char *)((int)pdVar14 + 0x24);
    if (cVar1 == '\0') {
code_r0x802e9e61:
      iVar11 = unnamed_function_2521();
    }
    else {
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') {
          if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
            piVar15 = *(int **)((int)pdVar14 + 0x1c);
            if (piVar15 == (int *)0x0) {
              piVar15 = (int *)0x1786ec;
            }
            if (piVar15[1] != 0) {
              iVar11 = piVar15[1] * 0x30;
              piVar15 = (int *)*piVar15;
              do {
                plVar25 = (longlong *)*piVar15;
                iVar23 = (int)*(char *)((int)plVar25 + 0xb);
                iVar7 = *(int *)((int)plVar25 + 4);
                if (-1 < iVar23) {
                  iVar7 = iVar23;
                }
                if (iVar7 == 9) {
                  plVar20 = *(longlong **)plVar25;
                  if (-1 < iVar23) {
                    plVar20 = plVar25;
                  }
                  if (*plVar20 == 0x766e457865545f6d && (char)plVar20[1] == 's') {
                    iVar11 = unnamed_function_2524(piVar15 + 2);
                    goto code_r0x802e9e6e;
                  }
                }
                piVar15 = piVar15 + 0xc;
                iVar11 = iVar11 + -0x30;
              } while (iVar11 != 0);
            }
          }
          goto code_r0x802e9e67;
        }
        iVar11 = *(int *)((int)pdVar14 + 0x14);
        if (iVar11 != 0) {
          iVar7 = *(int *)(iVar11 + 4);
          if (-1 < *(char *)(iVar11 + 0xb)) {
            iVar7 = (int)*(char *)(iVar11 + 0xb);
          }
          if (iVar7 != 0) goto code_r0x802e9e67;
        }
        goto code_r0x802e9e61;
      }
      if (*pdVar14 <= 0.0 && 0.0 <= *pdVar14) goto code_r0x802e9e61;
code_r0x802e9e67:
      uVar19 = unnamed_function_2521();
      iVar11 = unnamed_function_2524(uVar19);
    }
code_r0x802e9e6e:
    piVar15 = (int *)export::_Znwm(0x18);
    piVar15[5] = 0;
    *piVar15 = 0x18bb7c;
    *(undefined1 (*) [16])(piVar15 + 1) = ZEXT816(0);
    piVar21 = piVar15 + 3;
    pdVar14 = (double *)0x0;
    while( true ) {
      bVar2 = *(byte *)(iVar11 + 0x24);
      if (bVar2 == 5) {
        if (*(int *)(iVar11 + 0x20) == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(uint *)(*(int *)(iVar11 + 0x20) + 4);
        }
      }
      else if (bVar2 < 6) {
        uVar22 = 0;
        if ((bVar2 == 2) && (iVar7 = *(int *)(iVar11 + 0x14), uVar22 = 0, iVar7 != 0)) {
          uVar22 = *(uint *)(iVar7 + 4);
          if (-1 < *(char *)(iVar7 + 0xb)) {
            uVar22 = (int)*(char *)(iVar7 + 0xb);
          }
        }
      }
      else {
        if (*(int *)(iVar11 + 0x18) == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(uint *)(*(int *)(iVar11 + 0x18) + 8) & 0x7fffffff;
        }
        uVar22 = uVar22 >> (*(byte *)((char)bVar2 + 0x18bbba) & 0x1f);
      }
      if (uVar22 <= uVar26) break;
      if (((bVar2 == 5) && (piVar16 = *(int **)(iVar11 + 0x20), piVar16 != (int *)0x0)) &&
         (uVar26 < (uint)piVar16[1])) {
        iVar7 = *piVar16 + uVar26 * 0x28;
      }
      else {
        iVar7 = unnamed_function_2521();
      }
      if (*(char *)(iVar7 + 0x24) == '\x04') {
        piVar16 = *(int **)(iVar7 + 0x1c);
        if (piVar16 == (int *)0x0) {
          piVar16 = (int *)0x1786ec;
        }
        if (piVar16[1] != 0) {
          iVar23 = piVar16[1] * 0x30;
          piVar16 = (int *)*piVar16;
          do {
            piVar24 = (int *)*piVar16;
            iVar28 = (int)*(char *)((int)piVar24 + 0xb);
            iVar29 = piVar24[1];
            if (-1 < iVar28) {
              iVar29 = iVar28;
            }
            if (iVar29 == 5) {
              piVar10 = (int *)*piVar24;
              if (-1 < iVar28) {
                piVar10 = piVar24;
              }
              if (*piVar10 == 0x73726966 && (char)piVar10[1] == 't') {
                piVar16 = piVar16 + 2;
                goto code_r0x802ea0cc;
              }
            }
            piVar16 = piVar16 + 0xc;
            iVar23 = iVar23 + -0x30;
          } while (iVar23 != 0);
        }
      }
      piVar16 = (int *)unnamed_function_2521();
code_r0x802ea0cc:
      unnamed_function_2841(auStack_d8,piVar16);
      uVar27 = (uint)(char)uStack_d0._3_1_;
      uVar22 = auStack_d8._4_4_;
      if (-1 < (int)uVar27) {
        uVar22 = uVar27;
      }
      if (uVar22 != 0) {
        plVar25 = (longlong *)(piVar15[3] + piVar15[4] * 0xc);
        uStack_e8 = CONCAT44(uStack_e8._4_4_,plVar25);
        piStack_60 = piVar21;
        piStack_64 = (int *)auStack_d8;
        puStack_68 = &uStack_e8;
        if (piVar15[4] == piVar15[5]) {
          unnamed_function_174(&puStack_68);
        }
        else {
          if (-1 < (int)uVar27) {
            *(undefined4 *)(plVar25 + 1) = (undefined4)uStack_d0;
            *plVar25 = (longlong)auStack_d8;
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (plVar25,auStack_d8._0_4_,auStack_d8._4_4_);
            plVar25 = (longlong *)uStack_e8;
          }
          uStack_e8 = CONCAT44(uStack_e8._4_4_,(int)plVar25 + 0xc);
        }
        piVar15[4] = ((int)(longlong *)uStack_e8 - piVar15[3]) / 0xc;
        uVar27 = (uint)uStack_d0._3_1_;
      }
      bVar9 = -1 < (char)uVar27;
      uVar22 = auStack_d8._4_4_;
      if (bVar9) {
        uVar22 = uVar27;
      }
      uVar6 = uStack_b8;
      if (uVar22 == 8) {
        plVar25 = (longlong *)auStack_d8._0_4_;
        if (bVar9) {
          plVar25 = (longlong *)auStack_d8;
        }
        if (*plVar25 == 0x7865546e69614d5f) {
          if ((pdVar14 == (double *)0x0) || (cVar1 = *(char *)((int)pdVar14 + 0x24), cVar1 == '\0'))
          {
code_r0x802ea22e:
            pdVar14 = (double *)0x0;
            pdVar8 = (double *)0x0;
            if (*(char *)(iVar7 + 0x24) == '\x04') {
              piVar16 = *(int **)(iVar7 + 0x1c);
              if (piVar16 == (int *)0x0) {
                piVar16 = (int *)0x1786ec;
              }
              if (piVar16[1] != 0) {
                iVar23 = piVar16[1] * 0x30;
                piVar16 = (int *)*piVar16;
                do {
                  piVar24 = (int *)*piVar16;
                  iVar28 = (int)*(char *)((int)piVar24 + 0xb);
                  iVar29 = piVar24[1];
                  if (-1 < iVar28) {
                    iVar29 = iVar28;
                  }
                  if (iVar29 == 6) {
                    piVar10 = (int *)*piVar24;
                    if (-1 < iVar28) {
                      piVar10 = piVar24;
                    }
                    if (*piVar10 == 0x6f636573 && (short)piVar10[1] == 0x646e) {
                      pdVar17 = (double *)(piVar16 + 2);
                      goto code_r0x802ea2d5;
                    }
                  }
                  piVar16 = piVar16 + 0xc;
                  iVar23 = iVar23 + -0x30;
                } while (iVar23 != 0);
              }
            }
            pdVar17 = (double *)unnamed_function_2521();
code_r0x802ea2d5:
            cVar1 = *(char *)((int)pdVar17 + 0x24);
            uVar6 = uStack_b8;
            if (cVar1 != '\0') {
              pdVar14 = pdVar8;
              if (cVar1 == '\x01') {
                if (0.0 < *pdVar17 || *pdVar17 < 0.0) {
code_r0x802ea330:
                  if (*(char *)(iVar7 + 0x24) == '\x04') {
                    piVar16 = *(int **)(iVar7 + 0x1c);
                    if (piVar16 == (int *)0x0) {
                      piVar16 = (int *)0x1786ec;
                    }
                    if (piVar16[1] != 0) {
                      iVar7 = piVar16[1] * 0x30;
                      piVar16 = (int *)*piVar16;
                      do {
                        piVar24 = (int *)*piVar16;
                        iVar29 = (int)*(char *)((int)piVar24 + 0xb);
                        iVar23 = piVar24[1];
                        if (-1 < iVar29) {
                          iVar23 = iVar29;
                        }
                        if (iVar23 == 6) {
                          piVar10 = (int *)*piVar24;
                          if (-1 < iVar29) {
                            piVar10 = piVar24;
                          }
                          if (*piVar10 == 0x6f636573 && (short)piVar10[1] == 0x646e) {
                            piVar16 = piVar16 + 2;
                            goto code_r0x802ea3c7;
                          }
                        }
                        piVar16 = piVar16 + 0xc;
                        iVar7 = iVar7 + -0x30;
                      } while (iVar7 != 0);
                    }
                  }
                  piVar16 = (int *)unnamed_function_2521();
code_r0x802ea3c7:
                  if ((char)piVar16[9] == '\x04') {
                    piVar16 = (int *)piVar16[7];
                    if (piVar16 == (int *)0x0) {
                      piVar16 = (int *)0x1786ec;
                    }
                    if (piVar16[1] != 0) {
                      iVar7 = piVar16[1] * 0x30;
                      piVar16 = (int *)*piVar16;
                      do {
                        plVar25 = (longlong *)*piVar16;
                        iVar29 = (int)*(char *)((int)plVar25 + 0xb);
                        iVar23 = *(int *)((int)plVar25 + 4);
                        if (-1 < iVar29) {
                          iVar23 = iVar29;
                        }
                        if (iVar23 == 9) {
                          plVar20 = *(longlong **)plVar25;
                          if (-1 < iVar29) {
                            plVar20 = plVar25;
                          }
                          if (*plVar20 == 0x7275747865545f6d && (char)plVar20[1] == 'e') {
                            pdVar14 = (double *)(piVar16 + 2);
                            goto code_r0x802ea462;
                          }
                        }
                        piVar16 = piVar16 + 0xc;
                        iVar7 = iVar7 + -0x30;
                      } while (iVar7 != 0);
                    }
                  }
                  pdVar14 = (double *)unnamed_function_2521();
code_r0x802ea462:
                  uVar6 = uStack_b8;
                  if ((*(char *)((int)pdVar14 + 0x24) == '\x03') &&
                     (*(double *)((int)pdVar14 + 0xc) != 0.0)) {
                    unnamed_function_4007(&puStack_68,param2,pdVar14,0,uRam001e2a84);
                    uVar6 = CONCAT44(piStack_64,puStack_68);
                    puStack_68 = (undefined8 *)0x0;
                    piStack_64 = (int *)0x0;
                    piVar16 = uStack_b8._4_4_;
                    if (uStack_b8._4_4_ != (int *)0x0) {
                      iVar7 = uStack_b8._4_4_[1];
                      uStack_b8._4_4_[1] = iVar7 + -1;
                      if (iVar7 == 0) {
                        iVar7 = *uStack_b8._4_4_;
                        uStack_b8 = uVar6;
                        (**(code **)((ulonglong)*(uint *)(iVar7 + 8) * 4))(piVar16);
                        iVar7 = piVar16[2];
                        if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, uVar6 = uStack_b8, iVar7 == 0)
                           ) {
                          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                          uVar6 = uStack_b8;
                        }
                      }
                      uStack_b8 = uVar6;
                      piVar16 = piStack_64;
                      uVar6 = uStack_b8;
                      if ((piStack_64 != (int *)0x0) &&
                         (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
                        iVar7 = piVar16[2];
                        if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, uVar6 = uStack_b8, iVar7 == 0)
                           ) {
                          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                          uVar6 = uStack_b8;
                        }
                      }
                    }
                  }
                }
              }
              else {
                if (cVar1 != '\x02') goto code_r0x802ea330;
                iVar23 = *(int *)((int)pdVar17 + 0x14);
                if (iVar23 != 0) {
                  iVar29 = *(int *)(iVar23 + 4);
                  if (-1 < *(char *)(iVar23 + 0xb)) {
                    iVar29 = (int)*(char *)(iVar23 + 0xb);
                  }
                  if (iVar29 != 0) goto code_r0x802ea330;
                }
              }
            }
          }
          else if (cVar1 == '\x01') {
            if (*pdVar14 <= 0.0 && 0.0 <= *pdVar14) goto code_r0x802ea22e;
          }
          else if (cVar1 == '\x02') {
            iVar23 = *(int *)((int)pdVar14 + 0x14);
            if (iVar23 != 0) {
              iVar29 = *(int *)(iVar23 + 4);
              if (-1 < *(char *)(iVar23 + 0xb)) {
                iVar29 = (int)*(char *)(iVar23 + 0xb);
              }
              if (iVar29 != 0) goto code_r0x802ea557;
            }
            goto code_r0x802ea22e;
          }
        }
      }
code_r0x802ea557:
      uStack_b8 = uVar6;
      if ((char)uStack_d0._3_1_ < '\0') {
        unnamed_function_14769(auStack_d8._0_4_);
      }
      uVar26 = uVar26 + 1;
    }
    bVar9 = false;
    if ((pdVar14 != (double *)0x0) && (bVar9 = false, *(char *)((int)pdVar14 + 0x24) == '\x03')) {
      bVar9 = *(double *)((int)pdVar14 + 0xc) != 0.0;
    }
    piVar16 = (int *)param2[1];
    uVar6 = *(undefined8 *)param2;
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
    }
    iStack_c8 = param2[6];
    _auStack_d8 = *(undefined1 (*) [16])(param2 + 2);
    piVar24 = (int *)param2[8];
    uVar4 = *(undefined8 *)(param2 + 7);
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    iVar11 = param2[9];
    puVar13 = (undefined8 *)*param2;
    if (puVar13 == (undefined8 *)0x0) {
      uStack_e0 = 0;
      uStack_e8 = 0;
    }
    else if (*(char *)((int)puVar13 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e8,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
    }
    else {
      uStack_e0 = *(uint *)(puVar13 + 1);
      uStack_e8 = *puVar13;
    }
    puStack_68 = (undefined8 *)*param1;
    piStack_64 = (int *)param1[1];
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    piStack_60 = (int *)uStack_a0;
    piStack_5c = uStack_a0._4_4_;
    if (uStack_a0._4_4_ != (int *)0x0) {
      uStack_a0._4_4_[1] = uStack_a0._4_4_[1] + 1;
    }
    if ((int)uStack_e0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,(longlong *)uStack_e8,uStack_e8._4_4_);
    }
    else {
      uStack_50 = uStack_e0;
      uStack_58 = (longlong *)uStack_e8;
      uStack_54 = uStack_e8._4_4_;
    }
    piVar15[1] = piVar15[1] + 1;
    uStack_44 = CONCAT31(uStack_44._1_3_,bVar9);
    auStack_160._4_4_ = piStack_bc;
    auStack_160._0_4_ = piStack_c0;
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_158 = (int *)uStack_a0;
    iStack_154 = (int)uStack_a0._4_4_;
    if (uStack_a0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_a0._4_4_ + 4) = *(int *)((int)uStack_a0._4_4_ + 4) + 1;
    }
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
    }
    iStack_138 = iStack_c8;
    auStack_148 = _auStack_d8;
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    auStack_128._4_4_ = piStack_64;
    auStack_128._0_4_ = puStack_68;
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    piStack_120 = piStack_60;
    piStack_11c = piStack_5c;
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_150 = uVar6;
    uStack_134 = uVar4;
    uStack_12c = (char)iVar11;
    piStack_4c = piVar21;
    piStack_48 = piVar15;
    if ((int)uStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_118,uStack_58,uStack_54);
    }
    else {
      uStack_110 = uStack_50;
      uStack_118 = CONCAT44(uStack_54,uStack_58);
    }
    piVar21 = piStack_4c;
    uStack_10c = CONCAT44(piStack_48,piStack_4c);
    piVar10 = (int *)0x0;
    if (piStack_48 != (int *)0x0) {
      piStack_48[1] = piStack_48[1] + 1;
      piVar10 = piStack_48;
    }
    uVar5 = (undefined1)uStack_44;
    uStack_104 = (undefined1)uStack_44;
    iStack_ec = 0x18bbb0;
    uStack_f0 = 0xc1f;
    pauStack_f8 = (undefined1 (*) [16])export::_Znwm(0x60);
    *pauStack_f8 = _auStack_160;
    *(undefined8 *)pauStack_f8[1] = uStack_150;
    *(undefined1 (*) [16])(pauStack_f8[1] + 8) = auStack_148;
    *(int *)(pauStack_f8[2] + 8) = iStack_138;
    *(undefined8 *)(pauStack_f8[2] + 0xc) = uStack_134;
    pauStack_f8[3][4] = uStack_12c;
    *(undefined1 (*) [16])(pauStack_f8[3] + 8) = _auStack_128;
    *(uint *)pauStack_f8[5] = uStack_110;
    *(undefined8 *)(pauStack_f8[4] + 8) = uStack_118;
    _auStack_160 = ZEXT816(0);
    uStack_150 = 0;
    uStack_134 = 0;
    _auStack_128 = ZEXT816(0);
    uStack_110 = 0;
    uStack_118 = 0;
    *(int **)(pauStack_f8[5] + 4) = piVar21;
    *(int **)(pauStack_f8[5] + 8) = piVar10;
    pauStack_f8[5][0xc] = uVar5;
    uStack_10c = 0;
    pcVar18 = (char *)uStack_b8;
    if (*(char *)uStack_b8 == '\x01') {
      if (((char *)uStack_b8)[1] == '\0') {
        unnamed_function_2864(&pauStack_f8,(char *)uStack_b8 + 4);
      }
    }
    else {
      if (*(int *)((char *)uStack_b8 + 0x1c) == *(int *)((char *)uStack_b8 + 0x20)) {
        puVar13 = (undefined8 *)unnamed_function_180((char *)uStack_b8 + 0x18,&pauStack_f8);
      }
      else {
        puVar13 = (undefined8 *)
                  (*(int *)((char *)uStack_b8 + 0x18) + *(int *)((char *)uStack_b8 + 0x1c) * 0x10);
        *puVar13 = CONCAT44(uStack_f4,pauStack_f8);
        *(undefined4 *)(puVar13 + 1) = uStack_f0;
        *(int *)((int)puVar13 + 0xc) = iStack_ec;
        if (*(int *)(iStack_ec + 4) != 0) {
          uStack_f0 = 0;
          iStack_ec = 0x1743cc;
        }
        puVar13 = puVar13 + 2;
      }
      *(int *)(pcVar18 + 0x1c) = (int)puVar13 - *(int *)(pcVar18 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_ec + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(pauStack_f8);
    }
    unnamed_function_2865(auStack_160);
    piVar21 = piStack_48;
    if ((piStack_48 != (int *)0x0) &&
       (iVar11 = piStack_48[1], piStack_48[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
      iVar11 = piVar21[2];
      if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769(uStack_58);
    }
    piVar21 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar11 = piVar21[2];
      if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    piVar21 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar11 = piVar21[2];
      if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if ((int)uStack_e0 < 0) {
      unnamed_function_14769((longlong *)uStack_e8);
    }
    if ((piVar24 != (int *)0x0) && (iVar11 = piVar24[1], piVar24[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar11 = piVar24[2];
      if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if ((piVar16 != (int *)0x0) && (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar11 = piVar16[2];
      if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    iVar11 = piVar15[1];
    piVar15[1] = iVar11 + -1;
    if (iVar11 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    piVar15 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  piVar15 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar11 = piVar15[2];
    if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
code_r0x802eacd6:
  if (iStack_6c < 0) {
    unnamed_function_14769(uStack_74);
  }
  return;
}



/* F2862   WASM index 2862  Address 0x802eacfc */

undefined4 unnamed_function_2862(uint *param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)((ulonglong)*param1 * 4))(param2);
  return uVar1;
}



/* F2863   WASM index 2863  Address 0x802ead0a */

void unnamed_function_2863(undefined4 *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 param2_00;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*param2 != 0) {
    param2_00 = *param1;
    iVar1 = unnamed_function_172(0x1e2a9c,param2_00);
    if (iVar1 != 0) {
      uStack_4 = 0x1e2acc;
      uStack_10 = param2_00;
      unnamed_function_176(aiStack_c,&uStack_4,param2_00,&uStack_10);
      iVar1 = *param2;
      iVar2 = param2[1];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(int *)(aiStack_c[0] + 0x14) = iVar1;
      piVar3 = *(int **)(aiStack_c[0] + 0x18);
      *(int *)(aiStack_c[0] + 0x18) = iVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F2864   WASM index 2864  Address 0x802eade9 */

void unnamed_function_2864(undefined4 *param1,undefined4 *param2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined1 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  uStack_70 = *param2;
  iStack_6c = param2[1];
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  iVar5 = puVar3[3];
  auStack_68._0_8_ = *(undefined8 *)(puVar3 + 2);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_68._8_4_ = puVar3[4];
  auStack_68._12_4_ = puVar3[5];
  if (auStack_68._12_4_ != 0) {
    *(int *)(auStack_68._12_4_ + 4) = *(int *)(auStack_68._12_4_ + 4) + 1;
  }
  uStack_48 = puVar3[10];
  auStack_58 = *(undefined1 (*) [16])(puVar3 + 6);
  iVar5 = puVar3[0xc];
  uStack_44 = *(undefined8 *)(puVar3 + 0xb);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_3c = *(undefined1 *)(puVar3 + 0xd);
  iVar5 = puVar3[0xf];
  auStack_38._0_8_ = *(undefined8 *)(puVar3 + 0xe);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_38._8_4_ = puVar3[0x10];
  auStack_38._12_4_ = puVar3[0x11];
  if (auStack_38._12_4_ != 0) {
    *(int *)(auStack_38._12_4_ + 4) = *(int *)(auStack_38._12_4_ + 4) + 1;
  }
  if (*(char *)((int)puVar3 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,puVar3[0x12],puVar3[0x13]);
  }
  else {
    uStack_20 = puVar3[0x14];
    uStack_28 = *(undefined8 *)(puVar3 + 0x12);
  }
  uStack_1c = puVar3[0x15];
  iStack_18 = puVar3[0x16];
  if (iStack_18 != 0) {
    *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
  }
  iStack_4 = 0x18bba0;
  uStack_8 = 0xc20;
  uVar1 = *(undefined1 *)(puVar3 + 0x17);
  uStack_14 = uVar1;
  puStack_10 = (undefined4 *)export::_Znwm(0x60);
  *puStack_10 = uStack_70;
  puStack_10[1] = iStack_6c;
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    uVar1 = uStack_14;
  }
  *(undefined1 (*) [16])(puStack_10 + 2) = auStack_68;
  *(undefined8 *)(puStack_10 + 0xb) = uStack_44;
  *(undefined1 *)(puStack_10 + 0xd) = uStack_3c;
  *(undefined1 (*) [16])(puStack_10 + 0xe) = auStack_38;
  *(undefined1 (*) [16])(puStack_10 + 6) = auStack_58;
  puStack_10[10] = uStack_48;
  *(undefined8 *)(puStack_10 + 0x12) = uStack_28;
  puStack_10[0x14] = uStack_20;
  uStack_28 = 0;
  auStack_68 = ZEXT816(0);
  uStack_44 = 0;
  auStack_38 = ZEXT816(0);
  uStack_20 = 0;
  puStack_10[0x15] = uStack_1c;
  puStack_10[0x16] = iStack_18;
  uStack_1c = 0;
  iStack_18 = 0;
  *(undefined1 *)(puStack_10 + 0x17) = uVar1;
  pcVar4 = (char *)*puVar3;
  if (*pcVar4 == '\x01') {
    iVar5 = 0x18bba0;
    if (pcVar4[1] == '\0') {
      unnamed_function_2879(&puStack_10,pcVar4 + 8);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x40) == *(int *)(pcVar4 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar4 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar4 + 0x3c) + *(int *)(pcVar4 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18bba0;
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar2 + 1) = 0xc20;
      iStack_4 = 0x1743cc;
      uStack_8 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar2 - *(int *)(pcVar4 + 0x3c) >> 4;
    iVar5 = iStack_4;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_10);
  }
  unnamed_function_2865(&uStack_70);
  return;
}



/* F2865   WASM index 2865  Address 0x802eb16e */

int unnamed_function_2865(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x53) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x48));
  }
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
  piVar1 = *(int **)(param1 + 0x30);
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



/* F2866   WASM index 2866  Address 0x802eb3e2 */

double unnamed_function_2866(char *param1)

{
  char cVar1;
  char *******pppppppcVar2;
  char *******pppppppcVar3;
  int iVar4;
  double dVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *******pppppppcVar9;
  char *pcVar10;
  int iVar11;
  char *******pppppppcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char *pcStack_10;
  char ******ppppppcStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar13 = 0;
  cVar1 = *param1;
  if (cVar1 == '\x01') {
    if (*(double *)(param1 + 8) != 0.0) {
      return 1.0;
    }
    return 0.0;
  }
  if (cVar1 == '\x02') {
    return *(double *)(param1 + 8);
  }
  if (cVar1 != '\x03') {
    return 0.0;
  }
  puVar6 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar6 = *(undefined4 **)(param1 + 0x10);
  }
  uVar15 = (uint)*(char *)((int)puVar6 + 0xb);
  puVar7 = (undefined4 *)*puVar6;
  if (-1 < (int)uVar15) {
    puVar7 = puVar6;
  }
  uVar8 = puVar6[1];
  if (-1 < (int)uVar15) {
    uVar8 = uVar15;
  }
  uVar15 = 0xffffffff;
  if (uVar8 != 0) {
    do {
      uVar15 = uVar13;
      if ((0x3f < (ulonglong)*(byte *)(uVar13 + (int)puVar7)) ||
         ((1L << ((ulonglong)*(byte *)(uVar13 + (int)puVar7) & 0x3f) & 0x100003e00U) == 0)) break;
      uVar13 = uVar13 + 1;
      uVar15 = 0xffffffff;
    } while (uVar8 != uVar13);
  }
  iVar11 = -1;
  if (uVar8 != 0) {
    iVar4 = uVar8 - 1;
    do {
      iVar11 = iVar4;
      if ((0x3f < (ulonglong)*(byte *)(iVar11 + (int)puVar7)) ||
         ((1L << ((ulonglong)*(byte *)(iVar11 + (int)puVar7) & 0x3f) & 0x100003e00U) == 0)) break;
      iVar4 = iVar11 + -1;
      iVar11 = -1;
    } while (iVar4 != -1);
  }
  if (uVar15 == 0xffffffff) {
    return 0.0;
  }
  if (uVar8 < uVar15) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar14 = (iVar11 - uVar15) + 1;
  uVar13 = uVar8 - uVar15;
  if (uVar14 <= uVar8 - uVar15) {
    uVar13 = uVar14;
  }
  if (0x7fffffee < uVar13) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar13 < 0xb) {
    uStack_4 = CONCAT13((char)uVar13,(undefined3)uStack_4);
    pppppppcVar3 = &ppppppcStack_c;
  }
  else {
    pppppppcVar3 = (char *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar13 & 0x7ffffff0) + 0x80000010;
    ppppppcStack_c = (char ******)pppppppcVar3;
    uStack_8 = uVar13;
  }
  if (uVar13 != 0) {
    memory_copy(0,0,uVar13,uVar15 + (int)puVar7,pppppppcVar3);
  }
  *(char *)((int)pppppppcVar3 + uVar13) = '\0';
  pcStack_10 = (char *)0x0;
  pppppppcVar3 = (char *******)ppppppcStack_c;
  if (-1 < uStack_4) {
    pppppppcVar3 = &ppppppcStack_c;
  }
  dVar5 = unnamed_function_14765(pppppppcVar3,&pcStack_10);
  if ((pcStack_10 != (char *)0x0) && (*pcStack_10 == '\0')) {
    iVar11 = -1;
    iVar4 = unnamed_function_14745(0x151a3e);
    if (iVar4 != 0) {
      uVar15 = (uint)uStack_4._3_1_;
      uVar13 = uStack_8;
      if (-1 < (int)uVar15) {
        uVar13 = uVar15;
      }
      if (uVar13 != 0) {
        pppppppcVar3 = (char *******)ppppppcStack_c;
        if (-1 < (int)uVar15) {
          pppppppcVar3 = &ppppppcStack_c;
        }
        pppppppcVar9 = (char *******)((int)pppppppcVar3 + uVar13);
        pppppppcVar12 = pppppppcVar3;
        do {
          pcVar10 = (char *)0x151a3e;
          iVar11 = iVar4;
          do {
            pppppppcVar2 = pppppppcVar12;
            if (*(char *)pppppppcVar12 == *pcVar10) goto code_r0x802eb655;
            pcVar10 = pcVar10 + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          pppppppcVar12 = (char *******)((int)pppppppcVar12 + 1);
          pppppppcVar2 = pppppppcVar9;
        } while (pppppppcVar12 != pppppppcVar9);
code_r0x802eb655:
        iVar11 = -1;
        if (pppppppcVar2 != pppppppcVar9) {
          iVar11 = (int)pppppppcVar2 - (int)pppppppcVar3;
        }
      }
    }
    if (iVar11 == -1) goto code_r0x802eb679;
  }
  dVar5 = NAN;
code_r0x802eb679:
  if (uStack_4 < 0) {
    unnamed_function_14769(ppppppcStack_c);
  }
  return dVar5;
}



/* F2867   WASM index 2867  Address 0x802eb6a8 */

void unnamed_function_2867(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2b20;
  if ((piRam001e2b20 != (int *)0x0) &&
     (iVar2 = piRam001e2b20[1], piRam001e2b20[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2868   WASM index 2868  Address 0x802eb705 */

void unnamed_function_2868(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2b2c;
  if ((piRam001e2b2c != (int *)0x0) &&
     (iVar2 = piRam001e2b2c[1], piRam001e2b2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2869   WASM index 2869  Address 0x802eb762 */

void unnamed_function_2869(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2b38;
  if ((piRam001e2b38 != (int *)0x0) &&
     (iVar2 = piRam001e2b38[1], piRam001e2b38[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2870   WASM index 2870  Address 0x802eb7c0 */

void unnamed_function_2870(undefined8 *param1,int *param2,int *param3)

{
  bool bVar1;
  undefined4 *******pppppppuVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar7 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar7;
  iVar8 = param2[1];
  if (bVar1) {
    iVar8 = iVar7;
  }
  if (iVar8 != 0) {
    piVar3 = (int *)*param2;
    piVar5 = piVar3;
    if (bVar1) {
      piVar5 = param2;
    }
    uVar4 = iVar8 - 1;
    do {
      if (4 < *(byte *)(uVar4 + (int)piVar5) - 9 && *(byte *)(uVar4 + (int)piVar5) != 0x20) {
        piVar5 = piVar3;
        if (-1 < iVar7) {
          piVar5 = param2;
        }
        if (*(char *)((int)piVar5 + uVar4) == '}') {
          if (uVar4 < 0x7fffffef) {
            if (uVar4 + 1 < 0xc) {
              uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
              pppppppuVar2 = &ppppppuStack_c;
            }
            else {
              pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_c = pppppppuVar2;
              uStack_8 = uVar4;
            }
            if (uVar4 != 0) {
              if (-1 < iVar7) {
                piVar3 = param2;
              }
              memory_copy(0,0,uVar4,piVar3,pppppppuVar2);
            }
            *(undefined1 *)(uVar4 + (int)pppppppuVar2) = 0;
            uVar4 = (uint)*(char *)((int)param3 + 0xb);
            piVar5 = (int *)*param3;
            if (-1 < (int)uVar4) {
              piVar5 = param3;
            }
            uVar6 = param3[1];
            if (-1 < (int)uVar4) {
              uVar6 = uVar4;
            }
            iVar8 = (uStack_4 & 0x7fffffff) - 1;
            uVar9 = (uint)uStack_4._3_1_;
            uVar4 = uStack_8;
            if (-1 < (int)uVar9) {
              iVar8 = 10;
              uVar4 = uVar9;
            }
            if (iVar8 - uVar4 < uVar6) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&ppppppuStack_c,iVar8,(uVar6 + uVar4) - iVar8,uVar4,uVar4,0,uVar6,piVar5);
            }
            else if (uVar6 != 0) {
              pppppppuVar2 = (undefined4 *******)ppppppuStack_c;
              if (-1 < (int)uVar9) {
                pppppppuVar2 = &ppppppuStack_c;
              }
              if (uVar6 != 0) {
                memory_copy(0,0,uVar6,piVar5,uVar4 + (int)pppppppuVar2);
              }
              uVar6 = uVar6 + uVar4;
              uVar4 = uVar6;
              if (-1 < (int)uStack_4) {
                uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4) & 0x7fffffff;
                uVar4 = uStack_8;
              }
              uStack_8 = uVar4;
              *(undefined1 *)(uVar6 + (int)pppppppuVar2) = 0;
            }
            *(uint *)(param1 + 1) = uStack_4;
            *param1 = CONCAT44(uStack_8,ppppppuStack_c);
            return;
          }
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        break;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0xffffffff);
  }
  if (bVar1) {
    *(int *)(param1 + 1) = param2[2];
    *param1 = *(undefined8 *)param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param2,param2[1]);
  }
  return;
}



/* F2871   WASM index 2871  Address 0x802eb9de */

undefined4 * unnamed_function_2871(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  uVar5 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar5;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[1] = uVar2;
  }
  return puVar1;
}



/* F2872   WASM index 2872  Address 0x802eba2f */

void unnamed_function_2872(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x10) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F2873   WASM index 2873  Address 0x802eba55 */

void unnamed_function_2873(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined4 *puVar3;
  
  uVar2 = uRam001e2b08;
  auVar1 = auRam001e2af8;
  puVar3 = (undefined4 *)export::_Znwm(0xd0);
  *puVar3 = 0x175b6c;
  *(undefined8 *)(puVar3 + 1) = 0;
  puRam001e2b10 = puVar3 + 4;
  memory_fill(0,0xc0,0,puRam001e2b10);
  puRam001e2b14 = puVar3;
  *(undefined8 *)(puVar3 + 10) = uVar2;
  *(undefined1 (*) [16])(puVar3 + 6) = auVar1;
  *(undefined1 *)(puVar3 + 4) = 5;
  return;
}



/* F2874   WASM index 2874  Address 0x802ebac3 */

void unnamed_function_2874(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2b14;
  if ((piRam001e2b14 != (int *)0x0) &&
     (iVar2 = piRam001e2b14[1], piRam001e2b14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2875   WASM index 2875  Address 0x802ebb21 */

void unnamed_function_2875(undefined8 *param1,undefined8 *param2,char *param3,int *param4)

{
  char cVar1;
  undefined4 *******pppppppuVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *param2_00;
  int *param8;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *param1_00;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 ******ppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar10 = 0;
  uVar3 = *(uint *)((int)param2 + 4);
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  uVar11 = uVar3;
  if (-1 < (int)uVar7) {
    uVar11 = uVar7;
  }
  puVar4 = *(undefined8 **)param2;
  puVar5 = puVar4;
  if (-1 < (int)uVar7) {
    puVar5 = param2;
  }
  iVar8 = (int)param3[0xb];
  iVar9 = *(int *)(param3 + 4);
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  if (iVar9 == 0) {
code_r0x802ebc15:
    if (uVar10 <= uVar11) {
      uVar11 = uVar10;
    }
    if (uVar11 < 0x7fffffef) {
      if (uVar11 < 0xb) {
        uStack_18 = CONCAT13((char)uVar11,(undefined3)uStack_18);
        puVar4 = &uStack_20;
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar11 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar11,puVar4);
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,puVar5,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar11) = 0;
      uVar11 = (uint)*(char *)((int)param4 + 0xb);
      param8 = (int *)*param4;
      if (-1 < (int)uVar11) {
        param8 = param4;
      }
      uVar3 = param4[1];
      if (-1 < (int)uVar11) {
        uVar3 = uVar11;
      }
      iVar9 = (uStack_18 & 0x7fffffff) - 1;
      iVar8 = (int)uStack_18._3_1_;
      if (-1 < iVar8) {
        iVar9 = 10;
      }
      iVar6 = uStack_20._4_4_;
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      if ((uint)(iVar9 - iVar6) < uVar3) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar9,(iVar6 + uVar3) - iVar9,iVar6,iVar6,0,uVar3,param8);
      }
      else if (uVar3 != 0) {
        puVar5 = (undefined8 *)uStack_20;
        if (-1 < iVar8) {
          puVar5 = &uStack_20;
        }
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,param8,(int)puVar5 + iVar6);
        }
        iVar6 = iVar6 + uVar3;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)((int)puVar5 + iVar6) = 0;
      }
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      uVar3 = (uint)*(char *)((int)param2 + 0xb);
      uVar11 = *(uint *)((int)param2 + 4);
      if (-1 < (int)uVar3) {
        uVar11 = uVar3;
      }
      iVar9 = *(int *)(param3 + 4);
      if (-1 < param3[0xb]) {
        iVar9 = (int)param3[0xb];
      }
      uVar10 = iVar9 + uVar10;
      if (uVar11 < uVar10) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar11 = uVar11 - uVar10;
      if (uVar11 < 0x7fffffef) {
        puVar5 = *(undefined8 **)param2;
        if (uVar11 < 0xb) {
          uStack_24 = CONCAT13((char)uVar11,(undefined3)uStack_24);
          pppppppuVar2 = &ppppppuStack_2c;
        }
        else {
          pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
          uStack_24 = (uVar11 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_2c = pppppppuVar2;
          uStack_28 = uVar11;
        }
        if (uVar11 != 0) {
          if (-1 < (int)uVar3) {
            puVar5 = param2;
          }
          memory_copy(0,0,uVar11,(int)puVar5 + uVar10,pppppppuVar2);
        }
        *(undefined1 *)(uVar11 + (int)pppppppuVar2) = 0;
        uVar11 = uStack_28;
        pppppppuVar2 = (undefined4 *******)ppppppuStack_2c;
        if (-1 < uStack_24._3_1_) {
          uVar11 = (int)uStack_24._3_1_;
          pppppppuVar2 = &ppppppuStack_2c;
        }
        iVar9 = (uStack_8 & 0x7fffffff) - 1;
        iVar8 = (int)uStack_8._3_1_;
        if (-1 < iVar8) {
          iVar9 = 10;
        }
        iVar6 = uStack_10._4_4_;
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if ((uint)(iVar9 - iVar6) < uVar11) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar9,(uVar11 + iVar6) - iVar9,iVar6,iVar6,0,uVar11,pppppppuVar2);
        }
        else if (uVar11 != 0) {
          puVar5 = (undefined8 *)uStack_10;
          if (-1 < iVar8) {
            puVar5 = &uStack_10;
          }
          if (uVar11 != 0) {
            memory_copy(0,0,uVar11,pppppppuVar2,(int)puVar5 + iVar6);
          }
          iVar6 = uVar11 + iVar6;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar6,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar6,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)((int)puVar5 + iVar6) = 0;
        }
        *(uint *)(param1 + 1) = uStack_8;
        *param1 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        if ((uStack_24._3_1_ < '\0') && (unnamed_function_14769(ppppppuStack_2c), (int)uStack_8 < 0)
           ) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        if (-1 < (int)uStack_18) {
          return;
        }
        unnamed_function_14769((undefined8 *)uStack_20);
        return;
      }
    }
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (iVar9 <= (int)uVar11) {
    param2_00 = *(char **)param3;
    if (-1 < iVar8) {
      param2_00 = param3;
    }
    cVar1 = *param2_00;
    param1_00 = puVar5;
    uVar10 = uVar11;
    while (iVar8 = unnamed_function_14742(param1_00,(int)cVar1,uVar10 + (1 - iVar9)), iVar8 != 0) {
      iVar6 = unnamed_function_14743(iVar8,param2_00,iVar9);
      if (iVar6 == 0) {
        if ((iVar8 != (int)puVar5 + uVar11) && (uVar10 = iVar8 - (int)puVar5, uVar10 != 0xffffffff))
        goto code_r0x802ebc15;
        break;
      }
      param1_00 = (undefined8 *)(iVar8 + 1);
      uVar10 = ((int)puVar5 + uVar11) - (int)param1_00;
      if ((int)uVar10 < iVar9) break;
    }
  }
  if ((int)uVar7 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,puVar4,uVar3);
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  return;
}



/* F2876   WASM index 2876  Address 0x802ebf8d */

void unnamed_function_2876(int param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined3 uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 *****param8;
  uint param7;
  ulonglong *param2_00;
  uint uVar17;
  int iStack_44;
  longlong lStack_40;
  undefined8 *puStack_38;
  undefined8 uStack_34;
  undefined8 ****ppppuStack_2c;
  undefined8 uStack_28;
  undefined1 (*pauStack_20) [16];
  int iStack_1c;
  uint uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar9 = 0;
  uVar13 = 0;
  uStack_8._3_1_ = '\x05';
  uVar3 = SUB83(uStack_10,5);
  uStack_10._0_5_ = CONCAT14(uRam001409f1,uRam001409ed);
  uStack_10 = CONCAT35(uVar3,(undefined5)uStack_10) & 0xffff00ffffffffff;
  iVar11 = param1 + 0xfc;
  iVar6 = unnamed_function_169(iVar11,&uStack_10);
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if (iVar6 != 0) {
    uVar13 = *(undefined4 *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar6 + 0x18);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
  }
  uStack_8 = CONCAT13(5,(undefined3)uStack_8);
  uVar4 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam001409f1,uRam001409ed);
  uStack_10 = CONCAT35((int3)uVar4,(undefined5)uStack_10) & 0xffff00ffffffffff;
  ppppuStack_2c = (undefined8 ****)&uStack_10;
  unnamed_function_945(&pauStack_20,param2[6],&ppppuStack_2c);
  *(undefined4 *)(pauStack_20[1] + 0xc) = uVar13;
  piVar12 = *(int **)pauStack_20[2];
  *(int *)pauStack_20[2] = iVar9;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if (cRam001e2b18 == '\0') {
    unnamed_function_2873();
    unnamed_function_14685(0xc16);
    cRam001e2b18 = '\x01';
  }
  iVar9 = iRam001e2b14;
  uVar13 = uRam001e2b10;
  if (iRam001e2b14 != 0) {
    *(int *)(iRam001e2b14 + 4) = *(int *)(iRam001e2b14 + 4) + 1;
  }
  uStack_8 = CONCAT13(5,(undefined3)uStack_8);
  uVar4 = uStack_10 >> 0x28;
  uStack_10._0_5_ = CONCAT14(uRam00139765,uRam00139761);
  uStack_10 = CONCAT35((int3)uVar4,(undefined5)uStack_10) & 0xffff00ffffffffff;
  ppppuStack_2c = (undefined8 ****)&uStack_10;
  unnamed_function_945(&pauStack_20,param2[6],&ppppuStack_2c);
  *(undefined4 *)(pauStack_20[1] + 0xc) = uVar13;
  piVar12 = *(int **)pauStack_20[2];
  *(int *)pauStack_20[2] = iVar9;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar7[1][7] = 0;
  auVar1[0xf] = uRam0015578f;
  auVar1._0_15_ = auRam00155780;
  *pauVar7 = auVar1;
  *(ulonglong *)(*pauVar7 + 0xf) = CONCAT71(uRam00155790,uRam0015578f);
  iStack_1c = 0x17;
  uStack_18 = 0x80000020;
  pauStack_20 = pauVar7;
  ppppuStack_2c = (undefined8 ****)export::_Znwm(0xa0);
  uStack_28 = -0x7fffff5fffffff6b;
  memory_copy(0,0,0x95,0x155702,ppppuStack_2c);
  *(undefined1 *)((int)ppppuStack_2c + 0x95) = 0;
  unnamed_function_2875(&uStack_10,param2,&pauStack_20,&ppppuStack_2c);
  puVar8 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,0x1740c8,0x18);
  uVar13 = *(undefined4 *)((int)puVar8 + 4);
  uVar14 = *(undefined4 *)puVar8;
  *puVar8 = 0;
  uVar15 = *(undefined4 *)(puVar8 + 1);
  *(undefined4 *)(puVar8 + 1) = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    unnamed_function_14769(*param2);
  }
  param2[2] = uVar15;
  param2[1] = uVar13;
  *param2 = uVar14;
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if (uStack_28 < 0) {
    unnamed_function_14769(ppppuStack_2c);
  }
  unnamed_function_14769(pauVar7);
  if (cRam001e2b24 == '\0') {
    puVar10 = (undefined4 *)export::_Znwm(0xd0);
    *puVar10 = 0x175b6c;
    *(undefined8 *)(puVar10 + 1) = 0;
    puRam001e2b1c = puVar10 + 4;
    memory_fill(0,0xc0,0,puRam001e2b1c);
    puRam001e2b20 = puVar10;
    *(undefined8 *)(puVar10 + 6) = 0x3fdccccccccccccd;
    *(undefined1 *)(puVar10 + 4) = 1;
    unnamed_function_14685(0xc21);
    cRam001e2b24 = '\x01';
  }
  puVar16 = puRam001e2b20;
  puVar10 = puRam001e2b1c;
  if (puRam001e2b20 != (undefined4 *)0x0) {
    puRam001e2b20[1] = puRam001e2b20[1] + 1;
  }
  uStack_10 = uRam0013b1d5;
  uStack_8 = CONCAT22(0xa00,uRam0013b1dd);
  ppppuStack_2c = (undefined8 ****)&uStack_10;
  unnamed_function_945(&pauStack_20,param2[6],&ppppuStack_2c);
  *(undefined4 **)(pauStack_20[1] + 0xc) = puVar10;
  piVar12 = *(int **)pauStack_20[2];
  *(undefined4 **)pauStack_20[2] = puVar16;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  uStack_8._3_1_ = 9;
  uStack_10 = uRam0013a5d1;
  uStack_8 = CONCAT31(SUB43(uStack_8,1),uRam0013a5d9) & 0xffff00ff;
  iVar9 = unnamed_function_169(iVar11,&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if ((iVar9 == 0) || (puVar10 = *(undefined4 **)(iVar9 + 0x14), puVar10 == (undefined4 *)0x0)) {
    puVar5 = (undefined4 *)0x0;
    if (cRam001e2b30 == '\0') {
      puVar10 = (undefined4 *)export::_Znwm(0xd0);
      *puVar10 = 0x175b6c;
      *(undefined8 *)(puVar10 + 1) = 0;
      puRam001e2b28 = puVar10 + 4;
      memory_fill(0,0xc0,0,puRam001e2b28);
      puRam001e2b2c = puVar10;
      *(undefined8 *)(puVar10 + 6) = 0x3fe199999999999a;
      *(undefined1 *)(puVar10 + 4) = 1;
      unnamed_function_14685(0xc22);
      cRam001e2b30 = '\x01';
    }
    puVar16 = puRam001e2b2c;
    puVar10 = puRam001e2b28;
    if (puRam001e2b2c != (undefined4 *)0x0) {
code_r0x802ec562:
      puVar16[1] = puVar16[1] + 1;
      puVar5 = puVar16;
    }
  }
  else {
    puVar16 = *(undefined4 **)(iVar9 + 0x18);
    if (puVar16 != (undefined4 *)0x0) goto code_r0x802ec562;
    puVar5 = (undefined4 *)0x0;
  }
  uStack_8._3_1_ = 9;
  uStack_10 = uRam0013a5d1;
  uStack_8 = CONCAT31(SUB43(uStack_8,1),uRam0013a5d9) & 0xffff00ff;
  ppppuStack_2c = (undefined8 ****)&uStack_10;
  unnamed_function_945(&pauStack_20,param2[6],&ppppuStack_2c);
  *(undefined4 **)(pauStack_20[1] + 0xc) = puVar10;
  piVar12 = *(int **)pauStack_20[2];
  *(undefined4 **)pauStack_20[2] = puVar5;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  uStack_8._3_1_ = 9;
  uStack_10 = uRam00144fed;
  uStack_8 = CONCAT31(SUB43(uStack_8,1),uRam00144ff5) & 0xffff00ff;
  iVar9 = unnamed_function_169(iVar11,&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if ((iVar9 == 0) || (puVar10 = *(undefined4 **)(iVar9 + 0x14), puVar10 == (undefined4 *)0x0)) {
    puVar5 = (undefined4 *)0x0;
    if (cRam001e2b3c == '\0') {
      puVar10 = (undefined4 *)export::_Znwm(0xd0);
      *puVar10 = 0x175b6c;
      *(undefined8 *)(puVar10 + 1) = 0;
      puRam001e2b34 = puVar10 + 4;
      memory_fill(0,0xc0,0,puRam001e2b34);
      puRam001e2b38 = puVar10;
      *(undefined8 *)(puVar10 + 6) = 0x3fe0000000000000;
      *(undefined1 *)(puVar10 + 4) = 1;
      unnamed_function_14685(0xc23);
      cRam001e2b3c = '\x01';
    }
    puVar16 = puRam001e2b38;
    puVar10 = puRam001e2b34;
    if (puRam001e2b38 == (undefined4 *)0x0) goto code_r0x802ec74b;
  }
  else {
    puVar16 = *(undefined4 **)(iVar9 + 0x18);
    if (puVar16 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
      goto code_r0x802ec74b;
    }
  }
  puVar16[1] = puVar16[1] + 1;
  puVar5 = puVar16;
code_r0x802ec74b:
  uStack_8._3_1_ = 9;
  uStack_10 = uRam00144fed;
  uStack_8 = CONCAT31(SUB43(uStack_8,1),uRam00144ff5) & 0xffff00ff;
  ppppuStack_2c = (undefined8 ****)&uStack_10;
  unnamed_function_945(&pauStack_20,param2[6],&ppppuStack_2c);
  *(undefined4 **)(pauStack_20[1] + 0xc) = puVar10;
  piVar12 = *(int **)pauStack_20[2];
  *(undefined4 **)pauStack_20[2] = puVar5;
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x50);
  iStack_1c = 0x42;
  uStack_18 = 0x80000050;
  memory_copy(0,0,0x42,0x1739db,pauStack_20);
  *(undefined1 *)((int)pauStack_20[4] + 2) = 0;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
            (&pauStack_20,0x4f,0x3d,0x42,0x42,0,0x4a,0x174096);
  uStack_8 = uStack_18;
  uStack_10._0_4_ = pauStack_20;
  uStack_10._4_4_ = iStack_1c;
  pauStack_20 = (undefined1 (*) [16])0x0;
  iStack_1c = 0;
  uStack_18 = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)((int)puVar8 + 0x2d) = 0;
  *puVar8 = uRam0015dcc0;
  *(undefined1 (*) [16])(puVar8 + 1) = auRam0015dcc8;
  auVar2._13_3_ = uRam0015dce5;
  auVar2._0_13_ = auRam0015dcd8;
  *(undefined1 (*) [16])(puVar8 + 3) = auVar2;
  *(ulonglong *)((int)puVar8 + 0x25) = CONCAT53(uRam0015dce8,uRam0015dce5);
  uStack_34 = 0x800000300000002d;
  puStack_38 = puVar8;
  iStack_44 = export::_Znwm(0x80);
  lStack_40 = -0x7fffff7fffffff8e;
  memory_copy(0,0,0x72,0x15dc4d,iStack_44);
  *(undefined1 *)(iStack_44 + 0x72) = 0;
  param2_00 = (ulonglong *)(param2 + 3);
  unnamed_function_2875(&ppppuStack_2c,param2_00,&puStack_38,&iStack_44);
  uVar17 = (uint)uStack_28._7_1_;
  param8 = (undefined8 *****)ppppuStack_2c;
  if (-1 < (int)uVar17) {
    param8 = &ppppuStack_2c;
  }
  param7 = (uint)uStack_28;
  if (-1 < (int)uVar17) {
    param7 = uVar17;
  }
  iVar9 = (uStack_8 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_8._3_1_;
  iVar6 = uStack_10._4_4_;
  if (-1 < iVar11) {
    iVar9 = 10;
    iVar6 = iVar11;
  }
  if ((uint)(iVar9 - iVar6) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar9,(param7 + iVar6) - iVar9,iVar6,iVar6,0,param7,param8);
  }
  else if (param7 != 0) {
    pauVar7 = (undefined1 (*) [16])uStack_10;
    if (-1 < iVar11) {
      pauVar7 = (undefined1 (*) [16])&uStack_10;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,param8,(int)*pauVar7 + iVar6);
    }
    iVar6 = param7 + iVar6;
    iVar9 = iVar6;
    if (-1 < (int)uStack_8) {
      uStack_8 = CONCAT13((char)iVar6,(undefined3)uStack_8) & 0x7fffffff;
      iVar9 = uStack_10._4_4_;
    }
    uStack_10._4_4_ = iVar9;
    *(undefined1 *)((int)*pauVar7 + iVar6) = 0;
  }
  uVar17 = uStack_8;
  iVar9 = uStack_10._4_4_;
  pauVar7 = (undefined1 (*) [16])uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (*(char *)((int)param2 + 0x17) < '\0') {
    unnamed_function_14769(param2[3]);
  }
  param2[5] = uVar17;
  param2[4] = iVar9;
  param2[3] = pauVar7;
  if (uStack_28 < 0) {
    unnamed_function_14769(ppppuStack_2c);
  }
  if (lStack_40 < 0) {
    unnamed_function_14769(iStack_44);
  }
  unnamed_function_14769(puVar8);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pauStack_20);
  }
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(400);
  iStack_1c = 0x180;
  uStack_18 = -0x7ffffe70;
  memory_copy(0,0,0x180,0x12ca8b,pauStack_20);
  pauStack_20[0x18][0] = 0;
  unnamed_function_2870(&uStack_10,param2_00,&pauStack_20);
  if (*(char *)((int)param2 + 0x17) < '\0') {
    unnamed_function_14769(param2[3]);
  }
  param2[5] = uStack_8;
  *param2_00 = uStack_10;
  uStack_8 = uStack_8 & 0xffffff;
  uStack_10 = uStack_10 & 0xffffffffffffff00;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(pauStack_20);
  }
  return;
}



/* F2877   WASM index 2877  Address 0x802ecb5f */

undefined1 (*) [16] unnamed_function_2877(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x18);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F2878   WASM index 2878  Address 0x802ecb81 */

void unnamed_function_2878(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F2879   WASM index 2879  Address 0x802ecbf7 */

/* WARNING: Removing unreachable block (ram,0x802f14a0) */
/* WARNING: Removing unreachable block (ram,0x802f11bc) */
/* WARNING: Removing unreachable block (ram,0x802f0eef) */
/* WARNING: Removing unreachable block (ram,0x802f0c13) */
/* WARNING: Removing unreachable block (ram,0x802f083f) */
/* WARNING: Removing unreachable block (ram,0x802f0379) */
/* WARNING: Removing unreachable block (ram,0x802f05c3) */
/* WARNING: Removing unreachable block (ram,0x802f0aa5) */
/* WARNING: Removing unreachable block (ram,0x802f0d72) */
/* WARNING: Removing unreachable block (ram,0x802f104e) */
/* WARNING: Removing unreachable block (ram,0x802f132e) */
/* WARNING: Removing unreachable block (ram,0x802f15ff) */
/* WARNING: Removing unreachable block (ram,0x802ef9b5) */
/* WARNING: Removing unreachable block (ram,0x802ef9c8) */
/* WARNING: Removing unreachable block (ram,0x802ef9e0) */
/* WARNING: Removing unreachable block (ram,0x802ef9ec) */
/* WARNING: Removing unreachable block (ram,0x802ef9de) */
/* WARNING: Removing unreachable block (ram,0x802ef9ef) */
/* WARNING: Removing unreachable block (ram,0x802ef9c6) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2879(int *param1,undefined4 param2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *param2_00;
  undefined4 *******pppppppuVar7;
  ulonglong uVar8;
  double dVar9;
  int *******param1_00;
  int *******param1_01;
  undefined4 in_register_20000014;
  undefined4 param2_01;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  uint *puVar14;
  longlong *plVar15;
  undefined4 uVar16;
  double dVar17;
  char cVar18;
  byte bVar19;
  int *piVar20;
  int iVar21;
  uint *puVar22;
  int *piVar23;
  undefined1 param1_02 [4];
  undefined8 *puVar24;
  undefined1 (*pauVar25) [16];
  int iVar26;
  longlong *plVar27;
  uint uVar28;
  uint uVar29;
  uint param1_03;
  undefined1 *puVar30;
  int *******pppppppiVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  char cVar35;
  bool bVar36;
  uint uVar37;
  int iVar38;
  int *piVar39;
  undefined4 *puVar40;
  int iVar41;
  uint uVar42;
  int *******pppppppiVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  double dVar49;
  int iVar50;
  double dVar51;
  undefined8 uStack_368;
  undefined4 *puStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  undefined8 uStack_340;
  int iStack_338;
  undefined8 uStack_328;
  undefined1 auStack_320 [32];
  undefined8 uStack_300;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined8 uStack_2b0;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined1 (*pauStack_2a0) [16];
  undefined1 uStack_29c;
  undefined1 uStack_29b;
  undefined1 uStack_29a;
  undefined1 uStack_299;
  undefined1 uStack_298;
  undefined1 uStack_297;
  undefined1 uStack_296;
  char cStack_295;
  int *piStack_294;
  undefined8 uStack_290;
  int iStack_288;
  int *piStack_284;
  undefined4 *puStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 auStack_258 [2];
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  undefined7 uStack_238;
  char cStack_231;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  undefined4 auStack_228 [2];
  undefined1 (**ppauStack_220) [16];
  int iStack_21c;
  undefined1 auStack_218 [4];
  undefined1 (**ppauStack_214) [16];
  undefined8 uStack_210;
  undefined4 *******pppppppuStack_208;
  uint uStack_204;
  byte bStack_1fd;
  undefined4 *******pppppppuStack_1fc;
  uint uStack_1f8;
  char cStack_1f1;
  undefined4 *******pppppppuStack_1f0;
  uint uStack_1ec;
  byte bStack_1e5;
  undefined4 *******pppppppuStack_1e4;
  uint uStack_1e0;
  char cStack_1d9;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  uint uStack_d0;
  undefined1 (*pauStack_c8) [16];
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  double dStack_b8;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  double dStack_70;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  char cStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined2 uStack_30;
  byte bStack_2e;
  double dStack_28;
  undefined1 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int *******pppppppiStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar50 = 0;
  iVar26 = 0;
  piVar20 = (int *)*param1;
  iVar21 = piVar20[2];
  unnamed_function_2834(&pppppppiStack_c,param2);
  uVar37 = (uint)uStack_4._3_1_;
  uVar28 = uStack_8;
  if (-1 < (int)uVar37) {
    uVar28 = uVar37;
  }
  if (uVar28 == 7) {
    pppppppiVar31 = pppppppiStack_c;
    if (-1 < (int)uVar37) {
      pppppppiVar31 = (int *******)&pppppppiStack_c;
    }
    if (*pppppppiVar31 == (int ******)0x61576666 && *(int *)((int)pppppppiVar31 + 3) == 0x72657461)
    {
      iVar50 = piVar20[2];
      iVar21 = piVar20[3];
      uStack_210 = *(undefined8 *)(piVar20 + 2);
      if (iVar21 != 0) {
        *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
      }
      piVar11 = piVar20 + 4;
      uStack_d8 = uStack_210;
      if (*(char *)(iVar50 + 0x24) == '\x04') {
        piVar23 = *(int **)(iVar50 + 0x1c);
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)0x1786ec;
        }
        if (piVar23[1] != 0) {
          iVar21 = piVar23[1] * 0x30;
          piVar23 = (int *)*piVar23;
          do {
            plVar27 = (longlong *)*piVar23;
            iVar41 = (int)*(char *)((int)plVar27 + 0xb);
            iVar38 = *(int *)((int)plVar27 + 4);
            if (-1 < iVar41) {
              iVar38 = iVar41;
            }
            if (iVar38 == 0x11) {
              plVar15 = *(longlong **)plVar27;
              if (-1 < iVar41) {
                plVar15 = plVar27;
              }
              if ((*plVar15 == 0x5064657661535f6d && (char)plVar15[2] == 's') &&
                  plVar15[1] == 0x6569747265706f72) {
                piVar23 = piVar23 + 2;
                goto code_r0x802ecd77;
              }
            }
            piVar23 = piVar23 + 0xc;
            iVar21 = iVar21 + -0x30;
          } while (iVar21 != 0);
        }
      }
      piVar23 = (int *)unnamed_function_2521();
code_r0x802ecd77:
      if ((char)piVar23[9] == '\x04') {
        piVar39 = (int *)piVar23[7];
        if (piVar39 == (int *)0x0) {
          piVar39 = (int *)0x1786ec;
        }
        if (piVar39[1] != 0) {
          iVar21 = piVar39[1] * 0x30;
          puVar13 = (undefined4 *)*piVar39;
          do {
            plVar27 = (longlong *)*puVar13;
            iVar41 = (int)*(char *)((int)plVar27 + 0xb);
            iVar38 = *(int *)((int)plVar27 + 4);
            if (-1 < iVar41) {
              iVar38 = iVar41;
            }
            if (iVar38 == 8) {
              plVar15 = *(longlong **)plVar27;
              if (-1 < iVar41) {
                plVar15 = plVar27;
              }
              if (*plVar15 == 0x73726f6c6f435f6d) {
                puVar13 = puVar13 + 2;
                goto code_r0x802ece02;
              }
            }
            puVar13 = puVar13 + 0xc;
            iVar21 = iVar21 + -0x30;
          } while (iVar21 != 0);
        }
      }
      puVar13 = (undefined4 *)unnamed_function_2521();
code_r0x802ece02:
      uVar16 = unnamed_function_4085(puVar13,0x147162);
      unnamed_function_4086(&iStack_240,uVar16,19.0,9.0,-16.0,-7.0,auStack_218);
      if ((char)piVar23[9] == '\x04') {
        piVar39 = (int *)piVar23[7];
        if (piVar39 == (int *)0x0) {
          piVar39 = (int *)0x1786ec;
        }
        if (piVar39[1] != 0) {
          iVar21 = piVar39[1] * 0x30;
          puVar13 = (undefined4 *)*piVar39;
          do {
            plVar27 = (longlong *)*puVar13;
            iVar41 = (int)*(char *)((int)plVar27 + 0xb);
            iVar38 = *(int *)((int)plVar27 + 4);
            if (-1 < iVar41) {
              iVar38 = iVar41;
            }
            if (iVar38 == 8) {
              plVar15 = *(longlong **)plVar27;
              if (-1 < iVar41) {
                plVar15 = plVar27;
              }
              if (*plVar15 == 0x73726f6c6f435f6d) {
                puVar13 = puVar13 + 2;
                goto code_r0x802ecece;
              }
            }
            puVar13 = puVar13 + 0xc;
            iVar21 = iVar21 + -0x30;
          } while (iVar21 != 0);
        }
      }
      puVar13 = (undefined4 *)unnamed_function_2521();
code_r0x802ecece:
      uVar16 = unnamed_function_4085(puVar13,0x13743b);
      unnamed_function_4086(auStack_258,uVar16,0.172,0.463,0.435,1.0,&ppauStack_220);
      if ((char)piVar23[9] == '\x04') {
        piVar39 = (int *)piVar23[7];
        if (piVar39 == (int *)0x0) {
          piVar39 = (int *)0x1786ec;
        }
        if (piVar39[1] != 0) {
          iVar21 = piVar39[1] * 0x30;
          puVar13 = (undefined4 *)*piVar39;
          do {
            plVar27 = (longlong *)*puVar13;
            iVar41 = (int)*(char *)((int)plVar27 + 0xb);
            iVar38 = *(int *)((int)plVar27 + 4);
            if (-1 < iVar41) {
              iVar38 = iVar41;
            }
            if (iVar38 == 8) {
              plVar15 = *(longlong **)plVar27;
              if (-1 < iVar41) {
                plVar15 = plVar27;
              }
              if (*plVar15 == 0x73726f6c6f435f6d) {
                puVar13 = puVar13 + 2;
                goto code_r0x802ecf9a;
              }
            }
            puVar13 = puVar13 + 0xc;
            iVar21 = iVar21 + -0x30;
          } while (iVar21 != 0);
        }
      }
      puVar13 = (undefined4 *)unnamed_function_2521();
code_r0x802ecf9a:
      param2_01 = unnamed_function_4085(puVar13,0x13748b);
      uVar16 = 0x3ff00000;
      unnamed_function_4086(&uStack_270,param2_01,1.0,1.0,1.0,1.0,auStack_228);
      if ((char)piVar23[9] == '\x04') {
        piVar23 = (int *)piVar23[7];
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)0x1786ec;
        }
        if (piVar23[1] != 0) {
          iVar21 = piVar23[1] * 0x30;
          puVar13 = (undefined4 *)*piVar23;
          do {
            plVar27 = (longlong *)*puVar13;
            iVar41 = (int)*(char *)((int)plVar27 + 0xb);
            iVar38 = *(int *)((int)plVar27 + 4);
            if (-1 < iVar41) {
              iVar38 = iVar41;
            }
            if (iVar38 == 8) {
              plVar15 = *(longlong **)plVar27;
              if (-1 < iVar41) {
                plVar15 = plVar27;
              }
              if (*plVar15 == 0x7374616f6c465f6d) {
                puVar13 = puVar13 + 2;
                goto code_r0x802ed060;
              }
            }
            puVar13 = puVar13 + 0xc;
            iVar21 = iVar21 + -0x30;
          } while (iVar21 != 0);
        }
      }
      puVar13 = (undefined4 *)unnamed_function_2521();
code_r0x802ed060:
      puVar24 = (undefined8 *)unnamed_function_4085(puVar13,0x144bb3);
      if (puVar24 == (undefined8 *)0x0) {
        uVar32 = 0x3fb020c49ba5e354;
      }
      else {
        uVar32 = *puVar24;
        if (*(char *)((int)puVar24 + 0x24) != '\x01') {
          uVar32 = 0x7ff8000000000000;
        }
      }
      unnamed_function_4087(&uStack_290,iVar50,piVar11,0x138f45);
      unnamed_function_4087(&iStack_288,iVar50,piVar11,0x137546);
      puStack_27c = (undefined4 *)export::_Znwm(0x10);
      *puStack_27c = (undefined4)uStack_290;
      puStack_27c[1] = uStack_290._4_4_;
      uStack_274 = 2;
      if (uStack_290._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_290._4_4_ + 4) = *(int *)((int)uStack_290._4_4_ + 4) + 1;
      }
      puStack_27c[2] = iStack_288;
      puStack_27c[3] = piStack_284;
      if (piStack_284 == (int *)0x0) {
        iStack_278 = 2;
      }
      else {
        piStack_284[1] = piStack_284[1] + 1;
        iStack_278 = 2;
        if ((piStack_284 != (int *)0x0) &&
           (iVar21 = piStack_284[1], piStack_284[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
          iVar21 = piStack_284[2];
          if ((iVar21 == 0) || (piStack_284[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(piStack_284);
          }
        }
      }
      piVar23 = uStack_290._4_4_;
      if ((uStack_290._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uStack_290._4_4_);
        iVar21 = piVar23[2];
        if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
        }
      }
      puVar24 = (undefined8 *)*piVar11;
      if (puVar24 == (undefined8 *)0x0) {
        iStack_288 = 0;
        uStack_290 = 0;
      }
      else if (*(char *)((int)puVar24 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_290,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
      }
      else {
        iStack_288 = *(int *)(puVar24 + 1);
        uStack_290 = *puVar24;
      }
      uVar33 = *(undefined8 *)(piVar20 + 8);
      unnamed_function_1807(&uStack_298,&puStack_27c);
      piVar11 = uStack_210._4_4_;
      uStack_328._4_4_ = uStack_210._4_4_;
      if (uStack_210._4_4_ != (int *)0x0) {
        uStack_210._4_4_[1] = uStack_210._4_4_[1] + 1;
      }
      uStack_300 = auStack_258[0];
      uStack_2e0 = uStack_270;
      auStack_2d8 = auStack_268;
      uStack_2c8 = uVar32;
      uStack_328._0_4_ = iVar50;
      if (iStack_288 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c0,(undefined4)uStack_290,uStack_290._4_4_);
      }
      else {
        iStack_2b8 = iStack_288;
        uStack_2c0 = uStack_290;
      }
      piVar23 = uStack_328._4_4_;
      iVar50 = (int)uStack_328;
      uStack_29c = 0x40;
      uStack_29b = 2;
      uStack_29a = 0x19;
      uStack_299 = 0;
      pauStack_2a0 = (undefined1 (*) [16])0x14b3;
      uStack_2b0 = uVar33;
      piStack_2a8 = (int *)export::_Znwm(0x80);
      piStack_2a8[1] = (int)piVar23;
      *piStack_2a8 = iVar50;
      uStack_328 = 0;
      memory_copy(0,0,0x60,auStack_320,piStack_2a8 + 2);
      *(undefined8 *)(piStack_2a8 + 0x1e) = uVar33;
      piStack_2a8[0x1c] = iStack_2b8;
      *(undefined8 *)(piStack_2a8 + 0x1a) = uStack_2c0;
      uStack_2c0 = 0;
      iStack_2b8 = 0;
      puVar13 = (undefined4 *)export::_Znwm(0x3c);
      pauVar25 = pauStack_2a0;
      *(undefined1 (*) [16])(puVar13 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar13 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar13 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar13 + 1) = 1;
      *puVar13 = 0x1779b8;
      puVar40 = puVar13 + 3;
      uStack_18 = CONCAT44(puVar13,puVar40);
      puVar14 = (uint *)CONCAT13(uStack_299,CONCAT12(uStack_29a,CONCAT11(uStack_29b,uStack_29c)));
      piVar23 = piStack_2a8;
      if (*puVar14 != 0) {
        piVar23 = (int *)(**(code **)((ulonglong)*puVar14 * 4))(piStack_2a8);
      }
      iStack_344 = 0x190220;
      uStack_348 = 0x14b4;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[3] = uStack_2a4;
      puVar10[2] = piVar23;
      puVar10[1] = puVar13;
      *puVar10 = puVar40;
      puVar10[5] = puVar14;
      puVar10[4] = pauVar25;
      uVar28 = puVar14[1];
      pcVar3 = (char *)CONCAT13(cStack_295,CONCAT12(uStack_296,CONCAT11(uStack_297,uStack_298)));
      puStack_350 = puVar10;
      if (*pcVar3 == '\x01') {
        if (pcVar3[1] == '\0') {
          (**(code **)(ZEXT48(pauVar25) * 4))
                    (&uStack_340,CONCAT44(in_register_20000014,puVar10 + 2),
                     CONCAT44(uVar16,pcVar3 + 4));
          uStack_368 = uStack_340;
          unnamed_function_258(puVar10,&uStack_368);
        }
      }
      else {
        if (*(int *)(pcVar3 + 0x20) == *(int *)(pcVar3 + 0x24)) {
          puVar24 = (undefined8 *)unnamed_function_180(pcVar3 + 0x1c,&puStack_350);
        }
        else {
          puVar24 = (undefined8 *)(*(int *)(pcVar3 + 0x1c) + *(int *)(pcVar3 + 0x20) * 0x10);
          *puVar24 = CONCAT44(uStack_34c,puVar10);
          *(undefined4 *)(puVar24 + 1) = uStack_348;
          *(int *)((int)puVar24 + 0xc) = iStack_344;
          if (*(int *)(iStack_344 + 4) != 0) {
            uStack_348 = 0;
            iStack_344 = 0x1743cc;
          }
          puVar24 = puVar24 + 2;
        }
        *(int *)(pcVar3 + 0x20) = (int)puVar24 - *(int *)(pcVar3 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_344 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_344 + 4) * 4))(puStack_350);
      }
      puVar22 = (uint *)0x1743cc;
      if (uVar28 == 0) {
        puVar22 = puVar14;
      }
      if (puVar22[1] != 0) {
        (**(code **)((ulonglong)puVar22[1] * 4))(piVar23);
      }
      puVar13[1] = puVar13[1] + 1;
      iVar50 = 0x190230;
      iStack_354 = 0x190230;
      uStack_358 = 0x14b5;
      puVar10 = (undefined4 *)export::_Znwm(8);
      puVar10[1] = puVar13;
      *puVar10 = puVar40;
      pcVar3 = (char *)CONCAT13(cStack_295,CONCAT12(uStack_296,CONCAT11(uStack_297,uStack_298)));
      puStack_360 = puVar10;
      if (*pcVar3 == '\x01') {
        if (pcVar3[1] == '\x01') {
          if (pcVar3[0x1b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_340,*(undefined4 *)(pcVar3 + 0x10),*(undefined4 *)(pcVar3 + 0x14));
          }
          else {
            iStack_338 = *(int *)(pcVar3 + 0x18);
            uStack_340 = *(undefined8 *)(pcVar3 + 0x10);
          }
          unnamed_function_275(puVar10,&uStack_340);
          if (iStack_338 < 0) {
            unnamed_function_14769((undefined4)uStack_340);
          }
        }
      }
      else {
        if (*(int *)(pcVar3 + 0x2c) == *(int *)(pcVar3 + 0x30)) {
          puVar24 = (undefined8 *)unnamed_function_180(pcVar3 + 0x28,&puStack_360);
        }
        else {
          puVar24 = (undefined8 *)(*(int *)(pcVar3 + 0x28) + *(int *)(pcVar3 + 0x2c) * 0x10);
          *(undefined4 *)((int)puVar24 + 0xc) = 0x190230;
          *puVar24 = CONCAT44(uStack_35c,puVar10);
          *(undefined4 *)(puVar24 + 1) = 0x14b5;
          iStack_354 = 0x1743cc;
          uStack_358 = 0;
          puVar24 = puVar24 + 2;
        }
        *(int *)(pcVar3 + 0x2c) = (int)puVar24 - *(int *)(pcVar3 + 0x28) >> 4;
        iVar50 = iStack_354;
      }
      if (*(uint *)(iVar50 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar50 + 4) * 4))(puStack_360);
      }
      uVar28 = *(uint *)(CONCAT13(uStack_299,CONCAT12(uStack_29a,CONCAT11(uStack_29b,uStack_29c))) +
                        4);
      if (uVar28 != 0) {
        (**(code **)((ulonglong)uVar28 * 4))(piStack_2a8);
      }
      if (iStack_2b8 < 0) {
        unnamed_function_14769((undefined4)uStack_2c0);
      }
      piVar23 = uStack_328._4_4_;
      if ((uStack_328._4_4_ != (int *)0x0) &&
         (iVar50 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uStack_328._4_4_);
        iVar50 = piVar23[2];
        if ((iVar50 == 0) || (piVar23[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
        }
      }
      if ((piStack_294 != (int *)0x0) &&
         (iVar50 = piStack_294[1], piStack_294[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
        iVar50 = piStack_294[2];
        if ((iVar50 == 0) || (piStack_294[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_294 + 0x10) * 4))(piStack_294);
        }
      }
      if (iStack_288 < 0) {
        unnamed_function_14769((undefined4)uStack_290);
      }
      puVar13 = puStack_27c;
      if (puStack_27c != (undefined4 *)0x0) {
        if (iStack_278 != 0) {
          iVar50 = iStack_278 << 3;
          do {
            piVar23 = *(int **)((int)puVar13 + iVar50 + -4);
            if ((piVar23 != (int *)0x0) &&
               (iVar21 = piVar23[1], piVar23[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
              iVar21 = piVar23[2];
              if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
              }
            }
            iVar50 = iVar50 + -8;
          } while (iVar50 != 0);
        }
        iStack_278 = (int)puVar13 - (int)puStack_27c >> 3;
        unnamed_function_14769(puStack_27c);
      }
      if ((piVar11 != (int *)0x0) && (iVar50 = piVar11[1], piVar11[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar50 = piVar11[2];
        if ((iVar50 == 0) || (piVar11[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar50 = piVar20[0xf];
      _auStack_80 = *(ulonglong *)(piVar20 + 0xe);
      if (iVar50 != 0) {
        *(int *)(iVar50 + 4) = *(int *)(iVar50 + 4) + 1;
      }
      auStack_7c._4_4_ = piVar20[0x10];
      auStack_7c._8_4_ = piVar20[0x11];
      if (auStack_7c._8_4_ != 0) {
        *(int *)(auStack_7c._8_4_ + 4) = *(int *)(auStack_7c._8_4_ + 4) + 1;
      }
      if (*(char *)((int)piVar20 + 0x53) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_70,piVar20[0x12],piVar20[0x13]);
      }
      else {
        iStack_68 = piVar20[0x14];
        dStack_70 = *(double *)(piVar20 + 0x12);
      }
      iVar50 = piVar20[0x15];
      piStack_60 = (int *)piVar20[0x16];
      if (piStack_60 != (int *)0x0) {
        *(int *)((int)piStack_60 + 4) = *(int *)((int)piStack_60 + 4) + 1;
        iVar26 = (int)piStack_60;
      }
      iVar41 = 0x18bb90;
      iStack_bc = 0x18bb90;
      iStack_c0 = 0xc24;
      iVar21 = piVar20[0x17];
      uStack_5c = CONCAT31(uStack_5c._1_3_,(char)iVar21);
      iStack_64 = iVar50;
      pauStack_c8 = (undefined1 (*) [16])export::_Znwm(0x28);
      iVar38 = iStack_68;
      dVar49 = dStack_70;
      iStack_68 = 0;
      dStack_70 = 0.0;
      *(double *)pauStack_c8[1] = dVar49;
      *(int *)(pauStack_c8[1] + 8) = iVar38;
      *(int *)pauStack_c8[2] = iVar26;
      *(int *)(pauStack_c8[1] + 0xc) = iVar50;
      pauStack_c8[2][4] = (char)iVar21;
      *pauStack_c8 = _auStack_80;
      iStack_64 = 0;
      piStack_60 = (int *)0x0;
      _auStack_80 = ZEXT816(0);
      pcVar3 = (char *)uStack_18;
      if (*(char *)uStack_18 == '\x01') {
        if (((char *)uStack_18)[1] == '\0') {
          unnamed_function_2881(pauStack_c8,(char *)uStack_18 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_18 + 0x1c) == *(int *)((char *)uStack_18 + 0x20)) {
          puVar24 = (undefined8 *)unnamed_function_180((char *)uStack_18 + 0x18,&pauStack_c8);
        }
        else {
          puVar24 = (undefined8 *)
                    (*(int *)((char *)uStack_18 + 0x18) + *(int *)((char *)uStack_18 + 0x1c) * 0x10)
          ;
          *(undefined4 *)((int)puVar24 + 0xc) = 0x18bb90;
          *puVar24 = CONCAT44(piStack_c4,pauStack_c8);
          *(undefined4 *)(puVar24 + 1) = 0xc24;
          iStack_bc = 0x1743cc;
          iStack_c0 = 0;
          puVar24 = puVar24 + 2;
        }
        *(int *)(pcVar3 + 0x1c) = (int)puVar24 - *(int *)(pcVar3 + 0x18) >> 4;
        iVar41 = iStack_bc;
      }
      if (*(uint *)(iVar41 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar41 + 4) * 4))(pauStack_c8);
      }
      piVar20 = piStack_60;
      if ((piStack_60 != (int *)0x0) &&
         (iVar26 = piStack_60[1], piStack_60[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(piStack_60);
        iVar26 = piVar20[2];
        if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      if (iStack_68 < 0) {
        unnamed_function_14769(dStack_70._0_4_);
      }
      uVar16 = auStack_7c._8_4_;
      if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
         (iVar26 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar26 + -1,
         iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(auStack_7c._8_4_);
        iVar26 = *(int *)(uVar16 + 8);
        if ((iVar26 == 0) || (*(int *)(uVar16 + 8) = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
        }
      }
      uVar16 = auStack_7c._0_4_;
      if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
         (iVar26 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar26 + -1,
         iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
        iVar26 = *(int *)(uVar16 + 8);
        if ((iVar26 == 0) || (*(int *)(uVar16 + 8) = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
        }
      }
      piVar20 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar26 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar26 = piVar20[2];
        if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      goto code_r0x802f1d8f;
    }
  }
  if (*(char *)(iVar21 + 0x24) == '\x04') {
    piVar11 = *(int **)(iVar21 + 0x1c);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x1786ec;
    }
    if (piVar11[1] != 0) {
      iVar26 = piVar11[1] * 0x30;
      piVar11 = (int *)*piVar11;
      do {
        piVar23 = (int *)*piVar11;
        iVar41 = (int)*(char *)((int)piVar23 + 0xb);
        iVar38 = piVar23[1];
        if (-1 < iVar41) {
          iVar38 = iVar41;
        }
        if (iVar38 == 6) {
          piVar39 = (int *)*piVar23;
          if (-1 < iVar41) {
            piVar39 = piVar23;
          }
          if (*piVar39 == 0x614e5f6d && (short)piVar39[1] == 0x656d) {
            piVar11 = piVar11 + 2;
            goto code_r0x802edd28;
          }
        }
        piVar11 = piVar11 + 0xc;
        iVar26 = iVar26 + -0x30;
      } while (iVar26 != 0);
    }
  }
  piVar11 = (int *)unnamed_function_2521();
code_r0x802edd28:
  if ((char)piVar11[9] == '\x02') {
    if (*(char *)(iVar21 + 0x24) == '\x04') {
      piVar11 = *(int **)(iVar21 + 0x1c);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x1786ec;
      }
      if (piVar11[1] != 0) {
        iVar26 = piVar11[1] * 0x30;
        piVar11 = (int *)*piVar11;
        do {
          piVar23 = (int *)*piVar11;
          iVar41 = (int)*(char *)((int)piVar23 + 0xb);
          iVar38 = piVar23[1];
          if (-1 < iVar41) {
            iVar38 = iVar41;
          }
          if (iVar38 == 6) {
            piVar39 = (int *)*piVar23;
            if (-1 < iVar41) {
              piVar39 = piVar23;
            }
            if (*piVar39 == 0x614e5f6d && (short)piVar39[1] == 0x656d) {
              piVar11 = piVar11 + 2;
              goto code_r0x802eddcd;
            }
          }
          piVar11 = piVar11 + 0xc;
          iVar26 = iVar26 + -0x30;
        } while (iVar26 != 0);
      }
    }
    piVar11 = (int *)unnamed_function_2521();
code_r0x802eddcd:
    puVar24 = (undefined8 *)piVar11[5];
    if (puVar24 == (undefined8 *)0x0) {
      param1_02 = (undefined1  [4])0x0;
      auVar34._12_4_ = 0;
      auVar34._0_12_ = auStack_7c;
      _auStack_80 = auVar34 << 0x20;
    }
    else {
      param1_02 = (undefined1  [4])export::_Znwm(0xc);
      if (*(char *)((int)puVar24 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_02,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
        auStack_80 = param1_02;
      }
      else {
        *(undefined4 *)((int)param1_02 + 8) = *(undefined4 *)(puVar24 + 1);
        *(undefined8 *)param1_02 = *puVar24;
        auStack_80 = param1_02;
      }
    }
  }
  else {
    piVar11 = (int *)unnamed_function_1902(auStack_80);
    param1_02 = (undefined1  [4])*piVar11;
  }
  puVar24 = (undefined8 *)param1_02;
  if (param1_02 == (undefined1  [4])0x0) {
    puVar24 = (undefined8 *)0x1786f8;
  }
  if (*(char *)((int)puVar24 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
    param1_02 = auStack_80;
  }
  else {
    uStack_10 = *(int *)(puVar24 + 1);
    uStack_18 = *puVar24;
  }
  if (param1_02 != (undefined1  [4])0x0) {
    if (*(char *)((int)param1_02 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1_02);
    }
    unnamed_function_14769(param1_02);
  }
  uVar37 = (uint)uStack_10._3_1_;
  uVar28 = (uint)uStack_18._4_4_;
  if (-1 < (int)uVar37) {
    uVar28 = uVar37;
  }
  if (10 < uVar28) {
    puVar24 = (undefined8 *)(char *)uStack_18;
    if (-1 < (int)uVar37) {
      puVar24 = &uStack_18;
    }
    do {
      iVar26 = 0;
      while( true ) {
        cVar1 = *(char *)((int)puVar24 + iVar26);
        cVar18 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar18 = cVar1;
        }
        cVar1 = *(char *)(iVar26 + 0x132c9b);
        cVar35 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar35 = cVar1;
        }
        if (cVar18 != cVar35) break;
        iVar26 = iVar26 + 1;
        if (iVar26 == 0xb) goto code_r0x802edf6b;
      }
      if (iVar26 == 0xb) {
code_r0x802edf6b:
        if (iVar50 != -1) {
          bVar36 = true;
          goto code_r0x802ee10f;
        }
        break;
      }
      puVar24 = (undefined8 *)((int)puVar24 + 1);
      uVar42 = iVar50 + 0xc;
      iVar50 = iVar50 + 1;
    } while (uVar42 <= uVar28);
    if (uVar28 != 0xb) {
      iVar26 = 0;
      puVar24 = (undefined8 *)(char *)uStack_18;
      if (-1 < (int)uVar37) {
        puVar24 = &uStack_18;
      }
      do {
        iVar50 = 0;
        while( true ) {
          cVar1 = *(char *)((int)puVar24 + iVar50);
          cVar18 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar18 = cVar1;
          }
          cVar1 = *(char *)(iVar50 + 0x132cbd);
          cVar35 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar35 = cVar1;
          }
          if (cVar18 != cVar35) break;
          iVar50 = iVar50 + 1;
          if (iVar50 == 0xc) goto code_r0x802ee016;
        }
        if (iVar50 == 0xc) {
code_r0x802ee016:
          if (iVar26 != -1) {
            bVar36 = true;
            goto code_r0x802ee10f;
          }
          break;
        }
        puVar24 = (undefined8 *)((int)puVar24 + 1);
        uVar42 = iVar26 + 0xd;
        iVar26 = iVar26 + 1;
      } while (uVar42 <= uVar28);
    }
  }
  if (3 < uVar28) {
    iVar26 = 0;
    puVar24 = (undefined8 *)(char *)uStack_18;
    if (-1 < (int)uVar37) {
      puVar24 = &uStack_18;
    }
    do {
      cVar1 = *(char *)((int)puVar24 + iVar26);
      cVar18 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar18 = cVar1;
      }
      if (cVar18 == 'l') {
        cVar1 = *(char *)((int)puVar24 + iVar26 + 1);
        cVar18 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar18 = cVar1;
        }
        if (cVar18 == 'a') {
          cVar1 = *(char *)((int)puVar24 + iVar26 + 2);
          cVar18 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar18 = cVar1;
          }
          if (cVar18 == 'm') {
            cVar1 = *(char *)((int)puVar24 + iVar26 + 3);
            cVar18 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar18 = cVar1;
            }
            if (cVar18 == 'p') {
              bVar36 = iVar26 != -1;
              goto code_r0x802ee10f;
            }
          }
        }
      }
      uVar37 = iVar26 + 5;
      iVar26 = iVar26 + 1;
    } while (uVar37 <= uVar28);
  }
  bVar36 = false;
code_r0x802ee10f:
  bVar2 = false;
  uVar28 = uStack_8;
  pppppppiVar31 = pppppppiStack_c;
  if (-1 < uStack_4._3_1_) {
    uVar28 = (int)uStack_4._3_1_;
    pppppppiVar31 = (int *******)&pppppppiStack_c;
  }
  pauVar25 = (undefined1 (*) [16])((int)pppppppiVar31 + uVar28);
  pppppppiVar43 = pppppppiVar31;
  uVar37 = uVar28;
  if (10 < (int)uVar28) {
    while (pauVar12 = (undefined1 (*) [16])unnamed_function_14742(pppppppiVar43,0x62,uVar37 - 10),
          pauVar12 != (undefined1 (*) [16])0x0) {
      if (*(longlong *)*pauVar12 == 0x656e4f646e656c62 &&
          *(longlong *)(*pauVar12 + 3) == 0x656e4f656e4f646e) {
        if ((pauVar25 != pauVar12) && ((int)pauVar12 - (int)pppppppiVar31 != -1))
        goto code_r0x802ee300;
        break;
      }
      pppppppiVar43 = (int *******)(*pauVar12 + 1);
      uVar37 = (int)pauVar25 - (int)pppppppiVar43;
      if ((int)uVar37 < 0xb) break;
    }
    param1_00 = pppppppiVar31;
    uVar37 = uVar28;
    pppppppiVar43 = pppppppiVar31;
    if (0xf < (int)uVar28) {
      while (pauVar12 = (undefined1 (*) [16])unnamed_function_14742(param1_00,0x62,uVar37 - 0xf),
            param1_01 = pppppppiVar31, uVar42 = uVar28, pauVar12 != (undefined1 (*) [16])0x0) {
        auVar45._8_8_ = 0x656e4f6168706c61;
        auVar45._0_8_ = 0x637253646e656c62;
        auVar34 = i8x16_eq(auVar45,*pauVar12);
        iVar26 = i8x16_all_true(auVar34);
        if (iVar26 != 0) {
          if ((pauVar25 != pauVar12) && ((int)pauVar12 - (int)pppppppiVar31 != -1))
          goto code_r0x802ee300;
          break;
        }
        param1_00 = (int *******)(*pauVar12 + 1);
        uVar37 = (int)pauVar25 - (int)param1_00;
        if ((int)uVar37 < 0x10) break;
      }
      do {
        pauVar12 = (undefined1 (*) [16])unnamed_function_14742(param1_01,0x62,uVar42 - 0xf);
        if (pauVar12 == (undefined1 (*) [16])0x0) break;
        auVar46._8_8_ = 0x656e4f726f6c6f63;
        auVar46._0_8_ = 0x637253646e656c62;
        auVar34 = i8x16_eq(auVar46,*pauVar12);
        iVar26 = i8x16_all_true(auVar34);
        if (iVar26 != 0) {
          if ((pauVar25 != pauVar12) && ((int)pauVar12 - (int)pppppppiVar31 != -1))
          goto code_r0x802ee300;
          break;
        }
        param1_01 = (int *******)(*pauVar12 + 1);
        uVar42 = (int)pauVar25 - (int)param1_01;
        if ((int)uVar42 < 0x10) break;
      } while( true );
    }
    do {
      bVar2 = false;
      if (((int)uVar28 < 0xe) ||
         (pauVar12 = (undefined1 (*) [16])unnamed_function_14742(pppppppiVar43,0x62,uVar28 - 0xd),
         pauVar12 == (undefined1 (*) [16])0x0)) break;
      if (*(longlong *)*pauVar12 == 0x736544646e656c62 &&
          *(longlong *)(*pauVar12 + 6) == 0x6168706c61747365) {
        bVar2 = pauVar25 != pauVar12;
        pauVar25 = pauVar12;
        break;
      }
      uVar28 = (int)pauVar25 - (int)(*pauVar12 + 1);
      pppppppiVar43 = (int *******)(*pauVar12 + 1);
    } while( true );
  }
  bVar36 = (bool)(bVar36 & bVar2 & (int)pauVar25 - (int)pppppppiVar31 != -1);
code_r0x802ee300:
  if (!bVar36) {
    auStack_7c[4] = 0;
    uVar32 = auStack_7c._4_8_;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auStack_7c._4_8_;
    _auStack_80 = auVar5 << 0x40;
    cStack_58 = '\0';
    piStack_60 = (int *)0x0;
    uStack_5c = 0x3ff00000;
    iStack_68 = 0;
    iStack_64 = 0x3ff00000;
    dStack_70 = 1.0;
    auStack_50 = ZEXT816(0);
    uStack_30 = 0;
    uStack_20 = 0;
    dStack_28 = 0.0;
    bStack_2e = 1;
    auStack_40._0_11_ = SUB1611(ZEXT816(0),0);
    auStack_40[0xb] = 1;
    uVar37 = 7;
    uVar42 = (uint)uStack_4._3_1_;
    uVar28 = uStack_8;
    if (-1 < (int)uVar42) {
      uVar28 = uVar42;
    }
    if (6 < uVar28) {
      pppppppiVar31 = pppppppiStack_c;
      if (-1 < (int)uVar42) {
        pppppppiVar31 = (int *******)&pppppppiStack_c;
      }
      do {
        cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 7));
        cVar18 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar18 = cVar1;
        }
        if (cVar18 == 'c') {
          cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 6));
          cVar18 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar18 = cVar1;
          }
          if (cVar18 == 'u') {
            cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 5));
            cVar18 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar18 = cVar1;
            }
            if (cVar18 == 'l') {
              cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 4));
              cVar18 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar18 = cVar1;
              }
              if (cVar18 == 'l') {
                cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 3));
                cVar18 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar18 = cVar1;
                }
                if (cVar18 == 'o') {
                  cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 2));
                  cVar18 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar18 = cVar1;
                  }
                  if (cVar18 == 'f') {
                    cVar1 = *(char *)((int)pppppppiVar31 + (uVar37 - 1));
                    cVar18 = cVar1 + ' ';
                    if (0x19 < (byte)(cVar1 + 0xbfU)) {
                      cVar18 = cVar1;
                    }
                    if (cVar18 == 'f') {
                      if (uVar37 != 6) {
                        auStack_40._12_4_ = 2;
                        goto code_r0x802ef950;
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
        }
        uVar37 = uVar37 + 1;
      } while (uVar37 <= uVar28);
    }
    auStack_40._12_4_ = 0;
code_r0x802ef950:
    uStack_20 = 1;
    iVar26 = *piVar20;
    if (iVar26 != 0) {
      auStack_7c._0_4_ = piVar20[1];
      if (auStack_7c._0_4_ == 0) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar32;
        _auStack_80 = auVar6 << 0x40;
        auStack_80 = (undefined1  [4])iVar26;
      }
      else {
        *(int *)(auStack_7c._0_4_ + 4) = *(int *)(auStack_7c._0_4_ + 4) + 1;
        auStack_80 = (undefined1  [4])iVar26;
        _auStack_80 = CONCAT88(uVar32,_auStack_80);
      }
    }
    iVar26 = unnamed_function_2855(&pppppppiStack_c);
    if (iVar26 == 0) {
      uVar28 = uStack_8;
      pppppppiVar31 = pppppppiStack_c;
      if (-1 < uStack_4._3_1_) {
        uVar28 = (int)uStack_4._3_1_;
        pppppppiVar31 = (int *******)&pppppppiStack_c;
      }
      plVar27 = (longlong *)((int)pppppppiVar31 + uVar28);
      uVar37 = uVar28;
      pppppppiVar43 = pppppppiVar31;
      if (8 < (int)uVar28) {
        while (plVar15 = (longlong *)unnamed_function_14742(pppppppiVar43,0x7a,uVar37 - 8),
              plVar15 != (longlong *)0x0) {
          if (*plVar15 == 0x664f65746972777a && (char)plVar15[1] == 'f') {
            if ((plVar15 != plVar27) && ((int)plVar15 - (int)pppppppiVar31 != -1)) {
              bStack_2e = 0;
              uStack_30 = 0x101;
              goto code_r0x802efc2d;
            }
            break;
          }
          pppppppiVar43 = (int *******)((int)plVar15 + 1);
          uVar37 = (int)plVar27 - (int)pppppppiVar43;
          if ((int)uVar37 < 9) break;
        }
      }
      uVar37 = uVar28;
      pppppppiVar43 = pppppppiVar31;
      if (3 < (int)uVar28) {
        while (plVar15 = (longlong *)unnamed_function_14742(pppppppiVar43,0x54,uVar37 - 3),
              plVar15 != (longlong *)0x0) {
          if ((int)*plVar15 == 0x74736554) {
            if ((plVar15 != plVar27) && ((int)plVar15 - (int)pppppppiVar31 != -1))
            goto code_r0x802efc1c;
            break;
          }
          pppppppiVar43 = (int *******)((int)plVar15 + 1);
          uVar37 = (int)plVar27 - (int)pppppppiVar43;
          if ((int)uVar37 < 4) break;
        }
        pppppppiVar43 = pppppppiVar31;
        if (0x17 < (int)uVar28) {
          while (plVar15 = (longlong *)unnamed_function_14742(pppppppiVar43,0x62,uVar28 - 0x17),
                plVar15 != (longlong *)0x0) {
            if ((*plVar15 == 0x637253646e656c62 && plVar15[2] == 0x6168706c61637273) &&
                plVar15[1] == 0x766e496168706c61) {
              if ((plVar15 != plVar27) && ((int)plVar15 - (int)pppppppiVar31 != -1)) {
code_r0x802efc1c:
                dStack_28 = 0.5;
              }
              break;
            }
            pppppppiVar43 = (int *******)((int)plVar15 + 1);
            uVar28 = (int)plVar27 - (int)pppppppiVar43;
            if ((int)uVar28 < 0x18) break;
          }
        }
      }
code_r0x802efc2d:
      iVar26 = unnamed_function_3772(&uStack_18);
      auVar34 = auStack_40;
      if (iVar26 != 0) {
        uVar37 = 9;
        uVar42 = (uint)uStack_10._3_1_;
        uVar28 = (uint)uStack_18._4_4_;
        if (-1 < (int)uVar42) {
          uVar28 = uVar42;
        }
        if (8 < uVar28) {
          puVar24 = (undefined8 *)(char *)uStack_18;
          if (-1 < (int)uVar42) {
            puVar24 = &uStack_18;
          }
          do {
            cVar1 = *(char *)((int)puVar24 + (uVar37 - 9));
            cVar18 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar18 = cVar1;
            }
            if (cVar18 == 't') {
              cVar1 = *(char *)((int)puVar24 + (uVar37 - 8));
              cVar18 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar18 = cVar1;
              }
              if (cVar18 == 'r') {
                cVar1 = *(char *)((int)puVar24 + (uVar37 - 7));
                cVar18 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar18 = cVar1;
                }
                if (cVar18 == 'e') {
                  cVar1 = *(char *)((int)puVar24 + (uVar37 - 6));
                  cVar18 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar18 = cVar1;
                  }
                  if (cVar18 == 'e') {
                    cVar1 = *(char *)((int)puVar24 + (uVar37 - 5));
                    cVar18 = cVar1 + ' ';
                    if (0x19 < (byte)(cVar1 + 0xbfU)) {
                      cVar18 = cVar1;
                    }
                    if (cVar18 == 'h') {
                      cVar1 = *(char *)((int)puVar24 + (uVar37 - 4));
                      cVar18 = cVar1 + ' ';
                      if (0x19 < (byte)(cVar1 + 0xbfU)) {
                        cVar18 = cVar1;
                      }
                      if (cVar18 == 'o') {
                        cVar1 = *(char *)((int)puVar24 + (uVar37 - 3));
                        cVar18 = cVar1 + ' ';
                        if (0x19 < (byte)(cVar1 + 0xbfU)) {
                          cVar18 = cVar1;
                        }
                        if (cVar18 == 'u') {
                          cVar1 = *(char *)((int)puVar24 + (uVar37 - 2));
                          cVar18 = cVar1 + ' ';
                          if (0x19 < (byte)(cVar1 + 0xbfU)) {
                            cVar18 = cVar1;
                          }
                          if (cVar18 == 's') {
                            cVar1 = *(char *)((int)puVar24 + (uVar37 - 1));
                            cVar18 = cVar1 + ' ';
                            if (0x19 < (byte)(cVar1 + 0xbfU)) {
                              cVar18 = cVar1;
                            }
                            if (cVar18 == 'e') {
                              if (uVar37 != 8) goto code_r0x802f0003;
                              break;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar37 = uVar37 + 1;
          } while (uVar37 <= uVar28);
        }
        uVar37 = (uint)uStack_4._3_1_;
        uVar28 = uStack_8;
        if (-1 < (int)uVar37) {
          uVar28 = uVar37;
        }
        if (0x1b < uVar28) {
          iVar26 = 0;
          pppppppiVar31 = pppppppiStack_c;
          if (-1 < (int)uVar37) {
            pppppppiVar31 = (int *******)&pppppppiStack_c;
          }
          uVar42 = 0x23;
          do {
            iVar50 = 0;
            while( true ) {
              cVar1 = *(char *)(iVar50 + (int)pppppppiVar31);
              cVar18 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar18 = cVar1;
              }
              cVar1 = *(char *)(iVar50 + 0x130e84);
              cVar35 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar35 = cVar1;
              }
              if (cVar18 != cVar35) break;
              iVar50 = iVar50 + 1;
              if (iVar50 == 0x1c) goto code_r0x802efeb6;
            }
            if (iVar50 == 0x1c) {
code_r0x802efeb6:
              if ((iVar26 != -1) && (iVar26 + 0x23U <= uVar28)) {
                pppppppiVar31 = pppppppiStack_c;
                if (-1 < (int)uVar37) {
                  pppppppiVar31 = (int *******)&pppppppiStack_c;
                }
                goto code_r0x802efed7;
              }
              break;
            }
            pppppppiVar31 = (int *******)((int)pppppppiVar31 + 1);
            uVar42 = uVar42 + 1;
            uVar29 = iVar26 + 0x1d;
            iVar26 = iVar26 + 1;
          } while (uVar29 <= uVar28);
        }
      }
      goto code_r0x802f0003;
    }
    unnamed_function_2838(&pauStack_c8,param2);
    unnamed_function_2856(&uStack_d8,iVar21,&pppppppiStack_c,&pauStack_c8,piVar20);
    unnamed_function_2881(piVar20 + 0xe,&uStack_d8);
    piVar20 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar26 = piVar20[2];
      if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    goto code_r0x802f1d1f;
  }
  unnamed_function_2840(auStack_80,iVar21);
  dVar17 = unnamed_function_2757(0x13a52a);
  dVar9 = dStack_70;
  dVar51 = dRam001dd9a0;
  uStack_22c = 0;
  auStack_228[0] = 0;
  puStack_230 = &uStack_22c;
  uVar32 = auStack_40._0_8_;
  dVar49 = (double)CONCAT71(uStack_57,cStack_58);
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined1 *)(puVar13 + 4) = 7;
  dVar49 = (double)uVar32 + dVar9 + dVar49 * 0.2;
  *(double *)(puVar13 + 10) = dVar51 * dVar17 * (dVar49 + dVar49);
  auVar4._8_4_ = piStack_60;
  auVar4._0_8_ = CONCAT44(iStack_64,iStack_68);
  auVar4._12_4_ = uStack_5c;
  dVar49 = (double)CONCAT44(iStack_64,iStack_68) * 0.2 + auStack_80._0_8_ + auStack_50._0_8_;
  dVar51 = auVar4._8_8_ * 0.2 + auStack_80._8_8_ + auStack_50._8_8_;
  auVar47._0_8_ = auRam001dd990._0_8_ * dVar17 * (dVar49 + dVar49);
  auVar47._8_8_ = auRam001dd990._8_8_ * dVar17 * (dVar51 + dVar51);
  *(undefined1 (*) [16])(puVar13 + 6) = auVar47;
  cStack_295 = '\x06';
  pauStack_2a0 = pauRam001372fc;
  uStack_29c = (undefined1)uRam00137300;
  uStack_29b = (undefined1)((ushort)uRam00137300 >> 8);
  uStack_29a = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd968;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\x05';
  pauStack_2a0 = pauRam0012f8b4;
  uStack_29c = uRam0012f8b8;
  uStack_29b = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd970;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\t';
  pauStack_2a0 = (undefined1 (*) [16])uRam001444a5;
  uStack_29c = (undefined1)((ulonglong)uRam001444a5 >> 0x20);
  uStack_29b = (undefined1)((ulonglong)uRam001444a5 >> 0x28);
  uStack_29a = (undefined1)((ulonglong)uRam001444a5 >> 0x30);
  uStack_299 = (undefined1)((ulonglong)uRam001444a5 >> 0x38);
  uStack_298 = uRam001444ad;
  uStack_297 = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  dVar49 = unnamed_function_2757(0x142ab7);
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(double *)(puVar13 + 6) = dVar49;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\x05';
  pauStack_2a0 = pauRam00142ac8;
  uStack_29c = uRam00142acc;
  uStack_29b = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  dVar49 = unnamed_function_2757(0x13b1b3);
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(double *)(puVar13 + 6) = dVar49;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\x06';
  pauStack_2a0 = pauRam0013b1b9;
  uStack_29c = (undefined1)uRam0013b1bd;
  uStack_29b = (undefined1)((ushort)uRam0013b1bd >> 8);
  uStack_29a = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\x05';
  pauStack_2a0 = pauRam0014363f;
  uStack_29c = uRam00143643;
  uStack_29b = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd9a8;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  uStack_298 = 0;
  pauStack_2a0 = (undefined1 (*) [16])0x696c4675;
  uStack_29c = 99;
  uStack_29b = 0x6b;
  uStack_29a = 0x65;
  uStack_299 = 0x72;
  cStack_295 = '\b';
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd9b0;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  pauStack_2a0 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_2a0)[0xc] = 0;
  *(undefined8 *)*pauStack_2a0 = uRam00141fa1;
  *(undefined4 *)(*pauStack_2a0 + 8) = uRam00141fa9;
  uStack_29c = 0xc;
  uStack_29b = 0;
  uStack_29a = 0;
  uStack_299 = 0;
  uStack_298 = 0x10;
  uStack_297 = 0;
  uStack_296 = 0;
  cStack_295 = -0x80;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd9b8;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\x06';
  pauStack_2a0 = pauRam00132781;
  uStack_29c = (undefined1)uRam00132785;
  uStack_29b = (undefined1)((ushort)uRam00132785 >> 8);
  uStack_29a = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd9c0;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  uStack_296 = 0;
  cStack_295 = '\n';
  pauStack_2a0 = (undefined1 (*) [16])uRam00141f59;
  uStack_29c = (undefined1)((ulonglong)uRam00141f59 >> 0x20);
  uStack_29b = (undefined1)((ulonglong)uRam00141f59 >> 0x28);
  uStack_29a = (undefined1)((ulonglong)uRam00141f59 >> 0x30);
  uStack_299 = (undefined1)((ulonglong)uRam00141f59 >> 0x38);
  uStack_298 = (undefined1)uRam00141f61;
  uStack_297 = (undefined1)((ushort)uRam00141f61 >> 8);
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uVar32 = uRam001dd9c8;
  puVar13 = (undefined4 *)export::_Znwm(0xd0);
  *puVar13 = 0x175b6c;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_fill(0,0xc0,0,puVar13 + 4);
  *(undefined8 *)(puVar13 + 6) = uVar32;
  *(undefined1 *)(puVar13 + 4) = 1;
  cStack_295 = '\t';
  pauStack_2a0 = (undefined1 (*) [16])uRam0012fe8e;
  uStack_29c = (undefined1)((ulonglong)uRam0012fe8e >> 0x20);
  uStack_29b = (undefined1)((ulonglong)uRam0012fe8e >> 0x28);
  uStack_29a = (undefined1)((ulonglong)uRam0012fe8e >> 0x30);
  uStack_299 = (undefined1)((ulonglong)uRam0012fe8e >> 0x38);
  uStack_298 = uRam0012fe96;
  uStack_297 = 0;
  ppauStack_214 = &pauStack_2a0;
  unnamed_function_945(&iStack_21c,&puStack_230,&ppauStack_214);
  *(undefined4 **)(iStack_21c + 0x1c) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x20);
  *(undefined4 **)(iStack_21c + 0x20) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  iStack_23c = export::_Znwm(0x510);
  uStack_238 = 0x5100000050e;
  cStack_231 = -0x80;
  memory_copy(0,0,0x50e,0x1229f5,iStack_23c);
  *(undefined1 *)(iStack_23c + 0x50e) = 0;
  iStack_248 = export::_Znwm(400);
  uStack_244 = 0x186;
  iStack_240 = -0x7ffffe70;
  memory_copy(0,0,0x186,0x12ae3b,iStack_248);
  *(undefined1 *)(iStack_248 + 0x186) = 0;
  unnamed_function_6783(&pauStack_c8,&puStack_230,&iStack_23c,&iStack_248);
  if (iStack_240 < 0) {
    unnamed_function_14769(iStack_248);
  }
  if (cStack_231 < '\0') {
    unnamed_function_14769(iStack_23c);
  }
  pauStack_2a0 = (undefined1 (*) [16])&puStack_230;
  unnamed_function_947(&pauStack_2a0,uStack_22c);
  *(undefined4 *)(pauStack_c8[4] + 8) = 0x66;
  auVar48._8_8_ = 0x64000000c9;
  auVar48._0_8_ = 0xc900000005;
  pauStack_c8[3] = auVar48;
  *(undefined8 *)pauStack_c8[4] = 0xc9000000c9;
  pauStack_c8[7][2] = 0;
  pauStack_c8[2][0] = 1;
  pauStack_c8[10][6] = 1;
  *(undefined4 *)(pauStack_c8[1] + 8) = 2;
  pauStack_c8[10][3] = 0;
  puVar24 = (undefined8 *)(*pauStack_c8 + 0xc);
  if (puVar24 != &uStack_18) {
    iVar26 = (int)uStack_10._3_1_;
    if ((char)pauStack_c8[1][7] < '\0') {
      iVar50 = (int)uStack_18._4_4_;
      param2_00 = (undefined8 *)(char *)uStack_18;
      if (-1 < iVar26) {
        iVar50 = iVar26;
        param2_00 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar24,param2_00,iVar50);
    }
    else if (iVar26 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar24,(char *)uStack_18,uStack_18._4_4_);
    }
    else {
      *(int *)(pauStack_c8[1] + 4) = uStack_10;
      *puVar24 = uStack_18;
    }
  }
  puVar13 = (undefined4 *)export::_Znwm(0x58);
  *puVar13 = 0x18b518;
  *(undefined8 *)(puVar13 + 1) = 0;
  memory_copy(0,0,0x48,auStack_80,puVar13 + 4);
  cStack_295 = '\x06';
  uStack_29a = 0;
  pauStack_2a0 = pauRam00138af0;
  uStack_29c = (undefined1)uRam00138af4;
  uStack_29b = (undefined1)((ushort)uRam00138af4 >> 8);
  ppauStack_214 = (undefined1 (**) [16])(pauStack_c8[0xf] + 0xc);
  ppauStack_220 = &pauStack_2a0;
  unnamed_function_569(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  *(undefined4 **)(iStack_21c + 0x14) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x18);
  *(undefined4 **)(iStack_21c + 0x18) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  uStack_298 = 0;
  pauStack_2a0 = (undefined1 (*) [16])0x68536666;
  uStack_29c = 0x61;
  uStack_29b = 100;
  uStack_29a = 0x65;
  uStack_299 = 0x72;
  cStack_295 = '\b';
  ppauStack_214 = (undefined1 (**) [16])(pauStack_c8[0xe] + 8);
  ppauStack_220 = &pauStack_2a0;
  unnamed_function_684(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  if (*(char *)(iStack_21c + 0x1f) < '\0') {
    *(undefined4 *)(iStack_21c + 0x18) = 10;
    puVar24 = *(undefined8 **)(iStack_21c + 0x14);
  }
  else {
    *(undefined1 *)(iStack_21c + 0x1f) = 10;
    puVar24 = (undefined8 *)(iStack_21c + 0x14);
  }
  *(undefined1 *)((int)puVar24 + 10) = 0;
  *(undefined2 *)(puVar24 + 1) = uRam0012f9fd;
  *puVar24 = uRam0012f9f5;
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  pauVar25 = pauStack_c8;
  pauStack_2a0 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_2a0)[0xd] = 0;
  *(ulonglong *)*pauStack_2a0 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)(*pauStack_2a0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_29c = 0xd;
  uStack_29b = 0;
  uStack_29a = 0;
  uStack_299 = 0;
  uStack_298 = 0x10;
  uStack_297 = 0;
  uStack_296 = 0;
  cStack_295 = -0x80;
  ppauStack_214 = (undefined1 (**) [16])(pauVar25[0xd] + 4);
  ppauStack_220 = &pauStack_2a0;
  unnamed_function_605(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  *(undefined8 *)(iStack_21c + 0x18) = 0x3ff0000000000000;
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  pauVar25 = pauStack_c8;
  *(undefined8 *)pauStack_c8[0x12] = 0x3ff0000000000000;
  *(undefined8 *)(pauStack_c8[0x11] + 8) = 0x3ff0000000000000;
  *(undefined8 *)pauStack_c8[0x11] = 0x3ff0000000000000;
  uStack_296 = 0;
  cStack_295 = '\n';
  pauStack_2a0 = (undefined1 (*) [16])uRam00137391;
  uStack_29c = (undefined1)((ulonglong)uRam00137391 >> 0x20);
  uStack_29b = (undefined1)((ulonglong)uRam00137391 >> 0x28);
  uStack_29a = (undefined1)((ulonglong)uRam00137391 >> 0x30);
  uStack_299 = (undefined1)((ulonglong)uRam00137391 >> 0x38);
  uStack_298 = (undefined1)uRam00137399;
  uStack_297 = (undefined1)((ushort)uRam00137399 >> 8);
  ppauStack_214 = (undefined1 (**) [16])(pauStack_c8[0xd] + 4);
  ppauStack_220 = &pauStack_2a0;
  unnamed_function_605(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  *(undefined8 *)(iStack_21c + 0x18) = 0x3ff0000000000000;
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  dVar49 = dStack_70;
  auVar34 = _auStack_80;
  puVar13 = (undefined4 *)export::_Znwm(0x28);
  *(double *)(puVar13 + 8) = dVar49;
  *(undefined1 (*) [16])(puVar13 + 4) = auVar34;
  *puVar13 = 0x18b4d0;
  *(undefined8 *)(puVar13 + 1) = 0;
  pauStack_2a0 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_2a0)[0xb] = 0;
  *(ulonglong *)*pauStack_2a0 = CONCAT17((undefined1)uRam00137593,uRam0013758c);
  *(undefined4 *)(*pauStack_2a0 + 7) = uRam00137593;
  uStack_29c = 0xb;
  uStack_29b = 0;
  uStack_29a = 0;
  uStack_299 = 0;
  uStack_298 = 0x10;
  uStack_297 = 0;
  uStack_296 = 0;
  cStack_295 = -0x80;
  ppauStack_220 = &pauStack_2a0;
  ppauStack_214 = (undefined1 (**) [16])(pauVar25[0xf] + 0xc);
  unnamed_function_569(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  *(undefined4 **)(iStack_21c + 0x14) = puVar13 + 4;
  piVar11 = *(int **)(iStack_21c + 0x18);
  *(undefined4 **)(iStack_21c + 0x18) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  puVar13 = (undefined4 *)export::_Znwm(0x1c);
  puVar13[6] = 0x18b500;
  puVar13[5] = 0xba3;
  *puVar13 = 0x18b4ec;
  *(undefined8 *)(puVar13 + 1) = 0;
  uVar16 = export::_Znwm(0x48);
  memory_copy(0,0,0x48,auStack_80,uVar16);
  puVar13[3] = uVar16;
  uStack_296 = 0;
  cStack_295 = '\n';
  pauStack_2a0 = (undefined1 (*) [16])uRam00138f10;
  uStack_29c = (undefined1)((ulonglong)uRam00138f10 >> 0x20);
  uStack_29b = (undefined1)((ulonglong)uRam00138f10 >> 0x28);
  uStack_29a = (undefined1)((ulonglong)uRam00138f10 >> 0x30);
  uStack_299 = (undefined1)((ulonglong)uRam00138f10 >> 0x38);
  uStack_298 = (undefined1)uRam00138f18;
  uStack_297 = (undefined1)((ushort)uRam00138f18 >> 8);
  ppauStack_220 = &pauStack_2a0;
  ppauStack_214 = (undefined1 (**) [16])(pauVar25[0xf] + 0xc);
  unnamed_function_569(&iStack_21c,&ppauStack_214,&pauStack_2a0,&ppauStack_220);
  *(undefined4 **)(iStack_21c + 0x14) = puVar13 + 3;
  piVar11 = *(int **)(iStack_21c + 0x18);
  *(undefined4 **)(iStack_21c + 0x18) = puVar13;
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_295 < '\0') {
    unnamed_function_14769(pauStack_2a0);
  }
  pauStack_2a0 = pauStack_c8;
  uStack_29c = SUB41(piStack_c4,0);
  uStack_29b = (undefined1)((uint)piStack_c4 >> 8);
  uStack_29a = (undefined1)((uint)piStack_c4 >> 0x10);
  uStack_299 = (undefined1)((uint)piStack_c4 >> 0x18);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_298 = 1;
  memory_copy(0,0,0x48,auStack_80,&uStack_290);
  if (iRam001e29ac == iRam001e29b0) {
    puVar14 = (uint *)unnamed_function_2759(&pauStack_2a0);
  }
  else {
    puVar14 = (uint *)(iRam001e29a8 + iRam001e29ac * 0x58);
    *puVar14 = (uint)pauStack_c8;
    puVar14[1] = (uint)piStack_c4;
    pauStack_2a0 = (undefined1 (*) [16])0x0;
    uStack_29c = 0;
    uStack_29b = 0;
    uStack_29a = 0;
    uStack_299 = 0;
    memory_copy(0,0,0x50,&uStack_298,puVar14 + 2);
    puVar14 = puVar14 + 0x16;
  }
  iRam001e29ac = ((int)puVar14 - iRam001e29a8) / 0x58;
  piVar11 = (int *)CONCAT13(uStack_299,CONCAT12(uStack_29a,CONCAT11(uStack_29b,uStack_29c)));
  if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar26 = piVar11[2];
    if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  unnamed_function_2881(piVar20 + 0xe,&pauStack_c8);
  if ((piStack_c4 != (int *)0x0) &&
     (iVar26 = piStack_c4[1], piStack_c4[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar26 = piStack_c4[2];
    if ((iVar26 == 0) || (piStack_c4[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
    }
  }
  goto code_r0x802f1d73;
code_r0x802efed7:
  do {
    cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 7));
    cVar18 = cVar1 + ' ';
    if (0x19 < (byte)(cVar1 + 0xbfU)) {
      cVar18 = cVar1;
    }
    if (cVar18 == 'c') {
      cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 6));
      cVar18 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar18 = cVar1;
      }
      if (cVar18 == 'u') {
        cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 5));
        cVar18 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar18 = cVar1;
        }
        if (cVar18 == 'l') {
          cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 4));
          cVar18 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar18 = cVar1;
          }
          if (cVar18 == 'l') {
            cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 3));
            cVar18 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar18 = cVar1;
            }
            if (cVar18 == 'o') {
              cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 2));
              cVar18 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar18 = cVar1;
              }
              if (cVar18 == 'f') {
                cVar1 = *(char *)((int)pppppppiVar31 + (uVar42 - 1));
                cVar18 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar18 = cVar1;
                }
                if (cVar18 == 'f') {
                  bVar36 = uVar42 != 6;
                  goto code_r0x802f0006;
                }
              }
            }
          }
        }
      }
    }
    uVar42 = uVar42 + 1;
  } while (uVar42 <= uVar28);
code_r0x802f0003:
  bVar36 = false;
code_r0x802f0006:
  auStack_40[8] = bVar36;
  iVar26 = 0;
  if (0.0 < dRam001dd868 || dRam001dd868 < 0.0) {
    uVar37 = (uint)uStack_10._3_1_;
    uVar28 = (uint)uStack_18._4_4_;
    if (-1 < (int)uVar37) {
      uVar28 = uVar37;
    }
    if (uVar28 < 0x10) {
      iVar26 = -1;
    }
    else {
      puVar24 = (undefined8 *)(char *)uStack_18;
      if (-1 < (int)uVar37) {
        puVar24 = &uStack_18;
      }
      do {
        iVar50 = 0;
        while( true ) {
          cVar1 = *(char *)(iVar50 + (int)puVar24);
          cVar18 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar18 = cVar1;
          }
          cVar1 = *(char *)(iVar50 + 0x13a90b);
          cVar35 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar35 = cVar1;
          }
          if (cVar18 != cVar35) break;
          iVar50 = iVar50 + 1;
          if (iVar50 == 0x10) goto code_r0x802f00e9;
        }
        if (iVar50 == 0x10) goto code_r0x802f00e9;
        puVar24 = (undefined8 *)((int)puVar24 + 1);
        uVar37 = iVar26 + 0x11;
        iVar26 = iVar26 + 1;
      } while (uVar37 <= uVar28);
      iVar26 = -1;
    }
code_r0x802f00e9:
    auStack_40[9] = iVar26 != -1;
  }
  else {
    auStack_40[9] = false;
  }
  auStack_40._10_6_ = auVar34._10_6_;
  bVar19 = 0;
  if ((bVar36 == false) && (bVar19 = 0, (uStack_30 & 1) == 0)) {
    uVar16 = unnamed_function_3772(&uStack_18);
    bVar19 = (byte)uVar16 ^ 1;
  }
  auStack_40[10] = bVar19;
  unnamed_function_2840(&pauStack_c8,iVar21);
  dVar49 = dStack_88;
  if (dStack_88 <= dStack_90) {
    dVar49 = dStack_90;
  }
  if (dVar49 <= dStack_98) {
    dVar49 = dStack_98;
  }
  if (0.3 < dVar49) {
    cStack_58 = '\x01';
    dVar49 = (dVar49 + -0.3) / dVar49;
    auStack_40._0_8_ = dStack_88 * dVar49;
    auStack_50._8_8_ = dStack_90 * dVar49;
    auStack_50._0_8_ = dStack_98 * dVar49;
  }
  iVar26 = 0;
  uVar37 = (uint)uStack_10._3_1_;
  uVar28 = (uint)uStack_18._4_4_;
  if (-1 < (int)uVar37) {
    uVar28 = uVar37;
  }
  if (0xd < uVar28) {
    puVar24 = (undefined8 *)(char *)uStack_18;
    if (-1 < (int)uVar37) {
      puVar24 = &uStack_18;
    }
    do {
      iVar50 = 0;
      while( true ) {
        cVar1 = *(char *)(iVar50 + (int)puVar24);
        cVar18 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar18 = cVar1;
        }
        cVar1 = *(char *)(iVar50 + 0x141b3f);
        cVar35 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar35 = cVar1;
        }
        if (cVar18 != cVar35) break;
        iVar50 = iVar50 + 1;
        if (iVar50 == 0xe) goto code_r0x802f0251;
      }
      if (iVar50 == 0xe) {
code_r0x802f0251:
        if (iVar26 != -1) {
          dVar49 = dStack_b8;
          if (dStack_b8 <= (double)CONCAT44(iStack_bc,iStack_c0)) {
            dVar49 = (double)CONCAT44(iStack_bc,iStack_c0);
          }
          dVar51 = (double)CONCAT44(piStack_c4,pauStack_c8);
          if (dVar49 <= dVar51) {
            dVar49 = dVar51;
          }
          if (dVar49 < 0.1) {
            piStack_60 = SUB84(dStack_b8,0);
            uStack_5c = (undefined4)((ulonglong)dStack_b8 >> 0x20);
            iStack_68 = iStack_c0;
            iStack_64 = iStack_bc;
            auStack_7c[4] = 1;
            dStack_70 = dVar51;
          }
        }
        break;
      }
      puVar24 = (undefined8 *)((int)puVar24 + 1);
      uVar37 = iVar26 + 0xf;
      iVar26 = iVar26 + 1;
    } while (uVar37 <= uVar28);
  }
  if ((undefined4 *)*piVar20 == (undefined4 *)0x0) {
    uStack_1d8._4_4_ = (uint)((ulonglong)uStack_1d8 >> 0x20) & 0xffffff00;
    uStack_1d8 = CONCAT44(uStack_1d8._4_4_,0x656e6f6e);
    uStack_1d0 = CONCAT13(4,(undefined3)uStack_1d0);
    uVar28 = 4;
  }
  else {
    export::_ZNSt3__29to_stringEm(&uStack_1d8,*(undefined4 *)*piVar20);
    uVar28 = uStack_1d0 >> 0x18;
  }
  uVar37 = uStack_1d0;
  uVar29 = (uStack_1d0 & 0x7fffffff) - 1;
  bVar36 = -1 < (char)uVar28;
  uVar42 = uVar29;
  if (bVar36) {
    uVar42 = 10;
  }
  uVar44 = uStack_1d8._4_4_;
  if (bVar36) {
    uVar44 = uVar28;
  }
  if (uVar42 == uVar44) {
    if (0x7fffffed < (int)uVar42) goto code_r0x802f1db5;
    uVar28 = uVar42 + 1;
    bVar36 = -1 < (int)uStack_1d0;
    if (bVar36) {
      uVar29 = 10;
    }
    uVar44 = uVar28;
    if (uVar28 <= uVar29 << 1) {
      uVar44 = uVar29 << 1;
    }
    param1_03 = 0x7ffffff0;
    if (uVar29 < 0x3fffffe8) {
      param1_03 = (uVar44 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(param1_03);
    if (uVar42 != 0) {
      puVar24 = (undefined8 *)uStack_1d8;
      if (bVar36) {
        puVar24 = &uStack_1d8;
      }
      memory_copy(0,0,uVar42,puVar24,iVar26);
    }
    *(undefined1 *)(uVar28 + iVar26) = 0;
    *(undefined1 *)(uVar42 + iVar26) = 0x7c;
    if ((int)uVar37 < 0) {
      unnamed_function_14769((undefined8 *)uStack_1d8);
    }
    uStack_1d8 = CONCAT44(uVar28,iVar26);
    uStack_1d0 = param1_03 | 0x80000000;
  }
  else {
    puVar24 = (undefined8 *)uStack_1d8;
    if (bVar36) {
      puVar24 = &uStack_1d8;
    }
    *(undefined1 *)((int)puVar24 + uVar44) = 0x7c;
    iVar26 = uVar44 + 1;
    if ((int)uStack_1d0 < 0) {
      uStack_1d8 = CONCAT44(iVar26,(undefined8 *)uStack_1d8);
    }
    else {
      uStack_1d0 = CONCAT13((char)iVar26,(undefined3)uStack_1d0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uStack_1c0 = uStack_1d0;
  uStack_1c8 = uStack_1d8;
  uStack_1d8 = 0;
  uStack_1d0 = 0;
  export::_ZNSt3__29to_stringEi(&pppppppuStack_1e4,auStack_40._12_4_);
  pppppppuVar7 = pppppppuStack_1e4;
  if (-1 < cStack_1d9) {
    uStack_1e0 = (int)cStack_1d9;
    pppppppuVar7 = &pppppppuStack_1e4;
  }
  iVar26 = (uStack_1c0 & 0x7fffffff) - 1;
  iVar50 = (int)uStack_1c0._3_1_;
  if (-1 < iVar50) {
    iVar26 = 10;
  }
  iVar21 = uStack_1c8._4_4_;
  if (-1 < iVar50) {
    iVar21 = iVar50;
  }
  if ((uint)(iVar26 - iVar21) < uStack_1e0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1c8,iVar26,(iVar21 + uStack_1e0) - iVar26,iVar21,iVar21,0,uStack_1e0,
               pppppppuVar7);
  }
  else if (uStack_1e0 != 0) {
    puVar24 = (undefined8 *)uStack_1c8;
    if (-1 < iVar50) {
      puVar24 = &uStack_1c8;
    }
    if (uStack_1e0 != 0) {
      memory_copy(0,0,uStack_1e0,pppppppuVar7,(int)puVar24 + iVar21);
    }
    iVar21 = iVar21 + uStack_1e0;
    if ((int)uStack_1c0 < 0) {
      uStack_1c8 = CONCAT44(iVar21,(undefined8 *)uStack_1c8);
    }
    else {
      uStack_1c0 = CONCAT13((char)iVar21,(undefined3)uStack_1c0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar21) = 0;
  }
  uVar28 = uStack_1c0;
  uVar32 = uStack_1c8;
  uStack_1b0 = uStack_1c0;
  uStack_1b8 = uStack_1c8;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_1b0._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_1b0._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_1b8._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_1b8._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_1b8 = uVar32;
  uStack_1b0 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_1b8;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_1b8;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_1b8);
    }
    uStack_1b8 = CONCAT44(uVar29,iVar26);
    uStack_1b0 = uVar44 | 0x80000000;
  }
  else {
    uStack_1b8._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_1b8;
    if (bVar36) {
      puVar24 = &uStack_1b8;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_1b0 < 0) {
      uStack_1b8 = CONCAT44(iVar26,(undefined8 *)uStack_1b8);
    }
    else {
      uStack_1b0 = CONCAT13((char)iVar26,(undefined3)uStack_1b0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uStack_1a0 = uStack_1b0;
  uStack_1a8 = uStack_1b8;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  uVar28 = 1;
  if (auStack_7c[4] == '\x01') {
    unnamed_function_2882(&pppppppuStack_1f0,&dStack_70);
    uVar28 = (uint)bStack_1e5;
  }
  else {
    pppppppuStack_1f0 = (undefined4 *******)CONCAT22(pppppppuStack_1f0._2_2_,0x2d);
    bStack_1e5 = 1;
  }
  pppppppuVar7 = pppppppuStack_1f0;
  if (-1 < (char)uVar28) {
    uStack_1ec = uVar28;
    pppppppuVar7 = &pppppppuStack_1f0;
  }
  iVar26 = (uStack_1a0 & 0x7fffffff) - 1;
  iVar50 = (int)uStack_1a0._3_1_;
  if (-1 < iVar50) {
    iVar26 = 10;
  }
  iVar21 = uStack_1a8._4_4_;
  if (-1 < iVar50) {
    iVar21 = iVar50;
  }
  if ((uint)(iVar26 - iVar21) < uStack_1ec) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1a8,iVar26,(iVar21 + uStack_1ec) - iVar26,iVar21,iVar21,0,uStack_1ec,
               pppppppuVar7);
  }
  else if (uStack_1ec != 0) {
    puVar24 = (undefined8 *)uStack_1a8;
    if (-1 < iVar50) {
      puVar24 = &uStack_1a8;
    }
    if (uStack_1ec != 0) {
      memory_copy(0,0,uStack_1ec,pppppppuVar7,(int)puVar24 + iVar21);
    }
    iVar21 = iVar21 + uStack_1ec;
    if ((int)uStack_1a0 < 0) {
      uStack_1a8 = CONCAT44(iVar21,(undefined8 *)uStack_1a8);
    }
    else {
      uStack_1a0 = CONCAT13((char)iVar21,(undefined3)uStack_1a0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar21) = 0;
  }
  uVar28 = uStack_1a0;
  uVar32 = uStack_1a8;
  uStack_190 = uStack_1a0;
  uStack_198 = uStack_1a8;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_190._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_190._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_198._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_198._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_198 = uVar32;
  uStack_190 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_198;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_198;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_198);
    }
    uStack_198 = CONCAT44(uVar29,iVar26);
    uStack_190 = uVar44 | 0x80000000;
  }
  else {
    uStack_198._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_198;
    if (bVar36) {
      puVar24 = &uStack_198;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_190 < 0) {
      uStack_198 = CONCAT44(iVar26,(undefined8 *)uStack_198);
    }
    else {
      uStack_190 = CONCAT13((char)iVar26,(undefined3)uStack_190) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uStack_180 = uStack_190;
  uStack_188 = uStack_198;
  uStack_198 = 0;
  uStack_190 = 0;
  unnamed_function_3044(&pppppppuStack_1fc,dStack_28);
  pppppppuVar7 = pppppppuStack_1fc;
  if (-1 < cStack_1f1) {
    uStack_1f8 = (int)cStack_1f1;
    pppppppuVar7 = &pppppppuStack_1fc;
  }
  iVar26 = (uStack_180 & 0x7fffffff) - 1;
  iVar50 = (int)uStack_180._3_1_;
  if (-1 < iVar50) {
    iVar26 = 10;
  }
  iVar21 = uStack_188._4_4_;
  if (-1 < iVar50) {
    iVar21 = iVar50;
  }
  if ((uint)(iVar26 - iVar21) < uStack_1f8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_188,iVar26,(iVar21 + uStack_1f8) - iVar26,iVar21,iVar21,0,uStack_1f8,
               pppppppuVar7);
  }
  else if (uStack_1f8 != 0) {
    puVar24 = (undefined8 *)uStack_188;
    if (-1 < iVar50) {
      puVar24 = &uStack_188;
    }
    if (uStack_1f8 != 0) {
      memory_copy(0,0,uStack_1f8,pppppppuVar7,(int)puVar24 + iVar21);
    }
    iVar21 = iVar21 + uStack_1f8;
    if ((int)uStack_180 < 0) {
      uStack_188 = CONCAT44(iVar21,(undefined8 *)uStack_188);
    }
    else {
      uStack_180 = CONCAT13((char)iVar21,(undefined3)uStack_180) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar21) = 0;
  }
  uVar28 = uStack_180;
  uVar32 = uStack_188;
  uStack_170 = uStack_180;
  uStack_178 = uStack_188;
  uStack_188 = 0;
  uStack_180 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_170._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_170._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_178._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_178._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_178 = uVar32;
  uStack_170 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_178;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_178;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_178);
    }
    uStack_178 = CONCAT44(uVar29,iVar26);
    uStack_170 = uVar44 | 0x80000000;
  }
  else {
    uStack_178._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_178;
    if (bVar36) {
      puVar24 = &uStack_178;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_170 < 0) {
      uStack_178 = CONCAT44(iVar26,(undefined8 *)uStack_178);
    }
    else {
      uStack_170 = CONCAT13((char)iVar26,(undefined3)uStack_170) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_170;
  uVar32 = uStack_178;
  uStack_160 = uStack_170;
  uStack_168 = uStack_178;
  uStack_178 = 0;
  puVar30 = (undefined1 *)0x166e4f;
  if ((char)uStack_30 == '\0') {
    puVar30 = (undefined1 *)0x16717c;
  }
  uStack_170 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_160._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_160._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_168._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_168._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_168 = uVar32;
  uStack_160 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_168;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_168;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(uVar29 + iVar26) = 0;
    *(undefined1 *)(uVar37 + iVar26) = *puVar30;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_168);
    }
    uStack_168 = CONCAT44(uVar29,iVar26);
    uStack_160 = uVar44 | 0x80000000;
  }
  else {
    uStack_168._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_168;
    if (bVar36) {
      puVar24 = &uStack_168;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = *puVar30;
    iVar26 = uVar29 + 1;
    if ((int)uStack_160 < 0) {
      uStack_168 = CONCAT44(iVar26,(undefined8 *)uStack_168);
    }
    else {
      uStack_160 = CONCAT13((char)iVar26,(undefined3)uStack_160) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_160;
  uVar32 = uStack_168;
  uStack_150 = uStack_160;
  uStack_158 = uStack_168;
  uStack_168 = 0;
  uStack_160 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_150._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_150._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_158._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_158._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_158 = uVar32;
  uStack_150 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_158;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_158;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_158);
    }
    uStack_158 = CONCAT44(uVar29,iVar26);
    uStack_150 = uVar44 | 0x80000000;
  }
  else {
    uStack_158._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_158;
    if (bVar36) {
      puVar24 = &uStack_158;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_150 < 0) {
      uStack_158 = CONCAT44(iVar26,(undefined8 *)uStack_158);
    }
    else {
      uStack_150 = CONCAT13((char)iVar26,(undefined3)uStack_150) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_150;
  uVar32 = uStack_158;
  uStack_140 = uStack_150;
  uStack_148 = uStack_158;
  uStack_158 = 0;
  uStack_150 = 0;
  puVar30 = (undefined1 *)0x166e4f;
  if ((bStack_2e & 1) == 0) {
    puVar30 = (undefined1 *)0x16717c;
  }
  if (uStack_30._1_1_ == '\0') {
    puVar30 = (undefined1 *)0x166e4f;
  }
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_140._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_140._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_148._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_148._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_148 = uVar32;
  uStack_140 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_148;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_148;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(uVar29 + iVar26) = 0;
    *(undefined1 *)(uVar37 + iVar26) = *puVar30;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_148);
    }
    uStack_148 = CONCAT44(uVar29,iVar26);
    uStack_140 = uVar44 | 0x80000000;
  }
  else {
    uStack_148._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_148;
    if (bVar36) {
      puVar24 = &uStack_148;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = *puVar30;
    iVar26 = uVar29 + 1;
    if ((int)uStack_140 < 0) {
      uStack_148 = CONCAT44(iVar26,(undefined8 *)uStack_148);
    }
    else {
      uStack_140 = CONCAT13((char)iVar26,(undefined3)uStack_140) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_140;
  uVar32 = uStack_148;
  uStack_130 = uStack_140;
  uStack_138 = uStack_148;
  uStack_148 = 0;
  uStack_140 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_130._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_130._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_138._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_138._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_138 = uVar32;
  uStack_130 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_138;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_138;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_138);
    }
    uStack_138 = CONCAT44(uVar29,iVar26);
    uStack_130 = uVar44 | 0x80000000;
  }
  else {
    uStack_138._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_138;
    if (bVar36) {
      puVar24 = &uStack_138;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_130 < 0) {
      uStack_138 = CONCAT44(iVar26,(undefined8 *)uStack_138);
    }
    else {
      uStack_130 = CONCAT13((char)iVar26,(undefined3)uStack_130) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_130;
  uVar32 = uStack_138;
  uStack_120 = uStack_130;
  uStack_128 = uStack_138;
  uStack_138 = 0;
  puVar30 = (undefined1 *)0x130162;
  if (auStack_40[8] == '\0') {
    puVar30 = (undefined1 *)0x16a97b;
  }
  uStack_130 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_120._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_120._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_128._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_128._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_128 = uVar32;
  uStack_120 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_128;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_128;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(uVar29 + iVar26) = 0;
    *(undefined1 *)(uVar37 + iVar26) = *puVar30;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_128);
    }
    uStack_128 = CONCAT44(uVar29,iVar26);
    uStack_120 = uVar44 | 0x80000000;
  }
  else {
    uStack_128._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_128;
    if (bVar36) {
      puVar24 = &uStack_128;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = *puVar30;
    iVar26 = uVar29 + 1;
    if ((int)uStack_120 < 0) {
      uStack_128 = CONCAT44(iVar26,(undefined8 *)uStack_128);
    }
    else {
      uStack_120 = CONCAT13((char)iVar26,(undefined3)uStack_120) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_120;
  uVar32 = uStack_128;
  uStack_110 = uStack_120;
  uStack_118 = uStack_128;
  uStack_128 = 0;
  puVar30 = (undefined1 *)0x139109;
  if (auStack_40[9] == '\0') {
    puVar30 = (undefined1 *)0x16a97b;
  }
  uStack_120 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_110._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_110._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_118._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_118._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_118 = uVar32;
  uStack_110 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_118;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_118;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(uVar29 + iVar26) = 0;
    *(undefined1 *)(uVar37 + iVar26) = *puVar30;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_118);
    }
    uStack_118 = CONCAT44(uVar29,iVar26);
    uStack_110 = uVar44 | 0x80000000;
  }
  else {
    uStack_118._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_118;
    if (bVar36) {
      puVar24 = &uStack_118;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = *puVar30;
    iVar26 = uVar29 + 1;
    if ((int)uStack_110 < 0) {
      uStack_118 = CONCAT44(iVar26,(undefined8 *)uStack_118);
    }
    else {
      uStack_110 = CONCAT13((char)iVar26,(undefined3)uStack_110) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_110;
  uVar32 = uStack_118;
  uStack_100 = uStack_110;
  uStack_108 = uStack_118;
  uStack_118 = 0;
  puVar30 = (undefined1 *)0x13848a;
  if (auStack_40[10] == '\0') {
    puVar30 = (undefined1 *)0x16a97b;
  }
  uStack_110 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_100._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_100._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_108._4_4_ = (int *)((ulonglong)uVar32 >> 0x20);
  uVar29 = (uint)uStack_108._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_108 = uVar32;
  uStack_100 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) goto code_r0x802f1db5;
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_108;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_108;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(uVar29 + iVar26) = 0;
    *(undefined1 *)(uVar37 + iVar26) = *puVar30;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_108);
    }
    uStack_108 = CONCAT44(uVar29,iVar26);
    uStack_100 = uVar44 | 0x80000000;
  }
  else {
    uStack_108._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_108;
    if (bVar36) {
      puVar24 = &uStack_108;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = *puVar30;
    iVar26 = uVar29 + 1;
    if ((int)uStack_100 < 0) {
      uStack_108 = CONCAT44(iVar26,(undefined8 *)uStack_108);
    }
    else {
      uStack_100 = CONCAT13((char)iVar26,(undefined3)uStack_100) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uVar28 = uStack_100;
  uVar32 = uStack_108;
  uStack_f0 = uStack_100;
  uStack_f8 = uStack_108;
  uStack_108 = 0;
  uStack_100 = 0;
  uVar37 = (uVar28 & 0x7fffffff) - 1;
  uStack_f0._3_1_ = (char)(uVar28 >> 0x18);
  uVar42 = (uint)uStack_f0._3_1_;
  bVar36 = -1 < (int)uVar42;
  if (bVar36) {
    uVar37 = 10;
  }
  uStack_f8._4_4_ = (uint)((ulonglong)uVar32 >> 0x20);
  uVar29 = uStack_f8._4_4_;
  if (bVar36) {
    uVar29 = uVar42;
  }
  uStack_f8 = uVar32;
  uStack_f0 = uVar28;
  if (uVar37 == uVar29) {
    if (0x7fffffed < (int)uVar37) {
code_r0x802f1db5:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar29 = uVar37 + 1;
    uVar28 = uVar29;
    if (uVar29 <= uVar37 << 1) {
      uVar28 = uVar37 << 1;
    }
    uVar44 = 0x7ffffff0;
    if (uVar37 < 0x3fffffe8) {
      uVar44 = (uVar28 & 0x7ffffff0) + 0x10;
    }
    iVar26 = export::_Znwm(uVar44);
    if (uVar37 != 0) {
      puVar24 = (undefined8 *)uStack_f8;
      if (-1 < (int)uVar42) {
        puVar24 = &uStack_f8;
      }
      memory_copy(0,0,uVar37,puVar24,iVar26);
    }
    *(undefined1 *)(iVar26 + uVar29) = 0;
    *(undefined1 *)(iVar26 + uVar37) = 0x7c;
    if ((int)uVar42 < 0) {
      unnamed_function_14769((undefined8 *)uStack_f8);
    }
    uStack_f8 = CONCAT44(uVar29,iVar26);
    uStack_f0 = uVar44 | 0x80000000;
  }
  else {
    uStack_f8._0_4_ = (undefined8 *)uVar32;
    puVar24 = (undefined8 *)uStack_f8;
    if (bVar36) {
      puVar24 = &uStack_f8;
    }
    *(undefined1 *)((int)puVar24 + uVar29) = 0x7c;
    iVar26 = uVar29 + 1;
    if ((int)uStack_f0 < 0) {
      uStack_f8 = CONCAT44(iVar26,(undefined8 *)uStack_f8);
    }
    else {
      uStack_f0 = CONCAT13((char)iVar26,(undefined3)uStack_f0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar26) = 0;
  }
  uStack_e0 = uStack_f0;
  uStack_e8 = uStack_f8;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uVar28 = 1;
  if (cStack_58 == '\x01') {
    unnamed_function_2882(&pppppppuStack_208,auStack_50);
    uVar28 = (uint)bStack_1fd;
  }
  else {
    pppppppuStack_208 = (undefined4 *******)CONCAT22(pppppppuStack_208._2_2_,0x2d);
    bStack_1fd = 1;
  }
  pppppppuVar7 = pppppppuStack_208;
  if (-1 < (char)uVar28) {
    uStack_204 = uVar28;
    pppppppuVar7 = &pppppppuStack_208;
  }
  iVar26 = (uStack_e0 & 0x7fffffff) - 1;
  iVar50 = (int)uStack_e0._3_1_;
  if (-1 < iVar50) {
    iVar26 = 10;
  }
  iVar21 = uStack_e8._4_4_;
  if (-1 < iVar50) {
    iVar21 = iVar50;
  }
  if ((uint)(iVar26 - iVar21) < uStack_204) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e8,iVar26,(iVar21 + uStack_204) - iVar26,iVar21,iVar21,0,uStack_204,
               pppppppuVar7);
  }
  else if (uStack_204 != 0) {
    puVar24 = (undefined8 *)uStack_e8;
    if (-1 < iVar50) {
      puVar24 = &uStack_e8;
    }
    if (uStack_204 != 0) {
      memory_copy(0,0,uStack_204,pppppppuVar7,(int)puVar24 + iVar21);
    }
    iVar21 = iVar21 + uStack_204;
    if ((int)uStack_e0 < 0) {
      uStack_e8 = CONCAT44(iVar21,(undefined8 *)uStack_e8);
    }
    else {
      uStack_e0 = CONCAT13((char)iVar21,(uint3)uStack_e0) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar24 + iVar21) = 0;
  }
  uStack_d0 = uStack_e0;
  uStack_d8 = uStack_e8;
  uStack_e8 = 0;
  uStack_e0 = 0;
  if (((char)bStack_1fd < '\0') && (unnamed_function_14769(pppppppuStack_208), (int)uStack_e0 < 0))
  {
    unnamed_function_14769((undefined8 *)uStack_e8);
  }
  if (cStack_1f1 < '\0') {
    unnamed_function_14769(pppppppuStack_1fc);
  }
  if ((int)uStack_180 < 0) {
    unnamed_function_14769((undefined8 *)uStack_188);
  }
  if ((char)bStack_1e5 < '\0') {
    unnamed_function_14769(pppppppuStack_1f0);
  }
  if ((int)uStack_1a0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1a8);
  }
  if (cStack_1d9 < '\0') {
    unnamed_function_14769(pppppppuStack_1e4);
  }
  if ((int)uStack_1c0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1c8);
  }
  if ((int)uStack_1d0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1d8);
  }
  iVar26 = unnamed_function_169(0x1e2ab0,&uStack_d8);
  if (iVar26 == 0) {
    unnamed_function_2719(&uStack_108,auStack_80);
    uStack_e0._0_3_ = (uint3)uStack_e0 & 0xffff00;
    uStack_e8 = 0x7265646168536666;
    uStack_e0 = CONCAT13(8,(uint3)uStack_e0);
    uStack_128 = CONCAT44(uStack_128._4_4_,&uStack_e8);
    uStack_118 = CONCAT44(uStack_118._4_4_,(int)(undefined8 *)uStack_108 + 0xe8);
    unnamed_function_684(&uStack_f8,&uStack_118,&uStack_e8,&uStack_128);
    pppppppiVar31 = (int *******)((int)(undefined8 *)uStack_f8 + 0x14);
    if ((int ********)pppppppiVar31 != &pppppppiStack_c) {
      uVar28 = (uint)uStack_4._3_1_;
      if (*(char *)((int)(undefined8 *)uStack_f8 + 0x1f) < '\0') {
        pppppppiVar43 = pppppppiStack_c;
        if (-1 < (int)uVar28) {
          uStack_8 = uVar28;
          pppppppiVar43 = (int *******)&pppppppiStack_c;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (pppppppiVar31,pppppppiVar43,uStack_8);
      }
      else if ((int)uVar28 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (pppppppiVar31,pppppppiStack_c,uStack_8);
      }
      else {
        *(undefined4 *)((int)(undefined8 *)uStack_f8 + 0x1c) = uStack_4;
        *(ulonglong *)pppppppiVar31 = CONCAT44(uStack_8,pppppppiStack_c);
      }
    }
    if ((int)uStack_e0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    bVar19 = auStack_40[8];
    uStack_e0._3_1_ = '\x06';
    uVar8 = uStack_e8 >> 0x30;
    uStack_e8._0_6_ = CONCAT24(uRam0014615c,uRam00146158);
    uStack_e8 = CONCAT26((short)uVar8,(undefined6)uStack_e8) & 0xff00ffffffffffff;
    uStack_128 = CONCAT44(uStack_128._4_4_,&uStack_e8);
    uStack_118 = CONCAT44(uStack_118._4_4_,(int)(undefined8 *)uStack_108 + 0xd4);
    unnamed_function_605(&uStack_f8,&uStack_118,&uStack_e8,&uStack_128);
    *(double *)((int)(undefined8 *)uStack_f8 + 0x18) = (double)bVar19;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    bVar19 = auStack_40[9];
    uStack_e0._3_1_ = '\a';
    uStack_e8 = (ulonglong)CONCAT43(CONCAT31(uRam00142496,uRam00142492._3_1_),(int3)uRam00142492);
    uStack_128 = CONCAT44(uStack_128._4_4_,&uStack_e8);
    uStack_118 = CONCAT44(uStack_118._4_4_,(int)(undefined8 *)uStack_108 + 0xd4);
    unnamed_function_605(&uStack_f8,&uStack_118,&uStack_e8,&uStack_128);
    *(double *)((int)(undefined8 *)uStack_f8 + 0x18) = (double)bVar19;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    bVar19 = auStack_40[10];
    uStack_e0 = CONCAT13(6,(uint3)uStack_e0);
    uVar8 = uStack_e8 >> 0x30;
    uStack_e8._0_6_ = CONCAT24(uRam001404a0,uRam0014049c);
    uStack_e8 = CONCAT26((short)uVar8,(undefined6)uStack_e8) & 0xff00ffffffffffff;
    uStack_128 = CONCAT44(uStack_128._4_4_,&uStack_e8);
    uStack_118 = CONCAT44(uStack_118._4_4_,(int)(undefined8 *)uStack_108 + 0xd4);
    unnamed_function_605(&uStack_f8,&uStack_118,&uStack_e8,&uStack_128);
    *(double *)((int)(undefined8 *)uStack_f8 + 0x18) = (double)bVar19;
    if ((int)uStack_e0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    uStack_118 = CONCAT44(uStack_118._4_4_,&uStack_d8);
    uStack_f8 = CONCAT44(uStack_f8._4_4_,0x1e2ab0);
    unnamed_function_176(&uStack_e8,&uStack_f8,&uStack_d8,&uStack_118);
    if (uStack_108._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_108._4_4_ + 4) = *(int *)((int)uStack_108._4_4_ + 4) + 1;
    }
    *(undefined8 **)((int)(undefined8 *)uStack_e8 + 0x14) = (undefined8 *)uStack_108;
    piVar11 = *(int **)((int)(undefined8 *)uStack_e8 + 0x18);
    *(int **)((int)(undefined8 *)uStack_e8 + 0x18) = uStack_108._4_4_;
    if ((piVar11 != (int *)0x0) && (iVar26 = piVar11[1], piVar11[1] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar26 = piVar11[2];
      if ((iVar26 == 0) || (piVar11[2] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    unnamed_function_2881(piVar20 + 0xe,&uStack_108);
    piVar20 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      iVar26 = piVar20[2];
      if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
  }
  else {
    unnamed_function_2881(piVar20 + 0xe,iVar26 + 0x14);
  }
  if ((int)uStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
code_r0x802f1d1f:
  uVar16 = auStack_7c._0_4_;
  if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
    iVar26 = *(int *)(uVar16 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar16 + 8) = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
code_r0x802f1d73:
  if (uStack_10 < 0) {
    unnamed_function_14769((char *)uStack_18);
  }
code_r0x802f1d8f:
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(pppppppiStack_c);
  }
  return;
}



/* F2880   WASM index 2880  Address 0x802f1dbb */

void unnamed_function_2880(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2881(*param1,param2);
  return;
}



/* F2881   WASM index 2881  Address 0x802f1dc9 */

void unnamed_function_2881(int param1,int *param2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *param2_00;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar9 = 0;
  iVar3 = *param2;
  if (iVar3 != 0) {
    iVar9 = *(int *)(iVar3 + 0x10);
    if (-1 < *(char *)(iVar3 + 0x17)) {
      iVar9 = (int)*(char *)(iVar3 + 0x17);
    }
    if (iVar9 == 0) {
      if (*(char *)(*(int *)(param1 + 8) + 0x24) == '\x04') {
        piVar8 = *(int **)(*(int *)(param1 + 8) + 0x1c);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x1786ec;
        }
        if (piVar8[1] != 0) {
          iVar3 = piVar8[1] * 0x30;
          piVar8 = (int *)*piVar8;
          do {
            piVar4 = (int *)*piVar8;
            iVar10 = (int)*(char *)((int)piVar4 + 0xb);
            iVar9 = piVar4[1];
            if (-1 < iVar10) {
              iVar9 = iVar10;
            }
            if (iVar9 == 6) {
              piVar5 = (int *)*piVar4;
              if (-1 < iVar10) {
                piVar5 = piVar4;
              }
              if (*piVar5 == 0x614e5f6d && (short)piVar5[1] == 0x656d) {
                piVar8 = piVar8 + 2;
                goto code_r0x802f1e9a;
              }
            }
            piVar8 = piVar8 + 0xc;
            iVar3 = iVar3 + -0x30;
          } while (iVar3 != 0);
        }
      }
      piVar8 = (int *)unnamed_function_2521();
code_r0x802f1e9a:
      if ((char)piVar8[9] == '\x02') {
        if (*(char *)(*(int *)(param1 + 8) + 0x24) == '\x04') {
          piVar8 = *(int **)(*(int *)(param1 + 8) + 0x1c);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x1786ec;
          }
          if (piVar8[1] != 0) {
            iVar3 = piVar8[1] * 0x30;
            piVar8 = (int *)*piVar8;
            do {
              piVar4 = (int *)*piVar8;
              iVar10 = (int)*(char *)((int)piVar4 + 0xb);
              iVar9 = piVar4[1];
              if (-1 < iVar10) {
                iVar9 = iVar10;
              }
              if (iVar9 == 6) {
                piVar5 = (int *)*piVar4;
                if (-1 < iVar10) {
                  piVar5 = piVar4;
                }
                if (*piVar5 == 0x614e5f6d && (short)piVar5[1] == 0x656d) {
                  piVar8 = piVar8 + 2;
                  goto code_r0x802f1f44;
                }
              }
              piVar8 = piVar8 + 0xc;
              iVar3 = iVar3 + -0x30;
            } while (iVar3 != 0);
          }
        }
        piVar8 = (int *)unnamed_function_2521();
code_r0x802f1f44:
        puVar6 = (undefined8 *)piVar8[5];
        if (puVar6 == (undefined8 *)0x0) {
          puVar11 = (undefined8 *)0x0;
          puStack_20 = (undefined8 *)0x0;
        }
        else {
          puVar11 = (undefined8 *)export::_Znwm(0xc);
          puStack_20 = puVar11;
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar11,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar6 + 1);
            *puVar11 = *puVar6;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)unnamed_function_1902(&puStack_20);
        puVar11 = (undefined8 *)*puVar2;
      }
      iVar9 = 0;
      if (puVar11 == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)0x1786f8;
      }
      iVar3 = (int)*(char *)((int)puVar11 + 0xb);
      puVar6 = *(undefined8 **)puVar11;
      if (-1 < iVar3) {
        puVar6 = puVar11;
      }
      iVar10 = *(int *)((int)puVar11 + 4);
      if (-1 < iVar3) {
        iVar10 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                (*param2 + 0xc,puVar6,iVar10);
      puVar6 = puStack_20;
      if (puStack_20 != (undefined8 *)0x0) {
        if (*(char *)((int)puStack_20 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puStack_20);
        }
        unnamed_function_14769(puVar6);
      }
      iVar3 = *param2;
      if (iVar3 == 0) goto code_r0x802f2290;
    }
    uStack_18 = 0;
    puStack_20 = (undefined8 *)0x75426666;
    uStack_1c = 0x656c646e;
    cStack_15 = '\b';
    ppuStack_10 = &puStack_20;
    iStack_4 = iVar3 + 0xe8;
    unnamed_function_684(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    puVar6 = (undefined8 *)(aiStack_c[0] + 0x14);
    puVar11 = (undefined8 *)(param1 + 0x10);
    if (puVar6 != puVar11) {
      iVar3 = (int)*(char *)(param1 + 0x1b);
      if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
        param2_00 = *(undefined8 **)(param1 + 0x10);
        if (-1 < iVar3) {
          param2_00 = puVar11;
        }
        iVar9 = *(int *)(param1 + 0x14);
        if (-1 < iVar3) {
          iVar9 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar6,param2_00,iVar9);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar6,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x14));
      }
      else {
        *(undefined4 *)(aiStack_c[0] + 0x1c) = *(undefined4 *)(param1 + 0x18);
        *puVar6 = *puVar11;
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    uStack_16 = 0;
    cStack_15 = '\n';
    puStack_20 = (undefined8 *)uRam001341fc;
    uStack_1c = (undefined4)((ulonglong)uRam001341fc >> 0x20);
    uStack_18 = (undefined1)uRam00134204;
    uStack_17 = (undefined1)((ushort)uRam00134204 >> 8);
    ppuStack_10 = &puStack_20;
    iStack_4 = *param2 + 0xfc;
    unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    uVar7 = *(undefined4 *)(param1 + 0x1c);
    iVar3 = *(int *)(param1 + 0x20);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(aiStack_c[0] + 0x14) = uVar7;
    piVar8 = *(int **)(aiStack_c[0] + 0x18);
    *(int *)(aiStack_c[0] + 0x18) = iVar3;
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    bVar1 = *(byte *)(param1 + 0x24);
    iVar3 = *param2;
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam001467ab,uRam001467a4);
    *(undefined4 *)((int)puStack_20 + 7) = uRam001467ab;
    uStack_1c = 0xb;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    ppuStack_10 = &puStack_20;
    iStack_4 = iVar3 + 0xd4;
    unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    *(double *)(aiStack_c[0] + 0x18) = (double)bVar1;
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
    iVar9 = *param2;
  }
code_r0x802f2290:
  iStack_24 = param2[1];
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  uStack_30 = CONCAT44(iStack_24,iVar9);
  iStack_28 = iVar9;
  unnamed_function_258(param1,&uStack_30);
  return;
}



/* F2882   WASM index 2882  Address 0x802f22d0 */

void unnamed_function_2882(int *param1,double *param2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint auStack_10 [2];
  undefined1 auStack_8 [8];
  
  dVar6 = param2[2] * 255.0;
  dVar4 = 255.0;
  if (dVar6 <= 255.0) {
    dVar4 = dVar6;
  }
  dVar3 = 0.0;
  if (0.0 <= dVar6) {
    dVar3 = FLOOR(dVar4 + 0.5);
  }
  dVar6 = param2[1] * 255.0;
  dVar4 = 255.0;
  if (dVar6 <= 255.0) {
    dVar4 = dVar6;
  }
  dVar5 = 0.0;
  if (0.0 <= dVar6) {
    dVar5 = FLOOR(dVar4 + 0.5);
  }
  dVar6 = *param2 * 255.0;
  dVar4 = 255.0;
  if (dVar6 <= 255.0) {
    dVar4 = dVar6;
  }
  dVar7 = 0.0;
  if (0.0 <= dVar6) {
    dVar7 = FLOOR(dVar4 + 0.5);
  }
  auStack_10[0] = (int)dVar3 | (int)dVar5 << 8 | (int)dVar7 << 0x10;
  unnamed_function_14718(auStack_8,8,0x12f803,auStack_10);
  uVar1 = unnamed_function_14745(auStack_8);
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
      memory_copy(0,0,uVar1,auStack_8,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2883   WASM index 2883  Address 0x802f2460 */

undefined4 * unnamed_function_2883(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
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
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,param1[4],param1[5]);
  }
  else {
    puVar1[6] = param1[6];
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param1 + 9);
  return puVar1;
}



/* F2884   WASM index 2884  Address 0x802f252e */

void unnamed_function_2884(int param1)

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
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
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



/* F2885   WASM index 2885  Address 0x802f2656 */

undefined4 * unnamed_function_2885(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x60);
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
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param1 + 10);
  iVar2 = param1[0xc];
  puVar1[0xc] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0xd) = *(undefined1 *)(param1 + 0xd);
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
  if (*(char *)((int)param1 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x12,param1[0x12],param1[0x13]);
  }
  else {
    puVar1[0x14] = param1[0x14];
    *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(param1 + 0x12);
  }
  puVar1[0x15] = param1[0x15];
  iVar2 = param1[0x16];
  puVar1[0x16] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x17) = *(undefined1 *)(param1 + 0x17);
  return puVar1;
}



/* F2886   WASM index 2886  Address 0x802f27dc */

void unnamed_function_2886(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_2865(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F2887   WASM index 2887  Address 0x802f27ec */

void unnamed_function_2887(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2b44;
  if ((piRam001e2b44 != (int *)0x0) &&
     (iVar2 = piRam001e2b44[1], piRam001e2b44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2888   WASM index 2888  Address 0x802f2849 */

void unnamed_function_2888(undefined4 param1)

{
  unnamed_function_154(0x1e2b48);
  return;
}



/* F2889   WASM index 2889  Address 0x802f2854 */

void unnamed_function_2889(undefined4 param1)

{
  unnamed_function_154(0x1e2b5c);
  return;
}



/* F2890   WASM index 2890  Address 0x802f2860 */

void unnamed_function_2890(int *param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  ulonglong uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  piVar2 = piRam001e2b40;
  if (cRam001ddb08 == '\0') {
    uStack_28 = uStack_28 & 0xff;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 4);
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    uStack_68 = uStack_28;
    unnamed_function_178(param1,&uStack_68);
  }
  else if (piRam001e2b40 == (int *)0x0) {
    unnamed_function_321(auStack_30);
    iStack_34 = 0x18bc48;
    uStack_38 = 0xc49;
    unnamed_function_2892(&uStack_28,auStack_30,auStack_40);
    piVar4 = (int *)export::_Znwm(0x14);
    *piVar4 = 0x17b3f8;
    piVar4[1] = 0;
    piVar4[2] = 0;
    *(ulonglong *)(piVar4 + 3) = uStack_28;
    piVar2 = piRam001e2b44;
    piRam001e2b40 = piVar4 + 3;
    uStack_28 = 0;
    if (piRam001e2b44 != (int *)0x0) {
      iVar5 = piRam001e2b44[1];
      piVar1 = piRam001e2b44 + 1;
      piRam001e2b44 = piVar4;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_28._4_4_;
      piVar4 = piRam001e2b44;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, piVar4 = piRam001e2b44,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, piVar4 = piRam001e2b44, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar4 = piRam001e2b44;
        }
      }
    }
    piRam001e2b44 = piVar4;
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar2 = piRam001e2b40;
    *param1 = *piRam001e2b40;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  else {
    *param1 = *piRam001e2b40;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F2891   WASM index 2891  Address 0x802f2b31 */

/* WARNING: Removing unreachable block (ram,0x802f2c9e) */

void unnamed_function_2891(undefined4 *param1,undefined4 param2,char *param3)

{
  bool bVar1;
  uint3 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint param1_00;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*param3 == '\x01') {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    uVar2 = iStack_28._1_3_;
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    lStack_78 = (ulonglong)CONCAT43(uStack_24,uVar2) << 8;
    unnamed_function_178(param1,&lStack_78);
  }
  else {
    unnamed_function_2086(&uStack_50);
    uVar6 = uStack_48;
    uVar5 = (uStack_48 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_48._3_1_;
    bVar1 = -1 < iVar10;
    if (bVar1) {
      uVar5 = 10;
    }
    iVar8 = uStack_50._4_4_;
    if (bVar1) {
      iVar8 = iVar10;
    }
    if (uVar5 - iVar8 < 0x10) {
      uVar6 = iVar8 + 0x10;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar6;
      if (uVar6 <= uVar5 << 1) {
        uVar9 = uVar5 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        param1_00 = (uVar9 & 0x7ffffff0) + 0x10;
      }
      iVar4 = export::_Znwm(param1_00);
      if (iVar8 != 0) {
        puVar7 = (undefined8 *)uStack_50;
        if (-1 < iVar10) {
          puVar7 = &uStack_50;
        }
        memory_copy(0,0,iVar8,puVar7,iVar4);
      }
      *(undefined1 (*) [16])(iVar8 + iVar4) = auRam001398dc;
      *(undefined1 *)(uVar6 + iVar4) = 0;
      if (iVar10 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      uStack_50 = CONCAT44(uVar6,iVar4);
      uStack_48 = param1_00 | 0x80000000;
    }
    else {
      puVar7 = (undefined8 *)uStack_50;
      if (bVar1) {
        puVar7 = &uStack_50;
      }
      *(undefined1 (*) [16])((int)puVar7 + iVar8) = auRam001398dc;
      iVar8 = iVar8 + 0x10;
      if ((int)uVar6 < 0) {
        uStack_50 = CONCAT44(iVar8,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar8,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uStack_38 = uStack_48;
    uStack_40 = uStack_50;
    uStack_50 = 0;
    uStack_48 = 0;
    unnamed_function_3921(auStack_30,&uStack_40);
    auStack_20._0_8_ = 0x18bc3800000000;
    auStack_20._0_4_ = 0xc4a;
    unnamed_function_2900(param1,auStack_30,&iStack_28);
    if (*(uint *)(auStack_20._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_20._4_4_ + 4) * 4))(iStack_28);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piStack_2c[2];
      if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
  }
  return;
}



/* F2892   WASM index 2892  Address 0x802f2e4b */

void unnamed_function_2892(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar4;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18bc18;
  iStack_14 = 0x18bc18;
  uStack_18 = 0xc4b;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar7;
  puStack_20[2] = uVar6;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar4;
  puStack_20[5] = puVar8;
  puStack_20[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      unnamed_function_2894(puStack_20,pcVar10 + 2);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar3 - *(int *)(pcVar10 + 0x10) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18bc28;
  iStack_24 = 0x18bc28;
  uStack_28 = 0xc4c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar10 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 4),*(undefined4 *)(pcVar10 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar10 + 4);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bc28;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc4c;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar3 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2893   WASM index 2893  Address 0x802f3142 */

void unnamed_function_2893(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2894(*param1,param2);
  return;
}



/* F2894   WASM index 2894  Address 0x802f3150 */

void unnamed_function_2894(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_30,param1 + 2,param2);
  uVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_34 = 0x18bbf8;
  uStack_38 = 0xc4d;
  puStack_40 = (undefined4 *)export::_Znwm(8);
  pcVar2 = pcStack_30;
  puStack_40[1] = iVar6;
  *puStack_40 = uVar5;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      auStack_78 = *(undefined1 (*) [16])(pcStack_30 + 8);
      uStack_18 = *(undefined4 *)(pcStack_30 + 0x18);
      iStack_14 = *(int *)(pcStack_30 + 0x1c);
      uVar1 = *(undefined8 *)(pcStack_30 + 0x18);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pcStack_30 + 0x20);
      iStack_c = *(int *)(pcStack_30 + 0x24);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)(pcStack_30 + 0x28);
      iStack_4 = *(int *)(pcStack_30 + 0x2c);
      uStack_58 = *(undefined8 *)(pcStack_30 + 0x28);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_68._8_4_ = uStack_10;
      auStack_68._0_8_ = uVar1;
      auStack_68._12_4_ = iStack_c;
      auStack_28 = auStack_78;
      unnamed_function_178(puStack_40,auStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_40);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar4 + 1) = uStack_38;
      *(int *)((int)puVar4 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x40) = (int)puVar4 - *(int *)(pcVar2 + 0x3c) >> 4;
  }
  uVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar3 = 0x18bc08;
  iStack_44 = 0x18bc08;
  uStack_48 = 0xc4e;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar6;
  *param1_00 = uVar5;
  puStack_50 = param1_00;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      if (pcStack_30[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_28,*(undefined4 *)(pcStack_30 + 0x30),*(undefined4 *)(pcStack_30 + 0x34))
        ;
      }
      else {
        auStack_28._8_4_ = *(undefined4 *)(pcStack_30 + 0x38);
        auStack_28._0_8_ = *(undefined8 *)(pcStack_30 + 0x30);
      }
      unnamed_function_244(param1_00,auStack_28);
      if (auStack_28[0xb] < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_50);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bc08;
      *puVar4 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0xc4e;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_30 + 0x4c) = (int)puVar4 - *(int *)(pcStack_30 + 0x48) >> 4;
    iVar3 = iStack_44;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piStack_2c[2];
    if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F2895   WASM index 2895  Address 0x802f34d9 */

undefined4 unnamed_function_2895(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_7010(param2);
  return uVar1;
}



/* F2896   WASM index 2896  Address 0x802f34e2 */

void unnamed_function_2896(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x1746f0;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18bc58;
  iStack_14 = 0x18bc58;
  uStack_18 = 0xc50;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      uVar7 = (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 8);
      unnamed_function_322(puVar3,uVar7);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x40) == *(int *)(pcVar10 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x3c,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x3c) + *(int *)(pcVar10 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x40) = (int)puVar4 - *(int *)(pcVar10 + 0x3c) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18bc68;
  iStack_24 = 0x18bc68;
  uStack_28 = 0xc51;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0x30),*(undefined4 *)(pcVar10 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar10 + 0x30);
      }
      unnamed_function_193(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x4c) == *(int *)(pcVar10 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x48,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x48) + *(int *)(pcVar10 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bc68;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xc51;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x4c) = (int)puVar4 - *(int *)(pcVar10 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2897   WASM index 2897  Address 0x802f3804 */

void unnamed_function_2897(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_2890(auStack_8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18bbe8;
  uStack_10 = 0xc53;
  apuStack_18[0] = (undefined8 *)export::_Znwm(0xc);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_18[0],(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(apuStack_18[0] + 1) = iStack_20;
    *apuStack_18[0] = uStack_28;
  }
  unnamed_function_2900(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2898   WASM index 2898  Address 0x802f393e */

undefined4 unnamed_function_2898(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1341f0;
    uStack_10 = 0x5001341f0;
    uVar2 = unnamed_function_7014(param2,&uStack_10);
    uVar2 = unnamed_function_7010(uVar2);
  }
  return uVar2;
}



/* F2899   WASM index 2899  Address 0x802f3985 */

void unnamed_function_2899(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*param1_00) [16];
  int *piVar2;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar2 = (int *)*param2;
  iVar1 = unnamed_function_7010(param3);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar1 = (int)*(char *)((int)piVar2 + 0xb);
    iStack_4 = piVar2[1];
    if (-1 < iVar1) {
      iStack_4 = iVar1;
    }
    iStack_8 = *piVar2;
    if (-1 < iVar1) {
      iStack_8 = (int)piVar2;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_10);
    iVar1 = unnamed_function_7010(param1_00);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}


