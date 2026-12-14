
/* F7400   WASM index 7400  Address 0x807776c3 */

undefined4 unnamed_function_7400(int param1)

{
  undefined4 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param1 == 0) {
    uStack_4 = 0;
  }
  else {
    uStack_4 = 0;
    iStack_8 = 0x1c2348;
    uStack_c = 0x21db;
    apuStack_14[0] = &uStack_4;
    unnamed_function_6816(param1,apuStack_14);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
    }
  }
  return uStack_4;
}



/* F7401   WASM index 7401  Address 0x8077772b */

void unnamed_function_7401(undefined4 *param1,undefined4 param2)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_30;
  int iStack_28;
  int *piStack_24;
  byte *pbStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  ushort uStack_10;
  undefined2 uStack_e;
  int *piStack_c;
  int iStack_8;
  
  unnamed_function_7375(&piStack_c,param2);
  if (iStack_8 != 0) {
    iVar3 = iStack_8 << 3;
    piVar2 = piStack_c;
    do {
      if (*piVar2 != 0) {
        uStack_10 = uStack_10 & 0xff00;
        uStack_18 = 0x6e6f697375466666;
        uStack_e = CONCAT11(8,(undefined1)uStack_e);
        iVar5 = unnamed_function_7373(*piVar2 + 0xd4,&uStack_18);
        if (uStack_e < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        if (iVar5 != 0) {
          uStack_e = CONCAT11(6,(undefined1)uStack_e);
          uVar1 = uStack_18 >> 0x30;
          uStack_18._0_6_ = CONCAT24(uRam0013278c,uRam00132788);
          uStack_18 = CONCAT26((short)uVar1,(undefined6)uStack_18) & 0xff00ffffffffffff;
          unnamed_function_7363(&pbStack_20,*piVar2,&uStack_18);
          if (uStack_e < 0) {
            unnamed_function_14769((undefined4)uStack_18);
          }
          if (pbStack_20 != (byte *)0x0) {
            pbStack_20[8] = 0;
            pbStack_20[9] = 0;
            pbStack_20[10] = 0;
            pbStack_20[0xb] = 0;
            pbStack_20[0xc] = 0;
            pbStack_20[0xd] = 0;
            pbStack_20[0xe] = 0xf0;
            pbStack_20[0xf] = 0x3f;
            if ((*pbStack_20 & 0xfe) == 2) {
              pbStack_20[0x88] = 1;
              pbStack_20[0x89] = 0;
              pbStack_20[0x8a] = 0;
              pbStack_20[0x8b] = 0;
            }
            uStack_e = 0xa00;
            uStack_18 = uRam0014253d;
            uStack_10 = uRam00142545;
            unnamed_function_7363(&iStack_28,*piVar2,&uStack_18);
            if (uStack_e < 0) {
              unnamed_function_14769((undefined4)uStack_18);
            }
            iVar5 = iStack_28;
            if (iStack_28 != 0) {
              unnamed_function_7406(&uStack_30);
              piVar4 = *(int **)(iVar5 + 0x90);
              *(undefined8 *)(iVar5 + 0x8c) = uStack_30;
              if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar5 = piVar4[2];
                if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
            }
            piVar4 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar5 = piVar4[2];
              if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            *(int *)*param1 = *(int *)*param1 + 1;
          }
          piVar4 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    if (iStack_8 != 0) {
      iVar3 = iStack_8 << 3;
      do {
        piVar4 = *(int **)((int)piVar2 + iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iStack_8 = (int)piVar2 - (int)piStack_c >> 3;
    unnamed_function_14769(piStack_c);
  }
  return;
}



/* F7402   WASM index 7402  Address 0x80777a79 */

undefined8 * unnamed_function_7402(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar5 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = 0;
  *(undefined8 *)((int)puVar1 + 0x14) = 0;
  uVar3 = *(uint *)(param1 + 3);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param1 + 0x14);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)((int)puVar1 + 0x1c) = uVar3;
    *(undefined4 *)((int)puVar1 + 0x14) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)(puVar1 + 3) = uVar3;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar5 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F7403   WASM index 7403  Address 0x80777b60 */

void unnamed_function_7403(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(param1 + 0x14) != 0) {
      *(undefined4 *)(param1 + 0x18) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x14));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F7404   WASM index 7404  Address 0x80777c8a */

void unnamed_function_7404(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e52b4;
  if ((piRam001e52b4 != (int *)0x0) &&
     (iVar2 = piRam001e52b4[1], piRam001e52b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7405   WASM index 7405  Address 0x80777ce7 */

void unnamed_function_7405(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e52bc;
  if ((piRam001e52bc != (int *)0x0) &&
     (iVar2 = piRam001e52bc[1], piRam001e52bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7406   WASM index 7406  Address 0x80777d45 */

void unnamed_function_7406(int *param1)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined1 (*param1_00) [16];
  undefined1 (*param1_01) [16];
  int param1_02;
  int param1_03;
  int param1_04;
  int param1_05;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  double param2;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double param2_00;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  int iStack_94;
  ulonglong uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 (*apauStack_7c [3]) [16];
  int iStack_70;
  undefined1 (*apauStack_6c [3]) [16];
  double dStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_10;
  
  dVar22 = 0.0;
  iVar11 = 0;
  if (iRam001e52b8 == 0) {
    iVar4 = export::_Znwm(0x10000);
    memory_fill(0,0x10000,0,iVar4);
    iStack_80 = 4;
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
    *param1_00 = ZEXT816(0);
    param1_00[1] = ZEXT816(0);
    param1_00[2] = ZEXT816(0);
    param1_00[3] = ZEXT816(0);
    dVar27 = 7919.0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(*param1_00 + iVar11) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)((int)(*param1_00 + iVar11) + 4) = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x40);
    iStack_70 = 4;
    apauStack_7c[0] = param1_00;
    param1_01 = (undefined1 (*) [16])export::_Znwm(0x40);
    *param1_01 = ZEXT816(0);
    param1_01[1] = ZEXT816(0);
    param1_01[2] = ZEXT816(0);
    param1_01[3] = ZEXT816(0);
    dVar27 = 104729.0;
    iVar11 = 0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(*param1_01 + iVar11) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)((int)(*param1_01 + iVar11) + 4) = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x40);
    uStack_58 = 8;
    dStack_60 = 0.55;
    apauStack_6c[0] = param1_01;
    param1_02 = export::_Znwm(0x100);
    iVar11 = 0;
    memory_fill(0,0x100,0,param1_02);
    dVar27 = 15485863.0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(iVar11 + param1_02) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      ((float *)(iVar11 + param1_02))[1] = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x100);
    uStack_48 = 8;
    iStack_54 = param1_02;
    param1_03 = export::_Znwm(0x100);
    iVar11 = 0;
    memory_fill(0,0x100,0,param1_03);
    dVar27 = 32452843.0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(iVar11 + param1_03) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      ((float *)(iVar11 + param1_03))[1] = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x100);
    uStack_30 = 0x10;
    uStack_38 = 0x3fd3333333333333;
    iStack_44 = param1_03;
    param1_04 = export::_Znwm(0x400);
    iVar11 = 0;
    memory_fill(0,0x400,0,param1_04);
    dVar27 = 49979687.0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(iVar11 + param1_04) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      ((float *)(iVar11 + param1_04))[1] = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x400);
    uStack_20 = 0x10;
    iStack_2c = param1_04;
    param1_05 = export::_Znwm(0x400);
    iStack_1c = param1_05;
    iVar11 = 0;
    memory_fill(0,0x400,0,param1_05);
    dVar27 = 86028121.0;
    do {
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      *(float *)(iVar11 + param1_05) = (float)(dVar27 * 2.3283064365386963e-10);
      dVar27 = dVar27 * 1664525.0 + 1013904223.0;
      dVar33 = dVar27 * 2.3283064365386963e-10;
      if (0.0 <= dVar33) {
        dVar33 = FLOOR(dVar33);
      }
      else {
        dVar33 = CEIL(dVar33);
      }
      dVar27 = (double)((ulonglong)ABS(dVar27 - dVar33 * 4294967296.0) |
                       (ulonglong)dVar27 & 0x8000000000000000);
      ((float *)(iVar11 + param1_05))[1] = (float)(dVar27 * 2.3283064365386963e-10);
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0x400);
    uStack_10 = 0x3fc3333333333333;
    iVar11 = 0;
    do {
      dVar27 = 0.0;
      iVar21 = 0;
      do {
        dVar33 = 0.0;
        dVar26 = 0.0;
        iVar19 = 0;
        do {
          param2 = (double)*(int *)((int)apauStack_6c + iVar19 + -4);
          param2_00 = (double)*(int *)((int)apauStack_7c + iVar19 + -4);
          auVar36._0_8_ = dVar22 * 0.0078125 * param2;
          auVar36._8_8_ = dVar22 * 0.0078125 * param2_00;
          auVar23 = f64x2_floor(auVar36);
          dVar5 = unnamed_function_14700(auVar23._0_8_,param2);
          dVar6 = unnamed_function_14700(dVar5 + param2,param2);
          auVar24._0_8_ = dVar27 * 0.0078125 * param2;
          auVar24._8_8_ = dVar27 * 0.0078125 * param2_00;
          auVar25 = f64x2_floor(auVar24);
          dVar5 = unnamed_function_14700(auVar25._0_8_,param2);
          dVar7 = unnamed_function_14700(dVar5 + param2,param2);
          iVar12 = *(int *)((int)apauStack_6c + iVar19);
          fVar13 = *(float *)(iVar12 + (int)(dVar7 + dVar6 * param2) * 4);
          dVar5 = unnamed_function_14700(auVar23._8_8_,param2_00);
          dVar5 = unnamed_function_14700(dVar5 + param2_00,param2_00);
          dVar8 = unnamed_function_14700(auVar25._8_8_,param2_00);
          dVar8 = unnamed_function_14700(dVar8 + param2_00,param2_00);
          iVar14 = *(int *)((int)apauStack_7c + iVar19);
          fVar15 = *(float *)(iVar14 + (int)(dVar8 + dVar5 * param2_00) * 4);
          dVar9 = unnamed_function_14700(dVar7 + 1.0,param2);
          fVar16 = *(float *)(iVar12 + (int)(dVar6 * param2 + dVar9) * 4);
          dVar10 = unnamed_function_14700(dVar8 + 1.0,param2_00);
          fVar17 = *(float *)(iVar14 + (int)(dVar5 * param2_00 + dVar10) * 4);
          dVar6 = unnamed_function_14700(dVar6 + 1.0,param2);
          fVar18 = *(float *)(iVar12 + (int)(dVar7 + dVar6 * param2) * 4);
          dVar5 = dVar5 + 1.0;
          dVar7 = unnamed_function_14700(dVar5,param2_00);
          dVar28 = (double)fVar18;
          dVar34 = (double)*(float *)(iVar14 + (int)(dVar7 * param2_00 + dVar8) * 4);
          dVar8 = auVar24._0_8_ - auVar25._0_8_;
          dVar30 = auVar24._8_8_ - auVar25._8_8_;
          dVar8 = dVar8 * dVar8 * (3.0 - (dVar8 + dVar8));
          dVar31 = dVar30 * dVar30 * (3.0 - (dVar30 + dVar30));
          dVar30 = (double)fVar13;
          dVar35 = (double)fVar15;
          dVar30 = ((double)fVar16 - dVar30) * dVar8 + dVar30;
          dVar35 = ((double)fVar17 - dVar35) * dVar31 + dVar35;
          dVar29 = auVar36._0_8_ - auVar23._0_8_;
          dVar32 = auVar36._8_8_ - auVar23._8_8_;
          dVar33 = (((((double)*(float *)(iVar12 + (int)(dVar6 * param2 + dVar9) * 4) - dVar28) *
                      dVar8 + dVar28) - dVar30) * dVar29 * dVar29 * (3.0 - (dVar29 + dVar29)) +
                   dVar30) * *(double *)((int)&dStack_60 + iVar19) + dVar33;
          dVar26 = (((((double)*(float *)(iVar14 + (int)(dVar10 + dVar7 * param2_00) * 4) - dVar34)
                      * dVar31 + dVar34) - dVar35) * dVar32 * dVar32 * (3.0 - (dVar32 + dVar32)) +
                   dVar35) * *(double *)((int)&dStack_60 + iVar19) + dVar26;
          iVar19 = iVar19 + 0x28;
        } while (iVar19 != 0x78);
        puVar20 = (undefined1 *)(iVar4 + iVar11 * 0x200 + iVar21 * 4);
        *(undefined2 *)(puVar20 + 2) = 0xff00;
        auVar23._8_8_ = 0x406fe00000000000;
        auVar23._0_8_ = 0x406fe00000000000;
        auVar25._0_8_ = dVar33 * 255.0 + 0.5;
        auVar25._8_8_ = dVar26 * 255.0 + 0.5;
        auVar36 = f64x2_floor(auVar25);
        auVar36 = f64x2_pmin(auVar36,auVar23);
        auVar36 = f64x2_pmax(auVar36,ZEXT816(0));
        puVar20[1] = (char)(int)auVar36._0_8_;
        *puVar20 = (char)(int)auVar36._8_8_;
        dVar27 = dVar27 + 1.0;
        iVar21 = iVar21 + 1;
      } while (iVar21 != 0x80);
      dVar22 = dVar22 + 1.0;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x80);
    uStack_90 = 0x1000000010000;
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    iStack_94 = iVar4;
    unnamed_function_6946(&uStack_88,&iStack_94,0x80,0x80,0x3ff,0x3f1);
    piVar1 = piRam001e52bc;
    iRam001e52b8 = (int)uStack_88;
    piRam001e52bc = uStack_88._4_4_;
    uStack_88 = 0;
    if (piVar1 != (int *)0x0) {
      iVar11 = piVar1[1];
      piVar1[1] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_88._4_4_));
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    if (iStack_94 != 0) {
      uStack_90 = uStack_90 & 0xffffffff00000000;
      unnamed_function_14769(iStack_94);
    }
    iVar11 = iRam001e52b8;
    *(undefined8 *)(iRam001e52b8 + 0x3c) = 0x3e8000003e8;
    *(undefined1 *)(iVar11 + 0x60) = 0;
    *(undefined8 *)(iVar11 + 0x48) = 0x3ee000003ee;
    *(int *)(iVar11 + 0xfc) = *(int *)(iVar11 + 0xfc) + 1;
    iVar4 = *(int *)(iVar11 + 0x154);
    if (*(int *)(iVar11 + 0x154) == 0) {
      iVar4 = iVar11;
    }
    if (*(char *)(iVar4 + 0x174) == '\0') {
      *(int *)(iVar4 + 0x15c) = *(int *)(iVar4 + 0x15c) + 1;
    }
    *param1 = iVar11;
    piVar1 = piRam001e52bc;
    param1[1] = (int)piRam001e52bc;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    unnamed_function_14769(param1_05);
    unnamed_function_14769(param1_04);
    unnamed_function_14769(param1_03);
    unnamed_function_14769(param1_02);
    unnamed_function_14769(param1_01);
    unnamed_function_14769(param1_00);
  }
  else {
    *param1 = iRam001e52b8;
    piVar1 = piRam001e52bc;
    param1[1] = (int)piRam001e52bc;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
  }
  return;
}



/* F7407   WASM index 7407  Address 0x80778875 */

void unnamed_function_7407(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e52c4;
  if ((piRam001e52c4 != (int *)0x0) &&
     (iVar2 = piRam001e52c4[1], piRam001e52c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7408   WASM index 7408  Address 0x807788d2 */

void unnamed_function_7408(undefined4 param1)

{
  if (iRam001e52d0 < 0) {
    unnamed_function_14769(uRam001e52c8);
  }
  return;
}



/* F7409   WASM index 7409  Address 0x807788f7 */

void unnamed_function_7409(undefined4 param1)

{
  if (iRam001e52e0 < 0) {
    unnamed_function_14769(uRam001e52d8);
  }
  return;
}



/* F7410   WASM index 7410  Address 0x8077891d */

void unnamed_function_7410(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int param1_01;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (*param2 == 0) {
    uStack_20 = 0;
    uStack_8 = 0;
    unnamed_function_258(param1_00,&uStack_20);
  }
  else {
    unnamed_function_6951(&uStack_8,param2);
    iVar2 = (int)uStack_8;
    *(undefined1 *)((int)uStack_8 + 0x60) = 0;
    *(undefined8 *)((int)uStack_8 + 0x48) = 0x3ee000003ee;
    iStack_10 = (int)uStack_8;
    if (*(char *)((int)uStack_8 + 0x10) != '\x01') {
      iVar1 = *(int *)((int)uStack_8 + 0x2c);
      iVar3 = iVar1;
      if (*(int *)((int)uStack_8 + 0x30) != 0) {
        iVar3 = *(int *)((int)uStack_8 + 0x30) * 0x14;
        do {
          param1_01 = *(int *)(iVar3 + iVar1 + -0x14);
          if (param1_01 != 0) {
            *(undefined4 *)(iVar3 + iVar1 + -0x10) = 0;
            unnamed_function_14769(param1_01);
          }
          iVar3 = iVar3 + -0x14;
        } while (iVar3 != 0);
        iVar3 = *(int *)(iVar2 + 0x2c);
      }
      *(int *)(iVar2 + 0x30) = (iVar1 - iVar3) / 0x14;
      iStack_10 = (int)uStack_8;
    }
    *(int *)(iStack_10 + 0xfc) = *(int *)(iStack_10 + 0xfc) + 1;
    iVar2 = *(int *)(iStack_10 + 0x154);
    if (*(int *)(iStack_10 + 0x154) == 0) {
      iVar2 = iStack_10;
    }
    if (*(char *)(iVar2 + 0x174) == '\0') {
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
    }
    piStack_c = uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
    }
    uStack_18 = CONCAT44(uStack_8._4_4_,iStack_10);
    unnamed_function_258(param1_00,&uStack_18);
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar2 = uStack_8._4_4_[2];
      if ((iVar2 == 0) || (uStack_8._4_4_[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
  }
  return;
}



/* F7411   WASM index 7411  Address 0x80778abc */

void unnamed_function_7411(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  int iStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    if ((*param2 != 0) && (iVar3 = *piVar2, iVar3 != 0)) {
      cStack_d = '\t';
      uStack_f = 0;
      uStack_18 = uRam00138f5e;
      uStack_10 = uRam00138f66;
      unnamed_function_7363(&iStack_8,iVar3,&uStack_18);
      if (cStack_d < '\0') {
        unnamed_function_14769((undefined4)uStack_18);
      }
      if (iStack_8 != 0) {
        iVar3 = *param2;
        iVar4 = param2[1];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(int *)(iStack_8 + 0x8c) = iVar3;
        piVar2 = *(int **)(iStack_8 + 0x90);
        *(int *)(iStack_8 + 0x90) = iVar4;
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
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



/* F7412   WASM index 7412  Address 0x80778c7d */

void unnamed_function_7412(undefined8 *param1,int param2,int param3,double param4)

{
  int *piVar1;
  int param2_00;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 *puVar3;
  double dVar4;
  int iVar5;
  int *param1_00;
  int *param1_01;
  int *param1_02;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double param2_01;
  double dVar11;
  double dVar12;
  byte bVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined8 uStack_8;
  
  iVar10 = 0;
  iVar9 = 0;
  if ((param2 == 0) || (iVar5 = *(int *)(param2 + 0x380), iVar5 == 0)) {
    uStack_8 = 0;
  }
  else {
    uStack_10 = 0;
    puStack_18 = (undefined8 *)0x69736f70;
    uStack_14 = 0x6974;
    uStack_12 = 0x6f;
    uStack_11 = 0x6e;
    cStack_d = '\b';
    unnamed_function_6757(&uStack_8,iVar5,&puStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(puStack_18);
    }
    if ((int)uStack_8 != 0) {
      uVar18 = *(byte *)((int)uStack_8 + 0x10) - 1 & 0xff;
      if (uVar18 < 4) {
        uVar18 = (uint)*(byte *)(uVar18 + 0x1c2468);
      }
      else {
        uVar18 = 2;
      }
      if (*(uint *)((int)uStack_8 + 0x14) <= *(uint *)((int)uStack_8 + 8) >> (uVar18 & 0x1f)) {
        cStack_d = '\x06';
        uStack_12 = 0;
        puStack_18 = puRam0013c477;
        uStack_14 = uRam0013c47b;
        unnamed_function_6757(&uStack_20,iVar5,&puStack_18);
        if (cStack_d < '\0') {
          unnamed_function_14769(puStack_18);
        }
        if ((int)uStack_20 == 0) {
          puStack_18 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_18 + 0xe) = 0;
          *puStack_18 = CONCAT26(uRam0013c49b,uRam0013c495);
          *(ulonglong *)((int)puStack_18 + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
          uStack_14 = 0xe;
          uStack_12 = 0;
          uStack_11 = 0;
          uStack_10 = 0x10;
          uStack_f = 0;
          uStack_e = 0;
          cStack_d = -0x80;
          unnamed_function_6757(&uStack_28,iVar5,&puStack_18);
          piVar1 = uStack_20._4_4_;
          uStack_20 = uStack_28;
          uStack_28 = 0;
          if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar8 = piVar1[2];
            if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = uStack_28._4_4_;
          if ((uStack_28._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uStack_28._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar8 = piVar1[2];
            if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if (cStack_d < '\0') {
            unnamed_function_14769(puStack_18);
          }
        }
        cStack_d = '\t';
        uStack_f = 0;
        puStack_18 = (undefined8 *)uRam0012f547;
        uStack_14 = (undefined2)((ulonglong)uRam0012f547 >> 0x20);
        uStack_12 = (undefined1)((ulonglong)uRam0012f547 >> 0x30);
        uStack_11 = (undefined1)((ulonglong)uRam0012f547 >> 0x38);
        uStack_10 = uRam0012f54f;
        unnamed_function_6757(&uStack_28,iVar5,&puStack_18);
        if (cStack_d < '\0') {
          unnamed_function_14769(puStack_18);
        }
        uStack_e = 0;
        cStack_d = '\n';
        puStack_18 = (undefined8 *)uRam00132d21;
        uStack_14 = (undefined2)((ulonglong)uRam00132d21 >> 0x20);
        uStack_12 = (undefined1)((ulonglong)uRam00132d21 >> 0x30);
        uStack_11 = (undefined1)((ulonglong)uRam00132d21 >> 0x38);
        uStack_10 = (undefined1)uRam00132d29;
        uStack_f = (undefined1)((ushort)uRam00132d29 >> 8);
        unnamed_function_6757(&iStack_30,iVar5,&puStack_18);
        if (cStack_d < '\0') {
          unnamed_function_14769(puStack_18);
        }
        if (((int)uStack_28 == 0) || (iStack_30 == 0)) {
          *param1 = 0;
        }
        else {
          puVar3 = (undefined4 *)export::_Znwm(0x3c);
          *puVar3 = 0x1c2418;
          *(undefined8 *)(puVar3 + 1) = 0;
          *(undefined1 (*) [16])(puVar3 + 3) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar3 + 7) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT216(0);
          *(undefined4 **)((int)param1 + 4) = puVar3;
          piVar1 = puVar3 + 3;
          *(int **)param1 = piVar1;
          puStack_18 = (undefined8 *)0x0;
          unnamed_function_510(piVar1,param3 * 3,&puStack_18);
          puStack_18 = (undefined8 *)0x0;
          param1_00 = puVar3 + 6;
          unnamed_function_510(param1_00,param3 * 3,&puStack_18);
          puStack_18 = (undefined8 *)0x0;
          param1_01 = puVar3 + 9;
          unnamed_function_510(param1_01,param3 << 2,&puStack_18);
          puStack_18 = (undefined8 *)0x0;
          param1_02 = puVar3 + 0xc;
          unnamed_function_510(param1_02,param3 << 2,&puStack_18);
          uVar18 = *(byte *)((int)uStack_8 + 0x10) - 1 & 0xff;
          if (uVar18 < 4) {
            bVar13 = *(byte *)(uVar18 + 0x1c2468);
          }
          else {
            bVar13 = 2;
          }
          if (0 < param3) {
            uVar14 = SUB81(param4,0);
            uVar15 = (undefined1)((ulonglong)param4 >> 8);
            uVar16 = (undefined2)((ulonglong)param4 >> 0x10);
            uVar17 = (undefined4)((ulonglong)param4 >> 0x20);
            if (param4 <= 0.0) {
              uVar14 = 0;
              uVar15 = 0;
              uVar16 = 0;
              uVar17 = 0x3ff00000;
            }
            dVar12 = (double)CONCAT44(uVar17,CONCAT22(uVar16,CONCAT11(uVar15,uVar14)));
            param2_01 = (double)((*(uint *)((int)uStack_8 + 8) >> (bVar13 & 0x1f)) /
                                *(uint *)((int)uStack_8 + 0x14));
            iVar5 = 0;
            iVar8 = 2;
            do {
              dVar11 = dVar12 * 1664525.0 + 1013904223.0;
              dVar12 = dVar11 * 2.3283064365386963e-10;
              if (0.0 <= dVar12) {
                dVar12 = FLOOR(dVar12);
                uVar14 = SUB81(dVar12,0);
                uVar15 = (undefined1)((ulonglong)dVar12 >> 8);
                uVar16 = (undefined2)((ulonglong)dVar12 >> 0x10);
                uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
              }
              else {
                dVar12 = CEIL(dVar12);
                uVar14 = SUB81(dVar12,0);
                uVar15 = (undefined1)((ulonglong)dVar12 >> 8);
                uVar16 = (undefined2)((ulonglong)dVar12 >> 0x10);
                uVar17 = (undefined4)((ulonglong)dVar12 >> 0x20);
              }
              dVar12 = (double)((ulonglong)
                                ABS(dVar11 + (double)CONCAT44(uVar17,CONCAT22(uVar16,CONCAT11(uVar15
                                                  ,uVar14))) * -4294967296.0) |
                               ((ulonglong)dVar11 >> 0x20 & 0x80000000) << 0x20);
              dVar11 = FLOOR(dVar12 * 2.3283064365386963e-10 * param2_01);
              dVar4 = unnamed_function_14700(dVar11,param2_01);
              param2_00 = (int)dVar4;
              in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
              dVar11 = unnamed_function_6749((int)uStack_8,param2_00,0);
              *(float *)(*piVar1 + iVar10) = (float)dVar11;
              dVar11 = unnamed_function_6749((int)uStack_8,param2_00,1);
              *(float *)(*piVar1 + iVar10 + 4) = (float)dVar11;
              dVar11 = unnamed_function_6749((int)uStack_8,param2_00,2);
              *(float *)(*piVar1 + iVar10 + 8) = (float)dVar11;
              if ((int)uStack_20 == 0) {
                fVar7 = 1.0;
                iVar6 = iVar9 * 3 + 1;
              }
              else {
                dVar11 = unnamed_function_6749((int)uStack_20,param2_00,0);
                *(float *)(*param1_00 + iVar10) = (float)dVar11;
                dVar11 = unnamed_function_6749((int)uStack_20,param2_00,1);
                *(float *)(*param1_00 + iVar10 + 4) = (float)dVar11;
                dVar11 = unnamed_function_6749((int)uStack_20,param2_00,2);
                fVar7 = (float)dVar11;
                iVar6 = iVar8;
              }
              *(float *)(*param1_00 + iVar6 * 4) = fVar7;
              dVar11 = unnamed_function_6749((int)uStack_28,param2_00,0);
              *(float *)(*param1_01 + iVar5) = (float)dVar11;
              dVar11 = unnamed_function_6749(iStack_30,param2_00,0);
              *(float *)(*param1_02 + iVar5) = (float)dVar11;
              dVar11 = unnamed_function_6749((int)uStack_28,param2_00,1);
              *(float *)(*param1_01 + iVar5 + 4) = (float)dVar11;
              dVar11 = unnamed_function_6749(iStack_30,param2_00,1);
              *(float *)(*param1_02 + iVar5 + 4) = (float)dVar11;
              dVar11 = unnamed_function_6749((int)uStack_28,param2_00,2);
              *(float *)(*param1_01 + iVar5 + 8) = (float)dVar11;
              dVar11 = unnamed_function_6749(iStack_30,param2_00,2);
              *(float *)(*param1_02 + iVar5 + 8) = (float)dVar11;
              dVar11 = unnamed_function_6749((int)uStack_28,param2_00,3);
              *(float *)(*param1_01 + iVar5 + 0xc) = (float)dVar11;
              dVar11 = unnamed_function_6749(iStack_30,param2_00,3);
              *(float *)(*param1_02 + iVar5 + 0xc) = (float)dVar11;
              iVar5 = iVar5 + 0x10;
              iVar8 = iVar8 + 3;
              iVar10 = iVar10 + 0xc;
              iVar9 = iVar9 + 1;
              param3 = param3 + -1;
            } while (param3 != 0);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar10 = piStack_2c[2];
          if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar10 = piVar1[2];
          if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar10 = piVar1[2];
          if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        goto code_r0x807793cc;
      }
    }
  }
  *param1 = 0;
code_r0x807793cc:
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_8._4_4_));
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7413   WASM index 7413  Address 0x80779429 */

undefined4 unnamed_function_7413(int *param1,double *param2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 param1_00;
  int *piVar4;
  double *pdVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int *piVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  byte bVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined2 uVar31;
  double dStack_100;
  double dStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  uint uStack_d8;
  int iStack_d4;
  double *pdStack_d0;
  undefined4 uStack_cc;
  double dStack_c8;
  double dStack_c0;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_30 [16];
  double dStack_20;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  dStack_f8 = -INFINITY;
  dStack_100 = INFINITY;
  auStack_f0 = ZEXT216(0);
  _auStack_e0 = ZEXT216(0);
  if (param1[1] == 0) {
    dStack_100 = INFINITY;
  }
  else {
    piVar13 = (int *)*param1;
    piVar14 = piVar13 + param1[1];
    puVar15 = auStack_e0 + 4;
    do {
      iVar16 = *piVar13;
      if ((iVar16 != 0) && (*(char *)(iVar16 + 0x10) == '\x04')) {
        iVar17 = *(int *)(iVar16 + 0x380);
        if (iVar17 == 0) {
          uStack_8 = 0;
        }
        else {
          iVar18 = *(int *)(iVar16 + 0x3a4);
          uStack_a8._0_3_ = (uint3)uStack_a8 & 0xffff00;
          uStack_b0 = 0x6e6f697469736f70;
          uStack_a8._3_1_ = '\b';
          unnamed_function_6757(&uStack_8,iVar17,&uStack_b0);
          if (uStack_a8._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_b0);
          }
          uStack_a8 = (undefined1 *)CONCAT13(9,(uint3)uStack_a8);
          uStack_b0 = uRam0012f547;
          uStack_a8 = (undefined1 *)
                      (CONCAT31((int3)((uint)uStack_a8 >> 8),uRam0012f54f) & 0xffff00ff);
          unnamed_function_6757(&iStack_10,iVar17,&uStack_b0);
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined4)uStack_b0);
          }
          uStack_b0 = uRam00132d21;
          uStack_a8 = (undefined1 *)CONCAT22(0xa00,uRam00132d29);
          unnamed_function_6757(&iStack_18,iVar17,&uStack_b0);
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined4)uStack_b0);
          }
          dVar25 = dStack_f8;
          if ((int)uStack_8 != 0) {
            uVar23 = 2;
            uVar19 = *(byte *)((int)uStack_8 + 0x10) - 1 & 0xff;
            if (3 >= uVar19) {
              uVar23 = (uint)*(byte *)(uVar19 + 0x1c2468);
            }
            if (iVar18 != 0) {
              uVar20 = *(uint *)((int)uStack_8 + 0x14);
              if (((uVar20 <= *(uint *)((int)uStack_8 + 8) >> (uVar23 & 0x1f)) && (iStack_10 != 0))
                 && (iStack_18 != 0)) {
                if (3 < uVar19) {
                  bVar28 = 2;
                }
                else {
                  bVar28 = *(byte *)(uVar19 + 0x1c2468);
                }
                uVar23 = *(uint *)((int)uStack_8 + 8) >> (bVar28 & 0x1f);
                uVar19 = uVar23 / uVar20;
                if (uVar23 < uVar20) {
                  dVar26 = -INFINITY;
                  dVar8 = INFINITY;
                }
                else {
                  uVar23 = uVar19 >> 6;
                  uVar20 = 1;
                  if (1 < uVar23) {
                    uVar20 = uVar23;
                  }
                  dVar8 = INFINITY;
                  uVar23 = 0;
                  dVar7 = -INFINITY;
                  do {
                    dVar26 = unnamed_function_6749((int)uStack_8,uVar23,0);
                    dVar9 = unnamed_function_6749((int)uStack_8,uVar23,1);
                    dVar10 = unnamed_function_6749((int)uStack_8,uVar23,2);
                    dStack_20 = 0.0;
                    auStack_30 = ZEXT216(0);
                    dVar27 = 0.0;
                    iVar17 = 0;
                    do {
                      dVar11 = unnamed_function_6749(iStack_18,uVar23,iVar17);
                      if ((0.0 < dVar11) &&
                         (dVar12 = unnamed_function_6749(iStack_10,uVar23,iVar17), 0.0 <= dVar12)) {
                        if (0.0 <= dVar12) {
                          dVar24 = FLOOR(dVar12);
                        }
                        else {
                          dVar24 = CEIL(dVar12);
                        }
                        if (((dVar24 == dVar12) &&
                            (uVar21 = (uint)dVar12, uVar21 < *(uint *)(iVar18 + 8))) &&
                           ((iVar22 = *(int *)(*(int *)(iVar18 + 4) + uVar21 * 8), iVar22 != 0 &&
                            (uVar21 < *(uint *)(iVar18 + 0x14))))) {
                          unnamed_function_4139
                                    (&uStack_b0,iVar22 + 0x118,
                                     *(int *)(iVar18 + 0x10) + uVar21 * 0x80);
                          pdStack_d0 = SUB84(dVar26,0);
                          uStack_cc = (undefined4)((ulonglong)dVar26 >> 0x20);
                          dStack_c8 = dVar9;
                          dStack_c0 = dVar10;
                          unnamed_function_644(&pdStack_d0,&uStack_b0);
                          dVar12 = auStack_30._0_8_;
                          auStack_30._8_8_ = dVar11 * dStack_c8 + auStack_30._8_8_;
                          auStack_30._0_8_ =
                               dVar11 * (double)CONCAT44(uStack_cc,pdStack_d0) + dVar12;
                          dStack_20 = dVar11 * dStack_c0 + dStack_20;
                          dVar27 = dVar27 + dVar11;
                        }
                      }
                      iVar17 = iVar17 + 1;
                    } while (iVar17 != 4);
                    dVar26 = dVar7;
                    if (0.0 < dVar27) {
                      dVar27 = 1.0 / dVar27;
                      auStack_30._8_8_ = dVar27 * (double)auStack_30._8_8_;
                      auStack_30._0_8_ = dVar27 * (double)auStack_30._0_8_;
                      dStack_20 = dVar27 * dStack_20;
                      unnamed_function_644(auStack_30,iVar16 + 0x430);
                      auVar2 = _auStack_e0;
                      auStack_f0._8_8_ = dStack_20 + (double)auStack_f0._8_8_;
                      auStack_f0._0_8_ = (double)auStack_30._0_8_ + (double)auStack_f0._0_8_;
                      auStack_e0._0_4_ = auStack_e0._0_4_ + 1;
                      auVar3 = _auStack_e0;
                      dVar26 = (double)auStack_30._8_8_;
                      auStack_e0._4_4_ = auVar2._4_4_;
                      uStack_d8 = auVar2._8_4_;
                      pdStack_d0 = (double *)(auStack_e0._4_4_ + uStack_d8 * 8);
                      iStack_d4 = auVar2._12_4_;
                      uStack_b0 = CONCAT44(auStack_30,&pdStack_d0);
                      if (uStack_d8 == iStack_d4) {
                        _auStack_e0 = auVar3;
                        uStack_a8 = puVar15;
                        unnamed_function_566(&uStack_b0);
                        uVar29 = SUB41(pdStack_d0,0);
                        uVar30 = (undefined1)((uint)pdStack_d0 >> 8);
                        uVar31 = (undefined2)((uint)pdStack_d0 >> 0x10);
                      }
                      else {
                        *pdStack_d0 = (double)auStack_30._0_8_;
                        pdStack_d0 = pdStack_d0 + 1;
                        uVar29 = SUB41(pdStack_d0,0);
                        uVar30 = (undefined1)((uint)pdStack_d0 >> 8);
                        uVar31 = (undefined2)((uint)pdStack_d0 >> 0x10);
                        _auStack_e0 = auVar3;
                      }
                      uVar1 = CONCAT11(uVar30,uVar29);
                      iVar17 = CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) - auStack_e0._4_4_ >> 3;
                      uStack_d8 = iVar17;
                      pdStack_d0 = (double *)CONCAT22(uVar31,uVar1);
                      uStack_b0 = CONCAT44(auStack_30,&pdStack_d0) | 0x800000000;
                      if (iVar17 == iStack_d4) {
                        uStack_a8 = puVar15;
                        unnamed_function_566(&uStack_b0);
                        uVar29 = SUB41(pdStack_d0,0);
                        uVar30 = (undefined1)((uint)pdStack_d0 >> 8);
                        uVar31 = (undefined2)((uint)pdStack_d0 >> 0x10);
                      }
                      else {
                        *(undefined8 *)CONCAT22(uVar31,uVar1) = auStack_30._8_8_;
                        iVar17 = CONCAT22(uVar31,uVar1) + 8;
                        uVar29 = (undefined1)iVar17;
                        uVar30 = (undefined1)((uint)iVar17 >> 8);
                        uVar31 = (undefined2)((uint)iVar17 >> 0x10);
                      }
                      uVar1 = CONCAT11(uVar30,uVar29);
                      iVar17 = CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) - auStack_e0._4_4_ >> 3;
                      uStack_d8 = iVar17;
                      pdStack_d0 = (double *)CONCAT22(uVar31,uVar1);
                      uStack_b0 = CONCAT44(&dStack_20,&pdStack_d0);
                      dVar27 = dVar26;
                      if (dVar8 <= dVar26) {
                        dVar27 = dVar8;
                      }
                      dVar8 = dVar27;
                      if (iVar17 == iStack_d4) {
                        uStack_a8 = puVar15;
                        unnamed_function_566(&uStack_b0);
                        uVar29 = SUB41(pdStack_d0,0);
                        uVar30 = (undefined1)((uint)pdStack_d0 >> 8);
                        uVar31 = (undefined2)((uint)pdStack_d0 >> 0x10);
                      }
                      else {
                        *(double *)CONCAT22(uVar31,uVar1) = dStack_20;
                        iVar17 = CONCAT22(uVar31,uVar1) + 8;
                        uVar29 = (undefined1)iVar17;
                        uVar30 = (undefined1)((uint)iVar17 >> 8);
                        uVar31 = (undefined2)((uint)iVar17 >> 0x10);
                        uStack_a8 = puVar15;
                      }
                      iVar17 = CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) - auStack_e0._4_4_;
                      uStack_d8 = iVar17 >> 3;
                      if (dVar26 <= dVar7) {
                        dVar26 = dVar7;
                      }
                    }
                    uVar23 = uVar23 + uVar20;
                    dVar7 = dVar26;
                  } while (uVar23 < uVar19);
                }
                if ((((ulonglong)((longlong)dVar8 << 1) < 0xffe0000000000000) &&
                    ((ulonglong)((longlong)dVar26 << 1) < 0xffe0000000000000)) && (dVar8 < dVar26))
                {
                  if (dStack_100 <= dVar8) {
                    dVar8 = dStack_100;
                  }
                  dStack_100 = dVar8;
                  dVar25 = dVar26;
                  if (dVar26 <= dStack_f8) {
                    dVar25 = dStack_f8;
                  }
                }
              }
            }
          }
          dStack_f8 = dVar25;
          piVar4 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar16 = piVar4[2];
            if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar16 = piStack_c[1], piStack_c[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar16 = piVar4[2];
            if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
        piVar4 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar16 = piVar4[2];
          if ((iVar16 == 0) || (piVar4[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      piVar13 = piVar13 + 1;
    } while (piVar13 != piVar14);
  }
  uVar6 = 0;
  param1_00 = auStack_e0._4_4_;
  if ((((ulonglong)((longlong)dStack_100 << 1) < 0xffe0000000000000) &&
      (uVar6 = 0, (ulonglong)((longlong)dStack_f8 << 1) < 0xffe0000000000000)) &&
     (dStack_100 < dStack_f8)) {
    if (auStack_e0._0_4_ == 0) {
      dVar25 = 0.0;
      dVar26 = 0.0;
    }
    else {
      dVar25 = (double)auStack_f0._8_8_ / (double)(int)auStack_e0._0_4_;
      dVar26 = (double)auStack_f0._0_8_ / (double)(int)auStack_e0._0_4_;
    }
    if (uStack_d8 == 0) {
      dVar8 = -INFINITY;
    }
    else {
      dVar27 = (dStack_f8 - dStack_100) * 0.12;
      uVar23 = 0;
      pdVar5 = (double *)auStack_e0._4_4_;
      dVar7 = -INFINITY;
      do {
        dVar8 = dVar7;
        if (((*pdVar5 - dVar26) * (*pdVar5 - dVar26) + (pdVar5[2] - dVar25) * (pdVar5[2] - dVar25)
             <= dVar27 * dVar27) && (dVar8 = pdVar5[1], pdVar5[1] <= dVar7)) {
          dVar8 = dVar7;
        }
        pdVar5 = pdVar5 + 3;
        uVar23 = uVar23 + 3;
        dVar7 = dVar8;
      } while (uVar23 < uStack_d8);
    }
    param2[3] = dVar25;
    param2[2] = dVar26;
    *param2 = dStack_f8 - dStack_100;
    uVar29 = SUB81(dVar8,0);
    uVar30 = (undefined1)((ulonglong)dVar8 >> 8);
    uVar31 = (undefined2)((ulonglong)dVar8 >> 0x10);
    uVar6 = (undefined4)((ulonglong)dVar8 >> 0x20);
    if (0xffdfffffffffffff < (ulonglong)((longlong)dVar8 << 1)) {
      uVar29 = SUB81(dStack_f8,0);
      uVar30 = (undefined1)((ulonglong)dStack_f8 >> 8);
      uVar31 = (undefined2)((ulonglong)dStack_f8 >> 0x10);
      uVar6 = (undefined4)((ulonglong)dStack_f8 >> 0x20);
    }
    param2[1] = (double)CONCAT44(uVar6,CONCAT22(uVar31,CONCAT11(uVar30,uVar29)));
    uVar6 = 1;
  }
  if ((double *)auStack_e0._4_4_ != (double *)0x0) {
    uStack_d8 = 0;
    unnamed_function_14769(param1_00);
  }
  return uVar6;
}



/* F7414   WASM index 7414  Address 0x80779cb3 */

void unnamed_function_7414
               (int *param1,undefined4 param2,undefined4 param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  double dVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined1 auStack_28 [10];
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  byte *pbStack_8;
  int *piStack_4;
  
  piVar6 = (int *)*param1;
  if (*(int *)(*piVar6 + 0x38c) != 0) {
    piVar7 = *(int **)(*piVar6 + 0x388);
    iVar8 = *piVar7;
    piVar7 = (int *)piVar7[1];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (iVar8 != 0) {
      iVar9 = piVar6[1];
      dVar5 = unnamed_function_7377(param2);
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xd) = 0;
      *puVar3 = CONCAT35(uRam00152ef7,uRam00152ef2);
      *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam00152efa,uRam00152ef7);
      _auStack_28 = ZEXT812(0x800000100000000d) << 0x20;
      auStack_28._0_4_ = puVar3;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        if (dVar5 == 0.0) {
          dVar5 = 1.0;
        }
        *(double *)(pbStack_8 + 8) = dVar5;
        if ((*pbStack_8 & 0xfe) == 2) {
          *(int *)(pbStack_8 + 0x88) = (int)dVar5;
        }
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar10 = *(int *)(piVar6[8] + 0x28);
      if (iVar10 < 0x1e) {
        *(int *)(piVar6[8] + 0x28) = iVar10 + 1;
        auStack_18 = ZEXT816(0);
        _auStack_28 = ZEXT816(0);
        iVar10 = unnamed_function_7413(piVar6 + 5,auStack_28);
        pdVar11 = (double *)piVar6[8];
        if (iVar10 == 0) {
          dVar5 = pdVar11[1];
        }
        else {
          dVar5 = pdVar11[1];
          if (dVar5 < (double)auStack_28._0_8_) {
            pdVar11[1] = (double)auStack_28._0_8_;
            *(undefined1 (*) [16])(pdVar11 + 2) = auStack_18;
            pdVar11[4] = stack0xffffffe0;
            dVar5 = (double)auStack_28._0_8_;
          }
        }
        if (0.0 < dVar5) {
          *pdVar11 = dVar5;
        }
      }
      puVar3 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar3 + 0xf) = 0;
      *puVar3 = CONCAT17(uRam00140e40,uRam00140e39);
      *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam00140e41,uRam00140e40);
      _auStack_28 = ZEXT812(0x800000100000000f) << 0x20;
      auStack_28._0_4_ = puVar3;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        dVar5 = 0.0;
        if (*(double *)piVar6[8] != 0.0) {
          dVar5 = *(double *)piVar6[8];
        }
        *(double *)(pbStack_8 + 8) = dVar5;
        if ((*pbStack_8 & 0xfe) == 2) {
          *(int *)(pbStack_8 + 0x88) = (int)dVar5;
        }
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uStack_1e = 0xa00;
      auStack_28._8_2_ = uRam0013535d;
      auStack_28._0_8_ = uRam00135355;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        *(undefined1 (*) [16])(pbStack_8 + 8) = *(undefined1 (*) [16])(piVar6[8] + 0x10);
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      auVar1 = _auStack_28;
      uStack_1e._1_1_ = 9;
      auStack_28._0_9_ = auVar1._0_9_;
      auStack_28[9] = 0;
      auStack_28[8] = uRam00138a1b;
      auStack_28._0_8_ = uRam00138a13;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        dVar5 = *(double *)(piVar6[8] + 0x20);
        *(double *)(pbStack_8 + 8) = dVar5;
        if ((*pbStack_8 & 0xfe) == 2) {
          *(int *)(pbStack_8 + 0x88) = (int)dVar5;
        }
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      uStack_1e = 0xa00;
      auStack_28._8_2_ = uRam0012f200;
      auStack_28._0_8_ = uRam0012f1f8;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        *(undefined8 *)(pbStack_8 + 8) = *(undefined8 *)(iVar9 + 0x3b0);
        *(undefined8 *)(pbStack_8 + 0x10) = *(undefined8 *)(iVar9 + 0x3b8);
        *(undefined8 *)(pbStack_8 + 0x18) = *(undefined8 *)(iVar9 + 0x3c0);
        *(undefined8 *)(pbStack_8 + 0x20) = *(undefined8 *)(iVar9 + 0x3c8);
        *(undefined8 *)(pbStack_8 + 0x28) = *(undefined8 *)(iVar9 + 0x3d0);
        *(undefined8 *)(pbStack_8 + 0x30) = *(undefined8 *)(iVar9 + 0x3d8);
        *(undefined8 *)(pbStack_8 + 0x38) = *(undefined8 *)(iVar9 + 0x3e0);
        *(undefined8 *)(pbStack_8 + 0x40) = *(undefined8 *)(iVar9 + 1000);
        *(undefined8 *)(pbStack_8 + 0x48) = *(undefined8 *)(iVar9 + 0x3f0);
        *(undefined8 *)(pbStack_8 + 0x50) = *(undefined8 *)(iVar9 + 0x3f8);
        *(undefined8 *)(pbStack_8 + 0x58) = *(undefined8 *)(iVar9 + 0x400);
        *(undefined8 *)(pbStack_8 + 0x60) = *(undefined8 *)(iVar9 + 0x408);
        *(undefined8 *)(pbStack_8 + 0x68) = *(undefined8 *)(iVar9 + 0x410);
        *(undefined8 *)(pbStack_8 + 0x70) = *(undefined8 *)(iVar9 + 0x418);
        *(undefined8 *)(pbStack_8 + 0x78) = *(undefined8 *)(iVar9 + 0x420);
        *(undefined8 *)(pbStack_8 + 0x80) = *(undefined8 *)(iVar9 + 0x428);
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar4[1][1] = 0;
      *pauVar4 = auRam00142161;
      pauVar4[1][0] = uRam00142171;
      _auStack_28 = ZEXT812(0x8000002000000011) << 0x20;
      auStack_28._0_4_ = pauVar4;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      piVar13 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        *(undefined8 *)(pbStack_8 + 8) = *(undefined8 *)(iVar9 + 0x430);
        *(undefined8 *)(pbStack_8 + 0x10) = *(undefined8 *)(iVar9 + 0x438);
        *(undefined8 *)(pbStack_8 + 0x18) = *(undefined8 *)(iVar9 + 0x440);
        *(undefined8 *)(pbStack_8 + 0x20) = *(undefined8 *)(iVar9 + 0x448);
        *(undefined8 *)(pbStack_8 + 0x28) = *(undefined8 *)(iVar9 + 0x450);
        *(undefined8 *)(pbStack_8 + 0x30) = *(undefined8 *)(iVar9 + 0x458);
        *(undefined8 *)(pbStack_8 + 0x38) = *(undefined8 *)(iVar9 + 0x460);
        *(undefined8 *)(pbStack_8 + 0x40) = *(undefined8 *)(iVar9 + 0x468);
        *(undefined8 *)(pbStack_8 + 0x48) = *(undefined8 *)(iVar9 + 0x470);
        *(undefined8 *)(pbStack_8 + 0x50) = *(undefined8 *)(iVar9 + 0x478);
        *(undefined8 *)(pbStack_8 + 0x58) = *(undefined8 *)(iVar9 + 0x480);
        *(undefined8 *)(pbStack_8 + 0x60) = *(undefined8 *)(iVar9 + 0x488);
        *(undefined8 *)(pbStack_8 + 0x68) = *(undefined8 *)(iVar9 + 0x490);
        *(undefined8 *)(pbStack_8 + 0x70) = *(undefined8 *)(iVar9 + 0x498);
        *(undefined8 *)(pbStack_8 + 0x78) = *(undefined8 *)(iVar9 + 0x4a0);
        *(undefined8 *)(pbStack_8 + 0x80) = *(undefined8 *)(iVar9 + 0x4a8);
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar10 = *(int *)(iVar9 + 0x3a4);
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0x28) == 0) {
          unnamed_function_6822(iVar10);
        }
        unnamed_function_6821(iVar10);
        puVar3 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar3 + 0xb) = 0;
        *puVar3 = CONCAT17((undefined1)uRam00142851,uRam0014284a);
        *(undefined4 *)((int)puVar3 + 7) = uRam00142851;
        _auStack_28 = ZEXT812(0x800000100000000b) << 0x20;
        auStack_28._0_4_ = puVar3;
        unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
        if (uStack_1e._1_1_ < '\0') {
          unnamed_function_14769(auStack_28._0_4_);
        }
        if (pbStack_8 != (byte *)0x0) {
          uVar12 = *(undefined4 *)(iVar10 + 0x28);
          iVar14 = *(int *)(iVar10 + 0x2c);
          if (iVar14 != 0) {
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
          }
          *(undefined4 *)(pbStack_8 + 0x8c) = uVar12;
          piVar13 = *(int **)(pbStack_8 + 0x90);
          *(int *)(pbStack_8 + 0x90) = iVar14;
          if ((piVar13 != (int *)0x0) &&
             (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar14 = piVar13[2];
            if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
        }
        piVar13 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
      }
      auVar1 = _auStack_28;
      auStack_28[8] = 0;
      auStack_28._0_8_ = 0x6e4f6b61654c6666;
      auVar2 = _auStack_28;
      uStack_1c = auVar1._12_4_;
      _auStack_28 = auVar2._0_11_;
      uStack_1e._1_1_ = 8;
      unnamed_function_7363(&pbStack_8,iVar8,auStack_28);
      if (uStack_1e._1_1_ < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
      if (pbStack_8 != (byte *)0x0) {
        if (iVar10 == 0) {
          dVar5 = 0.0;
        }
        else {
          dVar5 = 1.0;
          if (*(int *)(iVar10 + 0x28) == 0) {
            dVar5 = 0.0;
          }
        }
        *(double *)(pbStack_8 + 8) = dVar5;
        if ((*pbStack_8 & 0xfe) == 2) {
          *(int *)(pbStack_8 + 0x88) = (int)dVar5;
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar8 = piStack_4[2];
        if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      iVar8 = *piVar6;
      *(undefined8 *)(iVar8 + 0x40) = *(undefined8 *)(iVar9 + 0x40);
      *(undefined1 (*) [16])(iVar8 + 0x30) = *(undefined1 (*) [16])(iVar9 + 0x30);
      iVar8 = *piVar6;
      *(undefined1 (*) [16])(iVar8 + 0x58) = *(undefined1 (*) [16])(iVar9 + 0x58);
      *(undefined1 (*) [16])(iVar8 + 0x48) = *(undefined1 (*) [16])(iVar9 + 0x48);
      iVar8 = *piVar6;
      *(undefined1 (*) [16])(iVar8 + 0x68) = *(undefined1 (*) [16])(iVar9 + 0x68);
      *(undefined8 *)(iVar8 + 0x78) = *(undefined8 *)(iVar9 + 0x78);
    }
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



/* F7415   WASM index 7415  Address 0x8077a733 */

uint unnamed_function_7415(byte *param1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = (uint)(char)param1[0xb];
  uVar3 = *(uint *)(param1 + 4);
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  if (6 < uVar3) {
    pbVar1 = *(byte **)param1;
    if (-1 < (int)uVar4) {
      pbVar1 = param1;
    }
    uVar4 = (uint)*pbVar1;
    uVar3 = uVar4 | 0x20;
    if (0x19 < uVar4 - 0x41) {
      uVar3 = uVar4;
    }
    if (uVar3 == 0x66) {
      uVar4 = (uint)pbVar1[1];
      uVar3 = uVar4 | 0x20;
      if (0x19 < uVar4 - 0x41) {
        uVar3 = uVar4;
      }
      if (uVar3 == 0x75) {
        uVar4 = (uint)pbVar1[2];
        uVar3 = uVar4 | 0x20;
        if (0x19 < uVar4 - 0x41) {
          uVar3 = uVar4;
        }
        if (uVar3 == 0x73) {
          uVar4 = (uint)pbVar1[3];
          uVar3 = uVar4 | 0x20;
          if (0x19 < uVar4 - 0x41) {
            uVar3 = uVar4;
          }
          if (uVar3 == 0x69) {
            uVar4 = (uint)pbVar1[4];
            uVar3 = uVar4 | 0x20;
            if (0x19 < uVar4 - 0x41) {
              uVar3 = uVar4;
            }
            if (uVar3 == 0x6f) {
              uVar4 = (uint)pbVar1[5];
              uVar3 = uVar4 | 0x20;
              if (0x19 < uVar4 - 0x41) {
                uVar3 = uVar4;
              }
              if (uVar3 == 0x6e) {
                uVar2 = (uint)pbVar1[6];
                uVar3 = uVar2 | 0x20;
                if (0x19 < uVar2 - 0x41) {
                  uVar3 = uVar2;
                }
                uVar2 = (uint)(uVar3 == 0x5f);
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* F7416   WASM index 7416  Address 0x8077a825 */

void unnamed_function_7416(undefined4 *param1,int param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puVar2 = (undefined8 *)*param1;
  uStack_1c = CONCAT17(6,(undefined7)uStack_1c);
  puStack_20 = puRam0013cfe6;
  uStack_1c = CONCAT62((int6)(uStack_1c >> 0x10),uRam0013cfea) & 0xffffffffff00ffff;
  iVar1 = unnamed_function_7373(param2 + 0x204,&puStack_20);
  if ((longlong)uStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  if (iVar1 != 0) {
    uVar3 = *puVar2;
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam00140e50,uRam00140e49);
    *(undefined4 *)((int)puStack_20 + 7) = uRam00140e50;
    uStack_1c = -0x7fffffeffffffff5;
    ppuStack_10 = &puStack_20;
    iStack_4 = param2 + 0x204;
    unnamed_function_605(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    *(undefined8 *)(aiStack_c[0] + 0x18) = uVar3;
    if ((longlong)uStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
  }
  return;
}



/* F7417   WASM index 7417  Address 0x8077a923 */

void unnamed_function_7417(int param1)

{
  unnamed_function_2448(param1 + 0xc);
  return;
}



/* F7418   WASM index 7418  Address 0x8077a92e */

void unnamed_function_7418(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e52ec;
  if ((piRam001e52ec != (int *)0x0) &&
     (iVar2 = piRam001e52ec[1], piRam001e52ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7419   WASM index 7419  Address 0x8077a98b */

void unnamed_function_7419(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e52f4;
  if ((piRam001e52f4 != (int *)0x0) &&
     (iVar2 = piRam001e52f4[1], piRam001e52f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7420   WASM index 7420  Address 0x8077a9e8 */

void unnamed_function_7420(undefined4 param1)

{
  if (iRam001e5300 < 0) {
    unnamed_function_14769(uRam001e52f8);
  }
  return;
}



/* F7421   WASM index 7421  Address 0x8077aa0d */

void unnamed_function_7421(undefined4 param1)

{
  if (iRam001e5310 < 0) {
    unnamed_function_14769(uRam001e5308);
  }
  return;
}



/* F7422   WASM index 7422  Address 0x8077aa33 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7422(int *param1,int *param2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 *****pppppuVar4;
  undefined8 **ppuVar5;
  undefined8 *****pppppuVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined8 ***pppuVar9;
  undefined8 *puVar10;
  undefined8 ***pppuVar11;
  undefined8 **ppuVar12;
  undefined8 ****ppppuVar13;
  undefined8 ****ppppuVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulonglong uVar23;
  double dVar24;
  undefined8 auStack_748 [16];
  undefined4 auStack_6c4 [2];
  char acStack_6b9 [889];
  undefined8 auStack_340 [6];
  undefined4 auStack_310 [2];
  char acStack_305 [637];
  undefined8 uStack_88;
  undefined8 ***pppuStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 *****pppppuStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  char cStack_55;
  undefined8 **ppuStack_50;
  undefined8 **ppuStack_4c;
  undefined8 **ppuStack_48;
  undefined8 **ppuStack_44;
  undefined8 *****pppppuStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  undefined8 **ppuStack_30;
  undefined8 **ppuStack_2c;
  undefined8 ****ppppuStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined8 ***pppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *****pppppuStack_c;
  undefined8 *****apppppuStack_8 [2];
  
  if ((char)param2[0xe] == '\x01') {
    auVar21 = *(undefined1 (*) [16])(param2 + 6);
    auVar22 = *(undefined1 (*) [16])(param2 + 10);
  }
  else {
    auVar21._8_8_ = 0x3ff0000000000000;
    auVar21._0_8_ = 0x3ff0000000000000;
    auVar22 = ZEXT816(0);
  }
  uVar8 = unnamed_function_6788(0x13db9a);
  unnamed_function_6787(&pppuStack_1c,uVar8);
  uVar8 = unnamed_function_6788(0x134494);
  unnamed_function_6787(&ppppuStack_28,uVar8);
  unnamed_function_7362(&pppuStack_1c,&ppppuStack_28);
  pppppuStack_40 = &ppppuStack_28;
  unnamed_function_947(&pppppuStack_40,CONCAT22(uStack_22,CONCAT11(uStack_23,uStack_24)));
  uVar8 = unnamed_function_7532();
  unnamed_function_7362(&pppuStack_1c,uVar8);
  ppppuStack_28 = (undefined8 ****)&uStack_24;
  uStack_24 = 0;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  cStack_1d = 0;
  ppuStack_30 = (undefined8 **)*param2;
  if (ppuStack_30 == (undefined8 **)0x0) {
    if (ppuRam001e52f0 == (undefined8 **)0x0) {
      unnamed_function_7364(&uStack_88,0xff,0xff,0xff,0xff);
      ppuVar12 = ppuRam001e52f4;
      ppuRam001e52f0 = (undefined8 **)uStack_88;
      ppuRam001e52f4 = uStack_88._4_4_;
      uStack_88 = 0;
      if (ppuVar12 != (undefined8 **)0x0) {
        puVar10 = ppuVar12[1];
        ppuVar12[1] = (undefined8 *)((int)puVar10 + -1);
        if (puVar10 == (undefined8 *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*ppuVar12 + 1) * 4))(ppuVar12);
          puVar10 = ppuVar12[2];
          if ((puVar10 == (undefined8 *)0x0) ||
             (ppuVar12[2] = (undefined8 *)((int)puVar10 + -1), puVar10 == (undefined8 *)0x0)) {
            (**(code **)((ulonglong)*(uint *)(*ppuVar12 + 2) * 4))(ppuVar12);
          }
        }
        piVar17 = (int *)uStack_88._4_4_;
        if ((uStack_88._4_4_ != (undefined8 **)0x0) &&
           (iVar16 = ((int *)uStack_88._4_4_)[1], ((int *)uStack_88._4_4_)[1] = iVar16 + -1,
           iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar16 = piVar17[2];
          if ((iVar16 == 0) || (piVar17[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
      }
    }
    ppuVar12 = ppuRam001e52f4;
    ppuStack_30 = ppuRam001e52f0;
    ppuStack_2c = ppuRam001e52f4;
    if (ppuRam001e52f4 != (undefined8 **)0x0) {
      ppuRam001e52f4[1] = (undefined8 *)((int)ppuRam001e52f4[1] + 1);
    }
  }
  else {
    ppuStack_2c = (undefined8 **)param2[1];
    if (ppuStack_2c == (undefined8 **)0x0) {
      ppuVar12 = (undefined8 **)0x0;
    }
    else {
      ppuStack_2c[1] = (undefined8 *)((int)ppuStack_2c[1] + 1);
      ppuVar12 = ppuStack_2c;
    }
  }
  ppuVar5 = ppuStack_30;
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[0x28] = ppuVar12;
  pppuVar9[0x27] = ppuVar5;
  *(undefined1 *)(pppuVar9 + 4) = 10;
  cStack_35 = '\x05';
  pppppuStack_40 = (undefined8 *****)ppppuRam00138f68;
  uStack_3c = uRam00138f6c;
  uStack_3b = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  ppuVar12 = (undefined8 **)param2[2];
  if (ppuVar12 == (undefined8 **)0x0) {
    unnamed_function_7423(&ppuStack_48);
    ppuVar12 = ppuStack_44;
  }
  else {
    ppuStack_44 = (undefined8 **)param2[3];
    ppuStack_48 = ppuVar12;
    if (ppuStack_44 == (undefined8 **)0x0) {
      ppuVar12 = (undefined8 **)0x0;
    }
    else {
      ppuStack_44[1] = (undefined8 *)((int)ppuStack_44[1] + 1);
      ppuVar12 = ppuStack_44;
    }
  }
  ppuVar5 = ppuStack_48;
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[0x28] = ppuVar12;
  pppuVar9[0x27] = ppuVar5;
  *(undefined1 *)(pppuVar9 + 4) = 10;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam00138f1b;
  uStack_3c = (undefined1)((ulonglong)uRam00138f1b >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam00138f1b >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam00138f1b >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam00138f1b >> 0x38);
  uStack_38 = (undefined1)uRam00138f23;
  uStack_37 = (undefined1)((ushort)uRam00138f23 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  ppuVar12 = (undefined8 **)param2[4];
  if (ppuVar12 == (undefined8 **)0x0) {
    unnamed_function_7423(&ppuStack_50);
    ppuVar12 = ppuStack_4c;
  }
  else {
    ppuStack_4c = (undefined8 **)param2[5];
    ppuStack_50 = ppuVar12;
    if (ppuStack_4c == (undefined8 **)0x0) {
      ppuVar12 = (undefined8 **)0x0;
    }
    else {
      ppuStack_4c[1] = (undefined8 *)((int)ppuStack_4c[1] + 1);
      ppuVar12 = ppuStack_4c;
    }
  }
  ppuVar5 = ppuStack_50;
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[0x28] = ppuVar12;
  pppuVar9[0x27] = ppuVar5;
  *(undefined1 *)(pppuVar9 + 4) = 10;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam00138ee1;
  uStack_3c = (undefined1)((ulonglong)uRam00138ee1 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam00138ee1 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam00138ee1 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam00138ee1 >> 0x38);
  uStack_38 = (undefined1)uRam00138ee9;
  uStack_37 = (undefined1)((ushort)uRam00138ee9 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined1 (*) [16])(pppuVar9 + 10) = auVar22;
  *(undefined1 (*) [16])(pppuVar9 + 6) = auVar21;
  *(undefined1 *)(pppuVar9 + 4) = 6;
  cStack_35 = '\a';
  pppppuStack_40 = (undefined8 *****)ppppuRam001504f8;
  uStack_3c = (undefined1)uRam001504fc;
  uStack_3b = (undefined1)((uint3)uRam001504fc >> 8);
  uStack_3a = (undefined1)((uint3)uRam001504fc >> 0x10);
  uStack_39 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar20 = 0x401c000000000000;
  if ((char)param2[0x12] == '\x01') {
    uVar20 = *(undefined8 *)(param2 + 0x10);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined8 *)(pppuVar9 + 6) = uVar20;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam001470bd;
  uStack_3c = (undefined1)((ulonglong)uRam001470bd >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam001470bd >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam001470bd >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam001470bd >> 0x38);
  uStack_38 = (undefined1)uRam001470c5;
  uStack_37 = (undefined1)((ushort)uRam001470c5 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar20 = 0x3fe0000000000000;
  uVar19 = 0x3fe0000000000000;
  uVar18 = 0x3fe0000000000000;
  if ((char)param2[0x1e] == '\x01') {
    uVar18 = *(undefined8 *)(param2 + 0x1c);
    uVar19 = *(undefined8 *)(param2 + 0x1a);
    uVar20 = *(undefined8 *)(param2 + 0x18);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined8 *)(pppuVar9 + 10) = uVar18;
  *(undefined8 *)(pppuVar9 + 8) = uVar19;
  *(undefined8 *)(pppuVar9 + 6) = uVar20;
  *(undefined1 *)(pppuVar9 + 4) = 7;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam00137386;
  uStack_3c = (undefined1)((ulonglong)uRam00137386 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam00137386 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam00137386 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam00137386 >> 0x38);
  uStack_38 = (undefined1)uRam0013738e;
  uStack_37 = (undefined1)((ushort)uRam0013738e >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar20 = 0x3ff0000000000000;
  if ((char)param2[0x16] == '\x01') {
    uVar20 = *(undefined8 *)(param2 + 0x14);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined8 *)(pppuVar9 + 6) = uVar20;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xb) = 0;
  *(ulonglong *)pppppuStack_40 = CONCAT17((undefined1)uRam00155396,uRam0015538f);
  *(undefined4 *)((int)pppppuStack_40 + 7) = uRam00155396;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar20 = 0;
  uVar19 = 0;
  uVar18 = 0;
  if ((char)param2[0x26] == '\x01') {
    uVar18 = *(undefined8 *)(param2 + 0x24);
    uVar19 = *(undefined8 *)(param2 + 0x22);
    uVar20 = *(undefined8 *)(param2 + 0x20);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined8 *)(pppuVar9 + 10) = uVar18;
  *(undefined8 *)(pppuVar9 + 8) = uVar19;
  *(undefined8 *)(pppuVar9 + 6) = uVar20;
  *(undefined1 *)(pppuVar9 + 4) = 7;
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xd) = 0;
  *(ulonglong *)pppppuStack_40 = CONCAT35(uRam00139f1f,uRam00139f1a);
  *(ulonglong *)((int)pppppuStack_40 + 5) = CONCAT53(uRam00139f22,uRam00139f1f);
  uStack_3c = 0xd;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[6] = (undefined8 **)0x0;
  pppuVar9[7] = (undefined8 **)0x3ff00000;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  cStack_35 = '\t';
  pppppuStack_40 = (undefined8 *****)uRam0012e559;
  uStack_3c = (undefined1)((ulonglong)uRam0012e559 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0012e559 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0012e559 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0012e559 >> 0x38);
  uStack_38 = uRam0012e561;
  uStack_37 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined1 *)(pppuVar9 + 4) = 1;
  cStack_35 = '\x05';
  pppppuStack_40 = (undefined8 *****)ppppuRam00132b45;
  uStack_3c = uRam00132b49;
  uStack_3b = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[10] = (undefined8 **)0x0;
  pppuVar9[0xb] = (undefined8 **)0x3ff00000;
  pppuVar9[8] = (undefined8 **)0x0;
  pppuVar9[9] = (undefined8 **)0x3ff00000;
  pppuVar9[6] = (undefined8 **)0x0;
  pppuVar9[7] = (undefined8 **)0x3ff00000;
  *(undefined1 *)(pppuVar9 + 4) = 7;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam00137355;
  uStack_3c = (undefined1)((ulonglong)uRam00137355 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam00137355 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam00137355 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam00137355 >> 0x38);
  uStack_38 = (undefined1)uRam0013735d;
  uStack_37 = (undefined1)((ushort)uRam0013735d >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[10] = (undefined8 **)0x0;
  pppuVar9[0xb] = (undefined8 **)0x3ff00000;
  pppuVar9[8] = (undefined8 **)0x0;
  pppuVar9[9] = (undefined8 **)0x3ff00000;
  pppuVar9[6] = (undefined8 **)0x0;
  pppuVar9[7] = (undefined8 **)0x3ff00000;
  *(undefined1 *)(pppuVar9 + 4) = 7;
  cStack_35 = '\x05';
  pppppuStack_40 = (undefined8 *****)ppppuRam001301ce;
  uStack_3c = uRam001301d2;
  uStack_3b = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[6] = (undefined8 **)0x0;
  pppuVar9[7] = (undefined8 **)0xbff00000;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam00143239;
  uStack_3c = (undefined1)((ulonglong)uRam00143239 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam00143239 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam00143239 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam00143239 >> 0x38);
  uStack_38 = (undefined1)uRam00143241;
  uStack_37 = (undefined1)((ushort)uRam00143241 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined1 *)(pppuVar9 + 4) = 1;
  cStack_35 = '\t';
  pppppuStack_40 = (undefined8 *****)uRam001326bd;
  uStack_3c = (undefined1)((ulonglong)uRam001326bd >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam001326bd >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam001326bd >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam001326bd >> 0x38);
  uStack_38 = uRam001326c5;
  uStack_37 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[6] = (undefined8 **)0x0;
  pppuVar9[7] = (undefined8 **)0x3ff00000;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam0013bb5e;
  uStack_3c = (undefined1)((ulonglong)uRam0013bb5e >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0013bb5e >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0013bb5e >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0013bb5e >> 0x38);
  uStack_38 = (undefined1)uRam0013bb66;
  uStack_37 = (undefined1)((ushort)uRam0013bb66 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  pppuVar9[10] = (undefined8 **)0x33333333;
  pppuVar9[0xb] = (undefined8 **)0x3fd33333;
  pppuVar9[8] = (undefined8 **)0x0;
  pppuVar9[9] = (undefined8 **)0x3ff00000;
  pppuVar9[6] = (undefined8 **)0xae147ae1;
  pppuVar9[7] = (undefined8 **)0x3fdae147;
  *(undefined1 *)(pppuVar9 + 4) = 7;
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xb) = 0;
  *(ulonglong *)pppppuStack_40 = CONCAT17((undefined1)uRam00137603,uRam001375fc);
  *(undefined4 *)((int)pppppuStack_40 + 7) = uRam00137603;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined1 *)(pppuVar9 + 4) = 1;
  cStack_35 = '\x06';
  pppppuStack_40 = (undefined8 *****)ppppuRam00132788;
  uStack_3c = (undefined1)uRam0013278c;
  uStack_3b = (undefined1)((ushort)uRam0013278c >> 8);
  uStack_3a = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  dRam001de0b0 = dRam001de0b0 + 0.6180339887;
  if (0.0 <= dRam001de0b0) {
    dVar24 = FLOOR(dRam001de0b0);
  }
  else {
    dVar24 = CEIL(dRam001de0b0);
  }
  uVar23 = (ulonglong)ABS(dRam001de0b0 - dVar24) | (ulonglong)dRam001de0b0 & 0x8000000000000000;
  dRam001de0b0 = (double)uVar23;
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(ulonglong *)(pppuVar9 + 6) = uVar23;
  *(undefined1 *)(pppuVar9 + 4) = 1;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam0014719d;
  uStack_3c = (undefined1)((ulonglong)uRam0014719d >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0014719d >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0014719d >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0014719d >> 0x38);
  uStack_38 = (undefined1)uRam001471a5;
  uStack_37 = (undefined1)((ushort)uRam001471a5 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  unnamed_function_7362(&pppuStack_1c,&ppppuStack_28);
  pppppuStack_40 = &ppppuStack_28;
  unnamed_function_947(&pppppuStack_40,CONCAT22(uStack_22,CONCAT11(uStack_23,uStack_24)));
  uVar8 = unnamed_function_7533();
  uVar2 = uRam0012ebd9;
  uVar20 = uRam0012ebd1;
  ppppuStack_28 = (undefined8 ****)&uStack_24;
  uStack_24 = 0;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  cStack_1d = 0;
  cStack_35 = '\t';
  pppppuStack_40 = (undefined8 *****)uRam0012ebd1;
  pppppuVar6 = pppppuStack_40;
  uStack_3c = (undefined1)((ulonglong)uRam0012ebd1 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0012ebd1 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0012ebd1 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0012ebd1 >> 0x38);
  uStack_38 = uRam0012ebd9;
  uStack_37 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  cStack_55 = '\t';
  uStack_5c = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_58 = uVar2;
  uStack_57 = 0;
  pppppuStack_60 = pppppuVar6;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar2 = uRam001420eb;
  uVar20 = uRam001420e3;
  cStack_35 = '\t';
  pppppuStack_40 = (undefined8 *****)uRam001420e3;
  pppppuVar6 = pppppuStack_40;
  uStack_3c = (undefined1)((ulonglong)uRam001420e3 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam001420e3 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam001420e3 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam001420e3 >> 0x38);
  uStack_38 = uRam001420eb;
  uStack_37 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  cStack_55 = '\t';
  uStack_5c = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_58 = uVar2;
  uStack_57 = 0;
  pppppuStack_60 = pppppuVar6;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar20 = uRam0013d700;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam0013d700;
  pppppuVar6 = pppppuStack_40;
  uStack_3c = (undefined1)((ulonglong)uRam0013d700 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0013d700 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0013d700 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0013d700 >> 0x38);
  uStack_38 = (undefined1)uRam0013d708;
  uVar2 = uStack_38;
  uStack_37 = (undefined1)((ushort)uRam0013d708 >> 8);
  uVar7 = uStack_37;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  uStack_56 = 0;
  cStack_55 = '\n';
  uStack_5c = (undefined4)((ulonglong)uVar20 >> 0x20);
  pppppuStack_60 = pppppuVar6;
  uStack_58 = uVar2;
  uStack_57 = uVar7;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  uVar2 = uRam001464ea;
  uVar20 = uRam001464e2;
  cStack_35 = '\t';
  pppppuStack_40 = (undefined8 *****)uRam001464e2;
  pppppuVar6 = pppppuStack_40;
  uStack_3c = (undefined1)((ulonglong)uRam001464e2 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam001464e2 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam001464e2 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam001464e2 >> 0x38);
  uStack_38 = uRam001464ea;
  uStack_37 = 0;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  cStack_55 = '\t';
  uStack_5c = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_58 = uVar2;
  uStack_57 = 0;
  pppppuStack_60 = pppppuVar6;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xd) = 0;
  uVar20 = CONCAT35(uRam0012e20a,uRam0012e205);
  *(undefined8 *)pppppuStack_40 = uVar20;
  uVar19 = CONCAT53(uRam0012e20d,uRam0012e20a);
  *(undefined8 *)((int)pppppuStack_40 + 5) = uVar19;
  uStack_3c = 0xd;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  pppppuStack_60 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_60 + 0xd) = 0;
  *(undefined8 *)pppppuStack_60 = uVar20;
  *(undefined8 *)((int)pppppuStack_60 + 5) = uVar19;
  uStack_5c = 0xd;
  uStack_58 = 0x10;
  uStack_57 = 0;
  uStack_56 = 0;
  cStack_55 = -0x80;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xb) = 0;
  uVar20 = CONCAT17((undefined1)uRam001553af,uRam001553a8);
  *(undefined8 *)pppppuStack_40 = uVar20;
  uVar3 = uRam001553af;
  *(undefined4 *)((int)pppppuStack_40 + 7) = uRam001553af;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  pppppuStack_60 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_60 + 0xb) = 0;
  *(undefined8 *)pppppuStack_60 = uVar20;
  *(undefined4 *)((int)pppppuStack_60 + 7) = uVar3;
  uStack_5c = 0xb;
  uStack_58 = 0x10;
  uStack_57 = 0;
  uStack_56 = 0;
  cStack_55 = -0x80;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xb) = 0;
  uVar20 = CONCAT17((undefined1)uRam001552bb,uRam001552b4);
  *(undefined8 *)pppppuStack_40 = uVar20;
  uVar3 = uRam001552bb;
  *(undefined4 *)((int)pppppuStack_40 + 7) = uRam001552bb;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  pppppuStack_60 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_60 + 0xb) = 0;
  *(undefined8 *)pppppuStack_60 = uVar20;
  *(undefined4 *)((int)pppppuStack_60 + 7) = uVar3;
  uStack_5c = 0xb;
  uStack_58 = 0x10;
  uStack_57 = 0;
  uStack_56 = 0;
  cStack_55 = -0x80;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xe) = 0;
  uVar20 = CONCAT26(uRam0013cd41,uRam0013cd3b);
  *(undefined8 *)pppppuStack_40 = uVar20;
  uVar19 = CONCAT62(uRam0013cd43,uRam0013cd41);
  *(undefined8 *)((int)pppppuStack_40 + 6) = uVar19;
  uStack_3c = 0xe;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  pppppuStack_60 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_60 + 0xe) = 0;
  *(undefined8 *)pppppuStack_60 = uVar20;
  *(undefined8 *)((int)pppppuStack_60 + 6) = uVar19;
  uStack_5c = 0xe;
  uStack_58 = 0x10;
  uStack_57 = 0;
  uStack_56 = 0;
  cStack_55 = -0x80;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  pppppuStack_40 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_40 + 0xe) = 0;
  uVar20 = CONCAT26(uRam00144a44,uRam00144a3e);
  *(undefined8 *)pppppuStack_40 = uVar20;
  uVar19 = CONCAT62(uRam00144a46,uRam00144a44);
  *(undefined8 *)((int)pppppuStack_40 + 6) = uVar19;
  uStack_3c = 0xe;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,uVar8,apppppuStack_8);
  pppppuVar4 = pppppuStack_60;
  pppppuStack_60 = (undefined8 *****)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppuStack_60 + 0xe) = 0;
  *(undefined8 *)pppppuStack_60 = uVar20;
  *(undefined8 *)((int)pppppuStack_60 + 6) = uVar19;
  uStack_5c = 0xe;
  uStack_58 = 0x10;
  uStack_57 = 0;
  uStack_56 = 0;
  cStack_55 = -0x80;
  pppppuStack_c = (undefined8 *****)&pppppuStack_60;
  unnamed_function_945(apppppuStack_8,&ppppuStack_28,&pppppuStack_c);
  pppppuVar6 = apppppuStack_8[0];
  ppppuVar13 = pppppuVar4[7];
  ppppuVar14 = pppppuVar4[8];
  if (ppppuVar14 != (undefined8 ****)0x0) {
    ppppuVar14[1] = (undefined8 ***)((int)ppppuVar14[1] + 1);
  }
  apppppuStack_8[0][7] = ppppuVar13;
  ppppuVar13 = pppppuVar6[8];
  pppppuVar6[8] = ppppuVar14;
  if ((ppppuVar13 != (undefined8 ****)0x0) &&
     (pppuVar9 = ppppuVar13[1], ppppuVar13[1] = (undefined8 ***)((int)pppuVar9 + -1),
     pppuVar9 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar13)[2]) * 4))(ppppuVar13);
    pppuVar9 = ppppuVar13[2];
    if ((pppuVar9 == (undefined8 ***)0x0) ||
       (ppppuVar13[2] = (undefined8 ***)((int)pppuVar9 + -1), pppuVar9 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar13)[4]) * 4))(ppppuVar13);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(pppppuStack_60);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  unnamed_function_7423(&uStack_68);
  pppuVar9 = (undefined8 ***)export::_Znwm(0xd0);
  *pppuVar9 = (undefined8 **)0x175b6c;
  pppuVar9[1] = (undefined8 **)0x0;
  pppuVar9[2] = (undefined8 **)0x0;
  memory_fill(0,0xc0,0,pppuVar9 + 4);
  *(undefined8 *)(pppuVar9 + 0x27) = uStack_68;
  *(undefined1 *)(pppuVar9 + 4) = 10;
  uStack_36 = 0;
  cStack_35 = '\n';
  pppppuStack_40 = (undefined8 *****)uRam0014253d;
  uStack_3c = (undefined1)((ulonglong)uRam0014253d >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0014253d >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0014253d >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0014253d >> 0x38);
  uStack_38 = (undefined1)uRam00142545;
  uStack_37 = (undefined1)((ushort)uRam00142545 >> 8);
  apppppuStack_8[0] = (undefined8 *****)&pppppuStack_40;
  unnamed_function_945(&pppppuStack_60,&ppppuStack_28,apppppuStack_8);
  pppppuStack_60[7] = (undefined8 ****)(pppuVar9 + 4);
  pppuVar11 = (undefined8 ***)pppppuStack_60[8];
  pppppuStack_60[8] = (undefined8 ****)pppuVar9;
  if ((pppuVar11 != (undefined8 ***)0x0) &&
     (ppuVar12 = pppuVar11[1], pppuVar11[1] = (undefined8 **)((int)ppuVar12 + -1),
     ppuVar12 == (undefined8 **)0x0)) {
    (**(code **)(ZEXT48((*pppuVar11)[2]) * 4))(pppuVar11);
    ppuVar12 = pppuVar11[2];
    if ((ppuVar12 == (undefined8 **)0x0) ||
       (pppuVar11[2] = (undefined8 **)((int)ppuVar12 + -1), ppuVar12 == (undefined8 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar11)[4]) * 4))(pppuVar11);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(pppppuStack_40);
  }
  unnamed_function_7362(&pppuStack_1c,&ppppuStack_28);
  pppppuStack_40 = &ppppuStack_28;
  unnamed_function_947(&pppppuStack_40,CONCAT22(uStack_22,CONCAT11(uStack_23,uStack_24)));
  unnamed_function_7560(&ppppuStack_28);
  unnamed_function_7362(&pppuStack_1c,&ppppuStack_28);
  pppppuStack_40 = &ppppuStack_28;
  unnamed_function_947(&pppppuStack_40,CONCAT22(uStack_22,CONCAT11(uStack_23,uStack_24)));
  uStack_70 = 0;
  bVar1 = *(byte *)(param2 + 0x2c);
  pppuStack_74 = (undefined8 ***)&uStack_70;
  if (iStack_14 != 0) {
    pppuVar11 = (undefined8 ***)unnamed_function_943(&pppuStack_74,uStack_18,&pppuStack_74);
    pppuVar11[2] = (undefined8 **)&uStack_70;
    pppuVar9 = pppuVar11;
    do {
      pppuStack_74 = pppuVar9;
      pppuVar9 = (undefined8 ***)*pppuStack_74;
    } while (pppuVar9 != (undefined8 ***)0x0);
    uStack_70 = CONCAT44(iStack_14,pppuVar11);
  }
  if (cRam001e5304 == '\0') {
    iVar16 = unnamed_function_547(acStack_305 + 1,0x155907);
    unnamed_function_547(iVar16 + 0xc,0x15568e);
    unnamed_function_547(iVar16 + 0x18,0x1556a9);
    puVar10 = (undefined8 *)unnamed_function_7550();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(iVar16 + 0x24),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(iVar16 + 0x24) = *puVar10;
    }
    unnamed_function_547(iVar16 + 0x30,0x15bf2f);
    unnamed_function_547(iVar16 + 0x3c,0x15b869);
    unnamed_function_547(iVar16 + 0x48,0x15ad3f);
    unnamed_function_547(iVar16 + 0x54,0x15acae);
    unnamed_function_547(iVar16 + 0x60,0x157471);
    unnamed_function_547(iVar16 + 0x6c,0x1596cb);
    unnamed_function_547(iVar16 + 0x78,0x15cccb);
    unnamed_function_547(iVar16 + 0x84,0x15caf8);
    unnamed_function_547(iVar16 + 0x90,0x15c9d0);
    unnamed_function_547(iVar16 + 0x9c,0x159989);
    unnamed_function_547(iVar16 + 0xa8,0x156b62);
    unnamed_function_547(iVar16 + 0xb4,0x15ba5e);
    unnamed_function_547(iVar16 + 0xc0,0x1596e5);
    unnamed_function_547(iVar16 + 0xcc,0x12d580);
    unnamed_function_547(iVar16 + 0xd8,0x159825);
    unnamed_function_547(iVar16 + 0xe4,0x155829);
    unnamed_function_547(iVar16 + 0xf0,0x1557b9);
    unnamed_function_547(iVar16 + 0xfc,0x158e71);
    unnamed_function_547(iVar16 + 0x108,0x15d09a);
    unnamed_function_547(iVar16 + 0x114,0x15cfa4);
    unnamed_function_547(iVar16 + 0x120,0x1530f7);
    unnamed_function_547(iVar16 + 300,0x12e079);
    unnamed_function_547(iVar16 + 0x138,0x15cf6c);
    unnamed_function_547(iVar16 + 0x144,0x1566ee);
    unnamed_function_547(iVar16 + 0x150,0x15627a);
    unnamed_function_547(iVar16 + 0x15c,0x155d00);
    unnamed_function_547(iVar16 + 0x168,0x156ba4);
    unnamed_function_547(iVar16 + 0x174,0x12dc80);
    unnamed_function_547(iVar16 + 0x180,0x1651b2);
    unnamed_function_547(iVar16 + 0x18c,0x16ada5);
    unnamed_function_547(iVar16 + 0x198,0x162589);
    unnamed_function_547(iVar16 + 0x1a4,0x156af7);
    unnamed_function_547(iVar16 + 0x1b0,0x12d512);
    unnamed_function_547(iVar16 + 0x1bc,0x12d513);
    unnamed_function_547(iVar16 + 0x1c8,0x1409e5);
    unnamed_function_547(iVar16 + 0x1d4,0x15580d);
    puVar10 = (undefined8 *)unnamed_function_7552();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(iVar16 + 0x1e0),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(iVar16 + 0x1e8) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(iVar16 + 0x1e0) = *puVar10;
    }
    unnamed_function_547(iVar16 + 0x1ec,0x15b883);
    unnamed_function_547(iVar16 + 0x1f8,0x15681c);
    unnamed_function_547(iVar16 + 0x204,0x15fd36);
    unnamed_function_547(iVar16 + 0x210,0x15fd0d);
    unnamed_function_547(iVar16 + 0x21c,0x163055);
    unnamed_function_547(iVar16 + 0x228,0x15e135);
    unnamed_function_547(iVar16 + 0x234,0x16310b);
    unnamed_function_547(iVar16 + 0x240,0x1598e2);
    unnamed_function_547(iVar16 + 0x24c,0x155a2e);
    unnamed_function_547(iVar16 + 600,0x1557f6);
    unnamed_function_547(iVar16 + 0x264,0x158ea8);
    unnamed_function_547(iVar16 + 0x270,0x12d514);
    uStack_88 = CONCAT44(0x35,iVar16);
    auStack_340[0] = uStack_88;
    unnamed_function_7367(0x1e52f8,auStack_340);
    iVar16 = 0x27c;
    do {
      if (acStack_305[iVar16] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_310 + iVar16));
      }
      iVar16 = iVar16 + -0xc;
    } while (iVar16 != 0);
    unnamed_function_14685(0x2207);
    cRam001e5304 = '\x01';
  }
  if (cRam001e5314 == '\0') {
    iVar16 = unnamed_function_547(acStack_6b9 + 1,0x155907);
    unnamed_function_547(iVar16 + 0xc,0x155919);
    unnamed_function_547(iVar16 + 0x18,0x15588c);
    puVar10 = (undefined8 *)unnamed_function_7554();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(iVar16 + 0x24),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(iVar16 + 0x24) = *puVar10;
    }
    unnamed_function_547(iVar16 + 0x30,0x158c7f);
    unnamed_function_547(iVar16 + 0x3c,0x158c44);
    unnamed_function_547(iVar16 + 0x48,0x158c26);
    unnamed_function_547(iVar16 + 0x54,0x1581f6);
    unnamed_function_547(iVar16 + 0x60,0x15c167);
    unnamed_function_547(iVar16 + 0x6c,0x158f30);
    unnamed_function_547(iVar16 + 0x78,0x156137);
    unnamed_function_547(iVar16 + 0x84,0x1574ba);
    unnamed_function_547(iVar16 + 0x90,0x1581dd);
    unnamed_function_547(iVar16 + 0x9c,0x156db4);
    unnamed_function_547(iVar16 + 0xa8,0x15ad3f);
    unnamed_function_547(iVar16 + 0xb4,0x159091);
    unnamed_function_547(iVar16 + 0xc0,0x15696e);
    unnamed_function_547(iVar16 + 0xcc,0x15bca3);
    unnamed_function_547(iVar16 + 0xd8,0x159513);
    unnamed_function_547(iVar16 + 0xe4,0x15829b);
    unnamed_function_547(iVar16 + 0xf0,0x1593ef);
    unnamed_function_547(iVar16 + 0xfc,0x1585e7);
    unnamed_function_547(iVar16 + 0x108,0x15b694);
    unnamed_function_547(iVar16 + 0x114,0x157686);
    unnamed_function_547(iVar16 + 0x120,0x15aa3b);
    unnamed_function_547(iVar16 + 300,0x15a7ff);
    unnamed_function_547(iVar16 + 0x138,0x15c0e1);
    unnamed_function_547(iVar16 + 0x144,0x1577ea);
    unnamed_function_547(iVar16 + 0x150,0x15b2a9);
    unnamed_function_547(iVar16 + 0x15c,0x15a74b);
    unnamed_function_547(iVar16 + 0x168,0x157456);
    unnamed_function_547(iVar16 + 0x174,0x15748a);
    unnamed_function_547(iVar16 + 0x180,0x15b8c7);
    unnamed_function_547(iVar16 + 0x18c,0x1561ea);
    unnamed_function_547(iVar16 + 0x198,0x155ef5);
    unnamed_function_547(iVar16 + 0x1a4,0x15a8f9);
    unnamed_function_547(iVar16 + 0x1b0,0x15a129);
    unnamed_function_547(iVar16 + 0x1bc,0x15b6f2);
    unnamed_function_547(iVar16 + 0x1c8,0x15c19d);
    unnamed_function_547(iVar16 + 0x1d4,0x15c119);
    unnamed_function_547(iVar16 + 0x1e0,0x15aa92);
    unnamed_function_547(iVar16 + 0x1ec,0x159d2a);
    unnamed_function_547(iVar16 + 0x1f8,0x15aefd);
    unnamed_function_547(iVar16 + 0x204,0x1583d1);
    unnamed_function_547(iVar16 + 0x210,0x15ba5e);
    unnamed_function_547(iVar16 + 0x21c,0x1596e5);
    unnamed_function_547(iVar16 + 0x228,0x15cccb);
    unnamed_function_547(iVar16 + 0x234,0x15caf8);
    unnamed_function_547(iVar16 + 0x240,0x15c9d0);
    unnamed_function_547(iVar16 + 0x24c,0x159989);
    unnamed_function_547(iVar16 + 600,0x156b62);
    unnamed_function_547(iVar16 + 0x264,0x11f771);
    unnamed_function_547(iVar16 + 0x270,0x12d580);
    unnamed_function_547(iVar16 + 0x27c,0x162c9d);
    unnamed_function_547(iVar16 + 0x288,0x160130);
    unnamed_function_547(iVar16 + 0x294,0x15e6ab);
    unnamed_function_547(iVar16 + 0x2a0,0x164fc4);
    unnamed_function_547(iVar16 + 0x2ac,0x163b06);
    unnamed_function_547(iVar16 + 0x2b8,0x15cf8f);
    unnamed_function_547(iVar16 + 0x2c4,0x16714d);
    unnamed_function_547(iVar16 + 0x2d0,0x12e134);
    unnamed_function_547(iVar16 + 0x2dc,0x15806f);
    unnamed_function_547(iVar16 + 0x2e8,0x160cc4);
    unnamed_function_547(iVar16 + 0x2f4,0x11f639);
    unnamed_function_547(iVar16 + 0x300,0x12d512);
    unnamed_function_547(iVar16 + 0x30c,0x1409e5);
    unnamed_function_547(iVar16 + 0x318,0x163861);
    unnamed_function_547(iVar16 + 0x324,0x163a95);
    unnamed_function_547(iVar16 + 0x330,0x158f4c);
    unnamed_function_547(iVar16 + 0x33c,0x15cdee);
    unnamed_function_547(iVar16 + 0x348,0x15fc70);
    unnamed_function_547(iVar16 + 0x354,0x14806e);
    unnamed_function_547(iVar16 + 0x360,0x15bbeb);
    unnamed_function_547(iVar16 + 0x36c,0x156987);
    unnamed_function_547(iVar16 + 0x378,0x12de99);
    unnamed_function_547(iVar16 + 900,0x164af8);
    unnamed_function_547(iVar16 + 0x390,0x163ff4);
    unnamed_function_547(iVar16 + 0x39c,0x12d513);
    unnamed_function_547(iVar16 + 0x3a8,0x12dcf1);
    unnamed_function_547(iVar16 + 0x3b4,0x16afed);
    unnamed_function_547(iVar16 + 0x3c0,0x161d72);
    unnamed_function_547(iVar16 + 0x3cc,0x15b3b3);
    unnamed_function_547(iVar16 + 0x3d8,0x16b1b2);
    unnamed_function_547(iVar16 + 0x3e4,0x164772);
    unnamed_function_547(iVar16 + 0x3f0,0x12d513);
    unnamed_function_547(iVar16 + 0x3fc,0x12dd8a);
    unnamed_function_547(iVar16 + 0x408,0x15b8e1);
    unnamed_function_547(iVar16 + 0x414,0x16cea4);
    unnamed_function_547(iVar16 + 0x420,0x1625c1);
    unnamed_function_547(iVar16 + 0x42c,0x16296a);
    unnamed_function_547(iVar16 + 0x438,0x163362);
    unnamed_function_547(iVar16 + 0x444,0x162f52);
    unnamed_function_547(iVar16 + 0x450,0x16d018);
    unnamed_function_547(iVar16 + 0x45c,0x160ac5);
    unnamed_function_547(iVar16 + 0x468,0x15c405);
    unnamed_function_547(iVar16 + 0x474,0x15ce9f);
    unnamed_function_547(iVar16 + 0x480,0x12dfbd);
    unnamed_function_547(iVar16 + 0x48c,0x144a27);
    unnamed_function_547(iVar16 + 0x498,0x161d87);
    unnamed_function_547(iVar16 + 0x4a4,0x16aefb);
    unnamed_function_547(iVar16 + 0x4b0,0x16031b);
    unnamed_function_547(iVar16 + 0x4bc,0x12d512);
    unnamed_function_547(iVar16 + 0x4c8,0x16ae87);
    unnamed_function_547(iVar16 + 0x4d4,0x1650b8);
    unnamed_function_547(iVar16 + 0x4e0,0x157cd8);
    unnamed_function_547(iVar16 + 0x4ec,0x159f9b);
    unnamed_function_547(iVar16 + 0x4f8,0x1655b5);
    unnamed_function_547(iVar16 + 0x504,0x12d513);
    unnamed_function_547(iVar16 + 0x510,0x16d072);
    unnamed_function_547(iVar16 + 0x51c,0x15618a);
    unnamed_function_547(iVar16 + 0x528,0x12dfa4);
    unnamed_function_547(iVar16 + 0x534,0x15f553);
    unnamed_function_547(iVar16 + 0x540,0x16adfd);
    unnamed_function_547(iVar16 + 0x54c,0x15f294);
    unnamed_function_547(iVar16 + 0x558,0x1670ab);
    unnamed_function_547(iVar16 + 0x564,0x1624bd);
    unnamed_function_547(iVar16 + 0x570,0x15a6bc);
    unnamed_function_547(iVar16 + 0x57c,0x157917);
    unnamed_function_547(iVar16 + 0x588,0x16ae53);
    unnamed_function_547(iVar16 + 0x594,0x164118);
    unnamed_function_547(iVar16 + 0x5a0,0x1414f2);
    unnamed_function_547(iVar16 + 0x5ac,0x165976);
    unnamed_function_547(iVar16 + 0x5b8,0x1648f3);
    unnamed_function_547(iVar16 + 0x5c4,0x160a5a);
    unnamed_function_547(iVar16 + 0x5d0,0x12d513);
    unnamed_function_547(iVar16 + 0x5dc,0x1590aa);
    puVar10 = (undefined8 *)unnamed_function_7558();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(iVar16 + 0x5e8),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(iVar16 + 0x5f0) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(iVar16 + 0x5e8) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7556();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(iVar16 + 0x5f4),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(iVar16 + 0x5fc) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(iVar16 + 0x5f4) = *puVar10;
    }
    unnamed_function_547(iVar16 + 0x600,0x15ebac);
    unnamed_function_547(iVar16 + 0x60c,0x160e3c);
    unnamed_function_547(iVar16 + 0x618,0x1558c2);
    unnamed_function_547(iVar16 + 0x624,0x12d514);
    uStack_88 = CONCAT44(0x84,iVar16);
    auStack_748[0] = uStack_88;
    unnamed_function_7367(0x1e5308,auStack_748);
    iVar16 = 0x630;
    do {
      if (acStack_6b9[iVar16] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_6c4 + iVar16));
      }
      iVar16 = iVar16 + -0xc;
    } while (iVar16 != 0);
    unnamed_function_14685(0x2208);
    cRam001e5314 = '\x01';
  }
  unnamed_function_7365(param1,&pppuStack_74,0x1e52f8,0x1e5308);
  ppppuStack_28 = &pppuStack_74;
  unnamed_function_947(&ppppuStack_28,(undefined4)uStack_70);
  iVar15 = *param1;
  *(undefined1 *)(iVar15 + 0x1cc) = 1;
  *(undefined1 *)(iVar15 + 0xa1) = 1;
  iVar16 = 2;
  if ((char)param2[0x2e] == '\x01') {
    iVar16 = param2[0x2d];
  }
  *(undefined1 *)(iVar15 + 0xa6) = 1;
  *(int *)(iVar15 + 0x18) = iVar16;
  *(undefined1 *)(iVar15 + 0x72) = 1;
  *(byte *)(iVar15 + 0x20) = bVar1;
  if ((bVar1 & 1) != 0) {
    *(undefined4 *)(iVar15 + 0x3c) = 100;
    *(undefined4 *)(iVar15 + 0x30) = 5;
    if ((char)param2[0x29] == '\x01') {
      iVar16 = param2[0x28];
    }
    else {
      iVar16 = 0xcc;
    }
    *(int *)(iVar15 + 0x34) = iVar16;
    iVar16 = 0xcd;
    if ((char)param2[0x2b] == '\x01') {
      iVar16 = param2[0x2a];
    }
    *(undefined8 *)(iVar15 + 0x40) = 0xc9000000c8;
    *(int *)(iVar15 + 0x38) = iVar16;
  }
  uStack_20 = 0;
  ppppuStack_28 = (undefined8 ****)0x75466666;
  uStack_24 = 0x73;
  uStack_23 = 0x69;
  uStack_22 = 0x6e6f;
  cStack_1d = '\b';
  unnamed_function_7374(iVar15 + 0xd4,&ppppuStack_28,1);
  if (cStack_1d < '\0') {
    unnamed_function_14769(ppppuStack_28);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  ppppuStack_28 = ppppuRam00138f68;
  uStack_24 = uRam00138f6c;
  pppppuStack_60 = &ppppuStack_28;
  unnamed_function_945(&pppppuStack_40,*param1 + 0x1b0,&pppppuStack_60);
  iVar16 = *param1;
  pppuVar9 = pppppuStack_40[7][0x23];
  pppuVar11 = pppppuStack_40[7][0x24];
  if (pppuVar11 != (undefined8 ***)0x0) {
    pppuVar11[1] = (undefined8 **)((int)pppuVar11[1] + 1);
  }
  *(undefined8 ****)(iVar16 + 0x128) = pppuVar9;
  piVar17 = *(int **)(iVar16 + 300);
  *(undefined8 ****)(iVar16 + 300) = pppuVar11;
  if ((piVar17 != (int *)0x0) && (iVar16 = piVar17[1], piVar17[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar16 = piVar17[2];
    if ((iVar16 == 0) || (piVar17[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(ppppuStack_28);
  }
  *(undefined8 *)(*param1 + 0x28) = 0x3ff0000000000000;
  ppppuStack_28 = &pppuStack_1c;
  unnamed_function_947(&ppppuStack_28,uStack_18);
  return;
}



/* F7423   WASM index 7423  Address 0x8077ddaf */

void unnamed_function_7423(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_8;
  
  if (iRam001e52e8 == 0) {
    unnamed_function_7364(&uStack_8,0,0,0,0xff);
    piVar1 = piRam001e52ec;
    iRam001e52e8 = (int)uStack_8;
    piRam001e52ec = uStack_8._4_4_;
    uStack_8 = 0;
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
      piVar1 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  *param1 = iRam001e52e8;
  piVar1 = piRam001e52ec;
  param1[1] = (int)piRam001e52ec;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  return;
}



/* F7424   WASM index 7424  Address 0x8077dee3 */

uint unnamed_function_7424(undefined8 *param1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar9 = 0;
  uVar3 = 0;
  if (cRam001de0b8 == '\x01') {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      uStack_8 = *(uint *)(param1 + 1);
      uStack_10 = *param1;
    }
    uVar9 = (uint)uStack_8._3_1_;
    uVar7 = uStack_10._4_4_;
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    pbVar5 = (byte *)uStack_10;
    if (uVar7 != 0) {
      if (-1 < (int)uVar9) {
        pbVar5 = (byte *)&uStack_10;
      }
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          bVar8 = bVar1;
        }
        *pbVar5 = bVar8;
        pbVar5 = pbVar5 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar9 = uStack_8 >> 0x18;
      pbVar5 = (byte *)uStack_10;
    }
    uVar7 = uStack_10._4_4_;
    pbVar2 = pbVar5;
    if (-1 < (char)uVar9) {
      uVar7 = uVar9;
      pbVar2 = (byte *)&uStack_10;
    }
    pbVar6 = pbVar2 + uVar7;
    pbVar4 = pbVar2;
    while( true ) {
      if (((int)uVar7 < 0x11) ||
         (pbVar4 = (byte *)unnamed_function_14742(pbVar4,0x73,uVar7 - 0x10), pbVar4 == (byte *)0x0))
      goto code_r0x8077e02f;
      if ((*(longlong *)pbVar4 == 0x7375665f6e696b73 && pbVar4[0x10] == 0x74) &&
          *(longlong *)(pbVar4 + 8) == 0x63656666656e6f69) break;
      pbVar4 = pbVar4 + 1;
      uVar7 = (int)pbVar6 - (int)pbVar4;
    }
    uVar3 = (uint)(pbVar4 != pbVar6);
    pbVar6 = pbVar4;
code_r0x8077e02f:
    if ((char)uVar9 < '\0') {
      unnamed_function_14769(pbVar5);
    }
    uVar9 = (int)pbVar6 - (int)pbVar2 != -1 & uVar3;
  }
  return uVar9;
}



/* F7425   WASM index 7425  Address 0x8077e05c */

undefined4 unnamed_function_7425(void)

{
  int iVar1;
  undefined8 auStack_480 [11];
  undefined4 auStack_428 [2];
  char acStack_41d [1045];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001e5324 == '\0') {
    iVar1 = unnamed_function_547(acStack_41d + 1,0x14ffac);
    unnamed_function_547(iVar1 + 0xc,0x157c5e);
    unnamed_function_547(iVar1 + 0x18,0x157dcb);
    unnamed_function_547(iVar1 + 0x24,0x1409e6);
    unnamed_function_547(iVar1 + 0x30,0x1520aa);
    unnamed_function_547(iVar1 + 0x3c,0x15bd54);
    unnamed_function_547(iVar1 + 0x48,0x15bd6d);
    unnamed_function_547(iVar1 + 0x54,0x15bfa1);
    unnamed_function_547(iVar1 + 0x60,0x159399);
    unnamed_function_547(iVar1 + 0x6c,0x15905c);
    unnamed_function_547(iVar1 + 0x78,0x159d80);
    unnamed_function_547(iVar1 + 0x84,0x159635);
    unnamed_function_547(iVar1 + 0x90,0x159d48);
    unnamed_function_547(iVar1 + 0x9c,0x1664ed);
    unnamed_function_547(iVar1 + 0xa8,0x166109);
    unnamed_function_547(iVar1 + 0xb4,0x166508);
    unnamed_function_547(iVar1 + 0xc0,0x12d89d);
    unnamed_function_547(iVar1 + 0xcc,0x15bda1);
    unnamed_function_547(iVar1 + 0xd8,0x15bdc3);
    unnamed_function_547(iVar1 + 0xe4,0x15b7bc);
    unnamed_function_547(iVar1 + 0xf0,0x155a4a);
    unnamed_function_547(iVar1 + 0xfc,0x161b95);
    unnamed_function_547(iVar1 + 0x108,0x1591d2);
    unnamed_function_547(iVar1 + 0x114,0x15b7e9);
    unnamed_function_547(iVar1 + 0x120,0x15b76d);
    unnamed_function_547(iVar1 + 300,0x1632bc);
    unnamed_function_547(iVar1 + 0x138,0x15bf08);
    unnamed_function_547(iVar1 + 0x144,0x161ea5);
    unnamed_function_547(iVar1 + 0x150,0x164d51);
    unnamed_function_547(iVar1 + 0x15c,0x1610b3);
    unnamed_function_547(iVar1 + 0x168,0x1611a6);
    unnamed_function_547(iVar1 + 0x174,0x15d0aa);
    unnamed_function_547(iVar1 + 0x180,0x1611e4);
    unnamed_function_547(iVar1 + 0x18c,0x1592ab);
    unnamed_function_547(iVar1 + 0x198,0x16090e);
    unnamed_function_547(iVar1 + 0x1a4,0x15f43e);
    unnamed_function_547(iVar1 + 0x1b0,0x15f6fb);
    unnamed_function_547(iVar1 + 0x1bc,0x159650);
    unnamed_function_547(iVar1 + 0x1c8,0x163ae9);
    unnamed_function_547(iVar1 + 0x1d4,0x12d833);
    unnamed_function_547(iVar1 + 0x1e0,0x15fa1d);
    unnamed_function_547(iVar1 + 0x1ec,0x1608e7);
    unnamed_function_547(iVar1 + 0x1f8,0x15f474);
    unnamed_function_547(iVar1 + 0x204,0x12d512);
    unnamed_function_547(iVar1 + 0x210,0x12d833);
    unnamed_function_547(iVar1 + 0x21c,0x15ddf5);
    unnamed_function_547(iVar1 + 0x228,0x1656d6);
    unnamed_function_547(iVar1 + 0x234,0x165906);
    unnamed_function_547(iVar1 + 0x240,0x1596a6);
    unnamed_function_547(iVar1 + 0x24c,0x15f530);
    unnamed_function_547(iVar1 + 600,0x165792);
    unnamed_function_547(iVar1 + 0x264,0x12d904);
    unnamed_function_547(iVar1 + 0x270,0x165752);
    unnamed_function_547(iVar1 + 0x27c,0x161211);
    unnamed_function_547(iVar1 + 0x288,0x15be34);
    unnamed_function_547(iVar1 + 0x294,0x12dd6f);
    unnamed_function_547(iVar1 + 0x2a0,0x156199);
    unnamed_function_547(iVar1 + 0x2ac,0x160933);
    unnamed_function_547(iVar1 + 0x2b8,0x15f404);
    unnamed_function_547(iVar1 + 0x2c4,0x15783e);
    unnamed_function_547(iVar1 + 0x2d0,0x12d510);
    unnamed_function_547(iVar1 + 0x2dc,0x12d511);
    unnamed_function_547(iVar1 + 0x2e8,0x12d8de);
    unnamed_function_547(iVar1 + 0x2f4,0x163327);
    unnamed_function_547(iVar1 + 0x300,0x164ca3);
    unnamed_function_547(iVar1 + 0x30c,0x15fa60);
    unnamed_function_547(iVar1 + 0x318,0x1633ff);
    unnamed_function_547(iVar1 + 0x324,0x160353);
    unnamed_function_547(iVar1 + 0x330,0x164815);
    unnamed_function_547(iVar1 + 0x33c,0x15f9ec);
    unnamed_function_547(iVar1 + 0x348,0x15f719);
    unnamed_function_547(iVar1 + 0x354,0x15b9f6);
    unnamed_function_547(iVar1 + 0x360,0x12dcc4);
    unnamed_function_547(iVar1 + 0x36c,0x159b0e);
    unnamed_function_547(iVar1 + 0x378,0x15893a);
    unnamed_function_547(iVar1 + 900,0x1659a8);
    unnamed_function_547(iVar1 + 0x390,0x12d511);
    unnamed_function_547(iVar1 + 0x39c,0x15f50d);
    unnamed_function_547(iVar1 + 0x3a8,0x1657cc);
    unnamed_function_547(iVar1 + 0x3b4,0x15bef0);
    unnamed_function_547(iVar1 + 0x3c0,0x160935);
    unnamed_function_547(iVar1 + 0x3cc,0x15f406);
    unnamed_function_547(iVar1 + 0x3d8,0x157840);
    unnamed_function_547(iVar1 + 0x3e4,0x12d512);
    unnamed_function_547(iVar1 + 0x3f0,0x15b839);
    unnamed_function_547(iVar1 + 0x3fc,0x12d513);
    unnamed_function_547(iVar1 + 0x408,0x1409e6);
    uStack_4 = 0x57;
    auStack_480[0] = CONCAT44(0x57,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1e5318,auStack_480);
    iVar1 = 0x414;
    do {
      if (acStack_41d[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_428 + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x220b);
    cRam001e5324 = '\x01';
  }
  return 0x1e5318;
}



/* F7426   WASM index 7426  Address 0x8077e60a */

void unnamed_function_7426(undefined4 param1)

{
  if (iRam001e5320 < 0) {
    unnamed_function_14769(uRam001e5318);
  }
  return;
}



/* F7427   WASM index 7427  Address 0x8077e630 */

undefined4 unnamed_function_7427(void)

{
  undefined4 *puVar1;
  undefined8 auStack_a0 [2];
  undefined1 auStack_8c [132];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e5334 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_8c,0x1520a9);
    unnamed_function_547(puVar1 + 3,0x16d0df);
    unnamed_function_547(puVar1 + 6,0x12e0d9);
    unnamed_function_547(puVar1 + 9,0x159db9);
    unnamed_function_547(puVar1 + 0xc,0x160095);
    unnamed_function_547(puVar1 + 0xf,0x12d513);
    unnamed_function_547(puVar1 + 0x12,0x12e0b2);
    unnamed_function_547(puVar1 + 0x15,0x159d99);
    unnamed_function_547(puVar1 + 0x18,0x160058);
    unnamed_function_547(puVar1 + 0x1b,0x12d513);
    unnamed_function_547(puVar1 + 0x1e,0x1409e5);
    uStack_4 = 0xb;
    auStack_a0[0] = CONCAT44(0xb,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5328,auStack_a0);
    if (*(char *)((int)puVar1 + 0x83) < '\0') {
      unnamed_function_14769(puVar1[0x1e]);
    }
    if (*(char *)((int)puVar1 + 0x77) < '\0') {
      unnamed_function_14769(puVar1[0x1b]);
    }
    if (*(char *)((int)puVar1 + 0x6b) < '\0') {
      unnamed_function_14769(puVar1[0x18]);
    }
    if (*(char *)((int)puVar1 + 0x5f) < '\0') {
      unnamed_function_14769(puVar1[0x15]);
    }
    if (*(char *)((int)puVar1 + 0x53) < '\0') {
      unnamed_function_14769(puVar1[0x12]);
    }
    if (*(char *)((int)puVar1 + 0x47) < '\0') {
      unnamed_function_14769(puVar1[0xf]);
    }
    if (*(char *)((int)puVar1 + 0x3b) < '\0') {
      unnamed_function_14769(puVar1[0xc]);
    }
    if (*(char *)((int)puVar1 + 0x2f) < '\0') {
      unnamed_function_14769(puVar1[9]);
    }
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x220c);
    cRam001e5334 = '\x01';
  }
  return 0x1e5328;
}



/* F7428   WASM index 7428  Address 0x8077e841 */

void unnamed_function_7428(undefined4 param1)

{
  if (iRam001e5330 < 0) {
    unnamed_function_14769(uRam001e5328);
  }
  return;
}



/* F7429   WASM index 7429  Address 0x8077e867 */

void unnamed_function_7429(int *param1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iStack_34;
  ulonglong uStack_30;
  undefined1 auStack_28 [4];
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  int iStack_1c;
  ulonglong uStack_18;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  param1[1] = 0;
  param1[2] = 0;
  *param1 = (int)(param1 + 1);
  unnamed_function_7430(&iStack_1c);
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 0xf;
  puVar2[0x29] = iStack_1c;
  *(ulonglong *)(puVar2 + 0x2a) = uStack_18;
  iStack_1c = 0;
  uStack_18 = 0;
  uStack_1e = CONCAT11(5,(undefined1)uStack_1e);
  _auStack_28 = (uint6)CONCAT14(uRam0013b957,uRam0013b953);
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  if (iStack_1c != 0) {
    uStack_18 = uStack_18 & 0xffffffff00000000;
    unnamed_function_14769(iStack_1c);
  }
  unnamed_function_7430(&iStack_34);
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  uVar1 = _auStack_28;
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 0xf;
  puVar2[0x29] = iStack_34;
  *(ulonglong *)(puVar2 + 0x2a) = uStack_30;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_1e = CONCAT11(6,(undefined1)uStack_1e);
  _auStack_28 = CONCAT24(uRam00150354,uRam00150350);
  uStack_22._1_1_ = SUB81(uVar1,7);
  _auStack_28 = (uint7)_auStack_28;
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  if (iStack_34 != 0) {
    uStack_30 = uStack_30 & 0xffffffff00000000;
    unnamed_function_14769(iStack_34);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  uVar1 = _auStack_28;
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 2;
  uStack_1e = CONCAT11(6,(undefined1)uStack_1e);
  _auStack_28 = CONCAT24(uRam00151a49,uRam00151a45);
  uStack_22._1_1_ = SUB81(uVar1,7);
  _auStack_28 = (uint7)_auStack_28;
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 2;
  uStack_20 = (ushort)uStack_20._1_1_ << 8;
  _auStack_28 = 0x6d72416c6f436666;
  uStack_1e = CONCAT11(8,(undefined1)uStack_1e);
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 2;
  uStack_1e = 0xa00;
  _auStack_28 = uRam0013a51f;
  uStack_20 = uRam0013a527;
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 5;
  *(undefined1 (*) [16])(puVar2 + 6) = ZEXT216(0);
  *(undefined8 *)(puVar2 + 10) = 0xbff0000000000000;
  uStack_1e = CONCAT11(9,(undefined1)uStack_1e);
  _auStack_28 = uRam0013cf16;
  uStack_20 = (ushort)bRam0013cf1e;
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined8 *)(puVar2 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar2 + 4) = 1;
  uStack_1e = 0xa00;
  _auStack_28 = uRam0013bb1a;
  uStack_20 = uRam0013bb22;
  puStack_c = (undefined8 *)auStack_28;
  unnamed_function_945(aiStack_8,param1,&puStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar3 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_1e < 0) {
    unnamed_function_14769(auStack_28);
  }
  return;
}



/* F7430   WASM index 7430  Address 0x8077efd6 */

void unnamed_function_7430(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  iVar2 = 0;
  iVar3 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar1 = 0x20;
  do {
    uStack_18 = 0;
    puStack_14 = (undefined4 *)(iVar3 + iVar2 * 4);
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (iVar2 == param1[2]) {
      piStack_8 = param1;
      unnamed_function_670(&ppuStack_10);
    }
    else {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    iVar2 = (int)puStack_14 - *param1 >> 2;
    param1[1] = iVar2;
    uStack_18 = 0;
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (iVar2 == param1[2]) {
      piStack_8 = param1;
      unnamed_function_670(&ppuStack_10);
    }
    else {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    iVar2 = (int)puStack_14 - *param1 >> 2;
    param1[1] = iVar2;
    uStack_18 = 0;
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (iVar2 == param1[2]) {
      piStack_8 = param1;
      unnamed_function_670(&ppuStack_10);
    }
    else {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    iVar2 = (int)puStack_14 - *param1 >> 2;
    param1[1] = iVar2;
    uStack_18 = 0x3f800000;
    puStack_c = &uStack_18;
    ppuStack_10 = &puStack_14;
    if (iVar2 == param1[2]) {
      piStack_8 = param1;
      unnamed_function_670(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x3f800000;
      puStack_14 = puStack_14 + 1;
    }
    iVar3 = *param1;
    iVar2 = (int)puStack_14 - iVar3 >> 2;
    param1[1] = iVar2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* F7431   WASM index 7431  Address 0x8077f1ba */

void unnamed_function_7431(int param1,int *param2)

{
  bool bVar1;
  int iVar2;
  int param1_00;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  char cStack_1d;
  int *piStack_1c;
  longlong lStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (((byte)(*(char *)(param1 + 0x10) - 3U) < 3) && (*(int *)(param1 + 0x380) != 0)) {
    uStack_8 = (int *)CONCAT13(9,(uint3)uStack_8);
    uStack_10 = uRam001432c1;
    uStack_8 = (int *)(CONCAT31((int3)((uint)uStack_8 >> 8),uRam001432c9) & 0xffff00ff);
    iVar3 = 1;
    param1_00 = param1 + 0x204;
    iVar2 = unnamed_function_7373(param1_00,&uStack_10);
    if (iVar2 == 0) {
      piStack_1c = (int *)export::_Znwm(0x10);
      *(undefined1 *)((int)piStack_1c + 0xe) = 0;
      *(ulonglong *)piStack_1c = CONCAT26(uRam00137e1c,uRam00137e16);
      *(ulonglong *)((int)piStack_1c + 6) = CONCAT62(uRam00137e1e,uRam00137e1c);
      lStack_18 = -0x7fffffeffffffff2;
      iVar2 = unnamed_function_7373(param1_00,&piStack_1c);
      if (iVar2 == 0) {
        cStack_1d = '\t';
        uStack_1f = 0;
        uStack_28 = uRam0012ef2f;
        uStack_20 = uRam0012ef37;
        iVar3 = unnamed_function_7373(param1_00,&uStack_28);
        if (cStack_1d < '\0') {
          unnamed_function_14769((undefined4)uStack_28);
        }
      }
      if (lStack_18 < 0) {
        unnamed_function_14769(piStack_1c);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar3 == 0) {
      bVar1 = false;
      uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
      uStack_10 = 0x6e6f697469736f70;
      uStack_8 = (int *)CONCAT13(8,(uint3)uStack_8);
      unnamed_function_6757(&piStack_1c,*(undefined4 *)(param1 + 0x380),&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (piStack_1c != (int *)0x0) {
        uVar6 = *(byte *)(piStack_1c + 4) - 1 & 0xff;
        if (uVar6 < 4) {
          uVar6 = (uint)*(byte *)(uVar6 + 0x1c250c);
        }
        else {
          uVar6 = 2;
        }
        bVar1 = (uint)piStack_1c[5] <= (uint)piStack_1c[2] >> (uVar6 & 0x1f);
      }
      piVar5 = (int *)lStack_18;
      if (((int *)lStack_18 != (int *)0x0) &&
         (iVar3 = ((int *)lStack_18)[1], ((int *)lStack_18)[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)lStack_18 + 8) * 4))((int *)lStack_18);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (bVar1) {
        uStack_28 = CONCAT44(uStack_28._4_4_,param1);
        piStack_1c = (int *)(*param2 + param2[1] * 4);
        uStack_10 = CONCAT44(&uStack_28,&piStack_1c);
        uStack_8 = param2;
        if (param2[1] == param2[2]) {
          unnamed_function_350(&uStack_10);
          piVar5 = piStack_1c;
        }
        else {
          *piStack_1c = param1;
          piVar5 = piStack_1c + 1;
        }
        param2[1] = (int)piVar5 - *param2 >> 2;
      }
    }
  }
  if (*(int *)(param1 + 0x28) != 0) {
    iVar3 = *(int *)(param1 + 0x28) << 3;
    puVar4 = *(undefined4 **)(param1 + 0x24);
    do {
      unnamed_function_7431(*puVar4,param2);
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return;
}



/* F7432   WASM index 7432  Address 0x8077f485 */

void unnamed_function_7432(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e53a0;
  unnamed_function_7443(&uStack_4,uRam001e53a4);
  return;
}



/* F7433   WASM index 7433  Address 0x8077f4b8 */

void unnamed_function_7433(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e533c;
  if ((piRam001e533c != (int *)0x0) &&
     (iVar2 = piRam001e533c[1], piRam001e533c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7434   WASM index 7434  Address 0x8077f515 */

void unnamed_function_7434(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e5348;
  if ((piRam001e5348 != (int *)0x0) &&
     (iVar2 = piRam001e5348[1], piRam001e5348[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7435   WASM index 7435  Address 0x8077f573 */

void unnamed_function_7435(void)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (cRam001e5340 == '\0') {
    piVar4 = (int *)export::_Znwm(0xd0);
    *piVar4 = 0x175b6c;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piRam001e5338 = piVar4 + 4;
    memory_fill(0,0xc0,0,piRam001e5338);
    piRam001e533c = piVar4;
    piVar4[6] = 0;
    piVar4[7] = 0;
    *(undefined1 *)(piVar4 + 4) = 6;
    *(undefined1 (*) [16])(piVar4 + 8) = ZEXT816(0);
    piVar4[0xc] = 0;
    piVar4[0xd] = 0x3ff00000;
    unnamed_function_14685(0x220e);
    cRam001e5340 = '\x01';
  }
  piVar3 = piRam001e533c;
  piVar4 = piRam001e5338;
  if (piRam001e533c != (int *)0x0) {
    piRam001e533c[1] = piRam001e533c[1] + 1;
  }
  dVar1 = dRam001de0d8;
  *(undefined8 *)(piVar4 + 6) = uRam001de0e0;
  uVar5 = SUB84(dVar1,0);
  uVar7 = (undefined4)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= 0.05) {
    uVar5 = 0x9999999a;
    uVar7 = 0x3fa99999;
  }
  *(ulonglong *)(piVar4 + 8) = CONCAT44(uVar7,uVar5);
  uVar5 = SUB84(dRam001de0d0,0);
  uVar7 = (undefined4)((ulonglong)dRam001de0d0 >> 0x20);
  if (dRam001de0d0 <= 0.001) {
    uVar5 = 0xd2f1a9fc;
    uVar7 = 0x3f50624d;
  }
  *(ulonglong *)(piVar4 + 4) = CONCAT44(uVar7,uVar5);
  uVar5 = SUB84(dRam001de0c8,0);
  uVar7 = (undefined4)((ulonglong)dRam001de0c8 >> 0x20);
  if (dRam001de0c8 <= 0.001) {
    uVar5 = 0xd2f1a9fc;
    uVar7 = 0x3f50624d;
  }
  *(ulonglong *)(piVar4 + 2) = CONCAT44(uVar7,uVar5);
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cRam001e534c == '\0') {
    piVar4 = (int *)export::_Znwm(0xd0);
    *piVar4 = 0x175b6c;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piRam001e5344 = piVar4 + 4;
    memory_fill(0,0xc0,0,piRam001e5344);
    piRam001e5348 = piVar4;
    piVar4[6] = 0;
    piVar4[7] = 0;
    *(undefined1 *)(piVar4 + 4) = 6;
    *(undefined1 (*) [16])(piVar4 + 8) = ZEXT816(0);
    piVar4[0xc] = 0;
    piVar4[0xd] = 0x3ff00000;
    unnamed_function_14685(0x220f);
    cRam001e534c = '\x01';
  }
  piVar3 = piRam001e5348;
  piVar4 = piRam001e5344;
  if (piRam001e5348 != (int *)0x0) {
    piRam001e5348[1] = piRam001e5348[1] + 1;
  }
  dVar2 = dRam001de110;
  dVar1 = dRam001de0e8;
  *(undefined8 *)(piVar4 + 8) = uRam001de118;
  uVar8 = 0x3ff00000;
  if (dVar2 == 0.0) {
    uVar8 = 0;
  }
  *(ulonglong *)(piVar4 + 6) = (ulonglong)uVar8 << 0x20;
  uVar8 = 0x3ff00000;
  if (dRam001de0c0 == 0.0) {
    uVar8 = 0;
  }
  *(ulonglong *)(piVar4 + 4) = (ulonglong)uVar8 << 0x20;
  uVar5 = SUB84(dVar1,0);
  uVar7 = (undefined4)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= 0.0001) {
    uVar5 = 0xeb1c432d;
    uVar7 = 0x3f1a36e2;
  }
  *(ulonglong *)(piVar4 + 2) = CONCAT44(uVar7,uVar5);
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7436   WASM index 7436  Address 0x8077f885 */

void unnamed_function_7436(void)

{
  undefined4 *param2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [48];
  
  if (cRam001e535c == '\0') {
    uStack_34 = 0;
    param2 = (undefined4 *)unnamed_function_7437(auStack_30,0x137716,&uStack_34);
    uStack_38 = 0;
    unnamed_function_7437(param2 + 6,0x137701,&uStack_38);
    uRam001e5350 = 0x1e5354;
    uRam001e5354 = 0;
    unnamed_function_1790(0x1e5350,param2,param2 + 0xc);
    if (*(char *)((int)param2 + 0x23) < '\0') {
      unnamed_function_14769(param2[6]);
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*param2);
    }
    unnamed_function_14685(0x2210);
    cRam001e535c = '\x01';
  }
  return;
}



/* F7437   WASM index 7437  Address 0x8077f945 */

int * unnamed_function_7437(int *param1,undefined4 param2,int *param3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar1;
      piVar2 = param1;
    }
    else {
      piVar2 = (int *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar1 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar1;
      *param1 = (int)piVar2;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,piVar2);
    }
    *(undefined1 *)(uVar1 + (int)piVar2) = 0;
    *(double *)(param1 + 4) = (double)*param3;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7438   WASM index 7438  Address 0x8077f9cd */

void unnamed_function_7438(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e5350;
  unnamed_function_522(&uStack_4,uRam001e5354);
  return;
}



/* F7439   WASM index 7439  Address 0x8077fa01 */

undefined4 unnamed_function_7439(int param1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_18;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  uint uStack_8;
  char cStack_1;
  
  uVar3 = 0;
  iVar2 = 0;
  if (param1 != 0) {
    cStack_1 = '\a';
    uStack_c = uRam0013abee;
    uStack_8 = (uint)uRam0013abf2;
    piVar4 = *(int **)(param1 + 0x1b4);
    if (piVar4 == (int *)0x0) {
code_r0x8077fb50:
      bVar1 = iVar2 != 0;
    }
    else {
      do {
        while( true ) {
          uVar8 = (uint)*(char *)((int)piVar4 + 0x1b);
          piVar6 = (int *)piVar4[4];
          if (-1 < (int)uVar8) {
            piVar6 = piVar4 + 4;
          }
          uVar7 = piVar4[5];
          if (-1 < (int)uVar8) {
            uVar7 = uVar8;
          }
          uVar8 = uVar7;
          if (6 < uVar7) {
            uVar8 = 7;
          }
          iVar2 = unnamed_function_14743(&uStack_c,piVar6,uVar8);
          if (iVar2 != 0) break;
          if (uVar7 == 7) {
            if (piVar4 != (int *)(param1 + 0x1b4)) {
              iVar2 = piVar4[7];
              piVar4 = (int *)piVar4[8];
              if ((piVar4 != (int *)0x0) && (piVar4[1] == -1)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar5 = piVar4[2];
                if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              goto code_r0x8077fb50;
            }
            bVar1 = false;
            goto code_r0x8077fb56;
          }
          if (7 < uVar7) goto code_r0x8077fad6;
code_r0x8077fb41:
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) {
            bVar1 = false;
            goto code_r0x8077fb56;
          }
        }
        if (-1 < iVar2) goto code_r0x8077fb41;
code_r0x8077fad6:
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      bVar1 = false;
    }
code_r0x8077fb56:
    if (bVar1) {
      uStack_e = 0xa00;
      uStack_18 = uRam00151816;
      uStack_10 = uRam0015181e;
      piVar4 = *(int **)(param1 + 200);
      if (piVar4 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        do {
          uVar8 = (uint)*(char *)((int)piVar4 + 0x1b);
          piVar6 = (int *)piVar4[4];
          if (-1 < (int)uVar8) {
            piVar6 = piVar4 + 4;
          }
          uVar7 = piVar4[5];
          if (-1 < (int)uVar8) {
            uVar7 = uVar8;
          }
          uVar8 = 10;
          if (uVar7 < 10) {
            uVar8 = uVar7;
          }
          iVar2 = unnamed_function_14743(&uStack_18,piVar6,uVar8);
          if (iVar2 == 0) {
            if (uVar7 == 10) {
              uVar3 = 1;
              goto code_r0x8077fbf9;
            }
            if (uVar7 < 0xb) goto code_r0x8077fbe4;
          }
          else if (-1 < iVar2) {
code_r0x8077fbe4:
            piVar4 = piVar4 + 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
code_r0x8077fbf9:
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return uVar3;
}



/* F7440   WASM index 7440  Address 0x8077fc20 */

void unnamed_function_7440(int *param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 **ppuVar4;
  undefined4 param2;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_25;
  undefined8 *puStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 *puStack_c;
  undefined8 **appuStack_8 [2];
  
  param2 = unnamed_function_7529();
  unnamed_function_7435();
  *param1 = (int)(param1 + 1);
  param1[1] = 0;
  param1[2] = 0;
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 1;
  cStack_15 = '\a';
  puStack_20 = puRam0013abee;
  uStack_1c = (undefined2)uRam0013abf2;
  uStack_1a = (undefined1)((uint3)uRam0013abf2 >> 0x10);
  uStack_19 = 0;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 9;
  memory_copy(0,0,0x80,0x1c2470,puVar5 + 6);
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam001438ad;
  uStack_1c = (undefined2)((ulonglong)uRam001438ad >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam001438ad >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001438ad >> 0x38);
  uStack_18 = (undefined1)uRam001438b5;
  uStack_17 = (undefined1)((ushort)uRam001438b5 >> 8);
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 9;
  memory_copy(0,0,0x80,0x1c2470,puVar5 + 6);
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xd) = 0;
  *puStack_20 = CONCAT35(uRam00130195,uRam00130190);
  *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam00130198,uRam00130195);
  uStack_1c = 0xd;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if (cRam001e53b8 == '\0') {
    unnamed_function_14685(0x2211);
    cRam001e53b8 = '\x01';
  }
  piVar6 = piRam001e53b4;
  if (puRam001e53b0 == (undefined8 *)0x0) {
    unnamed_function_7364(&puStack_20,0xff,0xff,0,0);
    piVar2 = piRam001e53b4;
    puRam001e53b0 = puStack_20;
    piVar6 = (int *)CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
    puStack_20 = (undefined8 *)0x0;
    uStack_1c = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    if (piRam001e53b4 != (int *)0x0) {
      iVar9 = piRam001e53b4[1];
      piVar1 = piRam001e53b4 + 1;
      piRam001e53b4 = piVar6;
      *piVar1 = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = (int *)CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
      piVar6 = piRam001e53b4;
      if ((piVar2 != (int *)0x0) &&
         (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, piVar6 = piRam001e53b4, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, piVar6 = piRam001e53b4, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar6 = piRam001e53b4;
        }
      }
    }
  }
  piRam001e53b4 = piVar6;
  piVar6 = piRam001e53b4;
  puVar7 = puRam001e53b0;
  if (piRam001e53b4 != (int *)0x0) {
    piRam001e53b4[1] = piRam001e53b4[1] + 1;
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  puVar5[0x28] = piVar6;
  puVar5[0x27] = puVar7;
  *(undefined1 *)(puVar5 + 4) = 10;
  uStack_18 = 0;
  puStack_20 = (undefined8 *)0x61486666;
  uStack_1c = 0x5274;
  uStack_1a = 0x61;
  uStack_19 = 100;
  cStack_15 = '\b';
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined8 *)(puVar5 + 10) = 0x3ff0000000000000;
  *(undefined8 *)(puVar5 + 8) = 0x3ff0000000000000;
  *(undefined1 *)(puVar5 + 4) = 6;
  cStack_15 = '\t';
  puStack_20 = (undefined8 *)uRam0013531c;
  uStack_1c = (undefined2)((ulonglong)uRam0013531c >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0013531c >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0013531c >> 0x38);
  uStack_18 = uRam00135324;
  uStack_17 = 0;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 1;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0013da80;
  uStack_1c = (undefined2)((ulonglong)uRam0013da80 >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0013da80 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0013da80 >> 0x38);
  uStack_18 = (undefined1)uRam0013da88;
  uStack_17 = (undefined1)((ushort)uRam0013da88 >> 8);
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined8 *)(puVar5 + 6) = 0xc1cdcd6500000000;
  *(undefined1 *)(puVar5 + 4) = 1;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0014fe72;
  uStack_1c = (undefined2)((ulonglong)uRam0014fe72 >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0014fe72 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0014fe72 >> 0x38);
  uStack_18 = (undefined1)uRam0014fe7a;
  uStack_17 = (undefined1)((ushort)uRam0014fe7a >> 8);
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if (cRam001e5340 == '\0') {
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    puRam001e5338 = puVar5 + 4;
    memory_fill(0,0xc0,0,puRam001e5338);
    puRam001e533c = puVar5;
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 4) = 6;
    *(undefined1 (*) [16])(puVar5 + 8) = ZEXT216(0);
    *(undefined8 *)(puVar5 + 0xc) = 0x3ff0000000000000;
    unnamed_function_14685(0x220e);
    cRam001e5340 = '\x01';
  }
  puVar3 = puRam001e533c;
  puVar5 = puRam001e5338;
  if (puRam001e533c != (undefined4 *)0x0) {
    puRam001e533c[1] = puRam001e533c[1] + 1;
  }
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0013471a;
  uStack_1c = (undefined2)((ulonglong)uRam0013471a >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0013471a >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0013471a >> 0x38);
  uStack_18 = (undefined1)uRam00134722;
  uStack_17 = (undefined1)((ushort)uRam00134722 >> 8);
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar3;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if (cRam001e534c == '\0') {
    puVar5 = (undefined4 *)export::_Znwm(0xd0);
    *puVar5 = 0x175b6c;
    *(undefined8 *)(puVar5 + 1) = 0;
    puRam001e5344 = puVar5 + 4;
    memory_fill(0,0xc0,0,puRam001e5344);
    puRam001e5348 = puVar5;
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 4) = 6;
    *(undefined1 (*) [16])(puVar5 + 8) = ZEXT216(0);
    *(undefined8 *)(puVar5 + 0xc) = 0x3ff0000000000000;
    unnamed_function_14685(0x220f);
    cRam001e534c = '\x01';
  }
  puVar3 = puRam001e5348;
  puVar5 = puRam001e5344;
  if (puRam001e5348 != (undefined4 *)0x0) {
    puRam001e5348[1] = puRam001e5348[1] + 1;
  }
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xb) = 0;
  *puStack_20 = CONCAT17((undefined1)uRam00155282,uRam0015527b);
  *(undefined4 *)((int)puStack_20 + 7) = uRam00155282;
  uStack_1c = 0xb;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar3;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 1;
  cStack_15 = '\t';
  puStack_20 = (undefined8 *)uRam0013896c;
  uStack_1c = (undefined2)((ulonglong)uRam0013896c >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0013896c >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0013896c >> 0x38);
  uStack_18 = uRam00138974;
  uStack_17 = 0;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param1,appuStack_8);
  *(undefined4 **)((int)uStack_30 + 0x1c) = puVar5 + 4;
  piVar6 = *(int **)((int)uStack_30 + 0x20);
  *(undefined4 **)((int)uStack_30 + 0x20) = puVar5;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined8 *)uRam0013474f;
  uStack_1c = (undefined2)((ulonglong)uRam0013474f >> 0x20);
  uStack_1a = (undefined1)((ulonglong)uRam0013474f >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam0013474f >> 0x38);
  uStack_18 = (undefined1)uRam00134757;
  uStack_17 = (undefined1)((ushort)uRam00134757 >> 8);
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param2,appuStack_8);
  iVar9 = (int)uStack_30;
  cStack_25 = '\t';
  uStack_30 = uRam0013c795;
  uStack_28 = uRam0013c79d;
  uStack_27 = 0;
  puStack_c = &uStack_30;
  unnamed_function_945(appuStack_8,param1,&puStack_c);
  ppuVar4 = appuStack_8[0];
  puVar7 = *(undefined8 **)(iVar9 + 0x1c);
  puVar8 = *(undefined8 **)(iVar9 + 0x20);
  if (puVar8 != (undefined8 *)0x0) {
    *(int *)((int)puVar8 + 4) = *(int *)((int)puVar8 + 4) + 1;
  }
  appuStack_8[0][7] = puVar7;
  piVar6 = (int *)ppuVar4[8];
  ppuVar4[8] = puVar8;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769((int)uStack_30);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  cStack_15 = '\x06';
  puStack_20 = puRam00131c7d;
  uStack_1c = uRam00131c81;
  uStack_1a = 0;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param2,appuStack_8);
  iVar9 = (int)uStack_30;
  cStack_25 = '\t';
  uStack_30 = uRam00131c12;
  uStack_28 = uRam00131c1a;
  uStack_27 = 0;
  puStack_c = &uStack_30;
  unnamed_function_945(appuStack_8,param1,&puStack_c);
  ppuVar4 = appuStack_8[0];
  puVar7 = *(undefined8 **)(iVar9 + 0x1c);
  puVar8 = *(undefined8 **)(iVar9 + 0x20);
  if (puVar8 != (undefined8 *)0x0) {
    *(int *)((int)puVar8 + 4) = *(int *)((int)puVar8 + 4) + 1;
  }
  appuStack_8[0][7] = puVar7;
  piVar6 = (int *)ppuVar4[8];
  ppuVar4[8] = puVar8;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769((int)uStack_30);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xc) = 0;
  *puStack_20 = uRam00139dfe;
  *(undefined4 *)(puStack_20 + 1) = uRam00139e06;
  uStack_1c = 0xc;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  appuStack_8[0] = &puStack_20;
  unnamed_function_945(&uStack_30,param2,appuStack_8);
  iVar9 = (int)uStack_30;
  uStack_28 = 0;
  uStack_30 = 0x7461537461486666;
  cStack_25 = '\b';
  puStack_c = &uStack_30;
  unnamed_function_945(appuStack_8,param1,&puStack_c);
  ppuVar4 = appuStack_8[0];
  puVar7 = *(undefined8 **)(iVar9 + 0x1c);
  puVar8 = *(undefined8 **)(iVar9 + 0x20);
  if (puVar8 != (undefined8 *)0x0) {
    *(int *)((int)puVar8 + 4) = *(int *)((int)puVar8 + 4) + 1;
  }
  appuStack_8[0][7] = puVar7;
  piVar6 = (int *)ppuVar4[8];
  ppuVar4[8] = puVar8;
  if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769((int)uStack_30);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F7441   WASM index 7441  Address 0x80780bf6 */

void unnamed_function_7441(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e53b4;
  if ((piRam001e53b4 != (int *)0x0) &&
     (iVar2 = piRam001e53b4[1], piRam001e53b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7442   WASM index 7442  Address 0x80780c54 */

void unnamed_function_7442(int param1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uStack_1c;
  undefined3 uStack_18;
  undefined1 uStack_15;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  iVar1 = unnamed_function_7439(param1);
  if (iVar1 != 0) {
    cStack_11 = '\a';
    uStack_15 = 0;
    uStack_1c = uRam0013abee;
    uStack_18 = uRam0013abf2;
    puStack_c = &uStack_1c;
    unnamed_function_945(aiStack_8,param1 + 0x1b0,&puStack_c);
    pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
    pbVar2[8] = 0;
    pbVar2[9] = 0;
    pbVar2[10] = 0;
    pbVar2[0xb] = 0;
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0;
    pbVar2[0xf] = 0;
    if ((*pbVar2 & 0xfe) == 2) {
      pbVar2[0x88] = 0;
      pbVar2[0x89] = 0;
      pbVar2[0x8a] = 0;
      pbVar2[0x8b] = 0;
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
  }
  return;
}



/* F7443   WASM index 7443  Address 0x80780cf8 */

void unnamed_function_7443(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7443(param1,(undefined4 *)*param2);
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



/* F7444   WASM index 7444  Address 0x80780d8c */

undefined4 unnamed_function_7444(void)

{
  int iVar1;
  undefined8 auStack_240 [3];
  undefined4 auStack_224 [2];
  char cStack_219;
  undefined4 auStack_218 [2];
  char cStack_20d;
  undefined4 auStack_20c [2];
  char cStack_201;
  undefined4 auStack_200 [2];
  char cStack_1f5;
  undefined4 auStack_1f4 [2];
  char cStack_1e9;
  undefined4 auStack_1dc [2];
  char acStack_1d1 [457];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001e536c == '\0') {
    iVar1 = unnamed_function_547(acStack_1d1 + 1,0x15180f);
    unnamed_function_547(iVar1 + 0xc,0x15adc1);
    unnamed_function_547(iVar1 + 0x18,0x156d4a);
    unnamed_function_547(iVar1 + 0x24,0x159210);
    unnamed_function_547(iVar1 + 0x30,0x15b9d9);
    unnamed_function_547(iVar1 + 0x3c,0x157d6f);
    unnamed_function_547(iVar1 + 0x48,0x15bde9);
    unnamed_function_547(iVar1 + 0x54,0x157ae4);
    unnamed_function_547(iVar1 + 0x60,0x15c0c6);
    unnamed_function_547(iVar1 + 0x6c,0x15899e);
    unnamed_function_547(iVar1 + 0x78,0x15adf3);
    unnamed_function_547(iVar1 + 0x84,0x157c79);
    unnamed_function_547(iVar1 + 0x90,0x157169);
    unnamed_function_547(iVar1 + 0x9c,0x15ae28);
    unnamed_function_547(iVar1 + 0xa8,0x12d981);
    unnamed_function_547(iVar1 + 0xb4,0x159a6a);
    unnamed_function_547(iVar1 + 0xc0,0x155b2d);
    unnamed_function_547(iVar1 + 0xcc,0x1589b8);
    unnamed_function_547(iVar1 + 0xd8,0x15d8db);
    unnamed_function_547(iVar1 + 0xe4,0x159a49);
    unnamed_function_547(iVar1 + 0xf0,0x15c638);
    export::_ZNSt3__29to_stringEi(auStack_218,0x100);
    unnamed_function_552(auStack_20c,0x16e630,auStack_218);
    unnamed_function_549(auStack_200,auStack_20c,0x16e345);
    export::_ZNSt3__29to_stringEi(auStack_224,0x100);
    unnamed_function_624(auStack_1f4,auStack_200,auStack_224);
    unnamed_function_549(iVar1 + 0xfc,auStack_1f4,0x15bd3b);
    unnamed_function_547(iVar1 + 0x108,0x15cedd);
    unnamed_function_547(iVar1 + 0x114,0x12dcae);
    unnamed_function_547(iVar1 + 0x120,0x161a16);
    unnamed_function_547(iVar1 + 300,0x15633e);
    unnamed_function_547(iVar1 + 0x138,0x15ac2e);
    unnamed_function_547(iVar1 + 0x144,0x12d9a4);
    unnamed_function_547(iVar1 + 0x150,0x15abfa);
    unnamed_function_547(iVar1 + 0x15c,0x15c203);
    unnamed_function_547(iVar1 + 0x168,0x161dbb);
    unnamed_function_547(iVar1 + 0x174,0x15df74);
    unnamed_function_547(iVar1 + 0x180,0x12d511);
    unnamed_function_547(iVar1 + 0x18c,0x12d512);
    unnamed_function_547(iVar1 + 0x198,0x160391);
    unnamed_function_547(iVar1 + 0x1a4,0x155a71);
    unnamed_function_547(iVar1 + 0x1b0,0x12d513);
    unnamed_function_547(iVar1 + 0x1bc,0x1409e6);
    uStack_4 = 0x26;
    auStack_240[0] = CONCAT44(0x26,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1e5360,auStack_240);
    iVar1 = 0x1c8;
    do {
      if (acStack_1d1[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_1dc + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    if (cStack_1e9 < '\0') {
      unnamed_function_14769(auStack_1f4[0]);
    }
    if (cStack_219 < '\0') {
      unnamed_function_14769(auStack_224[0]);
    }
    if (cStack_1f5 < '\0') {
      unnamed_function_14769(auStack_200[0]);
    }
    if (cStack_201 < '\0') {
      unnamed_function_14769(auStack_20c[0]);
    }
    if (cStack_20d < '\0') {
      unnamed_function_14769(auStack_218[0]);
    }
    unnamed_function_14685(0x2212);
    cRam001e536c = '\x01';
  }
  return 0x1e5360;
}



/* F7445   WASM index 7445  Address 0x80781123 */

void unnamed_function_7445(undefined4 param1)

{
  if (iRam001e5368 < 0) {
    unnamed_function_14769(uRam001e5360);
  }
  return;
}



/* F7446   WASM index 7446  Address 0x80781149 */

undefined4 unnamed_function_7446(void)

{
  undefined4 *puVar1;
  undefined8 uStack_38;
  undefined1 auStack_2c [36];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e537c == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_2c,0x15180f);
    unnamed_function_547(puVar1 + 3,0x160b67);
    unnamed_function_547(puVar1 + 6,0x1409e6);
    uStack_4 = 3;
    uStack_38 = CONCAT44(3,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5370,&uStack_38);
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x2213);
    cRam001e537c = '\x01';
  }
  return 0x1e5370;
}



/* F7447   WASM index 7447  Address 0x80781219 */

void unnamed_function_7447(undefined4 param1)

{
  if (iRam001e5378 < 0) {
    unnamed_function_14769(uRam001e5370);
  }
  return;
}



/* F7448   WASM index 7448  Address 0x8078123f */

void unnamed_function_7448(undefined4 param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 (*pauStack_74) [16];
  longlong lStack_70;
  undefined4 uStack_68;
  uint uStack_60;
  undefined1 (*pauStack_5c) [16];
  longlong lStack_58;
  undefined8 *puStack_50;
  longlong lStack_4c;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  char cStack_39;
  undefined8 *puStack_38;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined3 uStack_28;
  undefined1 uStack_25;
  char cStack_21;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  char cStack_9;
  undefined1 (**ppauStack_8) [16];
  undefined4 uStack_4;
  
  pauStack_74 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_74[1][1] = 0;
  *pauStack_74 = auRam0015180f;
  pauStack_74[1][0] = uRam0015181f;
  lStack_70 = -0x7fffffdfffffffef;
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  uVar4 = iVar6 + 0x1c;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param2;
    if (uVar4 < 0xb) {
      uStack_78 = CONCAT13((char)uVar4,(undefined3)uStack_78);
      pauVar3 = (undefined1 (*) [16])&uStack_80;
    }
    else {
      pauVar3 = (undefined1 (*) [16])export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_78 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_80._4_4_ = uVar4;
      uStack_80._0_4_ = pauVar3;
    }
    *(undefined4 *)(pauVar3[1] + 8) = uRam0016e721;
    *(undefined8 *)pauVar3[1] = uRam0016e719;
    *pauVar3 = auRam0016e709;
    if (iVar6 != 0) {
      if (-1 < iVar9) {
        piVar5 = param2;
      }
      memory_copy(0,0,iVar6,piVar5,pauVar3[1] + 0xc);
    }
    (pauVar3[1] + 0xc)[iVar6] = 0;
    iVar6 = (uStack_78 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_78._3_1_;
    if (-1 < iVar9) {
      iVar6 = 10;
    }
    iVar8 = uStack_80._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar6 - iVar8) < 7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar6,(iVar8 - iVar6) + 7,iVar8,iVar8,0,7,0x155cb3);
    }
    else {
      puVar7 = (undefined8 *)(undefined1 (*) [16])uStack_80;
      if (-1 < iVar9) {
        puVar7 = &uStack_80;
      }
      *(uint *)((int)puVar7 + iVar8 + 3) = CONCAT31(uRam00155cb7,uRam00155cb3._3_1_);
      *(undefined4 *)((int)puVar7 + iVar8) = uRam00155cb3;
      iVar8 = iVar8 + 7;
      if ((int)uStack_78 < 0) {
        uStack_80._4_4_ = iVar8;
      }
      else {
        uStack_78 = CONCAT13((char)iVar8,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uStack_60 = uStack_78;
    _uStack_68 = uStack_80;
    uStack_80 = 0;
    uStack_78 = 0;
    pauStack_5c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_5c[1][5] = 0;
    auVar1._13_3_ = uRam0014ffb8;
    auVar1._0_13_ = auRam0014ffab;
    *pauStack_5c = auVar1;
    *(ulonglong *)(*pauStack_5c + 0xd) = CONCAT53(uRam0014ffbb,uRam0014ffb8);
    lStack_58 = -0x7fffffdfffffffeb;
    puStack_50 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_50 + 0x1b) = 0;
    *puStack_50 = uRam0015635c;
    auVar2[0xf] = (undefined1)uRam00156373;
    auVar2._0_15_ = auRam00156364;
    *(undefined1 (*) [16])(puStack_50 + 1) = auVar2;
    *(undefined4 *)((int)puStack_50 + 0x17) = uRam00156373;
    lStack_4c = -0x7fffffdfffffffe5;
    cStack_39 = '\x06';
    uStack_3e = 0;
    uStack_44 = uRam001424b2;
    uStack_40 = uRam001424b6;
    puStack_38 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_38 + 0x1a) = 0;
    *puStack_38 = uRam00156393;
    *(undefined1 (*) [16])(puStack_38 + 1) = auRam0015639b;
    *(undefined2 *)(puStack_38 + 3) = uRam001563ab;
    lStack_34 = -0x7fffffdfffffffe6;
    cStack_21 = '\a';
    uStack_25 = 0;
    uStack_2c = CONCAT13(uRam001409e8,CONCAT21(uRam001409e6,uRam001409e5));
    uStack_28 = (undefined3)(CONCAT22(uRam001409ea,CONCAT11(uRam001409e9,uRam001409e8)) >> 8);
    puStack_20 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)(puStack_20 + 3) = 0;
    *(undefined1 (*) [16])(puStack_20 + 1) = auRam0015ae17;
    *puStack_20 = uRam0015ae0f;
    uStack_4 = 9;
    lStack_1c = -0x7fffffdfffffffe8;
    cStack_9 = '\x06';
    uStack_e = 0;
    uStack_14 = CONCAT13(uRam001409e9,CONCAT12(uRam001409e8,uRam001409e6));
    uStack_10 = uRam001409ea;
    ppauStack_8 = &pauStack_74;
    uStack_88 = CONCAT44(9,ppauStack_8);
    unnamed_function_7367(param1,&uStack_88);
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(uStack_2c);
    }
    if (lStack_34 < 0) {
      unnamed_function_14769(puStack_38);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
    if (lStack_4c < 0) {
      unnamed_function_14769(puStack_50);
    }
    if (lStack_58 < 0) {
      unnamed_function_14769(pauStack_5c);
    }
    if ((int)uStack_60 < 0) {
      unnamed_function_14769(uStack_68);
    }
    if (lStack_70 < 0) {
      unnamed_function_14769(pauStack_74);
    }
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_80);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7449   WASM index 7449  Address 0x807816f7 */

undefined4 unnamed_function_7449(void)

{
  int iVar1;
  undefined8 auStack_288 [2];
  undefined4 auStack_278 [2];
  char cStack_26d;
  undefined4 auStack_26c [2];
  char cStack_261;
  undefined4 auStack_260 [2];
  char cStack_255;
  undefined4 auStack_254 [2];
  char cStack_249;
  undefined4 auStack_248 [2];
  char cStack_23d;
  undefined4 auStack_224 [2];
  char acStack_219 [529];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001e538c == '\0') {
    iVar1 = unnamed_function_547(acStack_219 + 1,0x15180f);
    unnamed_function_547(iVar1 + 0xc,0x159210);
    unnamed_function_547(iVar1 + 0x18,0x15b9d9);
    unnamed_function_547(iVar1 + 0x24,0x157d6f);
    unnamed_function_547(iVar1 + 0x30,0x15a21e);
    unnamed_function_547(iVar1 + 0x3c,0x159b94);
    unnamed_function_547(iVar1 + 0x48,0x1572a8);
    unnamed_function_547(iVar1 + 0x54,0x157972);
    unnamed_function_547(iVar1 + 0x60,0x15bde9);
    unnamed_function_547(iVar1 + 0x6c,0x15c0c6);
    unnamed_function_547(iVar1 + 0x78,0x157c79);
    unnamed_function_547(iVar1 + 0x84,0x157169);
    unnamed_function_547(iVar1 + 0x90,0x15ae28);
    unnamed_function_547(iVar1 + 0x9c,0x12d848);
    unnamed_function_547(iVar1 + 0xa8,0x15ce5c);
    unnamed_function_547(iVar1 + 0xb4,0x156f62);
    unnamed_function_547(iVar1 + 0xc0,0x12d5d4);
    unnamed_function_547(iVar1 + 0xcc,0x15d934);
    unnamed_function_547(iVar1 + 0xd8,0x15c7cf);
    unnamed_function_547(iVar1 + 0xe4,0x12d5f1);
    unnamed_function_547(iVar1 + 0xf0,0x15d960);
    unnamed_function_547(iVar1 + 0xfc,0x15c826);
    unnamed_function_547(iVar1 + 0x108,0x12d52c);
    unnamed_function_547(iVar1 + 0x114,0x15d98c);
    unnamed_function_547(iVar1 + 0x120,0x15c744);
    unnamed_function_547(iVar1 + 300,0x12d512);
    unnamed_function_547(iVar1 + 0x138,0x15f739);
    unnamed_function_547(iVar1 + 0x144,0x15c607);
    unnamed_function_547(iVar1 + 0x150,0x163fc4);
    unnamed_function_547(iVar1 + 0x15c,0x155dbb);
    unnamed_function_547(iVar1 + 0x168,0x156c40);
    unnamed_function_547(iVar1 + 0x174,0x15888b);
    unnamed_function_547(iVar1 + 0x180,0x1588d5);
    unnamed_function_547(iVar1 + 0x18c,0x15f7a7);
    unnamed_function_547(iVar1 + 0x198,0x12dbf5);
    export::_ZNSt3__29to_stringEi(auStack_26c,0x100);
    unnamed_function_552(auStack_260,0x16e5f9,auStack_26c);
    unnamed_function_549(auStack_254,auStack_260,0x16e345);
    export::_ZNSt3__29to_stringEi(auStack_278,0x100);
    unnamed_function_624(auStack_248,auStack_254,auStack_278);
    unnamed_function_549(iVar1 + 0x1a4,auStack_248,0x15bd3b);
    unnamed_function_547(iVar1 + 0x1b0,0x12dc96);
    unnamed_function_547(iVar1 + 0x1bc,0x1619b0);
    unnamed_function_547(iVar1 + 0x1c8,0x15e749);
    unnamed_function_547(iVar1 + 0x1d4,0x12d511);
    unnamed_function_547(iVar1 + 0x1e0,0x12d512);
    unnamed_function_547(iVar1 + 0x1ec,0x157fa0);
    unnamed_function_547(iVar1 + 0x1f8,0x12d513);
    unnamed_function_547(iVar1 + 0x204,0x1409e6);
    uStack_4 = 0x2c;
    auStack_288[0] = CONCAT44(0x2c,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1e5380,auStack_288);
    iVar1 = 0x210;
    do {
      if (acStack_219[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_224 + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    if (cStack_23d < '\0') {
      unnamed_function_14769(auStack_248[0]);
    }
    if (cStack_26d < '\0') {
      unnamed_function_14769(auStack_278[0]);
    }
    if (cStack_249 < '\0') {
      unnamed_function_14769(auStack_254[0]);
    }
    if (cStack_255 < '\0') {
      unnamed_function_14769(auStack_260[0]);
    }
    if (cStack_261 < '\0') {
      unnamed_function_14769(auStack_26c[0]);
    }
    unnamed_function_14685(0x2214);
    cRam001e538c = '\x01';
  }
  return 0x1e5380;
}



/* F7450   WASM index 7450  Address 0x80781aeb */

void unnamed_function_7450(undefined4 param1)

{
  if (iRam001e5388 < 0) {
    unnamed_function_14769(uRam001e5380);
  }
  return;
}



/* F7451   WASM index 7451  Address 0x80781b11 */

undefined4 unnamed_function_7451(void)

{
  undefined4 *puVar1;
  undefined8 auStack_70 [2];
  undefined1 auStack_5c [84];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e539c == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_5c,0x15180f);
    unnamed_function_547(puVar1 + 3,0x15efa3);
    unnamed_function_547(puVar1 + 6,0x161b6a);
    unnamed_function_547(puVar1 + 9,0x15d0c9);
    unnamed_function_547(puVar1 + 0xc,0x15b3d1);
    unnamed_function_547(puVar1 + 0xf,0x15b404);
    unnamed_function_547(puVar1 + 0x12,0x1409e6);
    uStack_4 = 7;
    auStack_70[0] = CONCAT44(7,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e5390,auStack_70);
    if (*(char *)((int)puVar1 + 0x53) < '\0') {
      unnamed_function_14769(puVar1[0x12]);
    }
    if (*(char *)((int)puVar1 + 0x47) < '\0') {
      unnamed_function_14769(puVar1[0xf]);
    }
    if (*(char *)((int)puVar1 + 0x3b) < '\0') {
      unnamed_function_14769(puVar1[0xc]);
    }
    if (*(char *)((int)puVar1 + 0x2f) < '\0') {
      unnamed_function_14769(puVar1[9]);
    }
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x2215);
    cRam001e539c = '\x01';
  }
  return 0x1e5390;
}



/* F7452   WASM index 7452  Address 0x80781c7d */

void unnamed_function_7452(undefined4 param1)

{
  if (iRam001e5398 < 0) {
    unnamed_function_14769(uRam001e5390);
  }
  return;
}



/* F7453   WASM index 7453  Address 0x80781ca3 */

void unnamed_function_7453(undefined4 param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint param7;
  int iVar9;
  uint uVar10;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 (*pauStack_74) [16];
  longlong lStack_70;
  undefined4 uStack_68;
  char cStack_5d;
  int iStack_5c;
  longlong lStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 *puStack_44;
  longlong lStack_40;
  int iStack_38;
  longlong lStack_34;
  undefined8 uStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  char cStack_15;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  char cStack_9;
  undefined1 (**ppauStack_8) [16];
  undefined4 uStack_4;
  
  pauStack_74 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_74[1][1] = 0;
  *pauStack_74 = auRam0015180f;
  pauStack_74[1][0] = uRam0015181f;
  lStack_70 = -0x7fffffdfffffffef;
  cStack_5d = '\x02';
  uStack_68 = (uint)uStack_68._3_1_ << 0x18;
  uStack_68 = CONCAT22(uStack_68._2_2_,0x7b09);
  iStack_5c = export::_Znwm(0x50);
  lStack_58 = -0x7fffffafffffffb1;
  memory_copy(0,0,0x4f,0x15b609,iStack_5c);
  *(undefined1 *)(iStack_5c + 0x4f) = 0;
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  uVar5 = iVar7 + 0xe;
  if (uVar5 < 0x7fffffef) {
    piVar6 = (int *)*param2;
    if (uVar5 < 0xb) {
      uStack_78 = CONCAT13((char)uVar5,(undefined3)uStack_78);
      puVar4 = &uStack_80;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_78 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_80 = CONCAT44(uVar5,puVar4);
    }
    *(ulonglong *)((int)puVar4 + 6) = CONCAT62(uRam0016e1b0,uRam0016e1ae);
    *puVar4 = CONCAT26(uRam0016e1ae,uRam0016e1a8);
    if (iVar7 != 0) {
      if (-1 < iVar9) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar7,piVar6,(int)puVar4 + 0xe);
    }
    *(undefined1 *)((int)puVar4 + 0xe + iVar7) = 0;
    iVar7 = (uStack_78 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_78._3_1_;
    if (-1 < iVar9) {
      iVar7 = 10;
    }
    iVar8 = uStack_80._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if (iVar7 == iVar8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar7,1,iVar7,iVar7,0,1,0x165b0e);
    }
    else {
      puVar4 = (undefined8 *)uStack_80;
      if (-1 < iVar9) {
        puVar4 = &uStack_80;
      }
      *(undefined1 *)((int)puVar4 + iVar8) = 0x3b;
      iVar8 = iVar8 + 1;
      if ((int)uStack_78 < 0) {
        uStack_80 = CONCAT44(iVar8,(undefined8 *)uStack_80);
      }
      else {
        uStack_78 = CONCAT13((char)iVar8,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_48 = uStack_78;
    uStack_50 = uStack_80;
    uStack_80 = 0;
    uStack_78 = 0;
    puStack_44 = (undefined8 *)export::_Znwm(0x40);
    *(undefined1 *)((int)puStack_44 + 0x3b) = 0;
    *puStack_44 = uRam00165333;
    *(undefined1 (*) [16])(puStack_44 + 1) = auRam0016533b;
    *(undefined1 (*) [16])(puStack_44 + 3) = auRam0016534b;
    auVar2[0xf] = (undefined1)uRam0016536a;
    auVar2._0_15_ = auRam0016535b;
    *(undefined1 (*) [16])(puStack_44 + 5) = auVar2;
    *(undefined4 *)((int)puStack_44 + 0x37) = uRam0016536a;
    lStack_40 = -0x7fffffbfffffffc5;
    iStack_38 = export::_Znwm(0x60);
    lStack_34 = -0x7fffff9fffffffa7;
    memory_copy(0,0,0x59,0x159bae,iStack_38);
    *(undefined1 *)(iStack_38 + 0x59) = 0;
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    uVar5 = iVar7 + 2;
    if (uVar5 < 0x7fffffef) {
      piVar6 = (int *)*param2;
      if (uVar5 < 0xb) {
        uStack_a8 = CONCAT13((char)uVar5,(undefined3)uStack_a8);
        puVar4 = &uStack_b0;
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_a8 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_b0 = CONCAT44(uVar5,puVar4);
      }
      *(undefined2 *)puVar4 = 0x909;
      if (iVar7 != 0) {
        if (-1 < iVar9) {
          piVar6 = param2;
        }
        memory_copy(0,0,iVar7,piVar6,(undefined2 *)((int)puVar4 + 2));
      }
      *(undefined1 *)((int)puVar4 + 2 + iVar7) = 0;
      iVar7 = (uStack_a8 & 0x7fffffff) - 1;
      iVar9 = (int)uStack_a8._3_1_;
      if (-1 < iVar9) {
        iVar7 = 10;
      }
      iVar8 = uStack_b0._4_4_;
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      if ((uint)(iVar7 - iVar8) < 8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_b0,iVar7,(iVar8 - iVar7) + 8,iVar8,iVar8,0,8,0x16e758);
      }
      else {
        puVar4 = (undefined8 *)uStack_b0;
        if (-1 < iVar9) {
          puVar4 = &uStack_b0;
        }
        *(undefined8 *)((int)puVar4 + iVar8) = 0x202878696d203d20;
        iVar8 = iVar8 + 8;
        if ((int)uStack_a8 < 0) {
          uStack_b0 = CONCAT44(iVar8,(undefined8 *)uStack_b0);
        }
        else {
          uStack_a8 = CONCAT13((char)iVar8,(undefined3)uStack_a8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar4) = 0;
      }
      uVar5 = uStack_a8;
      uVar3 = uStack_b0;
      uStack_98 = uStack_a8;
      uStack_a0 = uStack_b0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uVar10 = (uint)*(char *)((int)param2 + 0xb);
      piVar6 = (int *)*param2;
      if (-1 < (int)uVar10) {
        piVar6 = param2;
      }
      param7 = param2[1];
      if (-1 < (int)uVar10) {
        param7 = uVar10;
      }
      iVar7 = (uVar5 & 0x7fffffff) - 1;
      uStack_98._3_1_ = (char)(uVar5 >> 0x18);
      iVar9 = (int)uStack_98._3_1_;
      if (-1 < iVar9) {
        iVar7 = 10;
      }
      uStack_a0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
      iVar8 = uStack_a0._4_4_;
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      uStack_a0 = uVar3;
      uStack_98 = uVar5;
      if ((uint)(iVar7 - iVar8) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_a0,iVar7,(param7 + iVar8) - iVar7,iVar8,iVar8,0,param7,piVar6);
      }
      else if (param7 != 0) {
        uStack_a0._0_4_ = (undefined8 *)uVar3;
        puVar4 = (undefined8 *)uStack_a0;
        if (-1 < iVar9) {
          puVar4 = &uStack_a0;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,piVar6,iVar8 + (int)puVar4);
        }
        iVar8 = param7 + iVar8;
        if ((int)uVar5 < 0) {
          uStack_a0 = CONCAT44(iVar8,(undefined8 *)uStack_a0);
        }
        else {
          uStack_98._0_3_ = (undefined3)uVar5;
          uStack_98 = CONCAT13((char)iVar8,(undefined3)uStack_98) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar4) = 0;
      }
      uVar5 = uStack_98;
      uVar3 = uStack_a0;
      uStack_88 = uStack_98;
      uStack_90 = uStack_a0;
      uStack_a0 = 0;
      uStack_98 = 0;
      iVar7 = (uVar5 & 0x7fffffff) - 1;
      uStack_88._3_1_ = (char)(uVar5 >> 0x18);
      bVar1 = -1 < uStack_88._3_1_;
      if (bVar1) {
        iVar7 = 10;
      }
      uStack_90._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
      iVar9 = uStack_90._4_4_;
      if (bVar1) {
        iVar9 = (int)uStack_88._3_1_;
      }
      uStack_90 = uVar3;
      uStack_88 = uVar5;
      if ((uint)(iVar7 - iVar9) < 0xf) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_90,iVar7,(iVar9 - iVar7) + 0xf,iVar9,iVar9,0,0xf,0x160a8d);
      }
      else {
        uStack_90._0_4_ = (undefined8 *)uVar3;
        puVar4 = (undefined8 *)uStack_90;
        if (bVar1) {
          puVar4 = &uStack_90;
        }
        *(ulonglong *)((int)puVar4 + iVar9 + 7) = CONCAT71(uRam00160a95,uRam00160a94);
        *(ulonglong *)((int)puVar4 + iVar9) = CONCAT17(uRam00160a94,uRam00160a8d);
        iVar9 = iVar9 + 0xf;
        if ((int)uVar5 < 0) {
          uStack_90 = CONCAT44(iVar9,(undefined8 *)uStack_90);
        }
        else {
          uStack_88 = CONCAT13((char)iVar9,(undefined3)uStack_88) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar4) = 0;
      }
      uStack_24 = uStack_88;
      uStack_2c = uStack_90;
      uStack_4 = 9;
      uStack_90 = 0;
      uStack_88 = 0;
      cStack_15 = '\x02';
      cStack_9 = '\x06';
      uStack_20 = (uint)uStack_20._3_1_ << 0x18;
      uStack_20 = CONCAT22(uStack_20._2_2_,0x7d09);
      uStack_e = 0;
      uStack_14 = uRam001409e6;
      uStack_10 = uRam001409ea;
      ppauStack_8 = &pauStack_74;
      uStack_b8 = CONCAT44(9,ppauStack_8);
      unnamed_function_7367(param1,&uStack_b8);
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(uStack_20);
      }
      if ((int)uStack_24 < 0) {
        unnamed_function_14769((undefined4)uStack_2c);
      }
      if (lStack_34 < 0) {
        unnamed_function_14769(iStack_38);
      }
      if (lStack_40 < 0) {
        unnamed_function_14769(puStack_44);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if (lStack_58 < 0) {
        unnamed_function_14769(iStack_5c);
      }
      if (cStack_5d < '\0') {
        unnamed_function_14769(uStack_68);
      }
      if (lStack_70 < 0) {
        unnamed_function_14769(pauStack_74);
      }
      if ((int)uStack_88 < 0) {
        unnamed_function_14769((undefined8 *)uStack_90);
      }
      if ((int)uStack_98 < 0) {
        unnamed_function_14769((undefined8 *)uStack_a0);
      }
      if ((int)uStack_a8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_b0);
      }
      if ((int)uStack_78 < 0) {
        unnamed_function_14769((undefined8 *)uStack_80);
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7454   WASM index 7454  Address 0x80782469 */

undefined4 unnamed_function_7454(void)

{
  undefined4 *puVar1;
  undefined8 auStack_48 [2];
  undefined1 auStack_38 [48];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e53c8 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_38,0x15369f);
    unnamed_function_547(puVar1 + 3,0x15a50c);
    unnamed_function_547(puVar1 + 6,0x157ca7);
    unnamed_function_547(puVar1 + 9,0x1409e6);
    uStack_4 = 4;
    auStack_48[0] = CONCAT44(4,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e53bc,auStack_48);
    if (*(char *)((int)puVar1 + 0x2f) < '\0') {
      unnamed_function_14769(puVar1[9]);
    }
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x2219);
    cRam001e53c8 = '\x01';
  }
  return 0x1e53bc;
}



/* F7455   WASM index 7455  Address 0x80782562 */

void unnamed_function_7455(undefined4 param1)

{
  if (iRam001e53c4 < 0) {
    unnamed_function_14769(uRam001e53bc);
  }
  return;
}



/* F7456   WASM index 7456  Address 0x80782588 */

undefined4 unnamed_function_7456(void)

{
  undefined4 *puVar1;
  undefined8 uStack_38;
  undefined1 auStack_2c [36];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001e53d8 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_2c,0x15369e);
    unnamed_function_547(puVar1 + 3,0x162323);
    unnamed_function_547(puVar1 + 6,0x1409e5);
    uStack_4 = 3;
    uStack_38 = CONCAT44(3,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1e53cc,&uStack_38);
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x221a);
    cRam001e53d8 = '\x01';
  }
  return 0x1e53cc;
}



/* F7457   WASM index 7457  Address 0x80782658 */

void unnamed_function_7457(undefined4 param1)

{
  if (iRam001e53d4 < 0) {
    unnamed_function_14769(uRam001e53cc);
  }
  return;
}



/* F7458   WASM index 7458  Address 0x8078267d */

void unnamed_function_7458(undefined4 param1)

{
  if (iRam001e53e4 < 0) {
    unnamed_function_14769(uRam001e53dc);
  }
  return;
}



/* F7459   WASM index 7459  Address 0x807826a2 */

void unnamed_function_7459(undefined4 param1)

{
  if (iRam001e53f4 < 0) {
    unnamed_function_14769(uRam001e53ec);
  }
  return;
}



/* F7460   WASM index 7460  Address 0x807826c8 */

undefined4 unnamed_function_7460(void)

{
  int iVar1;
  undefined8 auStack_1d8 [4];
  undefined4 auStack_1b8 [2];
  char acStack_1ad [421];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001e5408 == '\0') {
    iVar1 = unnamed_function_547(acStack_1ad + 1,0x15369e);
    unnamed_function_547(iVar1 + 0xc,0x12e165);
    unnamed_function_547(iVar1 + 0x18,0x1569ef);
    unnamed_function_547(iVar1 + 0x24,0x1567a2);
    unnamed_function_547(iVar1 + 0x30,0x15c52b);
    unnamed_function_547(iVar1 + 0x3c,0x15c292);
    unnamed_function_547(iVar1 + 0x48,0x15dfb7);
    unnamed_function_547(iVar1 + 0x54,0x161965);
    unnamed_function_547(iVar1 + 0x60,0x162675);
    unnamed_function_547(iVar1 + 0x6c,0x15f976);
    unnamed_function_547(iVar1 + 0x78,0x15c3a3);
    unnamed_function_547(iVar1 + 0x84,0x162dcb);
    unnamed_function_547(iVar1 + 0x90,0x158e33);
    unnamed_function_547(iVar1 + 0x9c,0x162243);
    unnamed_function_547(iVar1 + 0xa8,0x15f1d4);
    unnamed_function_547(iVar1 + 0xb4,0x15f19e);
    unnamed_function_547(iVar1 + 0xc0,0x16442c);
    unnamed_function_547(iVar1 + 0xcc,0x1643d3);
    unnamed_function_547(iVar1 + 0xd8,0x165223);
    unnamed_function_547(iVar1 + 0xe4,0x161f4a);
    unnamed_function_547(iVar1 + 0xf0,0x15dff1);
    unnamed_function_547(iVar1 + 0xfc,0x15e43d);
    unnamed_function_547(iVar1 + 0x108,0x1602f4);
    unnamed_function_547(iVar1 + 0x114,0x15f115);
    unnamed_function_547(iVar1 + 0x120,0x1578ae);
    unnamed_function_547(iVar1 + 300,0x165a9c);
    unnamed_function_547(iVar1 + 0x138,0x162c76);
    unnamed_function_547(iVar1 + 0x144,0x162022);
    unnamed_function_547(iVar1 + 0x150,0x15c2ee);
    unnamed_function_547(iVar1 + 0x15c,0x15c704);
    unnamed_function_547(iVar1 + 0x168,0x15ed22);
    unnamed_function_547(iVar1 + 0x174,0x15cd62);
    unnamed_function_547(iVar1 + 0x180,0x15f140);
    unnamed_function_547(iVar1 + 0x18c,0x12d513);
    unnamed_function_547(iVar1 + 0x198,0x1409e5);
    uStack_4 = 0x23;
    auStack_1d8[0] = CONCAT44(0x23,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1e53fc,auStack_1d8);
    iVar1 = 0x1a4;
    do {
      if (acStack_1ad[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_1b8 + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x221d);
    cRam001e5408 = '\x01';
  }
  return 0x1e53fc;
}



/* F7461   WASM index 7461  Address 0x8078296a */

void unnamed_function_7461(undefined4 param1)

{
  if (iRam001e5404 < 0) {
    unnamed_function_14769(uRam001e53fc);
  }
  return;
}



/* F7462   WASM index 7462  Address 0x8078298f */

void unnamed_function_7462(undefined4 param1)

{
  if (iRam001e5414 < 0) {
    unnamed_function_14769(uRam001e540c);
  }
  return;
}



/* F7463   WASM index 7463  Address 0x807829b4 */

void unnamed_function_7463(undefined4 param1)

{
  if (iRam001e5424 < 0) {
    unnamed_function_14769(uRam001e541c);
  }
  return;
}



/* F7464   WASM index 7464  Address 0x807829da */

void unnamed_function_7464(int param1,char *param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  undefined4 *****pppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined4 ****ppppuVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  byte *pbVar24;
  undefined4 *****pppppuVar25;
  int *piVar26;
  undefined1 *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 ***pppuVar31;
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
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 *puStack_178;
  undefined1 uStack_174;
  undefined1 uStack_173;
  undefined2 uStack_172;
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  char cStack_16d;
  undefined1 auStack_168 [7];
  undefined1 uStack_161;
  undefined8 uStack_160;
  int *piStack_158;
  undefined1 uStack_150;
  undefined1 uStack_138;
  undefined1 uStack_130;
  undefined1 uStack_118;
  undefined1 uStack_110;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined5 uStack_e0;
  undefined3 uStack_db;
  undefined5 uStack_d8;
  undefined8 uStack_d0;
  ulonglong uStack_c8;
  char cStack_c0;
  undefined8 *puStack_b4;
  undefined8 uStack_b0;
  double dStack_a8;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 ****ppppuStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  char cStack_85;
  undefined1 *puStack_80;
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
  undefined8 **ppuStack_18;
  undefined4 uStack_14;
  undefined4 ****ppppuStack_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  if ((param1 != 0) && (*param2 == '\x05')) {
    uStack_94 = 0;
    uStack_9c = 0;
    dStack_a8 = 0.0;
    uStack_160._0_4_ = 0x2220;
    uStack_160._4_4_ = 0x1c2510;
    stack0xfffffe9c = &dStack_a8;
    auStack_168._0_4_ = &uStack_9c;
    unnamed_function_6816(param1,auStack_168);
    if (*(uint *)(uStack_160._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_160._4_4_ + 4) * 4))(auStack_168._0_4_);
    }
    dVar7 = dStack_a8;
    if (0.0 < dStack_a8) {
      uStack_b0 = 0;
      puStack_b4 = &uStack_b0;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      *(double *)(ppppuVar10 + 6) = dVar7;
      *(undefined1 *)(ppppuVar10 + 4) = 1;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam00140eb9;
      _auStack_168 = uRam00140eb1;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      piStack_4 = (int *)0x3;
      puStack_8 = (undefined1 *)0x13c98b;
      uStack_180 = 0x30013c98b;
      uVar11 = unnamed_function_7014(param2,&uStack_180);
      uVar11 = unnamed_function_7012(uVar11,0);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam00138d2f;
      _auStack_168 = uRam00138d27;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_14 = 3;
      ppuStack_18 = (undefined8 **)0x13c98b;
      uStack_188 = 0x30013c98b;
      uVar11 = unnamed_function_7014(param2,&uStack_188);
      uVar11 = unnamed_function_7012(uVar11,1);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam0012ebcf;
      _auStack_168 = uRam0012ebc7;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_1c = 3;
      uStack_20 = 0x13c98b;
      uStack_190 = 0x30013c98b;
      uVar11 = unnamed_function_7014(param2,&uStack_190);
      uVar11 = unnamed_function_7012(uVar11,2);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam00144e13;
      _auStack_168 = uRam00144e0b;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_24 = 4;
      uStack_28 = 0x12f9bc;
      uStack_198 = 0x40012f9bc;
      uVar11 = unnamed_function_7014(param2,&uStack_198);
      uVar11 = unnamed_function_7012(uVar11,0);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      auVar5 = _auStack_168;
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._0_1_ = 0;
      _auStack_168 = 0x776f4c666e496666;
      auVar6 = _auStack_168;
      uStack_160._4_4_ = auVar5._12_4_;
      _auStack_168 = auVar6._0_11_;
      uStack_160._3_1_ = 8;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_2c = 4;
      uStack_30 = 0x12f9bc;
      uStack_1a0 = 0x40012f9bc;
      uVar11 = unnamed_function_7014(param2,&uStack_1a0);
      uVar11 = unnamed_function_7012(uVar11,1);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam0013d813;
      _auStack_168 = uRam0013d80b;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_34 = 3;
      uStack_38 = 0x13b2be;
      uStack_1a8 = 0x30013b2be;
      uVar11 = unnamed_function_7014(param2,&uStack_1a8);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      auVar5 = _auStack_168;
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._0_1_ = 0;
      _auStack_168 = 0x6d6952666e496666;
      auVar6 = _auStack_168;
      uStack_160._4_4_ = auVar5._12_4_;
      _auStack_168 = auVar6._0_11_;
      uStack_160._3_1_ = 8;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_3c = 4;
      uStack_40 = 0x13a3c2;
      uStack_1b0 = 0x40013a3c2;
      uVar11 = unnamed_function_7014(param2,&uStack_1b0);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uStack_44 = 4;
      uStack_48 = 0x13a3c2;
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      uStack_1b8 = 0x40013a3c2;
      uVar11 = unnamed_function_7014(param2,&uStack_1b8);
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uStack_4c = 4;
      uStack_50 = 0x13a3c2;
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      uStack_1c0 = 0x40013a3c2;
      uVar11 = unnamed_function_7014(param2,&uStack_1c0);
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 5;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam0013a3d6;
      _auStack_168 = uRam0013a3ce;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_54 = 4;
      uStack_58 = 0x12f9d2;
      uStack_1c8 = 0x40012f9d2;
      pcVar12 = (char *)unnamed_function_7014(param2,&uStack_1c8);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      *(undefined1 *)(ppppuVar10 + 4) = 1;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar29 = 0x3ff0000000000000;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar29;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam0012fa76;
      _auStack_168 = uRam0012fa6e;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uVar11 = 3;
      uStack_5c = 3;
      uStack_60 = 0x140f7a;
      uStack_1d0 = 0x300140f7a;
      pcVar12 = (char *)unnamed_function_7014(param2,&uStack_1d0);
      cVar1 = *pcVar12;
      if (cVar1 == '\x04') {
        uStack_68 = 0x140f7a;
      }
      else {
        uStack_68 = 0x12f9bc;
        uVar11 = 4;
      }
      uStack_1d8 = CONCAT44(uVar11,uStack_68);
      uStack_64 = uVar11;
      uVar11 = unnamed_function_7014(param2,&uStack_1d8);
      uVar11 = unnamed_function_7012(uVar11,(uint)(cVar1 != '\x04'));
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar4 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam001353ac;
      _auStack_168 = uRam001353a4;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_6c = 4;
      if (cVar1 == '\x04') {
        uStack_70 = 0x140f7a;
        uStack_6c = 3;
      }
      else {
        uStack_70 = 0x12f9bc;
      }
      uStack_1e0 = CONCAT44(uStack_6c,uStack_70);
      uVar11 = unnamed_function_7014(param2,&uStack_1e0);
      uVar11 = unnamed_function_7012(uVar11,1);
      pcVar12 = (char *)unnamed_function_7012(uVar11,0);
      uVar28 = *(undefined8 *)(pcVar12 + 8);
      cVar1 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,1);
      uVar29 = *(undefined8 *)(pcVar12 + 8);
      cVar2 = *pcVar12;
      pcVar12 = (char *)unnamed_function_7012(uVar11,2);
      uVar30 = *(undefined8 *)(pcVar12 + 8);
      cVar3 = *pcVar12;
      ppppuVar10 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar10 = (undefined4 ***)0x175b6c;
      ppppuVar10[1] = (undefined4 ***)0x0;
      ppppuVar10[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar10 + 4);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar29 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 8) = uVar29;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar28 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 6) = uVar28;
      *(undefined1 *)(ppppuVar10 + 4) = 7;
      if (1 < (byte)(cVar3 - 1U)) {
        uVar30 = 0;
      }
      *(undefined8 *)(ppppuVar10 + 10) = uVar30;
      uStack_160._2_2_ = 0xa00;
      uStack_160._0_2_ = uRam00131292;
      _auStack_168 = uRam0013128a;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_178);
      ppppuStack_90[7] = ppppuVar10 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_90[8];
      ppppuStack_90[8] = ppppuVar10;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar31 = ppppuVar17[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_74 = 4;
      uStack_78 = 0x135554;
      uStack_1e8 = 0x400135554;
      uVar11 = unnamed_function_7014(param2,&uStack_1e8);
      uVar11 = unnamed_function_7012(uVar11,0);
      unnamed_function_7466(&puStack_178,uVar11);
      uStack_160._3_1_ = 9;
      auVar5 = _auStack_168;
      uStack_160._0_1_ = uRam001553d7;
      _auStack_168 = uRam001553cf;
      uStack_160._2_6_ = auVar5._10_6_;
      uStack_160._1_1_ = 0;
      puStack_80 = auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&puStack_80);
      ppppuVar10 = (undefined4 ****)ppppuStack_90[8];
      *(ulonglong *)(ppppuStack_90 + 7) =
           CONCAT26(uStack_172,CONCAT15(uStack_173,CONCAT14(uStack_174,puStack_178)));
      if ((ppppuVar10 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar10[1], ppppuVar10[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar10)[2]) * 4))(ppppuVar10);
        pppuVar31 = ppppuVar10[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar10[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar10)[4]) * 4))(ppppuVar10);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uStack_7c = 4;
      puStack_80 = (undefined1 *)0x135554;
      uStack_1f0 = 0x400135554;
      uVar11 = unnamed_function_7014(param2,&uStack_1f0);
      uVar11 = unnamed_function_7012(uVar11,1);
      unnamed_function_7466(&puStack_178,uVar11);
      auVar5 = _auStack_168;
      uStack_160._3_1_ = 9;
      _auStack_168 = auVar5._0_9_;
      uStack_160._1_1_ = 0;
      uStack_160._0_1_ = uRam001552e9;
      _auStack_168 = uRam001552e1;
      ppppuStack_c = (undefined4 ****)auStack_168;
      unnamed_function_945(&ppppuStack_90,&puStack_b4,&ppppuStack_c);
      ppppuVar10 = (undefined4 ****)ppppuStack_90[8];
      *(ulonglong *)(ppppuStack_90 + 7) =
           CONCAT26(uStack_172,CONCAT15(uStack_173,CONCAT14(uStack_174,puStack_178)));
      if ((ppppuVar10 != (undefined4 ****)0x0) &&
         (pppuVar31 = ppppuVar10[1], ppppuVar10[1] = (undefined4 ***)((int)pppuVar31 + -1),
         pppuVar31 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar10)[2]) * 4))(ppppuVar10);
        pppuVar31 = ppppuVar10[2];
        if ((pppuVar31 == (undefined4 ***)0x0) ||
           (ppppuVar10[2] = (undefined4 ***)((int)pppuVar31 + -1), pppuVar31 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar10)[4]) * 4))(ppppuVar10);
        }
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      uVar11 = unnamed_function_7522();
      uStack_160._2_2_ = 0xa00;
      uStack_160._0_2_ = uRam001436e9;
      _auStack_168 = uRam001436e1;
      puStack_178 = (undefined8 *)auStack_168;
      unnamed_function_945(&ppppuStack_90,uVar11,&puStack_178);
      ppppuVar10 = ppppuStack_90;
      cStack_85 = '\t';
      ppppuStack_90 = (undefined4 ****)uRam00143765;
      ppppuStack_8c = (undefined4 ****)((ulonglong)uRam00143765 >> 0x20);
      uStack_88 = uRam0014376d;
      uStack_87 = 0;
      ppppuStack_c = &ppppuStack_90;
      unnamed_function_945(&puStack_178,&puStack_b4,&ppppuStack_c);
      puVar15 = puStack_178;
      ppppuVar17 = (undefined4 ****)ppppuVar10[7];
      ppppuVar10 = (undefined4 ****)ppppuVar10[8];
      if (ppppuVar10 != (undefined4 ****)0x0) {
        ppppuVar10[1] = (undefined4 ***)((int)ppppuVar10[1] + 1);
      }
      *(undefined4 *****)((int)puStack_178 + 0x1c) = ppppuVar17;
      piVar18 = *(int **)(puVar15 + 4);
      *(undefined4 *****)(puVar15 + 4) = ppppuVar10;
      if ((piVar18 != (int *)0x0) && (iVar20 = piVar18[1], piVar18[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar20 = piVar18[2];
        if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      if (cStack_85 < '\0') {
        unnamed_function_14769(ppppuStack_90);
      }
      if (uStack_160._3_1_ < '\0') {
        unnamed_function_14769(auStack_168._0_4_);
      }
      ppppuStack_8c = (undefined4 *****)0x0;
      uStack_88 = 0;
      uStack_87 = 0;
      uStack_86 = 0;
      cStack_85 = 0;
      ppppuStack_90 = &ppppuStack_8c;
      if (uStack_9c._4_4_ != 0) {
        piVar19 = (int *)uStack_9c + uStack_9c._4_4_;
        piVar18 = (int *)uStack_9c;
        do {
          iVar20 = *(int *)(*piVar18 + 0x38c);
          if (iVar20 != 0) {
            piVar21 = *(int **)(*piVar18 + 0x388);
            piVar22 = piVar21 + iVar20 * 2;
            do {
              auVar5 = _auStack_168;
              if (*piVar21 != 0) {
                uStack_160._0_1_ = 0;
                _auStack_168 = 0x6465726168536666;
                auVar6 = _auStack_168;
                uStack_160._4_4_ = auVar5._12_4_;
                _auStack_168 = auVar6._0_11_;
                uStack_160._3_1_ = 8;
                iVar20 = unnamed_function_7373(*piVar21 + 0xd4,auStack_168);
                if (uStack_160._3_1_ < '\0') {
                  unnamed_function_14769(auStack_168._0_4_);
                }
                auVar5 = _auStack_168;
                if (iVar20 == 0) {
                  uStack_160._0_1_ = 0;
                  _auStack_168 = 0x6e6f697375466666;
                  auVar6 = _auStack_168;
                  uStack_160._4_4_ = auVar5._12_4_;
                  _auStack_168 = auVar6._0_11_;
                  uStack_160._3_1_ = 8;
                  iVar20 = unnamed_function_7373(*piVar21 + 0xd4,auStack_168);
                  if (uStack_160._3_1_ < '\0') {
                    unnamed_function_14769(auStack_168._0_4_);
                  }
                  if (iVar20 != 0) {
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    uStack_e0 = 0;
                    uStack_db = 0;
                    uStack_d8 = 0;
                    cStack_c0 = '\0';
                    uStack_c8 = uStack_c8 & 0xffffffffffffff00;
                    uStack_d0 = 0;
                    uStack_f8 = 0;
                    uStack_110 = 0;
                    uStack_118 = 0;
                    uStack_130 = 0;
                    uStack_138 = 0;
                    uStack_150 = 0;
                    _auStack_168 = ZEXT816(0);
                    piStack_158 = (int *)0x0;
                    cStack_16d = '\x05';
                    uStack_173 = 0;
                    puStack_178 = puRam00138f68;
                    uStack_174 = uRam00138f6c;
                    unnamed_function_7363(&puStack_8,*piVar21,&puStack_178);
                    if (cStack_16d < '\0') {
                      unnamed_function_14769(puStack_178);
                    }
                    piVar26 = piStack_158;
                    piVar23 = piStack_158;
                    if (puStack_8 != (undefined1 *)0x0) {
                      uVar11 = *(undefined4 *)(puStack_8 + 0x8c);
                      piVar23 = *(int **)(puStack_8 + 0x90);
                      if (piVar23 != (int *)0x0) {
                        piVar23[1] = piVar23[1] + 1;
                      }
                      uStack_160._4_4_ = uVar11;
                      if ((piStack_158 != (int *)0x0) &&
                         (iVar20 = piStack_158[1], piStack_158[1] = iVar20 + -1, iVar20 == 0)) {
                        iVar20 = *piStack_158;
                        piStack_158 = piVar23;
                        (**(code **)((ulonglong)*(uint *)(iVar20 + 8) * 4))(piVar26);
                        iVar20 = piVar26[2];
                        if ((iVar20 == 0) ||
                           (piVar26[2] = iVar20 + -1, piVar23 = piStack_158, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                          piVar23 = piStack_158;
                        }
                      }
                    }
                    piStack_158 = piVar23;
                    piVar26 = piStack_4;
                    if ((piStack_4 != (int *)0x0) &&
                       (iVar20 = piStack_4[1], piStack_4[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                      iVar20 = piVar26[2];
                      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    if (uStack_160._3_1_ < '\0') {
                      stack0xfffffe9c = 6;
                      puVar14 = (undefined4 *)auStack_168._0_4_;
                    }
                    else {
                      uStack_160._3_1_ = 6;
                      puVar14 = (undefined4 *)auStack_168;
                    }
                    *(undefined1 *)((int)puVar14 + 6) = 0;
                    *(undefined2 *)(puVar14 + 1) = uRam0013b29f;
                    *puVar14 = uRam0013b29b;
                    if (cStack_c0 == '\0') {
                      cStack_c0 = '\x01';
                    }
                    uStack_c8 = 0;
                    unnamed_function_7579(&puStack_178,auStack_168);
                    uVar29 = CONCAT26(uStack_172,
                                      CONCAT15(uStack_173,CONCAT14(uStack_174,puStack_178)));
                    puStack_178 = (undefined8 *)0x0;
                    uStack_174 = 0;
                    uStack_173 = 0;
                    uStack_172 = 0;
                    piVar26 = (int *)piVar21[1];
                    *(undefined8 *)piVar21 = uVar29;
                    if ((piVar26 != (int *)0x0) &&
                       (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar20 = piVar26[2];
                      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    piVar26 = (int *)CONCAT22(uStack_172,CONCAT11(uStack_173,uStack_174));
                    if ((piVar26 != (int *)0x0) &&
                       (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar20 = piVar26[2];
                      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    iVar20 = *piVar21;
                    *(undefined1 *)(iVar20 + 0x88) = 0;
                    puStack_178 = (undefined8 *)export::_Znwm(0x10);
                    *(undefined1 *)((int)puStack_178 + 0xb) = 0;
                    *puStack_178 = CONCAT17((undefined1)uRam00152d0b,uRam00152d04);
                    *(undefined4 *)((int)puStack_178 + 7) = uRam00152d0b;
                    uStack_174 = 0xb;
                    uStack_173 = 0;
                    uStack_172 = 0;
                    uStack_170 = 0x10;
                    uStack_16f = 0;
                    uStack_16e = 0;
                    cStack_16d = -0x80;
                    ppuStack_18 = &puStack_178;
                    unnamed_function_945(&puStack_8,iVar20 + 0x1b0,&ppuStack_18);
                    pbVar24 = *(byte **)(puStack_8 + 0x1c);
                    pbVar24[8] = 0;
                    pbVar24[9] = 0;
                    pbVar24[10] = 0;
                    pbVar24[0xb] = 0;
                    pbVar24[0xc] = 0;
                    pbVar24[0xd] = 0;
                    pbVar24[0xe] = 0;
                    pbVar24[0xf] = 0;
                    if ((*pbVar24 & 0xfe) == 2) {
                      pbVar24[0x88] = 0;
                      pbVar24[0x89] = 0;
                      pbVar24[0x8a] = 0;
                      pbVar24[0x8b] = 0;
                    }
                    if (cStack_16d < '\0') {
                      unnamed_function_14769(puStack_178);
                    }
                    iVar20 = *piVar21;
                    puStack_178 = (undefined8 *)export::_Znwm(0x10);
                    *(undefined1 *)((int)puStack_178 + 0xf) = 0;
                    *puStack_178 = CONCAT17(uRam001541b0,uRam001541a9);
                    *(ulonglong *)((int)puStack_178 + 7) = CONCAT71(uRam001541b1,uRam001541b0);
                    uStack_174 = 0xf;
                    uStack_173 = 0;
                    uStack_172 = 0;
                    uStack_170 = 0x10;
                    uStack_16f = 0;
                    uStack_16e = 0;
                    cStack_16d = -0x80;
                    ppuStack_18 = &puStack_178;
                    unnamed_function_688(&puStack_8,iVar20 + 0xc4,&ppuStack_18);
                    puVar27 = puStack_8;
                    if ((char)puStack_8[0x27] < '\0') {
                      *(undefined4 *)(puStack_8 + 0x20) = 0;
                      puVar27 = *(undefined1 **)(puVar27 + 0x1c);
                    }
                    else {
                      puStack_8[0x27] = 0;
                      puVar27 = puVar27 + 0x1c;
                    }
                    *puVar27 = 0;
                    if (cStack_16d < '\0') {
                      unnamed_function_14769(puStack_178);
                    }
                    piVar26 = uStack_f0._4_4_;
                    if ((uStack_f0._4_4_ != (int *)0x0) &&
                       (iVar20 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar20 + -1, iVar20 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_)
                      ;
                      iVar20 = piVar26[2];
                      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    piVar26 = piStack_158;
                    if ((piStack_158 != (int *)0x0) &&
                       (iVar20 = piStack_158[1], piStack_158[1] = iVar20 + -1, iVar20 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_158 + 8) * 4))(piStack_158);
                      iVar20 = piVar26[2];
                      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    if (uStack_160._3_1_ < '\0') {
                      unnamed_function_14769(auStack_168._0_4_);
                    }
                  }
                  uStack_160._3_1_ = 6;
                  auVar5 = _auStack_168;
                  uVar13 = 0;
                  auStack_168._4_2_ = uRam00139a06;
                  auStack_168._0_4_ = uRam00139a02;
                  _uStack_161 = auVar5._7_9_;
                  auStack_168[6] = 0;
                  iVar20 = unnamed_function_7373(*piVar21 + 0xd4,auStack_168);
                  if (iVar20 == 0) {
                    cStack_16d = '\t';
                    uStack_16f = 0;
                    puStack_178 = (undefined8 *)uRam001432c1;
                    uStack_174 = (undefined1)((ulonglong)uRam001432c1 >> 0x20);
                    uStack_173 = (undefined1)((ulonglong)uRam001432c1 >> 0x28);
                    uStack_172 = (undefined2)((ulonglong)uRam001432c1 >> 0x30);
                    uStack_170 = uRam001432c9;
                    uVar13 = unnamed_function_7373(*piVar21 + 0xd4,&puStack_178);
                    if (cStack_16d < '\0') {
                      unnamed_function_14769(puStack_178);
                    }
                    uVar13 = uVar13 ^ 1;
                  }
                  if (uStack_160._3_1_ < '\0') {
                    unnamed_function_14769(auStack_168._0_4_);
                  }
                  if (uVar13 == 0) {
                    ppppuVar10 = (undefined4 ****)*piVar21;
                    pppppuVar8 = &ppppuStack_8c;
                    pppppuVar25 = (undefined4 *****)ppppuStack_8c;
                    while (pppppuVar9 = pppppuVar8, pppppuVar25 != (undefined4 *****)0x0) {
                      while (pppppuVar8 = pppppuVar25, pppppuVar8[4] <= ppppuVar10) {
                        if (ppppuVar10 <= pppppuVar8[4]) goto code_r0x80784bd1;
                        pppppuVar25 = (undefined4 *****)pppppuVar8[1];
                        if ((undefined4 *****)pppppuVar8[1] == (undefined4 *****)0x0) {
                          pppppuVar9 = pppppuVar8 + 1;
                          goto code_r0x8078481e;
                        }
                      }
                      pppppuVar25 = (undefined4 *****)*pppppuVar8;
                    }
code_r0x8078481e:
                    ppppuVar17 = (undefined4 ****)export::_Znwm(0x14);
                    ppppuVar17[0] = (undefined4 ***)0x0;
                    ppppuVar17[1] = (undefined4 ***)0x0;
                    *pppppuVar9 = ppppuVar17;
                    ppppuVar17[4] = ppppuVar10;
                    ppppuVar17[2] = pppppuVar8;
                    pppppuVar8 = (undefined4 *****)*ppppuStack_90;
                    if ((undefined4 *****)*ppppuStack_90 == (undefined4 *****)0x0) {
                      pppppuVar8 = (undefined4 *****)ppppuStack_90;
                    }
                    ppppuStack_90 = pppppuVar8;
                    unnamed_function_395(ppppuStack_8c,ppppuVar17);
                    iVar20 = CONCAT13(cStack_85,CONCAT12(uStack_86,CONCAT11(uStack_87,uStack_88))) +
                             1;
                    uStack_88 = (undefined1)iVar20;
                    uStack_87 = (undefined1)((uint)iVar20 >> 8);
                    uStack_86 = (undefined1)((uint)iVar20 >> 0x10);
                    cStack_85 = (char)((uint)iVar20 >> 0x18);
                    unnamed_function_7362(*piVar21 + 0x1b0,&puStack_b4);
                    uStack_160._3_1_ = 6;
                    auVar5._9_7_ = 0;
                    auVar5._0_9_ = _uStack_161;
                    _auStack_168 = auVar5 << 0x38;
                    auStack_168._4_2_ = uRam00139a06;
                    auStack_168._0_4_ = uRam00139a02;
                    iVar20 = unnamed_function_7373(*piVar21 + 0xd4,auStack_168);
                    if (uStack_160._3_1_ < '\0') {
                      unnamed_function_14769(auStack_168._0_4_);
                    }
                    if (iVar20 != 0) {
                      puVar14 = (undefined4 *)export::_Znwm(0xd0);
                      *puVar14 = 0x175b6c;
                      *(undefined8 *)(puVar14 + 1) = 0;
                      memory_fill(0,0xc0,0,puVar14 + 4);
                      *(undefined1 *)(puVar14 + 4) = 1;
                      iVar20 = *piVar21;
                      puVar15 = (undefined8 *)export::_Znwm(0x10);
                      *(undefined1 *)((int)puVar15 + 0xf) = 0;
                      *puVar15 = CONCAT17(uRam0012e3aa,uRam0012e3a3);
                      *(ulonglong *)((int)puVar15 + 7) = CONCAT71(uRam0012e3ab,uRam0012e3aa);
                      _auStack_168 = ZEXT812(0x800000100000000f) << 0x20;
                      auStack_168._0_4_ = puVar15;
                      puStack_8 = auStack_168;
                      unnamed_function_945(&puStack_178,iVar20 + 0x1b0,&puStack_8);
                      *(undefined4 **)((int)puStack_178 + 0x1c) = puVar14 + 4;
                      piVar26 = *(int **)(puStack_178 + 4);
                      *(undefined4 **)(puStack_178 + 4) = puVar14;
                      if ((piVar26 != (int *)0x0) &&
                         (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                        iVar20 = piVar26[2];
                        if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                        }
                      }
                      if (uStack_160._3_1_ < '\0') {
                        unnamed_function_14769(auStack_168._0_4_);
                      }
                      puVar14 = (undefined4 *)export::_Znwm(0xd0);
                      *puVar14 = 0x175b6c;
                      *(undefined8 *)(puVar14 + 1) = 0;
                      memory_fill(0,0xc0,0,puVar14 + 4);
                      *(undefined1 *)(puVar14 + 4) = 1;
                      iVar20 = *piVar21;
                      pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
                      pauVar16[1][1] = 0;
                      *pauVar16 = auRam0012e2ba;
                      pauVar16[1][0] = uRam0012e2ca;
                      _auStack_168 = ZEXT812(0x8000002000000011) << 0x20;
                      auStack_168._0_4_ = pauVar16;
                      puStack_8 = auStack_168;
                      unnamed_function_945(&puStack_178,iVar20 + 0x1b0,&puStack_8);
                      *(undefined4 **)((int)puStack_178 + 0x1c) = puVar14 + 4;
                      piVar26 = *(int **)(puStack_178 + 4);
                      *(undefined4 **)(puStack_178 + 4) = puVar14;
                      if ((piVar26 != (int *)0x0) &&
                         (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                        iVar20 = piVar26[2];
                        if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                        }
                      }
                      if (uStack_160._3_1_ < '\0') {
                        unnamed_function_14769(auStack_168._0_4_);
                      }
                    }
                    auVar5 = _auStack_168;
                    uStack_160._3_1_ = 9;
                    _auStack_168 = auVar5._0_9_;
                    uStack_160._1_1_ = 0;
                    uStack_160._0_1_ = uRam001536ae;
                    _auStack_168 = uRam001536a6;
                    puStack_8 = auStack_168;
                    unnamed_function_688(&puStack_178,*piVar21 + 0xc4,&puStack_8);
                    if (*(char *)((int)puStack_178 + 0x27) < '\0') {
                      *(undefined4 *)(puStack_178 + 4) = 0;
                      puVar27 = *(undefined1 **)((int)puStack_178 + 0x1c);
                    }
                    else {
                      *(undefined1 *)((int)puStack_178 + 0x27) = 0;
                      puVar27 = (undefined1 *)((int)puStack_178 + 0x1c);
                    }
                    *puVar27 = 0;
                    if (uStack_160._3_1_ < '\0') {
                      unnamed_function_14769(auStack_168._0_4_);
                    }
                    *(int *)(*piVar21 + 0xd0) = *(int *)(*piVar21 + 0xd0) + 1;
                  }
                }
              }
code_r0x80784bd1:
              piVar21 = piVar21 + 2;
            } while (piVar21 != piVar22);
          }
          piVar18 = piVar18 + 1;
        } while (piVar18 != piVar19);
      }
      auStack_168._0_4_ = &ppppuStack_90;
      unnamed_function_7467(auStack_168,ppppuStack_8c);
      auStack_168._0_4_ = &puStack_b4;
      unnamed_function_947(auStack_168,(undefined4)uStack_b0);
    }
    iVar20 = (int)(int *)uStack_9c;
    if ((int *)uStack_9c != (int *)0x0) {
      uStack_9c = uStack_9c & 0xffffffff;
      unnamed_function_14769(iVar20);
    }
  }
  return;
}



/* F7465   WASM index 7465  Address 0x80784c58 */

void unnamed_function_7465(int *param1,int param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  int iVar10;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined8 uStack_30;
  undefined1 uStack_28;
  char cStack_25;
  int *piStack_20;
  int *piStack_1c;
  char cStack_15;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar9 = 0.0;
  dVar4 = 0.0;
  iStack_14 = param2;
  if (5 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    iStack_14 = 0;
  }
  if (iStack_14 == 0) {
    return;
  }
  if (*(int *)(iStack_14 + 0x380) == 0) {
    return;
  }
  uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
  uStack_10 = 0x6e6f697469736f70;
  uStack_8 = (int *)CONCAT13(8,(uint3)uStack_8);
  unnamed_function_6757(&piStack_20,*(int *)(iStack_14 + 0x380),&uStack_10);
  piVar7 = piStack_1c;
  piVar6 = piStack_20;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
  unnamed_function_7375(&uStack_10,param2);
  if (uStack_10._4_4_ == 0) {
    uVar1 = 0;
    piVar6 = (int *)uStack_10;
  }
  else {
    iVar3 = uStack_10._4_4_ << 3;
    uVar1 = 0;
    piVar6 = (int *)uStack_10;
    do {
      if (*piVar6 != 0) {
        cStack_15 = '\x06';
        piStack_20 = piRam00139a02;
        piStack_1c = (int *)(CONCAT22((short)((uint)piStack_1c >> 0x10),uRam00139a06) & 0xff00ffff);
        uVar2 = 1;
        iVar10 = unnamed_function_7373(*piVar6 + 0xd4,&piStack_20);
        if (iVar10 == 0) {
          uStack_28 = 0;
          uStack_30 = 0x6e6f697375466666;
          cStack_25 = '\b';
          iVar10 = unnamed_function_7373(*piVar6 + 0xd4,&uStack_30);
          if (iVar10 == 0) {
            cStack_35 = '\t';
            uStack_37 = 0;
            uStack_40 = uRam001432c1;
            uStack_38 = uRam001432c9;
            uVar2 = unnamed_function_7373(*piVar6 + 0xd4,&uStack_40);
            if (cStack_35 < '\0') {
              unnamed_function_14769((undefined4)uStack_40);
            }
            uVar2 = uVar2 | uVar1;
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769((undefined4)uStack_30);
          }
        }
        uVar1 = uVar2;
        if (cStack_15 < '\0') {
          unnamed_function_14769(piStack_20);
        }
      }
      piVar6 = piVar6 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
    piVar6 = (int *)uStack_10;
  }
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6;
    if (uStack_10._4_4_ != 0) {
      iVar3 = uStack_10._4_4_ << 3;
      do {
        piVar7 = *(int **)((int)piVar6 + iVar3 + -4);
        if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      piVar7 = (int *)uStack_10;
    }
    uStack_10 = CONCAT44((int)piVar6 - (int)piVar7 >> 3,(int *)uStack_10);
    unnamed_function_14769(piVar7);
  }
  if ((uVar1 & 1) == 0) {
    return;
  }
  piVar6 = (int *)*param1;
  piStack_20 = (int *)(*piVar6 + piVar6[1] * 4);
  uStack_10 = CONCAT44(&iStack_14,&piStack_20);
  uStack_8 = piVar6;
  if (piVar6[2] == piVar6[1]) {
    unnamed_function_350(&uStack_10);
    piVar7 = piStack_20;
  }
  else {
    *piStack_20 = iStack_14;
    piVar7 = piStack_20 + 1;
  }
  piVar6[1] = (int)piVar7 - *piVar6 >> 2;
  iVar3 = *(int *)(iStack_14 + 0x380);
  if (*(char *)(iVar3 + 0x38) == '\0') {
    unnamed_function_6760(iVar3);
    iVar3 = *(int *)(iStack_14 + 0x380);
  }
  if (*(double *)(iVar3 + 0x40) <= *(double *)(iVar3 + 0x58)) {
    if (*(double *)(iVar3 + 0x48) <= *(double *)(iVar3 + 0x60)) {
      if (*(double *)(iVar3 + 0x50) <= *(double *)(iVar3 + 0x68)) {
        dVar4 = *(double *)(iVar3 + 0x68) - *(double *)(iVar3 + 0x50);
        dVar9 = *(double *)(iVar3 + 0x58) - *(double *)(iVar3 + 0x40);
        dVar5 = *(double *)(iVar3 + 0x60) - *(double *)(iVar3 + 0x48);
      }
      else {
        dVar5 = 0.0;
      }
      goto code_r0x80785027;
    }
  }
  dVar5 = 0.0;
code_r0x80785027:
  dVar8 = dVar5;
  if (dVar5 <= dVar9) {
    dVar8 = dVar9;
  }
  if (dVar8 <= dVar4) {
    dVar4 = dVar8;
  }
  if (dVar9 <= dVar5) {
    dVar5 = dVar9;
  }
  if (dVar4 <= dVar5) {
    dVar4 = dVar5;
  }
  dVar9 = *(double *)param1[1];
  if (dVar4 <= dVar9) {
    dVar4 = dVar9;
  }
  *(double *)param1[1] = dVar4;
  return;
}



/* F7466   WASM index 7466  Address 0x80785075 */

void unnamed_function_7466(undefined4 *param1,char *param2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char cVar10;
  char cVar11;
  char cVar12;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if ((*param2 == '\x04') && (uVar2 = unnamed_function_7011(param2), 3 < uVar2)) {
    puVar4 = (undefined8 *)unnamed_function_7012(param2,0);
    uVar6 = puVar4[1];
    uVar1 = *puVar4;
    pcVar5 = (char *)unnamed_function_7012(param2,1);
    cVar10 = *pcVar5;
    uVar7 = *(undefined8 *)(pcVar5 + 8);
    pcVar5 = (char *)unnamed_function_7012(param2,2);
    cVar11 = *pcVar5;
    uVar8 = *(undefined8 *)(pcVar5 + 8);
    pcVar5 = (char *)unnamed_function_7012(param2,3);
    cVar12 = *pcVar5;
    uVar9 = *(undefined8 *)(pcVar5 + 8);
    puVar3 = (undefined4 *)export::_Znwm(0xd0);
    *puVar3 = 0x175b6c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0xc0,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    *(undefined1 *)(puVar3 + 4) = 6;
    auVar14[0] = (char)uVar1 + -1;
    auVar14[1] = cVar10 + -1;
    auVar14[2] = cVar11 + -1;
    auVar14[3] = cVar12 + -1;
    auVar14[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
    auVar14[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
    auVar14[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
    auVar14[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
    auVar14[8] = 0xff;
    auVar14[9] = 0xff;
    auVar14[10] = 0xff;
    auVar14[0xb] = 0xff;
    auVar14[0xc] = 0xff;
    auVar14[0xd] = 0xff;
    auVar14[0xe] = 0xff;
    auVar14[0xf] = 0xff;
    auVar16._8_8_ = 0x202020202020202;
    auVar16._0_8_ = 0x202020202020202;
    auVar14 = i8x16_lt_u(auVar16,auVar14);
    auVar15 = i16x8_extend_low_i8x16_s(auVar14);
    auVar15 = i32x4_extend_low_i16x8_s(auVar15);
    auVar15 = i64x2_extend_low_i32x4_s(auVar15);
    auVar17._8_8_ = uVar7;
    auVar17._0_8_ = uVar6;
    *(undefined1 (*) [16])(puVar3 + 6) = auVar15 & auVar17;
    uVar13 = auVar14[0];
    auVar15[2] = uVar13;
    auVar15._0_2_ = auVar14._2_2_;
    auVar15[3] = uVar13;
    auVar15[4] = uVar13;
    auVar15[5] = uVar13;
    auVar15[6] = uVar13;
    auVar15[7] = uVar13;
    auVar15[8] = uVar13;
    auVar15[9] = uVar13;
    auVar15[10] = uVar13;
    auVar15[0xb] = uVar13;
    auVar15[0xc] = uVar13;
    auVar15[0xd] = uVar13;
    auVar15[0xe] = uVar13;
    auVar15[0xf] = uVar13;
    auVar15 = i16x8_extend_low_i8x16_s(auVar15);
    auVar15 = i32x4_extend_low_i16x8_s(auVar15);
    auVar15 = i64x2_extend_low_i32x4_s(auVar15);
    auVar18._8_8_ = uVar9;
    auVar18._0_8_ = uVar8;
    *(undefined1 (*) [16])(puVar3 + 10) = auVar15 & auVar18;
    return;
  }
  puVar3 = (undefined4 *)export::_Znwm(0xd0);
  *puVar3 = 0x175b6c;
  *(undefined8 *)(puVar3 + 1) = 0;
  memory_fill(0,0xc0,0,puVar3 + 4);
  param1[1] = puVar3;
  *param1 = puVar3 + 4;
  *(undefined1 *)(puVar3 + 4) = 6;
  *(undefined1 (*) [16])(puVar3 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 10) = ZEXT816(0);
  return;
}



/* F7467   WASM index 7467  Address 0x80785214 */

void unnamed_function_7467(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7467(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F7468   WASM index 7468  Address 0x8078523a */

void unnamed_function_7468(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *param2;
  double dVar6;
  double dVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar22 [12];
  undefined1 auVar21 [16];
  uint uVar23;
  undefined4 uVar24;
  uint *puVar25;
  undefined8 *puVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined8 uStack_3c;
  uint uStack_34;
  undefined8 *puStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined2 uStack_7;
  char cStack_5;
  
  iVar27 = 0;
  iVar9 = 0;
  if (param1 != 0) {
    ppuStack_10 = (uint **)export::_Znwm(0x10);
    *(undefined1 *)((int)ppuStack_10 + 0xe) = 0;
    *(ulonglong *)ppuStack_10 = CONCAT26(uRam0013c49b,uRam0013c495);
    *(ulonglong *)((int)ppuStack_10 + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
    uStack_c = 0xe;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x10;
    uStack_7 = 0;
    cStack_5 = -0x80;
    unnamed_function_6757(&puStack_30,param1,&ppuStack_10);
    puVar26 = puStack_30;
    piVar3 = (int *)uStack_2c;
    if (((int *)uStack_2c != (int *)0x0) &&
       (iVar10 = ((int *)uStack_2c)[1], ((int *)uStack_2c)[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_2c + 8) * 4))((int *)uStack_2c);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(ppuStack_10);
    }
    if (puVar26 == (undefined8 *)0x0) {
      uStack_8 = 0;
      ppuStack_10 = (uint **)0x69736f70;
      uStack_c = 0x6974;
      uStack_a = 0x6f;
      uStack_9 = 0x6e;
      cStack_5 = '\b';
      unnamed_function_6757(&iStack_1c,param1,&ppuStack_10);
      if (cStack_5 < '\0') {
        unnamed_function_14769(ppuStack_10);
      }
      cStack_5 = '\x06';
      uStack_a = 0;
      ppuStack_10 = ppuRam0013c477;
      uStack_c = uRam0013c47b;
      unnamed_function_6757(&iStack_24,param1,&ppuStack_10);
      if (cStack_5 < '\0') {
        unnamed_function_14769(ppuStack_10);
      }
      if ((iStack_1c != 0) && (iStack_24 != 0)) {
        uVar23 = *(byte *)(iStack_1c + 0x10) - 1 & 0xff;
        if (uVar23 < 4) {
          uVar23 = (uint)*(byte *)(uVar23 + 0x1c2560);
        }
        else {
          uVar23 = 2;
        }
        uVar23 = *(uint *)(iStack_1c + 8) >> (uVar23 & 0x1f);
        uVar8 = uVar23 / *(uint *)(iStack_1c + 0x14);
        if (uVar23 < *(uint *)(iStack_1c + 0x14)) {
          uStack_2c = 0;
          puStack_30 = &uStack_2c;
        }
        else {
          if (0x3fffffff < uVar8 * 3) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar9 = uVar8 * 0xc;
          iVar27 = export::_Znwm(iVar9);
          if (iVar9 != 0) {
            memory_fill(0,iVar9,0,iVar27);
          }
          uStack_2c = 0;
          uStack_34 = 0;
          iVar9 = iVar9 >> 2;
          puStack_30 = &uStack_2c;
          do {
            dVar6 = unnamed_function_6749(iStack_1c,uStack_34,0);
            dVar7 = unnamed_function_6749(iStack_1c,uStack_34,1);
            auVar18._0_8_ = dVar6 * 10000.0 + 0.5;
            auVar18._8_8_ = dVar7 * 10000.0 + 0.5;
            auVar18 = f64x2_floor(auVar18);
            dVar6 = unnamed_function_6749(iStack_1c,uStack_34,2);
            dVar7 = auVar18._8_8_;
            auVar29._8_8_ = 0x3fe0000000000000;
            auVar29._0_8_ = 0.5;
            auVar20._0_8_ = FLOOR(dVar6 * 10000.0 + 0.5);
            puVar26 = &uStack_2c;
            puVar5 = &uStack_2c;
            if ((int *)uStack_2c != (int *)0x0) {
              dVar6 = auVar18._0_8_;
              puVar4 = (undefined8 *)(int *)uStack_2c;
              auVar21 = auVar18;
              do {
                while( true ) {
                  param2 = puVar4;
                  auVar19._4_12_ = auVar21._4_12_;
                  auVar19._0_4_ = 0xffffffff;
                  auVar28._4_12_ = auVar29._4_12_;
                  uVar30 = 0xffffff81;
                  dVar31 = (double)param2[2];
                  if (dVar6 == dVar31) {
                    uVar30 = 0;
                  }
                  uVar24 = 1;
                  if (dVar6 <= dVar31) {
                    uVar24 = uVar30;
                  }
                  if (dVar31 <= dVar6) {
                    auVar19._0_4_ = uVar24;
                  }
                  iVar10 = auVar19._0_4_;
                  puVar26 = param2;
                  if (iVar10 != 0) break;
                  auVar19._0_4_ = 0xffffffff;
                  uVar30 = 0xffffff81;
                  dVar31 = (double)param2[3];
                  if (dVar7 == dVar31) {
                    uVar30 = 0;
                  }
                  uVar24 = 1;
                  if (dVar7 <= dVar31) {
                    uVar24 = uVar30;
                  }
                  if (dVar31 <= dVar7) {
                    auVar19._0_4_ = uVar24;
                  }
                  iVar10 = auVar19._0_4_;
                  if (iVar10 != 0) break;
                  auVar20._8_8_ = auVar19._8_8_;
                  auVar29._0_8_ = (double)param2[4];
                  auVar22 = auVar20._4_12_;
                  if (auVar29._0_8_ <= auVar20._0_8_) {
                    iVar10 = 1;
                    auVar28._4_12_ = auVar29._4_12_;
                    auVar28._0_4_ = 0xffffff81;
                    if (auVar20._0_8_ == auVar29._0_8_) {
                      auVar2._12_4_ = 0;
                      auVar2._0_12_ = auVar28._4_12_;
                      auVar28 = auVar2 << 0x20;
                    }
                    if (auVar20._0_8_ <= auVar29._0_8_) {
                      iVar10 = auVar28._0_4_;
                    }
                    goto code_r0x80785575;
                  }
code_r0x80785583:
                  auVar21._0_4_ = *(undefined8 **)param2;
                  auVar21._4_12_ = auVar22;
                  puVar4 = auVar21._0_4_;
                  puVar5 = param2;
                  if (auVar21._0_4_ == (undefined8 *)0x0) goto code_r0x807855a5;
                }
                auVar22 = auVar19._4_12_;
                auVar28._0_4_ = 0xffffffff;
                auVar29 = auVar28;
                if (iVar10 == -1) goto code_r0x80785583;
code_r0x80785575:
                auVar29._4_12_ = auVar28._4_12_;
                auVar29._0_4_ = 1;
                if (iVar10 != 1) goto code_r0x80785632;
                auVar21._0_4_ = *(undefined8 **)((int)param2 + 4);
                auVar21._4_12_ = auVar22;
                puVar4 = auVar21._0_4_;
              } while (auVar21._0_4_ != (undefined8 *)0x0);
              puVar5 = (undefined8 *)((int)param2 + 4);
            }
code_r0x807855a5:
            param2 = (undefined8 *)export::_Znwm(0x50);
            param2[5] = 0;
            param2[4] = auVar20._0_8_;
            *(undefined1 (*) [16])(param2 + 2) = auVar18;
            *(undefined1 (*) [16])(param2 + 6) = ZEXT816(0);
            *(undefined1 (*) [16])(param2 + 8) = ZEXT816(0);
            *param2 = 0;
            *(undefined8 **)puVar5 = param2;
            *(undefined8 **)(param2 + 1) = puVar26;
            puVar26 = *(undefined8 **)puStack_30;
            if (*(undefined8 **)puStack_30 == (undefined8 *)0x0) {
              puVar26 = puStack_30;
            }
            puStack_30 = puVar26;
            unnamed_function_395((int *)uStack_2c,param2);
            uStack_2c = CONCAT44(uStack_2c._4_4_ + 1,(int *)uStack_2c);
code_r0x80785632:
            dVar6 = unnamed_function_6749(iStack_24,uStack_34,0);
            param2[5] = dVar6 + (double)param2[5];
            dVar6 = unnamed_function_6749(iStack_24,uStack_34,1);
            param2[6] = dVar6 + (double)param2[6];
            dVar6 = unnamed_function_6749(iStack_24,uStack_34,2);
            param2[7] = dVar6 + (double)param2[7];
            puStack_14 = (uint *)(*(int *)(param2 + 8) + *(int *)((int)param2 + 0x44) * 4);
            puVar26 = param2 + 8;
            uStack_8 = SUB41(puVar26,0);
            uStack_7 = (undefined2)((uint)puVar26 >> 8);
            cStack_5 = (char)((uint)puVar26 >> 0x18);
            uStack_c = SUB42(&uStack_34,0);
            uStack_a = (undefined1)((uint)&uStack_34 >> 0x10);
            uStack_9 = (undefined1)((uint)&uStack_34 >> 0x18);
            ppuStack_10 = &puStack_14;
            if (*(int *)((int)param2 + 0x44) == *(int *)(param2 + 9)) {
              unnamed_function_350(&ppuStack_10);
              puVar25 = puStack_14;
            }
            else {
              *puStack_14 = uStack_34;
              puVar25 = puStack_14 + 1;
            }
            *(int *)((int)param2 + 0x44) = (int)puVar25 - *(int *)(param2 + 8) >> 2;
            uStack_34 = uStack_34 + 1;
            puVar26 = puStack_30;
          } while (uStack_34 < uVar8);
          while (puVar26 != &uStack_2c) {
            iVar10 = *(int *)((int)puVar26 + 0x44);
            if (iVar10 != 0) {
              dVar7 = (double)puVar26[7];
              dVar32 = (double)puVar26[5];
              dVar33 = (double)puVar26[6];
              dVar31 = SQRT(dVar7 * dVar7 + dVar32 * dVar32 + dVar33 * dVar33);
              dVar6 = 1.0;
              if (1e-08 <= dVar31) {
                dVar6 = dVar31;
              }
              fVar11 = (float)(dVar7 / dVar6);
              fVar12 = (float)(dVar33 / dVar6);
              fVar13 = (float)(dVar32 / dVar6);
              piVar14 = *(int **)(puVar26 + 8);
              uVar23 = iVar10 * 4 - 4;
              uVar15 = (uVar23 >> 2) + 1 & 3;
              piVar3 = piVar14;
              if (uVar15 != 0) {
                iVar16 = uVar15 << 2;
                do {
                  pfVar17 = (float *)(iVar27 + *piVar3 * 0xc);
                  *pfVar17 = fVar13;
                  pfVar17[2] = fVar11;
                  pfVar17[1] = fVar12;
                  piVar3 = piVar3 + 1;
                  iVar16 = iVar16 + -4;
                } while (iVar16 != 0);
              }
              if (0xb < uVar23) {
                do {
                  pfVar17 = (float *)(iVar27 + *piVar3 * 0xc);
                  *pfVar17 = fVar13;
                  pfVar17[2] = fVar11;
                  pfVar17[1] = fVar12;
                  pfVar17 = (float *)(iVar27 + piVar3[1] * 0xc);
                  *pfVar17 = fVar13;
                  pfVar17[1] = fVar12;
                  pfVar17[2] = fVar11;
                  pfVar17 = (float *)(iVar27 + piVar3[2] * 0xc);
                  pfVar17[2] = fVar11;
                  pfVar17[1] = fVar12;
                  *pfVar17 = fVar13;
                  pfVar17 = (float *)(iVar27 + piVar3[3] * 0xc);
                  *pfVar17 = fVar13;
                  pfVar17[1] = fVar12;
                  pfVar17[2] = fVar11;
                  piVar3 = piVar3 + 4;
                } while (piVar3 != piVar14 + iVar10);
              }
            }
            puVar5 = *(undefined8 **)((int)puVar26 + 4);
            puVar4 = puVar26;
            if (*(undefined8 **)((int)puVar26 + 4) == (undefined8 *)0x0) {
              do {
                puVar26 = *(undefined8 **)(puVar4 + 1);
                bVar1 = puVar4 != *(undefined8 **)puVar26;
                puVar4 = puVar26;
              } while (bVar1);
            }
            else {
              do {
                puVar26 = puVar5;
                puVar5 = *(undefined8 **)puVar26;
              } while (*(undefined8 **)puVar26 != (undefined8 *)0x0);
            }
          }
        }
        ppuStack_10 = (uint **)export::_Znwm(0x10);
        *(undefined1 *)((int)ppuStack_10 + 0xe) = 0;
        *(ulonglong *)ppuStack_10 = CONCAT26(uRam0013c49b,uRam0013c495);
        *(ulonglong *)((int)ppuStack_10 + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
        uStack_c = 0xe;
        uStack_a = 0;
        uStack_9 = 0;
        uStack_8 = 0x10;
        uStack_7 = 0;
        cStack_5 = -0x80;
        iStack_48 = iVar27;
        iStack_44 = iVar9;
        uStack_40 = uVar8 * 3;
        unnamed_function_6753(&uStack_3c,&iStack_48,3);
        uStack_50 = uStack_3c;
        unnamed_function_6758(param1,&ppuStack_10,&uStack_50);
        if (iStack_48 != 0) {
          iStack_44 = 0;
          unnamed_function_14769(iStack_48);
        }
        if (cStack_5 < '\0') {
          unnamed_function_14769(ppuStack_10);
        }
        unnamed_function_7469((int *)uStack_2c);
      }
      if ((piStack_20 != (int *)0x0) &&
         (iVar27 = piStack_20[1], piStack_20[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar27 = piStack_20[2];
        if ((iVar27 == 0) || (piStack_20[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
        }
      }
      if ((piStack_18 != (int *)0x0) &&
         (iVar27 = piStack_18[1], piStack_18[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
        iVar27 = piStack_18[2];
        if ((iVar27 == 0) || (piStack_18[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
        }
      }
    }
  }
  return;
}



/* F7469   WASM index 7469  Address 0x80785a3f */

void unnamed_function_7469(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_7469((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    if (param1[0x10] != 0) {
      param1[0x11] = 0;
      unnamed_function_14769(param1[0x10]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F7470   WASM index 7470  Address 0x80785a7e */

void unnamed_function_7470(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_7470((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F7471   WASM index 7471  Address 0x80785aa1 */

void unnamed_function_7471(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7471(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F7472   WASM index 7472  Address 0x80785ac6 */

void unnamed_function_7472(undefined4 param1)

{
  if (iRam001e5434 < 0) {
    unnamed_function_14769(uRam001e542c);
  }
  return;
}



/* F7473   WASM index 7473  Address 0x80785aeb */

void unnamed_function_7473(undefined4 param1)

{
  if (iRam001e5444 < 0) {
    unnamed_function_14769(uRam001e543c);
  }
  return;
}



/* F7474   WASM index 7474  Address 0x80785b10 */

void unnamed_function_7474(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e5450;
  if ((piRam001e5450 != (int *)0x0) &&
     (iVar2 = piRam001e5450[1], piRam001e5450[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7475   WASM index 7475  Address 0x80785b6e */

void unnamed_function_7475(int *param1,int param2,undefined8 *param3,int param4)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  double param2_00;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  byte bVar19;
  undefined8 auStack_490 [5];
  undefined1 auStack_468 [44];
  undefined4 auStack_43c [2];
  char acStack_431 [289];
  undefined8 auStack_310 [2];
  undefined8 uStack_300;
  undefined1 auStack_2f0 [72];
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined8 auStack_2a0 [4];
  undefined4 auStack_280 [2];
  char acStack_275 [481];
  undefined8 uStack_94;
  undefined1 (*pauStack_8c) [16];
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 *puStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 (*pauStack_28) [16];
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  uVar7 = unnamed_function_6788(0x13db9a);
  unnamed_function_6787(auStack_1c,uVar7);
  uVar7 = unnamed_function_7529();
  unnamed_function_7362(auStack_1c,uVar7);
  uVar7 = unnamed_function_7522();
  unnamed_function_7362(auStack_1c,uVar7);
  pauStack_28 = (undefined1 (*) [16])&uStack_24;
  uStack_24 = 0;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = '\0';
  if (param2 == 0) {
    uStack_30 = 0;
code_r0x80785c0b:
    if (uRam001e544c == 0) {
      unnamed_function_7364(&uStack_88,0xff,0xff,0xff,0xff);
      piVar14 = piRam001e5450;
      uRam001e544c = uStack_88;
      piRam001e5450 = uStack_84;
      uStack_88 = 0;
      uStack_84 = (int *)0x0;
      if (piVar14 != (int *)0x0) {
        iVar12 = piVar14[1];
        piVar14[1] = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar12 = piVar14[2];
          if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = uStack_84;
        if ((uStack_84 != (int *)0x0) &&
           (iVar12 = uStack_84[1], uStack_84[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_84 + 8) * 4))(uStack_84);
          iVar12 = piVar14[2];
          if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
    }
    piVar14 = piRam001e5450;
    uStack_38 = uRam001e544c;
    piStack_34 = piRam001e5450;
    if (piRam001e5450 != (int *)0x0) {
      piRam001e5450[1] = piRam001e5450[1] + 1;
    }
  }
  else {
    unnamed_function_7568(&uStack_30,param2);
    if ((uint)uStack_30 == 0) goto code_r0x80785c0b;
    uStack_38 = (uint)uStack_30;
    piStack_34 = uStack_30._4_4_;
    if (uStack_30._4_4_ == (int *)0x0) {
      piVar14 = (int *)0x0;
    }
    else {
      uStack_30._4_4_[1] = uStack_30._4_4_[1] + 1;
      piVar14 = uStack_30._4_4_;
    }
  }
  uVar13 = uStack_38;
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  puVar8[0x28] = piVar14;
  puVar8[0x27] = uVar13;
  *(undefined1 *)(puVar8 + 4) = 10;
  auStack_58[0xb] = 5;
  auVar18 = auStack_58;
  auStack_58[4] = uRam00138f6c;
  auStack_58._0_4_ = pauRam00138f68;
  auStack_58._6_10_ = auVar18._6_10_;
  auStack_58[5] = 0;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  if (param2 == 0) {
    uStack_40 = 0;
    uStack_48 = 0x3ff0000000000000;
    auStack_58._8_8_ = 0x3ff0000000000000;
    auStack_58._0_8_ = 0x3ff0000000000000;
    uVar17 = 0x3ff0000000000000;
    uVar6 = 0x3ff0000000000000;
code_r0x80786088:
    uVar4 = uStack_48;
    puVar9 = (undefined4 *)export::_Znwm(0xd0);
    *puVar9 = 0x175b6c;
    *(undefined8 *)(puVar9 + 1) = 0;
    memory_fill(0,0xc0,0,puVar9 + 4);
    *(undefined8 *)(puVar9 + 10) = uVar4;
    *(undefined8 *)(puVar9 + 8) = uVar17;
    *(undefined8 *)(puVar9 + 6) = uVar6;
    *(undefined1 *)(puVar9 + 4) = 7;
    puVar8 = puVar9 + 4;
  }
  else {
    iVar12 = unnamed_function_7567(param2);
    if (iVar12 - 1U < 3) {
      uStack_84 = (int *)CONCAT13(7,(undefined3)uStack_84);
      pauStack_8c = pauRam00142134;
      uStack_88 = (uint)uRam00142138;
      unnamed_function_7363(&uStack_40,param2,&pauStack_8c);
      if ((int)uStack_84 < 0) {
        unnamed_function_14769(pauStack_8c);
      }
    }
    else {
      uStack_40 = 0;
    }
    if ((undefined4 *)uStack_40 == (undefined4 *)0x0) {
      iVar12 = unnamed_function_7567(param2);
      if (iVar12 - 1U < 3) {
        uStack_84 = (int *)CONCAT13(7,(undefined3)uStack_84);
        pauStack_8c = pauRam00142134;
        uStack_88 = (uint)uRam00142138;
        unnamed_function_7363(&uStack_94,param2,&pauStack_8c);
        if ((int)uStack_84 < 0) {
          unnamed_function_14769(pauStack_8c);
        }
        if ((int)uStack_94 == 0) {
          bVar2 = true;
        }
        else {
          uStack_48 = *(undefined8 *)((int)uStack_94 + 0x18);
          auStack_58 = *(undefined1 (*) [16])((int)uStack_94 + 8);
          bVar2 = false;
        }
      }
      else {
        uStack_94 = 0;
        bVar2 = true;
      }
      piVar14 = uStack_94._4_4_;
      if ((uStack_94._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_94._4_4_[1], uStack_94._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_94._4_4_ + 8) * 4))(uStack_94._4_4_);
        iVar12 = piVar14[2];
        if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (bVar2) {
        uStack_48 = *(undefined8 *)(param2 + 0x120);
        auStack_58 = *(undefined1 (*) [16])(param2 + 0x110);
      }
      uVar17 = auStack_58._8_8_;
      uVar6 = auStack_58._0_8_;
      goto code_r0x80786088;
    }
    puVar8 = (undefined4 *)uStack_40;
    if (uStack_40._4_4_ == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      uStack_40._4_4_[1] = uStack_40._4_4_[1] + 1;
      puVar9 = uStack_40._4_4_;
    }
  }
  uStack_5e = CONCAT11(7,(undefined1)uStack_5e);
  uStack_68 = (ulonglong)CONCAT43(CONCAT31(uRam00142138,pauRam00142134._3_1_),(int3)pauRam00142134);
  puStack_c = &uStack_68;
  unnamed_function_945(&uStack_8,&pauStack_28,&puStack_c);
  *(undefined4 **)((int)uStack_8 + 0x1c) = puVar8;
  piVar14 = *(int **)((int)uStack_8 + 0x20);
  *(undefined4 **)((int)uStack_8 + 0x20) = puVar9;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_5e < 0) {
    unnamed_function_14769((int)uStack_68);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined8 *)(puVar8 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar8 + 4) = 1;
  auStack_58[0xb] = 9;
  auVar18 = auStack_58;
  auStack_58[8] = uRam0012e561;
  auStack_58._0_8_ = uRam0012e559;
  auStack_58._10_6_ = auVar18._10_6_;
  auStack_58[9] = 0;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  unnamed_function_7388(&uStack_8);
  auVar18 = auStack_58;
  auStack_58[0xb] = 9;
  auStack_58._0_9_ = auVar18._0_9_;
  auStack_58[9] = 0;
  auStack_58[8] = uRam00130a25;
  auStack_58._0_8_ = uRam00130a1d;
  puStack_c = (undefined8 *)auStack_58;
  unnamed_function_945(&uStack_68,&pauStack_28,&puStack_c);
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined8 *)((int)uStack_68 + 0x1c) = uStack_8;
  uStack_8 = 0;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  piVar14 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined8 *)(puVar8 + 6) = 0x3fe0000000000000;
  *(undefined1 *)(puVar8 + 4) = 1;
  puVar10 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar10 + 0xb) = 0;
  *puVar10 = CONCAT17((undefined1)uRam00130ea8,uRam00130ea1);
  *(undefined4 *)((int)puVar10 + 7) = uRam00130ea8;
  auStack_58._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
  auStack_58._0_4_ = puVar10;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  if (param2 == 0) {
code_r0x8078656c:
    piVar11 = (int *)export::_Znwm(0xd0);
    *piVar11 = 0x175b6c;
    piVar11[1] = 0;
    piVar11[2] = 0;
    piVar14 = piVar11 + 4;
    memory_fill(0,0xc0,0,piVar14);
    *(undefined1 *)(piVar11 + 4) = 1;
    piVar5 = (int *)0x0;
  }
  else {
    auStack_58._10_2_ = 0xa00;
    auStack_58._8_2_ = uRam0013b03b;
    auStack_58._0_8_ = uRam0013b033;
    iVar12 = unnamed_function_172(param2 + 0xfc,auStack_58);
    if (auStack_58[0xb] < '\0') {
      unnamed_function_14769(auStack_58._0_4_);
    }
    if ((iVar12 == 0) || (piVar14 = *(int **)(iVar12 + 0x14), piVar14 == (int *)0x0))
    goto code_r0x8078656c;
    piVar11 = *(int **)(iVar12 + 0x18);
    if (piVar11 == (int *)0x0) {
      piVar5 = (int *)0x0;
      piVar11 = (int *)0x0;
    }
    else {
      piVar11[1] = piVar11[1] + 2;
      piVar5 = piVar11;
    }
  }
  auStack_58[0xb] = 5;
  auVar18._10_6_ = 0;
  auVar18._0_10_ = auStack_58._6_10_;
  auStack_58 = auVar18 << 0x30;
  auStack_58[4] = uRam00133de8;
  auStack_58._0_4_ = pauRam00133de4;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(int **)((int)uStack_68 + 0x1c) = piVar14;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(int **)((int)uStack_68 + 0x20) = piVar11;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined8 *)(puVar8 + 6) = 0x4090e00000000000;
  *(undefined1 *)(puVar8 + 4) = 1;
  auStack_58[0xb] = 9;
  auVar18 = auStack_58;
  auStack_58[8] = uRam00152f08;
  auStack_58._0_8_ = uRam00152f00;
  auStack_58._10_6_ = auVar18._10_6_;
  auStack_58[9] = 0;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined8 *)(puVar8 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar8 + 4) = 1;
  auStack_58[0xb] = 7;
  auVar18 = auStack_58;
  auStack_58._4_3_ = uRam00144ba4;
  auStack_58[3] = uRam00144ba0._3_1_;
  auStack_58._0_3_ = (undefined3)uRam00144ba0;
  auStack_58._8_8_ = auVar18._8_8_;
  auStack_58[7] = 0;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  uVar17 = *param3;
  cVar1 = *(char *)(param3 + 1);
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  auVar18 = auStack_58;
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  if (cVar1 == '\0') {
    uVar17 = 0x3ff0000000000000;
  }
  *(undefined8 *)(puVar8 + 6) = uVar17;
  *(undefined1 *)(puVar8 + 4) = 1;
  auStack_58[8] = 0;
  auStack_58._0_8_ = 0x7468676965576666;
  auVar3 = auStack_58;
  auStack_58._12_4_ = auVar18._12_4_;
  auStack_58._0_11_ = auVar3._0_11_;
  auStack_58[0xb] = 8;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined1 *)(puVar8 + 4) = 1;
  puVar10 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar10 + 0xb) = 0;
  *puVar10 = CONCAT17((undefined1)uRam00140e50,uRam00140e49);
  *(undefined4 *)((int)puVar10 + 7) = uRam00140e50;
  auStack_58._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
  auStack_58._0_4_ = puVar10;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(undefined1 *)(puVar8 + 4) = 1;
  auStack_58[0xb] = 5;
  auVar18 = auStack_58;
  auStack_58[4] = uRam00132b81;
  auStack_58._0_4_ = uRam00132b7d;
  auStack_58._6_10_ = auVar18._6_10_;
  auStack_58[5] = 0;
  uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
  unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
  *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
  piVar14 = *(int **)((int)uStack_68 + 0x20);
  *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (auStack_58[0xb] < '\0') {
    unnamed_function_14769(auStack_58._0_4_);
  }
  if (param4 != 0) {
    puVar8 = (undefined4 *)export::_Znwm(0xd0);
    *puVar8 = 0x175b6c;
    *(undefined8 *)(puVar8 + 1) = 0;
    memory_fill(0,0xc0,0,puVar8 + 4);
    *(undefined8 *)(puVar8 + 6) = 0x4000000000000000;
    *(undefined1 *)(puVar8 + 4) = 1;
    puVar10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar10 + 0xb) = 0;
    *puVar10 = CONCAT17((undefined1)uRam0013cee0,uRam0013ced9);
    *(undefined4 *)((int)puVar10 + 7) = uRam0013cee0;
    auStack_58._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
    auStack_58._0_4_ = puVar10;
    uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
    unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
    *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
    piVar14 = *(int **)((int)uStack_68 + 0x20);
    *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
    if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar12 = piVar14[2];
      if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if (auStack_58[0xb] < '\0') {
      unnamed_function_14769(auStack_58._0_4_);
    }
    puVar8 = (undefined4 *)export::_Znwm(0xd0);
    *puVar8 = 0x175b6c;
    *(undefined8 *)(puVar8 + 1) = 0;
    memory_fill(0,0xc0,0,puVar8 + 4);
    *(undefined8 *)(puVar8 + 6) = 0x4020000000000000;
    *(undefined1 *)(puVar8 + 4) = 1;
    puVar10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar10 + 0xf) = 0;
    *puVar10 = CONCAT17(uRam0012f6c0,uRam0012f6b9);
    *(ulonglong *)((int)puVar10 + 7) = CONCAT71(uRam0012f6c1,uRam0012f6c0);
    auStack_58._0_12_ = ZEXT812(0x800000100000000f) << 0x20;
    auStack_58._0_4_ = puVar10;
    uStack_8 = CONCAT44(uStack_8._4_4_,auStack_58);
    unnamed_function_945(&uStack_68,&pauStack_28,&uStack_8);
    *(undefined4 **)((int)uStack_68 + 0x1c) = puVar8 + 4;
    piVar14 = *(int **)((int)uStack_68 + 0x20);
    *(undefined4 **)((int)uStack_68 + 0x20) = puVar8;
    if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar12 = piVar14[2];
      if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if (auStack_58[0xb] < '\0') {
      unnamed_function_14769(auStack_58._0_4_);
    }
  }
  unnamed_function_7362(auStack_1c,&pauStack_28);
  if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar14 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  auStack_58._0_4_ = &pauStack_28;
  unnamed_function_947
            (&auStack_58,CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24))));
  unnamed_function_7560(&auStack_58);
  unnamed_function_7362(auStack_1c,&auStack_58);
  pauStack_28 = &auStack_58;
  unnamed_function_947(&pauStack_28,auStack_58._4_4_);
  iVar12 = unnamed_function_7476(param2,0x151816);
  if (iVar12 != 0) {
    unnamed_function_7440(&auStack_58);
    unnamed_function_7362(auStack_1c,&auStack_58);
    pauStack_28 = &auStack_58;
    unnamed_function_947(&pauStack_28,auStack_58._4_4_);
  }
  iVar12 = unnamed_function_7476(param2,0x1520b1);
  if (iVar12 != 0) {
    unnamed_function_7429(&auStack_58);
    unnamed_function_7362(auStack_1c,&auStack_58);
    pauStack_28 = &auStack_58;
    unnamed_function_947(&pauStack_28,auStack_58._4_4_);
  }
  auStack_58._0_12_ = ZEXT812(0) << 0x20;
  auStack_58._0_4_ = auStack_58 + 4;
  iVar12 = unnamed_function_7476(param2,0x151816);
  if (iVar12 != 0) {
    uStack_1e = 0;
    cStack_1d = '\n';
    pauStack_28 = (undefined1 (*) [16])uRam00151816;
    uStack_24 = (undefined1)((ulonglong)uRam00151816 >> 0x20);
    uStack_23 = (undefined1)((ulonglong)uRam00151816 >> 0x28);
    uStack_22 = (undefined1)((ulonglong)uRam00151816 >> 0x30);
    uStack_21 = (undefined1)((ulonglong)uRam00151816 >> 0x38);
    uStack_20 = (undefined1)uRam0015181e;
    uStack_1f = (undefined1)((ushort)uRam0015181e >> 8);
    uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
    unnamed_function_688(&uStack_68,auStack_58,&uStack_8);
    if (*(char *)((int)uStack_68 + 0x27) < '\0') {
      *(undefined4 *)((int)uStack_68 + 0x20) = 0;
      puVar15 = *(undefined1 **)((int)uStack_68 + 0x1c);
    }
    else {
      *(undefined1 *)((int)uStack_68 + 0x27) = 0;
      puVar15 = (undefined1 *)((int)uStack_68 + 0x1c);
    }
    *puVar15 = 0;
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
  }
  iVar12 = unnamed_function_7476(param2,0x1520b1);
  if (iVar12 != 0) {
    uStack_1e = 0;
    cStack_1d = '\n';
    pauStack_28 = (undefined1 (*) [16])uRam001520b1;
    uStack_24 = (undefined1)((ulonglong)uRam001520b1 >> 0x20);
    uStack_23 = (undefined1)((ulonglong)uRam001520b1 >> 0x28);
    uStack_22 = (undefined1)((ulonglong)uRam001520b1 >> 0x30);
    uStack_21 = (undefined1)((ulonglong)uRam001520b1 >> 0x38);
    uStack_20 = (undefined1)uRam001520b9;
    uStack_1f = (undefined1)((ushort)uRam001520b9 >> 8);
    uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
    unnamed_function_688(&uStack_68,auStack_58,&uStack_8);
    if (*(char *)((int)uStack_68 + 0x27) < '\0') {
      *(undefined4 *)((int)uStack_68 + 0x20) = 0;
      puVar15 = *(undefined1 **)((int)uStack_68 + 0x1c);
    }
    else {
      *(undefined1 *)((int)uStack_68 + 0x27) = 0;
      puVar15 = (undefined1 *)((int)uStack_68 + 0x1c);
    }
    *puVar15 = 0;
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
  }
  iVar12 = unnamed_function_7476(param2,0x14ffb3);
  if (iVar12 != 0) {
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_28)[0xd] = 0;
    *(ulonglong *)*pauStack_28 = CONCAT35(uRam0014ffb8,uRam0014ffb3);
    *(ulonglong *)(*pauStack_28 + 5) = CONCAT53(uRam0014ffbb,uRam0014ffb8);
    uStack_24 = 0xd;
    uStack_23 = 0;
    uStack_22 = 0;
    uStack_21 = 0;
    uStack_20 = 0x10;
    uStack_1f = 0;
    uStack_1e = 0;
    cStack_1d = -0x80;
    uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
    unnamed_function_688(&uStack_68,auStack_58,&uStack_8);
    if (*(char *)((int)uStack_68 + 0x27) < '\0') {
      *(undefined4 *)((int)uStack_68 + 0x20) = 0;
      puVar15 = *(undefined1 **)((int)uStack_68 + 0x1c);
    }
    else {
      *(undefined1 *)((int)uStack_68 + 0x27) = 0;
      puVar15 = (undefined1 *)((int)uStack_68 + 0x1c);
    }
    *puVar15 = 0;
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
  }
  uVar7 = 1;
  if (param4 != 0) {
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_28[1][0] = 0;
    *pauStack_28 = auRam00150a46;
    uStack_24 = 0x10;
    uStack_23 = 0;
    uStack_22 = 0;
    uStack_21 = 0;
    uStack_20 = 0x20;
    uStack_1f = 0;
    uStack_1e = 0;
    cStack_1d = -0x80;
    uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
    unnamed_function_688(&uStack_68,auStack_58,&uStack_8);
    if (*(char *)((int)uStack_68 + 0x27) < '\0') {
      *(undefined4 *)((int)uStack_68 + 0x20) = 0;
      puVar15 = *(undefined1 **)((int)uStack_68 + 0x1c);
    }
    else {
      *(undefined1 *)((int)uStack_68 + 0x27) = 0;
      puVar15 = (undefined1 *)((int)uStack_68 + 0x1c);
    }
    *puVar15 = 0;
    if (cStack_1d < '\0') {
      unnamed_function_14769(pauStack_28);
    }
    uVar7 = 2;
  }
  uStack_70 = 0;
  puStack_74 = &uStack_70;
  if (iStack_14 != 0) {
    uStack_70._0_4_ = (undefined8 *)unnamed_function_943(&puStack_74,uStack_18,&puStack_74);
    *(undefined8 **)((undefined8 *)uStack_70 + 1) = &uStack_70;
    puVar10 = (undefined8 *)uStack_70;
    do {
      puStack_74 = puVar10;
      puVar10 = *(undefined8 **)puStack_74;
    } while (puVar10 != (undefined8 *)0x0);
    uStack_70._4_4_ = iStack_14;
  }
  if (cRam001e5438 == '\0') {
    uVar13 = unnamed_function_547(acStack_431 + 1,0x155907);
    unnamed_function_547(uVar13 + 0xc,0x15568e);
    unnamed_function_547(uVar13 + 0x18,0x1556a9);
    unnamed_function_547(uVar13 + 0x24,0x15996a);
    unnamed_function_547(uVar13 + 0x30,0x150a3f);
    unnamed_function_547(uVar13 + 0x3c,0x15987d);
    unnamed_function_547(uVar13 + 0x48,0x159d65);
    unnamed_function_547(uVar13 + 0x54,0x1565f8);
    unnamed_function_547(uVar13 + 0x60,0x1409e6);
    puVar10 = (undefined8 *)unnamed_function_7550();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x6c),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x74) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x6c) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0x78,0x1579e4);
    unnamed_function_547(uVar13 + 0x84,0x15a097);
    unnamed_function_547(uVar13 + 0x90,0x15705b);
    unnamed_function_547(uVar13 + 0x9c,0x15b276);
    unnamed_function_547(uVar13 + 0xa8,0x1570af);
    unnamed_function_547(uVar13 + 0xb4,0x156698);
    unnamed_function_547(uVar13 + 0xc0,0x156632);
    unnamed_function_547(uVar13 + 0xcc,0x15afda);
    unnamed_function_547(uVar13 + 0xd8,0x157555);
    unnamed_function_547(uVar13 + 0xe4,0x15c01f);
    unnamed_function_547(uVar13 + 0xf0,0x15a483);
    unnamed_function_547(uVar13 + 0xfc,0x15a587);
    unnamed_function_547(uVar13 + 0x108,0x159183);
    unnamed_function_547(uVar13 + 0x114,0x1565df);
    unnamed_function_547(uVar13 + 0x120,0x15bc6e);
    unnamed_function_547(uVar13 + 300,0x157096);
    unnamed_function_547(uVar13 + 0x138,0x15b290);
    unnamed_function_547(uVar13 + 0x144,0x15916b);
    unnamed_function_547(uVar13 + 0x150,0x1574cf);
    unnamed_function_547(uVar13 + 0x15c,0x156f4e);
    puVar10 = (undefined8 *)unnamed_function_7454();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x168),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x170) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x168) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7444();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x174),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x17c) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x174) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7380();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x180),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x188) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x180) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7425();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x18c),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x194) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x18c) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0x198,0x12d580);
    unnamed_function_547(uVar13 + 0x1a4,0x156d2a);
    puVar10 = (undefined8 *)unnamed_function_7456();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x1b0),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x1b8) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x1b0) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0x1bc,0x150a3f);
    unnamed_function_547(uVar13 + 0x1c8,0x159859);
    unnamed_function_547(uVar13 + 0x1d4,0x1424b3);
    unnamed_function_547(uVar13 + 0x1e0,0x159945);
    unnamed_function_547(uVar13 + 0x1ec,0x1409e6);
    unnamed_function_547(uVar13 + 0x1f8,0x155829);
    unnamed_function_547(uVar13 + 0x204,0x1557b9);
    unnamed_function_547(uVar13 + 0x210,0x157a20);
    unnamed_function_547(uVar13 + 0x21c,0x15580d);
    puVar10 = (undefined8 *)unnamed_function_7382();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x228),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x230) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x228) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7427();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x234),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x23c) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x234) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7446();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x240),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x248) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x240) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7552();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x24c),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x254) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x24c) = *puVar10;
    }
    unnamed_function_547(uVar13 + 600,0x16310b);
    puVar8 = (undefined4 *)unnamed_function_547(auStack_468,0x16d059);
    unnamed_function_7448(uVar13 + 0x264,puVar8);
    unnamed_function_547(uVar13 + 0x270,0x1600d2);
    unnamed_function_547(uVar13 + 0x27c,0x15a5a0);
    unnamed_function_547(uVar13 + 0x288,0x15e306);
    unnamed_function_547(uVar13 + 0x294,0x160daa);
    unnamed_function_547(uVar13 + 0x2a0,0x15ea9d);
    unnamed_function_547(uVar13 + 0x2ac,0x162c2d);
    unnamed_function_547(uVar13 + 0x2b8,0x160a16);
    unnamed_function_547(uVar13 + 0x2c4,0x163189);
    unnamed_function_547(uVar13 + 0x2d0,0x162c52);
    unnamed_function_547(uVar13 + 0x2dc,0x15ceb4);
    unnamed_function_547(uVar13 + 0x2e8,0x12d75d);
    unnamed_function_547(uVar13 + 0x2f4,0x1648ab);
    unnamed_function_547(uVar13 + 0x300,0x12d513);
    unnamed_function_547(uVar13 + 0x30c,0x16a9af);
    unnamed_function_547(uVar13 + 0x318,0x1604da);
    unnamed_function_547(uVar13 + 0x324,0x150a3f);
    unnamed_function_547(uVar13 + 0x330,0x157041);
    unnamed_function_547(uVar13 + 0x33c,0x156475);
    unnamed_function_547(uVar13 + 0x348,0x15e34f);
    unnamed_function_547(uVar13 + 0x354,0x162906);
    unnamed_function_547(uVar13 + 0x360,0x1424b3);
    unnamed_function_547(uVar13 + 0x36c,0x15ea74);
    unnamed_function_547(uVar13 + 0x378,0x1409e6);
    unnamed_function_547(uVar13 + 900,0x1557f6);
    unnamed_function_547(uVar13 + 0x390,0x158ea8);
    unnamed_function_547(uVar13 + 0x39c,0x12d514);
    uStack_84 = (int *)0x4e;
    auStack_490[0] = CONCAT44(0x4e,uVar13);
    uStack_88 = uVar13;
    unnamed_function_7367(0x1e542c,auStack_490);
    iVar12 = 0x3a8;
    do {
      if (acStack_431[iVar12] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_43c + iVar12));
      }
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      unnamed_function_14769(*puVar8);
    }
    unnamed_function_14685(0x2221);
    cRam001e5438 = '\x01';
  }
  if (cRam001e5448 == '\0') {
    uVar13 = unnamed_function_547(acStack_275 + 1,0x155907);
    unnamed_function_547(uVar13 + 0xc,0x15588c);
    unnamed_function_547(uVar13 + 0x18,0x158c7f);
    unnamed_function_547(uVar13 + 0x24,0x15a912);
    unnamed_function_547(uVar13 + 0x30,0x156137);
    unnamed_function_547(uVar13 + 0x3c,0x1570e1);
    unnamed_function_547(uVar13 + 0x48,0x15af39);
    unnamed_function_547(uVar13 + 0x54,0x157346);
    unnamed_function_547(uVar13 + 0x60,0x157b3d);
    unnamed_function_547(uVar13 + 0x6c,0x158f14);
    unnamed_function_547(uVar13 + 0x78,0x1576f1);
    unnamed_function_547(uVar13 + 0x84,0x156f4e);
    puVar10 = (undefined8 *)unnamed_function_7554();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x90),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x98) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x90) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7449();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x9c),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0xa4) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x9c) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7384();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0xa8),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0xb0) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0xa8) = *puVar10;
    }
    if (cRam001e5418 == '\0') {
      puVar8 = (undefined4 *)unnamed_function_547((int)&uStack_300 + 4,0x15369f);
      unnamed_function_547(puVar8 + 3,0x157ca8);
      unnamed_function_547(puVar8 + 6,0x158b36);
      unnamed_function_547(puVar8 + 9,0x156a7e);
      unnamed_function_547(puVar8 + 0xc,0x1569d6);
      unnamed_function_547(puVar8 + 0xf,0x15ada8);
      unnamed_function_547(puVar8 + 0x12,0x1409e6);
      uStack_2a4 = 7;
      auStack_310[0] = CONCAT44(7,puVar8);
      puStack_2a8 = puVar8;
      unnamed_function_7367(0x1e540c,auStack_310);
      if (*(char *)((int)puVar8 + 0x53) < '\0') {
        unnamed_function_14769(puVar8[0x12]);
      }
      if (*(char *)((int)puVar8 + 0x47) < '\0') {
        unnamed_function_14769(puVar8[0xf]);
      }
      if (*(char *)((int)puVar8 + 0x3b) < '\0') {
        unnamed_function_14769(puVar8[0xc]);
      }
      if (*(char *)((int)puVar8 + 0x2f) < '\0') {
        unnamed_function_14769(puVar8[9]);
      }
      if (*(char *)((int)puVar8 + 0x23) < '\0') {
        unnamed_function_14769(puVar8[6]);
      }
      if (*(char *)((int)puVar8 + 0x17) < '\0') {
        unnamed_function_14769(puVar8[3]);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        unnamed_function_14769(*puVar8);
      }
      unnamed_function_14685(0x221e);
      cRam001e5418 = '\x01';
    }
    if (iRam001e5414 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0xb4),uRam001e540c,uRam001e5410);
    }
    else {
      *(int *)(uVar13 + 0xbc) = iRam001e5414;
      *(undefined8 *)(uVar13 + 0xb4) = CONCAT44(uRam001e5410,uRam001e540c);
    }
    unnamed_function_547(uVar13 + 0xc0,0x12d580);
    puVar10 = (undefined8 *)unnamed_function_7386();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0xcc),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0xd4) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0xcc) = *puVar10;
    }
    puVar10 = (undefined8 *)unnamed_function_7451();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0xd8),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0xe0) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0xd8) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0xe4,0x15e9f4);
    unnamed_function_547(uVar13 + 0xf0,0x156166);
    unnamed_function_547(uVar13 + 0xfc,0x15af53);
    unnamed_function_547(uVar13 + 0x108,0x153bd2);
    unnamed_function_547(uVar13 + 0x114,0x12dde5);
    unnamed_function_547(uVar13 + 0x120,0x16aa89);
    unnamed_function_547(uVar13 + 300,0x160dcd);
    unnamed_function_547(uVar13 + 0x138,0x15b4d1);
    unnamed_function_547(uVar13 + 0x144,0x12d512);
    unnamed_function_547(uVar13 + 0x150,0x1424b2);
    unnamed_function_547(uVar13 + 0x15c,0x15b34a);
    unnamed_function_547(uVar13 + 0x168,0x1409e5);
    puVar10 = (undefined8 *)unnamed_function_7556();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x174),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x17c) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x174) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0x180,0x15a94c);
    unnamed_function_547(uVar13 + 0x18c,0x1652fb);
    unnamed_function_547(uVar13 + 0x198,0x1658b1);
    unnamed_function_547(uVar13 + 0x1a4,0x157b57);
    if (cRam001e5428 == '\0') {
      puVar8 = (undefined4 *)unnamed_function_547(auStack_2f0,0x15369e);
      unnamed_function_547(puVar8 + 3,0x12e165);
      unnamed_function_547(puVar8 + 6,0x162e6a);
      unnamed_function_547(puVar8 + 9,0x15fc29);
      unnamed_function_547(puVar8 + 0xc,0x12d513);
      unnamed_function_547(puVar8 + 0xf,0x1409e5);
      uStack_2a4 = 6;
      uStack_300 = CONCAT44(6,puVar8);
      puStack_2a8 = puVar8;
      unnamed_function_7367(0x1e541c,&uStack_300);
      if (*(char *)((int)puVar8 + 0x47) < '\0') {
        unnamed_function_14769(puVar8[0xf]);
      }
      if (*(char *)((int)puVar8 + 0x3b) < '\0') {
        unnamed_function_14769(puVar8[0xc]);
      }
      if (*(char *)((int)puVar8 + 0x2f) < '\0') {
        unnamed_function_14769(puVar8[9]);
      }
      if (*(char *)((int)puVar8 + 0x23) < '\0') {
        unnamed_function_14769(puVar8[6]);
      }
      if (*(char *)((int)puVar8 + 0x17) < '\0') {
        unnamed_function_14769(puVar8[3]);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        unnamed_function_14769(*puVar8);
      }
      unnamed_function_14685(0x221f);
      cRam001e5428 = '\x01';
    }
    if (iRam001e5424 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x1b0),uRam001e541c,uRam001e5420);
    }
    else {
      *(int *)(uVar13 + 0x1b8) = iRam001e5424;
      *(undefined8 *)(uVar13 + 0x1b0) = CONCAT44(uRam001e5420,uRam001e541c);
    }
    puVar10 = (undefined8 *)unnamed_function_7558();
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)(uVar13 + 0x1bc),*(undefined4 *)puVar10,
                 *(undefined4 *)((int)puVar10 + 4));
    }
    else {
      *(undefined4 *)(uVar13 + 0x1c4) = *(undefined4 *)(puVar10 + 1);
      *(undefined8 *)(uVar13 + 0x1bc) = *puVar10;
    }
    unnamed_function_547(uVar13 + 0x1c8,0x160e3c);
    unnamed_function_547(uVar13 + 0x1d4,0x1558c2);
    unnamed_function_547(uVar13 + 0x1e0,0x12d514);
    uStack_84 = (int *)0x29;
    auStack_2a0[0] = CONCAT44(0x29,uVar13);
    uStack_88 = uVar13;
    unnamed_function_7367(0x1e543c,auStack_2a0);
    iVar12 = 0x1ec;
    do {
      if (acStack_275[iVar12] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_280 + iVar12));
      }
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
    unnamed_function_14685(0x2222);
    cRam001e5448 = '\x01';
  }
  unnamed_function_7365(param1,(undefined1 (*) [16])&puStack_74,0x1e542c,0x1e543c);
  pauStack_28 = (undefined1 (*) [16])&puStack_74;
  unnamed_function_947(&pauStack_28,(undefined8 *)uStack_70);
  iVar12 = *param1;
  puVar15 = (undefined1 *)(iVar12 + 0xc4);
  if (puVar15 == auStack_58) goto code_r0x8078819f;
  if (*(int *)(iVar12 + 0xcc) == 0) {
    piVar14 = (int *)unnamed_function_1969(puVar15,auStack_58._4_4_,puVar15);
    *(int **)(iVar12 + 200) = piVar14;
    piVar11 = (int *)(iVar12 + 200);
    if (piVar14 != (int *)0x0) {
      piVar14[2] = (int)piVar11;
      goto code_r0x80788177;
    }
  }
  else {
    piVar14 = (int *)unnamed_function_6793
                               (puVar15,*(undefined4 *)(iVar12 + 200),auStack_58._4_4_,puVar15);
    *(int **)(iVar12 + 200) = piVar14;
    if (piVar14 == (int *)0x0) {
      piVar11 = (int *)(iVar12 + 200);
    }
    else {
code_r0x80788177:
      do {
        piVar11 = piVar14;
        piVar14 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
  }
  *(int **)(iVar12 + 0xc4) = piVar11;
  *(undefined4 *)(iVar12 + 0xcc) = auStack_58._8_4_;
  iVar12 = *param1;
code_r0x8078819f:
  *(undefined4 *)(iVar12 + 0x18) = uVar7;
  *(undefined1 *)(iVar12 + 0xa1) = 1;
  if (param2 == 0) {
    bVar19 = 0;
  }
  else {
    bVar19 = *(byte *)(param2 + 0x20);
  }
  *(byte *)(iVar12 + 0x20) = bVar19 & 1;
  cStack_1d = '\t';
  uStack_1f = 0;
  pauStack_28 = (undefined1 (*) [16])uRam001432c1;
  uStack_24 = (undefined1)((ulonglong)uRam001432c1 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam001432c1 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam001432c1 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam001432c1 >> 0x38);
  uStack_20 = uRam001432c9;
  unnamed_function_7374(iVar12 + 0xd4,&pauStack_28,1);
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  pauStack_28 = pauRam00133de4;
  uStack_24 = uRam00133de8;
  uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
  unnamed_function_945(&uStack_68,*param1 + 0x1b0,&uStack_8);
  iVar12 = (int)uStack_68;
  uStack_5e = 0xa00;
  uStack_68 = uRam0013b033;
  uStack_60 = uRam0013b03b;
  uStack_40 = CONCAT44(uStack_40._4_4_,&uStack_68);
  uStack_30 = CONCAT44(uStack_30._4_4_,*param1 + 0xfc);
  unnamed_function_569(&uStack_8,&uStack_30,&uStack_68,&uStack_40);
  uVar7 = *(undefined4 *)(iVar12 + 0x1c);
  iVar12 = *(int *)(iVar12 + 0x20);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  *(undefined4 *)((int)uStack_8 + 0x14) = uVar7;
  piVar14 = *(int **)((int)uStack_8 + 0x18);
  *(int *)((int)uStack_8 + 0x18) = iVar12;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_5e < 0) {
    unnamed_function_14769((int)uStack_68);
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  pauStack_28 = pauRam00138f68;
  uStack_24 = uRam00138f6c;
  uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
  unnamed_function_945(&uStack_68,*param1 + 0x1b0,&uStack_8);
  iVar12 = *param1;
  uVar7 = *(undefined4 *)(*(int *)((int)uStack_68 + 0x1c) + 0x8c);
  iVar16 = *(int *)(*(int *)((int)uStack_68 + 0x1c) + 0x90);
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  *(undefined4 *)(iVar12 + 0x128) = uVar7;
  piVar14 = *(int **)(iVar12 + 300);
  *(int *)(iVar12 + 300) = iVar16;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  cStack_1d = '\a';
  uStack_21 = 0;
  pauStack_28 = pauRam00142134;
  uStack_24 = (undefined1)uRam00142138;
  uStack_23 = (undefined1)(uRam00142138 >> 8);
  uStack_22 = (undefined1)(uRam00142138 >> 0x10);
  uStack_8 = CONCAT44(uStack_8._4_4_,&pauStack_28);
  unnamed_function_945(&uStack_68,*param1 + 0x1b0,&uStack_8);
  auVar18 = *(undefined1 (*) [16])(*(int *)((int)uStack_68 + 0x1c) + 8);
  iVar12 = *param1;
  *(undefined8 *)(iVar12 + 0x120) = *(undefined8 *)(*(int *)((int)uStack_68 + 0x1c) + 0x18);
  *(undefined1 (*) [16])(iVar12 + 0x110) = auVar18;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
    iVar12 = *param1;
  }
  *(undefined8 *)(iVar12 + 0x28) = 0x3ff0000000000000;
  if (param2 == 0) {
    unnamed_function_7571(iVar12,0.5);
    iVar12 = *param1;
    *(undefined1 *)(iVar12 + 0x72) = 1;
    bVar19 = 0;
  }
  else {
    param2_00 = unnamed_function_7570(param2);
    unnamed_function_7571(iVar12,param2_00);
    iVar12 = *param1;
    *(undefined1 *)(iVar12 + 0x72) = *(undefined1 *)(param2 + 0x72);
    bVar19 = *(byte *)(param2 + 0x88);
  }
  *(byte *)(iVar12 + 0x88) = bVar19 & 1;
  pauStack_28 = &auStack_58;
  unnamed_function_6776(&pauStack_28,auStack_58._4_4_);
  auStack_58._0_4_ = auStack_1c;
  unnamed_function_947(&auStack_58,uStack_18);
  return;
}



/* F7476   WASM index 7476  Address 0x807885b0 */

undefined4 unnamed_function_7476(int param1,undefined4 param2)

{
  uint uVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *param2_00;
  uint uVar7;
  uint uVar8;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar2 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar3);
    }
    *(undefined1 *)((int)ppppuVar3 + uVar2) = 0;
    uVar2 = (uint)uStack_4._3_1_;
    piVar6 = *(int **)(param1 + 200);
    if (piVar6 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar1 = uStack_8;
      ppppuVar3 = (undefined4 ****)pppuStack_c;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
        ppppuVar3 = &pppuStack_c;
      }
      do {
        uVar8 = (uint)*(char *)((int)piVar6 + 0x1b);
        param2_00 = (int *)piVar6[4];
        if (-1 < (int)uVar8) {
          param2_00 = piVar6 + 4;
        }
        uVar7 = piVar6[5];
        if (-1 < (int)uVar8) {
          uVar7 = uVar8;
        }
        uVar8 = uVar7;
        if (uVar1 <= uVar7) {
          uVar8 = uVar1;
        }
        iVar4 = unnamed_function_14743(ppppuVar3,param2_00,uVar8);
        if (iVar4 == 0) {
          if (uVar1 == uVar7) {
            uVar5 = 1;
            goto code_r0x807886e2;
          }
          if (uVar7 <= uVar1) goto code_r0x807886cd;
        }
        else if (-1 < iVar4) {
code_r0x807886cd:
          piVar6 = piVar6 + 1;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      uVar5 = 0;
    }
code_r0x807886e2:
    if ((int)uVar2 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return uVar5;
}



/* F7477   WASM index 7477  Address 0x8078870c */

void unnamed_function_7477(int *param1,int *param2,undefined1 (*param3) [16],uint param4)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 uStack_20;
  char cStack_1d;
  uint uStack_18;
  uint uStack_14;
  undefined1 uStack_10;
  undefined2 uStack_f;
  char cStack_d;
  undefined4 uStack_c;
  byte bStack_8;
  undefined7 uStack_7;
  
  if (*param2 == 0) {
    iVar10 = 0;
  }
  else {
    uStack_10 = 0;
    uStack_18 = 0x68536666;
    uStack_14 = 0x64657261;
    cStack_d = '\b';
    iVar6 = unnamed_function_7373(*param2 + 0xd4,&uStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    iVar10 = *param2;
    if (iVar6 != 0) {
      bStack_8 = (byte)param4;
      bVar1 = (*param3)[8];
      uStack_14 = CONCAT31(uStack_14._1_3_,bVar1);
      uVar11 = *(uint *)(iVar10 + 4);
      dVar13 = *(double *)*param3;
      if (bVar1 == 0) {
        dVar13 = 0.0;
      }
      uStack_10 = SUB81(dVar13,0);
      uStack_f = (undefined2)((ulonglong)dVar13 >> 8);
      cStack_d = (char)((ulonglong)dVar13 >> 0x18);
      uStack_c = (undefined4)((ulonglong)dVar13 >> 0x20);
      uStack_18 = uVar11;
      if (cRam001e5460 == '\0') {
        piRam001e5454 = (int *)0x1e5458;
        uRam001e5458 = 0;
        unnamed_function_14685(0x2223);
        cRam001e5460 = '\x01';
      }
      for (piVar9 = (int *)(undefined8 *)uRam001e5458; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9
          ) {
        while( true ) {
          uVar8 = piVar9[4];
          if (uVar8 == uVar11) {
            bVar2 = *(byte *)(piVar9 + 5);
            if (bVar2 == bVar1) {
              uVar8 = 0xffffff81;
              dVar14 = *(double *)(piVar9 + 6);
              if (dVar13 == dVar14) {
                uVar8 = 0;
              }
              uVar12 = 1;
              if (dVar13 <= dVar14) {
                uVar12 = uVar8;
              }
              uVar8 = 0xffffffff;
              if (dVar14 <= dVar13) {
                uVar8 = uVar12;
              }
              if (uVar8 == 0) {
                iVar10 = (uint)(*(byte *)(piVar9 + 8) < param4) -
                         (uint)(param4 < *(byte *)(piVar9 + 8));
                uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
              }
            }
            else {
              iVar10 = (uint)(bVar2 < bVar1) - (uint)(bVar1 < bVar2);
              uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
            }
          }
          else {
            iVar10 = (uint)(uVar8 < uVar11) - (uint)(uVar11 < uVar8);
            uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
          }
          if (uVar8 != 1) break;
          piVar9 = (int *)piVar9[1];
          if (piVar9 == (int *)0x0) goto code_r0x8078890b;
        }
        if ((uVar8 & 0xff) != 0xff) {
          if (piVar9 != (int *)0x1e5458) {
            *param1 = piVar9[10];
            iVar10 = piVar9[0xb];
            param1[1] = iVar10;
            if (iVar10 == 0) {
              return;
            }
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            return;
          }
          break;
        }
      }
code_r0x8078890b:
      auStack_38 = *param3;
      unnamed_function_7475(param1,*param2,auStack_38,param4);
      uStack_20 = 0;
      uStack_28 = 0x6465726168536666;
      cStack_1d = '\b';
      unnamed_function_7374(*param1 + 0xd4,&uStack_28,1);
      if (cStack_1d < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if ((undefined8 *)uRam001e5458 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x1e5458;
        puVar5 = (undefined8 *)0x1e5458;
      }
      else {
        dVar13 = (double)CONCAT44(uStack_c,CONCAT13(cStack_d,CONCAT21(uStack_f,uStack_10)));
        uVar11 = uStack_14 & 0xff;
        puVar7 = (undefined8 *)uRam001e5458;
        do {
          while( true ) {
            puVar4 = puVar7;
            uVar8 = *(uint *)(puVar4 + 2);
            if (uVar8 == uStack_18) {
              uVar8 = (uint)*(byte *)((int)puVar4 + 0x14);
              if (uVar8 == uVar11) {
                uVar8 = 0xffffff81;
                dVar14 = (double)puVar4[3];
                if (dVar13 == dVar14) {
                  uVar8 = 0;
                }
                uVar12 = 1;
                if (dVar13 <= dVar14) {
                  uVar12 = uVar8;
                }
                uVar8 = 0xffffffff;
                if (dVar14 <= dVar13) {
                  uVar8 = uVar12;
                }
                if (uVar8 == 0) {
                  iVar10 = (uint)(*(byte *)(puVar4 + 4) < bStack_8) -
                           (uint)(bStack_8 < *(byte *)(puVar4 + 4));
                  uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
                }
              }
              else {
                iVar10 = (uint)(uVar8 < uVar11) - (uint)(uVar11 < uVar8);
                uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
              }
            }
            else {
              iVar10 = (uint)(uVar8 < uStack_18) - (uint)(uStack_18 < uVar8);
              uVar8 = (uint)(0 < iVar10) - (uint)(iVar10 < 0);
            }
            if (uVar8 != 1) break;
            puVar7 = *(undefined8 **)((int)puVar4 + 4);
            if (*(undefined8 **)((int)puVar4 + 4) == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)((int)puVar4 + 4);
              goto code_r0x80788a83;
            }
          }
          if ((uVar8 & 0xff) != 0xff) goto code_r0x80788afc;
          puVar7 = *(undefined8 **)puVar4;
          puVar5 = puVar4;
        } while (*(undefined8 **)puVar4 != (undefined8 *)0x0);
      }
code_r0x80788a83:
      puVar7 = (undefined8 *)export::_Znwm(0x30);
      *puVar7 = 0;
      puVar7[4] = CONCAT71(uStack_7,bStack_8);
      auVar3._4_4_ = uStack_14;
      auVar3._0_4_ = uStack_18;
      auVar3[8] = uStack_10;
      auVar3._9_2_ = uStack_f;
      auVar3[0xb] = cStack_d;
      auVar3._12_4_ = uStack_c;
      *(undefined1 (*) [16])(puVar7 + 2) = auVar3;
      puVar7[5] = 0;
      *(undefined8 **)puVar5 = puVar7;
      *(undefined8 **)(puVar7 + 1) = puVar4;
      piVar9 = (int *)*piRam001e5454;
      if ((int *)*piRam001e5454 == (int *)0x0) {
        piVar9 = piRam001e5454;
      }
      piRam001e5454 = piVar9;
      unnamed_function_395((undefined8 *)uRam001e5458,puVar7);
      uRam001e5458 = CONCAT44(uRam001e5458._4_4_ + 1,(undefined8 *)uRam001e5458);
      puVar4 = puVar7;
code_r0x80788afc:
      iVar10 = *param1;
      iVar6 = param1[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)(puVar4 + 5) = iVar10;
      piVar9 = *(int **)((int)puVar4 + 0x2c);
      *(int *)((int)puVar4 + 0x2c) = iVar6;
      if (piVar9 == (int *)0x0) {
        return;
      }
      iVar10 = piVar9[1];
      piVar9[1] = iVar10 + -1;
      if (iVar10 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 != 0) && (piVar9[2] = iVar10 + -1, iVar10 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      return;
    }
  }
  auStack_48 = *param3;
  unnamed_function_7475(param1,iVar10,auStack_48,param4);
  return;
}



/* F7478   WASM index 7478  Address 0x80788b8c */

void unnamed_function_7478(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e5454;
  unnamed_function_7487(&uStack_4,uRam001e5458);
  return;
}



/* F7479   WASM index 7479  Address 0x80788bbf */

void unnamed_function_7479(int param1,undefined4 param2)

{
  undefined1 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_1;
  
  if (param1 != 0) {
    iStack_8 = 0x1c2530;
    uStack_c = 0x2224;
    apuStack_14[0] = &uStack_1;
    uStack_1 = (undefined1)param2;
    unnamed_function_6816(param1,apuStack_14);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
    }
  }
  return;
}



/* F7480   WASM index 7480  Address 0x80788c22 */

void unnamed_function_7480(undefined4 *param1,int param2)

{
  int iVar1;
  int param1_00;
  byte bVar2;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  if (*(int *)(param2 + 0x210) != 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    puStack_10 = (undefined8 *)uRam001432c1;
    uStack_c = (undefined4)((ulonglong)uRam001432c1 >> 0x20);
    uStack_8 = uRam001432c9;
    param1_00 = param2 + 0x204;
    iVar1 = unnamed_function_7373(param1_00,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (iVar1 != 0) {
      puStack_10 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_10 + 0xc) = 0;
      *puStack_10 = uRam00138435;
      *(undefined4 *)(puStack_10 + 1) = uRam0013843d;
      uStack_c = 0xc;
      uStack_8 = 0x10;
      uStack_7 = 0;
      uStack_6 = 0;
      cStack_5 = -0x80;
      iVar1 = unnamed_function_169(param1_00,&puStack_10);
      if (cStack_5 < '\0') {
        unnamed_function_14769(puStack_10);
      }
      if ((iVar1 == 0) || ((bool)*(char *)*param1 != (*(double *)(iVar1 + 0x18) != 0.0))) {
        puStack_10 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_10 + 0xc) = 0;
        *puStack_10 = uRam00138435;
        *(undefined4 *)(puStack_10 + 1) = uRam0013843d;
        uStack_c = 0xc;
        uStack_8 = 0x10;
        uStack_7 = 0;
        uStack_6 = 0;
        cStack_5 = -0x80;
        unnamed_function_7374(param1_00,&puStack_10,(uint)*(byte *)*param1);
        if (cStack_5 < '\0') {
          unnamed_function_14769(puStack_10);
        }
        iVar1 = unnamed_function_7530();
        if (iVar1 == 0) {
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)*param1 ^ 1;
        }
        *(byte *)(param2 + 0x1f0) = bVar2 & 1;
      }
    }
  }
  return;
}



/* F7481   WASM index 7481  Address 0x80788d95 */

double unnamed_function_7481(int param1)

{
  double dVar1;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar1 = 0.0;
  if (param1 != 0) {
    unnamed_function_6811(param1,1);
    auStack_50._8_8_ = 0xfff0000000000000;
    auStack_50._0_8_ = 0x7ff0000000000000;
    auStack_60._8_8_ = 0x7ff0000000000000;
    auStack_60._0_8_ = 0x7ff0000000000000;
    auStack_40._8_8_ = 0xfff0000000000000;
    auStack_40._0_8_ = 0xfff0000000000000;
    auStack_90._8_8_ = 0x7ff0000000000000;
    auStack_90._0_8_ = 0x7ff0000000000000;
    auStack_80._8_8_ = 0xfff0000000000000;
    auStack_80._0_8_ = 0x7ff0000000000000;
    auStack_70._8_8_ = 0xfff0000000000000;
    auStack_70._0_8_ = 0xfff0000000000000;
    unnamed_function_7376(&dStack_30,auStack_90,param1);
    if ((((dStack_30 <= dStack_18) && (dStack_28 <= dStack_10)) && (dStack_20 <= dStack_8)) &&
       (((dStack_8 = dStack_8 - dStack_20, (ulonglong)((longlong)dStack_8 << 1) < 0xffe0000000000000
         && (dStack_10 = dStack_10 - dStack_28,
            (ulonglong)((longlong)dStack_10 << 1) < 0xffe0000000000000)) &&
        (dStack_18 = dStack_18 - dStack_30,
        (ulonglong)((longlong)dStack_18 << 1) < 0xffe0000000000000)))) {
      if (dStack_8 <= dStack_18) {
        dStack_8 = dStack_18;
      }
      dVar1 = dStack_8 * 0.5;
      if (dStack_8 * 0.5 <= dStack_10) {
        dVar1 = dStack_10;
      }
    }
  }
  return dVar1;
}



/* F7482   WASM index 7482  Address 0x80788efa */

double unnamed_function_7482(int param1,double param2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  double *apdStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  double dStack_8;
  
  if (param1 == 0) {
    dVar6 = 1.0;
  }
  else {
    dStack_8 = param2;
    if (param2 <= 0.0) {
      dStack_8 = unnamed_function_7481(param1);
    }
    iStack_c = 0x1c2540;
    uStack_10 = 0x2225;
    apdStack_18[0] = &dStack_8;
    unnamed_function_6816(param1,apdStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apdStack_18[0]);
    }
    dVar7 = dStack_8;
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    uStack_24 = 7;
    uStack_28 = 0x140ec2;
    uStack_30 = 0x700140ec2;
    pcVar3 = (char *)unnamed_function_7014(0x1ec940,&uStack_30);
    dVar4 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_24 = 7;
    uStack_28 = 0x13a656;
    uStack_38 = 0x70013a656;
    pcVar3 = (char *)unnamed_function_7014(0x1ec940,&uStack_38);
    dVar5 = *(double *)(pcVar3 + 8);
    cVar2 = *pcVar3;
    uStack_24 = 7;
    uStack_28 = 0x12f69e;
    uStack_40 = 0x70012f69e;
    pcVar3 = (char *)unnamed_function_7014(0x1ec940,&uStack_40);
    dVar6 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar6 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      dVar5 = 0.0;
    }
    if (1 < (byte)(cVar1 - 1U)) {
      dVar4 = 0.0;
    }
    dVar8 = 0.01;
    if (0.01 <= dVar4) {
      dVar8 = dVar4;
    }
    if (dVar7 <= 0.0) {
      dVar7 = dVar8;
    }
    if (dVar5 <= dVar7 / dVar8) {
      dVar5 = dVar7 / dVar8;
    }
    if (dVar5 <= dVar6) {
      dVar6 = dVar5;
    }
  }
  return dVar6;
}



/* F7483   WASM index 7483  Address 0x807890da */

void unnamed_function_7483(undefined4 *param1,int param2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  cStack_15 = '\t';
  uStack_17 = 0;
  puStack_20 = (undefined8 *)uRam001432c1;
  uStack_1c = (undefined4)((ulonglong)uRam001432c1 >> 0x20);
  uStack_18 = uRam001432c9;
  iVar1 = unnamed_function_7373(param2 + 0x204,&puStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  if (iVar1 != 0) {
    uVar2 = *(undefined8 *)*param1;
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam00140e50,uRam00140e49);
    *(undefined4 *)((int)puStack_20 + 7) = uRam00140e50;
    uStack_1c = 0xb;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    ppuStack_10 = &puStack_20;
    iStack_4 = param2 + 0x204;
    unnamed_function_605(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    *(undefined8 *)(aiStack_c[0] + 0x18) = uVar2;
    if (cStack_15 < '\0') {
      unnamed_function_14769(puStack_20);
    }
  }
  return;
}



/* F7484   WASM index 7484  Address 0x807891d5 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7484(undefined8 *param1,int param2,double param3)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  uint param2_00;
  int *******param1_00;
  float *pfVar10;
  undefined8 *puVar11;
  uint param2_01;
  int *piVar12;
  undefined1 uVar13;
  int iVar14;
  undefined8 *puVar15;
  float *pfVar16;
  int *******pppppppiVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  double *pdVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  int ******ppppppiVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  uint uVar38;
  undefined4 uVar39;
  uint param2_02;
  int iVar40;
  uint uVar41;
  int *piVar42;
  int iVar43;
  int iVar44;
  int ******ppppppiVar45;
  undefined4 *puVar46;
  double dVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  double dVar56;
  undefined4 uVar57;
  double dVar58;
  undefined1 auVar66 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  int iVar67;
  int iVar68;
  double dVar69;
  double dStack_130;
  float *pfStack_124;
  int iStack_120;
  uint uStack_11c;
  double dStack_118;
  undefined1 auStack_110 [11];
  char cStack_105;
  undefined4 uStack_104;
  double adStack_100 [7];
  uint auStack_c4 [3];
  undefined8 *puStack_b8;
  undefined8 uStack_b4;
  undefined8 *puStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  int *piStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int iStack_60;
  int iStack_5c;
  double dStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  int iStack_1c;
  int *piStack_18;
  int ******ppppppiStack_14;
  int *******pppppppiStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  piVar42 = (int *)0x0;
  if ((param2 == 0) || (iStack_1c = *(int *)(param2 + 0x380), iStack_1c == 0)) {
    *param1 = 0;
    return;
  }
  piStack_18 = *(int **)(param2 + 900);
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  uStack_8 = 0;
  pppppppiStack_10 = (int *******)0x69736f70;
  piStack_c = (int *)0x6e6f6974;
  cStack_5 = '\b';
  unnamed_function_6757(&uStack_24,iStack_1c,&pppppppiStack_10);
  if ((int)uStack_24 == 0) {
    bVar2 = true;
  }
  else {
    uVar9 = (ulonglong)uStack_38 >> 0x10;
    uStack_38 = CONCAT62((uint6)uVar9 & 0xffffffffff00,0x7675);
    uStack_30 = CONCAT13(2,(undefined3)uStack_30);
    unnamed_function_6757(&uStack_2c,iStack_1c,&uStack_38);
    ppppppiVar29 = (int ******)uStack_2c;
    piVar27 = uStack_2c._4_4_;
    if ((uStack_2c._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_2c._4_4_[1], uStack_2c._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2c._4_4_ + 8) * 4))(uStack_2c._4_4_);
      iVar14 = piVar27[2];
      if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769((int ******)uStack_38);
    }
    bVar2 = ppppppiVar29 == (int ******)0x0;
  }
  piVar27 = uStack_24._4_4_;
  if ((uStack_24._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
    iVar14 = piVar27[2];
    if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pppppppiStack_10);
  }
  if (bVar2) {
    *param1 = 0;
    goto code_r0x8078acbc;
  }
  pppppppiStack_10 = (int *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppiStack_10 + 0xe) = 0;
  *(ulonglong *)pppppppiStack_10 = CONCAT26(uRam001432b8,uRam001432b2);
  *(ulonglong *)((int)pppppppiStack_10 + 6) = CONCAT62(uRam001432ba,uRam001432b8);
  piStack_c = (int *)0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iVar14 = unnamed_function_7373(param2 + 0x204,&pppppppiStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pppppppiStack_10);
  }
  unnamed_function_7468(iStack_1c);
  iVar43 = iStack_1c;
  pppppppiStack_10 = (int *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppiStack_10 + 0xe) = 0;
  *(ulonglong *)pppppppiStack_10 = CONCAT26(uRam0013c49b,uRam0013c495);
  *(ulonglong *)((int)pppppppiStack_10 + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
  piStack_c = (int *)0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  unnamed_function_6757(&uStack_38,iVar43,&pppppppiStack_10);
  ppppppiVar29 = (int ******)uStack_38;
  piVar27 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar43 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar43 = piVar27[2];
    if ((iVar43 == 0) || (piVar27[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pppppppiStack_10);
  }
  iVar43 = iStack_1c;
  if (ppppppiVar29 == (int ******)0x0) {
    *param1 = 0;
    goto code_r0x8078acbc;
  }
  uVar26 = 0;
  if (iVar14 != 0) {
    uVar26 = 0;
    if (iStack_1c != 0) {
      auVar36._0_4_ = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)auVar36._0_4_ + 0xd) = 0;
      *auVar36._0_4_ = CONCAT35(uRam0013c483,uRam0013c47e);
      *(ulonglong *)((int)auVar36._0_4_ + 5) = CONCAT53(uRam0013c486,uRam0013c483);
      _auStack_110 = ZEXT812(0x800000100000000d) << 0x20;
      auStack_110._0_4_ = auVar36._0_4_;
      unnamed_function_6757(&puStack_ac,iVar43,auStack_110);
      auVar36._0_4_ = puStack_ac;
      piVar27 = (int *)uStack_a8;
      if (((int *)uStack_a8 != (int *)0x0) &&
         (iVar14 = ((int *)uStack_a8)[1], ((int *)uStack_a8)[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_a8 + 8) * 4))((int *)uStack_a8);
        iVar14 = piVar27[2];
        if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      if (cStack_105 < '\0') {
        unnamed_function_14769(auStack_110._0_4_);
      }
      if (auVar36._0_4_ == (undefined8 *)0x0) {
        unnamed_function_7468(iVar43);
        auVar35 = _auStack_110;
        auStack_110[8] = 0;
        auStack_110._0_8_ = 0x6e6f697469736f70;
        auVar50 = _auStack_110;
        uStack_104 = auVar35._12_4_;
        auStack_110 = auVar50._0_11_;
        cStack_105 = 8;
        unnamed_function_6757(&iStack_98,iVar43,auStack_110);
        if (cStack_105 < '\0') {
          unnamed_function_14769(auStack_110._0_4_);
        }
        auVar36._0_4_ = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)auVar36._0_4_ + 0xe) = 0;
        *auVar36._0_4_ = CONCAT26(uRam0013c49b,uRam0013c495);
        *(ulonglong *)((int)auVar36._0_4_ + 6) = CONCAT62(uRam0013c49d,uRam0013c49b);
        _auStack_110 = ZEXT812(0x800000100000000e) << 0x20;
        auStack_110._0_4_ = auVar36._0_4_;
        unnamed_function_6757(&iStack_a0,iVar43,auStack_110);
        if (cStack_105 < '\0') {
          unnamed_function_14769(auStack_110._0_4_);
        }
        if ((iStack_98 != 0) && (iStack_a0 != 0)) {
          uVar41 = *(byte *)(iStack_98 + 0x10) - 1 & 0xff;
          if (uVar41 < 4) {
            uVar41 = (uint)*(byte *)(uVar41 + 0x1c2560);
          }
          else {
            uVar41 = 2;
          }
          uVar41 = *(uint *)(iStack_98 + 8) >> (uVar41 & 0x1f);
          uVar38 = *(uint *)(iStack_98 + 0x14);
          uVar22 = uVar41 / uVar38;
          if (uVar41 < uVar38) {
            uStack_a8 = 0;
            puStack_ac = &uStack_a8;
          }
          else {
            if (0x3fffffff < uVar22) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            iVar14 = uVar22 << 2;
            piVar42 = (int *)export::_Znwm(iVar14);
            if (iVar14 != 0) {
              memory_fill(0,iVar14,0,piVar42);
            }
            uStack_a8 = 0;
            puStack_ac = &uStack_a8;
            do {
              dVar18 = unnamed_function_6749(iStack_98,uVar26,0);
              dVar19 = unnamed_function_6749(iStack_98,uVar26,1);
              dVar20 = unnamed_function_6749(iStack_98,uVar26,2);
              auVar48._0_8_ = dVar18 * 10000.0 + 0.5;
              auVar48._8_8_ = dVar19 * 10000.0 + 0.5;
              _auStack_110 = f64x2_floor(auVar48);
              auVar49._8_8_ = auStack_110._8_8_;
              auVar61._8_8_ = 0x3fe0000000000000;
              auVar61._0_8_ = 0x3fe0000000000000;
              auVar66 = auVar61._4_12_;
              auVar49._0_8_ = FLOOR(dVar20 * 10000.0 + 0.5);
              auVar52._4_12_ = auVar49._4_12_;
              dVar18 = auStack_110._0_8_;
              auVar35 = _auStack_110;
              auVar50 = auVar49;
              auVar36._0_4_ = (undefined8 *)(int *)uStack_a8;
              while (adStack_100[0] = auVar49._0_8_, auVar36._0_4_ != (undefined8 *)0x0) {
code_r0x807897c6:
                auVar33._4_12_ = auVar35._4_12_;
                auVar33._0_4_ = 0xffffffff;
                auVar51._4_12_ = auVar50._4_12_;
                uVar57 = 1;
                auVar59._4_12_ = auVar61._4_12_;
                auVar59._0_4_ = 0xffffff81;
                dVar19 = (double)auVar36._0_4_[2];
                if (dVar18 == dVar19) {
                  auVar3._12_4_ = 0;
                  auVar3._0_12_ = auVar59._4_12_;
                  auVar59 = auVar3 << 0x20;
                }
                if (dVar18 <= dVar19) {
                  uVar57 = auVar59._0_4_;
                }
                auVar60._8_8_ = auVar59._8_8_;
                auVar60._0_8_ = dVar19;
                auVar6._12_4_ = 0;
                auVar6._0_12_ = auVar60._4_12_;
                auVar61 = auVar6 << 0x20;
                if (dVar19 <= dVar18) {
                  auVar33._0_4_ = uVar57;
                }
                iVar14 = auVar33._0_4_;
                if (iVar14 != 0) {
code_r0x80789832:
                  auVar37 = auVar33._4_12_;
                  auVar51._0_4_ = 0xffffffff;
                  auVar50 = auVar51;
                  if (iVar14 != -1) goto code_r0x8078983a;
code_r0x80789857:
                  auVar66 = auVar61._4_12_;
                  auVar52._4_12_ = auVar50._4_12_;
                  auVar36._0_4_ = *(undefined8 **)auVar36._0_4_;
                  auVar36._4_12_ = auVar37;
                  auVar35 = auVar36;
                  if (auVar36._0_4_ == (undefined8 *)0x0) break;
                  goto code_r0x807897c6;
                }
                auVar33._0_4_ = 0xffffffff;
                uVar57 = 0xffffff81;
                dVar19 = (double)auVar36._0_4_[3];
                if (auVar49._8_8_ == dVar19) {
                  uVar57 = 0;
                }
                uVar39 = 1;
                if (auVar49._8_8_ <= dVar19) {
                  uVar39 = uVar57;
                }
                auVar62._8_8_ = auVar60._8_8_;
                auVar62._0_8_ = dVar19;
                auVar7._12_4_ = 0;
                auVar7._0_12_ = auVar62._4_12_;
                auVar61 = auVar7 << 0x20;
                if (dVar19 <= auVar49._8_8_) {
                  auVar33._0_4_ = uVar39;
                }
                iVar14 = auVar33._0_4_;
                if (iVar14 != 0) goto code_r0x80789832;
                auVar34._8_8_ = auVar33._8_8_;
                auVar34._0_8_ = auVar49._0_8_;
                auVar50._0_8_ = (double)auVar36._0_4_[4];
                auVar37 = auVar34._4_12_;
                if (auVar49._0_8_ < auVar50._0_8_) goto code_r0x80789857;
                iVar14 = 1;
                auVar51._4_12_ = auVar50._4_12_;
                auVar51._0_4_ = 0xffffff81;
                if (auVar50._0_8_ == auVar49._0_8_) {
                  auVar4._12_4_ = 0;
                  auVar4._0_12_ = auVar51._4_12_;
                  auVar51 = auVar4 << 0x20;
                }
                auVar63._8_8_ = auVar60._8_8_;
                auVar63._0_8_ = auVar50._0_8_;
                auVar8._12_4_ = 0;
                auVar8._0_12_ = auVar63._4_12_;
                auVar61 = auVar8 << 0x20;
                if (auVar49._0_8_ <= auVar50._0_8_) {
                  iVar14 = auVar51._0_4_;
                }
code_r0x8078983a:
                auVar66 = auVar61._4_12_;
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = 1;
                if (iVar14 != 1) {
                  if (auVar36._0_4_ != &uStack_a8) goto code_r0x807899e5;
                  break;
                }
                auVar35._0_4_ = *(undefined8 **)((int)auVar36._0_4_ + 4);
                auVar35._4_12_ = auVar37;
                auVar50 = auVar52;
                auVar36._0_4_ = auVar35._0_4_;
              }
              auStack_c4[0] = uStack_a8._4_4_;
              auVar64._4_12_ = auVar66;
              auVar64._0_4_ = 0x84;
              if ((int *)uStack_a8 == (int *)0x0) {
                auVar36._0_4_ = &uStack_a8;
                puVar11 = auVar36._0_4_;
              }
              else {
                auVar55._8_8_ = auVar52._8_8_;
                auVar55._0_8_ = dVar18;
                puVar15 = (undefined8 *)(int *)uStack_a8;
                do {
                  while( true ) {
                    auVar36._0_4_ = puVar15;
                    auVar53._4_12_ = auVar55._4_12_;
                    auVar53._0_4_ = 0xffffffff;
                    auVar65._4_12_ = auVar64._4_12_;
                    dVar19 = (double)auVar36._0_4_[2];
                    uVar57 = 0xffffff81;
                    if (dVar18 == dVar19) {
                      uVar57 = 0;
                    }
                    uVar39 = 1;
                    if (dVar18 <= dVar19) {
                      uVar39 = uVar57;
                    }
                    if (dVar19 <= dVar18) {
                      auVar53._0_4_ = uVar39;
                    }
                    iVar14 = auVar53._0_4_;
                    if (iVar14 != 0) break;
                    auVar53._0_4_ = 0xffffffff;
                    dVar19 = (double)auVar36._0_4_[3];
                    uVar57 = 0xffffff81;
                    if (auVar49._8_8_ == dVar19) {
                      uVar57 = 0;
                    }
                    uVar39 = 1;
                    if (auVar49._8_8_ <= dVar19) {
                      uVar39 = uVar57;
                    }
                    if (dVar19 <= auVar49._8_8_) {
                      auVar53._0_4_ = uVar39;
                    }
                    iVar14 = auVar53._0_4_;
                    if (iVar14 != 0) break;
                    auVar54._8_8_ = auVar53._8_8_;
                    auVar54._0_8_ = auVar49._0_8_;
                    auVar64._0_8_ = (double)auVar36._0_4_[4];
                    auVar52._4_12_ = auVar54._4_12_;
                    if (auVar64._0_8_ <= auVar49._0_8_) {
                      iVar14 = 1;
                      auVar65._4_12_ = auVar64._4_12_;
                      auVar65._0_4_ = 0xffffff81;
                      if (auVar64._0_8_ == auVar49._0_8_) {
                        auVar5._12_4_ = 0;
                        auVar5._0_12_ = auVar65._4_12_;
                        auVar65 = auVar5 << 0x20;
                      }
                      if (auVar49._0_8_ <= auVar64._0_8_) {
                        iVar14 = auVar65._0_4_;
                      }
                      goto code_r0x80789939;
                    }
code_r0x80789949:
                    auVar55._0_4_ = *(undefined8 **)auVar36._0_4_;
                    auVar55._4_12_ = auVar52._4_12_;
                    puVar15 = auVar55._0_4_;
                    puVar11 = auVar36._0_4_;
                    if (auVar55._0_4_ == (undefined8 *)0x0) goto code_r0x8078996b;
                  }
                  auVar52._4_12_ = auVar53._4_12_;
                  auVar65._0_4_ = 0xffffffff;
                  auVar64 = auVar65;
                  if (iVar14 == -1) goto code_r0x80789949;
code_r0x80789939:
                  auVar64._4_12_ = auVar65._4_12_;
                  auVar64._0_4_ = 1;
                  if (iVar14 != 1) {
                    uVar13 = 0;
                    goto code_r0x807899d3;
                  }
                  auVar55._0_4_ = *(undefined8 **)((int)auVar36._0_4_ + 4);
                  auVar55._4_12_ = auVar52._4_12_;
                  puVar15 = auVar55._0_4_;
                } while (auVar55._0_4_ != (undefined8 *)0x0);
                puVar11 = (undefined8 *)((int)auVar36._0_4_ + 4);
              }
code_r0x8078996b:
              puVar15 = (undefined8 *)export::_Znwm(0x30);
              *puVar15 = 0;
              puVar15[4] = adStack_100[0];
              *(undefined1 (*) [16])(puVar15 + 2) = _auStack_110;
              *(undefined8 **)puVar11 = puVar15;
              *(undefined8 **)(puVar15 + 1) = auVar36._0_4_;
              *(uint *)(puVar15 + 5) = auStack_c4[0];
              auVar36._0_4_ = *(undefined8 **)puStack_ac;
              if (*(undefined8 **)puStack_ac == (undefined8 *)0x0) {
                auVar36._0_4_ = puStack_ac;
              }
              puStack_ac = auVar36._0_4_;
              unnamed_function_395((int *)uStack_a8,puVar15);
              uStack_a8 = CONCAT44(uStack_a8._4_4_ + 1,(int *)uStack_a8);
              uVar13 = 1;
              auVar36._0_4_ = puVar15;
code_r0x807899d3:
              uStack_b4 = CONCAT71(uStack_b4._1_7_,uVar13);
              puStack_b8 = auVar36._0_4_;
code_r0x807899e5:
              piVar42[uVar26] = *(int *)(auVar36._0_4_ + 5);
              uVar26 = uVar26 + 1;
            } while (uVar26 < uVar22);
          }
          uStack_b4 = 0;
          iVar14 = *(int *)(iVar43 + 0x1c);
          piVar27 = *(int **)(iVar43 + 0x20);
          if (piVar27 != (int *)0x0) {
            piVar27[1] = piVar27[1] + 1;
          }
          uVar26 = uVar22;
          if (iVar14 != 0) {
            uVar26 = *(byte *)(iVar14 + 0x10) - 1 & 0xff;
            if (uVar26 < 4) {
              uVar26 = (uint)*(byte *)(uVar26 + 0x1c2560);
            }
            else {
              uVar26 = 2;
            }
            uVar26 = (*(uint *)(iVar14 + 8) >> (uVar26 & 0x1f)) / *(uint *)(iVar14 + 0x14);
          }
          puStack_b8 = &uStack_b4;
          if (2 < uVar26) {
            param2_00 = 0;
            do {
              uVar23 = param2_00 + 2;
              if (iVar14 == 0) {
                param2_02 = param2_00 + 1;
                param2_01 = param2_00;
                auStack_c4[0] = param2_00;
                auStack_c4[1] = param2_02;
              }
              else {
                dVar18 = unnamed_function_6749(iVar14,param2_00,0);
                auStack_c4[0] = (int)dVar18;
                dVar19 = unnamed_function_6749(iVar14,param2_00 + 1,0);
                param2_02 = (uint)dVar19;
                auStack_c4[1] = param2_02;
                dVar19 = unnamed_function_6749(iVar14,uVar23,0);
                uVar23 = (uint)dVar19;
                param2_01 = (int)dVar18;
              }
              auStack_c4[2] = uVar23;
              if (((param2_02 < uVar22) && (param2_01 < uVar22)) && (uVar23 < uVar22)) {
                dVar18 = unnamed_function_6749(iStack_98,param2_01,0);
                auStack_110._0_8_ = dVar18;
                dVar19 = unnamed_function_6749(iStack_98,param2_01,1);
                stack0xfffffef8 = dVar19;
                dVar20 = unnamed_function_6749(iStack_98,param2_01,2);
                adStack_100[0] = dVar20;
                dVar31 = unnamed_function_6749(iStack_98,param2_02,0);
                adStack_100[1] = dVar31;
                dVar32 = unnamed_function_6749(iStack_98,param2_02,1);
                adStack_100[2] = dVar32;
                dVar47 = unnamed_function_6749(iStack_98,param2_02,2);
                adStack_100[3] = dVar47;
                dVar58 = unnamed_function_6749(iStack_98,uVar23,0);
                adStack_100[4] = dVar58;
                dVar21 = unnamed_function_6749(iStack_98,uVar23,1);
                adStack_100[5] = dVar21;
                adStack_100[6] = unnamed_function_6749(iStack_98,uVar23,2);
                dVar30 = (dVar31 - dVar18) * (dVar21 - dVar19) -
                         (dVar32 - dVar19) * (dVar58 - dVar18);
                dVar19 = (dVar32 - dVar19) * (adStack_100[6] - dVar20) -
                         (dVar47 - dVar20) * (dVar21 - dVar19);
                dVar18 = (dVar47 - dVar20) * (dVar58 - dVar18) -
                         (dVar31 - dVar18) * (adStack_100[6] - dVar20);
                if (1e-20 <= dVar30 * dVar30 + dVar19 * dVar19 + dVar18 * dVar18) {
                  iVar28 = 0;
                  do {
                    iVar44 = piVar42[auStack_c4[iVar28]];
                    iVar67 = iVar28 + 1;
                    iVar24 = iVar67;
                    if (iVar67 == 3) {
                      iVar24 = 0;
                    }
                    iVar40 = piVar42[auStack_c4[iVar24]];
                    if (iVar44 != iVar40) {
                      dVar31 = SUB168(*(undefined1 (*) [16])(auStack_110 + iVar24 * 0x18),0);
                      dVar58 = SUB168(*(undefined1 (*) [16])(auStack_110 + iVar24 * 0x18),8);
                      dVar21 = SUB168(*(undefined1 (*) [16])(auStack_110 + iVar28 * 0x18),0);
                      dVar20 = dVar31 - dVar21;
                      dVar56 = SUB168(*(undefined1 (*) [16])(auStack_110 + iVar28 * 0x18),8);
                      dVar47 = dVar58 - dVar56;
                      dVar32 = dVar20 * dVar18 + dVar47 * -dVar19;
                      iVar68 = iVar28 + -1;
                      if (iVar28 == 0) {
                        iVar68 = 2;
                      }
                      dVar69 = adStack_100[iVar24 * 3] - adStack_100[iVar28 * 3];
                      dVar47 = dVar47 * dVar30 + dVar69 * -dVar18;
                      dVar69 = dVar69 * dVar19 + dVar20 * -dVar30;
                      bVar2 = 0.0 <= dVar32 * ((adStack_100[iVar24 * 3] + adStack_100[iVar28 * 3]) *
                                               0.5 - adStack_100[iVar68 * 3]) +
                                     dVar47 * ((dVar31 + dVar21) * 0.5 -
                                              SUB168(*(undefined1 (*) [16])
                                                      (auStack_110 + iVar68 * 0x18),0)) +
                                     dVar69 * ((dVar58 + dVar56) * 0.5 -
                                              SUB168(*(undefined1 (*) [16])
                                                      (auStack_110 + iVar68 * 0x18),8));
                      dVar20 = -dVar32;
                      if (bVar2) {
                        dVar20 = dVar32;
                      }
                      dVar31 = -dVar47;
                      if (bVar2) {
                        dVar31 = dVar47;
                      }
                      dVar32 = -dVar69;
                      if (bVar2) {
                        dVar32 = dVar69;
                      }
                      dVar47 = SQRT(dVar20 * dVar20 + dVar31 * dVar31 + dVar32 * dVar32);
                      if (1e-12 <= dVar47) {
                        iVar28 = iVar40;
                        if (iVar44 <= iVar40) {
                          iVar28 = iVar44;
                          iVar44 = iVar40;
                        }
                        auVar36._0_4_ = &uStack_b4;
                        puVar15 = (undefined8 *)uStack_b4;
                        while (puVar11 = auVar36._0_4_, puVar15 != (undefined8 *)0x0) {
                          while( true ) {
                            auVar36._0_4_ = puVar15;
                            iVar24 = *(int *)(auVar36._0_4_ + 2);
                            if (iVar24 == iVar28) {
                              iVar24 = (uint)(*(int *)((int)auVar36._0_4_ + 0x14) < iVar44) -
                                       (uint)(iVar44 < *(int *)((int)auVar36._0_4_ + 0x14));
                            }
                            else {
                              iVar24 = (uint)(iVar24 < iVar28) - (uint)(iVar28 < iVar24);
                            }
                            if (iVar24 < 0) break;
                            if (iVar24 == 0) goto code_r0x80789e83;
                            puVar15 = *(undefined8 **)((int)auVar36._0_4_ + 4);
                            if (*(undefined8 **)((int)auVar36._0_4_ + 4) == (undefined8 *)0x0) {
                              puVar11 = (undefined8 *)((int)auVar36._0_4_ + 4);
                              goto code_r0x80789dfc;
                            }
                          }
                          puVar15 = *(undefined8 **)auVar36._0_4_;
                        }
code_r0x80789dfc:
                        puVar15 = (undefined8 *)export::_Znwm(0x38);
                        *(undefined1 (*) [16])(puVar15 + 3) = ZEXT816(0);
                        *(undefined1 (*) [16])(puVar15 + 5) = ZEXT816(0);
                        *puVar15 = 0;
                        puVar15[2] = CONCAT44(iVar44,iVar28);
                        *(undefined8 **)puVar11 = puVar15;
                        *(undefined8 **)(puVar15 + 1) = auVar36._0_4_;
                        auVar36._0_4_ = *(undefined8 **)puStack_b8;
                        if (*(undefined8 **)puStack_b8 == (undefined8 *)0x0) {
                          auVar36._0_4_ = puStack_b8;
                        }
                        puStack_b8 = auVar36._0_4_;
                        unnamed_function_395((undefined8 *)uStack_b4,puVar15);
                        uStack_b4 = CONCAT44(uStack_b4._4_4_ + 1,(undefined8 *)uStack_b4);
                        auVar36._0_4_ = puVar15;
code_r0x80789e83:
                        *(int *)(auVar36._0_4_ + 3) = *(int *)(auVar36._0_4_ + 3) + 1;
                        auVar36._0_4_[4] = dVar31 / dVar47 + (double)auVar36._0_4_[4];
                        auVar36._0_4_[5] = dVar32 / dVar47 + (double)auVar36._0_4_[5];
                        auVar36._0_4_[6] = dVar20 / dVar47 + (double)auVar36._0_4_[6];
                      }
                    }
                    iVar28 = iVar67;
                  } while (iVar67 != 3);
                }
              }
              uVar23 = param2_00 + 5;
              param2_00 = param2_00 + 3;
            } while (uVar23 < uVar26);
          }
          if (uStack_a8._4_4_ == 0) {
            iVar14 = 0;
            auVar36._0_4_ = puStack_b8;
          }
          else {
            if (0x1fffffff < uStack_a8._4_4_ * 3) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            iVar28 = uStack_a8._4_4_ * 0x18;
            iVar14 = export::_Znwm(iVar28);
            auVar36._0_4_ = puStack_b8;
            if (iVar28 != 0) {
              memory_fill(0,iVar28,0,iVar14);
            }
          }
          while (auVar36._0_4_ != &uStack_b4) {
            if (*(int *)(auVar36._0_4_ + 3) == 1) {
              pdVar25 = (double *)(iVar14 + *(int *)(auVar36._0_4_ + 2) * 0x18);
              *pdVar25 = (double)auVar36._0_4_[4] + *pdVar25;
              pdVar25[1] = (double)auVar36._0_4_[5] + pdVar25[1];
              pdVar25[2] = (double)auVar36._0_4_[6] + pdVar25[2];
              pdVar25 = (double *)(iVar14 + *(int *)((int)auVar36._0_4_ + 0x14) * 0x18);
              *pdVar25 = (double)auVar36._0_4_[4] + *pdVar25;
              pdVar25[1] = (double)auVar36._0_4_[5] + pdVar25[1];
              pdVar25[2] = (double)auVar36._0_4_[6] + pdVar25[2];
            }
            puVar15 = auVar36._0_4_;
            puVar11 = *(undefined8 **)((int)auVar36._0_4_ + 4);
            if (*(undefined8 **)((int)auVar36._0_4_ + 4) == (undefined8 *)0x0) {
              do {
                auVar36._0_4_ = *(undefined8 **)(puVar15 + 1);
                bVar2 = puVar15 != *(undefined8 **)auVar36._0_4_;
                puVar15 = auVar36._0_4_;
              } while (bVar2);
            }
            else {
              do {
                auVar36._0_4_ = puVar11;
                puVar11 = *(undefined8 **)auVar36._0_4_;
              } while (*(undefined8 **)auVar36._0_4_ != (undefined8 *)0x0);
            }
          }
          pfVar16 = (float *)0x0;
          iVar28 = 0;
          if (uVar38 <= uVar41) {
            if (0x3fffffff < uVar22 * 3) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar26 = 0;
            iVar28 = uVar22 * 0xc;
            pfVar16 = (float *)export::_Znwm(iVar28);
            if (iVar28 != 0) {
              memory_fill(0,iVar28,0,pfVar16);
            }
            iVar28 = iVar28 >> 2;
            pfVar10 = pfVar16;
            piVar12 = piVar42;
            do {
              dVar20 = unnamed_function_6749(iStack_a0,uVar26,0);
              dVar18 = unnamed_function_6749(iStack_a0,uVar26,1);
              dVar19 = unnamed_function_6749(iStack_a0,uVar26,2);
              pdVar25 = (double *)(iVar14 + *piVar12 * 0x18);
              dVar31 = pdVar25[2];
              dVar47 = *pdVar25;
              dVar58 = pdVar25[1];
              dVar32 = SQRT(dVar31 * dVar31 + dVar47 * dVar47 + dVar58 * dVar58);
              if (1e-08 < dVar32) {
                dVar19 = dVar19 + (dVar31 + dVar31) / dVar32;
                dVar20 = dVar20 + (dVar47 + dVar47) / dVar32;
                dVar18 = dVar18 + (dVar58 + dVar58) / dVar32;
                dVar31 = SQRT(dVar19 * dVar19 + dVar20 * dVar20 + dVar18 * dVar18);
                if (1e-08 < dVar31) {
                  dVar19 = dVar19 / dVar31;
                  dVar18 = dVar18 / dVar31;
                  dVar20 = dVar20 / dVar31;
                }
              }
              pfVar10[2] = (float)dVar19;
              pfVar10[1] = (float)dVar18;
              *pfVar10 = (float)dVar20;
              piVar12 = piVar12 + 1;
              pfVar10 = pfVar10 + 3;
              uVar26 = uVar26 + 1;
            } while (uVar26 < uVar22);
          }
          auVar36._0_4_ = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)auVar36._0_4_ + 0xd) = 0;
          *auVar36._0_4_ = CONCAT35(uRam0013c483,uRam0013c47e);
          *(ulonglong *)((int)auVar36._0_4_ + 5) = CONCAT53(uRam0013c486,uRam0013c483);
          _auStack_110 = ZEXT812(0x800000100000000d) << 0x20;
          auStack_110._0_4_ = auVar36._0_4_;
          pfStack_124 = pfVar16;
          iStack_120 = iVar28;
          uStack_11c = uVar22 * 3;
          unnamed_function_6753(&dStack_118,&pfStack_124,3);
          dStack_130 = dStack_118;
          unnamed_function_6758(iVar43,auStack_110,&dStack_130);
          if (pfStack_124 != (float *)0x0) {
            iStack_120 = 0;
            unnamed_function_14769(pfStack_124);
          }
          if (cStack_105 < '\0') {
            unnamed_function_14769(auStack_110._0_4_);
          }
          if (iVar14 != 0) {
            unnamed_function_14769(iVar14);
          }
          if ((piVar27 != (int *)0x0) &&
             (iVar14 = piVar27[1], piVar27[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
            iVar14 = piVar27[2];
            if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
            }
          }
          unnamed_function_7470((undefined8 *)uStack_b4);
          auStack_110._0_4_ = &puStack_ac;
          unnamed_function_7471(auStack_110,(int *)uStack_a8);
          if (piVar42 != (int *)0x0) {
            unnamed_function_14769(piVar42);
          }
        }
        if ((piStack_9c != (int *)0x0) &&
           (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar14 = piStack_9c[2];
          if ((iVar14 == 0) || (piStack_9c[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar14 = piStack_94[1], piStack_94[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar14 = piStack_94[2];
          if ((iVar14 == 0) || (piStack_94[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
      }
    }
    iVar14 = iStack_1c;
    pppppppiStack_10 = (int *******)export::_Znwm(0x10);
    *(undefined1 *)((int)pppppppiStack_10 + 0xd) = 0;
    *(ulonglong *)pppppppiStack_10 = CONCAT35(uRam0013c483,uRam0013c47e);
    *(ulonglong *)((int)pppppppiStack_10 + 5) = CONCAT53(uRam0013c486,uRam0013c483);
    piStack_c = (int *)0xd;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    unnamed_function_6757(&uStack_38,iVar14,&pppppppiStack_10);
    ppppppiVar29 = (int ******)uStack_38;
    piVar42 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar14 = piVar42[2];
      if ((iVar14 == 0) || (piVar42[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(pppppppiStack_10);
    }
    uVar26 = (uint)(ppppppiVar29 != (int ******)0x0);
  }
  if (param3 == 0.0) {
    param3 = 1.0;
  }
  uStack_30 = 0;
  uStack_38 = 0;
  uVar41 = *(uint *)(param2 + 0x38c);
  if (*(char *)(param2 + 0x3a0) == '\0' && uVar41 < 2) {
    if (uVar41 == 0) {
      uStack_2c = 0;
      piVar42 = (int *)0x0;
    }
    else {
      piVar42 = *(int **)((int)*(undefined8 **)(param2 + 0x388) + 4);
      uStack_2c = **(undefined8 **)(param2 + 0x388);
      if (piVar42 == (int *)0x0) {
        piVar42 = (int *)0x0;
      }
      else {
        piVar42[1] = piVar42[1] + 1;
      }
    }
    uStack_50 = 1;
    auStack_70[8] = 1;
    auStack_70._0_8_ = param3;
    auStack_70._9_7_ = uStack_4f;
    dStack_58 = param3;
    unnamed_function_7477(&uStack_24,&uStack_2c,auStack_70,uVar26);
    ppppppiStack_14 = (int ******)uStack_38 + (int)uStack_38._4_4_ * 2;
    uStack_8 = SUB41(&uStack_38,0);
    uStack_7 = (undefined1)((uint)&uStack_38 >> 8);
    uStack_6 = (undefined1)((uint)&uStack_38 >> 0x10);
    cStack_5 = (char)((uint)&uStack_38 >> 0x18);
    pppppppiStack_10 = &ppppppiStack_14;
    piStack_c = (int *)&uStack_24;
    if (uStack_38._4_4_ == (int *)uStack_30) {
      unnamed_function_379(&pppppppiStack_10);
      ppppppiVar29 = ppppppiStack_14;
    }
    else {
      *(undefined8 *)ppppppiStack_14 = uStack_24;
      uStack_24 = 0;
      ppppppiVar29 = ppppppiStack_14 + 2;
    }
    uStack_38 = CONCAT44((int)ppppppiVar29 - (int)(int ******)uStack_38 >> 3,(int ******)uStack_38);
    piVar27 = uStack_24._4_4_;
    if ((uStack_24._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
      iVar14 = piVar27[2];
      if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    if ((piVar42 != (int *)0x0) && (iVar14 = piVar42[1], piVar42[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
      iVar14 = piVar42[2];
      if ((iVar14 == 0) || (piVar42[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
      }
    }
  }
  else if (uVar41 != 0) {
    iVar43 = uVar41 << 3;
    iVar14 = *(int *)(param2 + 0x388);
    uStack_40 = 1;
    dStack_48 = param3;
    do {
      auStack_80[8] = uStack_40;
      auStack_80._0_8_ = dStack_48;
      auStack_80._9_7_ = uStack_3f;
      unnamed_function_7477(&uStack_24,iVar14,auStack_80,uVar26);
      ppppppiVar29 = (int ******)uStack_38 + (int)uStack_38._4_4_ * 2;
      uStack_2c = CONCAT44(uStack_2c._4_4_,ppppppiVar29);
      uStack_8 = SUB41(&uStack_38,0);
      uStack_7 = (undefined1)((uint)&uStack_38 >> 8);
      uStack_6 = (undefined1)((uint)&uStack_38 >> 0x10);
      cStack_5 = (char)((uint)&uStack_38 >> 0x18);
      pppppppiStack_10 = (int *******)&uStack_2c;
      piStack_c = (int *)&uStack_24;
      if (uStack_38._4_4_ == (int *)uStack_30) {
        unnamed_function_379(&pppppppiStack_10);
        ppppppiVar29 = (int ******)uStack_2c;
      }
      else {
        *(undefined8 *)ppppppiVar29 = uStack_24;
        uStack_24 = 0;
        ppppppiVar29 = ppppppiVar29 + 2;
      }
      uStack_38 = CONCAT44((int)ppppppiVar29 - (int)(int ******)uStack_38 >> 3,(int ******)uStack_38
                          );
      piVar42 = uStack_24._4_4_;
      if ((uStack_24._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
        iVar28 = piVar42[2];
        if ((iVar28 == 0) || (piVar42[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
        }
      }
      iVar14 = iVar14 + 8;
      iVar43 = iVar43 + -8;
    } while (iVar43 != 0);
  }
  cVar1 = *(char *)(param2 + 0x10);
  ppppppiVar29 = (int ******)uStack_38;
  if (cVar1 == '\x04') {
    unnamed_function_683(&pppppppiStack_10,&iStack_1c,(int ******)uStack_38);
    param1_00 = pppppppiStack_10;
    piVar42 = piStack_c;
  }
  else {
    piVar42 = (int *)export::_Znwm(0x3b8);
    *piVar42 = 0x1758f8;
    piVar42[1] = 0;
    piVar42[2] = 0;
    param1_00 = (int *******)(piVar42 + 4);
    unnamed_function_689(param1_00,&iStack_1c,ppppppiVar29);
    piVar27 = (int *)piVar42[6];
    if (piVar27 == (int *)0x0) {
      piVar42[5] = (int)param1_00;
      piVar42[1] = piVar42[1] + 1;
      piVar42[2] = piVar42[2] + 1;
      piVar42[6] = (int)piVar42;
    }
    else {
      if (piVar27[1] != -1) goto code_r0x8078a857;
      piVar42[5] = (int)param1_00;
      piVar42[1] = piVar42[1] + 1;
      piVar42[2] = piVar42[2] + 1;
      piVar42[6] = (int)piVar42;
      iVar14 = piVar27[2];
      if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    iVar14 = piVar42[1];
    piVar42[1] = iVar14 + -1;
    if (iVar14 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
      iVar14 = piVar42[2];
      if ((iVar14 == 0) || (piVar42[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
      }
    }
  }
code_r0x8078a857:
  if (param1_00 + 0xe2 != (int *******)&uStack_38) {
    unnamed_function_594
              (param1_00 + 0xe2,(int ******)uStack_38,
               (int ******)uStack_38 + (int)uStack_38._4_4_ * 2,uStack_38._4_4_);
  }
  iVar43 = (int)*(char *)(param2 + 0x1f);
  iVar14 = *(int *)(param2 + 0x18);
  if (-1 < iVar43) {
    iVar14 = iVar43;
  }
  piVar27 = (int *)(iVar14 + 8);
  if ((int *)0x7fffffee < piVar27) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  iVar28 = *(int *)(param2 + 0x14);
  if (piVar27 < (int *)0xb) {
    cStack_5 = (char)piVar27;
    pppppppiVar17 = (int *******)&pppppppiStack_10;
  }
  else {
    pppppppiVar17 = (int *******)export::_Znwm(((uint)piVar27 & 0x7ffffff0) + 0x10);
    iVar44 = ((uint)piVar27 & 0x7ffffff0) + 0x80000010;
    uStack_8 = (undefined1)iVar44;
    uStack_7 = (undefined1)((uint)iVar44 >> 8);
    uStack_6 = (undefined1)((uint)iVar44 >> 0x10);
    cStack_5 = (char)((uint)iVar44 >> 0x18);
    pppppppiStack_10 = pppppppiVar17;
    piStack_c = piVar27;
  }
  if (iVar14 != 0) {
    if (-1 < iVar43) {
      iVar28 = param2 + 0x14;
    }
    memory_copy(0,0,iVar14,iVar28,pppppppiVar17);
  }
  *(undefined1 *)((undefined8 *)((int)pppppppiVar17 + iVar14) + 1) = 0;
  *(undefined8 *)((int)pppppppiVar17 + iVar14) = 0x656e696c74756f5f;
  if (*(char *)((int)param1_00 + 0x1f) < '\0') {
    unnamed_function_14769(param1_00[5]);
  }
  param1_00[7] = (int ******)CONCAT13(cStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)));
  *(ulonglong *)(param1_00 + 5) = CONCAT44(piStack_c,pppppppiStack_10);
  *(undefined1 *)((int)param1_00 + 499) = 0;
  *(double *)(param1_00 + 0x7e) = *(double *)(param2 + 0x1f8) + -1.0;
  cStack_5 = '\t';
  pppppppiStack_10 = (int *******)uRam001432c1;
  piStack_c = (int *)((ulonglong)uRam001432c1 >> 0x20);
  uStack_8 = uRam001432c9;
  uStack_7 = 0;
  unnamed_function_7374(param1_00 + 0x81,&pppppppiStack_10,1);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pppppppiStack_10);
  }
  uVar13 = unnamed_function_7530();
  param1_00[0x92] = (int ******)0x2226;
  *(undefined1 *)(param1_00 + 0x7c) = uVar13;
  ppppppiVar29 = param1_00[0x93];
  param1_00[0x93] = (int ******)0x1c2550;
  ppppppiVar45 = param1_00[0x90];
  param1_00[0x90] = (int ******)param1_00;
  if (ppppppiVar29[1] != (int *****)0x0) {
    (**(code **)(ZEXT48(ppppppiVar29[1]) * 4))(ppppppiVar45);
  }
  if (cRam001e5470 == '\0') {
    unnamed_function_14685(0x2227);
    cRam001e5470 = '\x01';
  }
  uStack_24 = CONCAT44(piVar42,param1_00);
  if (piVar42 != (int *)0x0) {
    piVar42[2] = piVar42[2] + 1;
  }
  puVar46 = (undefined4 *)(iRam001e5464 + iRam001e5468 * 8);
  uStack_2c = CONCAT44(uStack_2c._4_4_,puVar46);
  uStack_8 = 100;
  uStack_7 = 0x54;
  uStack_6 = 0x1e;
  cStack_5 = '\0';
  piStack_c = (int *)&uStack_24;
  pppppppiStack_10 = (int *******)&uStack_2c;
  if (iRam001e5468 == iRam001e546c) {
    unnamed_function_379(&pppppppiStack_10);
    ppppppiVar29 = (int ******)uStack_2c;
  }
  else {
    puVar46[1] = piVar42;
    *puVar46 = param1_00;
    uStack_24 = 0;
    ppppppiVar29 = (int ******)(puVar46 + 2);
  }
  iRam001e5468 = (int)ppppppiVar29 - iRam001e5464 >> 3;
  if ((uStack_24._4_4_ != (int *)0x0) &&
     ((iVar14 = uStack_24._4_4_[2], iVar14 == 0 || (uStack_24._4_4_[2] = iVar14 + -1, iVar14 == 0)))
     ) {
    (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 0x10) * 4))(uStack_24._4_4_);
  }
  if (piVar42 != (int *)0x0) {
    piVar42[1] = piVar42[1] + 1;
  }
  pppppppiStack_10 = param1_00;
  piStack_c = piVar42;
  unnamed_function_6805(param2,&pppppppiStack_10);
  piVar27 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar14 = piVar27[2];
    if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if ((cVar1 == '\x04') && (iVar14 = *(int *)(param2 + 0x3a4), iVar14 != 0)) {
    iStack_5c = *(int *)(param2 + 0x3a8);
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_88 = CONCAT44(iStack_5c,iVar14);
    iStack_60 = iVar14;
    unnamed_function_6823(param1_00,&uStack_88,param2 + 0x3b0);
  }
  *(int **)((int)param1 + 4) = piVar42;
  *(int ********)param1 = param1_00;
  ppppppiVar29 = (int ******)uStack_38;
  if ((int ******)uStack_38 != (int ******)0x0) {
    ppppppiVar45 = (int ******)uStack_38;
    if (uStack_38._4_4_ != (int *)0x0) {
      iVar14 = (int)uStack_38._4_4_ << 3;
      do {
        piVar42 = *(int **)((int)ppppppiVar29 + iVar14 + -4);
        if ((piVar42 != (int *)0x0) && (iVar43 = piVar42[1], piVar42[1] = iVar43 + -1, iVar43 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
          iVar43 = piVar42[2];
          if ((iVar43 == 0) || (piVar42[2] = iVar43 + -1, iVar43 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
          }
        }
        iVar14 = iVar14 + -8;
      } while (iVar14 != 0);
      ppppppiVar45 = (int ******)uStack_38;
    }
    uStack_38 = CONCAT44((int)ppppppiVar29 - (int)ppppppiVar45 >> 3,(int ******)uStack_38);
    unnamed_function_14769(ppppppiVar45);
  }
code_r0x8078acbc:
  piVar42 = piStack_18;
  if ((piStack_18 != (int *)0x0) &&
     (iVar14 = piStack_18[1], piStack_18[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar14 = piVar42[2];
    if ((iVar14 == 0) || (piVar42[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
    }
  }
  return;
}



/* F7485   WASM index 7485  Address 0x8078ad20 */

/* WARNING: Removing unreachable block (ram,0x8078af3e) */

void unnamed_function_7485
               (int *param1,int *param2,int param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  byte *pbStack_18;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  dVar9 = 0.0;
  dVar8 = 0.0;
  iVar5 = param3 + 0x204;
  iVar6 = *(int *)(*param2 + 0x228);
  if (iVar6 == 0) {
    dVar4 = unnamed_function_7377(param2);
  }
  else {
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_10[1][0] = 0;
    *pauStack_10 = auRam00152ed8;
    uStack_c = 0x10;
    uStack_b = 0;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x20;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    iVar2 = unnamed_function_7373(iVar5,&pauStack_10);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_7377(param2);
    }
    else {
      dVar4 = (double)*(int *)(iVar6 + 8);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(pauStack_10);
    }
  }
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xe] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT26(uRam00144c2f,uRam00144c29);
  *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00144c31,uRam00144c2f);
  uStack_c = 0xe;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  iVar6 = unnamed_function_172(iVar5,&pauStack_10);
  if (iVar6 != 0) {
    dVar9 = *(double *)(iVar6 + 0x18);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam00132b8e;
  *(undefined4 *)(*pauStack_10 + 8) = uRam00132b96;
  uStack_c = 0xc;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar3 = unnamed_function_7373(iVar5,&pauStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uVar3 == 0) {
    iVar5 = *param1;
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_10)[0xb] = 0;
    *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam00140e50,uRam00140e49);
    *(undefined4 *)(*pauStack_10 + 7) = uRam00140e50;
    uStack_c = 0xb;
    uStack_b = 0;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = -0x80;
    iVar5 = unnamed_function_172(iVar5 + 0x204,&pauStack_10);
    if (iVar5 == 0) {
      dVar8 = 0.0;
    }
    else {
      dVar8 = *(double *)(iVar5 + 0x18);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769(pauStack_10);
    }
  }
  iVar5 = *(int *)(*param1 + 0x38c);
  if (iVar5 != 0) {
    iVar5 = iVar5 << 3;
    piVar7 = *(int **)(*param1 + 0x388);
    if (0.0 <= dVar9 && dVar9 <= 0.0) {
      dVar9 = 1.0;
    }
    if (dVar4 == 0.0) {
      dVar4 = 1.0;
    }
    do {
      if (*piVar7 != 0) {
        cStack_5 = '\t';
        uStack_7 = 0;
        pauStack_10 = (undefined1 (*) [16])uRam00152f00;
        uStack_c = (undefined1)((ulonglong)uRam00152f00 >> 0x20);
        uStack_b = (undefined1)((ulonglong)uRam00152f00 >> 0x28);
        uStack_a = (undefined1)((ulonglong)uRam00152f00 >> 0x30);
        uStack_9 = (undefined1)((ulonglong)uRam00152f00 >> 0x38);
        uStack_8 = uRam00152f08;
        unnamed_function_7363(&pbStack_18,*piVar7,&pauStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769(pauStack_10);
        }
        piVar1 = piStack_14;
        if ((pbStack_18 != (byte *)0x0) &&
           (*(double *)(pbStack_18 + 8) = dVar4, (*pbStack_18 & 0xfe) == 2)) {
          *(int *)(pbStack_18 + 0x88) = (int)dVar4;
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        cStack_5 = '\a';
        uStack_9 = 0;
        pauStack_10 = pauRam00144ba0;
        uStack_c = (undefined1)uRam00144ba4;
        uStack_b = (undefined1)((uint3)uRam00144ba4 >> 8);
        uStack_a = (undefined1)((uint3)uRam00144ba4 >> 0x10);
        unnamed_function_7363(&pbStack_18,*piVar7,&pauStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769(pauStack_10);
        }
        piVar1 = piStack_14;
        if ((pbStack_18 != (byte *)0x0) &&
           (*(double *)(pbStack_18 + 8) = dVar9, (*pbStack_18 & 0xfe) == 2)) {
          *(int *)(pbStack_18 + 0x88) = (int)dVar9;
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar6 = *piVar7;
        pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
        (*pauStack_10)[0xb] = 0;
        *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam00140e50,uRam00140e49);
        *(undefined4 *)(*pauStack_10 + 7) = uRam00140e50;
        uStack_c = 0xb;
        uStack_b = 0;
        uStack_a = 0;
        uStack_9 = 0;
        uStack_8 = 0x10;
        uStack_7 = 0;
        uStack_6 = 0;
        cStack_5 = -0x80;
        unnamed_function_7363(&pbStack_18,iVar6,&pauStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769(pauStack_10);
        }
        piVar1 = piStack_14;
        if ((pbStack_18 != (byte *)0x0) &&
           (*(double *)(pbStack_18 + 8) = dVar8, (*pbStack_18 & 0xfe) == 2)) {
          *(int *)(pbStack_18 + 0x88) = (int)dVar8;
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        cStack_5 = '\x05';
        uStack_b = 0;
        pauStack_10 = pauRam00132b7d;
        uStack_c = uRam00132b81;
        unnamed_function_7363(&pbStack_18,*piVar7,&pauStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769(pauStack_10);
        }
        piVar1 = piStack_14;
        if ((pbStack_18 != (byte *)0x0) &&
           (*(double *)(pbStack_18 + 8) = (double)uVar3, (*pbStack_18 & 0xfe) == 2)) {
          *(uint *)(pbStack_18 + 0x88) = uVar3;
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      piVar7 = piVar7 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  return;
}



/* F7486   WASM index 7486  Address 0x8078b31c */

void unnamed_function_7486(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e5464;
  if (iRam001e5464 != 0) {
    if (iRam001e5468 != 0) {
      iVar2 = iRam001e5464 + -4;
      iVar3 = iRam001e5468 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) &&
           ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e5468 = iVar1 - iRam001e5464 >> 3;
    unnamed_function_14769(iRam001e5464);
  }
  return;
}



/* F7487   WASM index 7487  Address 0x8078b3b2 */

void unnamed_function_7487(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7487(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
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



/* F7488   WASM index 7488  Address 0x8078b431 */

void unnamed_function_7488(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 uStack_c;
  
  iVar2 = unnamed_function_7530();
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  if (cRam001e5470 == '\0') {
    unnamed_function_14685(0x2227);
    cRam001e5470 = '\x01';
  }
  if ((int)uRam001e5468 != 0) {
    iVar7 = (int)uRam001e5468 << 3;
    piVar1 = piRam001e5464;
    do {
      iVar4 = piVar1[1];
      if ((iVar4 != 0) &&
         (piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar6 != (int *)0x0
         )) {
        iVar4 = *piVar1;
        if (iVar4 != 0) {
          if (iVar2 == 0) {
            *(undefined1 *)(iVar4 + 0x1f0) = 0;
          }
          else {
            ppiStack_10 = (int **)export::_Znwm(0x10);
            *(undefined1 *)(ppiStack_10 + 3) = 0;
            *(undefined8 *)ppiStack_10 = uRam00138435;
            ppiStack_10[2] = piRam0013843d;
            uStack_c = -0x7fffffeffffffff4;
            uVar3 = unnamed_function_7373(iVar4 + 0x204,&ppiStack_10);
            *(byte *)(iVar4 + 0x1f0) = (byte)uVar3 ^ 1;
            if (uStack_c < 0) {
              unnamed_function_14769(ppiStack_10);
            }
          }
          piStack_14 = (int *)(iStack_20 + iStack_1c * 8);
          uStack_c = CONCAT44(&iStack_20,piVar1);
          ppiStack_10 = &piStack_14;
          if (iStack_1c == iStack_18) {
            unnamed_function_3631(&ppiStack_10);
            piVar5 = piStack_14;
          }
          else {
            *piStack_14 = *piVar1;
            iVar4 = piVar1[1];
            piStack_14[1] = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
            }
            piVar5 = piStack_14 + 2;
          }
          iStack_1c = (int)piVar5 - iStack_20 >> 3;
        }
        iVar4 = piVar6[1];
        piVar6[1] = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      piVar1 = piVar1 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
    if (cRam001e5470 == '\0') {
      unnamed_function_14685(0x2227);
      cRam001e5470 = '\x01';
    }
  }
  piVar1 = piRam001e5464;
  if (piRam001e5464 != (int *)0x0) {
    if ((int)uRam001e5468 != 0) {
      iVar2 = (int)uRam001e5468 << 3;
      do {
        piVar6 = *(int **)((int)piVar1 + iVar2 + -4);
        if ((piVar6 != (int *)0x0) &&
           ((iVar7 = piVar6[2], iVar7 == 0 || (piVar6[2] = iVar7 + -1, iVar7 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
    uRam001e5468 = CONCAT44(uRam001e5468._4_4_,(int)piVar1 - (int)piRam001e5464 >> 3);
    unnamed_function_14769(piRam001e5464);
  }
  piRam001e5464 = (int *)iStack_20;
  uRam001e5468 = CONCAT44(iStack_18,iStack_1c);
  return;
}



/* F7489   WASM index 7489  Address 0x8078b6e7 */

void unnamed_function_7489(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e5478;
  if ((piRam001e5478 != (int *)0x0) &&
     (iVar2 = piRam001e5478[1], piRam001e5478[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7490   WASM index 7490  Address 0x8078b744 */

void unnamed_function_7490(undefined4 param1)

{
  if (iRam001e5484 < 0) {
    unnamed_function_14769(uRam001e547c);
  }
  return;
}



/* F7491   WASM index 7491  Address 0x8078b769 */

void unnamed_function_7491(undefined4 param1)

{
  if (iRam001e5494 < 0) {
    unnamed_function_14769(uRam001e548c);
  }
  return;
}



/* F7492   WASM index 7492  Address 0x8078b78f */

void unnamed_function_7492(int *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 **param1_00;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  double dVar15;
  undefined8 auStack_e30 [33];
  undefined4 auStack_d24 [2];
  char acStack_d19 [2121];
  undefined8 auStack_4d0 [11];
  undefined4 auStack_478 [2];
  char acStack_46d [1045];
  undefined8 uStack_58;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  undefined8 **ppuStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  int iStack_30;
  int *piStack_2c;
  undefined8 *puStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 ***pppuStack_c;
  int aiStack_8 [2];
  
  uVar1 = unnamed_function_6788(0x13db9a);
  unnamed_function_6787(&uStack_1c,uVar1);
  uVar1 = unnamed_function_6788(0x134494);
  unnamed_function_6787(&puStack_28,uVar1);
  unnamed_function_7362(&uStack_1c,&puStack_28);
  ppuStack_40 = &puStack_28;
  unnamed_function_947(&ppuStack_40,(undefined4)uStack_24);
  uVar1 = unnamed_function_7531();
  unnamed_function_7362(&uStack_1c,uVar1);
  puStack_28 = &uStack_24;
  uStack_24 = 0;
  iStack_30 = *param2;
  if (iStack_30 == 0) {
    if (iRam001e5474 == 0) {
      unnamed_function_7364(&uStack_58,0xff,0xff,0xff,0xff);
      piVar4 = piRam001e5478;
      iRam001e5474 = (int)uStack_58;
      piRam001e5478 = uStack_58._4_4_;
      uStack_58 = 0;
      if (piVar4 != (int *)0x0) {
        iVar7 = piVar4[1];
        piVar4[1] = iVar7 + -1;
        if (iVar7 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
    piVar4 = piRam001e5478;
    iStack_30 = iRam001e5474;
    piStack_2c = piRam001e5478;
    if (piRam001e5478 != (int *)0x0) {
      piRam001e5478[1] = piRam001e5478[1] + 1;
    }
  }
  else {
    piStack_2c = (int *)param2[1];
    if (piStack_2c == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piStack_2c[1] = piStack_2c[1] + 1;
      piVar4 = piStack_2c;
    }
  }
  iVar7 = iStack_30;
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  puVar2[0x28] = piVar4;
  puVar2[0x27] = iVar7;
  *(undefined1 *)(puVar2 + 4) = 10;
  cStack_35 = '\x05';
  ppuStack_40 = ppuRam00138f68;
  uStack_3c = uRam00138f6c;
  uStack_3b = 0;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 8;
  memory_copy(0,0,0x48,0x1c2568,puVar2 + 6);
  ppuStack_40 = (undefined8 **)export::_Znwm(0x10);
  *(undefined1 *)((int)ppuStack_40 + 0xb) = 0;
  *(ulonglong *)ppuStack_40 = CONCAT17((undefined1)uRam0012f1b7,uRam0012f1b0);
  *(undefined4 *)((int)ppuStack_40 + 7) = uRam0012f1b7;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  uVar13 = 0x3ff0000000000000;
  uVar12 = 0x3ff0000000000000;
  uVar11 = 0x3ff0000000000000;
  if ((char)param2[8] == '\x01') {
    uVar11 = *(undefined8 *)(param2 + 6);
    uVar12 = *(undefined8 *)(param2 + 4);
    uVar13 = *(undefined8 *)(param2 + 2);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined8 *)(puVar2 + 10) = uVar11;
  *(undefined8 *)(puVar2 + 8) = uVar12;
  *(undefined8 *)(puVar2 + 6) = uVar13;
  *(undefined1 *)(puVar2 + 4) = 7;
  cStack_35 = '\a';
  ppuStack_40 = ppuRam00142134;
  uStack_3c = (undefined1)uRam00142138;
  uStack_3b = (undefined1)((uint3)uRam00142138 >> 8);
  uStack_3a = (undefined1)((uint3)uRam00142138 >> 0x10);
  uStack_39 = 0;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  uVar13 = 0;
  uVar12 = 0;
  uVar11 = 0;
  if ((char)param2[0x10] == '\x01') {
    uVar11 = *(undefined8 *)(param2 + 0xe);
    uVar12 = *(undefined8 *)(param2 + 0xc);
    uVar13 = *(undefined8 *)(param2 + 10);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined8 *)(puVar2 + 10) = uVar11;
  *(undefined8 *)(puVar2 + 8) = uVar12;
  *(undefined8 *)(puVar2 + 6) = uVar13;
  *(undefined1 *)(puVar2 + 4) = 7;
  uStack_38 = 0;
  ppuStack_40 = (undefined8 **)0x73696d65;
  uStack_3c = 0x73;
  uStack_3b = 0x69;
  uStack_3a = 0x76;
  uStack_39 = 0x65;
  cStack_35 = '\b';
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined8 *)(puVar2 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar2 + 4) = 1;
  cStack_35 = '\t';
  ppuStack_40 = (undefined8 **)uRam0012e559;
  uStack_3c = (undefined1)((ulonglong)uRam0012e559 >> 0x20);
  uStack_3b = (undefined1)((ulonglong)uRam0012e559 >> 0x28);
  uStack_3a = (undefined1)((ulonglong)uRam0012e559 >> 0x30);
  uStack_39 = (undefined1)((ulonglong)uRam0012e559 >> 0x38);
  uStack_38 = uRam0012e561;
  uStack_37 = 0;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 1;
  ppuStack_40 = (undefined8 **)export::_Znwm(0x10);
  *(undefined1 *)((int)ppuStack_40 + 0xb) = 0;
  *(ulonglong *)ppuStack_40 = CONCAT17((undefined1)uRam00130ea8,uRam00130ea1);
  *(undefined4 *)((int)ppuStack_40 + 7) = uRam00130ea8;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,&puStack_28,&pppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar2 + 4;
  piVar4 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar2;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  unnamed_function_7362(&uStack_1c,&puStack_28);
  ppuStack_40 = &puStack_28;
  unnamed_function_947(&ppuStack_40,(undefined4)uStack_24);
  puStack_28 = &uStack_24;
  uStack_24 = 0;
  if (((char)param2[0x12] == '\x01') && ((bRam001de138 & 1) != 0)) {
    cStack_35 = '\a';
    uStack_39 = 0;
    ppuStack_40 = ppuRam00153d58;
    uStack_3c = (undefined1)uRam00153d5c;
    uStack_3b = (undefined1)((uint3)uRam00153d5c >> 8);
    uStack_3a = (undefined1)((uint3)uRam00153d5c >> 0x10);
    pppuStack_c = &ppuStack_40;
    unnamed_function_688(aiStack_8,&puStack_28,&pppuStack_c);
    if (*(char *)(aiStack_8[0] + 0x27) < '\0') {
      *(undefined4 *)(aiStack_8[0] + 0x20) = 0;
      puVar5 = *(undefined1 **)(aiStack_8[0] + 0x1c);
    }
    else {
      *(undefined1 *)(aiStack_8[0] + 0x27) = 0;
      puVar5 = (undefined1 *)(aiStack_8[0] + 0x1c);
    }
    *puVar5 = 0;
    if (cStack_35 < '\0') {
      unnamed_function_14769(ppuStack_40);
    }
  }
  if (*(char *)((int)param2 + 0x49) == '\x01') {
    uStack_38 = 0;
    ppuStack_40 = (undefined8 **)0x505f4646;
    uStack_3c = 0x55;
    uStack_3b = 0x4c;
    uStack_3a = 0x53;
    uStack_39 = 0x45;
    cStack_35 = '\b';
    pppuStack_c = &ppuStack_40;
    unnamed_function_688(aiStack_8,&puStack_28,&pppuStack_c);
    if (*(char *)(aiStack_8[0] + 0x27) < '\0') {
      *(undefined4 *)(aiStack_8[0] + 0x20) = 0;
      puVar5 = *(undefined1 **)(aiStack_8[0] + 0x1c);
    }
    else {
      *(undefined1 *)(aiStack_8[0] + 0x27) = 0;
      puVar5 = (undefined1 *)(aiStack_8[0] + 0x1c);
    }
    *puVar5 = 0;
    if (cStack_35 < '\0') {
      unnamed_function_14769(ppuStack_40);
    }
  }
  if ((char)param2[0x12] == '\x01') {
    uStack_38 = 0;
    ppuStack_40 = (undefined8 **)0x435f4646;
    uStack_3c = 0x4f;
    uStack_3b = 0x56;
    uStack_3a = 0x45;
    uStack_39 = 0x52;
    cStack_35 = '\b';
    pppuStack_c = &ppuStack_40;
    unnamed_function_688(aiStack_8,&puStack_28,&pppuStack_c);
    if (*(char *)(aiStack_8[0] + 0x27) < '\0') {
      *(undefined4 *)(aiStack_8[0] + 0x20) = 0;
      puVar5 = *(undefined1 **)(aiStack_8[0] + 0x1c);
    }
    else {
      *(undefined1 *)(aiStack_8[0] + 0x27) = 0;
      puVar5 = (undefined1 *)(aiStack_8[0] + 0x1c);
    }
    *puVar5 = 0;
    if (cStack_35 < '\0') {
      unnamed_function_14769(ppuStack_40);
    }
  }
  else if (*(char *)((int)param2 + 0x4b) == '\x01') {
    cStack_35 = '\a';
    uStack_39 = 0;
    ppuStack_40 = ppuRam001531f2;
    uStack_3c = (undefined1)uRam001531f6;
    uStack_3b = (undefined1)((uint3)uRam001531f6 >> 8);
    uStack_3a = (undefined1)((uint3)uRam001531f6 >> 0x10);
    pppuStack_c = &ppuStack_40;
    unnamed_function_688(aiStack_8,&puStack_28,&pppuStack_c);
    if (*(char *)(aiStack_8[0] + 0x27) < '\0') {
      *(undefined4 *)(aiStack_8[0] + 0x20) = 0;
      puVar5 = *(undefined1 **)(aiStack_8[0] + 0x1c);
    }
    else {
      *(undefined1 *)(aiStack_8[0] + 0x27) = 0;
      puVar5 = (undefined1 *)(aiStack_8[0] + 0x1c);
    }
    *puVar5 = 0;
    if (cStack_35 < '\0') {
      unnamed_function_14769(ppuStack_40);
    }
  }
  uStack_48 = 0;
  puStack_4c = &uStack_48;
  if (iStack_14 != 0) {
    puVar3 = (undefined8 *)unnamed_function_943(&puStack_4c,uStack_1c._4_4_,&puStack_4c);
    *(undefined8 **)(puVar3 + 1) = &uStack_48;
    puVar6 = puVar3;
    do {
      puStack_4c = puVar6;
      puVar6 = *(undefined8 **)puStack_4c;
    } while (puVar6 != (undefined8 *)0x0);
    uStack_48 = CONCAT44(iStack_14,puVar3);
  }
  if (cRam001e5488 == '\0') {
    iVar7 = unnamed_function_547(acStack_46d + 1,0x155907);
    unnamed_function_547(iVar7 + 0xc,0x15568e);
    unnamed_function_547(iVar7 + 0x18,0x156f4e);
    unnamed_function_547(iVar7 + 0x24,0x1564cb);
    unnamed_function_547(iVar7 + 0x30,0x159989);
    unnamed_function_547(iVar7 + 0x3c,0x156b62);
    unnamed_function_547(iVar7 + 0x48,0x15b659);
    unnamed_function_547(iVar7 + 0x54,0x153d51);
    unnamed_function_547(iVar7 + 0x60,0x15b535);
    unnamed_function_547(iVar7 + 0x6c,0x15a447);
    unnamed_function_547(iVar7 + 0x78,0x15ab1f);
    unnamed_function_547(iVar7 + 0x84,0x158a9d);
    unnamed_function_547(iVar7 + 0x90,0x15a8de);
    unnamed_function_547(iVar7 + 0x9c,0x15865c);
    unnamed_function_547(iVar7 + 0xa8,0x15a7a3);
    unnamed_function_547(iVar7 + 0xb4,0x1409e6);
    unnamed_function_547(iVar7 + 0xc0,0x1511e6);
    unnamed_function_547(iVar7 + 0xcc,0x158c98);
    unnamed_function_547(iVar7 + 0xd8,0x158cce);
    unnamed_function_547(iVar7 + 0xe4,0x1409e6);
    unnamed_function_547(iVar7 + 0xf0,0x1531eb);
    unnamed_function_547(iVar7 + 0xfc,0x15a2a4);
    unnamed_function_547(iVar7 + 0x108,0x15a2d1);
    unnamed_function_547(iVar7 + 0x114,0x1409e6);
    unnamed_function_547(iVar7 + 0x120,0x1536fb);
    unnamed_function_547(iVar7 + 300,0x15ba2a);
    unnamed_function_547(iVar7 + 0x138,0x15ab00);
    unnamed_function_547(iVar7 + 0x144,0x158a82);
    unnamed_function_547(iVar7 + 0x150,0x15a8a3);
    unnamed_function_547(iVar7 + 0x15c,0x159d0c);
    unnamed_function_547(iVar7 + 0x168,0x159700);
    unnamed_function_547(iVar7 + 0x174,0x158d85);
    unnamed_function_547(iVar7 + 0x180,0x159750);
    unnamed_function_547(iVar7 + 0x18c,0x15a81b);
    unnamed_function_547(iVar7 + 0x198,0x1409e6);
    unnamed_function_547(iVar7 + 0x1a4,0x16cbe6);
    unnamed_function_547(iVar7 + 0x1b0,0x15ad58);
    unnamed_function_547(iVar7 + 0x1bc,0x1409e6);
    unnamed_function_547(iVar7 + 0x1c8,0x1536fb);
    unnamed_function_547(iVar7 + 0x1d4,0x12d932);
    unnamed_function_547(iVar7 + 0x1e0,0x15fd5f);
    unnamed_function_547(iVar7 + 0x1ec,0x12d514);
    unnamed_function_547(iVar7 + 0x1f8,0x1409e6);
    unnamed_function_547(iVar7 + 0x204,0x12d580);
    unnamed_function_547(iVar7 + 0x210,0x155ec6);
    unnamed_function_547(iVar7 + 0x21c,0x1511e5);
    unnamed_function_547(iVar7 + 0x228,0x158cb4);
    unnamed_function_547(iVar7 + 0x234,0x1409e5);
    unnamed_function_547(iVar7 + 0x240,0x1531ea);
    unnamed_function_547(iVar7 + 0x24c,0x15a2bd);
    unnamed_function_547(iVar7 + 600,0x1409e5);
    unnamed_function_547(iVar7 + 0x264,0x1557d7);
    unnamed_function_547(iVar7 + 0x270,0x155798);
    unnamed_function_547(iVar7 + 0x27c,0x159a11);
    unnamed_function_547(iVar7 + 0x288,0x15577f);
    unnamed_function_547(iVar7 + 0x294,0x153d50);
    unnamed_function_547(iVar7 + 0x2a0,0x12e165);
    unnamed_function_547(iVar7 + 0x2ac,0x15ab3d);
    unnamed_function_547(iVar7 + 0x2b8,0x161766);
    unnamed_function_547(iVar7 + 0x2c4,0x158ab7);
    unnamed_function_547(iVar7 + 0x2d0,0x15867a);
    unnamed_function_547(iVar7 + 0x2dc,0x165eba);
    unnamed_function_547(iVar7 + 0x2e8,0x161559);
    unnamed_function_547(iVar7 + 0x2f4,0x156acd);
    unnamed_function_547(iVar7 + 0x300,0x15c2ad);
    unnamed_function_547(iVar7 + 0x30c,0x15c426);
    unnamed_function_547(iVar7 + 0x318,0x12d513);
    unnamed_function_547(iVar7 + 0x324,0x1409e5);
    unnamed_function_547(iVar7 + 0x330,0x1536fa);
    unnamed_function_547(iVar7 + 0x33c,0x12e165);
    unnamed_function_547(iVar7 + 0x348,0x1606dc);
    unnamed_function_547(iVar7 + 0x354,0x16ca29);
    unnamed_function_547(iVar7 + 0x360,0x15fdb5);
    unnamed_function_547(iVar7 + 0x36c,0x165ef7);
    unnamed_function_547(iVar7 + 0x378,0x161727);
    unnamed_function_547(iVar7 + 900,0x164658);
    unnamed_function_547(iVar7 + 0x390,0x12d513);
    unnamed_function_547(iVar7 + 0x39c,0x1409e5);
    unnamed_function_547(iVar7 + 0x3a8,0x15317d);
    unnamed_function_547(iVar7 + 0x3b4,0x155bc4);
    unnamed_function_547(iVar7 + 0x3c0,0x1424b2);
    unnamed_function_547(iVar7 + 0x3cc,0x155b87);
    unnamed_function_547(iVar7 + 0x3d8,0x1409e5);
    unnamed_function_547(iVar7 + 0x3e4,0x155652);
    unnamed_function_547(iVar7 + 0x3f0,0x155a2e);
    unnamed_function_547(iVar7 + 0x3fc,0x1557f6);
    unnamed_function_547(iVar7 + 0x408,0x12d514);
    uStack_58 = CONCAT44(0x57,iVar7);
    auStack_4d0[0] = uStack_58;
    unnamed_function_7367(0x1e547c,auStack_4d0);
    iVar7 = 0x414;
    do {
      if (acStack_46d[iVar7] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_478 + iVar7));
      }
      iVar7 = iVar7 + -0xc;
    } while (iVar7 != 0);
    unnamed_function_14685(0x222b);
    cRam001e5488 = '\x01';
  }
  if (cRam001e5498 == '\0') {
    iVar7 = unnamed_function_547(acStack_d19 + 1,0x155907);
    unnamed_function_547(iVar7 + 0xc,0x155919);
    unnamed_function_547(iVar7 + 0x18,0x15588c);
    unnamed_function_547(iVar7 + 0x24,0x158c7f);
    unnamed_function_547(iVar7 + 0x30,0x15a912);
    unnamed_function_547(iVar7 + 0x3c,0x15a6a5);
    unnamed_function_547(iVar7 + 0x48,0x156137);
    unnamed_function_547(iVar7 + 0x54,0x1570e1);
    unnamed_function_547(iVar7 + 0x60,0x1580ff);
    unnamed_function_547(iVar7 + 0x6c,0x157957);
    unnamed_function_547(iVar7 + 0x78,0x15739e);
    unnamed_function_547(iVar7 + 0x84,0x15b73c);
    unnamed_function_547(iVar7 + 0x90,0x156ab3);
    unnamed_function_547(iVar7 + 0x9c,0x15a203);
    unnamed_function_547(iVar7 + 0xa8,0x15770b);
    unnamed_function_547(iVar7 + 0xb4,0x15c1cf);
    unnamed_function_547(iVar7 + 0xc0,0x15ba46);
    unnamed_function_547(iVar7 + 0xcc,0x15835f);
    unnamed_function_547(iVar7 + 0xd8,0x155ff9);
    unnamed_function_547(iVar7 + 0xe4,0x1582b7);
    unnamed_function_547(iVar7 + 0xf0,0x158604);
    unnamed_function_547(iVar7 + 0xfc,0x15b6b5);
    unnamed_function_547(iVar7 + 0x108,0x1576a2);
    unnamed_function_547(iVar7 + 0x114,0x155f4c);
    unnamed_function_547(iVar7 + 0x120,0x1572f9);
    unnamed_function_547(iVar7 + 300,0x15919c);
    unnamed_function_547(iVar7 + 0x138,0x1590bd);
    unnamed_function_547(iVar7 + 0x144,0x157f4e);
    unnamed_function_547(iVar7 + 0x150,0x1591b9);
    unnamed_function_547(iVar7 + 0x15c,0x158010);
    unnamed_function_547(iVar7 + 0x168,0x1586e1);
    unnamed_function_547(iVar7 + 0x174,0x1571b3);
    unnamed_function_547(iVar7 + 0x180,0x157ff4);
    unnamed_function_547(iVar7 + 0x18c,0x15b240);
    unnamed_function_547(iVar7 + 0x198,0x157c11);
    unnamed_function_547(iVar7 + 0x1a4,0x157135);
    unnamed_function_547(iVar7 + 0x1b0,0x15b25b);
    unnamed_function_547(iVar7 + 0x1bc,0x157c2c);
    unnamed_function_547(iVar7 + 0x1c8,0x15a26e);
    unnamed_function_547(iVar7 + 0x1d4,0x1574a0);
    unnamed_function_547(iVar7 + 0x1e0,0x157794);
    unnamed_function_547(iVar7 + 0x1ec,0x158343);
    unnamed_function_547(iVar7 + 0x1f8,0x155fd8);
    unnamed_function_547(iVar7 + 0x204,0x15beb3);
    unnamed_function_547(iVar7 + 0x210,0x15bed2);
    unnamed_function_547(iVar7 + 0x21c,0x15a42c);
    unnamed_function_547(iVar7 + 0x228,0x1575a2);
    unnamed_function_547(iVar7 + 0x234,0x15936c);
    unnamed_function_547(iVar7 + 0x240,0x157bf6);
    unnamed_function_547(iVar7 + 0x24c,0x15762f);
    unnamed_function_547(iVar7 + 600,0x15a253);
    unnamed_function_547(iVar7 + 0x264,0x157afe);
    unnamed_function_547(iVar7 + 0x270,0x15798b);
    unnamed_function_547(iVar7 + 0x27c,0x15b196);
    unnamed_function_547(iVar7 + 0x288,0x15a9dd);
    unnamed_function_547(iVar7 + 0x294,0x1575bd);
    unnamed_function_547(iVar7 + 0x2a0,0x1595dd);
    unnamed_function_547(iVar7 + 0x2ac,0x15a375);
    unnamed_function_547(iVar7 + 0x2b8,0x16cbb8);
    unnamed_function_547(iVar7 + 0x2c4,0x1568eb);
    unnamed_function_547(iVar7 + 0x2d0,0x156a2e);
    unnamed_function_547(iVar7 + 0x2dc,0x15a179);
    unnamed_function_547(iVar7 + 0x2e8,0x15aa58);
    unnamed_function_547(iVar7 + 0x2f4,0x1580c7);
    unnamed_function_547(iVar7 + 0x300,0x156893);
    unnamed_function_547(iVar7 + 0x30c,0x156a65);
    unnamed_function_547(iVar7 + 0x318,0x15a1b2);
    unnamed_function_547(iVar7 + 0x324,0x156901);
    unnamed_function_547(iVar7 + 0x330,0x1409e6);
    unnamed_function_547(iVar7 + 0x33c,0x1511e6);
    unnamed_function_547(iVar7 + 0x348,0x158ccf);
    unnamed_function_547(iVar7 + 0x354,0x1409e6);
    unnamed_function_547(iVar7 + 0x360,0x1531eb);
    unnamed_function_547(iVar7 + 0x36c,0x15a2d2);
    unnamed_function_547(iVar7 + 0x378,0x1409e6);
    unnamed_function_547(iVar7 + 900,0x156f4e);
    unnamed_function_547(iVar7 + 0x390,0x159989);
    unnamed_function_547(iVar7 + 0x39c,0x156b62);
    unnamed_function_547(iVar7 + 0x3a8,0x15b659);
    unnamed_function_547(iVar7 + 0x3b4,0x11f7bf);
    unnamed_function_547(iVar7 + 0x3c0,0x12d785);
    unnamed_function_547(iVar7 + 0x3cc,0x16586f);
    unnamed_function_547(iVar7 + 0x3d8,0x12d514);
    unnamed_function_547(iVar7 + 0x3e4,0x12d7af);
    unnamed_function_547(iVar7 + 0x3f0,0x156f75);
    unnamed_function_547(iVar7 + 0x3fc,0x157bc5);
    unnamed_function_547(iVar7 + 0x408,0x161fa3);
    unnamed_function_547(iVar7 + 0x414,0x160c48);
    unnamed_function_547(iVar7 + 0x420,0x157b7f);
    unnamed_function_547(iVar7 + 0x42c,0x12d514);
    unnamed_function_547(iVar7 + 0x438,0x12d580);
    unnamed_function_547(iVar7 + 0x444,0x15f380);
    unnamed_function_547(iVar7 + 0x450,0x12df8a);
    unnamed_function_547(iVar7 + 0x45c,0x15bba3);
    unnamed_function_547(iVar7 + 0x468,0x16581f);
    unnamed_function_547(iVar7 + 0x474,0x12d513);
    unnamed_function_547(iVar7 + 0x480,0x156166);
    unnamed_function_547(iVar7 + 0x48c,0x15b36e);
    unnamed_function_547(iVar7 + 0x498,0x15a928);
    unnamed_function_547(iVar7 + 0x4a4,0x160130);
    unnamed_function_547(iVar7 + 0x4b0,0x1542ff);
    unnamed_function_547(iVar7 + 0x4bc,0x15bfb6);
    unnamed_function_547(iVar7 + 0x4c8,0x1409e5);
    unnamed_function_547(iVar7 + 0x4d4,0x1511e5);
    unnamed_function_547(iVar7 + 0x4e0,0x12ddb4);
    unnamed_function_547(iVar7 + 0x4ec,0x15c388);
    unnamed_function_547(iVar7 + 0x4f8,0x16cf28);
    unnamed_function_547(iVar7 + 0x504,0x161598);
    unnamed_function_547(iVar7 + 0x510,0x15bc14);
    unnamed_function_547(iVar7 + 0x51c,0x161681);
    unnamed_function_547(iVar7 + 0x528,0x16adcd);
    unnamed_function_547(iVar7 + 0x534,0x15ca78);
    unnamed_function_547(iVar7 + 0x540,0x15f87e);
    unnamed_function_547(iVar7 + 0x54c,0x15f7d3);
    unnamed_function_547(iVar7 + 0x558,0x16413f);
    unnamed_function_547(iVar7 + 0x564,0x15e9af);
    unnamed_function_547(iVar7 + 0x570,0x12d513);
    unnamed_function_547(iVar7 + 0x57c,0x1409e5);
    unnamed_function_547(iVar7 + 0x588,0x1531ea);
    unnamed_function_547(iVar7 + 0x594,0x12dbc8);
    unnamed_function_547(iVar7 + 0x5a0,0x15e213);
    unnamed_function_547(iVar7 + 0x5ac,0x15cc94);
    unnamed_function_547(iVar7 + 0x5b8,0x16cc6e);
    unnamed_function_547(iVar7 + 0x5c4,0x1617a1);
    unnamed_function_547(iVar7 + 0x5d0,0x16c9df);
    unnamed_function_547(iVar7 + 0x5dc,0x15691b);
    unnamed_function_547(iVar7 + 0x5e8,0x164588);
    unnamed_function_547(iVar7 + 0x5f4,0x15e9af);
    unnamed_function_547(iVar7 + 0x600,0x12d513);
    unnamed_function_547(iVar7 + 0x60c,0x12dfdd);
    unnamed_function_547(iVar7 + 0x618,0x15e1db);
    unnamed_function_547(iVar7 + 0x624,0x15c1e8);
    unnamed_function_547(iVar7 + 0x630,0x16cd20);
    unnamed_function_547(iVar7 + 0x63c,0x161530);
    unnamed_function_547(iVar7 + 0x648,0x15bc14);
    unnamed_function_547(iVar7 + 0x654,0x161681);
    unnamed_function_547(iVar7 + 0x660,0x16cd68);
    unnamed_function_547(iVar7 + 0x66c,0x1568ad);
    unnamed_function_547(iVar7 + 0x678,0x16b396);
    unnamed_function_547(iVar7 + 0x684,0x163dea);
    unnamed_function_547(iVar7 + 0x690,0x164177);
    unnamed_function_547(iVar7 + 0x69c,0x161876);
    unnamed_function_547(iVar7 + 0x6a8,0x12d513);
    unnamed_function_547(iVar7 + 0x6b4,0x1409e5);
    unnamed_function_547(iVar7 + 0x6c0,0x15e6ab);
    unnamed_function_547(iVar7 + 0x6cc,0x156b48);
    unnamed_function_547(iVar7 + 0x6d8,0x164fc4);
    unnamed_function_547(iVar7 + 0x6e4,0x163b06);
    unnamed_function_547(iVar7 + 0x6f0,0x163b22);
    unnamed_function_547(iVar7 + 0x6fc,0x15cf8f);
    unnamed_function_547(iVar7 + 0x708,0x16714d);
    unnamed_function_547(iVar7 + 0x714,0x12e134);
    unnamed_function_547(iVar7 + 0x720,0x15806f);
    unnamed_function_547(iVar7 + 0x72c,0x15ba81);
    unnamed_function_547(iVar7 + 0x738,0x160ce0);
    unnamed_function_547(iVar7 + 0x744,0x11f639);
    unnamed_function_547(iVar7 + 0x750,0x12d512);
    unnamed_function_547(iVar7 + 0x75c,0x1409e5);
    unnamed_function_547(iVar7 + 0x768,0x159558);
    unnamed_function_547(iVar7 + 0x774,0x15f4d1);
    unnamed_function_547(iVar7 + 0x780,0x167165);
    unnamed_function_547(iVar7 + 0x78c,0x16d13c);
    unnamed_function_547(iVar7 + 0x798,0x161276);
    unnamed_function_547(iVar7 + 0x7a4,0x1409e5);
    unnamed_function_547(iVar7 + 0x7b0,0x160d16);
    unnamed_function_547(iVar7 + 0x7bc,0x12dc2d);
    unnamed_function_547(iVar7 + 0x7c8,0x15baea);
    unnamed_function_547(iVar7 + 0x7d4,0x16714c);
    unnamed_function_547(iVar7 + 0x7e0,0x16d10d);
    unnamed_function_547(iVar7 + 0x7ec,0x164467);
    unnamed_function_547(iVar7 + 0x7f8,0x1409e4);
    unnamed_function_547(iVar7 + 0x804,0x167131);
    unnamed_function_547(iVar7 + 0x810,0x12e101);
    unnamed_function_547(iVar7 + 0x81c,0x156b14);
    unnamed_function_547(iVar7 + 0x828,0x162c00);
    unnamed_function_547(iVar7 + 0x834,0x16b509);
    unnamed_function_547(iVar7 + 0x840,0x15de7e);
    unnamed_function_547(iVar7 + 0x84c,0x12d511);
    unnamed_function_547(iVar7 + 0x858,0x1409e4);
    unnamed_function_547(iVar7 + 0x864,0x160e89);
    unnamed_function_547(iVar7 + 0x870,0x1558c1);
    unnamed_function_547(iVar7 + 0x87c,0x158e52);
    unnamed_function_547(iVar7 + 0x888,0x12d513);
    unnamed_function_547(iVar7 + 0x894,0x163861);
    unnamed_function_547(iVar7 + 0x8a0,0x1638a1);
    unnamed_function_547(iVar7 + 0x8ac,0x162af0);
    unnamed_function_547(iVar7 + 0x8b8,0x160690);
    unnamed_function_547(iVar7 + 0x8c4,0x15c5dd);
    unnamed_function_547(iVar7 + 0x8d0,0x161462);
    unnamed_function_547(iVar7 + 0x8dc,0x15fed7);
    unnamed_function_547(iVar7 + 0x8e8,0x15ff71);
    unnamed_function_547(iVar7 + 0x8f4,0x157240);
    unnamed_function_547(iVar7 + 0x900,0x161cbd);
    unnamed_function_547(iVar7 + 0x90c,0x1573e0);
    unnamed_function_547(iVar7 + 0x918,0x15ee3d);
    unnamed_function_547(iVar7 + 0x924,0x160ae2);
    unnamed_function_547(iVar7 + 0x930,0x162781);
    unnamed_function_547(iVar7 + 0x93c,0x165275);
    unnamed_function_547(iVar7 + 0x948,0x15e24b);
    unnamed_function_547(iVar7 + 0x954,0x1650e1);
    unnamed_function_547(iVar7 + 0x960,0x1595f3);
    unnamed_function_547(iVar7 + 0x96c,0x12e026);
    unnamed_function_547(iVar7 + 0x978,0x164d27);
    unnamed_function_547(iVar7 + 0x984,0x16549f);
    unnamed_function_547(iVar7 + 0x990,0x16407b);
    unnamed_function_547(iVar7 + 0x99c,0x12d513);
    unnamed_function_547(iVar7 + 0x9a8,0x12e042);
    unnamed_function_547(iVar7 + 0x9b4,0x163e13);
    unnamed_function_547(iVar7 + 0x9c0,0x164030);
    unnamed_function_547(iVar7 + 0x9cc,0x162b3e);
    unnamed_function_547(iVar7 + 0x9d8,0x162f73);
    unnamed_function_547(iVar7 + 0x9e4,0x1640c9);
    unnamed_function_547(iVar7 + 0x9f0,0x12d513);
    unnamed_function_547(iVar7 + 0x9fc,0x15f597);
    unnamed_function_547(iVar7 + 0xa08,0x15f247);
    unnamed_function_547(iVar7 + 0xa14,0x1627b3);
    unnamed_function_547(iVar7 + 0xa20,0x15dbb2);
    unnamed_function_547(iVar7 + 0xa2c,0x12dd2d);
    unnamed_function_547(iVar7 + 0xa38,0x15e663);
    unnamed_function_547(iVar7 + 0xa44,0x1637e4);
    unnamed_function_547(iVar7 + 0xa50,0x164dde);
    unnamed_function_547(iVar7 + 0xa5c,0x161e76);
    unnamed_function_547(iVar7 + 0xa68,0x161367);
    unnamed_function_547(iVar7 + 0xa74,0x15b030);
    unnamed_function_547(iVar7 + 0xa80,0x15b057);
    unnamed_function_547(iVar7 + 0xa8c,0x16b178);
    unnamed_function_547(iVar7 + 0xa98,0x164749);
    unnamed_function_547(iVar7 + 0xaa4,0x16536f);
    unnamed_function_547(iVar7 + 0xab0,0x15dc08);
    unnamed_function_547(iVar7 + 0xabc,0x12d513);
    unnamed_function_547(iVar7 + 0xac8,0x157b1a);
    unnamed_function_547(iVar7 + 0xad4,0x167132);
    unnamed_function_547(iVar7 + 0xae0,0x12deb5);
    unnamed_function_547(iVar7 + 0xaec,0x15d05a);
    unnamed_function_547(iVar7 + 0xaf8,0x163843);
    unnamed_function_547(iVar7 + 0xb04,0x12e102);
    unnamed_function_547(iVar7 + 0xb10,0x156b15);
    unnamed_function_547(iVar7 + 0xb1c,0x162c01);
    unnamed_function_547(iVar7 + 0xb28,0x15de1c);
    unnamed_function_547(iVar7 + 0xb34,0x15804a);
    unnamed_function_547(iVar7 + 0xb40,0x160c62);
    unnamed_function_547(iVar7 + 0xb4c,0x1604a4);
    unnamed_function_547(iVar7 + 0xb58,0x1622e6);
    unnamed_function_547(iVar7 + 0xb64,0x15eca4);
    unnamed_function_547(iVar7 + 0xb70,0x11f6c5);
    unnamed_function_547(iVar7 + 0xb7c,0x12d512);
    unnamed_function_547(iVar7 + 0xb88,0x16161b);
    unnamed_function_547(iVar7 + 0xb94,0x15fb4d);
    unnamed_function_547(iVar7 + 0xba0,0x15ec38);
    unnamed_function_547(iVar7 + 0xbac,0x12d513);
    unnamed_function_547(iVar7 + 3000,0x1409e5);
    unnamed_function_547(iVar7 + 0xbc4,0x12deeb);
    unnamed_function_547(iVar7 + 0xbd0,0x15fcf2);
    unnamed_function_547(iVar7 + 0xbdc,0x12dcdb);
    unnamed_function_547(iVar7 + 0xbe8,0x15a96e);
    unnamed_function_547(iVar7 + 0xbf4,0x16556e);
    unnamed_function_547(iVar7 + 0xc00,0x16220c);
    unnamed_function_547(iVar7 + 0xc0c,0x16b465);
    unnamed_function_547(iVar7 + 0xc18,0x1658f3);
    unnamed_function_547(iVar7 + 0xc24,0x12d512);
    unnamed_function_547(iVar7 + 0xc30,0x12d513);
    unnamed_function_547(iVar7 + 0xc3c,0x15ee66);
    unnamed_function_547(iVar7 + 0xc48,0x1590d7);
    unnamed_function_547(iVar7 + 0xc54,0x164b28);
    unnamed_function_547(iVar7 + 0xc60,0x12da94);
    unnamed_function_547(iVar7 + 0xc6c,0x162b7f);
    unnamed_function_547(iVar7 + 0xc78,0x15b1ac);
    unnamed_function_547(iVar7 + 0xc84,0x159dd7);
    unnamed_function_547(iVar7 + 0xc90,0x12d513);
    unnamed_function_547(iVar7 + 0xc9c,0x160e3c);
    unnamed_function_547(iVar7 + 0xca8,0x1558c2);
    unnamed_function_547(iVar7 + 0xcb4,0x12d514);
    uStack_58 = CONCAT44(0x110,iVar7);
    auStack_e30[0] = uStack_58;
    unnamed_function_7367(0x1e548c,auStack_e30);
    iVar7 = 0xcc0;
    do {
      if (acStack_d19[iVar7] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_d24 + iVar7));
      }
      iVar7 = iVar7 + -0xc;
    } while (iVar7 != 0);
    unnamed_function_14685(0x222c);
    cRam001e5498 = '\x01';
  }
  unnamed_function_7365(param1,&puStack_4c,0x1e547c,0x1e548c);
  ppuStack_40 = &puStack_4c;
  unnamed_function_947(&ppuStack_40,(undefined4)uStack_48);
  iVar7 = *param1;
  param1_00 = (undefined8 **)(iVar7 + 0xc4);
  if (param1_00 == &puStack_28) goto code_r0x8078da23;
  if (*(int *)(iVar7 + 0xcc) == 0) {
    piVar4 = (int *)unnamed_function_1969(param1_00,(undefined4)uStack_24,param1_00);
    *(int **)(iVar7 + 200) = piVar4;
    piVar8 = (int *)(iVar7 + 200);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = (int)piVar8;
      goto code_r0x8078d9fb;
    }
  }
  else {
    piVar4 = (int *)unnamed_function_6793
                              (param1_00,*(undefined4 *)(iVar7 + 200),(undefined4)uStack_24,
                               param1_00);
    *(int **)(iVar7 + 200) = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar8 = (int *)(iVar7 + 200);
    }
    else {
code_r0x8078d9fb:
      do {
        piVar8 = piVar4;
        piVar4 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
    }
  }
  *(int **)(iVar7 + 0xc4) = piVar8;
  *(undefined4 *)(iVar7 + 0xcc) = uStack_24._4_4_;
  iVar7 = *param1;
code_r0x8078da23:
  *(undefined1 *)(iVar7 + 0xa1) = 1;
  *(undefined1 *)(iVar7 + 0x1cc) = 1;
  if ((char)param2[0x14] == '\x01') {
    iVar9 = param2[0x13];
  }
  else {
    iVar9 = 0;
  }
  *(int *)(iVar7 + 0x18) = iVar9;
  *(undefined1 *)(iVar7 + 0x20) = *(undefined1 *)((int)param2 + 0x4a);
  if (*(char *)((int)param2 + 0x55) == '\x01') {
    *(char *)(iVar7 + 0x72) = (char)param2[0x15];
  }
  cStack_35 = '\x06';
  uStack_3a = 0;
  ppuStack_40 = ppuRam0013894c;
  uStack_3c = (undefined1)uRam00138950;
  uStack_3b = (undefined1)((ushort)uRam00138950 >> 8);
  unnamed_function_7374(iVar7 + 0xd4,&ppuStack_40,1);
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  cStack_35 = '\x05';
  uStack_3b = 0;
  ppuStack_40 = ppuRam00138f68;
  uStack_3c = uRam00138f6c;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,*param1 + 0x1b0,&pppuStack_c);
  iVar7 = *param1;
  uVar1 = *(undefined4 *)(*(int *)(aiStack_8[0] + 0x1c) + 0x8c);
  iVar9 = *(int *)(*(int *)(aiStack_8[0] + 0x1c) + 0x90);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  *(undefined4 *)(iVar7 + 0x128) = uVar1;
  piVar4 = *(int **)(iVar7 + 300);
  *(int *)(iVar7 + 300) = iVar9;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  cStack_35 = '\a';
  uStack_39 = 0;
  ppuStack_40 = ppuRam00142134;
  uStack_3c = (undefined1)uRam00142138;
  uStack_3b = (undefined1)((uint3)uRam00142138 >> 8);
  uStack_3a = (undefined1)((uint3)uRam00142138 >> 0x10);
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,*param1 + 0x1b0,&pppuStack_c);
  auVar14 = *(undefined1 (*) [16])(*(int *)(aiStack_8[0] + 0x1c) + 8);
  iVar7 = *param1;
  *(undefined8 *)(iVar7 + 0x120) = *(undefined8 *)(*(int *)(aiStack_8[0] + 0x1c) + 0x18);
  *(undefined1 (*) [16])(iVar7 + 0x110) = auVar14;
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
    iVar7 = *param1;
  }
  uStack_38 = 0;
  ppuStack_40 = (undefined8 **)0x73696d65;
  uStack_3c = 0x73;
  uStack_3b = 0x69;
  uStack_3a = 0x76;
  uStack_39 = 0x65;
  cStack_35 = '\b';
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,iVar7 + 0x1b0,&pppuStack_c);
  auVar14 = *(undefined1 (*) [16])(*(int *)(aiStack_8[0] + 0x1c) + 8);
  iVar7 = *param1;
  *(undefined8 *)(iVar7 + 0x178) = *(undefined8 *)(*(int *)(aiStack_8[0] + 0x1c) + 0x18);
  *(undefined1 (*) [16])(iVar7 + 0x168) = auVar14;
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
    iVar7 = *param1;
  }
  *(undefined8 *)(iVar7 + 0x28) = 0x3ff0000000000000;
  dVar15 = 0.0;
  if (*(double *)(param2 + 0x16) != 0.0) {
    dVar15 = *(double *)(param2 + 0x16);
  }
  *(double *)(iVar7 + 0x80) = dVar15;
  ppuStack_40 = (undefined8 **)export::_Znwm(0x10);
  *(undefined1 *)((int)ppuStack_40 + 0xb) = 0;
  *(ulonglong *)ppuStack_40 = CONCAT17((undefined1)uRam00130ea8,uRam00130ea1);
  *(undefined4 *)((int)ppuStack_40 + 7) = uRam00130ea8;
  uStack_3c = 0xb;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x10;
  uStack_37 = 0;
  uStack_36 = 0;
  cStack_35 = -0x80;
  pppuStack_c = &ppuStack_40;
  unnamed_function_945(aiStack_8,iVar7 + 0x1b0,&pppuStack_c);
  pbVar10 = *(byte **)(aiStack_8[0] + 0x1c);
  *(double *)(pbVar10 + 8) = dVar15;
  if ((*pbVar10 & 0xfe) == 2) {
    *(int *)(pbVar10 + 0x88) = (int)dVar15;
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(ppuStack_40);
  }
  ppuStack_40 = &puStack_28;
  unnamed_function_6776(&ppuStack_40,(undefined4)uStack_24);
  puStack_28 = &uStack_1c;
  unnamed_function_947(&puStack_28,uStack_1c._4_4_);
  return;
}



/* F7493   WASM index 7493  Address 0x8078dde6 */

void unnamed_function_7493(undefined4 *param1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int param1_00;
  
  uRam001e54a4 = 0;
  uRam001e549c = 0;
  uVar2 = param1[1];
  if (uVar2 != 0) {
    if (0x3ffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *param1;
    param1_00 = uVar2 << 6;
    uVar1 = export::_Znwm(param1_00);
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar3,uVar1);
    }
    uRam001e549c = CONCAT44(uVar2,uVar1);
    uRam001e54a4 = uVar2;
  }
  return;
}



/* F7494   WASM index 7494  Address 0x8078de65 */

void unnamed_function_7494(undefined4 param1)

{
  if (iRam001e549c != 0) {
    uRam001e54a0 = 0;
    unnamed_function_14769(iRam001e549c);
  }
  return;
}



/* F7495   WASM index 7495  Address 0x8078de8e */

int * unnamed_function_7495(void)

{
  char cVar1;
  int *param2;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  param2 = piRam001ec90c;
  if (piRam001ec90c == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    param2 = (int *)export::_Znwm(0xc);
    param2[1] = 0;
    param2[2] = 0;
    piRam001ec90c = param2;
    *param2 = (int)(param2 + 1);
    iVar8 = -0x40;
    do {
      uStack_20 = CONCAT44(uStack_20._4_4_,*(undefined4 *)(iVar8 + 0x1c3030));
      uVar2 = unnamed_function_14745(*(undefined4 *)(iVar8 + 0x1c3030));
      uStack_20 = CONCAT44(uVar2,(undefined4)uStack_20);
      uStack_30 = uStack_20;
      pcVar3 = (char *)unnamed_function_7014(0x1eca08,&uStack_30);
      uVar9 = *(undefined8 *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)(puVar4 + 6) = uVar9;
      *(undefined1 *)(puVar4 + 4) = 1;
      uVar2 = *(undefined4 *)(iVar8 + 0x1c3034);
      uVar5 = unnamed_function_14745(uVar2);
      if (0x7fffffee < uVar5) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_18 = CONCAT13((char)uVar5,(undefined3)uStack_18);
        puVar6 = &uStack_20;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar5,puVar6);
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,uVar2,puVar6);
      }
      *(undefined1 *)(uVar5 + (int)puVar6) = 0;
      puStack_c = &uStack_20;
      unnamed_function_945(aiStack_8,param2,&puStack_c);
      *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
      piVar7 = *(int **)(aiStack_8[0] + 0x20);
      *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
      if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      iVar8 = iVar8 + 8;
    } while (iVar8 != 0);
    uStack_24 = 7;
    uStack_28 = 0x146daf;
    uStack_38 = 0x700146daf;
    uVar2 = unnamed_function_7014(0x1eca08,&uStack_38);
    uVar5 = unnamed_function_7010(uVar2);
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(double *)(puVar4 + 6) = (double)(uVar5 ^ 1);
    *(undefined1 *)(puVar4 + 4) = 1;
    uStack_18 = CONCAT13(9,(undefined3)uStack_18);
    uStack_20 = uRam00140b33;
    uStack_18._0_2_ = (ushort)bRam00140b3b;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2,&puStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return param2;
}



/* F7496   WASM index 7496  Address 0x8078e1df */

void unnamed_function_7496(undefined4 param1)

{
  if (iRam001e54b4 < 0) {
    unnamed_function_14769(uRam001e54ac);
  }
  return;
}



/* F7497   WASM index 7497  Address 0x8078e204 */

void unnamed_function_7497(undefined4 param1)

{
  if (iRam001e54c4 < 0) {
    unnamed_function_14769(uRam001e54bc);
  }
  return;
}



/* F7498   WASM index 7498  Address 0x8078e229 */

void unnamed_function_7498(int param1)

{
  int iStack_4;
  
  iStack_4 = param1 + 0xc;
  unnamed_function_7499(&iStack_4,*(undefined4 *)(param1 + 0x10));
  return;
}



/* F7499   WASM index 7499  Address 0x8078e259 */

void unnamed_function_7499(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7499(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}


