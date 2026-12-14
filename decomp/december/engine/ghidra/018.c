
/* F1800   WASM index 1800  Address 0x801f16ff */

void unnamed_function_1800(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *param1_00;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar6 = *param1;
  if (*param2 == 0) {
    uVar7 = *(undefined4 *)(iVar6 + 0x2c0);
    uVar4 = *(undefined4 *)(iVar6 + 8);
    uVar12 = (undefined1)uVar4;
    uVar13 = (undefined1)((uint)uVar4 >> 8);
    uVar14 = (undefined2)((uint)uVar4 >> 0x10);
    iVar9 = iVar6 + 8;
    if (-1 < *(char *)(iVar6 + 0x13)) {
      uVar12 = (undefined1)iVar9;
      uVar13 = (undefined1)((uint)iVar9 >> 8);
      uVar14 = (undefined2)((uint)iVar9 >> 0x10);
    }
    uStack_1c = CONCAT22(uVar14,CONCAT11(uVar13,uVar12));
    uVar12 = (undefined1)uVar7;
    uVar13 = (undefined1)((uint)uVar7 >> 8);
    uVar14 = (undefined2)((uint)uVar7 >> 0x10);
    iVar9 = iVar6 + 0x2c0;
    if (-1 < *(char *)(iVar6 + 0x2cb)) {
      uVar12 = (undefined1)iVar9;
      uVar13 = (undefined1)((uint)iVar9 >> 8);
      uVar14 = (undefined2)((uint)iVar9 >> 0x10);
    }
    uStack_20 = CONCAT22(uVar14,CONCAT11(uVar13,uVar12));
    unnamed_function_7048(2,0x1366ca,&uStack_20);
    uStack_28 = 0;
    uStack_8 = 0;
    unnamed_function_258(iVar6,&uStack_28);
  }
  else {
    piVar5 = (int *)export::_Znwm(0x2e8);
    *piVar5 = 0x1793a8;
    piVar5[1] = 0;
    piVar5[2] = 0;
    param1_00 = piVar5 + 4;
    memory_fill(0,0x2a0,0,param1_00);
    auVar1._8_8_ = 0x3fe0000000000000;
    auVar1._0_8_ = 0x4000000000000000;
    *(undefined1 (*) [16])(piVar5 + 0x1c) = auVar1;
    auVar2._8_8_ = 0x3ff0000000000000;
    auVar2._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar5 + 0x18) = auVar2;
    auVar3._8_8_ = 0x3ff0000000000000;
    auVar3._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piVar5 + 0x14) = auVar3;
    piVar5[0x22] = 0;
    piVar5[0x23] = 0;
    piVar5[0x20] = 0;
    piVar5[0x21] = 0x3ff80000;
    *(undefined1 *)((int)piVar5 + 0x4a) = 1;
    piVar5[0x10] = 0;
    piVar5[0x11] = 0x40240000;
    piVar5[0xe] = 0;
    piVar5[0xf] = 0x40590000;
    *(undefined2 *)(piVar5 + 0xc) = 0x101;
    piVar5[10] = 0;
    piVar5[0xb] = 0x40000000;
    *(undefined1 (*) [16])(piVar5 + 0x24) = ZEXT216(0);
    piVar5[0x2e] = -0x66666666;
    piVar5[0x2f] = 0x3fb99999;
    piVar5[0x2c] = -0x66666666;
    piVar5[0x2d] = 0x3fb99999;
    *(undefined1 *)((int)piVar5 + 0xa9) = 1;
    piVar5[0x28] = 0;
    piVar5[0x29] = 0x40668000;
    *(undefined1 (*) [16])(piVar5 + 0x30) = ZEXT216(0);
    *(undefined1 *)(piVar5 + 0x34) = 0;
    piVar5[0x38] = 0;
    piVar5[0x39] = 0x3ff00000;
    piVar5[0x42] = 0;
    piVar5[0x43] = 0;
    *(undefined1 *)(piVar5 + 0x44) = 0;
    *(undefined1 (*) [16])(piVar5 + 0x3a) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar5 + 0x3e) = ZEXT216(0);
    piVar5[0x4a] = 0;
    piVar5[0x4b] = 0;
    *(undefined1 (*) [16])(piVar5 + 0x46) = ZEXT216(0);
    *(undefined1 *)(piVar5 + 0x4c) = 1;
    memory_copy(0,0,0xa0,0x1791c0,piVar5 + 0x4e);
    piVar5[0x7e] = 0;
    piVar5[0x7f] = 0;
    piVar5[0x7c] = 0;
    piVar5[0x7d] = 0x40768000;
    piVar5[0x7a] = 0;
    piVar5[0x7b] = 0x40768000;
    piVar5[0x78] = 0;
    piVar5[0x79] = 0x40768000;
    *(undefined1 *)(piVar5 + 0x76) = 1;
    *(undefined1 (*) [16])(piVar5 + 0x80) = ZEXT216(0);
    *(undefined2 *)(piVar5 + 0x84) = 0;
    piVar5[0xb0] = 0;
    piVar5[0xb1] = 0x3ff00000;
    piVar5[0xae] = -0x66666666;
    piVar5[0xaf] = 0x3fd99999;
    piVar5[0xac] = -0x66666666;
    piVar5[0xad] = 0x3fb99999;
    piVar5[0xa8] = 0;
    piVar5[0xa9] = 0x3ff00000;
    piVar5[0xa4] = -0x66666666;
    piVar5[0xa5] = 0x3fc99999;
    piVar5[0xa2] = 0;
    piVar5[0xa3] = 0x40668000;
    piVar5[0xa0] = 0;
    piVar5[0xa1] = 0x3fe00000;
    piVar5[0x9c] = 0;
    piVar5[0x9d] = 0x40668000;
    piVar5[0x9a] = 0;
    piVar5[0x9b] = 0x3fe00000;
    piVar5[0x96] = 0;
    piVar5[0x97] = 0x3ff00000;
    piVar5[0x90] = 0;
    piVar5[0x91] = 0x3fe00000;
    piVar5[0x8e] = 0;
    piVar5[0x8f] = 0x3ff00000;
    piVar5[0x8a] = 0;
    piVar5[0x8b] = 0x40240000;
    piVar5[0x88] = 0;
    piVar5[0x89] = 0x40100000;
    piVar5[0x86] = 0;
    piVar5[0x87] = 0x40100000;
    *(undefined1 (*) [16])(piVar5 + 0xb6) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar5 + 0xb2) = ZEXT216(0);
    if (param1_00 != (int *)(iVar6 + 8)) {
      if (*(char *)(iVar6 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
      }
      else {
        piVar5[6] = *(int *)(iVar6 + 0x10);
        *(undefined8 *)param1_00 = *(undefined8 *)(iVar6 + 8);
      }
    }
    memory_copy(0,0,0x2a8,(int *)(iVar6 + 0x18),piVar5 + 8);
    if (piVar5 + 8 != (int *)(iVar6 + 0x18)) {
      piVar11 = piVar5 + 0xb2;
      puVar8 = (undefined8 *)(iVar6 + 0x2c0);
      iVar9 = (int)*(char *)(iVar6 + 0x2cb);
      if (*(char *)((int)piVar5 + 0x2d3) < '\0') {
        uVar4 = *(undefined4 *)(iVar6 + 0x2c0);
        uVar12 = (char)uVar4;
        uVar13 = (char)((uint)uVar4 >> 8);
        uVar14 = (short)((uint)uVar4 >> 0x10);
        if (-1 < iVar9) {
          uVar12 = (char)puVar8;
          uVar13 = (char)((uint)puVar8 >> 8);
          uVar14 = (short)((uint)puVar8 >> 0x10);
        }
        iVar10 = *(int *)(iVar6 + 0x2c4);
        if (-1 < iVar9) {
          iVar10 = iVar9;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar11,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),iVar10);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar11,*(undefined4 *)(iVar6 + 0x2c0),*(undefined4 *)(iVar6 + 0x2c4));
      }
      else {
        piVar5[0xb4] = *(int *)(iVar6 + 0x2c8);
        *(undefined8 *)piVar11 = *puVar8;
      }
      puVar8 = (undefined8 *)(iVar6 + 0x2cc);
      piVar11 = piVar5 + 0xb5;
      iVar9 = (int)*(char *)(iVar6 + 0x2d7);
      if (*(char *)((int)piVar5 + 0x2df) < '\0') {
        uVar4 = *(undefined4 *)(iVar6 + 0x2cc);
        uVar12 = (char)uVar4;
        uVar13 = (char)((uint)uVar4 >> 8);
        uVar14 = (short)((uint)uVar4 >> 0x10);
        if (-1 < iVar9) {
          uVar12 = (char)puVar8;
          uVar13 = (char)((uint)puVar8 >> 8);
          uVar14 = (short)((uint)puVar8 >> 0x10);
        }
        iVar10 = *(int *)(iVar6 + 0x2d0);
        if (-1 < iVar9) {
          iVar10 = iVar9;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar11,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),iVar10);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar11,*(undefined4 *)(iVar6 + 0x2cc),*(undefined4 *)(iVar6 + 0x2d0));
      }
      else {
        piVar5[0xb7] = *(int *)(iVar6 + 0x2d4);
        *(undefined8 *)piVar11 = *puVar8;
      }
    }
    iVar9 = *param2;
    iVar10 = param2[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    piVar5[0xb8] = iVar9;
    piVar11 = (int *)piVar5[0xb9];
    piVar5[0xb9] = iVar10;
    if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar5[1] = piVar5[1] + 1;
    uStack_8 = CONCAT44(piVar5,param1_00);
    uStack_10 = uStack_8;
    unnamed_function_258(iVar6,&uStack_10);
    iVar6 = piVar5[1];
    piVar5[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F1801   WASM index 1801  Address 0x801f1d29 */

void unnamed_function_1801(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 0;
  puStack_c = (undefined4 *)0x0;
  iStack_8 = 0;
  uVar3 = param2[1];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined4 *)*param2;
    puStack_c = (undefined4 *)export::_Znwm(uVar3 * 8);
    uVar5 = uVar3 * 8 - 8;
    puVar1 = puStack_c;
    puVar2 = puVar4;
    if ((uVar5 & 8) == 0) {
      *puStack_c = *puVar4;
      iVar6 = puVar4[1];
      puStack_c[1] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar1 = puStack_c + 2;
      puVar2 = puVar4 + 2;
    }
    if (uVar5 != 0) {
      do {
        *puVar1 = *puVar2;
        iVar6 = puVar2[1];
        puVar1[1] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar1[2] = puVar2[2];
        iVar6 = puVar2[3];
        puVar1[3] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar4 + uVar3 * 2);
    }
    iStack_8 = (int)puVar1 - (int)puStack_c >> 3;
    uStack_4 = uVar3;
  }
  unnamed_function_1802(param1_00,&puStack_c);
  puVar1 = puStack_c;
  if (puStack_c != (undefined4 *)0x0) {
    if (iStack_8 != 0) {
      iVar6 = iStack_8 << 3;
      do {
        piVar7 = *(int **)((int)puVar1 + iVar6 + -4);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
    }
    _puStack_c = CONCAT44((int)puVar1 - (int)puStack_c >> 3,puStack_c);
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F1802   WASM index 1802  Address 0x801f1f1e */

void unnamed_function_1802(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_1811(pcVar2 + 4,param2);
    iVar3 = *param1;
    param1_00 = *(undefined4 **)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    iVar4 = *(int *)(iVar3 + 0x20);
    *(undefined8 *)(iVar3 + 0x20) = 0;
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    iVar8 = *(int *)(iVar3 + 0x2c);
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
      puVar1 = *(undefined4 **)(iVar3 + 0x28);
    }
    *(int *)(iVar3 + 0x2c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x801f218c:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar3 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar3 = iVar3 + -0x10;
        } while (iVar3 != 0);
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
        goto code_r0x801f218c;
      }
    }
  }
  return;
}



/* F1803   WASM index 1803  Address 0x801f2193 */

void unnamed_function_1803(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1804(*param1,param2);
  return;
}



/* F1804   WASM index 1804  Address 0x801f21a1 */

void unnamed_function_1804(int param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  puVar2 = (undefined4 *)(**(int **)(param1 + 8) + *(int *)(param1 + 0x10) * 8);
  uVar3 = *param2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *puVar2 = uVar3;
  piVar5 = (int *)puVar2[1];
  puVar2[1] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param1 + 8);
  iVar4 = piVar5[3];
  piVar5[3] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    puStack_c = (undefined4 *)0x0;
    iStack_8 = 0;
    uStack_4 = 0;
    uVar6 = piVar5[1];
    if (uVar6 != 0) {
      if (0x1fffffff < uVar6) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar7 = (undefined4 *)*piVar5;
      puStack_c = (undefined4 *)export::_Znwm(uVar6 * 8);
      uVar8 = uVar6 * 8 - 8;
      puVar2 = puVar7;
      puVar1 = puStack_c;
      if ((uVar8 & 8) == 0) {
        *puStack_c = *puVar7;
        iVar4 = puVar7[1];
        puStack_c[1] = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar2 = puVar7 + 2;
        puVar1 = puStack_c + 2;
      }
      if (uVar8 != 0) {
        do {
          *puVar1 = *puVar2;
          iVar4 = puVar2[1];
          puVar1[1] = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          puVar1[2] = puVar2[2];
          iVar4 = puVar2[3];
          puVar1[3] = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          puVar1 = puVar1 + 4;
          puVar2 = puVar2 + 4;
        } while (puVar2 != puVar7 + uVar6 * 2);
      }
      iStack_8 = (int)puVar1 - (int)puStack_c >> 3;
      uStack_4 = uVar6;
    }
    unnamed_function_1802(param1,&puStack_c);
    puVar2 = puStack_c;
    if (puStack_c != (undefined4 *)0x0) {
      if (iStack_8 != 0) {
        iVar4 = iStack_8 << 3;
        do {
          piVar5 = *(int **)((int)puVar2 + iVar4 + -4);
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
      }
      _puStack_c = CONCAT44((int)puVar2 - (int)puStack_c >> 3,puStack_c);
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F1805   WASM index 1805  Address 0x801f2440 */

void unnamed_function_1805(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x58);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x5c);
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
      puVar1 = *(undefined4 **)(param1 + 0x58);
    }
    *(int *)(param1 + 0x5c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x50);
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
      puVar1 = *(undefined4 **)(param1 + 0x4c);
    }
    *(int *)(param1 + 0x50) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  piVar3 = *(int **)(param1 + 0x38);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1806   WASM index 1806  Address 0x801f26a6 */

void unnamed_function_1806(undefined4 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar8 = 0;
  iVar4 = unnamed_function_1809(param3,0x1340a5);
  uVar2 = 0;
  while( true ) {
    bVar1 = *(byte *)(iVar4 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar4 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar4 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar3 = 0;
      if ((bVar1 == 2) && (iVar5 = *(int *)(iVar4 + 0x14), iVar5 != 0)) {
        uVar3 = *(uint *)(iVar5 + 4);
        if (-1 < *(char *)(iVar5 + 0xb)) {
          uVar3 = (int)*(char *)(iVar5 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar4 + 0x18) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar4 + 0x18) + 8) & 0x7fffffff;
      }
      uVar3 = uVar3 >> (*(byte *)((char)bVar1 + 0x1794ae) & 0x1f);
    }
    if (uVar3 <= uVar2) {
      puVar7 = (undefined4 *)export::_Znwm(0x3c);
      *puVar7 = 0x175fb0;
      *(undefined8 *)(puVar7 + 1) = 0;
      *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
      param1[1] = puVar7;
      *param1 = puVar7 + 3;
      uStack_8 = 0;
      uStack_10 = 0;
      unnamed_function_258(param1,&uStack_10);
      return;
    }
    if (((bVar1 == 5) && (piVar6 = *(int **)(iVar4 + 0x20), piVar6 != (int *)0x0)) &&
       (uVar2 < (uint)piVar6[1])) {
      iVar5 = *piVar6 + iVar8;
    }
    else {
      iVar5 = unnamed_function_2521();
    }
    iVar5 = unnamed_function_1810(iVar5,param4);
    if (iVar5 != 0) break;
    iVar8 = iVar8 + 0x28;
    uVar2 = uVar2 + 1;
  }
  if (((*(char *)(iVar4 + 0x24) == '\x05') &&
      (piVar6 = *(int **)(iVar4 + 0x20), piVar6 != (int *)0x0)) && (uVar2 < (uint)piVar6[1])) {
    iVar8 = *piVar6 + iVar8;
  }
  else {
    iVar8 = unnamed_function_2521();
  }
  if (*(char *)(iVar8 + 0x24) == '\x04') {
    piVar6 = *(int **)(iVar8 + 0x1c);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x1786ec;
    }
    if (piVar6[1] != 0) {
      iVar8 = piVar6[1] * 0x30;
      piVar6 = (int *)*piVar6;
      do {
        piVar9 = (int *)*piVar6;
        iVar5 = (int)*(char *)((int)piVar9 + 0xb);
        iVar4 = piVar9[1];
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar4 == 6) {
          piVar10 = (int *)*piVar9;
          if (-1 < iVar5) {
            piVar10 = piVar9;
          }
          if (*piVar10 == 0x6f636573 && (short)piVar10[1] == 0x646e) {
            piVar6 = piVar6 + 2;
            goto code_r0x801f2863;
          }
        }
        piVar6 = piVar6 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  piVar6 = (int *)unnamed_function_2521();
code_r0x801f2863:
  if ((char)piVar6[9] == '\x04') {
    piVar6 = (int *)piVar6[7];
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x1786ec;
    }
    if (piVar6[1] != 0) {
      iVar8 = piVar6[1] * 0x30;
      piVar6 = (int *)*piVar6;
      do {
        plVar11 = (longlong *)*piVar6;
        iVar5 = (int)*(char *)((int)plVar11 + 0xb);
        iVar4 = *(int *)((int)plVar11 + 4);
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar4 == 9) {
          plVar12 = *(longlong **)plVar11;
          if (-1 < iVar5) {
            plVar12 = plVar11;
          }
          if (*plVar12 == 0x7275747865545f6d && (char)plVar12[1] == 'e') {
            piVar6 = piVar6 + 2;
            goto code_r0x801f28fe;
          }
        }
        piVar6 = piVar6 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  piVar6 = (int *)unnamed_function_2521();
code_r0x801f28fe:
  unnamed_function_4007(param1,param2,piVar6,0,0);
  return;
}



/* F1807   WASM index 1807  Address 0x801f29ac */

void unnamed_function_1807(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar8 = 0;
  uVar6 = 0;
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = 0x179320;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
  puVar1[0xf] = 0;
  param1[1] = puVar1;
  puVar7 = puVar1 + 3;
  *param1 = puVar7;
  iVar4 = param2[1];
  if (iVar4 == 0) {
    uStack_14 = 0;
    uStack_1c = 0;
    unnamed_function_1802(param1,&uStack_1c);
    iVar8 = (int)uStack_1c;
    if ((int)uStack_1c != 0) {
      iVar4 = (int)uStack_1c;
      if (uStack_1c._4_4_ != 0) {
        iVar9 = (int)uStack_1c + -4;
        iVar4 = uStack_1c._4_4_ << 3;
        do {
          piVar2 = *(int **)(iVar4 + iVar9);
          if ((piVar2 != (int *)0x0) && (iVar10 = piVar2[1], piVar2[1] = iVar10 + -1, iVar10 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar10 = piVar2[2];
            if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
        iVar4 = (int)uStack_1c;
      }
      uStack_1c = CONCAT44(iVar8 - iVar4 >> 3,(int)uStack_1c);
      unnamed_function_14769(iVar4);
    }
  }
  else {
    piVar2 = (int *)export::_Znwm(0x1c);
    *piVar2 = 0x17933c;
    piVar2[1] = 0;
    piVar2[2] = 0;
    *(undefined1 (*) [16])(piVar2 + 3) = ZEXT816(0);
    unnamed_function_675(piVar2 + 3,iVar4);
    iVar4 = param2[1];
    piVar2[6] = iVar4;
    if (iVar4 != 0) {
      do {
        puVar1[1] = puVar1[1] + 1;
        piVar2[1] = piVar2[1] + 1;
        iStack_24 = 0x179350;
        uStack_28 = 0x67e;
        iVar4 = *param2;
        puStack_30 = (undefined4 *)export::_Znwm(0x14);
        puStack_30[4] = uVar6;
        puStack_30[3] = piVar2;
        puStack_30[2] = piVar2 + 3;
        puStack_30[1] = puVar1;
        *puStack_30 = puVar7;
        pcVar5 = *(char **)(iVar4 + iVar8);
        if (*pcVar5 == '\x01') {
          if (pcVar5[1] == '\0') {
            unnamed_function_1804(puStack_30,pcVar5 + 4);
          }
        }
        else {
          if (*(int *)(pcVar5 + 0x1c) == *(int *)(pcVar5 + 0x20)) {
            puVar3 = (undefined8 *)unnamed_function_180(pcVar5 + 0x18,&puStack_30);
          }
          else {
            puVar3 = (undefined8 *)(*(int *)(pcVar5 + 0x18) + *(int *)(pcVar5 + 0x1c) * 0x10);
            *puVar3 = CONCAT44(uStack_2c,puStack_30);
            *(undefined4 *)(puVar3 + 1) = uStack_28;
            *(int *)((int)puVar3 + 0xc) = iStack_24;
            if (*(int *)(iStack_24 + 4) != 0) {
              uStack_28 = 0;
              iStack_24 = 0x1743cc;
            }
            puVar3 = puVar3 + 2;
          }
          *(int *)(pcVar5 + 0x1c) = (int)puVar3 - *(int *)(pcVar5 + 0x18) >> 4;
        }
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
        }
        puVar1[1] = puVar1[1] + 1;
        iStack_34 = 0x179360;
        uStack_38 = 0x67f;
        iVar4 = *param2;
        param1_00 = (undefined4 *)export::_Znwm(8);
        param1_00[1] = puVar1;
        *param1_00 = puVar7;
        pcVar5 = *(char **)(iVar4 + iVar8);
        puStack_40 = param1_00;
        if (*pcVar5 == '\x01') {
          if (pcVar5[1] == '\x01') {
            if (pcVar5[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,*(undefined4 *)(pcVar5 + 0xc),*(undefined4 *)(pcVar5 + 0x10));
            }
            else {
              iStack_8 = *(int *)(pcVar5 + 0x14);
              uStack_10 = *(undefined8 *)(pcVar5 + 0xc);
            }
            unnamed_function_255(param1_00,&uStack_10);
            if (iStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
        }
        else {
          if (*(int *)(pcVar5 + 0x28) == *(int *)(pcVar5 + 0x2c)) {
            puVar3 = (undefined8 *)unnamed_function_180(pcVar5 + 0x24,&puStack_40);
          }
          else {
            puVar3 = (undefined8 *)(*(int *)(pcVar5 + 0x24) + *(int *)(pcVar5 + 0x28) * 0x10);
            *puVar3 = CONCAT44(uStack_3c,param1_00);
            *(undefined4 *)(puVar3 + 1) = uStack_38;
            *(int *)((int)puVar3 + 0xc) = iStack_34;
            if (*(int *)(iStack_34 + 4) != 0) {
              uStack_38 = 0;
              iStack_34 = 0x1743cc;
            }
            puVar3 = puVar3 + 2;
          }
          *(int *)(pcVar5 + 0x28) = (int)puVar3 - *(int *)(pcVar5 + 0x24) >> 4;
        }
        if (*(uint *)(iStack_34 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
        }
        iVar8 = iVar8 + 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param2[1]);
    }
    iVar8 = piVar2[1];
    piVar2[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F1808   WASM index 1808  Address 0x801f2e1b */

void unnamed_function_1808(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined8 uVar3;
  double dVar4;
  bool bVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  undefined8 *puVar8;
  double dVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined8 uStack_d8;
  int iStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int aiStack_a8 [2];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  char cStack_85;
  undefined2 *puStack_80;
  undefined8 uStack_7c;
  undefined2 *puStack_74;
  undefined8 uStack_70;
  undefined1 (*pauStack_64) [16];
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  byte bStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  double dStack_18;
  undefined1 auStack_10 [16];
  
  iVar10 = *param1;
  piStack_40 = (int *)0x0;
  uStack_48 = 0;
  dStack_18 = 0.0;
  auStack_28._8_8_ = 0x3ff0000000000000;
  auStack_28._0_8_ = 0x3ff0000000000000;
  auStack_38._8_8_ = 0x3ff0000000000000;
  auStack_38._0_8_ = 0x3ff0000000000000;
  bStack_3c = 1;
  auStack_10 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  if (*(char *)(iVar10 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (auStack_58,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc));
  }
  else {
    auStack_58._0_12_ = *(undefined1 (*) [12])(iVar10 + 8);
  }
  auStack_58._12_4_ = *(undefined4 *)*param2;
  iVar11 = ((undefined4 *)*param2)[1];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  piVar14 = (int *)uStack_48;
  uStack_48 = CONCAT44(uStack_48._4_4_,iVar11);
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_40;
  uVar12 = *(undefined4 *)(*param2 + 8);
  piVar13 = *(int **)(*param2 + 0xc);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_48 = CONCAT44(uVar12,(int *)uStack_48);
  if ((piStack_40 != (int *)0x0) &&
     (iVar11 = piStack_40[1], piStack_40[1] = iVar11 + -1, iVar11 == 0)) {
    iVar11 = *piStack_40;
    piStack_40 = piVar13;
    (**(code **)((ulonglong)*(uint *)(iVar11 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, piVar13 = piStack_40, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      piVar13 = piStack_40;
    }
  }
  piStack_40 = piVar13;
  bStack_3c = *(byte *)(iVar10 + 0x31);
  auStack_38._0_8_ = 0x3ff0000000000000;
  if (*(char *)(iVar10 + 0x211) == '\x01') {
    auStack_38._0_8_ = *(undefined8 *)(iVar10 + 0x218);
    auStack_38._8_8_ = *(undefined8 *)(iVar10 + 0x220);
  }
  else {
    auStack_38._8_8_ = 0x3ff0000000000000;
  }
  uStack_5c = CONCAT13(5,(undefined3)uStack_5c);
  pauStack_64 = pauRam0012fa62;
  uStack_60 = uRam0012fa66;
  uStack_5f = 0;
  dVar9 = unnamed_function_1813(*(undefined4 *)(iVar10 + 0x14),&pauStack_64,1.0);
  auStack_28._0_8_ = dVar9;
  uStack_5c = CONCAT13(5,(undefined3)uStack_5c);
  pauStack_64 = pauRam00136fab;
  uStack_60 = uRam00136faf;
  uStack_5f = 0;
  dVar9 = unnamed_function_1813(*(undefined4 *)(iVar10 + 0x14),&pauStack_64,1.0);
  auStack_28._8_8_ = dVar9;
  uVar12 = *(undefined4 *)(iVar10 + 0x14);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][3] = 0;
  auVar18[0xf] = (undefined1)uRam0013d336;
  auVar18._0_15_ = auRam0013d327;
  *pauVar6 = auVar18;
  *(undefined4 *)(*pauVar6 + 0xf) = uRam0013d336;
  uStack_60 = 0x13;
  uStack_5f = 0;
  uStack_5e = 0;
  uStack_5c = 0x80000020;
  pauStack_64 = pauVar6;
  dStack_18 = unnamed_function_1813(uVar12,&pauStack_64,0.0);
  if (0.0 <= dStack_18 && dStack_18 <= 0.0) {
    dStack_18 = 0.0;
  }
  unnamed_function_14769(pauVar6);
  uVar12 = *(undefined4 *)(iVar10 + 0x14);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][0] = 0;
  *pauVar6 = auRam001470e4;
  uStack_60 = 0x10;
  uStack_5f = 0;
  uStack_5e = 0;
  uStack_5c = 0x80000020;
  pauStack_64 = pauVar6;
  dVar9 = unnamed_function_1813(uVar12,&pauStack_64,0.0);
  if (0.0 <= dVar9 && dVar9 <= 0.0) {
    dVar9 = 0.0;
  }
  auStack_10._0_8_ = dVar9;
  unnamed_function_14769(pauVar6);
  uVar12 = *(undefined4 *)(iVar10 + 0x14);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauVar6)[0xd] = 0;
  *(ulonglong *)*pauVar6 = CONCAT35(uRam0013d340,uRam0013d33b);
  *(ulonglong *)(*pauVar6 + 5) = CONCAT53(uRam0013d343,uRam0013d340);
  uStack_60 = 0xd;
  uStack_5f = 0;
  uStack_5e = 0;
  uStack_5c = 0x80000010;
  pauStack_64 = pauVar6;
  dVar9 = unnamed_function_1813(uVar12,&pauStack_64,0.0);
  if (0.0 <= dVar9 && dVar9 <= 0.0) {
    dVar9 = 0.0;
  }
  auStack_10._8_8_ = dVar9;
  unnamed_function_14769(pauVar6);
  dVar9 = 0.0;
  puVar8 = (undefined8 *)auStack_58;
  iVar11 = auStack_58._4_4_;
  if (-1 < auStack_58[0xb]) {
    iVar11 = (int)auStack_58[0xb];
  }
  if (iVar11 == 0) {
    puVar8 = (undefined8 *)0x178d1c;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a0,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_98 = *(uint *)(puVar8 + 1);
    uStack_a0 = *puVar8;
  }
  iVar16 = (int)uStack_98._3_1_;
  iVar11 = uStack_a0._4_4_;
  if (-1 < iVar16) {
    iVar11 = iVar16;
  }
  if (iVar11 == 7) {
    piVar14 = (int *)uStack_a0;
    if (-1 < iVar16) {
      piVar14 = (int *)&uStack_a0;
    }
    if (*piVar14 == 0x74736964 && *(int *)((int)piVar14 + 3) == 0x74726f74) {
      dVar9 = (double)auStack_10._8_8_;
    }
  }
  aiStack_a8[0] = 0;
  aiStack_a8[1] = 0;
  piStack_ac = aiStack_a8;
  if (auStack_58._12_4_ == 0) {
    iVar11 = iRam001e1a6c;
    if (iRam001e1a6c == 0) {
      puVar7 = (undefined4 *)export::_Znwm(4);
      *puVar7 = 0xffffffff;
      uStack_90 = SUB42(puVar7,0);
      uStack_8e = (undefined1)((uint)puVar7 >> 0x10);
      uStack_8d = (undefined1)((uint)puVar7 >> 0x18);
      uStack_8c = 4;
      uStack_8b = 0;
      uStack_8a = 0;
      uStack_89 = 0;
      uStack_88 = 4;
      uStack_87 = 0;
      uStack_86 = 0;
      cStack_85 = 0;
      unnamed_function_6946(&uStack_7c,&uStack_90,1,1,0x3ff,0x3f1);
      piVar14 = piRam001e1a70;
      iRam001e1a6c = (int)uStack_7c;
      piRam001e1a70 = uStack_7c._4_4_;
      uStack_7c = 0;
      if (piVar14 != (int *)0x0) {
        iVar11 = piVar14[1];
        piVar14[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = uStack_7c._4_4_;
        if ((uStack_7c._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      iVar11 = CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90));
      if (iVar11 != 0) {
        uStack_8c = 0;
        uStack_8b = 0;
        uStack_8a = 0;
        uStack_89 = 0;
        unnamed_function_14769(iVar11);
      }
      iVar11 = iRam001e1a6c;
      *(int *)(iRam001e1a6c + 0xfc) = *(int *)(iRam001e1a6c + 0xfc) + 1;
      iVar16 = *(int *)(iVar11 + 0x154);
      if (*(int *)(iVar11 + 0x154) == 0) {
        iVar16 = iVar11;
      }
      if (*(char *)(iVar16 + 0x174) == '\0') {
        *(int *)(iVar16 + 0x15c) = *(int *)(iVar16 + 0x15c) + 1;
      }
    }
    piVar14 = piRam001e1a70;
    if (piRam001e1a70 != (int *)0x0) {
      piRam001e1a70[1] = piRam001e1a70[1] + 1;
    }
  }
  else {
    iVar11 = auStack_58._12_4_;
    if ((int *)uStack_48 == (int *)0x0) {
      piVar14 = (int *)0x0;
    }
    else {
      ((int *)uStack_48)[1] = ((int *)uStack_48)[1] + 1;
      piVar14 = (int *)uStack_48;
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0xd0);
  *puVar7 = 0x175b6c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0xc0,0,puVar7 + 4);
  puVar7[0x28] = piVar14;
  puVar7[0x27] = iVar11;
  *(undefined1 *)(puVar7 + 4) = 10;
  cStack_85 = '\x03';
  uStack_90 = uRam00138e2a;
  uStack_8e = uRam00138e2c;
  uStack_8d = 0;
  puStack_74 = &uStack_90;
  unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
  *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
  piVar14 = *(int **)((int)uStack_7c + 0x20);
  *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  puVar7 = (undefined4 *)export::_Znwm(0xd0);
  *puVar7 = 0x175b6c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0xc0,0,puVar7 + 4);
  *(undefined1 *)(puVar7 + 4) = 4;
  auVar18 = f64x2_gt(ZEXT816(0),auStack_38);
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  auVar18 = v128_bitselect(auVar18,auVar1,auStack_38);
  *(undefined1 (*) [16])(puVar7 + 6) = auVar18;
  cStack_85 = '\x06';
  uStack_90 = (undefined2)uRam00144153;
  uStack_8e = (undefined1)((uint)uRam00144153 >> 0x10);
  uStack_8d = (undefined1)((uint)uRam00144153 >> 0x18);
  uStack_8c = (undefined1)uRam00144157;
  uStack_8b = (undefined1)((ushort)uRam00144157 >> 8);
  uStack_8a = 0;
  puStack_74 = &uStack_90;
  unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
  *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
  piVar14 = *(int **)((int)uStack_7c + 0x20);
  *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  bVar2 = bStack_3c;
  puVar7 = (undefined4 *)export::_Znwm(0xd0);
  *puVar7 = 0x175b6c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0xc0,0,puVar7 + 4);
  *(double *)(puVar7 + 6) = (double)bVar2;
  *(undefined1 *)(puVar7 + 4) = 1;
  uStack_86 = 0;
  cStack_85 = '\n';
  uStack_90 = (undefined2)uRam00145d0b;
  uStack_8e = (undefined1)((ulonglong)uRam00145d0b >> 0x10);
  uStack_8d = (undefined1)((ulonglong)uRam00145d0b >> 0x18);
  uStack_8c = (undefined1)((ulonglong)uRam00145d0b >> 0x20);
  uStack_8b = (undefined1)((ulonglong)uRam00145d0b >> 0x28);
  uStack_8a = (undefined1)((ulonglong)uRam00145d0b >> 0x30);
  uStack_89 = (undefined1)((ulonglong)uRam00145d0b >> 0x38);
  uStack_88 = (undefined1)uRam00145d13;
  uStack_87 = (undefined1)((ushort)uRam00145d13 >> 8);
  puStack_74 = &uStack_90;
  unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
  *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
  piVar14 = *(int **)((int)uStack_7c + 0x20);
  *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  puVar7 = (undefined4 *)export::_Znwm(0xd0);
  *puVar7 = 0x175b6c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0xc0,0,puVar7 + 4);
  *(double *)(puVar7 + 6) = dVar9;
  *(undefined1 *)(puVar7 + 4) = 1;
  cStack_85 = '\x05';
  uStack_90 = (undefined2)uRam001412ef;
  uStack_8e = (undefined1)((uint)uRam001412ef >> 0x10);
  uStack_8d = (undefined1)((uint)uRam001412ef >> 0x18);
  uStack_8c = uRam001412f3;
  uStack_8b = 0;
  puStack_74 = &uStack_90;
  unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
  *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
  piVar14 = *(int **)((int)uStack_7c + 0x20);
  *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  puVar7 = (undefined4 *)export::_Znwm(0xd0);
  *puVar7 = 0x175b6c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0xc0,0,puVar7 + 4);
  *(undefined1 *)(puVar7 + 4) = 1;
  cStack_85 = '\x05';
  uStack_90 = (undefined2)uRam0014363f;
  uStack_8e = (undefined1)((uint)uRam0014363f >> 0x10);
  uStack_8d = (undefined1)((uint)uRam0014363f >> 0x18);
  uStack_8c = uRam00143643;
  uStack_8b = 0;
  puStack_74 = &uStack_90;
  unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
  *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
  piVar14 = *(int **)((int)uStack_7c + 0x20);
  *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  uVar17 = (uint)uStack_98._3_1_;
  bVar5 = -1 < (int)uVar17;
  uVar15 = uStack_a0._4_4_;
  if (bVar5) {
    uVar15 = uVar17;
  }
  if (uVar15 == 4) {
    piVar14 = (int *)uStack_a0;
    if (bVar5) {
      piVar14 = (int *)&uStack_a0;
    }
    if (*piVar14 == 0x72756c62) {
code_r0x801f3a68:
      uVar3 = auStack_28._0_8_;
      puVar7 = (undefined4 *)export::_Znwm(0xd0);
      *puVar7 = 0x175b6c;
      *(undefined8 *)(puVar7 + 1) = 0;
      memory_fill(0,0xc0,0,puVar7 + 4);
      *(undefined8 *)(puVar7 + 6) = uVar3;
      *(undefined1 *)(puVar7 + 4) = 1;
      cStack_85 = '\x05';
      uStack_90 = (undefined2)uRam0012f9dc;
      uStack_8e = (undefined1)((uint)uRam0012f9dc >> 0x10);
      uStack_8d = (undefined1)((uint)uRam0012f9dc >> 0x18);
      uStack_8c = uRam0012f9e0;
      uStack_8b = 0;
      puStack_74 = &uStack_90;
      unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
      *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
      piVar14 = *(int **)((int)uStack_7c + 0x20);
      *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
      }
      uVar3 = auStack_28._8_8_;
      puVar7 = (undefined4 *)export::_Znwm(0xd0);
      *puVar7 = 0x175b6c;
      *(undefined8 *)(puVar7 + 1) = 0;
      memory_fill(0,0xc0,0,puVar7 + 4);
      *(undefined8 *)(puVar7 + 6) = uVar3;
      *(undefined1 *)(puVar7 + 4) = 1;
      cStack_85 = '\x05';
      uStack_90 = (undefined2)uRam00136f42;
      uStack_8e = (undefined1)((uint)uRam00136f42 >> 0x10);
      uStack_8d = (undefined1)((uint)uRam00136f42 >> 0x18);
      uStack_8c = uRam00136f46;
      uStack_8b = 0;
      puStack_74 = &uStack_90;
      unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
      *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
      piVar14 = *(int **)((int)uStack_7c + 0x20);
      *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
      }
      uVar17 = uStack_98 >> 0x18;
    }
  }
  else if (((uVar15 != 5) && (uVar15 != 6)) && (uVar15 == 7)) {
    piVar14 = (int *)uStack_a0;
    if (bVar5) {
      piVar14 = (int *)&uStack_a0;
    }
    if (*piVar14 == 0x74736964 && *(int *)((int)piVar14 + 3) == 0x74726f74) goto code_r0x801f3a68;
  }
  uVar15 = uStack_a0._4_4_;
  if (-1 < (char)uVar17) {
    uVar15 = uVar17;
  }
  if (uVar15 == 7) {
    piVar14 = (int *)uStack_a0;
    if (-1 < (char)uVar17) {
      piVar14 = (int *)&uStack_a0;
    }
    if (*piVar14 == 0x74736964 && *(int *)((int)piVar14 + 3) == 0x74726f74) {
      if (uStack_48._4_4_ == 0) {
        iVar11 = iRam001e1a74;
        if (iRam001e1a74 == 0) {
          puVar7 = (undefined4 *)export::_Znwm(4);
          *puVar7 = 0xff808080;
          uStack_90 = SUB42(puVar7,0);
          uStack_8e = (undefined1)((uint)puVar7 >> 0x10);
          uStack_8d = (undefined1)((uint)puVar7 >> 0x18);
          uStack_8c = 4;
          uStack_8b = 0;
          uStack_8a = 0;
          uStack_89 = 0;
          uStack_88 = 4;
          uStack_87 = 0;
          uStack_86 = 0;
          cStack_85 = '\0';
          unnamed_function_6946(&uStack_7c,&uStack_90,1,1,0x3ff,0x3f1);
          piVar14 = piRam001e1a78;
          iRam001e1a74 = (int)uStack_7c;
          piRam001e1a78 = uStack_7c._4_4_;
          uStack_7c = 0;
          if (piVar14 != (int *)0x0) {
            iVar11 = piVar14[1];
            piVar14[1] = iVar11 + -1;
            if (iVar11 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar11 = piVar14[2];
              if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            piVar14 = uStack_7c._4_4_;
            if ((uStack_7c._4_4_ != (int *)0x0) &&
               (iVar11 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
              iVar11 = piVar14[2];
              if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
          }
          iVar11 = CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90));
          if (iVar11 != 0) {
            uStack_8c = 0;
            uStack_8b = 0;
            uStack_8a = 0;
            uStack_89 = 0;
            unnamed_function_14769(iVar11);
          }
          iVar11 = iRam001e1a74;
          *(int *)(iRam001e1a74 + 0xfc) = *(int *)(iRam001e1a74 + 0xfc) + 1;
          iVar16 = *(int *)(iVar11 + 0x154);
          if (*(int *)(iVar11 + 0x154) == 0) {
            iVar16 = iVar11;
          }
          if (*(char *)(iVar16 + 0x174) == '\0') {
            *(int *)(iVar16 + 0x15c) = *(int *)(iVar16 + 0x15c) + 1;
          }
        }
        piVar14 = piRam001e1a78;
        if (piRam001e1a78 != (int *)0x0) {
          piRam001e1a78[1] = piRam001e1a78[1] + 1;
        }
      }
      else {
        iVar11 = uStack_48._4_4_;
        if (piStack_40 == (int *)0x0) {
          piVar14 = (int *)0x0;
        }
        else {
          piStack_40[1] = piStack_40[1] + 1;
          piVar14 = piStack_40;
        }
      }
      puVar7 = (undefined4 *)export::_Znwm(0xd0);
      *puVar7 = 0x175b6c;
      *(undefined8 *)(puVar7 + 1) = 0;
      memory_fill(0,0xc0,0,puVar7 + 4);
      puVar7[0x28] = piVar14;
      puVar7[0x27] = iVar11;
      *(undefined1 *)(puVar7 + 4) = 10;
      cStack_85 = '\a';
      uStack_90 = (undefined2)uRam00138ea7;
      uStack_8e = (undefined1)((uint)uRam00138ea7 >> 0x10);
      uStack_8d = uRam00138ea7._3_1_;
      uStack_8c = (undefined1)uRam00138eab;
      uStack_8b = (undefined1)((uint3)uRam00138eab >> 8);
      uStack_8a = (undefined1)((uint3)uRam00138eab >> 0x10);
      uStack_89 = 0;
      puStack_74 = &uStack_90;
      unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
      *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
      piVar14 = *(int **)((int)uStack_7c + 0x20);
      *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
      }
      dVar4 = dStack_18;
      puVar7 = (undefined4 *)export::_Znwm(0xd0);
      *puVar7 = 0x175b6c;
      *(undefined8 *)(puVar7 + 1) = 0;
      memory_fill(0,0xc0,0,puVar7 + 4);
      *(double *)(puVar7 + 6) = dVar4;
      *(undefined1 *)(puVar7 + 4) = 1;
      puVar8 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar8 + 0xd) = 0;
      *puVar8 = CONCAT35(uRam0013d31e,uRam0013d319);
      *(ulonglong *)((int)puVar8 + 5) = CONCAT53(uRam0013d321,uRam0013d31e);
      uStack_8c = 0xd;
      uStack_8b = 0;
      uStack_8a = 0;
      uStack_89 = 0;
      uStack_88 = 0x10;
      uStack_87 = 0;
      uStack_86 = 0;
      cStack_85 = -0x80;
      uStack_90 = SUB42(puVar8,0);
      uStack_8e = (undefined1)((uint)puVar8 >> 0x10);
      uStack_8d = (undefined1)((uint)puVar8 >> 0x18);
      puStack_74 = &uStack_90;
      unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
      *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
      piVar14 = *(int **)((int)uStack_7c + 0x20);
      *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
      }
      uVar3 = auStack_10._0_8_;
      puVar7 = (undefined4 *)export::_Znwm(0xd0);
      *puVar7 = 0x175b6c;
      *(undefined8 *)(puVar7 + 1) = 0;
      memory_fill(0,0xc0,0,puVar7 + 4);
      *(undefined8 *)(puVar7 + 6) = uVar3;
      *(undefined1 *)(puVar7 + 4) = 1;
      uStack_86 = 0;
      cStack_85 = '\n';
      uStack_90 = (undefined2)uRam0014709e;
      uStack_8e = (undefined1)((ulonglong)uRam0014709e >> 0x10);
      uStack_8d = (undefined1)((ulonglong)uRam0014709e >> 0x18);
      uStack_8c = (undefined1)((ulonglong)uRam0014709e >> 0x20);
      uStack_8b = (undefined1)((ulonglong)uRam0014709e >> 0x28);
      uStack_8a = (undefined1)((ulonglong)uRam0014709e >> 0x30);
      uStack_89 = (undefined1)((ulonglong)uRam0014709e >> 0x38);
      uStack_88 = (undefined1)uRam001470a6;
      uStack_87 = (undefined1)((ushort)uRam001470a6 >> 8);
      puStack_74 = &uStack_90;
      unnamed_function_945(&uStack_7c,&piStack_ac,&puStack_74);
      *(undefined4 **)((int)uStack_7c + 0x1c) = puVar7 + 4;
      piVar14 = *(int **)((int)uStack_7c + 0x20);
      *(undefined4 **)((int)uStack_7c + 0x20) = puVar7;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
      }
    }
  }
  piStack_b8 = piStack_ac;
  iStack_b4 = aiStack_a8[0];
  iStack_b0 = aiStack_a8[1];
  piVar14 = &iStack_b4;
  if (aiStack_a8[1] != 0) {
    *(int **)(aiStack_a8[0] + 8) = &iStack_b4;
    aiStack_a8[0] = 0;
    aiStack_a8[1] = 0;
    piVar14 = piStack_b8;
    piStack_ac = aiStack_a8;
  }
  piStack_b8 = piVar14;
  if (iRam001e1a44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,uRam001e1a3c,uRam001e1a40);
  }
  else {
    iStack_c0 = iRam001e1a44;
    uStack_c8 = CONCAT44(uRam001e1a40,uRam001e1a3c);
  }
  bVar5 = -1 < uStack_98._3_1_;
  iVar11 = uStack_a0._4_4_;
  if (bVar5) {
    iVar11 = (int)uStack_98._3_1_;
  }
  if (iVar11 == 4) {
    puVar8 = (undefined8 *)0x1e1a48;
    piVar14 = (int *)uStack_a0;
    if (bVar5) {
      piVar14 = (int *)&uStack_a0;
    }
    if (*piVar14 != 0x72756c62) {
      puVar8 = (undefined8 *)0x1e1a60;
    }
  }
  else {
    if (((iVar11 != 5) && (iVar11 != 6)) && (iVar11 == 7)) {
      piVar14 = (int *)uStack_a0;
      if (bVar5) {
        piVar14 = (int *)&uStack_a0;
      }
      if (*piVar14 == 0x74736964 && *(int *)((int)piVar14 + 3) == 0x74726f74) {
        puVar8 = (undefined8 *)0x1e1a54;
        goto code_r0x801f42b6;
      }
    }
    puVar8 = (undefined8 *)0x1e1a60;
  }
code_r0x801f42b6:
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    iStack_d0 = *(int *)(puVar8 + 1);
    uStack_d8 = *puVar8;
  }
  unnamed_function_6783(&pauStack_64,&piStack_b8,&uStack_c8,&uStack_d8);
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_90 = SUB42(&piStack_b8,0);
  uStack_8e = (undefined1)((uint)&piStack_b8 >> 0x10);
  uStack_8d = (undefined1)((uint)&piStack_b8 >> 0x18);
  unnamed_function_947(&uStack_90,iStack_b4);
  pauStack_64[2][0] = 1;
  *(undefined2 *)(pauStack_64[7] + 1) = 1;
  pauStack_64[10][6] = 1;
  *(undefined4 *)(pauStack_64[1] + 8) = 2;
  *(undefined4 *)(pauStack_64[3] + 0xc) = 100;
  *(undefined8 *)pauStack_64[3] = 0xcc00000005;
  bVar5 = false;
  iVar16 = (int)uStack_98._3_1_;
  iVar11 = uStack_a0._4_4_;
  if (-1 < iVar16) {
    iVar11 = iVar16;
  }
  if (iVar11 == 7) {
    piVar14 = (int *)uStack_a0;
    if (-1 < iVar16) {
      piVar14 = (int *)&uStack_a0;
    }
    iVar11 = *(int *)((int)piVar14 + 3);
    iVar16 = *piVar14;
    *(undefined4 *)(pauStack_64[4] + 8) = 100;
    *(undefined8 *)pauStack_64[4] = 0xc9000000c8;
    uVar12 = 0xc9;
    if (iVar16 == 0x74736964 && iVar11 == 0x74726f74) {
      uVar12 = 0xcd;
    }
    *(undefined4 *)(pauStack_64[3] + 8) = uVar12;
    bVar5 = *piVar14 == 0x74736964 && *(int *)((int)piVar14 + 3) == 0x74726f74;
  }
  else {
    *(undefined4 *)(pauStack_64[4] + 8) = 100;
    *(undefined4 *)(pauStack_64[3] + 8) = 0xc9;
    *(undefined8 *)pauStack_64[4] = 0xc9000000c8;
  }
  uStack_88 = 0;
  uStack_90 = 0x6666;
  uStack_8e = 0x72;
  uStack_8d = 0x54;
  uStack_8c = 0x69;
  uStack_8b = 0x6d;
  uStack_8a = 0x65;
  uStack_89 = 100;
  cStack_85 = '\b';
  puStack_80 = &uStack_90;
  puStack_74 = (undefined2 *)(pauStack_64[0xd] + 4);
  unnamed_function_605(&uStack_7c,&puStack_74,puStack_80,&puStack_80);
  *(double *)((int)uStack_7c + 0x18) = (double)(byte)(bVar5 | dVar9 != 0.0);
  if (cStack_85 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_8d,CONCAT12(uStack_8e,uStack_90)));
  }
  uStack_90 = SUB42(&piStack_ac,0);
  uStack_8e = (undefined1)((uint)&piStack_ac >> 0x10);
  uStack_8d = (undefined1)((uint)&piStack_ac >> 0x18);
  unnamed_function_947(&uStack_90,aiStack_a8[0]);
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((int *)uStack_a0);
  }
  uStack_70 = CONCAT26(uStack_5e,CONCAT15(uStack_5f,CONCAT14(uStack_60,pauStack_64)));
  unnamed_function_258(iVar10,&uStack_70);
  piVar14 = piStack_40;
  if ((piStack_40 != (int *)0x0) &&
     (iVar10 = piStack_40[1], piStack_40[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(piStack_40);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = (int *)uStack_48;
  if (((int *)uStack_48 != (int *)0x0) &&
     (iVar10 = ((int *)uStack_48)[1], ((int *)uStack_48)[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_48 + 8) * 4))((int *)uStack_48);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  return;
}



/* F1809   WASM index 1809  Address 0x801f45ca */

undefined4 unnamed_function_1809(int param1,undefined4 param2)

{
  char cVar1;
  double *pdVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *param1_00;
  undefined4 *puVar11;
  int iVar12;
  
  if (*(char *)(param1 + 0x24) == '\x04') {
    piVar8 = *(int **)(param1 + 0x1c);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x1786ec;
    }
    if (piVar8[1] != 0) {
      iVar7 = piVar8[1] * 0x30;
      piVar8 = (int *)*piVar8;
      do {
        plVar5 = (longlong *)*piVar8;
        iVar4 = (int)*(char *)((int)plVar5 + 0xb);
        iVar9 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar4) {
          iVar9 = iVar4;
        }
        if (iVar9 == 0x11) {
          plVar6 = *(longlong **)plVar5;
          if (-1 < iVar4) {
            plVar6 = plVar5;
          }
          if ((*plVar6 == 0x5064657661535f6d && (char)plVar6[2] == 's') &&
              plVar6[1] == 0x6569747265706f72) {
            pdVar2 = (double *)(piVar8 + 2);
            goto code_r0x801f468e;
          }
        }
        piVar8 = piVar8 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x801f468e:
  cVar1 = *(char *)((int)pdVar2 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar2 || *pdVar2 < 0.0) {
code_r0x801f4760:
        uVar3 = unnamed_function_2521();
        uVar3 = unnamed_function_2524(uVar3);
        return uVar3;
      }
    }
    else {
      if (cVar1 != '\x02') {
        iVar7 = unnamed_function_14745(param2);
        if (cVar1 == '\x04') {
          piVar8 = *(int **)((int)pdVar2 + 0x1c);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x1786ec;
          }
          if (piVar8[1] != 0) {
            iVar9 = piVar8[1] * 0x30;
            puVar10 = (undefined4 *)*piVar8;
            do {
              puVar11 = (undefined4 *)*puVar10;
              iVar12 = (int)*(char *)((int)puVar11 + 0xb);
              iVar4 = puVar11[1];
              if (-1 < iVar12) {
                iVar4 = iVar12;
              }
              if (iVar7 == iVar4) {
                param1_00 = (undefined4 *)*puVar11;
                if (-1 < iVar12) {
                  param1_00 = puVar11;
                }
                iVar4 = unnamed_function_14743(param1_00,param2,iVar7);
                if (iVar4 == 0) {
                  uVar3 = unnamed_function_2524(puVar10 + 2);
                  return uVar3;
                }
              }
              puVar10 = puVar10 + 0xc;
              iVar9 = iVar9 + -0x30;
            } while (iVar9 != 0);
          }
        }
        goto code_r0x801f4760;
      }
      iVar7 = *(int *)((int)pdVar2 + 0x14);
      if (iVar7 != 0) {
        iVar9 = *(int *)(iVar7 + 4);
        if (-1 < *(char *)(iVar7 + 0xb)) {
          iVar9 = (int)*(char *)(iVar7 + 0xb);
        }
        if (iVar9 != 0) goto code_r0x801f4760;
      }
    }
  }
  uVar3 = unnamed_function_2521();
  return uVar3;
}



/* F1810   WASM index 1810  Address 0x801f4773 */

uint unnamed_function_1810(int param1,int *param2)

{
  char cVar1;
  undefined4 *puVar2;
  double *pdVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (*(char *)(param1 + 0x24) == '\x04') {
    piVar7 = *(int **)(param1 + 0x1c);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786ec;
    }
    if (piVar7[1] != 0) {
      iVar4 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        piVar5 = (int *)*piVar7;
        iVar10 = (int)*(char *)((int)piVar5 + 0xb);
        iVar9 = piVar5[1];
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        if (iVar9 == 5) {
          piVar6 = (int *)*piVar5;
          if (-1 < iVar10) {
            piVar6 = piVar5;
          }
          if (*piVar6 == 0x73726966 && (char)piVar6[1] == 't') {
            pdVar3 = (double *)(piVar7 + 2);
            goto code_r0x801f4814;
          }
        }
        piVar7 = piVar7 + 0xc;
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
    }
  }
  pdVar3 = (double *)unnamed_function_2521();
code_r0x801f4814:
  cVar1 = *(char *)((int)pdVar3 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar3 || *pdVar3 < 0.0) {
        return 0;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          return 0;
        }
        if (cVar1 != '\x04') {
          return 0;
        }
        piVar7 = *(int **)((int)pdVar3 + 0x1c);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x1786ec;
        }
        if (piVar7[1] == 0) {
          return 0;
        }
        iVar9 = piVar7[1] * 0x30;
        puVar8 = (undefined4 *)*piVar7;
        puVar2 = puVar8;
        iVar4 = iVar9;
        do {
          piVar7 = (int *)*puVar2;
          iVar11 = (int)*(char *)((int)piVar7 + 0xb);
          iVar10 = piVar7[1];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == 4) {
            piVar5 = (int *)*piVar7;
            if (-1 < iVar11) {
              piVar5 = piVar7;
            }
            if (*piVar5 == 0x656d616e) goto code_r0x801f48f7;
          }
          puVar2 = puVar2 + 0xc;
          iVar4 = iVar4 + -0x30;
          if (iVar4 == 0) {
            return 0;
          }
        } while( true );
      }
      piVar7 = *(int **)((int)pdVar3 + 0x14);
      if (piVar7 != (int *)0x0) {
        iVar9 = (int)*(char *)((int)piVar7 + 0xb);
        iVar4 = piVar7[1];
        if (-1 < iVar9) {
          iVar4 = iVar9;
        }
        if (iVar4 != 0) {
          iVar11 = (int)*(char *)((int)param2 + 0xb);
          iVar10 = param2[1];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar4 != iVar10) {
            return 0;
          }
          piVar5 = (int *)*piVar7;
          if (-1 < iVar9) {
            piVar5 = piVar7;
          }
          piVar7 = (int *)*param2;
          if (-1 < iVar11) {
            piVar7 = param2;
          }
          iVar4 = unnamed_function_14743(piVar5,piVar7,iVar4);
          return (uint)(iVar4 == 0);
        }
      }
    }
  }
  iVar4 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar4 = (int)*(char *)((int)param2 + 0xb);
  }
  return (uint)(iVar4 == 0);
code_r0x801f48f7:
  piVar7 = (int *)*puVar8;
  iVar10 = (int)*(char *)((int)piVar7 + 0xb);
  iVar4 = piVar7[1];
  if (-1 < iVar10) {
    iVar4 = iVar10;
  }
  if (iVar4 == 4) {
    piVar5 = (int *)*piVar7;
    if (-1 < iVar10) {
      piVar5 = piVar7;
    }
    if (*piVar5 == 0x656d616e) {
      puVar8 = puVar8 + 2;
      goto code_r0x801f495e;
    }
  }
  puVar8 = puVar8 + 0xc;
  iVar9 = iVar9 + -0x30;
  if (iVar9 == 0) {
    puVar8 = (undefined4 *)unnamed_function_2521();
code_r0x801f495e:
    if (*(char *)(puVar8 + 9) != '\x02') {
      return 0;
    }
    piVar7 = (int *)puVar8[5];
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786f8;
    }
    iVar9 = (int)*(char *)((int)piVar7 + 0xb);
    iVar4 = piVar7[1];
    if (-1 < iVar9) {
      iVar4 = iVar9;
    }
    iVar11 = (int)*(char *)((int)param2 + 0xb);
    iVar10 = param2[1];
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    if (iVar4 != iVar10) {
      return 0;
    }
    piVar5 = (int *)*piVar7;
    if (-1 < iVar9) {
      piVar5 = piVar7;
    }
    piVar7 = (int *)*param2;
    if (-1 < iVar11) {
      piVar7 = param2;
    }
    iVar4 = unnamed_function_14743(piVar5,piVar7,iVar4);
    return (uint)(iVar4 == 0);
  }
  goto code_r0x801f48f7;
}



/* F1811   WASM index 1811  Address 0x801f4a06 */

void unnamed_function_1811(int *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] << 3;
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
      iVar2 = *param1;
    }
    param1[1] = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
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



/* F1812   WASM index 1812  Address 0x801f4ae0 */

undefined4 * unnamed_function_1812(undefined4 *param1)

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
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = param1[4];
  return puVar1;
}



/* F1813   WASM index 1813  Address 0x801f4b47 */

double unnamed_function_1813(undefined4 param1,undefined4 param2,double param3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  
  iVar9 = 0;
  iVar2 = unnamed_function_1809(param1,0x134680);
  uVar10 = 0;
  while( true ) {
    bVar1 = *(byte *)(iVar2 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar2 + 0x20) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(*(int *)(iVar2 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar5 = 0;
      if ((bVar1 == 2) && (iVar3 = *(int *)(iVar2 + 0x14), uVar5 = 0, iVar3 != 0)) {
        uVar5 = *(uint *)(iVar3 + 4);
        if (-1 < *(char *)(iVar3 + 0xb)) {
          uVar5 = (int)*(char *)(iVar3 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar2 + 0x18) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(*(int *)(iVar2 + 0x18) + 8) & 0x7fffffff;
      }
      uVar5 = uVar5 >> (*(byte *)((char)bVar1 + 0x1794ae) & 0x1f);
    }
    if (uVar5 <= uVar10) {
      return param3;
    }
    if (((bVar1 == 5) && (piVar6 = *(int **)(iVar2 + 0x20), piVar6 != (int *)0x0)) &&
       (uVar10 < (uint)piVar6[1])) {
      iVar3 = *piVar6 + iVar9;
    }
    else {
      iVar3 = unnamed_function_2521();
    }
    iVar3 = unnamed_function_1810(iVar3,param2);
    if (iVar3 != 0) break;
    iVar9 = iVar9 + 0x28;
    uVar10 = uVar10 + 1;
  }
  if (((*(char *)(iVar2 + 0x24) == '\x05') &&
      (piVar6 = *(int **)(iVar2 + 0x20), piVar6 != (int *)0x0)) && (uVar10 < (uint)piVar6[1])) {
    iVar9 = *piVar6 + iVar9;
  }
  else {
    iVar9 = unnamed_function_2521();
  }
  if (*(char *)(iVar9 + 0x24) == '\x04') {
    piVar6 = *(int **)(iVar9 + 0x1c);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x1786ec;
    }
    if (piVar6[1] != 0) {
      iVar9 = piVar6[1] * 0x30;
      piVar6 = (int *)*piVar6;
      do {
        piVar7 = (int *)*piVar6;
        iVar3 = (int)*(char *)((int)piVar7 + 0xb);
        iVar2 = piVar7[1];
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        if (iVar2 == 6) {
          piVar8 = (int *)*piVar7;
          if (-1 < iVar3) {
            piVar8 = piVar7;
          }
          if (*piVar8 == 0x6f636573 && (short)piVar8[1] == 0x646e) {
            pdVar4 = (double *)(piVar6 + 2);
            goto code_r0x801f4cf2;
          }
        }
        piVar6 = piVar6 + 0xc;
        iVar9 = iVar9 + -0x30;
      } while (iVar9 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x801f4cf2:
  dVar11 = *pdVar4;
  if (*(char *)((int)pdVar4 + 0x24) != '\x01') {
    dVar11 = NAN;
  }
  return dVar11;
}



/* F1814   WASM index 1814  Address 0x801f4d24 */

undefined4 * unnamed_function_1814(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2e0);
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
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  memory_copy(0,0,0x2a8,param1 + 8,puVar1 + 8);
  if (*(char *)((int)param1 + 0x2d3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb2,param1[0xb2],param1[0xb3]);
  }
  else {
    puVar1[0xb4] = param1[0xb4];
    *(undefined8 *)(puVar1 + 0xb2) = *(undefined8 *)(param1 + 0xb2);
  }
  if (-1 < *(char *)((int)param1 + 0x2df)) {
    puVar1[0xb7] = param1[0xb7];
    *(undefined8 *)(puVar1 + 0xb5) = *(undefined8 *)(param1 + 0xb5);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xb5,param1[0xb5],param1[0xb6]);
  return puVar1;
}



/* F1815   WASM index 1815  Address 0x801f4e58 */

void unnamed_function_1815(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2df) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2d4));
    }
    if (*(char *)(param1 + 0x2d3) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c8));
    }
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1816   WASM index 1816  Address 0x801f4f63 */

undefined4 * unnamed_function_1816(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2d8);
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
  memory_copy(0,0,0x2a8,param1 + 6,puVar1 + 6);
  if (*(char *)((int)param1 + 0x2cb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb0,param1[0xb0],param1[0xb1]);
  }
  else {
    puVar1[0xb2] = param1[0xb2];
    *(undefined8 *)(puVar1 + 0xb0) = *(undefined8 *)(param1 + 0xb0);
  }
  if (-1 < *(char *)((int)param1 + 0x2d7)) {
    puVar1[0xb5] = param1[0xb5];
    *(undefined8 *)(puVar1 + 0xb3) = *(undefined8 *)(param1 + 0xb3);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xb3,param1[0xb3],param1[0xb4]);
  return puVar1;
}



/* F1817   WASM index 1817  Address 0x801f5080 */

void unnamed_function_1817(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2d7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2cc));
    }
    if (*(char *)(param1 + 0x2cb) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c0));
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



/* F1818   WASM index 1818  Address 0x801f51c6 */

void unnamed_function_1818(int param1)

{
  unnamed_function_1819(param1 + 0x10);
  return;
}



/* F1819   WASM index 1819  Address 0x801f51d2 */

void unnamed_function_1819(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0xb5];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x2cf) < '\0') {
    unnamed_function_14769(param1[0xb1]);
  }
  if (*(char *)((int)param1 + 0x2c3) < '\0') {
    unnamed_function_14769(param1[0xae]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F1820   WASM index 1820  Address 0x801f527f */

undefined4 * unnamed_function_1820(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2d8);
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
  memory_copy(0,0,0x2a8,param1 + 6,puVar1 + 6);
  if (*(char *)((int)param1 + 0x2cb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb0,param1[0xb0],param1[0xb1]);
  }
  else {
    puVar1[0xb2] = param1[0xb2];
    *(undefined8 *)(puVar1 + 0xb0) = *(undefined8 *)(param1 + 0xb0);
  }
  if (-1 < *(char *)((int)param1 + 0x2d7)) {
    puVar1[0xb5] = param1[0xb5];
    *(undefined8 *)(puVar1 + 0xb3) = *(undefined8 *)(param1 + 0xb3);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xb3,param1[0xb3],param1[0xb4]);
  return puVar1;
}



/* F1821   WASM index 1821  Address 0x801f538b */

void unnamed_function_1821(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2d7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2cc));
    }
    if (*(char *)(param1 + 0x2cb) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c0));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1822   WASM index 1822  Address 0x801f5441 */

undefined4 * unnamed_function_1822(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar6 = param1[1];
  puVar1[1] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  uVar3 = param1[3];
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = param1[2];
    iVar2 = export::_Znwm(uVar3 * 0xc);
    puVar1[4] = uVar3;
    puVar1[2] = iVar2;
    iVar6 = 0;
    do {
      param1_00 = (undefined8 *)(iVar6 + iVar2);
      puVar5 = (undefined8 *)(iVar6 + iVar4);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
        *param1_00 = *puVar5;
      }
      iVar6 = iVar6 + 0xc;
    } while (uVar3 * 0xc != iVar6);
    puVar1[3] = iVar6 / 0xc;
  }
  puVar1[5] = param1[5];
  iVar6 = param1[6];
  puVar1[6] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  return puVar1;
}



/* F1823   WASM index 1823  Address 0x801f554c */

void unnamed_function_1823(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = *(int *)(param1 + 8);
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (*(int *)(param1 + 0xc) != 0) {
        iVar3 = *(int *)(param1 + 0xc) * 0xc;
        do {
          if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 8);
      }
      *(int *)(param1 + 0xc) = (iVar2 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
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



/* F1824   WASM index 1824  Address 0x801f5675 */

void unnamed_function_1824(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  memory_copy(0,0,0x2a8,param2 + 2,param1 + 2);
  if (*(char *)((int)param2 + 0x2c3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0x57,*(undefined4 *)(param2 + 0x57),*(undefined4 *)((int)param2 + 700));
  }
  else {
    *(undefined4 *)(param1 + 0x58) = *(undefined4 *)(param2 + 0x58);
    param1[0x57] = param2[0x57];
  }
  if (*(char *)((int)param2 + 0x2cf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x2c4),*(undefined4 *)((int)param2 + 0x2c4),
               *(undefined4 *)(param2 + 0x59));
  }
  else {
    *(undefined4 *)((int)param1 + 0x2cc) = *(undefined4 *)((int)param2 + 0x2cc);
    *(undefined8 *)((int)param1 + 0x2c4) = *(undefined8 *)((int)param2 + 0x2c4);
  }
  *(undefined4 *)(param1 + 0x5a) = *(undefined4 *)(param2 + 0x5a);
  iVar1 = *(int *)((int)param2 + 0x2d4);
  *(int *)((int)param1 + 0x2d4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F1825   WASM index 1825  Address 0x801f5772 */

void unnamed_function_1825(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar2 = *(int *)(param1 + 0x14) * 0x2d8;
      do {
        unnamed_function_1819(iVar2 + iVar1 + -0x2d8);
        iVar2 = iVar2 + -0x2d8;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar1 - iVar2) / 0x2d8;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F1826   WASM index 1826  Address 0x801f57d1 */

undefined4 * unnamed_function_1826(undefined4 *param1)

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
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x27)) {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 7,param1[7],param1[8]);
  return puVar1;
}



/* F1827   WASM index 1827  Address 0x801f58aa */

void unnamed_function_1827(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
    }
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1828   WASM index 1828  Address 0x801f5996 */

int * unnamed_function_1828(int *param1,undefined8 *param2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  int *piVar28;
  int *piVar29;
  undefined4 uVar30;
  int *piVar31;
  undefined4 uVar32;
  int *piVar33;
  int *piVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  undefined4 *puVar38;
  undefined4 *puVar39;
  char *pcVar40;
  uint uVar41;
  int *piVar42;
  double dVar43;
  undefined1 (*pauVar44) [16];
  undefined8 *puVar45;
  int *piVar46;
  int iVar47;
  int param2_00;
  int *piVar48;
  int iVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  int iVar53;
  double dVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 uStack_10;
  char cStack_d;
  int *piStack_8;
  int *piStack_4;
  
  param1[2] = 0;
  param1[3] = 0;
  *(undefined8 *)param1 = *param2;
  *param2 = 0;
  piVar42 = param1 + 4;
  memory_copy(0,0,0x80,0x1794c0,piVar42);
  memory_copy(0,0,0x80,0x1794c0,param1 + 0x24);
  param1[0x48] = 0;
  param1[0x49] = 0;
  param1[0x46] = 0;
  param1[0x44] = 0;
  param1[0x45] = 0;
  *(undefined1 (*) [16])(param1 + 0x4a) = ZEXT816(0);
  *(undefined1 *)(param1 + 0x4e) = 0;
  piVar48 = param1 + 0x50;
  memory_copy(0,0,0x80,0x1794c0,piVar48);
  param1[0x72] = 0;
  param1[0x73] = 0;
  *(undefined1 *)(param1 + 0x70) = 0;
  unnamed_function_539(&iStack_120);
  piVar34 = (int *)param1[3];
  *(ulonglong *)(param1 + 2) = CONCAT44(piStack_11c,iStack_120);
  iStack_120 = 0;
  piStack_11c = (int *)0x0;
  if (piVar34 != (int *)0x0) {
    iVar49 = piVar34[1];
    piVar34[1] = iVar49 + -1;
    if (iVar49 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
      iVar49 = piVar34[2];
      if ((iVar49 == 0) || (piVar34[2] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar49 = piStack_11c[1], piStack_11c[1] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar49 = piVar34[2];
      if ((iVar49 == 0) || (piVar34[2] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (param1[2] + 0x14,0x1502dd);
  uVar11 = uRam00179598;
  uVar10 = uRam00179590;
  uVar9 = uRam001438db;
  uVar8 = uRam001438d7;
  uVar7 = uRam00140e97;
  uVar6 = uRam00140e93;
  uVar5 = uRam001374c3;
  uVar4 = uRam001374bf;
  piVar34 = (int *)*param1;
  if ((piVar34 != (int *)0x0) && (piVar34[1] != 0)) {
    piVar35 = param1 + 0x44;
    iVar36 = piVar34[1] * 0x2d8;
    iVar49 = *piVar34 + 0x2d0;
    do {
      piVar34 = (int *)0x1;
      dVar43 = *(double *)(iVar49 + -0x2a8);
      if ((ulonglong)((longlong)dVar43 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar43) {
          dVar43 = FLOOR(dVar43);
        }
        else {
          dVar43 = CEIL(dVar43);
        }
        dVar54 = dVar43 * 2.3283064365386963e-10;
        if (0.0 <= dVar54) {
          dVar54 = FLOOR(dVar54);
        }
        else {
          dVar54 = CEIL(dVar54);
        }
        dVar54 = (double)((ulonglong)ABS(dVar43 - dVar54 * 4294967296.0) |
                         (ulonglong)dVar43 & 0x8000000000000000);
        dVar43 = dVar54 + 4294967296.0;
        if (0.0 <= dVar54) {
          dVar43 = dVar54;
        }
        piVar34 = (int *)0x1;
        if (1 < (int)dVar43) {
          piVar34 = (int *)(int)dVar43;
        }
      }
      iVar37 = param1[2];
      uStack_108 = 0;
      uStack_100 = 0;
      uStack_f8 = 0;
      uStack_118 = 0;
      memory_fill(0,0xa4,0,&uStack_f4);
      iStack_120 = iVar49 + -0x2c0;
      uStack_110 = *(undefined8 *)(iVar49 + -0x2a0);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      iVar50 = (int)piVar34 * 3;
      piStack_11c = piVar34;
      unnamed_function_510(&uStack_f4,iVar50,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_e8,iVar50,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_dc,iVar50,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_d0,iVar50,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_c4,piVar34,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_b8,piVar34,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_ac,piVar34,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_a0,piVar34,&uStack_18);
      uStack_18 = uStack_18 & 0xffffffff00000000;
      unnamed_function_510(&uStack_94,piVar34,&uStack_18);
      piVar28 = (int *)export::_Znwm(0xf0);
      *piVar28 = 0x175754;
      piVar28[1] = 0;
      piVar28[2] = 0;
      memory_fill(0,0xa8,0,piVar28 + 0x12);
      iVar50 = iRam001e4880 + 1;
      auVar55._8_8_ = 0xfff0000000000000;
      auVar55._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar50;
      *(undefined1 (*) [16])(piVar28 + 0x1c) = auVar55;
      auVar56._8_8_ = 0xfff0000000000000;
      auVar56._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar28 + 0x18) = auVar56;
      auVar57._8_8_ = 0x7ff0000000000000;
      auVar57._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar28 + 0x14) = auVar57;
      piVar28[4] = iVar50;
      *(undefined1 (*) [16])(piVar28 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 0xd) = ZEXT816(0);
      piVar28[0x20] = 0;
      piVar28[0x21] = 0;
      *(undefined2 *)(piVar28 + 0x12) = 0;
      piVar28[0x11] = -1;
      *(undefined1 (*) [16])(piVar28 + 0x22) = ZEXT816(0);
      piVar28[0x29] = 0x7fffffff;
      piVar28[0x2a] = -1;
      piVar28[0x26] = 0;
      piVar28[0x27] = -0x40100000;
      *(undefined1 (*) [16])(piVar28 + 0x2b) = ZEXT816(0);
      piVar28[0x2f] = 0;
      piVar28[0x30] = 0x3f800000;
      *(undefined1 (*) [16])(piVar28 + 0x31) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 0x36) = ZEXT816(0);
      piVar28[0x35] = 0x3f800000;
      piVar28[0x3a] = 0x3f800000;
      *(undefined1 *)(piVar28 + 0x28) = 1;
      piVar46 = piVar28 + 4;
      piStack_8 = piVar46;
      piStack_4 = piVar28;
      piVar29 = (int *)export::_Znwm(0x90);
      *piVar29 = 0x175164;
      piVar29[1] = 0;
      piVar29[2] = 0;
      uVar30 = unnamed_function_686(piVar29 + 4,0,3,4,0);
      pauVar44 = (undefined1 (*) [16])piVar29[5];
      pauVar44[2] = auRam00179560;
      pauVar44[1] = auRam00179550;
      *pauVar44 = auRam00179540;
      piVar31 = (int *)export::_Znwm(0x90);
      *piVar31 = 0x175164;
      piVar31[1] = 0;
      piVar31[2] = 0;
      uVar32 = unnamed_function_686(piVar31 + 4,0,2,4,0);
      pauVar44 = (undefined1 (*) [16])piVar31[5];
      pauVar44[1] = auRam00179580;
      *pauVar44 = auRam00179570;
      piVar33 = (int *)export::_Znwm(0x90);
      *piVar33 = 0x175164;
      piVar33[1] = 0;
      piVar33[2] = 0;
      iVar50 = unnamed_function_686(piVar33 + 4,3,1,6,0);
      puVar45 = (undefined8 *)piVar33[5];
      *(undefined4 *)(puVar45 + 1) = uVar11;
      *puVar45 = uVar10;
      piVar29[1] = piVar29[1] + 1;
      uStack_10 = 0;
      uStack_18 = 0x6e6f697469736f70;
      cStack_d = '\b';
      uStack_128 = CONCAT44(piVar29,uVar30);
      uStack_20 = uVar30;
      piStack_1c = piVar29;
      unnamed_function_6758(piVar46,&uStack_18,&uStack_128);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      piVar31[1] = piVar31[1] + 1;
      uVar1 = uStack_18 >> 0x10;
      uStack_18 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x7675);
      cStack_d = '\x02';
      uStack_130 = CONCAT44(piVar31,uVar32);
      uStack_28 = uVar32;
      piStack_24 = piVar31;
      unnamed_function_6758(piVar46,&uStack_18,&uStack_130);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      piVar28[0xb] = iVar50;
      piVar46 = (int *)piVar28[0xc];
      piVar28[0xc] = (int)piVar33;
      piVar33[1] = piVar33[1] + 1;
      if ((piVar46 != (int *)0x0) && (iVar50 = piVar46[1], piVar46[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
        iVar50 = piVar46[2];
        if ((iVar50 == 0) || (piVar46[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
        }
      }
      puVar38 = (undefined4 *)export::_Znwm(0x90);
      *puVar38 = 0x175164;
      *(undefined8 *)(puVar38 + 1) = 0;
      uVar30 = unnamed_function_686(puVar38 + 4,0,3,piVar34,0);
      *(undefined8 *)(puVar38 + 0xb) = 0x1000088e8;
      piVar28 = uStack_88._4_4_;
      uStack_88 = CONCAT44(puVar38,uVar30);
      if ((piVar28 != (int *)0x0) && (iVar50 = piVar28[1], piVar28[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar50 = piVar28[2];
        if ((iVar50 == 0) || (piVar28[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      puVar38 = (undefined4 *)export::_Znwm(0x90);
      *puVar38 = 0x175164;
      *(undefined8 *)(puVar38 + 1) = 0;
      uVar30 = unnamed_function_686(puVar38 + 4,0,2,piVar34,0);
      *(undefined8 *)(puVar38 + 0xb) = 0x1000088e8;
      piVar28 = uStack_80._4_4_;
      uStack_80 = CONCAT44(puVar38,uVar30);
      if ((piVar28 != (int *)0x0) && (iVar50 = piVar28[1], piVar28[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar50 = piVar28[2];
        if ((iVar50 == 0) || (piVar28[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      puVar38 = (undefined4 *)export::_Znwm(0x90);
      *puVar38 = 0x175164;
      *(undefined8 *)(puVar38 + 1) = 0;
      uVar30 = unnamed_function_686(puVar38 + 4,0,3,piVar34,0);
      *(undefined8 *)(puVar38 + 0xb) = 0x1000088e8;
      piVar28 = uStack_78._4_4_;
      uStack_78 = CONCAT44(puVar38,uVar30);
      if ((piVar28 != (int *)0x0) && (iVar50 = piVar28[1], piVar28[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar50 = piVar28[2];
        if ((iVar50 == 0) || (piVar28[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar46 = (int *)export::_Znwm(0x90);
      *piVar46 = 0x175164;
      piVar46[1] = 0;
      piVar46[2] = 0;
      uStack_70 = unnamed_function_686(piVar46 + 4,0,4,piVar34,0);
      piVar28 = piStack_6c;
      piVar46[0xb] = 0x88e8;
      piVar46[0xc] = 1;
      if ((piStack_6c != (int *)0x0) &&
         (iVar50 = piStack_6c[1], piStack_6c[1] = iVar50 + -1, iVar50 == 0)) {
        iVar50 = *piStack_6c;
        piStack_6c = piVar46;
        (**(code **)((ulonglong)*(uint *)(iVar50 + 8) * 4))(piVar28);
        iVar50 = piVar28[2];
        if ((iVar50 == 0) || (piVar28[2] = iVar50 + -1, piVar46 = piStack_6c, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
          piVar46 = piStack_6c;
        }
      }
      piStack_6c = piVar46;
      puVar38 = (undefined4 *)export::_Znwm(0x90);
      *puVar38 = 0x175164;
      *(undefined8 *)(puVar38 + 1) = 0;
      uVar32 = unnamed_function_686(puVar38 + 4,0,1,piVar34,0);
      *(undefined8 *)(puVar38 + 0xb) = 0x1000088e8;
      uVar30 = auStack_68._4_4_;
      auStack_68._4_4_ = puVar38;
      auStack_68._0_4_ = uVar32;
      if (((int *)uVar30 != (int *)0x0) &&
         (iVar50 = *(int *)(uVar30 + 4), *(int *)(uVar30 + 4) = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar30 + 8) * 4))(uVar30);
        iVar50 = *(int *)(uVar30 + 8);
        if ((iVar50 == 0) || (*(int *)(uVar30 + 8) = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar30 + 0x10) * 4))(uVar30);
        }
      }
      piVar34 = piStack_8;
      uStack_30 = (undefined4)uStack_88;
      iStack_2c = (int)uStack_88._4_4_;
      uStack_18._4_4_ = (int *)((uint)(uStack_18 >> 0x20) & 0xffffff00);
      uStack_18 = CONCAT44(uStack_18._4_4_,0x736f5069);
      cStack_d = '\x04';
      if (uStack_88._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_88._4_4_ + 4) = *(int *)((int)uStack_88._4_4_ + 4) + 1;
      }
      uStack_138 = uStack_88;
      unnamed_function_6758(piStack_8,&uStack_18,&uStack_138);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      uStack_38 = (undefined4)uStack_80;
      iStack_34 = (int)uStack_80._4_4_;
      cStack_d = '\x05';
      uVar1 = uStack_18 >> 0x28;
      uStack_18._0_5_ = CONCAT14(uVar7,uVar6);
      uStack_18 = CONCAT35((int3)uVar1,(undefined5)uStack_18) & 0xffff00ffffffffff;
      if (uStack_80._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_80._4_4_ + 4) = *(int *)((int)uStack_80._4_4_ + 4) + 1;
      }
      uStack_140 = uStack_80;
      unnamed_function_6758(piVar34,&uStack_18,&uStack_140);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      uStack_40 = (undefined4)uStack_78;
      iStack_3c = (int)uStack_78._4_4_;
      uStack_18._4_4_ = (int *)((uint)(uStack_18 >> 0x20) & 0xffffff00);
      uStack_18 = CONCAT44(uStack_18._4_4_,0x746f5269);
      cStack_d = '\x04';
      if (uStack_78._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_78._4_4_ + 4) = *(int *)((int)uStack_78._4_4_ + 4) + 1;
      }
      uStack_148 = uStack_78;
      unnamed_function_6758(piVar34,&uStack_18,&uStack_148);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      uStack_48 = uStack_70;
      piStack_44 = piStack_6c;
      cStack_d = '\x06';
      uVar1 = uStack_18 >> 0x30;
      uStack_18._0_6_ = CONCAT24(uVar5,uVar4);
      uStack_18 = CONCAT26((short)uVar1,(undefined6)uStack_18) & 0xff00ffffffffffff;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_150 = CONCAT44(piStack_6c,uStack_70);
      unnamed_function_6758(piVar34,&uStack_18,&uStack_150);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      uStack_50 = auStack_68._0_4_;
      iStack_4c = auStack_68._4_4_;
      cStack_d = '\x06';
      uVar1 = uStack_18 >> 0x30;
      uStack_18._0_6_ = CONCAT24(uVar9,uVar8);
      uStack_18 = CONCAT26((short)uVar1,(undefined6)uStack_18) & 0xff00ffffffffffff;
      if (auStack_68._4_4_ != 0) {
        *(int *)(auStack_68._4_4_ + 4) = *(int *)(auStack_68._4_4_ + 4) + 1;
      }
      uStack_158 = auStack_68;
      unnamed_function_6758(piVar34,&uStack_18,&uStack_158);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      piVar34[0x25] = 0;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      piVar28 = piStack_5c;
      piStack_60 = piVar34;
      piStack_5c = piStack_4;
      if ((piVar28 != (int *)0x0) && (iVar50 = piVar28[1], piVar28[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar50 = piVar28[2];
        if ((iVar50 == 0) || (piVar28[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar34 = (int *)export::_Znwm(0x3b8);
      *piVar34 = 0x1758f8;
      piVar34[1] = 0;
      piVar34[2] = 0;
      piVar28 = piVar34 + 4;
      unnamed_function_689(piVar28,&piStack_8,iVar49);
      piVar46 = (int *)piVar34[6];
      if (piVar46 == (int *)0x0) {
        piVar34[5] = (int)piVar28;
        piVar34[1] = piVar34[1] + 1;
        piVar34[2] = piVar34[2] + 1;
        piVar34[6] = (int)piVar34;
code_r0x801f680e:
        iVar50 = piVar34[1];
        piVar34[1] = iVar50 + -1;
        if (iVar50 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
          iVar50 = piVar34[2];
          if ((iVar50 == 0) || (piVar34[2] = iVar50 + -1, iVar50 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
      }
      else if (piVar46[1] == -1) {
        piVar34[5] = (int)piVar28;
        piVar34[1] = piVar34[1] + 1;
        piVar34[2] = piVar34[2] + 1;
        piVar34[6] = (int)piVar34;
        iVar50 = piVar46[2];
        if ((iVar50 == 0) || (piVar46[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
        }
        goto code_r0x801f680e;
      }
      piVar46 = piStack_54;
      piStack_58 = piVar28;
      if ((piStack_54 != (int *)0x0) &&
         (iVar50 = piStack_54[1], piStack_54[1] = iVar50 + -1, iVar50 == 0)) {
        iVar50 = *piStack_54;
        piStack_54 = piVar34;
        (**(code **)((ulonglong)*(uint *)(iVar50 + 8) * 4))(piVar46);
        iVar50 = piVar46[2];
        if ((iVar50 == 0) || (piVar46[2] = iVar50 + -1, piVar34 = piStack_54, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
          piVar34 = piStack_54;
        }
      }
      piStack_54 = piVar34;
      piStack_58[0x7e] = 0;
      piStack_58[0x7f] = 0x40a77000;
      *(undefined1 *)((int)piStack_58 + 499) = 0;
      *(undefined1 *)(piStack_58 + 0x7c) = 0;
      uStack_18 = CONCAT44(piStack_54,piStack_58);
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      unnamed_function_6805(iVar37,&uStack_18);
      piVar34 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar50 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar50 = piVar34[2];
        if ((iVar50 == 0) || (piVar34[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      iVar50 = piVar33[1];
      piVar33[1] = iVar50 + -1;
      if (iVar50 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(piVar33);
        iVar50 = piVar33[2];
        if ((iVar50 == 0) || (piVar33[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
        }
      }
      iVar50 = piVar31[1];
      piVar31[1] = iVar50 + -1;
      if (iVar50 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
        iVar50 = piVar31[2];
        if ((iVar50 == 0) || (piVar31[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
        }
      }
      iVar50 = piVar29[1];
      piVar29[1] = iVar50 + -1;
      if (iVar50 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
        iVar50 = piVar29[2];
        if ((iVar50 == 0) || (piVar29[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      piVar34 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar50 = piStack_4[1], piStack_4[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar50 = piVar34[2];
        if ((iVar50 == 0) || (piVar34[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
      uVar27 = uStack_8c;
      uVar26 = uStack_94;
      uVar25 = uStack_98;
      uVar24 = uStack_a0;
      uVar23 = uStack_a4;
      uVar22 = uStack_ac;
      uVar21 = uStack_b0;
      uVar20 = uStack_b8;
      uVar19 = uStack_bc;
      uVar18 = uStack_c4;
      uVar17 = uStack_c8;
      uVar16 = uStack_d0;
      uVar15 = uStack_d4;
      uVar14 = uStack_dc;
      uVar32 = uStack_e0;
      uVar13 = uStack_e8;
      uVar30 = uStack_ec;
      uVar12 = uStack_f4;
      if (param1[0x45] == param1[0x46]) {
        iVar50 = param1[0x45];
        uVar41 = iVar50 + 1;
        if (0x13b13b1 < uVar41) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar51 = param1[0x46] << 1;
        if (uVar51 <= uVar41) {
          uVar51 = uVar41;
        }
        uVar41 = 0x13b13b1;
        if ((uint)param1[0x46] < 0x9d89d8) {
          uVar41 = uVar51;
        }
        if (uVar41 == 0) {
          iVar37 = 0;
        }
        else {
          if (0x13b13b1 < uVar41) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar37 = export::_Znwm(uVar41 * 0xd0);
        }
        iVar37 = iVar37 + iVar50 * 0xd0;
        pauVar44 = (undefined1 (*) [16])unnamed_function_1837(iVar37,&iStack_120);
        iVar52 = param1[0x45];
        iVar53 = iVar52 * -0xd0;
        iVar50 = *piVar35;
        if (iVar52 != 0) {
          iVar47 = iVar50 + iVar52 * 0xd0;
          param2_00 = iVar50;
          do {
            unnamed_function_1837(iVar53 + iVar37,param2_00);
            param2_00 = param2_00 + 0xd0;
            iVar53 = iVar53 + 0xd0;
          } while (iVar53 != 0);
          do {
            iVar37 = unnamed_function_1765(iVar50);
            iVar50 = iVar50 + 0xd0;
          } while (iVar37 + 0xd0 != iVar47);
          iVar50 = *piVar35;
        }
        *piVar35 = (int)(pauVar44 + iVar52 * -0xd);
        param1[0x46] = uVar41;
        param1[0x45] = (iVar52 * 0xd0 + 0xd0) / 0xd0;
        if (iVar50 != 0) {
          unnamed_function_14769(iVar50);
        }
      }
      else {
        pauVar44 = (undefined1 (*) [16])(param1[0x44] + param1[0x45] * 0xd0);
        pauVar44[2][8] = uStack_f8;
        *(undefined8 *)pauVar44[2] = uStack_100;
        auVar3._8_8_ = uStack_108;
        auVar3._0_8_ = uStack_110;
        pauVar44[1] = auVar3;
        auVar2._4_4_ = piStack_11c;
        auVar2._0_4_ = iStack_120;
        auVar2._8_4_ = uStack_118;
        auVar2._12_4_ = uStack_114;
        *pauVar44 = auVar2;
        uStack_f4 = 0;
        *(undefined8 *)(pauVar44[2] + 0xc) = uVar12;
        uStack_ec = 0;
        *(undefined4 *)(pauVar44[3] + 4) = uVar30;
        uStack_e8 = 0;
        *(undefined8 *)(pauVar44[3] + 8) = uVar13;
        uStack_e0 = 0;
        *(undefined4 *)pauVar44[4] = uVar32;
        uStack_dc = 0;
        *(undefined8 *)(pauVar44[4] + 4) = uVar14;
        uStack_d4 = 0;
        *(undefined4 *)(pauVar44[4] + 0xc) = uVar15;
        uStack_d0 = 0;
        *(undefined8 *)pauVar44[5] = uVar16;
        uStack_c8 = 0;
        *(undefined4 *)(pauVar44[5] + 8) = uVar17;
        uStack_c4 = 0;
        *(undefined8 *)(pauVar44[5] + 0xc) = uVar18;
        uStack_bc = 0;
        *(undefined4 *)(pauVar44[6] + 4) = uVar19;
        uStack_b8 = 0;
        *(undefined8 *)(pauVar44[6] + 8) = uVar20;
        uStack_b0 = 0;
        *(undefined4 *)pauVar44[7] = uVar21;
        uStack_ac = 0;
        *(undefined8 *)(pauVar44[7] + 4) = uVar22;
        uStack_a4 = 0;
        *(undefined4 *)(pauVar44[7] + 0xc) = uVar23;
        uStack_a0 = 0;
        *(undefined8 *)pauVar44[8] = uVar24;
        uStack_98 = 0;
        *(undefined4 *)(pauVar44[8] + 8) = uVar25;
        uStack_94 = 0;
        *(undefined8 *)(pauVar44[8] + 0xc) = uVar26;
        *(undefined8 *)(pauVar44[9] + 8) = uStack_88;
        uStack_8c = 0;
        *(undefined4 *)(pauVar44[9] + 4) = uVar27;
        uStack_88 = 0;
        *(undefined4 *)pauVar44[10] = (undefined4)uStack_80;
        *(int **)(pauVar44[10] + 4) = uStack_80._4_4_;
        uStack_80 = 0;
        *(undefined4 *)(pauVar44[10] + 8) = (undefined4)uStack_78;
        *(int **)(pauVar44[10] + 0xc) = uStack_78._4_4_;
        uStack_78 = 0;
        *(int **)(pauVar44[0xb] + 4) = piStack_6c;
        *(undefined4 *)pauVar44[0xb] = uStack_70;
        piStack_6c = (int *)0x0;
        uStack_70 = 0;
        *(undefined1 (*) [16])(pauVar44[0xb] + 8) = _auStack_68;
        _auStack_68 = ZEXT816(0);
        *(int **)(pauVar44[0xc] + 0xc) = piStack_54;
        *(int **)(pauVar44[0xc] + 8) = piStack_58;
        piStack_54 = (int *)0x0;
        piStack_58 = (int *)0x0;
      }
      param1[0x45] = ((int)pauVar44 + (0xd0 - param1[0x44])) / 0xd0;
      iVar49 = iVar49 + 0x2d8;
      unnamed_function_1765(&iStack_120);
      iVar36 = iVar36 + -0x2d8;
    } while (iVar36 != 0);
  }
  if ((char)param1[0x4e] == '\0') {
    piVar48 = (int *)0x1794c0;
  }
  memory_copy(0,0,0x80,piVar48,piVar42);
  memory_copy(0,0,0x80,piVar42,param1 + 0x24);
  *(undefined8 *)(param1 + 0x20) = *(undefined8 *)(param1 + 0x4c);
  *(undefined1 (*) [16])(param1 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x48);
  if (param1[0x45] != 0) {
    puVar38 = (undefined4 *)param1[0x44];
    puVar39 = puVar38 + param1[0x45] * 0x34;
    do {
      pcVar40 = (char *)*puVar38;
      if ((*pcVar40 == '\x01') && (0.0 < *(double *)(pcVar40 + 8))) {
        uVar41 = 1;
        do {
          if ((int)puVar38[1] <= (int)puVar38[2]) break;
          unnamed_function_1829(param1,puVar38);
          uVar1 = (ulonglong)uVar41;
          uVar41 = uVar41 + 1;
        } while ((double)uVar1 < *(double *)(pcVar40 + 8));
      }
      puVar38 = puVar38 + 0x34;
    } while (puVar38 != puVar39);
  }
  piVar42 = *(int **)((int)param2 + 4);
  if ((piVar42 != (int *)0x0) && (iVar49 = piVar42[1], piVar42[1] = iVar49 + -1, iVar49 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
    iVar49 = piVar42[2];
    if ((iVar49 == 0) || (piVar42[2] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
    }
  }
  return param1;
}



/* F1829   WASM index 1829  Address 0x801f6fc5 */

void unnamed_function_1829(int param1,int *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_58 [16];
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar4 = *param2;
  if ((*(char *)(iVar4 + 0x10) == '\x01') && (iVar5 = param2[2], iVar5 < param2[1])) {
    param2[2] = iVar5 + 1;
    dVar1 = unnamed_function_2003();
    dVar2 = unnamed_function_2003();
    dVar3 = unnamed_function_2003();
    dVar3 = unnamed_function_14694(dVar3);
    dVar13 = dVar1 + dVar1 + -1.0;
    dVar1 = dVar3 * dVar13 * *(double *)(iVar4 + 0x40) * 0.5;
    dVar14 = dVar2 * 3.141592653589793 + dVar2 * 3.141592653589793;
    dStack_30 = dVar1;
    dVar2 = unnamed_function_14698(dVar14);
    dVar14 = unnamed_function_14710(dVar14);
    dVar13 = 1.0 - dVar13 * dVar13;
    if (dVar13 <= 0.0) {
      dVar13 = 0.0;
    }
    dStack_40 = dVar3 * dVar2 * SQRT(dVar13) * SUB168(*(undefined1 (*) [16])(iVar4 + 0x30),0) * 0.5;
    dStack_38 = dVar3 * dVar14 * SQRT(dVar13) * SUB168(*(undefined1 (*) [16])(iVar4 + 0x30),8) * 0.5
    ;
    if (*(char *)(iVar4 + 0x2a) == '\x01') {
      unnamed_function_644(&dStack_40,param1 + 0x10);
      dVar1 = dStack_30;
    }
    iVar6 = param2[0xb];
    *(ulonglong *)(iVar6 + iVar5 * 0xc) = CONCAT44((float)dStack_38,(float)dStack_40);
    iVar8 = iVar5 * 3 + 2;
    *(float *)(iVar6 + iVar8 * 4) = (float)dVar1;
    dStack_48 = 0.0;
    auStack_58 = ZEXT816(0);
    if (*(char *)(iVar4 + 0xb0) == '\x01') {
      dStack_48 = *(double *)(iVar4 + 200);
      auStack_58._8_8_ = *(double *)(iVar4 + 0xc0);
      auStack_58._0_8_ = *(double *)(iVar4 + 0xb8);
      dVar1 = dStack_48 * dStack_48 +
              (double)auStack_58._0_8_ * (double)auStack_58._0_8_ +
              (double)auStack_58._8_8_ * (double)auStack_58._8_8_;
      if (1e-12 < dVar1) {
        dVar1 = 1.0 / SQRT(dVar1);
        dStack_48 = dStack_48 * dVar1;
        auStack_58._8_8_ = (double)auStack_58._8_8_ * dVar1;
        auStack_58._0_8_ = (double)auStack_58._0_8_ * dVar1;
      }
      dVar1 = *(double *)(iVar4 + 0xd0);
      if (0.0 < dVar1) {
        dVar2 = unnamed_function_2003();
        dVar7 = *(double *)(iVar4 + 0xd0);
        dVar3 = unnamed_function_2003();
        dVar13 = *(double *)(iVar4 + 0xd0);
        dVar14 = unnamed_function_2003();
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_8 = 0x3ff0000000000000;
        unnamed_function_4133
                  (auStack_20,(dVar2 * (dVar1 + dVar1) - dVar1) * 0.017453292519943295,
                   (dVar3 * (dVar7 + dVar7) - dVar7) * 0.017453292519943295,
                   (dVar14 * (dVar13 + dVar13) - dVar13) * 0.017453292519943295,2);
        unnamed_function_4128(auStack_58,auStack_20);
      }
      dVar1 = *(double *)(iVar4 + 0xd8);
      if (((dVar1 != 0.0) || (*(double *)(iVar4 + 0xe0) != 0.0)) ||
         (*(double *)(iVar4 + 0xe8) != 0.0)) {
        dVar2 = unnamed_function_2003();
        dVar7 = *(double *)(iVar4 + 0xe0);
        dVar3 = unnamed_function_2003();
        dVar13 = *(double *)(iVar4 + 0xe8);
        dVar14 = unnamed_function_2003();
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_8 = 0x3ff0000000000000;
        unnamed_function_4133
                  (auStack_20,(dVar2 * (dVar1 + dVar1) - dVar1) * 0.017453292519943295,
                   (dVar3 * (dVar7 + dVar7) - dVar7) * 0.017453292519943295,
                   (dVar14 * (dVar13 + dVar13) - dVar13) * 0.017453292519943295,2);
        unnamed_function_4128(auStack_58,auStack_20);
      }
    }
    else {
      dVar1 = unnamed_function_2003();
      dVar2 = unnamed_function_2003();
      dVar3 = dVar1 + dVar1 + -1.0;
      dVar2 = dVar2 * 3.141592653589793 + dVar2 * 3.141592653589793;
      dStack_48 = dVar3;
      dVar1 = unnamed_function_14710(dVar2);
      dVar3 = 1.0 - dVar3 * dVar3;
      if (dVar3 <= 0.0) {
        dVar3 = 0.0;
      }
      auStack_58._8_8_ = dVar1 * SQRT(dVar3);
      auStack_58._0_8_ = unnamed_function_14698(dVar2);
      auStack_58._0_8_ = (double)auStack_58._0_8_ * SQRT(dVar3);
    }
    dVar2 = *(double *)(iVar4 + 0x58);
    dVar3 = *(double *)(iVar4 + 0x60);
    dVar1 = unnamed_function_2003();
    dVar2 = dVar2 + dVar1 * (dVar3 - dVar2);
    dVar1 = dVar2;
    if (*(char *)(iVar4 + 0xf0) == '\0') {
      dVar1 = 0.01;
    }
    if (0.0001 <= ABS(dVar2)) {
      dVar1 = dVar2;
    }
    auStack_58._0_8_ = (double)auStack_58._0_8_ * dVar1;
    auStack_58._8_8_ = (double)auStack_58._8_8_ * dVar1;
    dStack_48 = dVar1 * dStack_48;
    if (*(char *)(iVar4 + 0x2a) == '\x01') {
      unnamed_function_644(auStack_58,param1 + 0x90);
    }
    iVar6 = param2[0xe];
    iVar9 = iVar5 * 0xc;
    *(float *)(iVar6 + iVar9) = (float)(double)auStack_58._0_8_;
    iVar10 = iVar5 * 3 + 1;
    iVar11 = iVar10 * 4;
    *(float *)(iVar6 + iVar11) = (float)(double)auStack_58._8_8_;
    *(float *)(iVar6 + iVar8 * 4) = (float)dStack_48;
    dVar2 = *(double *)(iVar4 + 0x48);
    dVar3 = *(double *)(iVar4 + 0x50);
    dVar1 = unnamed_function_2003();
    iVar6 = iVar5 * 4;
    dVar2 = dVar2 + dVar1 * (dVar3 - dVar2);
    fVar12 = 0.0001;
    if (7.006492321624085e-46 < dVar2) {
      fVar12 = (float)dVar2;
    }
    *(float *)(iVar6 + param2[0x1d]) = fVar12;
    *(float *)(param2[0x17] + iVar6) = (float)*(double *)(iVar4 + 0x90);
    *(undefined4 *)(param2[0x1a] + iVar6) = 0;
    *(undefined4 *)(param2[0x20] + iVar6) = 0;
    *(undefined4 *)(param2[0x23] + iVar6) = 0;
    if (*(char *)(iVar4 + 0x1b8) == '\x01') {
      dVar2 = *(double *)(iVar4 + 0x1c0);
      dVar1 = unnamed_function_2003();
      dVar3 = dVar2 * -0.5;
      *(float *)(param2[0x11] + iVar9) =
           (float)((dVar1 * (dVar2 * 0.5 - dVar3) + dVar3) * 0.017453292519943295);
      dVar2 = *(double *)(iVar4 + 0x1c8);
      dVar1 = unnamed_function_2003();
      dVar3 = dVar2 * -0.5;
      *(float *)(param2[0x11] + iVar11) =
           (float)((dVar1 * (dVar2 * 0.5 - dVar3) + dVar3) * 0.017453292519943295);
      dVar3 = *(double *)(iVar4 + 0x1d0);
      dVar2 = unnamed_function_2003();
      dVar1 = dVar3 * -0.5;
      dVar1 = dVar2 * (dVar3 * 0.5 - dVar1) + dVar1;
      iVar6 = param2[0x11];
    }
    else {
      iVar6 = param2[0x11];
      *(ulonglong *)(iVar6 + iVar9) =
           CONCAT44((float)(SUB168(*(undefined1 (*) [16])(iVar4 + 0x1d8),8) * 0.017453292519943295),
                    (float)(SUB168(*(undefined1 (*) [16])(iVar4 + 0x1d8),0) * 0.017453292519943295))
      ;
      dVar1 = *(double *)(iVar4 + 0x1e8);
    }
    *(float *)(iVar6 + iVar8 * 4) = (float)(dVar1 * 0.017453292519943295);
    dVar1 = *(double *)(iVar4 + 0x70);
    if (*(char *)(iVar4 + 0x88) == '\x01') {
      iVar6 = param2[0x14];
      *(ulonglong *)(iVar6 + iVar5 * 0xc) =
           CONCAT44((float)(*(double *)(iVar4 + 0x78) * 0.017453292519943295),
                    (float)(dVar1 * 0.017453292519943295));
      dVar1 = *(double *)(iVar4 + 0x80);
    }
    else {
      dVar2 = unnamed_function_2003();
      *(float *)(param2[0x14] + iVar5 * 0xc) =
           (float)((dVar2 * (dVar1 + dVar1) - dVar1) * 0.017453292519943295);
      dVar2 = *(double *)(iVar4 + 0x78);
      dVar1 = unnamed_function_2003();
      *(float *)(param2[0x14] + iVar10 * 4) =
           (float)((dVar1 * (dVar2 + dVar2) - dVar2) * 0.017453292519943295);
      dVar1 = *(double *)(iVar4 + 0x80);
      dVar2 = unnamed_function_2003();
      dVar1 = dVar2 * (dVar1 + dVar1) - dVar1;
      iVar6 = param2[0x14];
    }
    *(float *)(iVar6 + iVar8 * 4) = (float)(dVar1 * 0.017453292519943295);
  }
  return;
}



/* F1830   WASM index 1830  Address 0x801f775f */

void unnamed_function_1830(int param1,double param2,double param3,double param4)

{
  int iVar1;
  
  *(double *)(param1 + 0x130) = param4;
  *(double *)(param1 + 0x128) = param3;
  *(double *)(param1 + 0x120) = param2;
  iVar1 = param1 + 0x140;
  if (*(char *)(param1 + 0x138) == '\0') {
    iVar1 = 0x1794c0;
  }
  memory_copy(0,0,0x80,iVar1,param1 + 0x10);
  memory_copy(0,0,0x80,param1 + 0x10,param1 + 0x90);
  *(double *)(param1 + 0x80) = param4;
  *(double *)(param1 + 0x78) = param3;
  *(double *)(param1 + 0x70) = param2;
  return;
}



/* F1831   WASM index 1831  Address 0x801f77c2 */

void unnamed_function_1831(int param1,double param2,double param3,double param4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = param4 * param4 + param2 * param2 + param3 * param3;
  if (1e-12 <= dVar1) {
    dVar4 = 1.0 / SQRT(dVar1);
    dVar1 = param3 * dVar4;
    dVar5 = param2 * dVar4;
    dVar2 = dVar1 * 0.0 - dVar5;
    dVar4 = param4 * dVar4;
    dVar6 = dVar4 - dVar1 * 0.0;
    dVar7 = dVar5 * 0.0 + dVar4 * -0.0;
    dVar3 = dVar2 * dVar2 + dVar6 * dVar6 + dVar7 * dVar7;
    if (1e-12 <= dVar3) {
      *(undefined1 (*) [16])(param1 + 0x1a8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x198) = ZEXT816(0);
      *(double *)(param1 + 0x180) = dVar5;
      *(undefined1 *)(param1 + 0x138) = 1;
      *(double *)(param1 + 0x188) = dVar1;
      *(double *)(param1 + 400) = dVar4;
      *(undefined8 *)(param1 + 0x1b8) = 0x3ff0000000000000;
      *(undefined8 *)(param1 + 0x178) = 0;
      *(undefined8 *)(param1 + 0x158) = 0;
      dVar3 = 1.0 / SQRT(dVar3);
      dVar6 = dVar6 * dVar3;
      *(double *)(param1 + 0x140) = dVar6;
      dVar7 = dVar7 * dVar3;
      *(double *)(param1 + 0x148) = dVar7;
      dVar2 = dVar2 * dVar3;
      *(double *)(param1 + 0x150) = dVar2;
      *(double *)(param1 + 0x160) = dVar1 * dVar2 - dVar4 * dVar7;
      *(double *)(param1 + 0x168) = dVar4 * dVar6 - dVar5 * dVar2;
      *(double *)(param1 + 0x170) = dVar5 * dVar7 - dVar1 * dVar6;
      memory_copy(0,0,0x80,param1 + 0x140,param1 + 0x10);
      memory_copy(0,0,0x80,param1 + 0x140,param1 + 0x90);
      *(undefined8 *)(param1 + 0x80) = *(undefined8 *)(param1 + 0x130);
      *(undefined1 (*) [16])(param1 + 0x70) = *(undefined1 (*) [16])(param1 + 0x120);
    }
  }
  return;
}



/* F1832   WASM index 1832  Address 0x801f796b */

void unnamed_function_1832(int param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param1 + 0x1c0) == '\0') {
    *(undefined1 *)(param1 + 0x1c0) = 1;
    if (*(int *)(param1 + 0x114) != 0) {
      iVar1 = *(int *)(param1 + 0x110);
      iVar2 = *(int *)(param1 + 0x114) * 0xd0;
      uVar3 = iVar2 - 0xd0;
      uVar4 = uVar3 / 0xd0 + 1 & 7;
      iVar6 = iVar1;
      if (uVar4 != 0) {
        iVar5 = uVar4 * 0xd0;
        do {
          *(undefined8 *)(iVar6 + 0x10) = 0;
          iVar6 = iVar6 + 0xd0;
          iVar5 = iVar5 + -0xd0;
        } while (iVar5 != 0);
      }
      if (0x5af < uVar3) {
        do {
          *(undefined8 *)(iVar6 + 0x5c0) = 0;
          *(undefined8 *)(iVar6 + 0x4f0) = 0;
          *(undefined8 *)(iVar6 + 0x420) = 0;
          *(undefined8 *)(iVar6 + 0x350) = 0;
          *(undefined8 *)(iVar6 + 0x280) = 0;
          *(undefined8 *)(iVar6 + 0x1b0) = 0;
          *(undefined8 *)(iVar6 + 0xe0) = 0;
          *(undefined8 *)(iVar6 + 0x10) = 0;
          iVar6 = iVar6 + 0x680;
        } while (iVar6 != iVar1 + iVar2);
      }
    }
  }
  return;
}



/* F1833   WASM index 1833  Address 0x801f7a52 */

undefined4 unnamed_function_1833(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if (*(char *)(param1 + 0x1c0) == '\x01') {
    if (1.0 < *(double *)(param1 + 0x1c8)) {
      return 1;
    }
    uVar1 = 1;
    if (*(int *)(param1 + 0x114) != 0) {
      piVar2 = (int *)(*(int *)(param1 + 0x110) + 8);
      iVar3 = *(int *)(param1 + 0x114) * 0xd0;
      do {
        iVar3 = iVar3 + -0xd0;
        if (*piVar2 != 0) {
          return (uint)(*piVar2 == 0);
        }
        piVar2 = piVar2 + 0x34;
        uVar1 = 1;
      } while (iVar3 != 0);
    }
  }
  return uVar1;
}



/* F1834   WASM index 1834  Address 0x801f7aca */

undefined4 unnamed_function_1834(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x114) == 0) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(param1 + 0x110) + 8);
  iVar2 = *(int *)(param1 + 0x114) * 0xd0;
  do {
    iVar2 = iVar2 + -0xd0;
    if (*piVar1 != 0) {
      return (uint)(*piVar1 != 0);
    }
    piVar1 = piVar1 + 0x34;
  } while (iVar2 != 0);
  return 0;
}



/* F1835   WASM index 1835  Address 0x801f7b24 */

void unnamed_function_1835(int *param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *param1_00;
  byte *pbVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 auVar37 [16];
  int iVar38;
  uint uVar39;
  uint uVar40;
  undefined1 unaff_s2o [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar56 [12];
  undefined1 auVar55 [16];
  int iVar57;
  int iVar58;
  undefined1 auStack_100 [16];
  double dStack_f0;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  undefined1 auStack_c0 [128];
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  if (0.0 < param2) {
    if ((char)param1[0x70] == '\x01') {
      unaff_s2o._0_8_ = *(double *)(param1 + 0x72);
      *(double *)(param1 + 0x72) = param2 + unaff_s2o._0_8_;
    }
    auVar43._8_8_ = unaff_s2o._8_8_;
    auVar43._0_8_ = dRam001e1ac8;
    auVar56 = auVar43._4_12_;
    dRam001e1ac8 = param2 + dRam001e1ac8;
    if (param1[0x45] != 0) {
      iVar24 = param1[0x45] * 0xd0;
      piVar23 = (int *)param1[0x44];
      do {
        bVar2 = false;
        auVar43._0_8_ = *(double *)(piVar23 + 8);
        dVar32 = param2 + auVar43._0_8_;
        *(double *)(piVar23 + 8) = dVar32;
        if (0.015384615384615385 <= dVar32) {
          piVar23[8] = 0;
          piVar23[9] = 0;
          auVar41._8_8_ = auVar43._8_8_;
          auVar41._0_8_ = dVar32;
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = CONCAT31(0,0.1 < dVar32);
          dVar5 = 0.1;
          if (auVar42._0_4_ == 0) {
            dVar5 = dVar32;
          }
          iVar25 = *piVar23;
          cVar1 = *(char *)(iVar25 + 0x28);
          if ((cVar1 != '\x01') || ((*(byte *)(piVar23 + 10) & 1) == 0)) {
            auVar42._0_8_ = *(double *)(piVar23 + 6);
            auVar42._8_8_ = auVar43._8_8_;
            dVar32 = dVar5 * *(double *)(piVar23 + 4) + auVar42._0_8_;
            *(double *)(piVar23 + 6) = dVar32;
            if (1.0 <= dVar32) {
              do {
                if (piVar23[1] <= piVar23[2]) break;
                unnamed_function_1829(param1,piVar23);
                dVar32 = *(double *)(piVar23 + 6);
                auVar42._0_8_ = -1.0;
                *(double *)(piVar23 + 6) = dVar32 + -1.0;
              } while (1.0 <= dVar32 + -1.0);
              cVar1 = *(char *)(iVar25 + 0x28);
            }
            if (cVar1 != '\0') {
              *(undefined1 *)(piVar23 + 10) = 1;
            }
          }
          iVar26 = piVar23[0x14];
          iVar6 = piVar23[0x11];
          iVar7 = piVar23[0xe];
          iVar8 = piVar23[0xb];
          dStack_28 = *(double *)(iVar25 + 0xf8);
          dStack_20 = *(double *)(iVar25 + 0x100);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar42._8_8_;
          auVar43 = auVar3 << 0x40;
          if (dStack_28 == 0.0 && dStack_20 == 0.0) {
            dStack_18 = *(double *)(iVar25 + 0x108);
            if (dStack_18 != 0.0) goto code_r0x801f7d0b;
          }
          else {
            dStack_18 = *(double *)(iVar25 + 0x108);
code_r0x801f7d0b:
            bVar2 = true;
            if (*(char *)(iVar25 + 0x110) == '\0') {
              auVar43._0_4_ = 0x90;
              unnamed_function_644(&dStack_28,param1 + 0x24);
            }
          }
          iVar9 = piVar23[2];
          if (0 < iVar9) {
            iVar13 = 0;
            do {
              iVar15 = iVar13 * 4;
              while( true ) {
                pfVar11 = (float *)(piVar23[0x1a] + iVar15);
                auVar45._8_8_ = auVar43._8_8_;
                auVar45._0_8_ = (double)*pfVar11;
                *pfVar11 = (float)(dVar5 + auVar45._0_8_);
                if ((float)(dVar5 + auVar45._0_8_) < *(float *)(piVar23[0x1d] + iVar15)) break;
                iVar17 = iVar9 + -1;
                piVar23[2] = iVar17;
                iVar9 = iVar13;
                if (iVar13 != iVar17) {
                  iVar9 = piVar23[0xb];
                  iVar38 = iVar13 * 0xc;
                  iVar57 = iVar17 * 0xc;
                  *(undefined4 *)(iVar9 + iVar38) = *(undefined4 *)(iVar9 + iVar57);
                  iVar18 = piVar23[0xe];
                  *(undefined4 *)(iVar18 + iVar38) = *(undefined4 *)(iVar57 + iVar18);
                  iVar22 = piVar23[0x11];
                  *(undefined4 *)(iVar22 + iVar38) = *(undefined4 *)(iVar57 + iVar22);
                  iVar21 = piVar23[0x14];
                  *(undefined4 *)(iVar21 + iVar38) = *(undefined4 *)(iVar57 + iVar21);
                  iVar30 = iVar38 + 4;
                  iVar58 = iVar57 + 4;
                  *(undefined4 *)(iVar9 + iVar30) = *(undefined4 *)(iVar9 + iVar58);
                  *(undefined4 *)(iVar18 + iVar30) = *(undefined4 *)(iVar18 + iVar58);
                  *(undefined4 *)(iVar22 + iVar30) = *(undefined4 *)(iVar22 + iVar58);
                  *(undefined4 *)(iVar21 + iVar30) = *(undefined4 *)(iVar21 + iVar58);
                  iVar38 = iVar38 + 8;
                  iVar57 = iVar57 + 8;
                  *(undefined4 *)(iVar9 + iVar38) = *(undefined4 *)(iVar9 + iVar57);
                  *(undefined4 *)(iVar38 + iVar18) = *(undefined4 *)(iVar57 + iVar18);
                  *(undefined4 *)(iVar38 + iVar22) = *(undefined4 *)(iVar57 + iVar22);
                  *(undefined4 *)(iVar38 + iVar21) = *(undefined4 *)(iVar57 + iVar21);
                  iVar9 = iVar13 * 4;
                  iVar17 = iVar17 * 4;
                  *(undefined4 *)(piVar23[0x17] + iVar9) = *(undefined4 *)(piVar23[0x17] + iVar17);
                  *(undefined4 *)(piVar23[0x1a] + iVar9) = *(undefined4 *)(iVar17 + piVar23[0x1a]);
                  *(undefined4 *)(piVar23[0x1d] + iVar9) = *(undefined4 *)(iVar17 + piVar23[0x1d]);
                  *(undefined4 *)(piVar23[0x20] + iVar9) = *(undefined4 *)(iVar17 + piVar23[0x20]);
                  *(undefined4 *)(iVar9 + piVar23[0x23]) = *(undefined4 *)(iVar17 + piVar23[0x23]);
                  iVar9 = piVar23[2];
                }
                auVar4._12_4_ = 0;
                auVar4._0_12_ = auVar45._4_12_;
                auVar43 = auVar4 << 0x20;
                if (iVar9 <= iVar13) goto code_r0x801f8389;
              }
              if (bVar2) {
                puVar20 = (undefined8 *)(iVar7 + iVar13 * 0xc);
                *(float *)(puVar20 + 1) =
                     (float)(dStack_18 * dVar5 + (double)*(float *)(puVar20 + 1));
                dVar32 = dStack_20 * dVar5 + (double)(float)((ulonglong)*puVar20 >> 0x20);
                auVar44._8_8_ = dVar32;
                auVar44._0_8_ = dVar32;
                auVar45._4_12_ = auVar44._4_12_;
                auVar45._0_4_ = (float)dVar32;
                uVar33 = CONCAT44(auVar45._0_4_,(float)(dStack_28 * dVar5 + (double)(float)*puVar20)
                                 );
                *puVar20 = uVar33;
              }
              if (0.0 < *(double *)(iVar25 + 0x68)) {
                dVar32 = 0.0;
                dVar35 = 1.0 - *(double *)(iVar25 + 0x68) * dVar5;
                if ((0.0 <= dVar35) && (dVar32 = dVar35, 1.0 < dVar35)) {
                  dVar32 = 1.0;
                }
                puVar20 = (undefined8 *)(iVar7 + iVar13 * 0xc);
                *(float *)(puVar20 + 1) = (float)(dVar32 * (double)*(float *)(puVar20 + 1));
                dVar35 = dVar32 * (double)(float)((ulonglong)*puVar20 >> 0x20);
                auVar46._8_8_ = dVar35;
                auVar46._0_8_ = dVar35;
                auVar45._4_12_ = auVar46._4_12_;
                auVar45._0_4_ = (float)dVar35;
                uVar33 = CONCAT44(auVar45._0_4_,(float)(dVar32 * (double)(float)*puVar20));
                *puVar20 = uVar33;
              }
              iVar9 = iVar13 * 0xc;
              pfVar12 = (float *)(iVar8 + iVar9);
              auVar48._8_8_ = auVar45._8_8_;
              *pfVar12 = (float)((double)*(float *)(iVar9 + iVar7) * dVar5 + (double)*pfVar12);
              iVar17 = (iVar13 * 3 + 1) * 4;
              *(float *)(iVar8 + iVar17) =
                   (float)((double)*(float *)(iVar7 + iVar17) * dVar5 +
                          (double)*(float *)(iVar8 + iVar17));
              iVar18 = (iVar13 * 3 + 2) * 4;
              pfVar10 = (float *)(iVar8 + iVar18);
              auVar48._0_8_ = (double)*pfVar10;
              *pfVar10 = (float)((double)*(float *)(iVar7 + iVar18) * dVar5 + auVar48._0_8_);
              if (*(char *)(iVar25 + 0x228) == '\x01') {
                dVar32 = *(double *)(iVar25 + 0x240);
                dVar34 = *(double *)(iVar25 + 0x230);
                dVar36 = *(double *)(iVar25 + 0x238);
                auVar48._0_8_ = dVar36 * dVar36;
                dVar35 = dVar32 * dVar32 + dVar34 * dVar34 + auVar48._0_8_;
                if (1e-12 < dVar35) {
                  dStack_40 = 1.0 / SQRT(dVar35);
                  dStack_30 = dVar32 * dStack_40;
                  dStack_38 = dVar36 * dStack_40;
                  dStack_40 = dVar34 * dStack_40;
                  memory_copy(0,0,0x80,0x1794c0,auStack_c0);
                  unnamed_function_4146
                            (auStack_c0,&dStack_40,
                             *(double *)(iVar25 + 0x250) * (double)*pfVar11 * 0.017453292519943295);
                  *(undefined1 (*) [16])((uint)&dStack_e0 | 8) = ZEXT816(0);
                  dStack_e0 = *(double *)(iVar25 + 0x248);
                  unnamed_function_644(&dStack_e0,auStack_c0);
                  *pfVar10 = (float)(dStack_d0 * dVar5 + (double)*pfVar10);
                  dVar32 = dStack_d8 * dVar5 +
                           (double)(float)((ulonglong)*(undefined8 *)pfVar12 >> 0x20);
                  auVar47._8_8_ = dVar32;
                  auVar47._0_8_ = dVar32;
                  auVar48._4_12_ = auVar47._4_12_;
                  auVar48._0_4_ = (float)dVar32;
                  uVar33 = CONCAT44(auVar48._0_4_,
                                    (float)(dStack_e0 * dVar5 +
                                           (double)(float)*(undefined8 *)pfVar12));
                  *(undefined8 *)pfVar12 = uVar33;
                }
              }
              auVar43._8_8_ = auVar48._8_8_;
              *(float *)(iVar9 + iVar6) =
                   (float)((double)*(float *)(iVar9 + iVar26) * dVar5 +
                          (double)*(float *)(iVar9 + iVar6));
              *(float *)(iVar17 + iVar6) =
                   (float)((double)*(float *)(iVar17 + iVar26) * dVar5 +
                          (double)*(float *)(iVar17 + iVar6));
              auVar43._0_8_ = (double)*(float *)(iVar18 + iVar6);
              *(float *)(iVar18 + iVar6) =
                   (float)((double)*(float *)(iVar18 + iVar26) * dVar5 + auVar43._0_8_);
              if (*(char *)(iVar25 + 0x89) == '\x01') {
                dVar32 = 0.0;
                auVar49._4_12_ = auVar43._4_12_;
                auVar49._0_4_ = iVar15;
                dVar35 = (double)*(float *)(piVar23[0x1a] + iVar15) /
                         (double)*(float *)(piVar23[0x1d] + iVar15);
                if ((0.0 <= dVar35) && (dVar32 = dVar35, 1.0 < dVar35)) {
                  dVar32 = 1.0;
                }
                dVar35 = *(double *)(iVar25 + 0xa8);
                if (dVar35 == 1.0) {
                  dVar32 = dVar32 * dVar32;
                }
                else if (dVar35 == 2.0) {
                  dVar32 = 1.0 - dVar32;
                  auVar49._8_8_ = auVar43._8_8_;
                  auVar49._0_8_ = dVar32;
                  dVar32 = 1.0 - dVar32 * dVar32;
                }
                else if (dVar35 == 3.0) {
                  if (dVar32 < 0.5) {
                    auVar49._8_8_ = auVar43._8_8_;
                    auVar49._0_8_ = dVar32;
                    dVar32 = dVar32 * (dVar32 + dVar32);
                  }
                  else {
                    auVar49._8_8_ = auVar43._8_8_;
                    auVar49._0_8_ = dVar32;
                    dVar32 = 2.0 - (dVar32 + dVar32);
                    dVar32 = dVar32 * dVar32 * -0.5 + 1.0;
                  }
                }
                else if (dVar35 == 4.0) {
                  auVar49._8_8_ = auVar43._8_8_;
                  auVar49._0_8_ = 0x4018000000000000;
                  dVar35 = unnamed_function_14710(dVar32 * 6.0);
                  dVar32 = ABS((1.0 - dVar32) * dVar35);
                }
                auVar43._8_8_ = auVar49._8_8_;
                if (dVar32 < 0.5) {
                  dVar35 = *(double *)(iVar25 + 0x90);
                  dVar32 = (*(double *)(iVar25 + 0x98) - dVar35) * (dVar32 + dVar32) + dVar35;
                }
                else {
                  dVar35 = *(double *)(iVar25 + 0x98);
                  dVar32 = (*(double *)(iVar25 + 0xa0) - dVar35) * (dVar32 + -0.5 + dVar32 + -0.5) +
                           dVar35;
                }
                auVar43._0_8_ = dVar35;
                *(float *)(piVar23[0x17] + iVar15) = (float)dVar32;
              }
              iVar13 = iVar13 + 1;
              iVar9 = piVar23[2];
            } while (iVar13 < iVar9);
          }
code_r0x801f8389:
          if (*(char *)(iVar25 + 0x1f1) == '\x01') {
            dVar32 = 0.0;
            dVar35 = 0.0;
            dVar34 = *(double *)(iVar25 + 0x1f8);
            if ((ulonglong)((longlong)dVar34 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar34) {
                dVar34 = FLOOR(dVar34);
              }
              else {
                dVar34 = CEIL(dVar34);
              }
              auVar50._8_8_ = auVar43._8_8_;
              dVar35 = dVar34 * 2.3283064365386963e-10;
              if (0.0 <= dVar35) {
                dVar35 = FLOOR(dVar35);
              }
              else {
                dVar35 = CEIL(dVar35);
              }
              dVar35 = ABS(dVar34 - dVar35 * 4294967296.0);
              uVar39 = (uint)((ulonglong)dVar35 >> 0x20) |
                       (uint)((ulonglong)dVar34 >> 0x20) & 0x80000000;
              uVar29 = SUB84(dVar35,0);
              dVar35 = (double)CONCAT44(uVar39,uVar29);
              auVar50._0_8_ = dVar35;
              auVar43._4_12_ = auVar50._4_12_;
              auVar43._0_4_ = CONCAT31(0,dVar35 < 0.0);
              dVar34 = (double)CONCAT44(uVar39,uVar29) + 4294967296.0;
              if (auVar43._0_4_ == 0) {
                dVar34 = dVar35;
              }
              dVar35 = (double)(int)dVar34;
            }
            dVar34 = *(double *)(iVar25 + 0x200);
            if ((ulonglong)((longlong)dVar34 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar34) {
                dVar34 = FLOOR(dVar34);
              }
              else {
                dVar34 = CEIL(dVar34);
              }
              auVar51._8_8_ = auVar43._8_8_;
              dVar32 = dVar34 * 2.3283064365386963e-10;
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar32 = ABS(dVar34 - dVar32 * 4294967296.0);
              uVar39 = (uint)((ulonglong)dVar32 >> 0x20) |
                       (uint)((ulonglong)dVar34 >> 0x20) & 0x80000000;
              uVar29 = SUB84(dVar32,0);
              dVar32 = (double)CONCAT44(uVar39,uVar29);
              auVar51._0_8_ = dVar32;
              auVar43._4_12_ = auVar51._4_12_;
              auVar43._0_4_ = CONCAT31(0,dVar32 < 0.0);
              dVar34 = (double)CONCAT44(uVar39,uVar29) + 4294967296.0;
              if (auVar43._0_4_ == 0) {
                dVar34 = dVar32;
              }
              dVar32 = (double)(int)dVar34;
            }
            dVar36 = *(double *)(iVar25 + 0x208);
            dVar34 = 1.0 / dVar36;
            auVar52._8_8_ = auVar43._8_8_;
            auVar52._0_8_ = dVar36;
            auVar43._4_12_ = auVar52._4_12_;
            auVar43._0_4_ = CONCAT31(0,0.0 < dVar36);
            if (auVar43._0_4_ == 0) {
              dVar34 = 0.0;
            }
            if ((0.0 < dVar34) && (0 < iVar9)) {
              dVar35 = dVar35 * dVar32;
              auVar53._8_8_ = auVar52._8_8_;
              auVar53._0_8_ = dVar35;
              auVar43._4_12_ = auVar53._4_12_;
              auVar43._0_4_ = CONCAT31(0,1.0 < dVar35);
              if (auVar43._0_4_ == 0) {
                dVar35 = 1.0;
              }
              iVar26 = piVar23[0x23];
              iVar25 = 0;
              do {
                pfVar11 = (float *)(iVar26 + iVar25 * 4);
                auVar43._0_8_ = (double)*pfVar11;
                *pfVar11 = (float)(dVar5 + auVar43._0_8_);
                dVar32 = (double)(float)(dVar5 + auVar43._0_8_);
                if (dVar34 <= dVar32) {
                  pfVar12 = (float *)(piVar23[0x20] + iVar25 * 4);
                  do {
                    *pfVar11 = (float)(dVar32 - dVar34);
                    auVar43._0_8_ = dVar35;
                    dVar32 = unnamed_function_14700((double)*pfVar12 + 1.0,dVar35);
                    *pfVar12 = (float)dVar32;
                    dVar32 = (double)*pfVar11;
                  } while (dVar34 <= dVar32);
                }
                iVar25 = iVar25 + 1;
              } while (iVar25 != iVar9);
            }
          }
          auVar56 = auVar43._4_12_;
          iVar25 = 0;
          iVar26 = 0;
          iVar6 = piVar23[2];
          if (iVar6 < 1) {
            *(int *)(piVar23[0x30] + 0x94) = iVar6;
            *(undefined1 *)(piVar23[0x32] + 0x1f0) = 0;
            if (iVar6 == 0) goto code_r0x801f88e8;
          }
          else {
            iVar13 = *(int *)(piVar23[0x2e] + 4);
            pauVar14 = *(undefined1 (**) [16])(piVar23[0x2c] + 4);
            iVar15 = *(int *)(piVar23[0x2a] + 4);
            puVar16 = *(undefined4 **)(piVar23[0x28] + 4);
            iVar17 = *(int *)(piVar23[0x26] + 4);
            iVar18 = *piVar23;
            iVar9 = 0;
            iVar8 = 2;
            iVar7 = iVar6;
            do {
              if (*(char *)(iVar18 + 0x2a) == '\x01') {
                puVar19 = (undefined4 *)(iVar25 + iVar17);
                puVar28 = (undefined4 *)(piVar23[0xb] + iVar25);
                *puVar19 = *puVar28;
                puVar19[1] = puVar28[1];
                puVar19[2] = puVar28[2];
                iVar22 = iVar26 * 3 + 2;
                iVar21 = iVar26 * 3 + 1;
              }
              else {
                uVar33 = *(undefined8 *)(piVar23[0xb] + iVar25);
                auStack_100._8_8_ = (double)(float)((ulonglong)uVar33 >> 0x20);
                auStack_100._0_8_ = (double)(float)uVar33;
                dStack_f0 = (double)*(float *)((undefined8 *)(piVar23[0xb] + iVar25) + 1);
                unnamed_function_644(auStack_100,param1 + 4);
                puVar20 = (undefined8 *)(iVar25 + iVar17);
                *(float *)(puVar20 + 1) = (float)dStack_f0;
                *puVar20 = CONCAT44((float)auStack_100._8_8_,(float)auStack_100._0_8_);
                iVar21 = iVar8 + -1;
                iVar22 = iVar8;
              }
              uVar29 = *(undefined4 *)(piVar23[0x17] + iVar9);
              puVar16[1] = uVar29;
              *puVar16 = uVar29;
              iVar30 = piVar23[0x11];
              *(undefined4 *)(iVar25 + iVar15) = *(undefined4 *)(iVar30 + iVar25);
              *(undefined4 *)(iVar15 + iVar21 * 4) = *(undefined4 *)(iVar30 + iVar21 * 4);
              *(undefined4 *)(iVar15 + iVar22 * 4) = *(undefined4 *)(iVar22 * 4 + iVar30);
              dVar32 = (double)*(float *)(piVar23[0x1a] + iVar9) /
                       (double)*(float *)(piVar23[0x1d] + iVar9);
              if (0.25 < dVar32) {
                if (dVar32 <= 0.5) {
                  dVar32 = dVar32 + -0.25;
                  iVar22 = 1;
                }
                else if (dVar32 <= 0.75) {
                  dVar32 = dVar32 + -0.5;
                  iVar22 = 2;
                }
                else {
                  dVar32 = dVar32 + -0.75;
                  iVar22 = 3;
                }
              }
              else {
                iVar22 = 0;
              }
              dVar5 = 0.0;
              dVar32 = dVar32 * 4.0;
              if ((0.0 <= dVar32) && (dVar5 = dVar32, 1.0 < dVar32)) {
                dVar5 = 1.0;
              }
              pauVar31 = (undefined1 (*) [16])(iVar18 + 0x118 + iVar22 * 0x20);
              dVar32 = SUB168(*pauVar31,0);
              dVar35 = SUB168(*pauVar31,8);
              auVar37._0_4_ = (float)((SUB168(pauVar31[2],0) - dVar32) * dVar5 + dVar32);
              auVar37._4_4_ = (float)((SUB168(pauVar31[2],8) - dVar35) * dVar5 + dVar35);
              dVar32 = SUB168(pauVar31[1],0);
              dVar35 = SUB168(pauVar31[1],8);
              auVar54._8_8_ = (SUB168(pauVar31[3],8) - dVar35) * dVar5 + dVar35;
              auVar37._8_4_ = (float)((SUB168(pauVar31[3],0) - dVar32) * dVar5 + dVar32);
              auVar54._0_8_ = auVar54._8_8_;
              auVar56 = auVar54._4_12_;
              auVar37._12_4_ = (float)auVar54._8_8_;
              *pauVar14 = auVar37;
              *(undefined4 *)(iVar9 + iVar13) = *(undefined4 *)(piVar23[0x20] + iVar9);
              pauVar14 = pauVar14 + 1;
              puVar16 = puVar16 + 2;
              iVar9 = iVar9 + 4;
              iVar8 = iVar8 + 3;
              iVar25 = iVar25 + 0xc;
              iVar26 = iVar26 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            *(int *)(piVar23[0x30] + 0x94) = iVar6;
            *(undefined1 *)(piVar23[0x32] + 0x1f0) = 1;
          }
          *(int *)(piVar23[0x26] + 0x24) = *(int *)(piVar23[0x26] + 0x24) + 1;
          *(int *)(piVar23[0x28] + 0x24) = *(int *)(piVar23[0x28] + 0x24) + 1;
          *(int *)(piVar23[0x2a] + 0x24) = *(int *)(piVar23[0x2a] + 0x24) + 1;
          *(int *)(piVar23[0x2c] + 0x24) = *(int *)(piVar23[0x2c] + 0x24) + 1;
          auVar43._4_12_ = auVar56;
          auVar43._0_4_ = 1;
          *(int *)(piVar23[0x2e] + 0x24) = *(int *)(piVar23[0x2e] + 0x24) + 1;
        }
code_r0x801f88e8:
        auVar56 = auVar43._4_12_;
        piVar23 = piVar23 + 0x34;
        iVar24 = iVar24 + -0xd0;
      } while (iVar24 != 0);
    }
    piVar23 = (int *)*param1;
    if ((piVar23 != (int *)0x0) && (piVar23[1] != 0)) {
      iVar24 = *piVar23;
      auVar55._4_12_ = auVar56;
      auVar55._0_4_ = 0x2d8;
      iVar25 = iVar24 + piVar23[1] * 0x2d8;
      do {
        iVar26 = *(int *)(iVar24 + 0x2d0);
        if (iVar26 != 0) {
          bVar2 = false;
          uStack_8 = 0;
          uStack_10 = 0x64656d6954726666;
          cStack_5 = '\b';
          iVar6 = unnamed_function_172(iVar26 + 0xd4,&uStack_10);
          if (iVar6 != 0) {
            bVar2 = *(double *)(iVar6 + 0x18) != 0.0;
          }
          if (cStack_5 < '\0') {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if ((bVar2) && (piVar23 = *(int **)(iVar26 + 0x1b4), piVar23 != (int *)0x0)) {
            do {
              while( true ) {
                uVar39 = (uint)*(char *)((int)piVar23 + 0x1b);
                param1_00 = (int *)piVar23[4];
                if (-1 < (int)uVar39) {
                  param1_00 = piVar23 + 4;
                }
                uVar40 = piVar23[5];
                if (-1 < (int)uVar39) {
                  uVar40 = uVar39;
                }
                auVar55._0_4_ = uVar40;
                if (4 < uVar40) {
                  auVar55._0_4_ = 5;
                }
                iVar6 = unnamed_function_14743(param1_00,0x14363f,auVar55._0_4_);
                dVar32 = dRam001e1ac8;
                if (iVar6 != 0) break;
                if (uVar40 == 5) {
                  if (piVar23 != (int *)(iVar26 + 0x1b4)) {
                    pbVar27 = (byte *)piVar23[7];
                    *(double *)(pbVar27 + 8) = dRam001e1ac8;
                    if ((*pbVar27 & 0xfe) == 2) {
                      *(int *)(pbVar27 + 0x88) = (int)dVar32;
                    }
                  }
                  goto code_r0x801f8a51;
                }
                if (4 < uVar40) goto code_r0x801f8a04;
code_r0x801f8a46:
                piVar23 = (int *)piVar23[1];
                if (piVar23 == (int *)0x0) goto code_r0x801f8a51;
              }
              if (iVar6 < 1) goto code_r0x801f8a46;
code_r0x801f8a04:
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
          }
        }
code_r0x801f8a51:
        iVar24 = iVar24 + 0x2d8;
      } while (iVar24 != iVar25);
    }
  }
  return;
}



/* F1836   WASM index 1836  Address 0x801f8a6a */

void unnamed_function_1836(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  int iVar5;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar3 = *(int *)(param1 + 0x110);
  iVar5 = iVar3;
  if (*(int *)(param1 + 0x114) != 0) {
    iVar5 = *(int *)(param1 + 0x114) * 0xd0;
    puVar4 = (undefined4 *)(iVar3 + 0xc0);
    do {
      param1_00 = *(undefined4 *)(param1 + 8);
      uStack_8 = puVar4[2];
      piStack_4 = (int *)puVar4[3];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_6808(param1_00,&uStack_8);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_6765(*puVar4);
      puVar4 = puVar4 + 0x34;
      iVar5 = iVar5 + -0xd0;
    } while (iVar5 != 0);
    iVar3 = *(int *)(param1 + 0x110);
    iVar5 = iVar3;
    if (*(int *)(param1 + 0x114) != 0) {
      iVar5 = *(int *)(param1 + 0x114) * 0xd0 + iVar3;
      do {
        iVar5 = iVar5 + -0xd0;
        iVar2 = unnamed_function_1765(iVar5);
      } while (iVar3 != iVar2);
      iVar5 = *(int *)(param1 + 0x110);
    }
  }
  *(int *)(param1 + 0x114) = (iVar3 - iVar5) / 0xd0;
  iVar5 = *(int *)(*(int *)(param1 + 8) + 0x20);
  if (iVar5 != 0) {
    unnamed_function_6806(iVar5,*(int *)(param1 + 8));
  }
  return;
}



/* F1837   WASM index 1837  Address 0x801f8bbd */

undefined1 (*) [16] unnamed_function_1837(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  param1[2][8] = param2[2][8];
  *(undefined8 *)param1[2] = *(undefined8 *)param2[2];
  param1[1] = param2[1];
  *param1 = *param2;
  uVar2 = *(undefined8 *)(param2[2] + 0xc);
  *(undefined8 *)(param2[2] + 0xc) = 0;
  *(undefined8 *)(param1[2] + 0xc) = uVar2;
  uVar1 = *(undefined4 *)(param2[3] + 4);
  *(undefined4 *)(param2[3] + 4) = 0;
  *(undefined4 *)(param1[3] + 4) = uVar1;
  uVar2 = *(undefined8 *)(param2[3] + 8);
  *(undefined8 *)(param2[3] + 8) = 0;
  *(undefined8 *)(param1[3] + 8) = uVar2;
  uVar1 = *(undefined4 *)param2[4];
  *(undefined4 *)param2[4] = 0;
  *(undefined4 *)param1[4] = uVar1;
  uVar2 = *(undefined8 *)(param2[4] + 4);
  *(undefined8 *)(param2[4] + 4) = 0;
  *(undefined8 *)(param1[4] + 4) = uVar2;
  uVar1 = *(undefined4 *)(param2[4] + 0xc);
  *(undefined4 *)(param2[4] + 0xc) = 0;
  *(undefined4 *)(param1[4] + 0xc) = uVar1;
  uVar2 = *(undefined8 *)param2[5];
  *(undefined8 *)param2[5] = 0;
  *(undefined8 *)param1[5] = uVar2;
  uVar1 = *(undefined4 *)(param2[5] + 8);
  *(undefined4 *)(param2[5] + 8) = 0;
  *(undefined4 *)(param1[5] + 8) = uVar1;
  uVar2 = *(undefined8 *)(param2[5] + 0xc);
  *(undefined8 *)(param2[5] + 0xc) = 0;
  *(undefined8 *)(param1[5] + 0xc) = uVar2;
  uVar1 = *(undefined4 *)(param2[6] + 4);
  *(undefined4 *)(param2[6] + 4) = 0;
  *(undefined4 *)(param1[6] + 4) = uVar1;
  uVar2 = *(undefined8 *)(param2[6] + 8);
  *(undefined8 *)(param2[6] + 8) = 0;
  *(undefined8 *)(param1[6] + 8) = uVar2;
  uVar1 = *(undefined4 *)param2[7];
  *(undefined4 *)param2[7] = 0;
  *(undefined4 *)param1[7] = uVar1;
  uVar2 = *(undefined8 *)(param2[7] + 4);
  *(undefined8 *)(param2[7] + 4) = 0;
  *(undefined8 *)(param1[7] + 4) = uVar2;
  uVar1 = *(undefined4 *)(param2[7] + 0xc);
  *(undefined4 *)(param2[7] + 0xc) = 0;
  *(undefined4 *)(param1[7] + 0xc) = uVar1;
  uVar2 = *(undefined8 *)param2[8];
  *(undefined8 *)param2[8] = 0;
  *(undefined8 *)param1[8] = uVar2;
  uVar1 = *(undefined4 *)(param2[8] + 8);
  *(undefined4 *)(param2[8] + 8) = 0;
  *(undefined4 *)(param1[8] + 8) = uVar1;
  uVar2 = *(undefined8 *)(param2[8] + 0xc);
  *(undefined8 *)(param2[8] + 0xc) = 0;
  *(undefined8 *)(param1[8] + 0xc) = uVar2;
  uVar1 = *(undefined4 *)(param2[9] + 4);
  *(undefined4 *)(param2[9] + 4) = 0;
  *(undefined8 *)(param1[9] + 8) = *(undefined8 *)(param2[9] + 8);
  *(undefined4 *)(param1[9] + 4) = uVar1;
  *(undefined8 *)(param2[9] + 8) = 0;
  *(undefined4 *)param1[10] = *(undefined4 *)param2[10];
  *(undefined4 *)(param1[10] + 4) = *(undefined4 *)(param2[10] + 4);
  *(undefined8 *)param2[10] = 0;
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  *(undefined4 *)(param1[10] + 0xc) = *(undefined4 *)(param2[10] + 0xc);
  *(undefined8 *)(param2[10] + 8) = 0;
  *(undefined4 *)(param1[0xb] + 4) = *(undefined4 *)(param2[0xb] + 4);
  *(undefined4 *)param1[0xb] = *(undefined4 *)param2[0xb];
  *(undefined4 *)(param2[0xb] + 4) = 0;
  *(undefined4 *)param2[0xb] = 0;
  *(undefined1 (*) [16])(param1[0xb] + 8) = *(undefined1 (*) [16])(param2[0xb] + 8);
  *(undefined1 (*) [16])(param2[0xb] + 8) = ZEXT816(0);
  *(undefined4 *)(param1[0xc] + 0xc) = *(undefined4 *)(param2[0xc] + 0xc);
  *(undefined4 *)(param1[0xc] + 8) = *(undefined4 *)(param2[0xc] + 8);
  *(undefined4 *)(param2[0xc] + 0xc) = 0;
  *(undefined4 *)(param2[0xc] + 8) = 0;
  return param1;
}



/* F1838   WASM index 1838  Address 0x801f8e44 */

undefined1 (*) [16] unnamed_function_1838(undefined1 (*param1) [16])

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uStack_c;
  
  *(undefined8 *)(param1[1] + 8) = 0;
  *param1 = ZEXT816(0);
  *(undefined4 *)param1[1] = 0;
  *(undefined8 *)(param1[2] + 8) = 0xbff0000000000000;
  *(undefined1 **)(param1[1] + 4) = param1[1] + 8;
  unnamed_function_539(&uStack_c);
  piVar1 = *(int **)(*param1 + 4);
  *(undefined8 *)*param1 = uStack_c;
  uStack_c = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_c._4_4_;
    if ((uStack_c._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  iVar2 = *(int *)*param1;
  if (*(char *)(iVar2 + 0x1f) < '\0') {
    *(undefined4 *)(iVar2 + 0x18) = 9;
    puVar3 = *(undefined8 **)(iVar2 + 0x14);
  }
  else {
    *(undefined1 *)(iVar2 + 0x1f) = 9;
    puVar3 = (undefined8 *)(iVar2 + 0x14);
  }
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)(puVar3 + 1) = uRam001502db;
  *puVar3 = uRam001502d3;
  *(undefined8 *)param1[2] = 0x3fd0000000000000;
  *(undefined8 *)(param1[2] + 8) = 0xbff0000000000000;
  return param1;
}



/* F1839   WASM index 1839  Address 0x801f8fcd */

void unnamed_function_1839(undefined4 *param1,int *param2,undefined4 param3,undefined8 *param4)

{
  char cVar1;
  ulonglong *param2_00;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  double *pdVar5;
  int param1_00;
  bool bVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong *param1_01;
  uint uVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  byte bVar17;
  int param2_01;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  int iVar23;
  int param3_00;
  double dVar24;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined8 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar15 = 0.0;
  if (param2 == (int *)0x0) {
    unnamed_function_4130(0x1e1ad0,param3);
  }
  else {
    cVar1 = (char)param2[0x10];
    if (cVar1 == '\x01') {
      dVar15 = ABS(*(double *)(param2 + 10));
      puVar7 = (ulonglong *)(param2 + 6);
    }
    else {
      puVar7 = (ulonglong *)0x0;
    }
    pdVar5 = (double *)unnamed_function_4130(0x1e1ad0,param3);
    if (param2[1] != 0) {
      param2_01 = *param2;
      iVar18 = param2_01 + param2[1] * 0x2b0;
      dVar16 = *pdVar5;
      puVar8 = (undefined8 *)(param1 + 6);
      do {
        puVar9 = *(undefined8 **)puVar8;
        if (puVar9 != (undefined8 *)0x0) {
          do {
            while (*(uint *)(puVar9 + 2) <= *(uint *)(param2_01 + 0x2a8)) {
              if (*(uint *)(param2_01 + 0x2a8) <= *(uint *)(puVar9 + 2)) {
                if ((puVar9 != puVar8) && (param1_00 = *(int *)((int)puVar9 + 0x14), param1_00 != 0)
                   ) goto code_r0x801f9ced;
                goto code_r0x801f909e;
              }
              puVar9 = *(undefined8 **)((int)puVar9 + 4);
              if (puVar9 == (undefined8 *)0x0) goto code_r0x801f909e;
            }
            puVar9 = *(undefined8 **)puVar9;
          } while (puVar9 != (undefined8 *)0x0);
        }
code_r0x801f909e:
        uVar10 = *param1;
        param1_00 = export::_Znwm(0x340);
        memory_fill(0,0x340,0,param1_00);
        unnamed_function_1840(param1_00,param2_01);
        *(undefined4 *)(param1_00 + 0x2cc) = 0;
        iVar23 = param1_00 + 0x38;
        if (*(char *)(param1_00 + 0xc0) == '\0') {
          iVar23 = 0;
        }
        *(int *)(param1_00 + 0x2b0) = iVar23;
        iVar23 = param1_00 + 400;
        if (*(char *)(param1_00 + 0x210) == '\0') {
          iVar23 = 0;
        }
        *(int *)(param1_00 + 0x2b4) = iVar23;
        iVar23 = param1_00 + 0x218;
        if (*(char *)(param1_00 + 0x260) == '\0') {
          iVar23 = 0;
        }
        *(int *)(param1_00 + 0x2b8) = iVar23;
        dVar24 = CEIL(*(double *)(param1_00 + 0x48) * *(double *)(param1_00 + 0x50) *
                      *(double *)(param1_00 + 0x70));
        if (dVar24 <= 1.0) {
          dVar24 = 1.0;
        }
        dVar24 = dVar24 * 16.0;
        if (dVar24 <= 48.0) {
          dVar24 = 48.0;
        }
        if (900.0 <= dVar24) {
          dVar24 = 900.0;
        }
        if (dVar24 <= 0.0) {
          dVar24 = 0.0;
        }
        *(int *)(param1_00 + 0x2c8) = (int)dVar24;
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510(param1_00 + 0x2d0,(int)dVar24 * 3,&uStack_c8);
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510(param1_00 + 0x2dc,*(int *)(param1_00 + 0x2c8) * 3,&uStack_c8);
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510(param1_00 + 0x2e8,*(undefined4 *)(param1_00 + 0x2c8),&uStack_c8);
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510(param1_00 + 0x2f4,*(undefined4 *)(param1_00 + 0x2c8),&uStack_c8);
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510(param1_00 + 0x300,*(undefined4 *)(param1_00 + 0x2c8),&uStack_c8);
        unnamed_function_1953(&puStack_24);
        unnamed_function_1975(&uStack_c8,*(undefined4 *)(param1_00 + 0x2c8),3);
        *(undefined8 *)((int)uStack_c8 + 0x1c) = 0x1000088e8;
        *(int *)(param1_00 + 0x31c) = (int)uStack_c8;
        piVar19 = *(int **)(param1_00 + 800);
        *(int **)(param1_00 + 800) = uStack_c8._4_4_;
        uStack_c8 = 0;
        if ((piVar19 != (int *)0x0) && (iVar23 = piVar19[1], piVar19[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        unnamed_function_1975(&uStack_c8,*(undefined4 *)(param1_00 + 0x2c8),3);
        *(undefined8 *)((int)uStack_c8 + 0x1c) = 0x1000088e8;
        *(int *)(param1_00 + 0x324) = (int)uStack_c8;
        piVar19 = *(int **)(param1_00 + 0x328);
        *(int **)(param1_00 + 0x328) = uStack_c8._4_4_;
        uStack_c8 = 0;
        if ((piVar19 != (int *)0x0) && (iVar23 = piVar19[1], piVar19[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        unnamed_function_1975(&uStack_c8,*(undefined4 *)(param1_00 + 0x2c8),4);
        *(undefined8 *)((int)uStack_c8 + 0x1c) = 0x1000088e8;
        *(int *)(param1_00 + 0x32c) = (int)uStack_c8;
        piVar19 = *(int **)(param1_00 + 0x330);
        *(int **)(param1_00 + 0x330) = uStack_c8._4_4_;
        uStack_c8 = 0;
        if ((piVar19 != (int *)0x0) && (iVar23 = piVar19[1], piVar19[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        unnamed_function_1975(&uStack_c8,*(undefined4 *)(param1_00 + 0x2c8),1);
        *(undefined8 *)((int)uStack_c8 + 0x1c) = 0x1000088e8;
        *(int *)(param1_00 + 0x334) = (int)uStack_c8;
        piVar19 = *(int **)(param1_00 + 0x338);
        *(int **)(param1_00 + 0x338) = uStack_c8._4_4_;
        uStack_c8 = 0;
        if ((piVar19 != (int *)0x0) && (iVar23 = piVar19[1], piVar19[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        uStack_c8._4_4_ = (int *)((uint)(uStack_c8 >> 0x20) & 0xffffff00);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0x736f5069);
        uStack_c0._3_1_ = '\x04';
        puStack_2c = *(undefined8 **)(param1_00 + 0x31c);
        iStack_28 = *(int *)(param1_00 + 800);
        uStack_d0 = *(undefined8 *)(param1_00 + 0x31c);
        if (iStack_28 != 0) {
          *(int *)(iStack_28 + 4) = *(int *)(iStack_28 + 4) + 1;
        }
        unnamed_function_6758(puStack_24,&uStack_c8,&uStack_d0);
        if (uStack_c0._3_1_ < '\0') {
          unnamed_function_14769((int)uStack_c8);
        }
        uStack_c0._3_1_ = '\x05';
        uStack_34 = *(undefined4 *)(param1_00 + 0x324);
        iStack_30 = *(int *)(param1_00 + 0x328);
        uStack_d8 = *(undefined8 *)(param1_00 + 0x324);
        uVar2 = uStack_c8 >> 0x28;
        uStack_c8._0_5_ = CONCAT14(uRam00140e97,uRam00140e93);
        uStack_c8 = CONCAT35((int3)uVar2,(undefined5)uStack_c8) & 0xffff00ffffffffff;
        if (iStack_30 != 0) {
          *(int *)(iStack_30 + 4) = *(int *)(iStack_30 + 4) + 1;
        }
        unnamed_function_6758(puStack_24,&uStack_c8,&uStack_d8);
        if (uStack_c0._3_1_ < '\0') {
          unnamed_function_14769((int)uStack_c8);
        }
        uStack_c0._3_1_ = '\x06';
        uStack_3c = *(undefined4 *)(param1_00 + 0x32c);
        iStack_38 = *(int *)(param1_00 + 0x330);
        uStack_e0 = *(undefined8 *)(param1_00 + 0x32c);
        uVar2 = uStack_c8 >> 0x30;
        uStack_c8._0_6_ = CONCAT24(uRam001374c3,uRam001374bf);
        uStack_c8 = CONCAT26((short)uVar2,(uint6)uStack_c8) & 0xff00ffffffffffff;
        if (iStack_38 != 0) {
          *(int *)(iStack_38 + 4) = *(int *)(iStack_38 + 4) + 1;
        }
        unnamed_function_6758(puStack_24,&uStack_c8,&uStack_e0);
        if (uStack_c0._3_1_ < '\0') {
          unnamed_function_14769((int)uStack_c8);
        }
        uStack_c0._3_1_ = '\x06';
        uStack_44 = *(undefined4 *)(param1_00 + 0x334);
        iStack_40 = *(int *)(param1_00 + 0x338);
        uStack_e8 = *(undefined8 *)(param1_00 + 0x334);
        uVar2 = uStack_c8 >> 0x30;
        uStack_c8._0_6_ = CONCAT24(uRam001438db,uRam001438d7);
        uStack_c8 = CONCAT26((short)uVar2,(uint6)uStack_c8) & 0xff00ffffffffffff;
        if (iStack_40 != 0) {
          *(int *)(iStack_40 + 4) = *(int *)(iStack_40 + 4) + 1;
        }
        unnamed_function_6758(puStack_24,&uStack_c8,&uStack_e8);
        if (uStack_c0._3_1_ < '\0') {
          unnamed_function_14769((int)uStack_c8);
        }
        puStack_24[0x25] = 0;
        if (piStack_20 != (int *)0x0) {
          piStack_20[1] = piStack_20[1] + 1;
        }
        *(undefined4 **)(param1_00 + 0x30c) = puStack_24;
        piVar19 = *(int **)(param1_00 + 0x310);
        *(int **)(param1_00 + 0x310) = piStack_20;
        if ((piVar19 != (int *)0x0) && (iVar23 = piVar19[1], piVar19[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = (int *)export::_Znwm(0x3b8);
        *piVar19 = 0x1758f8;
        piVar19[1] = 0;
        piVar19[2] = 0;
        piVar21 = piVar19 + 4;
        unnamed_function_689(piVar21,&puStack_24,param2_01 + 0x268);
        piVar20 = (int *)piVar19[6];
        if (piVar20 == (int *)0x0) {
          piVar19[5] = (int)piVar21;
          piVar19[1] = piVar19[1] + 1;
          piVar19[2] = piVar19[2] + 1;
          piVar19[6] = (int)piVar19;
code_r0x801f9923:
          iVar23 = piVar19[1];
          piVar19[1] = iVar23 + -1;
          if (iVar23 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
            iVar23 = piVar19[2];
            if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
        else if (piVar20[1] == -1) {
          piVar19[5] = (int)piVar21;
          piVar19[1] = piVar19[1] + 1;
          piVar19[2] = piVar19[2] + 1;
          piVar19[6] = (int)piVar19;
          iVar23 = piVar20[2];
          if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
          goto code_r0x801f9923;
        }
        *(int **)(param1_00 + 0x314) = piVar21;
        piVar21 = *(int **)(param1_00 + 0x318);
        *(int **)(param1_00 + 0x318) = piVar19;
        if ((piVar21 != (int *)0x0) && (iVar23 = piVar21[1], piVar21[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar23 = piVar21[2];
          if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        uVar2 = uStack_c8;
        iStack_14 = *(int *)(param1_00 + 0x314);
        *(undefined8 *)(iStack_14 + 0x1f8) = 0x40a7700000000000;
        *(undefined1 *)(iStack_14 + 499) = 0;
        *(undefined1 *)(iStack_14 + 0x1f0) = 0;
        uStack_c0._3_1_ = '\x06';
        uStack_c8._0_6_ = CONCAT24(uRam00146181,uRam0014617d);
        uStack_c8._7_1_ = SUB81(uVar2,7);
        uStack_c8._0_7_ = (uint7)(uint6)uStack_c8;
        puStack_18 = &uStack_c8;
        iStack_14 = iStack_14 + 0x218;
        unnamed_function_684(&uStack_10,&iStack_14,puStack_18,&puStack_18);
        if (*(char *)((int)(ulonglong *)uStack_10 + 0x1f) < '\0') {
          *(undefined4 *)((int)(ulonglong *)uStack_10 + 0x18) = 7;
          puVar22 = *(undefined4 **)((int)(ulonglong *)uStack_10 + 0x14);
        }
        else {
          *(undefined1 *)((int)(ulonglong *)uStack_10 + 0x1f) = 7;
          puVar22 = (undefined4 *)((int)(ulonglong *)uStack_10 + 0x14);
        }
        *(undefined1 *)((int)puVar22 + 7) = 0;
        *(uint *)((int)puVar22 + 3) = CONCAT31(uRam0012f7e8,uRam0012f7e4._3_1_);
        *puVar22 = uRam0012f7e4;
        if (uStack_c0._3_1_ < '\0') {
          unnamed_function_14769((int)uStack_c8);
        }
        uStack_c8._0_4_ = *(undefined4 *)(param1_00 + 0x314);
        uStack_c8._4_4_ = *(int **)(param1_00 + 0x318);
        if (uStack_c8._4_4_ != (int *)0x0) {
          uStack_c8._4_4_[1] = uStack_c8._4_4_[1] + 1;
        }
        unnamed_function_6805(uVar10,&uStack_c8);
        piVar19 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        piVar19 = piStack_20;
        if ((piStack_20 != (int *)0x0) &&
           (iVar23 = piStack_20[1], piStack_20[1] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
          iVar23 = piVar19[2];
          if ((iVar23 == 0) || (piVar19[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        uVar11 = *(uint *)(param2_01 + 0x2a8);
        puVar12 = *(undefined8 **)puVar8;
        puVar9 = puVar8;
        while (puVar3 = puVar9, iStack_14 = param1_00, puVar12 != (undefined8 *)0x0) {
          while (puVar9 = puVar12, *(uint *)(puVar9 + 2) <= uVar11) {
            if (uVar11 <= *(uint *)(puVar9 + 2)) goto code_r0x801f9c47;
            puVar12 = *(undefined8 **)((int)puVar9 + 4);
            if (*(undefined8 **)((int)puVar9 + 4) == (undefined8 *)0x0) {
              puVar3 = (undefined8 *)((int)puVar9 + 4);
              goto code_r0x801f9bf3;
            }
          }
          puVar12 = *(undefined8 **)puVar9;
        }
code_r0x801f9bf3:
        puVar12 = (undefined8 *)export::_Znwm(0x18);
        *puVar12 = 0;
        *(undefined8 **)puVar3 = puVar12;
        *(undefined4 *)((int)puVar12 + 0x14) = 0;
        *(uint *)(puVar12 + 2) = uVar11;
        *(undefined8 **)(puVar12 + 1) = puVar9;
        if (*(int *)param1[5] != 0) {
          param1[5] = *(int *)param1[5];
        }
        unnamed_function_395(param1[6],puVar12);
        param1[7] = param1[7] + 1;
        puVar9 = puVar12;
code_r0x801f9c47:
        iVar23 = iStack_14;
        *(int *)((int)puVar9 + 0x14) = param1_00;
        piVar19 = (int *)(param1[2] + param1[3] * 4);
        uStack_10 = CONCAT44(uStack_10._4_4_,piVar19);
        uStack_c8 = CONCAT44(&iStack_14,&uStack_10);
        uStack_c0 = param1 + 2;
        if (param1[3] == param1[4]) {
          unnamed_function_1841(&uStack_c8);
          piVar19 = (int *)(ulonglong *)uStack_10;
        }
        else {
          iStack_14 = 0;
          *piVar19 = iVar23;
          piVar19 = piVar19 + 1;
        }
        iVar23 = iStack_14;
        param1[3] = (int)piVar19 - param1[2] >> 2;
        iStack_14 = 0;
        if (iVar23 != 0) {
          uVar10 = unnamed_function_1755(iVar23);
          unnamed_function_14769(uVar10);
        }
code_r0x801f9ced:
        memory_copy(0,0,0x80,0x1795a0,&uStack_c8);
        unnamed_function_4150(&uStack_c8,param3);
        uRam001e1b00 = *(undefined8 *)(param2_01 + 0x20);
        auRam001e1af0 = *(undefined1 (*) [16])(param2_01 + 0x10);
        puVar9 = (undefined8 *)unnamed_function_644(0x1e1af0,param3);
        puStack_2c = (undefined8 *)export::_Znwm(0x240);
        memory_fill(0,0x240,0,puStack_2c);
        memory_copy(0,0,0x80,0x1795a0,puStack_2c + 6);
        memory_copy(0,0,0x80,0x1795a0,puStack_2c + 0x16);
        *(undefined4 *)(puStack_2c + 0x27) = 0;
        puStack_2c[0x26] = 0;
        puStack_2c[0x28] = 0;
        *(undefined1 (*) [16])(puStack_2c + 0x29) = ZEXT816(0);
        *(undefined1 *)(puStack_2c + 0x2b) = 0;
        memory_copy(0,0,0x80,0x1795a0,puStack_2c + 0x2c);
        *(undefined1 (*) [16])(puStack_2c + 0x3f) = ZEXT816(0);
        *(undefined1 (*) [16])(puStack_2c + 0x43) = ZEXT816(0);
        *(undefined4 *)(puStack_2c + 0x45) = 0;
        puStack_2c[0x3c] = 0x3ff0000000000000;
        *(undefined1 *)(puStack_2c + 0x42) = 1;
        puStack_2c[0x41] = 0x4000000000000000;
        *puStack_2c = *puVar9;
        *(undefined1 (*) [16])(puStack_2c + 1) = *(undefined1 (*) [16])(puVar9 + 1);
        memory_copy(0,0,0x80,param3,puStack_2c + 6);
        memory_copy(0,0,0x80,&uStack_c8,puStack_2c + 0x16);
        puVar9 = puStack_2c + 0x26;
        if (puVar9 != param4) {
          if (*(char *)((int)param4 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar9,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
          }
          else {
            *(undefined4 *)(puStack_2c + 0x27) = *(undefined4 *)(param4 + 1);
            *puVar9 = *param4;
          }
        }
        puStack_2c[0x2a] = *(undefined8 *)(param2_01 + 0x20);
        *(undefined1 (*) [16])(puStack_2c + 0x28) = *(undefined1 (*) [16])(param2_01 + 0x10);
        *(undefined1 *)(puStack_2c + 0x2b) = 1;
        memory_copy(0,0,0x80,param3,puStack_2c + 0x2c);
        if (cVar1 == '\0') {
          dVar24 = 1.0;
        }
        else {
          dVar24 = dVar16;
          if ((char)puVar7[4] == '\0') {
            dVar24 = 1.0;
          }
          if (0.0 <= dVar16 && dVar16 <= 0.0) {
            dVar24 = 1.0;
          }
        }
        puStack_2c[0x3c] = dVar24;
        if ((int *)(puStack_2c + 0x3d) != (int *)(param2_01 + 0x28)) {
          unnamed_function_1842
                    (puStack_2c + 0x3d,*(int *)(param2_01 + 0x28),
                     *(int *)(param2_01 + 0x28) + *(int *)(param2_01 + 0x2c) * 0x28,
                     *(int *)(param2_01 + 0x2c));
        }
        puStack_2c[0x41] = 0x4000000000000000;
        puStack_2c[0x40] = 0;
        puStack_2c[0x3f] = dVar15;
        if (*(int *)(param2_01 + 0x2c) == 0) {
          bVar6 = true;
        }
        else {
          bVar6 = *(double *)(*(int *)(param2_01 + 0x28) + 0x20) != 0.0;
        }
        puStack_2c[0x43] = 0;
        *(undefined1 *)((int)puStack_2c + 0x211) = 0;
        *(bool *)(puStack_2c + 0x42) = bVar6;
        if (cVar1 == '\0') {
          uStack_10 = uStack_10 & 0xffffffffffffff00;
          uStack_8 = uStack_8 & 0xffffff;
        }
        else if (*(char *)((int)puVar7 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,(int)*puVar7,*(int *)((int)puVar7 + 4));
        }
        else {
          uStack_8 = (uint)puVar7[1];
          uStack_10 = *puVar7;
        }
        param1_01 = puStack_2c + 0x44;
        if (param1_01 == &uStack_10) {
code_r0x801fa05e:
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((ulonglong *)uStack_10);
          }
        }
        else {
          iVar23 = (int)(char)uStack_8._3_1_;
          if (*(char *)((int)puStack_2c + 0x22b) < '\0') {
            param3_00 = uStack_10._4_4_;
            param2_00 = (ulonglong *)uStack_10;
            if (-1 < iVar23) {
              param3_00 = iVar23;
              param2_00 = &uStack_10;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (param1_01,param2_00,param3_00);
            goto code_r0x801fa05e;
          }
          if (iVar23 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (param1_01,(ulonglong *)uStack_10,uStack_10._4_4_);
            goto code_r0x801fa05e;
          }
          *(uint *)(puStack_2c + 0x45) = uStack_8;
          *param1_01 = uStack_10;
        }
        if (cVar1 == '\0') {
          uStack_10 = uStack_10 & 0xffffffffffffff00;
          uStack_8 = uStack_8 & 0xffffff;
          bVar17 = 0;
        }
        else {
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar7,*(int *)((int)puVar7 + 4));
          }
          else {
            uStack_8 = (uint)puVar7[1];
            uStack_10 = *puVar7;
          }
          bVar17 = uStack_8._3_1_;
        }
        uVar4 = 0x40d5f90000000000;
        uVar11 = uStack_10._4_4_;
        if (-1 < (char)bVar17) {
          uVar11 = (uint)bVar17;
        }
        if (8 < uVar11) {
          iVar23 = 0;
          puVar9 = (ulonglong *)uStack_10;
          if (-1 < (char)bVar17) {
            puVar9 = &uStack_10;
          }
          do {
            uVar13 = (uint)*(byte *)(iVar23 + (int)puVar9);
            uVar14 = uVar13 | 0x20;
            if (0x19 < uVar13 - 0x41) {
              uVar14 = uVar13;
            }
            if (uVar14 == 0x65) {
              uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 1);
              uVar14 = uVar13 | 0x20;
              if (0x19 < uVar13 - 0x41) {
                uVar14 = uVar13;
              }
              if (uVar14 == 0x70) {
                uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 2);
                uVar14 = uVar13 | 0x20;
                if (0x19 < uVar13 - 0x41) {
                  uVar14 = uVar13;
                }
                if (uVar14 == 0x62) {
                  uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 3);
                  uVar14 = uVar13 | 0x20;
                  if (0x19 < uVar13 - 0x41) {
                    uVar14 = uVar13;
                  }
                  if (uVar14 == 0x61) {
                    uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 4);
                    uVar14 = uVar13 | 0x20;
                    if (0x19 < uVar13 - 0x41) {
                      uVar14 = uVar13;
                    }
                    if (uVar14 == 0x72) {
                      uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 5);
                      uVar14 = uVar13 | 0x20;
                      if (0x19 < uVar13 - 0x41) {
                        uVar14 = uVar13;
                      }
                      if (uVar14 == 0x72) {
                        uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 6);
                        uVar14 = uVar13 | 0x20;
                        if (0x19 < uVar13 - 0x41) {
                          uVar14 = uVar13;
                        }
                        if (uVar14 == 0x69) {
                          uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 7);
                          uVar14 = uVar13 | 0x20;
                          if (0x19 < uVar13 - 0x41) {
                            uVar14 = uVar13;
                          }
                          if (uVar14 == 0x65) {
                            uVar13 = (uint)*(byte *)((int)puVar9 + iVar23 + 8);
                            uVar14 = uVar13 | 0x20;
                            if (0x19 < uVar13 - 0x41) {
                              uVar14 = uVar13;
                            }
                            if (uVar14 == 0x72) {
                              uVar4 = 0x40bc390000000000;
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
            uVar14 = iVar23 + 10;
            iVar23 = iVar23 + 1;
          } while (uVar14 <= uVar11);
        }
        puStack_2c[0x46] = uVar4;
        if ((char)bVar17 < '\0') {
          unnamed_function_14769((ulonglong *)uStack_10);
        }
        puVar9 = puStack_2c;
        if (cVar1 == '\0') {
          bVar17 = 0;
        }
        else {
          bVar17 = *(byte *)((int)puVar7 + 0x21);
        }
        *(byte *)(puStack_2c + 0x47) = bVar17 & 1;
        puStack_24 = (undefined4 *)(*(int *)(param1_00 + 700) + *(int *)(param1_00 + 0x2c0) * 4);
        uStack_8 = param1_00 + 700;
        uStack_10 = CONCAT44(&puStack_2c,&puStack_24);
        if (*(int *)(param1_00 + 0x2c4) == *(int *)(param1_00 + 0x2c0)) {
          unnamed_function_1841(&uStack_10);
          puVar22 = puStack_24;
        }
        else {
          puStack_2c = (undefined8 *)0x0;
          *puStack_24 = puVar9;
          puVar22 = puStack_24 + 1;
        }
        puVar9 = puStack_2c;
        *(int *)(param1_00 + 0x2c0) = (int)puVar22 - *(int *)(param1_00 + 700) >> 2;
        puStack_2c = (undefined8 *)0x0;
        if (puVar9 != (undefined8 *)0x0) {
          if (*(char *)((int)puVar9 + 0x22b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(puVar9 + 0x44));
          }
          if (*(int *)(puVar9 + 0x3d) != 0) {
            *(undefined4 *)((int)puVar9 + 0x1ec) = 0;
            unnamed_function_14769(*(int *)(puVar9 + 0x3d));
          }
          if (*(char *)((int)puVar9 + 0x13b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(puVar9 + 0x26));
          }
          unnamed_function_14769(puVar9);
        }
        param2_01 = param2_01 + 0x2b0;
      } while (param2_01 != iVar18);
    }
  }
  return;
}



/* F1840   WASM index 1840  Address 0x801fa3f4 */

void unnamed_function_1840(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param1 == param2) {
    *(undefined8 *)(param1 + 8) = *(undefined8 *)(param2 + 8);
    *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
  }
  else {
    iVar1 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      piVar3 = (int *)*param2;
      if (-1 < iVar1) {
        piVar3 = param2;
      }
      iVar2 = param2[1];
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,piVar3,iVar2);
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
    *(undefined8 *)(param1 + 8) = *(undefined8 *)(param2 + 8);
    *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
    unnamed_function_1842(param1 + 10,param2[10],param2[10] + param2[0xb] * 0x28,param2[0xb]);
  }
  memory_copy(0,0,0x151,param2 + 0xe,param1 + 0xe);
  unnamed_function_1847(param1 + 100,param2 + 100);
  unnamed_function_1848(param1 + 0x86,param2 + 0x86);
  iVar1 = param2[0x9a];
  iVar2 = param2[0x9b];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param1[0x9a] = iVar1;
  piVar3 = (int *)param1[0x9b];
  param1[0x9b] = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(char *)(param1 + 0xa8) = (char)param2[0xa8];
  *(undefined1 (*) [16])(param1 + 0xa4) = *(undefined1 (*) [16])(param2 + 0xa4);
  *(undefined1 (*) [16])(param1 + 0xa0) = *(undefined1 (*) [16])(param2 + 0xa0);
  *(undefined1 (*) [16])(param1 + 0x9c) = *(undefined1 (*) [16])(param2 + 0x9c);
  iVar1 = param2[0xaa];
  iVar2 = param2[0xab];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param1[0xaa] = iVar1;
  piVar3 = (int *)param1[0xab];
  param1[0xab] = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1841   WASM index 1841  Address 0x801fa62c */

void unnamed_function_1841(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int param1_00;
  uint uVar8;
  
  iVar1 = 0;
  piVar2 = (int *)param1[2];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x3fffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar5 = (undefined4 *)param1[1];
  uVar8 = piVar2[2] << 1;
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar6 = 0x3fffffff;
  if ((uint)piVar2[2] < 0x1fffffff) {
    uVar6 = uVar8;
  }
  if (uVar6 != 0) {
    if (0x3fffffff < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(uVar6 << 2);
  }
  uVar7 = *puVar5;
  *puVar5 = 0;
  iVar3 = iVar3 * 4;
  *(undefined4 *)(iVar1 + iVar3) = uVar7;
  param1_00 = *piVar2;
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,param1_00,iVar1);
  }
  piVar2[2] = uVar6;
  piVar2[1] = uVar4;
  *piVar2 = iVar1;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined4 **)*param1 = (undefined4 *)(iVar1 + iVar3) + 1;
  return;
}



/* F1842   WASM index 1842  Address 0x801fa6ff */

void unnamed_function_1842(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    iVar1 = *param1;
    if ((uint)param1[1] < param4) {
      iVar5 = param1[1] * 0x28;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      iVar1 = *param1 + param1[1] * 0x28;
      iVar3 = param3 - (param2 + iVar5);
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,param2 + iVar5,iVar1);
      }
      param1[1] = ((iVar3 + iVar1) - *param1) / 0x28;
      return;
    }
    iVar5 = param3 - param2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,param2,iVar1);
    }
    param1[1] = ((iVar5 + iVar1) - *param1) / 0x28;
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
  if (param4 < 0x6666667) {
    uVar6 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar6 = param4;
    }
    uVar4 = 0x6666666;
    if (uVar2 < 0x3333333) {
      uVar4 = uVar6;
    }
    if (uVar4 < 0x6666667) {
      iVar1 = export::_Znwm(uVar4 * 0x28);
      param1[2] = uVar4;
      param1[1] = 0;
      *param1 = iVar1;
      iVar5 = param3 - param2;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      param1[1] = iVar5 / 0x28;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1843   WASM index 1843  Address 0x801fa83d */

uint unnamed_function_1843(int *param1,int *param2)

{
  bool bVar1;
  undefined4 *****param1_00;
  undefined4 ******ppppppuVar2;
  int iVar3;
  int *piVar4;
  uint param3;
  int *param1_01;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *param2_00;
  uint uVar8;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param2;
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  param3 = param1[1];
  if (-1 < (int)uVar7) {
    param3 = uVar7;
  }
  uVar8 = (uint)*(char *)((int)param2 + 0xb);
  uVar6 = param2[1];
  if (-1 < (int)uVar8) {
    uVar6 = uVar8;
  }
  if (param3 == uVar6) {
    param1_01 = (int *)*param1;
    if (-1 < (int)uVar7) {
      param1_01 = param1;
    }
    param2_00 = piVar4;
    if (-1 < (int)uVar8) {
      param2_00 = param2;
    }
    iVar3 = unnamed_function_14743(param1_01,param2_00,param3);
    if (iVar3 == 0) {
      return 1;
    }
  }
  uVar5 = uVar6 + 1;
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 0xb) {
    uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
    ppppppuVar2 = &pppppuStack_c;
  }
  else {
    ppppppuVar2 = (undefined4 ******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
    pppppuStack_c = ppppppuVar2;
    uStack_8 = uVar5;
  }
  if (uVar6 != 0) {
    if (-1 < (int)uVar8) {
      piVar4 = param2;
    }
    memory_copy(0,0,uVar6,piVar4,ppppppuVar2);
  }
  *(undefined2 *)((int)ppppppuVar2 + uVar6) = 0x2f;
  param1_00 = pppppuStack_c;
  bVar1 = uStack_4._3_1_ < 0;
  uVar6 = uStack_8;
  if (!bVar1) {
    uVar6 = (int)uStack_4._3_1_;
  }
  if (uVar6 != 0xffffffff) {
    piVar4 = (int *)*param1;
    if (-1 < (int)uVar7) {
      piVar4 = param1;
    }
    ppppppuVar2 = (undefined4 ******)pppppuStack_c;
    if (!bVar1) {
      ppppppuVar2 = &pppppuStack_c;
    }
    if (uVar5 <= param3) {
      param3 = uVar5;
    }
    uVar7 = uVar6;
    if (param3 <= uVar6) {
      uVar7 = param3;
    }
    iVar3 = unnamed_function_14743(piVar4,ppppppuVar2,uVar7);
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    return (uint)(param3 == uVar6 && iVar3 == 0);
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F1844   WASM index 1844  Address 0x801fa99e */

void unnamed_function_1844(int param1,double param2,double *param3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 param1_00;
  undefined4 uVar10;
  uint uVar11;
  double *pdVar12;
  double *pdVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int *piVar16;
  double *pdVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined4 *puVar29;
  int iVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  char *pcVar36;
  int iVar37;
  undefined1 (*pauVar38) [16];
  int iVar39;
  int iVar40;
  undefined4 *puVar41;
  float *pfVar42;
  int iVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  undefined1 unaff_s0o [16];
  undefined1 auVar50 [16];
  undefined1 auVar73 [12];
  ulonglong uVar74;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  double dVar47;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined8 uVar75;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  double dVar48;
  double dVar49;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 uVar76;
  undefined1 uVar89;
  int iVar77;
  int iVar78;
  int iVar79;
  float fVar80;
  undefined4 *puVar81;
  undefined8 *puVar82;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  float fVar90;
  float fVar91;
  float *pfVar92;
  int iVar93;
  double dVar94;
  double dVar95;
  undefined1 auVar96 [16];
  double dVar97;
  double dVar98;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  undefined1 auVar66 [16];
  
  auVar50._8_8_ = unaff_s0o._8_8_;
  dVar44 = *(double *)(param1 + 0x28);
  *(double *)(param1 + 0x28) = param2;
  dVar45 = 0.0;
  if (0.0 <= dVar44) {
    dVar45 = param2 - dVar44;
  }
  if (0.0 < dVar45) {
    dVar44 = 0.1;
    if (dVar45 <= 0.1) {
      dVar44 = dVar45;
    }
    dVar94 = dVar44 + *(double *)(param1 + 0x20);
    dVar45 = 0.0;
    if (0.25 > dVar94) {
      dVar45 = dVar94;
    }
    *(double *)(param1 + 0x20) = dVar45;
    if (*(int *)(param1 + 0xc) != 0) {
      auVar72._0_4_ = *(int *)(param1 + 0xc) << 2;
      piVar16 = *(int **)(param1 + 8);
      bVar1 = *(byte *)(param3 + 3);
      dVar45 = param3[2];
      dVar46 = param3[1];
      auVar50._0_8_ = *param3;
      auVar54 = auVar50;
      do {
        auVar73 = auVar54._4_12_;
        if ((0.25 <= dVar94 & bVar1) != 0) {
          iVar26 = *piVar16;
          iVar25 = 0;
          iVar21 = 0;
          auStack_20._8_4_ = 0;
          auVar54._8_8_ = 0;
          auVar54._0_8_ = auStack_20._8_8_;
          auStack_20 = auVar54 << 0x40;
          if (*(int *)(iVar26 + 0x2c0) != 0) {
            iVar27 = *(int *)(iVar26 + 0x2c0) << 2;
            piVar22 = *(int **)(iVar26 + 700);
            do {
              auVar54 = auStack_20;
              pdVar17 = (double *)*piVar22;
              *(undefined1 *)((int)pdVar17 + 0x211) = 0;
              auVar58._0_8_ =
                   (pdVar17[2] - dVar45) * (pdVar17[2] - dVar45) +
                   (*pdVar17 - auVar50._0_8_) * (*pdVar17 - auVar50._0_8_) +
                   (pdVar17[1] - dVar46) * (pdVar17[1] - dVar46);
              pdVar17[0x43] = auVar58._0_8_;
              auVar15._8_8_ = auVar73._4_8_;
              auVar15._0_8_ = pdVar17[0x46];
              auVar73 = auVar15._4_12_;
              if (auVar58._0_8_ <= auVar15._0_8_) {
                auStack_30._12_4_ = pdVar17;
                piVar18 = (int *)(iVar21 + iVar25 * 4);
                auStack_20._12_4_ = piVar18;
                auVar15 = auStack_20;
                auStack_20._8_4_ = auVar54._8_4_;
                uStack_8._0_4_ = auStack_20;
                auStack_10._4_4_ = auStack_30 + 0xc;
                auStack_10._0_4_ = auStack_20 + 0xc;
                if (iVar25 == auStack_20._8_4_) {
                  auStack_20 = auVar15;
                  unnamed_function_350(auStack_10);
                  piVar18 = (int *)auStack_20._12_4_;
                }
                else {
                  *piVar18 = (int)pdVar17;
                  piVar18 = piVar18 + 1;
                  auStack_20 = auVar15;
                }
                iVar25 = (int)piVar18 - auStack_20._0_4_ >> 2;
                auStack_20._4_4_ = iVar25;
                iVar21 = auStack_20._0_4_;
              }
              piVar22 = piVar22 + 1;
              iVar27 = iVar27 + -4;
            } while (iVar27 != 0);
          }
          if (cRam001e2c68 == '\0') {
            uVar10 = auStack_20._4_4_;
            if (0x10 < (int)auStack_20._4_4_) {
              param1_00 = auStack_20._0_4_;
              iVar21 = auStack_20._0_4_ + auStack_20._4_4_ * 4;
              uVar19 = auStack_20._4_4_;
              if (0x80 < (uint)auStack_20._4_4_) {
                do {
                  iVar25 = export::_ZnwmRKSt9nothrow_t(uVar19 << 2,0x1d7f6e);
                  if (iVar25 != 0) {
                    unnamed_function_1845(param1_00,iVar21,uVar10,iVar25,uVar19);
                    unnamed_function_14769(iVar25);
                    goto code_r0x801facaa;
                  }
                  uVar19 = uVar19 >> 1;
                } while (uVar19 != 0);
              }
              unnamed_function_1845(param1_00,iVar21,uVar10,0,0);
code_r0x801facaa:
              uVar10 = auStack_20._4_4_;
              if ((uint)auStack_20._4_4_ < 0x10) {
                if ((uint)auStack_20._8_4_ < 0x10) {
                  uVar19 = 0x10;
                  if (0x10 < (uint)(auStack_20._8_4_ << 1)) {
                    uVar19 = auStack_20._8_4_ << 1;
                  }
                  iVar21 = export::_Znwm(uVar19 << 2);
                  iVar26 = uVar10 * 4;
                  iVar25 = uVar10 * -4 + 0x40;
                  if (iVar25 != 0) {
                    memory_fill(0,iVar25,0,iVar21 + iVar26);
                  }
                  uVar10 = auStack_20._0_4_;
                  if (iVar26 != 0) {
                    memory_copy(0,0,iVar26,auStack_20._0_4_,iVar21);
                  }
                  auStack_20._8_4_ = uVar19;
                  auStack_20._0_8_ = 0x1000000000;
                  auStack_20._0_4_ = iVar21;
                  if (uVar10 != 0) {
                    unnamed_function_14769(uVar10);
                    goto code_r0x801fad56;
                  }
                }
                else {
                  iVar21 = auStack_20._4_4_ * -4 + 0x40;
                  if (iVar21 != 0) {
                    memory_fill(0,iVar21,0,auStack_20._0_4_ + auStack_20._4_4_ * 4);
                  }
                }
              }
              piVar18 = (int *)(auStack_20._0_4_ + 0x40);
              piVar22 = (int *)auStack_20._0_4_;
code_r0x801fad79:
              uVar19 = (int)piVar18 + (-4 - (int)piVar22);
              if (0xb < uVar19) {
                uVar23 = (uVar19 >> 2) + 1;
                uVar24 = uVar23 & 0x7ffffffc;
                piVar20 = piVar22 + uVar24;
                uVar19 = uVar24;
                do {
                  *(undefined1 *)(*piVar22 + 0x211) = 1;
                  *(undefined1 *)(piVar22[1] + 0x211) = 1;
                  *(undefined1 *)(piVar22[2] + 0x211) = 1;
                  *(undefined1 *)(piVar22[3] + 0x211) = 1;
                  piVar22 = piVar22 + 4;
                  uVar19 = uVar19 - 4;
                } while (uVar19 != 0);
                piVar22 = piVar20;
                if (uVar24 == uVar23) goto code_r0x801fae19;
              }
              do {
                *(undefined1 *)(*piVar22 + 0x211) = 1;
                piVar22 = piVar22 + 1;
              } while (piVar22 != piVar18);
              goto code_r0x801fae19;
            }
code_r0x801fad56:
            piVar22 = (int *)auStack_20._0_4_;
            if (auStack_20._4_4_ != 0) {
              piVar18 = (int *)(auStack_20._0_4_ + auStack_20._4_4_ * 4);
              goto code_r0x801fad79;
            }
          }
          else {
            iVar21 = *(int *)(iVar26 + 0x2c0);
            if (iVar21 != 0) {
              piVar18 = *(int **)(iVar26 + 700);
              uVar19 = iVar21 * 4 - 4;
              piVar22 = piVar18;
              if (0xb < uVar19) {
                uVar23 = (uVar19 >> 2) + 1;
                uVar24 = uVar23 & 0x7ffffffc;
                uVar19 = uVar24;
                do {
                  *(undefined1 *)(*piVar22 + 0x211) = 1;
                  *(undefined1 *)(piVar22[1] + 0x211) = 1;
                  *(undefined1 *)(piVar22[2] + 0x211) = 1;
                  *(undefined1 *)(piVar22[3] + 0x211) = 1;
                  piVar22 = piVar22 + 4;
                  uVar19 = uVar19 - 4;
                } while (uVar19 != 0);
                piVar22 = piVar18 + uVar24;
                if (uVar23 == uVar24) goto code_r0x801fae19;
              }
              do {
                *(undefined1 *)(*piVar22 + 0x211) = 1;
                piVar22 = piVar22 + 1;
              } while (piVar22 != piVar18 + iVar21);
            }
code_r0x801fae19:
            piVar22 = (int *)auStack_20._0_4_;
          }
          if (piVar22 != (int *)0x0) {
            auStack_20._4_4_ = 0;
            unnamed_function_14769(piVar22);
          }
        }
        uVar75 = auVar73._4_8_;
        iVar21 = *piVar16;
        if (*(int *)(iVar21 + 0x2c0) != 0) {
          piVar22 = *(int **)(iVar21 + 700);
          piVar18 = piVar22 + *(int *)(iVar21 + 0x2c0);
          iVar25 = *(int *)(iVar21 + 0x2b0);
          do {
            uVar74 = auVar73._4_8_;
            pauVar38 = (undefined1 (*) [16])*piVar22;
            if (pauVar38[0x21][1] == '\x01') {
              *(double *)pauVar38[0x20] = dVar44 + *(double *)pauVar38[0x20];
              if (pauVar38[0x23][8] == '\0') {
                iVar26 = 0;
                auVar15 = ZEXT816(0);
                uVar19 = 0;
                auVar54 = ZEXT816(0);
                uVar23 = *(uint *)(pauVar38[0x1e] + 0xc);
                uVar74 = 0;
                if (uVar23 != 0) {
                  auVar58._0_8_ = *(double *)(pauVar38[0x1f] + 8);
                  uVar74 = 0;
                  if (0.0 < auVar58._0_8_) {
                    dVar49 = *(double *)pauVar38[0x20];
                    if (auVar58._0_8_ < dVar49) {
                      dVar49 = dVar49 - auVar58._0_8_;
                      *(double *)pauVar38[0x20] = dVar49;
                    }
                    uVar74 = 0;
                    auVar52._0_4_ = *(double **)(pauVar38[0x1e] + 8);
                    uVar24 = uVar23 - 1;
                    pdVar17 = auVar52._0_4_;
                    if (uVar24 == 0) {
code_r0x801fb0d9:
                      dRam001e1af0 = pdVar17[1];
                      *(double *)(pauVar38[1] + 8) = dRam001e1af0;
                      pauVar38[0x21][0] = pdVar17[4] != 0.0;
                      auVar55 = *(undefined1 (*) [16])(pdVar17 + 2);
                      uVar74 = auVar55._8_8_;
                      *(double *)pauVar38[2] = pdVar17[2];
                    }
                    else {
                      if (9 < uVar23) {
                        auVar51._8_8_ = dVar49;
                        auVar51._0_8_ = dVar49;
                        auVar14 = ZEXT816(0x100000000);
                        iVar26 = (uVar24 | 0xfffffffe) + uVar24;
                        auVar52._4_4_ = auVar52._0_4_;
                        auVar52._8_4_ = auVar52._0_4_;
                        auVar52._12_4_ = auVar52._0_4_;
                        iVar27 = iVar26;
                        _auStack_10 = auVar52;
                        do {
                          auVar83._0_4_ = auVar14._0_4_ + 1;
                          iVar28 = auVar14._4_4_;
                          auVar83._4_4_ = iVar28 + 1;
                          iVar43 = auVar14._8_4_;
                          iVar37 = auVar14._12_4_;
                          auVar83._8_4_ = iVar43 + 1;
                          auVar83._12_4_ = iVar37 + 1;
                          auVar84._8_8_ = 0x2800000028;
                          auVar84._0_8_ = 0x2800000028;
                          auVar84 = i32x4_mul(auVar84,auVar83);
                          auVar53._0_4_ = (int)auVar52._0_4_ + auVar84._0_4_;
                          auVar53._4_4_ = (int)auVar52._0_4_ + auVar84._4_4_;
                          auVar53._8_4_ = (int)auVar52._0_4_ + auVar84._8_4_;
                          auVar53._12_4_ = (int)auVar52._0_4_ + auVar84._12_4_;
                          auVar96._0_8_ = auVar58._0_8_ * *pdVar17;
                          auVar96._8_8_ = auVar58._0_8_ * pdVar17[5];
                          auVar96 = f64x2_lt(auVar51,auVar96);
                          auVar84 = auVar96;
                          if (auVar96 == (undefined1  [16])0x0) {
                            auVar84 = auVar15;
                            auVar53 = _auStack_10;
                          }
                          _auStack_10 = auVar53;
                          auVar15 = auVar84;
                          auVar4[4] = auVar96[8];
                          auVar4._0_4_ = auVar96._0_4_;
                          auVar4[5] = auVar96[9];
                          auVar4[6] = auVar96[10];
                          auVar4[7] = auVar96[0xb];
                          auVar4[8] = auVar96[0];
                          auVar4[9] = auVar96[1];
                          auVar4[10] = auVar96[2];
                          auVar4[0xb] = auVar96[3];
                          auVar4[0xc] = auVar96[0];
                          auVar4[0xd] = auVar96[1];
                          auVar4[0xe] = auVar96[2];
                          auVar4[0xf] = auVar96[3];
                          auVar54 = v128_bitselect(auVar4,auVar54,auVar83);
                          pdVar17 = pdVar17 + 10;
                          auVar14._0_4_ = auVar14._0_4_ + 2;
                          auVar14._4_4_ = iVar28 + 2;
                          auVar14._8_4_ = iVar43 + 2;
                          auVar14._12_4_ = iVar37 + 2;
                          iVar27 = iVar27 + -2;
                        } while (iVar27 != 0);
                        uVar76 = auVar54[0];
                        uVar87 = auVar54[1];
                        uVar88 = auVar54[2];
                        uVar89 = auVar54[3];
                        auVar5[4] = uVar76;
                        auVar5._0_4_ = auVar54._4_4_;
                        auVar5[5] = uVar87;
                        auVar5[6] = uVar88;
                        auVar5[7] = uVar89;
                        auVar5[8] = uVar76;
                        auVar5[9] = uVar87;
                        auVar5[10] = uVar88;
                        auVar5[0xb] = uVar89;
                        auVar5[0xc] = uVar76;
                        auVar5[0xd] = uVar87;
                        auVar5[0xe] = uVar88;
                        auVar5[0xf] = uVar89;
                        auVar54 = i32x4_max_u(auVar5,auVar54);
                        uVar19 = auVar54._0_4_;
                        uVar74 = auVar54._8_8_;
                        auVar54 = i64x2_shl(0x3f,auVar15);
                        auVar54 = i64x2_shr_s(0x3f,auVar54);
                        auVar54 = v128_bitselect(auVar54,ZEXT816(0),ZEXT816(1) << 0x40);
                        pdVar17 = *(double **)((uint)auStack_10 | auVar54._8_4_ << 2);
                        if (((auVar15._0_4_ | auVar15._8_4_) & 1) == 0) {
                          pdVar17 = auVar52._0_4_;
                        }
                      }
                      uVar24 = iVar26 + 1;
                      pdVar13 = auVar52._0_4_ + iVar26 * 5;
                      do {
                        uVar11 = uVar24;
                        pdVar12 = pdVar13 + 5;
                        if (dVar49 <= auVar58._0_8_ * *pdVar13) {
                          uVar11 = uVar19;
                          pdVar12 = pdVar17;
                        }
                        pdVar17 = pdVar12;
                        uVar19 = uVar11;
                        uVar24 = uVar24 + 1;
                        pdVar13 = pdVar13 + 5;
                      } while (uVar23 != uVar24);
                      if (uVar19 == 0) goto code_r0x801fb0d9;
                      dVar48 = 1.0;
                      dVar47 = *pdVar17 - auVar52._0_4_[uVar19 * 5 + -5];
                      if (0.0 < dVar47) {
                        dVar48 = 0.0;
                        dVar47 = (dVar49 / auVar58._0_8_ - auVar52._0_4_[uVar19 * 5 + -5]) / dVar47;
                        if ((0.0 <= dVar47) && (dVar48 = dVar47, 1.0 < dVar47)) {
                          dVar48 = 1.0;
                        }
                      }
                      dRam001e1af0 = (pdVar17[1] - auVar52._0_4_[uVar19 * 5 + -4]) * dVar48 +
                                     auVar52._0_4_[uVar19 * 5 + -4];
                      *(double *)(pauVar38[1] + 8) = dRam001e1af0;
                      pauVar38[0x21][0] = auVar52._0_4_[uVar19 * 5 + -1] != 0.0;
                      auVar58._0_8_ =
                           SUB168(*(undefined1 (*) [16])(auVar52._0_4_ + uVar19 * 5 + -3),0);
                      dVar49 = SUB168(*(undefined1 (*) [16])(auVar52._0_4_ + uVar19 * 5 + -3),8);
                      auVar55._0_8_ =
                           (SUB168(*(undefined1 (*) [16])(pdVar17 + 2),0) - auVar58._0_8_) * dVar48
                           + auVar58._0_8_;
                      auVar55._8_8_ =
                           (SUB168(*(undefined1 (*) [16])(pdVar17 + 2),8) - dVar49) * dVar48 +
                           dVar49;
                      *(double *)pauVar38[2] = auVar55._0_8_;
                    }
                    dRam001e1af8 = auVar55._0_8_;
                    dRam001e1b00 = auVar55._8_8_;
                    *(double *)(pauVar38[2] + 8) = dRam001e1b00;
                    unnamed_function_644(0x1e1af0,pauVar38 + 3);
                    *(double *)*pauVar38 = dRam001e1af0;
                    auVar7._8_8_ = dRam001e1b00;
                    auVar7._0_8_ = dRam001e1af8;
                    *(undefined1 (*) [16])(*pauVar38 + 8) = auVar7;
                  }
                }
              }
              auVar56._0_8_ = dVar44 * *(double *)(iVar25 + 0x18) + *(double *)(pauVar38[0x20] + 8);
              auVar56._8_8_ = uVar74;
              auVar73 = auVar56._4_12_;
              if (auVar56._0_8_ < 1.0) {
                *(double *)(pauVar38[0x20] + 8) = auVar56._0_8_;
              }
              else {
                *(undefined8 *)(pauVar38[0x20] + 8) = 0;
                if ((pauVar38[0x21][0] == '\x01') &&
                   (auVar57._0_8_ = *(double *)(iVar25 + 0x10), auVar57._8_8_ = uVar74,
                   auVar73 = auVar57._4_12_, 0.0 < auVar57._0_8_)) {
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = uVar74;
                  auVar59 = auVar6 << 0x40;
                  auVar58._0_8_ = 0.0;
                  do {
                    iVar26 = *(int *)(iVar21 + 0x2cc);
                    if (iVar26 < *(int *)(iVar21 + 0x2c8)) {
                      *(int *)(iVar21 + 0x2cc) = iVar26 + 1;
                      unnamed_function_1952(*(undefined4 *)(iVar21 + 0x2b0),0x1e1af0,0x1e1ad0);
                      unnamed_function_644(0x1e1ad0,pauVar38 + 0xb);
                      iVar27 = *(int *)(iVar21 + 0x2d0);
                      iVar28 = iVar26 * 0xc;
                      *(float *)(iVar27 + iVar28 + 8) =
                           (float)(*(double *)pauVar38[1] + dRam001e1b00);
                      *(ulonglong *)(iVar28 + iVar27) =
                           CONCAT44((float)(SUB168(*pauVar38,8) + dRam001e1af8),
                                    (float)(SUB168(*pauVar38,0) + dRam001e1af0));
                      iVar27 = *(int *)(iVar21 + 0x2dc);
                      *(float *)(iVar28 + 8 + iVar27) = (float)dRam001e1ae0;
                      *(ulonglong *)(iVar28 + iVar27) =
                           CONCAT44((float)auRam001e1ad0._8_8_,(float)auRam001e1ad0._0_8_);
                      iVar26 = iVar26 * 4;
                      iVar27 = *(int *)(iVar21 + 0x2b0);
                      *(float *)(iVar26 + *(int *)(iVar21 + 0x2e8)) =
                           (float)(*(double *)(iVar27 + 0x70) * *(double *)pauVar38[0x1e]);
                      fVar91 = (float)*(double *)(iVar27 + 0x38);
                      *(float *)(*(int *)(iVar21 + 0x300) + iVar26) = fVar91;
                      *(float *)(*(int *)(iVar21 + 0x2f4) + iVar26) = fVar91;
                    }
                    auVar58._8_8_ = auVar59._8_8_;
                    auVar58._0_8_ = auVar58._0_8_ + 1.0;
                    auVar73 = auVar58._4_12_;
                    auVar59._12_4_ = 0;
                    auVar59._0_12_ = auVar73;
                    auVar59 = auVar59 << 0x20;
                  } while (auVar58._0_8_ < *(double *)(iVar25 + 0x10));
                }
              }
            }
            uVar75 = auVar73._4_8_;
            piVar22 = piVar22 + 1;
          } while (piVar22 != piVar18);
        }
        iVar25 = *(int *)(iVar21 + 0x2dc);
        iVar26 = *(int *)(iVar21 + 0x2d0);
        iVar27 = *(int *)(iVar21 + 0x2b4);
        auVar58._0_8_ = *(double *)(iVar27 + 0x40);
        if (0.0 < auVar58._0_8_ || auVar58._0_8_ < 0.0) {
          auVar58._0_8_ = unnamed_function_14706(auVar58._0_8_ + 1.0,dVar44);
          auVar60._8_8_ = uVar75;
          auVar60._0_8_ = auVar58._0_8_;
        }
        else {
          auVar60._8_8_ = uVar75;
          auVar60._0_8_ = 0x3ff0000000000000;
        }
        auVar61._4_12_ = auVar60._4_12_;
        iVar28 = *(int *)(iVar21 + 0x2cc);
        auVar61._0_4_ = CONCAT31(0,iVar28 < 1);
        if (auVar61._0_4_ == 0) {
          iVar37 = *(int *)(iVar21 + 0x2f4);
          iVar39 = *(int *)(iVar21 + 0x2e8);
          auVar62._0_8_ = *(double *)(iVar27 + 0x78);
          auVar62._8_8_ = auVar62._0_8_;
          iVar43 = 0;
          auVar61 = auVar62;
          do {
            auVar63._4_12_ = auVar61._4_12_;
            iVar40 = iVar43 + 1;
            pfVar42 = (float *)(iVar26 + -0xc + iVar28 * 0xc);
            iVar77 = iVar28 * 4;
            pfVar92 = (float *)(iVar37 + -4 + iVar77);
            puVar29 = (undefined4 *)(iVar28 * 0xc + iVar25 + -0xc);
            iVar93 = *(int *)(iVar21 + 0x300);
            iVar78 = iVar43 * 4;
            iVar30 = *(int *)(iVar21 + 0x2e8);
            iVar79 = iVar43 * 0xc;
            puVar82 = (undefined8 *)(iVar25 + iVar79);
            pfVar31 = (float *)(iVar79 + iVar26);
            pfVar32 = (float *)(iVar78 + iVar37);
            puVar81 = (undefined4 *)(iVar77 + iVar30);
            puVar41 = (undefined4 *)(iVar93 + iVar77);
            pfVar33 = (float *)(iVar25 + iVar79 + 8);
            pfVar34 = (float *)(iVar25 + iVar79 + 4);
            pfVar35 = (float *)(iVar26 + iVar79 + 8);
            auVar63._0_4_ = (float *)(iVar79 + 4 + iVar26);
            auVar61 = auVar63;
            while( true ) {
              puVar81 = puVar81 + -1;
              puVar41 = puVar41 + -1;
              auVar58._0_8_ = (double)*pfVar32 - dVar44;
              *pfVar32 = (float)auVar58._0_8_;
              auVar64._8_8_ = auVar61._8_8_;
              auVar64._0_8_ = auVar58._0_8_;
              auVar61._4_12_ = auVar64._4_12_;
              if (7.006492321624085e-46 < auVar58._0_8_) break;
              iVar77 = iVar28 + -1;
              *(int *)(iVar21 + 0x2cc) = iVar77;
              if (iVar40 != iVar28) {
                *pfVar31 = *pfVar42;
                *auVar63._0_4_ = pfVar42[1];
                *pfVar35 = pfVar42[2];
                *(undefined4 *)puVar82 = *puVar29;
                *pfVar34 = (float)puVar29[1];
                *pfVar33 = (float)puVar29[2];
                *(undefined4 *)(iVar30 + iVar78) = *puVar81;
                *pfVar32 = *pfVar92;
                *(undefined4 *)(iVar93 + iVar78) = *puVar41;
              }
              pfVar42 = pfVar42 + -3;
              pfVar92 = pfVar92 + -1;
              puVar29 = puVar29 + -3;
              auVar61._0_4_ = CONCAT31(0,iVar43 < iVar77);
              iVar28 = iVar77;
              if (auVar61._0_4_ == 0) goto code_r0x801fb6b4;
            }
            fVar80 = (float)(*(double *)(iVar27 + 0x70) * dVar44 + (double)*pfVar33);
            *pfVar33 = fVar80;
            auVar58._0_8_ = (double)(float)*puVar82;
            dVar49 = (double)(float)((ulonglong)*puVar82 >> 0x20);
            auVar2[8] = SUB81(dVar49,0);
            auVar2._0_8_ = auVar58._0_8_;
            auVar2[9] = (char)((ulonglong)dVar49 >> 8);
            auVar2[10] = (char)((ulonglong)dVar49 >> 0x10);
            auVar2[0xb] = (char)((ulonglong)dVar49 >> 0x18);
            auVar2[0xc] = (char)((ulonglong)dVar49 >> 0x20);
            auVar2[0xd] = (char)((ulonglong)dVar49 >> 0x28);
            auVar2[0xe] = (char)((ulonglong)dVar49 >> 0x30);
            auVar2[0xf] = (char)((ulonglong)dVar49 >> 0x38);
            fVar91 = (float)(SUB168(*(undefined1 (*) [16])(iVar27 + 0x60),0) * dVar44 +
                            auVar58._0_8_);
            fVar90 = (float)(SUB168(*(undefined1 (*) [16])(iVar27 + 0x60),8) * dVar44 + auVar2._8_8_
                            );
            *puVar82 = CONCAT44(fVar90,fVar91);
            auVar65._8_8_ = auVar64._8_8_;
            auVar65._0_8_ = auVar62._0_8_;
            auVar61._4_12_ = auVar65._4_12_;
            if (auVar62._0_8_ != 1.0) {
              *pfVar33 = (float)(auVar62._0_8_ * (double)fVar80);
              auVar58._0_8_ = (double)fVar90;
              auVar3[8] = SUB81(auVar58._0_8_,0);
              auVar3._0_8_ = (double)fVar91;
              auVar3[9] = (char)((ulonglong)auVar58._0_8_ >> 8);
              auVar3[10] = (char)((ulonglong)auVar58._0_8_ >> 0x10);
              auVar3[0xb] = (char)((ulonglong)auVar58._0_8_ >> 0x18);
              auVar3[0xc] = (char)((ulonglong)auVar58._0_8_ >> 0x20);
              auVar3[0xd] = (char)((ulonglong)auVar58._0_8_ >> 0x28);
              auVar3[0xe] = (char)((ulonglong)auVar58._0_8_ >> 0x30);
              auVar3[0xf] = (char)((ulonglong)auVar58._0_8_ >> 0x38);
              fVar91 = (float)(auVar62._0_8_ * (double)fVar91);
              *puVar82 = CONCAT44((float)(auVar62._0_8_ * auVar3._8_8_),fVar91);
            }
            *pfVar31 = (float)((double)fVar91 * dVar44 + (double)*pfVar31);
            *auVar63._0_4_ = (float)((double)*pfVar34 * dVar44 + (double)*auVar63._0_4_);
            *pfVar35 = (float)((double)*pfVar33 * dVar44 + (double)*pfVar35);
            pfVar42 = (float *)(iVar78 + iVar39);
            *pfVar42 = (float)(auVar60._0_8_ * (double)*pfVar42);
            auVar61._0_4_ = CONCAT31(0,iVar40 < iVar28);
            iVar43 = iVar40;
          } while (auVar61._0_4_ != 0);
        }
code_r0x801fb6b4:
        auVar58._0_8_ = dRam00179c88;
        iVar26 = 0;
        iVar25 = 0;
        iVar27 = *(int *)(iVar21 + 0x2cc);
        iVar28 = *(int *)(iVar21 + 0x2b8);
        auVar66._8_8_ = auVar61._8_8_;
        if (iVar28 == 0) {
          dVar48 = 1.0;
          dVar49 = 0.0;
        }
        else {
          dVar48 = *(double *)(iVar28 + 0x30) * *(double *)(iVar28 + 0x38);
          dVar49 = *(double *)(iVar28 + 0x40);
        }
        auVar66._0_8_ = dVar49;
        auVar73 = auVar66._4_12_;
        if (iVar27 < 1) {
          *(int *)(*(int *)(iVar21 + 0x30c) + 0x94) = iVar27;
          *(undefined1 *)(*(int *)(iVar21 + 0x314) + 0x1f0) = 0;
          if (iVar27 != 0) goto code_r0x801fbadd;
        }
        else {
          pcVar36 = *(char **)(iVar21 + 0x2b4);
          iVar37 = *(int *)(*(int *)(iVar21 + 0x334) + 4);
          pauVar38 = *(undefined1 (**) [16])(*(int *)(iVar21 + 0x32c) + 4);
          iVar39 = *(int *)(*(int *)(iVar21 + 0x324) + 4);
          iVar40 = *(int *)(*(int *)(iVar21 + 0x31c) + 4);
          auVar67._8_8_ = auVar66._8_8_;
          auVar67._0_8_ = dRam00179c88;
          auVar73 = auVar67._4_12_;
          iVar43 = iVar27;
          do {
            puVar41 = (undefined4 *)(iVar25 + iVar40);
            puVar81 = (undefined4 *)(*(int *)(iVar21 + 0x2d0) + iVar25);
            *puVar41 = *puVar81;
            puVar41[1] = puVar81[1];
            puVar41[2] = puVar81[2];
            auVar68._8_8_ = auVar73._4_8_;
            dVar47 = 0.0;
            fVar91 = *(float *)(*(int *)(iVar21 + 0x300) + iVar26);
            dVar95 = (double)fVar91;
            if (0.0 <= fVar91 && fVar91 <= 0.0) {
              dVar95 = 1.0;
            }
            auVar68._0_8_ = 1.0 - (double)*(float *)(*(int *)(iVar21 + 0x2f4) + iVar26) / dVar95;
            auVar8._12_4_ = 0;
            auVar8._0_12_ = auVar68._4_12_;
            auVar69 = auVar8 << 0x20;
            if ((0.0 <= auVar68._0_8_) &&
               (auVar70._8_8_ = auVar68._8_8_, auVar70._0_8_ = auVar68._0_8_, auVar9._12_4_ = 0,
               auVar9._0_12_ = auVar70._4_12_, auVar69 = auVar9 << 0x20, dVar47 = auVar68._0_8_,
               1.0 < auVar68._0_8_)) {
              auVar69._8_8_ = auVar68._8_8_;
              auVar69._0_8_ = 0x3ff0000000000000;
              dVar47 = 1.0;
            }
            auVar71._8_8_ = auVar69._8_8_;
            if (iVar28 == 0) {
              dVar95 = 1.0;
              auVar71._0_8_ = 0x3ff0000000000000;
            }
            else {
              if (*(int *)(iVar28 + 0xc) == 0) {
                auVar71._0_8_ = 0x3ff0000000000000;
              }
              else {
                dVar95 = unnamed_function_1951(iVar28 + 8,dVar47);
                auVar71._0_8_ = dVar95;
              }
              dVar95 = auVar71._0_8_;
              if (*(int *)(iVar28 + 0x18) != 0) {
                dVar98 = unnamed_function_1951(iVar28 + 0x14,dVar47);
                auVar71._0_8_ = dVar98;
              }
            }
            auVar73 = auVar71._4_12_;
            pfVar42 = (float *)(iVar25 + iVar39);
            pfVar92 = (float *)(*(int *)(iVar21 + 0x2e8) + iVar26);
            *pfVar42 = (float)(dVar95 * (double)*pfVar92);
            pfVar42[1] = (float)(auVar71._0_8_ * (double)*pfVar92);
            if (iVar28 == 0) {
              fVar91 = 0.0;
            }
            else if (*(int *)(iVar28 + 0x24) == 0) {
              fVar91 = 0.0;
            }
            else {
              dVar95 = unnamed_function_1951(iVar28 + 0x20,dVar47);
              fVar91 = (float)(dVar95 * auVar58._0_8_);
            }
            pfVar42[2] = fVar91;
            if ((dVar49 < 0.0 || 0.0 < dVar49) && 1.0 < dVar48) {
              dVar95 = unnamed_function_14700(FLOOR(dVar48 * dVar49 * dVar47),dVar48);
              fVar91 = (float)dVar95;
            }
            else {
              fVar91 = 0.0;
            }
            *(float *)(iVar26 + iVar37) = fVar91;
            if (*pcVar36 == '\x01') {
              puVar82 = *(undefined8 **)(pcVar36 + 4);
              dVar95 = (double)(float)((ulonglong)*puVar82 >> 0x20);
              auStack_a0[8] = SUB81(dVar95,0);
              auStack_a0._0_8_ = (double)(float)*puVar82;
              auStack_a0[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_a0[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_a0[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_a0[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_a0[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_a0[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_a0[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[1] >> 0x20);
              auStack_90[8] = SUB81(dVar95,0);
              auStack_90._0_8_ = (double)(float)puVar82[1];
              auStack_90[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_90[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_90[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_90[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_90[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_90[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_90[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[2] >> 0x20);
              auStack_80[8] = SUB81(dVar95,0);
              auStack_80._0_8_ = (double)(float)puVar82[2];
              auStack_80[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_80[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_80[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_80[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_80[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_80[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_80[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[3] >> 0x20);
              auStack_70[8] = SUB81(dVar95,0);
              auStack_70._0_8_ = (double)(float)puVar82[3];
              auStack_70[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_70[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_70[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_70[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_70[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_70[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_70[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[4] >> 0x20);
              auStack_60[8] = SUB81(dVar95,0);
              auStack_60._0_8_ = (double)(float)puVar82[4];
              auStack_60[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_60[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_60[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_60[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_60[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_60[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_60[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[5] >> 0x20);
              auStack_50[8] = SUB81(dVar95,0);
              auStack_50._0_8_ = (double)(float)puVar82[5];
              auStack_50[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_50[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_50[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_50[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_50[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_50[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_50[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[6] >> 0x20);
              auStack_40[8] = SUB81(dVar95,0);
              auStack_40._0_8_ = (double)(float)puVar82[6];
              auStack_40[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_40[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_40[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_40[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_40[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_40[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_40[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[7] >> 0x20);
              auStack_30[8] = SUB81(dVar95,0);
              auStack_30._0_8_ = (double)(float)puVar82[7];
              auStack_30[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_30[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_30[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_30[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_30[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_30[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_30[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[8] >> 0x20);
              auStack_20[8] = SUB81(dVar95,0);
              auStack_20._0_8_ = (double)(float)puVar82[8];
              auStack_20[9] = (char)((ulonglong)dVar95 >> 8);
              auStack_20[10] = (char)((ulonglong)dVar95 >> 0x10);
              auStack_20[0xb] = (char)((ulonglong)dVar95 >> 0x18);
              auStack_20[0xc] = (char)((ulonglong)dVar95 >> 0x20);
              auStack_20[0xd] = (char)((ulonglong)dVar95 >> 0x28);
              auStack_20[0xe] = (char)((ulonglong)dVar95 >> 0x30);
              auStack_20[0xf] = (char)((ulonglong)dVar95 >> 0x38);
              dVar95 = (double)(float)((ulonglong)puVar82[9] >> 0x20);
              unique0x1000055d = SUB81(dVar95,0);
              auStack_10 = (undefined1  [8])(double)(float)puVar82[9];
              unique0x1000055e = (char)((ulonglong)dVar95 >> 8);
              unique0x1000055f = (char)((ulonglong)dVar95 >> 0x10);
              unique0x10000560 = (char)((ulonglong)dVar95 >> 0x18);
              unique0x10000561 = (char)((ulonglong)dVar95 >> 0x20);
              unique0x10000562 = (char)((ulonglong)dVar95 >> 0x28);
              unique0x10000563 = (char)((ulonglong)dVar95 >> 0x30);
              unique0x10000564 = (char)((ulonglong)dVar95 >> 0x38);
              dVar98 = FLOOR(dVar47 * 4.0);
              dVar95 = 3.0;
              if (dVar98 <= 3.0) {
                dVar95 = dVar98;
              }
              iVar93 = (int)dVar95 * 0x20;
              dVar98 = SUB168(*(undefined1 (*) [16])(auStack_a0 + iVar93),0);
              dVar97 = SUB168(*(undefined1 (*) [16])(auStack_a0 + iVar93),8);
              dVar95 = dVar47 * 4.0 - dVar95;
              auVar85._0_4_ =
                   (float)((SUB168(*(undefined1 (*) [16])(auStack_80 + iVar93),0) - dVar98) * dVar95
                          + dVar98);
              auVar85._4_4_ =
                   (float)((SUB168(*(undefined1 (*) [16])(auStack_80 + iVar93),8) - dVar97) * dVar95
                          + dVar97);
              dVar47 = SUB168(*(undefined1 (*) [16])(auStack_90 + iVar93),0);
              dVar98 = SUB168(*(undefined1 (*) [16])(auStack_90 + iVar93),8);
              auVar85._8_4_ =
                   (float)((SUB168(*(undefined1 (*) [16])(auStack_70 + iVar93),0) - dVar47) * dVar95
                          + dVar47);
              auVar85._12_4_ =
                   (float)((SUB168(*(undefined1 (*) [16])(auStack_70 + iVar93),8) - dVar98) * dVar95
                          + dVar98);
              *pauVar38 = auVar85;
            }
            else {
              auVar86._8_8_ = 0x3f8000003f800000;
              auVar86._0_8_ = 0x3f8000003f800000;
              *pauVar38 = auVar86;
            }
            pauVar38 = pauVar38 + 1;
            iVar25 = iVar25 + 0xc;
            iVar26 = iVar26 + 4;
            iVar43 = iVar43 + -1;
          } while (iVar43 != 0);
          *(int *)(*(int *)(iVar21 + 0x30c) + 0x94) = iVar27;
          *(undefined1 *)(*(int *)(iVar21 + 0x314) + 0x1f0) = 1;
code_r0x801fbadd:
          *(int *)(*(int *)(iVar21 + 0x31c) + 0x24) = *(int *)(*(int *)(iVar21 + 0x31c) + 0x24) + 1;
          *(int *)(*(int *)(iVar21 + 0x324) + 0x24) = *(int *)(*(int *)(iVar21 + 0x324) + 0x24) + 1;
          *(int *)(*(int *)(iVar21 + 0x32c) + 0x24) = *(int *)(*(int *)(iVar21 + 0x32c) + 0x24) + 1;
          *(int *)(*(int *)(iVar21 + 0x334) + 0x24) = *(int *)(*(int *)(iVar21 + 0x334) + 0x24) + 1;
        }
        piVar16 = piVar16 + 1;
        auVar72._0_4_ = auVar72._0_4_ + -4;
        auVar72._4_12_ = auVar73;
        auVar54 = auVar72;
      } while (auVar72._0_4_ != 0);
    }
  }
  return;
}



/* F1845   WASM index 1845  Address 0x801fbb47 */

void unnamed_function_1845(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  int *param4_00;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(double *)(iVar4 + 0x218) < *(double *)(iVar7 + 0x218)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      if ((param1 != param2) && (param1 + 1 != param2)) {
        iVar4 = 0;
        piVar2 = param1;
        piVar10 = param1 + 1;
        do {
          iVar7 = piVar2[1];
          dVar13 = *(double *)(iVar7 + 0x218);
          if (dVar13 < *(double *)(*piVar2 + 0x218)) {
            piVar2[1] = *piVar2;
            iVar8 = iVar4;
            piVar6 = param1;
            if (param1 != piVar2) {
              do {
                piVar6 = (int *)((int)param1 + iVar8);
                if (*(double *)(piVar6[-1] + 0x218) <= dVar13) break;
                *piVar6 = piVar6[-1];
                iVar8 = iVar8 + -4;
                piVar6 = param1;
              } while (iVar8 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar6 = piVar10 + 1;
          piVar2 = piVar10;
          piVar10 = piVar6;
        } while (piVar6 != param2);
      }
    }
    else {
      uVar9 = param3 >> 1;
      iVar4 = param3 - uVar9;
      piVar2 = param1 + uVar9;
      if (param5 < (int)param3) {
        unnamed_function_1845(param1,piVar2,uVar9,param4,param5);
        unnamed_function_1845(piVar2,param2,iVar4,param4,param5);
        unnamed_function_1852(param1,piVar2,param2,uVar9,iVar4,param4,param5);
        return;
      }
      unnamed_function_1851(param1,piVar2,uVar9,param4);
      param4_00 = param4 + uVar9;
      unnamed_function_1851(piVar2,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar2 = param1;
      piVar6 = param4_00;
      piVar10 = param4;
      while (piVar3 = piVar6, piVar5 != piVar3) {
        bVar1 = *(double *)(*piVar10 + 0x218) <= *(double *)(*piVar3 + 0x218);
        iVar4 = *piVar3;
        if (bVar1) {
          iVar4 = *piVar10;
        }
        *param1 = iVar4;
        piVar2 = piVar2 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar3 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar10 = (int *)((int)piVar10 + iVar7);
        if (param4_00 == piVar10) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar3 + iVar4;
          uVar9 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar9) && ((uint)(iVar4 - (int)piVar2) < 0xfffffff1)) {
            uVar11 = (uVar9 >> 2) + 1;
            uVar12 = uVar11 & 0x7ffffffc;
            piVar6 = piVar6 + uVar12;
            iVar7 = 0;
            uVar9 = uVar12;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar9 = uVar9 - 4;
            } while (uVar9 != 0);
            param1 = param1 + uVar12;
            if (uVar12 == uVar11) {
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
      if (piVar10 == param4_00) {
        return;
      }
      uVar9 = (int)param4 + (uVar9 * 4 - (int)piVar10) + -4;
      if ((0x2b < uVar9) && ((uint)((int)piVar10 - (int)piVar2) < 0xfffffff1)) {
        uVar11 = (uVar9 >> 2) + 1;
        uVar12 = uVar11 & 0x7ffffffc;
        iVar4 = 0;
        uVar9 = uVar12;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar10)
          ;
          iVar4 = iVar4 + 0x10;
          uVar9 = uVar9 - 4;
        } while (uVar9 != 0);
        param1 = param1 + uVar12;
        piVar10 = piVar10 + uVar12;
        if (uVar12 == uVar11) {
          return;
        }
      }
      do {
        *param1 = *piVar10;
        param1 = param1 + 1;
        piVar10 = piVar10 + 1;
      } while (piVar10 != param4_00);
    }
  }
  return;
}



/* F1846   WASM index 1846  Address 0x801fbe78 */

void unnamed_function_1846(int *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int *piVar2;
  int param1_01;
  int iVar3;
  int *piStack_4;
  
  piVar1 = (int *)param1[2];
  piVar2 = piVar1;
  if (param1[3] != 0) {
    iVar3 = param1[3] << 2;
    do {
      unnamed_function_6806(*param1,*(undefined4 *)(*piVar1 + 0x314));
      unnamed_function_6765(*(undefined4 *)(*piVar1 + 0x30c));
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
    piVar1 = (int *)param1[2];
    piVar2 = piVar1;
    if (param1[3] != 0) {
      iVar3 = param1[3] << 2;
      do {
        piVar2 = (int *)((int)piVar1 + iVar3 + -4);
        param1_01 = *piVar2;
        *piVar2 = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_1755(param1_01);
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
      piVar2 = (int *)param1[2];
    }
  }
  param1[3] = (int)piVar1 - (int)piVar2 >> 2;
  piStack_4 = param1 + 5;
  unnamed_function_1754(&piStack_4,param1[6]);
  param1[5] = (int)(param1 + 6);
  param1[6] = 0;
  param1[7] = 0;
  iVar3 = *(int *)(*param1 + 0x20);
  if (iVar3 != 0) {
    unnamed_function_6806(iVar3,*param1);
  }
  return;
}



/* F1847   WASM index 1847  Address 0x801fbf78 */

void unnamed_function_1847(undefined1 *param1,undefined1 *param2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int param1_00;
  
  cVar1 = param1[0x80];
  if (cVar1 == param2[0x80]) {
    if (cVar1 != '\0') {
      *param1 = *param2;
      if (param1 != param2) {
        unnamed_function_642
                  (param1 + 4,*(int *)(param2 + 4),*(int *)(param2 + 4) + *(int *)(param2 + 8) * 4,
                   *(int *)(param2 + 8));
      }
      memory_copy(0,0,0x70,param2 + 0x10,param1 + 0x10);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (*(int *)(param1 + 4) != 0) {
        *(undefined4 *)(param1 + 8) = 0;
        unnamed_function_14769(*(int *)(param1 + 4));
      }
      param1[0x80] = 0;
      return;
    }
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined4 *)(param1 + 4) = 0;
    *param1 = *param2;
    uVar3 = *(uint *)(param2 + 8);
    if (uVar3 != 0) {
      if (0x3fffffff < uVar3) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar4 = *(undefined4 *)(param2 + 4);
      param1_00 = uVar3 << 2;
      uVar2 = export::_Znwm(param1_00);
      *(uint *)(param1 + 0xc) = uVar3;
      *(undefined4 *)(param1 + 8) = 0;
      *(undefined4 *)(param1 + 4) = uVar2;
      if (param1_00 != 0) {
        memory_copy(0,0,param1_00,uVar4,uVar2);
      }
      *(uint *)(param1 + 8) = uVar3;
    }
    memory_copy(0,0,0x70,param2 + 0x10,param1 + 0x10);
    param1[0x80] = 1;
  }
  return;
}



/* F1848   WASM index 1848  Address 0x801fc090 */

void unnamed_function_1848(undefined8 *param1,undefined8 *param2)

{
  char cVar1;
  
  cVar1 = *(char *)(param1 + 9);
  if (cVar1 == *(char *)(param2 + 9)) {
    if (cVar1 != '\0') {
      *param1 = *param2;
      if (param1 != param2) {
        unnamed_function_1849
                  (param1 + 1,*(int *)(param2 + 1),
                   *(int *)(param2 + 1) + *(int *)((int)param2 + 0xc) * 0x20,
                   *(int *)((int)param2 + 0xc));
        unnamed_function_1849
                  ((int)param1 + 0x14,*(int *)((int)param2 + 0x14),
                   *(int *)((int)param2 + 0x14) + *(int *)(param2 + 3) * 0x20,*(int *)(param2 + 3));
        unnamed_function_1849
                  (param1 + 4,*(int *)(param2 + 4),
                   *(int *)(param2 + 4) + *(int *)((int)param2 + 0x24) * 0x20,
                   *(int *)((int)param2 + 0x24));
      }
      param1[8] = param2[8];
      *(undefined1 (*) [16])(param1 + 6) = *(undefined1 (*) [16])(param2 + 6);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (*(int *)(param1 + 4) != 0) {
        *(undefined4 *)((int)param1 + 0x24) = 0;
        unnamed_function_14769(*(int *)(param1 + 4));
      }
      if (*(int *)((int)param1 + 0x14) != 0) {
        *(undefined4 *)(param1 + 3) = 0;
        unnamed_function_14769(*(int *)((int)param1 + 0x14));
      }
      if (*(int *)(param1 + 1) != 0) {
        *(undefined4 *)((int)param1 + 0xc) = 0;
        unnamed_function_14769(*(int *)(param1 + 1));
      }
      *(undefined1 *)(param1 + 9) = 0;
      return;
    }
    unnamed_function_1850(param1,param2);
    *(undefined1 *)(param1 + 9) = 1;
  }
  return;
}



/* F1849   WASM index 1849  Address 0x801fc1a1 */

void unnamed_function_1849(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    iVar1 = *param1;
    if ((uint)param1[1] < param4) {
      iVar5 = param1[1] * 0x20;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      iVar1 = *param1 + param1[1] * 0x20;
      iVar3 = param3 - (param2 + iVar5);
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,param2 + iVar5,iVar1);
      }
      param1[1] = (iVar3 + iVar1) - *param1 >> 5;
      return;
    }
    iVar5 = param3 - param2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,param2,iVar1);
    }
    param1[1] = (iVar5 + iVar1) - *param1 >> 5;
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
  if (param4 < 0x8000000) {
    uVar6 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar6 = param4;
    }
    uVar4 = 0x7ffffff;
    if (uVar2 < 0x3ffffff) {
      uVar4 = uVar6;
    }
    if (uVar4 < 0x8000000) {
      iVar1 = export::_Znwm(uVar4 << 5);
      param1[2] = uVar4;
      param1[1] = 0;
      *param1 = iVar1;
      iVar5 = param3 - param2;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      param1[1] = iVar5 >> 5;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1850   WASM index 1850  Address 0x801fc2e1 */

undefined8 * unnamed_function_1850(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined8 *)((int)param1 + 0xc) = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = *param2;
  uVar2 = *(uint *)((int)param2 + 0xc);
  if (uVar2 != 0) {
    if (0x7ffffff < uVar2) goto code_r0x801fc42d;
    uVar3 = *(undefined4 *)(param2 + 1);
    iVar4 = uVar2 << 5;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)(param1 + 2) = uVar2;
    *(undefined4 *)((int)param1 + 0xc) = 0;
    *(undefined4 *)(param1 + 1) = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 0xc) = uVar2;
  }
  *(undefined8 *)((int)param1 + 0x14) = 0;
  *(undefined4 *)((int)param1 + 0x1c) = 0;
  uVar2 = *(uint *)(param2 + 3);
  if (uVar2 != 0) {
    if (0x7ffffff < uVar2) goto code_r0x801fc42d;
    uVar3 = *(undefined4 *)((int)param2 + 0x14);
    iVar4 = uVar2 << 5;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)((int)param1 + 0x1c) = uVar2;
    *(undefined4 *)(param1 + 3) = 0;
    *(undefined4 *)((int)param1 + 0x14) = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)(param1 + 3) = uVar2;
  }
  param1[4] = 0;
  *(undefined4 *)(param1 + 5) = 0;
  uVar2 = *(uint *)((int)param2 + 0x24);
  if (uVar2 != 0) {
    if (0x7ffffff < uVar2) {
code_r0x801fc42d:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)(param2 + 4);
    iVar4 = uVar2 << 5;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)(param1 + 5) = uVar2;
    *(undefined4 *)((int)param1 + 0x24) = 0;
    *(undefined4 *)(param1 + 4) = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 0x24) = uVar2;
  }
  param1[8] = param2[8];
  *(undefined1 (*) [16])(param1 + 6) = *(undefined1 (*) [16])(param2 + 6);
  return param1;
}



/* F1851   WASM index 1851  Address 0x801fc434 */

void unnamed_function_1851(int *param1,int *param2,uint param3,int *param4)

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
        if (*(double *)(iVar4 + 0x218) < *(double *)(*param1 + 0x218)) {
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
            if (*(double *)(*param1 + 0x218) < *(double *)(*piVar5 + 0x218)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(double *)(piVar6[-1] + 0x218) <= *(double *)(*param1 + 0x218)) break;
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
        unnamed_function_1845(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_1845(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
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
          bVar1 = *(double *)(*piVar6 + 0x218) <= *(double *)(*piVar2 + 0x218);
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



/* F1852   WASM index 1852  Address 0x801fc760 */

void unnamed_function_1852
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  uint uVar5;
  int iVar6;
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
    while (iVar6 = *(int *)*pauVar3,
          *(double *)(iVar6 + 0x218) <= *(double *)(*(int *)*param2 + 0x218)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar6 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar6 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar5 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x218) <=
                  *(double *)(*(int *)*pauVar4 + 0x218);
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar5 + (uVar8 ^ 0xffffffff);
          uVar5 = uVar8;
          if (bVar1) {
            uVar5 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar5 != 0);
      }
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar6;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar5 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*(int *)*param2_00 + 0x218) <=
                  *(double *)(*(int *)(*pauVar4 + uVar8 * 4) + 0x218);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar4;
          }
          pauVar4 = pauVar2;
          uVar5 = uVar5 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar5 = uVar8;
          }
        } while (uVar5 != 0);
      }
      iVar6 = (int)pauVar4 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar4);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar6)) + param4;
    param5 = param5 - iVar6;
    param4 = param4 - iVar7;
    if (iVar7 + iVar6 < iVar10) {
      unnamed_function_1852(pauVar3,param2_00,apauStack_8[0],iVar7,iVar6,param6,param7);
      param1 = pauVar2;
      param2 = pauVar4;
    }
    else {
      unnamed_function_1852(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar6;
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
    uVar5 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar5) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar5 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar4 = param6;
      uVar5 = uVar9;
      do {
        *pauVar4 = *pauVar2;
        pauVar4 = pauVar4 + 1;
        pauVar2 = pauVar2 + 1;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x801fc934;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x801fc934:
    iVar6 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar5 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar5) && (0xe < (uint)((int)pauVar3 + (iVar6 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar5 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar6 = -0x10;
          uVar5 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar6) = *(undefined1 (*) [16])(*pauVar3 + iVar6);
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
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
      bVar1 = *(double *)(iVar7 + 0x218) <= *(double *)(iVar10 + 0x218);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar6 = iVar6 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar5 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar5) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar5 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar4 = param6;
    uVar5 = uVar9;
    do {
      *pauVar4 = *pauVar3;
      pauVar4 = pauVar4 + 1;
      pauVar3 = pauVar3 + 1;
      uVar5 = uVar5 - 4;
    } while (uVar5 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x801fc941;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x801fc941:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(double *)(*(int *)*param6 + 0x218) <= *(double *)(*(int *)*param2 + 0x218);
    iVar6 = *(int *)*param2;
    if (bVar1) {
      iVar6 = *(int *)*param6;
    }
    *(int *)*param1 = iVar6;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar6 = 4;
    if (bVar1) {
      iVar6 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar6);
    iVar6 = 0;
    if (bVar1) {
      iVar6 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar6);
  } while (pauVar2 != param6);
  return;
}



/* F1853   WASM index 1853  Address 0x801fcc5e */

void unnamed_function_1853(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  short *psStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  char *pcStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((*param2)[0] == '\x04') {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar5;
    *(undefined4 **)(param1[1] + 8) = puVar5 + 3;
    piVar6 = (int *)0x1c0b78;
    if ((*param2)[0] == '\x04') {
      piVar6 = *(int **)(param2[1] + 8);
    }
    if (piVar6[1] != 0) {
      iVar7 = piVar6[1] * 0x28;
      iVar8 = *piVar6;
      do {
        unnamed_function_1853(&auStack_38,(undefined1 (*) [16])iVar8);
        uStack_110 = uStack_18;
        auStack_120 = auStack_28;
        auStack_130 = auStack_38;
        unnamed_function_7013(param1,auStack_130);
        iVar8 = iVar8 + 0x28;
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
    }
  }
  else if ((*param2)[0] == '\x05') {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar5;
    *(undefined4 **)param1[2] = puVar5 + 3;
    puVar5 = (undefined4 *)0x1c0b84;
    if ((*param2)[0] == '\x05') {
      puVar5 = *(undefined4 **)param2[2];
    }
    if (puVar5[1] != 0) {
      pcVar9 = (char *)*puVar5;
      pcVar10 = pcVar9 + puVar5[1] * 0x38;
      do {
        uStack_40 = 0;
        uStack_48 = 0;
        uStack_8 = 0;
        uStack_10 = 0;
        iVar7 = (int)pcVar9[0xb];
        iVar8 = *(int *)(pcVar9 + 4);
        if (-1 < iVar7) {
          iVar8 = iVar7;
        }
        if (iVar8 == 0) {
          uVar13 = 0;
        }
        else {
          pcVar17 = *(char **)pcVar9;
          if (-1 < iVar7) {
            pcVar17 = pcVar9;
          }
          uVar19 = 0;
          uVar13 = 0;
          do {
            cVar1 = *pcVar17;
            iVar7 = (int)cVar1;
            uVar16 = iVar7 - 0x41;
            if (0x19 < (uVar16 & 0xff)) {
              if ((iVar7 - 0x61U & 0xff) < 0x1a) {
                uVar16 = iVar7 - 0x47;
              }
              else if ((iVar7 - 0x30U & 0xff) < 10) {
                uVar16 = iVar7 + 4;
              }
              else {
                uVar16 = 0x3e;
                if (cVar1 != '-') {
                  if (cVar1 != '_') {
                    bVar3 = false;
                    goto code_r0x801fd2bc;
                  }
                  uVar16 = 0x3f;
                }
              }
            }
            uVar19 = uVar16 | uVar19 << 6;
            if ((int)uVar13 < 2) {
              uVar13 = uVar13 + 6;
            }
            else {
              uVar13 = uVar13 - 2;
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                        (&uStack_10,(int)(char)(uVar19 >> (uVar13 & 0x1f)));
            }
            pcVar17 = pcVar17 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          uVar13 = uStack_10._4_4_;
          if (-1 < (int)uStack_8) {
            uVar13 = uStack_8 >> 0x18;
          }
        }
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEmc
                  (&uStack_48,uVar13,0);
        bVar3 = true;
        iVar8 = uStack_10._4_4_;
        if (-1 < uStack_8._3_1_) {
          iVar8 = (int)uStack_8._3_1_;
        }
        if (iVar8 != 0) {
          if (cRam001e1d10 == '\0') {
            auRam001e1c00._8_8_ = 0xfffefdfcfbfaf9f8;
            auRam001e1c00._0_8_ = 0xf7f6f5f4f3f2f1f0;
            auRam001e1bf0._8_8_ = 0xefeeedecebeae9e8;
            auRam001e1bf0._0_8_ = 0xe7e6e5e4e3e2e1e0;
            auRam001e1be0._8_8_ = 0xdfdedddcdbdad9d8;
            auRam001e1be0._0_8_ = 0xd7d6d5d4d3d2d1d0;
            auRam001e1bd0._8_8_ = 0xcfcecdcccbcac9c8;
            auRam001e1bd0._0_8_ = 0xc7c6c5c4c3c2c1c0;
            auRam001e1bc0._8_8_ = 0xbfbebdbcbbbab9b8;
            auRam001e1bc0._0_8_ = 0xb7b6b5b4b3b2b1b0;
            auRam001e1bb0._8_8_ = 0xafaeadacabaaa9a8;
            auRam001e1bb0._0_8_ = 0xa7a6a5a4a3a2a1a0;
            auRam001e1ba0._8_8_ = 0x9f9e9d9c9b9a9998;
            auRam001e1ba0._0_8_ = 0x9796959493929190;
            auRam001e1b90._8_8_ = 0x8f8e8d8c8b8a8988;
            auRam001e1b90._0_8_ = 0x8786858483828180;
            auRam001e1b80._8_8_ = 0x7f7e7d7c7b7a7978;
            auRam001e1b80._0_8_ = 0x7776757473727170;
            auRam001e1b70._8_8_ = 0x6f6e6d6c6b6a6968;
            auRam001e1b70._0_8_ = 0x6766656463626160;
            auRam001e1b60._8_8_ = 0x5f5e5d5c5b5a5958;
            auRam001e1b60._0_8_ = 0x5756555453525150;
            auRam001e1b50._8_8_ = 0x4f4e4d4c4b4a4948;
            auRam001e1b50._0_8_ = 0x4746454443424140;
            auRam001e1b40._8_8_ = 0x3f3e3d3c3b3a3938;
            auRam001e1b40._0_8_ = 0x3736353433323130;
            auRam001e1b30._8_8_ = 0x2f2e2d2c2b2a2928;
            auRam001e1b30._0_8_ = 0x2726252423222120;
            auRam001e1b20._8_8_ = 0x1f1e1d1c1b1a1918;
            auRam001e1b20._0_8_ = 0x1716151413121110;
            auRam001e1b10._8_8_ = 0xf0e0d0c0b0a0908;
            auRam001e1b10._0_8_ = 0x706050403020100;
            uVar15 = 0x100;
            puVar11 = (undefined1 *)0x1e1c0f;
            uVar14 = 0x71db70eedec94865;
            do {
              uVar2 = *puVar11;
              uVar21 = (uVar14 >> 0x1e ^ uVar14) * -0x40a7b892e31b1a47;
              uVar21 = (uVar21 >> 0x1b ^ uVar21) * -0x6b2fb644ecceee15;
              iVar8 = (int)((uVar21 >> 0x1f ^ uVar21) % uVar15);
              *puVar11 = *(undefined1 *)(iVar8 + 0x1e1b10);
              *(undefined1 *)(iVar8 + 0x1e1b10) = uVar2;
              uVar14 = uVar14 + 0x9e3779b97f4a7c15;
              puVar11 = puVar11 + -1;
              uVar15 = uVar15 - 1;
            } while (1 < uVar15);
            iVar8 = 3;
            do {
              cVar1 = (char)iVar8;
              *(char *)(*(byte *)(iVar8 + 0x1e1b0d) + 0x1e1c10) = cVar1 + -3;
              *(char *)(*(byte *)(iVar8 + 0x1e1b0e) + 0x1e1c10) = cVar1 + -2;
              *(char *)(*(byte *)(iVar8 + 0x1e1b0f) + 0x1e1c10) = cVar1 + -1;
              *(char *)(*(byte *)(iVar8 + 0x1e1b10) + 0x1e1c10) = cVar1;
              iVar8 = iVar8 + 4;
            } while (iVar8 != 0x103);
            cRam001e1d10 = '\x01';
          }
          puVar12 = (undefined8 *)(short *)uStack_48;
          if (-1 < uStack_40) {
            puVar12 = &uStack_48;
          }
          pbVar18 = (byte *)uStack_10;
          if (-1 < (int)uStack_8) {
            pbVar18 = (byte *)&uStack_10;
          }
          *(undefined1 *)puVar12 = *(undefined1 *)(*pbVar18 + 0x1e1c10);
          uVar19 = (uint)uStack_8._3_1_;
          uVar13 = uStack_10._4_4_;
          if (-1 < (int)uVar19) {
            uVar13 = uVar19;
          }
          bVar3 = true;
          if (1 < uVar13) {
            uVar13 = 1;
            do {
              puVar12 = (undefined8 *)(short *)uStack_48;
              if (-1 < uStack_40) {
                puVar12 = &uStack_48;
              }
              puVar20 = (undefined8 *)(byte *)uStack_10;
              if (-1 < (char)uVar19) {
                puVar20 = &uStack_10;
              }
              *(undefined1 *)((int)puVar12 + uVar13) =
                   *(undefined1 *)(*(byte *)((int)puVar20 + uVar13) + 0x1e1c10);
              uVar13 = uVar13 + 1;
              uVar19 = (uint)uStack_8._3_1_;
              uVar16 = uStack_10._4_4_;
              if (-1 < (int)uVar19) {
                uVar16 = uVar19;
              }
            } while (uVar13 < uVar16);
          }
        }
code_r0x801fd2bc:
        if (uStack_8._3_1_ < '\0') {
          unnamed_function_14769((byte *)uStack_10);
        }
        if (bVar3) {
          iVar8 = (int)uStack_40._3_1_;
          psStack_80 = (short *)uStack_48;
          if (-1 < iVar8) {
            psStack_80 = (short *)&uStack_48;
          }
          iStack_7c = uStack_48._4_4_;
          if (-1 < iVar8) {
            iStack_7c = iVar8;
          }
          if ((iStack_7c == 3) && (*psStack_80 == 0x6574 && (char)psStack_80[1] == 'x')) {
            uStack_98 = *(undefined4 *)(pcVar9 + 0x20);
            iStack_94 = *(int *)(pcVar9 + 0x24);
            uStack_a8 = SUB168(*(undefined1 (*) [16])(pcVar9 + 0x10),0);
            uStack_a0 = SUB168(*(undefined1 (*) [16])(pcVar9 + 0x10),8);
            if (iStack_94 != 0) {
              *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
            }
            uStack_90 = *(undefined4 *)(pcVar9 + 0x28);
            iStack_8c = *(int *)(pcVar9 + 0x2c);
            if (iStack_8c != 0) {
              *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
            }
            uStack_88 = *(undefined4 *)(pcVar9 + 0x30);
            iStack_84 = *(int *)(pcVar9 + 0x34);
            if (iStack_84 != 0) {
              *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
            }
          }
          else {
            unnamed_function_1853
                      ((undefined1 (*) [16])&uStack_a8,(undefined1 (*) [16])(pcVar9 + 0x10));
          }
          uStack_e0 = CONCAT44(iStack_7c,psStack_80);
          uStack_108 = uStack_a8;
          auStack_100._8_4_ = uStack_98;
          auStack_100._0_8_ = uStack_a0;
          auStack_100._12_4_ = iStack_94;
          auStack_f0._4_4_ = iStack_8c;
          auStack_f0._0_4_ = uStack_90;
          auStack_f0._8_4_ = uStack_88;
          auStack_f0._12_4_ = iStack_84;
          unnamed_function_7016(param1,&uStack_e0,&uStack_108);
        }
        else {
          uStack_78 = SUB168(*(undefined1 (*) [16])(pcVar9 + 0x10),0);
          uStack_70 = SUB168(*(undefined1 (*) [16])(pcVar9 + 0x10),8);
          uStack_68 = *(undefined4 *)(pcVar9 + 0x20);
          iStack_64 = *(int *)(pcVar9 + 0x24);
          iVar8 = (int)pcVar9[0xb];
          iStack_4c = *(int *)(pcVar9 + 4);
          if (-1 < iVar8) {
            iStack_4c = iVar8;
          }
          pcStack_50 = *(char **)pcVar9;
          if (-1 < iVar8) {
            pcStack_50 = pcVar9;
          }
          if (iStack_64 != 0) {
            *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
          }
          uStack_60 = *(undefined4 *)(pcVar9 + 0x28);
          iStack_5c = *(int *)(pcVar9 + 0x2c);
          uVar4 = *(undefined8 *)(pcVar9 + 0x28);
          if (iStack_5c != 0) {
            *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
          }
          uStack_58 = *(undefined4 *)(pcVar9 + 0x30);
          iStack_54 = *(int *)(pcVar9 + 0x34);
          if (iStack_54 != 0) {
            *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
          }
          uStack_b0 = CONCAT44(iStack_4c,pcStack_50);
          uStack_d8 = uStack_78;
          auStack_d0._8_4_ = uStack_68;
          auStack_d0._0_8_ = uStack_70;
          auStack_d0._12_4_ = iStack_64;
          auStack_c0._8_4_ = uStack_58;
          auStack_c0._0_8_ = uVar4;
          auStack_c0._12_4_ = iStack_54;
          unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
        }
        if (uStack_40 < 0) {
          unnamed_function_14769((short *)uStack_48);
        }
        pcVar9 = pcVar9 + 0x38;
      } while (pcVar9 != pcVar10);
    }
  }
  else {
    *param1 = *param2;
    *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
    iVar8 = *(int *)(param2[1] + 4);
    *(int *)(param1[1] + 4) = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar8 = *(int *)(param2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    iVar8 = *(int *)(param2[2] + 4);
    *(int *)(param1[2] + 4) = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  return;
}



/* F1854   WASM index 1854  Address 0x801fd5cf */

void unnamed_function_1854
               (int *param1,undefined4 *param2,double param3,undefined4 *param4,double *param5)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined8 ****param2_00;
  undefined8 uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 ****ppppuVar14;
  undefined8 *puVar15;
  double dVar16;
  double dVar17;
  uint uVar18;
  undefined4 ***pppuStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  longlong lStack_4c;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined2 uStack_34;
  undefined1 uStack_31;
  undefined1 uStack_30;
  char cStack_2d;
  int *piStack_2c;
  int aiStack_28 [2];
  undefined8 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined8 *puStack_4;
  
  if (param3 == 200.0) {
    iVar11 = 0x179620;
  }
  else if (param3 == 201.0) {
    iVar11 = 0x179634;
  }
  else {
    iVar11 = 0x179648;
    if (param3 != 202.0) {
      if (param3 == 203.0) {
        iVar11 = 0x17965c;
      }
      else if (param3 == 205.0) {
        iVar11 = 0x179670;
      }
      else if (param3 == 206.0) {
        iVar11 = 0x179684;
      }
      else if (param3 == 207.0) {
        iVar11 = 0x179698;
      }
      else if (param3 == 208.0) {
        iVar11 = 0x1796ac;
      }
    }
  }
  uVar9 = *(undefined4 *)(iVar11 + 4);
  uVar5 = unnamed_function_14745(uVar9);
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 0xb) {
    uStack_18 = CONCAT13((char)uVar5,(undefined3)uStack_18);
    ppppuVar6 = &pppuStack_20;
  }
  else {
    ppppuVar6 = (undefined8 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar5 & 0x7ffffff0) + 0x80000010;
    pppuStack_20 = (undefined8 ***)ppppuVar6;
    uStack_1c = uVar5;
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,uVar9,ppppuVar6);
  }
  *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
  bVar4 = *(byte *)(iVar11 + 0x11);
  bVar1 = *(byte *)(iVar11 + 0x10);
  uVar7 = unnamed_function_1855(*(undefined4 *)(iVar11 + 8));
  uVar9 = unnamed_function_1855(*(undefined4 *)(iVar11 + 0xc));
  if (*(char *)(param4 + 3) == '\x01') {
    bVar4 = 0;
    if (uStack_18 < 0) {
      uStack_1c = 2;
      ppppuVar6 = (undefined8 ****)pppuStack_20;
    }
    else {
      uStack_18 = CONCAT13(2,(undefined3)uStack_18);
      ppppuVar6 = &pppuStack_20;
    }
    *(undefined1 *)((int)ppppuVar6 + 2) = 0;
    *(undefined2 *)ppppuVar6 = 0x6666;
    bVar1 = *(byte *)(param4 + 2);
    uVar7 = *param4;
    uVar9 = param4[1];
  }
  if (param5 == (double *)0x0) {
    dVar16 = 1.0;
  }
  else {
    dVar16 = param5[6];
    if (dVar16 <= 0.0) {
      dVar16 = 1.0;
    }
    dVar17 = param5[7];
    if (0.0 < dVar17) goto code_r0x801fd7e7;
  }
  dVar17 = 1.0;
code_r0x801fd7e7:
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  uVar10 = *param2;
  iVar11 = param2[1];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  piStack_2c = aiStack_28;
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  puVar8[0x28] = iVar11;
  puVar8[0x27] = uVar10;
  *(undefined1 *)(puVar8 + 4) = 10;
  cStack_2d = '\x03';
  auStack_38 = (undefined1  [4])CONCAT13(0,CONCAT12(uRam00138e2c,uRam00138e2a));
  puStack_4 = (undefined8 *)auStack_38;
  unnamed_function_945(aiStack_c,&piStack_2c,&puStack_4);
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar8 + 4;
  piVar12 = *(int **)(aiStack_c[0] + 0x20);
  *(undefined4 **)(aiStack_c[0] + 0x20) = puVar8;
  if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar11 = piVar12[2];
    if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  uVar3 = _auStack_38;
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(double *)(puVar8 + 8) = dVar17;
  *(double *)(puVar8 + 6) = dVar16;
  *(undefined1 *)(puVar8 + 4) = 4;
  cStack_2d = '\x06';
  _auStack_38 = CONCAT24(uRam00144157,uRam00144153);
  uStack_31 = SUB81(uVar3,7);
  _auStack_38 = (uint7)_auStack_38;
  puStack_4 = (undefined8 *)auStack_38;
  unnamed_function_945(aiStack_c,&piStack_2c,&puStack_4);
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar8 + 4;
  piVar12 = *(int **)(aiStack_c[0] + 0x20);
  *(undefined4 **)(aiStack_c[0] + 0x20) = puVar8;
  if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar11 = piVar12[2];
    if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38);
  }
  if (param5 == (double *)0x0) {
    dVar16 = 0.0;
  }
  else {
    dVar16 = (double)(int)*param5;
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  uVar3 = _auStack_38;
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(double *)(puVar8 + 6) = dVar16;
  *(undefined1 *)(puVar8 + 4) = 1;
  cStack_2d = '\x06';
  _auStack_38 = CONCAT24(uRam00145256,uRam00145252);
  uStack_31 = SUB81(uVar3,7);
  _auStack_38 = (uint7)_auStack_38;
  puStack_4 = (undefined8 *)auStack_38;
  unnamed_function_945(aiStack_c,&piStack_2c,&puStack_4);
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar8 + 4;
  piVar12 = *(int **)(aiStack_c[0] + 0x20);
  *(undefined4 **)(aiStack_c[0] + 0x20) = puVar8;
  if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar11 = piVar12[2];
    if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38);
  }
  piStack_44 = piStack_2c;
  iStack_40 = aiStack_28[0];
  iStack_3c = aiStack_28[1];
  piVar12 = &iStack_40;
  if (aiStack_28[1] != 0) {
    *(int **)(aiStack_28[0] + 8) = &iStack_40;
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    piVar12 = piStack_44;
    piStack_2c = aiStack_28;
  }
  piStack_44 = piVar12;
  iStack_50 = export::_Znwm(0x420);
  lStack_4c = -0x7ffffbdffffffbe8;
  memory_copy(0,0,0x418,0x122354,iStack_50);
  *(undefined1 *)(iStack_50 + 0x418) = 0;
  pppuStack_5c = (undefined4 ***)export::_Znwm(0xb0);
  uStack_58 = 0x800000b0000000a7;
  uStack_58._0_4_ = 0xa7;
  memory_copy(0,0,0xa7,0x1741c7,pppuStack_5c);
  *(undefined1 *)((int)pppuStack_5c + 0xa7) = 0;
  if ((bVar4 & 1) == 0) {
    uVar5 = 0x80;
    uVar13 = 1;
    iVar11 = 0xaf;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_5c,0xaf,1,0xa7,0xa7,0,9,0x15bd4a);
    uVar18 = uStack_58._4_4_;
    uVar13 = uStack_58._4_4_ >> 0x1f;
    uVar5 = (uint)uStack_58._7_1_;
    iVar11 = (uVar18 & 0x7fffffff) - 1;
  }
  uVar18 = (uint)uStack_58;
  if (-1 < (char)uVar5) {
    iVar11 = 10;
    uVar18 = uVar5;
  }
  if (iVar11 - uVar18 < 0x1f) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_5c,iVar11,(uVar18 - iVar11) + 0x1f,uVar18,uVar18,0,0x1f,0x125d35);
  }
  else {
    ppppuVar14 = (undefined4 ****)pppuStack_5c;
    if (-1 < (char)uVar5) {
      ppppuVar14 = &pppuStack_5c;
    }
    puVar15 = (undefined8 *)((int)ppppuVar14 + uVar18);
    auVar2[0xf] = uRam00125d4c;
    auVar2._0_15_ = auRam00125d3d;
    *(undefined1 (*) [16])(puVar15 + 1) = auVar2;
    *(ulonglong *)((int)puVar15 + 0x17) = CONCAT71(uRam00125d4d,uRam00125d4c);
    *puVar15 = uRam00125d35;
    iVar11 = uVar18 + 0x1f;
    if (uVar13 == 0) {
      uStack_58 = CONCAT17((char)iVar11,(undefined7)uStack_58) & 0x7fffffffffffffff;
    }
    else {
      uStack_58 = CONCAT44(uStack_58._4_4_,iVar11);
    }
    *(undefined1 *)(iVar11 + (int)ppppuVar14) = 0;
  }
  unnamed_function_6783(param1,&piStack_44,&iStack_50,&pppuStack_5c);
  if ((longlong)uStack_58 < 0) {
    unnamed_function_14769(pppuStack_5c);
  }
  if (lStack_4c < 0) {
    unnamed_function_14769(iStack_50);
  }
  _auStack_38 = CONCAT44(_uStack_34,&piStack_44);
  unnamed_function_947(auStack_38,iStack_40);
  iVar11 = *param1;
  *(undefined1 *)(iVar11 + 0x72) = 0;
  *(undefined1 *)(iVar11 + 0x20) = 1;
  *(undefined1 *)(iVar11 + 0xa6) = 1;
  *(undefined4 *)(iVar11 + 0x18) = 2;
  *(undefined4 *)(iVar11 + 0x3c) = 100;
  *(undefined4 *)(iVar11 + 0x30) = 5;
  *(undefined4 *)(iVar11 + 0x38) = uVar9;
  *(undefined4 *)(iVar11 + 0x34) = uVar7;
  if ((bVar1 & 1) != 0) {
    *(undefined8 *)(iVar11 + 0x40) = 0xc9000000c8;
    *(undefined4 *)(iVar11 + 0x48) = 100;
  }
  uStack_30 = 0;
  _auStack_38 = 0x7265646168536666;
  cStack_2d = '\b';
  puStack_10 = (undefined8 *)auStack_38;
  puStack_4 = (undefined8 *)(iVar11 + 0xe8);
  unnamed_function_684(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  ppppuVar6 = (undefined8 ****)(aiStack_c[0] + 0x14);
  if (ppppuVar6 != &pppuStack_20) {
    uVar5 = (uint)uStack_18._3_1_;
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      uVar13 = uStack_1c;
      param2_00 = (undefined8 ****)pppuStack_20;
      if (-1 < (int)uVar5) {
        uVar13 = uVar5;
        param2_00 = &pppuStack_20;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (ppppuVar6,param2_00,uVar13);
    }
    else if ((int)uVar5 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (ppppuVar6,pppuStack_20,uStack_1c);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = uStack_18;
      *(ulonglong *)ppppuVar6 = CONCAT44(uStack_1c,pppuStack_20);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38);
  }
  _auStack_38 = CONCAT44(_uStack_34,&piStack_2c);
  unnamed_function_947(auStack_38,aiStack_28[0]);
  if (uStack_18 < 0) {
    unnamed_function_14769(pppuStack_20);
  }
  return;
}



/* F1855   WASM index 1855  Address 0x801fdeda */

undefined4 unnamed_function_1855(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = unnamed_function_14744(param1,0x139144);
  if (iVar1 == 0) {
    return 200;
  }
  iVar1 = unnamed_function_14744(param1,0x14325b);
  if (iVar1 == 0) {
    return 0xc9;
  }
  iVar1 = unnamed_function_14744(param1,0x148481);
  if (iVar1 == 0) {
    return 0xcc;
  }
  iVar1 = unnamed_function_14744(param1,0x148479);
  if (iVar1 != 0) {
    iVar1 = unnamed_function_14744(param1,0x137274);
    if (iVar1 == 0) {
      return 0xca;
    }
    iVar1 = unnamed_function_14744(param1,0x13726c);
    if (iVar1 != 0) {
      iVar1 = unnamed_function_14744(param1,0x137257);
      if (iVar1 != 0) {
        uVar2 = 0;
        iVar1 = unnamed_function_14744(param1,0x13724f);
        if (iVar1 == 0) {
          uVar2 = 0xd1;
        }
        return uVar2;
      }
      return 0xd0;
    }
    return 0xcb;
  }
  return 0xcd;
}



/* F1856   WASM index 1856  Address 0x801fdf6c */

void unnamed_function_1856(int *param1,undefined4 *param2,undefined4 *param3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  bVar1 = *(byte *)(param3 + 2);
  uVar3 = param3[1];
  uVar5 = *param3;
  bVar2 = *(byte *)(param3 + 3);
  unnamed_function_6778(param1);
  uVar6 = *param2;
  iVar7 = *param1;
  iVar8 = param2[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  if (bVar2 == 0) {
    uVar5 = 0xc9;
    uVar3 = 0xc9;
  }
  *(undefined4 *)(iVar7 + 0x128) = uVar6;
  piVar4 = *(int **)(iVar7 + 300);
  *(int *)(iVar7 + 300) = iVar8;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar7 = *param1;
  *(undefined1 *)(iVar7 + 0xa0) = 1;
  *(undefined1 *)(iVar7 + 0x72) = 0;
  *(undefined1 *)(iVar7 + 0x20) = 1;
  *(undefined1 *)(iVar7 + 0xa6) = 1;
  *(undefined4 *)(iVar7 + 0x18) = 2;
  *(undefined4 *)(iVar7 + 0x3c) = 100;
  *(undefined4 *)(iVar7 + 0x30) = 5;
  *(undefined4 *)(iVar7 + 0x38) = uVar3;
  *(undefined4 *)(iVar7 + 0x34) = uVar5;
  if (((bVar1 | bVar2 ^ 1) & 1) != 0) {
    *(undefined8 *)(iVar7 + 0x40) = 0xc9000000c8;
    *(undefined4 *)(iVar7 + 0x48) = 100;
  }
  return;
}



/* F1857   WASM index 1857  Address 0x801fe091 */

void unnamed_function_1857(int *param1,int param2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint *puStack_6c;
  char *pcStack_68;
  int *piStack_64;
  undefined8 uStack_58;
  int *apiStack_50 [4];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar9 = (undefined4 *)*param1;
  if ((*(char *)(param2 + 0x24) == '\x01') && (*(int *)(*(int *)(param2 + 8) + 0xc) == 1)) {
    unnamed_function_3011(&pcStack_68,param2);
    puStack_6c = (uint *)0x18af18;
    uStack_70 = 0xb65;
    piVar6 = (int *)export::_Znwm(0x3c);
    puVar2 = puStack_6c;
    uVar1 = uStack_70;
    *(undefined1 (*) [16])(piVar6 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 3) = ZEXT816(0);
    piVar6[1] = 1;
    piVar6[2] = 0;
    *piVar6 = 0x179720;
    piVar13 = piVar6 + 3;
    uVar12 = uStack_78;
    piStack_10 = piVar13;
    piStack_c = piVar6;
    if (*puStack_6c != 0) {
      uVar12 = (**(code **)((ulonglong)*puStack_6c * 4))(uStack_78);
    }
    iStack_94 = 0x18ae88;
    uStack_98 = 0xb66;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    pcVar3 = pcStack_68;
    puVar7[3] = uStack_74;
    puVar7[2] = uVar12;
    puVar7[1] = piVar6;
    *puVar7 = piVar13;
    puVar7[5] = puVar2;
    puVar7[4] = uVar1;
    uVar10 = puVar2[1];
    puStack_a0 = puVar7;
    if (*pcStack_68 == '\x01') {
      if (pcStack_68[1] == '\0') {
        (**(code **)((ulonglong)uVar1 * 4))(&uStack_90,puVar7 + 2,pcStack_68 + 4);
        uStack_b8 = uStack_90;
        unnamed_function_258(puVar7,&uStack_b8);
      }
    }
    else {
      if (*(int *)(pcStack_68 + 0x1c) == *(int *)(pcStack_68 + 0x20)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x18,&puStack_a0);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_68 + 0x18) + *(int *)(pcStack_68 + 0x1c) * 0x10);
        *puVar8 = CONCAT44(uStack_9c,puVar7);
        *(undefined4 *)(puVar8 + 1) = uStack_98;
        *(int *)((int)puVar8 + 0xc) = iStack_94;
        if (*(int *)(iStack_94 + 4) != 0) {
          uStack_98 = 0;
          iStack_94 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar3 + 0x1c) = (int)puVar8 - *(int *)(pcVar3 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
    }
    puVar11 = (uint *)0x1743cc;
    if (uVar10 == 0) {
      puVar11 = puVar2;
    }
    if (puVar11[1] != 0) {
      (**(code **)((ulonglong)puVar11[1] * 4))(uVar12);
    }
    piVar6[1] = piVar6[1] + 1;
    iVar5 = 0x18ae98;
    iStack_a4 = 0x18ae98;
    uStack_a8 = 0xb67;
    puVar7 = (undefined4 *)export::_Znwm(8);
    puVar7[1] = piVar6;
    *puVar7 = piVar13;
    puStack_b0 = puVar7;
    if (*pcStack_68 == '\x01') {
      if (pcStack_68[1] == '\x01') {
        if (pcStack_68[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_90,*(undefined4 *)(pcStack_68 + 0xc),*(undefined4 *)(pcStack_68 + 0x10)
                    );
        }
        else {
          iStack_88 = *(int *)(pcStack_68 + 0x14);
          uStack_90 = *(undefined8 *)(pcStack_68 + 0xc);
        }
        unnamed_function_275(puVar7,&uStack_90);
        if (iStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
      }
    }
    else {
      if (*(int *)(pcStack_68 + 0x28) == *(int *)(pcStack_68 + 0x2c)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x24,&puStack_b0);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_68 + 0x24) + *(int *)(pcStack_68 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x18ae98;
        *puVar8 = CONCAT44(uStack_ac,puVar7);
        *(undefined4 *)(puVar8 + 1) = 0xb67;
        iStack_a4 = 0x1743cc;
        uStack_a8 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_68 + 0x28) = (int)puVar8 - *(int *)(pcStack_68 + 0x24) >> 4;
      iVar5 = iStack_a4;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_b0);
    }
    if (puStack_6c[1] != 0) {
      (**(code **)((ulonglong)puStack_6c[1] * 4))(uStack_78);
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piStack_64[2];
      if ((iVar5 == 0) || (piStack_64[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    uVar12 = *puVar9;
    iVar5 = puVar9[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iStack_14 = 0x179734;
    uStack_18 = 0x6c8;
    puVar7 = (undefined4 *)export::_Znwm(8);
    piVar6 = piStack_10;
    puVar7[1] = iVar5;
    *puVar7 = uVar12;
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar7);
    if ((char)*piStack_10 == '\x01') {
      if (*(char *)((int)piStack_10 + 1) == '\0') {
        iVar5 = piStack_10[1];
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0x18) == 0)) {
          uStack_30 = 0;
        }
        else {
          iVar4 = piStack_10[2];
          uStack_30 = CONCAT44(iVar4,iVar5);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        uStack_40 = uStack_30;
        unnamed_function_258(puVar7,&uStack_40);
      }
    }
    else {
      if (piStack_10[7] == piStack_10[8]) {
        puVar8 = (undefined8 *)unnamed_function_180(piStack_10 + 6,&uStack_20);
      }
      else {
        puVar8 = (undefined8 *)(piStack_10[6] + piStack_10[7] * 0x10);
        *puVar8 = uStack_20;
        *(undefined4 *)(puVar8 + 1) = uStack_18;
        *(int *)((int)puVar8 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      piVar6[7] = (int)puVar8 - piVar6[6] >> 4;
    }
    uVar12 = *puVar9;
    iVar5 = puVar9[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar4 = 0x179744;
    iStack_24 = 0x179744;
    uStack_28 = 0x6c9;
    puVar9 = (undefined4 *)export::_Znwm(8);
    piVar6 = piStack_10;
    puVar9[1] = iVar5;
    *puVar9 = uVar12;
    uStack_30 = CONCAT44(uStack_30._4_4_,puVar9);
    if ((char)*piStack_10 == '\x01') {
      if (*(char *)((int)piStack_10 + 1) == '\x01') {
        apiStack_50[0] = (int *)piStack_10[3];
        if (-1 < *(char *)((int)piStack_10 + 0x17)) {
          apiStack_50[0] = piStack_10 + 3;
        }
        unnamed_function_7048(2,0x136a58,apiStack_50);
        uStack_58 = 0;
        uStack_8 = 0;
        unnamed_function_258(puVar9,&uStack_58);
      }
    }
    else {
      if (piStack_10[10] == piStack_10[0xb]) {
        puVar8 = (undefined8 *)unnamed_function_180(piStack_10 + 9,&uStack_30);
      }
      else {
        puVar8 = (undefined8 *)(piStack_10[9] + piStack_10[10] * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x179744;
        *puVar8 = uStack_30;
        *(undefined4 *)(puVar8 + 1) = 0x6c9;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar8 = puVar8 + 2;
      }
      piVar6[10] = (int)puVar8 - piVar6[9] >> 4;
      iVar4 = iStack_24;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))((undefined4)uStack_30);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
    }
    piVar6 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    uStack_38 = 0;
    uStack_20 = 0;
    unnamed_function_258(puVar9,&uStack_38);
  }
  return;
}



/* F1858   WASM index 1858  Address 0x801fe7a5 */

void unnamed_function_1858(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_18;
  int aiStack_10 [2];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136a58,aiStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F1859   WASM index 1859  Address 0x801fe7fa */

void unnamed_function_1859(int param1,undefined4 param2,double param3)

{
  int iVar1;
  
  memory_copy(0,0,0x80,param2,*(int *)(param1 + 0x10) + 0x98);
  if (param3 != 1.0) {
    iVar1 = *(int *)(param1 + 0x10);
    *(double *)(iVar1 + 0x98) = param3 * *(double *)(iVar1 + 0x98);
    *(double *)(iVar1 + 0xb8) = param3 * *(double *)(iVar1 + 0xb8);
    *(double *)(iVar1 + 0xd8) = param3 * *(double *)(iVar1 + 0xd8);
    *(double *)(iVar1 + 0xa0) = param3 * *(double *)(iVar1 + 0xa0);
    *(double *)(iVar1 + 0xc0) = param3 * *(double *)(iVar1 + 0xc0);
    *(double *)(iVar1 + 0xe0) = param3 * *(double *)(iVar1 + 0xe0);
    *(double *)(iVar1 + 0xa8) = param3 * *(double *)(iVar1 + 0xa8);
    *(double *)(iVar1 + 200) = param3 * *(double *)(iVar1 + 200);
    *(double *)(iVar1 + 0xe8) = param3 * *(double *)(iVar1 + 0xe8);
    *(double *)(iVar1 + 0xb0) = param3 * *(double *)(iVar1 + 0xb0);
    *(double *)(iVar1 + 0xd0) = param3 * *(double *)(iVar1 + 0xd0);
    *(double *)(iVar1 + 0xf0) = param3 * *(double *)(iVar1 + 0xf0);
  }
  *(undefined1 *)(*(int *)(param1 + 0x10) + 0x19a) = 1;
  return;
}



/* F1860   WASM index 1860  Address 0x801fe91e */

void unnamed_function_1860(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  iVar1 = *param2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar2 = param2[1];
    uStack_8 = CONCAT44(iVar2,iVar1);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  uStack_10 = uStack_8;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1861   WASM index 1861  Address 0x801fe98d */

void unnamed_function_1861(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1d14;
  unnamed_function_1862(&uStack_4,uRam001e1d18);
  return;
}



/* F1862   WASM index 1862  Address 0x801fe9c1 */

void unnamed_function_1862(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1862(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[0xf];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param2[0xd];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param2[0xb];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1863   WASM index 1863  Address 0x801feae9 */

void unnamed_function_1863(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1d20;
  unnamed_function_1864(&uStack_4,uRam001e1d24);
  return;
}



/* F1864   WASM index 1864  Address 0x801feb1c */

void unnamed_function_1864(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1864(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1865   WASM index 1865  Address 0x801feb9a */

void unnamed_function_1865(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1d2c;
  unnamed_function_1198(&uStack_4,uRam001e1d30);
  return;
}



/* F1866   WASM index 1866  Address 0x801febce */

void unnamed_function_1866(undefined8 *param1,double param2)

{
  undefined4 ****param8;
  uint uVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined1 (*pauStack_38) [16];
  int iStack_34;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  pauStack_38 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_38[2][2] = 0;
  *pauStack_38 = auRam0014fd6c;
  pauStack_38[1] = auRam0014fd7c;
  *(undefined2 *)pauStack_38[2] = uRam0014fd8c;
  iStack_34 = 0x22;
  uStack_30 = 0x80000030;
  uStack_18 = 0;
  uStack_28._0_1_ = 2;
  _auStack_10 = ZEXT816(0);
  uStack_20 = param2;
  unnamed_function_7024(&pppuStack_44,&uStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  param8 = (undefined4 ****)pppuStack_44;
  if (-1 < cStack_39) {
    uStack_40 = (int)cStack_39;
    param8 = &pppuStack_44;
  }
  iVar7 = (uStack_30 & 0x7fffffff) - 1;
  iVar8 = (int)uStack_30._3_1_;
  iVar6 = iStack_34;
  if (-1 < iVar8) {
    iVar7 = 10;
    iVar6 = iVar8;
  }
  if ((uint)(iVar7 - iVar6) < uStack_40) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pauStack_38,iVar7,(uStack_40 + iVar6) - iVar7,iVar6,iVar6,0,uStack_40,param8);
  }
  else if (uStack_40 != 0) {
    pauVar5 = pauStack_38;
    if (-1 < iVar8) {
      pauVar5 = (undefined1 (*) [16])&pauStack_38;
    }
    if (uStack_40 != 0) {
      memory_copy(0,0,uStack_40,param8,*pauVar5 + iVar6);
    }
    iVar6 = uStack_40 + iVar6;
    iVar7 = iVar6;
    if (-1 < (int)uStack_30) {
      uStack_30 = CONCAT13((char)iVar6,(undefined3)uStack_30) & 0x7fffffff;
      iVar7 = iStack_34;
    }
    iStack_34 = iVar7;
    (*pauVar5)[iVar6] = 0;
  }
  uVar1 = uStack_30;
  iVar6 = iStack_34;
  pauVar5 = pauStack_38;
  uStack_20 = (double)CONCAT44(uStack_20._4_4_,uStack_30);
  uVar2 = (ulonglong)uStack_20;
  uStack_28._4_4_ = iStack_34;
  uStack_28._0_4_ = pauStack_38;
  pauStack_38 = (undefined1 (*) [16])0x0;
  iStack_34 = 0;
  uStack_30 = 0;
  iVar7 = (uVar1 & 0x7fffffff) - 1;
  uStack_20._3_1_ = (char)(uVar1 >> 0x18);
  iVar8 = (int)uStack_20._3_1_;
  if (-1 < iVar8) {
    iVar7 = 10;
    iVar6 = iVar8;
  }
  uStack_20 = (double)uVar2;
  if ((uint)(iVar7 - iVar6) < 8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar7,(iVar6 - iVar7) + 8,iVar6,iVar6,0,8,0x1480db);
  }
  else {
    if (-1 < iVar8) {
      pauVar5 = (undefined1 (*) [16])&uStack_28;
    }
    *(undefined8 *)(*pauVar5 + iVar6) = 0x6261666572702e5d;
    iVar6 = iVar6 + 8;
    if (uStack_20._3_1_ < '\0') {
      uStack_28._4_4_ = iVar6;
    }
    else {
      uStack_20 = (double)(CONCAT44(uStack_20._4_4_,CONCAT13((char)iVar6,(undefined3)uStack_20)) &
                          0xffffffff7fffffff);
    }
    (*pauVar5)[iVar6] = 0;
  }
  *(undefined4 *)(param1 + 1) = (undefined4)uStack_20;
  *param1 = uStack_28;
  uStack_28 = 0;
  uStack_20 = (double)((ulonglong)uStack_20 & 0xffffffff00000000);
  if (cStack_39 < '\0') {
    unnamed_function_14769(pppuStack_44);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(pauStack_38);
  }
  return;
}



/* F1867   WASM index 1867  Address 0x801fef5f */

int unnamed_function_1867(undefined8 *param1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar11 = 0.0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_8 = *(uint *)(param1 + 1);
    uStack_10 = *param1;
  }
  uVar14 = (uint)uStack_8._3_1_;
  uVar4 = uStack_10._4_4_;
  if (-1 < (int)uVar14) {
    uVar4 = uVar14;
  }
  if (uVar4 != 0) {
    pbVar8 = (byte *)uStack_10;
    if (-1 < (int)uVar14) {
      pbVar8 = (byte *)&uStack_10;
    }
    do {
      bVar1 = *pbVar8;
      bVar13 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar13 = bVar1;
      }
      *pbVar8 = bVar13;
      pbVar8 = pbVar8 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    uVar14 = uStack_8 >> 0x18;
  }
  bVar2 = -1 < (char)uVar14;
  uVar4 = uStack_10._4_4_;
  if (bVar2) {
    uVar4 = uVar14;
  }
  if ((int)uVar4 < 0x22) {
    iVar15 = -1;
  }
  else {
    pbVar8 = (byte *)uStack_10;
    if (bVar2) {
      pbVar8 = (byte *)&uStack_10;
    }
    uVar9 = uVar4;
    pbVar5 = pbVar8;
    do {
      pbVar5 = (byte *)unnamed_function_14742(pbVar5,0x70,uVar9 - 0x21);
      if (pbVar5 == (byte *)0x0) {
        iVar15 = -1;
        goto code_r0x801ff33e;
      }
      if (((*(longlong *)pbVar5 == 0x2f73626166657270 &&
           *(longlong *)(pbVar5 + 0x10) == 0x737463656666652f) &&
          *(short *)(pbVar5 + 0x20) == 0x5b73) &&
          (*(longlong *)(pbVar5 + 8) == 0x656c636974726170 &&
          *(longlong *)(pbVar5 + 0x18) == 0x652f737470697263)) {
        if (pbVar5 == pbVar8 + uVar4) {
          iVar15 = -1;
          goto code_r0x801ff33e;
        }
        uVar9 = (int)pbVar5 - (int)pbVar8;
        if (uVar9 == 0xffffffff) {
          iVar15 = -1;
          goto code_r0x801ff33e;
        }
        if (uVar4 < uVar9) {
          iVar15 = -1;
          goto code_r0x801ff33e;
        }
        iVar15 = -1;
        iVar6 = unnamed_function_14742(pbVar8 + uVar9,0x5d,uVar4 - uVar9);
        if ((iVar6 == 0) || (uVar10 = iVar6 - (int)pbVar8, uVar10 == 0xffffffff))
        goto code_r0x801ff33e;
        uVar9 = uVar9 + 0x22;
        if (uVar10 < uVar9) {
          uStack_18 = 0;
          uStack_20 = 0;
          uStack_20._4_4_ = 0;
          uStack_18._3_1_ = 0;
        }
        else {
          if (uVar4 < uVar9) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar10 <= uVar4) {
            uVar4 = uVar10;
          }
          uVar4 = uVar4 - uVar9;
          if (uVar4 < 0xb) {
            uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
            puVar7 = &uStack_20;
          }
          else {
            puVar7 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
            uStack_18 = (uVar4 & 0x7ffffff0) + 0x80000010;
            uStack_20 = CONCAT44(uVar4,puVar7);
          }
          if (uVar4 != 0) {
            memory_copy(0,0,uVar4,pbVar8 + uVar9,puVar7);
          }
          *(undefined1 *)(uVar4 + (int)puVar7) = 0;
        }
        uVar4 = 0;
        uVar9 = uStack_20._4_4_;
        if (-1 < (char)uStack_18._3_1_) {
          uVar9 = (uint)uStack_18._3_1_;
        }
        if (uVar9 != 0) {
          uVar4 = 0;
          puVar7 = (undefined8 *)uStack_20;
          if (-1 < (char)uStack_18._3_1_) {
            puVar7 = &uStack_20;
          }
          goto code_r0x801ff21c;
        }
        bVar2 = false;
        goto code_r0x801ff28f;
      }
      pbVar5 = pbVar5 + 1;
      uVar9 = (int)(pbVar8 + uVar4) - (int)pbVar5;
    } while (0x21 < (int)uVar9);
    iVar15 = -1;
  }
code_r0x801ff33e:
  if ((char)uVar14 < '\0') {
    unnamed_function_14769((byte *)uStack_10);
  }
  return iVar15;
code_r0x801ff21c:
  if (*(byte *)(uVar4 + (int)puVar7) == 0x20 || *(byte *)(uVar4 + (int)puVar7) - 9 < 5) {
    uVar4 = uVar4 + 1;
    if (uVar9 == uVar4) goto code_r0x801ff306;
    goto code_r0x801ff21c;
  }
  bVar2 = false;
  puVar7 = (undefined8 *)uStack_20;
  if (-1 < (char)uStack_18._3_1_) {
    puVar7 = &uStack_20;
  }
  if ((*(char *)((int)puVar7 + uVar4) == '+') || (*(char *)((int)puVar7 + uVar4) == '-')) {
    puVar7 = (undefined8 *)uStack_20;
    if (-1 < (char)uStack_18._3_1_) {
      puVar7 = &uStack_20;
    }
    bVar2 = *(char *)((int)puVar7 + uVar4) == '-';
    uVar4 = uVar4 + 1;
  }
code_r0x801ff28f:
  if (uVar4 < uVar9) {
    uVar10 = uVar4;
    puVar7 = (undefined8 *)uStack_20;
    if (-1 < (char)uStack_18._3_1_) {
      puVar7 = &uStack_20;
    }
    do {
      uVar3 = uVar10;
      if ((*(char *)(uVar3 + (int)puVar7) < '0') ||
         (iVar15 = (int)*(char *)(uVar3 + (int)puVar7), 0x39 < iVar15)) break;
      dVar11 = dVar11 * 10.0 + (double)(iVar15 + -0x30);
      uVar10 = uVar3 + 1;
      uVar3 = uVar9;
    } while (uVar9 != uVar10);
    if (uVar3 == uVar4) goto code_r0x801ff306;
    dVar12 = -dVar11;
    if (!bVar2) {
      dVar12 = dVar11;
    }
  }
  else {
code_r0x801ff306:
    dVar12 = NAN;
  }
  if ((char)uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
    uVar14 = uStack_8 >> 0x18;
  }
  iVar15 = (int)dVar12;
  goto code_r0x801ff33e;
}



/* F1868   WASM index 1868  Address 0x801ff361 */

double unnamed_function_1868(char *param1,double param2)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined4 param1_00;
  
  dVar1 = 0.0;
  cVar2 = *param1;
  while (cVar2 == '\x04') {
    iVar3 = unnamed_function_7011(param1);
    if (iVar3 == 0) goto code_r0x801ff40d;
    iVar3 = unnamed_function_7011(param1);
    if (iVar3 != 1) goto code_r0x801ff401;
    param1 = (char *)unnamed_function_7012(param1,0);
    cVar2 = *param1;
    if (cVar2 == '\0') goto code_r0x801ff40d;
    if ((cVar2 == '\x01') ||
       ((((cVar2 != '\x02' && (cVar2 != '\x03')) && (cVar2 != '\x04')) && (cVar2 == '\x05'))))
    goto code_r0x801ff401;
  }
  if (cVar2 == '\0') goto code_r0x801ff40d;
  if (cVar2 == '\x01') {
    dVar1 = 1.0;
    if (*(double *)(param1 + 8) == 0.0) {
      dVar1 = 0.0;
    }
    goto code_r0x801ff40d;
  }
  if (cVar2 == '\x02') {
    dVar1 = *(double *)(param1 + 8);
    goto code_r0x801ff40d;
  }
  if (cVar2 == '\x03') {
    param1_00 = 0x1c0b90;
    if (*param1 == '\x03') {
      param1_00 = *(undefined4 *)(param1 + 0x10);
    }
    dVar1 = unnamed_function_1654(param1_00);
    goto code_r0x801ff40d;
  }
code_r0x801ff401:
  dVar1 = NAN;
code_r0x801ff40d:
  if (0xffdfffffffffffff < (ulonglong)((longlong)dVar1 << 1)) {
    dVar1 = param2;
  }
  return dVar1;
}



/* F1869   WASM index 1869  Address 0x801ff425 */

void unnamed_function_1869(double *param1,byte *param2,double *param3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar3 = 0.0;
  dVar4 = 0.0;
  if (param3 == (double *)0x0) {
    param2_00 = 0.0;
  }
  else {
    dVar3 = param3[1];
    dVar4 = *param3;
    param2_00 = param3[2];
  }
  iVar1 = unnamed_function_7010(param2);
  if ((iVar1 == 0) || ((*param2 & 0xfe) != 4)) {
    param1[2] = param2_00;
    param1[1] = dVar3;
    *param1 = dVar4;
  }
  else {
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_20 = 0x10012f853;
    uVar2 = unnamed_function_7014(param2,&uStack_20);
    dVar4 = unnamed_function_1868(uVar2,dVar4);
    *param1 = dVar4;
    uStack_c = 1;
    uStack_10 = 0x12f06b;
    uStack_28 = 0x10012f06b;
    uVar2 = unnamed_function_7014(param2,&uStack_28);
    dVar3 = unnamed_function_1868(uVar2,dVar3);
    param1[1] = dVar3;
    uStack_14 = 1;
    uStack_18 = 0x12e198;
    uStack_30 = 0x10012e198;
    uVar2 = unnamed_function_7014(param2,&uStack_30);
    dVar3 = unnamed_function_1868(uVar2,param2_00);
    param1[2] = dVar3;
  }
  return;
}



/* F1870   WASM index 1870  Address 0x801ff523 */

void unnamed_function_1870(undefined4 *param1,int param2)

{
  int *piVar1;
  int iVar2;
  undefined8 *param1_00;
  int *param2_00;
  int param3;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar1 = (int *)*param1;
  *(undefined8 *)(param2 + 0x3c) = 0x3e9000003e9;
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xc) = 0;
  *puStack_20 = uRam00144188;
  *(undefined4 *)(puStack_20 + 1) = uRam00144190;
  lStack_1c = -0x7fffffeffffffff4;
  iStack_4 = param2 + 0x11c;
  ppuStack_10 = &puStack_20;
  unnamed_function_684(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
  param1_00 = (undefined8 *)(aiStack_c[0] + 0x14);
  if (piVar1 != (int *)param1_00) {
    iVar2 = (int)*(char *)((int)piVar1 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)*piVar1;
      if (-1 < iVar2) {
        param2_00 = piVar1;
      }
      param3 = piVar1[1];
      if (-1 < iVar2) {
        param3 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*piVar1,piVar1[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = piVar1[2];
      *param1_00 = *(undefined8 *)piVar1;
    }
  }
  if (lStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F1871   WASM index 1871  Address 0x801ff63e */

void unnamed_function_1871(int *param1,int *param2)

{
  int iVar1;
  int *param1_00;
  int *param1_01;
  uint uVar2;
  int *param2_00;
  int *param2_01;
  uint uVar3;
  uint uVar4;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param1_00 = (int *)*param1;
  iStack_8 = *param2;
  if ((iStack_8 == 0) && (iStack_8 = 0, piRam001e1d30 != (int *)0x0)) {
    uVar3 = (uint)*(char *)((int)param1_00 + 0x13);
    param1_01 = (int *)param1_00[2];
    if (-1 < (int)uVar3) {
      param1_01 = param1_00 + 2;
    }
    param2_00 = piRam001e1d30;
    uVar2 = param1_00[3];
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    do {
      while( true ) {
        uVar3 = (uint)*(char *)((int)param2_00 + 0x1b);
        param2_01 = (int *)param2_00[4];
        if (-1 < (int)uVar3) {
          param2_01 = param2_00 + 4;
        }
        uVar4 = param2_00[5];
        if (-1 < (int)uVar3) {
          uVar4 = uVar3;
        }
        uVar3 = uVar4;
        if (uVar2 <= uVar4) {
          uVar3 = uVar2;
        }
        iVar1 = unnamed_function_14743(param1_01,param2_01,uVar3);
        if (iVar1 != 0) break;
        if (uVar2 == uVar4) {
          iStack_8 = 0;
          if ((param2_00 != (int *)0x1e1d30) && (param2_00[7] == *param1_00)) {
            unnamed_function_1258(0x1e1d2c,param2_00);
            iStack_8 = *param2;
          }
          goto code_r0x801ff736;
        }
        if (uVar2 < uVar4) goto code_r0x801ff6e8;
code_r0x801ff727:
        param2_00 = (int *)param2_00[1];
        if (param2_00 == (int *)0x0) {
          iStack_8 = 0;
          goto code_r0x801ff736;
        }
      }
      if (-1 < iVar1) goto code_r0x801ff727;
code_r0x801ff6e8:
      param2_00 = (int *)*param2_00;
    } while (param2_00 != (int *)0x0);
    iStack_8 = 0;
  }
code_r0x801ff736:
  iStack_4 = param2[1];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1872   WASM index 1872  Address 0x801ff776 */

void unnamed_function_1872(char *param1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *param2;
  double dVar9;
  int iVar10;
  int param1_00;
  int iVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  longlong lStack_18;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  iVar10 = 0;
  uStack_10 = 0;
  iStack_8 = 0;
  piVar6 = (int *)0x0;
  piVar13 = piRam001e1d20;
  if (piRam001e1d20 != (int *)0x1e1d24) {
    do {
      auVar3 = _auStack_40;
      piStack_4 = piVar6 + iVar10;
      auVar2._4_8_ = uStack_38;
      auVar2._0_4_ = piVar13 + 4;
      auStack_40 = (undefined1  [8])(auVar2._0_8_ << 0x20);
      uStack_38._4_4_ = auVar3._12_4_;
      uStack_38._0_4_ = &uStack_10;
      auStack_40._0_4_ = &piStack_4;
      if (iStack_8 == iVar10) {
        unnamed_function_350(auStack_40);
        piVar12 = piStack_4;
      }
      else {
        *piStack_4 = piVar13[4];
        piVar12 = piStack_4 + 1;
      }
      iVar10 = (int)piVar12 - (int)(int *)uStack_10 >> 2;
      uStack_10 = CONCAT44(iVar10,(int *)uStack_10);
      piVar6 = (int *)piVar13[1];
      piVar7 = piVar13;
      if ((int *)piVar13[1] == (int *)0x0) {
        do {
          piVar13 = (int *)piVar7[2];
          bVar1 = piVar7 != (int *)*piVar13;
          piVar7 = piVar13;
        } while (bVar1);
      }
      else {
        do {
          piVar13 = piVar6;
          piVar6 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
      piVar6 = (int *)uStack_10;
    } while (piVar13 != (int *)0x1e1d24);
    if ((int *)uStack_10 != piVar12) {
      do {
        unnamed_function_1873(*piVar6);
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar12);
      piVar6 = (int *)uStack_10;
    }
    if (piVar6 != (int *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff;
      unnamed_function_14769(piVar6);
    }
  }
  auStack_40._0_4_ = 0x1e1d14;
  unnamed_function_1862(auStack_40,(undefined8 *)uRam001e1d18);
  uRam001e1d18 = 0;
  piRam001e1d14 = (int *)0x1e1d18;
  if (*param1 == '\x05') {
    iVar10 = (*(int **)(param1 + 0x20))[1];
    if (iVar10 != 0) {
      param1_00 = **(int **)(param1 + 0x20);
      iVar10 = param1_00 + iVar10 * 0x38;
      do {
        dVar9 = unnamed_function_1654(param1_00);
        if ((ulonglong)((longlong)dVar9 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar9) {
            dVar9 = FLOOR(dVar9);
          }
          else {
            dVar9 = CEIL(dVar9);
          }
          dVar14 = dVar9 * 2.3283064365386963e-10;
          if (0.0 <= dVar14) {
            dVar14 = FLOOR(dVar14);
          }
          else {
            dVar14 = CEIL(dVar14);
          }
          dVar14 = (double)((ulonglong)ABS(dVar9 - dVar14 * 4294967296.0) |
                           (ulonglong)dVar9 & 0x8000000000000000);
          dVar9 = dVar14 + 4294967296.0;
          if (0.0 <= dVar14) {
            dVar9 = dVar14;
          }
          iVar11 = (int)dVar9;
          if (((*(char *)(param1_00 + 0x10) == '\x05') || (*(char *)(param1_00 + 0x10) == '\x04'))
             && (0 < iVar11)) {
            _auStack_40 = *(undefined1 (*) [16])(param1_00 + 0x10);
            uStack_30 = *(undefined4 *)(param1_00 + 0x20);
            piStack_2c = *(int **)(param1_00 + 0x24);
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            uStack_28 = *(undefined4 *)(param1_00 + 0x28);
            piStack_24 = *(int **)(param1_00 + 0x2c);
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            uStack_20 = *(undefined4 *)(param1_00 + 0x30);
            piStack_1c = *(int **)(param1_00 + 0x34);
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            lRam001e1d38 = lRam001e1d38 + 1;
            puVar4 = (undefined8 *)uRam001e1d18;
            lStack_18 = lRam001e1d38;
            if ((undefined8 *)uRam001e1d18 == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)0x1e1d18;
              puVar8 = (undefined8 *)0x1e1d18;
            }
            else {
              do {
                while (param2 = puVar4, puVar8 = param2, iVar11 < *(int *)(param2 + 2)) {
                  puVar5 = param2;
                  puVar4 = *(undefined8 **)param2;
                  if (*(undefined8 **)param2 == (undefined8 *)0x0) goto code_r0x801ffa7c;
                }
                if (*(int *)(param2 + 2) == iVar11) goto code_r0x801ffb21;
                puVar4 = *(undefined8 **)((int)param2 + 4);
              } while (*(undefined8 **)((int)param2 + 4) != (undefined8 *)0x0);
              puVar5 = (undefined8 *)((int)param2 + 4);
            }
code_r0x801ffa7c:
            param2 = (undefined8 *)export::_Znwm(0x48);
            *(undefined1 (*) [16])(param2 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(param2 + 5) = ZEXT816(0);
            *(undefined1 (*) [16])(param2 + 7) = ZEXT816(0);
            *param2 = 0;
            *(undefined8 **)puVar5 = param2;
            *(int *)(param2 + 2) = iVar11;
            *(undefined8 **)(param2 + 1) = puVar8;
            piVar6 = (int *)*piRam001e1d14;
            if ((int *)*piRam001e1d14 == (int *)0x0) {
              piVar6 = piRam001e1d14;
            }
            piRam001e1d14 = piVar6;
            unnamed_function_395((undefined8 *)uRam001e1d18,param2);
            uRam001e1d18 = CONCAT44(uRam001e1d18._4_4_ + 1,(undefined8 *)uRam001e1d18);
code_r0x801ffb21:
            unnamed_function_240(param2 + 3,auStack_40);
            piVar6 = piStack_1c;
            param2[8] = lStack_18;
            if ((piStack_1c != (int *)0x0) &&
               (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
          }
        }
        param1_00 = param1_00 + 0x38;
      } while (param1_00 != iVar10);
    }
  }
  return;
}



/* F1873   WASM index 1873  Address 0x801ffc4a */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1873(int param1)

{
  bool bVar1;
  int *piVar2;
  int *param2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  param2 = piRam001e1d24;
  while( true ) {
    while( true ) {
      if (param2 == (int *)0x0) {
        return;
      }
      if (param2[4] <= param1) break;
      param2 = (int *)*param2;
    }
    if (param1 == param2[4]) break;
    param2 = (int *)param2[1];
  }
  if (param2 == (int *)0x1e1d24) {
    return;
  }
  iVar3 = param2[5];
  piVar4 = (int *)param2[6];
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  piVar5 = param2;
  piVar2 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
    do {
      piVar8 = (int *)piVar5[2];
      bVar1 = piVar5 != (int *)*piVar8;
      piVar5 = piVar8;
    } while (bVar1);
  }
  else {
    do {
      piVar8 = piVar2;
      piVar2 = (int *)*piVar8;
    } while ((int *)*piVar8 != (int *)0x0);
  }
  if (param2 != piRam001e1d20) {
    piVar8 = piRam001e1d20;
  }
  piRam001e1d20 = piVar8;
  iRam001e1d28 = iRam001e1d28 + -1;
  unnamed_function_867(piRam001e1d24,param2);
  piVar5 = (int *)param2[6];
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_14769(param2);
  iVar6 = *(int *)(iVar3 + 0x18);
  if (iVar6 != 0) {
    iVar6 = iVar6 << 3;
    puVar7 = *(undefined4 **)(iVar3 + 0x14);
    do {
      unnamed_function_6773(*puVar7);
      puVar7 = puVar7 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar3 = piVar4[1];
  piVar4[1] = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
  iVar3 = piVar4[2];
  if ((iVar3 != 0) && (piVar4[2] = iVar3 + -1, iVar3 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  return;
}



/* F1874   WASM index 1874  Address 0x801ffdfc */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1874(undefined4 *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined1 auVar5 [4];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  double dVar12;
  int param1_00;
  int *piVar13;
  undefined4 *puVar14;
  undefined8 *param2_00;
  byte *param1_01;
  int iVar15;
  char *pcVar16;
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  longlong *plVar24;
  longlong *param1_02;
  int *piVar25;
  undefined1 (*param1_03) [16];
  int *piVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  uint uVar32;
  int *piVar33;
  int iVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar41 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar42;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined8 uStack_158;
  int iStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  uint uStack_d8;
  int iStack_d4;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar34 = 0;
  uVar27 = 0;
  param1_00 = unnamed_function_1867(param3);
  piVar23 = piRam001e1d18;
  if (-1 < param1_00) {
    for (; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
      while (piVar23[4] <= param1_00) {
        if (piVar23[4] == param1_00) {
          puVar18 = puRam001e1d24;
          if (piVar23 == (int *)0x1e1d18) goto code_r0x801ffe65;
          goto joined_r0x801ffe7e;
        }
        piVar23 = (int *)piVar23[1];
        if (piVar23 == (int *)0x0) goto code_r0x801ffe65;
      }
    }
  }
code_r0x801ffe65:
  unnamed_function_1897(param1,param2,param3);
  return;
joined_r0x801ffe7e:
  if (puVar18 != (undefined8 *)0x0) {
    if (param1_00 < *(int *)(puVar18 + 2)) {
      puVar18 = *(undefined8 **)puVar18;
    }
    else {
      if (*(int *)(puVar18 + 2) == param1_00) {
        if ((puVar18 != (undefined8 *)0x1e1d24) &&
           (plVar24 = *(longlong **)((int)puVar18 + 0x14), *plVar24 == *(longlong *)(piVar23 + 0x10)
           )) {
          iVar15 = (int)*(char *)((int)plVar24 + 0x13);
          iVar19 = *(int *)((int)plVar24 + 0xc);
          if (-1 < iVar15) {
            iVar19 = iVar15;
          }
          iVar29 = (int)*(char *)((int)param2 + 0xb);
          iVar28 = param2[1];
          if (-1 < iVar29) {
            iVar28 = iVar29;
          }
          if (iVar19 == iVar28) {
            param1_02 = *(longlong **)(plVar24 + 1);
            if (-1 < iVar15) {
              param1_02 = plVar24 + 1;
            }
            piVar13 = (int *)*param2;
            if (-1 < iVar29) {
              piVar13 = param2;
            }
            iVar19 = unnamed_function_14743(param1_02,piVar13,iVar19);
            if (iVar19 == 0) {
              *param1 = (int)plVar24[4];
              iVar34 = *(int *)((int)plVar24 + 0x24);
              param1[1] = iVar34;
              if (iVar34 == 0) {
                return;
              }
              *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
              return;
            }
          }
        }
        goto code_r0x801fff40;
      }
      puVar18 = *(undefined8 **)((int)puVar18 + 4);
    }
    goto joined_r0x801ffe7e;
  }
code_r0x801fff40:
  unnamed_function_1873(param1_00);
  piVar13 = (int *)export::_Znwm(0x38);
  *piVar13 = 0x1798f0;
  piVar13[1] = 0;
  piVar13[2] = 0;
  *(undefined1 (*) [16])(piVar13 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar13 + 8) = ZEXT816(0);
  puVar14 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar14 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 0xb) = ZEXT816(0);
  *puVar14 = 0x1797a0;
  *(undefined8 *)(puVar14 + 1) = 0;
  piVar13[0xd] = (int)puVar14;
  piVar13[0xc] = (int)(puVar14 + 3);
  *(undefined8 *)(piVar13 + 4) = *(undefined8 *)(piVar23 + 0x10);
  piVar25 = piVar13 + 6;
  if (piVar25 != param2) {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar25,*param2,param2[1]);
    }
    else {
      piVar13[8] = param2[2];
      *(undefined8 *)piVar25 = *(undefined8 *)param2;
    }
  }
  puVar14 = (undefined4 *)export::_Znwm(0x3c);
  *puVar14 = 0x1797a0;
  *(undefined8 *)(puVar14 + 1) = 1;
  *(undefined1 (*) [16])(puVar14 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 0xb) = ZEXT816(0);
  param1[1] = puVar14;
  *param1 = puVar14 + 3;
  piVar13[0xc] = (int)(puVar14 + 3);
  piVar25 = (int *)piVar13[0xd];
  piVar13[0xd] = (int)puVar14;
  if ((piVar25 != (int *)0x0) && (iVar19 = piVar25[1], piVar25[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
    iVar19 = piVar25[2];
    if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar25 = piVar13 + 4;
  puVar18 = puRam001e1d24;
  if (puRam001e1d24 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)0x1e1d24;
    puVar11 = (undefined8 *)0x1e1d24;
  }
  else {
    do {
      while (param2_00 = puVar18, puVar10 = param2_00, param1_00 < *(int *)(param2_00 + 2)) {
        puVar18 = *(undefined8 **)param2_00;
        puVar11 = param2_00;
        if (*(undefined8 **)param2_00 == (undefined8 *)0x0) goto code_r0x80200181;
      }
      if (*(int *)(param2_00 + 2) == param1_00) goto code_r0x802001e4;
      puVar18 = *(undefined8 **)((int)param2_00 + 4);
    } while (*(undefined8 **)((int)param2_00 + 4) != (undefined8 *)0x0);
    puVar11 = (undefined8 *)((int)param2_00 + 4);
  }
code_r0x80200181:
  param2_00 = (undefined8 *)export::_Znwm(0x1c);
  *param2_00 = 0;
  *(undefined8 *)((int)param2_00 + 0x14) = 0;
  *(undefined8 **)puVar11 = param2_00;
  *(int *)(param2_00 + 2) = param1_00;
  *(undefined8 **)(param2_00 + 1) = puVar10;
  piVar26 = (int *)*piRam001e1d20;
  if ((int *)*piRam001e1d20 == (int *)0x0) {
    piVar26 = piRam001e1d20;
  }
  piRam001e1d20 = piVar26;
  unnamed_function_395(puRam001e1d24,param2_00);
  iRam001e1d28 = iRam001e1d28 + 1;
code_r0x802001e4:
  param1_03 = (undefined1 (*) [16])(piVar23 + 6);
  piVar13[1] = piVar13[1] + 1;
  *(int **)((int)param2_00 + 0x14) = piVar25;
  piVar26 = *(int **)(param2_00 + 3);
  *(int **)(param2_00 + 3) = piVar13;
  if ((piVar26 != (int *)0x0) && (iVar19 = piVar26[1], piVar26[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
    iVar19 = piVar26[2];
    if ((iVar19 == 0) || (piVar26[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar13[1] = piVar13[1] + 1;
  uStack_74 = 4;
  uStack_78 = 0x1426a8;
  uStack_128 = 0x4001426a8;
  param1_01 = (byte *)unnamed_function_7014(param1_03,&uStack_128);
  uVar32 = (uint)*param1_01;
  while (iVar19 = param1_00, uVar32 == 4) {
    iVar15 = unnamed_function_7011(param1_01);
    if ((iVar15 == 0) || (iVar15 = unnamed_function_7011(param1_01), iVar15 != 1))
    goto code_r0x802003a0;
    param1_01 = (byte *)unnamed_function_7012(param1_01,0);
    uVar32 = (uint)*param1_01;
    if ((uVar32 < 6) && ((1 << (uVar32 & 0x1f) & 0x23U) != 0)) goto code_r0x802003a0;
  }
  if (uVar32 == 1) {
    dVar12 = 1.0;
    if (*(double *)(param1_01 + 8) == 0.0) {
      dVar12 = 0.0;
    }
  }
  else if (uVar32 == 2) {
    dVar12 = *(double *)(param1_01 + 8);
  }
  else {
    if (uVar32 != 3) goto code_r0x802003a0;
    uVar31 = 0x1c0b90;
    if (*param1_01 == 3) {
      uVar31 = *(undefined4 *)(param1_01 + 0x10);
    }
    dVar12 = unnamed_function_1654(uVar31);
  }
  if (0.0 < dVar12) {
    if (INFINITY <= dVar12 && dVar12 <= INFINITY) {
      iVar19 = 0;
    }
    else {
      if (0.0 <= dVar12) {
        dVar12 = FLOOR(dVar12);
      }
      else {
        dVar12 = CEIL(dVar12);
      }
      dVar42 = dVar12 * 2.3283064365386963e-10;
      if (0.0 <= dVar42) {
        dVar42 = FLOOR(dVar42);
      }
      else {
        dVar42 = CEIL(dVar42);
      }
      iVar19 = (int)(dVar12 + dVar42 * -4294967296.0);
    }
  }
code_r0x802003a0:
  uStack_a4 = 3;
  uStack_a8 = 0x1474ee;
  uStack_130 = 0x3001474ee;
  pcVar16 = (char *)unnamed_function_7014(param1_03,&uStack_130);
  if (*pcVar16 == '\x04') {
    uStack_ac = 3;
    uStack_b0 = 0x1474ee;
    uStack_138 = 0x3001474ee;
    pauVar17 = (undefined1 (*) [16])unnamed_function_7014(param1_03,&uStack_138);
    auVar35 = *pauVar17;
    uStack_a0 = auVar35[0];
    uStack_9f = auVar35._1_7_;
    uStack_98 = auVar35._8_8_;
    uStack_90 = *(undefined4 *)pauVar17[1];
    piStack_8c = *(int **)(pauVar17[1] + 4);
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    iVar15 = *(int *)(pauVar17[1] + 0xc);
    _auStack_88 = *(undefined8 *)(pauVar17[1] + 8);
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    auStack_84._4_4_ = *(undefined4 *)pauVar17[2];
    auVar35._0_4_ = *(int *)(pauVar17[2] + 4);
    auStack_84._8_4_ = auVar35._0_4_;
    if (auVar35._0_4_ != 0) {
      auVar36._0_4_ = *(int *)(auVar35._0_4_ + 4) + 1;
      auVar36._4_12_ = auVar35._4_12_;
      *(int *)(auVar35._0_4_ + 4) = auVar36._0_4_;
      auVar35 = auVar36;
    }
  }
  else {
    _auStack_88 = ZEXT816(0);
    uStack_98 = 0;
    uStack_90 = 0;
    piStack_8c = (int *)0x0;
    uStack_a0 = 4;
    puVar14 = (undefined4 *)export::_Znwm(0x18);
    puVar14[5] = 0;
    *puVar14 = 0x1743b8;
    *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
    auStack_84._0_4_ = puVar14;
    auStack_88 = (undefined1  [4])(puVar14 + 3);
    auVar35 = ZEXT416(puVar14 + 3);
  }
  iStack_b4 = 0;
  auVar37._8_8_ = auVar35._8_8_;
  uStack_bc = 0;
  auVar37._0_8_ = (double)iVar19;
  dVar12 = auVar37._0_8_;
  unnamed_function_1866(&uStack_70,auVar37._0_8_);
  auVar41 = auVar37._4_12_;
  uVar31 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_1897(&uStack_e0,param2,&uStack_70);
  if (uStack_bc._4_4_ == iStack_b4) {
    puVar18 = (undefined8 *)unnamed_function_346(&uStack_bc,&uStack_e0);
  }
  else {
    puVar18 = (undefined8 *)((int)uStack_bc + uStack_bc._4_4_ * 8);
    *puVar18 = uStack_e0;
    uStack_e0 = 0;
    puVar18 = puVar18 + 1;
  }
  uStack_bc = CONCAT44((int)puVar18 - (int)uStack_bc >> 3,(int)uStack_bc);
  piVar26 = uStack_e0._4_4_;
  if ((uStack_e0._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
    iVar19 = piVar26[2];
    if ((iVar19 == 0) || (piVar26[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  if (auStack_68[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_70);
  }
  iVar19 = unnamed_function_7011(&uStack_a0);
  if (iVar19 != 0) {
    uVar32 = 0;
    do {
      uVar31 = unnamed_function_7012(&uStack_a0,uVar32);
      uStack_c0 = 4;
      uStack_c4 = 0x13b14c;
      uStack_140 = 0x40013b14c;
      auVar38._0_4_ = &uStack_140;
      auVar38._4_12_ = auVar41;
      pcVar16 = (char *)unnamed_function_7014(uVar31,auVar38._0_4_);
      cVar9 = *pcVar16;
      while( true ) {
        dVar12 = 0.0;
        auVar39._4_12_ = auVar38._4_12_;
        auVar39._0_4_ = 4;
        if (cVar9 != '\x04') break;
        iVar19 = unnamed_function_7011(pcVar16);
        if (iVar19 == 0) goto code_r0x802006f5;
        iVar19 = unnamed_function_7011(pcVar16);
        auVar39._0_4_ = 1;
        if (iVar19 != 1) goto code_r0x802006e9;
        auVar3._12_4_ = 0;
        auVar3._0_12_ = auVar39._4_12_;
        auVar39 = auVar3 << 0x20;
        pcVar16 = (char *)unnamed_function_7012(pcVar16,0);
        cVar9 = *pcVar16;
        if (cVar9 == '\0') goto code_r0x802006f5;
        if ((cVar9 == '\x01') ||
           ((((auVar38 = auVar39, cVar9 != '\x02' && (cVar9 != '\x03')) && (cVar9 != '\x04')) &&
            (cVar9 == '\x05')))) goto code_r0x802006e9;
      }
      if (cVar9 == '\0') goto code_r0x802006f5;
      if (cVar9 == '\x01') {
        dVar12 = 1.0;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar38._8_8_;
        auVar39 = auVar1 << 0x40;
        if (*(double *)(pcVar16 + 8) == 0.0) {
          dVar12 = 0.0;
        }
        goto code_r0x802006f5;
      }
      if (cVar9 == '\x02') {
        dVar12 = *(double *)(pcVar16 + 8);
        goto code_r0x802006f5;
      }
      if (cVar9 == '\x03') {
        auVar39._0_4_ = *(undefined4 *)(pcVar16 + 0x10);
        uVar31 = 0x1c0b90;
        if (*pcVar16 == '\x03') {
          uVar31 = auVar39._0_4_;
        }
        dVar12 = unnamed_function_1654(uVar31);
        goto code_r0x802006f5;
      }
code_r0x802006e9:
      dVar12 = NAN;
code_r0x802006f5:
      auVar40._8_8_ = auVar39._8_8_;
      if ((ulonglong)((longlong)dVar12 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar12) {
          dVar12 = FLOOR(dVar12);
        }
        else {
          dVar12 = CEIL(dVar12);
        }
        dVar42 = dVar12 * 2.3283064365386963e-10;
        if (0.0 <= dVar42) {
          dVar42 = FLOOR(dVar42);
        }
        else {
          dVar42 = CEIL(dVar42);
        }
        dVar42 = (double)((ulonglong)ABS(dVar12 - dVar42 * 4294967296.0) |
                         (ulonglong)dVar12 & 0x8000000000000000);
        dVar12 = dVar42 + 4294967296.0;
        if (0.0 <= dVar42) {
          dVar12 = dVar42;
        }
        auVar40._0_8_ = (double)(int)dVar12;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar40._8_8_;
        auVar40 = auVar2 << 0x40;
      }
      dVar12 = auVar40._0_8_;
      unnamed_function_1866(&uStack_70,dVar12);
      auVar41 = auVar40._4_12_;
      uVar31 = (undefined4)((ulonglong)dVar12 >> 0x20);
      unnamed_function_1897(&uStack_e0,param2,&uStack_70);
      if (uStack_bc._4_4_ == iStack_b4) {
        puVar18 = (undefined8 *)unnamed_function_346(&uStack_bc,&uStack_e0);
      }
      else {
        puVar18 = (undefined8 *)((int)uStack_bc + uStack_bc._4_4_ * 8);
        *puVar18 = uStack_e0;
        uStack_e0 = 0;
        puVar18 = puVar18 + 1;
      }
      uStack_bc = CONCAT44((int)puVar18 - (int)uStack_bc >> 3,(int)uStack_bc);
      piVar26 = uStack_e0._4_4_;
      if ((uStack_e0._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
        iVar19 = piVar26[2];
        if ((iVar19 == 0) || (piVar26[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
        }
      }
      if (auStack_68[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_70);
      }
      uVar20 = unnamed_function_7011(&uStack_a0);
      uVar32 = uVar32 + 1;
    } while (uVar32 < uVar20);
  }
  piVar26 = (int *)export::_Znwm(0x3c);
  *piVar26 = 0x1797a0;
  piVar26[1] = 0;
  piVar26[2] = 0;
  *(undefined1 (*) [16])(piVar26 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar26 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar26 + 0xb) = ZEXT816(0);
  piVar21 = (int *)export::_Znwm(0x40);
  *piVar21 = 0x1797bc;
  piVar21[1] = 0;
  piVar21[2] = 0;
  *(undefined1 (*) [16])(piVar21 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0xb) = ZEXT816(0);
  piVar21[0xf] = 0;
  piVar33 = piVar21 + 3;
  iVar19 = uStack_bc._4_4_;
  piStack_cc = piVar33;
  piStack_c8 = piVar21;
  if (uStack_bc._4_4_ == 0) {
    uStack_174 = 0;
    uStack_17c = 0;
    unnamed_function_1802(&piStack_cc,&uStack_17c);
    iVar34 = (int)uStack_17c;
    if ((int)uStack_17c != 0) {
      iVar19 = (int)uStack_17c;
      if (uStack_17c._4_4_ != 0) {
        iVar15 = (int)uStack_17c + -4;
        iVar19 = uStack_17c._4_4_ << 3;
        do {
          piVar21 = *(int **)(iVar19 + iVar15);
          if ((piVar21 != (int *)0x0) &&
             (iVar28 = piVar21[1], piVar21[1] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
            iVar28 = piVar21[2];
            if ((iVar28 == 0) || (piVar21[2] = iVar28 + -1, iVar28 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          iVar19 = iVar19 + -8;
        } while (iVar19 != 0);
        iVar19 = (int)uStack_17c;
      }
      uStack_17c = CONCAT44(iVar34 - iVar19 >> 3,(int)uStack_17c);
      unnamed_function_14769(iVar19);
    }
  }
  else {
    piVar22 = (int *)export::_Znwm(0x1c);
    *piVar22 = 0x1797d8;
    piVar22[1] = 0;
    piVar22[2] = 0;
    *(undefined1 (*) [16])(piVar22 + 3) = ZEXT816(0);
    unnamed_function_675(piVar22 + 3,iVar19);
    piVar22[6] = uStack_bc._4_4_;
    if (uStack_bc._4_4_ != 0) {
      do {
        piVar21[1] = piVar21[1] + 1;
        piVar22[1] = piVar22[1] + 1;
        iStack_184 = 0x1797ec;
        uStack_188 = 0x6dc;
        iVar19 = (int)uStack_bc;
        puStack_190 = (undefined4 *)export::_Znwm(0x14);
        puStack_190[4] = uVar27;
        puStack_190[3] = piVar22;
        puStack_190[2] = piVar22 + 3;
        puStack_190[1] = piVar21;
        *puStack_190 = piVar33;
        pcVar16 = *(char **)(iVar19 + iVar34);
        if (*pcVar16 == '\x01') {
          if (pcVar16[1] == '\0') {
            unnamed_function_1804(puStack_190,pcVar16 + 4);
          }
        }
        else {
          if (*(int *)(pcVar16 + 0x1c) == *(int *)(pcVar16 + 0x20)) {
            puVar18 = (undefined8 *)unnamed_function_180(pcVar16 + 0x18,&puStack_190);
          }
          else {
            puVar18 = (undefined8 *)(*(int *)(pcVar16 + 0x18) + *(int *)(pcVar16 + 0x1c) * 0x10);
            *puVar18 = CONCAT44(uStack_18c,puStack_190);
            *(undefined4 *)(puVar18 + 1) = uStack_188;
            *(int *)((int)puVar18 + 0xc) = iStack_184;
            if (*(int *)(iStack_184 + 4) != 0) {
              uStack_188 = 0;
              iStack_184 = 0x1743cc;
            }
            puVar18 = puVar18 + 2;
          }
          *(int *)(pcVar16 + 0x1c) = (int)puVar18 - *(int *)(pcVar16 + 0x18) >> 4;
        }
        if (*(uint *)(iStack_184 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_184 + 4) * 4))(puStack_190);
        }
        piVar21[1] = piVar21[1] + 1;
        iStack_194 = 0x1797fc;
        uStack_198 = 0x6dd;
        iVar19 = (int)uStack_bc;
        puVar14 = (undefined4 *)export::_Znwm(8);
        puVar14[1] = piVar21;
        *puVar14 = piVar33;
        pcVar16 = *(char **)(iVar19 + iVar34);
        puStack_1a0 = puVar14;
        if (*pcVar16 == '\x01') {
          if (pcVar16[1] == '\x01') {
            if (pcVar16[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_170,*(undefined4 *)(pcVar16 + 0xc),*(undefined4 *)(pcVar16 + 0x10))
              ;
            }
            else {
              iStack_168 = *(int *)(pcVar16 + 0x14);
              uStack_170 = *(undefined8 *)(pcVar16 + 0xc);
            }
            unnamed_function_255(puVar14,&uStack_170);
            if (iStack_168 < 0) {
              unnamed_function_14769((undefined4)uStack_170);
            }
          }
        }
        else {
          if (*(int *)(pcVar16 + 0x28) == *(int *)(pcVar16 + 0x2c)) {
            puVar18 = (undefined8 *)unnamed_function_180(pcVar16 + 0x24,&puStack_1a0);
          }
          else {
            puVar18 = (undefined8 *)(*(int *)(pcVar16 + 0x24) + *(int *)(pcVar16 + 0x28) * 0x10);
            *puVar18 = CONCAT44(uStack_19c,puVar14);
            *(undefined4 *)(puVar18 + 1) = uStack_198;
            *(int *)((int)puVar18 + 0xc) = iStack_194;
            if (*(int *)(iStack_194 + 4) != 0) {
              uStack_198 = 0;
              iStack_194 = 0x1743cc;
            }
            puVar18 = puVar18 + 2;
          }
          *(int *)(pcVar16 + 0x28) = (int)puVar18 - *(int *)(pcVar16 + 0x24) >> 4;
        }
        if (*(uint *)(iStack_194 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(puStack_1a0);
        }
        iVar34 = iVar34 + 8;
        uVar27 = uVar27 + 1;
      } while (uVar27 < uStack_bc._4_4_);
    }
    iVar34 = piVar22[1];
    piVar22[1] = iVar34 + -1;
    if (iVar34 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar34 = piVar22[2];
      if ((iVar34 == 0) || (piVar22[2] = iVar34 + -1, iVar34 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
  }
  piVar21 = piStack_8c;
  uVar4 = uStack_90;
  piVar26[1] = piVar26[1] + 1;
  auStack_f0 = *param1_03;
  iVar34 = piVar23[10];
  iVar19 = piVar23[0xb];
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  iVar15 = piVar23[0xc];
  iVar28 = piVar23[0xd];
  if (iVar28 != 0) {
    *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
  }
  iVar29 = piVar23[0xe];
  iVar30 = piVar23[0xf];
  if (iVar30 != 0) {
    *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
  }
  auStack_100._1_7_ = uStack_9f;
  auStack_100[0] = uStack_a0;
  auStack_100._8_8_ = uStack_98;
  if (piStack_8c != (int *)0x0) {
    piStack_8c[1] = piStack_8c[1] + 1;
  }
  auVar5 = auStack_88;
  uVar6 = auStack_84._0_4_;
  if (auStack_84._0_4_ != 0) {
    *(int *)(auStack_84._0_4_ + 4) = *(int *)(auStack_84._0_4_ + 4) + 1;
  }
  uVar7 = auStack_84._4_4_;
  uVar8 = auStack_84._8_4_;
  if (auStack_84._8_4_ != 0) {
    *(int *)(auStack_84._8_4_ + 4) = *(int *)(auStack_84._8_4_ + 4) + 1;
  }
  piVar13[1] = piVar13[1] + 1;
  uStack_18._0_4_ = piVar25;
  uStack_18._4_4_ = piVar13;
  auStack_20._4_4_ = auStack_84._8_4_;
  auStack_20._0_4_ = auStack_84._4_4_;
  uStack_28._0_4_ = auStack_88;
  uStack_28._4_4_ = auStack_84._0_4_;
  auStack_30._4_4_ = piStack_8c;
  auStack_30._0_4_ = uStack_90;
  iStack_d4 = 0x179898;
  uStack_d8 = 0x6d8;
  auStack_68 = auStack_f0;
  iStack_58 = iVar34;
  iStack_54 = iVar19;
  iStack_50 = iVar15;
  iStack_4c = iVar28;
  iStack_48 = iVar29;
  iStack_44 = iVar30;
  auStack_40 = auStack_100;
  puVar14 = (undefined4 *)export::_Znwm(0x60);
  puVar14[1] = piVar26;
  piVar23 = piVar26 + 3;
  *puVar14 = piVar23;
  puVar14[7] = iVar19;
  puVar14[6] = iVar34;
  *(undefined1 (*) [16])(puVar14 + 2) = auStack_f0;
  uStack_70 = 0;
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  puVar14[9] = iVar28;
  puVar14[8] = iVar15;
  if (iVar28 != 0) {
    *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
  }
  puVar14[0xb] = iVar30;
  puVar14[10] = iVar29;
  if (iVar30 != 0) {
    *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar14 + 0xc) = auStack_100;
  puVar14[0x13] = uVar6;
  puVar14[0x12] = auVar5;
  puVar14[0x11] = piVar21;
  puVar14[0x10] = uVar4;
  puVar14[0x17] = piVar13;
  puVar14[0x16] = piVar25;
  puVar14[0x15] = uVar8;
  puVar14[0x14] = uVar7;
  _auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  uStack_e0 = CONCAT44(uStack_e0._4_4_,puVar14);
  unnamed_function_1876(&uStack_70);
  piVar25 = piStack_cc;
  if ((char)*piStack_cc == '\x01') {
    if (*(char *)((int)piStack_cc + 1) == '\0') {
      (**(code **)((ulonglong)uStack_d8 * 4))(&uStack_e0,CONCAT44(uVar31,piStack_cc + 1));
    }
  }
  else {
    if (piStack_cc[8] == piStack_cc[9]) {
      puVar18 = (undefined8 *)unnamed_function_180(piStack_cc + 7,&uStack_e0);
    }
    else {
      puVar18 = (undefined8 *)(piStack_cc[7] + piStack_cc[8] * 0x10);
      *puVar18 = uStack_e0;
      *(uint *)(puVar18 + 1) = uStack_d8;
      *(int *)((int)puVar18 + 0xc) = iStack_d4;
      if (*(int *)(iStack_d4 + 4) != 0) {
        uStack_d8 = 0;
        iStack_d4 = 0x1743cc;
      }
      puVar18 = puVar18 + 2;
    }
    piVar25[8] = (int)puVar18 - piVar25[7] >> 4;
  }
  piVar26[1] = piVar26[1] + 1;
  auStack_68._0_8_ = 0x1798a800000000;
  auStack_68._0_4_ = 0x6d9;
  puVar14 = (undefined4 *)export::_Znwm(8);
  piVar25 = piStack_cc;
  puVar14[1] = piVar26;
  *puVar14 = piVar23;
  uStack_70 = CONCAT44(uStack_70._4_4_,puVar14);
  if ((char)*piStack_cc == '\x01') {
    if (*(char *)((int)piStack_cc + 1) == '\x01') {
      if (*(char *)((int)piStack_cc + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,piStack_cc[4],piStack_cc[5]);
      }
      else {
        iStack_8 = piStack_cc[6];
        uStack_10 = *(undefined8 *)(piStack_cc + 4);
      }
      unnamed_function_275(puVar14,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (piStack_cc[0xb] == piStack_cc[0xc]) {
      puVar18 = (undefined8 *)unnamed_function_180(piStack_cc + 10,&uStack_70);
    }
    else {
      puVar18 = (undefined8 *)(piStack_cc[10] + piStack_cc[0xb] * 0x10);
      *puVar18 = uStack_70;
      *(undefined4 *)(puVar18 + 1) = auStack_68._0_4_;
      *(undefined4 *)((int)puVar18 + 0xc) = auStack_68._4_4_;
      if (*(int *)(auStack_68._4_4_ + 4) != 0) {
        auStack_68._0_8_ = 0x1743cc00000000;
      }
      puVar18 = puVar18 + 2;
    }
    piVar25[0xb] = (int)puVar18 - piVar25[10] >> 4;
  }
  if (*(uint *)(auStack_68._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_68._4_4_ + 4) * 4))((undefined4)uStack_70);
  }
  if (*(uint *)(iStack_d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))((undefined4)uStack_e0);
  }
  piVar25 = piStack_c8;
  if ((piStack_c8 != (int *)0x0) &&
     (iVar34 = piStack_c8[1], piStack_c8[1] = iVar34 + -1, iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 8) * 4))(piStack_c8);
    iVar34 = piVar25[2];
    if ((iVar34 == 0) || (piVar25[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  iVar34 = (int)uStack_bc;
  if ((int)uStack_bc != 0) {
    iVar19 = (int)uStack_bc;
    if (uStack_bc._4_4_ != 0) {
      iVar15 = (int)uStack_bc + -4;
      iVar19 = uStack_bc._4_4_ << 3;
      do {
        piVar25 = *(int **)(iVar15 + iVar19);
        if ((piVar25 != (int *)0x0) && (iVar28 = piVar25[1], piVar25[1] = iVar28 + -1, iVar28 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar28 = piVar25[2];
          if ((iVar28 == 0) || (piVar25[2] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        iVar19 = iVar19 + -8;
      } while (iVar19 != 0);
      iVar19 = (int)uStack_bc;
    }
    uStack_bc = CONCAT44(iVar34 - iVar19 >> 3,(int)uStack_bc);
    unnamed_function_14769(iVar19);
  }
  uVar31 = auStack_84._8_4_;
  if (((int *)auStack_84._8_4_ != (int *)0x0) &&
     (iVar34 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar34 + -1,
     iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(auStack_84._8_4_);
    iVar34 = *(int *)(uVar31 + 8);
    if ((iVar34 == 0) || (*(int *)(uVar31 + 8) = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  uVar31 = auStack_84._0_4_;
  if (((int *)auStack_84._0_4_ != (int *)0x0) &&
     (iVar34 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar34 + -1,
     iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(auStack_84._0_4_);
    iVar34 = *(int *)(uVar31 + 8);
    if ((iVar34 == 0) || (*(int *)(uVar31 + 8) = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  piVar25 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar34 = piStack_8c[1], piStack_8c[1] = iVar34 + -1, iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar34 = piVar25[2];
    if ((iVar34 == 0) || (piVar25[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  iVar34 = piVar13[1];
  piVar13[1] = iVar34 + -1;
  if (iVar34 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar34 = piVar13[2];
    if ((iVar34 == 0) || (piVar13[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar31 = *param1;
  iVar34 = param1[1];
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  iStack_104 = 0x179904;
  uStack_108 = 0x6da;
  puStack_110 = (undefined4 *)export::_Znwm(8);
  puStack_110[1] = iVar34;
  *puStack_110 = uVar31;
  if ((char)*piVar23 == '\x01') {
    if (*(char *)((int)piVar26 + 0xd) == '\0') {
      iVar19 = piVar26[5];
      uStack_148 = *(undefined8 *)(piVar26 + 4);
      if (iVar19 != 0) {
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
      }
      uStack_70 = uStack_148;
      unnamed_function_258(puStack_110,&uStack_148);
    }
  }
  else {
    if (piVar26[10] == piVar26[0xb]) {
      puVar18 = (undefined8 *)unnamed_function_180(piVar26 + 9,&puStack_110);
    }
    else {
      puVar18 = (undefined8 *)(piVar26[9] + piVar26[10] * 0x10);
      *puVar18 = CONCAT44(uStack_10c,puStack_110);
      *(undefined4 *)(puVar18 + 1) = uStack_108;
      *(int *)((int)puVar18 + 0xc) = iStack_104;
      if (*(int *)(iStack_104 + 4) != 0) {
        uStack_108 = 0;
        iStack_104 = 0x1743cc;
      }
      puVar18 = puVar18 + 2;
    }
    piVar26[10] = (int)puVar18 - piVar26[9] >> 4;
  }
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  iVar19 = 0x179914;
  iStack_114 = 0x179914;
  uStack_118 = 0x6db;
  puVar14 = (undefined4 *)export::_Znwm(0xc);
  puVar14[2] = param1_00;
  puVar14[1] = iVar34;
  *puVar14 = uVar31;
  puStack_120 = puVar14;
  if ((char)*piVar23 == '\x01') {
    if (*(char *)((int)piVar26 + 0xd) == '\x01') {
      piStack_14c = (int *)piVar26[6];
      if (-1 < *(char *)((int)piVar26 + 0x23)) {
        piStack_14c = piVar26 + 6;
      }
      iStack_150 = param1_00;
      unnamed_function_7048(2,0x136a78,&iStack_150);
      uStack_158 = 0;
      uStack_70 = 0;
      unnamed_function_258(puVar14,&uStack_158);
    }
  }
  else {
    if (piVar26[0xd] == piVar26[0xe]) {
      puVar18 = (undefined8 *)unnamed_function_180(piVar26 + 0xc,&puStack_120);
    }
    else {
      puVar18 = (undefined8 *)(piVar26[0xc] + piVar26[0xd] * 0x10);
      *(undefined4 *)((int)puVar18 + 0xc) = 0x179914;
      *puVar18 = CONCAT44(uStack_11c,puVar14);
      *(undefined4 *)(puVar18 + 1) = 0x6db;
      iStack_114 = 0x1743cc;
      uStack_118 = 0;
      puVar18 = puVar18 + 2;
    }
    piVar26[0xd] = (int)puVar18 - piVar26[0xc] >> 4;
    iVar19 = iStack_114;
  }
  if (*(uint *)(iVar19 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar19 + 4) * 4))(puStack_120);
  }
  if (*(uint *)(iStack_104 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
  }
  iVar34 = piVar26[1];
  piVar26[1] = iVar34 + -1;
  if (iVar34 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
    iVar34 = piVar26[2];
    if ((iVar34 == 0) || (piVar26[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  iVar34 = piVar13[1];
  piVar13[1] = iVar34 + -1;
  if (iVar34 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar34 = piVar13[2];
    if ((iVar34 == 0) || (piVar13[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F1875   WASM index 1875  Address 0x80201741 */

void unnamed_function_1875(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  char cVar12;
  char *pcVar13;
  undefined1 (*pauVar14) [16];
  byte *param1_00;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  ulonglong *puVar19;
  undefined8 *puVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  undefined1 unaff_s0o [16];
  undefined1 auVar34 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  uint uVar35;
  double dVar36;
  int iVar37;
  undefined1 auVar38 [16];
  int iVar39;
  undefined8 uStack_4c8;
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
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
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
  int *piStack_3e8;
  int *piStack_3e4;
  undefined4 uStack_3e0;
  int iStack_3dc;
  undefined8 uStack_3d8;
  undefined4 uStack_3d0;
  int iStack_3cc;
  char *pcStack_3c8;
  int *piStack_3c4;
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
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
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
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 uStack_308;
  undefined1 uStack_307;
  undefined6 uStack_306;
  ulonglong uStack_300;
  undefined4 uStack_2f8;
  undefined1 auStack_2f0 [344];
  undefined1 uStack_198;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined1 auStack_188 [112];
  char cStack_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  ulonglong uStack_f0;
  undefined4 uStack_e8;
  ulonglong uStack_e0;
  undefined1 auStack_d8 [16];
  char cStack_c8;
  ulonglong uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  ulonglong uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar26 = 0;
  auVar34 = unaff_s0o._4_12_;
  piVar22 = (int *)*param1;
  piVar23 = *(int **)*param2;
  piVar24 = (int *)((int *)*param2)[1];
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (piVar23 == (int *)0x0) {
    uStack_4c8 = 0;
    uStack_328 = 0;
    unnamed_function_258(piVar22,&uStack_4c8);
    goto code_r0x80202eec;
  }
  iStack_14 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_54 = 6;
  uStack_58 = 0x1348bd;
  uStack_20 = 0;
  uStack_28 = 0;
  iVar25 = piVar22[0x16];
  uStack_3f0 = 0x6001348bd;
  piVar18 = piVar22 + 2;
  pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_3f0);
  if (*pcVar13 == '\x05') {
code_r0x80201834:
    uStack_64 = 6;
    uStack_68 = 0x1348bd;
    uStack_400 = 0x6001348bd;
    pauVar14 = (undefined1 (*) [16])unnamed_function_7014(piVar18,&uStack_400);
    auVar38 = *pauVar14;
    cStack_50 = auVar38[0];
    uStack_4f = auVar38._1_7_;
    uStack_48 = auVar38._8_8_;
    uStack_40 = *(undefined4 *)pauVar14[1];
    piStack_3c = *(int **)(pauVar14[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar37 = *(int *)(pauVar14[1] + 0xc);
    uStack_38 = *(undefined8 *)(pauVar14[1] + 8);
    if (iVar37 != 0) {
      *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
    }
    piStack_30 = *(int **)pauVar14[2];
    piStack_2c = *(int **)(pauVar14[2] + 4);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
  }
  else {
    uStack_5c = 6;
    uStack_60 = 0x1348bd;
    uStack_3f8 = 0x6001348bd;
    pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_3f8);
    if (*pcVar13 == '\x04') goto code_r0x80201834;
    uStack_38 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    cStack_50 = '\x05';
    piStack_2c = (int *)export::_Znwm(0x18);
    piStack_2c[5] = 0;
    *piStack_2c = 0x174360;
    *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
    piStack_30 = piStack_2c + 3;
  }
  if (piVar23[1] != 0) {
    iVar37 = 0;
    do {
      if (cStack_50 == '\x04') {
        uVar16 = unnamed_function_7012(&cStack_50,uVar26);
      }
      else {
        export::_ZNSt3__29to_stringEm(&uStack_328,uVar26);
        iVar21 = (int)uStack_320._3_1_;
        iStack_6c = uStack_328._4_4_;
        if (-1 < iVar21) {
          iStack_6c = iVar21;
        }
        puStack_70 = (undefined8 *)uStack_328;
        if (-1 < iVar21) {
          puStack_70 = &uStack_328;
        }
        uStack_408 = CONCAT44(iStack_6c,puStack_70);
        uVar16 = unnamed_function_7014(&cStack_50,&uStack_408);
        if (uStack_320 < 0) {
          unnamed_function_14769((undefined8 *)uStack_328);
        }
      }
      iVar21 = unnamed_function_7010(uVar16);
      if (iVar21 == 0) {
code_r0x80201a5a:
        unnamed_function_1878(&uStack_328,*piVar23 + iVar37,uVar16,&uStack_28,iVar25 + 0x14);
        uVar11 = uStack_e8;
        uVar10 = uStack_f0;
        uVar9 = uStack_f4;
        uVar8 = uStack_fc;
        uVar7 = uStack_100;
        uVar6 = uStack_108;
        uVar15 = uStack_18c;
        uVar5 = uStack_194;
        uVar16 = uStack_2f8;
        uVar4 = uStack_300;
        if (iStack_18 == iStack_14) {
          puVar19 = (ulonglong *)unnamed_function_1879(&iStack_1c,&uStack_328);
        }
        else {
          puVar19 = (ulonglong *)(iStack_1c + iStack_18 * 0x2b0);
          *(int *)(puVar19 + 1) = uStack_320;
          *puVar19 = uStack_328;
          uStack_328 = 0;
          uStack_320 = 0;
          puVar19[4] = CONCAT62(uStack_306,CONCAT11(uStack_307,uStack_308));
          *(undefined1 (*) [16])(puVar19 + 2) = auStack_318;
          uStack_300 = 0;
          puVar19[5] = uVar4;
          uStack_2f8 = 0;
          *(undefined4 *)(puVar19 + 6) = uVar16;
          memory_copy(0,0,0x151,auStack_2f0,puVar19 + 7);
          *(undefined1 *)(puVar19 + 0x42) = 0;
          *(undefined1 *)(puVar19 + 0x32) = 0;
          if (cStack_118 == '\x01') {
            uStack_194 = 0;
            *(undefined8 *)((int)puVar19 + 0x194) = uVar5;
            *(undefined1 *)(puVar19 + 0x32) = uStack_198;
            uStack_18c = 0;
            *(undefined4 *)((int)puVar19 + 0x19c) = uVar15;
            memory_copy(0,0,0x70,auStack_188,puVar19 + 0x34);
            *(undefined1 *)(puVar19 + 0x42) = 1;
          }
          *(undefined1 *)(puVar19 + 0x4c) = 0;
          *(undefined1 *)(puVar19 + 0x43) = 0;
          if (cStack_c8 == '\x01') {
            uStack_108 = 0;
            puVar19[0x44] = uVar6;
            puVar19[0x43] = uStack_110;
            uStack_100 = 0;
            *(undefined4 *)(puVar19 + 0x45) = uVar7;
            uStack_fc = 0;
            *(undefined8 *)((int)puVar19 + 0x22c) = uVar8;
            uStack_f4 = 0;
            *(undefined4 *)((int)puVar19 + 0x234) = uVar9;
            uStack_f0 = 0;
            puVar19[0x47] = uVar10;
            uStack_e8 = 0;
            *(undefined4 *)(puVar19 + 0x48) = uVar11;
            puVar19[0x49] = uStack_e0;
            *(undefined1 (*) [16])(puVar19 + 0x4a) = auStack_d8;
            *(undefined1 *)(puVar19 + 0x4c) = 1;
          }
          puVar19[0x4d] = uStack_c0;
          uStack_c0 = 0;
          puVar19[0x54] = uStack_88;
          *(undefined1 (*) [16])(puVar19 + 0x52) = auStack_98;
          *(undefined1 (*) [16])(puVar19 + 0x50) = auStack_a8;
          *(undefined1 (*) [16])(puVar19 + 0x4e) = auStack_b8;
          *(undefined4 *)((int)puVar19 + 0x2ac) = uStack_7c;
          *(undefined4 *)(puVar19 + 0x55) = uStack_80;
          uStack_7c = 0;
          uStack_80 = 0;
          puVar19 = puVar19 + 0x56;
        }
        iStack_18 = ((int)puVar19 - iStack_1c) / 0x2b0;
        unnamed_function_1746(&uStack_328);
      }
      else {
        uStack_74 = 3;
        uStack_78 = 0x140a92;
        uStack_410 = 0x300140a92;
        uVar15 = unnamed_function_7014(uVar16,&uStack_410);
        iVar21 = unnamed_function_7010(uVar15);
        if (iVar21 == 0) goto code_r0x80201a5a;
      }
      iVar37 = iVar37 + 0x2b0;
      uVar26 = uVar26 + 1;
    } while (uVar26 < (uint)piVar23[1]);
  }
  piVar17 = piVar22 + 0xc;
  iVar37 = unnamed_function_7011(piVar17);
  if (iVar37 != 0) {
    uVar26 = 0;
    do {
      uVar35 = uVar26 + 1;
      piVar28 = (int *)(*param2 + uVar35 * 8);
      piVar27 = (int *)*piVar28;
      piVar28 = (int *)piVar28[1];
      if (piVar28 != (int *)0x0) {
        piVar28[1] = piVar28[1] + 1;
      }
      uVar16 = unnamed_function_7012(piVar17,uVar26);
      uStack_32c = 5;
      uStack_330 = 0x13782b;
      uStack_418 = 0x50013782b;
      param1_00 = (byte *)unnamed_function_7014(uVar16,&uStack_418);
      auVar29._0_4_ = CONCAT31(0,*param1_00);
      auVar29._4_12_ = auVar34;
      auVar38 = auVar29;
      while( true ) {
        auVar30._8_8_ = auVar38._8_8_;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar30._8_8_;
        auVar31._0_8_ = 0.0;
        auVar38._4_12_ = SUB1612(auVar1 << 0x40,4);
        if (auVar29._0_4_ != 4) break;
        iVar37 = unnamed_function_7011(param1_00);
        auVar38._0_4_ = CONCAT31(0,iVar37 == 0);
        if (auVar38._0_4_ != 0) goto code_r0x80201e61;
        iVar37 = unnamed_function_7011(param1_00);
        auVar38._0_4_ = CONCAT31(0,iVar37 != 1);
        if (auVar38._0_4_ != 0) goto code_r0x80201e55;
        param1_00 = (byte *)unnamed_function_7012(param1_00,0);
        auVar38._0_4_ = CONCAT31(0,*param1_00);
        if (auVar38._0_4_ == 0) goto code_r0x80201e61;
        if ((auVar38._0_4_ == 1) ||
           ((((auVar29._0_4_ = auVar38._0_4_, auVar38._0_4_ != 2 && (auVar38._0_4_ != 3)) &&
             (auVar38._0_4_ != 4)) && (auVar38._0_4_ == 5)))) goto code_r0x80201e55;
      }
      auVar38._0_4_ = auVar29._0_4_;
      if (auVar29._0_4_ == 0) goto code_r0x80201e61;
      if (auVar29._0_4_ == 1) {
        auVar30._0_8_ = 0x3ff0000000000000;
        if (*(double *)(param1_00 + 8) == 0.0) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar30._8_8_;
          auVar30 = auVar3 << 0x40;
        }
        auVar31._0_8_ = auVar30._0_8_;
        auVar38 = auVar30;
        goto code_r0x80201e61;
      }
      if (auVar29._0_4_ == 2) {
        auVar31._0_8_ = *(double *)(param1_00 + 8);
        auVar31._8_8_ = auVar30._8_8_;
        auVar38 = auVar31;
        goto code_r0x80201e61;
      }
      if (auVar29._0_4_ == 3) {
        uVar16 = 0x1c0b90;
        if (*param1_00 == 3) {
          uVar16 = *(undefined4 *)(param1_00 + 0x10);
        }
        auVar31._0_8_ = unnamed_function_1654(uVar16);
        auVar38._8_8_ = auVar30._8_8_;
        auVar38._0_8_ = auVar31._0_8_;
        goto code_r0x80201e61;
      }
code_r0x80201e55:
      auVar38._0_8_ = 0x7ff8000000000000;
      auVar31._0_8_ = NAN;
code_r0x80201e61:
      auVar29._0_4_ = 0;
      auVar32._8_8_ = auVar38._8_8_;
      auVar32._0_8_ = (longlong)auVar31._0_8_ << 1;
      auVar34 = auVar32._4_12_;
      if (auVar32._0_8_ < 0xffe0000000000000) {
        if (0.0 <= auVar31._0_8_) {
          auVar31._0_8_ = FLOOR(auVar31._0_8_);
        }
        else {
          auVar31._0_8_ = CEIL(auVar31._0_8_);
        }
        dVar36 = auVar31._0_8_ * 2.3283064365386963e-10;
        if (0.0 <= dVar36) {
          dVar36 = FLOOR(dVar36);
        }
        else {
          dVar36 = CEIL(dVar36);
        }
        dVar36 = (double)((ulonglong)ABS(auVar31._0_8_ - dVar36 * 4294967296.0) |
                         (ulonglong)auVar31._0_8_ & 0x8000000000000000);
        auVar31._0_8_ = dVar36 + 4294967296.0;
        if (0.0 <= dVar36) {
          auVar31._0_8_ = dVar36;
        }
        auVar33._8_8_ = auVar32._8_8_;
        auVar33._0_8_ = auVar31._0_8_;
        auVar34 = auVar33._4_12_;
        auVar29._0_4_ = (uint)auVar31._0_8_;
      }
      if (((piVar27 != (int *)0x0) && (-1 < (int)auVar29._0_4_)) &&
         ((auVar29._0_4_ < (uint)piVar27[1] && (iVar37 = *piVar27, iVar37 != 0)))) {
        uVar16 = unnamed_function_7012(piVar17,uVar26);
        uStack_334 = 3;
        uStack_338 = 0x140a92;
        uStack_420 = 0x300140a92;
        uVar16 = unnamed_function_7014(uVar16,&uStack_420);
        iVar21 = unnamed_function_7010(uVar16);
        if (iVar21 == 0) {
          uVar16 = unnamed_function_7012(piVar17,uVar26);
          unnamed_function_1878
                    (&uStack_328,iVar37 + auVar29._0_4_ * 0x2b0,uVar16,&uStack_28,iVar25 + 0x14);
          uVar11 = uStack_e8;
          uVar10 = uStack_f0;
          uVar9 = uStack_f4;
          uVar8 = uStack_fc;
          uVar7 = uStack_100;
          uVar6 = uStack_108;
          uVar15 = uStack_18c;
          uVar5 = uStack_194;
          uVar16 = uStack_2f8;
          uVar4 = uStack_300;
          if (iStack_18 == iStack_14) {
            puVar19 = (ulonglong *)unnamed_function_1879(&iStack_1c,&uStack_328);
          }
          else {
            puVar19 = (ulonglong *)(iStack_1c + iStack_18 * 0x2b0);
            *(int *)(puVar19 + 1) = uStack_320;
            *puVar19 = uStack_328;
            uStack_328 = 0;
            uStack_320 = 0;
            puVar19[4] = CONCAT62(uStack_306,CONCAT11(uStack_307,uStack_308));
            *(undefined1 (*) [16])(puVar19 + 2) = auStack_318;
            uStack_300 = 0;
            puVar19[5] = uVar4;
            uStack_2f8 = 0;
            *(undefined4 *)(puVar19 + 6) = uVar16;
            memory_copy(0,0,0x151,auStack_2f0,puVar19 + 7);
            *(undefined1 *)(puVar19 + 0x42) = 0;
            *(undefined1 *)(puVar19 + 0x32) = 0;
            if (cStack_118 == '\x01') {
              uStack_194 = 0;
              *(undefined8 *)((int)puVar19 + 0x194) = uVar5;
              *(undefined1 *)(puVar19 + 0x32) = uStack_198;
              uStack_18c = 0;
              *(undefined4 *)((int)puVar19 + 0x19c) = uVar15;
              memory_copy(0,0,0x70,auStack_188,puVar19 + 0x34);
              *(undefined1 *)(puVar19 + 0x42) = 1;
            }
            *(undefined1 *)(puVar19 + 0x4c) = 0;
            *(undefined1 *)(puVar19 + 0x43) = 0;
            if (cStack_c8 == '\x01') {
              uStack_108 = 0;
              puVar19[0x44] = uVar6;
              puVar19[0x43] = uStack_110;
              uStack_100 = 0;
              *(undefined4 *)(puVar19 + 0x45) = uVar7;
              uStack_fc = 0;
              *(undefined8 *)((int)puVar19 + 0x22c) = uVar8;
              uStack_f4 = 0;
              *(undefined4 *)((int)puVar19 + 0x234) = uVar9;
              uStack_f0 = 0;
              puVar19[0x47] = uVar10;
              uStack_e8 = 0;
              *(undefined4 *)(puVar19 + 0x48) = uVar11;
              puVar19[0x49] = uStack_e0;
              *(undefined1 (*) [16])(puVar19 + 0x4a) = auStack_d8;
              *(undefined1 *)(puVar19 + 0x4c) = 1;
            }
            puVar19[0x4d] = uStack_c0;
            uStack_c0 = 0;
            puVar19[0x54] = uStack_88;
            *(undefined1 (*) [16])(puVar19 + 0x52) = auStack_98;
            *(undefined1 (*) [16])(puVar19 + 0x50) = auStack_a8;
            *(undefined1 (*) [16])(puVar19 + 0x4e) = auStack_b8;
            *(undefined4 *)((int)puVar19 + 0x2ac) = uStack_7c;
            *(undefined4 *)(puVar19 + 0x55) = uStack_80;
            uStack_7c = 0;
            uStack_80 = 0;
            puVar19 = puVar19 + 0x56;
          }
          iStack_18 = ((int)puVar19 - iStack_1c) / 0x2b0;
          unnamed_function_1746(&uStack_328);
        }
      }
      if ((piVar28 != (int *)0x0) && (iVar37 = piVar28[1], piVar28[1] = iVar37 + -1, iVar37 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar37 = piVar28[2];
        if ((iVar37 == 0) || (piVar28[2] = iVar37 + -1, iVar37 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      auVar29._0_4_ = unnamed_function_7011(piVar17);
      uVar26 = uVar35;
    } while (uVar35 < auVar29._0_4_);
  }
  uStack_300 = uStack_300 & 0xffffffffffffff00;
  uStack_328 = uStack_328 & 0xffffffffffffff00;
  if ((char)piVar23[0x10] == '\x01') {
    if (*(char *)((int)piVar23 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_328,piVar23[6],piVar23[7]);
    }
    else {
      uStack_320 = piVar23[8];
      uStack_328 = *(ulonglong *)(piVar23 + 6);
    }
    uStack_33c = 6;
    uStack_340 = 0x1313f5;
    auStack_318 = *(undefined1 (*) [16])(piVar23 + 10);
    uStack_300 = CONCAT71(uStack_300._1_7_,1);
    uStack_308 = (undefined1)(short)piVar23[0xe];
    uStack_307 = (undefined1)((ushort)(short)piVar23[0xe] >> 8);
    uStack_428 = 0x6001313f5;
    pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_428);
    if (*pcVar13 == '\x05') {
      uStack_344 = 6;
      uStack_348 = 0x1313f5;
      uStack_430 = 0x6001313f5;
      uVar16 = unnamed_function_7014(piVar18,&uStack_430);
      uStack_34c = 8;
      uStack_350 = 0x137dd9;
      uStack_438 = 0x800137dd9;
      iVar25 = unnamed_function_7015(uVar16,&uStack_438);
      if (iVar25 != 0) {
        uStack_354 = 8;
        uStack_358 = 0x137dd9;
        uStack_440 = 0x800137dd9;
        uVar15 = unnamed_function_7014(uVar16,&uStack_440);
        auVar31._0_8_ = unnamed_function_1868(uVar15,(double)auStack_318._0_8_);
        auStack_318._0_8_ = auVar31._0_8_;
      }
      uStack_35c = 0xf;
      uStack_360 = 0x1437a4;
      uStack_448 = 0xf001437a4;
      iVar25 = unnamed_function_7015(uVar16,&uStack_448);
      if (iVar25 != 0) {
        uStack_364 = 0xf;
        uStack_368 = 0x1437a4;
        uStack_450 = 0xf001437a4;
        uVar15 = unnamed_function_7014(uVar16,&uStack_450);
        auVar31._0_8_ = unnamed_function_1868(uVar15,(double)auStack_318._8_8_);
        auStack_318._8_8_ = auVar31._0_8_;
      }
      uStack_36c = 0xe;
      uStack_370 = 0x144aea;
      uStack_458 = 0xe00144aea;
      iVar25 = unnamed_function_7015(uVar16,&uStack_458);
      if (iVar25 != 0) {
        uStack_374 = 0xe;
        uStack_378 = 0x144aea;
        uStack_460 = 0xe00144aea;
        uVar15 = unnamed_function_7014(uVar16,&uStack_460);
        uVar15 = unnamed_function_7010(uVar15);
        uStack_308 = (undefined1)uVar15;
      }
      uStack_37c = 0xd;
      uStack_380 = 0x141ec5;
      uStack_468 = 0xd00141ec5;
      iVar25 = unnamed_function_7015(uVar16,&uStack_468);
      if (iVar25 != 0) {
        uStack_384 = 0xd;
        uStack_388 = 0x141ec5;
        uStack_470 = 0xd00141ec5;
        uVar16 = unnamed_function_7014(uVar16,&uStack_470);
        uVar16 = unnamed_function_7010(uVar16);
        uStack_307 = (undefined1)uVar16;
      }
    }
  }
  if ((char)uStack_300 == '\x01') {
    uStack_38c = 4;
    uStack_390 = 0x1439bf;
    uStack_478 = 0x4001439bf;
    uVar16 = unnamed_function_7014(piVar18,&uStack_478);
    iVar25 = unnamed_function_7010(uVar16);
    if (iVar25 != 0) {
      uStack_394 = 4;
      uStack_398 = 0x1439bf;
      uStack_480 = 0x4001439bf;
      pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_480);
      if (*pcVar13 == '\x03') {
        uStack_39c = 4;
        uStack_3a0 = 0x1439bf;
        uStack_490 = 0x4001439bf;
        pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_490);
        puVar19 = (ulonglong *)0x1c0b90;
        if (*pcVar13 == '\x03') {
          puVar19 = *(ulonglong **)(pcVar13 + 0x10);
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_3d8,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uStack_3d0 = (int)puVar19[1];
          uStack_3d8 = *puVar19;
        }
      }
      else {
        uStack_39c = 4;
        uStack_3a0 = 0x1439bf;
        uStack_488 = 0x4001439bf;
        uVar16 = unnamed_function_7014(piVar18,&uStack_488);
        unnamed_function_7024(&uStack_3d8,uVar16);
      }
      iVar25 = (int)uStack_3d0._3_1_;
      if (uStack_320 < 0) {
        iVar37 = uStack_3d8._4_4_;
        puVar20 = (undefined8 *)uStack_3d8;
        if (-1 < iVar25) {
          iVar37 = iVar25;
          puVar20 = &uStack_3d8;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&uStack_328,puVar20,iVar37);
      }
      else {
        if (-1 < iVar25) {
          uStack_320 = uStack_3d0;
          uStack_328 = uStack_3d8;
          goto code_r0x80202623;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_328,(undefined8 *)uStack_3d8,uStack_3d8._4_4_);
      }
      if (uStack_3d0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_3d8);
      }
    }
  }
code_r0x80202623:
  piVar17 = (int *)export::_Znwm(0x60);
  *piVar17 = 0x1788dc;
  piVar17[1] = 0;
  piVar17[2] = 0;
  memory_fill(0,0x48,0,piVar17 + 6);
  piVar17[4] = iStack_1c;
  *(ulonglong *)(piVar17 + 5) = CONCAT44(iStack_14,iStack_18);
  uStack_3a4 = 3;
  uStack_3a8 = 0x140625;
  iStack_14 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_498 = 0x300140625;
  iVar25 = unnamed_function_7015(piVar18,&uStack_498);
  if (iVar25 == 0) {
code_r0x8020272a:
    iVar25 = piVar23[3];
    piVar28 = (int *)piVar23[4];
    if (piVar28 == (int *)0x0) {
      bVar2 = true;
      piVar28 = (int *)0x0;
    }
    else {
      piVar28[1] = piVar28[1] + 2;
      bVar2 = false;
    }
  }
  else {
    uStack_3ac = 3;
    uStack_3b0 = 0x140625;
    uStack_4a0 = 0x300140625;
    bVar2 = true;
    pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_4a0);
    if (*pcVar13 != '\x01') goto code_r0x8020272a;
    uStack_3b4 = 3;
    uStack_3b8 = 0x140625;
    uStack_4a8 = 0x300140625;
    piVar28 = (int *)0x0;
    pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_4a8);
    if ((byte)(*pcVar13 - 1U) < 2) {
      iVar25 = 0;
      if (*(double *)(pcVar13 + 8) != 0.0) goto code_r0x8020272a;
    }
    else {
      iVar25 = 0;
    }
  }
  piVar17[7] = iVar25;
  piVar23 = (int *)piVar17[8];
  piVar17[8] = (int)piVar28;
  if ((piVar23 != (int *)0x0) && (iVar25 = piVar23[1], piVar23[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
    iVar25 = piVar23[2];
    if ((iVar25 == 0) || (piVar23[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
    }
  }
  if ((!bVar2) && (iVar25 = piVar28[1], piVar28[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
    iVar25 = piVar28[2];
    if ((iVar25 == 0) || (piVar28[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
  piVar23 = piVar17 + 4;
  unnamed_function_1880(piVar17 + 10,&uStack_328);
  uStack_3bc = 5;
  uStack_3c0 = 0x144a02;
  uStack_4b0 = 0x500144a02;
  pcVar13 = (char *)unnamed_function_7014(piVar18,&uStack_4b0);
  cVar12 = *pcVar13;
  while (auVar31._0_8_ = 0.0, cVar12 == '\x04') {
    iVar25 = unnamed_function_7011(pcVar13);
    if (iVar25 == 0) goto code_r0x80202901;
    iVar25 = unnamed_function_7011(pcVar13);
    if (iVar25 != 1) goto code_r0x802028f5;
    pcVar13 = (char *)unnamed_function_7012(pcVar13,0);
    cVar12 = *pcVar13;
    if (cVar12 == '\0') goto code_r0x80202901;
    if ((cVar12 == '\x01') ||
       ((((cVar12 != '\x02' && (cVar12 != '\x03')) && (cVar12 != '\x04')) && (cVar12 == '\x05'))))
    goto code_r0x802028f5;
  }
  if (cVar12 == '\0') goto code_r0x80202901;
  if (cVar12 == '\x01') {
    auVar31._0_8_ = 1.0;
    if (*(double *)(pcVar13 + 8) == 0.0) {
      auVar31._0_8_ = 0.0;
    }
    goto code_r0x80202901;
  }
  if (cVar12 == '\x02') {
    auVar31._0_8_ = *(double *)(pcVar13 + 8);
    goto code_r0x80202901;
  }
  if (cVar12 == '\x03') {
    uVar16 = 0x1c0b90;
    if (*pcVar13 == '\x03') {
      uVar16 = *(undefined4 *)(pcVar13 + 0x10);
    }
    auVar31._0_8_ = unnamed_function_1654(uVar16);
    goto code_r0x80202901;
  }
code_r0x802028f5:
  auVar31._0_8_ = NAN;
code_r0x80202901:
  if (auVar31._0_8_ <= 0.0) {
    auVar31._0_8_ = 1.0;
  }
  *(double *)(piVar17 + 0x16) = auVar31._0_8_;
  if ((piVar17[5] == 0) && (piVar17[7] == 0)) {
    uStack_4c0 = 0;
    uStack_3d8 = 0;
    unnamed_function_258(piVar22,&uStack_4c0);
  }
  else {
    unnamed_function_6982(&pcStack_3c8,&uStack_28);
    iVar25 = *piVar22;
    iVar37 = piVar22[1];
    if (iVar37 != 0) {
      *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
    }
    piVar17[1] = piVar17[1] + 1;
    iStack_3cc = 0x179878;
    uStack_3d0 = 0x6de;
    piVar18 = (int *)export::_Znwm(0x10);
    pcVar13 = pcStack_3c8;
    piVar18[3] = (int)piVar17;
    piVar18[2] = (int)piVar23;
    piVar18[1] = iVar37;
    *piVar18 = iVar25;
    uStack_3d8 = CONCAT44(uStack_3d8._4_4_,piVar18);
    if (*pcStack_3c8 == '\x01') {
      if (pcStack_3c8[1] == '\0') {
        piVar17[1] = piVar17[1] + 1;
        uStack_4b8 = CONCAT44(piVar17,piVar23);
        piStack_3e8 = piVar23;
        piStack_3e4 = piVar17;
        unnamed_function_258(piVar18,&uStack_4b8);
      }
    }
    else {
      if (*(int *)(pcStack_3c8 + 0x14) == *(int *)(pcStack_3c8 + 0x18)) {
        puVar19 = (ulonglong *)unnamed_function_180(pcStack_3c8 + 0x10,&uStack_3d8);
      }
      else {
        puVar19 = (ulonglong *)(*(int *)(pcStack_3c8 + 0x10) + *(int *)(pcStack_3c8 + 0x14) * 0x10);
        *puVar19 = uStack_3d8;
        *(int *)(puVar19 + 1) = uStack_3d0;
        *(int *)((int)puVar19 + 0xc) = iStack_3cc;
        if (*(int *)(iStack_3cc + 4) != 0) {
          uStack_3d0 = 0;
          iStack_3cc = 0x1743cc;
        }
        puVar19 = puVar19 + 2;
      }
      *(int *)(pcVar13 + 0x14) = (int)puVar19 - *(int *)(pcVar13 + 0x10) >> 4;
    }
    iVar25 = *piVar22;
    iVar37 = piVar22[1];
    if (iVar37 != 0) {
      *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
    }
    iStack_3dc = 0x179888;
    uStack_3e0 = 0x6df;
    piVar22 = (int *)export::_Znwm(8);
    piVar22[1] = iVar37;
    *piVar22 = iVar25;
    piStack_3e8 = piVar22;
    if (*pcStack_3c8 == '\x01') {
      if (pcStack_3c8[1] == '\x01') {
        if (pcStack_3c8[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_3c8 + 4),*(undefined4 *)(pcStack_3c8 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_3c8 + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_3c8 + 4);
        }
        unnamed_function_275(piVar22,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_3c8 + 0x20) == *(int *)(pcStack_3c8 + 0x24)) {
        puVar20 = (undefined8 *)unnamed_function_180(pcStack_3c8 + 0x1c,&piStack_3e8);
      }
      else {
        puVar20 = (undefined8 *)(*(int *)(pcStack_3c8 + 0x1c) + *(int *)(pcStack_3c8 + 0x20) * 0x10)
        ;
        *puVar20 = CONCAT44(piStack_3e4,piVar22);
        *(undefined4 *)(puVar20 + 1) = uStack_3e0;
        *(int *)((int)puVar20 + 0xc) = iStack_3dc;
        if (*(int *)(iStack_3dc + 4) != 0) {
          uStack_3e0 = 0;
          iStack_3dc = 0x1743cc;
        }
        puVar20 = puVar20 + 2;
      }
      *(int *)(pcStack_3c8 + 0x20) = (int)puVar20 - *(int *)(pcStack_3c8 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_3dc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3dc + 4) * 4))(piStack_3e8);
    }
    if (*(uint *)(iStack_3cc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3cc + 4) * 4))((undefined8 *)uStack_3d8);
    }
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar25 = piStack_3c4[1], piStack_3c4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar25 = piStack_3c4[2];
      if ((iVar25 == 0) || (piStack_3c4[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 0x10) * 4))(piStack_3c4);
      }
    }
  }
  iVar25 = piVar17[1];
  piVar17[1] = iVar25 + -1;
  if (iVar25 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if (((char)uStack_300 == '\x01') && (uStack_320 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_328);
  }
  piVar22 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar25 = piStack_2c[1], piStack_2c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar25 = piVar22[2];
    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  piVar22 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar25 = piVar22[2];
    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  piVar22 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar25 = piStack_3c[1], piStack_3c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar25 = piVar22[2];
    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  iVar25 = (int)uStack_28;
  if ((int)uStack_28 != 0) {
    iVar37 = (int)uStack_28;
    if (uStack_28._4_4_ != 0) {
      iVar21 = (int)uStack_28 + -4;
      iVar37 = uStack_28._4_4_ << 3;
      do {
        piVar22 = *(int **)(iVar37 + iVar21);
        if ((piVar22 != (int *)0x0) && (iVar39 = piVar22[1], piVar22[1] = iVar39 + -1, iVar39 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar39 = piVar22[2];
          if ((iVar39 == 0) || (piVar22[2] = iVar39 + -1, iVar39 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar37 = iVar37 + -8;
      } while (iVar37 != 0);
      iVar37 = (int)uStack_28;
    }
    uStack_28 = CONCAT44(iVar25 - iVar37 >> 3,(int)uStack_28);
    unnamed_function_14769(iVar37);
  }
  iVar25 = iStack_1c;
  if (iStack_1c != 0) {
    if (iStack_18 != 0) {
      iVar37 = iStack_18 * 0x2b0 + iStack_1c;
      do {
        iVar37 = iVar37 + -0x2b0;
        iVar21 = unnamed_function_1746(iVar37);
      } while (iVar25 != iVar21);
    }
    iStack_18 = (iVar25 - iStack_1c) / 0x2b0;
    unnamed_function_14769(iStack_1c);
  }
code_r0x80202eec:
  if ((piVar24 != (int *)0x0) && (iVar25 = piVar24[1], piVar24[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
    iVar25 = piVar24[2];
    if ((iVar25 == 0) || (piVar24[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  return;
}



/* F1876   WASM index 1876  Address 0x80202f45 */

int unnamed_function_1876(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x44);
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



/* F1877   WASM index 1877  Address 0x802031f4 */

void unnamed_function_1877(int *param1,int *param2)

{
  int param1_00;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  uStack_10 = *(undefined4 *)(param1_00 + 8);
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  unnamed_function_7048(2,0x136a78,&uStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F1878   WASM index 1878  Address 0x8020325d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1878(undefined4 param1,int param2,byte *param3,int *param4,int *param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 *******pppppppuVar9;
  float *pfVar10;
  byte bVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 in_register_20000014;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  float *param2_00;
  undefined4 uVar20;
  undefined4 uVar21;
  char *pcVar22;
  char *pcVar23;
  undefined4 ******ppppppuVar24;
  int param3_00;
  undefined8 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 uVar28;
  uint uVar29;
  undefined1 (**param1_00) [16];
  undefined4 ******param1_01;
  undefined4 *****pppppuVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*param1_02) [16];
  undefined1 (*pauVar32) [16];
  byte *pbVar33;
  int *piVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined1 uVar38;
  int *piVar39;
  undefined1 (**ppauVar40) [16];
  undefined4 ******param2_01;
  undefined4 *******pppppppuVar41;
  uint uVar42;
  undefined8 *puVar43;
  undefined8 uVar44;
  undefined1 unaff_s1o [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar85 [12];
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
  undefined1 (*pauVar86) [16];
  undefined4 *****param3_01;
  uint uVar87;
  int iVar88;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined8 uStack_5d8;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *******pppppppuStack_5bc;
  int *piStack_5b8;
  undefined4 *******pppppppuStack_5b4;
  uint uStack_5b0;
  int iStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 uStack_5a4;
  uint uStack_5a0;
  int iStack_59c;
  undefined8 uStack_598;
  int iStack_590;
  undefined4 uStack_58c;
  undefined8 *puStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  int iStack_57c;
  char *pcStack_578;
  int *piStack_574;
  undefined8 uStack_570;
  int iStack_568;
  undefined4 uStack_564;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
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
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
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
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 *puStack_248;
  undefined4 uStack_244;
  undefined4 *****pppppuStack_240;
  undefined4 *****pppppuStack_23c;
  undefined4 *puStack_238;
  undefined4 uStack_234;
  undefined4 *****pppppuStack_230;
  undefined4 *****pppppuStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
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
  undefined4 *******pppppppuStack_1b0;
  undefined1 (***pppauStack_1ac) [16];
  char cStack_1a8;
  undefined2 uStack_1a7;
  uint uStack_1a5;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 uStack_199;
  double dStack_198;
  double dStack_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double dStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [16];
  double dStack_140;
  double dStack_138;
  byte abStack_130 [24];
  byte bStack_118;
  byte bStack_117;
  undefined1 auStack_110 [24];
  double dStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *******pppppppuStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 (**ppauStack_b0) [16];
  undefined4 *******pppppppuStack_ac;
  int iStack_a8;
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
  undefined4 *******pppppppuStack_10;
  int *piStack_c;
  undefined1 (*pauStack_8) [16];
  int *piStack_4;
  
  iVar19 = 0;
  dVar13 = 0.0;
  iVar16 = unnamed_function_1881(param1,param2);
  if ((*param3 & 0xfe) != 4) {
    return;
  }
  uStack_b4 = 5;
  uStack_b8 = 0x13315f;
  auVar84._8_8_ = unaff_s1o._8_8_;
  uStack_250 = 0x50013315f;
  auVar84._0_8_ = 0x50013315f;
  auVar45._4_12_ = auVar84._4_12_;
  auVar45._0_4_ = &uStack_250;
  uVar17 = unnamed_function_7014(param3,auVar45._0_4_);
  iVar18 = unnamed_function_7010(uVar17);
  if (iVar18 != 0) {
    uStack_d4 = 5;
    uStack_d8 = 0x13315f;
    uStack_258 = 0x50013315f;
    uVar17 = unnamed_function_7014(param3,&uStack_258);
    unnamed_function_1869(&pppppppuStack_d0,uVar17,0);
    *(undefined4 *)(iVar16 + 0x2c) = 0;
    *(double *)(iVar16 + 0x20) = *(double *)(param2 + 0x20) + dStack_c0;
    dVar37 = (double)CONCAT44(uStack_cc,pppppppuStack_d0);
    auVar8._8_4_ = uStack_c8;
    auVar8._0_8_ = dVar37;
    auVar8._12_4_ = uStack_c4;
    auVar45._0_8_ = SUB168(*(undefined1 (*) [16])(param2 + 0x10),0) + dVar37;
    auVar45._8_8_ = SUB168(*(undefined1 (*) [16])(param2 + 0x10),8) + auVar8._8_8_;
    *(undefined1 (*) [16])(iVar16 + 0x10) = auVar45;
    if (*(int *)(param2 + 0x2c) != 0) {
      puVar25 = *(undefined8 **)(param2 + 0x28);
      puVar43 = puVar25 + *(int *)(param2 + 0x2c) * 5;
      iVar18 = *(int *)(iVar16 + 0x28);
      do {
        uVar44 = *puVar25;
        pppppppuStack_1b0 = (undefined4 *******)uVar44;
        pppauStack_1ac = (undefined1 (***) [16])((ulonglong)uVar44 >> 0x20);
        dVar36 = dVar37 + SUB168(*(undefined1 (*) [16])(puVar25 + 1),0);
        auVar46._8_8_ = auVar8._8_8_ + SUB168(*(undefined1 (*) [16])(puVar25 + 1),8);
        cStack_1a8 = SUB81(dVar36,0);
        uStack_1a7 = (undefined2)((ulonglong)dVar36 >> 8);
        uStack_1a5 = (uint)((ulonglong)dVar36 >> 0x18);
        uStack_1a1 = (undefined1)((ulonglong)dVar36 >> 0x38);
        uStack_1a0 = SUB87(auVar46._8_8_,0);
        uStack_199 = (undefined1)((ulonglong)auVar46._8_8_ >> 0x38);
        dStack_198 = dStack_c0 + (double)puVar25[3];
        auVar46._0_8_ = (double)puVar25[4];
        auVar45._4_12_ = auVar46._4_12_;
        pauStack_8 = (undefined1 (*) [16])(iVar18 + iVar19 * 0x28);
        pppppppuStack_ac = &pppppppuStack_1b0;
        ppauStack_b0 = &pauStack_8;
        dStack_190 = auVar46._0_8_;
        iStack_a8 = iVar16 + 0x28;
        if (iVar19 == *(int *)(iVar16 + 0x30)) {
          unnamed_function_1160(&ppauStack_b0);
          pauVar31 = pauStack_8;
        }
        else {
          *(double *)pauStack_8[2] = auVar46._0_8_;
          auVar7._8_8_ = dStack_198;
          auVar7._0_8_ = auVar46._8_8_;
          pauStack_8[1] = auVar7;
          auVar4[8] = cStack_1a8;
          auVar4._0_8_ = uVar44;
          auVar4._9_2_ = uStack_1a7;
          auVar4._11_4_ = uStack_1a5;
          auVar4[0xf] = uStack_1a1;
          *pauStack_8 = auVar4;
          pauVar31 = (undefined1 (*) [16])((int)pauStack_8[2] + 8);
        }
        iVar18 = *(int *)(iVar16 + 0x28);
        iVar19 = ((int)pauVar31 - iVar18) / 0x28;
        *(int *)(iVar16 + 0x2c) = iVar19;
        puVar25 = puVar25 + 5;
        auVar45._0_4_ = puVar43;
      } while (puVar25 != puVar43);
    }
  }
  uStack_dc = 4;
  uStack_e0 = 0x13b881;
  auVar47._8_8_ = auVar45._8_8_;
  uStack_260 = 0x40013b881;
  uVar17 = unnamed_function_7014(param3,&uStack_260);
  iVar19 = unnamed_function_7010(uVar17);
  if ((iVar19 != 0) && (*(char *)(param2 + 0xc0) == '\x01')) {
    uStack_e4 = 4;
    uStack_e8 = 0x13b881;
    uStack_268 = 0x40013b881;
    auVar47._0_8_ = 0x40013b881;
    auVar85 = auVar47._4_12_;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_268);
    dVar37 = 0.0;
    memory_copy(0,0,0x88,(double *)(param2 + 0x38),&pppppppuStack_1b0);
    if (*pcVar23 == '\x05') {
      uStack_564 = 7;
      iStack_568 = 0x142d57;
      uStack_5f0 = 0x700142d57;
      auVar48._8_8_ = auVar47._8_8_;
      auVar48._0_8_ = 0x700142d57;
      auVar85 = auVar48._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_5f0);
      if (iVar19 != 0) {
        uStack_570 = 0x700142d57;
        auVar49._8_8_ = auVar47._8_8_;
        auVar49._0_8_ = 0x700142d57;
        uStack_5f8 = 0x700142d57;
        auVar85 = auVar49._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_5f8);
        if (*pcVar22 != '\0') {
          piStack_574 = (int *)0x7;
          pcStack_578 = (char *)0x142d57;
          uStack_600 = 0x700142d57;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_600);
          dVar36 = *(double *)(param2 + 0x38);
          dVar14 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar50._8_8_ = auVar47._8_8_;
          auVar50._0_8_ = dVar14;
          auVar85 = auVar50._4_12_;
          pppppppuStack_1b0 = SUB84(dVar14,0);
          pppauStack_1ac = (undefined1 (***) [16])((ulonglong)dVar14 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0x13;
      iStack_568 = 0x139e65;
      auVar51._8_8_ = auVar85._4_8_;
      uStack_608 = 0x1300139e65;
      auVar51._0_8_ = 0x1300139e65;
      auVar85 = auVar51._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_608);
      if (iVar19 != 0) {
        uStack_570 = 0x1300139e65;
        auVar52._8_8_ = auVar51._8_8_;
        auVar52._0_8_ = 0x1300139e65;
        uStack_610 = 0x1300139e65;
        auVar85 = auVar52._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_610);
        if (*pcVar22 != '\0') {
          iStack_57c = 0x13;
          uStack_580 = 0x139e65;
          uStack_618 = 0x1300139e65;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_618);
          dVar36 = *(double *)(param2 + 0x48);
          dVar14 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar53._8_8_ = auVar51._8_8_;
          auVar53._0_8_ = dVar14;
          auVar85 = auVar53._4_12_;
          uStack_1a0 = SUB87(dVar14,0);
          uStack_199 = (undefined1)((ulonglong)dVar14 >> 0x38);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0x14;
      iStack_568 = 0x1460a0;
      auVar54._8_8_ = auVar85._4_8_;
      uStack_620 = 0x14001460a0;
      auVar54._0_8_ = 0x14001460a0;
      auVar85 = auVar54._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_620);
      if (iVar19 != 0) {
        uStack_570 = 0x14001460a0;
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._0_8_ = 0x14001460a0;
        uStack_628 = 0x14001460a0;
        auVar85 = auVar55._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_628);
        if (*pcVar22 != '\0') {
          uStack_584 = 0x14;
          puStack_588 = (undefined8 *)0x1460a0;
          uStack_630 = 0x14001460a0;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_630);
          dVar36 = *(double *)(param2 + 0x50);
          dStack_198 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar56._8_8_ = auVar54._8_8_;
          auVar56._0_8_ = dStack_198;
          auVar85 = auVar56._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0xe;
      iStack_568 = 0x139b9e;
      auVar57._8_8_ = auVar85._4_8_;
      uStack_638 = 0xe00139b9e;
      auVar57._0_8_ = 0xe00139b9e;
      auVar85 = auVar57._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_638);
      if (iVar19 != 0) {
        uStack_570 = 0xe00139b9e;
        auVar58._8_8_ = auVar57._8_8_;
        auVar58._0_8_ = 0xe00139b9e;
        uStack_640 = 0xe00139b9e;
        auVar85 = auVar58._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_640);
        if (*pcVar22 != '\0') {
          uStack_58c = 0xe;
          iStack_590 = 0x139b9e;
          uStack_648 = 0xe00139b9e;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_648);
          dVar36 = *(double *)(param2 + 0x58);
          dStack_190 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar59._8_8_ = auVar57._8_8_;
          auVar59._0_8_ = dStack_190;
          auVar85 = auVar59._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0xb;
      iStack_568 = 0x1444af;
      auVar60._8_8_ = auVar85._4_8_;
      uStack_650 = 0xb001444af;
      auVar60._0_8_ = 0xb001444af;
      auVar85 = auVar60._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_650);
      if (iVar19 != 0) {
        uStack_570 = 0xb001444af;
        auVar61._8_8_ = auVar60._8_8_;
        auVar61._0_8_ = 0xb001444af;
        uStack_658 = 0xb001444af;
        auVar85 = auVar61._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_658);
        if (*pcVar22 != '\0') {
          uStack_598 = 0xb001444af;
          uStack_660 = 0xb001444af;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_660);
          dVar36 = *(double *)(param2 + 0x60);
          dStack_188 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar62._8_8_ = auVar60._8_8_;
          auVar62._0_8_ = dStack_188;
          auVar85 = auVar62._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0xe;
      iStack_568 = 0x12e4ec;
      auVar63._8_8_ = auVar85._4_8_;
      uStack_668 = 0xe0012e4ec;
      auVar63._0_8_ = 0xe0012e4ec;
      auVar85 = auVar63._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_668);
      if (iVar19 != 0) {
        uStack_570 = 0xe0012e4ec;
        auVar64._8_8_ = auVar63._8_8_;
        auVar64._0_8_ = 0xe0012e4ec;
        uStack_670 = 0xe0012e4ec;
        auVar85 = auVar64._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_670);
        if (*pcVar22 != '\0') {
          iStack_59c = 0xe;
          uStack_5a0 = 0x12e4ec;
          uStack_678 = 0xe0012e4ec;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_678);
          dVar36 = *(double *)(param2 + 0x68);
          dStack_180 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar65._8_8_ = auVar63._8_8_;
          auVar65._0_8_ = dStack_180;
          auVar85 = auVar65._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 8;
      iStack_568 = 0x14379b;
      auVar66._8_8_ = auVar85._4_8_;
      uStack_680 = 0x80014379b;
      auVar66._0_8_ = 0x80014379b;
      auVar85 = auVar66._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_680);
      if (iVar19 != 0) {
        uStack_570 = 0x80014379b;
        auVar67._8_8_ = auVar66._8_8_;
        auVar67._0_8_ = 0x80014379b;
        uStack_688 = 0x80014379b;
        auVar85 = auVar67._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_688);
        if (*pcVar22 != '\0') {
          uStack_5a4 = 8;
          puStack_5a8 = (undefined4 *)0x14379b;
          uStack_690 = 0x80014379b;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_690);
          dVar36 = *(double *)(param2 + 0x70);
          dStack_178 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar68._8_8_ = auVar66._8_8_;
          auVar68._0_8_ = dStack_178;
          auVar85 = auVar68._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 0xb;
      iStack_568 = 0x140e64;
      auVar69._8_8_ = auVar85._4_8_;
      uStack_698 = 0xb00140e64;
      auVar69._0_8_ = 0xb00140e64;
      auVar85 = auVar69._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_698);
      if (iVar19 != 0) {
        uStack_570 = 0xb00140e64;
        auVar70._8_8_ = auVar69._8_8_;
        auVar70._0_8_ = 0xb00140e64;
        uStack_6a0 = 0xb00140e64;
        auVar85 = auVar70._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_6a0);
        if (*pcVar22 != '\0') {
          iStack_5ac = 0xb;
          uStack_5b0 = 0x140e64;
          uStack_6a8 = 0xb00140e64;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_6a8);
          dVar36 = *(double *)(param2 + 0xa8);
          dStack_140 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar71._8_8_ = auVar69._8_8_;
          auVar71._0_8_ = dStack_140;
          auVar85 = auVar71._4_12_;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_564 = 5;
      iStack_568 = 0x13c3f0;
      auVar72._8_8_ = auVar85._4_8_;
      uStack_6b0 = 0x50013c3f0;
      auVar72._0_8_ = 0x50013c3f0;
      auVar85 = auVar72._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_6b0);
      if (iVar19 != 0) {
        uStack_570 = 0x50013c3f0;
        auVar73._8_8_ = auVar72._8_8_;
        auVar73._0_8_ = 0x50013c3f0;
        uStack_6b8 = 0x50013c3f0;
        auVar85 = auVar73._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_6b8);
        if (*pcVar22 != '\0') {
          pppppppuStack_5b4 = (undefined4 *******)0x5;
          piStack_5b8 = (int *)0x13c3f0;
          uStack_6c0 = 0x50013c3f0;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_6c0);
          dVar36 = *(double *)(param2 + 0xb0);
          dStack_138 = unnamed_function_1868(uVar17,dVar36);
          in_register_20000014 = (undefined4)((ulonglong)dVar36 >> 0x20);
          auVar74._8_8_ = auVar72._8_8_;
          auVar74._0_8_ = dStack_138;
          auVar85 = auVar74._4_12_;
        }
      }
    }
    auVar75._4_12_ = auVar85;
    auVar75._0_4_ = 1;
    if (cStack_1a8 == '\x01') {
      dVar36 = (double)CONCAT44(pppauStack_1ac,pppppppuStack_1b0);
      auVar75._8_8_ = auVar85._4_8_;
      auVar75._0_8_ = 0xffdfffffffffffff;
      if ((ulonglong)((longlong)dVar36 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar36) {
          dVar36 = FLOOR(dVar36);
        }
        else {
          dVar36 = CEIL(dVar36);
        }
        dVar37 = dVar36 * 2.3283064365386963e-10;
        if (0.0 <= dVar37) {
          dVar37 = FLOOR(dVar37);
        }
        else {
          dVar37 = CEIL(dVar37);
        }
        dVar36 = (double)((ulonglong)ABS(dVar36 - dVar37 * 4294967296.0) |
                         (ulonglong)dVar36 & 0x8000000000000000);
        auVar75._0_8_ = dVar36;
        dVar37 = dVar36 + 4294967296.0;
        if (0.0 <= dVar36) {
          dVar37 = dVar36;
        }
        dVar37 = (double)(int)dVar37;
      }
    }
    cStack_1a8 = '\x01';
    auVar47._8_8_ = auVar75._8_8_;
    pppppppuStack_1b0 = SUB84(dVar37,0);
    pppauStack_1ac = (undefined1 (***) [16])((ulonglong)dVar37 >> 0x20);
    if (*pcVar23 == '\x05') {
      pppppppuStack_5bc = (undefined4 *******)0xc;
      uStack_5c0 = 0x12e485;
      uStack_6c8 = 0xc0012e485;
      uVar17 = unnamed_function_7014(pcVar23,&uStack_6c8);
      iVar19 = unnamed_function_7010(uVar17);
      if (iVar19 != 0) {
        iStack_5c4 = 0xc;
        uStack_5c8 = 0x12e485;
        uStack_6d0 = 0xc0012e485;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_6d0);
        unnamed_function_1869(&dStack_170,uVar17,param2 + 0x78);
      }
      if (*pcVar23 == '\x05') {
        uStack_5cc = 5;
        puStack_5d0 = (undefined4 *)0x14347b;
        uStack_6d8 = 0x50014347b;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_6d8);
        iVar19 = unnamed_function_7010(uVar17);
        if (iVar19 != 0) {
          uStack_5d8 = 0x50014347b;
          uStack_6e0 = 0x50014347b;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_6e0);
          unnamed_function_1869(auStack_158,uVar17,param2 + 0x90);
        }
        if (*pcVar23 == '\x05') {
          uStack_5dc = 4;
          uStack_5e0 = 0x1328cd;
          uStack_6e8 = 0x4001328cd;
          iVar19 = unnamed_function_7015(pcVar23,&uStack_6e8);
          if (iVar19 != 0) {
            uStack_5e4 = 4;
            uStack_5e8 = 0x1328cd;
            uStack_6f0 = 0x4001328cd;
            pcVar23 = (char *)unnamed_function_7014(pcVar23,&uStack_6f0);
            if (*pcVar23 == '\0') {
              abStack_130[0] = *(byte *)(param2 + 0xb8);
            }
            else {
              uVar17 = unnamed_function_7010(pcVar23);
              abStack_130[0] = (byte)uVar17;
            }
            abStack_130[0] = abStack_130[0] & 1;
          }
        }
      }
    }
    if (*(char *)(iVar16 + 0xc0) == '\x01') {
      memory_copy(0,0,0x81,&pppppppuStack_1b0,iVar16 + 0x38);
    }
    else {
      memory_copy(0,0,0x88,&pppppppuStack_1b0,iVar16 + 0x38);
      *(undefined1 *)(iVar16 + 0xc0) = 1;
    }
  }
  uStack_ec = 7;
  uStack_f0 = 0x137a76;
  uStack_270 = 0x700137a76;
  uVar17 = unnamed_function_7014(param3,&uStack_270);
  iVar19 = unnamed_function_7010(uVar17);
  if ((iVar19 != 0) && (*(char *)(param2 + 0x188) == '\x01')) {
    uStack_1b4 = 7;
    uStack_1b8 = 0x137a76;
    uStack_278 = 0x700137a76;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_278);
    memory_copy(0,0,0xc0,(double *)(param2 + 200),&pppppppuStack_1b0);
    if (*pcVar23 == '\x05') {
      uStack_cc = 7;
      pppppppuStack_d0 = (undefined4 *******)0x140e31;
      uStack_280 = 0x700140e31;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_280);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x7;
        ppauStack_b0 = (undefined1 (**) [16])0x140e31;
        uStack_288 = 0x700140e31;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_288);
        if (*pcVar22 != '\0') {
          piStack_4 = (int *)0x7;
          pauStack_8 = (undefined1 (*) [16])0x140e31;
          uStack_290 = 0x700140e31;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_290);
          dVar37 = *(double *)(param2 + 200);
          dVar36 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
          pppppppuStack_1b0 = SUB84(dVar36,0);
          pppauStack_1ac = (undefined1 (***) [16])((ulonglong)dVar36 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 7;
      pppppppuStack_d0 = (undefined4 *******)0x140dbd;
      uStack_298 = 0x700140dbd;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_298);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x7;
        ppauStack_b0 = (undefined1 (**) [16])0x140dbd;
        uStack_2a0 = 0x700140dbd;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_2a0);
        if (*pcVar22 != '\0') {
          piStack_c = (int *)0x7;
          pppppppuStack_10 = (undefined4 *******)0x140dbd;
          uStack_2a8 = 0x700140dbd;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_2a8);
          dVar37 = *(double *)(param2 + 0xd0);
          dVar36 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
          cStack_1a8 = SUB81(dVar36,0);
          uStack_1a7 = (undefined2)((ulonglong)dVar36 >> 8);
          uStack_1a5 = (uint)((ulonglong)dVar36 >> 0x18);
          uStack_1a1 = (undefined1)((ulonglong)dVar36 >> 0x38);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 9;
      pppppppuStack_d0 = (undefined4 *******)0x12e9ef;
      uStack_2b0 = 0x90012e9ef;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_2b0);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x9;
        ppauStack_b0 = (undefined1 (**) [16])0x12e9ef;
        uStack_2b8 = 0x90012e9ef;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_2b8);
        if (*pcVar22 != '\0') {
          uStack_14 = 9;
          uStack_18 = 0x12e9ef;
          uStack_2c0 = 0x90012e9ef;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_2c0);
          dVar37 = *(double *)(param2 + 0xd8);
          dVar36 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
          uStack_1a0 = SUB87(dVar36,0);
          uStack_199 = (undefined1)((ulonglong)dVar36 >> 0x38);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 9;
      pppppppuStack_d0 = (undefined4 *******)0x12e9e5;
      uStack_2c8 = 0x90012e9e5;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_2c8);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x9;
        ppauStack_b0 = (undefined1 (**) [16])0x12e9e5;
        uStack_2d0 = 0x90012e9e5;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_2d0);
        if (*pcVar22 != '\0') {
          uStack_1c = 9;
          uStack_20 = 0x12e9e5;
          uStack_2d8 = 0x90012e9e5;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_2d8);
          dVar37 = *(double *)(param2 + 0xe0);
          dStack_198 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 0xb;
      pppppppuStack_d0 = (undefined4 *******)0x139f28;
      uStack_2e0 = 0xb00139f28;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_2e0);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0xb;
        ppauStack_b0 = (undefined1 (**) [16])0x139f28;
        uStack_2e8 = 0xb00139f28;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_2e8);
        if (*pcVar22 != '\0') {
          uStack_24 = 0xb;
          uStack_28 = 0x139f28;
          uStack_2f0 = 0xb00139f28;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_2f0);
          dVar37 = *(double *)(param2 + 0xe8);
          dStack_190 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 0xb;
      pppppppuStack_d0 = (undefined4 *******)0x139f0e;
      uStack_2f8 = 0xb00139f0e;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_2f8);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0xb;
        ppauStack_b0 = (undefined1 (**) [16])0x139f0e;
        uStack_300 = 0xb00139f0e;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_300);
        if (*pcVar22 != '\0') {
          uStack_2c = 0xb;
          uStack_30 = 0x139f0e;
          uStack_308 = 0xb00139f0e;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_308);
          dVar37 = *(double *)(param2 + 0xf0);
          dStack_188 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 0x14;
      pppppppuStack_d0 = (undefined4 *******)0x144a08;
      uStack_310 = 0x1400144a08;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_310);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x14;
        ppauStack_b0 = (undefined1 (**) [16])0x144a08;
        uStack_318 = 0x1400144a08;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_318);
        if (*pcVar22 != '\0') {
          uStack_34 = 0x14;
          uStack_38 = 0x144a08;
          uStack_320 = 0x1400144a08;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_320);
          dVar37 = *(double *)(param2 + 0x140);
          dStack_138 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 8;
      pppppppuStack_d0 = (undefined4 *******)0x144da6;
      uStack_328 = 0x800144da6;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_328);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x8;
        ppauStack_b0 = (undefined1 (**) [16])0x144da6;
        uStack_330 = 0x800144da6;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_330);
        if (*pcVar22 != '\0') {
          uStack_cc = 8;
          pppppppuStack_d0 = (undefined4 *******)0x144da6;
          uStack_338 = 0x800144da6;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_338);
          dVar37 = *(double *)(param2 + 0x180);
          dStack_f8 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      pppppppuStack_ac = (undefined4 *******)0xd;
      ppauStack_b0 = (undefined1 (**) [16])0x12e515;
      uStack_340 = 0xd0012e515;
      uVar17 = unnamed_function_7014(pcVar23,&uStack_340);
      iVar19 = unnamed_function_7010(uVar17);
      if (iVar19 != 0) {
        uStack_3c = 0xd;
        uStack_40 = 0x12e515;
        uStack_348 = 0xd0012e515;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_348);
        unnamed_function_1869(&dStack_180,uVar17,param2 + 0xf8);
      }
      if (*pcVar23 == '\x05') {
        uStack_44 = 0xd;
        uStack_48 = 0x12e4fb;
        uStack_350 = 0xd0012e4fb;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_350);
        iVar19 = unnamed_function_7010(uVar17);
        if (iVar19 != 0) {
          uStack_4c = 0xd;
          uStack_50 = 0x12e4fb;
          uStack_358 = 0xd0012e4fb;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_358);
          unnamed_function_1869(auStack_168,uVar17,param2 + 0x110);
        }
        if (*pcVar23 == '\x05') {
          uStack_54 = 0xb;
          uStack_58 = 0x12e509;
          uStack_360 = 0xb0012e509;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_360);
          iVar19 = unnamed_function_7010(uVar17);
          if (iVar19 != 0) {
            uStack_5c = 0xb;
            uStack_60 = 0x12e509;
            uStack_368 = 0xb0012e509;
            uVar17 = unnamed_function_7014(pcVar23,&uStack_368);
            unnamed_function_1869(auStack_150,uVar17,param2 + 0x128);
          }
          if (*pcVar23 == '\x05') {
            uStack_64 = 0xf;
            uStack_68 = 0x12e475;
            uStack_370 = 0xf0012e475;
            uVar17 = unnamed_function_7014(pcVar23,&uStack_370);
            iVar19 = unnamed_function_7010(uVar17);
            if (iVar19 != 0) {
              uStack_6c = 0xf;
              uStack_70 = 0x12e475;
              uStack_378 = 0xf0012e475;
              uVar17 = unnamed_function_7014(pcVar23,&uStack_378);
              unnamed_function_1869(abStack_130,uVar17,param2 + 0x148);
            }
            if (*pcVar23 == '\x05') {
              uStack_74 = 9;
              uStack_78 = 0x146579;
              uStack_380 = 0x900146579;
              uVar17 = unnamed_function_7014(pcVar23,&uStack_380);
              iVar19 = unnamed_function_7010(uVar17);
              if (iVar19 != 0) {
                uStack_7c = 9;
                uStack_80 = 0x146579;
                uStack_388 = 0x900146579;
                uVar17 = unnamed_function_7014(pcVar23,&uStack_388);
                unnamed_function_1869(auStack_110,uVar17,param2 + 0x168);
              }
              if (*pcVar23 == '\x05') {
                uStack_84 = 7;
                uStack_88 = 0x13177f;
                uStack_390 = 0x70013177f;
                iVar19 = unnamed_function_7015(pcVar23,&uStack_390);
                if (iVar19 != 0) {
                  uStack_8c = 7;
                  uStack_90 = 0x13177f;
                  uStack_398 = 0x70013177f;
                  pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_398);
                  if (*pcVar22 == '\0') {
                    bStack_117 = *(byte *)(param2 + 0x161);
                  }
                  else {
                    uVar17 = unnamed_function_7010(pcVar22);
                    bStack_117 = (byte)uVar17;
                  }
                  bStack_117 = bStack_117 & 1;
                }
                if (*pcVar23 == '\x05') {
                  uStack_94 = 10;
                  uStack_98 = 0x145a34;
                  uStack_3a0 = 0xa00145a34;
                  iVar19 = unnamed_function_7015(pcVar23,&uStack_3a0);
                  if (iVar19 != 0) {
                    uStack_9c = 10;
                    uStack_a0 = 0x145a34;
                    uStack_3a8 = 0xa00145a34;
                    pcVar23 = (char *)unnamed_function_7014(pcVar23,&uStack_3a8);
                    if (*pcVar23 == '\0') {
                      bStack_118 = *(byte *)(param2 + 0x160);
                    }
                    else {
                      uVar17 = unnamed_function_7010(pcVar23);
                      bStack_118 = (byte)uVar17;
                    }
                    bStack_118 = bStack_118 & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    memory_copy(0,0,0xc0,&pppppppuStack_1b0,iVar16 + 200);
    if (*(char *)(iVar16 + 0x188) == '\0') {
      *(undefined1 *)(iVar16 + 0x188) = 1;
    }
  }
  uStack_1bc = 8;
  uStack_1c0 = 0x137140;
  uStack_3b0 = 0x800137140;
  uVar17 = unnamed_function_7014(param3,&uStack_3b0);
  iVar19 = unnamed_function_7010(uVar17);
  if ((iVar19 != 0) && (*(char *)(param2 + 0x210) == '\x01')) {
    uStack_1c4 = 8;
    uStack_1c8 = 0x137140;
    uStack_3b8 = 0x800137140;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_3b8);
    uStack_1a1 = 0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar47._8_8_;
    pppauStack_1ac = (undefined1 (***) [16])0x0;
    cStack_1a8 = '\0';
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    auVar85 = SUB1612(auVar2 << 0x40,4);
    pppppppuStack_1b0 =
         (undefined4 *******)CONCAT31(pppppppuStack_1b0._1_3_,*(undefined1 *)(param2 + 400));
    uVar87 = *(uint *)(param2 + 0x198);
    if (uVar87 != 0) {
      if (0x3fffffff < uVar87) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar17 = *(undefined4 *)(param2 + 0x194);
      iVar19 = uVar87 << 2;
      pppauStack_1ac = (undefined1 (***) [16])export::_Znwm(iVar19);
      uStack_1a1 = (undefined1)(uVar87 >> 0x18);
      if (iVar19 != 0) {
        memory_copy(0,0,iVar19,uVar17,pppauStack_1ac);
      }
      cStack_1a8 = (char)uVar87;
      uStack_1a7 = (undefined2)(uVar87 >> 8);
      uStack_1a5 = CONCAT31((int3)uVar87,uStack_1a1);
    }
    memory_copy(0,0,0x70,param2 + 0x1a0,&uStack_1a0);
    if (*pcVar23 == '\x05') {
      uStack_cc = 8;
      pppppppuStack_d0 = (undefined4 *******)0x12f8ba;
      uStack_3c0 = 0x80012f8ba;
      auVar76._8_8_ = auVar47._8_8_;
      auVar76._0_8_ = 0x80012f8ba;
      auVar85 = auVar76._4_12_;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_3c0);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x8;
        ppauStack_b0 = (undefined1 (**) [16])0x12f8ba;
        uStack_3c8 = 0x80012f8ba;
        auVar77._8_8_ = auVar47._8_8_;
        auVar77._0_8_ = 0x80012f8ba;
        auVar85 = auVar77._4_12_;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_3c8);
        if (*pcVar22 != '\0') {
          piStack_4 = (int *)0x8;
          pauStack_8 = (undefined1 (*) [16])0x12f8ba;
          uStack_3d0 = 0x80012f8ba;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_3d0);
          dVar37 = *(double *)(param2 + 0x1d0);
          dStack_170 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
          auVar78._8_8_ = auVar47._8_8_;
          auVar78._0_8_ = dStack_170;
          auVar85 = auVar78._4_12_;
        }
      }
    }
    auVar79._4_12_ = auVar85;
    auVar79._0_4_ = (undefined8 *)0x5;
    if (*pcVar23 == '\x05') {
      uStack_cc = 7;
      pppppppuStack_d0 = (undefined4 *******)0x13fc07;
      auVar80._8_8_ = auVar85._4_8_;
      uStack_3d8 = 0x70013fc07;
      auVar80._0_8_ = 0x70013fc07;
      auVar79._4_12_ = auVar80._4_12_;
      auVar79._0_4_ = &uStack_3d8;
      iVar19 = unnamed_function_7015(pcVar23,auVar79._0_4_);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x7;
        ppauStack_b0 = (undefined1 (**) [16])0x13fc07;
        uStack_3e0 = 0x70013fc07;
        auVar81._8_8_ = auVar80._8_8_;
        auVar81._0_8_ = 0x70013fc07;
        auVar79._4_12_ = auVar81._4_12_;
        auVar79._0_4_ = &uStack_3e0;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,auVar79._0_4_);
        if (*pcVar22 != '\0') {
          uStack_cc = 7;
          pppppppuStack_d0 = (undefined4 *******)0x13fc07;
          uStack_3e8 = 0x70013fc07;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_3e8);
          dVar37 = *(double *)(param2 + 0x208);
          dStack_138 = unnamed_function_1868(uVar17,dVar37);
          in_register_20000014 = (undefined4)((ulonglong)dVar37 >> 0x20);
          auVar79._8_8_ = auVar80._8_8_;
          auVar79._0_8_ = dStack_138;
        }
      }
    }
    if (*pcVar23 == '\x05') {
      pppppppuStack_ac = (undefined4 *******)0x5;
      ppauStack_b0 = (undefined1 (**) [16])0x14567b;
      auVar82._8_8_ = auVar79._8_8_;
      uStack_3f0 = 0x50014567b;
      uVar17 = unnamed_function_7014(pcVar23,&uStack_3f0);
      iVar19 = unnamed_function_7010(uVar17);
      if (iVar19 != 0) {
        piStack_c = (int *)0x5;
        pppppppuStack_10 = (undefined4 *******)0x14567b;
        uStack_3f8 = 0x50014567b;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_3f8);
        unnamed_function_1869(auStack_150,uVar17,param2 + 0x1f0);
      }
      if (*pcVar23 == '\x05') {
        uStack_14 = 8;
        uStack_18 = 0x14568f;
        uStack_400 = 0x80014568f;
        uVar17 = unnamed_function_7014(pcVar23,&uStack_400);
        iVar19 = unnamed_function_7010(uVar17);
        if (iVar19 != 0) {
          uStack_1c = 8;
          uStack_20 = 0x14568f;
          uStack_408 = 0x80014568f;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_408);
          unnamed_function_1869(auStack_168,uVar17,param2 + 0x1d8);
        }
        if (*pcVar23 == '\x05') {
          uStack_24 = 0x11;
          uStack_28 = 0x135343;
          uStack_410 = 0x1100135343;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_410);
          iVar19 = unnamed_function_7010(uVar17);
          if (iVar19 != 0) {
            uStack_2c = 0x11;
            uStack_30 = 0x135343;
            uStack_418 = 0x1100135343;
            uVar17 = unnamed_function_7014(pcVar23,&uStack_418);
            unnamed_function_1869(&uStack_1a0,uVar17,param2 + 0x1a0);
          }
          if (*pcVar23 == '\x05') {
            uStack_34 = 0x11;
            uStack_38 = 0x135331;
            uStack_420 = 0x1100135331;
            uVar17 = unnamed_function_7014(pcVar23,&uStack_420);
            iVar19 = unnamed_function_7010(uVar17);
            if (iVar19 != 0) {
              uStack_3c = 0x11;
              uStack_40 = 0x135331;
              uStack_428 = 0x1100135331;
              uVar17 = unnamed_function_7014(pcVar23,&uStack_428);
              unnamed_function_1869(&dStack_188,uVar17,param2 + 0x1b8);
            }
            if (*pcVar23 == '\x05') {
              uStack_44 = 6;
              uStack_48 = 0x134822;
              uStack_430 = 0x600134822;
              iVar19 = unnamed_function_7015(pcVar23,&uStack_430);
              if (iVar19 != 0) {
                uStack_4c = 6;
                uStack_50 = 0x134822;
                uStack_438 = 0x600134822;
                pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_438);
                if (*pcVar22 == '\0') {
                  cStack_1a8 = '\0';
                  uStack_1a7 = 0;
                  uStack_1a5 = uStack_1a5 & 0xffffff00;
                  pppppppuStack_1b0 = (undefined4 *******)((uint)pppppppuStack_1b0 & 0xffffff00);
                  goto code_r0x80204c90;
                }
              }
              if (*pcVar23 == '\x05') {
                uStack_54 = 6;
                uStack_58 = 0x134822;
                uStack_440 = 0x600134822;
                uVar17 = unnamed_function_7014(pcVar23,&uStack_440);
                iVar19 = unnamed_function_7010(uVar17);
                if (iVar19 != 0) {
                  uStack_5c = 6;
                  uStack_60 = 0x134822;
                  uStack_448 = 0x600134822;
                  auVar82._0_8_ = 0x600134822;
                  auVar85 = auVar82._4_12_;
                  pcVar23 = (char *)unnamed_function_7014(pcVar23,&uStack_448);
                  if ((*pcVar23 == '\x04') && (uVar87 = unnamed_function_7011(pcVar23), 4 < uVar87))
                  {
                    param2_00 = (float *)export::_Znwm(0x50);
                    memory_fill(0,0x50,0,param2_00);
                    iVar19 = 0;
                    pfVar10 = param2_00;
                    do {
                      auVar83._8_8_ = auVar85._4_8_;
                      bVar1 = false;
                      dVar37 = 1.0;
                      pcVar22 = (char *)unnamed_function_7012(pcVar23,iVar19);
                      if (*pcVar22 == '\x04') {
                        uVar17 = unnamed_function_7012(pcVar22,0);
                        in_register_20000014 = 0x3ff00000;
                        dVar37 = unnamed_function_1868(uVar17,1.0);
                        bVar1 = *pcVar22 == '\x04';
                      }
                      if (dVar37 <= 0.0) {
                        dVar37 = 0.0;
                      }
                      if (1.0 <= dVar37) {
                        dVar37 = 1.0;
                      }
                      *pfVar10 = (float)dVar37;
                      if (bVar1) {
                        uVar17 = unnamed_function_7012(pcVar22,1);
                        in_register_20000014 = 0x3ff00000;
                        dVar37 = unnamed_function_1868(uVar17,1.0);
                        if (dVar37 <= 0.0) {
                          dVar37 = 0.0;
                        }
                        if (1.0 <= dVar37) {
                          dVar37 = 1.0;
                        }
                        pfVar10[1] = (float)dVar37;
                        if (*pcVar22 != '\x04') goto code_r0x80204b6c;
                        uVar17 = unnamed_function_7012(pcVar22,2);
                        in_register_20000014 = 0x3ff00000;
                        dVar37 = unnamed_function_1868(uVar17,1.0);
                        if (dVar37 <= 0.0) {
                          dVar37 = 0.0;
                        }
                        if (1.0 <= dVar37) {
                          dVar37 = 1.0;
                        }
                        pfVar10[2] = (float)dVar37;
                        if (*pcVar22 == '\x04') {
                          uVar17 = unnamed_function_7012(pcVar22,3);
                          in_register_20000014 = 0x3ff00000;
                          dVar37 = unnamed_function_1868(uVar17,1.0);
                          auVar83._0_8_ = dVar37;
                        }
                        else {
                          auVar83._0_8_ = 0x3ff0000000000000;
                        }
                      }
                      else {
                        pfVar10[1] = 1.0;
code_r0x80204b6c:
                        pfVar10[2] = 1.0;
                        auVar83._0_8_ = 0x3ff0000000000000;
                      }
                      if (auVar83._0_8_ <= 0.0) {
                        auVar3._8_8_ = 0;
                        auVar3._0_8_ = auVar83._8_8_;
                        auVar83 = auVar3 << 0x40;
                      }
                      if (1.0 <= auVar83._0_8_) {
                        auVar83._0_8_ = 0x3ff0000000000000;
                      }
                      auVar85 = auVar83._4_12_;
                      pfVar10[3] = (float)auVar83._0_8_;
                      pfVar10 = pfVar10 + 4;
                      iVar19 = iVar19 + 1;
                    } while (iVar19 != 5);
                    pppppppuStack_1b0 = (undefined4 *******)CONCAT31(pppppppuStack_1b0._1_3_,1);
                    unnamed_function_642
                              ((uint)&pppppppuStack_1b0 | 4,param2_00,param2_00 + 0x14,0x14);
                    unnamed_function_14769(param2_00);
                  }
                  else {
                    pppppppuStack_1b0 =
                         (undefined4 *******)
                         CONCAT31(pppppppuStack_1b0._1_3_,*(undefined1 *)(param2 + 400));
                    unnamed_function_642
                              ((uint)&pppppppuStack_1b0 | 4,*(int *)(param2 + 0x194),
                               *(int *)(param2 + 0x194) + *(int *)(param2 + 0x198) * 4,
                               *(int *)(param2 + 0x198));
                  }
                }
              }
            }
          }
        }
      }
    }
code_r0x80204c90:
    *(undefined1 *)(iVar16 + 400) = pppppppuStack_1b0._0_1_;
    if (*(char *)(iVar16 + 0x210) == '\x01') {
      if (*(int *)(iVar16 + 0x194) != 0) {
        *(undefined4 *)(iVar16 + 0x198) = 0;
        unnamed_function_14769(*(int *)(iVar16 + 0x194));
        *(undefined4 *)(iVar16 + 0x194) = 0;
      }
      *(undefined1 (****) [16])(iVar16 + 0x194) = pppauStack_1ac;
      *(ulonglong *)(iVar16 + 0x198) =
           CONCAT17(uStack_1a1,CONCAT43(uStack_1a5,CONCAT21(uStack_1a7,cStack_1a8)));
      memory_copy(0,0,0x70,&uStack_1a0,iVar16 + 0x1a0);
    }
    else {
      *(undefined1 (****) [16])(iVar16 + 0x194) = pppauStack_1ac;
      *(ulonglong *)(iVar16 + 0x198) =
           CONCAT17(uStack_1a1,CONCAT43(uStack_1a5,CONCAT21(uStack_1a7,cStack_1a8)));
      pppauStack_1ac = (undefined1 (***) [16])0x0;
      cStack_1a8 = '\0';
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a1 = 0;
      memory_copy(0,0,0x70,&uStack_1a0,iVar16 + 0x1a0);
      *(undefined1 *)(iVar16 + 0x210) = 1;
    }
  }
  uStack_1cc = 6;
  uStack_1d0 = 0x137f98;
  uStack_450 = 0x600137f98;
  uVar17 = unnamed_function_7014(param3,&uStack_450);
  iVar19 = unnamed_function_7010(uVar17);
  if ((iVar19 != 0) && (*(char *)(param2 + 0x260) == '\x01')) {
    uStack_1d4 = 6;
    uStack_1d8 = 0x137f98;
    uStack_458 = 0x600137f98;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_458);
    dVar37 = *(double *)(param2 + 0x218);
    uVar17 = 0;
    uVar20 = 0;
    uVar87 = *(uint *)(param2 + 0x224);
    if (uVar87 != 0) {
      if (0x7ffffff < uVar87) goto code_r0x80206b4a;
      uVar21 = *(undefined4 *)(param2 + 0x220);
      iVar19 = uVar87 << 5;
      uVar20 = export::_Znwm(iVar19);
      if (iVar19 != 0) {
        memory_copy(0,0,iVar19,uVar21,uVar20);
      }
    }
    uVar42 = *(uint *)(param2 + 0x230);
    if (uVar42 != 0) {
      if (0x7ffffff < uVar42) goto code_r0x80206b4a;
      uVar21 = *(undefined4 *)(param2 + 0x22c);
      iVar19 = uVar42 << 5;
      uVar17 = export::_Znwm(iVar19);
      if (iVar19 != 0) {
        memory_copy(0,0,iVar19,uVar21,uVar17);
      }
    }
    uVar27 = *(uint *)(param2 + 0x23c);
    if (uVar27 == 0) {
      uVar21 = 0;
    }
    else {
      if (0x7ffffff < uVar27) {
code_r0x80206b4a:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar28 = *(undefined4 *)(param2 + 0x238);
      iVar19 = uVar27 << 5;
      uVar21 = export::_Znwm(iVar19);
      if (iVar19 != 0) {
        memory_copy(0,0,iVar19,uVar28,uVar21);
      }
    }
    dVar35 = *(double *)(param2 + 600);
    dVar14 = *(double *)(param2 + 0x250);
    dVar36 = *(double *)(param2 + 0x248);
    if (*pcVar23 == '\x05') {
      pppauStack_1ac = (undefined1 (***) [16])0x7;
      pppppppuStack_1b0 = (undefined4 *******)0x13d899;
      uStack_460 = 0x70013d899;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_460);
      if (iVar19 != 0) {
        uStack_cc = 7;
        pppppppuStack_d0 = (undefined4 *******)0x13d899;
        uStack_468 = 0x70013d899;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_468);
        if (*pcVar22 != '\0') {
          pppppppuStack_ac = (undefined4 *******)0x7;
          ppauStack_b0 = (undefined1 (**) [16])0x13d899;
          uStack_470 = 0x70013d899;
          uVar28 = unnamed_function_7014(pcVar23,&uStack_470);
          dVar15 = *(double *)(param2 + 0x218);
          dVar37 = unnamed_function_1868(uVar28,dVar15);
          in_register_20000014 = (undefined4)((ulonglong)dVar15 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      pppauStack_1ac = (undefined1 (***) [16])0x3;
      pppppppuStack_1b0 = (undefined4 *******)0x15024d;
      uStack_478 = 0x30015024d;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_478);
      if (iVar19 != 0) {
        uStack_cc = 3;
        pppppppuStack_d0 = (undefined4 *******)0x15024d;
        uStack_480 = 0x30015024d;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_480);
        if (*pcVar22 != '\0') {
          piStack_4 = (int *)0x3;
          pauStack_8 = (undefined1 (*) [16])0x15024d;
          uStack_488 = 0x30015024d;
          uVar28 = unnamed_function_7014(pcVar23,&uStack_488);
          dVar15 = *(double *)(param2 + 0x248);
          dVar36 = unnamed_function_1868(uVar28,dVar15);
          in_register_20000014 = (undefined4)((ulonglong)dVar15 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      pppauStack_1ac = (undefined1 (***) [16])0x3;
      pppppppuStack_1b0 = (undefined4 *******)0x14fe4a;
      uStack_490 = 0x30014fe4a;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_490);
      if (iVar19 != 0) {
        uStack_cc = 3;
        pppppppuStack_d0 = (undefined4 *******)0x14fe4a;
        uStack_498 = 0x30014fe4a;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_498);
        if (*pcVar22 != '\0') {
          piStack_c = (int *)0x3;
          pppppppuStack_10 = (undefined4 *******)0x14fe4a;
          uStack_4a0 = 0x30014fe4a;
          uVar28 = unnamed_function_7014(pcVar23,&uStack_4a0);
          dVar15 = *(double *)(param2 + 0x250);
          dVar14 = unnamed_function_1868(uVar28,dVar15);
          in_register_20000014 = (undefined4)((ulonglong)dVar15 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      pppauStack_1ac = (undefined1 (***) [16])0x8;
      pppppppuStack_1b0 = (undefined4 *******)0x135bb2;
      uStack_4a8 = 0x800135bb2;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_4a8);
      if (iVar19 != 0) {
        uStack_cc = 8;
        pppppppuStack_d0 = (undefined4 *******)0x135bb2;
        uStack_4b0 = 0x800135bb2;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_4b0);
        if (*pcVar22 != '\0') {
          pppauStack_1ac = (undefined1 (***) [16])0x8;
          pppppppuStack_1b0 = (undefined4 *******)0x135bb2;
          uStack_4b8 = 0x800135bb2;
          uVar28 = unnamed_function_7014(pcVar23,&uStack_4b8);
          dVar15 = *(double *)(param2 + 600);
          dVar35 = unnamed_function_1868(uVar28,dVar15);
          in_register_20000014 = (undefined4)((ulonglong)dVar15 >> 0x20);
        }
      }
    }
    if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar37) {
        dVar37 = FLOOR(dVar37);
      }
      else {
        dVar37 = CEIL(dVar37);
      }
      dVar13 = dVar37 * 2.3283064365386963e-10;
      if (0.0 <= dVar13) {
        dVar13 = FLOOR(dVar13);
      }
      else {
        dVar13 = CEIL(dVar13);
      }
      dVar37 = (double)((ulonglong)ABS(dVar37 - dVar13 * 4294967296.0) |
                       (ulonglong)dVar37 & 0x8000000000000000);
      dVar13 = dVar37 + 4294967296.0;
      if (0.0 <= dVar37) {
        dVar13 = dVar37;
      }
      dVar13 = (double)(int)dVar13;
    }
    dVar37 = 1.0;
    dVar15 = 1.0;
    if ((ulonglong)((longlong)dVar36 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar36) {
        dVar36 = FLOOR(dVar36);
      }
      else {
        dVar36 = CEIL(dVar36);
      }
      dVar15 = dVar36 * 2.3283064365386963e-10;
      if (0.0 <= dVar15) {
        dVar15 = FLOOR(dVar15);
      }
      else {
        dVar15 = CEIL(dVar15);
      }
      dVar15 = (double)((ulonglong)ABS(dVar36 - dVar15 * 4294967296.0) |
                       (ulonglong)dVar36 & 0x8000000000000000);
      dVar36 = dVar15 + 4294967296.0;
      if (0.0 <= dVar15) {
        dVar36 = dVar15;
      }
      uVar29 = 1;
      if (1 < (int)dVar36) {
        uVar29 = (int)dVar36;
      }
      dVar15 = (double)uVar29;
    }
    if ((ulonglong)((longlong)dVar14 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar14) {
        dVar14 = FLOOR(dVar14);
      }
      else {
        dVar14 = CEIL(dVar14);
      }
      dVar37 = dVar14 * 2.3283064365386963e-10;
      if (0.0 <= dVar37) {
        dVar37 = FLOOR(dVar37);
      }
      else {
        dVar37 = CEIL(dVar37);
      }
      dVar36 = (double)((ulonglong)ABS(dVar14 - dVar37 * 4294967296.0) |
                       (ulonglong)dVar14 & 0x8000000000000000);
      dVar37 = dVar36 + 4294967296.0;
      if (0.0 <= dVar36) {
        dVar37 = dVar36;
      }
      uVar29 = 1;
      if (1 < (int)dVar37) {
        uVar29 = (int)dVar37;
      }
      dVar37 = (double)uVar29;
    }
    *(double *)(iVar16 + 0x218) = dVar13;
    if (*(char *)(iVar16 + 0x260) == '\x01') {
      if (*(int *)(iVar16 + 0x220) != 0) {
        *(undefined4 *)(iVar16 + 0x224) = 0;
        unnamed_function_14769(*(int *)(iVar16 + 0x220));
      }
      *(uint *)(iVar16 + 0x228) = uVar87;
      *(uint *)(iVar16 + 0x224) = uVar87;
      *(undefined4 *)(iVar16 + 0x220) = uVar20;
      if (*(int *)(iVar16 + 0x22c) != 0) {
        *(undefined4 *)(iVar16 + 0x230) = 0;
        unnamed_function_14769(*(int *)(iVar16 + 0x22c));
      }
      *(uint *)(iVar16 + 0x234) = uVar42;
      *(uint *)(iVar16 + 0x230) = uVar42;
      *(undefined4 *)(iVar16 + 0x22c) = uVar17;
      if (*(int *)(iVar16 + 0x238) != 0) {
        *(undefined4 *)(iVar16 + 0x23c) = 0;
        unnamed_function_14769(*(int *)(iVar16 + 0x238));
      }
      *(double *)(iVar16 + 600) = dVar35;
      *(double *)(iVar16 + 0x250) = dVar37;
      *(double *)(iVar16 + 0x248) = dVar15;
      *(uint *)(iVar16 + 0x240) = uVar27;
      *(uint *)(iVar16 + 0x23c) = uVar27;
      *(undefined4 *)(iVar16 + 0x238) = uVar21;
    }
    else {
      *(undefined1 *)(iVar16 + 0x260) = 1;
      *(double *)(iVar16 + 600) = dVar35;
      *(double *)(iVar16 + 0x250) = dVar37;
      *(double *)(iVar16 + 0x248) = dVar15;
      *(uint *)(iVar16 + 0x240) = uVar27;
      *(uint *)(iVar16 + 0x23c) = uVar27;
      *(undefined4 *)(iVar16 + 0x238) = uVar21;
      *(uint *)(iVar16 + 0x234) = uVar42;
      *(uint *)(iVar16 + 0x230) = uVar42;
      *(undefined4 *)(iVar16 + 0x22c) = uVar17;
      *(uint *)(iVar16 + 0x228) = uVar87;
      *(uint *)(iVar16 + 0x224) = uVar87;
      *(undefined4 *)(iVar16 + 0x220) = uVar20;
    }
  }
  uStack_1dc = 5;
  uStack_1e0 = 0x13bdcb;
  uStack_4c0 = 0x50013bdcb;
  uVar17 = unnamed_function_7014(param3,&uStack_4c0);
  iVar19 = unnamed_function_7010(uVar17);
  if ((iVar19 != 0) && (*(char *)(param2 + 0x2a0) == '\x01')) {
    uStack_1e8 = 0x13bdcb;
    uStack_1e4 = 5;
    uStack_4c8 = 0x50013bdcb;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_4c8);
    auVar84 = *(undefined1 (*) [16])(param2 + 0x289);
    pppppppuStack_1b0 = auVar84._0_4_;
    pppauStack_1ac = auVar84._4_4_;
    cStack_1a8 = auVar84[8];
    uStack_1a7 = auVar84._9_2_;
    uStack_1a5 = auVar84._11_4_;
    uStack_1a1 = (undefined1)*(undefined8 *)(param2 + 0x298);
    uStack_1a0 = (undefined7)((ulonglong)*(undefined8 *)(param2 + 0x298) >> 8);
    bVar11 = *(byte *)(param2 + 0x288);
    dVar37 = *(double *)(param2 + 0x280);
    dVar13 = *(double *)(param2 + 0x278);
    dVar36 = *(double *)(param2 + 0x270);
    if (*pcVar23 == '\x05') {
      uStack_cc = 6;
      pppppppuStack_d0 = (undefined4 *******)0x132d10;
      uStack_4d0 = 0x600132d10;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_4d0);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x6;
        ppauStack_b0 = (undefined1 (**) [16])0x132d10;
        uStack_4d8 = 0x600132d10;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_4d8);
        if (*pcVar22 != '\0') {
          piStack_4 = (int *)0x6;
          pauStack_8 = (undefined1 (*) [16])0x132d10;
          uStack_4e0 = 0x600132d10;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_4e0);
          dVar14 = *(double *)(param2 + 0x270);
          dVar36 = unnamed_function_1868(uVar17,dVar14);
          in_register_20000014 = (undefined4)((ulonglong)dVar14 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 6;
      pppppppuStack_d0 = (undefined4 *******)0x13d3b2;
      uStack_4e8 = 0x60013d3b2;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_4e8);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x6;
        ppauStack_b0 = (undefined1 (**) [16])0x13d3b2;
        uStack_4f0 = 0x60013d3b2;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_4f0);
        if (*pcVar22 != '\0') {
          piStack_c = (int *)0x6;
          pppppppuStack_10 = (undefined4 *******)0x13d3b2;
          uStack_4f8 = 0x60013d3b2;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_4f8);
          dVar14 = *(double *)(param2 + 0x278);
          dVar13 = unnamed_function_1868(uVar17,dVar14);
          in_register_20000014 = (undefined4)((ulonglong)dVar14 >> 0x20);
        }
      }
    }
    if (*pcVar23 == '\x05') {
      uStack_cc = 5;
      pppppppuStack_d0 = (undefined4 *******)0x135976;
      uStack_500 = 0x500135976;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_500);
      if (iVar19 != 0) {
        pppppppuStack_ac = (undefined4 *******)0x5;
        ppauStack_b0 = (undefined1 (**) [16])0x135976;
        uStack_508 = 0x500135976;
        pcVar22 = (char *)unnamed_function_7014(pcVar23,&uStack_508);
        if (*pcVar22 != '\0') {
          uStack_cc = 5;
          pppppppuStack_d0 = (undefined4 *******)0x135976;
          uStack_510 = 0x500135976;
          uVar17 = unnamed_function_7014(pcVar23,&uStack_510);
          dVar14 = *(double *)(param2 + 0x280);
          dVar37 = unnamed_function_1868(uVar17,dVar14);
          in_register_20000014 = (undefined4)((ulonglong)dVar14 >> 0x20);
        }
      }
    }
    dVar14 = 2.0;
    if ((ulonglong)((longlong)dVar13 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar13) {
        dVar13 = FLOOR(dVar13);
      }
      else {
        dVar13 = CEIL(dVar13);
      }
      dVar14 = dVar13 * 2.3283064365386963e-10;
      if (0.0 <= dVar14) {
        dVar14 = FLOOR(dVar14);
      }
      else {
        dVar14 = CEIL(dVar14);
      }
      dVar14 = (double)((ulonglong)ABS(dVar13 - dVar14 * 4294967296.0) |
                       (ulonglong)dVar13 & 0x8000000000000000);
      dVar13 = dVar14 + 4294967296.0;
      if (0.0 <= dVar14) {
        dVar13 = dVar14;
      }
      uVar87 = 2;
      if (2 < (int)dVar13) {
        uVar87 = (int)dVar13;
      }
      dVar14 = (double)uVar87;
    }
    if (*pcVar23 == '\x05') {
      pppppppuStack_ac = (undefined4 *******)0x8;
      ppauStack_b0 = (undefined1 (**) [16])0x13b9fc;
      uStack_518 = 0x80013b9fc;
      iVar19 = unnamed_function_7015(pcVar23,&uStack_518);
      if (iVar19 != 0) {
        uStack_14 = 8;
        uStack_18 = 0x13b9fc;
        uStack_520 = 0x80013b9fc;
        pcVar23 = (char *)unnamed_function_7014(pcVar23,&uStack_520);
        if (*pcVar23 == '\0') {
          bVar11 = *(byte *)(param2 + 0x288);
        }
        else {
          uVar17 = unnamed_function_7010(pcVar23);
          bVar11 = (byte)uVar17;
        }
        bVar11 = bVar11 & 1;
      }
    }
    if (*(char *)(iVar16 + 0x2a0) == '\x01') {
      auVar5._4_4_ = pppauStack_1ac;
      auVar5._0_4_ = pppppppuStack_1b0;
      auVar5[8] = cStack_1a8;
      auVar5._9_2_ = uStack_1a7;
      auVar5._11_4_ = uStack_1a5;
      auVar5[0xf] = uStack_1a1;
      *(undefined1 (*) [16])(iVar16 + 0x289) = auVar5;
    }
    else {
      *(ulonglong *)(iVar16 + 0x298) = CONCAT71(uStack_1a0,uStack_1a1);
      auVar6._4_4_ = pppauStack_1ac;
      auVar6._0_4_ = pppppppuStack_1b0;
      auVar6[8] = cStack_1a8;
      auVar6._9_2_ = uStack_1a7;
      auVar6._11_4_ = uStack_1a5;
      auVar6[0xf] = uStack_1a1;
      *(undefined1 (*) [16])(iVar16 + 0x289) = auVar6;
      *(undefined1 *)(iVar16 + 0x2a0) = 1;
    }
    *(byte *)(iVar16 + 0x288) = bVar11;
    *(double *)(iVar16 + 0x280) = dVar37;
    *(double *)(iVar16 + 0x278) = dVar14;
    *(double *)(iVar16 + 0x270) = dVar36;
  }
  if (*(int *)(param2 + 0x268) != 0) {
    uStack_1ec = 7;
    uStack_1f0 = 0x1427cf;
    uStack_528 = 0x7001427cf;
    uVar17 = unnamed_function_7014(param3,&uStack_528);
    iVar19 = unnamed_function_7010(uVar17);
    if (iVar19 == 0) {
      uStack_1f4 = 5;
      uStack_1f8 = 0x1461f5;
      uStack_530 = 0x5001461f5;
      uVar17 = unnamed_function_7014(param3,&uStack_530);
      iVar19 = unnamed_function_7010(uVar17);
      if (iVar19 == 0) {
        uStack_1fc = 6;
        uStack_200 = 0x137f98;
        uStack_538 = 0x600137f98;
        uVar17 = unnamed_function_7014(param3,&uStack_538);
        iVar19 = unnamed_function_7010(uVar17);
        if (iVar19 == 0) {
          return;
        }
      }
    }
    uStack_204 = 5;
    uStack_208 = 0x1461f5;
    bVar11 = *(byte *)(iVar16 + 0x260);
    uStack_540 = 0x5001461f5;
    pcVar23 = (char *)unnamed_function_7014(param3,&uStack_540);
    piVar39 = (int *)(param2 + 0x268);
    unnamed_function_1954(&ppauStack_b0,piVar39);
    ppauVar40 = (undefined1 (**) [16])*piVar39;
    if (ppauStack_b0 != ppauVar40) {
      param1_00 = ppauStack_b0 + 3;
      pauVar31 = (undefined1 (*) [16])(int)*(char *)((int)ppauVar40 + 0x17);
      if (*(char *)((int)ppauStack_b0 + 0x17) < '\0') {
        pauVar32 = ppauVar40[3];
        if (-1 < (int)pauVar31) {
          pauVar32 = (undefined1 (*) [16])(ppauVar40 + 3);
        }
        pauVar86 = ppauVar40[4];
        if (-1 < (int)pauVar31) {
          pauVar86 = pauVar31;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,pauVar32,pauVar86);
      }
      else if ((int)pauVar31 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,ppauVar40[3],ppauVar40[4]);
      }
      else {
        ppauStack_b0[5] = ppauVar40[5];
        *(undefined8 *)param1_00 = *(undefined8 *)*(undefined1 (*) [16])(ppauVar40 + 3);
      }
    }
    cStack_1a8 = 0;
    pppppppuStack_1b0 = (undefined4 *******)0x68536666;
    pppauStack_1ac = (undefined1 (***) [16])0x72656461;
    uStack_1a5 = CONCAT31(uStack_1a5._1_3_,8);
    ppppppuVar24 = (undefined4 ******)unnamed_function_169(*piVar39 + 0xe8,&pppppppuStack_1b0);
    if ((char)uStack_1a5 < '\0') {
      unnamed_function_14769(pppppppuStack_1b0);
    }
    if (ppppppuVar24 == (undefined4 ******)0x0) {
      cStack_1a8 = 0;
      pppppppuStack_1b0 = (undefined4 *******)0x68536666;
      pppauStack_1ac = (undefined1 (***) [16])0x72656461;
      uStack_1a5 = CONCAT31(uStack_1a5._1_3_,8);
      ppauVar40 = ppauStack_b0 + 0x3a;
      iVar19 = unnamed_function_169(ppauVar40,&pppppppuStack_1b0);
      if (iVar19 != 0) {
        unnamed_function_1882(ppauVar40,iVar19);
      }
      if ((char)uStack_1a5 < '\0') {
        unnamed_function_14769(pppppppuStack_1b0);
      }
    }
    else {
      cStack_1a8 = 0;
      pppppppuStack_1b0 = (undefined4 *******)0x68536666;
      pppauStack_1ac = (undefined1 (***) [16])0x72656461;
      uStack_1a5 = CONCAT31(uStack_1a5._1_3_,8);
      pppppppuStack_10 = &pppppppuStack_1b0;
      pauStack_8 = (undefined1 (*) [16])(ppauStack_b0 + 0x3a);
      unnamed_function_684(&pppppppuStack_d0,&pauStack_8,pppppppuStack_10,&pppppppuStack_10);
      if (pppppppuStack_d0 != (undefined4 *******)ppppppuVar24) {
        param1_01 = pppppppuStack_d0 + 5;
        pppppuVar30 = (undefined4 *****)(int)*(char *)((int)ppppppuVar24 + 0x1f);
        if (*(char *)((int)pppppppuStack_d0 + 0x1f) < '\0') {
          param2_01 = (undefined4 ******)ppppppuVar24[5];
          if (-1 < (int)pppppuVar30) {
            param2_01 = ppppppuVar24 + 5;
          }
          param3_01 = ppppppuVar24[6];
          if (-1 < (int)pppppuVar30) {
            param3_01 = pppppuVar30;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_01,param2_01,param3_01);
        }
        else if ((int)pppppuVar30 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_01,ppppppuVar24[5],ppppppuVar24[6]);
        }
        else {
          pppppppuStack_d0[7] = (undefined4 ******)ppppppuVar24[7];
          *(undefined8 *)param1_01 = *(undefined8 *)(ppppppuVar24 + 5);
        }
      }
      if ((char)uStack_1a5 < '\0') {
        unnamed_function_14769(pppppppuStack_1b0);
      }
    }
    if (((bVar11 & 1) != 0) && (pauVar31 = ppauStack_b0[0x6d], pauVar31 != (undefined1 (*) [16])0x0)
       ) {
      pauVar86 = (undefined1 (*) [16])(ppauStack_b0 + 0x6d);
      pauVar32 = pauVar31;
      do {
        while( true ) {
          uVar87 = (uint)(char)pauVar32[1][0xb];
          param1_02 = *(undefined1 (**) [16])pauVar32[1];
          if (-1 < (int)uVar87) {
            param1_02 = pauVar32 + 1;
          }
          uVar42 = *(uint *)(pauVar32[1] + 4);
          if (-1 < (int)uVar87) {
            uVar42 = uVar87;
          }
          uVar87 = uVar42;
          if (5 < uVar42) {
            uVar87 = 6;
          }
          iVar19 = unnamed_function_14743(param1_02,0x144153,uVar87);
          if (iVar19 != 0) break;
          if (uVar42 == 6) {
            if ((pauVar86 != pauVar32) && (*(int *)(pauVar32[1] + 0xc) != 0)) {
              *(undefined1 (*) [16])(*(int *)(pauVar32[1] + 0xc) + 8) =
                   *(undefined1 (*) [16])(iVar16 + 0x248);
            }
            goto code_r0x80205af0;
          }
          if (5 < uVar42) goto code_r0x80205ab0;
code_r0x80205add:
          pauVar32 = *(undefined1 (**) [16])(*pauVar32 + 4);
          if (pauVar32 == (undefined1 (*) [16])0x0) goto code_r0x80205af0;
        }
        if (iVar19 < 1) goto code_r0x80205add;
code_r0x80205ab0:
        pauVar32 = *(undefined1 (**) [16])*pauVar32;
      } while (pauVar32 != (undefined1 (*) [16])0x0);
code_r0x80205af0:
      do {
        uVar87 = (uint)(char)pauVar31[1][0xb];
        pauVar32 = *(undefined1 (**) [16])pauVar31[1];
        if (-1 < (int)uVar87) {
          pauVar32 = pauVar31 + 1;
        }
        uVar42 = *(uint *)(pauVar31[1] + 4);
        if (-1 < (int)uVar87) {
          uVar42 = uVar87;
        }
        uVar87 = uVar42;
        if (5 < uVar42) {
          uVar87 = 6;
        }
        iVar19 = unnamed_function_14743(pauVar32,0x145252,uVar87);
        if (iVar19 == 0) {
          if (uVar42 == 6) {
            if ((pauVar31 != pauVar86) &&
               (pbVar33 = *(byte **)(pauVar31[1] + 0xc), pbVar33 != (byte *)0x0)) {
              dVar13 = 0.0;
              dVar37 = *(double *)(iVar16 + 0x218);
              if ((ulonglong)((longlong)dVar37 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar37) {
                  dVar37 = FLOOR(dVar37);
                }
                else {
                  dVar37 = CEIL(dVar37);
                }
                dVar13 = dVar37 * 2.3283064365386963e-10;
                if (0.0 <= dVar13) {
                  dVar13 = FLOOR(dVar13);
                }
                else {
                  dVar13 = CEIL(dVar13);
                }
                dVar37 = (double)((ulonglong)ABS(dVar37 - dVar13 * 4294967296.0) |
                                 (ulonglong)dVar37 & 0x8000000000000000);
                dVar13 = dVar37 + 4294967296.0;
                if (0.0 <= dVar37) {
                  dVar13 = dVar37;
                }
                dVar13 = (double)(int)dVar13;
              }
              *(double *)(pbVar33 + 8) = dVar13;
              if ((*pbVar33 & 0xfe) == 2) {
                *(int *)(pbVar33 + 0x88) = (int)dVar13;
              }
            }
            break;
          }
          if (5 >= uVar42) goto code_r0x80205be4;
code_r0x80205b41:
          pauVar31 = *(undefined1 (**) [16])*pauVar31;
          if (pauVar31 == (undefined1 (*) [16])0x0) break;
          goto code_r0x80205af0;
        }
        if (0 < iVar19) goto code_r0x80205b41;
code_r0x80205be4:
        pauVar31 = *(undefined1 (**) [16])(*pauVar31 + 4);
      } while (pauVar31 != (undefined1 (*) [16])0x0);
    }
    if (*pcVar23 == '\x03') {
      iVar19 = -0x48;
      do {
        piVar39 = (int *)0x1c0b90;
        if (*pcVar23 == '\x03') {
          piVar39 = *(int **)(pcVar23 + 0x10);
        }
        uVar17 = *(undefined4 *)(iVar19 + 0x179858);
        param3_00 = unnamed_function_14745(uVar17);
        iVar88 = (int)*(char *)((int)piVar39 + 0xb);
        iVar18 = piVar39[1];
        if (-1 < iVar88) {
          iVar18 = iVar88;
        }
        if (param3_00 == iVar18) {
          if (param3_00 == -1) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          piVar34 = (int *)*piVar39;
          if (-1 < iVar88) {
            piVar34 = piVar39;
          }
          iVar18 = unnamed_function_14743(piVar34,uVar17,param3_00);
          if (iVar18 == 0) {
            *(undefined8 *)(ppauStack_b0 + 0xd) = *(undefined8 *)(iVar19 + 0x17985c);
            ppauStack_b0[0x34] = (undefined1 (*) [16])(*ppauStack_b0[0x34] + 1);
          }
        }
        iVar19 = iVar19 + 0xc;
      } while (iVar19 != 0);
    }
    pppppppuVar41 = (undefined4 *******)(*param5 + param5[1] * 8);
    cStack_1a8 = (char)param5;
    uStack_1a7 = (undefined2)((uint)param5 >> 8);
    uStack_1a5._0_1_ = (char)((uint)param5 >> 0x18);
    pppauStack_1ac = &ppauStack_b0;
    pppppppuStack_1b0 = &pppppppuStack_d0;
    pppppppuStack_d0 = pppppppuVar41;
    if (param5[1] == param5[2]) {
      unnamed_function_509(&pppppppuStack_1b0);
      pppppppuVar41 = pppppppuStack_d0;
    }
    else {
      *pppppppuVar41 = (undefined4 ******)ppauStack_b0;
      pppppppuVar41[1] = pppppppuStack_ac;
      if (pppppppuStack_ac != (undefined4 *******)0x0) {
        pppppppuStack_ac[1] = (undefined4 ******)((int)pppppppuStack_ac[1] + 1);
      }
      pppppppuVar41 = pppppppuVar41 + 2;
    }
    pppppppuVar9 = pppppppuStack_ac;
    ppauVar40 = ppauStack_b0;
    param5[1] = (int)pppppppuVar41 - *param5 >> 3;
    if (pppppppuStack_ac != (undefined4 *******)0x0) {
      pppppppuStack_ac[1] = (undefined4 ******)((int)pppppppuStack_ac[1] + 1);
    }
    *(undefined1 (***) [16])(iVar16 + 0x268) = ppauVar40;
    piVar39 = *(int **)(iVar16 + 0x26c);
    *(undefined4 ********)(iVar16 + 0x26c) = pppppppuVar9;
    if ((piVar39 != (int *)0x0) && (iVar19 = piVar39[1], piVar39[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(piVar39);
      iVar19 = piVar39[2];
      if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
      }
    }
    uStack_20c = 7;
    uStack_210 = 0x1427cf;
    uStack_548 = 0x7001427cf;
    uVar17 = unnamed_function_7014(param3,&uStack_548);
    iVar19 = unnamed_function_7010(uVar17);
    if (iVar19 != 0) {
      uStack_214 = 7;
      uStack_218 = 0x1427cf;
      uStack_550 = 0x7001427cf;
      pcVar23 = (char *)unnamed_function_7014(param3,&uStack_550);
      if (*pcVar23 == '\x03') {
        uStack_21c = 7;
        uStack_220 = 0x1427cf;
        uStack_560 = 0x7001427cf;
        pcVar23 = (char *)unnamed_function_7014(param3,&uStack_560);
        puVar25 = (undefined8 *)0x1c0b90;
        if (*pcVar23 == '\x03') {
          puVar25 = *(undefined8 **)(pcVar23 + 0x10);
        }
        if (*(char *)((int)puVar25 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppppuStack_d0,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
        }
        else {
          uStack_c8 = *(int *)(puVar25 + 1);
          pppppppuStack_d0 = (undefined4 *******)*puVar25;
          uStack_cc = (uint)((ulonglong)*puVar25 >> 0x20);
        }
      }
      else {
        uStack_224 = 7;
        uStack_228 = 0x1427cf;
        uStack_558 = 0x7001427cf;
        uVar17 = unnamed_function_7014(param3,&uStack_558);
        unnamed_function_7024(&pppppppuStack_d0,uVar17);
      }
      piVar39 = (int *)export::_Znwm(0x34);
      *piVar39 = 0x17439c;
      *(undefined1 (*) [16])(piVar39 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar39 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar39 + 9) = ZEXT816(0);
      pauVar31 = (undefined1 (*) [16])(piVar39 + 3);
      uVar42 = (uint)uStack_c8._3_1_;
      uVar87 = uStack_cc;
      if (-1 < (int)uVar42) {
        uVar87 = uVar42;
      }
      pauStack_8 = pauVar31;
      piStack_4 = piVar39;
      if (uVar87 == 0) {
        piStack_c = (int *)export::_Znwm(0x3c);
        *piStack_c = 0x175fb0;
        piStack_c[1] = 0;
        piStack_c[2] = 0;
        *(undefined1 (*) [16])(piStack_c + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_c + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_c + 0xb) = ZEXT816(0);
        pppppppuStack_10 = (undefined4 *******)(piStack_c + 3);
        uStack_570 = 0;
        uStack_5d8 = 0;
        unnamed_function_258(&pppppppuStack_10,&uStack_5d8);
      }
      else {
        if (puRam001e1d30 != (undefined8 *)0x0) {
          puVar25 = puRam001e1d30;
          pppppppuVar41 = pppppppuStack_d0;
          if (-1 < (int)uVar42) {
            pppppppuVar41 = &pppppppuStack_d0;
          }
          do {
            while( true ) {
              uVar42 = (uint)*(char *)((int)puVar25 + 0x1b);
              puVar43 = *(undefined8 **)(puVar25 + 2);
              if (-1 < (int)uVar42) {
                puVar43 = puVar25 + 2;
              }
              uVar27 = *(uint *)((int)puVar25 + 0x14);
              if (-1 < (int)uVar42) {
                uVar27 = uVar42;
              }
              uVar42 = uVar27;
              if (uVar87 <= uVar27) {
                uVar42 = uVar87;
              }
              iVar19 = unnamed_function_14743(pppppppuVar41,puVar43,uVar42);
              if (iVar19 != 0) break;
              if (uVar87 == uVar27) {
                if (puVar25 != (undefined8 *)0x1e1d30) {
                  pppppppuStack_10 = *(undefined4 ********)((int)puVar25 + 0x1c);
                  piStack_c = *(int **)(puVar25 + 4);
                  if (piStack_c != (int *)0x0) {
                    piStack_c[1] = piStack_c[1] + 1;
                  }
                  goto code_r0x8020672a;
                }
                goto code_r0x8020609a;
              }
              if (uVar87 < uVar27) goto code_r0x8020604e;
code_r0x8020608f:
              puVar25 = *(undefined8 **)((int)puVar25 + 4);
              if (puVar25 == (undefined8 *)0x0) goto code_r0x8020609a;
            }
            if (-1 < iVar19) goto code_r0x8020608f;
code_r0x8020604e:
            puVar25 = *(undefined8 **)puVar25;
          } while (puVar25 != (undefined8 *)0x0);
        }
code_r0x8020609a:
        piStack_c = (int *)export::_Znwm(0x3c);
        *piStack_c = 0x175fb0;
        piStack_c[1] = 0;
        piStack_c[2] = 0;
        *(undefined1 (*) [16])(piStack_c + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_c + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_c + 0xb) = ZEXT816(0);
        pppppppuStack_10 = (undefined4 *******)(piStack_c + 3);
        pcStack_578 = (char *)0x1e1d2c;
        if (puRam001e1d30 == (undefined8 *)0x0) {
          puVar43 = (undefined8 *)0x1e1d30;
          puVar12 = puVar43;
        }
        else {
          puVar25 = puRam001e1d30;
          uVar87 = uStack_cc;
          pppppppuVar41 = pppppppuStack_d0;
          if (-1 < uStack_c8._3_1_) {
            uVar87 = (int)uStack_c8._3_1_;
            pppppppuVar41 = &pppppppuStack_d0;
          }
          do {
            while( true ) {
              puVar43 = puVar25;
              uVar42 = (uint)*(char *)((int)puVar43 + 0x1b);
              puVar25 = *(undefined8 **)(puVar43 + 2);
              if (-1 < (int)uVar42) {
                puVar25 = puVar43 + 2;
              }
              uVar27 = *(uint *)((int)puVar43 + 0x14);
              if (-1 < (int)uVar42) {
                uVar27 = uVar42;
              }
              uVar42 = uVar27;
              if (uVar87 <= uVar27) {
                uVar42 = uVar87;
              }
              iVar19 = unnamed_function_14743(pppppppuVar41,puVar25,uVar42);
              if (iVar19 != 0) break;
              if (uVar27 == uVar87) {
                uVar38 = 0;
                goto code_r0x80206298;
              }
              if (uVar27 <= uVar87) goto code_r0x802061c5;
code_r0x802061d8:
              puVar25 = *(undefined8 **)puVar43;
              puVar12 = puVar43;
              if (*(undefined8 **)puVar43 == (undefined8 *)0x0) goto code_r0x802061e7;
            }
            if (iVar19 < 0) goto code_r0x802061d8;
code_r0x802061c5:
            puVar25 = *(undefined8 **)((int)puVar43 + 4);
          } while (*(undefined8 **)((int)puVar43 + 4) != (undefined8 *)0x0);
          puVar12 = (undefined8 *)((int)puVar43 + 4);
        }
code_r0x802061e7:
        puVar25 = (undefined8 *)export::_Znwm(0x24);
        *(undefined4 *)puVar25 = 0;
        if (uStack_c8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar25 + 2,pppppppuStack_d0,uStack_cc);
        }
        else {
          *(int *)(puVar25 + 3) = uStack_c8;
          puVar25[2] = CONCAT44(uStack_cc,pppppppuStack_d0);
        }
        *(undefined4 ********)((int)puVar25 + 0x1c) = pppppppuStack_10;
        *(int **)(puVar25 + 4) = piStack_c;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        *puVar25 = 0;
        *(undefined8 **)puVar12 = puVar25;
        *(undefined8 **)(puVar25 + 1) = puVar43;
        piVar34 = (int *)*piRam001e1d2c;
        if ((int *)*piRam001e1d2c == (int *)0x0) {
          piVar34 = piRam001e1d2c;
        }
        piRam001e1d2c = piVar34;
        unnamed_function_395(puRam001e1d30,puVar25);
        iRam001e1d34 = iRam001e1d34 + 1;
        uVar38 = 1;
        puVar43 = puVar25;
code_r0x80206298:
        uStack_570 = CONCAT44(CONCAT31(uStack_570._5_3_,uVar38),puVar43);
        if (uStack_c8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_598,pppppppuStack_d0,uStack_cc);
        }
        else {
          iStack_590 = uStack_c8;
          uStack_598 = CONCAT44(uStack_cc,pppppppuStack_d0);
        }
        iStack_57c = 0x1798b8;
        uStack_580 = 0x6d5;
        puVar25 = (undefined8 *)export::_Znwm(0xc);
        if (iStack_590 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar25,(undefined4)uStack_598,uStack_598._4_4_);
        }
        else {
          *(int *)(puVar25 + 1) = iStack_590;
          *puVar25 = uStack_598;
        }
        puStack_588 = puVar25;
        unnamed_function_4484(&pcStack_578,&pppppppuStack_d0,&puStack_588,0);
        pppppppuStack_5bc = pppppppuStack_10;
        piStack_5b8 = piStack_c;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        if (uStack_c8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppppuStack_5b4,pppppppuStack_d0,uStack_cc);
        }
        else {
          iStack_5ac = uStack_c8;
          pppppppuStack_5b4 = pppppppuStack_d0;
          uStack_5b0 = uStack_cc;
        }
        pppppppuVar41 = pppppppuStack_5bc;
        iStack_59c = 0x1798c8;
        uStack_5a0 = 0x6d6;
        puVar26 = (undefined4 *)export::_Znwm(0x14);
        *puVar26 = pppppppuVar41;
        puVar26[1] = piStack_5b8;
        pppppppuStack_5bc = (undefined4 *******)0x0;
        piStack_5b8 = (int *)0x0;
        if (iStack_5ac < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar26 + 2,pppppppuStack_5b4,uStack_5b0);
        }
        else {
          puVar26[4] = iStack_5ac;
          *(ulonglong *)(puVar26 + 2) = CONCAT44(uStack_5b0,pppppppuStack_5b4);
        }
        pcVar23 = pcStack_578;
        puStack_5a8 = puVar26;
        if (*pcStack_578 == '\x01') {
          if (pcStack_578[1] == '\0') {
            (**(code **)((ulonglong)uStack_5a0 * 4))
                      (&puStack_5a8,CONCAT44(in_register_20000014,pcStack_578 + 4));
          }
        }
        else {
          if (*(int *)(pcStack_578 + 0x1c) == *(int *)(pcStack_578 + 0x20)) {
            puVar25 = (undefined8 *)unnamed_function_180(pcStack_578 + 0x18,&puStack_5a8);
          }
          else {
            puVar25 = (undefined8 *)
                      (*(int *)(pcStack_578 + 0x18) + *(int *)(pcStack_578 + 0x1c) * 0x10);
            *puVar25 = CONCAT44(uStack_5a4,puVar26);
            *(uint *)(puVar25 + 1) = uStack_5a0;
            *(int *)((int)puVar25 + 0xc) = iStack_59c;
            if (*(int *)(iStack_59c + 4) != 0) {
              uStack_5a0 = 0;
              iStack_59c = 0x1743cc;
            }
            puVar25 = puVar25 + 2;
          }
          *(int *)(pcVar23 + 0x1c) = (int)puVar25 - *(int *)(pcVar23 + 0x18) >> 4;
        }
        piVar34 = piStack_c;
        pppppppuVar41 = pppppppuStack_10;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        iVar19 = 0x1798d8;
        iStack_5c4 = 0x1798d8;
        uStack_5c8 = 0x6d7;
        puVar26 = (undefined4 *)export::_Znwm(8);
        pcVar23 = pcStack_578;
        puVar26[1] = piVar34;
        *puVar26 = pppppppuVar41;
        puStack_5d0 = puVar26;
        if (*pcStack_578 == '\x01') {
          if (pcStack_578[1] == '\x01') {
            if (pcStack_578[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_570,*(undefined4 *)(pcStack_578 + 0xc),
                         *(undefined4 *)(pcStack_578 + 0x10));
            }
            else {
              iStack_568 = *(int *)(pcStack_578 + 0x14);
              uStack_570 = *(undefined8 *)(pcStack_578 + 0xc);
            }
            unnamed_function_275(puVar26,&uStack_570);
            if (iStack_568 < 0) {
              unnamed_function_14769((undefined4)uStack_570);
            }
          }
        }
        else {
          if (*(int *)(pcStack_578 + 0x28) == *(int *)(pcStack_578 + 0x2c)) {
            puVar25 = (undefined8 *)unnamed_function_180(pcStack_578 + 0x24,&puStack_5d0);
          }
          else {
            puVar25 = (undefined8 *)
                      (*(int *)(pcStack_578 + 0x24) + *(int *)(pcStack_578 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar25 + 0xc) = 0x1798d8;
            *puVar25 = CONCAT44(uStack_5cc,puVar26);
            *(undefined4 *)(puVar25 + 1) = 0x6d7;
            iStack_5c4 = 0x1743cc;
            uStack_5c8 = 0;
            puVar25 = puVar25 + 2;
          }
          *(int *)(pcVar23 + 0x28) = (int)puVar25 - *(int *)(pcVar23 + 0x24) >> 4;
          iVar19 = iStack_5c4;
        }
        if (*(uint *)(iVar19 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar19 + 4) * 4))(puStack_5d0);
        }
        if (*(uint *)(iStack_59c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_59c + 4) * 4))(puStack_5a8);
        }
        if (iStack_5ac < 0) {
          unnamed_function_14769(pppppppuStack_5b4);
        }
        piVar34 = piStack_5b8;
        if ((piStack_5b8 != (int *)0x0) &&
           (iVar19 = piStack_5b8[1], piStack_5b8[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5b8 + 8) * 4))(piStack_5b8);
          iVar19 = piVar34[2];
          if ((iVar19 == 0) || (piVar34[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        piVar34 = piStack_574;
        if ((piStack_574 != (int *)0x0) &&
           (iVar19 = piStack_574[1], piStack_574[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_574 + 8) * 4))(piStack_574);
          iVar19 = piVar34[2];
          if ((iVar19 == 0) || (piVar34[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        if (*(uint *)(iStack_57c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_57c + 4) * 4))(puStack_588);
        }
        if (iStack_590 < 0) {
          unnamed_function_14769((undefined4)uStack_598);
        }
      }
code_r0x8020672a:
      pppppppuVar41 = pppppppuStack_ac;
      ppauVar40 = ppauStack_b0;
      if (pppppppuStack_ac != (undefined4 *******)0x0) {
        pppppppuStack_ac[1] = (undefined4 ******)((int)pppppppuStack_ac[1] + 1);
      }
      piVar39[1] = piVar39[1] + 1;
      pppppuStack_22c = (undefined4 *****)0x179858;
      pppppuStack_230 = (undefined4 *****)0x6e0;
      puStack_238 = (undefined4 *)export::_Znwm(0x10);
      pppppppuVar9 = pppppppuStack_10;
      puStack_238[3] = piVar39;
      puStack_238[2] = pauVar31;
      puStack_238[1] = pppppppuVar41;
      *puStack_238 = ppauVar40;
      if (*(char *)pppppppuStack_10 == '\x01') {
        if (*(char *)((int)pppppppuStack_10 + 1) == '\0') {
          unnamed_function_1883(&puStack_238,pppppppuStack_10 + 1);
        }
      }
      else {
        if (pppppppuStack_10[7] == pppppppuStack_10[8]) {
          ppppppuVar24 = (undefined4 ******)unnamed_function_180(pppppppuStack_10 + 6,&puStack_238);
        }
        else {
          ppppppuVar24 = pppppppuStack_10[6] + (int)pppppppuStack_10[7] * 4;
          *(ulonglong *)ppppppuVar24 = CONCAT44(uStack_234,puStack_238);
          ppppppuVar24[2] = pppppuStack_230;
          ppppppuVar24[3] = pppppuStack_22c;
          if (pppppuStack_22c[1] != (undefined4 ****)0x0) {
            pppppuStack_230 = (undefined4 *****)0x0;
            pppppuStack_22c = (undefined4 *****)0x1743cc;
          }
          ppppppuVar24 = ppppppuVar24 + 4;
        }
        pppppppuVar9[7] = (undefined4 ******)((int)ppppppuVar24 - (int)pppppppuVar9[6] >> 4);
      }
      piVar39[1] = piVar39[1] + 1;
      pppppuStack_23c = (undefined4 *****)0x179868;
      pppppuStack_240 = (undefined4 *****)0x6e1;
      puVar26 = (undefined4 *)export::_Znwm(8);
      pppppppuVar41 = pppppppuStack_10;
      puVar26[1] = piVar39;
      *puVar26 = pauVar31;
      puStack_248 = puVar26;
      if (*(char *)pppppppuStack_10 == '\x01') {
        if (*(char *)((int)pppppppuStack_10 + 1) == '\x01') {
          if (*(char *)((int)pppppppuStack_10 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pppppppuStack_1b0,pppppppuStack_10[3],pppppppuStack_10[4]);
          }
          else {
            ppppppuVar24 = pppppppuStack_10[5];
            cStack_1a8 = (char)ppppppuVar24;
            uStack_1a7 = (undefined2)((uint)ppppppuVar24 >> 8);
            uStack_1a5._0_1_ = (char)((uint)ppppppuVar24 >> 0x18);
            pppppppuStack_1b0 = (undefined4 *******)*(undefined8 *)(pppppppuStack_10 + 3);
            pppauStack_1ac =
                 (undefined1 (***) [16])((ulonglong)*(undefined8 *)(pppppppuStack_10 + 3) >> 0x20);
          }
          unnamed_function_193(puVar26,&pppppppuStack_1b0);
          if ((char)uStack_1a5 < '\0') {
            unnamed_function_14769(pppppppuStack_1b0);
          }
        }
      }
      else {
        if (pppppppuStack_10[10] == pppppppuStack_10[0xb]) {
          ppppppuVar24 = (undefined4 ******)unnamed_function_180(pppppppuStack_10 + 9,&puStack_248);
        }
        else {
          ppppppuVar24 = pppppppuStack_10[9] + (int)pppppppuStack_10[10] * 4;
          *(ulonglong *)ppppppuVar24 = CONCAT44(uStack_244,puVar26);
          ppppppuVar24[2] = pppppuStack_240;
          ppppppuVar24[3] = pppppuStack_23c;
          if (pppppuStack_23c[1] != (undefined4 ****)0x0) {
            pppppuStack_240 = (undefined4 *****)0x0;
            pppppuStack_23c = (undefined4 *****)0x1743cc;
          }
          ppppppuVar24 = ppppppuVar24 + 4;
        }
        pppppppuVar41[10] = (undefined4 ******)((int)ppppppuVar24 - (int)pppppppuVar41[9] >> 4);
      }
      if (pppppuStack_23c[1] != (undefined4 ****)0x0) {
        (**(code **)(ZEXT48(pppppuStack_23c[1]) * 4))(puStack_248);
      }
      if (pppppuStack_22c[1] != (undefined4 ****)0x0) {
        (**(code **)(ZEXT48(pppppuStack_22c[1]) * 4))(puStack_238);
      }
      piVar39 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar19 = piVar39[2];
        if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
        }
      }
      if (param4[1] == param4[2]) {
        puVar26 = (undefined4 *)unnamed_function_711(param4,&pauStack_8);
      }
      else {
        puVar26 = (undefined4 *)(*param4 + param4[1] * 8);
        *puVar26 = pauStack_8;
        puVar26[1] = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        puVar26 = puVar26 + 2;
      }
      piVar39 = piStack_4;
      param4[1] = (int)puVar26 - *param4 >> 3;
      if ((piStack_4 != (int *)0x0) &&
         (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar19 = piVar39[2];
        if ((iVar19 == 0) || (piVar39[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppppppuStack_d0);
      }
    }
    pppppppuVar41 = pppppppuStack_ac;
    if ((pppppppuStack_ac != (undefined4 *******)0x0) &&
       (ppppppuVar24 = pppppppuStack_ac[1],
       pppppppuStack_ac[1] = (undefined4 ******)((int)ppppppuVar24 + -1),
       ppppppuVar24 == (undefined4 ******)0x0)) {
      (**(code **)(ZEXT48((*pppppppuVar41)[2]) * 4))(pppppppuVar41);
      ppppppuVar24 = pppppppuVar41[2];
      if ((ppppppuVar24 == (undefined4 ******)0x0) ||
         (pppppppuVar41[2] = (undefined4 ******)((int)ppppppuVar24 + -1),
         ppppppuVar24 == (undefined4 ******)0x0)) {
        (**(code **)(ZEXT48((*pppppppuVar41)[4]) * 4))(pppppppuVar41);
      }
    }
  }
  return;
}



/* F1879   WASM index 1879  Address 0x80206b51 */

int unnamed_function_1879(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int param1_00;
  int iVar6;
  int param2_00;
  uint uVar7;
  int iVar8;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x5f417d < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = param1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0x5f417d;
  if ((uint)param1[2] < 0x2fa0be) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x5f417d < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = export::_Znwm(uVar3 * 0x2b0);
  }
  iVar4 = iVar4 + iVar2 * 0x2b0;
  iVar1 = unnamed_function_1884(iVar4,param2);
  iVar8 = param1[1];
  iVar2 = iVar8 * -0x2b0;
  iVar5 = iVar1 + iVar2;
  param1_00 = *param1;
  if (iVar8 != 0) {
    iVar6 = param1_00 + iVar8 * 0x2b0;
    param2_00 = param1_00;
    do {
      unnamed_function_1884(iVar2 + iVar4,param2_00);
      param2_00 = param2_00 + 0x2b0;
      iVar2 = iVar2 + 0x2b0;
    } while (iVar2 != 0);
    do {
      iVar2 = unnamed_function_1746(param1_00);
      param1_00 = param1_00 + 0x2b0;
    } while (iVar2 + 0x2b0 != iVar6);
    param1_00 = *param1;
  }
  *param1 = iVar5;
  param1[2] = uVar3;
  param1[1] = (iVar8 * 0x2b0 + 0x2b0) / 0x2b0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return iVar1 + 0x2b0;
}



/* F1880   WASM index 1880  Address 0x80206c67 */

void unnamed_function_1880(int *param1,int *param2)

{
  char cVar1;
  int iVar2;
  int *param2_00;
  int param3;
  
  cVar1 = (char)param1[10];
  if (cVar1 == (char)param2[10]) {
    if (cVar1 != '\0') {
      if (param1 != param2) {
        iVar2 = (int)*(char *)((int)param2 + 0xb);
        if (*(char *)((int)param1 + 0xb) < '\0') {
          param2_00 = (int *)*param2;
          if (-1 < iVar2) {
            param2_00 = param2;
          }
          param3 = param2[1];
          if (-1 < iVar2) {
            param3 = iVar2;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1,param2_00,param3);
        }
        else if (iVar2 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1,*param2,param2[1]);
        }
        else {
          param1[2] = param2[2];
          *(undefined8 *)param1 = *(undefined8 *)param2;
        }
      }
      *(short *)(param1 + 8) = (short)param2[8];
      *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*param1);
      }
      *(undefined1 *)(param1 + 10) = 0;
      return;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*param2,param2[1]);
    }
    else {
      param1[2] = param2[2];
      *(undefined8 *)param1 = *(undefined8 *)param2;
    }
    *(short *)(param1 + 8) = (short)param2[8];
    *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
    *(undefined1 *)(param1 + 10) = 1;
  }
  return;
}



/* F1881   WASM index 1881  Address 0x80206d7d */

undefined8 * unnamed_function_1881(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  auVar5 = *(undefined1 (*) [16])(param2 + 2);
  uVar4 = param2[4];
  *(undefined8 *)((int)param1 + 0x2c) = 0;
  param1[4] = uVar4;
  *(undefined1 (*) [16])(param1 + 2) = auVar5;
  *(undefined4 *)(param1 + 5) = 0;
  uVar2 = *(uint *)((int)param2 + 0x2c);
  if (uVar2 != 0) {
    if (0x6666666 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)(param2 + 5);
    iVar6 = uVar2 * 0x28;
    uVar1 = export::_Znwm(iVar6);
    *(uint *)(param1 + 6) = uVar2;
    *(undefined4 *)((int)param1 + 0x2c) = 0;
    *(undefined4 *)(param1 + 5) = uVar1;
    if (iVar6 != 0) {
      memory_copy(0,0,iVar6,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 0x2c) = uVar2;
  }
  memory_copy(0,0,0x151,param2 + 7,param1 + 7);
  *(undefined1 *)(param1 + 0x42) = 0;
  *(undefined1 *)(param1 + 0x32) = 0;
  if (*(char *)(param2 + 0x42) == '\x01') {
    param1[0x33] = 0;
    *(undefined4 *)((int)param1 + 0x194) = 0;
    *(undefined1 *)(param1 + 0x32) = *(undefined1 *)(param2 + 0x32);
    uVar2 = *(uint *)(param2 + 0x33);
    if (uVar2 != 0) {
      if (0x3fffffff < uVar2) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar3 = *(undefined4 *)((int)param2 + 0x194);
      iVar6 = uVar2 << 2;
      uVar1 = export::_Znwm(iVar6);
      *(uint *)((int)param1 + 0x19c) = uVar2;
      *(undefined4 *)(param1 + 0x33) = 0;
      *(undefined4 *)((int)param1 + 0x194) = uVar1;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,uVar3,uVar1);
      }
      *(uint *)(param1 + 0x33) = uVar2;
    }
    memory_copy(0,0,0x70,param2 + 0x34,param1 + 0x34);
    *(undefined1 *)(param1 + 0x42) = 1;
  }
  *(undefined1 *)(param1 + 0x4c) = 0;
  *(undefined1 *)(param1 + 0x43) = 0;
  if (*(char *)(param2 + 0x4c) == '\x01') {
    unnamed_function_1850(param1 + 0x43,param2 + 0x43);
    *(undefined1 *)(param1 + 0x4c) = 1;
  }
  *(undefined4 *)(param1 + 0x4d) = *(undefined4 *)(param2 + 0x4d);
  iVar6 = *(int *)((int)param2 + 0x26c);
  *(int *)((int)param1 + 0x26c) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  param1[0x54] = param2[0x54];
  *(undefined1 (*) [16])(param1 + 0x52) = *(undefined1 (*) [16])(param2 + 0x52);
  *(undefined1 (*) [16])(param1 + 0x50) = *(undefined1 (*) [16])(param2 + 0x50);
  *(undefined1 (*) [16])(param1 + 0x4e) = *(undefined1 (*) [16])(param2 + 0x4e);
  *(undefined4 *)(param1 + 0x55) = *(undefined4 *)(param2 + 0x55);
  iVar6 = *(int *)((int)param2 + 0x2ac);
  *(int *)((int)param1 + 0x2ac) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  return param1;
}



/* F1882   WASM index 1882  Address 0x80206fc7 */

void unnamed_function_1882(undefined4 param1,undefined4 param2)

{
  int param1_00;
  int aiStack_c [2];
  char cStack_4;
  
  unnamed_function_170(aiStack_c,param1,param2);
  param1_00 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (param1_00 != 0) {
    if (cStack_4 == '\x01') {
      if (*(char *)(param1_00 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0x14));
      }
      if (*(char *)(param1_00 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 8));
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1883   WASM index 1883  Address 0x80207045 */

void unnamed_function_1883(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *param1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  piVar1 = (int *)*param1;
  iVar2 = *param2;
  if (iVar2 != 0) {
    iVar3 = *piVar1;
    piVar4 = *(int **)(iVar3 + 0x1b4);
    if (piVar4 != (int *)0x0) {
      do {
        while( true ) {
          uVar6 = (uint)*(char *)((int)piVar4 + 0x1b);
          param1_00 = (int *)piVar4[4];
          if (-1 < (int)uVar6) {
            param1_00 = piVar4 + 4;
          }
          uVar7 = piVar4[5];
          if (-1 < (int)uVar6) {
            uVar7 = uVar6;
          }
          uVar6 = uVar7;
          if (2 < uVar7) {
            uVar6 = 3;
          }
          iVar5 = unnamed_function_14743(param1_00,0x138e2a,uVar6);
          if (iVar5 != 0) break;
          if (uVar7 == 3) {
            if ((piVar4 != (int *)(iVar3 + 0x1b4)) && (iVar5 = piVar4[7], iVar5 != 0)) {
              iVar3 = param2[1];
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              *(int *)(iVar5 + 0x8c) = iVar2;
              piVar4 = *(int **)(iVar5 + 0x90);
              *(int *)(iVar5 + 0x90) = iVar3;
              goto code_r0x80207159;
            }
            goto code_r0x80207127;
          }
          if (2 < uVar7) goto code_r0x802070cd;
code_r0x8020711c:
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) goto code_r0x80207127;
        }
        if (iVar5 < 1) goto code_r0x8020711c;
code_r0x802070cd:
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
code_r0x80207127:
    iVar5 = param2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)(iVar3 + 0x128) = iVar2;
    piVar4 = *(int **)(iVar3 + 300);
    *(int *)(iVar3 + 300) = iVar5;
code_r0x80207159:
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(int *)(*piVar1 + 0xd0) = *(int *)(*piVar1 + 0xd0) + 1;
  }
  unnamed_function_192(piVar1 + 2);
  return;
}



/* F1884   WASM index 1884  Address 0x802071c7 */

undefined8 * unnamed_function_1884(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  param1[4] = param2[4];
  *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + 2);
  uVar2 = param2[5];
  param2[5] = 0;
  param1[5] = uVar2;
  uVar1 = *(undefined4 *)(param2 + 6);
  *(undefined4 *)(param2 + 6) = 0;
  *(undefined4 *)(param1 + 6) = uVar1;
  memory_copy(0,0,0x151,param2 + 7,param1 + 7);
  *(undefined1 *)(param1 + 0x42) = 0;
  *(undefined1 *)(param1 + 0x32) = 0;
  if (*(char *)(param2 + 0x42) == '\x01') {
    uVar2 = *(undefined8 *)((int)param2 + 0x194);
    *(undefined8 *)((int)param2 + 0x194) = 0;
    *(undefined8 *)((int)param1 + 0x194) = uVar2;
    uVar1 = *(undefined4 *)((int)param2 + 0x19c);
    *(undefined4 *)((int)param2 + 0x19c) = 0;
    *(undefined1 *)(param1 + 0x32) = *(undefined1 *)(param2 + 0x32);
    *(undefined4 *)((int)param1 + 0x19c) = uVar1;
    memory_copy(0,0,0x70,param2 + 0x34,param1 + 0x34);
    *(undefined1 *)(param1 + 0x42) = 1;
  }
  *(undefined1 *)(param1 + 0x4c) = 0;
  *(undefined1 *)(param1 + 0x43) = 0;
  if (*(char *)(param2 + 0x4c) == '\x01') {
    uVar2 = param2[0x44];
    param2[0x44] = 0;
    param1[0x44] = uVar2;
    uVar1 = *(undefined4 *)(param2 + 0x45);
    *(undefined4 *)(param2 + 0x45) = 0;
    param1[0x43] = param2[0x43];
    *(undefined4 *)(param1 + 0x45) = uVar1;
    uVar2 = *(undefined8 *)((int)param2 + 0x22c);
    *(undefined8 *)((int)param2 + 0x22c) = 0;
    *(undefined8 *)((int)param1 + 0x22c) = uVar2;
    uVar1 = *(undefined4 *)((int)param2 + 0x234);
    *(undefined4 *)((int)param2 + 0x234) = 0;
    *(undefined4 *)((int)param1 + 0x234) = uVar1;
    uVar2 = param2[0x47];
    param2[0x47] = 0;
    param1[0x47] = uVar2;
    uVar1 = *(undefined4 *)(param2 + 0x48);
    *(undefined4 *)(param2 + 0x48) = 0;
    *(undefined4 *)(param1 + 0x48) = uVar1;
    param1[0x49] = param2[0x49];
    *(undefined1 (*) [16])(param1 + 0x4a) = *(undefined1 (*) [16])(param2 + 0x4a);
    *(undefined1 *)(param1 + 0x4c) = 1;
  }
  param1[0x4d] = param2[0x4d];
  param2[0x4d] = 0;
  param1[0x54] = param2[0x54];
  *(undefined1 (*) [16])(param1 + 0x52) = *(undefined1 (*) [16])(param2 + 0x52);
  *(undefined1 (*) [16])(param1 + 0x50) = *(undefined1 (*) [16])(param2 + 0x50);
  *(undefined1 (*) [16])(param1 + 0x4e) = *(undefined1 (*) [16])(param2 + 0x4e);
  *(undefined4 *)((int)param1 + 0x2ac) = *(undefined4 *)((int)param2 + 0x2ac);
  *(undefined4 *)(param1 + 0x55) = *(undefined4 *)(param2 + 0x55);
  *(undefined4 *)((int)param2 + 0x2ac) = 0;
  *(undefined4 *)(param2 + 0x55) = 0;
  return param1;
}



/* F1885   WASM index 1885  Address 0x80207403 */

undefined4 * unnamed_function_1885(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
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
  puVar1[0x14] = param1[0x14];
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x16] = param1[0x16];
  iVar2 = param1[0x17];
  puVar1[0x17] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F1886   WASM index 1886  Address 0x80207568 */

void unnamed_function_1886(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1876(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1887   WASM index 1887  Address 0x80207579 */

void unnamed_function_1887(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x24);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar3 = *(int *)(param1 + 0x28) << 3;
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
      iVar3 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  return;
}



/* F1888   WASM index 1888  Address 0x80207696 */

void unnamed_function_1888(undefined4 param1)

{
  unnamed_function_154(0x1e1d40);
  return;
}



/* F1889   WASM index 1889  Address 0x802076a2 */

void unnamed_function_1889(undefined8 *param1,int param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  double *pdVar5;
  int *piVar6;
  int *piVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined4 uVar10;
  int iVar11;
  longlong *plVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  longlong *plVar16;
  undefined8 uVar17;
  double dVar18;
  int iVar19;
  
  memory_fill(0,0x9a,0,param1);
  *(undefined1 (*) [16])(param1 + 0x16) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        piVar6 = (int *)*piVar14;
        iVar19 = (int)*(char *)((int)piVar6 + 0xb);
        iVar11 = piVar6[1];
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 7) {
          piVar7 = (int *)*piVar6;
          if (-1 < iVar19) {
            piVar7 = piVar6;
          }
          if (*piVar7 == 0x536e696d && *(int *)((int)piVar7 + 3) == 0x657a6953) {
            uVar17 = *(undefined8 *)(piVar14 + 2);
            if ((char)piVar14[0xb] != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            *param1 = uVar17;
            goto code_r0x802077ee;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  *param1 = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x802077ee:
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        piVar6 = (int *)*piVar14;
        iVar19 = (int)*(char *)((int)piVar6 + 0xb);
        iVar11 = piVar6[1];
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 7) {
          piVar7 = (int *)*piVar6;
          if (-1 < iVar19) {
            piVar7 = piVar6;
          }
          if (*piVar7 == 0x5378616d && *(int *)((int)piVar7 + 3) == 0x657a6953) {
            uVar17 = *(undefined8 *)(piVar14 + 2);
            if ((char)piVar14[0xb] != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            param1[1] = uVar17;
            goto code_r0x802078c0;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  param1[1] = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x802078c0:
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        puVar8 = (ulonglong *)*puVar4;
        iVar19 = (int)*(char *)((int)puVar8 + 0xb);
        iVar11 = *(int *)((int)puVar8 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 9) {
          puVar9 = *(ulonglong **)puVar8;
          if (-1 < iVar19) {
            puVar9 = puVar8;
          }
          if (CONCAT44((int)((*puVar9 ^ 0x6772656e456e696d) >> 0x20),
                       (uint)(*puVar9 ^ 0x6772656e456e696d) | (byte)puVar9[1] ^ 0x79) == 0) {
            uVar17 = *(undefined8 *)(puVar4 + 2);
            if (*(char *)(puVar4 + 0xb) != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            param1[2] = uVar17;
            goto code_r0x80207994;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  param1[2] = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80207994:
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        puVar8 = (ulonglong *)*puVar4;
        iVar19 = (int)*(char *)((int)puVar8 + 0xb);
        iVar11 = *(int *)((int)puVar8 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 9) {
          puVar9 = *(ulonglong **)puVar8;
          if (-1 < iVar19) {
            puVar9 = puVar8;
          }
          if (CONCAT44((int)((*puVar9 ^ 0x6772656e4578616d) >> 0x20),
                       (uint)(*puVar9 ^ 0x6772656e4578616d) | (byte)puVar9[1] ^ 0x79) == 0) {
            uVar17 = *(undefined8 *)(puVar4 + 2);
            if (*(char *)(puVar4 + 0xb) != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            param1[3] = uVar17;
            goto code_r0x80207a68;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  param1[3] = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80207a68:
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xb) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x7373696d456e696d &&
              *(longlong *)((int)plVar12 + 3) == 0x6e6f697373696d45) {
            uVar17 = *(undefined8 *)(puVar4 + 2);
            if (*(char *)(puVar4 + 0xb) != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            param1[4] = uVar17;
            goto code_r0x80207b44;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  param1[4] = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80207b44:
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xb) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x7373696d4578616d &&
              *(longlong *)((int)plVar12 + 3) == 0x6e6f697373696d45) {
            uVar17 = *(undefined8 *)(puVar4 + 2);
            if (*(char *)(puVar4 + 0xb) != '\x01') {
              uVar17 = 0x7ff8000000000000;
            }
            param1[5] = uVar17;
            goto code_r0x80207c20;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar3 = (undefined8 *)unnamed_function_2521();
  uVar17 = *puVar3;
  if (*(char *)((int)puVar3 + 0x24) != '\x01') {
    uVar17 = 0x7ff8000000000000;
  }
  param1[5] = uVar17;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80207c20:
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xd) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x6c6556646c726f77 &&
              *(longlong *)((int)plVar12 + 5) == 0x797469636f6c6556) {
            puVar4 = puVar4 + 2;
            goto code_r0x80207cb9;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x80207cb9:
  unnamed_function_1890(param1 + 6,puVar4,param3);
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xd) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x6c65566c61636f6c &&
              *(longlong *)((int)plVar12 + 5) == 0x797469636f6c6556) {
            puVar4 = puVar4 + 2;
            goto code_r0x80207d6d;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x80207d6d:
  unnamed_function_1890(param1 + 9,puVar4,param3);
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xb) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x636f6c6556646e72 &&
              *(longlong *)((int)plVar12 + 3) == 0x797469636f6c6556) {
            puVar4 = puVar4 + 2;
            goto code_r0x80207e21;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x80207e21:
  unnamed_function_1891(param1 + 0xc,puVar4);
  uVar10 = 0;
  uVar13 = 0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        plVar16 = (longlong *)*piVar14;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0x14) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if ((*plVar12 == 0x5672657474696d65 && (int)plVar12[2] == 0x656c6163) &&
              plVar12[1] == 0x53797469636f6c65) {
            pdVar5 = (double *)(piVar14 + 2);
            goto code_r0x80207ee7;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
code_r0x80207ee7:
  if (*(char *)((int)pdVar5 + 0x24) == '\x01') {
    dVar18 = *pdVar5;
    if (0.0 < dVar18 || dVar18 < 0.0) {
      uVar10 = SUB84(dVar18,0);
      uVar13 = (undefined4)((ulonglong)dVar18 >> 0x20);
    }
    else {
      uVar10 = 0;
      uVar13 = 0;
    }
  }
  param1[0xf] = CONCAT44(uVar13,uVar10);
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xf) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x56746e65676e6174 &&
              *(longlong *)((int)plVar12 + 7) == 0x797469636f6c6556) {
            puVar4 = puVar4 + 2;
            goto code_r0x80207fd2;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x80207fd2:
  unnamed_function_1890(param1 + 0x10,puVar4,param3);
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        plVar16 = (longlong *)*piVar14;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0x17) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if ((*plVar12 == 0x6574616c756d6953 &&
              *(longlong *)((int)plVar12 + 7) == 0x726f57206e692065) &&
              (plVar12[1] == 0x6c726f57206e6920 &&
              *(longlong *)((int)plVar12 + 0xf) == 0x3f6563617073646c)) {
            pdVar5 = (double *)(piVar14 + 2);
            goto code_r0x802080a6;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
code_r0x802080a6:
  bVar2 = false;
  cVar1 = *(char *)((int)pdVar5 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      bVar2 = 0.0 < *pdVar5 || *pdVar5 < 0.0;
    }
    else if (cVar1 == '\x02') {
      iVar15 = *(int *)((int)pdVar5 + 0x14);
      bVar2 = false;
      if (iVar15 != 0) {
        iVar11 = *(int *)(iVar15 + 4);
        if (-1 < *(char *)(iVar15 + 0xb)) {
          iVar11 = (int)*(char *)(iVar15 + 0xb);
        }
        bVar2 = iVar11 != 0;
      }
    }
    else {
      bVar2 = true;
    }
  }
  *(bool *)(param1 + 0x13) = bVar2;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        plVar16 = (longlong *)*piVar14;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 9) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x6f6853656e4f5f6d && (char)plVar12[1] == 't') {
            pdVar5 = (double *)(piVar14 + 2);
            goto code_r0x802081b5;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
code_r0x802081b5:
  bVar2 = false;
  cVar1 = *(char *)((int)pdVar5 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      bVar2 = 0.0 < *pdVar5 || *pdVar5 < 0.0;
    }
    else if (cVar1 == '\x02') {
      iVar15 = *(int *)((int)pdVar5 + 0x14);
      bVar2 = false;
      if (iVar15 != 0) {
        iVar11 = *(int *)(iVar15 + 4);
        if (-1 < *(char *)(iVar15 + 0xb)) {
          iVar11 = (int)*(char *)(iVar15 + 0xb);
        }
        bVar2 = iVar11 != 0;
      }
    }
    else {
      bVar2 = true;
    }
  }
  *(bool *)((int)param1 + 0x99) = bVar2;
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar4 = *(undefined4 **)(param2 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x1786ec;
    }
    if (puVar4[1] != 0) {
      iVar15 = puVar4[1] * 0x30;
      puVar4 = (undefined4 *)*puVar4;
      do {
        plVar16 = (longlong *)*puVar4;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0xb) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if (*plVar12 == 0x7370696c6c455f6d &&
              *(longlong *)((int)plVar12 + 3) == 0x64696f7370696c6c) {
            puVar4 = puVar4 + 2;
            goto code_r0x802082d2;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x802082d2:
  unnamed_function_1891(param1 + 0x14,puVar4);
  uVar10 = 0;
  uVar13 = 0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar14 = *(int **)(param2 + 0x1c);
    if (piVar14 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar15 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      do {
        plVar16 = (longlong *)*piVar14;
        iVar19 = (int)*(char *)((int)plVar16 + 0xb);
        iVar11 = *(int *)((int)plVar16 + 4);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        if (iVar11 == 0x11) {
          plVar12 = *(longlong **)plVar16;
          if (-1 < iVar19) {
            plVar12 = plVar16;
          }
          if ((*plVar12 == 0x696d456e694d5f6d && (char)plVar12[2] == 'e') &&
              plVar12[1] == 0x676e615272657474) {
            pdVar5 = (double *)(piVar14 + 2);
            goto code_r0x80208395;
          }
        }
        piVar14 = piVar14 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
code_r0x80208395:
  if (*(char *)((int)pdVar5 + 0x24) == '\x01') {
    dVar18 = *pdVar5;
    if (0.0 < dVar18 || dVar18 < 0.0) {
      uVar10 = SUB84(dVar18,0);
      uVar13 = (undefined4)((ulonglong)dVar18 >> 0x20);
    }
    else {
      uVar10 = 0;
      uVar13 = 0;
    }
  }
  param1[0x17] = CONCAT44(uVar13,uVar10);
  return;
}



/* F1890   WASM index 1890  Address 0x802083d5 */

void unnamed_function_1890(undefined1 (*param1) [16],double *param2,int param3)

{
  char cVar1;
  double *pdVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  double dVar10;
  int iVar11;
  
  cVar1 = *(char *)((int)param2 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *param2 || *param2 < 0.0) {
code_r0x802084c7:
        pdVar2 = (double *)unnamed_function_2521();
code_r0x802084d3:
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        dVar10 = -(double)CONCAT44(uVar6,uVar5);
        if (param3 == 0) {
          dVar10 = (double)CONCAT44(uVar6,uVar5);
        }
        *(double *)*param1 = dVar10;
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)param2 + 0x24) == '\x04') {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'y') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x802085bc;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
code_r0x802085bc:
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        *(ulonglong *)(*param1 + 8) = CONCAT44(uVar6,uVar5);
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)param2 + 0x24) == '\x04') {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'z') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x8020868e;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
code_r0x8020868e:
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        *(ulonglong *)param1[1] = CONCAT44(uVar6,uVar5);
        return;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'x') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x802084d3;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        goto code_r0x802084c7;
      }
      iVar8 = *(int *)((int)param2 + 0x14);
      if (iVar8 != 0) {
        iVar3 = *(int *)(iVar8 + 4);
        if (-1 < *(char *)(iVar8 + 0xb)) {
          iVar3 = (int)*(char *)(iVar8 + 0xb);
        }
        if (iVar3 != 0) goto code_r0x802084c7;
      }
    }
  }
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  return;
}



/* F1891   WASM index 1891  Address 0x802086cd */

void unnamed_function_1891(undefined1 (*param1) [16],double *param2)

{
  char cVar1;
  double *pdVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  double dVar10;
  int iVar11;
  
  cVar1 = *(char *)((int)param2 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *param2 || *param2 < 0.0) {
code_r0x802087bf:
        pdVar2 = (double *)unnamed_function_2521();
code_r0x802087cb:
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        *(ulonglong *)*param1 = CONCAT44(uVar6,uVar5);
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)param2 + 0x24) == '\x04') {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'y') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x802088ac;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
code_r0x802088ac:
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        *(ulonglong *)(*param1 + 8) = CONCAT44(uVar6,uVar5);
        uVar5 = 0;
        uVar6 = 0;
        if (*(char *)((int)param2 + 0x24) == '\x04') {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'z') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x8020897e;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
code_r0x8020897e:
        if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
          dVar10 = *pdVar2;
          if (0.0 < dVar10 || dVar10 < 0.0) {
            uVar5 = SUB84(dVar10,0);
            uVar6 = (undefined4)((ulonglong)dVar10 >> 0x20);
          }
          else {
            uVar5 = 0;
            uVar6 = 0;
          }
        }
        *(ulonglong *)param1[1] = CONCAT44(uVar6,uVar5);
        return;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          puVar7 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x1786ec;
          }
          if (puVar7[1] != 0) {
            iVar8 = puVar7[1] * 0x30;
            puVar7 = (undefined4 *)*puVar7;
            do {
              pcVar9 = (char *)*puVar7;
              iVar11 = (int)pcVar9[0xb];
              iVar3 = *(int *)(pcVar9 + 4);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar9;
                if (-1 < iVar11) {
                  pcVar4 = pcVar9;
                }
                if (*pcVar4 == 'x') {
                  pdVar2 = (double *)(puVar7 + 2);
                  goto code_r0x802087cb;
                }
              }
              puVar7 = puVar7 + 0xc;
              iVar8 = iVar8 + -0x30;
            } while (iVar8 != 0);
          }
        }
        goto code_r0x802087bf;
      }
      iVar8 = *(int *)((int)param2 + 0x14);
      if (iVar8 != 0) {
        iVar3 = *(int *)(iVar8 + 4);
        if (-1 < *(char *)(iVar8 + 0xb)) {
          iVar3 = (int)*(char *)(iVar8 + 0xb);
        }
        if (iVar3 != 0) goto code_r0x802087bf;
      }
    }
  }
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  return;
}



/* F1892   WASM index 1892  Address 0x802089bd */

void unnamed_function_1892(undefined1 *param1,int param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 ***param1_00;
  double dVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 ****param2_00;
  undefined4 *param1_01;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  longlong *plVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  longlong *plVar29;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *param1 = 0;
  piVar13 = (int *)(param1 + 4);
  memory_fill(0,0x74,0,piVar13);
  *(undefined8 *)(param1 + 0x78) = 0x3ff0000000000000;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar17 = *(int **)(param2 + 0x1c);
    if (piVar17 == (int *)0x0) {
      piVar17 = (int *)0x1786ec;
    }
    if (piVar17[1] != 0) {
      iVar18 = piVar17[1] * 0x30;
      piVar17 = (int *)*piVar17;
      do {
        plVar21 = (longlong *)*piVar17;
        iVar23 = (int)*(char *)((int)plVar21 + 0xb);
        iVar14 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 0x13) {
          plVar29 = *(longlong **)plVar21;
          if (-1 < iVar23) {
            plVar29 = plVar21;
          }
          if ((*plVar29 == 0x696e412073656f44 &&
              *(longlong *)((int)plVar29 + 3) == 0x74616d696e412073) &&
              (plVar29[1] == 0x6c6f43206574616d &&
              *(longlong *)((int)plVar29 + 0xb) == 0x3f726f6c6f432065)) {
            pdVar9 = (double *)(piVar17 + 2);
            goto code_r0x80208ac9;
          }
        }
        piVar17 = piVar17 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  pdVar9 = (double *)unnamed_function_2521();
code_r0x80208ac9:
  cVar1 = *(char *)((int)pdVar9 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar9 || *pdVar9 < 0.0) {
code_r0x80208b18:
        *param1 = 1;
        pppuStack_38 = (undefined4 ****)0x0;
        unnamed_function_510(piVar13,0x14,&pppuStack_38);
        iVar18 = 0;
        do {
          export::_ZNSt3__29to_stringEi(auStack_1c,iVar18);
          puVar10 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_1c,0,0x14fd8f,0xf);
          uVar19 = *(uint *)(puVar10 + 1);
          uVar8 = *puVar10;
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 1) = 0;
          iVar14 = (uVar19 & 0x7fffffff) - 1;
          uStack_8._3_1_ = (char)(uVar19 >> 0x18);
          bVar2 = -1 < uStack_8._3_1_;
          if (bVar2) {
            iVar14 = 10;
          }
          uStack_10._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
          iVar23 = uStack_10._4_4_;
          if (bVar2) {
            iVar23 = (int)uStack_8._3_1_;
          }
          uStack_10 = uVar8;
          uStack_8 = uVar19;
          if (iVar14 == iVar23) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_10,iVar14,1,iVar14,iVar14,0,1,0x14fd67);
          }
          else {
            uStack_10._0_4_ = (undefined8 *)uVar8;
            puVar10 = (undefined8 *)uStack_10;
            if (bVar2) {
              puVar10 = &uStack_10;
            }
            *(undefined1 *)((int)puVar10 + iVar23) = 0x5d;
            iVar23 = iVar23 + 1;
            if ((int)uStack_8 < 0) {
              uStack_10 = CONCAT44(iVar23,(undefined8 *)uStack_10);
            }
            else {
              uStack_8 = CONCAT13((char)iVar23,(undefined3)uStack_8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar23 + (int)puVar10) = 0;
          }
          uVar19 = uStack_8;
          uStack_30 = uStack_8;
          pppuStack_38 = (undefined4 ***)uStack_10;
          param1_00 = pppuStack_38;
          iStack_34 = (int)((ulonglong)uStack_10 >> 0x20);
          uStack_10 = 0;
          uStack_8 = 0;
          uStack_30._3_1_ = (char)(uVar19 >> 0x18);
          iVar14 = (int)uStack_30._3_1_;
          uStack_30 = uVar19;
          if (*(char *)(param2 + 0x24) == '\x04') {
            piVar17 = *(int **)(param2 + 0x1c);
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)0x1786ec;
            }
            if (piVar17[1] != 0) {
              param2_00 = (undefined4 ****)pppuStack_38;
              iVar23 = iStack_34;
              if (-1 < iVar14) {
                param2_00 = &pppuStack_38;
                iVar23 = iVar14;
              }
              iVar22 = piVar17[1] * 0x30;
              puVar12 = (undefined4 *)*piVar17;
              do {
                puVar20 = (undefined4 *)*puVar12;
                iVar28 = (int)*(char *)((int)puVar20 + 0xb);
                iVar11 = puVar20[1];
                if (-1 < iVar28) {
                  iVar11 = iVar28;
                }
                if (iVar23 == iVar11) {
                  param1_01 = (undefined4 *)*puVar20;
                  if (-1 < iVar28) {
                    param1_01 = puVar20;
                  }
                  iVar11 = unnamed_function_14743(param1_01,param2_00,iVar23);
                  if (iVar11 == 0) {
                    pdVar9 = (double *)(puVar12 + 2);
                    goto code_r0x80208ce4;
                  }
                }
                puVar12 = puVar12 + 0xc;
                iVar22 = iVar22 + -0x30;
              } while (iVar22 != 0);
            }
          }
          pdVar9 = (double *)unnamed_function_2521();
code_r0x80208ce4:
          if (iVar14 < 0) {
            unnamed_function_14769(param1_00);
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(auStack_1c[0]);
          }
          dVar7 = 4294967295.0;
          cVar1 = *(char *)((int)pdVar9 + 0x24);
          if (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              if (0.0 < *pdVar9 || *pdVar9 < 0.0) {
code_r0x80208e06:
                pdVar9 = (double *)unnamed_function_2521();
code_r0x80208e12:
                dVar7 = *pdVar9;
                if (*(char *)((int)pdVar9 + 0x24) != '\x01') {
                  dVar7 = NAN;
                }
              }
            }
            else {
              if (cVar1 != '\x02') {
                if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
                  piVar17 = *(int **)((int)pdVar9 + 0x1c);
                  if (piVar17 == (int *)0x0) {
                    piVar17 = (int *)0x1786ec;
                  }
                  if (piVar17[1] != 0) {
                    iVar14 = piVar17[1] * 0x30;
                    puVar12 = (undefined4 *)*piVar17;
                    do {
                      piVar17 = (int *)*puVar12;
                      iVar22 = (int)*(char *)((int)piVar17 + 0xb);
                      iVar23 = piVar17[1];
                      if (-1 < iVar22) {
                        iVar23 = iVar22;
                      }
                      if (iVar23 == 4) {
                        piVar15 = (int *)*piVar17;
                        if (-1 < iVar22) {
                          piVar15 = piVar17;
                        }
                        if (*piVar15 == 0x61626772) {
                          pdVar9 = (double *)(puVar12 + 2);
                          goto code_r0x80208e12;
                        }
                      }
                      puVar12 = puVar12 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                goto code_r0x80208e06;
              }
              iVar14 = *(int *)((int)pdVar9 + 0x14);
              if (iVar14 != 0) {
                iVar23 = *(int *)(iVar14 + 4);
                if (-1 < *(char *)(iVar14 + 0xb)) {
                  iVar23 = (int)*(char *)(iVar14 + 0xb);
                }
                if (iVar23 != 0) goto code_r0x80208e06;
              }
            }
          }
          uVar19 = 0;
          if ((ulonglong)((longlong)dVar7 << 1) < 0xffe0000000000000) {
            if (0.0 <= dVar7) {
              dVar7 = FLOOR(dVar7);
            }
            else {
              dVar7 = CEIL(dVar7);
            }
            dVar24 = dVar7 * 2.3283064365386963e-10;
            if (0.0 <= dVar24) {
              dVar24 = FLOOR(dVar24);
            }
            else {
              dVar24 = CEIL(dVar24);
            }
            dVar24 = (double)((ulonglong)ABS(dVar7 - dVar24 * 4294967296.0) |
                             (ulonglong)dVar7 & 0x8000000000000000);
            dVar7 = dVar24 + 4294967296.0;
            if (0.0 <= dVar24) {
              dVar7 = dVar24;
            }
            uVar19 = (uint)dVar7;
          }
          auVar25._4_4_ = uVar19 >> 8;
          auVar25._0_4_ = uVar19;
          auVar25._8_4_ = uVar19 >> 0x10;
          auVar25._12_4_ = uVar19 >> 0x18;
          auVar26._8_4_ = 0xff;
          auVar26._0_8_ = 0xff000000ff;
          auVar26._12_4_ = 0xffffffff;
          auVar26 = f32x4_convert_i32x4_u(auVar25 & auVar26);
          auVar27._0_4_ = auVar26._0_4_ / 255.0;
          auVar27._4_4_ = auVar26._4_4_ / 255.0;
          auVar27._8_4_ = auVar26._8_4_ / 255.0;
          auVar27._12_4_ = auVar26._12_4_ / 255.0;
          *(undefined1 (*) [16])(*piVar13 + iVar18 * 0x10) = auVar27;
          iVar18 = iVar18 + 1;
        } while (iVar18 != 5);
      }
    }
    else {
      if (cVar1 != '\x02') goto code_r0x80208b18;
      iVar18 = *(int *)((int)pdVar9 + 0x14);
      if (iVar18 != 0) {
        iVar14 = *(int *)(iVar18 + 4);
        if (-1 < *(char *)(iVar18 + 0xb)) {
          iVar14 = (int)*(char *)(iVar18 + 0xb);
        }
        if (iVar14 != 0) goto code_r0x80208b18;
      }
    }
  }
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar13 = *(int **)(param2 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar18 = piVar13[1] * 0x30;
      piVar13 = (int *)*piVar13;
      do {
        plVar21 = (longlong *)*piVar13;
        iVar23 = (int)*(char *)((int)plVar21 + 0xb);
        iVar14 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 0x11) {
          plVar29 = *(longlong **)plVar21;
          if (-1 < iVar23) {
            plVar29 = plVar21;
          }
          if ((*plVar29 == 0x746f52646c726f77 && (char)plVar29[2] == 's') &&
              plVar29[1] == 0x6978416e6f697461) {
            piVar13 = piVar13 + 2;
            goto code_r0x80208f9f;
          }
        }
        piVar13 = piVar13 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  piVar13 = (int *)unnamed_function_2521();
code_r0x80208f9f:
  unnamed_function_1890(&pppuStack_38,piVar13,param3);
  *(undefined8 *)(param1 + 0x20) = uStack_28;
  auVar3._4_4_ = iStack_34;
  auVar3._0_4_ = pppuStack_38;
  auVar3._8_4_ = uStack_30;
  auVar3._12_4_ = uStack_2c;
  *(undefined1 (*) [16])(param1 + 0x10) = auVar3;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar13 = *(int **)(param2 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar18 = piVar13[1] * 0x30;
      piVar13 = (int *)*piVar13;
      do {
        plVar21 = (longlong *)*piVar13;
        iVar23 = (int)*(char *)((int)plVar21 + 0xb);
        iVar14 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 0x11) {
          plVar29 = *(longlong **)plVar21;
          if (-1 < iVar23) {
            plVar29 = plVar21;
          }
          if ((*plVar29 == 0x746f526c61636f6c && (char)plVar29[2] == 's') &&
              plVar29[1] == 0x6978416e6f697461) {
            piVar13 = piVar13 + 2;
            goto code_r0x80209072;
          }
        }
        piVar13 = piVar13 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  piVar13 = (int *)unnamed_function_2521();
code_r0x80209072:
  unnamed_function_1890(&pppuStack_38,piVar13,param3);
  *(undefined8 *)(param1 + 0x38) = uStack_28;
  auVar4._4_4_ = iStack_34;
  auVar4._0_4_ = pppuStack_38;
  auVar4._8_4_ = uStack_30;
  auVar4._12_4_ = uStack_2c;
  *(undefined1 (*) [16])(param1 + 0x28) = auVar4;
  dVar7 = 0.0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    puVar12 = *(undefined4 **)(param2 + 0x1c);
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x1786ec;
    }
    if (puVar12[1] != 0) {
      iVar18 = puVar12[1] * 0x30;
      puVar12 = (undefined4 *)*puVar12;
      do {
        plVar21 = (longlong *)*puVar12;
        iVar23 = (int)*(char *)((int)plVar21 + 0xb);
        iVar14 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 8) {
          plVar29 = *(longlong **)plVar21;
          if (-1 < iVar23) {
            plVar29 = plVar21;
          }
          if (*plVar29 == 0x776f7247657a6973) {
            pdVar9 = (double *)(puVar12 + 2);
            goto code_r0x8020912b;
          }
        }
        puVar12 = puVar12 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  pdVar9 = (double *)unnamed_function_2521();
code_r0x8020912b:
  if (*(char *)((int)pdVar9 + 0x24) == '\x01') {
    dVar7 = *pdVar9;
    if (dVar7 <= 0.0 && 0.0 <= dVar7) {
      dVar7 = 0.0;
    }
  }
  *(double *)(param1 + 0x40) = dVar7;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar13 = *(int **)(param2 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar18 = piVar13[1] * 0x30;
      puVar12 = (undefined4 *)*piVar13;
      do {
        plVar21 = (longlong *)*puVar12;
        iVar23 = (int)*(char *)((int)plVar21 + 0xb);
        iVar14 = *(int *)((int)plVar21 + 4);
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 8) {
          plVar29 = *(longlong **)plVar21;
          if (-1 < iVar23) {
            plVar29 = plVar21;
          }
          if (*plVar29 == 0x6563726f46646e72) {
            puVar12 = puVar12 + 2;
            goto code_r0x802091fd;
          }
        }
        puVar12 = puVar12 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  puVar12 = (undefined4 *)unnamed_function_2521();
code_r0x802091fd:
  unnamed_function_1891(&pppuStack_38,puVar12);
  *(undefined8 *)(param1 + 0x58) = uStack_28;
  auVar5._4_4_ = iStack_34;
  auVar5._0_4_ = pppuStack_38;
  auVar5._8_4_ = uStack_30;
  auVar5._12_4_ = uStack_2c;
  *(undefined1 (*) [16])(param1 + 0x48) = auVar5;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar13 = *(int **)(param2 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar18 = piVar13[1] * 0x30;
      piVar13 = (int *)*piVar13;
      do {
        piVar17 = (int *)*piVar13;
        iVar23 = (int)*(char *)((int)piVar17 + 0xb);
        iVar14 = piVar17[1];
        if (-1 < iVar23) {
          iVar14 = iVar23;
        }
        if (iVar14 == 5) {
          piVar15 = (int *)*piVar17;
          if (-1 < iVar23) {
            piVar15 = piVar17;
          }
          if (*piVar15 == 0x63726f66 && (char)piVar15[1] == 'e') {
            piVar13 = piVar13 + 2;
            goto code_r0x802092b7;
          }
        }
        piVar13 = piVar13 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  piVar13 = (int *)unnamed_function_2521();
code_r0x802092b7:
  unnamed_function_1890(&pppuStack_38,piVar13,param3);
  *(undefined8 *)(param1 + 0x70) = uStack_28;
  auVar6._4_4_ = iStack_34;
  auVar6._0_4_ = pppuStack_38;
  auVar6._8_4_ = uStack_30;
  auVar6._12_4_ = uStack_2c;
  *(undefined1 (*) [16])(param1 + 0x60) = auVar6;
  uVar8 = 0x3ff0000000000000;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar13 = *(int **)(param2 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar14 = piVar13[1] * 0x30;
      piVar13 = (int *)*piVar13;
      piVar17 = piVar13;
      iVar18 = iVar14;
      do {
        piVar15 = (int *)*piVar17;
        iVar22 = (int)*(char *)((int)piVar15 + 0xb);
        iVar23 = piVar15[1];
        if (-1 < iVar22) {
          iVar23 = iVar22;
        }
        if (iVar23 == 7) {
          piVar16 = (int *)*piVar15;
          if (-1 < iVar22) {
            piVar16 = piVar15;
          }
          if (*piVar16 == 0x706d6164 && *(int *)((int)piVar16 + 3) == 0x676e6970)
          goto code_r0x80209364;
        }
        piVar17 = piVar17 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
code_r0x802093f7:
  *(undefined8 *)(param1 + 0x78) = uVar8;
  return;
code_r0x80209364:
  do {
    piVar17 = (int *)*piVar13;
    iVar23 = (int)*(char *)((int)piVar17 + 0xb);
    iVar18 = piVar17[1];
    if (-1 < iVar23) {
      iVar18 = iVar23;
    }
    if (iVar18 == 7) {
      piVar15 = (int *)*piVar17;
      if (-1 < iVar23) {
        piVar15 = piVar17;
      }
      if (*piVar15 == 0x706d6164 && *(int *)((int)piVar15 + 3) == 0x676e6970) {
        piVar13 = piVar13 + 2;
        goto code_r0x802093dd;
      }
    }
    piVar13 = piVar13 + 0xc;
    iVar14 = iVar14 + -0x30;
  } while (iVar14 != 0);
  piVar13 = (int *)unnamed_function_2521();
code_r0x802093dd:
  uVar8 = *(undefined8 *)piVar13;
  if ((char)piVar13[9] != '\x01') {
    uVar8 = 0x7ff8000000000000;
  }
  goto code_r0x802093f7;
}



/* F1893   WASM index 1893  Address 0x80209408 */

void unnamed_function_1893(double *param1,int param2,undefined4 param3)

{
  char cVar1;
  double *pdVar2;
  int *piVar3;
  undefined1 uVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  longlong *plVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  undefined4 *puVar15;
  double dVar16;
  
  *(undefined1 *)(param1 + 1) = 1;
  memory_fill(0,0x50,0,param1 + 4);
  *(undefined1 *)(param1 + 0x10) = 1;
  param1[0xf] = 0.0;
  param1[0xe] = 1.0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 10) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x79546e6547695f6d && (short)plVar9[1] == 0x6570) {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x802094e3;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x802094e3:
  dVar14 = *pdVar2;
  if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
    dVar14 = NAN;
  }
  if ((ulonglong)((longlong)dVar14 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar14) {
      dVar14 = FLOOR(dVar14);
    }
    else {
      dVar14 = CEIL(dVar14);
    }
    dVar16 = dVar14 * 2.3283064365386963e-10;
    if (0.0 <= dVar16) {
      dVar16 = FLOOR(dVar16);
    }
    else {
      dVar16 = CEIL(dVar16);
    }
    dVar16 = (double)((ulonglong)ABS(dVar14 - dVar16 * 4294967296.0) |
                     (ulonglong)dVar14 & 0x8000000000000000);
    dVar14 = dVar16 + 4294967296.0;
    if (0.0 <= dVar16) {
      dVar14 = dVar16;
    }
    dVar14 = (double)(int)dVar14;
  }
  else {
    dVar14 = 0.0;
  }
  *param1 = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0x13) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if ((*plVar9 == 0x65507265626d756e && *(longlong *)((int)plVar9 + 3) == 0x6547726550726562
              ) && (plVar9[1] == 0x746172656e654772 &&
                   *(longlong *)((int)plVar9 + 0xb) == 0x6e6f69746172656e)) {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209635;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209635:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[2] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0x14) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if ((*plVar9 == 0x69746172656e6567 && (int)plVar9[2] == 0x646e6f63) &&
              plVar9[1] == 0x6553726550736e6f) {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209734;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209734:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[3] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0xe) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x6f506d6f646e6172 && *(longlong *)((int)plVar9 + 6) == 0x6e6f697469736f50)
          {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209826;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209826:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[4] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0xb) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x6e416d6f646e6172 && *(longlong *)((int)plVar9 + 3) == 0x656c676e416d6f64)
          {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209918;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209918:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[5] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0xe) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x65566d6f646e6172 && *(longlong *)((int)plVar9 + 6) == 0x797469636f6c6556)
          {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209a0a;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209a0a:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[6] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      puVar15 = (undefined4 *)*piVar3;
      do {
        plVar5 = (longlong *)*puVar15;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 8) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x656d69546566696c) {
            pdVar2 = (double *)(puVar15 + 2);
            goto code_r0x80209ae4;
          }
        }
        puVar15 = puVar15 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209ae4:
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[7] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0xc) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x6f6c655674696e69 && (int)plVar9[1] == 0x79746963) {
            piVar3 = piVar3 + 2;
            goto code_r0x80209bc9;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  piVar3 = (int *)unnamed_function_2521();
code_r0x80209bc9:
  unnamed_function_1890(param1 + 8,piVar3,param3);
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        piVar10 = (int *)*piVar3;
        iVar13 = (int)*(char *)((int)piVar10 + 0xb);
        iVar6 = piVar10[1];
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 5) {
          piVar11 = (int *)*piVar10;
          if (-1 < iVar13) {
            piVar11 = piVar10;
          }
          if (*piVar11 == 0x6e616c70 && (char)piVar11[1] == 'e') {
            piVar3 = piVar3 + 2;
            goto code_r0x80209c70;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  piVar3 = (int *)unnamed_function_2521();
code_r0x80209c70:
  unnamed_function_1891(param1 + 0xb,piVar3);
  if (*(char *)(param2 + 0x24) == '\x04') {
    dVar14 = 1.0;
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar6 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      piVar10 = piVar3;
      iVar8 = iVar6;
      do {
        plVar5 = (longlong *)*piVar10;
        iVar12 = (int)*(char *)((int)plVar5 + 0xb);
        iVar13 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar12) {
          iVar13 = iVar12;
        }
        if (iVar13 == 0xb) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar12) {
            plVar9 = plVar5;
          }
          if (*plVar9 == 0x536c616974696e69 && *(longlong *)((int)plVar9 + 3) == 0x657a69536c616974)
          goto code_r0x80209d2d;
        }
        piVar10 = piVar10 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
code_r0x80209df0:
    param1[0xe] = dVar14;
    goto code_r0x80209df8;
  }
  param1[0xe] = 1.0;
  pdVar2 = (double *)unnamed_function_2521();
  goto code_r0x80209e9c;
code_r0x80209f60:
  do {
    piVar3 = (int *)*puVar7;
    iVar13 = (int)*(char *)((int)piVar3 + 0xb);
    iVar8 = piVar3[1];
    if (-1 < iVar13) {
      iVar8 = iVar13;
    }
    if (iVar8 == 4) {
      piVar10 = (int *)*piVar3;
      if (-1 < iVar13) {
        piVar10 = piVar3;
      }
      if (*piVar10 == 0x74696d65) {
        pdVar2 = (double *)(puVar7 + 2);
        goto code_r0x80209fc6;
      }
    }
    puVar7 = puVar7 + 0xc;
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209fc6:
  cVar1 = *(char *)((int)pdVar2 + 0x24);
  uVar4 = 0;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      *(bool *)(param1 + 0x10) = 0.0 < *pdVar2 || *pdVar2 < 0.0;
      return;
    }
    if (cVar1 == '\x02') {
      iVar8 = *(int *)((int)pdVar2 + 0x14);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 4);
        if (-1 < *(char *)(iVar8 + 0xb)) {
          iVar6 = (int)*(char *)(iVar8 + 0xb);
        }
        *(bool *)(param1 + 0x10) = iVar6 != 0;
        return;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  goto code_r0x8020a030;
code_r0x80209d2d:
  do {
    plVar5 = (longlong *)*piVar3;
    iVar13 = (int)*(char *)((int)plVar5 + 0xb);
    iVar8 = *(int *)((int)plVar5 + 4);
    if (-1 < iVar13) {
      iVar8 = iVar13;
    }
    if (iVar8 == 0xb) {
      plVar9 = *(longlong **)plVar5;
      if (-1 < iVar13) {
        plVar9 = plVar5;
      }
      if (*plVar9 == 0x536c616974696e69 && *(longlong *)((int)plVar9 + 3) == 0x657a69536c616974) {
        dVar14 = *(double *)(piVar3 + 2);
        if ((char)piVar3[0xb] != '\x01') {
          dVar14 = NAN;
        }
        goto code_r0x80209df0;
      }
    }
    piVar3 = piVar3 + 0xc;
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  pdVar2 = (double *)unnamed_function_2521();
  dVar14 = *pdVar2;
  if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
    dVar14 = NAN;
  }
  param1[0xe] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80209df8:
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar8 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar5 = (longlong *)*piVar3;
        iVar13 = (int)*(char *)((int)plVar5 + 0xb);
        iVar6 = *(int *)((int)plVar5 + 4);
        if (-1 < iVar13) {
          iVar6 = iVar13;
        }
        if (iVar6 == 0x12) {
          plVar9 = *(longlong **)plVar5;
          if (-1 < iVar13) {
            plVar9 = plVar5;
          }
          if ((*plVar9 == 0x7261506c61746f74 && (short)plVar9[2] == 0x746e) &&
              plVar9[1] == 0x756f43656c636974) {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x80209e9c;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x80209e9c:
  uVar4 = 1;
  if (*(char *)((int)pdVar2 + 0x24) == '\x01') {
    dVar14 = *pdVar2;
    if (dVar14 <= 0.0 && 0.0 <= dVar14) {
      dVar14 = 0.0;
    }
  }
  else {
    dVar14 = 0.0;
  }
  param1[0xf] = dVar14;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar6 = piVar3[1] * 0x30;
      puVar7 = (undefined4 *)*piVar3;
      iVar8 = iVar6;
      puVar15 = puVar7;
      do {
        piVar3 = (int *)*puVar15;
        iVar12 = (int)*(char *)((int)piVar3 + 0xb);
        iVar13 = piVar3[1];
        if (-1 < iVar12) {
          iVar13 = iVar12;
        }
        if (iVar13 == 4) {
          piVar10 = (int *)*piVar3;
          if (-1 < iVar12) {
            piVar10 = piVar3;
          }
          if (*piVar10 == 0x74696d65) goto code_r0x80209f60;
        }
        puVar15 = puVar15 + 0xc;
        iVar8 = iVar8 + -0x30;
        uVar4 = 1;
      } while (iVar8 != 0);
    }
  }
code_r0x8020a030:
  *(undefined1 *)(param1 + 0x10) = uVar4;
  return;
}



/* F1894   WASM index 1894  Address 0x8020a03b */

void unnamed_function_1894(double *param1,int param2)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  double *pdVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  longlong *plVar9;
  longlong *plVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dStack_c;
  undefined4 uStack_4;
  
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar3 = *(int **)(param2 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar12 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        plVar10 = (longlong *)*piVar3;
        iVar14 = (int)*(char *)((int)plVar10 + 0xb);
        iVar13 = *(int *)((int)plVar10 + 4);
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 0xc) {
          plVar9 = *(longlong **)plVar10;
          if (-1 < iVar14) {
            plVar9 = plVar10;
          }
          if (*plVar9 == 0x616d696e41205655 && (int)plVar9[1] == 0x6e6f6974) {
            *(undefined4 *)(param1 + 5) = 0;
            param1[4] = 0.0;
            *(undefined1 (*) [16])(param1 + 2) = ZEXT816(0);
            param1[8] = 0.0;
            param1[7] = 1.0;
            param1[6] = 1.0;
            piVar3 = piVar3 + 2;
            goto code_r0x8020a1d4;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  piVar3 = (int *)unnamed_function_2521();
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined4 *)(param1 + 5) = 0;
  param1[8] = 0.0;
  param1[7] = 1.0;
  param1[6] = 1.0;
  if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x8020a1d4:
    piVar5 = *(int **)(param2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        plVar10 = (longlong *)*piVar5;
        iVar14 = (int)*(char *)((int)plVar10 + 0xb);
        iVar13 = *(int *)((int)plVar10 + 4);
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 0x12) {
          plVar9 = *(longlong **)plVar10;
          if (-1 < iVar14) {
            plVar9 = plVar10;
          }
          if ((*plVar9 == 0x6374657274535f6d && (short)plVar9[2] == 0x7365) &&
              plVar9[1] == 0x6c63697472615068) {
            pdVar4 = (double *)(piVar5 + 2);
            goto code_r0x8020a278;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8020a278:
  dVar11 = *pdVar4;
  if (*(char *)((int)pdVar4 + 0x24) != '\x01') {
    dVar11 = NAN;
  }
  if ((ulonglong)((longlong)dVar11 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar11) {
      dVar11 = FLOOR(dVar11);
    }
    else {
      dVar11 = CEIL(dVar11);
    }
    dVar8 = dVar11 * 2.3283064365386963e-10;
    if (0.0 <= dVar8) {
      dVar8 = FLOOR(dVar8);
    }
    else {
      dVar8 = CEIL(dVar8);
    }
    dVar8 = (double)((ulonglong)ABS(dVar11 - dVar8 * 4294967296.0) |
                    ((ulonglong)dVar11 >> 0x20 & 0x80000000) << 0x20);
    dVar11 = dVar8 + 4294967296.0;
    if (0.0 <= dVar8) {
      dVar11 = dVar8;
    }
    dVar11 = (double)(int)dVar11;
  }
  else {
    dVar11 = 0.0;
  }
  *param1 = dVar11;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar5 = *(int **)(param2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        plVar10 = (longlong *)*piVar5;
        iVar14 = (int)*(char *)((int)plVar10 + 0xb);
        iVar13 = *(int *)((int)plVar10 + 4);
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 0xc) {
          plVar9 = *(longlong **)plVar10;
          if (-1 < iVar14) {
            plVar9 = plVar10;
          }
          if (*plVar9 == 0x4368746469575f6d && (int)plVar9[1] == 0x65767275) {
            piVar5 = piVar5 + 2;
            goto code_r0x8020a396;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  piVar5 = (int *)unnamed_function_2521();
code_r0x8020a396:
  unnamed_function_1895(&dStack_c,piVar5);
  *(undefined4 *)(param1 + 2) = uStack_4;
  param1[1] = dStack_c;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar5 = *(int **)(param2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        plVar10 = (longlong *)*piVar5;
        iVar14 = (int)*(char *)((int)plVar10 + 0xb);
        iVar13 = *(int *)((int)plVar10 + 4);
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 0xd) {
          plVar9 = *(longlong **)plVar10;
          if (-1 < iVar14) {
            plVar9 = plVar10;
          }
          if (*plVar9 == 0x7468676965485f6d && *(longlong *)((int)plVar9 + 5) == 0x6576727543746867)
          {
            piVar5 = piVar5 + 2;
            goto code_r0x8020a45b;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  piVar5 = (int *)unnamed_function_2521();
code_r0x8020a45b:
  unnamed_function_1895(&dStack_c,piVar5);
  *(undefined4 *)((int)param1 + 0x1c) = uStack_4;
  *(double *)((int)param1 + 0x14) = dStack_c;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar5 = *(int **)(param2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        plVar10 = (longlong *)*piVar5;
        iVar14 = (int)*(char *)((int)plVar10 + 0xb);
        iVar13 = *(int *)((int)plVar10 + 4);
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 0xf) {
          plVar9 = *(longlong **)plVar10;
          if (-1 < iVar14) {
            plVar9 = plVar10;
          }
          if (*plVar9 == 0x697461746f525f6d && *(longlong *)((int)plVar9 + 7) == 0x65767275436e6f69)
          {
            piVar5 = piVar5 + 2;
            goto code_r0x8020a520;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  piVar5 = (int *)unnamed_function_2521();
code_r0x8020a520:
  unnamed_function_1895(&dStack_c,piVar5);
  *(undefined4 *)(param1 + 5) = uStack_4;
  param1[4] = dStack_c;
  if ((char)piVar3[9] == '\x04') {
    piVar5 = (int *)piVar3[7];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        piVar7 = (int *)*piVar5;
        iVar14 = (int)*(char *)((int)piVar7 + 0xb);
        iVar13 = piVar7[1];
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 6) {
          piVar6 = (int *)*piVar7;
          if (-1 < iVar14) {
            piVar6 = piVar7;
          }
          if (*piVar6 == 0x69542078 && (short)piVar6[1] == 0x656c) {
            pdVar4 = (double *)(piVar5 + 2);
            goto code_r0x8020a5d4;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8020a5d4:
  dVar11 = *pdVar4;
  if (*(char *)((int)pdVar4 + 0x24) != '\x01') {
    dVar11 = NAN;
  }
  if ((char)piVar3[9] == '\x04') {
    piVar5 = (int *)piVar3[7];
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar12 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        piVar7 = (int *)*piVar5;
        iVar14 = (int)*(char *)((int)piVar7 + 0xb);
        iVar13 = piVar7[1];
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 6) {
          piVar6 = (int *)*piVar7;
          if (-1 < iVar14) {
            piVar6 = piVar7;
          }
          if (*piVar6 == 0x69542079 && (short)piVar6[1] == 0x656c) {
            pdVar4 = (double *)(piVar5 + 2);
            goto code_r0x8020a68a;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8020a68a:
  dVar8 = *pdVar4;
  if (*(char *)((int)pdVar4 + 0x24) != '\x01') {
    dVar8 = NAN;
  }
  dVar2 = 1.0;
  if (0.0 < dVar11) {
    if (dVar11 < INFINITY || INFINITY < dVar11) {
      if (0.0 <= dVar11) {
        dVar11 = FLOOR(dVar11);
      }
      else {
        dVar11 = CEIL(dVar11);
      }
      dVar1 = dVar11 * 2.3283064365386963e-10;
      if (0.0 <= dVar1) {
        dVar1 = FLOOR(dVar1);
      }
      else {
        dVar1 = CEIL(dVar1);
      }
      dVar11 = (double)(int)(dVar11 + dVar1 * -4294967296.0);
    }
    else {
      dVar11 = 0.0;
    }
  }
  else {
    dVar11 = 1.0;
  }
  param1[6] = dVar11;
  if (0.0 < dVar8) {
    if (INFINITY <= dVar8 && dVar8 <= INFINITY) {
      dVar2 = 0.0;
    }
    else {
      if (0.0 <= dVar8) {
        dVar8 = FLOOR(dVar8);
      }
      else {
        dVar8 = CEIL(dVar8);
      }
      dVar11 = dVar8 * 2.3283064365386963e-10;
      if (0.0 <= dVar11) {
        dVar11 = FLOOR(dVar11);
      }
      else {
        dVar11 = CEIL(dVar11);
      }
      dVar2 = (double)(int)(dVar8 + dVar11 * -4294967296.0);
    }
  }
  param1[7] = dVar2;
  if ((char)piVar3[9] == '\x04') {
    piVar3 = (int *)piVar3[7];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar12 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        piVar5 = (int *)*piVar3;
        iVar14 = (int)*(char *)((int)piVar5 + 0xb);
        iVar13 = piVar5[1];
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 6) {
          piVar7 = (int *)*piVar5;
          if (-1 < iVar14) {
            piVar7 = piVar5;
          }
          if (*piVar7 == 0x6c637963 && (short)piVar7[1] == 0x7365) {
            pdVar4 = (double *)(piVar3 + 2);
            goto code_r0x8020a824;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8020a824:
  if (*(char *)((int)pdVar4 + 0x24) == '\x01') {
    dVar11 = *pdVar4;
    if (dVar11 <= 0.0 && 0.0 <= dVar11) {
      dVar11 = 0.0;
    }
  }
  else {
    dVar11 = 0.0;
  }
  param1[8] = dVar11;
  return;
}



/* F1895   WASM index 1895  Address 0x8020a86a */

void unnamed_function_1895(int *param1,double *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  int iVar17;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  cVar1 = *(char *)((int)param2 + 0x24);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x01') {
    if (*param2 <= 0.0 && 0.0 <= *param2) {
      return;
    }
  }
  else if (cVar1 == '\x02') {
    iVar5 = *(int *)((int)param2 + 0x14);
    if (iVar5 == 0) {
      return;
    }
    iVar9 = *(int *)(iVar5 + 4);
    if (-1 < *(char *)(iVar5 + 0xb)) {
      iVar9 = (int)*(char *)(iVar5 + 0xb);
    }
    if (iVar9 == 0) {
      return;
    }
  }
  else if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
    piVar4 = *(int **)((int)param2 + 0x1c);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x1786ec;
    }
    if (piVar4[1] != 0) {
      iVar5 = piVar4[1] * 0x30;
      piVar4 = (int *)*piVar4;
      do {
        piVar11 = (int *)*piVar4;
        iVar10 = (int)*(char *)((int)piVar11 + 0xb);
        iVar9 = piVar11[1];
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        if (iVar9 == 7) {
          piVar7 = (int *)*piVar11;
          if (-1 < iVar10) {
            piVar7 = piVar11;
          }
          if (*piVar7 == 0x75435f6d && *(int *)((int)piVar7 + 3) == 0x65767275) {
            piVar4 = piVar4 + 2;
            goto code_r0x8020a975;
          }
        }
        piVar4 = piVar4 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  piVar4 = (int *)unnamed_function_2521();
code_r0x8020a975:
  iVar5 = unnamed_function_2524(piVar4);
  if (*(char *)(iVar5 + 0x24) == '\x05') {
    uVar8 = 0;
    do {
      piVar4 = *(int **)(iVar5 + 0x20);
      if (piVar4 == (int *)0x0) {
        return;
      }
      if ((uint)piVar4[1] <= uVar8) {
        return;
      }
      iVar9 = *piVar4 + uVar8 * 0x28;
      if (*(char *)(iVar9 + 0x24) == '\x04') {
        piVar4 = *(int **)(iVar9 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] != 0) {
          iVar10 = piVar4[1] * 0x30;
          puVar12 = (undefined4 *)*piVar4;
          do {
            piVar4 = (int *)*puVar12;
            iVar16 = (int)*(char *)((int)piVar4 + 0xb);
            iVar17 = piVar4[1];
            if (-1 < iVar16) {
              iVar17 = iVar16;
            }
            if (iVar17 == 4) {
              piVar11 = (int *)*piVar4;
              if (-1 < iVar16) {
                piVar11 = piVar4;
              }
              if (*piVar11 == 0x656d6974) {
                uStack_38 = *(undefined8 *)(puVar12 + 2);
                if (*(char *)(puVar12 + 0xb) != '\x01') {
                  uStack_38 = 0x7ff8000000000000;
                }
                goto code_r0x8020aa8a;
              }
            }
            puVar12 = puVar12 + 0xc;
            iVar10 = iVar10 + -0x30;
          } while (iVar10 != 0);
        }
      }
      puVar6 = (undefined8 *)unnamed_function_2521();
      uStack_38 = *puVar6;
      if (*(char *)((int)puVar6 + 0x24) != '\x01') {
        uStack_38 = 0x7ff8000000000000;
      }
      if (*(char *)(iVar9 + 0x24) == '\x04') {
code_r0x8020aa8a:
        piVar4 = *(int **)(iVar9 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] != 0) {
          iVar10 = piVar4[1] * 0x30;
          piVar4 = (int *)*piVar4;
          do {
            piVar11 = (int *)*piVar4;
            iVar16 = (int)*(char *)((int)piVar11 + 0xb);
            iVar17 = piVar11[1];
            if (-1 < iVar16) {
              iVar17 = iVar16;
            }
            if (iVar17 == 5) {
              piVar7 = (int *)*piVar11;
              if (-1 < iVar16) {
                piVar7 = piVar11;
              }
              if (*piVar7 == 0x756c6176 && (char)piVar7[1] == 'e') {
                uStack_30 = *(undefined8 *)(piVar4 + 2);
                if ((char)piVar4[0xb] != '\x01') {
                  uStack_30 = 0x7ff8000000000000;
                }
                goto code_r0x8020ab59;
              }
            }
            piVar4 = piVar4 + 0xc;
            iVar10 = iVar10 + -0x30;
          } while (iVar10 != 0);
        }
      }
      puVar6 = (undefined8 *)unnamed_function_2521();
      uStack_30 = *puVar6;
      if (*(char *)((int)puVar6 + 0x24) != '\x01') {
        uStack_30 = 0x7ff8000000000000;
      }
      if (*(char *)(iVar9 + 0x24) == '\x04') {
code_r0x8020ab59:
        piVar4 = *(int **)(iVar9 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] != 0) {
          iVar10 = piVar4[1] * 0x30;
          piVar4 = (int *)*piVar4;
          do {
            piVar11 = (int *)*piVar4;
            iVar16 = (int)*(char *)((int)piVar11 + 0xb);
            iVar17 = piVar11[1];
            if (-1 < iVar16) {
              iVar17 = iVar16;
            }
            if (iVar17 == 7) {
              piVar7 = (int *)*piVar11;
              if (-1 < iVar16) {
                piVar7 = piVar11;
              }
              if (*piVar7 == 0x6c536e69 && *(int *)((int)piVar7 + 3) == 0x65706f6c) {
                uStack_28 = *(undefined8 *)(piVar4 + 2);
                if ((char)piVar4[0xb] != '\x01') {
                  uStack_28 = 0x7ff8000000000000;
                }
                goto code_r0x8020ac2b;
              }
            }
            piVar4 = piVar4 + 0xc;
            iVar10 = iVar10 + -0x30;
          } while (iVar10 != 0);
        }
      }
      puVar6 = (undefined8 *)unnamed_function_2521();
      uStack_28 = *puVar6;
      if (*(char *)((int)puVar6 + 0x24) != '\x01') {
        uStack_28 = 0x7ff8000000000000;
      }
      if (*(char *)(iVar9 + 0x24) == '\x04') {
code_r0x8020ac2b:
        piVar4 = *(int **)(iVar9 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] != 0) {
          iVar9 = piVar4[1] * 0x30;
          puVar12 = (undefined4 *)*piVar4;
          do {
            plVar13 = (longlong *)*puVar12;
            iVar17 = (int)*(char *)((int)plVar13 + 0xb);
            iVar10 = *(int *)((int)plVar13 + 4);
            if (-1 < iVar17) {
              iVar10 = iVar17;
            }
            if (iVar10 == 8) {
              plVar14 = *(longlong **)plVar13;
              if (-1 < iVar17) {
                plVar14 = plVar13;
              }
              if (*plVar14 == 0x65706f6c5374756f) {
                puVar6 = (undefined8 *)(puVar12 + 2);
                goto code_r0x8020acac;
              }
            }
            puVar12 = puVar12 + 0xc;
            iVar9 = iVar9 + -0x30;
          } while (iVar9 != 0);
        }
      }
      puVar6 = (undefined8 *)unnamed_function_2521();
code_r0x8020acac:
      uStack_20 = *puVar6;
      if (*(char *)((int)puVar6 + 0x24) != '\x01') {
        uStack_20 = 0x7ff8000000000000;
      }
      pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x20);
      puStack_c = &uStack_38;
      ppauStack_10 = &pauStack_14;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_1120(&ppauStack_10);
        pauVar15 = pauStack_14;
      }
      else {
        auVar3._8_8_ = uStack_20;
        auVar3._0_8_ = uStack_28;
        pauStack_14[1] = auVar3;
        auVar2._8_8_ = uStack_30;
        auVar2._0_8_ = uStack_38;
        *pauStack_14 = auVar2;
        pauVar15 = pauStack_14 + 2;
      }
      param1[1] = (int)pauVar15 - *param1 >> 5;
      uVar8 = uVar8 + 1;
    } while (*(char *)(iVar5 + 0x24) == '\x05');
  }
  return;
}



/* F1896   WASM index 1896  Address 0x8020ad60 */

void unnamed_function_1896(undefined4 param1)

{
  unnamed_function_154(0x1e1d54);
  return;
}



/* F1897   WASM index 1897  Address 0x8020ad6c */

void unnamed_function_1897(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  char cVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint param7;
  int *piVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a4;
  ulonglong uStack_9c;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_5c;
  ulonglong uStack_54;
  int iStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  char *pcStack_34;
  int *piStack_30;
  undefined4 ***pppuStack_2c;
  int *piStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  iVar5 = CONCAT22(*(char *)((int)param2 + 0xb) >> 7,(short)*(char *)((int)param2 + 0xb));
  piVar9 = (int *)(iVar5 + 1);
  if (piVar9 < (int *)0x7fffffef) {
    if (piVar9 < (int *)0xb) {
      uStack_24._0_4_ = CONCAT13((char)piVar9,(undefined3)uStack_24);
      ppppuVar4 = &pppuStack_2c;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm(((uint)piVar9 & 0x7ffffff0) + 0x10);
      uStack_24 = CONCAT44(uStack_24._4_4_,((uint)piVar9 & 0x7ffffff0) + 0x80000010);
      pppuStack_2c = ppppuVar4;
      piStack_28 = piVar9;
    }
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,param2,ppppuVar4);
    }
    *(undefined2 *)((int)ppppuVar4 + iVar5) = 0x23;
    cVar1 = *(char *)((int)param3 + 0xb);
    puVar7 = *(undefined8 **)param3;
    if (-1 < cVar1) {
      puVar7 = param3;
    }
    param7 = *(uint *)((int)param3 + 4);
    if (-1 < cVar1) {
      param7 = CONCAT22(cVar1 >> 7,(short)cVar1);
    }
    iVar5 = ((uint)uStack_24 & 0x7fffffff) - 1;
    uVar12 = (undefined1)iVar5;
    uVar13 = (undefined1)((uint)iVar5 >> 8);
    uVar14 = (undefined2)((uint)iVar5 >> 0x10);
    piVar9 = (int *)(int)uStack_24._3_1_;
    if (-1 < (int)piVar9) {
      uVar12 = 10;
      uVar13 = 0;
      uVar14 = 0;
    }
    piVar10 = piStack_28;
    if (-1 < (int)piVar9) {
      piVar10 = piVar9;
    }
    if ((uint)(CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - (int)piVar10) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppuStack_2c,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),
                 (int)piVar10 + (param7 - CONCAT22(uVar14,CONCAT11(uVar13,uVar12))),piVar10,piVar10,
                 0,param7,puVar7);
    }
    else if (param7 != 0) {
      ppppuVar4 = (undefined4 ****)pppuStack_2c;
      if (-1 < (int)piVar9) {
        ppppuVar4 = &pppuStack_2c;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar7,(int)piVar10 + (int)ppppuVar4);
      }
      piVar10 = (int *)(param7 + (int)piVar10);
      piVar9 = piVar10;
      if (-1 < uStack_24._3_1_) {
        uStack_24 = CONCAT44(uStack_24._4_4_,CONCAT13((char)piVar10,(undefined3)uStack_24)) &
                    0xffffffff7fffffff;
        piVar9 = piStack_28;
      }
      piStack_28 = piVar9;
      *(undefined1 *)((int)piVar10 + (int)ppppuVar4) = 0;
    }
    iStack_10 = (uint)uStack_24;
    uStack_18 = CONCAT44(piStack_28,pppuStack_2c);
    iVar5 = unnamed_function_169(0x1e1d40,&uStack_18);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)export::_Znwm(0x3c);
      *puVar6 = 0x1797a0;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined1 (*) [16])(puVar6 + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar6 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT216(0);
      *(undefined4 **)((int)param1 + 4) = puVar6;
      *(undefined4 **)param1 = puVar6 + 3;
      uStack_8 = CONCAT44(uStack_8._4_4_,0x1e1d40);
      unnamed_function_1614(&pppuStack_2c,&uStack_8,&uStack_18,&uStack_18,param1);
      pppuStack_2c = *(undefined4 ****)param1;
      piStack_28 = *(int **)((int)param1 + 4);
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_24,(undefined4)uStack_18,uStack_18._4_4_);
      }
      else {
        iStack_1c = iStack_10;
        uStack_24 = uStack_18;
      }
      unnamed_function_2470(&pcStack_34,param2,0);
      iVar5 = *(int *)((int)param1 + 4);
      uStack_7c = *param1;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_74,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        iStack_6c = *(int *)(param3 + 1);
        uStack_74 = *param3;
      }
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_60 = *(int *)(param2 + 1);
        uStack_68 = *param2;
      }
      uStack_5c = CONCAT44(piStack_28,pppuStack_2c);
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_54,(uint)uStack_24,uStack_24._4_4_);
      }
      else {
        iStack_4c = iStack_1c;
        uStack_54 = uStack_24;
      }
      iStack_3c = 0x179c58;
      uStack_40 = 0x70b;
      puVar7 = (undefined8 *)export::_Znwm(0x34);
      *puVar7 = uStack_7c;
      uStack_7c = 0;
      if (iStack_6c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7 + 1,(undefined4)uStack_74,uStack_74._4_4_);
      }
      else {
        *(int *)(puVar7 + 2) = iStack_6c;
        puVar7[1] = uStack_74;
      }
      if (iStack_60 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar7 + 0x14),(undefined4)uStack_68,uStack_68._4_4_);
      }
      else {
        *(int *)((int)puVar7 + 0x1c) = iStack_60;
        *(undefined8 *)((int)puVar7 + 0x14) = uStack_68;
      }
      pcVar15 = pcStack_34;
      iVar5 = iStack_4c;
      uVar3 = uStack_54;
      uStack_54 = 0;
      puVar7[5] = uVar3;
      iStack_4c = 0;
      *(int *)(puVar7 + 6) = iVar5;
      puVar7[4] = uStack_5c;
      uStack_5c = 0;
      puStack_48 = puVar7;
      if (*pcStack_34 == '\x01') {
        if (pcStack_34[1] == '\0') {
          (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_34 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_34 + 0x1c) == *(int *)(pcStack_34 + 0x20)) {
          uVar8 = unnamed_function_180(pcStack_34 + 0x18,&puStack_48);
          uVar12 = (undefined1)uVar8;
          uVar13 = (undefined1)((uint)uVar8 >> 8);
          uVar14 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar2 = (undefined8 *)(*(int *)(pcStack_34 + 0x18) + *(int *)(pcStack_34 + 0x1c) * 0x10);
          *puVar2 = CONCAT44(uStack_44,puVar7);
          *(uint *)(puVar2 + 1) = uStack_40;
          *(int *)((int)puVar2 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar2 = puVar2 + 2;
          uVar12 = SUB41(puVar2,0);
          uVar13 = (undefined1)((uint)puVar2 >> 8);
          uVar14 = (undefined2)((uint)puVar2 >> 0x10);
        }
        *(int *)(pcVar15 + 0x1c) =
             CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - *(int *)(pcVar15 + 0x18) >> 4;
      }
      uStack_a4._0_4_ = (undefined4 ****)pppuStack_2c;
      uStack_a4._4_4_ = piStack_28;
      if (piStack_28 != (int *)0x0) {
        piStack_28[1] = piStack_28[1] + 1;
      }
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_9c,(uint)uStack_24,uStack_24._4_4_);
      }
      else {
        iStack_94 = iStack_1c;
        uStack_9c = uStack_24;
      }
      ppppuVar4 = (undefined4 ****)uStack_a4;
      iStack_84 = 0x179bec;
      uStack_88 = 0x70c;
      puVar6 = (undefined4 *)export::_Znwm(0x14);
      iVar5 = iStack_94;
      uVar3 = uStack_9c;
      uStack_9c = 0;
      *(ulonglong *)(puVar6 + 2) = uVar3;
      iStack_94 = 0;
      puVar6[4] = iVar5;
      *puVar6 = ppppuVar4;
      puVar6[1] = uStack_a4._4_4_;
      uStack_a4 = 0;
      puStack_90 = puVar6;
      if (*pcStack_34 == '\x01') {
        if (pcStack_34[1] == '\x01') {
          uVar11 = puVar6[2];
          uVar8 = *(undefined4 *)(pcStack_34 + 0xc);
          uVar12 = (undefined1)uVar8;
          uVar13 = (undefined1)((uint)uVar8 >> 8);
          uVar14 = (undefined2)((uint)uVar8 >> 0x10);
          pcVar15 = pcStack_34 + 0xc;
          if (-1 < pcStack_34[0x17]) {
            uVar12 = SUB41(pcVar15,0);
            uVar13 = (undefined1)((uint)pcVar15 >> 8);
            uVar14 = (undefined2)((uint)pcVar15 >> 0x10);
          }
          uStack_ac = CONCAT22(uVar14,CONCAT11(uVar13,uVar12));
          uVar12 = (undefined1)uVar11;
          uVar13 = (undefined1)((uint)uVar11 >> 8);
          uVar14 = (undefined2)((uint)uVar11 >> 0x10);
          puVar16 = puVar6 + 2;
          if (-1 < *(char *)((int)puVar6 + 0x13)) {
            uVar12 = SUB41(puVar16,0);
            uVar13 = (undefined1)((uint)puVar16 >> 8);
            uVar14 = (undefined2)((uint)puVar16 >> 0x10);
          }
          uStack_b0 = CONCAT22(uVar14,CONCAT11(uVar13,uVar12));
          unnamed_function_7048(2,0x13666b,&uStack_b0);
          uStack_b8 = 0;
          uStack_8 = 0;
          unnamed_function_258(puVar6,&uStack_b8);
        }
      }
      else {
        if (*(int *)(pcStack_34 + 0x28) == *(int *)(pcStack_34 + 0x2c)) {
          uVar8 = unnamed_function_180(pcStack_34 + 0x24,&puStack_90);
          uVar12 = (undefined1)uVar8;
          uVar13 = (undefined1)((uint)uVar8 >> 8);
          uVar14 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_34 + 0x24) + *(int *)(pcStack_34 + 0x28) * 0x10);
          *puVar7 = CONCAT44(uStack_8c,puVar6);
          *(undefined4 *)(puVar7 + 1) = uStack_88;
          *(int *)((int)puVar7 + 0xc) = iStack_84;
          if (*(int *)(iStack_84 + 4) != 0) {
            uStack_88 = 0;
            iStack_84 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
          uVar12 = SUB41(puVar7,0);
          uVar13 = (undefined1)((uint)puVar7 >> 8);
          uVar14 = (undefined2)((uint)puVar7 >> 0x10);
        }
        *(int *)(pcStack_34 + 0x28) =
             CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - *(int *)(pcStack_34 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_84 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(puStack_90);
      }
      if (iStack_94 < 0) {
        unnamed_function_14769((undefined4)uStack_9c);
      }
      piVar9 = uStack_a4._4_4_;
      if ((uStack_a4._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_a4._4_4_[1], uStack_a4._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a4._4_4_ + 8) * 4))(uStack_a4._4_4_);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
      }
      if (iStack_4c < 0) {
        unnamed_function_14769((undefined4)uStack_54);
      }
      piVar9 = uStack_5c._4_4_;
      if ((uStack_5c._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_5c._4_4_[1], uStack_5c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_5c._4_4_ + 8) * 4))(uStack_5c._4_4_);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      if (iStack_6c < 0) {
        unnamed_function_14769((undefined4)uStack_74);
      }
      piVar9 = uStack_7c._4_4_;
      if ((uStack_7c._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if ((piStack_30 != (int *)0x0) &&
         (iVar5 = piStack_30[1], piStack_30[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar5 = piStack_30[2];
        if ((iVar5 == 0) || (piStack_30[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
        }
      }
      if (iStack_1c < 0) {
        unnamed_function_14769((uint)uStack_24);
      }
      piVar9 = piStack_28;
      if ((piStack_28 != (int *)0x0) &&
         (iVar5 = piStack_28[1], piStack_28[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    else {
      *(undefined4 *)param1 = *(undefined4 *)(iVar5 + 0x14);
      iVar5 = *(int *)(iVar5 + 0x18);
      *(int *)((int)param1 + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1898   WASM index 1898  Address 0x8020b735 */

void unnamed_function_1898(int *param1,int *param2)

{
  byte bVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  undefined4 uVar14;
  byte bVar15;
  int iVar16;
  undefined4 *param2_00;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined4 *puStack_bc;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  char *pcStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  char *pcStack_7c;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  puVar8 = (undefined4 *)*param1;
  iVar9 = *param2;
  if (iVar9 == 0) {
    uStack_d0 = 0;
    uStack_60 = 0;
    unnamed_function_258(puVar8,&uStack_d0);
  }
  else {
    puVar7 = (undefined8 *)(puVar8 + 2);
    iVar4 = unnamed_function_172(iVar9 + 0x20,puVar7);
    if (iVar4 == 0) {
      iVar4 = *param2;
      if (*(char *)((int)puVar8 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,puVar8[2],puVar8[3]);
      }
      else {
        uStack_10 = puVar8[4];
        uStack_18 = *puVar7;
      }
      iVar9 = 0;
      iVar16 = (int)uStack_10._3_1_;
      iVar5 = uStack_18._4_4_;
      if (-1 < iVar16) {
        iVar5 = iVar16;
      }
      if (iVar5 != 0) {
        pbVar10 = (byte *)uStack_18;
        if (-1 < iVar16) {
          pbVar10 = (byte *)&uStack_18;
        }
        do {
          bVar1 = *pbVar10;
          bVar15 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar15 = bVar1;
          }
          *pbVar10 = bVar15;
          pbVar10 = pbVar10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,uStack_10);
      uStack_60 = uStack_18;
      uStack_18 = 0;
      uStack_10 = 0;
      iVar5 = unnamed_function_172(iVar4 + 0x20,&uStack_60);
      if (iVar5 != 0) {
        iVar9 = *(int *)(iVar4 + 0x14) + *(int *)(iVar5 + 0x14) * 0x18 + 0xc;
      }
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769((int)uStack_60);
      }
      if (uStack_10 < 0) {
        unnamed_function_14769((byte *)uStack_18);
      }
      if (iVar9 == 0) {
        puStack_bc = (undefined4 *)puVar8[5];
        if (-1 < *(char *)((int)puVar8 + 0x1f)) {
          puStack_bc = puVar8 + 5;
        }
        puStack_c0 = (undefined8 *)puVar8[2];
        if (-1 < *(char *)((int)puVar8 + 0x13)) {
          puStack_c0 = puVar7;
        }
        unnamed_function_7048(2,0x1367d3,&puStack_c0);
        uStack_c8 = 0;
        uStack_60 = 0;
        unnamed_function_258(puVar8,&uStack_c8);
        return;
      }
    }
    else {
      iVar9 = *(int *)(iVar9 + 0x14) + *(int *)(iVar4 + 0x14) * 0x18 + 0xc;
    }
    iVar9 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),*(double *)(iVar9 + 4));
    if (iVar9 == 0) {
      uStack_b0 = 0;
      uStack_60 = 0;
      unnamed_function_258(puVar8,&uStack_b0);
    }
    else {
      param2_00 = (undefined4 *)(*param2 + 0xc);
      unnamed_function_2465(&uStack_60,param2_00,iVar9);
      if ((int)uStack_60 != 0) {
        if (*(char *)((int)uStack_60 + 0x24) == '\x04') {
          piVar6 = *(int **)((int)uStack_60 + 0x1c);
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x1786ec;
          }
          if (piVar6[1] != 0) {
            iVar4 = piVar6[1] * 0x30;
            piVar6 = (int *)*piVar6;
            do {
              plVar12 = (longlong *)*piVar6;
              iVar16 = (int)*(char *)((int)plVar12 + 0xb);
              iVar5 = *(int *)((int)plVar12 + 4);
              if (-1 < iVar16) {
                iVar5 = iVar16;
              }
              if (iVar5 == 0xb) {
                plVar11 = *(longlong **)plVar12;
                if (-1 < iVar16) {
                  plVar11 = plVar12;
                }
                if (*plVar11 == 0x6e6f706d6f435f6d &&
                    *(longlong *)((int)plVar11 + 3) == 0x746e656e6f706d6f) {
                  piVar6 = piVar6 + 2;
                  goto code_r0x8020ba18;
                }
              }
              piVar6 = piVar6 + 0xc;
              iVar4 = iVar4 + -0x30;
            } while (iVar4 != 0);
          }
        }
        piVar6 = (int *)unnamed_function_2521();
code_r0x8020ba18:
        iVar4 = unnamed_function_2524(piVar6);
        if (*(char *)(iVar4 + 0x24) == '\x05') {
          uVar13 = 0;
code_r0x8020ba2b:
          piVar6 = *(int **)(iVar4 + 0x20);
          if ((piVar6 != (int *)0x0) && (uVar13 < (uint)piVar6[1])) {
            uVar14 = *param2_00;
            iVar5 = *piVar6 + uVar13 * 0x28;
            if (*(char *)(iVar5 + 0x24) == '\x04') {
              piVar6 = *(int **)(iVar5 + 0x1c);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)0x1786ec;
              }
              if (piVar6[1] != 0) {
                iVar5 = piVar6[1] * 0x30;
                piVar6 = (int *)*piVar6;
                do {
                  piVar18 = (int *)*piVar6;
                  iVar21 = (int)*(char *)((int)piVar18 + 0xb);
                  iVar16 = piVar18[1];
                  if (-1 < iVar21) {
                    iVar16 = iVar21;
                  }
                  if (iVar16 == 6) {
                    piVar19 = (int *)*piVar18;
                    if (-1 < iVar21) {
                      piVar19 = piVar18;
                    }
                    if (*piVar19 == 0x6f636573 && (short)piVar19[1] == 0x646e) {
                      piVar6 = piVar6 + 2;
                      goto code_r0x8020bafa;
                    }
                  }
                  piVar6 = piVar6 + 0xc;
                  iVar5 = iVar5 + -0x30;
                } while (iVar5 != 0);
              }
            }
            piVar6 = (int *)unnamed_function_2521();
code_r0x8020bafa:
            if ((char)piVar6[9] == '\x03') {
              uVar17 = (undefined4)*(undefined8 *)(piVar6 + 3);
              uVar22 = (undefined4)((ulonglong)*(undefined8 *)(piVar6 + 3) >> 0x20);
            }
            else {
              if ((char)piVar6[9] == '\x04') {
                piVar6 = (int *)piVar6[7];
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0x1786ec;
                }
                if (piVar6[1] != 0) {
                  iVar5 = piVar6[1] * 0x30;
                  piVar6 = (int *)*piVar6;
                  do {
                    piVar18 = (int *)*piVar6;
                    iVar21 = (int)*(char *)((int)piVar18 + 0xb);
                    iVar16 = piVar18[1];
                    if (-1 < iVar21) {
                      iVar16 = iVar21;
                    }
                    if (iVar16 == 6) {
                      piVar19 = (int *)*piVar18;
                      if (-1 < iVar21) {
                        piVar19 = piVar18;
                      }
                      if (*piVar19 == 0x68746170 && (short)piVar19[1] == 0x6449) {
                        piVar6 = piVar6 + 2;
                        goto code_r0x8020bb9d;
                      }
                    }
                    piVar6 = piVar6 + 0xc;
                    iVar5 = iVar5 + -0x30;
                  } while (iVar5 != 0);
                }
              }
              piVar6 = (int *)unnamed_function_2521();
code_r0x8020bb9d:
              uVar17 = (undefined4)*(undefined8 *)piVar6;
              uVar22 = (undefined4)((ulonglong)*(undefined8 *)piVar6 >> 0x20);
              if ((char)piVar6[9] != '\x01') {
                uVar17 = 0;
                uVar22 = 0;
              }
            }
            iVar5 = unnamed_function_1653(uVar14,(double)CONCAT44(uVar22,uVar17));
            if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 0x72)) {
              unnamed_function_2465(&uStack_20,param2_00,iVar5);
              if (((int)uStack_20 != 0) && (*(char *)((int)uStack_20 + 0x24) == '\x04')) {
                piVar6 = *(int **)((int)uStack_20 + 0x1c);
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0x1786ec;
                }
                if (piVar6[1] != 0) {
                  iVar16 = piVar6[1] * 0x30;
                  piVar6 = (int *)*piVar6;
                  piVar18 = piVar6;
                  iVar5 = iVar16;
                  do {
                    plVar12 = (longlong *)*piVar18;
                    iVar20 = (int)*(char *)((int)plVar12 + 0xb);
                    iVar21 = *(int *)((int)plVar12 + 4);
                    if (-1 < iVar20) {
                      iVar21 = iVar20;
                    }
                    if (iVar21 == 9) {
                      plVar11 = *(longlong **)plVar12;
                      if (-1 < iVar20) {
                        plVar11 = plVar12;
                      }
                      if (*plVar11 == 0x656c636974726170 && (char)plVar11[1] == 's')
                      goto code_r0x8020bc7b;
                    }
                    piVar18 = piVar18 + 0xc;
                    iVar5 = iVar5 + -0x30;
                  } while (iVar5 != 0);
                }
              }
              goto code_r0x8020bcc7;
            }
            goto code_r0x8020bd1b;
          }
        }
      }
code_r0x8020bd2e:
      uStack_20 = 0;
code_r0x8020bd39:
      piVar6 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if ((int)uStack_20 == 0) {
        piVar6 = (int *)export::_Znwm(0x18);
        piVar6[5] = 0;
        *piVar6 = 0x179c14;
        *(undefined1 (*) [16])(piVar6 + 1) = ZEXT816(0);
        piVar6[1] = piVar6[1] + 1;
        piVar18 = piVar6 + 3;
        uStack_90 = CONCAT44(piVar6,piVar18);
        piStack_68 = piVar18;
        piStack_64 = piVar6;
        unnamed_function_1938(&pcStack_28,param2,iVar9,0.0,0.0,0.0,&uStack_90,0);
        uVar14 = *puVar8;
        iVar9 = puVar8[1];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        piVar6[1] = piVar6[1] + 1;
        iStack_2c = 0x179c48;
        uStack_30 = 0x70e;
        puStack_38 = (undefined4 *)export::_Znwm(0x10);
        pcVar3 = pcStack_28;
        puStack_38[3] = piVar6;
        puStack_38[2] = piVar18;
        puStack_38[1] = iVar9;
        *puStack_38 = uVar14;
        if (*pcStack_28 == '\x01') {
          if (pcStack_28[1] == '\0') {
            unnamed_function_1939(&puStack_38,piVar6);
          }
        }
        else {
          if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_38);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
            *puVar7 = CONCAT44(uStack_34,puStack_38);
            *(undefined4 *)(puVar7 + 1) = uStack_30;
            *(int *)((int)puVar7 + 0xc) = iStack_2c;
            if (*(int *)(iStack_2c + 4) != 0) {
              uStack_30 = 0;
              iStack_2c = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcVar3 + 0x14) = (int)puVar7 - *(int *)(pcVar3 + 0x10) >> 4;
        }
        uStack_60._0_4_ = puVar8[8];
        uStack_60._4_4_ = (int *)puVar8[9];
        if (uStack_60._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
        }
        if (*(char *)((int)puVar8 + 0x33) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,puVar8[10],puVar8[0xb]);
        }
        else {
          iStack_50 = puVar8[0xc];
          uStack_58 = *(undefined8 *)(puVar8 + 10);
        }
        iVar9 = (int)uStack_60._4_4_;
        uVar14 = (int)uStack_60;
        iVar5 = 0x179bec;
        iStack_3c = 0x179bec;
        uStack_40 = 0x70c;
        puVar8 = (undefined4 *)export::_Znwm(0x14);
        iVar4 = iStack_50;
        uVar2 = uStack_58;
        uStack_58 = 0;
        *(undefined8 *)(puVar8 + 2) = uVar2;
        iStack_50 = 0;
        puVar8[4] = iVar4;
        puVar8[1] = iVar9;
        *puVar8 = uVar14;
        uStack_60 = 0;
        puStack_48 = puVar8;
        if (*pcStack_28 == '\x01') {
          if (pcStack_28[1] == '\x01') {
            pcStack_9c = *(char **)(pcStack_28 + 4);
            if (-1 < pcStack_28[0xf]) {
              pcStack_9c = pcStack_28 + 4;
            }
            puStack_a0 = (undefined4 *)puVar8[2];
            if (-1 < *(char *)((int)puVar8 + 0x13)) {
              puStack_a0 = puVar8 + 2;
            }
            unnamed_function_7048(2,0x13666b,&puStack_a0);
            uStack_a8 = 0;
            uStack_8 = 0;
            unnamed_function_258(puVar8,&uStack_a8);
          }
        }
        else {
          if (*(int *)(pcStack_28 + 0x20) == *(int *)(pcStack_28 + 0x24)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x1c,&puStack_48);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_28 + 0x1c) + *(int *)(pcStack_28 + 0x20) * 0x10);
            *(undefined4 *)((int)puVar7 + 0xc) = 0x179bec;
            *puVar7 = CONCAT44(uStack_44,puVar8);
            *(undefined4 *)(puVar7 + 1) = 0x70c;
            iStack_3c = 0x1743cc;
            uStack_40 = 0;
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_28 + 0x20) = (int)puVar7 - *(int *)(pcStack_28 + 0x1c) >> 4;
          iVar5 = iStack_3c;
        }
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_48);
        }
        if (iStack_50 < 0) {
          unnamed_function_14769((undefined4)uStack_58);
        }
        piVar18 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
          iVar9 = piVar18[2];
          if ((iVar9 == 0) || (piVar18[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar9 = piStack_24[2];
          if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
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
      }
      else {
        unnamed_function_1899(&pcStack_28,param2,(int)uStack_20,1);
        uVar14 = *puVar8;
        iVar9 = puVar8[1];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        iStack_2c = 0x179bfc;
        uStack_30 = 0x70d;
        puStack_38 = (undefined4 *)export::_Znwm(8);
        puStack_38[1] = iVar9;
        *puStack_38 = uVar14;
        if (*pcStack_28 == '\x01') {
          if (pcStack_28[1] == '\0') {
            iVar9 = *(int *)(pcStack_28 + 8);
            uStack_70 = *(undefined8 *)(pcStack_28 + 4);
            if (iVar9 != 0) {
              *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
            }
            uStack_60 = uStack_70;
            unnamed_function_258(puStack_38,&uStack_70);
          }
        }
        else {
          if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&puStack_38);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
            *puVar7 = CONCAT44(uStack_34,puStack_38);
            *(undefined4 *)(puVar7 + 1) = uStack_30;
            *(int *)((int)puVar7 + 0xc) = iStack_2c;
            if (*(int *)(iStack_2c + 4) != 0) {
              uStack_30 = 0;
              iStack_2c = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_28 + 0x1c) = (int)puVar7 - *(int *)(pcStack_28 + 0x18) >> 4;
        }
        uStack_60._0_4_ = puVar8[8];
        uStack_60._4_4_ = (int *)puVar8[9];
        if (uStack_60._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
        }
        if (*(char *)((int)puVar8 + 0x33) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,puVar8[10],puVar8[0xb]);
        }
        else {
          iStack_50 = puVar8[0xc];
          uStack_58 = *(undefined8 *)(puVar8 + 10);
        }
        iVar9 = (int)uStack_60._4_4_;
        uVar14 = (int)uStack_60;
        iVar5 = 0x179bec;
        iStack_3c = 0x179bec;
        uStack_40 = 0x70c;
        puVar8 = (undefined4 *)export::_Znwm(0x14);
        iVar4 = iStack_50;
        uVar2 = uStack_58;
        uStack_58 = 0;
        *(undefined8 *)(puVar8 + 2) = uVar2;
        iStack_50 = 0;
        puVar8[4] = iVar4;
        puVar8[1] = iVar9;
        *puVar8 = uVar14;
        uStack_60 = 0;
        puStack_48 = puVar8;
        if (*pcStack_28 == '\x01') {
          if (pcStack_28[1] == '\x01') {
            pcStack_7c = *(char **)(pcStack_28 + 0xc);
            if (-1 < pcStack_28[0x17]) {
              pcStack_7c = pcStack_28 + 0xc;
            }
            puStack_80 = (undefined4 *)puVar8[2];
            if (-1 < *(char *)((int)puVar8 + 0x13)) {
              puStack_80 = puVar8 + 2;
            }
            unnamed_function_7048(2,0x13666b,&puStack_80);
            uStack_88 = 0;
            uStack_8 = 0;
            unnamed_function_258(puVar8,&uStack_88);
          }
        }
        else {
          if (*(int *)(pcStack_28 + 0x28) == *(int *)(pcStack_28 + 0x2c)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x24,&puStack_48);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_28 + 0x24) + *(int *)(pcStack_28 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar7 + 0xc) = 0x179bec;
            *puVar7 = CONCAT44(uStack_44,puVar8);
            *(undefined4 *)(puVar7 + 1) = 0x70c;
            iStack_3c = 0x1743cc;
            uStack_40 = 0;
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_28 + 0x28) = (int)puVar7 - *(int *)(pcStack_28 + 0x24) >> 4;
          iVar5 = iStack_3c;
        }
        if (*(uint *)(iVar5 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_48);
        }
        if (iStack_50 < 0) {
          unnamed_function_14769((undefined4)uStack_58);
        }
        piVar6 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar9 = piStack_24[2];
          if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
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
    }
  }
  return;
code_r0x8020bc7b:
  do {
    plVar12 = (longlong *)*piVar6;
    iVar21 = (int)*(char *)((int)plVar12 + 0xb);
    iVar5 = *(int *)((int)plVar12 + 4);
    if (-1 < iVar21) {
      iVar5 = iVar21;
    }
    if (iVar5 == 8) {
      plVar11 = *(longlong **)plVar12;
      if (-1 < iVar21) {
        plVar11 = plVar12;
      }
      if (*plVar11 == 0x72656d695478616d) goto code_r0x8020bd39;
    }
    piVar6 = piVar6 + 0xc;
    iVar16 = iVar16 + -0x30;
  } while (iVar16 != 0);
code_r0x8020bcc7:
  piVar6 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x8020bd1b:
  uVar13 = uVar13 + 1;
  if (*(char *)(iVar4 + 0x24) != '\x05') goto code_r0x8020bd2e;
  goto code_r0x8020ba2b;
}



/* F1899   WASM index 1899  Address 0x8020c6b3 */

void unnamed_function_1899(undefined4 *param1,undefined4 param2,int param3,int param4)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [4];
  undefined8 uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  ulonglong *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  double *pdVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  longlong *plVar31;
  longlong *plVar32;
  int *piVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined8 uVar41;
  double dVar42;
  double dVar43;
  int iVar44;
  undefined8 uStack_168;
  char *apcStack_160 [2];
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  longlong lStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  uint uStack_c0;
  undefined1 auStack_b8 [16];
  undefined2 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_6c;
  int *piStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  double dStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined2 uStack_16;
  uint uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar30 = 0;
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar13 = *(int **)(param3 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar14 = piVar13[1] * 0x30;
      piVar13 = (int *)*piVar13;
      do {
        plVar31 = (longlong *)*piVar13;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 9) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x656c636974726170 && (char)plVar32[1] == 's') {
            piVar13 = piVar13 + 2;
            goto code_r0x8020c769;
          }
        }
        piVar13 = piVar13 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  piVar13 = (int *)unnamed_function_2521();
code_r0x8020c769:
  iVar14 = unnamed_function_2524(piVar13);
  if (*(char *)(iVar14 + 0x24) == '\x05') {
    if (*(int *)(iVar14 + 0x20) == 0) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(uint *)(*(int *)(iVar14 + 0x20) + 4);
    }
  }
  else {
    uVar25 = 0;
  }
  piVar13 = (int *)export::_Znwm(0x18);
  piVar13[5] = 0;
  *piVar13 = 0x17992c;
  *(undefined1 (*) [16])(piVar13 + 1) = ZEXT816(0);
  if (uVar25 != 0) {
    if (0x1fffffff < uVar25) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar39 = uVar25 << 3;
    iVar40 = export::_Znwm(iVar39);
    piVar13[5] = uVar25;
    piVar13[3] = iVar40;
    if (iVar39 != 0) {
      memory_fill(0,iVar39,0,iVar40);
    }
    piVar13[4] = iVar39 >> 3;
  }
  uVar12 = 0x3fd0000000000000;
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar39 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      iVar40 = iVar39;
      piVar15 = piVar21;
      do {
        plVar31 = (longlong *)*piVar15;
        iVar36 = (int)*(char *)((int)plVar31 + 0xb);
        iVar44 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar36) {
          iVar44 = iVar36;
        }
        if (iVar44 == 10) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar36) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x6d69546c69617254 && (short)plVar32[1] == 0x7365) goto code_r0x8020c896;
        }
        piVar15 = piVar15 + 0xc;
        iVar40 = iVar40 + -0x30;
      } while (iVar40 != 0);
    }
  }
  goto code_r0x8020c92c;
code_r0x8020c896:
  do {
    plVar31 = (longlong *)*piVar21;
    iVar44 = (int)*(char *)((int)plVar31 + 0xb);
    iVar40 = *(int *)((int)plVar31 + 4);
    if (-1 < iVar44) {
      iVar40 = iVar44;
    }
    if (iVar40 == 10) {
      plVar32 = *(longlong **)plVar31;
      if (-1 < iVar44) {
        plVar32 = plVar31;
      }
      if (*plVar32 == 0x6d69546c69617254 && (short)plVar32[1] == 0x7365) {
        piVar21 = piVar21 + 2;
        goto code_r0x8020c912;
      }
    }
    piVar21 = piVar21 + 0xc;
    iVar39 = iVar39 + -0x30;
  } while (iVar39 != 0);
  piVar21 = (int *)unnamed_function_2521();
code_r0x8020c912:
  uVar12 = *(undefined8 *)piVar21;
  if ((char)piVar21[9] != '\x01') {
    uVar12 = 0x7ff8000000000000;
  }
code_r0x8020c92c:
  auVar11 = (undefined1  [4])(piVar13 + 3);
  iStack_5c = 0;
  uStack_64 = 0;
  if (uVar25 != 0) {
    do {
      piStack_68 = (int *)export::_Znwm(0x34);
      *piStack_68 = 0x17439c;
      *(undefined1 (*) [16])(piStack_68 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_68 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_68 + 9) = ZEXT816(0);
      piStack_6c = piStack_68 + 3;
      uVar27 = 0;
      uVar28 = 0;
      iVar40 = 0;
      iVar39 = **(int **)(iVar14 + 0x20) + uVar30 * 0x28;
      if (*(char *)(iVar39 + 0x24) == '\x04') {
        piVar21 = *(int **)(iVar39 + 0x1c);
        if (piVar21 == (int *)0x0) {
          piVar21 = (int *)0x1786ec;
        }
        if (piVar21[1] != 0) {
          iVar44 = piVar21[1] * 0x30;
          piVar21 = (int *)*piVar21;
          do {
            plVar31 = (longlong *)*piVar21;
            iVar34 = (int)*(char *)((int)plVar31 + 0xb);
            iVar36 = *(int *)((int)plVar31 + 4);
            if (-1 < iVar34) {
              iVar36 = iVar34;
            }
            if (iVar36 == 10) {
              plVar32 = *(longlong **)plVar31;
              if (-1 < iVar34) {
                plVar32 = plVar31;
              }
              if (*plVar32 == 0x654b747069726373 && (short)plVar32[1] == 0x7379) {
                piVar21 = piVar21 + 2;
                goto code_r0x8020ca89;
              }
            }
            piVar21 = piVar21 + 0xc;
            iVar44 = iVar44 + -0x30;
          } while (iVar44 != 0);
        }
      }
      piVar21 = (int *)unnamed_function_2521();
code_r0x8020ca89:
      iVar44 = unnamed_function_2524(piVar21);
      if (*(char *)(iVar44 + 0x24) == '\x05') {
        uVar9 = 0;
        do {
          piVar21 = *(int **)(iVar44 + 0x20);
          if ((piVar21 == (int *)0x0) || ((uint)piVar21[1] <= uVar27)) break;
          iVar36 = uVar27 * 0x28;
          if (*(char *)(iVar36 + *piVar21 + 0x24) == '\x04') {
            piVar15 = *(int **)(iVar36 + *piVar21 + 0x1c);
            piVar21 = piVar15;
            if (piVar15 == (int *)0x0) {
              piVar21 = (int *)0x1786ec;
            }
            if (piVar21[1] != 0) {
              iVar34 = piVar21[1] * 0x30;
              puVar20 = (undefined4 *)*piVar21;
              do {
                piVar21 = (int *)*puVar20;
                iVar37 = (int)*(char *)((int)piVar21 + 0xb);
                iVar38 = piVar21[1];
                if (-1 < iVar37) {
                  iVar38 = iVar37;
                }
                if (iVar38 == 4) {
                  piVar33 = (int *)*piVar21;
                  if (-1 < iVar37) {
                    piVar33 = piVar21;
                  }
                  if (*piVar33 == 0x656d6974) {
                    uVar41 = *(undefined8 *)(puVar20 + 2);
                    if (*(char *)(puVar20 + 0xb) != '\x01') {
                      uVar41 = 0x7ff8000000000000;
                    }
                    puStack_38 = (undefined4 *)uVar41;
                    uStack_34 = (undefined4)((ulonglong)uVar41 >> 0x20);
                    goto code_r0x8020cbaa;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar34 = iVar34 + -0x30;
              } while (iVar34 != 0);
            }
          }
          puVar23 = (undefined8 *)unnamed_function_2521();
          uVar41 = *puVar23;
          if (*(char *)((int)puVar23 + 0x24) != '\x01') {
            uVar41 = 0x7ff8000000000000;
          }
          puStack_38 = (undefined4 *)uVar41;
          uStack_34 = (undefined4)((ulonglong)uVar41 >> 0x20);
          iVar34 = **(int **)(iVar44 + 0x20) + iVar36;
          if (*(char *)(iVar34 + 0x24) == '\x04') {
            piVar15 = *(int **)(iVar34 + 0x1c);
code_r0x8020cbaa:
            if (piVar15 == (int *)0x0) {
              piVar15 = (int *)0x1786ec;
            }
            if (piVar15[1] != 0) {
              iVar34 = piVar15[1] * 0x30;
              piVar15 = (int *)*piVar15;
              do {
                plVar31 = (longlong *)*piVar15;
                iVar37 = (int)*(char *)((int)plVar31 + 0xb);
                iVar38 = *(int *)((int)plVar31 + 4);
                if (-1 < iVar37) {
                  iVar38 = iVar37;
                }
                if (iVar38 == 9) {
                  plVar32 = *(longlong **)plVar31;
                  if (-1 < iVar37) {
                    plVar32 = plVar31;
                  }
                  if (*plVar32 == 0x74616c736e617274 && (char)plVar32[1] == 'e') {
                    piVar15 = piVar15 + 2;
                    goto code_r0x8020cc36;
                  }
                }
                piVar15 = piVar15 + 0xc;
                iVar34 = iVar34 + -0x30;
              } while (iVar34 != 0);
            }
          }
          piVar15 = (int *)unnamed_function_2521();
code_r0x8020cc36:
          unnamed_function_1890(&uStack_30,piVar15,param4);
          iVar36 = **(int **)(iVar44 + 0x20) + iVar36;
          if (*(char *)(iVar36 + 0x24) == '\x04') {
            piVar21 = *(int **)(iVar36 + 0x1c);
            if (piVar21 == (int *)0x0) {
              piVar21 = (int *)0x1786ec;
            }
            if (piVar21[1] != 0) {
              iVar36 = piVar21[1] * 0x30;
              piVar21 = (int *)*piVar21;
              do {
                piVar15 = (int *)*piVar21;
                iVar38 = (int)*(char *)((int)piVar15 + 0xb);
                iVar34 = piVar15[1];
                if (-1 < iVar38) {
                  iVar34 = iVar38;
                }
                if (iVar34 == 7) {
                  piVar33 = (int *)*piVar15;
                  if (-1 < iVar38) {
                    piVar33 = piVar15;
                  }
                  if (*piVar33 == 0x546e6567 && *(int *)((int)piVar33 + 3) == 0x65707954) {
                    pdVar22 = (double *)(piVar21 + 2);
                    goto code_r0x8020cce7;
                  }
                }
                piVar21 = piVar21 + 0xc;
                iVar36 = iVar36 + -0x30;
              } while (iVar36 != 0);
            }
          }
          pdVar22 = (double *)unnamed_function_2521();
code_r0x8020cce7:
          dVar43 = *pdVar22;
          if (*(char *)((int)pdVar22 + 0x24) != '\x01') {
            dVar43 = NAN;
          }
          if ((ulonglong)((longlong)dVar43 << 1) < 0xffe0000000000000) {
            if (0.0 <= dVar43) {
              dVar43 = FLOOR(dVar43);
            }
            else {
              dVar43 = CEIL(dVar43);
            }
            dVar42 = dVar43 * 2.3283064365386963e-10;
            if (0.0 <= dVar42) {
              dVar42 = FLOOR(dVar42);
            }
            else {
              dVar42 = CEIL(dVar42);
            }
            dVar42 = (double)((ulonglong)ABS(dVar43 - dVar42 * 4294967296.0) |
                             (ulonglong)dVar43 & 0x8000000000000000);
            dVar43 = dVar42 + 4294967296.0;
            if (0.0 <= dVar42) {
              dVar43 = dVar42;
            }
            dVar43 = (double)(int)dVar43;
          }
          else {
            dVar43 = 0.0;
          }
          uStack_18 = SUB81(dVar43,0);
          uStack_17 = (undefined1)((ulonglong)dVar43 >> 8);
          uStack_16 = (undefined2)((ulonglong)dVar43 >> 0x10);
          uStack_14 = (uint)((ulonglong)dVar43 >> 0x20);
          if (uVar9 == uVar28) {
            uVar28 = uVar9 + 1;
            if (0x6666666 < uVar28) goto code_r0x8020ed9d;
            uVar35 = uVar9 << 1;
            if (uVar9 << 1 <= uVar28) {
              uVar35 = uVar28;
            }
            uVar10 = 0x6666666;
            if (uVar9 < 0x3333333) {
              uVar10 = uVar35;
            }
            if (uVar10 == 0) {
              iVar36 = 0;
            }
            else {
              if (0x6666666 < uVar10) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar36 = export::_Znwm(uVar10 * 0x28);
            }
            iVar34 = uVar9 * 0x28;
            pauVar26 = (undefined1 (*) [16])(iVar36 + iVar34);
            *(ulonglong *)pauVar26[2] =
                 CONCAT44(uStack_14,CONCAT22(uStack_16,CONCAT11(uStack_17,uStack_18)));
            auVar5._8_4_ = uStack_20;
            auVar5._0_8_ = dStack_28;
            auVar5._12_4_ = uStack_1c;
            pauVar26[1] = auVar5;
            auVar3._4_4_ = uStack_34;
            auVar3._0_4_ = puStack_38;
            auVar3._8_4_ = uStack_30;
            auVar3._12_4_ = puStack_2c;
            *pauVar26 = auVar3;
            if (iVar34 != 0) {
              memory_copy(0,0,iVar34,iVar40,iVar36);
            }
            if (iVar40 != 0) {
              unnamed_function_14769(iVar40);
            }
          }
          else {
            pauVar26 = (undefined1 (*) [16])(iVar40 + uVar28 * 0x28);
            *(double *)pauVar26[2] = dVar43;
            auVar4._8_4_ = uStack_20;
            auVar4._0_8_ = dStack_28;
            auVar4._12_4_ = uStack_1c;
            pauVar26[1] = auVar4;
            auVar2._4_4_ = uStack_34;
            auVar2._0_4_ = puStack_38;
            auVar2._8_4_ = uStack_30;
            auVar2._12_4_ = puStack_2c;
            *pauVar26 = auVar2;
            uVar10 = uVar9;
            iVar36 = iVar40;
          }
          uVar27 = uVar27 + 1;
          uVar28 = ((int)pauVar26 + (0x28 - iVar36)) / 0x28;
          uVar9 = uVar10;
          iVar40 = iVar36;
        } while (*(char *)(iVar44 + 0x24) == '\x05');
      }
      if (*(char *)(iVar39 + 0x24) == '\x04') {
        piVar21 = *(int **)(iVar39 + 0x1c);
        if (piVar21 == (int *)0x0) {
          piVar21 = (int *)0x1786ec;
        }
        if (piVar21[1] != 0) {
          iVar39 = piVar21[1] * 0x30;
          piVar21 = (int *)*piVar21;
          do {
            plVar31 = (longlong *)*piVar21;
            iVar36 = (int)*(char *)((int)plVar31 + 0xb);
            iVar44 = *(int *)((int)plVar31 + 4);
            if (-1 < iVar36) {
              iVar44 = iVar36;
            }
            if (iVar44 == 0xe) {
              plVar32 = *(longlong **)plVar31;
              if (-1 < iVar36) {
                plVar32 = plVar31;
              }
              if (*plVar32 == 0x656c636974726170 &&
                  *(longlong *)((int)plVar32 + 6) == 0x626166657250656c) {
                piVar21 = piVar21 + 2;
                goto code_r0x8020cf02;
              }
            }
            piVar21 = piVar21 + 0xc;
            iVar39 = iVar39 + -0x30;
          } while (iVar39 != 0);
        }
      }
      piVar21 = (int *)unnamed_function_2521();
code_r0x8020cf02:
      piVar15 = (int *)export::_Znwm(0x3c);
      *piVar15 = 0x179948;
      piVar15[1] = 0;
      piVar15[2] = 0;
      *(undefined1 (*) [16])(piVar15 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 0xb) = ZEXT816(0);
      piVar33 = piVar15 + 3;
      piStack_58 = piVar33;
      piStack_54 = piVar15;
      if ((char)piVar21[9] == '\x03') {
        unnamed_function_2483(&piStack_40,param2,piVar21 + 2);
      }
      else {
        puStack_2c = (uint *)0x0;
        dStack_28 = SUB168(ZEXT816(0),4);
        uStack_20 = 0;
        piStack_3c = (int *)export::_Znwm(0x68);
        *piStack_3c = 0x1792e4;
        piStack_3c[1] = 0;
        piStack_3c[2] = 0;
        piStack_40 = piStack_3c + 4;
        memory_fill(0,0x58,0,piStack_40);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_17 = 0;
        uStack_16 = 0;
        uStack_14 = uStack_14 & 0xffffff00;
        uStack_30 = 0;
        puStack_38 = (undefined4 *)0x0;
        uStack_34 = 0;
        auStack_108._8_4_ = uStack_20;
        auStack_108._0_8_ = dStack_28;
        auStack_108._12_4_ = 0;
        auStack_118._12_4_ = puStack_2c;
        auStack_118._0_12_ = ZEXT812(0);
        lStack_f8 = (ulonglong)uStack_14 << 0x20;
        unnamed_function_1796(&piStack_40,auStack_118);
      }
      piVar15[1] = piVar15[1] + 1;
      puStack_2c = (uint *)0x179b04;
      uStack_30 = 0x70f;
      puStack_38 = (undefined4 *)export::_Znwm(0xc);
      piVar21 = piStack_40;
      *(char *)(puStack_38 + 2) = (char)param4;
      puStack_38[1] = piVar15;
      *puStack_38 = piVar33;
      if ((char)*piStack_40 == '\x01') {
        if (*(char *)((int)piStack_40 + 1) == '\0') {
          unnamed_function_1900(&puStack_38,piStack_40 + 2);
        }
      }
      else {
        if (piStack_40[0x10] == piStack_40[0x11]) {
          puVar23 = (undefined8 *)unnamed_function_180(piStack_40 + 0xf,&puStack_38);
        }
        else {
          puVar23 = (undefined8 *)(piStack_40[0xf] + piStack_40[0x10] * 0x10);
          *puVar23 = CONCAT44(uStack_34,puStack_38);
          *(uint *)(puVar23 + 1) = uStack_30;
          *(uint **)((int)puVar23 + 0xc) = puStack_2c;
          if (puStack_2c[1] != 0) {
            uStack_30 = 0;
            puStack_2c = (uint *)0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        piVar21[0x10] = (int)puVar23 - piVar21[0xf] >> 4;
      }
      piVar15[1] = piVar15[1] + 1;
      iStack_44 = 0x179b14;
      iStack_48 = 0x710;
      puVar20 = (undefined4 *)export::_Znwm(8);
      piVar21 = piStack_40;
      puVar20[1] = piVar15;
      *puVar20 = piVar33;
      uStack_50 = CONCAT44(uStack_50._4_4_,puVar20);
      if ((char)*piStack_40 == '\x01') {
        iVar39 = 0x179b14;
        if (*(char *)((int)piStack_40 + 1) == '\x01') {
          if (*(char *)((int)piStack_40 + 0x3b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,piStack_40[0xc],piStack_40[0xd]);
          }
          else {
            iStack_8 = piStack_40[0xe];
            uStack_10 = *(undefined8 *)(piStack_40 + 0xc);
          }
          unnamed_function_275(puVar20,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (piStack_40[0x13] == piStack_40[0x14]) {
          puVar16 = (ulonglong *)unnamed_function_180(piStack_40 + 0x12,&uStack_50);
        }
        else {
          puVar16 = (ulonglong *)(piStack_40[0x12] + piStack_40[0x13] * 0x10);
          *(undefined4 *)((int)puVar16 + 0xc) = 0x179b14;
          *puVar16 = uStack_50;
          *(undefined4 *)(puVar16 + 1) = 0x710;
          iStack_44 = 0x1743cc;
          iStack_48 = 0;
          puVar16 = puVar16 + 2;
        }
        piVar21[0x13] = (int)puVar16 - piVar21[0x12] >> 4;
        iVar39 = iStack_44;
      }
      if (*(uint *)(iVar39 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar39 + 4) * 4))((char *)uStack_50);
      }
      if (puStack_2c[1] != 0) {
        (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
      }
      piVar21 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar39 = piStack_3c[1], piStack_3c[1] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar39 = piVar21[2];
        if ((iVar39 == 0) || (piVar21[2] = iVar39 + -1, iVar39 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      if (uVar28 == 0) {
        uVar17 = 0;
      }
      else {
        if (0x6666666 < uVar28) {
code_r0x8020ed9d:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar39 = uVar28 * 0x28;
        uVar17 = export::_Znwm(iVar39);
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar40,uVar17);
        }
      }
      puStack_2c = (uint *)0x179b7c;
      uStack_30 = 0x711;
      puStack_38 = (undefined4 *)export::_Znwm(0x18);
      *(undefined8 *)(puStack_38 + 4) = uVar12;
      puStack_38[2] = uVar28;
      puStack_38[1] = uVar28;
      *puStack_38 = uVar17;
      puVar18 = (undefined4 *)export::_Znwm(0x3c);
      puVar8 = puStack_2c;
      uVar27 = uStack_30;
      uVar17 = uStack_34;
      *(undefined1 (*) [16])(puVar18 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar18 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar18 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar18 + 1) = 1;
      *puVar18 = 0x179b2c;
      puVar24 = puVar18 + 3;
      uStack_50 = CONCAT44(puVar18,puVar24);
      puVar20 = puStack_38;
      if (*puStack_2c != 0) {
        puVar20 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
      }
      iStack_134 = 0x179b40;
      uStack_138 = 0x71d;
      puVar19 = (undefined4 *)export::_Znwm(0x18);
      piVar21 = piStack_58;
      puVar19[3] = uVar17;
      puVar19[2] = puVar20;
      puVar19[1] = puVar18;
      *puVar19 = puVar24;
      puVar19[5] = puVar8;
      puVar19[4] = uVar27;
      uVar28 = puVar8[1];
      puStack_140 = puVar19;
      if ((char)*piStack_58 == '\x01') {
        if (*(char *)((int)piStack_58 + 1) == '\0') {
          (**(code **)((ulonglong)uVar27 * 4))(&uStack_130,puVar19 + 2,piStack_58 + 1);
          uStack_158 = uStack_130;
          unnamed_function_258(puVar19,&uStack_158);
        }
      }
      else {
        if (piStack_58[7] == piStack_58[8]) {
          puVar23 = (undefined8 *)unnamed_function_180(piStack_58 + 6,&puStack_140);
        }
        else {
          puVar23 = (undefined8 *)(piStack_58[6] + piStack_58[7] * 0x10);
          *puVar23 = CONCAT44(uStack_13c,puVar19);
          *(undefined4 *)(puVar23 + 1) = uStack_138;
          *(int *)((int)puVar23 + 0xc) = iStack_134;
          if (*(int *)(iStack_134 + 4) != 0) {
            uStack_138 = 0;
            iStack_134 = 0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        piVar21[7] = (int)puVar23 - piVar21[6] >> 4;
      }
      if (*(uint *)(iStack_134 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(puStack_140);
      }
      puVar29 = (uint *)0x1743cc;
      if (uVar28 == 0) {
        puVar29 = puVar8;
      }
      if (puVar29[1] != 0) {
        (**(code **)((ulonglong)puVar29[1] * 4))(puVar20);
      }
      puVar18[1] = puVar18[1] + 1;
      iVar39 = 0x179b50;
      iStack_144 = 0x179b50;
      uStack_148 = 0x71e;
      puVar20 = (undefined4 *)export::_Znwm(8);
      piVar21 = piStack_58;
      puVar20[1] = puVar18;
      *puVar20 = puVar24;
      puStack_150 = puVar20;
      if ((char)*piStack_58 == '\x01') {
        if (*(char *)((int)piStack_58 + 1) == '\x01') {
          if (*(char *)((int)piStack_58 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_130,piStack_58[3],piStack_58[4]);
          }
          else {
            uStack_128 = CONCAT44(uStack_128._4_4_,piStack_58[5]);
            uStack_130 = *(undefined8 *)(piStack_58 + 3);
          }
          unnamed_function_275(puVar20,&uStack_130);
          if (uStack_128._3_1_ < '\0') {
            unnamed_function_14769((char *)uStack_130);
          }
        }
      }
      else {
        if (piStack_58[10] == piStack_58[0xb]) {
          puVar23 = (undefined8 *)unnamed_function_180(piStack_58 + 9,&puStack_150);
        }
        else {
          puVar23 = (undefined8 *)(piStack_58[9] + piStack_58[10] * 0x10);
          *(undefined4 *)((int)puVar23 + 0xc) = 0x179b50;
          *puVar23 = CONCAT44(uStack_14c,puVar20);
          *(undefined4 *)(puVar23 + 1) = 0x71e;
          iStack_144 = 0x1743cc;
          uStack_148 = 0;
          puVar23 = puVar23 + 2;
        }
        piVar21[10] = (int)puVar23 - piVar21[9] >> 4;
        iVar39 = iStack_144;
      }
      if (*(uint *)(iVar39 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar39 + 4) * 4))(puStack_150);
      }
      if (puStack_2c[1] != 0) {
        (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
      }
      piVar21 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar39 = piStack_54[1], piStack_54[1] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar39 = piVar21[2];
        if ((iVar39 == 0) || (piVar21[2] = iVar39 + -1, iVar39 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      if (iVar40 != 0) {
        unnamed_function_14769(iVar40);
      }
      piVar15 = piStack_68;
      piVar21 = piStack_6c;
      piVar13[1] = piVar13[1] + 1;
      if (piStack_68 != (int *)0x0) {
        piStack_68[1] = piStack_68[1] + 1;
      }
      iStack_74 = 0x179b8c;
      uStack_78 = 0x712;
      puStack_80 = (undefined4 *)export::_Znwm(0x14);
      puStack_80[4] = piVar15;
      puStack_80[3] = piVar21;
      puStack_80[2] = uVar30;
      puStack_80[1] = piVar13;
      *puStack_80 = auVar11;
      pcVar7 = (char *)uStack_50;
      if (*(char *)uStack_50 == '\x01') {
        if (((char *)uStack_50)[1] == '\0') {
          puVar20 = (undefined4 *)(*(int *)auVar11 + uVar30 * 8);
          uVar17 = *(undefined4 *)((char *)uStack_50 + 4);
          iVar40 = *(int *)((char *)uStack_50 + 8);
          if (iVar40 != 0) {
            *(int *)(iVar40 + 4) = *(int *)(iVar40 + 4) + 1;
          }
          puVar18 = puStack_80 + 3;
          *puVar20 = uVar17;
          piVar21 = (int *)puVar20[1];
          puVar20[1] = iVar40;
          if ((piVar21 != (int *)0x0) &&
             (iVar40 = piVar21[1], piVar21[1] = iVar40 + -1, iVar40 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
            iVar40 = piVar21[2];
            if ((iVar40 == 0) || (piVar21[2] = iVar40 + -1, iVar40 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          unnamed_function_192(puVar18);
        }
      }
      else {
        if (*(int *)((char *)uStack_50 + 0x1c) == *(int *)((char *)uStack_50 + 0x20)) {
          puVar23 = (undefined8 *)unnamed_function_180((char *)uStack_50 + 0x18,&puStack_80);
        }
        else {
          puVar23 = (undefined8 *)
                    (*(int *)((char *)uStack_50 + 0x18) + *(int *)((char *)uStack_50 + 0x1c) * 0x10)
          ;
          *puVar23 = CONCAT44(uStack_7c,puStack_80);
          *(undefined4 *)(puVar23 + 1) = uStack_78;
          *(int *)((int)puVar23 + 0xc) = iStack_74;
          if (*(int *)(iStack_74 + 4) != 0) {
            uStack_78 = 0;
            iStack_74 = 0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar7 + 0x1c) = (int)puVar23 - *(int *)(pcVar7 + 0x18) >> 4;
      }
      piVar15 = piStack_68;
      piVar21 = piStack_6c;
      if (piStack_68 != (int *)0x0) {
        piStack_68[1] = piStack_68[1] + 1;
      }
      iStack_84 = 0x179b9c;
      uStack_88 = 0x713;
      puVar20 = (undefined4 *)export::_Znwm(8);
      puVar20[1] = piVar15;
      *puVar20 = piVar21;
      pcVar7 = (char *)uStack_50;
      puStack_90 = puVar20;
      if (*(char *)uStack_50 == '\x01') {
        if (((char *)uStack_50)[1] == '\x01') {
          if (((char *)uStack_50)[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&puStack_38,*(undefined4 *)((char *)uStack_50 + 0xc),
                       *(undefined4 *)((char *)uStack_50 + 0x10));
          }
          else {
            uStack_30 = *(uint *)((char *)uStack_50 + 0x14);
            puStack_38 = (undefined4 *)*(undefined8 *)((char *)uStack_50 + 0xc);
            uStack_34 = (undefined4)((ulonglong)*(undefined8 *)((char *)uStack_50 + 0xc) >> 0x20);
          }
          unnamed_function_193(puVar20,&puStack_38);
          if ((int)uStack_30 < 0) {
            unnamed_function_14769(puStack_38);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_50 + 0x28) == *(int *)((char *)uStack_50 + 0x2c)) {
          puVar23 = (undefined8 *)unnamed_function_180((char *)uStack_50 + 0x24,&puStack_90);
        }
        else {
          puVar23 = (undefined8 *)
                    (*(int *)((char *)uStack_50 + 0x24) + *(int *)((char *)uStack_50 + 0x28) * 0x10)
          ;
          *puVar23 = CONCAT44(uStack_8c,puVar20);
          *(undefined4 *)(puVar23 + 1) = uStack_88;
          *(int *)((int)puVar23 + 0xc) = iStack_84;
          if (*(int *)(iStack_84 + 4) != 0) {
            uStack_88 = 0;
            iStack_84 = 0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar7 + 0x28) = (int)puVar23 - *(int *)(pcVar7 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_84 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(puStack_90);
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
      }
      piVar21 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar40 = piVar21[2];
        if ((iVar40 == 0) || (piVar21[2] = iVar40 + -1, iVar40 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      if (uStack_64._4_4_ == iStack_5c) {
        puVar20 = (undefined4 *)unnamed_function_711(&uStack_64,&piStack_6c);
      }
      else {
        puVar20 = (undefined4 *)((int)uStack_64 + uStack_64._4_4_ * 8);
        *puVar20 = piStack_6c;
        puVar20[1] = piStack_68;
        if (piStack_68 != (int *)0x0) {
          piStack_68[1] = piStack_68[1] + 1;
        }
        puVar20 = puVar20 + 2;
      }
      piVar21 = piStack_68;
      uStack_64 = CONCAT44((int)puVar20 - (int)uStack_64 >> 3,(int)uStack_64);
      if ((piStack_68 != (int *)0x0) &&
         (iVar40 = piStack_68[1], piStack_68[1] = iVar40 + -1, iVar40 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(piStack_68);
        iVar40 = piVar21[2];
        if ((iVar40 == 0) || (piVar21[2] = iVar40 + -1, iVar40 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 != uVar25);
  }
  if (param4 == 0) {
    puVar20 = (undefined4 *)export::_Znwm(0x3c);
    *(undefined1 (*) [16])(puVar20 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar20 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar20 + 3) = ZEXT816(0);
    *puVar20 = 0x179720;
    *(undefined8 *)(puVar20 + 1) = 0;
    puStack_38 = (undefined4 *)0x0;
    uStack_34 = 0;
    uStack_10 = CONCAT44(puVar20,puVar20 + 3);
    uStack_120 = 0;
    unnamed_function_258(&uStack_10,&uStack_120);
  }
  else {
    if (*(char *)(param3 + 0x24) == '\x04') {
      piVar21 = *(int **)(param3 + 0x1c);
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x1786ec;
      }
      if (piVar21[1] != 0) {
        iVar14 = piVar21[1] * 0x30;
        piVar21 = (int *)*piVar21;
        do {
          plVar31 = (longlong *)*piVar21;
          iVar39 = (int)*(char *)((int)plVar31 + 0xb);
          iVar40 = *(int *)((int)plVar31 + 4);
          if (-1 < iVar39) {
            iVar40 = iVar39;
          }
          if (iVar40 == 9) {
            plVar32 = *(longlong **)plVar31;
            if (-1 < iVar39) {
              plVar32 = plVar31;
            }
            if (*plVar32 == 0x63656a624f66696e && (char)plVar32[1] == 't') {
              piVar21 = piVar21 + 2;
              goto code_r0x8020dc25;
            }
          }
          piVar21 = piVar21 + 0xc;
          iVar14 = iVar14 + -0x30;
        } while (iVar14 != 0);
      }
    }
    piVar21 = (int *)unnamed_function_2521();
code_r0x8020dc25:
    if (((char)piVar21[9] == '\x03') && (*(double *)(piVar21 + 3) != 0.0)) {
      puVar20 = (undefined4 *)export::_Znwm(0x3c);
      *puVar20 = 0x179720;
      *(undefined8 *)(puVar20 + 1) = 0;
      *(undefined1 (*) [16])(puVar20 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar20 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar20 + 0xb) = ZEXT816(0);
      puVar18 = puVar20 + 3;
      uStack_10 = CONCAT44(puVar20,puVar18);
      unnamed_function_2483(&uStack_130,param2,piVar21 + 2);
      puVar20[1] = puVar20[1] + 1;
      iStack_134 = 0x179754;
      uStack_138 = 0x6c6;
      puStack_140 = (undefined4 *)export::_Znwm(8);
      puStack_140[1] = puVar20;
      *puStack_140 = puVar18;
      pcVar7 = (char *)uStack_130;
      if (*(char *)uStack_130 == '\x01') {
        if (((char *)uStack_130)[1] == '\0') {
          unnamed_function_1857(&puStack_140,(char *)uStack_130 + 8);
        }
      }
      else {
        if (*(int *)((char *)uStack_130 + 0x40) == *(int *)((char *)uStack_130 + 0x44)) {
          puVar23 = (undefined8 *)unnamed_function_180((char *)uStack_130 + 0x3c,&puStack_140);
        }
        else {
          puVar23 = (undefined8 *)
                    (*(int *)((char *)uStack_130 + 0x3c) +
                    *(int *)((char *)uStack_130 + 0x40) * 0x10);
          *(undefined4 *)((int)puVar23 + 0xc) = 0x179754;
          *puVar23 = CONCAT44(uStack_13c,puStack_140);
          *(undefined4 *)(puVar23 + 1) = 0x6c6;
          iStack_134 = 0x1743cc;
          uStack_138 = 0;
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar7 + 0x40) = (int)puVar23 - *(int *)(pcVar7 + 0x3c) >> 4;
      }
      puVar20[1] = puVar20[1] + 1;
      iVar14 = 0x179764;
      iStack_144 = 0x179764;
      uStack_148 = 0x6c7;
      puVar24 = (undefined4 *)export::_Znwm(8);
      puVar24[1] = puVar20;
      *puVar24 = puVar18;
      pcVar7 = (char *)uStack_130;
      puStack_150 = puVar24;
      if (*(char *)uStack_130 == '\x01') {
        if (((char *)uStack_130)[1] == '\x01') {
          apcStack_160[0] = *(char **)((char *)uStack_130 + 0x30);
          if (-1 < ((char *)uStack_130)[0x3b]) {
            apcStack_160[0] = (char *)uStack_130 + 0x30;
          }
          unnamed_function_7048(2,0x136a58,apcStack_160);
          uStack_168 = 0;
          uStack_128 = 0;
          unnamed_function_258(puVar24,&uStack_168);
        }
      }
      else {
        if (*(int *)((char *)uStack_130 + 0x4c) == *(int *)((char *)uStack_130 + 0x50)) {
          puVar23 = (undefined8 *)unnamed_function_180((char *)uStack_130 + 0x48,&puStack_150);
        }
        else {
          puVar23 = (undefined8 *)
                    (*(int *)((char *)uStack_130 + 0x48) +
                    *(int *)((char *)uStack_130 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar23 + 0xc) = 0x179764;
          *puVar23 = CONCAT44(uStack_14c,puVar24);
          *(undefined4 *)(puVar23 + 1) = 0x6c7;
          iStack_144 = 0x1743cc;
          uStack_148 = 0;
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar7 + 0x4c) = (int)puVar23 - *(int *)(pcVar7 + 0x48) >> 4;
        iVar14 = iStack_144;
      }
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_150);
      }
      if (*(uint *)(iStack_134 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(puStack_140);
      }
      piVar21 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar14 = piVar21[2];
        if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
    }
    else {
      puVar20 = (undefined4 *)export::_Znwm(0x3c);
      *puVar20 = 0x179720;
      *(undefined8 *)(puVar20 + 1) = 0;
      *(undefined1 (*) [16])(puVar20 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar20 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar20 + 0xb) = ZEXT816(0);
      uStack_10 = CONCAT44(puVar20,puVar20 + 3);
      uStack_128 = 0;
      uStack_158 = 0;
      unnamed_function_258(&uStack_10,&uStack_158);
    }
  }
  uStack_30 = 0;
  puStack_38 = (undefined4 *)0x0;
  uStack_34 = 0;
  dStack_28 = 0.0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar14 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        plVar31 = (longlong *)*piVar21;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 10) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x614e746365666665 && (short)plVar32[1] == 0x656d) {
            piVar21 = piVar21 + 2;
            goto code_r0x8020e13e;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  piVar21 = (int *)unnamed_function_2521();
code_r0x8020e13e:
  if ((char)piVar21[9] == '\x02') {
    if (*(char *)(param3 + 0x24) == '\x04') {
      piVar21 = *(int **)(param3 + 0x1c);
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x1786ec;
      }
      if (piVar21[1] != 0) {
        iVar14 = piVar21[1] * 0x30;
        piVar21 = (int *)*piVar21;
        do {
          plVar31 = (longlong *)*piVar21;
          iVar39 = (int)*(char *)((int)plVar31 + 0xb);
          iVar40 = *(int *)((int)plVar31 + 4);
          if (-1 < iVar39) {
            iVar40 = iVar39;
          }
          if (iVar40 == 10) {
            plVar32 = *(longlong **)plVar31;
            if (-1 < iVar39) {
              plVar32 = plVar31;
            }
            if (*plVar32 == 0x614e746365666665 && (short)plVar32[1] == 0x656d) {
              piVar21 = piVar21 + 2;
              goto code_r0x8020e1e8;
            }
          }
          piVar21 = piVar21 + 0xc;
          iVar14 = iVar14 + -0x30;
        } while (iVar14 != 0);
      }
    }
    piVar21 = (int *)unnamed_function_2521();
code_r0x8020e1e8:
    puVar23 = (undefined8 *)piVar21[5];
    if (puVar23 == (undefined8 *)0x0) {
      piVar21 = (int *)0x0;
      uStack_50 = uStack_50 & 0xffffffff00000000;
    }
    else {
      piVar21 = (int *)export::_Znwm(0xc);
      if (*(char *)((int)puVar23 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar21,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
        uStack_50 = CONCAT44(uStack_50._4_4_,piVar21);
      }
      else {
        piVar21[2] = *(int *)(puVar23 + 1);
        *(undefined8 *)piVar21 = *puVar23;
        uStack_50 = CONCAT44(uStack_50._4_4_,piVar21);
      }
    }
  }
  else {
    piVar21 = (int *)unnamed_function_1902(&uStack_50);
    piVar21 = (int *)*piVar21;
  }
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)0x1786f8;
  }
  iVar14 = (int)*(char *)((int)piVar21 + 0xb);
  piVar15 = (int *)*piVar21;
  if (-1 < iVar14) {
    piVar15 = piVar21;
  }
  iVar40 = piVar21[1];
  if (-1 < iVar14) {
    iVar40 = iVar14;
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
            (&puStack_38,piVar15,iVar40);
  puVar20 = (undefined4 *)(char *)uStack_50;
  if ((char *)uStack_50 != (char *)0x0) {
    if (*(char *)((int)(char *)uStack_50 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)(char *)uStack_50);
    }
    unnamed_function_14769(puVar20);
  }
  dVar43 = 0.0;
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar14 = piVar21[1] * 0x30;
      puVar20 = (undefined4 *)*piVar21;
      do {
        plVar31 = (longlong *)*puVar20;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 8) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x72656d695478616d) {
            pdVar22 = (double *)(puVar20 + 2);
            goto code_r0x8020e351;
          }
        }
        puVar20 = puVar20 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  pdVar22 = (double *)unnamed_function_2521();
code_r0x8020e351:
  if ((*(char *)((int)pdVar22 + 0x24) == '\x01') &&
     (dVar43 = *pdVar22, dVar43 <= 0.0 && 0.0 <= dVar43)) {
    dVar43 = 0.0;
  }
  dStack_28 = dVar43;
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar14 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        plVar31 = (longlong *)*piVar21;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 0xf) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x4c747365676e6f6c &&
              *(longlong *)((int)plVar32 + 7) == 0x656d69546566694c) {
            pdVar22 = (double *)(piVar21 + 2);
            goto code_r0x8020e444;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  pdVar22 = (double *)unnamed_function_2521();
code_r0x8020e444:
  if (*(char *)((int)pdVar22 + 0x24) == '\x01') {
    dVar43 = *pdVar22;
    if (dVar43 <= 0.0 && 0.0 <= dVar43) {
      dVar43 = 0.0;
    }
  }
  else {
    dVar43 = 0.0;
  }
  uStack_20 = SUB84(dVar43,0);
  uStack_1c = (undefined4)((ulonglong)dVar43 >> 0x20);
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar14 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        plVar31 = (longlong *)*piVar21;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 0xe) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x546d726f666e6f63 &&
              *(longlong *)((int)plVar32 + 6) == 0x656c6163536f546d) {
            pdVar22 = (double *)(piVar21 + 2);
            goto code_r0x8020e52a;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  pdVar22 = (double *)unnamed_function_2521();
code_r0x8020e52a:
  uStack_18 = false;
  cVar1 = *(char *)((int)pdVar22 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uStack_18 = 0.0 < *pdVar22 || *pdVar22 < 0.0;
    }
    else if (cVar1 == '\x02') {
      iVar14 = *(int *)((int)pdVar22 + 0x14);
      uStack_18 = false;
      if (iVar14 != 0) {
        iVar40 = *(int *)(iVar14 + 4);
        if (-1 < *(char *)(iVar14 + 0xb)) {
          iVar40 = (int)*(char *)(iVar14 + 0xb);
        }
        uStack_18 = iVar40 != 0;
      }
    }
    else {
      uStack_18 = true;
    }
  }
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar21 = *(int **)(param3 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar14 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        plVar31 = (longlong *)*piVar21;
        iVar39 = (int)*(char *)((int)plVar31 + 0xb);
        iVar40 = *(int *)((int)plVar31 + 4);
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 0xd) {
          plVar32 = *(longlong **)plVar31;
          if (-1 < iVar39) {
            plVar32 = plVar31;
          }
          if (*plVar32 == 0x55656c6261736964 &&
              *(longlong *)((int)plVar32 + 5) == 0x657461647055656c) {
            pdVar22 = (double *)(piVar21 + 2);
            goto code_r0x8020e641;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  pdVar22 = (double *)unnamed_function_2521();
code_r0x8020e641:
  uStack_17 = false;
  cVar1 = *(char *)((int)pdVar22 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uStack_17 = 0.0 < *pdVar22 || *pdVar22 < 0.0;
    }
    else if (cVar1 == '\x02') {
      iVar14 = *(int *)((int)pdVar22 + 0x14);
      uStack_17 = false;
      if (iVar14 != 0) {
        iVar40 = *(int *)(iVar14 + 4);
        if (-1 < *(char *)(iVar14 + 0xb)) {
          iVar40 = (int)*(char *)(iVar14 + 0xb);
        }
        uStack_17 = iVar40 != 0;
      }
    }
    else {
      uStack_17 = true;
    }
  }
  puVar20 = (undefined4 *)export::_Znwm(0x3c);
  *puVar20 = 0x1797a0;
  *(undefined8 *)(puVar20 + 1) = 0;
  *(undefined1 (*) [16])(puVar20 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar20 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar20 + 0xb) = ZEXT816(0);
  param1[1] = puVar20;
  puVar18 = puVar20 + 3;
  *param1 = puVar18;
  unnamed_function_6982(&piStack_40,&uStack_64);
  piVar13[1] = piVar13[1] + 1;
  auStack_dc._0_4_ = piVar13;
  auStack_e0 = auVar11;
  auStack_dc._4_4_ = (undefined4)uStack_10;
  auStack_dc._8_4_ = uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  puVar20[1] = puVar20[1] + 1;
  uStack_d0._0_4_ = puVar18;
  uStack_d0._4_4_ = puVar20;
  if ((int)uStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,puStack_38,uStack_34);
    auVar11 = auStack_e0;
  }
  else {
    uStack_c0 = uStack_30;
    uStack_c8 = CONCAT44(uStack_34,puStack_38);
  }
  puVar19 = uStack_d0._4_4_;
  puVar24 = (undefined4 *)uStack_d0;
  iStack_94 = 0x179bcc;
  uStack_98 = 0x714;
  uStack_a8 = CONCAT11(uStack_17,uStack_18);
  auStack_b8._8_4_ = uStack_20;
  auStack_b8._0_8_ = dStack_28;
  auStack_b8._12_4_ = uStack_1c;
  puStack_a0 = (undefined4 *)export::_Znwm(0x40);
  piVar21 = piStack_40;
  uVar30 = uStack_c0;
  uVar12 = uStack_c8;
  *puStack_a0 = auVar11;
  puStack_a0[5] = puVar19;
  puStack_a0[4] = puVar24;
  puStack_a0[1] = auStack_dc._0_4_;
  *(undefined8 *)(puStack_a0 + 2) = auStack_dc._4_8_;
  uStack_c8 = 0;
  *(undefined8 *)(puStack_a0 + 6) = uVar12;
  uStack_c0 = 0;
  puStack_a0[8] = uVar30;
  *(ushort *)(puStack_a0 + 0xe) = CONCAT11(uStack_17,uStack_18);
  auVar6._8_4_ = uStack_20;
  auVar6._0_8_ = dStack_28;
  auVar6._12_4_ = uStack_1c;
  *(undefined1 (*) [16])(puStack_a0 + 10) = auVar6;
  uStack_d0 = 0;
  _auStack_e0 = ZEXT816(0);
  if ((char)*piStack_40 == '\x01') {
    if (*(char *)((int)piStack_40 + 1) == '\0') {
      unnamed_function_1903(&puStack_a0,puVar20);
    }
  }
  else {
    if (piStack_40[5] == piStack_40[6]) {
      puVar23 = (undefined8 *)unnamed_function_180(piStack_40 + 4,&puStack_a0);
    }
    else {
      puVar23 = (undefined8 *)(piStack_40[4] + piStack_40[5] * 0x10);
      *puVar23 = CONCAT44(uStack_9c,puStack_a0);
      *(undefined4 *)(puVar23 + 1) = uStack_98;
      *(int *)((int)puVar23 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar23 = puVar23 + 2;
    }
    piVar21[5] = (int)puVar23 - piVar21[4] >> 4;
  }
  puVar20[1] = puVar20[1] + 1;
  iStack_e4 = 0x179bdc;
  uStack_e8 = 0x715;
  puVar24 = (undefined4 *)export::_Znwm(8);
  piVar21 = piStack_40;
  puVar24[1] = puVar20;
  *puVar24 = puVar18;
  puStack_f0 = puVar24;
  if ((char)*piStack_40 == '\x01') {
    if (*(char *)((int)piStack_40 + 1) == '\x01') {
      if (*(char *)((int)piStack_40 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,piStack_40[1],piStack_40[2]);
      }
      else {
        iStack_48 = piStack_40[3];
        uStack_50 = *(ulonglong *)(piStack_40 + 1);
      }
      unnamed_function_275(puVar24,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((char *)uStack_50);
      }
    }
  }
  else {
    if (piStack_40[8] == piStack_40[9]) {
      puVar23 = (undefined8 *)unnamed_function_180(piStack_40 + 7,&puStack_f0);
    }
    else {
      puVar23 = (undefined8 *)(piStack_40[7] + piStack_40[8] * 0x10);
      *puVar23 = CONCAT44(uStack_ec,puVar24);
      *(undefined4 *)(puVar23 + 1) = uStack_e8;
      *(int *)((int)puVar23 + 0xc) = iStack_e4;
      if (*(int *)(iStack_e4 + 4) != 0) {
        uStack_e8 = 0;
        iStack_e4 = 0x1743cc;
      }
      puVar23 = puVar23 + 2;
    }
    piVar21[8] = (int)puVar23 - piVar21[7] >> 4;
  }
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
  }
  if ((int)uStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  piVar21 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar14 = piVar21[2];
    if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  uVar17 = auStack_dc._8_4_;
  if (((int *)auStack_dc._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_dc._8_4_ + 4), *(int *)(auStack_dc._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._8_4_ + 8) * 4))(auStack_dc._8_4_);
    iVar14 = *(int *)(uVar17 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar17 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
    }
  }
  uVar17 = auStack_dc._0_4_;
  if (((int *)auStack_dc._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_dc._0_4_ + 4), *(int *)(auStack_dc._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._0_4_ + 8) * 4))(auStack_dc._0_4_);
    iVar14 = *(int *)(uVar17 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar17 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
    }
  }
  piVar21 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar14 = piStack_3c[1], piStack_3c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar14 = piVar21[2];
    if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(puStack_38);
  }
  piVar21 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar14 = piVar21[2];
    if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  iVar14 = (int)uStack_64;
  if ((int)uStack_64 != 0) {
    iVar40 = (int)uStack_64;
    if (uStack_64._4_4_ != 0) {
      iVar39 = (int)uStack_64 + -4;
      iVar40 = uStack_64._4_4_ << 3;
      do {
        piVar21 = *(int **)(iVar39 + iVar40);
        if ((piVar21 != (int *)0x0) && (iVar44 = piVar21[1], piVar21[1] = iVar44 + -1, iVar44 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar44 = piVar21[2];
          if ((iVar44 == 0) || (piVar21[2] = iVar44 + -1, iVar44 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        iVar40 = iVar40 + -8;
      } while (iVar40 != 0);
      iVar40 = (int)uStack_64;
    }
    uStack_64 = CONCAT44(iVar14 - iVar40 >> 3,(int)uStack_64);
    unnamed_function_14769(iVar40);
  }
  iVar14 = piVar13[1];
  piVar13[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar14 = piVar13[2];
    if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}


