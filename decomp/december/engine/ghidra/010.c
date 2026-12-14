
/* F1000   WASM index 1000  Address 0x801292b0 */

void unnamed_function_1000(double *param1,double *param2,uint param3,double *param4,int param5)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  double *pdVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  double *pdVar15;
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
          pdVar15 = param1;
          pdVar3 = param1 + 4;
          do {
            dVar14 = pdVar15[4];
            dVar18 = *pdVar15;
            if (dVar14 < dVar18) {
              uVar4 = *(undefined4 *)((int)pdVar15 + 0x2c);
              uVar5 = *(undefined4 *)(pdVar15 + 5);
              pdVar15[5] = 0.0;
              uVar6 = *(undefined4 *)(pdVar15 + 6);
              *(undefined4 *)(pdVar15 + 6) = 0;
              uVar7 = *(undefined4 *)((int)pdVar15 + 0x34);
              uVar8 = *(undefined4 *)(pdVar15 + 7);
              *(undefined8 *)((int)pdVar15 + 0x34) = 0;
              uVar9 = *(undefined4 *)((int)pdVar15 + 0x3c);
              *(undefined4 *)((int)pdVar15 + 0x3c) = 0;
              iVar1 = iVar10;
              do {
                iVar2 = iVar1;
                *(double *)((int)param1 + iVar2 + 0x20) = dVar18;
                puVar12 = (undefined8 *)((int)param1 + iVar2 + 8);
                puVar13 = (undefined8 *)((int)param1 + iVar2 + 0x28);
                if (*(char *)((int)param1 + iVar2 + 0x33) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                }
                *(undefined4 *)((int)param1 + iVar2 + 0x30) =
                     *(undefined4 *)((int)param1 + iVar2 + 0x10);
                *puVar13 = *puVar12;
                *(undefined1 *)puVar12 = 0;
                *(undefined1 *)((int)param1 + iVar2 + 0x13) = 0;
                puVar13 = (undefined8 *)((int)param1 + iVar2 + 0x34);
                if (*(char *)((int)param1 + iVar2 + 0x3f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                }
                *(undefined4 *)((int)param1 + iVar2 + 0x3c) =
                     *(undefined4 *)((int)param1 + iVar2 + 0x1c);
                puVar17 = (undefined8 *)((int)param1 + iVar2 + 0x14);
                *puVar13 = *puVar17;
                *(undefined1 *)((int)param1 + iVar2 + 0x1f) = 0;
                *(undefined1 *)puVar17 = 0;
                pdVar15 = param1;
                if (iVar2 == 0) goto code_r0x80129461;
                pdVar15 = (double *)(iVar2 + -0x20 + (int)param1);
                dVar18 = *pdVar15;
                iVar1 = iVar2 + -0x20;
              } while (dVar14 < dVar18);
              pdVar15 = pdVar15 + 4;
code_r0x80129461:
              *pdVar15 = dVar14;
              if (*(char *)((int)pdVar15 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + iVar2 + 0x10) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)puVar12 = uVar5;
              *(undefined4 *)(pdVar15 + 2) = uVar6;
              *(undefined4 *)((int)pdVar15 + 0xc) = uVar4;
              if (*(char *)((int)pdVar15 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar17);
              }
              *(undefined4 *)puVar17 = uVar7;
              *(undefined4 *)((int)pdVar15 + 0x1c) = uVar9;
              *(undefined4 *)(pdVar15 + 3) = uVar8;
            }
            iVar10 = iVar10 + 0x20;
            pdVar16 = pdVar3 + 4;
            pdVar15 = pdVar3;
            pdVar3 = pdVar16;
          } while (param2 != pdVar16);
        }
      }
      else {
        param3_00 = param3 >> 1;
        iVar10 = param3 - param3_00;
        pdVar15 = param1 + param3_00 * 4;
        if (param5 < (int)param3) {
          unnamed_function_1000(param1,pdVar15,param3_00,param4,param5);
          unnamed_function_1000(pdVar15,param2,iVar10,param4,param5);
          unnamed_function_1021(param1,pdVar15,param2,param3_00,iVar10,param4,param5);
        }
        else {
          unnamed_function_1020(param1,pdVar15,param3_00,param4);
          param4_00 = param4 + param3_00 * 4;
          unnamed_function_1020(pdVar15,param2,iVar10,param4_00);
          pdVar16 = param4 + param3 * 4;
          pdVar15 = param4_00;
          pdVar3 = param4;
          do {
            if (pdVar15 == pdVar16) {
              if (pdVar3 != param4_00) {
                iVar10 = 0;
                do {
                  puVar12 = (undefined8 *)((int)param1 + iVar10);
                  puVar17 = (undefined8 *)(iVar10 + (int)pdVar3);
                  *puVar12 = *puVar17;
                  puVar13 = puVar12 + 1;
                  if (*(char *)((int)puVar12 + 0x13) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar13);
                    *(undefined4 *)(puVar12 + 2) = 0;
                    *puVar13 = 0;
                  }
                  *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar17 + 2);
                  *puVar13 = puVar17[1];
                  *(undefined1 *)((int)puVar17 + 0x13) = 0;
                  *(undefined1 *)(puVar17 + 1) = 0;
                  puVar13 = (undefined8 *)((int)puVar12 + 0x14);
                  if (*(char *)((int)puVar12 + 0x1f) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar13);
                    *(undefined4 *)((int)puVar12 + 0x1c) = 0;
                    *puVar13 = 0;
                  }
                  *(undefined4 *)((int)puVar12 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
                  *puVar13 = *(undefined8 *)((int)puVar17 + 0x14);
                  *(undefined1 *)((int)puVar17 + 0x1f) = 0;
                  *(undefined1 *)((int)puVar17 + 0x14) = 0;
                  iVar10 = iVar10 + 0x20;
                } while ((double *)(puVar17 + 4) != param4_00);
              }
              goto code_r0x80129901;
            }
            pdVar11 = param1 + 1;
            if (*pdVar15 < *pdVar3) {
              *param1 = *pdVar15;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar11);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar11 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar15 + 2);
              *pdVar11 = pdVar15[1];
              *(undefined1 *)((int)pdVar15 + 0x13) = 0;
              *(undefined1 *)(pdVar15 + 1) = 0;
              puVar12 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar15 + 0x1c);
              *puVar12 = *(undefined8 *)((int)pdVar15 + 0x14);
              *(undefined1 *)((int)pdVar15 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar15 + 0x14) = 0;
              pdVar15 = pdVar15 + 4;
            }
            else {
              *param1 = *pdVar3;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar11);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar11 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar3 + 2);
              *pdVar11 = pdVar3[1];
              *(undefined1 *)((int)pdVar3 + 0x13) = 0;
              *(undefined1 *)(pdVar3 + 1) = 0;
              puVar12 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar3 + 0x1c);
              *puVar12 = *(undefined8 *)((int)pdVar3 + 0x14);
              *(undefined1 *)((int)pdVar3 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar3 + 0x14) = 0;
              pdVar3 = pdVar3 + 4;
            }
            param1 = param1 + 4;
          } while (pdVar3 != param4_00);
          if (pdVar15 != pdVar16) {
            iVar10 = 0;
            do {
              puVar12 = (undefined8 *)((int)param1 + iVar10);
              puVar17 = (undefined8 *)(iVar10 + (int)pdVar15);
              *puVar12 = *puVar17;
              puVar13 = puVar12 + 1;
              if (*(char *)((int)puVar12 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)(puVar12 + 2) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar17 + 2);
              *puVar13 = puVar17[1];
              *(undefined1 *)((int)puVar17 + 0x13) = 0;
              *(undefined1 *)(puVar17 + 1) = 0;
              puVar13 = (undefined8 *)((int)puVar12 + 0x14);
              if (*(char *)((int)puVar12 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)puVar12 + 0x1c) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)((int)puVar12 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
              *puVar13 = *(undefined8 *)((int)puVar17 + 0x14);
              *(undefined1 *)((int)puVar17 + 0x1f) = 0;
              *(undefined1 *)((int)puVar17 + 0x14) = 0;
              iVar10 = iVar10 + 0x20;
            } while ((double *)(puVar17 + 4) != pdVar16);
          }
code_r0x80129901:
          if (param4 != (double *)0x0) {
            pdVar15 = param4 + 2;
            do {
              if (*(char *)((int)pdVar15 + 0xf) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)pdVar15 + 4));
              }
              if (*(char *)((int)pdVar15 + 3) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar15 + -1));
              }
              pdVar15 = pdVar15 + 4;
              param3 = param3 - 1;
            } while (param3 != 0);
          }
        }
      }
    }
  }
  return;
}



/* F1001   WASM index 1001  Address 0x8012996c */

/* WARNING: Removing unreachable block (ram,0x80129b3d) */

void unnamed_function_1001(int *param1,byte *param2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  
  bVar1 = *param2;
  if (bVar1 != 3) {
code_r0x80129a0f:
    if ((byte)(bVar1 - 5) < 2) {
      puVar8 = *(undefined4 **)(param2 + 0x34);
      if (puVar8 == (undefined4 *)0x0) goto code_r0x80129b56;
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar10 = puVar8[2] & 0x7fffffff;
      if (uVar10 != 0) {
        uVar9 = *puVar8;
        iVar3 = export::_Znwm(uVar10);
        param1[2] = uVar10;
        *param1 = iVar3;
        if (uVar10 != 0) {
          memory_copy(0,0,uVar10,uVar9,iVar3);
        }
        param1[1] = uVar10;
        return;
      }
    }
    else {
      if (bVar1 == 4) {
        uVar10 = *(uint *)(param2 + 0x2c);
      }
      else {
        if (bVar1 < 5) goto code_r0x80129b56;
        if (*(int *)(param2 + 0x34) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(uint *)(*(int *)(param2 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 7) < 6) {
          uVar2 = (uint)*(byte *)((byte)(bVar1 - 7) + 0x175d78);
        }
        else {
          uVar2 = 2;
        }
        uVar10 = uVar10 >> (uVar2 & 0x1f);
      }
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      if (uVar10 != 0) {
        if ((int)uVar10 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar3 = export::_Znwm(uVar10);
        param1[2] = uVar10;
        *param1 = iVar3;
        uVar2 = 0;
        if (uVar10 != 0) {
          memory_fill(0,uVar10,0,iVar3);
        }
        param1[1] = uVar10;
        do {
          dVar4 = unnamed_function_1019(param2,uVar2);
          *(char *)(uVar2 + iVar3) = (char)(int)dVar4;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar10);
      }
    }
    return;
  }
  if (*(int *)(param2 + 0x20) != 0) {
    iVar3 = 0;
    do {
      piVar5 = (int *)(iVar3 + *(int *)(param2 + 0x1c));
      iVar11 = (int)*(char *)((int)piVar5 + 0xb);
      iVar6 = piVar5[1];
      if (-1 < iVar11) {
        iVar6 = iVar11;
      }
      if (iVar6 == 5) {
        piVar7 = (int *)*piVar5;
        if (-1 < iVar11) {
          piVar7 = piVar5;
        }
        if (*piVar7 == 0x61727241 && (char)piVar7[1] == 'y') {
          param2 = (byte *)(piVar5 + 4);
          bVar1 = *param2;
          goto code_r0x80129a0f;
        }
      }
      iVar3 = iVar3 + 0x48;
    } while (*(int *)(param2 + 0x20) * 0x48 != iVar3);
  }
code_r0x80129b56:
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F1002   WASM index 1002  Address 0x80129b67 */

void unnamed_function_1002(undefined4 *param1)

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
  if (0x3333333 < uVar3) {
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
  uVar5 = 0x3333333;
  if ((uint)piVar1[2] < 0x1999999) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x3333333 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x50);
  }
  iVar2 = iVar2 * 0x50;
  memory_copy(0,0,0x50,uVar4,iVar6 + iVar2);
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
  *(int *)*param1 = iVar6 + iVar2 + 0x50;
  return;
}



/* F1003   WASM index 1003  Address 0x80129c32 */

void unnamed_function_1003(int param1,double param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  double param2_00;
  double *pdVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined4 *puStack_30;
  int aiStack_2c [2];
  int iStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined4 uStack_19;
  char cStack_15;
  undefined4 uStack_14;
  double dStack_10;
  
  pdVar9 = *(double **)(param1 + 0xc);
  if (*(char *)(param1 + 0x20) == '\x01') {
    param2_00 = *(double *)(param1 + 0x28);
    if (*(double *)(param1 + 0x28) <= 0.0) {
      param2_00 = *pdVar9;
    }
    if (*(double *)(param1 + 0x18) <= param2_00) {
      param2_00 = *(double *)(param1 + 0x18);
    }
  }
  else {
    param2_00 = unnamed_function_14700(*(double *)(param1 + 0x18),*pdVar9);
  }
  if (*(int *)((int)pdVar9 + 0xc) != 0) {
    iVar10 = *(int *)((int)pdVar9 + 0xc) * 0x54;
    piVar11 = *(int **)(pdVar9 + 1);
    dVar19 = 1.0 - param2;
    do {
      if (((param3 == 0) || (iVar12 = unnamed_function_1004(param3,*piVar11), iVar12 != 0)) &&
         (piVar11[6] != 0)) {
        unnamed_function_1005(piVar11,param2_00);
        iVar12 = *piVar11;
        if (1.0 <= param2) {
          auVar2._8_8_ = dRam001dd1b8;
          auVar2._0_8_ = dRam001dd1b0;
          *(undefined1 (*) [16])(iVar12 + 0x58) = auVar2;
          auVar20._8_8_ = dRam001dd1a8;
          auVar20._0_8_ = dRam001dd1a0;
          *(undefined1 (*) [16])(iVar12 + 0x48) = auVar20;
        }
        else {
          dVar13 = *(double *)(iVar12 + 0x60);
          dVar21 = *(double *)(iVar12 + 0x58);
          dVar26 = *(double *)(iVar12 + 0x48);
          dVar29 = *(double *)(iVar12 + 0x50);
          dVar14 = dVar13 * dRam001dd1b8 +
                   dVar21 * dRam001dd1b0 + dVar26 * dRam001dd1a0 + dRam001dd1a8 * dVar29;
          dVar15 = dRam001dd1b8;
          dVar16 = dRam001dd1b0;
          dVar27 = dRam001dd1a0;
          dVar28 = dRam001dd1a8;
          if (dVar14 < 0.0) {
            dVar14 = -dVar14;
            dVar15 = -dRam001dd1b8;
            dVar16 = -dRam001dd1b0;
            dVar27 = -dRam001dd1a0;
            dVar28 = -dRam001dd1a8;
          }
          if (dVar14 < 0.9995) {
            dVar14 = unnamed_function_14690(dVar14);
            dVar22 = unnamed_function_14710(param2 * dVar14);
            dVar17 = unnamed_function_14710(dVar14);
            dVar14 = unnamed_function_14710(dVar19 * dVar14);
            dVar14 = dVar14 / dVar17;
            dVar22 = dVar22 / dVar17;
            *(double *)(iVar12 + 0x58) = dVar21 * dVar14 + dVar16 * dVar22;
            *(double *)(iVar12 + 0x50) = dVar29 * dVar14 + dVar28 * dVar22;
            *(double *)(iVar12 + 0x48) = dVar26 * dVar14 + dVar27 * dVar22;
            dVar14 = dVar13 * dVar14 + dVar15 * dVar22;
          }
          else {
            dVar22 = 0.0;
            dVar14 = 1.0;
            dVar17 = 0.0;
            dVar18 = 0.0;
            dVar15 = dVar13 * dVar19 + param2 * dVar15;
            dVar13 = dVar21 * dVar19 + param2 * dVar16;
            dVar27 = dVar26 * dVar19 + param2 * dVar27;
            dVar28 = dVar29 * dVar19 + param2 * dVar28;
            dVar16 = dVar15 * dVar15 + dVar13 * dVar13 + dVar27 * dVar27 + dVar28 * dVar28;
            if (dVar16 != 0.0) {
              dVar22 = 1.0 / SQRT(dVar16);
              dVar14 = dVar15 * dVar22;
              dVar17 = dVar28 * dVar22;
              dVar18 = dVar27 * dVar22;
              dVar22 = dVar13 * dVar22;
            }
            *(double *)(iVar12 + 0x50) = dVar17;
            *(double *)(iVar12 + 0x58) = dVar22;
            *(double *)(iVar12 + 0x48) = dVar18;
          }
          *(double *)(iVar12 + 0x60) = dVar14;
        }
      }
      piVar11 = piVar11 + 0x15;
      iVar10 = iVar10 + -0x54;
    } while (iVar10 != 0);
  }
  if (*(int *)(pdVar9 + 3) != 0) {
    iVar10 = *(int *)(pdVar9 + 3) * 0x3c;
    piVar11 = *(int **)((int)pdVar9 + 0x14);
    do {
      if ((param3 == 0) ||
         (iVar12 = unnamed_function_1004(param3,*piVar11), uVar5 = uRam00134b1e,
         uVar4 = uRam00134b1a, iVar12 != 0)) goto code_r0x8012a046;
      if (param3 == 3) {
        iVar7 = *piVar11;
        cStack_15 = '\x06';
        uStack_1a = 0;
        uStack_20 = uRam00134b1a;
        uStack_1c = uRam00134b1e;
        iVar12 = unnamed_function_169(iVar7 + 0x204,&uStack_20);
        if (cStack_15 < '\0') {
          unnamed_function_14769(uStack_20);
        }
        if (iVar12 == 0) {
          bVar1 = false;
          if ((*(char *)(iVar7 + 0x1f) < '\0') && (bVar1 = false, *(int *)(iVar7 + 0x18) == 0xe)) {
            bVar1 = **(longlong **)(iVar7 + 0x14) == 0x6f4e203130706942 &&
                    *(longlong *)((int)*(longlong **)(iVar7 + 0x14) + 6) == 0x6d756363416e6f4e;
          }
          cStack_15 = '\x06';
          uStack_1a = 0;
          uStack_20 = uVar4;
          uStack_1c = uVar5;
          puStack_30 = &uStack_20;
          iStack_24 = iVar7 + 0x204;
          unnamed_function_605(aiStack_2c,&iStack_24,puStack_30,&puStack_30);
          *(double *)(aiStack_2c[0] + 0x18) = (double)bVar1;
          if (cStack_15 < '\0') {
            unnamed_function_14769(uStack_20);
          }
          if (bVar1) {
code_r0x8012a046:
            iVar12 = *piVar11;
            if ((char)piVar11[5] == '\x01') {
              pauVar8 = (undefined1 (*) [16])unnamed_function_1006(piVar11,param2_00);
              if (pauVar8 != (undefined1 (*) [16])0x0) {
                dVar19 = *(double *)pauVar8[1];
                auVar20 = *pauVar8;
                if (1.0 <= param2) {
                  *(double *)(iVar12 + 0x40) = dVar19;
                  *(undefined1 (*) [16])(iVar12 + 0x30) = auVar20;
                }
                else {
                  dVar15 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x30),0);
                  dVar16 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x30),8);
                  auVar23._0_8_ = (auVar20._0_8_ - dVar15) * param2 + dVar15;
                  auVar23._8_8_ = (auVar20._8_8_ - dVar16) * param2 + dVar16;
                  *(undefined1 (*) [16])(iVar12 + 0x30) = auVar23;
                  *(double *)(iVar12 + 0x40) =
                       (dVar19 - *(double *)(iVar12 + 0x40)) * param2 + *(double *)(iVar12 + 0x40);
                }
              }
            }
            else {
              iVar7 = unnamed_function_991(piVar11 + 0xc,param2_00,&uStack_20);
              dVar19 = dStack_10;
              if (iVar7 != 0) {
                auVar3._4_2_ = uStack_1c;
                auVar3._0_4_ = uStack_20;
                auVar3[6] = uStack_1a;
                auVar3._7_4_ = uStack_19;
                auVar6[0xb] = cStack_15;
                auVar6._0_11_ = auVar3;
                auVar6._12_4_ = uStack_14;
                pauVar8 = (undefined1 (*) [16])unnamed_function_1350(iVar12);
                if (pauVar8 != (undefined1 (*) [16])0x0) {
                  dVar15 = auVar6._8_8_;
                  auVar6._0_8_ = auVar3._0_8_ + SUB168(*pauVar8,0);
                  auVar6._8_8_ = dVar15 + SUB168(*pauVar8,8);
                  dVar19 = dVar19 + *(double *)pauVar8[1];
                }
                if (1.0 <= param2) {
                  *(double *)(iVar12 + 0x40) = dVar19;
                  *(undefined1 (*) [16])(iVar12 + 0x30) = auVar6;
                }
                else {
                  dVar15 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x30),0);
                  dVar16 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x30),8);
                  auVar24._0_8_ = (auVar6._0_8_ - dVar15) * param2 + dVar15;
                  auVar24._8_8_ = (auVar6._8_8_ - dVar16) * param2 + dVar16;
                  *(undefined1 (*) [16])(iVar12 + 0x30) = auVar24;
                  *(double *)(iVar12 + 0x40) =
                       (dVar19 - *(double *)(iVar12 + 0x40)) * param2 + *(double *)(iVar12 + 0x40);
                }
              }
            }
          }
        }
        else if (*(double *)(iVar12 + 0x18) != 0.0) goto code_r0x8012a046;
      }
      piVar11 = piVar11 + 0xf;
      iVar10 = iVar10 + -0x3c;
    } while (iVar10 != 0);
  }
  if (*(int *)((int)pdVar9 + 0x24) != 0) {
    iVar10 = *(int *)((int)pdVar9 + 0x24) * 0x3c;
    piVar11 = *(int **)(pdVar9 + 4);
    do {
      if (((param3 == 0) || (iVar12 = unnamed_function_1004(param3,*piVar11), iVar12 != 0)) &&
         (pauVar8 = (undefined1 (*) [16])unnamed_function_1006(piVar11,param2_00),
         pauVar8 != (undefined1 (*) [16])0x0)) {
        iVar12 = *piVar11;
        dVar19 = *(double *)pauVar8[1];
        auVar20 = *pauVar8;
        if (1.0 <= param2) {
          *(double *)(iVar12 + 0x78) = dVar19;
          *(undefined1 (*) [16])(iVar12 + 0x68) = auVar20;
        }
        else {
          dVar15 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x68),0);
          dVar16 = SUB168(*(undefined1 (*) [16])(iVar12 + 0x68),8);
          auVar25._0_8_ = (auVar20._0_8_ - dVar15) * param2 + dVar15;
          auVar25._8_8_ = (auVar20._8_8_ - dVar16) * param2 + dVar16;
          *(undefined1 (*) [16])(iVar12 + 0x68) = auVar25;
          *(double *)(iVar12 + 0x78) =
               (dVar19 - *(double *)(iVar12 + 0x78)) * param2 + *(double *)(iVar12 + 0x78);
        }
      }
      piVar11 = piVar11 + 0xf;
      iVar10 = iVar10 + -0x3c;
    } while (iVar10 != 0);
  }
  return;
}



/* F1004   WASM index 1004  Address 0x8012a235 */

uint unnamed_function_1004(int param1,int param2)

{
  uint uVar1;
  int iVar2;
  int param1_00;
  undefined1 auVar3 [16];
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar1 = 1;
  if (param1 == 1) {
    uVar1 = unnamed_function_1007(param2);
  }
  else if (param1 == 2) {
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam00155489,uRam00155482);
    *(undefined4 *)((int)puStack_20 + 7) = uRam00155489;
    lStack_1c = -0x7fffffeffffffff5;
    param1_00 = param2 + 0x204;
    iVar2 = unnamed_function_169(param1_00,&puStack_20);
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if (iVar2 == 0) {
      do {
        if (*(char *)(param2 + 0x1f) < '\0') {
          iVar2 = *(int *)(param2 + 0x18);
          if (iVar2 == 0xb) {
            if (**(longlong **)(param2 + 0x14) == 0x7053203130706942 &&
                *(longlong *)((int)*(longlong **)(param2 + 0x14) + 3) == 0x656e697053203130) {
              uVar1 = 1;
              goto code_r0x8012a3b5;
            }
          }
          else if ((((iVar2 != 0xc) && (iVar2 != 0xd)) && (iVar2 != 0xe)) &&
                  ((iVar2 != 0xf && (iVar2 == 0x10)))) {
            auVar3._8_8_ = 0x656c636976616c43;
            auVar3._0_8_ = 0x204c203130706942;
            auVar3 = i8x16_eq(auVar3,**(undefined1 (**) [16])(param2 + 0x14));
            iVar2 = i8x16_all_true(auVar3);
            if (iVar2 != 0) break;
          }
        }
        param2 = *(int *)(param2 + 0x20);
      } while (param2 != 0);
      uVar1 = 0;
code_r0x8012a3b5:
      puStack_20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_20 + 0xb) = 0;
      *puStack_20 = CONCAT17((undefined1)uRam00155489,uRam00155482);
      *(undefined4 *)((int)puStack_20 + 7) = uRam00155489;
      lStack_1c = -0x7fffffeffffffff5;
      ppuStack_10 = &puStack_20;
      iStack_4 = param1_00;
      unnamed_function_605(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
      *(double *)(aiStack_c[0] + 0x18) = (double)uVar1;
      if (lStack_1c < 0) {
        unnamed_function_14769(puStack_20);
      }
    }
    else {
      uVar1 = (uint)(*(double *)(iVar2 + 0x18) != 0.0);
    }
  }
  else if (param1 == 3) {
    uVar1 = 0;
    iVar2 = unnamed_function_1007(param2);
    if (iVar2 != 0) {
      if (*(char *)(param2 + 0x1f) < '\0') {
        uVar1 = 1;
        if (*(int *)(param2 + 0x18) == 0xc) {
          uVar1 = (uint)(**(longlong **)(param2 + 0x14) != 0x6550203130706942 ||
                        (int)(*(longlong **)(param2 + 0x14))[1] != 0x7369766c);
        }
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



/* F1005   WASM index 1005  Address 0x8012a45a */

void unnamed_function_1005(int param1,double param2)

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
  double dVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  double dVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
  uVar12 = *(uint *)(param1 + 0x18);
  if (uVar12 != 0) {
    if ((uVar12 == 1) || (param2 <= (double)**(float **)(param1 + 0x14))) {
      if (*(char *)(param1 + 0x38) == '\x01') {
        uVar12 = *(uint *)(param1 + 0x30);
        if (uVar12 != 0) {
          dRam001dd1a0 = (double)(int)**(short **)(param1 + 0x2c) * 3.051850947599719e-05;
          if (uVar12 == 1) {
            dRam001dd1a8 = NAN;
            dRam001dd1b0 = NAN;
            dRam001dd1b8 = NAN;
            return;
          }
          dRam001dd1a8 = (double)(int)(*(short **)(param1 + 0x2c))[1] * 3.051850947599719e-05;
          if (2 < uVar12) {
            dRam001dd1b0 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + 4) *
                           3.051850947599719e-05;
            if (uVar12 != 3) {
              dRam001dd1b8 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + 6) *
                             3.051850947599719e-05;
              return;
            }
            dRam001dd1b8 = NAN;
            return;
          }
          dRam001dd1b0 = NAN;
          dRam001dd1b8 = NAN;
          return;
        }
      }
      else {
        uVar12 = *(uint *)(param1 + 0x24);
        if (uVar12 != 0) {
          dRam001dd1a0 = (double)**(float **)(param1 + 0x20);
          if (uVar12 == 1) {
            dRam001dd1a8 = NAN;
            dRam001dd1b0 = NAN;
            dRam001dd1b8 = NAN;
            return;
          }
          dRam001dd1a8 = (double)*(float *)(*(int *)(param1 + 0x20) + 4);
          if (2 < uVar12) {
            dRam001dd1b0 = (double)*(float *)(*(int *)(param1 + 0x20) + 8);
            if (uVar12 != 3) {
              dRam001dd1b8 = (double)*(float *)(*(int *)(param1 + 0x20) + 0xc);
              return;
            }
            dRam001dd1b8 = NAN;
            return;
          }
          dRam001dd1b0 = NAN;
          dRam001dd1b8 = NAN;
          return;
        }
      }
      dRam001dd1b8 = NAN;
      dRam001dd1b0 = NAN;
      dRam001dd1a8 = NAN;
      dRam001dd1a0 = NAN;
      return;
    }
    iVar22 = uVar12 - 1;
    if ((double)*(float *)(*(int *)(param1 + 0x14) + iVar22 * 4) <= param2) {
      if (*(char *)(param1 + 0x38) == '\x01') {
        dRam001dd1a8 = NAN;
        dRam001dd1a0 = NAN;
        uVar12 = iVar22 * 4;
        uVar17 = *(uint *)(param1 + 0x30);
        if (uVar12 < uVar17) {
          dRam001dd1a0 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + iVar22 * 8) *
                         3.051850947599719e-05;
        }
        if ((uVar12 | 1) < uVar17) {
          dRam001dd1a8 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 1) * 2) *
                         3.051850947599719e-05;
        }
        dRam001dd1b8 = NAN;
        dRam001dd1b0 = NAN;
        if ((uVar12 | 2) < uVar17) {
          dRam001dd1b0 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 2) * 2) *
                         3.051850947599719e-05;
        }
        if ((uVar12 | 3) < uVar17) {
          dRam001dd1b8 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 3) * 2) *
                         3.051850947599719e-05;
        }
      }
      else {
        dRam001dd1a8 = NAN;
        dRam001dd1a0 = NAN;
        uVar12 = iVar22 * 4;
        uVar17 = *(uint *)(param1 + 0x24);
        if (uVar12 < uVar17) {
          dRam001dd1a0 = (double)*(float *)(*(int *)(param1 + 0x20) + iVar22 * 0x10);
        }
        if ((uVar12 | 1) < uVar17) {
          dRam001dd1a8 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 1) * 4);
        }
        dRam001dd1b8 = NAN;
        dRam001dd1b0 = NAN;
        if ((uVar12 | 2) < uVar17) {
          dRam001dd1b0 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 2) * 4);
        }
        if ((uVar12 | 3) < uVar17) {
          dRam001dd1b8 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 3) * 4);
        }
      }
      return;
    }
  }
  uVar21 = 1;
  uVar17 = 1;
  if (1 < uVar12) {
    uVar17 = uVar12;
  }
  uVar13 = uVar17 - 1;
  if (uVar13 != 0) {
    pfVar14 = *(float **)(param1 + 0x14);
    do {
      pfVar14 = pfVar14 + 1;
      if (param2 <= (double)*pfVar14) {
        uVar13 = uVar21 - 1;
        uVar17 = uVar21;
        break;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != uVar17);
  }
  dVar5 = NAN;
  dVar2 = NAN;
  if (uVar13 < uVar12) {
    dVar2 = (double)*(float *)(*(int *)(param1 + 0x14) + uVar13 * 4);
  }
  if (uVar21 < uVar12) {
    dVar5 = (double)*(float *)(*(int *)(param1 + 0x14) + uVar17 * 4);
  }
  if (*(char *)(param1 + 0x38) == '\x01') {
    dVar8 = NAN;
    dVar10 = NAN;
    uVar12 = uVar13 * 4;
    uVar17 = *(uint *)(param1 + 0x30);
    if (uVar12 < uVar17) {
      dVar10 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + uVar13 * 8) * 3.051850947599719e-05
      ;
    }
    if ((uVar12 | 1) < uVar17) {
      dVar8 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 1) * 2) *
              3.051850947599719e-05;
    }
    dVar9 = NAN;
    dVar11 = NAN;
    if ((uVar12 | 2) < uVar17) {
      dVar11 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 2) * 2) *
               3.051850947599719e-05;
    }
    if ((uVar12 | 3) < uVar17) {
      dVar9 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 | 3) * 2) *
              3.051850947599719e-05;
    }
    dVar4 = NAN;
    dVar7 = NAN;
    if (uVar12 + 4 < uVar17) {
      dVar7 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 + 4) * 2) *
              3.051850947599719e-05;
    }
    if (uVar12 + 5 < uVar17) {
      dVar4 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 + 5) * 2) *
              3.051850947599719e-05;
    }
    dVar6 = NAN;
    dVar3 = NAN;
    if (uVar12 + 6 < uVar17) {
      dVar3 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 + 6) * 2) *
              3.051850947599719e-05;
    }
    dVar1 = 1.0;
    dVar5 = (param2 - dVar2) / (dVar5 - dVar2);
    dVar2 = 1.0 - dVar5;
    if (uVar12 + 7 < uVar17) {
      dVar6 = (double)(int)*(short *)(*(int *)(param1 + 0x2c) + (uVar12 + 7) * 2) *
              3.051850947599719e-05;
    }
    dVar16 = dVar9 * dVar6 + dVar11 * dVar3 + dVar10 * dVar7 + dVar8 * dVar4;
    if (dVar16 < 0.0) {
      dVar6 = -dVar6;
      dVar3 = -dVar3;
      dVar4 = -dVar4;
      dVar7 = -dVar7;
      dVar16 = -dVar16;
    }
    if (dVar16 < 0.9995) {
      dVar1 = unnamed_function_14690(dVar16);
      dVar5 = unnamed_function_14710(dVar5 * dVar1);
      dVar16 = unnamed_function_14710(dVar1);
      dVar2 = unnamed_function_14710(dVar2 * dVar1);
      dVar2 = dVar2 / dVar16;
      dVar5 = dVar5 / dVar16;
      dRam001dd1b0 = dVar11 * dVar2 + dVar3 * dVar5;
      dVar1 = dVar9 * dVar2 + dVar6 * dVar5;
      dRam001dd1a0 = dVar10 * dVar2 + dVar7 * dVar5;
      dRam001dd1a8 = dVar8 * dVar2 + dVar4 * dVar5;
    }
    else {
      dRam001dd1b0 = 0.0;
      dVar9 = dVar9 * dVar2 + dVar5 * dVar6;
      dVar11 = dVar11 * dVar2 + dVar5 * dVar3;
      dVar10 = dVar10 * dVar2 + dVar5 * dVar7;
      dVar5 = dVar8 * dVar2 + dVar5 * dVar4;
      dVar2 = dVar9 * dVar9 + dVar11 * dVar11 + dVar10 * dVar10 + dVar5 * dVar5;
      dRam001dd1a0 = 0.0;
      dRam001dd1a8 = 0.0;
      if (dVar2 != 0.0) {
        dVar2 = 1.0 / SQRT(dVar2);
        dVar1 = dVar9 * dVar2;
        dRam001dd1b0 = dVar11 * dVar2;
        dRam001dd1a0 = dVar10 * dVar2;
        dRam001dd1a8 = dVar5 * dVar2;
      }
    }
    dRam001dd1b8 = dVar1;
    return;
  }
  if (*(char *)(param1 + 0x39) != '\x01') {
    dVar8 = NAN;
    dVar10 = NAN;
    uVar12 = uVar13 << 2;
    uVar21 = *(uint *)(param1 + 0x24);
    if (uVar12 < uVar21) {
      dVar10 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar13 * 0x10);
    }
    if ((uVar12 | 1) < uVar21) {
      dVar8 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 1) * 4);
    }
    dVar9 = NAN;
    dVar11 = NAN;
    if ((uVar12 | 2) < uVar21) {
      dVar11 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 2) * 4);
    }
    if ((uVar12 | 3) < uVar21) {
      dVar9 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 3) * 4);
    }
    dVar4 = NAN;
    dVar7 = NAN;
    uVar12 = uVar17 << 2;
    if (uVar12 < uVar21) {
      dVar7 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar17 * 0x10);
    }
    if ((uVar12 | 1) < uVar21) {
      dVar4 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 1) * 4);
    }
    dVar6 = NAN;
    dVar3 = NAN;
    if ((uVar12 | 2) < uVar21) {
      dVar3 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 2) * 4);
    }
    dVar1 = 1.0;
    dVar5 = (param2 - dVar2) / (dVar5 - dVar2);
    dVar2 = 1.0 - dVar5;
    if ((uVar12 | 3) < uVar21) {
      dVar6 = (double)*(float *)(*(int *)(param1 + 0x20) + (uVar12 | 3) * 4);
    }
    dVar16 = dVar9 * dVar6 + dVar11 * dVar3 + dVar10 * dVar7 + dVar8 * dVar4;
    if (dVar16 < 0.0) {
      dVar6 = -dVar6;
      dVar3 = -dVar3;
      dVar4 = -dVar4;
      dVar7 = -dVar7;
      dVar16 = -dVar16;
    }
    if (dVar16 < 0.9995) {
      dVar1 = unnamed_function_14690(dVar16);
      dVar5 = unnamed_function_14710(dVar5 * dVar1);
      dVar16 = unnamed_function_14710(dVar1);
      dVar2 = unnamed_function_14710(dVar2 * dVar1);
      dVar2 = dVar2 / dVar16;
      dVar5 = dVar5 / dVar16;
      dRam001dd1b0 = dVar11 * dVar2 + dVar3 * dVar5;
      dVar1 = dVar9 * dVar2 + dVar6 * dVar5;
      dRam001dd1a0 = dVar10 * dVar2 + dVar7 * dVar5;
      dRam001dd1a8 = dVar8 * dVar2 + dVar4 * dVar5;
    }
    else {
      dRam001dd1b0 = 0.0;
      dVar9 = dVar9 * dVar2 + dVar5 * dVar6;
      dVar11 = dVar11 * dVar2 + dVar5 * dVar3;
      dVar10 = dVar10 * dVar2 + dVar5 * dVar7;
      dVar5 = dVar8 * dVar2 + dVar5 * dVar4;
      dVar2 = dVar9 * dVar9 + dVar11 * dVar11 + dVar10 * dVar10 + dVar5 * dVar5;
      dRam001dd1a0 = 0.0;
      dRam001dd1a8 = 0.0;
      if (dVar2 != 0.0) {
        dVar2 = 1.0 / SQRT(dVar2);
        dVar1 = dVar9 * dVar2;
        dRam001dd1b0 = dVar11 * dVar2;
        dRam001dd1a0 = dVar10 * dVar2;
        dRam001dd1a8 = dVar5 * dVar2;
      }
    }
    dRam001dd1b8 = dVar1;
    return;
  }
  dVar10 = NAN;
  dVar8 = NAN;
  uVar12 = uVar13 * 4;
  uVar17 = *(uint *)(param1 + 0x24);
  if (uVar12 < uVar17) {
    dVar8 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar13 * 0x10);
  }
  uVar21 = *(uint *)(param1 + 0x4c);
  if (uVar12 < uVar21) {
    dVar10 = (double)*(float *)(*(int *)(param1 + 0x48) + uVar13 * 0x10);
  }
  dVar11 = NAN;
  dVar9 = NAN;
  uVar18 = uVar12 + 4;
  if (uVar18 < uVar17) {
    dVar9 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar18 * 4);
  }
  uVar15 = *(uint *)(param1 + 0x40);
  if (uVar18 < uVar15) {
    dVar11 = (double)*(float *)(*(int *)(param1 + 0x3c) + uVar18 * 4);
  }
  dVar5 = dVar5 - dVar2;
  if (0.0 < dVar5) {
    dVar4 = (param2 - dVar2) / dVar5;
    dVar3 = dVar4 * dVar4;
    dVar7 = dVar4 * dVar3;
    dVar9 = dVar5 * (dVar7 - dVar3) * dVar11 +
            (dVar3 * 3.0 - (dVar7 + dVar7)) * dVar9 +
            (((dVar7 + dVar7) - dVar3 * 3.0) + 1.0) * dVar8 +
            dVar5 * (dVar4 + (dVar7 - (dVar3 + dVar3))) * dVar10;
  }
  dVar8 = NAN;
  dVar10 = NAN;
  uVar18 = uVar12 | 1;
  if (uVar18 < uVar17) {
    dVar10 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar18 * 4);
  }
  if (uVar18 < uVar21) {
    dVar8 = (double)*(float *)(*(int *)(param1 + 0x48) + uVar18 * 4);
  }
  dVar4 = NAN;
  dVar11 = NAN;
  uVar19 = uVar12 + 5;
  if (uVar19 < uVar17) {
    dVar11 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar19 * 4);
  }
  if (uVar19 < uVar15) {
    dVar4 = (double)*(float *)(*(int *)(param1 + 0x3c) + uVar19 * 4);
  }
  if (0.0 < dVar5) {
    dVar7 = (param2 - dVar2) / dVar5;
    dVar6 = dVar7 * dVar7;
    dVar3 = dVar7 * dVar6;
    dVar11 = dVar5 * (dVar3 - dVar6) * dVar4 +
             (dVar6 * 3.0 - (dVar3 + dVar3)) * dVar11 +
             (((dVar3 + dVar3) - dVar6 * 3.0) + 1.0) * dVar10 +
             dVar5 * (dVar7 + (dVar3 - (dVar6 + dVar6))) * dVar8;
  }
  dVar8 = NAN;
  dVar10 = NAN;
  uVar19 = uVar12 | 2;
  if (uVar19 < uVar17) {
    dVar10 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar19 * 4);
  }
  if (uVar19 < uVar21) {
    dVar8 = (double)*(float *)(*(int *)(param1 + 0x48) + uVar19 * 4);
  }
  dVar7 = NAN;
  dVar4 = NAN;
  uVar20 = uVar12 + 6;
  if (uVar20 < uVar17) {
    dVar4 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar20 * 4);
  }
  if (uVar20 < uVar15) {
    dVar7 = (double)*(float *)(*(int *)(param1 + 0x3c) + uVar20 * 4);
  }
  if (0.0 < dVar5) {
    dVar3 = (param2 - dVar2) / dVar5;
    dVar1 = dVar3 * dVar3;
    dVar6 = dVar3 * dVar1;
    dVar4 = dVar5 * (dVar6 - dVar1) * dVar7 +
            (dVar1 * 3.0 - (dVar6 + dVar6)) * dVar4 +
            (((dVar6 + dVar6) - dVar1 * 3.0) + 1.0) * dVar10 +
            dVar5 * (dVar3 + (dVar6 - (dVar1 + dVar1))) * dVar8;
  }
  dVar8 = NAN;
  dVar10 = NAN;
  uVar20 = uVar12 | 3;
  if (uVar17 > uVar20) {
    dVar10 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar20 * 4);
  }
  if (uVar20 < uVar21) {
    dVar8 = (double)*(float *)(*(int *)(param1 + 0x48) + uVar20 * 4);
  }
  dVar3 = NAN;
  dVar7 = NAN;
  uVar21 = uVar12 + 7;
  if (uVar21 < uVar17) {
    dVar7 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar21 * 4);
  }
  if (uVar21 < uVar15) {
    dVar3 = (double)*(float *)(*(int *)(param1 + 0x3c) + uVar21 * 4);
  }
  if (0.0 < dVar5) {
    dVar2 = (param2 - dVar2) / dVar5;
    dVar1 = dVar2 * dVar2;
    dVar6 = dVar2 * dVar1;
    dVar7 = dVar5 * (dVar6 - dVar1) * dVar3 +
            (dVar1 * 3.0 - (dVar6 + dVar6)) * dVar7 +
            (((dVar6 + dVar6) - dVar1 * 3.0) + 1.0) * dVar10 +
            dVar5 * (dVar2 + (dVar6 - (dVar1 + dVar1))) * dVar8;
  }
  dVar2 = SQRT(dVar7 * dVar7 + dVar4 * dVar4 + dVar9 * dVar9 + dVar11 * dVar11);
  if (1e-06 < dVar2) {
    dRam001dd1b8 = dVar7 / dVar2;
    dRam001dd1b0 = dVar4 / dVar2;
    dRam001dd1a8 = dVar11 / dVar2;
    dRam001dd1a0 = dVar9 / dVar2;
    return;
  }
  dRam001dd1a8 = NAN;
  dRam001dd1a0 = NAN;
  if (uVar12 < uVar17) {
    dRam001dd1a0 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar13 * 0x10);
  }
  if (uVar18 < uVar17) {
    dRam001dd1a8 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar18 * 4);
  }
  dRam001dd1b0 = NAN;
  if (uVar19 < uVar17) {
    dRam001dd1b0 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar19 * 4);
  }
  if (uVar17 <= uVar20) {
    dRam001dd1b8 = NAN;
  }
  else {
    dRam001dd1b8 = (double)*(float *)(*(int *)(param1 + 0x20) + uVar20 * 4);
  }
  return;
}



/* F1006   WASM index 1006  Address 0x8012b3bc */

undefined4 unnamed_function_1006(int param1,double param2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  
  iVar1 = *(int *)(param1 + 0x1c);
  if (iVar1 == 0) {
    return 0;
  }
  if ((iVar1 == 1) || (pfVar6 = *(float **)(param1 + 0x18), param2 <= (double)*pfVar6)) {
    uVar2 = *(uint *)(param1 + 0x28);
    if (uVar2 == 0) {
      dRam001df690 = NAN;
    }
    else {
      dRam001df690 = (double)**(float **)(param1 + 0x24);
      if (uVar2 != 1) {
        dRam001df698 = (double)*(float *)(*(int *)(param1 + 0x24) + 4);
        if (uVar2 < 3) {
          dRam001df6a0 = NAN;
          return 0x1df690;
        }
        dRam001df6a0 = (double)*(float *)(*(int *)(param1 + 0x24) + 8);
        return 0x1df690;
      }
    }
    dRam001df698 = NAN;
    dRam001df6a0 = NAN;
  }
  else {
    iVar9 = iVar1 + -1;
    dVar7 = (double)pfVar6[iVar9];
    if (param2 < dVar7) {
      dRam001df690 = NAN;
      if (iVar9 != 0) {
        iVar3 = 1;
        do {
          dVar5 = (double)pfVar6[1];
          if (param2 <= dVar5) {
            iVar9 = iVar3 + -1;
            dVar7 = (double)*pfVar6;
            iVar1 = iVar3;
            goto code_r0x8012b599;
          }
          iVar3 = iVar3 + 1;
          pfVar6 = pfVar6 + 1;
        } while (iVar3 != iVar1);
      }
      dVar5 = NAN;
code_r0x8012b599:
      uVar2 = iVar9 * 3;
      uVar10 = *(uint *)(param1 + 0x28);
      if (uVar10 > uVar2) {
        dRam001df690 = (double)*(float *)(*(int *)(param1 + 0x24) + iVar9 * 0xc);
      }
      dRam001df698 = NAN;
      uVar11 = iVar1 * 3;
      if (uVar11 < uVar10) {
        dVar8 = (double)*(float *)(*(int *)(param1 + 0x24) + iVar1 * 0xc);
      }
      else {
        dVar8 = NAN;
      }
      if (uVar10 <= uVar2) {
        dVar12 = NAN;
      }
      else {
        dVar12 = (double)*(float *)(*(int *)(param1 + 0x24) + iVar9 * 0xc);
      }
      dVar7 = (param2 - dVar7) / (dVar5 - dVar7);
      dRam001df690 = (dVar8 - dVar12) * dVar7 + dRam001df690;
      uVar4 = uVar2 + 1;
      if (uVar10 > uVar4) {
        dRam001df698 = (double)*(float *)(*(int *)(param1 + 0x24) + uVar4 * 4);
      }
      dRam001df6a0 = NAN;
      if (uVar11 + 1 < uVar10) {
        dVar5 = (double)*(float *)(*(int *)(param1 + 0x24) + (uVar11 + 1) * 4);
      }
      else {
        dVar5 = NAN;
      }
      if (uVar10 <= uVar4) {
        dVar8 = NAN;
      }
      else {
        dVar8 = (double)*(float *)(*(int *)(param1 + 0x24) + uVar4 * 4);
      }
      dRam001df698 = (dVar5 - dVar8) * dVar7 + dRam001df698;
      uVar2 = uVar2 + 2;
      if (uVar10 > uVar2) {
        dRam001df6a0 = (double)*(float *)(*(int *)(param1 + 0x24) + uVar2 * 4);
      }
      if (uVar11 + 2 < uVar10) {
        dVar5 = (double)*(float *)(*(int *)(param1 + 0x24) + (uVar11 + 2) * 4);
      }
      else {
        dVar5 = NAN;
      }
      if (uVar10 <= uVar2) {
        dVar8 = NAN;
      }
      else {
        dVar8 = (double)*(float *)(*(int *)(param1 + 0x24) + uVar2 * 4);
      }
      dRam001df6a0 = (dVar5 - dVar8) * dVar7 + dRam001df6a0;
    }
    else {
      uVar2 = iVar9 * 3;
      uVar10 = *(uint *)(param1 + 0x28);
      if (uVar2 < uVar10) {
        dRam001df690 = (double)*(float *)(*(int *)(param1 + 0x24) + iVar9 * 0xc);
      }
      else {
        dRam001df690 = NAN;
      }
      if (uVar2 + 1 < uVar10) {
        dRam001df698 = (double)*(float *)(*(int *)(param1 + 0x24) + (uVar2 + 1) * 4);
      }
      else {
        dRam001df698 = NAN;
      }
      if (uVar2 + 2 < uVar10) {
        dRam001df6a0 = (double)*(float *)(*(int *)(param1 + 0x24) + (uVar2 + 2) * 4);
      }
      else {
        dRam001df6a0 = NAN;
      }
    }
  }
  return 0x1df690;
}



/* F1007   WASM index 1007  Address 0x8012b748 */

uint unnamed_function_1007(int param1)

{
  uint uVar1;
  int iVar2;
  int param1_00;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  undefined1 uStack_19;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  cStack_15 = '\a';
  uStack_19 = 0;
  uStack_20 = uRam001379d8;
  uStack_1c = uRam001379dc;
  param1_00 = param1 + 0x204;
  iVar2 = unnamed_function_169(param1_00,&uStack_20);
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (iVar2 == 0) {
    do {
      if (*(char *)(param1 + 0x1f) < '\0') {
        if (*(int *)(param1 + 0x18) == 0xb) {
          if (**(longlong **)(param1 + 0x14) == 0x7053203130706942 &&
              *(longlong *)((int)*(longlong **)(param1 + 0x14) + 3) == 0x656e697053203130) break;
        }
        else if ((*(int *)(param1 + 0x18) == 0xc) &&
                (**(longlong **)(param1 + 0x14) == 0x6550203130706942 &&
                 (int)(*(longlong **)(param1 + 0x14))[1] == 0x7369766c)) {
          uVar1 = 1;
          goto code_r0x8012b83e;
        }
      }
      param1 = *(int *)(param1 + 0x20);
    } while (param1 != 0);
    uVar1 = 0;
code_r0x8012b83e:
    cStack_15 = '\a';
    uStack_19 = 0;
    uStack_20 = uRam001379d8;
    uStack_1c = uRam001379dc;
    puStack_10 = &uStack_20;
    iStack_4 = param1_00;
    unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
    *(double *)(aiStack_c[0] + 0x18) = (double)uVar1;
    if (cStack_15 < '\0') {
      unnamed_function_14769(uStack_20);
    }
  }
  else {
    uVar1 = (uint)(*(double *)(iVar2 + 0x18) != 0.0);
  }
  return uVar1;
}



/* F1008   WASM index 1008  Address 0x8012b8ce */

void unnamed_function_1008(int param1,double param2,double param3,int param4)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  double dVar2;
  double *pdVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  double *pdVar8;
  int iVar9;
  double param2_00;
  double dVar10;
  double dVar11;
  
  uVar1 = CONCAT44(in_register_20000004,param1);
  iVar9 = 0;
  uVar6 = 0;
  pdVar3 = *(double **)(param1 + 0xc);
  piVar4 = *(int **)(param1 + 0x10);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  uVar5 = *(uint *)(pdVar3 + 6);
  if (((uVar5 != 0) && (param2 < param3)) && ((*(byte *)(*(int *)(param4 + 0xc) + 8) & 1) == 0)) {
    if (*(char *)(param1 + 0x20) == '\x01') {
      do {
        pdVar8 = (double *)(*(int *)((int)pdVar3 + 0x2c) + iVar9);
        dVar7 = *pdVar8;
        if (dVar7 <= param2) {
          if (((dVar7 <= param3) && (param2 == 0.0)) && (dVar7 == 0.0)) goto code_r0x8012b966;
        }
        else if (dVar7 <= param3) {
code_r0x8012b966:
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),param4);
          (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))(uVar1,pdVar8,param1);
          uVar5 = *(uint *)(pdVar3 + 6);
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar9 = iVar9 + 0x20;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    else {
      param2_00 = *pdVar3;
      dVar7 = param2;
      dVar2 = unnamed_function_14700(param2,param2_00);
      dVar10 = param2_00;
      if (param3 - param2 <= param2_00) {
        dVar10 = param3 - param2;
      }
      do {
        pdVar8 = (double *)(*(int *)((int)pdVar3 + 0x2c) + iVar9);
        dVar11 = *pdVar8;
        if ((dVar2 < dVar11 && dVar11 <= dVar2 + dVar10) ||
           ((dVar2 < param2_00 + dVar11 && (param2_00 + dVar11 <= dVar2 + dVar10)))) {
          dVar7 = (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),param4);
          (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))(dVar7,pdVar8,param1);
          uVar5 = *(uint *)(pdVar3 + 6);
        }
        in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
        iVar9 = iVar9 + 0x20;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(CONCAT44(in_register_20000004,piVar4));
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F1009   WASM index 1009  Address 0x8012ba66 */

void unnamed_function_1009(double *param1,double param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  double param2_00;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  iVar9 = 0;
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  param2_00 = param2 * *param1;
  iVar5 = *(int *)((int)param1 + 0xc);
  if (iVar5 != 0) {
    iVar4 = *(int *)(param1 + 1);
    do {
      piVar10 = (int *)(iVar9 + iVar4);
      if (piVar10[6] != 0) {
        unnamed_function_1005(piVar10,param2_00);
        if ((char)piVar10[0xe] == '\x01') {
          dVar2 = NAN;
          uVar7 = piVar10[0xc];
          if (uVar7 == 0) goto code_r0x8012bba3;
          piVar6 = piVar10 + 0xb;
          dVar11 = (double)(int)*(short *)*piVar6 * 3.051850947599719e-05;
          if (uVar7 == 1) goto code_r0x8012bbc9;
          dVar12 = (double)(int)*(short *)(*piVar6 + 2) * 3.051850947599719e-05;
          if (uVar7 < 3) {
            dVar13 = NAN;
          }
          else {
            dVar13 = (double)(int)*(short *)(*piVar6 + 4) * 3.051850947599719e-05;
            if (uVar7 != 3) {
              dVar2 = (double)(int)*(short *)(*piVar6 + 6) * 3.051850947599719e-05;
            }
          }
        }
        else {
          dVar2 = NAN;
          uVar7 = piVar10[9];
          if (uVar7 == 0) {
code_r0x8012bba3:
            dVar11 = NAN;
          }
          else {
            piVar6 = piVar10 + 8;
            dVar11 = (double)*(float *)*piVar6;
            if (uVar7 != 1) {
              dVar12 = (double)*(float *)(*piVar6 + 4);
              if (uVar7 < 3) {
                dVar13 = NAN;
              }
              else {
                dVar13 = (double)*(float *)(*piVar6 + 8);
                if (uVar7 != 3) {
                  dVar2 = (double)*(float *)(*piVar6 + 0xc);
                }
              }
              goto code_r0x8012bc1f;
            }
          }
code_r0x8012bbc9:
          dVar2 = NAN;
          dVar12 = NAN;
          dVar13 = NAN;
        }
code_r0x8012bc1f:
        iVar8 = *piVar10;
        dVar14 = *(double *)(iVar8 + 0x48);
        auVar1[8] = SUB81(dRam001dd1a0,0);
        auVar1._0_8_ = dRam001dd1b0;
        auVar1[9] = (char)((ulonglong)dRam001dd1a0 >> 8);
        auVar1[10] = (char)((ulonglong)dRam001dd1a0 >> 0x10);
        auVar1[0xb] = (char)((ulonglong)dRam001dd1a0 >> 0x18);
        auVar1[0xc] = (char)((ulonglong)dRam001dd1a0 >> 0x20);
        auVar1[0xd] = (char)((ulonglong)dRam001dd1a0 >> 0x28);
        auVar1[0xe] = (char)((ulonglong)dRam001dd1a0 >> 0x30);
        auVar1[0xf] = (char)((ulonglong)dRam001dd1a0 >> 0x38);
        dVar17 = dVar11 * dRam001dd1b0 +
                 ((dVar2 * dRam001dd1a8 - dVar12 * dRam001dd1b8) - dVar13 * dRam001dd1a0);
        dVar20 = dVar12 * auVar1._8_8_ +
                 ((dVar2 * dRam001dd1b0 - dVar13 * dRam001dd1b8) - dVar11 * dRam001dd1a8);
        dVar18 = *(double *)(iVar8 + 0x58);
        dVar21 = dVar13 * dRam001dd1b0 +
                 dVar12 * dRam001dd1a8 + dVar2 * dRam001dd1b8 + dVar11 * dRam001dd1a0;
        dVar22 = *(double *)(iVar8 + 0x60);
        dVar19 = *(double *)(iVar8 + 0x50);
        dVar2 = dVar13 * dRam001dd1a8 +
                -dVar12 * dRam001dd1b0 + -dVar11 * dRam001dd1b8 + dVar2 * dRam001dd1a0;
        *(double *)(iVar8 + 0x58) =
             (dVar14 * dVar17 + dVar18 * dVar21 + dVar22 * dVar20) - dVar19 * dVar2;
        *(double *)(iVar8 + 0x60) =
             -dVar18 * dVar20 + ((dVar22 * dVar21 - dVar14 * dVar2) - dVar19 * dVar17);
        auVar15._0_8_ = (dVar19 * dVar20 + dVar14 * dVar21 + dVar2 * dVar22) - dVar18 * dVar17;
        auVar15._8_8_ = (dVar18 * dVar2 + dVar19 * dVar21 + dVar22 * dVar17) - dVar14 * dVar20;
        *(undefined1 (*) [16])(iVar8 + 0x48) = auVar15;
      }
      iVar9 = iVar9 + 0x54;
    } while (iVar5 * 0x54 != iVar9);
  }
  if (*(int *)(param1 + 3) != 0) {
    iVar9 = *(int *)(param1 + 3) * 0x3c;
    piVar10 = *(int **)((int)param1 + 0x14);
    do {
      if ((char)piVar10[5] == '\x01') {
        iVar5 = unnamed_function_1006(piVar10,param2_00);
        pdVar3 = (double *)unnamed_function_1006(piVar10,0.0);
        if (pdVar3 != (double *)0x0) {
          dStack_40 = *pdVar3;
          dStack_38 = pdVar3[1];
          dStack_30 = pdVar3[2];
          dStack_20 = dStack_40;
          dStack_18 = dStack_38;
          dStack_10 = dStack_30;
          goto joined_r0x8012be06;
        }
      }
      else {
        iVar4 = unnamed_function_991(piVar10 + 0xc,param2_00,&dStack_20);
        iVar5 = unnamed_function_991(piVar10 + 0xc,0.0,&dStack_40);
        if (iVar4 != 0) {
joined_r0x8012be06:
          if (iVar5 != 0) {
            iVar5 = *piVar10;
            *(double *)(iVar5 + 0x40) = *(double *)(iVar5 + 0x40) + (dStack_10 - dStack_30);
            auVar16._0_8_ = SUB168(*(undefined1 (*) [16])(iVar5 + 0x30),0) + (dStack_20 - dStack_40)
            ;
            auVar16._8_8_ = SUB168(*(undefined1 (*) [16])(iVar5 + 0x30),8) + (dStack_18 - dStack_38)
            ;
            *(undefined1 (*) [16])(iVar5 + 0x30) = auVar16;
          }
        }
      }
      piVar10 = piVar10 + 0xf;
      iVar9 = iVar9 + -0x3c;
    } while (iVar9 != 0);
  }
  return;
}



/* F1010   WASM index 1010  Address 0x8012be8d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1010
               (undefined8 *param1,int *param2,undefined8 param3,undefined4 param4,undefined4 param5
               ,undefined1 *param6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *******pppppppuVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *******pppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  piVar3 = (int *)0x0;
  if (param6 != (undefined1 *)0x0) {
    *param6 = 0;
  }
  if (*param2 == 0) {
    *param1 = 0;
    return;
  }
  if (cRam001df6bc == '\0') {
    _uRam001df6a8 = ZEXT816(0);
    uRam001df6b8 = 0x3f800000;
    unnamed_function_14685(0x317);
    cRam001df6bc = '\x01';
  }
  unnamed_function_1012(&pppppppuStack_c,param2,param3,param4,param5);
  iVar5 = (int)cStack_1;
  uVar1 = uRam001df6a8._4_4_;
  if ((uRam001df6a8._4_4_ != 0) && (iRam001df6b4 != 0)) {
    iVar13 = iStack_8;
    pppppppuVar8 = pppppppuStack_c;
    if (-1 < iVar5) {
      iVar13 = iVar5;
      pppppppuVar8 = &pppppppuStack_c;
    }
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(pppppppuVar8,iVar13);
    uVar9 = uVar2 & uVar1 - 1;
    uVar14 = popcnt(uVar1);
    if ((1 < uVar14) && (uVar9 = uVar2, uVar1 <= uVar2)) {
      uVar9 = uVar2 % uVar1;
    }
    piVar7 = *(int **)((int)uRam001df6a8 + uVar9 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar10 = piVar7[1];
        if (uVar2 == uVar10) {
          iVar11 = (int)*(char *)((int)piVar7 + 0x13);
          iVar12 = piVar7[3];
          if (-1 < iVar11) {
            iVar12 = iVar11;
          }
          if (iVar12 == iVar13) {
            piVar3 = (int *)piVar7[2];
            if (-1 < iVar11) {
              piVar3 = piVar7 + 2;
            }
            iVar12 = unnamed_function_14743(piVar3,pppppppuVar8,iVar13);
            piVar3 = piVar7;
            if (iVar12 == 0) goto code_r0x8012c028;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar10 = uVar10 & uVar1 - 1;
          }
          else if (uVar1 <= uVar10) {
            uVar10 = uVar10 % uVar1;
          }
          if (uVar10 != uVar9) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      piVar3 = (int *)0x0;
    }
  }
code_r0x8012c028:
  if (iVar5 < 0) {
    unnamed_function_14769(pppppppuStack_c);
  }
  if (piVar3 == (int *)0x0) {
    *param1 = 0;
    return;
  }
  if ((piVar3[6] == 0) ||
     (piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar3[6]), piVar7 == (int *)0x0
     )) {
    if (*param2 != 0) goto code_r0x8012c0da;
  }
  else {
    iVar5 = *param2;
    iVar13 = piVar3[5];
    iVar12 = piVar7[1];
    piVar7[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (iVar5 != iVar13) {
code_r0x8012c0da:
      unnamed_function_1013(piVar3);
      *param1 = 0;
      return;
    }
  }
  iVar5 = piVar3[7];
  if (iVar5 == 0) {
    if (param6 != (undefined1 *)0x0) {
      *param6 = 1;
    }
    *param1 = 0;
  }
  else {
    piVar3 = (int *)export::_Znwm(0x50);
    *piVar3 = 0x175a04;
    piVar3[1] = 0;
    piVar3[2] = 0;
    uVar4 = unnamed_function_1014(piVar3 + 4,iVar5);
    if (piVar3[7] != 0) {
      iVar5 = piVar3[7] * 0x54;
      puVar6 = (undefined4 *)piVar3[6];
      do {
        unnamed_function_997(&pppppppuStack_c,param5,puVar6 + 2);
        *puVar6 = pppppppuStack_c;
        piVar7 = (int *)puVar6[1];
        puVar6[1] = iStack_8;
        pppppppuVar8 = pppppppuStack_c;
        if (piVar7 != (int *)0x0) {
          iVar13 = piVar7[1];
          piVar7[1] = iVar13 + -1;
          if (iVar13 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar13 = piVar7[2];
            if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          pppppppuVar8 = (undefined4 *******)*puVar6;
        }
        if (pppppppuVar8 == (undefined4 *******)0x0) goto code_r0x8012c2bb;
        puVar6 = puVar6 + 0x15;
        iVar5 = iVar5 + -0x54;
      } while (iVar5 != 0);
    }
    if (piVar3[10] != 0) {
      iVar5 = piVar3[10] * 0x3c;
      puVar6 = (undefined4 *)piVar3[9];
      do {
        unnamed_function_997(&pppppppuStack_c,param5,puVar6 + 2);
        *puVar6 = pppppppuStack_c;
        piVar7 = (int *)puVar6[1];
        puVar6[1] = iStack_8;
        pppppppuVar8 = pppppppuStack_c;
        if (piVar7 != (int *)0x0) {
          iVar13 = piVar7[1];
          piVar7[1] = iVar13 + -1;
          if (iVar13 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar13 = piVar7[2];
            if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          pppppppuVar8 = (undefined4 *******)*puVar6;
        }
        if (pppppppuVar8 == (undefined4 *******)0x0) {
code_r0x8012c2bb:
          *param1 = 0;
          iVar5 = piVar3[1];
          piVar3[1] = iVar5 + -1;
          if (iVar5 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 != 0) && (piVar3[2] = iVar5 + -1, iVar5 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          return;
        }
        puVar6 = puVar6 + 0xf;
        iVar5 = iVar5 + -0x3c;
      } while (iVar5 != 0);
    }
    if (param6 != (undefined1 *)0x0) {
      *param6 = 1;
    }
    *(int **)((int)param1 + 4) = piVar3;
    *(undefined4 *)param1 = uVar4;
  }
  return;
}



/* F1011   WASM index 1011  Address 0x8012c314 */

void unnamed_function_1011(undefined4 param1)

{
  int param1_00;
  
  unnamed_function_1018(uRam001df6b0);
  param1_00 = iRam001df6a8;
  iRam001df6a8 = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1012   WASM index 1012  Address 0x8012c34a */

/* WARNING: Removing unreachable block (ram,0x8012cf62) */
/* WARNING: Removing unreachable block (ram,0x8012ca8f) */
/* WARNING: Removing unreachable block (ram,0x8012ccf5) */
/* WARNING: Removing unreachable block (ram,0x8012d1ce) */

void unnamed_function_1012
               (undefined8 *param1,undefined4 *param2,undefined8 param3,int *param4,int param5)

{
  bool bVar1;
  undefined4 *****pppppuVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong param2_00;
  ulonglong param2_01;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 ****ppppuStack_10c;
  uint uStack_108;
  char cStack_101;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 ****ppppuStack_a4;
  uint uStack_a0;
  char cStack_99;
  undefined4 ****ppppuStack_98;
  uint uStack_94;
  char cStack_8d;
  undefined4 ****ppppuStack_8c;
  uint uStack_88;
  char cStack_81;
  undefined8 uStack_80;
  undefined4 uStack_78;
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
  
  param2_00 = 0;
  param2_01 = 0;
  export::_ZNSt3__29to_stringEm(&uStack_100,*param2);
  iVar5 = (uStack_f8 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_f8._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar7 = uStack_100._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_f8._3_1_;
  }
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_100,iVar5,1,iVar5,iVar5,0,1,0x12d51f);
  }
  else {
    puVar6 = (undefined8 *)uStack_100;
    if (bVar1) {
      puVar6 = &uStack_100;
    }
    *(undefined1 *)((int)puVar6 + iVar7) = 0x7c;
    iVar7 = iVar7 + 1;
    if ((int)uStack_f8 < 0) {
      uStack_100 = CONCAT44(iVar7,(undefined8 *)uStack_100);
    }
    else {
      uStack_f8 = CONCAT13((char)iVar7,(undefined3)uStack_f8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar6) = 0;
  }
  uStack_e8 = uStack_f8;
  uStack_f0 = uStack_100;
  uStack_100 = 0;
  uStack_f8 = 0;
  export::_ZNSt3__29to_stringEx(&ppppuStack_10c,param3);
  pppppuVar2 = (undefined4 *****)ppppuStack_10c;
  if (-1 < cStack_101) {
    uStack_108 = (int)cStack_101;
    pppppuVar2 = &ppppuStack_10c;
  }
  iVar5 = (uStack_e8 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_e8._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar17 = uStack_f0._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  if ((uint)(iVar5 - iVar17) < uStack_108) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_f0,iVar5,(uStack_108 + iVar17) - iVar5,iVar17,iVar17,0,uStack_108,pppppuVar2)
    ;
  }
  else if (uStack_108 != 0) {
    puVar6 = (undefined8 *)uStack_f0;
    if (-1 < iVar7) {
      puVar6 = &uStack_f0;
    }
    if (uStack_108 != 0) {
      memory_copy(0,0,uStack_108,pppppuVar2,iVar17 + (int)puVar6);
    }
    iVar17 = uStack_108 + iVar17;
    if ((int)uStack_e8 < 0) {
      uStack_f0 = CONCAT44(iVar17,(undefined8 *)uStack_f0);
    }
    else {
      uStack_e8 = CONCAT13((char)iVar17,(undefined3)uStack_e8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar6) = 0;
  }
  uVar10 = uStack_e8;
  uVar3 = uStack_f0;
  uStack_d8 = uStack_e8;
  uStack_e0 = uStack_f0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  iVar5 = (uVar10 & 0x7fffffff) - 1;
  uStack_d8._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_d8._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_e0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar7 = uStack_e0._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_d8._3_1_;
  }
  uStack_e0 = uVar3;
  uStack_d8 = uVar10;
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e0,iVar5,1,iVar5,iVar5,0,1,0x12d51f);
  }
  else {
    uStack_e0._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_e0;
    if (bVar1) {
      puVar6 = &uStack_e0;
    }
    *(undefined1 *)((int)puVar6 + iVar7) = 0x7c;
    iVar7 = iVar7 + 1;
    if ((int)uStack_d8 < 0) {
      uStack_e0 = CONCAT44(iVar7,(undefined8 *)uStack_e0);
    }
    else {
      uStack_d8 = CONCAT13((char)iVar7,(undefined3)uStack_d8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar6) = 0;
  }
  uVar10 = uStack_d8;
  uVar3 = uStack_e0;
  uStack_c8 = uStack_d8;
  uStack_d0 = uStack_e0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uVar15 = (uint)*(char *)((int)param4 + 0xb);
  piVar8 = (int *)*param4;
  if (-1 < (int)uVar15) {
    piVar8 = param4;
  }
  uVar16 = param4[1];
  if (-1 < (int)uVar15) {
    uVar16 = uVar15;
  }
  iVar5 = (uVar10 & 0x7fffffff) - 1;
  uStack_c8._3_1_ = (char)(uVar10 >> 0x18);
  iVar7 = (int)uStack_c8._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  uStack_d0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar17 = uStack_d0._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  uStack_d0 = uVar3;
  uStack_c8 = uVar10;
  if ((uint)(iVar5 - iVar17) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d0,iVar5,(uVar16 + iVar17) - iVar5,iVar17,iVar17,0,uVar16,piVar8);
  }
  else if (uVar16 != 0) {
    uStack_d0._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_d0;
    if (-1 < iVar7) {
      puVar6 = &uStack_d0;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,piVar8,iVar17 + (int)puVar6);
    }
    iVar17 = uVar16 + iVar17;
    if ((int)uVar10 < 0) {
      uStack_d0 = CONCAT44(iVar17,(undefined8 *)uStack_d0);
    }
    else {
      uStack_c8._0_3_ = (undefined3)uVar10;
      uStack_c8 = CONCAT13((char)iVar17,(undefined3)uStack_c8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar6) = 0;
  }
  uVar10 = uStack_c8;
  uVar3 = uStack_d0;
  uStack_b8 = uStack_c8;
  uStack_c0 = uStack_d0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  iVar5 = (uVar10 & 0x7fffffff) - 1;
  uStack_b8._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_b8._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_c0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar7 = uStack_c0._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_b8._3_1_;
  }
  uStack_c0 = uVar3;
  uStack_b8 = uVar10;
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_c0,iVar5,1,iVar5,iVar5,0,1,0x12d51f);
  }
  else {
    uStack_c0._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_c0;
    if (bVar1) {
      puVar6 = &uStack_c0;
    }
    *(undefined1 *)((int)puVar6 + iVar7) = 0x7c;
    iVar7 = iVar7 + 1;
    if ((int)uStack_b8 < 0) {
      uStack_c0 = CONCAT44(iVar7,(undefined8 *)uStack_c0);
    }
    else {
      uStack_b8 = CONCAT13((char)iVar7,(undefined3)uStack_b8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar6) = 0;
  }
  uStack_a8 = uStack_b8;
  uStack_b0 = uStack_c0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  for (piVar8 = *(int **)(param5 + 0x24); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    uVar15 = (uint)*(char *)((int)piVar8 + 0x13);
    uVar10 = piVar8[3];
    if (-1 < (int)uVar15) {
      uVar10 = uVar15;
    }
    if (uVar10 == 0) {
      uVar4 = 7;
    }
    else {
      pbVar9 = (byte *)piVar8[2];
      if (-1 < (int)uVar15) {
        pbVar9 = (byte *)(piVar8 + 2);
      }
      uVar15 = uVar10 & 7;
      uVar4 = 7;
      if (7 < uVar10) {
        uVar10 = uVar10 & 0xfffffff8;
        do {
          uVar4 = ((ulonglong)pbVar9[7] ^
                  ((ulonglong)pbVar9[6] ^
                  ((ulonglong)pbVar9[5] ^
                  ((ulonglong)pbVar9[4] ^
                  ((ulonglong)pbVar9[3] ^
                  ((ulonglong)pbVar9[2] ^
                  ((ulonglong)pbVar9[1] ^ (uVar4 ^ *pbVar9) * 0x100000001b3) * 0x100000001b3) *
                  0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3)
                  * 0x100000001b3;
          pbVar9 = pbVar9 + 8;
          uVar10 = uVar10 - 8;
        } while (uVar10 != 0);
        if (uVar15 == 0) goto code_r0x8012c8a4;
      }
      do {
        uVar4 = (uVar4 ^ *pbVar9) * 0x100000001b3;
        pbVar9 = pbVar9 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
code_r0x8012c8a4:
    param2_00 = uVar4 + param2_00;
    param2_01 = uVar4 * 0x1f ^ param2_01;
  }
  for (piVar8 = *(int **)(param5 + 0x10); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    uVar15 = (uint)*(char *)((int)piVar8 + 0x13);
    uVar10 = piVar8[3];
    if (-1 < (int)uVar15) {
      uVar10 = uVar15;
    }
    if (uVar10 == 0) {
      uVar4 = 0xb;
    }
    else {
      pbVar9 = (byte *)piVar8[2];
      if (-1 < (int)uVar15) {
        pbVar9 = (byte *)(piVar8 + 2);
      }
      uVar15 = uVar10 & 7;
      uVar4 = 0xb;
      if (7 < uVar10) {
        uVar10 = uVar10 & 0xfffffff8;
        do {
          uVar4 = ((ulonglong)pbVar9[7] ^
                  ((ulonglong)pbVar9[6] ^
                  ((ulonglong)pbVar9[5] ^
                  ((ulonglong)pbVar9[4] ^
                  ((ulonglong)pbVar9[3] ^
                  ((ulonglong)pbVar9[2] ^
                  ((ulonglong)pbVar9[1] ^ (uVar4 ^ *pbVar9) * 0x100000001b3) * 0x100000001b3) *
                  0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3)
                  * 0x100000001b3;
          pbVar9 = pbVar9 + 8;
          uVar10 = uVar10 - 8;
        } while (uVar10 != 0);
        if (uVar15 == 0) goto code_r0x8012c9dd;
      }
      do {
        uVar4 = (uVar4 ^ *pbVar9) * 0x100000001b3;
        pbVar9 = pbVar9 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
code_r0x8012c9dd:
    param2_00 = uVar4 + param2_00;
    param2_01 = uVar4 * 0x11 ^ param2_01;
  }
  export::_ZNSt3__29to_stringEy(&uStack_80,param2_00);
  uVar10 = (uStack_78 & 0x7fffffff) - 1;
  uVar15 = (uint)uStack_78._3_1_;
  bVar1 = -1 < (int)uVar15;
  if (bVar1) {
    uVar10 = 10;
  }
  uVar16 = uStack_80._4_4_;
  if (bVar1) {
    uVar16 = uVar15;
  }
  if (uVar10 == uVar16) {
    if (0x7fffffed < (int)uVar10) goto code_r0x8012d624;
    uVar14 = uVar10 + 1;
    uVar16 = uVar14;
    if (uVar14 <= uVar10 << 1) {
      uVar16 = uVar10 << 1;
    }
    uVar11 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar11 = (uVar16 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(uVar11);
    if (uVar10 != 0) {
      puVar6 = (undefined8 *)uStack_80;
      if (-1 < (int)uVar15) {
        puVar6 = &uStack_80;
      }
      memory_copy(0,0,uVar10,puVar6,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar14) = 0;
    *(undefined1 *)(uVar10 + iVar5) = 0x3a;
    if ((int)uVar15 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
    uStack_80 = CONCAT44(uVar14,iVar5);
    uStack_78 = uVar11 | 0x80000000;
  }
  else {
    puVar6 = (undefined8 *)uStack_80;
    if (bVar1) {
      puVar6 = &uStack_80;
    }
    *(undefined1 *)((int)puVar6 + uVar16) = 0x3a;
    iVar5 = uVar16 + 1;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar5,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar5,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uStack_68 = uStack_78;
  uStack_70 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  export::_ZNSt3__29to_stringEy(&ppppuStack_8c,param2_01);
  pppppuVar2 = (undefined4 *****)ppppuStack_8c;
  if (-1 < cStack_81) {
    uStack_88 = (int)cStack_81;
    pppppuVar2 = &ppppuStack_8c;
  }
  iVar5 = (uStack_68 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_68._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar17 = uStack_70._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  if ((uint)(iVar5 - iVar17) < uStack_88) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_70,iVar5,(uStack_88 + iVar17) - iVar5,iVar17,iVar17,0,uStack_88,pppppuVar2);
  }
  else if (uStack_88 != 0) {
    puVar6 = (undefined8 *)uStack_70;
    if (-1 < iVar7) {
      puVar6 = &uStack_70;
    }
    if (uStack_88 != 0) {
      memory_copy(0,0,uStack_88,pppppuVar2,iVar17 + (int)puVar6);
    }
    iVar17 = uStack_88 + iVar17;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar17,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar17,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar6) = 0;
  }
  uVar10 = uStack_68;
  uVar3 = uStack_70;
  uStack_58 = uStack_68;
  uStack_60 = uStack_70;
  uStack_70 = 0;
  uStack_68 = 0;
  uVar15 = (uVar10 & 0x7fffffff) - 1;
  uStack_58._3_1_ = (char)(uVar10 >> 0x18);
  uVar16 = (uint)uStack_58._3_1_;
  bVar1 = -1 < (int)uVar16;
  if (bVar1) {
    uVar15 = 10;
  }
  uStack_60._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar14 = uStack_60._4_4_;
  if (bVar1) {
    uVar14 = uVar16;
  }
  uStack_60 = uVar3;
  uStack_58 = uVar10;
  if (uVar15 == uVar14) {
    if (0x7fffffed < (int)uVar15) goto code_r0x8012d624;
    uVar14 = uVar15 + 1;
    uVar10 = uVar14;
    if (uVar14 <= uVar15 << 1) {
      uVar10 = uVar15 << 1;
    }
    uVar11 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      uVar11 = (uVar10 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(uVar11);
    if (uVar15 != 0) {
      puVar6 = (undefined8 *)uStack_60;
      if (-1 < (int)uVar16) {
        puVar6 = &uStack_60;
      }
      memory_copy(0,0,uVar15,puVar6,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar14) = 0;
    *(undefined1 *)(uVar15 + iVar5) = 0x3a;
    if ((int)uVar16 < 0) {
      unnamed_function_14769((undefined8 *)uStack_60);
    }
    uStack_60 = CONCAT44(uVar14,iVar5);
    uStack_58 = uVar11 | 0x80000000;
  }
  else {
    uStack_60._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_60;
    if (bVar1) {
      puVar6 = &uStack_60;
    }
    *(undefined1 *)((int)puVar6 + uVar14) = 0x3a;
    iVar5 = uVar14 + 1;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar5,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar5,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uStack_48 = uStack_58;
  uStack_50 = uStack_60;
  uStack_60 = 0;
  uStack_58 = 0;
  export::_ZNSt3__29to_stringEm(&ppppuStack_98,*(undefined4 *)(param5 + 0x28));
  pppppuVar2 = (undefined4 *****)ppppuStack_98;
  if (-1 < cStack_8d) {
    uStack_94 = (int)cStack_8d;
    pppppuVar2 = &ppppuStack_98;
  }
  iVar5 = (uStack_48 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_48._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar17 = uStack_50._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  if ((uint)(iVar5 - iVar17) < uStack_94) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar5,(uStack_94 + iVar17) - iVar5,iVar17,iVar17,0,uStack_94,pppppuVar2);
  }
  else if (uStack_94 != 0) {
    puVar6 = (undefined8 *)uStack_50;
    if (-1 < iVar7) {
      puVar6 = &uStack_50;
    }
    if (uStack_94 != 0) {
      memory_copy(0,0,uStack_94,pppppuVar2,iVar17 + (int)puVar6);
    }
    iVar17 = uStack_94 + iVar17;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar17,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar17,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar6) = 0;
  }
  uVar10 = uStack_48;
  uVar3 = uStack_50;
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar15 = (uVar10 & 0x7fffffff) - 1;
  uStack_38._3_1_ = (char)(uVar10 >> 0x18);
  uVar16 = (uint)uStack_38._3_1_;
  bVar1 = -1 < (int)uVar16;
  if (bVar1) {
    uVar15 = 10;
  }
  uStack_40._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar14 = uStack_40._4_4_;
  if (bVar1) {
    uVar14 = uVar16;
  }
  uStack_40 = uVar3;
  uStack_38 = uVar10;
  if (uVar15 == uVar14) {
    if (0x7fffffed < (int)uVar15) goto code_r0x8012d624;
    uVar14 = uVar15 + 1;
    uVar10 = uVar14;
    if (uVar14 <= uVar15 << 1) {
      uVar10 = uVar15 << 1;
    }
    uVar11 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      uVar11 = (uVar10 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(uVar11);
    if (uVar15 != 0) {
      puVar6 = (undefined8 *)uStack_40;
      if (-1 < (int)uVar16) {
        puVar6 = &uStack_40;
      }
      memory_copy(0,0,uVar15,puVar6,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar14) = 0;
    *(undefined1 *)(uVar15 + iVar5) = 0x3a;
    if ((int)uVar16 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
    uStack_40 = CONCAT44(uVar14,iVar5);
    uStack_38 = uVar11 | 0x80000000;
  }
  else {
    uStack_40._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_40;
    if (bVar1) {
      puVar6 = &uStack_40;
    }
    *(undefined1 *)((int)puVar6 + uVar14) = 0x3a;
    iVar5 = uVar14 + 1;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar5,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar5,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  export::_ZNSt3__29to_stringEm(&ppppuStack_a4,*(undefined4 *)(param5 + 0x14));
  pppppuVar2 = (undefined4 *****)ppppuStack_a4;
  if (-1 < cStack_99) {
    uStack_a0 = (int)cStack_99;
    pppppuVar2 = &ppppuStack_a4;
  }
  iVar5 = (uStack_28 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_28._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar17 = uStack_30._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  if ((uint)(iVar5 - iVar17) < uStack_a0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar5,(uStack_a0 + iVar17) - iVar5,iVar17,iVar17,0,uStack_a0,pppppuVar2);
  }
  else if (uStack_a0 != 0) {
    puVar6 = (undefined8 *)uStack_30;
    if (-1 < iVar7) {
      puVar6 = &uStack_30;
    }
    if (uStack_a0 != 0) {
      memory_copy(0,0,uStack_a0,pppppuVar2,iVar17 + (int)puVar6);
    }
    iVar17 = uStack_a0 + iVar17;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar17,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar17,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar6) = 0;
  }
  uVar10 = uStack_28;
  uVar3 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  uVar15 = (uVar10 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar10 >> 0x18);
  uVar16 = (uint)uStack_18._3_1_;
  bVar1 = -1 < (int)uVar16;
  if (bVar1) {
    uVar15 = 10;
  }
  uStack_20._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar14 = uStack_20._4_4_;
  if (bVar1) {
    uVar14 = uVar16;
  }
  uStack_20 = uVar3;
  uStack_18 = uVar10;
  if (uVar15 == uVar14) {
    if (0x7fffffed < (int)uVar15) {
code_r0x8012d624:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar15 + 1;
    uVar10 = uVar14;
    if (uVar14 <= uVar15 << 1) {
      uVar10 = uVar15 << 1;
    }
    uVar11 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      uVar11 = (uVar10 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(uVar11);
    if (uVar15 != 0) {
      puVar6 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar16) {
        puVar6 = &uStack_20;
      }
      memory_copy(0,0,uVar15,puVar6,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar14) = 0;
    *(undefined1 *)(uVar15 + iVar5) = 0x3a;
    if ((int)uVar16 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    uStack_20 = CONCAT44(uVar14,iVar5);
    uStack_18 = uVar11 | 0x80000000;
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar3;
    puVar6 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar6 = &uStack_20;
    }
    *(undefined1 *)((int)puVar6 + uVar14) = 0x3a;
    iVar5 = uVar14 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar5,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar5,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uStack_8 = uStack_18;
  uVar10 = uStack_8;
  uStack_10 = uStack_20;
  uVar3 = uStack_10;
  uVar15 = (uint)*(char *)(param5 + 0x47);
  iVar5 = *(int *)(param5 + 0x3c);
  if (-1 < (int)uVar15) {
    iVar5 = param5 + 0x3c;
  }
  uVar16 = *(uint *)(param5 + 0x40);
  if (-1 < (int)uVar15) {
    uVar16 = uVar15;
  }
  iVar7 = (uStack_18 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uStack_18 >> 0x18);
  iVar17 = (int)uStack_8._3_1_;
  if (-1 < iVar17) {
    iVar7 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uStack_20 >> 0x20);
  iVar12 = uStack_10._4_4_;
  if (-1 < iVar17) {
    iVar12 = iVar17;
  }
  uStack_10 = uVar3;
  uStack_8 = uVar10;
  if ((uint)(iVar7 - iVar12) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar7,(uVar16 + iVar12) - iVar7,iVar12,iVar12,0,uVar16,iVar5);
  }
  else if (uVar16 != 0) {
    uStack_10._0_4_ = (undefined8 *)uStack_20;
    puVar6 = (undefined8 *)uStack_10;
    if (-1 < iVar17) {
      puVar6 = &uStack_10;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,iVar5,iVar12 + (int)puVar6);
    }
    iVar12 = uVar16 + iVar12;
    if ((int)uStack_18 < 0) {
      uStack_10 = CONCAT44(iVar12,(undefined8 *)uStack_10);
    }
    else {
      uStack_8._0_3_ = (undefined3)uStack_18;
      uStack_8 = CONCAT13((char)iVar12,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar6) = 0;
  }
  uStack_110 = uStack_8;
  uStack_118 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_99 < '\0') {
    unnamed_function_14769(ppppuStack_a4);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (cStack_8d < '\0') {
    unnamed_function_14769(ppppuStack_98);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if (cStack_81 < '\0') {
    unnamed_function_14769(ppppuStack_8c);
  }
  if ((int)uStack_68 < 0) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  uVar10 = (uint)uStack_110._3_1_;
  puVar6 = (undefined8 *)uStack_118;
  if (-1 < (int)uVar10) {
    puVar6 = &uStack_118;
  }
  uVar15 = uStack_118._4_4_;
  if (-1 < (int)uVar10) {
    uVar15 = uVar10;
  }
  iVar5 = (uStack_a8 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_a8._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar17 = uStack_b0._4_4_;
  if (-1 < iVar7) {
    iVar17 = iVar7;
  }
  if ((uint)(iVar5 - iVar17) < uVar15) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b0,iVar5,(uVar15 + iVar17) - iVar5,iVar17,iVar17,0,uVar15,puVar6);
  }
  else if (uVar15 != 0) {
    puVar13 = (undefined8 *)uStack_b0;
    if (-1 < iVar7) {
      puVar13 = &uStack_b0;
    }
    if (uVar15 != 0) {
      memory_copy(0,0,uVar15,puVar6,iVar17 + (int)puVar13);
    }
    iVar17 = uVar15 + iVar17;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar17,(undefined8 *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar17,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar13) = 0;
  }
  *(uint *)(param1 + 1) = uStack_a8;
  *param1 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  if (uStack_110._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_118);
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
  }
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c0);
  }
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d0);
  }
  if ((int)uStack_d8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e0);
  }
  if (cStack_101 < '\0') {
    unnamed_function_14769(ppppuStack_10c);
  }
  if ((int)uStack_e8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_f0);
  }
  if ((int)uStack_f8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_100);
  }
  return;
}



/* F1013   WASM index 1013  Address 0x8012d62b */

int unnamed_function_1013(int *param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uVar2 = uRam001df6ac;
  iVar1 = iRam001df6a8;
  uVar5 = param1[1];
  iVar6 = *param1;
  uVar7 = popcnt(uRam001df6ac);
  if (uVar7 < 2) {
    uVar5 = uRam001df6ac - 1 & uVar5;
  }
  else if (uRam001df6ac <= uVar5) {
    uVar5 = uVar5 % uRam001df6ac;
  }
  puVar8 = (undefined4 *)(iRam001df6a8 + uVar5 * 4);
  piVar3 = (int *)*puVar8;
  do {
    piVar4 = piVar3;
    piVar3 = (int *)*piVar4;
  } while ((int *)*piVar4 != param1);
  iVar11 = iVar6;
  if (piVar4 == (int *)0x1df6b0) {
code_r0x8012d6e4:
    if (iVar6 == 0) {
code_r0x8012d71b:
      *puVar8 = 0;
      iVar11 = *param1;
      goto code_r0x8012d728;
    }
    uVar10 = *(uint *)(iVar6 + 4);
    uVar9 = uVar10 & uRam001df6ac - 1;
    if ((1 < uVar7) && (uVar9 = uVar10, uRam001df6ac <= uVar10)) {
      uVar9 = uVar10 % uRam001df6ac;
    }
    if (uVar9 != uVar5) goto code_r0x8012d71b;
  }
  else {
    uVar9 = piVar4[1];
    if (uVar7 < 2) {
      uVar9 = uVar9 & uRam001df6ac - 1;
    }
    else if (uRam001df6ac <= uVar9) {
      uVar9 = uVar9 % uRam001df6ac;
    }
    if (uVar9 != uVar5) goto code_r0x8012d6e4;
code_r0x8012d728:
    if (iVar11 == 0) {
      iVar11 = 0;
      goto code_r0x8012d77d;
    }
    uVar10 = *(uint *)(iVar11 + 4);
  }
  if (uVar7 < 2) {
    uVar10 = uVar10 & uVar2 - 1;
  }
  else if (uVar2 <= uVar10) {
    uVar10 = uVar10 % uVar2;
  }
  if (uVar10 != uVar5) {
    *(int **)(iVar1 + uVar10 * 4) = piVar4;
    iVar11 = *param1;
  }
code_r0x8012d77d:
  *piVar4 = iVar11;
  *param1 = 0;
  iRam001df6b4 = iRam001df6b4 + -1;
  uStack_4 = 1;
  uStack_8 = 0x1df6a8;
  piStack_c = param1;
  unnamed_function_1015(&piStack_c);
  return iVar6;
}



/* F1014   WASM index 1014  Address 0x8012d7ca */

undefined8 * unnamed_function_1014(undefined8 *param1,undefined8 *param2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  
  *(undefined8 *)((int)param1 + 0xc) = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = *param2;
  uVar8 = *(uint *)((int)param2 + 0xc);
  if (uVar8 != 0) {
    if (0x30c30c3 < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar9 = *(undefined4 **)(param2 + 1);
    iVar2 = uVar8 * 0x54;
    puVar4 = (undefined4 *)export::_Znwm(iVar2);
    *(uint *)(param1 + 2) = uVar8;
    *(undefined4 *)((int)param1 + 0xc) = 0;
    *(undefined4 **)(param1 + 1) = puVar4;
    do {
      puVar3 = puVar4;
      *puVar3 = *puVar9;
      iVar13 = puVar9[1];
      puVar3[1] = iVar13;
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      if (*(char *)((int)puVar9 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar3 + 2,puVar9[2],puVar9[3]);
      }
      else {
        puVar3[4] = puVar9[4];
        *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar9 + 2);
      }
      *(undefined8 *)(puVar3 + 5) = 0;
      puVar3[7] = 0;
      uVar8 = puVar9[6];
      if (uVar8 != 0) {
        if (0x3fffffff < uVar8) goto code_r0x8012da88;
        uVar10 = puVar9[5];
        iVar13 = uVar8 << 2;
        uVar5 = export::_Znwm(iVar13);
        puVar3[7] = uVar8;
        puVar3[6] = 0;
        puVar3[5] = uVar5;
        if (iVar13 != 0) {
          memory_copy(0,0,iVar13,uVar10,uVar5);
        }
        puVar3[6] = uVar8;
      }
      *(undefined8 *)(puVar3 + 8) = 0;
      puVar3[10] = 0;
      uVar8 = puVar9[9];
      if (uVar8 != 0) {
        if (0x3fffffff < uVar8) goto code_r0x8012da88;
        uVar10 = puVar9[8];
        iVar13 = uVar8 << 2;
        uVar5 = export::_Znwm(iVar13);
        puVar3[10] = uVar8;
        puVar3[9] = 0;
        puVar3[8] = uVar5;
        if (iVar13 != 0) {
          memory_copy(0,0,iVar13,uVar10,uVar5);
        }
        puVar3[9] = uVar8;
      }
      *(undefined8 *)(puVar3 + 0xb) = 0;
      puVar3[0xd] = 0;
      iVar13 = puVar9[0xc];
      if (iVar13 != 0) {
        if (iVar13 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar10 = puVar9[0xb];
        iVar7 = iVar13 << 1;
        uVar5 = export::_Znwm(iVar7);
        puVar3[0xd] = iVar13;
        puVar3[0xc] = 0;
        puVar3[0xb] = uVar5;
        if (iVar7 != 0) {
          memory_copy(0,0,iVar7,uVar10,uVar5);
        }
        puVar3[0xc] = iVar13;
      }
      uVar1 = *(undefined2 *)(puVar9 + 0xe);
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined2 *)(puVar3 + 0xe) = uVar1;
      puVar3[0xf] = 0;
      uVar8 = puVar9[0x10];
      if (uVar8 != 0) {
        if (0x3fffffff < uVar8) goto code_r0x8012da88;
        uVar10 = puVar9[0xf];
        iVar13 = uVar8 << 2;
        uVar5 = export::_Znwm(iVar13);
        puVar3[0x11] = uVar8;
        puVar3[0x10] = 0;
        puVar3[0xf] = uVar5;
        if (iVar13 != 0) {
          memory_copy(0,0,iVar13,uVar10,uVar5);
        }
        puVar3[0x10] = uVar8;
      }
      *(undefined8 *)(puVar3 + 0x12) = 0;
      puVar3[0x14] = 0;
      uVar8 = puVar9[0x13];
      if (uVar8 != 0) {
        if (0x3fffffff < uVar8) {
code_r0x8012da88:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar10 = puVar9[0x12];
        iVar13 = uVar8 << 2;
        uVar5 = export::_Znwm(iVar13);
        puVar3[0x14] = uVar8;
        puVar3[0x13] = 0;
        puVar3[0x12] = uVar5;
        if (iVar13 != 0) {
          memory_copy(0,0,iVar13,uVar10,uVar5);
        }
        puVar3[0x13] = uVar8;
      }
      puVar9 = puVar9 + 0x15;
      iVar2 = iVar2 + -0x54;
      puVar4 = puVar3 + 0x15;
    } while (iVar2 != 0);
    *(int *)((int)param1 + 0xc) = ((int)puVar3 + (0x54 - *(int *)(param1 + 1))) / 0x54;
  }
  *(undefined8 *)((int)param1 + 0x14) = 0;
  *(undefined4 *)((int)param1 + 0x1c) = 0;
  uVar8 = *(uint *)(param2 + 3);
  if (uVar8 != 0) {
    if (0x4444444 < uVar8) goto code_r0x8012dd26;
    iVar13 = *(int *)((int)param2 + 0x14);
    iVar7 = uVar8 * 0x3c;
    iVar2 = export::_Znwm(iVar7);
    *(uint *)((int)param1 + 0x1c) = uVar8;
    *(undefined4 *)(param1 + 3) = 0;
    *(int *)((int)param1 + 0x14) = iVar2;
    do {
      iVar6 = unnamed_function_1022(iVar2,iVar13);
      iVar2 = iVar2 + 0x3c;
      iVar13 = iVar13 + 0x3c;
      iVar7 = iVar7 + -0x3c;
    } while (iVar7 != 0);
    *(int *)(param1 + 3) = ((iVar6 + 0x3c) - *(int *)((int)param1 + 0x14)) / 0x3c;
  }
  param1[4] = 0;
  *(undefined4 *)(param1 + 5) = 0;
  uVar8 = *(uint *)((int)param2 + 0x24);
  if (uVar8 != 0) {
    if (0x4444444 < uVar8) {
code_r0x8012dd26:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar13 = *(int *)(param2 + 4);
    iVar7 = uVar8 * 0x3c;
    iVar2 = export::_Znwm(iVar7);
    *(uint *)(param1 + 5) = uVar8;
    *(undefined4 *)((int)param1 + 0x24) = 0;
    *(int *)(param1 + 4) = iVar2;
    do {
      iVar6 = unnamed_function_1022(iVar2,iVar13);
      iVar2 = iVar2 + 0x3c;
      iVar13 = iVar13 + 0x3c;
      iVar7 = iVar7 + -0x3c;
    } while (iVar7 != 0);
    *(int *)((int)param1 + 0x24) = ((iVar6 + 0x3c) - *(int *)(param1 + 4)) / 0x3c;
  }
  *(undefined8 *)((int)param1 + 0x2c) = 0;
  *(undefined4 *)((int)param1 + 0x34) = 0;
  puVar11 = *(undefined8 **)((int)param2 + 0x2c);
  uVar8 = *(uint *)(param2 + 6);
  iVar2 = 0;
  if (uVar8 != 0) {
    if (0x7ffffff < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar8 << 5);
    *(uint *)((int)param1 + 0x34) = uVar8;
    *(undefined4 *)(param1 + 6) = 0;
    *(int *)((int)param1 + 0x2c) = iVar7;
    iVar13 = iVar7;
    if (puVar11 != puVar11 + uVar8 * 4) {
      do {
        puVar12 = (undefined8 *)(iVar2 + iVar7);
        puVar14 = (undefined8 *)(iVar2 + (int)puVar11);
        *puVar12 = *puVar14;
        if (*(char *)((int)puVar14 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar12 + 1,*(undefined4 *)(puVar14 + 1),*(undefined4 *)((int)puVar14 + 0xc));
        }
        else {
          *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar14 + 2);
          puVar12[1] = puVar14[1];
        }
        if (*(char *)((int)puVar14 + 0x1f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar12 + 0x14),*(undefined4 *)((int)puVar14 + 0x14),
                     *(undefined4 *)(puVar14 + 3));
        }
        else {
          *(undefined4 *)((int)puVar12 + 0x1c) = *(undefined4 *)((int)puVar14 + 0x1c);
          *(undefined8 *)((int)puVar12 + 0x14) = *(undefined8 *)((int)puVar14 + 0x14);
        }
        iVar2 = iVar2 + 0x20;
      } while (puVar14 + 4 != puVar11 + uVar8 * 4);
      iVar13 = iVar2 + iVar7;
      iVar7 = *(int *)((int)param1 + 0x2c);
    }
    *(int *)(param1 + 6) = iVar13 - iVar7 >> 5;
  }
  param1[7] = param2[7];
  return param1;
}



/* F1015   WASM index 1015  Address 0x8012dd2d */

void unnamed_function_1015(int *param1)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = 0;
  if (param1_00 != 0) {
    if ((char)param1[2] == '\x01') {
      piVar1 = *(int **)(param1_00 + 0x20);
      if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(param1_00 + 0x18);
      if ((piVar1 != (int *)0x0) &&
         ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
      if (*(char *)(param1_00 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 8));
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1016   WASM index 1016  Address 0x8012ddf7 */

void unnamed_function_1016
               (int *param1,undefined8 param2,undefined4 param3,undefined4 param4,int *param5)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (*param1 == 0) {
    return;
  }
  if (cRam001df6bc == '\0') {
    _uRam001df6a8 = ZEXT816(0);
    uRam001df6b8 = 0x3f800000;
    unnamed_function_14685(0x317);
    cRam001df6bc = '\x01';
  }
  iVar3 = *param5;
  if (iVar3 == 0) {
code_r0x8012de72:
    iVar3 = *param1;
    iVar4 = param1[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    }
    unnamed_function_1012(auStack_c,param1,param2,param3,param4);
    piVar2 = (int *)unnamed_function_1017(auStack_c);
    *piVar2 = iVar3;
    piVar5 = (int *)piVar2[1];
    piVar2[1] = iVar4;
    if ((piVar5 != (int *)0x0) &&
       ((iVar3 = piVar5[2], iVar3 == 0 || (piVar5[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
    piVar5 = (int *)piVar2[3];
    piVar2[2] = 0;
    piVar2[3] = 0;
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (-1 < cStack_1) {
      return;
    }
    unnamed_function_14769(auStack_c[0]);
    return;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    if (*(int *)(iVar3 + 0x18) == 0) goto code_r0x8012de72;
    if (*(int *)(iVar3 + 0x24) != 0) {
      return;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x24) != 0) {
      return;
    }
    iVar4 = *(int *)(iVar3 + 0xc) * 0x54;
    pcVar6 = (char *)(*(int *)(iVar3 + 8) + 0x13);
    do {
      iVar9 = *(int *)(pcVar6 + -7);
      if (-1 < *pcVar6) {
        iVar9 = (int)*pcVar6;
      }
      if (iVar9 == 0) {
        return;
      }
      pcVar6 = pcVar6 + 0x54;
      iVar4 = iVar4 + -0x54;
    } while (iVar4 != 0);
  }
  if (*(int *)(iVar3 + 0x18) != 0) {
    iVar4 = *(int *)(iVar3 + 0x18) * 0x3c;
    pcVar6 = (char *)(*(int *)(iVar3 + 0x14) + 0x13);
    do {
      iVar3 = *(int *)(pcVar6 + -7);
      if (-1 < *pcVar6) {
        iVar3 = (int)*pcVar6;
      }
      if (iVar3 == 0) {
        return;
      }
      pcVar6 = pcVar6 + 0x3c;
      iVar4 = iVar4 + -0x3c;
    } while (iVar4 != 0);
  }
  if (0x400 < uRam001df6b0._4_4_) {
    piVar2 = (int *)uRam001df6b0;
    if ((int *)uRam001df6b0 != (int *)0x0) {
      do {
        while ((piVar2[6] != 0 && (*(int *)(piVar2[6] + 4) != -1))) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto code_r0x8012e046;
        }
        piVar2 = (int *)unnamed_function_1013(piVar2);
      } while (piVar2 != (int *)0x0);
code_r0x8012e046:
      if (uRam001df6b0._4_4_ < 0x401) goto code_r0x8012e0a9;
    }
    if (uRam001df6b0._4_4_ != 0) {
      unnamed_function_1018((int *)uRam001df6b0);
      uVar1 = uRam001df6a8;
      if ((uRam001df6a8._4_4_ != 0) && (uRam001df6a8._4_4_ << 2 != 0)) {
        memory_fill(0,uRam001df6a8._4_4_ << 2,0,(undefined4)uRam001df6a8);
      }
      uRam001df6b0 = 0;
      _uRam001df6a8 = CONCAT88(uRam001df6b0,uVar1);
    }
  }
code_r0x8012e0a9:
  iVar3 = *param5;
  piVar2 = (int *)export::_Znwm(0x50);
  *piVar2 = 0x175a04;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iVar3 = unnamed_function_1014(piVar2 + 4,iVar3);
  if (piVar2[7] != 0) {
    puVar7 = (undefined8 *)piVar2[6];
    puVar8 = (undefined8 *)((int)puVar7 + piVar2[7] * 0x54);
    do {
      piVar5 = *(int **)((int)puVar7 + 4);
      *puVar7 = 0;
      if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar4 = piVar5[2];
        if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      puVar7 = (undefined8 *)((int)puVar7 + 0x54);
    } while (puVar7 != puVar8);
  }
  if (piVar2[10] != 0) {
    puVar7 = (undefined8 *)piVar2[9];
    puVar8 = (undefined8 *)((int)puVar7 + piVar2[10] * 0x3c);
    do {
      piVar5 = *(int **)((int)puVar7 + 4);
      *puVar7 = 0;
      if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar4 = piVar5[2];
        if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      puVar7 = (undefined8 *)((int)puVar7 + 0x3c);
    } while (puVar7 != puVar8);
  }
  iVar4 = *param1;
  iVar9 = param1[1];
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
  }
  piVar2[1] = piVar2[1] + 1;
  unnamed_function_1012(auStack_c,param1,param2,param3,param4);
  piVar5 = (int *)unnamed_function_1017(auStack_c);
  *piVar5 = iVar4;
  piVar10 = (int *)piVar5[1];
  piVar5[1] = iVar9;
  if ((piVar10 != (int *)0x0) &&
     ((iVar4 = piVar10[2], iVar4 == 0 || (piVar10[2] = iVar4 + -1, iVar4 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
  }
  piVar5[2] = iVar3;
  piVar10 = (int *)piVar5[3];
  piVar5[3] = (int)piVar2;
  if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F1017   WASM index 1017  Address 0x8012e33c */

int * unnamed_function_1017(undefined8 *param1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *param1_00;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *piStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uVar12 = 0;
  iVar17 = (int)*(char *)((int)param1 + 0xb);
  param1_00 = *(undefined8 **)param1;
  if (-1 < iVar17) {
    param1_00 = param1;
  }
  iVar14 = *(int *)((int)param1 + 4);
  if (-1 < iVar17) {
    iVar14 = iVar17;
  }
  uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,iVar14);
  uVar18 = uRam001df6ac;
  if (uRam001df6ac != 0) {
    uVar12 = uRam001df6ac - 1 & uVar4;
    uVar6 = popcnt(uRam001df6ac);
    if ((1 < uVar6) && (uVar12 = uVar4, uRam001df6ac <= uVar4)) {
      uVar12 = uVar4 % uRam001df6ac;
    }
    puVar10 = *(undefined4 **)(iRam001df6a8 + uVar12 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar10, piVar5 != (int *)0x0)) {
      uVar8 = uRam001df6ac - 1;
      do {
        uVar15 = piVar5[1];
        if (uVar4 == uVar15) {
          iVar16 = (int)*(char *)((int)piVar5 + 0x13);
          iVar17 = piVar5[3];
          if (-1 < iVar16) {
            iVar17 = iVar16;
          }
          if (iVar17 == iVar14) {
            piVar11 = (int *)piVar5[2];
            if (-1 < iVar16) {
              piVar11 = piVar5 + 2;
            }
            iVar17 = unnamed_function_14743(piVar11,param1_00,iVar14);
            if (iVar17 == 0) goto code_r0x8012e7fa;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar15 = uVar15 & uVar8;
          }
          else if (uVar18 <= uVar15) {
            uVar15 = uVar15 % uVar18;
          }
          if (uVar15 != uVar12) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x24);
  uVar13 = *param1;
  *param1 = 0;
  iVar17 = *(int *)(param1 + 1);
  *(undefined4 *)(param1 + 1) = 0;
  piVar5[1] = uVar4;
  *piVar5 = 0;
  *(undefined1 (*) [16])(piVar5 + 5) = ZEXT816(0);
  *(undefined8 *)(piVar5 + 2) = uVar13;
  piVar5[4] = iVar17;
  uStack_8 = 0x1df6a8;
  uStack_4 = 1;
  if ((float)(uRam001df6b4 + 1) <= fRam001df6b8 * (float)uVar18) goto code_r0x8012e741;
  uVar12 = (uint)((uVar18 & uVar18 - 1) != 0 || uVar18 < 3) | uVar18 << 1;
  uVar18 = (uint)CEIL((float)(uRam001df6b4 + 1) / fRam001df6b8);
  if (uVar12 <= uVar18) {
    uVar12 = uVar18;
  }
  piStack_c = piVar5;
  if (uVar12 == 1) {
    uVar12 = 2;
  }
  else if ((uVar12 & uVar12 - 1) != 0) {
    uVar12 = export::_ZNSt3__212__next_primeEm(uVar12);
  }
  uVar18 = uRam001df6ac;
  if (uRam001df6ac < uVar12) {
code_r0x8012e5b2:
    if (0x3fffffff < uVar12) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar17 = export::_Znwm(uVar12 << 2);
code_r0x8012e5ca:
    iVar14 = iRam001df6a8;
    bVar1 = iRam001df6a8 != 0;
    iRam001df6a8 = iVar17;
    if (bVar1) {
      unnamed_function_14769(iVar14);
    }
    piVar11 = piRam001df6b0;
    iVar17 = iRam001df6a8;
    uRam001df6ac = uVar12;
    if (!bVar2) {
      if (uVar12 << 2 != 0) {
        memory_fill(0,uVar12 << 2,0,iRam001df6a8);
      }
      if (piRam001df6b0 != (int *)0x0) {
        uVar18 = piRam001df6b0[1];
        uVar6 = popcnt(uVar12);
        if (uVar6 < 2) {
          uVar18 = uVar18 & uVar12 - 1;
        }
        else if (uVar12 <= uVar18) {
          uVar18 = uVar18 % uVar12;
        }
        *(undefined4 *)(iRam001df6a8 + uVar18 * 4) = 0x1df6b0;
        piVar7 = (int *)*piVar11;
        if (piVar7 != (int *)0x0) {
          do {
            uVar8 = piVar7[1];
            if (uVar6 < 2) {
              uVar8 = uVar8 & uVar12 - 1;
            }
            else if (uVar12 <= uVar8) {
              uVar8 = uVar8 % uVar12;
            }
            piVar3 = piVar7;
            if (uVar8 != uVar18) {
              piVar9 = (int *)(iVar17 + uVar8 * 4);
              if (*piVar9 == 0) {
                *piVar9 = (int)piVar11;
                uVar18 = uVar8;
              }
              else {
                *piVar11 = *piVar7;
                *piVar7 = *(int *)*piVar9;
                *(int **)*piVar9 = piVar7;
                piVar3 = piVar11;
              }
            }
            piVar7 = (int *)*piVar3;
            piVar11 = piVar3;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
  }
  else if (uVar12 < uRam001df6ac) {
    uVar6 = (uint)CEIL((float)uRam001df6b4 / fRam001df6b8);
    if ((uRam001df6ac < 3) || (uVar8 = popcnt(uRam001df6ac), 1 < uVar8)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar17 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar17 & 0x1f);
      }
    }
    if (uVar12 <= uVar6) {
      uVar12 = uVar6;
    }
    if (uVar12 < uVar18) {
      if (uVar12 != 0) goto code_r0x8012e5b2;
      uVar12 = 0;
      bVar2 = true;
      iVar17 = 0;
      goto code_r0x8012e5ca;
    }
  }
  uVar18 = uRam001df6ac;
  if ((uRam001df6ac & uRam001df6ac - 1) == 0) {
    uVar12 = uRam001df6ac - 1 & uVar4;
  }
  else {
    uVar12 = uVar4;
    if (uRam001df6ac <= uVar4) {
      uVar12 = uVar4 % uRam001df6ac;
    }
  }
code_r0x8012e741:
  iVar17 = iRam001df6a8;
  puVar10 = (undefined4 *)(iRam001df6a8 + uVar12 * 4);
  piVar11 = (int *)*puVar10;
  if (piVar11 == (int *)0x0) {
    *piVar5 = (int)piRam001df6b0;
    piRam001df6b0 = piVar5;
    *puVar10 = 0x1df6b0;
    if (*piVar5 != 0) {
      uVar12 = *(uint *)(*piVar5 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar12 = uVar18 - 1 & uVar12;
      }
      else if (uVar18 <= uVar12) {
        uVar12 = uVar12 % uVar18;
      }
      *(int **)(iVar17 + uVar12 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar11;
    *piVar11 = (int)piVar5;
  }
  uRam001df6b4 = uRam001df6b4 + 1;
  piStack_c = (int *)0x0;
  unnamed_function_1015(&piStack_c);
code_r0x8012e7fa:
  return piVar5 + 5;
}



/* F1018   WASM index 1018  Address 0x8012e80f */

void unnamed_function_1018(int *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  while (param1 != (int *)0x0) {
    iVar1 = *param1;
    piVar2 = (int *)param1[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param1[6];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    if (*(char *)((int)param1 + 0x13) < '\0') {
      unnamed_function_14769(param1[2]);
    }
    unnamed_function_14769(param1);
    param1 = (int *)iVar1;
  }
  return;
}



/* F1019   WASM index 1019  Address 0x8012e8cb */

double unnamed_function_1019(byte *param1,uint param2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  
  bVar1 = *param1;
  if (bVar1 == 4) {
    if (*(uint *)(param1 + 0x2c) <= param2) {
      return NAN;
    }
    pcVar3 = (char *)(*(int *)(param1 + 0x28) + param2 * 0x38);
    if (*pcVar3 != '\x01') {
      return NAN;
    }
    return *(double *)(pcVar3 + 8);
  }
  if (bVar1 < 5) {
    return NAN;
  }
  piVar4 = *(int **)(param1 + 0x34);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = piVar4[2] & 0x7fffffff;
  }
  if ((byte)(bVar1 - 5) < 8) {
    uVar8 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
  }
  else {
    uVar8 = 2;
  }
  if (uVar5 >> (uVar8 & 0x1f) <= param2) {
    return NAN;
  }
  if (piVar4 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar4;
  }
  iVar2 = 1;
  if ((bVar1 != 5) && (bVar1 != 6)) {
    if ((bVar1 == 7) || (bVar1 == 8)) {
      iVar2 = 2;
    }
    else {
      if ((((bVar1 != 9) && (bVar1 != 10)) && (bVar1 != 0xb)) && (bVar1 == 0xc)) {
        pdVar7 = (double *)(iVar6 + param2 * 8);
        goto code_r0x8012ea08;
      }
      iVar2 = 4;
    }
  }
  pdVar7 = (double *)(iVar6 + iVar2 * param2);
  if (bVar1 == 5) {
    return (double)*(byte *)pdVar7;
  }
  if (bVar1 == 6) {
    return (double)(int)(char)*(byte *)pdVar7;
  }
  if (bVar1 == 7) {
    return (double)(int)(short)*(ushort *)pdVar7;
  }
  if (bVar1 == 8) {
    return (double)*(ushort *)pdVar7;
  }
  if (bVar1 == 9) {
    return (double)*(int *)pdVar7;
  }
  if (bVar1 == 10) {
    return (double)*(uint *)pdVar7;
  }
  if (bVar1 == 0xb) {
    return (double)*(float *)pdVar7;
  }
  if (bVar1 != 0xc) {
    return NAN;
  }
code_r0x8012ea08:
  return *pdVar7;
}



/* F1020   WASM index 1020  Address 0x8012ea15 */

void unnamed_function_1020(double *param1,double *param2,uint param3,double *param4)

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
          unnamed_function_1000(param1,pdVar9,param3_00,param4,param3_00);
          unnamed_function_1000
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



/* F1021   WASM index 1021  Address 0x8012f135 */

void unnamed_function_1021
               (double *param1,double *param2,double *param3,int param4,int param5,double *param6,
               int param7)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  double dVar11;
  double *pdVar12;
  double *pdVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  double dVar18;
  double *pdStack_8;
  double *pdStack_4;
  
  pdStack_4 = param1;
  pdStack_8 = param2;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar9 = 0;
    iVar8 = -param4;
    while (pdVar12 = (double *)((int)param1 + iVar9), *pdVar12 <= *param2) {
      iVar9 = iVar9 + 0x20;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    pdStack_4 = pdVar12;
    if (-iVar8 < param5) {
      iVar4 = param5 / 2;
      pdVar10 = param2 + iVar4 * 4;
      pdVar5 = pdVar12;
      if (param2 != pdVar12) {
        uVar6 = (int)param2 + (-iVar9 - (int)param1) >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = pdVar5[uVar15 * 4] <= *pdVar10;
          if (bVar2) {
            pdVar5 = pdVar5 + uVar15 * 4 + 4;
          }
          uVar14 = uVar6 + (uVar15 ^ 0xffffffff);
          uVar6 = uVar15;
          if (bVar2) {
            uVar6 = uVar14;
          }
        } while (uVar6 != 0);
      }
      param4 = (int)pdVar5 + (-iVar9 - (int)param1) >> 5;
    }
    else {
      if (iVar8 == -1) {
        pdStack_8 = param2;
        unnamed_function_963(&pdStack_4,&pdStack_8);
        return;
      }
      param4 = -iVar8 / 2;
      pdVar5 = (double *)((int)param1 + iVar9 + param4 * 0x20);
      pdVar10 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = *pdVar5 <= pdVar10[uVar15 * 4];
          pdVar13 = pdVar10 + uVar15 * 4 + 4;
          if (bVar2) {
            pdVar13 = pdVar10;
          }
          pdVar10 = pdVar13;
          uVar6 = uVar6 + (uVar15 ^ 0xffffffff);
          if (bVar2) {
            uVar6 = uVar15;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pdVar10 - (int)param2 >> 5;
    }
    pdVar13 = pdVar10;
    if ((param2 != pdVar5) && (pdVar13 = pdVar5, param2 != pdVar10)) {
      pdVar13 = (double *)unnamed_function_966(pdVar5,param2,pdVar10);
    }
    if (param4 + iVar4 < (param5 - (param4 + iVar4)) - iVar8) {
      unnamed_function_1021(pdVar12,pdVar5,pdVar13,param4,iVar4,param6,param7);
      param1 = pdVar13;
      pdStack_4 = pdVar13;
      param2 = pdVar10;
      param4 = -(param4 + iVar8);
      param5 = param5 - iVar4;
    }
    else {
      unnamed_function_1021(pdVar13,pdVar10,param3,-(param4 + iVar8),param5 - iVar4,param6,param7);
      param1 = pdVar12;
      param2 = pdVar5;
      param3 = pdVar13;
      param5 = iVar4;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param2 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param3);
    pdVar10 = (double *)((int)param6 + iVar8);
    pdVar12 = param3;
    pdStack_8 = param2;
    do {
      pdVar5 = pdVar12 + -4;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar7 = (undefined8 *)(iVar8 + (int)pdVar5);
          *puVar7 = *(undefined8 *)((int)pdVar10 + iVar8 + -0x20);
          puVar16 = puVar7 + 1;
          if (*(char *)((int)puVar7 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)(puVar7 + 2) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0x18);
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)((int)pdVar10 + iVar8 + -0x10);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -0xd) = 0;
          *(undefined1 *)puVar17 = 0;
          puVar16 = (undefined8 *)((int)puVar7 + 0x14);
          if (*(char *)((int)puVar7 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)((int)puVar7 + 0x1c) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0xc);
          *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)pdVar10 + iVar8 + -4);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -1) = 0;
          *(undefined1 *)puVar17 = 0;
          iVar8 = iVar8 + -0x20;
        } while (param6 != (double *)((int)pdVar10 + iVar8));
        break;
      }
      pdVar13 = pdVar12 + -3;
      dVar11 = pdVar10[-4];
      dVar18 = param2[-4];
      if (dVar11 < dVar18) {
        *pdVar5 = dVar18;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(param2 + -2);
        *pdVar13 = param2[-3];
        *(undefined1 *)((int)param2 + -0xd) = 0;
        *(undefined1 *)(param2 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2 + -4;
        pdVar13 = param2;
      }
      else {
        *pdVar5 = dVar11;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(pdVar10 + -2);
        *pdVar13 = pdVar10[-3];
        *(undefined1 *)((int)pdVar10 + -0xd) = 0;
        *(undefined1 *)(pdVar10 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2;
        pdVar13 = pdVar10;
        pdVar10 = pdVar10 + -4;
        pdVar12 = param3;
      }
      param2 = pdVar3;
      puVar7 = (undefined8 *)((int)pdVar12 + -0xc);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar7);
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
      }
      param3 = param3 + -4;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)pdVar13 + -4);
      *puVar7 = *(undefined8 *)((int)pdVar13 + -0xc);
      *(undefined1 *)((int)pdVar13 + -1) = 0;
      *(undefined1 *)((int)pdVar13 + -0xc) = 0;
      pdVar12 = pdVar5;
    } while (param6 != pdVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param1 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param2);
    pdVar12 = param6;
    pdStack_8 = param2;
    do {
      if (param2 == param3) {
        iVar4 = 0;
        do {
          pdVar10 = (double *)((int)param1 + iVar4);
          pdVar13 = (double *)(iVar4 + (int)pdVar12);
          *pdVar10 = *pdVar13;
          pdVar5 = pdVar10 + 1;
          if (*(char *)((int)pdVar10 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar5);
            *(undefined4 *)(pdVar10 + 2) = 0;
            *pdVar5 = 0.0;
          }
          *(undefined4 *)(pdVar10 + 2) = *(undefined4 *)(pdVar13 + 2);
          *pdVar5 = pdVar13[1];
          *(undefined1 *)((int)pdVar13 + 0x13) = 0;
          *(undefined1 *)(pdVar13 + 1) = 0;
          puVar7 = (undefined8 *)((int)pdVar10 + 0x14);
          if (*(char *)((int)pdVar10 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
            *(undefined4 *)((int)pdVar10 + 0x1c) = 0;
            *puVar7 = 0;
          }
          *(undefined4 *)((int)pdVar10 + 0x1c) = *(undefined4 *)((int)pdVar13 + 0x1c);
          *puVar7 = *(undefined8 *)((int)pdVar13 + 0x14);
          *(undefined1 *)((int)pdVar13 + 0x1f) = 0;
          *(undefined1 *)((int)pdVar13 + 0x14) = 0;
          iVar4 = iVar4 + 0x20;
        } while ((double *)((int)param6 + iVar8) + -4 != pdVar13);
        break;
      }
      pdVar10 = param1 + 1;
      if (*param2 < *pdVar12) {
        *param1 = *param2;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        *pdVar10 = param2[1];
        *(undefined1 *)((int)param2 + 0x13) = 0;
        *(undefined1 *)(param2 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
        *puVar7 = *(undefined8 *)((int)param2 + 0x14);
        *(undefined1 *)((int)param2 + 0x1f) = 0;
        *(undefined1 *)((int)param2 + 0x14) = 0;
        param2 = param2 + 4;
      }
      else {
        *param1 = *pdVar12;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar12 + 2);
        *pdVar10 = pdVar12[1];
        *(undefined1 *)((int)pdVar12 + 0x13) = 0;
        *(undefined1 *)(pdVar12 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar12 + 0x1c);
        *puVar7 = *(undefined8 *)((int)pdVar12 + 0x14);
        *(undefined1 *)((int)pdVar12 + 0x1f) = 0;
        *(undefined1 *)((int)pdVar12 + 0x14) = 0;
        pdVar12 = pdVar12 + 4;
      }
      param1 = param1 + 4;
    } while ((double *)((int)param6 + iVar8) != pdVar12);
  }
  if (param6 != (double *)0x0) {
    pdVar12 = param6 + 2;
    do {
      if (*(char *)((int)pdVar12 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)pdVar12 + 4));
      }
      if (*(char *)((int)pdVar12 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar12 + -1));
      }
      pdVar12 = pdVar12 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F1022   WASM index 1022  Address 0x8012fa76 */

undefined4 * unnamed_function_1022(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param1 = *param2;
  iVar4 = param2[1];
  param1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 2,param2[2],param2[3]);
  }
  else {
    param1[4] = param2[4];
    *(undefined8 *)(param1 + 2) = *(undefined8 *)(param2 + 2);
  }
  *(undefined8 *)(param1 + 7) = 0;
  param1[6] = 0;
  *(undefined1 *)(param1 + 5) = *(undefined1 *)(param2 + 5);
  uVar2 = param2[7];
  if (uVar2 != 0) {
    if (0x3fffffff < uVar2) goto code_r0x8012fc15;
    uVar3 = param2[6];
    iVar4 = uVar2 << 2;
    uVar1 = export::_Znwm(iVar4);
    param1[8] = uVar2;
    param1[7] = 0;
    param1[6] = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    param1[7] = uVar2;
  }
  *(undefined8 *)(param1 + 9) = 0;
  param1[0xb] = 0;
  uVar2 = param2[10];
  if (uVar2 != 0) {
    if (0x3fffffff < uVar2) {
code_r0x8012fc15:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = param2[9];
    iVar4 = uVar2 << 2;
    uVar1 = export::_Znwm(iVar4);
    param1[0xb] = uVar2;
    param1[10] = 0;
    param1[9] = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    param1[10] = uVar2;
  }
  *(undefined8 *)(param1 + 0xc) = 0;
  param1[0xe] = 0;
  uVar2 = param2[0xd];
  if (uVar2 != 0) {
    if (0x3333333 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = param2[0xc];
    iVar4 = uVar2 * 0x50;
    uVar1 = export::_Znwm(iVar4);
    param1[0xe] = uVar2;
    param1[0xd] = 0;
    param1[0xc] = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    param1[0xd] = uVar2;
  }
  return param1;
}



/* F1023   WASM index 1023  Address 0x8012fc20 */

void unnamed_function_1023(undefined4 param1)

{
  if (*(uint *)(iRam001df6cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001df6cc + 4) * 4))(uRam001df6c0);
  }
  return;
}



/* F1024   WASM index 1024  Address 0x8012fc40 */

double unnamed_function_1024(void)

{
  uint uStack_4;
  
  uStack_4 = 0;
  unnamed_function_14689(&uStack_4,4);
  return (double)uStack_4 * 2.3283064365386963e-10;
}



/* F1025   WASM index 1025  Address 0x8012fc76 */

void unnamed_function_1025(undefined4 param1)

{
  if (*(uint *)(iRam001df6dc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001df6dc + 4) * 4))(uRam001df6d0);
  }
  return;
}



/* F1026   WASM index 1026  Address 0x8012fc97 */

void unnamed_function_1026(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df6e8;
  iVar3 = iRam001df6e0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    iRam001df6e0 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df6e0;
  }
  iRam001df6e0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1027   WASM index 1027  Address 0x8012fd4f */

void unnamed_function_1027(undefined4 param1)

{
  undefined1 auStack_1c [8];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  uStack_8 = 0;
  uStack_c = 0x72616577;
  cStack_1 = '\x04';
  uStack_10 = 0x175ea8;
  uStack_14 = 0x31c;
  unnamed_function_1029(param1,&uStack_c,auStack_1c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F1028   WASM index 1028  Address 0x8012fdb7 */

undefined4 unnamed_function_1028(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x1381c3;
  uStack_10 = 0x4001381c3;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  return uVar1;
}



/* F1029   WASM index 1029  Address 0x8012fdf0 */

void unnamed_function_1029(int *param1,int *param2,undefined8 *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int param3_00;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ulonglong uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint *puStack_54;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  uVar21 = 0;
  if (cRam001df6f4 == '\0') {
    auRam001df6e0 = ZEXT816(0);
    fRam001df6f0 = 1.0;
    unnamed_function_14685(0x31b);
    cRam001df6f4 = '\x01';
  }
  iVar4 = unnamed_function_1030(param2);
  if (iVar4 != 0) {
    pcVar12 = *(char **)(iVar4 + 0x14);
    if (*pcVar12 == '\x01') {
      auStack_38 = *(undefined1 (*) [16])(pcVar12 + 8);
      uVar10 = *(undefined4 *)(pcVar12 + 0x18);
      iVar4 = *(int *)(pcVar12 + 0x1c);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      uVar13 = *(undefined4 *)(pcVar12 + 0x20);
      iVar24 = *(int *)(pcVar12 + 0x24);
      if (iVar24 != 0) {
        *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
      }
      uVar14 = *(undefined4 *)(pcVar12 + 0x28);
      iVar15 = *(int *)(pcVar12 + 0x2c);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      puVar6 = (undefined4 *)export::_Znwm(0x68);
      *puVar6 = 0x17430c;
      *(undefined8 *)(puVar6 + 1) = 0;
      memory_fill(0,0x58,0,puVar6 + 4);
      param1[1] = (int)puVar6;
      *param1 = (int)(puVar6 + 4);
      auStack_20._8_4_ = uVar10;
      auStack_20._12_4_ = iVar4;
      uStack_8._0_4_ = uVar14;
      uStack_8._4_4_ = iVar15;
      auStack_10._4_4_ = iVar24;
      auStack_10._0_4_ = uVar13;
      uStack_28 = auStack_38._0_8_;
      auStack_20._0_8_ = auStack_38._8_8_;
      uStack_d0 = auStack_38._0_8_;
      uStack_c8 = auStack_38._8_8_;
      uStack_c0 = auStack_20._8_8_;
      auStack_b8 = _auStack_10;
      unnamed_function_178(param1,&uStack_d0);
      return;
    }
    *param1 = *(int *)(pcVar12 + 0x30);
    iVar4 = *(int *)(pcVar12 + 0x34);
    param1[1] = iVar4;
    if (iVar4 == 0) {
      return;
    }
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    return;
  }
  if (*(char *)(iRam001df6cc + 8) == '\x01') {
    uStack_28 = uStack_28 & 0xff;
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x58,0,puVar6 + 4);
    param1[1] = (int)puVar6;
    *param1 = (int)(puVar6 + 4);
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT816(0);
    _auStack_10 = ZEXT816(0);
    auStack_f0 = ZEXT816(0);
    auStack_e0 = ZEXT816(0);
    uStack_f8 = uStack_28;
    unnamed_function_178(param1,&uStack_f8);
    return;
  }
  piVar5 = (int *)export::_Znwm(0x48);
  *piVar5 = 0x175dd0;
  piVar5[1] = 0;
  piVar5[2] = 0;
  *(undefined1 (*) [16])(piVar5 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0xc) = ZEXT816(0);
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x17430c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0x58,0,puVar6 + 4);
  piVar5[0x11] = (int)puVar6;
  piVar5[0x10] = (int)(puVar6 + 4);
  iVar4 = *param2;
  iVar24 = (int)*(char *)((int)param2 + 0xb);
  piVar20 = (int *)iVar4;
  if (-1 < iVar24) {
    piVar20 = param2;
  }
  param3_00 = param2[1];
  iVar15 = param3_00;
  if (-1 < iVar24) {
    iVar15 = iVar24;
  }
  uVar7 = export::_ZNSt3__213__hash_memoryEPKvm(piVar20,iVar15);
  uVar25 = auRam001df6e0._4_4_;
  if (auRam001df6e0._4_4_ != 0) {
    uVar16 = popcnt(auRam001df6e0._4_4_);
    if (uVar16 < 2) {
      uVar21 = auRam001df6e0._4_4_ - 1 & uVar7;
    }
    else {
      uVar21 = uVar7;
      if (auRam001df6e0._4_4_ <= uVar7) {
        uVar21 = uVar7 % auRam001df6e0._4_4_;
      }
    }
    puVar6 = *(undefined4 **)(auRam001df6e0._0_4_ + uVar21 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar6, piVar9 != (int *)0x0)) {
      uVar18 = auRam001df6e0._4_4_ - 1;
      do {
        uVar22 = piVar9[1];
        if (uVar7 == uVar22) {
          iVar23 = (int)*(char *)((int)piVar9 + 0x13);
          iVar8 = piVar9[3];
          if (-1 < iVar23) {
            iVar8 = iVar23;
          }
          if (iVar8 == iVar15) {
            piVar17 = (int *)piVar9[2];
            if (-1 < iVar23) {
              piVar17 = piVar9 + 2;
            }
            iVar8 = unnamed_function_14743(piVar17,piVar20,iVar15);
            if (iVar8 == 0) goto code_r0x8013058c;
          }
        }
        else {
          if (uVar16 < 2) {
            uVar22 = uVar22 & uVar18;
          }
          else if (uVar25 <= uVar22) {
            uVar22 = uVar22 % uVar25;
          }
          if (uVar21 != uVar22) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x1c);
  piVar9[1] = uVar7;
  *piVar9 = 0;
  if (iVar24 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar9 + 2,iVar4,param3_00);
  }
  else {
    piVar9[4] = param2[2];
    *(undefined8 *)(piVar9 + 2) = *(undefined8 *)param2;
  }
  piVar9[5] = 0;
  piVar9[6] = 0;
  if ((float)(auRam001df6e0._12_4_ + 1) <= fRam001df6f0 * (float)uVar25) goto code_r0x801304e2;
  uVar21 = (uint)((uVar25 & uVar25 - 1) != 0 || uVar25 < 3) | uVar25 << 1;
  uVar25 = (uint)CEIL((float)(auRam001df6e0._12_4_ + 1) / fRam001df6f0);
  if (uVar21 <= uVar25) {
    uVar21 = uVar25;
  }
  if (uVar21 == 1) {
    uVar21 = 2;
  }
  else if ((uVar21 & uVar21 - 1) != 0) {
    uVar21 = export::_ZNSt3__212__next_primeEm(uVar21);
  }
  uVar25 = auRam001df6e0._4_4_;
  if (auRam001df6e0._4_4_ < uVar21) {
code_r0x80130357:
    if (0x3fffffff < uVar21) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = export::_Znwm(uVar21 << 2);
    bVar1 = false;
code_r0x8013036f:
    iVar4 = auRam001df6e0._0_4_;
    auRam001df6e0._0_4_ = uVar10;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
    auVar2 = auRam001df6e0;
    iVar4 = auRam001df6e0._0_4_;
    auRam001df6e0._4_4_ = uVar21;
    auVar3 = auRam001df6e0;
    if (!bVar1) {
      if (uVar21 << 2 != 0) {
        memory_fill(0,uVar21 << 2,0,auRam001df6e0._0_4_);
      }
      auRam001df6e0._8_4_ = auVar2._8_4_;
      piVar20 = auRam001df6e0._8_4_;
      if (auRam001df6e0._8_4_ != (int *)0x0) {
        uVar25 = auRam001df6e0._8_4_[1];
        uVar16 = popcnt(uVar21);
        if (uVar16 < 2) {
          uVar25 = uVar25 & uVar21 - 1;
        }
        else if (uVar21 <= uVar25) {
          uVar25 = uVar25 % uVar21;
        }
        auRam001df6e0 = auVar3;
        *(undefined4 *)(auRam001df6e0._0_4_ + uVar25 * 4) = 0x1df6e8;
        piVar17 = (int *)*piVar20;
        auVar3 = auRam001df6e0;
        if (piVar17 != (int *)0x0) {
          do {
            uVar18 = piVar17[1];
            if (uVar16 < 2) {
              uVar18 = uVar18 & uVar21 - 1;
            }
            else if (uVar21 <= uVar18) {
              uVar18 = uVar18 % uVar21;
            }
            if (uVar18 != uVar25) {
              piVar19 = (int *)(iVar4 + uVar18 * 4);
              if (*piVar19 == 0) {
                *piVar19 = (int)piVar20;
                uVar25 = uVar18;
              }
              else {
                *piVar20 = *piVar17;
                *piVar17 = *(int *)*piVar19;
                *(int **)*piVar19 = piVar17;
                piVar17 = piVar20;
              }
            }
            piVar19 = (int *)*piVar17;
            piVar20 = piVar17;
            piVar17 = piVar19;
            auVar3 = auRam001df6e0;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar3 = auRam001df6e0;
    if (uVar21 < auRam001df6e0._4_4_) {
      uVar16 = (uint)CEIL((float)auRam001df6e0._12_4_ / fRam001df6f0);
      if ((auRam001df6e0._4_4_ < 3) || (uVar18 = popcnt(auRam001df6e0._4_4_), 1 < uVar18)) {
        uVar16 = export::_ZNSt3__212__next_primeEm(uVar16);
      }
      else {
        iVar4 = clz(uVar16 - 1);
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - iVar4 & 0x1f);
        }
      }
      if (uVar21 <= uVar16) {
        uVar21 = uVar16;
      }
      auVar3 = auRam001df6e0;
      if (uVar21 < uVar25) {
        if (uVar21 != 0) goto code_r0x80130357;
        uVar21 = 0;
        uVar10 = 0;
        bVar1 = true;
        goto code_r0x8013036f;
      }
    }
  }
  auRam001df6e0 = auVar3;
  uVar25 = auRam001df6e0._4_4_;
  if ((auRam001df6e0._4_4_ & auRam001df6e0._4_4_ - 1) == 0) {
    uVar21 = auRam001df6e0._4_4_ - 1 & uVar7;
  }
  else {
    uVar21 = uVar7;
    if (auRam001df6e0._4_4_ <= uVar7) {
      uVar21 = uVar7 % auRam001df6e0._4_4_;
    }
  }
code_r0x801304e2:
  iVar4 = auRam001df6e0._0_4_;
  puVar6 = (undefined4 *)(auRam001df6e0._0_4_ + uVar21 * 4);
  piVar20 = (int *)*puVar6;
  if (piVar20 == (int *)0x0) {
    *piVar9 = (int)auRam001df6e0._8_4_;
    auRam001df6e0._8_4_ = piVar9;
    *puVar6 = 0x1df6e8;
    if (*piVar9 != 0) {
      uVar21 = *(uint *)(*piVar9 + 4);
      if ((uVar25 & uVar25 - 1) == 0) {
        uVar21 = uVar25 - 1 & uVar21;
      }
      else if (uVar25 <= uVar21) {
        uVar21 = uVar21 % uVar25;
      }
      *(int **)(iVar4 + uVar21 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar20;
    *piVar20 = (int)piVar9;
  }
  auRam001df6e0._12_4_ = auRam001df6e0._12_4_ + 1;
code_r0x8013058c:
  piVar5[1] = piVar5[1] + 1;
  piVar17 = piVar5 + 4;
  piVar9[5] = (int)piVar17;
  piVar20 = (int *)piVar9[6];
  piVar9[6] = (int)piVar5;
  if ((piVar20 != (int *)0x0) && (iVar4 = piVar20[1], piVar20[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  *param1 = piVar5[0x10];
  iVar4 = piVar5[0x11];
  param1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  (**(code **)((ulonglong)uRam001df6c8 * 4))(&uStack_28,0x1df6c0,param2);
  piVar5[1] = piVar5[1] + 1;
  uStack_74 = CONCAT44(piVar5,piVar17);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_6c,*param2,param2[1]);
  }
  else {
    iStack_64 = param2[2];
    uStack_6c = *(undefined8 *)param2;
  }
  uStack_60 = *param3;
  uStack_58 = *(undefined4 *)(param3 + 1);
  puStack_54 = *(uint **)((int)param3 + 0xc);
  if (*puStack_54 != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_54 * 4))((int)uStack_60);
    uStack_60 = CONCAT44(uStack_60._4_4_,uVar10);
  }
  iVar4 = param1[1];
  uStack_50 = *(undefined8 *)param1;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_3c = 0x175de4;
  uStack_40 = 0x31d;
  puStack_48 = (undefined8 *)export::_Znwm(0x2c);
  *puStack_48 = uStack_74;
  uStack_74 = 0;
  if (iStack_64 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_48 + 1,(undefined4)uStack_6c,uStack_6c._4_4_);
  }
  else {
    *(int *)(puStack_48 + 2) = iStack_64;
    puStack_48[1] = uStack_6c;
  }
  *(undefined8 *)((int)puStack_48 + 0x14) = uStack_60;
  *(undefined4 *)((int)puStack_48 + 0x1c) = uStack_58;
  *(uint **)(puStack_48 + 4) = puStack_54;
  if (puStack_54[1] != 0) {
    uStack_58 = 0;
    puStack_54 = (uint *)0x1743cc;
  }
  *(undefined8 *)((int)puStack_48 + 0x24) = uStack_50;
  uStack_50 = 0;
  pcVar12 = (char *)uStack_28;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\0') {
      (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,(char *)uStack_28 + 8);
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x40) == *(int *)((char *)uStack_28 + 0x44)) {
      puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x3c,&puStack_48);
    }
    else {
      puVar11 = (undefined8 *)
                (*(int *)((char *)uStack_28 + 0x3c) + *(int *)((char *)uStack_28 + 0x40) * 0x10);
      *puVar11 = CONCAT44(uStack_44,puStack_48);
      *(uint *)(puVar11 + 1) = uStack_40;
      *(int *)((int)puVar11 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcVar12 + 0x40) = (int)puVar11 - *(int *)(pcVar12 + 0x3c) >> 4;
  }
  piVar5[1] = piVar5[1] + 1;
  uStack_a4 = CONCAT44(piVar5,piVar17);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_9c,*param2,param2[1]);
  }
  else {
    iStack_94 = param2[2];
    uStack_9c = *(undefined8 *)param2;
  }
  iVar4 = param1[1];
  uStack_90 = *(undefined8 *)param1;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_7c = 0x175df4;
  uStack_80 = 0x31e;
  puStack_88 = (undefined8 *)export::_Znwm(0x1c);
  *puStack_88 = uStack_a4;
  uStack_a4 = 0;
  if (iStack_94 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_88 + 1,(undefined4)uStack_9c,uStack_9c._4_4_);
  }
  else {
    *(int *)(puStack_88 + 2) = iStack_94;
    puStack_88[1] = uStack_9c;
  }
  *(undefined8 *)((int)puStack_88 + 0x14) = uStack_90;
  uStack_90 = 0;
  pcVar12 = (char *)uStack_28;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\x01') {
      (**(code **)((ulonglong)uStack_80 * 4))(&puStack_88,(char *)uStack_28 + 0x30);
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x4c) == *(int *)((char *)uStack_28 + 0x50)) {
      puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x48,&puStack_88);
    }
    else {
      puVar11 = (undefined8 *)
                (*(int *)((char *)uStack_28 + 0x48) + *(int *)((char *)uStack_28 + 0x4c) * 0x10);
      *puVar11 = CONCAT44(uStack_84,puStack_88);
      *(uint *)(puVar11 + 1) = uStack_80;
      *(int *)((int)puVar11 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcVar12 + 0x4c) = (int)puVar11 - *(int *)(pcVar12 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  piVar20 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (iStack_94 < 0) {
    unnamed_function_14769((undefined4)uStack_9c);
  }
  piVar20 = uStack_a4._4_4_;
  if ((uStack_a4._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a4._4_4_[1], uStack_a4._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a4._4_4_ + 8) * 4))(uStack_a4._4_4_);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
  }
  piVar20 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (puStack_54[1] != 0) {
    (**(code **)((ulonglong)puStack_54[1] * 4))((undefined4)uStack_60);
  }
  if (iStack_64 < 0) {
    unnamed_function_14769((undefined4)uStack_6c);
  }
  piVar20 = uStack_74._4_4_;
  if ((uStack_74._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_74._4_4_[1], uStack_74._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_74._4_4_ + 8) * 4))(uStack_74._4_4_);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = uStack_28._4_4_[2];
    if ((iVar4 == 0) || (uStack_28._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
    }
  }
  iVar4 = piVar5[1];
  piVar5[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1030   WASM index 1030  Address 0x80130ca8 */

undefined4 unnamed_function_1030(int *param1)

{
  uint uVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  int *param1_01;
  int param2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = uRam001df6e4;
  if ((uRam001df6e4 != 0) && (iRam001df6ec != 0)) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    param1_00 = (int *)*param1;
    if (-1 < iVar7) {
      param1_00 = param1;
    }
    param2 = param1[1];
    if (-1 < iVar7) {
      param2 = iVar7;
    }
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2);
    uVar4 = uVar2 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(iRam001df6e0 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          iVar6 = (int)*(char *)((int)piVar3 + 0x13);
          iVar7 = piVar3[3];
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (iVar7 == param2) {
            param1_01 = (int *)piVar3[2];
            if (-1 < iVar6) {
              param1_01 = piVar3 + 2;
            }
            iVar7 = unnamed_function_14743(param1_01,param1_00,param2);
            if (iVar7 == 0) {
              return piVar3;
            }
          }
        }
        else {
          if (uVar8 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* F1031   WASM index 1031  Address 0x80130dc9 */

void unnamed_function_1031(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar2 = (int *)*param1;
  iVar1 = unnamed_function_7010(param2);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)((ulonglong)(uint)piVar2[7] * 4))(piVar2 + 5,param2), iVar1 == 0)) {
    if (cRam001df6f4 == '\0') {
      auRam001df6e0 = ZEXT816(0);
      uRam001df6f0 = 0x3f800000;
      unnamed_function_14685(0x31b);
      cRam001df6f4 = '\x01';
    }
    pcVar3 = (char *)*piVar2;
    iVar1 = unnamed_function_1030(piVar2 + 2);
    if ((iVar1 != 0) && (*(char **)(iVar1 + 0x14) == pcVar3)) {
      unnamed_function_1048(iVar1);
      pcVar3 = (char *)*piVar2;
    }
  }
  else {
    unnamed_function_241(*piVar2 + 8,param2);
    pcVar3 = (char *)*piVar2;
    *pcVar3 = '\x01';
  }
  if (*pcVar3 == '\x01') {
    auStack_28 = *(undefined1 (*) [16])(pcVar3 + 8);
    iVar1 = *(int *)(pcVar3 + 0x1c);
    auStack_18._0_8_ = *(undefined8 *)(pcVar3 + 0x18);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    auStack_18._8_4_ = *(undefined4 *)(pcVar3 + 0x20);
    auStack_18._12_4_ = *(undefined4 *)(pcVar3 + 0x24);
    if (auStack_18._12_4_ != 0) {
      *(int *)(auStack_18._12_4_ + 4) = *(int *)(auStack_18._12_4_ + 4) + 1;
    }
    iVar1 = *(int *)(pcVar3 + 0x2c);
    uStack_8 = *(undefined8 *)(pcVar3 + 0x28);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  uStack_30 = uStack_8;
  auStack_40 = auStack_18;
  auStack_50 = auStack_28;
  unnamed_function_178(piVar2 + 9,auStack_50);
  return;
}



/* F1032   WASM index 1032  Address 0x80130f89 */

void unnamed_function_1032(int *param1,undefined4 param2)

{
  int param1_00;
  int *piVar1;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar1 = (int *)*param1;
  if (cRam001df6f4 == '\0') {
    auRam001df6e0 = ZEXT816(0);
    uRam001df6f0 = 0x3f800000;
    unnamed_function_14685(0x31b);
    cRam001df6f4 = '\x01';
  }
  param1_00 = unnamed_function_1030(piVar1 + 2);
  if ((param1_00 != 0) && (*(int *)(param1_00 + 0x14) == *piVar1)) {
    unnamed_function_1048(param1_00);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_178(piVar1 + 5,&uStack_50);
  return;
}



/* F1033   WASM index 1033  Address 0x80131087 */

void unnamed_function_1033(undefined4 param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  export::_ZNSt3__29to_stringEi(auStack_1c,param2);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,0x16a94d,4);
  iStack_8 = *(int *)(puVar1 + 1);
  uStack_10 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  uStack_20 = 0x175eb8;
  uStack_24 = 799;
  unnamed_function_1029(param1,&uStack_10,auStack_2c);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
}



/* F1034   WASM index 1034  Address 0x8013112b */

undefined4 unnamed_function_1034(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1414e5;
  uStack_10 = 0x3001414e5;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  return uVar1;
}



/* F1035   WASM index 1035  Address 0x80131164 */

void unnamed_function_1035(undefined4 param1,int *param2)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  uVar3 = iVar2 + 5;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      ppppuVar1 = &pppuStack_c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar1;
      uStack_8 = uVar3;
    }
    *(undefined1 *)(ppppuVar1 + 1) = uRam0016a969;
    *ppppuVar1 = pppuRam0016a965;
    if (iVar2 != 0) {
      if (-1 < iVar5) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar2,piVar4,(int)ppppuVar1 + 5);
    }
    *(undefined1 *)((int)ppppuVar1 + 5 + iVar2) = 0;
    uStack_10 = 0x175ec8;
    uStack_14 = 800;
    unnamed_function_1029(param1,&pppuStack_c,auStack_1c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1036   WASM index 1036  Address 0x8013126e */

undefined4 unnamed_function_1036(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x1482bc;
  uStack_10 = 0x4001482bc;
  uVar1 = unnamed_function_7014(param2,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  return uVar1;
}



/* F1037   WASM index 1037  Address 0x801312a7 */

void unnamed_function_1037(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  char *pcVar2;
  uint3 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong lStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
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
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)(iRam001df6cc + 8) == '\x01') {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    uVar3 = iStack_28._1_3_;
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    uStack_20 = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    iStack_4 = 0;
    auStack_c0 = ZEXT816(0);
    auStack_b0 = ZEXT816(0);
    lStack_c8 = (ulonglong)CONCAT43(uStack_24,uVar3) << 8;
    unnamed_function_178(param1,&lStack_c8);
  }
  else {
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar7 = puVar5 + 4;
    memory_fill(0,0x58,0,puVar7);
    param1[1] = puVar5;
    *param1 = puVar7;
    (**(code **)((ulonglong)uRam001df6c8 * 4))(&pcStack_30,0x1df6c0,param2);
    puVar5[1] = puVar5[1] + 1;
    iStack_34 = 0x175ed8;
    uStack_38 = 0x321;
    puStack_40 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_30;
    puStack_40[1] = puVar5;
    *puStack_40 = puVar7;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        auStack_78 = *(undefined1 (*) [16])(pcStack_30 + 8);
        iStack_28 = auStack_78._0_4_;
        uStack_24 = auStack_78._4_4_;
        uStack_20 = auStack_78._8_8_;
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
        unnamed_function_178(puStack_40,auStack_78);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_40);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x175ed8;
        *puVar6 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar6 + 1) = 0x321;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar2 + 0x40) = (int)puVar6 - *(int *)(pcVar2 + 0x3c) >> 4;
    }
    puVar5[1] = puVar5[1] + 1;
    iVar4 = 0x175ee8;
    iStack_44 = 0x175ee8;
    uStack_48 = 0x322;
    puStack_50 = (undefined4 *)export::_Znwm(8);
    puStack_50[1] = puVar5;
    *puStack_50 = puVar7;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        uStack_8 = 0;
        iStack_4 = 0;
        uStack_18 = 0;
        iStack_14 = 0;
        uStack_10 = 0;
        iStack_c = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_a0 = 0;
        auStack_98 = ZEXT816(0);
        auStack_88 = ZEXT816(0);
        unnamed_function_178(puStack_50,&uStack_a0);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_50);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x175ee8;
        *puVar6 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar6 + 1) = 0x322;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_30 + 0x4c) = (int)puVar6 - *(int *)(pcStack_30 + 0x48) >> 4;
      iVar4 = iStack_44;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  return;
}



/* F1038   WASM index 1038  Address 0x80131754 */

void unnamed_function_1038(undefined4 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 param1_00;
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
  
  param1_00 = *param1;
  auStack_50 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  iStack_14 = *(int *)(param2[1] + 4);
  uVar1 = *(undefined8 *)param2[1];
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
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F1039   WASM index 1039  Address 0x8013181c */

void unnamed_function_1039(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_178(*param1,&uStack_50);
  return;
}



/* F1040   WASM index 1040  Address 0x801318a9 */

double unnamed_function_1040(uint *param1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)((ulonglong)*param1 * 4))();
  return dVar1;
}



/* F1041   WASM index 1041  Address 0x801318b5 */

/* WARNING: Removing unreachable block (ram,0x80132137) */
/* WARNING: Removing unreachable block (ram,0x801321f9) */

void unnamed_function_1041(int *param1,undefined4 param2,double param3)

{
  bool bVar1;
  int *piVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *param1_00;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  double dVar15;
  uint param2_00;
  int iVar16;
  double dVar17;
  double dVar18;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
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
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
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
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined1 auStack_20 [16];
  double dStack_10;
  
  param2_00 = 0;
  uStack_44 = 9;
  uStack_48 = 0x135bbb;
  dStack_10 = dRam00175da0;
  auStack_20 = auRam00175d90;
  uStack_1d0 = 0x900135bbb;
  dStack_30 = dRam00175dc0;
  auStack_40 = auRam00175db0;
  uVar6 = unnamed_function_7014(param2,&uStack_1d0);
  _auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  auStack_70[0] = 4;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  auStack_54._0_4_ = puVar7;
  auStack_58 = (undefined1  [4])(puVar7 + 3);
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_98 = 5;
  piStack_74 = (int *)export::_Znwm(0x18);
  piStack_74[5] = 0;
  *piStack_74 = 0x174360;
  *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  _auStack_a8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  uStack_c0 = 4;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  uStack_e8 = 2;
  auStack_a4._0_4_ = puVar7;
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  auStack_1e0 = ZEXT816(0);
  auStack_a8 = (undefined1  [4])(puVar7 + 3);
  auStack_1f0 = ZEXT816(0);
  uStack_1f8 = CONCAT71(uStack_e7,2);
  unnamed_function_7013(&uStack_c0,&uStack_1f8);
  uStack_110 = 2;
  auStack_108 = ZEXT816(0);
  auStack_f8 = ZEXT816(0);
  auStack_218 = ZEXT816(0);
  auStack_208 = ZEXT816(0);
  uStack_220 = CONCAT71(uStack_10f,2);
  unnamed_function_7013(&uStack_c0,&uStack_220);
  uStack_138 = 2;
  auStack_130 = ZEXT816(0);
  auStack_120 = ZEXT816(0);
  auStack_240 = ZEXT816(0);
  auStack_230 = ZEXT816(0);
  uStack_248 = CONCAT71(uStack_137,2);
  unnamed_function_7013(&uStack_c0,&uStack_248);
  uStack_13c = 8;
  uStack_140 = 0x139b95;
  uStack_278 = CONCAT71(uStack_bf,uStack_c0);
  uStack_160 = uStack_b8;
  uStack_158 = uStack_b0;
  piStack_154 = piStack_ac;
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_150 = auStack_a8;
  iStack_14c = auStack_a4._0_4_;
  if (auStack_a4._0_4_ != 0) {
    *(int *)(auStack_a4._0_4_ + 4) = *(int *)(auStack_a4._0_4_ + 4) + 1;
  }
  uStack_148 = auStack_a4._4_4_;
  iStack_144 = auStack_a4._8_4_;
  if (auStack_a4._8_4_ != 0) {
    *(int *)(auStack_a4._8_4_ + 4) = *(int *)(auStack_a4._8_4_ + 4) + 1;
  }
  uStack_250 = 0x800139b95;
  auStack_270._8_4_ = uStack_b0;
  auStack_270._0_8_ = uStack_b8;
  auStack_270._12_4_ = piStack_ac;
  auStack_260 = _auStack_a8;
  uStack_168 = uStack_278;
  unnamed_function_7016(&uStack_98,&uStack_250,&uStack_278);
  auStack_2a0._1_7_ = uStack_97;
  auStack_2a0[0] = uStack_98;
  auStack_2a0._8_8_ = uStack_90;
  uStack_180 = uStack_88;
  piStack_17c = piStack_84;
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_178 = (undefined4)uStack_80;
  iStack_174 = (int)uStack_80._4_4_;
  if (uStack_80._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_80._4_4_ + 4) = *(int *)((int)uStack_80._4_4_ + 4) + 1;
  }
  piStack_170 = piStack_78;
  piStack_16c = piStack_74;
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_280 = CONCAT44(piStack_74,piStack_78);
  auStack_290._4_4_ = piStack_84;
  auStack_290._0_4_ = uStack_88;
  auStack_290._8_4_ = (undefined4)uStack_80;
  auStack_290._12_4_ = uStack_80._4_4_;
  auStack_190 = auStack_2a0;
  unnamed_function_7013(auStack_70,auStack_2a0);
  uVar9 = auStack_a4._8_4_;
  if (((int *)auStack_a4._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_a4._8_4_ + 4), *(int *)(auStack_a4._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._8_4_ + 8) * 4))(auStack_a4._8_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  uVar9 = auStack_a4._0_4_;
  if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(auStack_a4._0_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar8 = unnamed_function_7011(uVar6);
  if (iVar8 != 0) {
    do {
      uVar9 = unnamed_function_7012(uVar6,param2_00);
      uStack_194 = 8;
      uStack_198 = 0x139b95;
      uStack_2a8 = 0x800139b95;
      uVar10 = unnamed_function_7014(uVar9,&uStack_2a8);
      iVar8 = unnamed_function_7011(uVar10);
      if (iVar8 == 0) {
        param1_00 = auStack_70;
      }
      else {
        uStack_19c = 8;
        uStack_1a0 = 0x139b95;
        uStack_2b0 = 0x800139b95;
        param1_00 = (undefined1 *)unnamed_function_7014(uVar9,&uStack_2b0);
      }
      iVar8 = unnamed_function_7011(param1_00);
      if (iVar8 != 0) {
        uVar14 = 0;
        do {
          uVar10 = unnamed_function_7012(param1_00,uVar14);
          uStack_1a4 = 7;
          uStack_1a8 = 0x137a76;
          pdVar3 = (double *)auStack_20;
          pdVar4 = (double *)auStack_40;
          iVar8 = 0;
          do {
            uStack_2b8 = CONCAT44(uStack_1a4,uStack_1a8);
            uVar11 = unnamed_function_7014(uVar9,&uStack_2b8);
            uStack_1ac = 0xc;
            uStack_1b0 = 0x140e99;
            uStack_2c0 = 0xc00140e99;
            uVar11 = unnamed_function_7014(uVar11,&uStack_2c0);
            pcVar12 = (char *)unnamed_function_7012(uVar11,iVar8);
            if (*pcVar12 == '\x01') {
              dVar18 = 1.0;
              if (*(double *)(pcVar12 + 8) == 0.0) {
                dVar18 = 0.0;
              }
            }
            else {
              dVar18 = 0.0;
              if ((*pcVar12 == '\x02') && (dVar18 = *(double *)(pcVar12 + 8), dVar18 == 0.0)) {
                dVar18 = 0.0;
              }
            }
            uStack_1b4 = 7;
            uStack_1b8 = 0x137a76;
            uStack_2c8 = 0x700137a76;
            uVar11 = unnamed_function_7014(uVar9,&uStack_2c8);
            uStack_1bc = 0xe;
            uStack_1c0 = 0x134164;
            uStack_2d0 = 0xe00134164;
            pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_2d0);
            if (*pcVar12 == '\x01') {
              dVar15 = 1.0;
              if (*(double *)(pcVar12 + 8) == 0.0) {
                dVar15 = 0.0;
              }
            }
            else {
              dVar15 = 0.0;
              if ((*pcVar12 == '\x02') && (dVar15 = *(double *)(pcVar12 + 8), dVar15 == 0.0)) {
                dVar15 = 0.0;
              }
            }
            uStack_1c4 = 8;
            uStack_1c8 = 0x139b95;
            uStack_2d8 = 0x800139b95;
            dVar5 = NAN;
            dVar17 = dVar18 * 0.5;
            if (dVar18 * 0.5 <= dVar15) {
              dVar17 = dVar15;
            }
            uVar11 = unnamed_function_7014(uVar10,&uStack_2d8);
            pcVar12 = (char *)unnamed_function_7012(uVar11,iVar8);
            if (*pcVar12 == '\x01') {
              dVar5 = 1.0;
              if (*(double *)(pcVar12 + 8) == 0.0) {
                dVar5 = 0.0;
              }
            }
            else if (*pcVar12 == '\x02') {
              dVar5 = *(double *)(pcVar12 + 8);
            }
            dVar18 = *pdVar3;
            if (dVar5 - dVar17 <= *pdVar3) {
              dVar18 = dVar5 - dVar17;
            }
            *pdVar3 = dVar18;
            dVar18 = *pdVar4;
            if (*pdVar4 <= dVar17 + dVar5) {
              dVar18 = dVar17 + dVar5;
            }
            *pdVar4 = dVar18;
            pdVar4 = pdVar4 + 1;
            pdVar3 = pdVar3 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 != 3);
          uVar13 = unnamed_function_7011(param1_00);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar13);
      }
      uVar14 = unnamed_function_7011(uVar6);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar14);
  }
  iVar8 = 0;
  dVar18 = dStack_30 - dStack_10;
  bVar1 = (double)auStack_40._0_8_ - (double)auStack_20._0_8_ <= dVar18;
  if (bVar1) {
    iVar8 = 2;
  }
  dVar5 = (double)auStack_20._0_8_;
  dVar15 = (double)auStack_40._0_8_;
  if (bVar1) {
    dVar5 = dStack_10;
    dVar15 = dStack_30;
  }
  iVar16 = 1;
  if ((double)auStack_40._8_8_ - (double)auStack_20._8_8_ <= dVar15 - dVar5) {
    iVar16 = iVar8;
  }
  iVar8 = 2;
  if (dVar18 <= *(double *)(auStack_40 + iVar16 * 8) - *(double *)(auStack_20 + iVar16 * 8)) {
    iVar8 = iVar16;
  }
  dVar18 = *(double *)(auStack_20 + iVar8 * 8);
  if ((0xffdfffffffffffff < (ulonglong)((longlong)dVar18 << 1)) ||
     (dVar15 = *(double *)(auStack_40 + iVar8 * 8), dVar15 <= dVar18)) {
    dVar18 = 0.0;
    iVar8 = 2;
    dVar15 = param3;
  }
  *(double *)(param1 + 4) = dVar15;
  *(double *)(param1 + 2) = dVar18;
  *param1 = iVar8;
  uVar6 = auStack_54._8_4_;
  if (((int *)auStack_54._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(auStack_54._8_4_);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_54._0_4_;
  if (((int *)auStack_54._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_68._12_4_;
  if (((int *)auStack_68._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F1042   WASM index 1042  Address 0x8013250f */

void unnamed_function_1042(undefined1 *param1,char *param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  if (*param2 == '\x05') {
    iVar4 = (*(int **)(param2 + 0x20))[1];
    if (iVar4 != 0) {
      iVar5 = **(int **)(param2 + 0x20);
      iVar2 = 0;
      do {
        piVar6 = (int *)(iVar2 + iVar5);
        uStack_30 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),0);
        uStack_28 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),8);
        iStack_20 = piVar6[8];
        iStack_1c = piVar6[9];
        iVar7 = (int)*(char *)((int)piVar6 + 0xb);
        iStack_4 = piVar6[1];
        if (-1 < iVar7) {
          iStack_4 = iVar7;
        }
        iStack_8 = *piVar6;
        if (-1 < iVar7) {
          iStack_8 = (int)piVar6;
        }
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        iStack_18 = piVar6[10];
        iStack_14 = piVar6[0xb];
        uVar1 = *(undefined8 *)(piVar6 + 10);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        iStack_10 = piVar6[0xc];
        iStack_c = piVar6[0xd];
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_38 = CONCAT44(iStack_4,iStack_8);
        uStack_60 = uStack_30;
        auStack_58._8_4_ = iStack_20;
        auStack_58._0_8_ = uStack_28;
        auStack_58._12_4_ = iStack_1c;
        auStack_48._8_4_ = iStack_10;
        auStack_48._0_8_ = uVar1;
        auStack_48._12_4_ = iStack_c;
        unnamed_function_7016(param1,&uStack_38,&uStack_60);
        iVar2 = iVar2 + 0x38;
      } while (iVar4 * 0x38 != iVar2);
    }
  }
  return;
}



/* F1043   WASM index 1043  Address 0x801326d8 */

void unnamed_function_1043(undefined4 *param1,int *param2,int param3,int *param4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *param1_00;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  int *piStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (((param3 < 1) || (uVar6 = param2[1], uVar6 == 0)) || (*(char *)(iRam001df6cc + 8) == '\x01'))
  {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x175f00;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_1c = 0;
    uStack_40 = 0;
    unnamed_function_258(param1,&uStack_40);
    return;
  }
  if (uVar6 < 0x20000000) {
    puVar7 = (undefined4 *)*param2;
    param1_00 = (undefined4 *)export::_Znwm(uVar6 * 8);
    uVar8 = uVar6 * 8 - 8;
    puVar4 = param1_00;
    puVar2 = puVar7;
    if ((uVar8 & 8) == 0) {
      *param1_00 = *puVar7;
      iVar9 = puVar7[1];
      param1_00[1] = iVar9;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      puVar4 = param1_00 + 2;
      puVar2 = puVar7 + 2;
    }
    puVar3 = param1_00;
    if (uVar8 != 0) {
      do {
        puVar3 = puVar4;
        *puVar3 = *puVar2;
        iVar9 = puVar2[1];
        puVar3[1] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar3[2] = puVar2[2];
        iVar9 = puVar2[3];
        puVar3[3] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar4 = puVar3 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar7 + uVar6 * 2);
      puVar3 = puVar3 + 2;
    }
    uStack_10 = 0x175e88;
    uStack_14 = 0x323;
    uStack_8 = 0;
    uStack_c = 0x776f6c67;
    cStack_1 = '\x04';
    iVar9 = (int)puVar4 - (int)param1_00;
    unnamed_function_1029(&pcStack_24,&uStack_c,&uStack_1c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if ((uint)(iVar9 >> 3) < 0x20000000) {
      puVar7 = (undefined4 *)export::_Znwm(iVar9);
      puVar4 = puVar7;
      puVar2 = param1_00;
      if ((uVar8 & 8) == 0) {
        *puVar7 = *param1_00;
        iVar11 = param1_00[1];
        puVar7[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        puVar4 = puVar7 + 2;
        puVar2 = param1_00 + 2;
      }
      if (uVar8 != 0) {
        do {
          *puVar4 = *puVar2;
          iVar11 = puVar2[1];
          puVar4[1] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          puVar18 = puVar2 + 2;
          puVar4[2] = *puVar18;
          iVar11 = puVar2[3];
          puVar4[3] = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          puVar2 = puVar2 + 4;
          puVar4 = puVar4 + 4;
        } while (puVar3 != puVar18);
      }
      iVar10 = param4[2];
      iVar11 = *param4;
      iVar12 = param4[1];
      puVar13 = (uint *)param4[3];
      if (*puVar13 != 0) {
        iVar11 = (**(code **)((ulonglong)*puVar13 * 4))(iVar11);
      }
      puStack_28 = (uint *)0x175f94;
      uStack_2c = 0x324;
      piStack_34 = (int *)export::_Znwm(0x20);
      piStack_34[5] = iVar12;
      piStack_34[4] = iVar11;
      piStack_34[3] = param3;
      piStack_34[2] = iVar9 >> 3;
      piStack_34[1] = (int)puVar4 - (int)puVar7 >> 3;
      *piStack_34 = (int)puVar7;
      piStack_34[7] = (int)puVar13;
      piStack_34[6] = iVar10;
      uVar8 = puVar13[1];
      puVar4 = (undefined4 *)export::_Znwm(0x3c);
      puVar16 = puStack_28;
      uVar6 = uStack_2c;
      *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar4 + 1) = 1;
      *puVar4 = 0x175f00;
      param1[1] = puVar4;
      puVar2 = puVar4 + 3;
      *param1 = puVar2;
      piVar17 = piStack_34;
      if (*puStack_28 != 0) {
        piVar17 = (int *)(**(code **)((ulonglong)*puStack_28 * 4))(piStack_34);
      }
      iStack_54 = 0x175f14;
      uStack_58 = 0x326;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      pcVar1 = pcStack_24;
      puVar7[3] = uStack_30;
      puVar7[2] = piVar17;
      puVar7[1] = puVar4;
      *puVar7 = puVar2;
      puVar7[5] = puVar16;
      puVar7[4] = uVar6;
      uVar14 = puVar16[1];
      puStack_60 = puVar7;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\0') {
          (**(code **)((ulonglong)uVar6 * 4))(&uStack_50,puVar7 + 2,pcStack_24 + 8);
          uStack_78 = uStack_50;
          unnamed_function_258(puVar7,&uStack_78);
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x40) == *(int *)(pcStack_24 + 0x44)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x3c,&puStack_60);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_24 + 0x3c) + *(int *)(pcStack_24 + 0x40) * 0x10);
          *puVar5 = CONCAT44(uStack_5c,puVar7);
          *(undefined4 *)(puVar5 + 1) = uStack_58;
          *(int *)((int)puVar5 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar1 + 0x40) = (int)puVar5 - *(int *)(pcVar1 + 0x3c) >> 4;
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
      }
      puVar15 = (uint *)0x1743cc;
      if (uVar14 == 0) {
        puVar15 = puVar16;
      }
      if (puVar15[1] != 0) {
        (**(code **)((ulonglong)puVar15[1] * 4))(piVar17);
      }
      puVar4[1] = puVar4[1] + 1;
      iVar10 = 0x175f24;
      iStack_64 = 0x175f24;
      uStack_68 = 0x327;
      puVar7 = (undefined4 *)export::_Znwm(8);
      puVar7[1] = puVar4;
      *puVar7 = puVar2;
      puStack_70 = puVar7;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\x01') {
          if (pcStack_24[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,*(undefined4 *)(pcStack_24 + 0x30),
                       *(undefined4 *)(pcStack_24 + 0x34));
          }
          else {
            iStack_48 = *(int *)(pcStack_24 + 0x38);
            uStack_50 = *(undefined8 *)(pcStack_24 + 0x30);
          }
          unnamed_function_275(puVar7,&uStack_50);
          if (iStack_48 < 0) {
            unnamed_function_14769((undefined4)uStack_50);
          }
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x4c) == *(int *)(pcStack_24 + 0x50)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x48,&puStack_70);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_24 + 0x48) + *(int *)(pcStack_24 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x175f24;
          *puVar5 = CONCAT44(uStack_6c,puVar7);
          *(undefined4 *)(puVar5 + 1) = 0x327;
          iStack_64 = 0x1743cc;
          uStack_68 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_24 + 0x4c) = (int)puVar5 - *(int *)(pcStack_24 + 0x48) >> 4;
        iVar10 = iStack_64;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_70);
      }
      if (puStack_28[1] != 0) {
        (**(code **)((ulonglong)puStack_28[1] * 4))(piStack_34);
      }
      puVar16 = (uint *)0x1743cc;
      if (uVar8 == 0) {
        puVar16 = puVar13;
      }
      if (puVar16[1] != 0) {
        (**(code **)((ulonglong)puVar16[1] * 4))(iVar11);
      }
      if ((piStack_20 != (int *)0x0) &&
         (iVar11 = piStack_20[1], piStack_20[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar11 = piStack_20[2];
        if ((iVar11 == 0) || (piStack_20[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
        }
      }
      do {
        piVar17 = *(int **)((int)param1_00 + iVar9 + -4);
        if ((piVar17 != (int *)0x0) && (iVar11 = piVar17[1], piVar17[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar11 = piVar17[2];
          if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
      unnamed_function_14769(param1_00);
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1044   WASM index 1044  Address 0x80132e9b */

undefined4 unnamed_function_1044(undefined4 param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  uStack_4 = 6;
  uStack_8 = 0x135196;
  uStack_18 = 0x600135196;
  param1_00 = unnamed_function_7014(param2,&uStack_18);
  iVar1 = unnamed_function_7010(param1_00);
  if (iVar1 != 0) {
    uStack_c = 6;
    uStack_10 = 0x135d12;
    uStack_20 = 0x600135d12;
    uVar2 = unnamed_function_7014(param2,&uStack_20);
    uVar2 = unnamed_function_7010(uVar2);
  }
  return uVar2;
}



/* F1045   WASM index 1045  Address 0x80132f06 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1045(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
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
  undefined1 auVar17 [16];
  uint3 uVar18;
  undefined1 auVar19 [4];
  undefined4 *puVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined4 *puVar23;
  double *pdVar24;
  undefined4 uVar25;
  int param1_00;
  undefined4 in_register_20000004;
  undefined8 uVar26;
  int iVar27;
  undefined4 uVar28;
  char *pcVar29;
  char *pcVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 *puVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  byte *pbVar36;
  double *param1_01;
  uint uVar37;
  double *pdVar38;
  undefined4 uVar39;
  uint uVar40;
  undefined1 (*pauVar41) [16];
  int iVar42;
  int *piVar43;
  int iVar44;
  int iVar45;
  int *piVar52;
  double dVar53;
  undefined1 unaff_s0o [16];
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
  longlong lVar54;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  int iVar46;
  uint uVar47;
  int param2_00;
  int param2_01;
  int param2_02;
  float *pfVar48;
  int iVar49;
  int iVar50;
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
  uint uVar51;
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
  uint uVar169;
  undefined4 uVar170;
  double dVar171;
  double dVar172;
  double dVar173;
  undefined1 auVar174 [16];
  uint uVar175;
  double dVar176;
  double dVar177;
  double dVar178;
  double dVar179;
  double dVar180;
  double dVar181;
  double dVar182;
  undefined8 uStack_b40;
  undefined1 auStack_b38 [16];
  undefined1 auStack_b28 [16];
  undefined8 uStack_b18;
  undefined8 uStack_b10;
  undefined1 auStack_b08 [16];
  undefined1 auStack_af8 [16];
  double dStack_ae8;
  undefined1 auStack_ae0 [16];
  undefined1 auStack_ad0 [16];
  undefined8 uStack_ac0;
  undefined8 uStack_ab8;
  undefined1 auStack_ab0 [16];
  undefined1 auStack_aa0 [16];
  undefined8 uStack_a90;
  undefined8 uStack_a88;
  undefined8 uStack_a80;
  undefined1 auStack_a78 [16];
  undefined1 auStack_a68 [16];
  undefined8 uStack_a58;
  undefined1 auStack_a50 [16];
  undefined1 auStack_a40 [16];
  undefined8 uStack_a30;
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
  double dStack_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined1 auStack_9a0 [16];
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined1 auStack_970 [16];
  undefined1 auStack_960 [16];
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined1 auStack_938 [16];
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined1 auStack_908 [16];
  undefined1 auStack_8f8 [16];
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined1 auStack_8d8 [16];
  undefined1 auStack_8c8 [16];
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined1 auStack_8a8 [16];
  undefined1 auStack_898 [16];
  undefined8 uStack_888;
  undefined1 auStack_880 [16];
  undefined1 auStack_870 [16];
  double dStack_860;
  undefined8 uStack_858;
  undefined1 auStack_850 [16];
  undefined1 auStack_840 [16];
  undefined8 uStack_830;
  undefined1 auStack_828 [16];
  undefined1 auStack_818 [16];
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined1 auStack_7f8 [16];
  undefined1 auStack_7e8 [16];
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined4 uStack_778;
  int *piStack_774;
  undefined4 uStack_770;
  int iStack_76c;
  undefined4 uStack_768;
  int iStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined4 uStack_748;
  int *piStack_744;
  undefined4 uStack_740;
  int *piStack_73c;
  undefined4 uStack_738;
  int *piStack_734;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined4 uStack_720;
  int *piStack_71c;
  undefined4 uStack_718;
  int *piStack_714;
  undefined4 uStack_710;
  int *piStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined1 uStack_700;
  undefined7 uStack_6ff;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined1 auStack_6c8 [16];
  undefined4 uStack_6b8;
  int *piStack_6b4;
  undefined4 uStack_6b0;
  int *piStack_6ac;
  undefined4 uStack_6a8;
  int *piStack_6a4;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined4 uStack_690;
  int *piStack_68c;
  undefined4 uStack_688;
  int *piStack_684;
  undefined4 uStack_680;
  int *piStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined1 uStack_670;
  undefined7 uStack_66f;
  double dStack_668;
  undefined8 uStack_660;
  undefined1 auStack_658 [16];
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined4 uStack_630;
  int *piStack_62c;
  undefined4 uStack_628;
  int iStack_624;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [16];
  undefined4 uStack_600;
  int *piStack_5fc;
  undefined4 uStack_5f8;
  int *piStack_5f4;
  undefined4 uStack_5f0;
  int *piStack_5ec;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined4 uStack_5d8;
  int *piStack_5d4;
  undefined4 uStack_5d0;
  int iStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined1 auStack_5b8 [16];
  undefined4 uStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  int iStack_59c;
  undefined4 uStack_598;
  int iStack_594;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined4 uStack_580;
  int *piStack_57c;
  undefined4 uStack_578;
  int iStack_574;
  undefined4 uStack_570;
  int iStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined1 auStack_560 [16];
  undefined4 uStack_550;
  int iStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined1 uStack_530;
  undefined7 uStack_52f;
  undefined8 uStack_528;
  undefined4 uStack_520;
  int *piStack_51c;
  undefined1 auStack_518 [4];
  undefined1 auStack_514 [12];
  undefined1 auStack_508 [16];
  undefined4 uStack_4f8;
  int *piStack_4f4;
  undefined4 uStack_4f0;
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  double dStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 uStack_4b0;
  undefined7 uStack_4af;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  int *piStack_49c;
  undefined1 auStack_498 [4];
  undefined1 auStack_494 [12];
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined1 uStack_450;
  undefined7 uStack_44f;
  undefined8 uStack_448;
  undefined4 uStack_440;
  int *piStack_43c;
  undefined1 auStack_438 [4];
  undefined1 auStack_434 [8];
  int *piStack_42c;
  double dStack_428;
  double adStack_420 [3];
  undefined8 uStack_408;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  int iStack_3ec;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined4 uStack_390;
  int *piStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined8 uStack_380;
  undefined1 uStack_378;
  undefined7 uStack_377;
  double adStack_370 [3];
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined4 uStack_340;
  int iStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [4];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined1 auStack_2e0 [4];
  undefined1 auStack_2dc [12];
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  double adStack_2a0 [2];
  double dStack_290;
  int iStack_288;
  int *piStack_284;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [8];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined8 uStack_1f0;
  undefined8 *puStack_1e8;
  int iStack_1e4;
  double dStack_1e0;
  longlong lStack_1d8;
  double dStack_1d0;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined8 *puStack_180;
  int iStack_17c;
  double dStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  double dStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  double dStack_e8;
  int iStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  longlong lStack_78;
  double dStack_70;
  char cStack_68;
  double dStack_60;
  longlong lStack_58;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar42 = 0;
  auVar144._0_4_ = 0;
  iVar50 = 0;
  iVar49 = 0;
  uVar170 = 0;
  auVar124._0_8_ = 0.0;
  auVar117._0_8_ = 0.0;
  piVar43 = (int *)*param2;
  iVar27 = unnamed_function_7010(param3);
  if (iVar27 == 0) {
code_r0x80132f45:
    *param1 = 0;
    return;
  }
  if (*(char *)(piVar43[7] + 8) == '\0') {
    auVar110._8_8_ = CONCAT44(in_register_20000004,piVar43 + 4);
    iVar27 = (**(code **)((ulonglong)(uint)piVar43[6] * 4))(auVar110._8_8_);
    in_register_20000004 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    if (iVar27 == 0) goto code_r0x80132f45;
  }
  uStack_4 = 6;
  uStack_8 = 0x135196;
  uStack_248 = 0x600135196;
  uVar28 = unnamed_function_7014(param3,&uStack_248);
  export::_ZNSt3__29to_stringEi(&uStack_d8,piVar43[3]);
  iVar27 = (int)uStack_d0._3_1_;
  iStack_c = uStack_d8._4_4_;
  if (-1 < iVar27) {
    iStack_c = iVar27;
  }
  puStack_10 = (undefined8 *)uStack_d8;
  if (-1 < iVar27) {
    puStack_10 = &uStack_d8;
  }
  uStack_250 = CONCAT44(iStack_c,puStack_10);
  pcVar29 = (char *)unnamed_function_7014(uVar28,&uStack_250);
  if (uStack_d0._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_d8);
  }
  if (*pcVar29 != '\x02') {
code_r0x8013314c:
    *param1 = 0;
    return;
  }
  uStack_14 = 6;
  uStack_18 = 0x135d12;
  uStack_258 = 0x600135d12;
  pcVar30 = (char *)unnamed_function_7014(param3,&uStack_258);
  cVar1 = *pcVar29;
  auVar174._8_8_ = unaff_s0o._8_8_;
  dVar53 = *(double *)(pcVar29 + 8);
  if (cRam001df720 == '\0') {
    unnamed_function_14685(0x325);
    cRam001df720 = '\x01';
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar53 = 0.0;
  }
  auVar174._0_8_ = dVar53;
  auVar144._4_12_ = auVar174._4_12_;
  uVar28 = 0x1df6f8;
  uVar25 = 0x1df6f8;
  if (*pcVar30 == '\x04') {
    auVar55._8_8_ = auVar174._8_8_;
    auVar55._0_8_ = dVar53;
    auVar144._4_12_ = auVar55._4_12_;
    if (0.0 <= dVar53) {
      if (0.0 <= dVar53) {
        dVar171 = FLOOR(dVar53);
      }
      else {
        dVar171 = CEIL(dVar53);
      }
      auVar56._8_8_ = auVar174._8_8_;
      auVar56._0_8_ = dVar171;
      auVar144._4_12_ = auVar56._4_12_;
      uVar28 = uVar25;
      if (dVar171 == dVar53) {
        auVar57._8_8_ = auVar174._8_8_;
        auVar57._0_8_ = dVar53;
        uVar169 = unnamed_function_7011(pcVar30);
        auVar144._4_12_ = auVar57._4_12_;
        if (dVar53 < (double)uVar169) {
          uVar28 = unnamed_function_7012(pcVar30,(int)dVar53);
        }
      }
    }
  }
  else {
    uVar28 = uVar25;
    if (*pcVar30 == '\x05') {
      unnamed_function_1054(&uStack_d8,dVar53);
      iVar27 = (int)uStack_d0._3_1_;
      iStack_17c = uStack_d8._4_4_;
      if (-1 < iVar27) {
        iStack_17c = iVar27;
      }
      puStack_180 = (undefined8 *)uStack_d8;
      if (-1 < iVar27) {
        puStack_180 = &uStack_d8;
      }
      uStack_260 = CONCAT44(iStack_17c,puStack_180);
      uVar28 = unnamed_function_7014(pcVar30,&uStack_260);
      if (uStack_d0._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_d8);
      }
    }
  }
  iVar27 = unnamed_function_7010(uVar28);
  if (iVar27 == 0) goto code_r0x8013314c;
  uStack_1c = 9;
  uStack_20 = 0x135bbb;
  uStack_268 = 0x900135bbb;
  uVar25 = unnamed_function_7014(uVar28,&uStack_268);
  auVar110._8_8_ = CONCAT44(in_register_20000004,uVar25);
  iVar27 = unnamed_function_7010(uVar25);
  if (iVar27 == 0) goto code_r0x8013314c;
  if (piVar43[1] == 0) {
code_r0x80133248:
    *param1 = 0;
    return;
  }
  iVar44 = piVar43[1] << 3;
  piVar43 = (int *)*piVar43;
  iVar27 = 0;
  do {
    iVar45 = *piVar43;
    param1_00 = iVar27;
    if ((((iVar45 != 0) && (*(char *)(iVar45 + 0x10) != '\x04')) &&
        (0xfc < (byte)(*(char *)(iVar45 + 0x10) - 6U))) &&
       (iVar46 = *(int *)(iVar45 + 0x380), iVar46 != 0)) {
      if (*(char *)(iVar46 + 0x38) == '\0') {
        auVar110._8_8_ = CONCAT44((int)((ulonglong)auVar110._8_8_ >> 0x20),iVar46);
        unnamed_function_6760(iVar46);
        if (*(char *)(iVar46 + 0x38) != '\x01') goto code_r0x80133232;
      }
      auVar58._8_8_ = auVar144._8_8_;
      dVar171 = *(double *)(iVar46 + 0x58) - *(double *)(iVar46 + 0x40);
      dVar53 = *(double *)(iVar46 + 0x60) - *(double *)(iVar46 + 0x48);
      auVar127._0_8_ = *(double *)(iVar46 + 0x68) - *(double *)(iVar46 + 0x50);
      if (dVar53 <= auVar127._0_8_) {
        dVar53 = auVar127._0_8_;
      }
      if (dVar171 <= dVar53) {
        dVar171 = dVar53;
      }
      bVar2 = dVar171 <= auVar124._0_8_;
      if (bVar2) {
        dVar171 = auVar124._0_8_;
      }
      auVar124._0_8_ = dVar171;
      auVar58._0_8_ = auVar124._0_8_;
      auVar144._4_12_ = auVar58._4_12_;
      param1_00 = iVar45;
      if (bVar2) {
        param1_00 = iVar27;
      }
    }
code_r0x80133232:
    piVar43 = piVar43 + 2;
    iVar44 = iVar44 + -8;
    iVar27 = param1_00;
  } while (iVar44 != 0);
  if (param1_00 == 0) goto code_r0x80133248;
  piStack_284 = (int *)0x6;
  iStack_288 = 0x13fc13;
  adStack_370[2] = 1.2732621830979e-313;
  uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
  uVar31 = unnamed_function_7014(param3,adStack_370 + 2);
  _auStack_30 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  auStack_48[0] = 0;
  dStack_290 = 2.33425965333823e-313;
  adStack_370[1] = 2.33425965333823e-313;
  auVar59._8_8_ = auVar144._8_8_;
  auVar59._0_8_ = 0x405e000000000000;
  auVar124._0_8_ = 120.0;
  auVar60._4_12_ = auVar59._4_12_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,adStack_370 + 1);
  auVar60._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar60._0_4_ == 0) {
    auVar62._0_8_ = *(double *)(pcVar30 + 8);
    auVar61._0_8_ = (longlong)auVar62._0_8_ << 1;
    auVar61._8_8_ = auVar59._8_8_;
    auVar60._4_12_ = auVar61._4_12_;
    auVar60._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar61._0_8_);
    auVar124._0_8_ = 120.0;
    if (auVar60._0_4_ == 0) {
      auVar62._8_8_ = auVar59._8_8_;
      auVar124._0_8_ = auVar62._0_8_;
      auVar60 = auVar62;
    }
  }
  adStack_2a0[1] = 1.06106217846263e-313;
  adStack_370[0] = 1.06106217846263e-313;
  auVar63._8_8_ = auVar60._8_8_;
  auVar63._0_8_ = 0x3fe999999999999a;
  dVar53 = 0.8;
  auVar64._4_12_ = auVar63._4_12_;
  uStack_d8 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,adStack_370);
  if (*pcVar30 == '\x02') {
    uStack_d0 = *(double *)(pcVar30 + 8);
    if (0xffdfffffffffffff < (ulonglong)((longlong)uStack_d0 << 1)) {
      uStack_d0 = 0.8;
    }
  }
  else {
    uStack_d0 = 0.8;
  }
  adStack_2a0[0] = 8.48863243084232e-314;
  uStack_378 = 0x53;
  uStack_377 = 0x400140d;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_378);
  auVar64._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar64._0_4_ == 0) {
    auVar66._0_8_ = *(double *)(pcVar30 + 8);
    auVar65._0_8_ = (longlong)auVar66._0_8_ << 1;
    auVar65._8_8_ = auVar63._8_8_;
    auVar64._4_12_ = auVar65._4_12_;
    auVar64._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar65._0_8_);
    dVar53 = 0.8;
    if (auVar64._0_4_ == 0) {
      auVar66._8_8_ = auVar63._8_8_;
      dVar53 = auVar66._0_8_;
      auVar64 = auVar66;
    }
  }
  uStack_2a4 = 7;
  uStack_2a8 = 0x12e3b3;
  uStack_380 = 0x70012e3b3;
  auVar67._8_8_ = auVar64._8_8_;
  auVar67._0_8_ = 0x3ffe666666666666;
  auVar124._0_8_ = 1.9;
  auVar68._4_12_ = auVar67._4_12_;
  dStack_c8 = dVar53;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_380);
  auVar68._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar68._0_4_ == 0) {
    auVar70._0_8_ = *(double *)(pcVar30 + 8);
    auVar69._0_8_ = (longlong)auVar70._0_8_ << 1;
    auVar69._8_8_ = auVar67._8_8_;
    auVar68._4_12_ = auVar69._4_12_;
    auVar68._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar69._0_8_);
    auVar124._0_8_ = 1.9;
    if (auVar68._0_4_ == 0) {
      auVar70._8_8_ = auVar67._8_8_;
      auVar124._0_8_ = auVar70._0_8_;
      auVar68 = auVar70;
    }
  }
  uStack_2b0 = 1.90985997711735e-313;
  uStack_388 = 0x13b17f;
  iStack_384 = 9;
  auVar72._8_8_ = auVar68._8_8_;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar72._8_8_;
  dVar53 = 0.0;
  auVar71._4_12_ = SUB1612(auVar3 << 0x40,4);
  dStack_c0 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_388);
  auVar71._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar71._0_4_ == 0) {
    auVar73._0_8_ = *(double *)(pcVar30 + 8);
    auVar72._0_8_ = (longlong)auVar73._0_8_ << 1;
    auVar71._4_12_ = auVar72._4_12_;
    auVar71._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar72._0_8_);
    if (auVar71._0_4_ == 0) {
      auVar73._8_8_ = auVar72._8_8_;
      dVar53 = auVar73._0_8_;
      auVar71 = auVar73;
    }
  }
  uStack_2b8 = 1.69766162280956e-313;
  uStack_390 = 0x141255;
  piStack_38c = (int *)0x8;
  auVar74._8_8_ = auVar71._8_8_;
  auVar74._0_8_ = 0x4004000000000000;
  auVar124._0_8_ = 2.5;
  auVar75._4_12_ = auVar74._4_12_;
  dStack_b8 = dVar53;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_390);
  auVar75._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar75._0_4_ == 0) {
    auVar77._0_8_ = *(double *)(pcVar30 + 8);
    auVar76._0_8_ = (longlong)auVar77._0_8_ << 1;
    auVar76._8_8_ = auVar74._8_8_;
    auVar75._4_12_ = auVar76._4_12_;
    auVar75._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar76._0_8_);
    auVar124._0_8_ = 2.5;
    if (auVar75._0_4_ == 0) {
      auVar77._8_8_ = auVar74._8_8_;
      auVar124._0_8_ = auVar77._0_8_;
      auVar75 = auVar77;
    }
  }
  uStack_2c0 = 2.33425767549464e-313;
  auStack_3a0._8_8_ = 0xb00133e14;
  auVar78._8_8_ = auVar75._8_8_;
  auVar78._0_8_ = 0x3fe70a3d70a3d70a;
  dVar53 = 0.72;
  auVar79._4_12_ = auVar78._4_12_;
  dStack_b0 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,auStack_3a0 + 8);
  auVar79._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar79._0_4_ == 0) {
    auVar81._0_8_ = *(double *)(pcVar30 + 8);
    auVar80._0_8_ = (longlong)auVar81._0_8_ << 1;
    auVar80._8_8_ = auVar78._8_8_;
    auVar79._4_12_ = auVar80._4_12_;
    auVar79._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar80._0_8_);
    dVar53 = 0.72;
    if (auVar79._0_4_ == 0) {
      auVar81._8_8_ = auVar78._8_8_;
      dVar53 = auVar81._0_8_;
      auVar79 = auVar81;
    }
  }
  uStack_2c4 = 0xd;
  uStack_2c8 = 0x13b151;
  auStack_3a0._0_8_ = 0xd0013b151;
  auVar82._8_8_ = auVar79._8_8_;
  auVar82._0_8_ = 0x3fd8f5c28f5c28f6;
  auVar124._0_8_ = 0.39;
  auVar83._4_12_ = auVar82._4_12_;
  dStack_a8 = dVar53;
  pcVar30 = (char *)unnamed_function_7014(uVar31,auStack_3a0);
  auVar83._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar83._0_4_ == 0) {
    auVar85._0_8_ = *(double *)(pcVar30 + 8);
    auVar84._0_8_ = (longlong)auVar85._0_8_ << 1;
    auVar84._8_8_ = auVar82._8_8_;
    auVar83._4_12_ = auVar84._4_12_;
    auVar83._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar84._0_8_);
    auVar124._0_8_ = 0.39;
    if (auVar83._0_4_ == 0) {
      auVar85._8_8_ = auVar82._8_8_;
      auVar124._0_8_ = auVar85._0_8_;
      auVar83 = auVar85;
    }
  }
  uStack_2cc = 0xd;
  uStack_2d0 = 0x13b9ad;
  uStack_3a8 = 0xd0013b9ad;
  auVar86._8_8_ = auVar83._8_8_;
  auVar86._0_8_ = 0x3fe70a3d70a3d70a;
  dVar53 = 0.72;
  auVar87._4_12_ = auVar86._4_12_;
  dStack_a0 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_3a8);
  auVar87._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar87._0_4_ == 0) {
    auVar89._0_8_ = *(double *)(pcVar30 + 8);
    auVar88._0_8_ = (longlong)auVar89._0_8_ << 1;
    auVar88._8_8_ = auVar86._8_8_;
    auVar87._4_12_ = auVar88._4_12_;
    auVar87._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar88._0_8_);
    dVar53 = 0.72;
    if (auVar87._0_4_ == 0) {
      auVar89._8_8_ = auVar86._8_8_;
      dVar53 = auVar89._0_8_;
      auVar87 = auVar89;
    }
  }
  auStack_2dc._4_4_ = 0x13850b;
  auStack_2dc._8_4_ = 7;
  uStack_3b0 = auStack_2dc._4_8_;
  auVar90._8_8_ = auVar87._8_8_;
  auVar90._0_8_ = 0x3fd0000000000000;
  auVar124._0_8_ = 0.25;
  auVar91._4_12_ = auVar90._4_12_;
  dStack_98 = dVar53;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_3b0);
  auVar91._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar91._0_4_ == 0) {
    auVar93._0_8_ = *(double *)(pcVar30 + 8);
    auVar92._0_8_ = (longlong)auVar93._0_8_ << 1;
    auVar92._8_8_ = auVar90._8_8_;
    auVar91._4_12_ = auVar92._4_12_;
    auVar91._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar92._0_8_);
    auVar124._0_8_ = 0.25;
    if (auVar91._0_4_ == 0) {
      auVar93._8_8_ = auVar90._8_8_;
      auVar124._0_8_ = auVar93._0_8_;
      auVar91 = auVar93;
    }
  }
  _auStack_2e0 = 0x900000000;
  auStack_2e0 = (undefined1  [4])0x13a64c;
  auStack_3c0._8_8_ = _auStack_2e0;
  auVar94._8_8_ = auVar91._8_8_;
  auVar94._0_8_ = 0x3fdccccccccccccd;
  dVar53 = 0.45;
  auVar95._4_12_ = auVar94._4_12_;
  dStack_90 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,auStack_3c0 + 8);
  auVar95._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar95._0_4_ == 0) {
    auVar97._0_8_ = *(double *)(pcVar30 + 8);
    auVar96._0_8_ = (longlong)auVar97._0_8_ << 1;
    auVar96._8_8_ = auVar94._8_8_;
    auVar95._4_12_ = auVar96._4_12_;
    auVar95._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar96._0_8_);
    dVar53 = 0.45;
    if (auVar95._0_4_ == 0) {
      auVar97._8_8_ = auVar94._8_8_;
      dVar53 = auVar97._0_8_;
      auVar95 = auVar97;
    }
  }
  piStack_2e4 = (int *)0x9;
  uStack_2e8 = 0x12f694;
  auStack_3c0._0_8_ = 0x90012f694;
  auVar98._8_8_ = auVar95._8_8_;
  auVar98._0_8_ = 0x3ff3333333333333;
  auVar124._0_8_ = 1.2;
  auVar99._4_12_ = auVar98._4_12_;
  dStack_88 = dVar53;
  pcVar30 = (char *)unnamed_function_7014(uVar31,auStack_3c0);
  auVar99._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar99._0_4_ == 0) {
    auVar101._0_8_ = *(double *)(pcVar30 + 8);
    auVar100._0_8_ = (longlong)auVar101._0_8_ << 1;
    auVar100._8_8_ = auVar98._8_8_;
    auVar99._4_12_ = auVar100._4_12_;
    auVar99._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar100._0_8_);
    auVar124._0_8_ = 1.2;
    if (auVar99._0_4_ == 0) {
      auVar101._8_8_ = auVar98._8_8_;
      auVar124._0_8_ = auVar101._0_8_;
      auVar99 = auVar101;
    }
  }
  uStack_2ec = 10;
  uStack_2f0 = 0x13472e;
  uStack_3c8 = 0xa0013472e;
  auVar102._8_8_ = auVar99._8_8_;
  auVar102._0_8_ = 0x3ff0000000000000;
  dVar53 = 1.0;
  auVar103._4_12_ = auVar102._4_12_;
  dStack_80 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_3c8);
  if (*pcVar30 == '\x02') {
    lStack_78 = *(longlong *)(pcVar30 + 8);
    if (0xffdfffffffffffff < (ulonglong)(lStack_78 << 1)) {
      lStack_78 = 0x3ff0000000000000;
    }
  }
  else {
    lStack_78 = 0x3ff0000000000000;
  }
  uStack_2f8._4_4_ = 6;
  uStack_2f8._0_4_ = 0x1476e8;
  dStack_3d0 = 1.27326373668732e-313;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&dStack_3d0);
  auVar103._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar103._0_4_ == 0) {
    auVar105._0_8_ = *(double *)(pcVar30 + 8);
    auVar104._0_8_ = (longlong)auVar105._0_8_ << 1;
    auVar104._8_8_ = auVar102._8_8_;
    auVar103._4_12_ = auVar104._4_12_;
    auVar103._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar104._0_8_);
    dVar53 = 1.0;
    if (auVar103._0_4_ == 0) {
      auVar105._8_8_ = auVar102._8_8_;
      dVar53 = auVar105._0_8_;
      auVar103 = auVar105;
    }
  }
  uStack_300 = 1.48546296435495e-313;
  uStack_3d8 = 0x700145b1f;
  dStack_70 = dVar53;
  uVar32 = unnamed_function_7014(uVar31,&uStack_3d8);
  uVar32 = unnamed_function_7010(uVar32);
  cStack_68 = (char)uVar32;
  uStack_308._0_4_ = 0x133151;
  uStack_308._4_4_ = (int *)0x4;
  uStack_3e0 = uStack_308;
  auVar106._8_8_ = auVar103._8_8_;
  auVar106._0_8_ = 0x3fc3333333333333;
  auVar124._0_8_ = 0.15;
  auVar107._4_12_ = auVar106._4_12_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_3e0);
  auVar107._0_4_ = CONCAT31(0,*pcVar30 != '\x02');
  if (auVar107._0_4_ == 0) {
    auVar109._0_8_ = *(double *)(pcVar30 + 8);
    auVar108._0_8_ = (longlong)auVar109._0_8_ << 1;
    auVar108._8_8_ = auVar106._8_8_;
    auVar107._4_12_ = auVar108._4_12_;
    auVar107._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar108._0_8_);
    auVar124._0_8_ = 0.15;
    if (auVar107._0_4_ == 0) {
      auVar109._8_8_ = auVar106._8_8_;
      auVar124._0_8_ = auVar109._0_8_;
      auVar107 = auVar109;
    }
  }
  _auStack_310 = 0x500000000;
  auStack_310 = (undefined1  [4])0x13313c;
  uStack_3e8 = _auStack_310;
  auVar110._8_8_ = auVar107._8_8_;
  lVar54 = 0x3ff0000000000000;
  dStack_60 = auVar124._0_8_;
  pcVar30 = (char *)unnamed_function_7014(uVar31,&uStack_3e8);
  if ((*pcVar30 == '\x02') &&
     (lVar54 = *(longlong *)(pcVar30 + 8), 0xffdfffffffffffff < (ulonglong)(lVar54 << 1))) {
    lVar54 = 0x3ff0000000000000;
  }
  uStack_318._4_4_ = (int *)0x4;
  uStack_318._0_4_ = 0x12f9d2;
  uStack_3f0 = 0x12f9d2;
  iStack_3ec = 4;
  lStack_58 = lVar54;
  uVar32 = unnamed_function_7014(uVar31,&uStack_3f0);
  uVar32 = unnamed_function_7010(uVar32);
  uStack_50 = (undefined1)uVar32;
  uStack_320._4_4_ = 5;
  uStack_320._0_4_ = 0x145f21;
  uStack_3f8 = 0x145f21;
  iStack_3f4 = 5;
  uVar32 = unnamed_function_7014(uVar31,&uStack_3f8);
  uVar32 = unnamed_function_7010(uVar32);
  uStack_4f = (undefined1)uVar32;
  uStack_34c = 5;
  uStack_350 = 0x14708f;
  uStack_400 = 0x14708f;
  iStack_3fc = 5;
  uVar32 = unnamed_function_7014(uVar31,&uStack_400);
  iVar27 = unnamed_function_7010(uVar32);
  if (iVar27 == 0) {
    uStack_330 = 0.0;
    uStack_340 = 0;
    iStack_33c = 0;
    uStack_338._0_4_ = 0;
    uStack_338._4_4_ = (int *)0x0;
    uStack_348 = 5;
    uStack_328._4_4_ = (int *)export::_Znwm(0x18);
    uStack_328._4_4_[5] = 0;
    *uStack_328._4_4_ = 0x174360;
    *(undefined1 (*) [16])(uStack_328._4_4_ + 1) = ZEXT816(0);
    uStack_328._0_4_ = uStack_328._4_4_ + 3;
  }
  else {
    uStack_354 = 5;
    uStack_358 = 0x14708f;
    uStack_408._0_4_ = 0x14708f;
    uStack_408._4_4_ = 5;
    pauVar41 = (undefined1 (*) [16])unnamed_function_7014(uVar31,&uStack_408);
    auVar174 = *pauVar41;
    uStack_348 = auVar174[0];
    uStack_347 = auVar174._1_7_;
    uStack_340 = auVar174._8_4_;
    iStack_33c = auVar174._12_4_;
    uStack_338._0_4_ = *(undefined4 *)pauVar41[1];
    uStack_338._4_4_ = *(int **)(pauVar41[1] + 4);
    if (uStack_338._4_4_ != (int *)0x0) {
      uStack_338._4_4_[1] = uStack_338._4_4_[1] + 1;
    }
    iVar27 = *(int *)(pauVar41[1] + 0xc);
    uStack_330 = *(double *)(pauVar41[1] + 8);
    if (iVar27 != 0) {
      *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
    }
    uStack_328._0_4_ = *(int **)pauVar41[2];
    uStack_328._4_4_ = *(int **)(pauVar41[2] + 4);
    if (uStack_328._4_4_ != (int *)0x0) {
      uStack_328._4_4_[1] = uStack_328._4_4_[1] + 1;
    }
  }
  unnamed_function_241(auStack_48,&uStack_348);
  piVar43 = uStack_328._4_4_;
  if ((uStack_328._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar26 = CONCAT44(uVar25,uStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar26);
    uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar27 = piVar43[2];
    if ((iVar27 == 0) || (piVar43[2] = iVar27 + -1, iVar27 == 0)) {
      uVar26 = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
      uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    }
  }
  piVar43 = uStack_330._4_4_;
  if ((uStack_330._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_330._4_4_[1], uStack_330._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar26 = CONCAT44(uVar25,uStack_330._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_330._4_4_ + 8) * 4))(uVar26);
    uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar27 = piVar43[2];
    if ((iVar27 == 0) || (piVar43[2] = iVar27 + -1, iVar27 == 0)) {
      uVar26 = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
      uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    }
  }
  piVar43 = uStack_338._4_4_;
  if ((uStack_338._4_4_ != (int *)0x0) &&
     (iVar27 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
    uVar26 = CONCAT44(uVar25,uStack_338._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uVar26);
    uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar27 = piVar43[2];
    if ((iVar27 == 0) || (piVar43[2] = iVar27 + -1, iVar27 == 0)) {
      uVar26 = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
      uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
    }
  }
  iVar27 = *(int *)(param1_00 + 0x380);
  puStack_180 = (undefined8 *)((uint)puStack_180 & 0xffffff00);
  memory_copy(0,0,0x80,0x175e08,&dStack_178);
  iStack_e0 = 0;
  dStack_e8 = 0.0;
  auStack_f8 = ZEXT816(0);
  if (*(char *)(iVar27 + 0x38) == '\0') {
    unnamed_function_6760(iVar27);
    if (*(char *)(iVar27 + 0x38) == '\x01') goto code_r0x80133c74;
  }
  else {
code_r0x80133c74:
    dVar171 = *(double *)(iVar27 + 0x58);
    adStack_2a0[0] = dVar171;
    auVar127._0_8_ = *(double *)(iVar27 + 0x60);
    adStack_2a0[1] = auVar127._0_8_;
    auVar133._0_8_ = *(double *)(iVar27 + 0x68);
    dStack_290 = auVar133._0_8_;
    auVar131._0_8_ = *(double *)(iVar27 + 0x40);
    uStack_2c0 = auVar131._0_8_;
    auVar137._0_8_ = *(double *)(iVar27 + 0x48);
    uStack_2b8 = auVar137._0_8_;
    auVar139._0_8_ = *(double *)(iVar27 + 0x50);
    uStack_2b0 = auVar139._0_8_;
    auVar152._0_8_ = auVar127._0_8_ - auVar137._0_8_;
    auVar151._0_8_ = dVar171 - auVar131._0_8_;
    uVar169 = (uint)(auVar151._0_8_ < auVar152._0_8_);
    auVar156._0_8_ = auVar133._0_8_ - auVar139._0_8_;
    dVar53 = auVar137._0_8_;
    auVar124._0_8_ = auVar127._0_8_;
    if (uVar169 == 0) {
      dVar53 = auVar131._0_8_;
      auVar124._0_8_ = dVar171;
    }
    uVar175 = (uint)(auVar124._0_8_ - dVar53 < auVar156._0_8_);
    uVar47 = 2;
    if (uVar175 == 0) {
      uVar47 = uVar169;
    }
    auVar124._0_8_ = adStack_2a0[uVar47];
    auVar159._0_8_ = (double)(&uStack_2c0)[uVar47];
    dVar53 = auVar124._0_8_ - auVar159._0_8_;
    if (0.0 < dVar53) {
      unnamed_function_1041(auStack_2dc + 4,uVar28,uStack_d8);
      auStack_f8._0_8_ = CONCAT44(uStack_2c4,uStack_2c8);
      auVar165._0_8_ = 1.0;
      if (ABS(auVar124._0_8_) < ABS(auVar159._0_8_)) {
        auVar165._0_8_ = -1.0;
      }
      uVar169 = (uVar175 ^ 0xffffffff) & uVar169;
      auVar168._0_8_ = auVar165._0_8_;
      if (uVar169 == 0) {
        auVar168._0_8_ = 0.0;
      }
      uStack_2e8 = 0;
      piStack_2e4 = (int *)((ulonglong)auVar168._0_8_ >> 0x20);
      dVar172 = 0.0;
      if (uVar47 == 0) {
        dVar172 = auVar165._0_8_;
      }
      dVar176 = 1.0;
      if (ABS(auVar168._0_8_) <= 0.5) {
        dVar176 = 0.0;
      }
      if (uVar175 == 0) {
        auVar165._0_8_ = 0.0;
      }
      dVar173 = dVar172 * 0.0 - dVar176 * auVar165._0_8_;
      dVar181 = 0.0;
      if (ABS(auVar168._0_8_) <= 0.5) {
        dVar181 = 1.0;
      }
      dVar177 = dVar176 * auVar168._0_8_ - dVar181 * dVar172;
      dVar181 = dVar181 * auVar165._0_8_ + (double)((ulonglong)-auVar168._0_8_ & 0x8000000000000000)
      ;
      dVar178 = dVar177 * dVar177 + dVar181 * dVar181 + dVar173 * dVar173;
      dVar176 = 1.0 / SQRT(dVar178);
      if (dVar178 == 0.0) {
        dVar176 = 1.0;
      }
      dVar173 = dVar173 * dVar176;
      dVar181 = dVar181 * dVar176;
      dVar177 = dVar177 * dVar176;
      dVar176 = auVar165._0_8_ * dVar181 - dVar172 * dVar177;
      dVar179 = dVar172 * dVar173 - auVar168._0_8_ * dVar181;
      dVar182 = auVar168._0_8_ * dVar177 - auVar165._0_8_ * dVar173;
      dVar180 = dVar179 * dVar179 + dVar182 * dVar182 + dVar176 * dVar176;
      dVar178 = 1.0 / SQRT(dVar180);
      if (dVar180 == 0.0) {
        dVar178 = 1.0;
      }
      uVar31 = auStack_2dc._4_4_;
      iVar44 = auStack_2dc._4_4_ * 0x18;
      iVar27 = auStack_2dc._4_4_ * 3;
      uStack_300 = dVar176 * dVar178;
      uStack_318 = dVar173;
      *(double *)(auStack_310 + iVar44 + -8) = auVar168._0_8_;
      _auStack_2e0 = auVar165._0_8_;
      _auStack_310 = dVar177;
      uStack_2f8 = dVar179 * dVar178;
      *(double *)(auStack_310 + iVar44) = auVar165._0_8_;
      uStack_2f0 = 0;
      uStack_2ec = (undefined4)((ulonglong)dVar172 >> 0x20);
      uStack_308 = dVar182 * dVar178;
      uStack_320 = dVar181;
      (&uStack_320)[iVar27] = dVar172;
      iVar27 = (uVar31 + 1) % 3;
      iVar44 = iVar27 * 0x18;
      *(double *)(auStack_310 + iVar44 + -8) = dVar173;
      *(double *)(auStack_310 + iVar44) = dVar177;
      (&uStack_320)[iVar27 * 3] = dVar181;
      iVar27 = (uVar31 + 2) % 3;
      iVar44 = iVar27 * 0x18;
      *(double *)(auStack_310 + iVar44 + -8) = dVar176 * dVar178;
      *(double *)(auStack_310 + iVar44) = dVar179 * dVar178;
      (&uStack_320)[iVar27 * 3] = dVar182 * dVar178;
      uStack_130 = CONCAT44(piStack_2e4,uStack_2e8);
      dStack_170 = uStack_318;
      dStack_148 = uStack_2f8;
      dStack_178 = uStack_320;
      uStack_138 = CONCAT44(uStack_2ec,uStack_2f0);
      auVar110._0_8_ = uStack_138;
      auVar111._4_12_ = auVar110._4_12_;
      uStack_328 = (auVar133._0_8_ + auVar139._0_8_) * 0.5;
      uStack_330 = (auVar127._0_8_ + auVar137._0_8_) * 0.5;
      uStack_338 = (dVar171 + auVar131._0_8_) * 0.5;
      iVar27 = 8;
      if (uVar169 == 0) {
        iVar27 = 0x10;
      }
      if (uVar47 == 0) {
        iVar27 = 0;
      }
      *(undefined8 *)((int)&uStack_338 + iVar27) = 0;
      auVar111._0_4_ = uVar47;
      if (uVar47 != 0) {
        auVar117._0_8_ = 0.0;
        if (0.0 <= auVar151._0_8_) {
          auVar117._0_8_ = auVar151._0_8_;
        }
        auVar111._8_8_ = auVar110._8_8_;
        auVar111._0_8_ = auVar117._0_8_;
      }
      auVar110._8_8_ = auVar111._8_8_;
      dStack_108 = uStack_328;
      dStack_118 = uStack_338;
      iStack_e0 = uVar31;
      uStack_100 = 0x3ff0000000000000;
      dStack_110 = uStack_330;
      uStack_120 = 0;
      uStack_128 = _auStack_2e0;
      uStack_140 = 0;
      dStack_150 = uStack_300;
      uStack_158 = uStack_308;
      uStack_160 = 0;
      uStack_168 = _auStack_310;
      puStack_180 = (undefined8 *)CONCAT31(puStack_180._1_3_,1);
      if (ABS(auVar124._0_8_) < ABS(auVar159._0_8_)) {
        auVar124._0_8_ = -auVar159._0_8_;
      }
      dStack_e8 = auVar124._0_8_;
      if (auVar124._0_8_ <= dVar53 * 0.5) {
        dStack_e8 = dVar53;
      }
      auStack_f8._0_8_ = dStack_e8 / (double)auStack_f8._0_8_;
      if ((uVar169 == 0) && (auVar117._0_8_ <= auVar152._0_8_)) {
        auVar117._0_8_ = auVar152._0_8_;
      }
      auVar124._0_8_ = auVar117._0_8_;
      if (auVar117._0_8_ <= auVar156._0_8_) {
        auVar124._0_8_ = auVar156._0_8_;
      }
      if (uVar175 == 0) {
        auVar117._0_8_ = auVar124._0_8_;
      }
      auStack_f8._8_8_ = auVar117._0_8_ / (double)auStack_f8._0_8_;
    }
  }
  if ((char)puStack_180 == '\0') {
    *param1 = 0;
    goto code_r0x801378e2;
  }
  uStack_1ac = 3;
  uStack_1b0 = 0x12f4d9;
  uStack_270 = 0x30012f4d9;
  uVar31 = unnamed_function_7014(param3,&uStack_270);
  iVar27 = unnamed_function_7010(uVar31);
  if (iVar27 == 0) {
    uStack_190 = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    iStack_194 = 0;
    uStack_1a8 = 5;
    puStack_184 = (undefined4 *)export::_Znwm(0x18);
    puStack_184[5] = 0;
    *puStack_184 = 0x174360;
    *(undefined1 (*) [16])(puStack_184 + 1) = ZEXT816(0);
    puStack_188 = puStack_184 + 3;
    iVar27 = 0;
    uVar31 = 0;
    puVar23 = puStack_184;
  }
  else {
    uStack_1b4 = 3;
    uStack_1b8 = 0x12f4d9;
    uStack_278 = 0x30012f4d9;
    pauVar41 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_278);
    auVar174 = *pauVar41;
    uStack_1a8 = auVar174[0];
    uStack_1a7 = auVar174._1_7_;
    uStack_1a0 = auVar174._8_8_;
    uVar31 = *(undefined4 *)pauVar41[1];
    iVar27 = *(int *)(pauVar41[1] + 4);
    if (iVar27 != 0) {
      *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
    }
    uVar170 = *(undefined4 *)(pauVar41[1] + 8);
    iVar42 = *(int *)(pauVar41[1] + 0xc);
    uStack_190 = *(undefined8 *)(pauVar41[1] + 8);
    if (iVar42 != 0) {
      *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
    }
    puStack_188 = *(undefined4 **)pauVar41[2];
    puStack_184 = *(undefined4 **)(pauVar41[2] + 4);
    uStack_198 = uVar31;
    iStack_194 = iVar27;
    if (puStack_184 == (undefined4 *)0x0) {
      puVar23 = (undefined4 *)0x0;
    }
    else {
      puStack_184[1] = puStack_184[1] + 1;
      puVar23 = puStack_184;
    }
  }
  auVar124._0_8_ = dStack_e8;
  puVar20 = puStack_188;
  uStack_1c0 = 0;
  uVar26 = auStack_f8._0_8_;
  dStack_1e0 = dStack_c8;
  if (0.0 < (double)auStack_f8._0_8_ && 0.0 < dStack_e8) {
    auVar127._0_8_ = dStack_c8 * 4.0;
    auVar117._0_8_ = dStack_c8 * 0.4;
    auVar133._0_8_ = (uStack_d0 / uStack_d8) * dStack_c8;
    dVar53 = dStack_e8 / uStack_d0;
    dVar171 = unnamed_function_14706(dVar53,dStack_90);
    uVar25 = (undefined4)((ulonglong)dVar53 >> 0x20);
    dVar53 = (auVar133._0_8_ * dVar171) / (double)uVar26;
    if (auVar117._0_8_ <= dVar53) {
      auVar117._0_8_ = dVar53;
    }
    dStack_1e0 = auVar127._0_8_;
    if (auVar117._0_8_ <= auVar127._0_8_) {
      dStack_1e0 = auVar117._0_8_;
    }
  }
  dStack_1d0 = dStack_c0;
  if (0.0 < auVar124._0_8_) {
    auVar117._0_8_ = dStack_88;
    if (dStack_88 <= auVar124._0_8_ / uStack_d0) {
      auVar117._0_8_ = auVar124._0_8_ / uStack_d0;
    }
    dVar53 = dStack_80;
    if (auVar117._0_8_ <= dStack_80) {
      dVar53 = auVar117._0_8_;
    }
    dStack_1d0 = dStack_c0 * dVar53;
  }
  auVar117._0_8_ = *(double *)(pcVar29 + 8);
  if (1 < (byte)(*pcVar29 - 1U)) {
    auVar117._0_8_ = 0.0;
  }
  unnamed_function_1054(&uStack_218,auVar117._0_8_);
  iVar44 = (int)auStack_210[3];
  iStack_1e4 = uStack_218._4_4_;
  if (-1 < iVar44) {
    iStack_1e4 = iVar44;
  }
  puStack_1e8 = (undefined8 *)uStack_218;
  if (-1 < iVar44) {
    puStack_1e8 = &uStack_218;
  }
  uStack_280 = CONCAT44(iStack_1e4,puStack_1e8);
  auVar112._8_8_ = auVar110._8_8_;
  auVar112._0_8_ = 0x3ff0000000000000;
  lVar54 = 0x3ff0000000000000;
  auVar144._4_12_ = auVar112._4_12_;
  pcVar29 = (char *)unnamed_function_7014(auStack_48,&uStack_280);
  if (*pcVar29 == '\x02') {
    auVar114._0_8_ = *(longlong *)(pcVar29 + 8);
    auVar113._0_8_ = auVar114._0_8_ << 1;
    auVar113._8_8_ = auVar110._8_8_;
    auVar144._4_12_ = auVar113._4_12_;
    lVar54 = 0x3ff0000000000000;
    if (auVar113._0_8_ < 0xffe0000000000000) {
      auVar114._8_8_ = auVar110._8_8_;
      auVar144._4_12_ = auVar114._4_12_;
      lVar54 = auVar114._0_8_;
    }
  }
  lStack_1c8 = lVar54;
  if (auStack_210[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_218);
  }
  uVar22 = uStack_4f;
  uVar21 = uStack_50;
  lVar54 = lStack_58;
  iVar44 = iStack_e0;
  auVar117._0_8_ = uStack_300;
  lStack_1d8 = lStack_78;
  auVar115._0_4_ = CONCAT31(0,cStack_68 == '\x01');
  auVar115._4_12_ = auVar144._4_12_;
  if (auVar115._0_4_ != 0) {
    iVar45 = *(int *)(param1_00 + 0x380);
    auVar122._8_8_ = auVar144._8_8_;
    dVar53 = dStack_60 * (double)auStack_f8._8_8_;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar122._8_8_;
    auVar124._0_8_ = 0.0;
    auVar144._4_12_ = SUB1612(auVar4 << 0x40,4);
    uVar18 = SUB83(uStack_300,0);
    uStack_308 = 0x6e6f697469736f70;
    uStack_300._4_4_ = SUB84(auVar117._0_8_,4);
    uStack_300._0_4_ = CONCAT13(8,uVar18 & 0xffff00);
    unnamed_function_6757(&iStack_288,iVar45,&uStack_308);
    if (uStack_300._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_308);
    }
    if (iStack_288 == 0) {
code_r0x8013459d:
      uStack_218 = 0;
    }
    else {
      uVar169 = *(byte *)(iStack_288 + 0x10) - 1 & 0xff;
      if (uVar169 < 4) {
        uVar169 = (uint)*(byte *)(uVar169 + 0x175fa4);
      }
      else {
        uVar169 = 2;
      }
      if ((*(uint *)(iStack_288 + 8) >> (uVar169 & 0x1f)) / *(uint *)(iStack_288 + 0x14) < 3)
      goto code_r0x8013459d;
      memory_copy(0,0,0x80,0x175e08,&uStack_308);
      unnamed_function_4144(&uStack_308,(double)uVar26,(double)uVar26,(double)uVar26);
      unnamed_function_4139(&uStack_408,&dStack_178,&uStack_308);
      uVar32 = unnamed_function_3199(&uStack_408);
      memory_copy(0,0,0x80,uVar32,&uStack_388);
      iVar46 = *(int *)(iVar45 + 0x1c);
      piVar43 = *(int **)(iVar45 + 0x20);
      if (piVar43 != (int *)0x0) {
        piVar43[1] = piVar43[1] + 1;
      }
      if (iVar46 == 0) {
        uVar169 = *(byte *)(iStack_288 + 0x10) - 1 & 0xff;
        if (uVar169 < 4) {
          uVar169 = (uint)*(byte *)(uVar169 + 0x175fa4);
        }
        else {
          uVar169 = 2;
        }
        uVar169 = *(uint *)(iStack_288 + 8) >> (uVar169 & 0x1f);
        iVar45 = iStack_288;
      }
      else {
        uVar169 = *(byte *)(iVar46 + 0x10) - 1 & 0xff;
        if (uVar169 < 4) {
          uVar169 = (uint)*(byte *)(uVar169 + 0x175fa4);
        }
        else {
          uVar169 = 2;
        }
        uVar169 = *(uint *)(iVar46 + 8) >> (uVar169 & 0x1f);
        iVar45 = iVar46;
      }
      uVar47 = *(uint *)(iVar45 + 0x14);
      piVar52 = (int *)export::_Znwm(0x78);
      *piVar52 = 0x175f3c;
      piVar52[1] = 0;
      piVar52[2] = 0;
      memory_fill(0,0x50,0,piVar52 + 4);
      piVar52[0x18] = 0;
      piVar52[0x19] = 0;
      piVar52[4] = 0x175f58;
      *(undefined1 (*) [16])(piVar52 + 0xe) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar52 + 0x12) = ZEXT816(0);
      piVar52[0x16] = 0;
      piVar52[0x1c] = 0;
      piVar52[0x1d] = -0x100000;
      piVar52[0x1a] = 0;
      piVar52[0x1b] = 0x7ff00000;
      *(undefined1 *)(piVar52 + 0xc) = uVar21;
      *(longlong *)(piVar52 + 10) = lVar54;
      *(double *)(piVar52 + 8) = dVar53;
      piVar52[6] = iVar44;
      *(undefined1 *)((int)piVar52 + 0x15) = uVar21;
      uVar169 = uVar169 / uVar47;
      uVar47 = uVar169 / 3;
      piVar52[0xd] = uVar47;
      *(undefined1 *)(piVar52 + 5) = uVar22;
      uStack_408._0_4_ = 0;
      unnamed_function_510(piVar52 + 0xe,uVar47 * 9,&uStack_408);
      uStack_408._0_4_ = 0;
      unnamed_function_510(piVar52 + 0x11,uVar47 * 3,&uStack_408);
      uStack_408._0_4_ = 0;
      uStack_408._4_4_ = 0;
      unnamed_function_1055(piVar52 + 0x14,uVar47,&uStack_408);
      if (uVar169 < 3) {
code_r0x80134b5a:
        uStack_218 = 0;
        auVar144._0_4_ = piVar52[1];
        piVar52[1] = auVar144._0_4_ + -1;
        if (auVar144._0_4_ == 0) {
          auVar110._8_8_ = CONCAT44(uVar25,piVar52);
          (**(code **)((ulonglong)*(uint *)(*piVar52 + 8) * 4))(auVar110._8_8_);
          uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
          auVar144._0_4_ = piVar52[2];
          if ((auVar144._0_4_ == 0) || (piVar52[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            auVar110._8_8_ = CONCAT44(uVar25,piVar52);
            (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(auVar110._8_8_);
            uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
          }
        }
      }
      else {
        iVar45 = 8;
        if (iVar44 != 1) {
          iVar45 = 0x10;
        }
        if (iVar44 == 0) {
          iVar45 = 0;
        }
        iVar44 = 0;
        do {
          auVar116._8_8_ = auVar144._8_8_;
          if (iVar46 == 0) {
            param2_01 = iVar44 + 1;
            param2_02 = iVar44 + 2;
            param2_00 = iVar44;
          }
          else {
            auVar117._0_8_ = unnamed_function_6749(iVar46,iVar44,0);
            param2_00 = (int)auVar117._0_8_;
            auVar117._0_8_ = unnamed_function_6749(iVar46,iVar44 + 1,0);
            param2_01 = (int)auVar117._0_8_;
            auVar117._0_8_ = unnamed_function_6749(iVar46,iVar44 + 2,0);
            param2_02 = (int)auVar117._0_8_;
          }
          auVar117._0_8_ = unnamed_function_6749(iStack_288,param2_00,0);
          dVar53 = unnamed_function_6749(iStack_288,param2_00,1);
          dVar171 = unnamed_function_6749(iStack_288,param2_00,2);
          uStack_3f8 = SUB84(dVar171,0);
          iStack_3f4 = (int)((ulonglong)dVar171 >> 0x20);
          uStack_400 = SUB84(dVar53,0);
          iStack_3fc = (int)((ulonglong)dVar53 >> 0x20);
          uStack_408._0_4_ = SUB84(auVar117._0_8_,0);
          uStack_408._4_4_ = (undefined4)((ulonglong)auVar117._0_8_ >> 0x20);
          auVar117._0_8_ = unnamed_function_6749(iStack_288,param2_01,0);
          dVar53 = unnamed_function_6749(iStack_288,param2_01,1);
          adStack_420[2] = unnamed_function_6749(iStack_288,param2_01,2);
          adStack_420[0] = auVar117._0_8_;
          adStack_420[1] = dVar53;
          auVar117._0_8_ = unnamed_function_6749(iStack_288,param2_02,0);
          dVar53 = unnamed_function_6749(iStack_288,param2_02,1);
          dStack_428 = unnamed_function_6749(iStack_288,param2_02,2);
          stack0xfffffbd0 = dVar53;
          _auStack_438 = auVar117._0_8_;
          unnamed_function_644(&uStack_408,&uStack_388);
          unnamed_function_644(adStack_420,&uStack_388);
          unnamed_function_644(auStack_438,&uStack_388);
          pfVar48 = (float *)(piVar52[0xe] + auVar144._0_4_);
          auVar117._0_8_ = (double)CONCAT44(uStack_408._4_4_,(undefined4)uStack_408);
          *pfVar48 = (float)auVar117._0_8_;
          pfVar48[8] = (float)dStack_428;
          pfVar48[7] = (float)stack0xfffffbd0;
          pfVar48[6] = (float)_auStack_438;
          pfVar48[5] = (float)adStack_420[2];
          pfVar48[4] = (float)adStack_420[1];
          pfVar48[3] = (float)adStack_420[0];
          dVar171 = (double)CONCAT44(iStack_3f4,uStack_3f8);
          pfVar48[2] = (float)dVar171;
          dVar53 = (double)CONCAT44(iStack_3fc,uStack_400);
          pfVar48[1] = (float)dVar53;
          auVar127._0_8_ = *(double *)((int)&uStack_408 + iVar45);
          auVar133._0_8_ = *(double *)((int)adStack_420 + iVar45);
          auVar137._0_8_ = *(double *)(auStack_438 + iVar45);
          auVar131._0_8_ = auVar133._0_8_;
          if (auVar137._0_8_ <= auVar133._0_8_) {
            auVar131._0_8_ = auVar137._0_8_;
          }
          auVar139._0_8_ = auVar127._0_8_;
          if (auVar131._0_8_ <= auVar127._0_8_) {
            auVar139._0_8_ = auVar131._0_8_;
          }
          auVar131._0_8_ = *(double *)(piVar52 + 0x1a);
          if (auVar139._0_8_ <= *(double *)(piVar52 + 0x1a)) {
            auVar131._0_8_ = auVar139._0_8_;
          }
          *(double *)(piVar52 + 0x1a) = auVar131._0_8_;
          if (auVar133._0_8_ <= auVar137._0_8_) {
            auVar133._0_8_ = auVar137._0_8_;
          }
          if (auVar127._0_8_ <= auVar133._0_8_) {
            auVar127._0_8_ = auVar133._0_8_;
          }
          auVar133._0_8_ = *(double *)(piVar52 + 0x1c);
          if (*(double *)(piVar52 + 0x1c) <= auVar127._0_8_) {
            auVar133._0_8_ = auVar127._0_8_;
          }
          *(double *)(piVar52 + 0x1c) = auVar133._0_8_;
          auVar127._0_8_ =
               (adStack_420[0] - auVar117._0_8_) * (stack0xfffffbd0 - dVar53) -
               (adStack_420[1] - dVar53) * (_auStack_438 - auVar117._0_8_);
          dVar53 = (adStack_420[1] - dVar53) * (dStack_428 - dVar171) -
                   (adStack_420[2] - dVar171) * (stack0xfffffbd0 - dVar53);
          auVar117._0_8_ =
               (adStack_420[2] - dVar171) * (_auStack_438 - auVar117._0_8_) -
               (adStack_420[0] - auVar117._0_8_) * (dStack_428 - dVar171);
          auVar116._0_8_ =
               SQRT(auVar127._0_8_ * auVar127._0_8_ +
                    dVar53 * dVar53 + auVar117._0_8_ * auVar117._0_8_) * 0.5;
          auVar144._4_12_ = auVar116._4_12_;
          if (0.0 < auVar116._0_8_) {
            dVar171 = 1.0 / (auVar116._0_8_ + auVar116._0_8_);
            auVar127._0_8_ = auVar127._0_8_ * dVar171;
            dVar53 = dVar53 * dVar171;
            auVar117._0_8_ = auVar117._0_8_ * dVar171;
            auVar117._8_8_ = auVar116._8_8_;
            auVar144._4_12_ = auVar117._4_12_;
          }
          pfVar48 = (float *)(piVar52[0x11] + iVar50);
          *pfVar48 = (float)dVar53;
          auVar124._0_8_ = auVar124._0_8_ + auVar116._0_8_;
          *(double *)(piVar52[0x14] + iVar49) = auVar124._0_8_;
          pfVar48[2] = (float)auVar127._0_8_;
          pfVar48[1] = (float)auVar117._0_8_;
          auVar144._0_4_ = auVar144._0_4_ + 0x24;
          iVar49 = iVar49 + 8;
          iVar44 = iVar44 + 3;
          iVar50 = iVar50 + 0xc;
          uVar47 = uVar47 - 1;
        } while (uVar47 != 0);
        auVar122._8_8_ = auVar144._8_8_;
        if (auVar124._0_8_ <= 0.0) goto code_r0x80134b5a;
        uStack_218 = CONCAT44(piVar52,piVar52 + 4);
        *(double *)(piVar52 + 0x18) = auVar124._0_8_;
      }
      if ((piVar43 != (int *)0x0) &&
         (auVar144._0_4_ = piVar43[1], piVar43[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        auVar110._8_8_ = CONCAT44(uVar25,piVar43);
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(auVar110._8_8_);
        uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          auVar110._8_8_ = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
          uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
        }
      }
    }
    piVar43 = piStack_284;
    if ((piStack_284 != (int *)0x0) &&
       (auVar144._0_4_ = piStack_284[1], piStack_284[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0))
    {
      auVar110._8_8_ = CONCAT44(uVar25,piStack_284);
      (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
      auVar144._0_4_ = piVar43[2];
      if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        auVar110._8_8_ = CONCAT44(uVar25,piVar43);
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
        uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
      }
    }
    uStack_1c0 = uStack_218;
    uStack_218 = 0;
    unnamed_function_523(&uStack_218);
    auVar115._8_8_ = auVar122._8_8_;
    auVar115._0_8_ = dStack_e8;
    auVar124._0_8_ = dStack_e8;
  }
  auVar118._8_8_ = auVar115._8_8_;
  auVar110._8_8_ = auStack_f8._8_8_;
  dVar171 = 0.0;
  uVar169 = 0;
  unnamed_function_1041(&dStack_428,uVar28,uStack_d8);
  auVar117._0_8_ = adStack_420[1];
  dVar53 = 1.0;
  auVar118._0_8_ = adStack_420[1];
  auVar144._4_12_ = auVar118._4_12_;
  if ((0.0 < adStack_420[1]) &&
     (auVar119._8_8_ = auVar118._8_8_, auVar119._0_8_ = adStack_420[0],
     auVar144._4_12_ = auVar119._4_12_, dVar53 = 1.0, dVar171 = 0.0,
     adStack_420[1] * -0.1 <= adStack_420[0])) {
    auVar127._0_8_ = (adStack_420[1] * (1.0 - dStack_b8)) / (adStack_420[1] - adStack_420[0]);
    dVar53 = 1.0;
    if (1.0 <= auVar127._0_8_) {
      dVar53 = auVar127._0_8_;
    }
    auVar120._0_8_ = dStack_98 - dStack_a0;
    auVar120._8_8_ = auVar118._8_8_;
    auVar144._4_12_ = auVar120._4_12_;
    if (0.0 < auVar120._0_8_) {
      dVar171 = (auVar124._0_8_ - dStack_a0) / auVar120._0_8_;
      auVar124._0_8_ = 0.0;
      if (0.0 <= dVar171) {
        auVar124._0_8_ = dVar171;
      }
      dVar171 = 1.0;
      if (auVar124._0_8_ <= 1.0) {
        dVar171 = auVar124._0_8_;
      }
      auVar121._8_8_ = auVar118._8_8_;
      auVar121._0_8_ = dVar171;
      auVar144._4_12_ = auVar121._4_12_;
    }
  }
  uVar47 = dStack_428._0_4_;
  _auStack_438 = ZEXT816(0);
  uStack_448 = 0;
  uStack_440 = 0;
  piStack_43c = (int *)0x0;
  uStack_450 = 4;
  puVar33 = (undefined4 *)export::_Znwm(0x18);
  puVar33[5] = 0;
  *puVar33 = 0x1743b8;
  *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
  uStack_454 = 9;
  uStack_458 = 0x135bbb;
  auStack_434._0_4_ = puVar33;
  auStack_438 = (undefined1  [4])(puVar33 + 3);
  uStack_790 = 0x900135bbb;
  uVar28 = unnamed_function_7014(uVar28,&uStack_790);
  auVar144._0_4_ = unnamed_function_7011(uVar28);
  if (auVar144._0_4_ != 0) {
    do {
      auVar122._8_8_ = auVar144._8_8_;
      uVar32 = unnamed_function_7012(uVar28,uVar169);
      uStack_45c = 8;
      uStack_460 = 0x139b95;
      uStack_798 = 0x800139b95;
      uVar34 = unnamed_function_7014(uVar32,&uStack_798);
      auVar144._0_4_ = unnamed_function_7011(uVar34);
      if (auVar144._0_4_ == 0) {
        uVar175 = 0;
        param1_01 = (double *)0x0;
      }
      else {
        uVar35 = unnamed_function_7012(uVar34,0);
        uStack_464 = 8;
        uStack_468 = 0x139b95;
        uStack_7a0 = 0x800139b95;
        auVar122._0_8_ = 0x7ff8000000000000;
        auVar124._0_8_ = NAN;
        auVar123._4_12_ = auVar122._4_12_;
        uVar35 = unnamed_function_7014(uVar35,&uStack_7a0);
        pbVar36 = (byte *)unnamed_function_7012(uVar35,uVar47);
        auVar123._0_4_ = *pbVar36 - 1;
        if (auVar123._0_4_ == 0) {
          auVar123._8_8_ = auVar122._8_8_;
          auVar123._0_8_ = 0x3ff0000000000000;
          if (*(double *)(pbVar36 + 8) == 0.0) {
            auVar12._8_8_ = 0;
            auVar12._0_8_ = auVar122._8_8_;
            auVar123 = auVar12 << 0x40;
          }
          auVar124._0_8_ = auVar123._0_8_;
        }
        else if (auVar123._0_4_ == 1) {
          auVar124._0_8_ = *(double *)(pbVar36 + 8);
          auVar124._8_8_ = auVar122._8_8_;
          auVar123 = auVar124;
        }
        auVar144._4_12_ = auVar123._4_12_;
        auVar122._8_8_ = auVar123._8_8_;
        param1_01 = (double *)export::_Znwm(8);
        *param1_01 = auVar117._0_8_ - (auVar117._0_8_ - auVar124._0_8_) * dVar53;
        uVar175 = 1;
        uVar37 = unnamed_function_7011(uVar34);
        if (1 < uVar37) {
          uVar40 = 2;
          auVar144._0_4_ = 8;
          uVar37 = 1;
          do {
            uVar35 = unnamed_function_7012(uVar34,uVar175);
            uStack_464 = 8;
            uStack_468 = 0x139b95;
            uStack_7a8 = 0x800139b95;
            auVar125._8_8_ = auVar144._8_8_;
            auVar125._0_8_ = 0x7ff8000000000000;
            auVar127._0_8_ = NAN;
            auVar126._4_12_ = auVar125._4_12_;
            uVar35 = unnamed_function_7014(uVar35,&uStack_7a8);
            pbVar36 = (byte *)unnamed_function_7012(uVar35,uVar47);
            auVar126._0_4_ = *pbVar36 - 1;
            if (auVar126._0_4_ == 0) {
              auVar126._8_8_ = auVar125._8_8_;
              auVar126._0_8_ = 0x3ff0000000000000;
              if (*(double *)(pbVar36 + 8) == 0.0) {
                auVar13._8_8_ = 0;
                auVar13._0_8_ = auVar125._8_8_;
                auVar126 = auVar13 << 0x40;
              }
              auVar127._0_8_ = auVar126._0_8_;
            }
            else if (auVar126._0_4_ == 1) {
              auVar127._0_8_ = *(double *)(pbVar36 + 8);
              auVar127._8_8_ = auVar125._8_8_;
              auVar126 = auVar127;
            }
            auVar128._8_8_ = auVar126._8_8_;
            auVar128._0_8_ = auVar117._0_8_ - (auVar117._0_8_ - auVar127._0_8_) * dVar53;
            auVar144._4_12_ = auVar128._4_12_;
            if (uVar175 == uVar37) {
              if (0x1ffffffe < uVar175) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar37 = 0x1fffffff;
              if (uVar175 < 0xfffffff) {
                uVar37 = uVar40;
              }
              if (0x1fffffff < uVar37) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              pdVar38 = (double *)export::_Znwm(uVar37 << 3);
              *(double *)((int)pdVar38 + auVar144._0_4_) = auVar128._0_8_;
              if (auVar144._0_4_ != 0) {
                memory_copy(0,0,auVar144._0_4_,param1_01,pdVar38);
              }
              unnamed_function_14769(param1_01);
              param1_01 = pdVar38;
            }
            else {
              *(double *)(auVar144._0_4_ + (int)param1_01) = auVar128._0_8_;
            }
            auVar144._0_4_ = auVar144._0_4_ + 8;
            uVar40 = uVar40 + 2;
            uVar51 = unnamed_function_7011(uVar34);
            uVar175 = uVar175 + 1;
            auVar122._8_8_ = auVar128._8_8_;
          } while (uVar175 < uVar51);
        }
      }
      uStack_46c = 7;
      uStack_470 = 0x137a76;
      uStack_7b0 = 0x700137a76;
      uVar35 = unnamed_function_7014(uVar32,&uStack_7b0);
      uStack_474 = 0xc;
      uStack_478 = 0x140e99;
      uStack_7b8 = 0xc00140e99;
      auVar133._0_8_ = NAN;
      auVar129._8_8_ = auVar122._8_8_;
      auVar129._0_8_ = 0x7ff8000000000000;
      auVar131._0_8_ = NAN;
      auVar130._4_12_ = auVar129._4_12_;
      uVar39 = unnamed_function_7014(uVar35,&uStack_7b8);
      pbVar36 = (byte *)unnamed_function_7012(uVar39,uVar47);
      auVar130._0_4_ = *pbVar36 - 1;
      if (auVar130._0_4_ == 0) {
        auVar130._8_8_ = auVar122._8_8_;
        auVar130._0_8_ = 0x3ff0000000000000;
        if (*(double *)(pbVar36 + 8) == 0.0) {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = auVar122._8_8_;
          auVar130 = auVar14 << 0x40;
        }
        auVar131._0_8_ = auVar130._0_8_;
      }
      else if (auVar130._0_4_ == 1) {
        auVar131._0_8_ = *(double *)(pbVar36 + 8);
        auVar131._8_8_ = auVar122._8_8_;
        auVar130 = auVar131;
      }
      auVar132._4_12_ = auVar130._4_12_;
      uStack_47c = 0xe;
      uStack_480 = 0x134164;
      uStack_7c0 = 0xe00134164;
      pbVar36 = (byte *)unnamed_function_7014(uVar35,&uStack_7c0);
      auVar132._0_4_ = *pbVar36 - 1;
      auVar133._8_8_ = auVar130._8_8_;
      if (auVar132._0_4_ == 0) {
        auVar132._8_8_ = auVar133._8_8_;
        auVar132._0_8_ = 0x3ff0000000000000;
        if (*(double *)(pbVar36 + 8) == 0.0) {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = auVar133._8_8_;
          auVar132 = auVar15 << 0x40;
        }
        auVar133._0_8_ = auVar132._0_8_;
      }
      else if (auVar132._0_4_ == 1) {
        auVar133._0_8_ = *(double *)(pbVar36 + 8);
        auVar132 = auVar133;
      }
      auVar134._8_8_ = auVar132._8_8_;
      auVar148._0_8_ = dVar53 * auVar131._0_8_;
      uStack_484 = 5;
      uStack_488 = 0x142f94;
      uStack_7c8 = 0x500142f94;
      auVar127._0_8_ = 0.0;
      auVar137._0_8_ = 0.0;
      auVar133._0_8_ = dVar53 * auVar133._0_8_;
      auVar124._0_8_ = auVar133._0_8_;
      if ((double)auVar110._8_8_ <= auVar133._0_8_) {
        auVar124._0_8_ = (double)auVar110._8_8_;
      }
      if ((double)auVar110._8_8_ <= 0.0) {
        auVar124._0_8_ = auVar133._0_8_;
      }
      auVar134._0_8_ = dStack_70 * auVar124._0_8_;
      auVar144._4_12_ = auVar134._4_12_;
      pcVar29 = (char *)unnamed_function_7014(uVar35,&uStack_7c8);
      auVar124._0_8_ = auVar127._0_8_;
      if (((*pcVar29 == '\x02') &&
          (auVar135._8_8_ = auVar134._8_8_, auVar135._0_8_ = dVar171,
          auVar144._4_12_ = auVar135._4_12_, 0.0 < dVar171)) &&
         (auVar124._0_8_ = auVar137._0_8_, uVar175 != 0)) {
        auVar136._0_8_ = *(double *)(pcVar29 + 8);
        auVar136._8_8_ = auVar134._8_8_;
        auVar144._4_12_ = auVar136._4_12_;
        if (auVar136._0_8_ == 1.0 || auVar136._0_8_ == 3.0) {
          uVar37 = uVar175 * 8 - 8;
          uVar51 = (uVar37 >> 3) + 1;
          uVar40 = uVar51 & 7;
          pdVar38 = param1_01;
          if (uVar40 != 0) {
            auVar144._0_4_ = uVar40 << 3;
            pdVar24 = param1_01;
            auVar137._0_8_ = auVar127._0_8_;
            do {
              auVar137._8_8_ = auVar144._8_8_;
              auVar137._0_8_ = auVar137._0_8_ + *pdVar24;
              auVar144._4_12_ = auVar137._4_12_;
              auVar144._0_4_ = auVar144._0_4_ + -8;
              pdVar38 = pdVar24 + 1;
              pdVar24 = pdVar24 + 1;
            } while (auVar144._0_4_ != 0);
          }
          auVar138._12_4_ = 0;
          auVar138._0_12_ = auVar144._4_12_;
          auVar138 = auVar138 << 0x20;
          auVar139._0_8_ = auVar137._0_8_;
          if (0x37 < uVar37) {
            do {
              auVar139._8_8_ = auVar138._8_8_;
              auVar139._0_8_ =
                   auVar137._0_8_ + *pdVar38 + pdVar38[1] + pdVar38[2] + pdVar38[3] + pdVar38[4] +
                   pdVar38[5] + pdVar38[6] + pdVar38[7];
              pdVar38 = pdVar38 + 8;
              auVar16._12_4_ = 0;
              auVar16._0_12_ = auVar139._4_12_;
              auVar138 = auVar16 << 0x20;
              auVar137._0_8_ = auVar139._0_8_;
            } while (pdVar38 != param1_01 + uVar175);
          }
          uVar51 = uVar51 & 3;
          auVar140._8_8_ = auVar138._8_8_;
          pdVar38 = param1_01;
          if (uVar51 == 0) {
            auVar140._0_8_ = 0xfff0000000000000;
            auVar124._0_8_ = -INFINITY;
            auVar144._4_12_ = auVar140._4_12_;
          }
          else {
            auVar144._0_4_ = uVar51 << 3;
            auVar141._8_8_ = auVar140._8_8_;
            auVar141._0_8_ = 0xfff0000000000000;
            auVar124._0_8_ = -INFINITY;
            auVar142._4_12_ = auVar141._4_12_;
            auVar142._0_4_ = param1_01;
            do {
              auVar143._8_8_ = auVar142._8_8_;
              if (auVar124._0_8_ <= *pdVar38) {
                auVar124._0_8_ = *pdVar38;
              }
              auVar143._0_8_ = auVar124._0_8_;
              auVar144._4_12_ = auVar143._4_12_;
              pdVar38 = pdVar38 + 1;
              auVar144._0_4_ = auVar144._0_4_ + -8;
              auVar142 = auVar144;
            } while (auVar144._0_4_ != 0);
          }
          auVar145._12_4_ = 0;
          auVar145._0_12_ = auVar144._4_12_;
          auVar145 = auVar145 << 0x20;
          if (0x17 < uVar37) {
            do {
              auVar146._8_8_ = auVar145._8_8_;
              if (auVar124._0_8_ <= *pdVar38) {
                auVar124._0_8_ = *pdVar38;
              }
              if (auVar124._0_8_ <= pdVar38[1]) {
                auVar124._0_8_ = pdVar38[1];
              }
              if (auVar124._0_8_ <= pdVar38[2]) {
                auVar124._0_8_ = pdVar38[2];
              }
              if (auVar124._0_8_ <= pdVar38[3]) {
                auVar124._0_8_ = pdVar38[3];
              }
              auVar146._0_8_ = auVar124._0_8_;
              pdVar38 = pdVar38 + 4;
              auVar17._12_4_ = 0;
              auVar17._0_12_ = auVar146._4_12_;
              auVar145 = auVar17 << 0x20;
            } while (pdVar38 != param1_01 + uVar175);
          }
          auVar147._8_8_ = auVar145._8_8_;
          auVar127._0_8_ = dVar171 * (dStack_a8 * auVar117._0_8_ - auVar139._0_8_ / (double)uVar175)
          ;
          auVar133._0_8_ = auVar148._0_8_ * 0.5;
          if (auVar148._0_8_ * 0.5 <= auVar134._0_8_) {
            auVar133._0_8_ = auVar134._0_8_;
          }
          auVar124._0_8_ = auVar117._0_8_ - (auVar133._0_8_ + auVar124._0_8_);
          if (auVar124._0_8_ <= auVar127._0_8_) {
            auVar127._0_8_ = auVar124._0_8_;
          }
          auVar124._0_8_ = 0.0;
          if (0.0 <= auVar127._0_8_) {
            auVar124._0_8_ = auVar127._0_8_;
          }
          auVar147._0_8_ = auVar124._0_8_;
          auVar144._4_12_ = auVar147._4_12_;
        }
      }
      _auStack_498 = ZEXT816(0);
      uStack_4a8 = 0;
      uStack_4a0 = 0;
      piStack_49c = (int *)0x0;
      uStack_4b0 = 4;
      puVar33 = (undefined4 *)export::_Znwm(0x18);
      puVar33[5] = 0;
      *puVar33 = 0x1743b8;
      *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
      uStack_4b8 = 0x140e99;
      auStack_494._0_4_ = puVar33;
      uStack_4b4 = 0xc;
      auStack_498 = (undefined1  [4])(puVar33 + 3);
      uStack_7d0 = 0xc00140e99;
      uVar39 = unnamed_function_7014(uVar35,&uStack_7d0);
      auVar144._0_4_ = unnamed_function_7011(uVar39);
      if (auVar144._0_4_ != 0) {
        uVar175 = 0;
        do {
          auVar148._8_8_ = auVar144._8_8_;
          auVar144._4_12_ = auVar148._4_12_;
          auVar152._0_8_ = auVar148._0_8_;
          if (uVar175 != uVar47) {
            auVar149._8_8_ = auVar148._8_8_;
            auVar149._0_8_ = 0x7ff8000000000000;
            auVar151._0_8_ = NAN;
            auVar150._4_12_ = auVar149._4_12_;
            pbVar36 = (byte *)unnamed_function_7012(uVar39,uVar175);
            auVar150._0_4_ = *pbVar36 - 1;
            if (auVar150._0_4_ == 0) {
              auVar150._8_8_ = auVar148._8_8_;
              auVar150._0_8_ = 0x3ff0000000000000;
              if (*(double *)(pbVar36 + 8) == 0.0) {
                auVar9._8_8_ = 0;
                auVar9._0_8_ = auVar148._8_8_;
                auVar150 = auVar9 << 0x40;
              }
              auVar151._0_8_ = auVar150._0_8_;
            }
            else if (auVar150._0_4_ == 1) {
              auVar151._0_8_ = *(double *)(pbVar36 + 8);
              auVar151._8_8_ = auVar148._8_8_;
              auVar150 = auVar151;
            }
            auVar152._8_8_ = auVar150._8_8_;
            auVar127._0_8_ = auVar151._0_8_;
            if ((double)auVar110._8_8_ <= auVar151._0_8_) {
              auVar127._0_8_ = (double)auVar110._8_8_;
            }
            if ((double)auVar110._8_8_ <= 0.0) {
              auVar127._0_8_ = auVar151._0_8_;
            }
            auVar152._0_8_ = dStack_70 * auVar127._0_8_;
            auVar144._4_12_ = auVar152._4_12_;
          }
          uStack_4d0 = 0;
          uStack_4c8 = 0;
          uStack_4c0 = 0;
          uStack_4e0 = 2;
          auStack_7e8 = ZEXT816(0);
          auStack_7f8._1_7_ = uStack_4df;
          auStack_7f8[0] = 2;
          auStack_7f8._8_8_ = auVar152._0_8_;
          uStack_7d8 = 0;
          dStack_4d8 = auVar152._0_8_;
          unnamed_function_7013(&uStack_4b0,auStack_7f8);
          uVar37 = unnamed_function_7011(uVar39);
          uVar175 = uVar175 + 1;
        } while (uVar175 < uVar37);
      }
      auVar122._8_8_ = auVar144._8_8_;
      unnamed_function_1042(auStack_508,uVar32);
      _auStack_518 = ZEXT816(0);
      uStack_528 = 0;
      uStack_520 = 0;
      piStack_51c = (int *)0x0;
      uStack_530 = 4;
      puVar33 = (undefined4 *)export::_Znwm(0x18);
      puVar33[5] = 0;
      *puVar33 = 0x1743b8;
      *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
      auStack_514._0_4_ = puVar33;
      auStack_518 = (undefined1  [4])(puVar33 + 3);
      auVar144._0_4_ = unnamed_function_7011(uVar34);
      if (auVar144._0_4_ != 0) {
        uVar175 = 0;
        do {
          uVar39 = unnamed_function_7012(uVar34,uVar175);
          unnamed_function_1042(&uStack_2d0,uVar39);
          _auStack_2e0 = ZEXT816(0);
          uStack_2f0 = 0;
          uStack_2ec = 0;
          uStack_2e8 = 0;
          piStack_2e4 = (int *)0x0;
          uStack_2f8._0_4_ = CONCAT31(uStack_2f8._1_3_,4);
          puVar33 = (undefined4 *)export::_Znwm(0x18);
          puVar33[5] = 0;
          *puVar33 = 0x1743b8;
          *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
          auStack_2dc._0_4_ = puVar33;
          auStack_2e0 = (undefined1  [4])(puVar33 + 3);
          uVar39 = unnamed_function_7012(uVar34,uVar175);
          uStack_534 = 8;
          uStack_538 = 0x139b95;
          uStack_800 = 0x800139b95;
          uVar39 = unnamed_function_7014(uVar39,&uStack_800);
          auVar144._0_4_ = unnamed_function_7011(uVar39);
          if (auVar144._0_4_ != 0) {
            uVar37 = 0;
            do {
              if (uVar37 == uVar47) {
                auVar153._8_8_ = auVar144._8_8_;
                auVar153._0_8_ = param1_01[uVar175];
                auVar144._4_12_ = auVar153._4_12_;
                uStack_550 = 0;
                iStack_54c = 0;
                uStack_548 = 0;
                iStack_544 = 0;
                uStack_540 = 0;
                iStack_53c = 0;
                auStack_560[0] = 2;
                auStack_560._8_8_ = auVar124._0_8_ + auVar153._0_8_;
              }
              else {
                pauVar41 = (undefined1 (*) [16])unnamed_function_7012(uVar39,uVar37);
                auStack_560 = *pauVar41;
                uStack_550 = *(undefined4 *)pauVar41[1];
                iStack_54c = *(int *)(pauVar41[1] + 4);
                if (iStack_54c != 0) {
                  *(int *)(iStack_54c + 4) = *(int *)(iStack_54c + 4) + 1;
                }
                uStack_548 = *(undefined4 *)(pauVar41[1] + 8);
                iStack_544 = *(int *)(pauVar41[1] + 0xc);
                if (iStack_544 != 0) {
                  *(int *)(iStack_544 + 4) = *(int *)(iStack_544 + 4) + 1;
                }
                uStack_540 = *(undefined4 *)pauVar41[2];
                iStack_53c = *(int *)(pauVar41[2] + 4);
                if (iStack_53c != 0) {
                  *(int *)(iStack_53c + 4) = *(int *)(iStack_53c + 4) + 1;
                }
              }
              uStack_808 = CONCAT44(iStack_53c,uStack_540);
              auStack_818._4_4_ = iStack_54c;
              auStack_818._0_4_ = uStack_550;
              auStack_818._8_4_ = uStack_548;
              auStack_818._12_4_ = iStack_544;
              auStack_828 = auStack_560;
              unnamed_function_7013(&uStack_2f8,auStack_828);
              uVar40 = unnamed_function_7011(uVar39);
              uVar37 = uVar37 + 1;
            } while (uVar37 < uVar40);
          }
          auVar122._8_8_ = auVar144._8_8_;
          uStack_564 = 8;
          uStack_568 = 0x139b95;
          uStack_858 = CONCAT44(uStack_2f8._4_4_,(undefined4)uStack_2f8);
          auVar11._8_4_ = uStack_2f0;
          auVar11._0_8_ = uStack_858;
          auVar11._12_4_ = uStack_2ec;
          uStack_588 = auVar11._8_8_;
          uStack_580 = uStack_2e8;
          piStack_57c = piStack_2e4;
          if (piStack_2e4 != (int *)0x0) {
            piStack_2e4[1] = piStack_2e4[1] + 1;
          }
          uStack_578 = auStack_2e0;
          iStack_574 = auStack_2dc._0_4_;
          if (auStack_2dc._0_4_ != 0) {
            *(int *)(auStack_2dc._0_4_ + 4) = *(int *)(auStack_2dc._0_4_ + 4) + 1;
          }
          uStack_570 = auStack_2dc._4_4_;
          iStack_56c = auStack_2dc._8_4_;
          if (auStack_2dc._8_4_ != 0) {
            *(int *)(auStack_2dc._8_4_ + 4) = *(int *)(auStack_2dc._8_4_ + 4) + 1;
          }
          uStack_830 = 0x800139b95;
          auStack_850._8_4_ = uStack_2e8;
          auStack_850._0_8_ = uStack_588;
          auStack_850._12_4_ = piStack_2e4;
          auStack_840 = _auStack_2e0;
          uStack_590 = uStack_858;
          unnamed_function_7016(&uStack_2d0,&uStack_830,&uStack_858);
          auStack_880._4_4_ = uStack_2cc;
          auStack_880._0_4_ = uStack_2d0;
          auStack_880._8_4_ = uStack_2c8;
          auStack_880._12_4_ = uStack_2c4;
          uStack_5a8 = (undefined4)uStack_2c0;
          iStack_5a4 = (int)uStack_2c0._4_4_;
          if (uStack_2c0._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_2c0._4_4_ + 4) = *(int *)((int)uStack_2c0._4_4_ + 4) + 1;
          }
          uStack_5a0 = (undefined4)uStack_2b8;
          iStack_59c = (int)uStack_2b8._4_4_;
          if (uStack_2b8._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_2b8._4_4_ + 4) = *(int *)((int)uStack_2b8._4_4_ + 4) + 1;
          }
          uStack_598 = (undefined4)uStack_2b0;
          iStack_594 = (int)uStack_2b0._4_4_;
          if (uStack_2b0._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_2b0._4_4_ + 4) = *(int *)((int)uStack_2b0._4_4_ + 4) + 1;
          }
          dStack_860 = uStack_2b0;
          auStack_870._8_4_ = (undefined4)uStack_2b8;
          auStack_870._0_8_ = uStack_2c0;
          auStack_870._12_4_ = uStack_2b8._4_4_;
          auStack_5b8 = auStack_880;
          unnamed_function_7013(&uStack_530,auStack_880);
          uVar39 = auStack_2dc._8_4_;
          if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
             (auVar144._0_4_ = *(int *)(auStack_2dc._8_4_ + 4),
             *(int *)(auStack_2dc._8_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,auStack_2dc._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = *(int *)(uVar39 + 8);
            if ((auVar144._0_4_ == 0) ||
               (*(int *)(uVar39 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,uVar39);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar39 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          uVar39 = auStack_2dc._0_4_;
          if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
             (auVar144._0_4_ = *(int *)(auStack_2dc._0_4_ + 4),
             *(int *)(auStack_2dc._0_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,auStack_2dc._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = *(int *)(uVar39 + 8);
            if ((auVar144._0_4_ == 0) ||
               (*(int *)(uVar39 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,uVar39);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar39 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          piVar43 = piStack_2e4;
          if ((piStack_2e4 != (int *)0x0) &&
             (auVar144._0_4_ = piStack_2e4[1], piStack_2e4[1] = auVar144._0_4_ + -1,
             auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,piStack_2e4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = piVar43[2];
            if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,piVar43);
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          piVar43 = uStack_2b0._4_4_;
          if ((uStack_2b0._4_4_ != (int *)0x0) &&
             (auVar144._0_4_ = uStack_2b0._4_4_[1], uStack_2b0._4_4_[1] = auVar144._0_4_ + -1,
             auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,uStack_2b0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2b0._4_4_ + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = piVar43[2];
            if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,piVar43);
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          piVar43 = uStack_2b8._4_4_;
          if ((uStack_2b8._4_4_ != (int *)0x0) &&
             (auVar144._0_4_ = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = auVar144._0_4_ + -1,
             auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,uStack_2b8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = piVar43[2];
            if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,piVar43);
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          piVar43 = uStack_2c0._4_4_;
          if ((uStack_2c0._4_4_ != (int *)0x0) &&
             (auVar144._0_4_ = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = auVar144._0_4_ + -1,
             auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,uStack_2c0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            auVar144._0_4_ = piVar43[2];
            if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,piVar43);
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
          }
          uVar37 = unnamed_function_7011(uVar34);
          uVar175 = uVar175 + 1;
        } while (uVar175 < uVar37);
      }
      uStack_5bc = 8;
      uStack_5c0 = 0x139b95;
      uStack_8b0 = CONCAT71(uStack_52f,uStack_530);
      uStack_5e0 = uStack_528;
      uStack_5d8 = uStack_520;
      piStack_5d4 = piStack_51c;
      if (piStack_51c != (int *)0x0) {
        piStack_51c[1] = piStack_51c[1] + 1;
      }
      uStack_5d0 = auStack_518;
      iStack_5cc = auStack_514._0_4_;
      if (auStack_514._0_4_ != 0) {
        *(int *)(auStack_514._0_4_ + 4) = *(int *)(auStack_514._0_4_ + 4) + 1;
      }
      uStack_5c8 = auStack_514._4_4_;
      iStack_5c4 = auStack_514._8_4_;
      if (auStack_514._8_4_ != 0) {
        *(int *)(auStack_514._8_4_ + 4) = *(int *)(auStack_514._8_4_ + 4) + 1;
      }
      uStack_888 = 0x800139b95;
      auStack_8a8._8_4_ = uStack_520;
      auStack_8a8._0_8_ = uStack_528;
      auStack_8a8._12_4_ = piStack_51c;
      auStack_898 = _auStack_518;
      uStack_5e8 = uStack_8b0;
      unnamed_function_7016(auStack_508,&uStack_888,&uStack_8b0);
      unnamed_function_1042(auStack_610,uVar35);
      uStack_614 = 0xc;
      uStack_618 = 0x140e99;
      uStack_8e0 = CONCAT71(uStack_4af,uStack_4b0);
      uStack_638 = uStack_4a8;
      uStack_630 = uStack_4a0;
      piStack_62c = piStack_49c;
      if (piStack_49c != (int *)0x0) {
        piStack_49c[1] = piStack_49c[1] + 1;
      }
      uStack_628 = auStack_498;
      iStack_624 = auStack_494._0_4_;
      if (auStack_494._0_4_ != 0) {
        *(int *)(auStack_494._0_4_ + 4) = *(int *)(auStack_494._0_4_ + 4) + 1;
      }
      uStack_620 = auStack_494._4_4_;
      iStack_61c = auStack_494._8_4_;
      if (auStack_494._8_4_ != 0) {
        *(int *)(auStack_494._8_4_ + 4) = *(int *)(auStack_494._8_4_ + 4) + 1;
      }
      uStack_8b8 = 0xc00140e99;
      auStack_8d8._8_4_ = uStack_4a0;
      auStack_8d8._0_8_ = uStack_4a8;
      auStack_8d8._12_4_ = piStack_49c;
      auStack_8c8 = _auStack_498;
      uStack_640 = uStack_8e0;
      unnamed_function_7016(auStack_610,&uStack_8b8,&uStack_8e0);
      uStack_660 = 0;
      auStack_8f8 = ZEXT816(0);
      uStack_670 = 2;
      uStack_644 = 0xe;
      uStack_648 = 0x134164;
      uStack_910 = CONCAT71(uStack_66f,2);
      auStack_908._8_8_ = 0;
      auStack_908._0_8_ = auVar134._0_8_;
      uStack_8e8 = 0xe00134164;
      dStack_668 = auVar134._0_8_;
      auStack_658 = auStack_8f8;
      unnamed_function_7016(auStack_610,&uStack_8e8,&uStack_910);
      uStack_674 = 7;
      uStack_678 = 0x137a76;
      uStack_6a0 = auStack_610._0_8_;
      uStack_698 = auStack_610._8_8_;
      uStack_690 = uStack_600;
      piStack_68c = piStack_5fc;
      if (piStack_5fc != (int *)0x0) {
        piStack_5fc[1] = piStack_5fc[1] + 1;
      }
      uStack_688 = uStack_5f8;
      piStack_684 = piStack_5f4;
      if (piStack_5f4 != (int *)0x0) {
        piStack_5f4[1] = piStack_5f4[1] + 1;
      }
      uStack_680 = uStack_5f0;
      piStack_67c = piStack_5ec;
      if (piStack_5ec != (int *)0x0) {
        piStack_5ec[1] = piStack_5ec[1] + 1;
      }
      uStack_918 = 0x700137a76;
      uStack_940 = uStack_6a0;
      auStack_938._8_4_ = uStack_600;
      auStack_938._0_8_ = uStack_698;
      auStack_938._12_4_ = piStack_5fc;
      unnamed_function_7016(auStack_508,&uStack_918,&uStack_940);
      uStack_6cc = 8;
      uStack_6d0 = 0x1445df;
      uStack_948 = 0x8001445df;
      uVar32 = unnamed_function_7014(uVar32,&uStack_948);
      unnamed_function_1042(auStack_6c8,uVar32);
      uStack_6f0 = 0;
      auStack_960 = ZEXT816(0);
      uStack_700 = 1;
      uStack_6f8 = 0x3ff0000000000000;
      uStack_6d4 = 6;
      uStack_6d8 = 0x13da38;
      uStack_978 = CONCAT71(uStack_6ff,1);
      auStack_970 = ZEXT816(0x3ff0000000000000);
      uStack_950 = 0x60013da38;
      auStack_6e8 = auStack_960;
      unnamed_function_7016(auStack_6c8,&uStack_950,&uStack_978);
      uStack_704 = 8;
      uStack_708 = 0x1445df;
      uStack_730 = auStack_6c8._0_8_;
      uStack_728 = auStack_6c8._8_8_;
      uStack_720 = uStack_6b8;
      piStack_71c = piStack_6b4;
      if (piStack_6b4 != (int *)0x0) {
        piStack_6b4[1] = piStack_6b4[1] + 1;
      }
      uStack_718 = uStack_6b0;
      piStack_714 = piStack_6ac;
      if (piStack_6ac != (int *)0x0) {
        piStack_6ac[1] = piStack_6ac[1] + 1;
      }
      uStack_710 = uStack_6a8;
      piStack_70c = piStack_6a4;
      if (piStack_6a4 != (int *)0x0) {
        piStack_6a4[1] = piStack_6a4[1] + 1;
      }
      uStack_980 = 0x8001445df;
      uStack_9a8 = uStack_730;
      auStack_9a0._8_4_ = uStack_6b8;
      auStack_9a0._0_8_ = uStack_728;
      auStack_9a0._12_4_ = piStack_6b4;
      unnamed_function_7016(auStack_508,&uStack_980,&uStack_9a8);
      piStack_284 = (int *)0x7;
      iStack_288 = 0x137a76;
      uStack_9b0 = 0x700137a76;
      uVar32 = unnamed_function_7014(auStack_508,&uStack_9b0);
      dStack_290 = 4.66845671928036e-313;
      uStack_9b8 = 0x1600146089;
      auVar159._0_8_ = 0.0;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar122._8_8_;
      auVar156._0_8_ = 0.0;
      auVar154._4_12_ = SUB1612(auVar5 << 0x40,4);
      uVar34 = unnamed_function_7014(uVar32,&uStack_9b8);
      uVar34 = unnamed_function_7012(uVar34,0);
      auVar144._0_4_ = unnamed_function_7010(uVar34);
      auVar154._0_4_ = CONCAT31(0,auVar144._0_4_ == 0);
      if (auVar154._0_4_ == 0) {
        adStack_2a0[1] = 4.66845671928036e-313;
        uStack_9c0 = 0x1600146089;
        auVar155._8_8_ = auVar122._8_8_;
        auVar155._0_8_ = 0x7ff8000000000000;
        auVar156._0_8_ = NAN;
        auVar154._4_12_ = auVar155._4_12_;
        uVar34 = unnamed_function_7014(uVar32,&uStack_9c0);
        uVar34 = unnamed_function_7012(uVar34,0);
        pbVar36 = (byte *)unnamed_function_7012(uVar34,1);
        auVar154._0_4_ = *pbVar36 - 1;
        if (auVar154._0_4_ == 0) {
          auVar154._8_8_ = auVar122._8_8_;
          auVar154._0_8_ = 0x3ff0000000000000;
          if (*(double *)(pbVar36 + 8) == 0.0) {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = auVar122._8_8_;
            auVar154 = auVar10 << 0x40;
          }
          auVar156._0_8_ = auVar154._0_8_;
        }
        else if (auVar154._0_4_ == 1) {
          auVar156._0_8_ = *(double *)(pbVar36 + 8);
          auVar156._8_8_ = auVar122._8_8_;
          auVar154 = auVar156;
        }
      }
      auVar157._4_12_ = auVar154._4_12_;
      adStack_2a0[0] = 1.697662094247e-313;
      uStack_9c8 = 0x80014379b;
      uVar34 = unnamed_function_7014(uVar32,&uStack_9c8);
      uVar34 = unnamed_function_7012(uVar34,0);
      auVar144._0_4_ = unnamed_function_7010(uVar34);
      auVar157._0_4_ = CONCAT31(0,auVar144._0_4_ == 0);
      if (auVar157._0_4_ == 0) {
        uStack_2a4 = 8;
        uStack_2a8 = 0x14379b;
        uStack_9d0 = 0x80014379b;
        auVar158._8_8_ = auVar154._8_8_;
        auVar158._0_8_ = 0x7ff8000000000000;
        auVar159._0_8_ = NAN;
        auVar157._4_12_ = auVar158._4_12_;
        uVar34 = unnamed_function_7014(uVar32,&uStack_9d0);
        uVar34 = unnamed_function_7012(uVar34,0);
        pbVar36 = (byte *)unnamed_function_7012(uVar34,1);
        auVar157._0_4_ = *pbVar36 - 1;
        if (auVar157._0_4_ == 0) {
          auVar157._8_8_ = auVar158._8_8_;
          auVar157._0_8_ = 0x3ff0000000000000;
          if (*(double *)(pbVar36 + 8) == 0.0) {
            auVar8._8_8_ = 0;
            auVar8._0_8_ = auVar158._8_8_;
            auVar157 = auVar8 << 0x40;
          }
          auVar159._0_8_ = auVar157._0_8_;
        }
        else if (auVar157._0_4_ == 1) {
          auVar159._0_8_ = *(double *)(pbVar36 + 8);
          auVar159._8_8_ = auVar158._8_8_;
          auVar157 = auVar159;
        }
      }
      auVar124._0_8_ = dStack_b0;
      auVar160._8_8_ = auVar157._8_8_;
      auVar160._0_8_ = auVar156._0_8_ * auVar159._0_8_;
      auVar144._4_12_ = auVar160._4_12_;
      if ((auVar160._0_8_ <= 0.0) ||
         (auVar161._8_8_ = auVar160._8_8_, auVar161._0_8_ = auVar160._0_8_,
         auVar144._4_12_ = auVar161._4_12_, dStack_b0 <= auVar160._0_8_)) {
        uStack_758 = auStack_508._0_8_;
        uStack_750 = auStack_508._8_8_;
        uStack_748 = uStack_4f8;
        piStack_744 = piStack_4f4;
        if (piStack_4f4 != (int *)0x0) {
          piStack_4f4[1] = piStack_4f4[1] + 1;
        }
        uStack_740 = uStack_4f0;
        piStack_73c = piStack_4ec;
        if (piStack_4ec != (int *)0x0) {
          piStack_4ec[1] = piStack_4ec[1] + 1;
        }
        uStack_738 = uStack_4e8;
        piStack_734 = piStack_4e4;
        if (piStack_4e4 != (int *)0x0) {
          piStack_4e4[1] = piStack_4e4[1] + 1;
        }
      }
      else {
        unnamed_function_1042(&uStack_758,auStack_508);
        unnamed_function_1042(&uStack_2d0,uVar32);
        _auStack_2e0 = ZEXT816(0);
        uStack_2f0 = 0;
        uStack_2ec = 0;
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x0;
        uStack_2f8._0_4_ = CONCAT31(uStack_2f8._1_3_,4);
        puVar33 = (undefined4 *)export::_Znwm(0x18);
        puVar33[5] = 0;
        *puVar33 = 0x1743b8;
        *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
        uStack_300 = 4.66845671928036e-313;
        auStack_2dc._0_4_ = puVar33;
        auStack_2e0 = (undefined1  [4])(puVar33 + 3);
        uStack_9d8 = 0x1600146089;
        auVar162._0_8_ = auVar124._0_8_ / auVar160._0_8_;
        auVar162._8_8_ = auVar160._8_8_;
        auVar144._4_12_ = auVar162._4_12_;
        uVar34 = unnamed_function_7014(uVar32,&uStack_9d8);
        auVar144._0_4_ = unnamed_function_7011(uVar34);
        if (auVar144._0_4_ != 0) {
          uVar175 = 0;
          auVar124._0_8_ = uStack_328;
          do {
            uStack_328._4_4_ = (int *)((ulonglong)auVar124._0_8_ >> 0x20);
            _auStack_310 = ZEXT816(0);
            uStack_320._0_4_ = 0;
            uStack_320._4_4_ = 0;
            uStack_318._0_4_ = 0;
            uStack_318._4_4_ = (int *)0x0;
            uStack_328._0_4_ = (int *)CONCAT31((int3)((ulonglong)auVar124._0_8_ >> 8),4);
            puVar33 = (undefined4 *)export::_Znwm(0x18);
            puVar33[5] = 0;
            *puVar33 = 0x1743b8;
            *(undefined1 (*) [16])(puVar33 + 1) = ZEXT816(0);
            auStack_30c = (undefined1  [4])puVar33;
            auStack_310 = (undefined1  [4])(puVar33 + 3);
            uVar35 = unnamed_function_7012(uVar34,uVar175);
            pauVar41 = (undefined1 (*) [16])unnamed_function_7012(uVar35,0);
            auStack_a00 = *pauVar41;
            uStack_350 = auStack_a00._0_4_;
            uStack_34c = auStack_a00._4_4_;
            uStack_348 = auStack_a00[8];
            uStack_347 = auStack_a00._9_7_;
            uStack_340 = *(undefined4 *)pauVar41[1];
            iStack_33c = *(int *)(pauVar41[1] + 4);
            uVar26 = *(undefined8 *)pauVar41[1];
            if (iStack_33c != 0) {
              *(int *)(iStack_33c + 4) = *(int *)(iStack_33c + 4) + 1;
            }
            uStack_338._0_4_ = *(undefined4 *)(pauVar41[1] + 8);
            uStack_338._4_4_ = *(int **)(pauVar41[1] + 0xc);
            if (uStack_338._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_338._4_4_ + 4) = *(int *)((int)uStack_338._4_4_ + 4) + 1;
            }
            auVar144._0_4_ = *(int *)(pauVar41[2] + 4);
            dStack_9e0 = *(double *)pauVar41[2];
            if (auVar144._0_4_ != 0) {
              *(int *)(auVar144._0_4_ + 4) = *(int *)(auVar144._0_4_ + 4) + 1;
            }
            auStack_9f0._8_4_ = (undefined4)uStack_338;
            auStack_9f0._0_8_ = uVar26;
            auStack_9f0._12_4_ = uStack_338._4_4_;
            uStack_330 = dStack_9e0;
            unnamed_function_7013(&uStack_328,auStack_a00);
            auVar163._8_8_ = auVar144._8_8_;
            auVar163._0_8_ = 0x7ff8000000000000;
            auVar165._0_8_ = NAN;
            auVar164._4_12_ = auVar163._4_12_;
            uVar35 = unnamed_function_7012(uVar34,uVar175);
            pbVar36 = (byte *)unnamed_function_7012(uVar35,1);
            auVar164._0_4_ = *pbVar36 - 1;
            if (auVar164._0_4_ == 0) {
              auVar164._8_8_ = auVar163._8_8_;
              auVar164._0_8_ = 0x3ff0000000000000;
              if (*(double *)(pbVar36 + 8) == 0.0) {
                auVar6._8_8_ = 0;
                auVar6._0_8_ = auVar163._8_8_;
                auVar164 = auVar6 << 0x40;
              }
              auVar165._0_8_ = auVar164._0_8_;
            }
            else if (auVar164._0_4_ == 1) {
              auVar165._0_8_ = *(double *)(pbVar36 + 8);
              auVar165._8_8_ = auVar163._8_8_;
              auVar164 = auVar165;
            }
            auVar144._4_12_ = auVar164._4_12_;
            auVar160._8_8_ = auVar164._8_8_;
            adStack_370[1] = 0.0;
            adStack_370[2] = 0.0;
            uStack_358 = 0;
            uStack_354 = 0;
            uStack_378 = 2;
            adStack_370[0] = auVar162._0_8_ * auVar165._0_8_;
            auStack_a18 = ZEXT816(0);
            uStack_a08 = 0;
            auStack_a28._1_7_ = uStack_377;
            auStack_a28[0] = 2;
            auStack_a28._8_8_ = adStack_370[0];
            unnamed_function_7013(&uStack_328,auStack_a28);
            auStack_a50._4_4_ = uStack_328._4_4_;
            auStack_a50._0_4_ = (int *)uStack_328;
            auStack_a50._8_4_ = (undefined4)uStack_320;
            auStack_a50._12_4_ = uStack_320._4_4_;
            uStack_390 = (undefined4)uStack_318;
            piStack_38c = uStack_318._4_4_;
            if (uStack_318._4_4_ != (int *)0x0) {
              uStack_318._4_4_[1] = uStack_318._4_4_[1] + 1;
            }
            uStack_388 = auStack_310;
            iStack_384 = (int)auStack_30c;
            if (auStack_30c != (undefined1  [4])0x0) {
              *(int *)((int)auStack_30c + 4) = *(int *)((int)auStack_30c + 4) + 1;
            }
            uStack_380 = auStack_310._8_8_;
            if (uStack_308._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_308._4_4_ + 4) = *(int *)((int)uStack_308._4_4_ + 4) + 1;
            }
            uStack_a30 = uStack_380;
            auStack_a40._4_4_ = uStack_318._4_4_;
            auStack_a40._0_4_ = (undefined4)uStack_318;
            auStack_a40._8_4_ = auStack_310;
            auStack_a40._12_4_ = auStack_30c;
            auStack_3a0 = auStack_a50;
            unnamed_function_7013(&uStack_2f8,auStack_a50);
            piVar43 = uStack_308._4_4_;
            if ((uStack_308._4_4_ != (int *)0x0) &&
               (auVar144._0_4_ = uStack_308._4_4_[1], uStack_308._4_4_[1] = auVar144._0_4_ + -1,
               auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,uStack_308._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              auVar144._0_4_ = piVar43[2];
              if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0))
              {
                uVar26 = CONCAT44(uVar25,piVar43);
                (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
                uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              }
            }
            auVar19 = auStack_30c;
            if ((auStack_30c != (undefined1  [4])0x0) &&
               (auVar144._0_4_ = *(int *)((int)auStack_30c + 4),
               *(int *)((int)auStack_30c + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,auStack_30c);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30c + 8) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              auVar144._0_4_ = *(int *)((int)auVar19 + 8);
              if ((auVar144._0_4_ == 0) ||
                 (*(int *)((int)auVar19 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
                uVar26 = CONCAT44(uVar25,auVar19);
                (**(code **)((ulonglong)*(uint *)(*(int *)auVar19 + 0x10) * 4))(uVar26);
                uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              }
            }
            piVar43 = uStack_318._4_4_;
            if ((uStack_318._4_4_ != (int *)0x0) &&
               (auVar144._0_4_ = uStack_318._4_4_[1], uStack_318._4_4_[1] = auVar144._0_4_ + -1,
               auVar144._0_4_ == 0)) {
              uVar26 = CONCAT44(uVar25,uStack_318._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar26);
              uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              auVar144._0_4_ = piVar43[2];
              if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0))
              {
                uVar26 = CONCAT44(uVar25,piVar43);
                (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
                uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
              }
            }
            uVar37 = unnamed_function_7011(uVar34);
            auVar124._0_8_ = (double)CONCAT44(uStack_328._4_4_,(int *)uStack_328);
            uVar175 = uVar175 + 1;
          } while (uVar175 < uVar37);
        }
        uStack_3a8 = 0x1600146089;
        uStack_a80 = CONCAT44(uStack_2f8._4_4_,(undefined4)uStack_2f8);
        uStack_328._0_4_ = (int *)(undefined4)uStack_2f8;
        uStack_328._4_4_ = (int *)uStack_2f8._4_4_;
        uStack_320._0_4_ = uStack_2f0;
        uStack_320._4_4_ = uStack_2ec;
        uStack_318._0_4_ = uStack_2e8;
        uStack_318._4_4_ = piStack_2e4;
        if (piStack_2e4 != (int *)0x0) {
          piStack_2e4[1] = piStack_2e4[1] + 1;
        }
        if (auStack_2dc._0_4_ != 0) {
          *(int *)(auStack_2dc._0_4_ + 4) = *(int *)(auStack_2dc._0_4_ + 4) + 1;
        }
        _auStack_310 = _auStack_2e0;
        if (auStack_2dc._8_4_ != 0) {
          *(int *)(auStack_2dc._8_4_ + 4) = *(int *)(auStack_2dc._8_4_ + 4) + 1;
        }
        uStack_a58 = 0x1600146089;
        auStack_a78._4_4_ = uStack_2ec;
        auStack_a78._0_4_ = uStack_2f0;
        auStack_a78._8_4_ = uStack_2e8;
        auStack_a78._12_4_ = piStack_2e4;
        auStack_a68 = _auStack_2e0;
        unnamed_function_7016(&uStack_2d0,&uStack_a58,&uStack_a80);
        uStack_3e0 = 0x1000131965;
        uStack_3b0 = 0x1000131965;
        uStack_a88 = 0x1000131965;
        auVar166._8_8_ = auVar160._8_8_;
        auVar166._0_8_ = 0x7ff8000000000000;
        auVar168._0_8_ = NAN;
        auVar167._4_12_ = auVar166._4_12_;
        pbVar36 = (byte *)unnamed_function_7014(uVar32,&uStack_a88);
        auVar167._0_4_ = *pbVar36 - 1;
        if (auVar167._0_4_ == 0) {
          auVar167._8_8_ = auVar160._8_8_;
          auVar167._0_8_ = 0x3ff0000000000000;
          if (*(double *)(pbVar36 + 8) == 0.0) {
            auVar7._8_8_ = 0;
            auVar7._0_8_ = auVar160._8_8_;
            auVar167 = auVar7 << 0x40;
          }
          auVar168._0_8_ = auVar167._0_8_;
        }
        else if (auVar167._0_4_ == 1) {
          auVar168._0_8_ = *(double *)(pbVar36 + 8);
          auVar168._8_8_ = auVar160._8_8_;
          auVar167 = auVar168;
        }
        auVar144._4_12_ = auVar167._4_12_;
        uStack_3c8 = 0;
        auStack_aa0 = ZEXT816(0);
        uStack_3d8 = CONCAT71(uStack_3d8._1_7_,2);
        dStack_3d0 = CEIL(auVar162._0_8_ * auVar168._0_8_);
        uStack_ab8 = uStack_3d8;
        uStack_a90 = uStack_3b0;
        auStack_ab0._8_8_ = 0;
        auStack_ab0._0_8_ = dStack_3d0;
        auStack_3c0 = auStack_aa0;
        unnamed_function_7016(&uStack_2d0,&uStack_a90,&uStack_ab8);
        uStack_3e8 = 0x700137a76;
        dStack_ae8 = (double)CONCAT44(uStack_2cc,uStack_2d0);
        uStack_408._0_4_ = uStack_2c8;
        uStack_408._4_4_ = uStack_2c4;
        uStack_400 = (undefined4)uStack_2c0;
        iStack_3fc = (int)uStack_2c0._4_4_;
        if (uStack_2c0._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_2c0._4_4_ + 4) = *(int *)((int)uStack_2c0._4_4_ + 4) + 1;
        }
        uStack_3f8 = (undefined4)uStack_2b8;
        iStack_3f4 = (int)uStack_2b8._4_4_;
        if (uStack_2b8._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_2b8._4_4_ + 4) = *(int *)((int)uStack_2b8._4_4_ + 4) + 1;
        }
        uStack_3f0 = (undefined4)uStack_2b0;
        iStack_3ec = (int)uStack_2b0._4_4_;
        if (uStack_2b0._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_2b0._4_4_ + 4) = *(int *)((int)uStack_2b0._4_4_ + 4) + 1;
        }
        uStack_ac0 = 0x700137a76;
        auStack_ae0._4_4_ = uStack_2c4;
        auStack_ae0._0_4_ = uStack_2c8;
        auStack_ae0._8_4_ = (undefined4)uStack_2c0;
        auStack_ae0._12_4_ = uStack_2c0._4_4_;
        auStack_ad0._8_4_ = (undefined4)uStack_2b0;
        auStack_ad0._0_8_ = uStack_2b8;
        auStack_ad0._12_4_ = uStack_2b0._4_4_;
        adStack_420[2] = dStack_ae8;
        unnamed_function_7016(&uStack_758,&uStack_ac0,&dStack_ae8);
        uVar32 = auStack_2dc._8_4_;
        if (((int *)auStack_2dc._8_4_ != (int *)0x0) &&
           (auVar144._0_4_ = *(int *)(auStack_2dc._8_4_ + 4),
           *(int *)(auStack_2dc._8_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,auStack_2dc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._8_4_ + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = *(int *)(uVar32 + 8);
          if ((auVar144._0_4_ == 0) ||
             (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,uVar32);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          }
        }
        uVar32 = auStack_2dc._0_4_;
        if (((int *)auStack_2dc._0_4_ != (int *)0x0) &&
           (auVar144._0_4_ = *(int *)(auStack_2dc._0_4_ + 4),
           *(int *)(auStack_2dc._0_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,auStack_2dc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2dc._0_4_ + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = *(int *)(uVar32 + 8);
          if ((auVar144._0_4_ == 0) ||
             (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,uVar32);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          }
        }
        piVar43 = piStack_2e4;
        if ((piStack_2e4 != (int *)0x0) &&
           (auVar144._0_4_ = piStack_2e4[1], piStack_2e4[1] = auVar144._0_4_ + -1,
           auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piStack_2e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = piVar43[2];
          if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,piVar43);
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          }
        }
        piVar43 = uStack_2b0._4_4_;
        if ((uStack_2b0._4_4_ != (int *)0x0) &&
           (auVar144._0_4_ = uStack_2b0._4_4_[1], uStack_2b0._4_4_[1] = auVar144._0_4_ + -1,
           auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uStack_2b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2b0._4_4_ + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = piVar43[2];
          if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,piVar43);
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          }
        }
        piVar43 = uStack_2b8._4_4_;
        if ((uStack_2b8._4_4_ != (int *)0x0) &&
           (auVar144._0_4_ = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = auVar144._0_4_ + -1,
           auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uStack_2b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = piVar43[2];
          if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,piVar43);
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          }
        }
        piVar43 = uStack_2c0._4_4_;
        if ((uStack_2c0._4_4_ != (int *)0x0) &&
           (auVar144._0_4_ = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = auVar144._0_4_ + -1,
           uStack_328 = (double)CONCAT44(uStack_328._4_4_,(int *)uStack_328),
           uStack_320 = (double)CONCAT44(uStack_320._4_4_,(undefined4)uStack_320),
           uStack_318 = (double)CONCAT44(uStack_318._4_4_,(undefined4)uStack_318),
           uStack_2f8 = (double)CONCAT44(uStack_2f8._4_4_,(undefined4)uStack_2f8),
           auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uStack_2c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          auVar144._0_4_ = piVar43[2];
          if ((auVar144._0_4_ == 0) ||
             (piVar43[2] = auVar144._0_4_ + -1,
             uStack_328 = (double)CONCAT44(uStack_328._4_4_,(int *)uStack_328),
             uStack_320 = (double)CONCAT44(uStack_320._4_4_,(undefined4)uStack_320),
             uStack_318 = (double)CONCAT44(uStack_318._4_4_,(undefined4)uStack_318),
             uStack_2f8 = (double)CONCAT44(uStack_2f8._4_4_,(undefined4)uStack_2f8),
             auVar144._0_4_ == 0)) {
            uVar26 = CONCAT44(uVar25,piVar43);
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
            uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
            uStack_328 = (double)CONCAT44(uStack_328._4_4_,(int *)uStack_328);
            uStack_320 = (double)CONCAT44(uStack_320._4_4_,(undefined4)uStack_320);
            uStack_318 = (double)CONCAT44(uStack_318._4_4_,(undefined4)uStack_318);
            uStack_2f8 = (double)CONCAT44(uStack_2f8._4_4_,(undefined4)uStack_2f8);
          }
        }
      }
      uStack_b10 = uStack_758;
      auStack_b08._8_4_ = uStack_748;
      auStack_b08._0_8_ = uStack_750;
      auStack_b08._12_4_ = piStack_744;
      auStack_af8._4_4_ = piStack_73c;
      auStack_af8._0_4_ = uStack_740;
      auStack_af8._8_4_ = uStack_738;
      auStack_af8._12_4_ = piStack_734;
      unnamed_function_7013(&uStack_450,&uStack_b10);
      piVar43 = piStack_6a4;
      if ((piStack_6a4 != (int *)0x0) &&
         (auVar144._0_4_ = piStack_6a4[1], piStack_6a4[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_6a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_6ac;
      if ((piStack_6ac != (int *)0x0) &&
         (auVar144._0_4_ = piStack_6ac[1], piStack_6ac[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_6ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_6ac + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_6b4;
      if ((piStack_6b4 != (int *)0x0) &&
         (auVar144._0_4_ = piStack_6b4[1], piStack_6b4[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_6b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_6b4 + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_5ec;
      if ((piStack_5ec != (int *)0x0) &&
         (auVar144._0_4_ = piStack_5ec[1], piStack_5ec[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_5ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_5ec + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_5f4;
      if ((piStack_5f4 != (int *)0x0) &&
         (auVar144._0_4_ = piStack_5f4[1], piStack_5f4[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_5f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_5fc;
      if ((piStack_5fc != (int *)0x0) &&
         (auVar144._0_4_ = piStack_5fc[1], piStack_5fc[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_5fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      uVar32 = auStack_514._8_4_;
      if (((int *)auStack_514._8_4_ != (int *)0x0) &&
         (auVar144._0_4_ = *(int *)(auStack_514._8_4_ + 4),
         *(int *)(auStack_514._8_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        uVar26 = CONCAT44(uVar25,auStack_514._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_514._8_4_ + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = *(int *)(uVar32 + 8);
        if ((auVar144._0_4_ == 0) ||
           (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      uVar32 = auStack_514._0_4_;
      if (((int *)auStack_514._0_4_ != (int *)0x0) &&
         (auVar144._0_4_ = *(int *)(auStack_514._0_4_ + 4),
         *(int *)(auStack_514._0_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        uVar26 = CONCAT44(uVar25,auStack_514._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_514._0_4_ + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = *(int *)(uVar32 + 8);
        if ((auVar144._0_4_ == 0) ||
           (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_51c;
      if ((piStack_51c != (int *)0x0) &&
         (auVar144._0_4_ = piStack_51c[1], piStack_51c[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_51c);
        (**(code **)((ulonglong)*(uint *)(*piStack_51c + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_4e4;
      if ((piStack_4e4 != (int *)0x0) &&
         (auVar144._0_4_ = piStack_4e4[1], piStack_4e4[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_4e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_4ec;
      if ((piStack_4ec != (int *)0x0) &&
         (auVar144._0_4_ = piStack_4ec[1], piStack_4ec[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_4ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_4f4;
      if ((piStack_4f4 != (int *)0x0) &&
         (auVar144._0_4_ = piStack_4f4[1], piStack_4f4[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_4f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      uVar32 = auStack_494._8_4_;
      if (((int *)auStack_494._8_4_ != (int *)0x0) &&
         (auVar144._0_4_ = *(int *)(auStack_494._8_4_ + 4),
         *(int *)(auStack_494._8_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        uVar26 = CONCAT44(uVar25,auStack_494._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_494._8_4_ + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = *(int *)(uVar32 + 8);
        if ((auVar144._0_4_ == 0) ||
           (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      uVar32 = auStack_494._0_4_;
      if (((int *)auStack_494._0_4_ != (int *)0x0) &&
         (auVar144._0_4_ = *(int *)(auStack_494._0_4_ + 4),
         *(int *)(auStack_494._0_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
        uVar26 = CONCAT44(uVar25,auStack_494._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_494._0_4_ + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = *(int *)(uVar32 + 8);
        if ((auVar144._0_4_ == 0) ||
           (*(int *)(uVar32 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      piVar43 = piStack_49c;
      if ((piStack_49c != (int *)0x0) &&
         (auVar144._0_4_ = piStack_49c[1], piStack_49c[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0
         )) {
        uVar26 = CONCAT44(uVar25,piStack_49c);
        (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(uVar26);
        uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        auVar144._0_4_ = piVar43[2];
        if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
          uVar26 = CONCAT44(uVar25,piVar43);
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(uVar26);
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
      if (param1_01 != (double *)0x0) {
        unnamed_function_14769(param1_01);
      }
      uVar175 = unnamed_function_7011(uVar28);
      uVar169 = uVar169 + 1;
    } while (uVar169 < uVar175);
  }
  uStack_200 = 0;
  auStack_210 = ZEXT816(0);
  uStack_218 = CONCAT71(uStack_218._1_7_,5);
  puStack_1f4 = (undefined4 *)export::_Znwm(0x18);
  puStack_1f4[5] = 0;
  *puStack_1f4 = 0x174360;
  *(undefined1 (*) [16])(puStack_1f4 + 1) = ZEXT816(0);
  puStack_1f8 = puStack_1f4 + 3;
  uStack_75c = 9;
  uStack_760 = 0x135bbb;
  uStack_b40 = CONCAT71(uStack_44f,uStack_450);
  uStack_780 = uStack_448;
  uStack_778 = uStack_440;
  piStack_774 = piStack_43c;
  if (piStack_43c != (int *)0x0) {
    piStack_43c[1] = piStack_43c[1] + 1;
  }
  uStack_770 = auStack_438;
  iStack_76c = auStack_434._0_4_;
  if (auStack_434._0_4_ != 0) {
    *(int *)(auStack_434._0_4_ + 4) = *(int *)(auStack_434._0_4_ + 4) + 1;
  }
  uStack_768 = auStack_434._4_4_;
  iStack_764 = (int)piStack_42c;
  if (piStack_42c != (int *)0x0) {
    *(int *)((int)piStack_42c + 4) = *(int *)((int)piStack_42c + 4) + 1;
  }
  uStack_b18 = 0x900135bbb;
  auStack_b38._8_4_ = uStack_440;
  auStack_b38._0_8_ = uStack_448;
  auStack_b38._12_4_ = piStack_43c;
  auStack_b28 = _auStack_438;
  uStack_788 = uStack_b40;
  unnamed_function_7016(&uStack_218,&uStack_b18,&uStack_b40);
  piVar43 = piStack_42c;
  if ((piStack_42c != (int *)0x0) &&
     (auVar144._0_4_ = piStack_42c[1], piStack_42c[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,piStack_42c);
    (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    auVar144._0_4_ = piVar43[2];
    if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  uVar28 = auStack_434._0_4_;
  if (((int *)auStack_434._0_4_ != (int *)0x0) &&
     (auVar144._0_4_ = *(int *)(auStack_434._0_4_ + 4),
     *(int *)(auStack_434._0_4_ + 4) = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,auStack_434._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_434._0_4_ + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    auVar144._0_4_ = *(int *)(uVar28 + 8);
    if ((auVar144._0_4_ == 0) || (*(int *)(uVar28 + 8) = auVar144._0_4_ + -1, auVar144._0_4_ == 0))
    {
      auVar110._8_8_ = CONCAT44(uVar25,uVar28);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar28 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  piVar43 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (auVar144._0_4_ = piStack_43c[1], piStack_43c[1] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    auVar144._0_4_ = piVar43[2];
    if ((auVar144._0_4_ == 0) || (piVar43[2] = auVar144._0_4_ + -1, auVar144._0_4_ == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  auStack_240._1_7_ = uStack_1a7;
  auStack_240[0] = uStack_1a8;
  auStack_240._8_8_ = uStack_1a0;
  auStack_230._4_4_ = iVar27;
  auStack_230._0_4_ = uVar31;
  if (iVar27 != 0) {
    *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
  }
  uStack_228._0_4_ = uVar170;
  uStack_228._4_4_ = iVar42;
  if (iVar42 != 0) {
    *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
  }
  uStack_220 = CONCAT44(puVar23,puVar20);
  if (puVar23 != (undefined4 *)0x0) {
    puVar23[1] = puVar23[1] + 1;
  }
  piVar43 = (int *)export::_Znwm(0x3d0);
  auVar110._8_8_ = uStack_220;
  *piVar43 = 0x175f70;
  piVar43[1] = 0;
  piVar43[2] = 0;
  uStack_220 = 0;
  piStack_284 = (int *)0x175f84;
  iStack_288 = 0x328;
  pauVar41 = (undefined1 (*) [16])export::_Znwm(0x28);
  *(undefined8 *)pauVar41[2] = auVar110._8_8_;
  *pauVar41 = auStack_240;
  pauVar41[1] = _auStack_230;
  dStack_290 = (double)CONCAT44(dStack_290._4_4_,pauVar41);
  _auStack_230 = ZEXT816(0);
  iVar42 = unnamed_function_1669(piVar43 + 4,&uStack_218,&dStack_290,&dStack_1e0);
  if (piStack_284[1] != 0) {
    auVar110._8_8_ = CONCAT44(uVar25,dStack_290._0_4_);
    (**(code **)((ulonglong)(uint)piStack_284[1] * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
  }
  uStack_1f0 = CONCAT44(piVar43,iVar42);
  piVar52 = (int *)piVar43[6];
  if (piVar52 == (int *)0x0) {
    piVar43[5] = iVar42;
    piVar43[1] = piVar43[1] + 1;
    piVar43[2] = piVar43[2] + 1;
    piVar43[6] = (int)piVar43;
code_r0x801377b8:
    iVar42 = piVar43[1];
    piVar43[1] = iVar42 + -1;
    if (iVar42 == 0) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
      iVar42 = piVar43[2];
      if ((iVar42 == 0) || (piVar43[2] = iVar42 + -1, iVar42 == 0)) {
        auVar110._8_8_ = CONCAT44(uVar25,piVar43);
        (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
        uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
      }
    }
  }
  else if (piVar52[1] == -1) {
    piVar43[5] = iVar42;
    piVar43[1] = piVar43[1] + 1;
    piVar43[2] = piVar43[2] + 1;
    piVar43[6] = (int)piVar43;
    iVar42 = piVar52[2];
    if ((iVar42 == 0) || (piVar52[2] = iVar42 + -1, iVar42 == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar52);
      (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
    goto code_r0x801377b8;
  }
  unnamed_function_517(auStack_240);
  unnamed_function_517(&uStack_218);
  uVar170 = (undefined4)uStack_1f0;
  unnamed_function_1674((undefined4)uStack_1f0,&dStack_178,(double)auStack_f8._0_8_);
  uStack_218 = CONCAT44(uStack_1f0._4_4_,uVar170);
  if (uStack_1f0._4_4_ != 0) {
    *(int *)(uStack_1f0._4_4_ + 4) = *(int *)(uStack_1f0._4_4_ + 4) + 1;
  }
  unnamed_function_6805(param1_00,&uStack_218);
  unnamed_function_523(&uStack_218);
  *param1 = uStack_1f0;
  uStack_1f0 = 0;
  unnamed_function_523(&uStack_1f0);
  piVar43 = uStack_1c0._4_4_;
  if ((uStack_1c0._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,uStack_1c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    iVar42 = piVar43[2];
    if ((iVar42 == 0) || (piVar43[2] = iVar42 + -1, iVar42 == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  unnamed_function_517(&uStack_1a8);
code_r0x801378e2:
  piVar43 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar42 = piStack_24[1], piStack_24[1] = iVar42 + -1, iVar42 == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    iVar42 = piVar43[2];
    if ((iVar42 == 0) || (piVar43[2] = iVar42 + -1, iVar42 == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,piVar43);
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  uVar170 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar42 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar42 + -1,
     iVar42 == 0)) {
    auVar110._8_8_ = CONCAT44(uVar25,auStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auVar110._8_8_);
    uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    iVar42 = *(int *)(uVar170 + 8);
    if ((iVar42 == 0) || (*(int *)(uVar170 + 8) = iVar42 + -1, iVar42 == 0)) {
      auVar110._8_8_ = CONCAT44(uVar25,uVar170);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar170 + 0x10) * 4))(auVar110._8_8_);
      uVar25 = (undefined4)((ulonglong)auVar110._8_8_ >> 0x20);
    }
  }
  uVar170 = auStack_40._12_4_;
  if ((int *)auStack_40._12_4_ == (int *)0x0) {
    return;
  }
  iVar42 = *(int *)(auStack_40._12_4_ + 4);
  *(int *)(auStack_40._12_4_ + 4) = iVar42 + -1;
  if (iVar42 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))
            (CONCAT44(uVar25,auStack_40._12_4_));
  iVar42 = *(int *)(uVar170 + 8);
  if ((iVar42 != 0) && (*(int *)(uVar170 + 8) = iVar42 + -1, iVar42 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)uVar170 + 0x10) * 4))(uVar170);
  return;
}



/* F1046   WASM index 1046  Address 0x801379ea */

void unnamed_function_1046(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(&uStack_8,param1_00 + 8,param2);
  uStack_10 = uStack_8;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1047   WASM index 1047  Address 0x80137a2a */

void unnamed_function_1047(int param1)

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
  return;
}



/* F1048   WASM index 1048  Address 0x80137b84 */

void unnamed_function_1048(int *param1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  uVar1 = uRam001df6e4;
  iVar10 = iRam001df6e0;
  uVar3 = param1[1];
  iVar4 = *param1;
  uVar5 = popcnt(uRam001df6e4);
  if (uVar5 < 2) {
    uVar3 = uRam001df6e4 - 1 & uVar3;
  }
  else if (uRam001df6e4 <= uVar3) {
    uVar3 = uVar3 % uRam001df6e4;
  }
  puVar6 = (undefined4 *)(iRam001df6e0 + uVar3 * 4);
  piVar9 = (int *)*puVar6;
  do {
    piVar2 = piVar9;
    piVar9 = (int *)*piVar2;
  } while ((int *)*piVar2 != param1);
  if (piVar2 == (int *)0x1df6e8) {
code_r0x80137c31:
    if (iVar4 == 0) {
code_r0x80137c62:
      *puVar6 = 0;
      iVar4 = *param1;
      goto code_r0x80137c71;
    }
    uVar8 = *(uint *)(iVar4 + 4);
    uVar7 = uVar8 & uRam001df6e4 - 1;
    if ((1 < uVar5) && (uVar7 = uVar8, uRam001df6e4 <= uVar8)) {
      uVar7 = uVar8 % uRam001df6e4;
    }
    if (uVar7 != uVar3) goto code_r0x80137c62;
  }
  else {
    uVar7 = piVar2[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001df6e4 - 1;
    }
    else if (uRam001df6e4 <= uVar7) {
      uVar7 = uVar7 % uRam001df6e4;
    }
    if (uVar7 != uVar3) goto code_r0x80137c31;
code_r0x80137c71:
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x80137cc6;
    }
    uVar8 = *(uint *)(iVar4 + 4);
  }
  if (uVar5 < 2) {
    uVar8 = uVar8 & uVar1 - 1;
  }
  else if (uVar1 <= uVar8) {
    uVar8 = uVar8 % uVar1;
  }
  if (uVar8 != uVar3) {
    *(int **)(iVar10 + uVar8 * 4) = piVar2;
    iVar4 = *param1;
  }
code_r0x80137cc6:
  *piVar2 = iVar4;
  *param1 = 0;
  iRam001df6ec = iRam001df6ec + -1;
  piVar9 = (int *)param1[6];
  if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    unnamed_function_14769(param1[2]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F1049   WASM index 1049  Address 0x80137d5d */

undefined4 * unnamed_function_1049(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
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
  uVar6 = *(undefined8 *)(param1 + 5);
  *(undefined8 *)(puVar1 + 5) = uVar6;
  puVar1[7] = param1[7];
  puVar5 = (uint *)param1[8];
  puVar1[8] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[5] = uVar2;
  }
  puVar1[9] = param1[9];
  iVar4 = param1[10];
  puVar1[10] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F1050   WASM index 1050  Address 0x80137e34 */

void unnamed_function_1050(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x28);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x20) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1051   WASM index 1051  Address 0x80137f1d */

undefined4 * unnamed_function_1051(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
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
  return puVar1;
}



/* F1052   WASM index 1052  Address 0x80137f8c */

void unnamed_function_1052(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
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



/* F1053   WASM index 1053  Address 0x80138008 */

void unnamed_function_1053(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001df71c;
  if ((piRam001df71c != (int *)0x0) &&
     (iVar2 = piRam001df71c[1], piRam001df71c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001df714;
  if ((piRam001df714 != (int *)0x0) &&
     (iVar2 = piRam001df714[1], piRam001df714[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001df70c;
  if ((piRam001df70c != (int *)0x0) &&
     (iVar2 = piRam001df70c[1], piRam001df70c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1054   WASM index 1054  Address 0x80138116 */

void unnamed_function_1054(undefined4 param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  if (0.0 <= param2) {
    dVar3 = FLOOR(param2);
  }
  else {
    dVar3 = CEIL(param2);
  }
  if (dVar3 == param2) {
    export::_ZNSt3__29to_stringEx(param1,(longlong)param2);
  }
  else {
    uStack_18 = 0;
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    dStack_20 = param2;
    unnamed_function_7024(param1,auStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F1055   WASM index 1055  Address 0x80138276 */

void unnamed_function_1055(int *param1,uint param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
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
    if (0x1fffffff < param2) {
code_r0x801384d2:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar6 << 1;
    if (uVar6 << 1 <= param2) {
      uVar10 = param2;
    }
    uVar11 = 0x1fffffff;
    if (uVar6 < 0xfffffff) {
      uVar11 = uVar10;
    }
    if (0x1fffffff < uVar11) goto code_r0x801384d2;
    pauVar5 = (undefined1 (*) [16])export::_Znwm(uVar11 << 3);
    param1[2] = uVar11;
    *param1 = (int)pauVar5;
    uVar4 = *param3;
    uVar6 = param2 * 8 - 8;
    pauVar7 = pauVar5;
    if (uVar6 != 0) {
      uVar10 = (uVar6 >> 3) + 1;
      uVar11 = uVar10 & 0x3ffffffe;
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = uVar4;
      uVar6 = uVar11;
      do {
        *pauVar7 = auVar1;
        pauVar7 = pauVar7 + 1;
        uVar6 = uVar6 - 2;
      } while (uVar6 != 0);
      pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar11 * 8);
      if (uVar11 == uVar10) goto code_r0x801384c9;
    }
    do {
      *(undefined8 *)*pauVar7 = uVar4;
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 8);
    } while (pauVar7 != (undefined1 (*) [16])(*pauVar5 + param2 * 8));
    goto code_r0x801384c9;
  }
  pauVar7 = (undefined1 (*) [16])*param1;
  uVar10 = param1[1];
  uVar6 = uVar10;
  if (param2 <= uVar10) {
    uVar6 = param2;
  }
  if (uVar6 != 0) {
    uVar4 = *param3;
    if (uVar6 == 1) {
      uVar11 = 1;
      pauVar5 = pauVar7;
    }
    else {
      uVar11 = uVar6 & 1;
      uVar8 = uVar6 & 0xfffffffe;
      auVar3._8_8_ = uVar4;
      auVar3._0_8_ = uVar4;
      pauVar5 = pauVar7;
      uVar9 = uVar8;
      do {
        *pauVar5 = auVar3;
        pauVar5 = pauVar5 + 1;
        uVar9 = uVar9 - 2;
      } while (uVar9 != 0);
      pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar8 * 8);
      if (uVar6 == uVar8) goto code_r0x80138327;
    }
    do {
      *(undefined8 *)*pauVar5 = uVar4;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 8);
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
code_r0x80138327:
  if (param2 <= uVar10) {
code_r0x801384c9:
    param1[1] = param2;
    return;
  }
  uVar4 = *param3;
  pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar10 * 8);
  uVar6 = (param2 - uVar10) - 1 & 0x1fffffff;
  pauVar7 = pauVar5;
  if (uVar6 != 0) {
    uVar6 = uVar6 + 1;
    uVar9 = uVar6 & 0x3ffffffe;
    auVar2._8_8_ = uVar4;
    auVar2._0_8_ = uVar4;
    uVar11 = uVar9;
    do {
      *pauVar7 = auVar2;
      pauVar7 = pauVar7 + 1;
      uVar11 = uVar11 - 2;
    } while (uVar11 != 0);
    pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar9 * 8);
    if (uVar9 == uVar6) goto code_r0x801383c2;
  }
  do {
    *(undefined8 *)*pauVar7 = uVar4;
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + 8);
  } while (pauVar7 != (undefined1 (*) [16])((int)pauVar5 + (param2 - uVar10) * 8));
code_r0x801383c2:
  param1[1] = (int)(param2 << 3) >> 3;
  return;
}



/* F1056   WASM index 1056  Address 0x801384d9 */

void unnamed_function_1056(undefined8 *param1,undefined4 *param2,int *param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  param1_00 = *param2;
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iStack_4 = param3[1];
  if (-1 < iVar3) {
    iStack_4 = iVar3;
  }
  iStack_8 = *param3;
  if (-1 < iVar3) {
    iStack_8 = (int)param3;
  }
  uStack_18 = CONCAT44(iStack_4,iStack_8);
  pcVar1 = (char *)unnamed_function_7014(param1_00,&uStack_18);
  if (*pcVar1 == '\x03') {
    iVar3 = (int)*(char *)((int)param3 + 0xb);
    iStack_c = param3[1];
    if (-1 < iVar3) {
      iStack_c = iVar3;
    }
    piStack_10 = (int *)*param3;
    if (-1 < iVar3) {
      piStack_10 = param3;
    }
    uStack_20 = CONCAT44(iStack_c,piStack_10);
    pcVar1 = (char *)unnamed_function_7014(param1_00,&uStack_20);
    puVar2 = (undefined8 *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      puVar2 = *(undefined8 **)(pcVar1 + 0x10);
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
      *param1 = *puVar2;
    }
  }
  else {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  return;
}



/* F1057   WASM index 1057  Address 0x801385c9 */

void unnamed_function_1057(int param1)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)(param1 + 0x10) + 8) * 4))(param1 + 0x10);
  return;
}



/* F1058   WASM index 1058  Address 0x801385de */

void unnamed_function_1058
               (int param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16],undefined4 param5)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined8 *puVar12;
  int iVar13;
  double dVar14;
  
  dVar5 = (double)(**(code **)((ulonglong)uRam001df6d8 * 4))(0x1df6d0);
  uVar4 = 0;
  uVar8 = *(int *)(param1 + 0x24) - 1;
  if (uVar8 != 0) {
    do {
      uVar9 = uVar4 + uVar8 >> 1;
      uVar3 = uVar9 + 1;
      if (dVar5 * *(double *)(param1 + 0x50) <= *(double *)(*(int *)(param1 + 0x40) + uVar9 * 8)) {
        uVar8 = uVar9;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 < uVar8);
  }
  dVar6 = (double)(**(code **)((ulonglong)uRam001df6d8 * 4))(0x1df6d0);
  dVar7 = (double)(**(code **)((ulonglong)uRam001df6d8 * 4))(0x1df6d0);
  dVar5 = (double)(**(code **)((ulonglong)uRam001df6d8 * 4))(0x1df6d0);
  puVar10 = (undefined8 *)(*(int *)(param1 + 0x34) + uVar4 * 0xc);
  uVar2 = *puVar10;
  dVar14 = (dVar5 + dVar5 + -1.0) * *(double *)(param1 + 0x10);
  puVar12 = (undefined8 *)(*(int *)(param1 + 0x28) + uVar4 * 0x24);
  bVar1 = dVar6 + dVar7 <= 1.0;
  dVar5 = 1.0 - dVar7;
  if (bVar1) {
    dVar5 = dVar7;
  }
  dVar7 = 1.0 - dVar6;
  if (bVar1) {
    dVar7 = dVar6;
  }
  dVar6 = (1.0 - dVar7) - dVar5;
  auVar11._0_8_ =
       (double)(float)uVar2 * dVar14 +
       (double)(float)puVar12[3] * dVar5 +
       (double)(float)*puVar12 * dVar6 + dVar7 * (double)(float)*(undefined8 *)((int)puVar12 + 0xc);
  auVar11._8_8_ =
       (double)(float)((ulonglong)uVar2 >> 0x20) * dVar14 +
       (double)(float)((ulonglong)puVar12[3] >> 0x20) * dVar5 +
       (double)(float)((ulonglong)*puVar12 >> 0x20) * dVar6 +
       dVar7 * (double)(float)((ulonglong)*(undefined8 *)((int)puVar12 + 0xc) >> 0x20);
  *param2 = auVar11;
  *(double *)param2[1] =
       (double)*(float *)(puVar10 + 1) * dVar14 +
       (double)*(float *)(puVar12 + 4) * dVar5 +
       (double)*(float *)(puVar12 + 1) * dVar6 + dVar7 * (double)*(float *)((int)puVar12 + 0x14);
  if (*(char *)(param1 + 0x20) != '\0') {
    *(undefined8 *)param3[1] = *(undefined8 *)param2[1];
    *param3 = *param2;
    iVar13 = 8;
    if (*(int *)(param1 + 8) != 1) {
      iVar13 = 0x10;
    }
    if (*(int *)(param1 + 8) == 0) {
      iVar13 = 0;
    }
    dVar5 = *(double *)(*param4 + iVar13);
    dVar6 = *(double *)(param1 + 0x18);
    *(undefined8 *)param4[1] = 0;
    *param4 = ZEXT816(0);
    *(double *)(*param4 + iVar13) = dVar5 * dVar6;
    return;
  }
  *(undefined8 *)param3[1] = 0;
  *param3 = ZEXT816(0);
  iVar13 = 8;
  if (*(int *)(param1 + 8) != 1) {
    iVar13 = 0x10;
  }
  if (*(int *)(param1 + 8) == 0) {
    iVar13 = 0;
  }
  *(undefined8 *)(*param3 + iVar13) = *(undefined8 *)(*param2 + iVar13);
  return;
}



/* F1059   WASM index 1059  Address 0x80138825 */

uint unnamed_function_1059(int param1,double *param2,int param3)

{
  if ((param3 == 0) && ((*(byte *)(param1 + 0x20) & 1) == 0)) {
    return 1;
  }
  if (*(int *)(param1 + 8) != 0) {
    if (*(int *)(param1 + 8) == 1) {
      param2 = param2 + 1;
    }
    else {
      param2 = param2 + 2;
    }
  }
  if (*param2 < *(double *)(param1 + 0x58)) {
    return 0;
  }
  return (uint)(*param2 <= *(double *)(param1 + 0x60));
}



/* F1060   WASM index 1060  Address 0x8013887d */

undefined4 * unnamed_function_1060(undefined4 *param1)

{
  *param1 = 0x175f58;
  if (param1[0x10] != 0) {
    param1[0x11] = 0;
    unnamed_function_14769(param1[0x10]);
  }
  if (param1[0xd] != 0) {
    param1[0xe] = 0;
    unnamed_function_14769(param1[0xd]);
  }
  if (param1[10] != 0) {
    param1[0xb] = 0;
    unnamed_function_14769(param1[10]);
  }
  return param1;
}



/* F1061   WASM index 1061  Address 0x801388e2 */

void unnamed_function_1061(undefined4 *param1)

{
  *param1 = 0x175f58;
  if (param1[0x10] != 0) {
    param1[0x11] = 0;
    unnamed_function_14769(param1[0x10]);
  }
  if (param1[0xd] != 0) {
    param1[0xe] = 0;
    unnamed_function_14769(param1[0xd]);
  }
  if (param1[10] != 0) {
    param1[0xb] = 0;
    unnamed_function_14769(param1[10]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F1062   WASM index 1062  Address 0x8013894b */

undefined1 (*) [16] unnamed_function_1062(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x28);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar2 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F1063   WASM index 1063  Address 0x801389dc */

void unnamed_function_1063(int param1)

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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1064   WASM index 1064  Address 0x80138aeb */

int * unnamed_function_1064(int *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  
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
      iVar5 = puVar7[1];
      puVar4[1] = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      puVar1 = puVar7 + 2;
      puVar2 = puVar4 + 2;
    }
    if (uVar8 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar5 = puVar1[1];
        puVar2[1] = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar5 = puVar1[3];
        puVar2[3] = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar7 + uVar6 * 2);
    }
    piVar3[1] = (int)puVar2 - (int)puVar4 >> 3;
  }
  piVar3[3] = param1[3];
  uVar10 = *(undefined8 *)(param1 + 4);
  *(undefined8 *)(piVar3 + 4) = uVar10;
  piVar3[6] = param1[6];
  puVar9 = (uint *)param1[7];
  piVar3[7] = (int)puVar9;
  uVar6 = *puVar9;
  if (uVar6 != 0) {
    iVar5 = (**(code **)((ulonglong)uVar6 * 4))((int)uVar10);
    piVar3[4] = iVar5;
  }
  return piVar3;
}



/* F1065   WASM index 1065  Address 0x80138c66 */

void unnamed_function_1065(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param1 != (int *)0x0) {
    if (*(uint *)(param1[7] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[7] + 4) * 4))(param1[4]);
    }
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
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1066   WASM index 1066  Address 0x80138d31 */

void unnamed_function_1066(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001df728;
  if ((piRam001df728 != (int *)0x0) &&
     (iVar2 = piRam001df728[1], piRam001df728[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1067   WASM index 1067  Address 0x80138d8f */

void unnamed_function_1067(undefined4 *param1,int *param2,int param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puStack_38;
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
  
  if ((param3 < 1) || (uVar9 = param2[1], uVar9 == 0)) {
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    *puVar5 = 0x1746f0;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  if (uVar9 < 0x20000000) {
    puVar10 = (undefined4 *)*param2;
    param1_00 = (undefined4 *)export::_Znwm(uVar9 * 8);
    uVar11 = uVar9 * 8 - 8;
    puVar5 = param1_00;
    puVar6 = puVar10;
    if ((uVar11 & 8) == 0) {
      *param1_00 = *puVar10;
      iVar12 = puVar10[1];
      param1_00[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      puVar5 = param1_00 + 2;
      puVar6 = puVar10 + 2;
    }
    puVar4 = param1_00;
    if (uVar11 != 0) {
      do {
        puVar4 = puVar5;
        *puVar4 = *puVar6;
        iVar12 = puVar6[1];
        puVar4[1] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar4[2] = puVar6[2];
        iVar12 = puVar6[3];
        puVar4[3] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar5 = puVar4 + 4;
        puVar6 = puVar6 + 4;
      } while (puVar6 != puVar10 + uVar9 * 2);
      puVar4 = puVar4 + 2;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x34);
    *puVar6 = 0x1746f0;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
    param1[1] = puVar6;
    puVar10 = puVar6 + 3;
    *param1 = puVar10;
    unnamed_function_1027(&pcStack_18);
    iVar12 = (int)puVar5 - (int)param1_00;
    if ((uint)(iVar12 >> 3) < 0x20000000) {
      puVar7 = (undefined4 *)export::_Znwm(iVar12);
      puVar5 = param1_00;
      puVar2 = puVar7;
      if (((int)puVar4 - (int)param1_00 & 8U) == 0) {
        *puVar7 = *param1_00;
        iVar3 = param1_00[1];
        puVar7[1] = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar5 = param1_00 + 2;
        puVar2 = puVar7 + 2;
      }
      if (7 < (uint)((int)puVar4 - (int)param1_00)) {
        do {
          *puVar2 = *puVar5;
          iVar3 = puVar5[1];
          puVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          puVar14 = puVar5 + 2;
          puVar2[2] = *puVar14;
          iVar3 = puVar5[3];
          puVar2[3] = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          puVar5 = puVar5 + 4;
          puVar2 = puVar2 + 4;
        } while (puVar4 != puVar14);
      }
      puVar6[1] = puVar6[1] + 1;
      iStack_1c = 0x176054;
      uStack_20 = 0x34d;
      piStack_28 = (int *)export::_Znwm(0x18);
      pcVar1 = pcStack_18;
      piStack_28[5] = (int)puVar6;
      piStack_28[4] = (int)puVar10;
      piStack_28[3] = param3;
      piStack_28[2] = iVar12 >> 3;
      piStack_28[1] = (int)puVar2 - (int)puVar7 >> 3;
      *piStack_28 = (int)puVar7;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\0') {
          unnamed_function_1068(&piStack_28,pcStack_18 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&piStack_28);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
          *puVar8 = CONCAT44(uStack_24,piStack_28);
          *(undefined4 *)(puVar8 + 1) = uStack_20;
          *(int *)((int)puVar8 + 0xc) = iStack_1c;
          if (*(int *)(iStack_1c + 4) != 0) {
            uStack_20 = 0;
            iStack_1c = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcVar1 + 0x40) = (int)puVar8 - *(int *)(pcVar1 + 0x3c) >> 4;
      }
      puVar6[1] = puVar6[1] + 1;
      iVar3 = 0x176064;
      iStack_2c = 0x176064;
      uStack_30 = 0x34e;
      puVar5 = (undefined4 *)export::_Znwm(8);
      puVar5[1] = puVar6;
      *puVar5 = puVar10;
      puStack_38 = puVar5;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\x01') {
          if (pcStack_18[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),
                       *(undefined4 *)(pcStack_18 + 0x34));
          }
          else {
            iStack_8 = *(int *)(pcStack_18 + 0x38);
            uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
          }
          unnamed_function_193(puVar5,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_38);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar8 + 0xc) = 0x176064;
          *puVar8 = CONCAT44(uStack_34,puVar5);
          *(undefined4 *)(puVar8 + 1) = 0x34e;
          iStack_2c = 0x1743cc;
          uStack_30 = 0;
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcStack_18 + 0x4c) = (int)puVar8 - *(int *)(pcStack_18 + 0x48) >> 4;
        iVar3 = iStack_2c;
      }
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_38);
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piStack_14[2];
        if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      do {
        piVar13 = *(int **)((int)param1_00 + iVar12 + -4);
        if ((piVar13 != (int *)0x0) && (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar3 = piVar13[2];
          if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar12 = iVar12 + -8;
      } while (iVar12 != 0);
      unnamed_function_14769(param1_00);
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1068   WASM index 1068  Address 0x801393a8 */

/* WARNING: Removing unreachable block (ram,0x80139d36) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1068(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 *******param8;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 (*param1_00) [16];
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 param2_00;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *****pppppuVar19;
  undefined4 ****ppppuVar20;
  int *piVar21;
  ulonglong *puVar22;
  undefined8 *puVar23;
  int *piVar24;
  uint param1_01;
  int iVar25;
  undefined4 *****pppppuVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  double dVar30;
  uint uVar31;
  uint uVar32;
  undefined4 *****pppppuVar33;
  double dVar34;
  uint uVar35;
  int *piVar36;
  longlong lVar37;
  int iVar38;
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
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 ***pppuStack_170;
  undefined4 ***pppuStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_163;
  char cStack_15d;
  undefined4 *****pppppuStack_15c;
  undefined4 *****pppppuStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int iStack_148;
  undefined1 auStack_140 [16];
  int iStack_130;
  int *piStack_12c;
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  int *piStack_11c;
  undefined8 uStack_114;
  int iStack_10c;
  int iStack_108;
  int *piStack_104;
  undefined8 *puStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 ******ppppppuStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  char cStack_95;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 *******pppppppuStack_84;
  uint uStack_80;
  char cStack_79;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  
  piVar24 = (int *)*param1;
  uStack_a4 = 4;
  uStack_a8 = 0x1381c3;
  uStack_190 = 0x4001381c3;
  param1_00 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_190);
  iVar13 = unnamed_function_1073(param1_00);
  if (iVar13 != 0) {
    uStack_ac = 3;
    uStack_b0 = 0x12f4d9;
    uStack_198 = 0x30012f4d9;
    uVar14 = unnamed_function_7014(param2,&uStack_198);
    iVar13 = unnamed_function_7010(uVar14);
    if (iVar13 != 0) {
      uStack_b4 = 3;
      uStack_b8 = 0x12f4d9;
      uStack_1a0 = 0x30012f4d9;
      uVar14 = unnamed_function_7014(param2,&uStack_1a0);
      uStack_c4 = 3;
      uStack_c8 = 0x12f4d9;
      uStack_1a8 = 0x30012f4d9;
      pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1a8);
      if (*pcVar15 == '\x03') {
        uStack_cc = 3;
        uStack_d0 = 0x12f4d9;
        uStack_1b8 = 0x30012f4d9;
        pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1b8);
        puVar23 = (undefined8 *)0x1c0b90;
        if (*pcVar15 == '\x03') {
          puVar23 = *(undefined8 **)(pcVar15 + 0x10);
        }
        if (*(char *)((int)puVar23 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_50,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
        }
        else {
          auStack_50._8_4_ = *(undefined4 *)(puVar23 + 1);
          auStack_50._0_8_ = *puVar23;
        }
      }
      else {
        uStack_cc = 3;
        uStack_d0 = 0x12f4d9;
        uStack_1b0 = 0x30012f4d9;
        param2_00 = unnamed_function_7014(param1_00,&uStack_1b0);
        unnamed_function_7024(auStack_50,param2_00);
      }
      iVar13 = (int)auStack_50[0xb];
      iStack_bc = auStack_50._4_4_;
      if (-1 < iVar13) {
        iStack_bc = iVar13;
      }
      ppppppuStack_c0 = (undefined4 ******)auStack_50._0_4_;
      if (-1 < iVar13) {
        ppppppuStack_c0 = (undefined4 ******)auStack_50;
      }
      uStack_1c0 = CONCAT44(iStack_bc,ppppppuStack_c0);
      uVar14 = unnamed_function_7014(uVar14,&uStack_1c0);
      iVar13 = unnamed_function_7010(uVar14);
      if (auStack_50[0xb] < '\0') {
        unnamed_function_14769(auStack_50._0_4_);
      }
      if (iVar13 != 0) {
        iVar13 = piVar24[3];
        auStack_50._0_8_ = 0x400138ab6;
        uStack_1c8 = 0x400138ab6;
        pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1c8);
        if ((*pcVar15 == '\x04') && (iVar16 = unnamed_function_7011(pcVar15), iVar16 != 0)) {
          uVar17 = unnamed_function_7011(pcVar15);
          lVar37 = (ulonglong)uVar17 - 1;
          if ((longlong)iVar13 <= (longlong)((ulonglong)uVar17 - 1)) {
            lVar37 = (longlong)iVar13;
          }
          pcVar15 = (char *)unnamed_function_7012(pcVar15,(int)lVar37);
          if (*pcVar15 == '\x02') {
            dVar34 = *(double *)(pcVar15 + 8);
            if (0xffdfffffffffffff < (ulonglong)((longlong)dVar34 << 1)) {
              dVar34 = 0.0;
            }
          }
          else {
            dVar34 = 0.0;
          }
          auStack_140._0_8_ = 0x500000000;
          auStack_140._0_4_ = 0x144a02;
          uStack_1d0 = auStack_140._0_8_;
          pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1d0);
          dVar30 = 0.0;
          if ((*pcVar15 == '\x02') &&
             (dVar30 = *(double *)(pcVar15 + 8),
             0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar15 + 8) << 1))) {
            dVar30 = 0.0;
          }
          dVar30 = (dVar34 / 100.0) * dVar30;
          if (0.0 < dVar30) {
            uStack_e8 = 0x12f4d9;
            uStack_e4 = 3;
            uStack_1d8 = 0x30012f4d9;
            pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1d8);
            if (*pcVar15 == '\x03') {
              uStack_ec = 3;
              uStack_f0 = 0x12f4d9;
              uStack_1e8 = 0x30012f4d9;
              pcVar15 = (char *)unnamed_function_7014(param1_00,&uStack_1e8);
              puVar23 = (undefined8 *)0x1c0b90;
              if (*pcVar15 == '\x03') {
                puVar23 = *(undefined8 **)(pcVar15 + 0x10);
              }
              if (*(char *)((int)puVar23 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_e0,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
              }
              else {
                uStack_d8 = *(int *)(puVar23 + 1);
                uStack_e0 = *puVar23;
              }
            }
            else {
              uStack_ec = 3;
              uStack_f0 = 0x12f4d9;
              uStack_1e0 = 0x30012f4d9;
              uVar14 = unnamed_function_7014(param1_00,&uStack_1e0);
              unnamed_function_7024(&uStack_e0,uVar14);
            }
            uStack_f8 = 0x12f4d9;
            uStack_f4 = 3;
            uStack_1f0 = 0x30012f4d9;
            uVar14 = unnamed_function_7014(param2,&uStack_1f0);
            iVar13 = (int)uStack_d8._3_1_;
            iStack_fc = uStack_e0._4_4_;
            if (-1 < iVar13) {
              iStack_fc = iVar13;
            }
            puStack_100 = (undefined8 *)uStack_e0;
            if (-1 < iVar13) {
              puStack_100 = &uStack_e0;
            }
            uStack_1f8 = CONCAT44(iStack_fc,puStack_100);
            pcVar15 = (char *)unnamed_function_7014(uVar14,&uStack_1f8);
            if (*pcVar15 == '\x03') {
              puVar23 = (undefined8 *)0x1c0b90;
              if (*pcVar15 == '\x03') {
                puVar23 = *(undefined8 **)(pcVar15 + 0x10);
              }
              if (*(char *)((int)puVar23 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (auStack_50,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
              }
              else {
                auStack_50._8_4_ = *(undefined4 *)(puVar23 + 1);
                auStack_50._0_8_ = *puVar23;
              }
            }
            else {
              unnamed_function_7024(auStack_50,pcVar15);
            }
            unnamed_function_1074(&iStack_108,&uStack_e0,auStack_50);
            if (auStack_50[0xb] < '\0') {
              unnamed_function_14769(auStack_50._0_4_);
            }
            iStack_10c = 0;
            uStack_114 = 0;
            auStack_140 = *param1_00;
            iStack_130 = *(int *)param1_00[1];
            piStack_12c = *(int **)(param1_00[1] + 4);
            if (piStack_12c != (int *)0x0) {
              piStack_12c[1] = piStack_12c[1] + 1;
            }
            iStack_128 = *(int *)(param1_00[1] + 8);
            piStack_124 = *(int **)(param1_00[1] + 0xc);
            if (piStack_124 != (int *)0x0) {
              piStack_124[1] = piStack_124[1] + 1;
            }
            iStack_120 = *(int *)param1_00[2];
            piStack_11c = *(int **)(param1_00[2] + 4);
            if (piStack_11c != (int *)0x0) {
              piStack_11c[1] = piStack_11c[1] + 1;
            }
            if (piVar24[1] != 0) {
              iVar13 = *piVar24;
              iVar16 = iVar13 + piVar24[1] * 8;
              do {
                unnamed_function_1075(&piStack_14c,iVar13);
                if (iStack_148 != 0) {
                  iVar29 = iStack_148 << 3;
                  piVar21 = piStack_14c;
                  do {
                    uVar3 = uRam001382de;
                    uVar14 = uRam001382da;
                    auStack_50[0xb] = 6;
                    auVar2._9_7_ = 0;
                    auVar2._0_9_ = auStack_50._7_9_;
                    auStack_50 = auVar2 << 0x38;
                    auStack_50._4_2_ = uRam001382de;
                    auStack_50._0_4_ = uRam001382da;
                    iVar38 = unnamed_function_169(*piVar21 + 0xd4,auStack_50);
                    if (auStack_50[0xb] < '\0') {
                      unnamed_function_14769(auStack_50._0_4_);
                    }
                    if ((iVar38 == 0) || (*(double *)(iVar38 + 0x18) != dVar30)) {
                      auStack_50[0xb] = 6;
                      auVar12._9_7_ = 0;
                      auVar12._0_9_ = auStack_50._7_9_;
                      auStack_50 = auVar12 << 0x38;
                      auStack_50._4_2_ = uVar3;
                      auStack_50._0_4_ = uVar14;
                      pppppppuStack_84 = (undefined4 *******)auStack_50;
                      uStack_78 = CONCAT44(uStack_78._4_4_,*piVar21 + 0xd4);
                      unnamed_function_605(&uStack_68,&uStack_78,pppppppuStack_84,&pppppppuStack_84)
                      ;
                      *(double *)((int)(undefined8 *)uStack_68 + 0x18) = dVar30;
                      if (auStack_50[0xb] < '\0') {
                        unnamed_function_14769(auStack_50._0_4_);
                      }
                      piStack_150 = (int *)export::_Znwm(0x34);
                      *piStack_150 = 0x17439c;
                      *(undefined1 (*) [16])(piStack_150 + 1) = ZEXT816(0);
                      *(undefined1 (*) [16])(piStack_150 + 5) = ZEXT816(0);
                      *(undefined1 (*) [16])(piStack_150 + 9) = ZEXT816(0);
                      piStack_154 = piStack_150 + 3;
                      if (uStack_114._4_4_ == iStack_10c) {
                        puVar18 = (undefined4 *)unnamed_function_711(&uStack_114,&piStack_154);
                      }
                      else {
                        puVar18 = (undefined4 *)((int)uStack_114 + uStack_114._4_4_ * 8);
                        puVar18[1] = piStack_150;
                        *puVar18 = piStack_154;
                        piStack_150[1] = piStack_150[1] + 1;
                        puVar18 = puVar18 + 2;
                      }
                      uStack_114 = CONCAT44((int)puVar18 - (int)uStack_114 >> 3,(int)uStack_114);
                      cStack_15d = '\x05';
                      uStack_163 = 0;
                      uStack_168 = uRam00138f68;
                      uStack_164 = uRam00138f6c;
                      uStack_68 = CONCAT44(uStack_68._4_4_,&uStack_168);
                      unnamed_function_945(auStack_50,*piVar21 + 0x1b0,&uStack_68);
                      if ((*(undefined4 ******)(auStack_50._0_4_ + 0x1c))[0x23] ==
                          (undefined4 ****)0x0) {
                        uStack_8c = 0;
code_r0x80139bee:
                        unnamed_function_1076(&uStack_68,auStack_140);
                        uVar11 = uStack_68;
                        pppppuStack_158 = (undefined4 *****)export::_Znwm(0x3c);
                        *(undefined1 (*) [16])(pppppuStack_158 + 0xb) = ZEXT816(0);
                        *(undefined1 (*) [16])(pppppuStack_158 + 7) = ZEXT816(0);
                        *(undefined1 (*) [16])(pppppuStack_158 + 3) = ZEXT816(0);
                        *pppppuStack_158 = (undefined4 ****)0x175fb0;
                        pppppuStack_158[1] = (undefined4 ****)0x0;
                        pppppuStack_158[2] = (undefined4 ****)0x0;
                        auStack_50._0_8_ = uVar11;
                        pppppuStack_15c = pppppuStack_158 + 3;
                        uStack_210 = uVar11;
                        unnamed_function_258(&pppppuStack_15c,&uStack_210);
                      }
                      else {
                        unnamed_function_1204
                                  (&uStack_8c,(*(undefined4 ******)(auStack_50._0_4_ + 0x1c))[0x23])
                        ;
                        if ((int)uStack_8c == 0) goto code_r0x80139bee;
                        uStack_90 = 4;
                        uStack_94 = 0x1439bf;
                        uStack_200 = 0x4001439bf;
                        uVar14 = unnamed_function_7014((int)uStack_8c,&uStack_200);
                        iVar38 = unnamed_function_7010(uVar14);
                        if (iVar38 == 0) goto code_r0x80139bee;
                        uVar14 = (int)uStack_8c;
                        unnamed_function_1077(&uStack_78,(int)uStack_8c,0x144557);
                        uVar17 = (uStack_70 & 0x7fffffff) - 1;
                        uVar35 = (uint)uStack_70._3_1_;
                        bVar1 = -1 < (int)uVar35;
                        if (bVar1) {
                          uVar17 = 10;
                        }
                        uVar31 = (uint)uStack_78._4_4_;
                        if (bVar1) {
                          uVar31 = uVar35;
                        }
                        if (uVar17 == uVar31) {
                          if (0x7fffffed < (int)uVar17) {
                            unnamed_function_209();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          uVar32 = uVar17 + 1;
                          uVar31 = uVar32;
                          if (uVar32 <= uVar17 << 1) {
                            uVar31 = uVar17 << 1;
                          }
                          param1_01 = 0x7ffffff0;
                          if (uVar17 < 0x3fffffe8) {
                            param1_01 = (uVar31 & 0x7ffffff0) + 0x10;
                          }
                          iVar38 = export::_Znwm(param1_01);
                          if (uVar17 != 0) {
                            puVar23 = (undefined8 *)(char *)uStack_78;
                            if (bVar1) {
                              puVar23 = &uStack_78;
                            }
                            memory_copy(0,0,uVar17,puVar23,iVar38);
                          }
                          *(undefined1 *)(iVar38 + uVar32) = 0;
                          *(undefined1 *)(uVar17 + iVar38) = 0x7c;
                          if ((int)uVar35 < 0) {
                            unnamed_function_14769((char *)uStack_78);
                          }
                          uStack_78 = CONCAT44(uVar32,iVar38);
                          uStack_70 = param1_01 | 0x80000000;
                        }
                        else {
                          puVar23 = (undefined8 *)(char *)uStack_78;
                          if (bVar1) {
                            puVar23 = &uStack_78;
                          }
                          *(undefined1 *)((int)puVar23 + uVar31) = 0x7c;
                          iVar38 = uVar31 + 1;
                          if ((int)uStack_70 < 0) {
                            uStack_78 = CONCAT44(iVar38,(char *)uStack_78);
                          }
                          else {
                            uStack_70 = CONCAT13((char)iVar38,(undefined3)uStack_70) & 0x7fffffff;
                          }
                          *(undefined1 *)(iVar38 + (int)puVar23) = 0;
                        }
                        uStack_60 = uStack_70;
                        uStack_68 = uStack_78;
                        uStack_78 = 0;
                        uStack_70 = 0;
                        unnamed_function_1077(&pppppppuStack_84,uVar14,0x1439bf);
                        uVar17 = uStack_80;
                        param8 = pppppppuStack_84;
                        if (-1 < cStack_79) {
                          uVar17 = (int)cStack_79;
                          param8 = &pppppppuStack_84;
                        }
                        iVar38 = (uStack_60 & 0x7fffffff) - 1;
                        bVar1 = -1 < uStack_60._3_1_;
                        if (bVar1) {
                          iVar38 = 10;
                        }
                        iVar25 = uStack_68._4_4_;
                        if (bVar1) {
                          iVar25 = (int)uStack_60._3_1_;
                        }
                        if ((uint)(iVar38 - iVar25) < uVar17) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                    (&uStack_68,iVar38,(uVar17 + iVar25) - iVar38,iVar25,iVar25,0,
                                     uVar17,param8);
                        }
                        else if (uVar17 != 0) {
                          puVar23 = (undefined8 *)uStack_68;
                          if (bVar1) {
                            puVar23 = &uStack_68;
                          }
                          if (uVar17 != 0) {
                            memory_copy(0,0,uVar17,param8,iVar25 + (int)puVar23);
                          }
                          iVar25 = uVar17 + iVar25;
                          if ((int)uStack_60 < 0) {
                            uStack_68 = CONCAT44(iVar25,(undefined8 *)uStack_68);
                          }
                          else {
                            uStack_60 = CONCAT13((char)iVar25,(undefined3)uStack_60) & 0x7fffffff;
                          }
                          *(undefined1 *)(iVar25 + (int)puVar23) = 0;
                        }
                        auStack_50._8_4_ = uStack_60;
                        auStack_50._0_8_ = uStack_68;
                        uStack_68 = 0;
                        uStack_60 = 0;
                        unnamed_function_1070(auStack_a0,auStack_50);
                        if (auStack_50[0xb] < '\0') {
                          unnamed_function_14769(auStack_50._0_4_);
                        }
                        if (cStack_79 < '\0') {
                          unnamed_function_14769(pppppppuStack_84);
                        }
                        if ((int)uStack_60 < 0) {
                          unnamed_function_14769((undefined8 *)uStack_68);
                        }
                        if ((int)uStack_70 < 0) {
                          unnamed_function_14769((char *)uStack_78);
                        }
                        if (cRam001df758 == '\0') {
                          auRam001df744 = ZEXT816(0);
                          uRam001df754 = 0x3f800000;
                          unnamed_function_14685(0x34f);
                          cRam001df758 = '\x01';
                        }
                        iVar38 = unnamed_function_169(0x1df744,auStack_a0);
                        if (cRam001df758 == '\0') {
                          auRam001df744 = ZEXT816(0);
                          uRam001df754 = 0x3f800000;
                          unnamed_function_14685(0x34f);
                          cRam001df758 = '\x01';
                        }
                        if (iVar38 == 0) {
                          pppppuVar19 = (undefined4 *****)export::_Znwm(0x3c);
                          *pppppuVar19 = (undefined4 ****)0x175fb0;
                          pppppuVar19[1] = (undefined4 ****)0x0;
                          pppppuVar19[2] = (undefined4 ****)0x0;
                          *(undefined1 (*) [16])(pppppuVar19 + 3) = ZEXT816(0);
                          *(undefined1 (*) [16])(pppppuVar19 + 7) = ZEXT816(0);
                          *(undefined1 (*) [16])(pppppuVar19 + 0xb) = ZEXT816(0);
                          pppppuVar33 = pppppuVar19 + 3;
                          uStack_78 = CONCAT44(uStack_78._4_4_,auStack_a0);
                          uStack_68 = CONCAT44(uStack_68._4_4_,0x1df744);
                          pppppuStack_15c = pppppuVar33;
                          pppppuStack_158 = pppppuVar19;
                          unnamed_function_1079(auStack_50,&uStack_68,auStack_a0,&uStack_78);
                          pppppuVar19[1] = (undefined4 ****)((int)pppppuVar19[1] + 1);
                          *(undefined4 ******)(auStack_50._0_4_ + 0x14) = pppppuVar33;
                          pppppuVar26 = *(undefined4 ******)(auStack_50._0_4_ + 0x18);
                          *(undefined4 ******)(auStack_50._0_4_ + 0x18) = pppppuVar19;
                          if ((pppppuVar26 != (undefined4 *****)0x0) &&
                             (ppppuVar20 = pppppuVar26[1],
                             pppppuVar26[1] = (undefined4 ****)((int)ppppuVar20 + -1),
                             ppppuVar20 == (undefined4 ****)0x0)) {
                            (**(code **)(ZEXT48((*pppppuVar26)[2]) * 4))(pppppuVar26);
                            ppppuVar20 = pppppuVar26[2];
                            if ((ppppuVar20 == (undefined4 ****)0x0) ||
                               (pppppuVar26[2] = (undefined4 ****)((int)ppppuVar20 + -1),
                               ppppuVar20 == (undefined4 ****)0x0)) {
                              (**(code **)(ZEXT48((*pppppuVar26)[4]) * 4))(pppppuVar26);
                            }
                          }
                          piVar5 = piStack_11c;
                          iVar7 = iStack_120;
                          piVar4 = piStack_124;
                          iVar25 = iStack_128;
                          piVar36 = piStack_12c;
                          iVar38 = iStack_130;
                          auStack_50 = auStack_140;
                          if (piStack_12c != (int *)0x0) {
                            piStack_12c[1] = piStack_12c[1] + 1;
                          }
                          if (piStack_124 != (int *)0x0) {
                            piStack_124[1] = piStack_124[1] + 1;
                          }
                          if (piStack_11c != (int *)0x0) {
                            piStack_11c[1] = piStack_11c[1] + 1;
                          }
                          unnamed_function_1037(&pcStack_58,auStack_a0);
                          pppppuVar19[1] = (undefined4 ****)((int)pppppuVar19[1] + 1);
                          if (piVar36 != (int *)0x0) {
                            piVar36[1] = piVar36[1] + 1;
                          }
                          if (piVar4 != (int *)0x0) {
                            piVar4[1] = piVar4[1] + 1;
                          }
                          if (piVar5 != (int *)0x0) {
                            piVar5[1] = piVar5[1] + 1;
                          }
                          iStack_5c = 0x175fe4;
                          uStack_60 = 0x350;
                          puVar18 = (undefined4 *)export::_Znwm(0x30);
                          pcVar15 = pcStack_58;
                          *(undefined1 (*) [16])(puVar18 + 2) = auStack_50;
                          puVar18[1] = pppppuVar19;
                          *puVar18 = pppppuVar33;
                          puVar18[0xb] = piVar5;
                          puVar18[10] = iVar7;
                          puVar18[9] = piVar4;
                          puVar18[8] = iVar25;
                          puVar18[7] = piVar36;
                          puVar18[6] = iVar38;
                          uStack_68 = CONCAT44(uStack_68._4_4_,puVar18);
                          if (*pcStack_58 == '\x01') {
                            if (pcStack_58[1] == '\0') {
                              unnamed_function_1080(&uStack_68,pcStack_58 + 8);
                            }
                          }
                          else {
                            if (*(int *)(pcStack_58 + 0x40) == *(int *)(pcStack_58 + 0x44)) {
                              puVar23 = (undefined8 *)
                                        unnamed_function_180(pcStack_58 + 0x3c,&uStack_68);
                            }
                            else {
                              puVar23 = (undefined8 *)
                                        (*(int *)(pcStack_58 + 0x3c) +
                                        *(int *)(pcStack_58 + 0x40) * 0x10);
                              *puVar23 = uStack_68;
                              *(uint *)(puVar23 + 1) = uStack_60;
                              *(int *)((int)puVar23 + 0xc) = iStack_5c;
                              if (*(int *)(iStack_5c + 4) != 0) {
                                uStack_60 = 0;
                                iStack_5c = 0x1743cc;
                              }
                              puVar23 = puVar23 + 2;
                            }
                            *(int *)(pcVar15 + 0x40) = (int)puVar23 - *(int *)(pcVar15 + 0x3c) >> 4;
                          }
                          pppppuVar19[1] = (undefined4 ****)((int)pppppuVar19[1] + 1);
                          if (piVar36 != (int *)0x0) {
                            piVar36[1] = piVar36[1] + 1;
                          }
                          if (piVar4 != (int *)0x0) {
                            piVar4[1] = piVar4[1] + 1;
                          }
                          if (piVar5 != (int *)0x0) {
                            piVar5[1] = piVar5[1] + 1;
                          }
                          iStack_6c = 0x175ff4;
                          uStack_70 = 0x351;
                          puVar18 = (undefined4 *)export::_Znwm(0x30);
                          pcVar15 = pcStack_58;
                          *(undefined1 (*) [16])(puVar18 + 2) = auStack_50;
                          puVar18[1] = pppppuVar19;
                          *puVar18 = pppppuVar33;
                          puVar18[0xb] = piVar5;
                          puVar18[10] = iVar7;
                          puVar18[9] = piVar4;
                          puVar18[8] = iVar25;
                          puVar18[7] = piVar36;
                          puVar18[6] = iVar38;
                          uStack_78 = CONCAT44(uStack_78._4_4_,puVar18);
                          if (*pcStack_58 == '\x01') {
                            iVar38 = 0x175ff4;
                            if (pcStack_58[1] == '\x01') {
                              unnamed_function_1076(&pppppppuStack_84,puVar18 + 2);
                              uStack_208 = CONCAT44(uStack_80,pppppppuStack_84);
                              unnamed_function_258(puVar18,&uStack_208);
                            }
                          }
                          else {
                            if (*(int *)(pcStack_58 + 0x4c) == *(int *)(pcStack_58 + 0x50)) {
                              puVar23 = (undefined8 *)
                                        unnamed_function_180(pcStack_58 + 0x48,&uStack_78);
                            }
                            else {
                              puVar23 = (undefined8 *)
                                        (*(int *)(pcStack_58 + 0x48) +
                                        *(int *)(pcStack_58 + 0x4c) * 0x10);
                              *(undefined4 *)((int)puVar23 + 0xc) = 0x175ff4;
                              *puVar23 = uStack_78;
                              *(undefined4 *)(puVar23 + 1) = 0x351;
                              iStack_6c = 0x1743cc;
                              uStack_70 = 0;
                              puVar23 = puVar23 + 2;
                            }
                            *(int *)(pcVar15 + 0x4c) = (int)puVar23 - *(int *)(pcVar15 + 0x48) >> 4;
                            iVar38 = iStack_6c;
                          }
                          if (*(uint *)(iVar38 + 4) != 0) {
                            (**(code **)((ulonglong)*(uint *)(iVar38 + 4) * 4))((char *)uStack_78);
                          }
                          if (*(uint *)(iStack_5c + 4) != 0) {
                            (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))
                                      ((undefined8 *)uStack_68);
                          }
                          piVar6 = piStack_54;
                          if ((piStack_54 != (int *)0x0) &&
                             (iVar38 = piStack_54[1], piStack_54[1] = iVar38 + -1, iVar38 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                            iVar38 = piVar6[2];
                            if ((iVar38 == 0) || (piVar6[2] = iVar38 + -1, iVar38 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                            }
                          }
                          if ((piVar5 != (int *)0x0) &&
                             (iVar38 = piVar5[1], piVar5[1] = iVar38 + -1, iVar38 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                            iVar38 = piVar5[2];
                            if ((iVar38 == 0) || (piVar5[2] = iVar38 + -1, iVar38 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                            }
                          }
                          if ((piVar4 != (int *)0x0) &&
                             (iVar38 = piVar4[1], piVar4[1] = iVar38 + -1, iVar38 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                            iVar38 = piVar4[2];
                            if ((iVar38 == 0) || (piVar4[2] = iVar38 + -1, iVar38 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                            }
                          }
                          if ((piVar36 != (int *)0x0) &&
                             (iVar38 = piVar36[1], piVar36[1] = iVar38 + -1, iVar38 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
                            iVar38 = piVar36[2];
                            if ((iVar38 == 0) || (piVar36[2] = iVar38 + -1, iVar38 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
                            }
                          }
                        }
                        else {
                          pppppuStack_15c = *(undefined4 ******)(iVar38 + 0x14);
                          pppppuStack_158 = *(undefined4 ******)(iVar38 + 0x18);
                          if (pppppuStack_158 != (undefined4 *****)0x0) {
                            pppppuStack_158[1] = (undefined4 ****)((int)pppppuStack_158[1] + 1);
                          }
                        }
                        if (cStack_95 < '\0') {
                          unnamed_function_14769(auStack_a0[0]);
                        }
                      }
                      piVar36 = uStack_8c._4_4_;
                      if ((uStack_8c._4_4_ != (int *)0x0) &&
                         (iVar38 = uStack_8c._4_4_[1], uStack_8c._4_4_[1] = iVar38 + -1, iVar38 == 0
                         )) {
                        (**(code **)((ulonglong)*(uint *)(*uStack_8c._4_4_ + 8) * 4))
                                  (uStack_8c._4_4_);
                        iVar38 = piVar36[2];
                        if ((iVar38 == 0) || (piVar36[2] = iVar38 + -1, iVar38 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
                        }
                      }
                      piVar10 = piStack_104;
                      iVar9 = iStack_108;
                      piVar8 = piStack_11c;
                      iVar7 = iStack_120;
                      piVar6 = piStack_124;
                      iVar25 = iStack_128;
                      piVar5 = piStack_12c;
                      iVar38 = iStack_130;
                      piVar4 = piStack_150;
                      piVar36 = piStack_154;
                      iVar27 = *piVar21;
                      iVar28 = piVar21[1];
                      if (iVar28 != 0) {
                        *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
                      }
                      if (piStack_104 != (int *)0x0) {
                        piStack_104[1] = piStack_104[1] + 1;
                      }
                      auStack_188 = auStack_140;
                      if (piStack_12c != (int *)0x0) {
                        piStack_12c[1] = piStack_12c[1] + 1;
                      }
                      if (piStack_124 != (int *)0x0) {
                        piStack_124[1] = piStack_124[1] + 1;
                      }
                      if (piStack_11c != (int *)0x0) {
                        piStack_11c[1] = piStack_11c[1] + 1;
                      }
                      if (piStack_150 != (int *)0x0) {
                        piStack_150[1] = piStack_150[1] + 1;
                      }
                      auStack_40 = auStack_140;
                      pppuStack_16c = (undefined4 ***)0x176024;
                      pppuStack_170 = (undefined4 ***)0x352;
                      dStack_18 = dVar30;
                      piStack_178 = (int *)export::_Znwm(0x48);
                      piStack_178[3] = (int)piVar10;
                      piStack_178[2] = iVar9;
                      piStack_178[1] = iVar28;
                      *piStack_178 = iVar27;
                      piStack_178[0xb] = (int)piVar6;
                      piStack_178[10] = iVar25;
                      piStack_178[9] = (int)piVar5;
                      piStack_178[8] = iVar38;
                      piStack_178[0xd] = (int)piVar8;
                      piStack_178[0xc] = iVar7;
                      piStack_178[0x11] = (int)piVar4;
                      piStack_178[0x10] = (int)piVar36;
                      *(double *)(piStack_178 + 0xe) = dVar30;
                      *(undefined1 (*) [16])(piStack_178 + 4) = auStack_188;
                      auStack_50 = ZEXT816(0);
                      auStack_30 = ZEXT816(0);
                      uStack_20 = 0;
                      uStack_10 = 0;
                      unnamed_function_1083(auStack_50);
                      pppppuVar19 = pppppuStack_15c;
                      if (*(char *)pppppuStack_15c == '\x01') {
                        if (*(char *)((int)pppppuStack_15c + 1) == '\0') {
                          (**(code **)(ZEXT48(pppuStack_170) * 4))(&piStack_178,pppppuStack_15c + 1)
                          ;
                        }
                      }
                      else {
                        if (pppppuStack_15c[7] == pppppuStack_15c[8]) {
                          ppppuVar20 = (undefined4 ****)
                                       unnamed_function_180(pppppuStack_15c + 6,&piStack_178);
                        }
                        else {
                          ppppuVar20 = pppppuStack_15c[6] + (int)pppppuStack_15c[7] * 4;
                          *(ulonglong *)ppppuVar20 = CONCAT44(uStack_174,piStack_178);
                          ppppuVar20[2] = pppuStack_170;
                          ppppuVar20[3] = pppuStack_16c;
                          if (pppuStack_16c[1] != (undefined4 **)0x0) {
                            pppuStack_170 = (undefined4 ***)0x0;
                            pppuStack_16c = (undefined4 ***)0x1743cc;
                          }
                          ppppuVar20 = ppppuVar20 + 4;
                        }
                        pppppuVar19[7] =
                             (undefined4 ****)((int)ppppuVar20 - (int)pppppuVar19[6] >> 4);
                      }
                      if (pppuStack_16c[1] != (undefined4 **)0x0) {
                        (**(code **)(ZEXT48(pppuStack_16c[1]) * 4))(piStack_178);
                      }
                      pppppuVar19 = pppppuStack_158;
                      if ((pppppuStack_158 != (undefined4 *****)0x0) &&
                         (ppppuVar20 = pppppuStack_158[1],
                         pppppuStack_158[1] = (undefined4 ****)((int)ppppuVar20 + -1),
                         ppppuVar20 == (undefined4 ****)0x0)) {
                        (**(code **)(ZEXT48((*pppppuStack_158)[2]) * 4))(pppppuStack_158);
                        ppppuVar20 = pppppuVar19[2];
                        if ((ppppuVar20 == (undefined4 ****)0x0) ||
                           (pppppuVar19[2] = (undefined4 ****)((int)ppppuVar20 + -1),
                           ppppuVar20 == (undefined4 ****)0x0)) {
                          (**(code **)(ZEXT48((*pppppuVar19)[4]) * 4))(pppppuVar19);
                        }
                      }
                      if (cStack_15d < '\0') {
                        unnamed_function_14769(uStack_168);
                      }
                      piVar36 = piStack_150;
                      if ((piStack_150 != (int *)0x0) &&
                         (iVar38 = piStack_150[1], piStack_150[1] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_150 + 8) * 4))(piStack_150);
                        iVar38 = piVar36[2];
                        if ((iVar38 == 0) || (piVar36[2] = iVar38 + -1, iVar38 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
                        }
                      }
                    }
                    piVar21 = piVar21 + 2;
                    iVar29 = iVar29 + -8;
                  } while (iVar29 != 0);
                }
                piVar21 = piStack_14c;
                if (piStack_14c != (int *)0x0) {
                  if (iStack_148 != 0) {
                    iVar29 = iStack_148 << 3;
                    do {
                      piVar36 = *(int **)((int)piVar21 + iVar29 + -4);
                      if ((piVar36 != (int *)0x0) &&
                         (iVar38 = piVar36[1], piVar36[1] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
                        iVar38 = piVar36[2];
                        if ((iVar38 == 0) || (piVar36[2] = iVar38 + -1, iVar38 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
                        }
                      }
                      iVar29 = iVar29 + -8;
                    } while (iVar29 != 0);
                  }
                  iStack_148 = (int)piVar21 - (int)piStack_14c >> 3;
                  unnamed_function_14769(piStack_14c);
                }
                iVar13 = iVar13 + 8;
              } while (iVar13 != iVar16);
            }
            iVar13 = uStack_114._4_4_;
            unnamed_function_6982(&uStack_78,&uStack_114);
            iVar16 = piVar24[4];
            iVar29 = piVar24[5];
            if (iVar29 != 0) {
              *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
            }
            auStack_50._8_4_ = 0x353;
            auStack_50._12_4_ = 0x176034;
            piVar21 = (int *)export::_Znwm(0xc);
            auVar2 = auStack_50;
            piVar21[2] = iVar13;
            piVar21[1] = iVar29;
            *piVar21 = iVar16;
            auStack_50._0_4_ = piVar21;
            auVar12 = auStack_50;
            pcVar15 = (char *)uStack_78;
            if (*(char *)uStack_78 == '\x01') {
              if (((char *)uStack_78)[1] == '\0') {
                unnamed_function_322(piVar21,(uint)(iVar13 != 0));
              }
            }
            else {
              if (*(int *)((char *)uStack_78 + 0x14) == *(int *)((char *)uStack_78 + 0x18)) {
                puVar22 = (ulonglong *)unnamed_function_180((char *)uStack_78 + 0x10,auStack_50);
              }
              else {
                puVar22 = (ulonglong *)
                          (*(int *)((char *)uStack_78 + 0x10) +
                          *(int *)((char *)uStack_78 + 0x14) * 0x10);
                *puVar22 = auStack_50._0_8_;
                auStack_50._8_4_ = auVar2._8_4_;
                *(undefined4 *)(puVar22 + 1) = auStack_50._8_4_;
                auStack_50._12_4_ = auVar2._12_4_;
                *(undefined4 *)((int)puVar22 + 0xc) = auStack_50._12_4_;
                if (*(int *)(auStack_50._12_4_ + 4) != 0) {
                  auStack_50._8_4_ = 0;
                  auStack_50._12_4_ = 0x1743cc;
                  auVar12 = auStack_50;
                }
                auStack_50 = auVar12;
                puVar22 = puVar22 + 2;
              }
              *(int *)(pcVar15 + 0x14) = (int)puVar22 - *(int *)(pcVar15 + 0x10) >> 4;
            }
            iVar13 = piVar24[4];
            iVar16 = piVar24[5];
            if (iVar16 != 0) {
              *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
            }
            iStack_5c = 0x176044;
            uStack_60 = 0x354;
            piVar24 = (int *)export::_Znwm(8);
            piVar24[1] = iVar16;
            *piVar24 = iVar13;
            uStack_68 = CONCAT44(uStack_68._4_4_,piVar24);
            pcVar15 = (char *)uStack_78;
            if (*(char *)uStack_78 == '\x01') {
              if (((char *)uStack_78)[1] == '\x01') {
                unnamed_function_544(&uStack_68,(char *)uStack_78 + 4);
              }
            }
            else {
              if (*(int *)((char *)uStack_78 + 0x20) == *(int *)((char *)uStack_78 + 0x24)) {
                puVar23 = (undefined8 *)unnamed_function_180((char *)uStack_78 + 0x1c,&uStack_68);
              }
              else {
                puVar23 = (undefined8 *)
                          (*(int *)((char *)uStack_78 + 0x1c) +
                          *(int *)((char *)uStack_78 + 0x20) * 0x10);
                *puVar23 = uStack_68;
                *(uint *)(puVar23 + 1) = uStack_60;
                *(int *)((int)puVar23 + 0xc) = iStack_5c;
                if (*(int *)(iStack_5c + 4) != 0) {
                  uStack_60 = 0;
                  iStack_5c = 0x1743cc;
                }
                puVar23 = puVar23 + 2;
              }
              *(int *)(pcVar15 + 0x20) = (int)puVar23 - *(int *)(pcVar15 + 0x1c) >> 4;
            }
            if (*(uint *)(iStack_5c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))((undefined8 *)uStack_68);
            }
            if (*(uint *)(auStack_50._12_4_ + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(auStack_50._12_4_ + 4) * 4))(auStack_50._0_4_);
            }
            piVar24 = uStack_78._4_4_;
            if ((uStack_78._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
              iVar13 = piVar24[2];
              if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            piVar24 = piStack_11c;
            if ((piStack_11c != (int *)0x0) &&
               (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
              iVar13 = piVar24[2];
              if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            piVar24 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar13 = piStack_124[1], piStack_124[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
              iVar13 = piVar24[2];
              if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            piVar24 = piStack_12c;
            if ((piStack_12c != (int *)0x0) &&
               (iVar13 = piStack_12c[1], piStack_12c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
              iVar13 = piVar24[2];
              if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            iVar13 = (int)uStack_114;
            if ((int)uStack_114 != 0) {
              iVar16 = (int)uStack_114;
              if (uStack_114._4_4_ != 0) {
                iVar29 = (int)uStack_114 + -4;
                iVar16 = uStack_114._4_4_ << 3;
                do {
                  piVar24 = *(int **)(iVar16 + iVar29);
                  if ((piVar24 != (int *)0x0) &&
                     (iVar38 = piVar24[1], piVar24[1] = iVar38 + -1, iVar38 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
                    iVar38 = piVar24[2];
                    if ((iVar38 == 0) || (piVar24[2] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                    }
                  }
                  iVar16 = iVar16 + -8;
                } while (iVar16 != 0);
                iVar16 = (int)uStack_114;
              }
              uStack_114 = CONCAT44(iVar13 - iVar16 >> 3,(int)uStack_114);
              unnamed_function_14769(iVar16);
            }
            if ((piStack_104 != (int *)0x0) &&
               (iVar13 = piStack_104[1], piStack_104[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
              iVar13 = piStack_104[2];
              if ((iVar13 == 0) || (piStack_104[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
              }
            }
            if (-1 < uStack_d8) {
              return;
            }
            unnamed_function_14769((undefined8 *)uStack_e0);
            return;
          }
        }
        unnamed_function_322(piVar24 + 4,0);
        return;
      }
    }
  }
  unnamed_function_322(piVar24 + 4,0);
  return;
}



/* F1069   WASM index 1069  Address 0x8013af86 */

void unnamed_function_1069(undefined4 *param1,int *param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *param1_00;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int param1_01;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  uVar10 = param2[1];
  if (uVar10 == 0) {
    puVar7 = (undefined4 *)export::_Znwm(0x34);
    *puVar7 = 0x1746f0;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
    param1[1] = puVar7;
    *param1 = puVar7 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  if (uVar10 < 0x20000000) {
    puVar11 = (undefined4 *)*param2;
    param1_00 = (undefined4 *)export::_Znwm(uVar10 * 8);
    uVar12 = uVar10 * 8 - 8;
    puVar7 = param1_00;
    puVar3 = puVar11;
    if ((uVar12 & 8) == 0) {
      *param1_00 = *puVar11;
      iVar13 = puVar11[1];
      param1_00[1] = iVar13;
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      puVar7 = param1_00 + 2;
      puVar3 = puVar11 + 2;
    }
    puVar6 = param1_00;
    if (uVar12 != 0) {
      do {
        puVar6 = puVar7;
        *puVar6 = *puVar3;
        iVar13 = puVar3[1];
        puVar6[1] = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        puVar6[2] = puVar3[2];
        iVar13 = puVar3[3];
        puVar6[3] = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        puVar7 = puVar6 + 4;
        puVar3 = puVar3 + 4;
      } while (puVar3 != puVar11 + uVar10 * 2);
      puVar6 = puVar6 + 2;
    }
    iStack_18 = 0;
    uStack_20 = 0;
    iVar13 = (int)puVar7 - (int)param1_00;
    if (param3[1] != 0) {
      iVar5 = param3[1] * 0xc;
      puVar14 = (undefined8 *)*param3;
      do {
        iVar16 = (int)*(char *)((int)puVar14 + 0xb);
        iVar9 = *(int *)((int)puVar14 + 4);
        if (-1 < iVar16) {
          iVar9 = iVar16;
        }
        if (iVar9 != 0) {
          if (-1 < iVar16) {
            iStack_38 = *(int *)(puVar14 + 1);
            uStack_40 = *puVar14;
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,*(undefined4 *)puVar14,*(int *)((int)puVar14 + 4));
          }
          unnamed_function_1070(&uStack_30,&uStack_40);
          puStack_14 = (undefined8 *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
          puStack_8 = &uStack_20;
          uStack_10 = CONCAT44(&uStack_30,&puStack_14);
          if (uStack_20._4_4_ == iStack_18) {
            unnamed_function_378(&uStack_10);
            puVar15 = puStack_14;
          }
          else {
            *(int *)(puStack_14 + 1) = iStack_28;
            *puStack_14 = uStack_30;
            uStack_30 = 0;
            iStack_28 = 0;
            puVar15 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          uStack_20 = CONCAT44(((int)puVar15 - (int)uStack_20) / 0xc,(int)uStack_20);
          if (iStack_28 < 0) {
            unnamed_function_14769((char *)uStack_30);
          }
          if (iStack_38 < 0) {
            unnamed_function_14769((undefined4)uStack_40);
          }
        }
        puVar14 = (undefined8 *)((int)puVar14 + 0xc);
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    puVar7 = (undefined4 *)export::_Znwm(0x34);
    *puVar7 = 0x1746f0;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
    param1[1] = puVar7;
    puVar3 = puVar7 + 3;
    *param1 = puVar3;
    unnamed_function_1027(&uStack_30);
    if ((uint)(iVar13 >> 3) < 0x20000000) {
      puVar8 = (undefined4 *)export::_Znwm(iVar13);
      puVar11 = puVar8;
      puVar4 = param1_00;
      if ((uVar12 & 8) == 0) {
        *puVar8 = *param1_00;
        iVar5 = param1_00[1];
        puVar8[1] = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        puVar11 = puVar8 + 2;
        puVar4 = param1_00 + 2;
      }
      if (uVar12 != 0) {
        do {
          *puVar11 = *puVar4;
          iVar5 = puVar4[1];
          puVar11[1] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          puVar18 = puVar4 + 2;
          puVar11[2] = *puVar18;
          iVar5 = puVar4[3];
          puVar11[3] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          puVar4 = puVar4 + 4;
          puVar11 = puVar11 + 4;
        } while (puVar6 != puVar18);
      }
      uVar10 = uStack_20._4_4_;
      if (uStack_20._4_4_ == 0) {
        iVar9 = 0;
        iVar5 = 0;
      }
      else {
        if (0x15555555 < uStack_20._4_4_) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar16 = (int)uStack_20;
        param1_01 = uStack_20._4_4_ * 0xc;
        iVar9 = export::_Znwm(param1_01);
        auVar1._4_8_ = auStack_60._8_8_;
        auVar1._0_4_ = uVar10;
        auVar1._12_4_ = 0;
        auStack_60 = auVar1 << 0x20;
        auStack_70._12_4_ = iVar9;
        iVar5 = 0;
        do {
          puVar14 = (undefined8 *)(iVar5 + iVar9);
          puVar15 = (undefined8 *)(iVar5 + iVar16);
          if (*(char *)((int)puVar15 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
          }
          else {
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
            *puVar14 = *puVar15;
          }
          iVar5 = iVar5 + 0xc;
        } while (param1_01 != iVar5);
        iVar5 = iVar5 / 0xc;
      }
      puVar7[1] = puVar7[1] + 1;
      iStack_44 = 0x1760b4;
      uStack_48 = 0x355;
      piStack_50 = (int *)export::_Znwm(0x20);
      *piStack_50 = (int)puVar8;
      piStack_50[1] = (int)puVar11 - (int)puVar8 >> 3;
      piStack_50[2] = iVar13 >> 3;
      piStack_50[3] = iVar9;
      piStack_50[4] = iVar5;
      piStack_50[7] = (int)puVar7;
      piStack_50[6] = (int)puVar3;
      piStack_50[5] = uVar10;
      auStack_70 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      pcVar2 = (char *)uStack_30;
      if (*(char *)uStack_30 == '\x01') {
        if (((char *)uStack_30)[1] == '\0') {
          unnamed_function_1071(&piStack_50,(char *)uStack_30 + 8);
        }
      }
      else {
        if (*(int *)((char *)uStack_30 + 0x40) == *(int *)((char *)uStack_30 + 0x44)) {
          puVar14 = (undefined8 *)unnamed_function_180((char *)uStack_30 + 0x3c,&piStack_50);
        }
        else {
          puVar14 = (undefined8 *)
                    (*(int *)((char *)uStack_30 + 0x3c) + *(int *)((char *)uStack_30 + 0x40) * 0x10)
          ;
          *puVar14 = CONCAT44(uStack_4c,piStack_50);
          *(undefined4 *)(puVar14 + 1) = uStack_48;
          *(int *)((int)puVar14 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar14 = puVar14 + 2;
        }
        *(int *)(pcVar2 + 0x40) = (int)puVar14 - *(int *)(pcVar2 + 0x3c) >> 4;
      }
      puVar7[1] = puVar7[1] + 1;
      iStack_74 = 0x1760c4;
      uStack_78 = 0x356;
      puVar11 = (undefined4 *)export::_Znwm(8);
      puVar11[1] = puVar7;
      *puVar11 = puVar3;
      pcVar2 = (char *)uStack_30;
      puStack_80 = puVar11;
      if (*(char *)uStack_30 == '\x01') {
        if (((char *)uStack_30)[1] == '\x01') {
          if (((char *)uStack_30)[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)((char *)uStack_30 + 0x30),
                       *(undefined4 *)((char *)uStack_30 + 0x34));
          }
          else {
            puStack_8 = *(undefined8 **)((char *)uStack_30 + 0x38);
            uStack_10 = *(undefined8 *)((char *)uStack_30 + 0x30);
          }
          unnamed_function_193(puVar11,&uStack_10);
          if ((int)puStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_30 + 0x4c) == *(int *)((char *)uStack_30 + 0x50)) {
          puVar14 = (undefined8 *)unnamed_function_180((char *)uStack_30 + 0x48,&puStack_80);
        }
        else {
          puVar14 = (undefined8 *)
                    (*(int *)((char *)uStack_30 + 0x48) + *(int *)((char *)uStack_30 + 0x4c) * 0x10)
          ;
          *puVar14 = CONCAT44(uStack_7c,puVar11);
          *(undefined4 *)(puVar14 + 1) = uStack_78;
          *(int *)((int)puVar14 + 0xc) = iStack_74;
          if (*(int *)(iStack_74 + 4) != 0) {
            uStack_78 = 0;
            iStack_74 = 0x1743cc;
          }
          puVar14 = puVar14 + 2;
        }
        *(int *)(pcVar2 + 0x4c) = (int)puVar14 - *(int *)(pcVar2 + 0x48) >> 4;
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
      }
      unnamed_function_1072(auStack_70);
      piVar17 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar5 = piVar17[2];
        if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      iVar5 = (int)uStack_20;
      if ((int)uStack_20 != 0) {
        iVar9 = (int)uStack_20;
        if (uStack_20._4_4_ != 0) {
          iVar9 = uStack_20._4_4_ * 0xc;
          do {
            iVar16 = iVar5 + iVar9;
            if (*(char *)(iVar16 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar16 + -0xc));
            }
            iVar9 = iVar9 + -0xc;
          } while (iVar9 != 0);
          iVar9 = (int)uStack_20;
        }
        uStack_20 = CONCAT44((iVar5 - iVar9) / 0xc,(int)uStack_20);
        unnamed_function_14769(iVar9);
      }
      do {
        piVar17 = *(int **)((int)param1_00 + iVar13 + -4);
        if ((piVar17 != (int *)0x0) && (iVar5 = piVar17[1], piVar17[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar5 = piVar17[2];
          if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar13 = iVar13 + -8;
      } while (iVar13 != 0);
      unnamed_function_14769(param1_00);
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1070   WASM index 1070  Address 0x8013b847 */

void unnamed_function_1070(int *param1,byte *param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 (*pauVar5) [16];
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  undefined1 auVar13 [16];
  uint auStack_20 [4];
  undefined1 auStack_10 [16];
  
  uVar3 = *(uint *)(param2 + 4);
  uVar12 = (uint)(char)param2[0xb];
  uVar9 = uVar3;
  if (-1 < (int)uVar12) {
    uVar9 = uVar12;
  }
  if (uVar9 == 0) goto code_r0x8013bad7;
  pbVar4 = *(byte **)param2;
  if (-1 < (int)uVar12) {
    pbVar4 = param2;
  }
  pbVar6 = pbVar4;
  if (uVar9 < 0x10) {
code_r0x8013ba91:
    do {
      if ((byte)(*pbVar6 + 0xbf) < 0x1a) {
        *pbVar6 = *pbVar6 | 0x20;
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != pbVar4 + uVar9);
  }
  else {
    uVar12 = uVar9 & 0xfffffff0;
    uVar3 = 0;
    do {
      pauVar5 = (undefined1 (*) [16])(pbVar4 + uVar3);
      auVar10 = *pauVar5;
      auVar11[0] = auVar10[0] + 0xbf;
      auVar11[1] = auVar10[1] + 0xbf;
      auVar11[2] = auVar10[2] + 0xbf;
      auVar11[3] = auVar10[3] + 0xbf;
      auVar11[4] = auVar10[4] + 0xbf;
      auVar11[5] = auVar10[5] + 0xbf;
      auVar11[6] = auVar10[6] + 0xbf;
      auVar11[7] = auVar10[7] + 0xbf;
      auVar11[8] = auVar10[8] + 0xbf;
      auVar11[9] = auVar10[9] + 0xbf;
      auVar11[10] = auVar10[10] + 0xbf;
      auVar11[0xb] = auVar10[0xb] + 0xbf;
      auVar11[0xc] = auVar10[0xc] + 0xbf;
      auVar11[0xd] = auVar10[0xd] + 0xbf;
      auVar11[0xe] = auVar10[0xe] + 0xbf;
      auVar11[0xf] = auVar10[0xf] + 0xbf;
      auVar13._8_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar13._0_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar11 = i8x16_lt_u(auVar13,auVar11);
      if ((auVar11[0] & 1) != 0) {
        (*pauVar5)[0] = auVar10[0] | 0x20;
      }
      if ((auVar11[1] & 1) != 0) {
        (*pauVar5)[1] = auVar10[1] | 0x20;
      }
      if ((auVar11[2] & 1) != 0) {
        (*pauVar5)[2] = auVar10[2] | 0x20;
      }
      if ((auVar11[3] & 1) != 0) {
        (*pauVar5)[3] = auVar10[3] | 0x20;
      }
      if ((auVar11[4] & 1) != 0) {
        (*pauVar5)[4] = auVar10[4] | 0x20;
      }
      if ((auVar11[5] & 1) != 0) {
        (*pauVar5)[5] = auVar10[5] | 0x20;
      }
      if ((auVar11[6] & 1) != 0) {
        (*pauVar5)[6] = auVar10[6] | 0x20;
      }
      if ((auVar11[7] & 1) != 0) {
        (*pauVar5)[7] = auVar10[7] | 0x20;
      }
      if ((auVar11[8] & 1) != 0) {
        (*pauVar5)[8] = auVar10[8] | 0x20;
      }
      if ((auVar11[9] & 1) != 0) {
        (*pauVar5)[9] = auVar10[9] | 0x20;
      }
      if ((auVar11[10] & 1) != 0) {
        (*pauVar5)[10] = auVar10[10] | 0x20;
      }
      if ((auVar11[0xb] & 1) != 0) {
        (*pauVar5)[0xb] = auVar10[0xb] | 0x20;
      }
      if ((auVar11[0xc] & 1) != 0) {
        (*pauVar5)[0xc] = auVar10[0xc] | 0x20;
      }
      if ((auVar11[0xd] & 1) != 0) {
        (*pauVar5)[0xd] = auVar10[0xd] | 0x20;
      }
      if ((auVar11[0xe] & 1) != 0) {
        (*pauVar5)[0xe] = auVar10[0xe] | 0x20;
      }
      if ((auVar11[0xf] & 1) != 0) {
        (*pauVar5)[0xf] = auVar10[0xf] | 0x20;
      }
      uVar3 = uVar3 + 0x10;
    } while (uVar12 != uVar3);
    pbVar6 = pbVar4 + uVar12;
    if (uVar9 != uVar12) goto code_r0x8013ba91;
  }
  uVar12 = (uint)param2[0xb];
  uVar3 = *(uint *)(param2 + 4);
code_r0x8013bad7:
  if (-1 < (char)uVar12) {
    uVar3 = uVar12;
  }
  if (uVar3 == 0) {
    auStack_20[0] = 0x811c9dc5;
  }
  else {
    uVar9 = 0;
    pbVar4 = *(byte **)param2;
    if (-1 < (char)uVar12) {
      pbVar4 = param2;
    }
    auStack_20[0] = 0x811c9dc5;
    do {
      pbVar6 = pbVar4 + uVar9;
      uVar12 = (uint)*pbVar6;
      if (-1 < (char)*pbVar6) {
        iVar2 = 1;
        auStack_20[0] = uVar12 ^ auStack_20[0];
        goto code_r0x8013bc48;
      }
      if (((uVar12 & 0xe0) == 0xc0) && (uVar7 = uVar9 + 1, uVar7 < uVar3)) {
        iVar1 = 2;
        uVar8 = (uVar12 & 0x1f) << 6;
code_r0x8013bb99:
        uVar8 = uVar8 | pbVar4[uVar7] & 0x3f;
code_r0x8013bc42:
        iVar2 = iVar1;
        auStack_20[0] = auStack_20[0] ^ uVar8;
      }
      else {
        if (((uVar12 & 0xf0) == 0xe0) && (uVar7 = uVar9 + 2, uVar7 < uVar3)) {
          iVar1 = 3;
          uVar8 = (uVar12 & 0xf) << 0xc | (pbVar6[1] & 0x3f) << 6;
          goto code_r0x8013bb99;
        }
        uVar8 = 0xfffd;
        if ((uVar12 & 0xf8) == 0xf0) {
          iVar1 = 1;
          if (uVar9 + 3 < uVar3) {
            uVar7 = pbVar4[uVar9 + 3] & 0x3f | (pbVar6[2] & 0x3f) << 6;
            uVar12 = (uVar12 & 7) << 0x12 | (pbVar6[1] & 0x3f) << 0xc;
            uVar8 = uVar7 | uVar12;
            iVar2 = 4;
            iVar1 = 4;
            if (0xffff < uVar12) {
              auStack_20[0] =
                   ((uVar8 - 0x10000 >> 10) + 0xd800 ^ auStack_20[0]) * 0x1000193 ^ (uVar7 | 0xdc00)
              ;
              goto code_r0x8013bc48;
            }
          }
          goto code_r0x8013bc42;
        }
        iVar2 = 1;
        auStack_20[0] = auStack_20[0] ^ 0xfffd;
      }
code_r0x8013bc48:
      auStack_20[0] = auStack_20[0] * 0x1000193;
      uVar9 = uVar9 + iVar2;
    } while (uVar9 < uVar3);
  }
  unnamed_function_14718(auStack_10,0x10,0x12f7fe,auStack_20);
  uVar9 = unnamed_function_14745(auStack_10);
  if (uVar9 < 0x7fffffef) {
    if (uVar9 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar9;
    }
    else {
      iVar2 = export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar9 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar9;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,auStack_10,param1);
    }
    *(undefined1 *)((int)param1 + uVar9) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1071   WASM index 1071  Address 0x8013bcfc */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_1071(int *param1,undefined4 param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  ulonglong *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined8 *puVar25;
  uint uVar26;
  undefined4 *param1_00;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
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
  undefined1 auStack_140 [16];
  int *piStack_130;
  int iStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined8 *puStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int *piStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined8 uStack_b0;
  uint uStack_a8;
  undefined4 uStack_a4;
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
  undefined8 *puStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  char *pcStack_50;
  int *piStack_4c;
  int *piStack_44;
  undefined1 auStack_40 [6];
  undefined1 auStack_3a [2];
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  
  piVar20 = (int *)*param1;
  uStack_54 = 0;
  uStack_5c = 0;
  puStack_60 = &uStack_5c;
  uStack_68 = 4;
  uStack_6c = 0x1381c3;
  uStack_148 = 0x4001381c3;
  uStack_64 = param2;
  uVar12 = unnamed_function_7014(param2,&uStack_148);
  uStack_70 = 3;
  uStack_74 = 0x1327ae;
  uStack_150 = 0x3001327ae;
  uVar12 = unnamed_function_7014(uVar12,&uStack_150);
  unnamed_function_1103(&uStack_64,uVar12);
  uStack_78 = 4;
  uStack_7c = 0x1381c3;
  uStack_158 = 0x4001381c3;
  uVar12 = unnamed_function_7014(param2,&uStack_158);
  uStack_80 = 4;
  uStack_84 = 0x13446a;
  uStack_160 = 0x40013446a;
  pcVar13 = (char *)unnamed_function_7014(uVar12,&uStack_160);
  if (*pcVar13 == '\x04') {
    uStack_88 = 4;
    uStack_8c = 0x1381c3;
    uStack_168 = 0x4001381c3;
    uVar12 = unnamed_function_7014(param2,&uStack_168);
    uStack_90 = 4;
    uStack_94 = 0x13446a;
    uStack_170 = 0x40013446a;
    uVar12 = unnamed_function_7014(uVar12,&uStack_170);
    iVar22 = unnamed_function_7011(uVar12);
    if (iVar22 != 0) {
      uStack_98 = 4;
      uStack_9c = 0x1381c3;
      uVar23 = 0;
      do {
        uStack_178 = CONCAT44(uStack_98,uStack_9c);
        uVar12 = unnamed_function_7014(param2,&uStack_178);
        uStack_a0 = 4;
        uStack_a4 = 0x13446a;
        uStack_180 = 0x40013446a;
        uVar12 = unnamed_function_7014(uVar12,&uStack_180);
        uVar12 = unnamed_function_7012(uVar12,uVar23);
        unnamed_function_1103(&uStack_64,uVar12);
        uStack_188 = CONCAT44(uStack_88,uStack_8c);
        uVar12 = unnamed_function_7014(param2,&uStack_188);
        uStack_90 = 4;
        uStack_94 = 0x13446a;
        uStack_190 = 0x40013446a;
        uVar12 = unnamed_function_7014(uVar12,&uStack_190);
        uVar26 = unnamed_function_7011(uVar12);
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar26);
    }
  }
  if (uStack_5c._4_4_ == 0) {
    unnamed_function_322(piVar20 + 6,0);
  }
  else {
    uStack_a8 = 0;
    uStack_b0 = 0;
    if (piVar20[1] == 0) {
      uVar12 = 0;
    }
    else {
      iVar22 = *piVar20;
      iVar33 = iVar22 + piVar20[1] * 8;
      do {
        unnamed_function_1075(&piStack_130,iVar22);
        if (iStack_12c != 0) {
          piVar28 = piStack_130 + iStack_12c * 2;
          piVar11 = piStack_130;
          do {
            auVar5 = _auStack_40;
            uVar7 = uRam001327cb;
            uVar6 = uRam001327c3;
            uStack_38._3_1_ = 9;
            _auStack_40 = auVar5._0_9_;
            uStack_38._1_1_ = 0;
            uStack_38._0_1_ = uRam001327cb;
            _auStack_40 = uRam001327c3;
            iVar34 = unnamed_function_172(*piVar11 + 0xd4,auStack_40);
            if (uStack_38._3_1_ < '\0') {
              unnamed_function_14769(auStack_40._0_4_);
            }
            if (iVar34 == 0) {
              uVar23 = piVar20[4];
              iVar34 = uVar23 * 0xc;
              if (uVar23 == 0) {
                piVar14 = (int *)0x0;
                uVar26 = 0;
              }
              else {
                if (0x15555555 < uVar23) goto code_r0x8013c985;
                iVar24 = piVar20[3];
                iVar36 = 0;
                piVar14 = (int *)export::_Znwm(iVar34);
                do {
                  puVar19 = (undefined8 *)(iVar36 + (int)piVar14);
                  puVar25 = (undefined8 *)(iVar36 + iVar24);
                  if (*(char *)((int)puVar25 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar19,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(puVar25 + 1);
                    *puVar19 = *puVar25;
                  }
                  iVar36 = iVar36 + 0xc;
                } while (iVar34 != iVar36);
                uVar26 = iVar36 / 0xc;
              }
              uStack_38._3_1_ = 5;
              auVar5._10_6_ = 0;
              auVar5._0_10_ = _auStack_3a;
              _auStack_40 = auVar5 << 0x30;
              auStack_40[4] = uRam00138f6c;
              auStack_40._0_4_ = uRam00138f68;
              auStack_140._0_4_ = auStack_40;
              unnamed_function_945(auStack_f0,*piVar11 + 0x1b0,auStack_140);
              unnamed_function_1204
                        (&uStack_100,*(undefined4 *)(*(int *)(auStack_f0._0_4_ + 0x1c) + 0x8c));
              if (uStack_38._3_1_ < '\0') {
                unnamed_function_14769(auStack_40._0_4_);
              }
              auVar5 = auStack_140;
              if ((undefined8 *)uStack_100 == (undefined8 *)0x0) {
                auStack_140._0_11_ = auStack_140._1_11_ << 8;
                auStack_140._12_4_ = auVar5._12_4_;
                auStack_140[0xb] = 0;
                bVar21 = 0;
              }
              else {
                unnamed_function_1077(auStack_140,(undefined8 *)uStack_100,0x1439bf);
                bVar21 = auStack_140[0xb];
              }
              uVar27 = auStack_140._4_4_;
              if (-1 < (char)bVar21) {
                uVar27 = (uint)bVar21;
              }
              if (uVar27 != 0) {
                if (-1 < (char)bVar21) {
                  iStack_b8 = auStack_140._8_4_;
                  uStack_c0 = auStack_140._0_8_;
                }
                else {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_c0,auStack_140._0_4_,auStack_140._4_4_);
                }
                unnamed_function_1070(auStack_40,&uStack_c0);
                if (uVar23 == uVar26) {
                  uVar26 = uVar23 + 1;
                  if (0x15555555 < uVar26) {
code_r0x8013c985:
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar27 = uVar23 << 1;
                  if (uVar23 << 1 <= uVar26) {
                    uVar27 = uVar26;
                  }
                  uVar26 = 0x15555555;
                  if (uVar23 < 0xaaaaaaa) {
                    uVar26 = uVar27;
                  }
                  if (uVar26 == 0) {
                    iVar36 = 0;
                  }
                  else {
                    if (0x15555555 < uVar26) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar36 = export::_Znwm(uVar26 * 0xc);
                  }
                  piVar29 = (int *)(iVar36 + iVar34);
                  piVar29[2] = (int)uStack_38;
                  *(ulonglong *)piVar29 = _auStack_40;
                  piVar16 = piVar29 + uVar23 * -3;
                  if (iVar34 != 0) {
                    memory_copy(0,0,iVar34,piVar14,piVar16);
                  }
                  if (piVar14 != (int *)0x0) {
                    unnamed_function_14769(piVar14);
                  }
                }
                else {
                  piVar29 = piVar14 + uVar26 * 3;
                  piVar29[2] = (int)uStack_38;
                  *(ulonglong *)piVar29 = _auStack_40;
                  piVar16 = piVar14;
                }
                uVar26 = ((int)piVar29 + (0xc - (int)piVar16)) / 0xc;
                piVar14 = piVar16;
                if (iStack_b8 < 0) {
                  unnamed_function_14769((undefined4)uStack_c0);
                }
              }
              if (uStack_5c._4_4_ != 0) {
                uStack_c4 = 4;
                uStack_c8 = 0x133f60;
                uVar23 = 0;
                bVar2 = false;
                do {
                  while( true ) {
                    uStack_198 = CONCAT44(uStack_c4,uStack_c8);
                    uVar12 = unnamed_function_7014((int)uStack_5c + uVar23 * 0x28,&uStack_198);
                    piVar16 = piVar14;
                    if (uVar26 == 0) break;
code_r0x8013c2cb:
                    iVar34 = unnamed_function_7011(uVar12);
                    if (iVar34 == 0) goto code_r0x8013c810;
                    uVar27 = 0;
                    do {
                      pcVar13 = (char *)unnamed_function_7012(uVar12,uVar27);
                      if (*pcVar13 == '\x03') {
                        pcVar13 = (char *)unnamed_function_7012(uVar12,uVar27);
                        puVar17 = (undefined4 *)0x1c0b90;
                        if (*pcVar13 == '\x03') {
                          puVar17 = *(undefined4 **)(pcVar13 + 0x10);
                        }
                        iVar36 = (int)*(char *)((int)puVar17 + 0xb);
                        iVar34 = puVar17[1];
                        if (-1 < iVar36) {
                          iVar34 = iVar36;
                        }
                        iVar35 = (int)*(char *)((int)piVar16 + 0xb);
                        iVar24 = piVar16[1];
                        if (-1 < iVar35) {
                          iVar24 = iVar35;
                        }
                        if (iVar34 == iVar24) {
                          param1_00 = (undefined4 *)*puVar17;
                          if (-1 < iVar36) {
                            param1_00 = puVar17;
                          }
                          piVar29 = (int *)*piVar16;
                          if (-1 < iVar35) {
                            piVar29 = piVar16;
                          }
                          iVar34 = unnamed_function_14743(param1_00,piVar29,iVar34);
                          bVar1 = iVar34 == 0;
                        }
                        else {
                          bVar1 = false;
                        }
                      }
                      else {
                        bVar1 = false;
                      }
                      uVar15 = unnamed_function_7011(uVar12);
                    } while ((!bVar1) && (uVar27 = uVar27 + 1, uVar27 < uVar15));
                    if (!bVar1) goto code_r0x8013c810;
                    iVar34 = piVar11[1];
                    uVar4 = *(undefined8 *)piVar11;
                    _auStack_40 = uVar4;
                    if (iVar34 != 0) {
                      *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
                    }
                    if (*(char *)((int)piVar16 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auStack_40 + 8,*piVar16,piVar16[1]);
                    }
                    else {
                      auStack_30._0_4_ = piVar16[2];
                      uStack_38 = *(undefined8 *)piVar16;
                    }
                    auStack_30._4_4_ = uVar23;
                    uVar27 = uStack_b0._4_4_;
                    pcStack_50 = (char *)((int)(int *)uStack_b0 + uStack_b0._4_4_ * 0x18);
                    uStack_e8._0_4_ = &uStack_b0;
                    auStack_f0._4_4_ = auStack_40;
                    auStack_f0._0_4_ = &pcStack_50;
                    if (uStack_b0._4_4_ == uStack_a8) {
                      uVar15 = uStack_b0._4_4_ + 1;
                      if (0xaaaaaaa < uVar15) {
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      uVar31 = uStack_a8 << 1;
                      if (uStack_a8 << 1 <= uVar15) {
                        uVar31 = uVar15;
                      }
                      uVar15 = 0xaaaaaaa;
                      if (uStack_a8 < 0x5555555) {
                        uVar15 = uVar31;
                      }
                      if (uVar15 == 0) {
                        iVar34 = 0;
                      }
                      else {
                        if (0xaaaaaaa < uVar15) {
                          unnamed_function_197();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        iVar34 = export::_Znwm(uVar15 * 0x18);
                      }
                      puVar25 = (undefined8 *)(iVar34 + uVar27 * 0x18);
                      *puVar25 = _auStack_40;
                      *(undefined4 *)(puVar25 + 2) = auStack_30._0_4_;
                      puVar25[1] = uStack_38;
                      *(undefined4 *)((int)puVar25 + 0x14) = auStack_30._4_4_;
                      puVar19 = puVar25 + uStack_b0._4_4_ * -3;
                      if (uStack_b0._4_4_ != 0) {
                        iVar34 = uStack_b0._4_4_ * 0x18;
                        puVar10 = (undefined8 *)(int *)uStack_b0;
                        if (((iVar34 - 0x18U) / 0x18 & 1) == 0) {
                          *puVar19 = *(undefined8 *)(int *)uStack_b0;
                          *(undefined8 *)(int *)uStack_b0 = 0;
                          *(undefined4 *)(puVar19 + 2) =
                               *(undefined4 *)((int)(int *)uStack_b0 + 0x10);
                          puVar19[1] = *(undefined8 *)((int)(int *)uStack_b0 + 8);
                          *(undefined8 *)((int)(int *)uStack_b0 + 8) = 0;
                          *(undefined4 *)((int)(int *)uStack_b0 + 0x10) = 0;
                          *(undefined4 *)((int)puVar19 + 0x14) =
                               *(undefined4 *)((int)(int *)uStack_b0 + 0x14);
                          puVar19 = puVar19 + 3;
                          puVar10 = (undefined8 *)((int)(int *)uStack_b0 + 0x18);
                        }
                        if (0x17 < iVar34 - 0x18U) {
                          do {
                            *puVar19 = *puVar10;
                            *puVar10 = 0;
                            *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(puVar10 + 2);
                            puVar19[1] = puVar10[1];
                            *(undefined4 *)(puVar10 + 2) = 0;
                            puVar10[1] = 0;
                            *(undefined4 *)((int)puVar19 + 0x1c) =
                                 *(undefined4 *)((int)puVar10 + 0x1c);
                            *(undefined4 *)(puVar19 + 3) = *(undefined4 *)(puVar10 + 3);
                            *(undefined4 *)((int)puVar19 + 0x14) =
                                 *(undefined4 *)((int)puVar10 + 0x14);
                            *(undefined4 *)((int)puVar10 + 0x1c) = 0;
                            *(undefined4 *)(puVar10 + 3) = 0;
                            *(undefined4 *)(puVar19 + 5) = *(undefined4 *)(puVar10 + 5);
                            puVar19[4] = puVar10[4];
                            puVar10[4] = 0;
                            *(undefined4 *)(puVar10 + 5) = 0;
                            *(undefined4 *)((int)puVar19 + 0x2c) =
                                 *(undefined4 *)((int)puVar10 + 0x2c);
                            puVar19 = puVar19 + 6;
                            puVar10 = puVar10 + 6;
                          } while (puVar10 !=
                                   (undefined8 *)((int)(int *)uStack_b0 + uStack_b0._4_4_ * 3 * 8));
                        }
                        puVar19 = (undefined8 *)((int)(int *)uStack_b0 + 0x10);
                        do {
                          if (*(char *)((int)puVar19 + 3) < '\0') {
                            unnamed_function_14769(*(undefined4 *)(puVar19 + -1));
                          }
                          piVar16 = *(int **)((int)puVar19 + -0xc);
                          if ((piVar16 != (int *)0x0) &&
                             (iVar36 = piVar16[1], piVar16[1] = iVar36 + -1, iVar36 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                            iVar36 = piVar16[2];
                            if ((iVar36 == 0) || (piVar16[2] = iVar36 + -1, iVar36 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                            }
                          }
                          puVar19 = puVar19 + 3;
                          iVar34 = iVar34 + -0x18;
                        } while (iVar34 != 0);
                      }
                      if ((int *)uStack_b0 != (int *)0x0) {
                        unnamed_function_14769((int *)uStack_b0);
                      }
                      *(undefined8 **)auStack_f0._0_4_ = puVar25 + 3;
                    }
                    else {
                      *(ulonglong *)pcStack_50 = _auStack_40;
                      *(undefined4 *)(pcStack_50 + 0x10) = auStack_30._0_4_;
                      *(undefined8 *)(pcStack_50 + 8) = uStack_38;
                      _auStack_40 = ZEXT816(0);
                      auVar3._12_4_ = 0;
                      auVar3._0_12_ = auStack_30._4_12_;
                      auStack_30 = auVar3 << 0x20;
                      *(uint *)(pcStack_50 + 0x14) = uVar23;
                      pcStack_50 = pcStack_50 + 0x18;
                    }
                    uStack_b0 = CONCAT44(((int)pcStack_50 - (int)(int *)uStack_b0) / 0x18,
                                         (int *)uStack_b0);
                    if (auStack_30[3] < '\0') {
                      unnamed_function_14769((int)uStack_38);
                    }
                    piVar16 = stack0xffffffc4;
                    if ((stack0xffffffc4 != (int *)0x0) &&
                       (iVar34 = stack0xffffffc4[1], stack0xffffffc4[1] = iVar34 + -1, iVar34 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*stack0xffffffc4 + 8) * 4))(stack0xffffffc4)
                      ;
                      iVar34 = piVar16[2];
                      if ((iVar34 == 0) || (piVar16[2] = iVar34 + -1, iVar34 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                      }
                    }
                    bVar2 = true;
                    uVar23 = uVar23 + 1;
                    if (uStack_5c._4_4_ <= uVar23) goto code_r0x8013c835;
                  }
code_r0x8013c81e:
                  uVar23 = uVar23 + 1;
                } while (uVar23 < uStack_5c._4_4_);
                if (bVar2) {
code_r0x8013c835:
                  auVar5 = _auStack_40;
                  uStack_38._3_1_ = 9;
                  _auStack_40 = auVar5._0_9_;
                  uStack_38._1_1_ = 0;
                  uStack_38._0_1_ = uVar7;
                  _auStack_40 = uVar6;
                  puStack_108 = auStack_40;
                  pcStack_50 = (char *)(*piVar11 + 0xd4);
                  unnamed_function_605(auStack_f0,&pcStack_50,puStack_108,&puStack_108);
                  *(undefined8 *)(auStack_f0._0_4_ + 0x18) = 0x3ff0000000000000;
                  if (uStack_38._3_1_ < '\0') {
                    unnamed_function_14769(auStack_40._0_4_);
                  }
                }
              }
              if ((char)auStack_140[0xb] < '\0') {
                unnamed_function_14769(auStack_140._0_4_);
              }
              piVar16 = uStack_100._4_4_;
              if ((uStack_100._4_4_ != (int *)0x0) &&
                 (iVar34 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar34 + -1, iVar34 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
                iVar34 = piVar16[2];
                if ((iVar34 == 0) || (piVar16[2] = iVar34 + -1, iVar34 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                }
              }
              if (piVar14 != (int *)0x0) {
                if (uVar26 != 0) {
                  iVar34 = uVar26 * 0xc;
                  do {
                    if (*(char *)((int)piVar14 + iVar34 + -1) < '\0') {
                      unnamed_function_14769(*(undefined4 *)((int)piVar14 + iVar34 + -0xc));
                    }
                    iVar34 = iVar34 + -0xc;
                  } while (iVar34 != 0);
                }
                unnamed_function_14769(piVar14);
              }
            }
            piVar11 = piVar11 + 2;
          } while (piVar11 != piVar28);
        }
        piVar11 = piStack_130;
        if (piStack_130 != (int *)0x0) {
          if (iStack_12c != 0) {
            iVar34 = iStack_12c << 3;
            do {
              piVar28 = *(int **)((int)piVar11 + iVar34 + -4);
              if ((piVar28 != (int *)0x0) &&
                 (iVar36 = piVar28[1], piVar28[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
                iVar36 = piVar28[2];
                if ((iVar36 == 0) || (piVar28[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                }
              }
              iVar34 = iVar34 + -8;
            } while (iVar34 != 0);
          }
          iStack_12c = (int)piVar11 - (int)piStack_130 >> 3;
          unnamed_function_14769(piStack_130);
        }
        iVar22 = iVar22 + 8;
      } while (iVar22 != iVar33);
      if (uStack_b0._4_4_ == 0) {
        uVar12 = 0;
      }
      else {
        iVar22 = uStack_b0._4_4_ * 0x18;
        piVar11 = (int *)uStack_b0;
        do {
          pauVar32 = (undefined1 (*) [16])((int)uStack_5c + piVar11[5] * 0x28);
          _auStack_f0 = *pauVar32;
          piStack_dc = *(int **)(pauVar32[1] + 4);
          iStack_e0 = *(int *)pauVar32[1];
          if (piStack_dc != (int *)0x0) {
            piStack_dc[1] = piStack_dc[1] + 1;
          }
          iStack_d8 = *(int *)(pauVar32[1] + 8);
          piStack_d4 = *(int **)(pauVar32[1] + 0xc);
          if (piStack_d4 != (int *)0x0) {
            piStack_d4[1] = piStack_d4[1] + 1;
          }
          iStack_d0 = *(int *)pauVar32[2];
          piStack_cc = *(int **)(pauVar32[2] + 4);
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          uStack_104 = 3;
          puStack_108 = (undefined1 *)0x12f4d9;
          uStack_1a0 = 0x30012f4d9;
          pcVar13 = (char *)unnamed_function_7014(auStack_f0,&uStack_1a0);
          puVar19 = (undefined8 *)0x1c0b90;
          if (*pcVar13 == '\x03') {
            puVar19 = *(undefined8 **)(pcVar13 + 0x10);
          }
          if (*(char *)((int)puVar19 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_100,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
          }
          else {
            uStack_f8 = *(int *)(puVar19 + 1);
            uStack_100 = *puVar19;
          }
          uStack_114 = 3;
          uStack_118 = 0x12f4d9;
          uStack_1a8 = 0x30012f4d9;
          uVar12 = unnamed_function_7014(param2,&uStack_1a8);
          iVar33 = (int)uStack_f8._3_1_;
          iStack_11c = (int)uStack_100._4_4_;
          if (-1 < iVar33) {
            iStack_11c = iVar33;
          }
          puStack_120 = (undefined8 *)uStack_100;
          if (-1 < iVar33) {
            puStack_120 = &uStack_100;
          }
          uStack_1b0 = CONCAT44(iStack_11c,puStack_120);
          pcVar13 = (char *)unnamed_function_7014(uVar12,&uStack_1b0);
          uVar12 = 0x1c0b90;
          if (*pcVar13 == '\x03') {
            uVar12 = *(undefined4 *)(pcVar13 + 0x10);
          }
          unnamed_function_1074(&iStack_110,&uStack_100,uVar12);
          iVar33 = *piVar11;
          piVar28 = (int *)piVar11[1];
          if (piVar28 != (int *)0x0) {
            piVar28[1] = piVar28[1] + 1;
          }
          if (cRam001df770 == '\0') {
            auRam001df75c = ZEXT816(0);
            uRam001df76c = 0x3f800000;
            unnamed_function_14685(0x357);
            cRam001df770 = '\x01';
          }
          piVar14 = piVar11 + 2;
          iVar34 = unnamed_function_169(auRam001df75c,piVar14);
          if (iVar34 == 0) {
            piVar16 = (int *)export::_Znwm(0x3c);
            *piVar16 = 0x175fb0;
            piVar16[1] = 0;
            piVar16[2] = 0;
            *(undefined1 (*) [16])(piVar16 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar16 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar16 + 0xb) = ZEXT816(0);
            pcStack_50 = auRam001df75c;
            piStack_44 = piVar14;
            unnamed_function_1079(auStack_40,&pcStack_50,piVar14,&piStack_44);
            piVar16[1] = piVar16[1] + 1;
            piVar29 = piVar16 + 3;
            *(int **)(auStack_40._0_4_ + 0x14) = piVar29;
            piVar30 = *(int **)(auStack_40._0_4_ + 0x18);
            *(int **)(auStack_40._0_4_ + 0x18) = piVar16;
            if ((piVar30 != (int *)0x0) &&
               (iVar34 = piVar30[1], piVar30[1] = iVar34 + -1, iVar34 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
              iVar34 = piVar30[2];
              if ((iVar34 == 0) || (piVar30[2] = iVar34 + -1, iVar34 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
              }
            }
            unnamed_function_1037(&pcStack_50,piVar14);
            piVar16[1] = piVar16[1] + 1;
            uStack_38._0_4_ = 0x358;
            uStack_38._4_4_ = 0x176094;
            puVar17 = (undefined4 *)export::_Znwm(8);
            pcVar13 = pcStack_50;
            puVar17[1] = piVar16;
            *puVar17 = piVar29;
            auStack_40._0_4_ = puVar17;
            if (*pcStack_50 == '\x01') {
              iVar34 = 0x176094;
              if (pcStack_50[1] == '\0') {
                unnamed_function_1105(auStack_40,pcStack_50 + 8);
              }
            }
            else {
              if (*(int *)(pcStack_50 + 0x40) == *(int *)(pcStack_50 + 0x44)) {
                puVar18 = (ulonglong *)unnamed_function_180(pcStack_50 + 0x3c,auStack_40);
              }
              else {
                puVar18 = (ulonglong *)
                          (*(int *)(pcStack_50 + 0x3c) + *(int *)(pcStack_50 + 0x40) * 0x10);
                *(undefined4 *)((int)puVar18 + 0xc) = 0x176094;
                *puVar18 = _auStack_40;
                *(undefined4 *)(puVar18 + 1) = 0x358;
                uStack_38._0_4_ = 0;
                uStack_38._4_4_ = 0x1743cc;
                puVar18 = puVar18 + 2;
              }
              *(int *)(pcVar13 + 0x40) = (int)puVar18 - *(int *)(pcVar13 + 0x3c) >> 4;
              iVar34 = uStack_38._4_4_;
            }
            if (*(uint *)(iVar34 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar34 + 4) * 4))(auStack_40._0_4_);
            }
            piVar14 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar34 = piStack_4c[1], piStack_4c[1] = iVar34 + -1, iVar34 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
              iVar34 = piVar14[2];
              if ((iVar34 == 0) || (piVar14[2] = iVar34 + -1, iVar34 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
          }
          else {
            piVar29 = *(int **)(iVar34 + 0x14);
            piVar16 = *(int **)(iVar34 + 0x18);
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)0x0;
            }
            else {
              piVar16[1] = piVar16[1] + 1;
            }
          }
          piVar9 = piStack_cc;
          iVar35 = iStack_d0;
          piVar8 = piStack_d4;
          iVar24 = iStack_d8;
          piVar30 = piStack_dc;
          iVar36 = iStack_e0;
          piVar14 = piStack_10c;
          iVar34 = iStack_110;
          if (piVar28 != (int *)0x0) {
            piVar28[1] = piVar28[1] + 1;
          }
          if (piStack_10c != (int *)0x0) {
            piStack_10c[1] = piStack_10c[1] + 1;
          }
          auStack_140 = _auStack_f0;
          if (piStack_dc != (int *)0x0) {
            piStack_dc[1] = piStack_dc[1] + 1;
          }
          if (piStack_d4 != (int *)0x0) {
            piStack_d4[1] = piStack_d4[1] + 1;
          }
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          auStack_30 = _auStack_f0;
          iStack_124 = 0x1760a4;
          uStack_128 = 0x359;
          piStack_130 = (int *)export::_Znwm(0x38);
          piStack_130[3] = (int)piVar14;
          piStack_130[2] = iVar34;
          piStack_130[1] = (int)piVar28;
          *piStack_130 = iVar33;
          piStack_130[0xb] = (int)piVar8;
          piStack_130[10] = iVar24;
          piStack_130[9] = (int)piVar30;
          piStack_130[8] = iVar36;
          piStack_130[0xd] = (int)piVar9;
          piStack_130[0xc] = iVar35;
          *(undefined1 (*) [16])(piStack_130 + 4) = auStack_140;
          _auStack_40 = ZEXT816(0);
          auStack_20 = ZEXT816(0);
          uStack_10 = 0;
          unnamed_function_1107(auStack_40);
          if ((char)*piVar29 == '\x01') {
            if (*(char *)((int)piVar29 + 1) == '\0') {
              (**(code **)((ulonglong)uStack_128 * 4))(&piStack_130,piVar29 + 1);
            }
          }
          else {
            if (piVar29[7] == piVar29[8]) {
              puVar19 = (undefined8 *)unnamed_function_180(piVar29 + 6,&piStack_130);
            }
            else {
              puVar19 = (undefined8 *)(piVar29[6] + piVar29[7] * 0x10);
              *puVar19 = CONCAT44(iStack_12c,piStack_130);
              *(uint *)(puVar19 + 1) = uStack_128;
              *(int *)((int)puVar19 + 0xc) = iStack_124;
              if (*(int *)(iStack_124 + 4) != 0) {
                uStack_128 = 0;
                iStack_124 = 0x1743cc;
              }
              puVar19 = puVar19 + 2;
            }
            piVar29[7] = (int)puVar19 - piVar29[6] >> 4;
          }
          if (*(uint *)(iStack_124 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_124 + 4) * 4))(piStack_130);
          }
          if ((piVar16 != (int *)0x0) &&
             (iVar33 = piVar16[1], piVar16[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
            iVar33 = piVar16[2];
            if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          if ((piVar28 != (int *)0x0) &&
             (iVar33 = piVar28[1], piVar28[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar33 = piVar28[2];
            if ((iVar33 == 0) || (piVar28[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          if ((piVar14 != (int *)0x0) &&
             (iVar33 = piVar14[1], piVar14[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar33 = piVar14[2];
            if ((iVar33 == 0) || (piVar14[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
          if (uStack_f8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_100);
          }
          piVar28 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar33 = piStack_cc[1], piStack_cc[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar33 = piVar28[2];
            if ((iVar33 == 0) || (piVar28[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar28 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar33 = piStack_d4[1], piStack_d4[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
            iVar33 = piVar28[2];
            if ((iVar33 == 0) || (piVar28[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar28 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar33 = piStack_dc[1], piStack_dc[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar33 = piVar28[2];
            if ((iVar33 == 0) || (piVar28[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar11 = piVar11 + 6;
          iVar22 = iVar22 + -0x18;
        } while (iVar22 != 0);
        uVar12 = 1;
      }
    }
    unnamed_function_322(piVar20 + 6,uVar12);
    iVar22 = (int)(int *)uStack_b0;
    if ((int *)uStack_b0 != (int *)0x0) {
      iVar33 = (int)(int *)uStack_b0;
      if (uStack_b0._4_4_ != 0) {
        iVar33 = uStack_b0._4_4_ * 0x18;
        do {
          iVar34 = iVar33 + iVar22;
          if (*(char *)(iVar34 + -5) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar34 + -0x10));
          }
          piVar20 = *(int **)(iVar34 + -0x14);
          if ((piVar20 != (int *)0x0) &&
             (iVar34 = piVar20[1], piVar20[1] = iVar34 + -1, iVar34 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
            iVar34 = piVar20[2];
            if ((iVar34 == 0) || (piVar20[2] = iVar34 + -1, iVar34 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
            }
          }
          iVar33 = iVar33 + -0x18;
        } while (iVar33 != 0);
        iVar33 = (int)(int *)uStack_b0;
      }
      uStack_b0 = CONCAT44((iVar22 - iVar33) / 0x18,(int *)uStack_b0);
      unnamed_function_14769(iVar33);
    }
  }
  if ((int)uStack_5c != 0) {
    unnamed_function_211(&uStack_5c,(int)uStack_5c);
    unnamed_function_14769((int)uStack_5c);
  }
  return;
code_r0x8013c810:
  piVar16 = piVar16 + 3;
  if (piVar16 == piVar14 + uVar26 * 3) goto code_r0x8013c81e;
  goto code_r0x8013c2cb;
}



/* F1072   WASM index 1072  Address 0x8013d469 */

int * unnamed_function_1072(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[3];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[4] != 0) {
      iVar3 = param1[4] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[3];
    }
    param1[4] = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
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
  return param1;
}



/* F1073   WASM index 1073  Address 0x8013d5da */

uint unnamed_function_1073(undefined4 param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  iVar1 = unnamed_function_7010(param1);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x1349ba;
    uStack_40 = 0x4001349ba;
    pcVar2 = (char *)unnamed_function_7014(param1,&uStack_40);
    if (*pcVar2 == '\x03') {
      uStack_c = 5;
      uStack_10 = 0x12e87e;
      uStack_48 = 0x50012e87e;
      pcVar2 = (char *)unnamed_function_7014(param1,&uStack_48);
      if (*pcVar2 == '\x03') {
        uStack_18 = 0x140bbe;
        uStack_14 = 3;
        uStack_50 = 0x300140bbe;
        pcVar2 = (char *)unnamed_function_7014(param1,&uStack_50);
        if (*pcVar2 == '\x03') {
          uStack_1c = 2;
          uStack_20 = 0x133de7;
          uStack_58 = 0x200133de7;
          pcVar2 = (char *)unnamed_function_7014(param1,&uStack_58);
          if (*pcVar2 == '\x04') {
            uStack_28 = 0x133de7;
            uStack_24 = 2;
            uStack_60 = 0x200133de7;
            uVar3 = unnamed_function_7014(param1,&uStack_60);
            iVar1 = unnamed_function_7011(uVar3);
            if (iVar1 == 2) {
              uStack_2c = 1;
              uStack_30 = 0x1306a5;
              uStack_68 = 0x1001306a5;
              pcVar2 = (char *)unnamed_function_7014(param1,&uStack_68);
              if (*pcVar2 == '\x04') {
                uStack_34 = 1;
                uStack_38 = 0x1306a5;
                uStack_70 = 0x1001306a5;
                uVar3 = unnamed_function_7014(param1,&uStack_70);
                iVar1 = unnamed_function_7011(uVar3);
                uVar4 = (uint)(iVar1 == 3);
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}



/* F1074   WASM index 1074  Address 0x8013d737 */

void unnamed_function_1074(int *param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 *param2_00;
  int iVar7;
  int iVar8;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  if (cRam001df740 == '\0') {
    auRam001df72c = ZEXT816(0);
    uRam001df73c = 0x3f800000;
    unnamed_function_14685(0x35a);
    cRam001df740 = '\x01';
  }
  uStack_4 = 0x1df72c;
  uStack_10 = param2;
  unnamed_function_352(&uStack_c,&uStack_4,param2,&uStack_10);
  iVar7 = (int)uStack_c;
  param1_00 = (undefined8 *)((int)uStack_c + 0x14);
  iVar2 = *(int *)((int)uStack_c + 0x20);
  if (iVar2 != 0) {
    iVar5 = (int)*(char *)((int)uStack_c + 0x1f);
    iVar1 = *(int *)((int)uStack_c + 0x18);
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    iVar8 = (int)*(char *)((int)param3 + 0xb);
    iVar6 = *(int *)((int)param3 + 4);
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    if (iVar1 == iVar6) {
      puVar3 = *(undefined8 **)param1_00;
      if (-1 < iVar5) {
        puVar3 = param1_00;
      }
      param2_00 = *(undefined8 **)param3;
      if (-1 < iVar8) {
        param2_00 = param3;
      }
      iVar1 = unnamed_function_14743(puVar3,param2_00,iVar1);
      if (iVar1 == 0) {
        *param1 = iVar2;
        goto code_r0x8013d976;
      }
    }
    unnamed_function_6945(iVar2);
  }
  if (param1_00 != param3) {
    iVar2 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(iVar7 + 0x1f) < '\0') {
      puVar3 = *(undefined8 **)param3;
      if (-1 < iVar2) {
        puVar3 = param3;
      }
      iVar1 = *(int *)((int)param3 + 4);
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,puVar3,iVar1);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param3 + 1);
      *param1_00 = *param3;
    }
  }
  unnamed_function_2160(&uStack_c,param3);
  piVar4 = *(int **)(iVar7 + 0x24);
  *(undefined8 *)(iVar7 + 0x20) = uStack_c;
  uStack_c = 0;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar2 = *(int *)(iVar7 + 0x20);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x61) = 0;
    *(undefined8 *)(iVar2 + 0x3c) = 0x3e8000003e8;
  }
  *param1 = iVar2;
code_r0x8013d976:
  iVar7 = *(int *)(iVar7 + 0x24);
  param1[1] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  return;
}



/* F1075   WASM index 1075  Address 0x8013d99e */

void unnamed_function_1075(int *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *param1_00;
  uint uVar7;
  uint uVar8;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar3 = *param2;
  if (((iVar3 != 0) && ((byte)(*(char *)(iVar3 + 0x10) - 3U) < 3)) && (*(int *)(iVar3 + 0x38c) != 0)
     ) {
    piVar4 = *(int **)(iVar3 + 0x388);
    piVar5 = piVar4 + *(int *)(iVar3 + 0x38c) * 2;
    do {
      if (*piVar4 != 0) {
        uStack_8 = (int *)CONCAT13(6,(undefined3)uStack_8);
        ppiStack_10 = ppiRam00139a02;
        piStack_c = (int *)(CONCAT22((short)((uint)piStack_c >> 0x10),uRam00139a06) & 0xff00ffff);
        iVar3 = unnamed_function_172(*piVar4 + 0xd4,&ppiStack_10);
        if (iVar3 == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = *(double *)(iVar3 + 0x18) == 0.0;
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769(ppiStack_10);
        }
        if (!bVar1) {
          iVar3 = *piVar4;
          piVar6 = *(int **)(iVar3 + 0x1b4);
          if (piVar6 != (int *)0x0) {
            do {
              while( true ) {
                uVar7 = (uint)*(char *)((int)piVar6 + 0x1b);
                param1_00 = (int *)piVar6[4];
                if (-1 < (int)uVar7) {
                  param1_00 = piVar6 + 4;
                }
                uVar8 = piVar6[5];
                if (-1 < (int)uVar7) {
                  uVar8 = uVar7;
                }
                uVar7 = uVar8;
                if (4 < uVar8) {
                  uVar7 = 5;
                }
                iVar2 = unnamed_function_14743(param1_00,0x138f68,uVar7);
                if (iVar2 != 0) break;
                if (uVar8 == 5) {
                  if ((((piVar6 != (int *)(iVar3 + 0x1b4)) && (piVar6[7] != 0)) &&
                      (iVar3 = *(int *)(piVar6[7] + 0x8c), iVar3 != 0)) &&
                     (((0 < *(int *)(iVar3 + 0x20) || (*(int *)(iVar3 + 0x18) != 0)) ||
                      ((*(int *)(iVar3 + 0x38) != 0 || (*(char *)(iVar3 + 0x10) == '\x02')))))) {
                    piStack_14 = (int *)(*param1 + param1[1] * 8);
                    ppiStack_10 = &piStack_14;
                    piStack_c = piVar4;
                    uStack_8 = param1;
                    if (param1[1] == param1[2]) {
                      unnamed_function_509(&ppiStack_10);
                      piVar6 = piStack_14;
                    }
                    else {
                      *piStack_14 = *piVar4;
                      iVar3 = piVar4[1];
                      piStack_14[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                      }
                      piVar6 = piStack_14 + 2;
                    }
                    param1[1] = (int)piVar6 - *param1 >> 3;
                  }
                  goto code_r0x8013dbbd;
                }
                if (4 < uVar8) goto code_r0x8013dad7;
code_r0x8013dbb2:
                piVar6 = (int *)piVar6[1];
                if (piVar6 == (int *)0x0) goto code_r0x8013dbbd;
              }
              if (iVar2 < 1) goto code_r0x8013dbb2;
code_r0x8013dad7:
              piVar6 = (int *)*piVar6;
            } while (piVar6 != (int *)0x0);
          }
        }
      }
code_r0x8013dbbd:
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar5);
  }
  return;
}



/* F1076   WASM index 1076  Address 0x8013dbd5 */

void unnamed_function_1076(int *param1,undefined4 param2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 *param1_00;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined8 uStack_28;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  ulonglong uStack_8;
  
  dVar3 = 0.0;
  dVar4 = 0.0;
  if (iRam001df724 == 0) {
    param1_00 = (undefined4 *)export::_Znwm(4);
    *param1_00 = 0;
    uStack_10 = 4;
    uStack_14 = 0x133c1b;
    uStack_28 = 0x400133c1b;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_28);
    if ((*pcVar5 == '\x04') && (iVar7 = unnamed_function_7011(pcVar5), iVar7 == 4)) {
      pcVar6 = (char *)unnamed_function_7012(pcVar5,0);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(pcVar5,0);
        dVar3 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar3 = 0.0;
        }
      }
      if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar3) {
          dVar3 = FLOOR(dVar3);
        }
        else {
          dVar3 = CEIL(dVar3);
        }
        dVar4 = dVar3 * 0.00390625;
        if (0.0 <= dVar4) {
          dVar4 = FLOOR(dVar4);
        }
        else {
          dVar4 = CEIL(dVar4);
        }
        dVar4 = (double)((ulonglong)ABS(dVar3 + dVar4 * -256.0) |
                        (ulonglong)dVar3 & 0x8000000000000000);
      }
      dVar2 = 0.0;
      dVar3 = dVar4 + 256.0;
      if (0.0 <= dVar4) {
        dVar3 = dVar4;
      }
      *(char *)param1_00 = (char)(int)dVar3;
      dVar3 = 0.0;
      pcVar6 = (char *)unnamed_function_7012(pcVar5,1);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(pcVar5,1);
        dVar3 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar3 = 0.0;
        }
      }
      if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar3) {
          dVar3 = FLOOR(dVar3);
        }
        else {
          dVar3 = CEIL(dVar3);
        }
        dVar4 = dVar3 * 0.00390625;
        if (0.0 <= dVar4) {
          dVar4 = FLOOR(dVar4);
        }
        else {
          dVar4 = CEIL(dVar4);
        }
        dVar2 = (double)((ulonglong)ABS(dVar3 + dVar4 * -256.0) |
                        (ulonglong)dVar3 & 0x8000000000000000);
      }
      dVar4 = 0.0;
      dVar3 = dVar2 + 256.0;
      if (0.0 <= dVar2) {
        dVar3 = dVar2;
      }
      *(char *)((int)param1_00 + 1) = (char)(int)dVar3;
      dVar3 = 0.0;
      pcVar6 = (char *)unnamed_function_7012(pcVar5,2);
      if (*pcVar6 == '\x02') {
        pcVar6 = (char *)unnamed_function_7012(pcVar5,2);
        dVar3 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar3 = 0.0;
        }
      }
      if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar3) {
          dVar3 = FLOOR(dVar3);
        }
        else {
          dVar3 = CEIL(dVar3);
        }
        dVar4 = dVar3 * 0.00390625;
        if (0.0 <= dVar4) {
          dVar4 = FLOOR(dVar4);
        }
        else {
          dVar4 = CEIL(dVar4);
        }
        dVar4 = (double)((ulonglong)ABS(dVar3 + dVar4 * -256.0) |
                        (ulonglong)dVar3 & 0x8000000000000000);
      }
      dVar2 = 0.0;
      dVar3 = dVar4 + 256.0;
      if (0.0 <= dVar4) {
        dVar3 = dVar4;
      }
      *(char *)((int)param1_00 + 2) = (char)(int)dVar3;
      dVar3 = 0.0;
      pcVar6 = (char *)unnamed_function_7012(pcVar5,3);
      if (*pcVar6 == '\x02') {
        pcVar5 = (char *)unnamed_function_7012(pcVar5,3);
        dVar3 = *(double *)(pcVar5 + 8);
        if (1 < (byte)(*pcVar5 - 1U)) {
          dVar3 = 0.0;
        }
      }
      if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar3) {
          dVar3 = FLOOR(dVar3);
        }
        else {
          dVar3 = CEIL(dVar3);
        }
        dVar4 = dVar3 * 0.00390625;
        if (0.0 <= dVar4) {
          dVar4 = FLOOR(dVar4);
        }
        else {
          dVar4 = CEIL(dVar4);
        }
        dVar2 = (double)((ulonglong)ABS(dVar3 + dVar4 * -256.0) |
                        (ulonglong)dVar3 & 0x8000000000000000);
      }
      dVar3 = dVar2 + 256.0;
      if (0.0 <= dVar2) {
        dVar3 = dVar2;
      }
      *(char *)((int)param1_00 + 3) = (char)(int)dVar3;
    }
    puStack_c = (undefined4 *)export::_Znwm(4);
    *puStack_c = *param1_00;
    uStack_8 = 0x400000004;
    unnamed_function_6946(&uStack_1c,&puStack_c,1,1,0x3ff,0x3f1);
    if (puStack_c != (undefined4 *)0x0) {
      uStack_8 = uStack_8 & 0xffffffff00000000;
      unnamed_function_14769(puStack_c);
    }
    *(undefined2 *)((int)uStack_1c + 0x60) = 0;
    *(undefined8 *)((int)uStack_1c + 0x48) = 0x3ee000003ee;
    *(undefined8 *)((int)uStack_1c + 0x3c) = 0x3e8000003e8;
    *(int *)((int)uStack_1c + 0xfc) = *(int *)((int)uStack_1c + 0xfc) + 1;
    iVar7 = *(int *)((int)uStack_1c + 0x154);
    if (*(int *)((int)uStack_1c + 0x154) == 0) {
      iVar7 = (int)uStack_1c;
    }
    if (*(char *)(iVar7 + 0x174) == '\0') {
      *(int *)(iVar7 + 0x15c) = *(int *)(iVar7 + 0x15c) + 1;
    }
    piVar1 = piRam001df728;
    iRam001df724 = (int)uStack_1c;
    piRam001df728 = uStack_1c._4_4_;
    uStack_1c = 0;
    if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piRam001df728;
    iVar7 = iRam001df724;
    param1[1] = (int)piRam001df728;
    *param1 = iVar7;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    piVar1 = uStack_1c._4_4_;
    if ((uStack_1c._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  else {
    *param1 = iRam001df724;
    piVar1 = piRam001df728;
    param1[1] = (int)piRam001df728;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
  }
  return;
}



/* F1077   WASM index 1077  Address 0x8013e0a0 */

void unnamed_function_1077(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param3;
  uStack_4 = unnamed_function_14745(param3);
  uStack_20 = CONCAT44(uStack_4,uStack_8);
  param1_00 = unnamed_function_7014(param2,&uStack_20);
  iVar1 = unnamed_function_7010(param1_00);
  if (iVar1 != 0) {
    uStack_10 = param3;
    uStack_c = unnamed_function_14745(param3);
    uStack_28 = CONCAT44(uStack_c,uStack_10);
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_28);
    if (*pcVar2 == '\x03') {
      uStack_18 = param3;
      uStack_14 = unnamed_function_14745(param3);
      uStack_30 = CONCAT44(uStack_14,uStack_18);
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
      puVar3 = (undefined8 *)0x1c0b90;
      if (*pcVar2 == '\x03') {
        puVar3 = *(undefined8 **)(pcVar2 + 0x10);
      }
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
        return;
      }
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
      return;
    }
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)((int)param1 + 0xb) = 0;
  return;
}



/* F1078   WASM index 1078  Address 0x8013e188 */

void unnamed_function_1078(undefined4 param1)

{
  unnamed_function_154(0x1df744);
  return;
}



/* F1079   WASM index 1079  Address 0x8013e194 */

void unnamed_function_1079(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int param2_00;
  int *param1_00;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar7 = popcnt(uVar5);
    if ((1 < uVar7) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar3 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar3, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar4 = 0;
              goto code_r0x8013e505;
            }
          }
        }
        else {
          if (uVar7 < 2) {
            uVar12 = uVar12 & uVar5 - 1;
          }
          else if (uVar5 <= uVar12) {
            uVar12 = uVar12 % uVar5;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x1c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar6 = (undefined8 *)*param4;
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar6 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar6;
  }
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  *(undefined8 *)(puVar3 + 1) = 0;
  *puVar3 = 0x175fb0;
  piVar2[6] = (int)puVar3;
  piVar2[5] = (int)(puVar3 + 3);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x8013e468;
  uVar9 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar5 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar5) {
    uVar9 = uVar5;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar5 = param1_00[1];
  if (uVar5 < uVar9) {
code_r0x8013e42c:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar7 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar12 = popcnt(uVar5), 1 < uVar12)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar10 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (uVar9 < uVar5) goto code_r0x8013e42c;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x8013e468:
  iVar10 = *param1_00;
  puVar3 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar3;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar3 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar9 & uVar5 - 1;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar4 = 1;
code_r0x8013e505:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F1080   WASM index 1080  Address 0x8013e512 */

void unnamed_function_1080(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  double dVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = (undefined4 *)*param1;
  iVar2 = unnamed_function_7010(param2);
  if (iVar2 != 0) {
    uStack_24 = 1;
    uStack_28 = 0x136f05;
    uStack_70 = 0x100136f05;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_70);
    if (((byte)(*pcVar3 - 3U) < 0xfe) ||
       ((ulonglong)(*(longlong *)(pcVar3 + 8) << 1) < 0xffe0000000000000)) {
      uStack_2c = 1;
      uStack_30 = 0x136f05;
      uStack_78 = 0x100136f05;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_78);
      if ((0xfd < (byte)(*pcVar3 - 3U)) &&
         (dVar12 = *(double *)(pcVar3 + 8), (int)(longlong)dVar12 != 0)) {
        uStack_34 = 1;
        uStack_38 = 0x13b833;
        uStack_80 = 0x10013b833;
        pcVar3 = (char *)unnamed_function_7014(param2,&uStack_80);
        if (*pcVar3 == '\x03') {
          uStack_44 = 1;
          uStack_48 = 0x13b833;
          uStack_88 = 0x10013b833;
          pcVar3 = (char *)unnamed_function_7014(param2,&uStack_88);
          uVar5 = 0x1c0b90;
          if (*pcVar3 == '\x03') {
            uVar5 = *(undefined4 *)(pcVar3 + 0x10);
          }
          unnamed_function_1086(&pcStack_40,uVar5);
          uVar5 = *param1_00;
          iVar2 = param1_00[1];
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          auStack_20 = *(undefined1 (*) [16])(param1_00 + 2);
          uVar6 = param1_00[6];
          iVar7 = param1_00[7];
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          uVar8 = param1_00[8];
          iVar9 = param1_00[9];
          if (iVar9 != 0) {
            *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          }
          uVar10 = param1_00[10];
          iVar11 = param1_00[0xb];
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          iStack_4c = 0x175fc4;
          uStack_50 = 0x35b;
          puStack_58 = (undefined4 *)export::_Znwm(0x38);
          pcVar3 = pcStack_40;
          *(undefined1 (*) [16])(puStack_58 + 2) = auStack_20;
          puStack_58[1] = iVar2;
          *puStack_58 = uVar5;
          puStack_58[0xc] = (int)(longlong)dVar12;
          puStack_58[0xb] = iVar11;
          puStack_58[10] = uVar10;
          puStack_58[9] = iVar9;
          puStack_58[8] = uVar8;
          puStack_58[7] = iVar7;
          puStack_58[6] = uVar6;
          if (*pcStack_40 == '\x01') {
            if (pcStack_40[1] == '\0') {
              unnamed_function_1087(&puStack_58,pcStack_40 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_40 + 0x1c) == *(int *)(pcStack_40 + 0x20)) {
              puVar4 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x18,&puStack_58);
            }
            else {
              puVar4 = (undefined8 *)
                       (*(int *)(pcStack_40 + 0x18) + *(int *)(pcStack_40 + 0x1c) * 0x10);
              *puVar4 = CONCAT44(uStack_54,puStack_58);
              *(undefined4 *)(puVar4 + 1) = uStack_50;
              *(int *)((int)puVar4 + 0xc) = iStack_4c;
              if (*(int *)(iStack_4c + 4) != 0) {
                uStack_50 = 0;
                iStack_4c = 0x1743cc;
              }
              puVar4 = puVar4 + 2;
            }
            *(int *)(pcVar3 + 0x1c) = (int)puVar4 - *(int *)(pcVar3 + 0x18) >> 4;
          }
          uVar5 = *param1_00;
          iVar2 = param1_00[1];
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          auStack_10 = *(undefined1 (*) [16])(param1_00 + 2);
          uVar6 = param1_00[6];
          iVar7 = param1_00[7];
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          uVar8 = param1_00[8];
          iVar9 = param1_00[9];
          if (iVar9 != 0) {
            *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          }
          uVar10 = param1_00[10];
          iVar11 = param1_00[0xb];
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          iVar1 = 0x175fd4;
          iStack_5c = 0x175fd4;
          uStack_60 = 0x35c;
          puStack_68 = (undefined4 *)export::_Znwm(0x30);
          *(undefined1 (*) [16])(puStack_68 + 2) = auStack_10;
          puStack_68[1] = iVar2;
          *puStack_68 = uVar5;
          puStack_68[0xb] = iVar11;
          puStack_68[10] = uVar10;
          puStack_68[9] = iVar9;
          puStack_68[8] = uVar8;
          puStack_68[7] = iVar7;
          puStack_68[6] = uVar6;
          if (*pcStack_40 == '\x01') {
            if (pcStack_40[1] == '\x01') {
              unnamed_function_1081(&puStack_68,&uStack_90);
            }
          }
          else {
            if (*(int *)(pcStack_40 + 0x28) == *(int *)(pcStack_40 + 0x2c)) {
              puVar4 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x24,&puStack_68);
            }
            else {
              puVar4 = (undefined8 *)
                       (*(int *)(pcStack_40 + 0x24) + *(int *)(pcStack_40 + 0x28) * 0x10);
              *(undefined4 *)((int)puVar4 + 0xc) = 0x175fd4;
              *puVar4 = CONCAT44(uStack_64,puStack_68);
              *(undefined4 *)(puVar4 + 1) = 0x35c;
              iStack_5c = 0x1743cc;
              uStack_60 = 0;
              puVar4 = puVar4 + 2;
            }
            *(int *)(pcStack_40 + 0x28) = (int)puVar4 - *(int *)(pcStack_40 + 0x24) >> 4;
            iVar1 = iStack_5c;
          }
          if (*(uint *)(iVar1 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_68);
          }
          if (*(uint *)(iStack_4c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
          }
          if (piStack_3c == (int *)0x0) {
            return;
          }
          iVar2 = piStack_3c[1];
          piStack_3c[1] = iVar2 + -1;
          if (iVar2 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar2 = piStack_3c[2];
          if ((iVar2 != 0) && (piStack_3c[2] = iVar2 + -1, iVar2 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          return;
        }
      }
    }
  }
  unnamed_function_1076(auStack_10,param1_00 + 2);
  uStack_90 = auStack_10._0_8_;
  unnamed_function_258(param1_00,&uStack_90);
  return;
}



/* F1081   WASM index 1081  Address 0x8013ea06 */

void unnamed_function_1081(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  unnamed_function_1076(&uStack_8,param1_00 + 8);
  uStack_10 = uStack_8;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1082   WASM index 1082  Address 0x8013ea3d */

void unnamed_function_1082(undefined4 *param1,undefined4 *param2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  int *piVar20;
  int *param1_00;
  int *piVar21;
  uint param2_00;
  longlong lVar22;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int aiStack_10 [3];
  undefined4 uStack_4;
  
  param2_00 = 0;
  piVar20 = (int *)*param1;
  param1_00 = piVar20 + 4;
  iVar11 = piVar20[2];
  iVar12 = piVar20[3];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  piStack_14 = param1_00;
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  puVar8[0x28] = iVar12;
  puVar8[0x27] = iVar11;
  *(undefined1 *)(puVar8 + 4) = 10;
  iVar11 = *piVar20;
  unnamed_function_1091(&uStack_20,&piStack_14,0);
  puStack_28 = &uStack_20;
  unnamed_function_945(aiStack_10,iVar11 + 0x1b0,&puStack_28);
  *(undefined4 **)(aiStack_10[0] + 0x1c) = puVar8 + 4;
  piVar13 = *(int **)(aiStack_10[0] + 0x20);
  *(undefined4 **)(aiStack_10[0] + 0x20) = puVar8;
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uVar14 = *param2;
  iVar11 = param2[1];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  puVar8[0x28] = iVar11;
  puVar8[0x27] = uVar14;
  *(undefined1 *)(puVar8 + 4) = 10;
  iVar11 = *piVar20;
  unnamed_function_1091(&uStack_20,&piStack_14,1);
  puStack_28 = &uStack_20;
  unnamed_function_945(aiStack_10,iVar11 + 0x1b0,&puStack_28);
  *(undefined4 **)(aiStack_10[0] + 0x1c) = puVar8 + 4;
  piVar13 = *(int **)(aiStack_10[0] + 0x20);
  *(undefined4 **)(aiStack_10[0] + 0x20) = puVar8;
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uStack_24 = 5;
  puStack_28 = (undefined8 *)0x14708f;
  uVar19 = *(undefined8 *)(piVar20 + 0xe);
  uStack_48 = 0x50014708f;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_48);
  if (*pcVar9 == '\x02') {
    lVar22 = *(longlong *)(pcVar9 + 8);
    if (0xffdfffffffffffff < (ulonglong)(lVar22 << 1)) {
      lVar22 = 0;
    }
  }
  else {
    lVar22 = 0;
  }
  uStack_2c = 4;
  uStack_30 = 0x1386c9;
  uStack_50 = 0x4001386c9;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_50);
  lVar7 = 0;
  if ((*pcVar9 == '\x02') &&
     (lVar7 = *(longlong *)(pcVar9 + 8),
     0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar9 + 8) << 1))) {
    lVar7 = 0;
  }
  uStack_34 = 9;
  uStack_38 = 0x144b61;
  uStack_58 = 0x900144b61;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_58);
  lVar6 = 0x3ff0000000000000;
  if ((*pcVar9 == '\x02') &&
     (lVar6 = *(longlong *)(pcVar9 + 8),
     0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar9 + 8) << 1))) {
    lVar6 = 0x3ff0000000000000;
  }
  puVar8 = (undefined4 *)export::_Znwm(0xd0);
  *puVar8 = 0x175b6c;
  *(undefined8 *)(puVar8 + 1) = 0;
  memory_fill(0,0xc0,0,puVar8 + 4);
  *(longlong *)(puVar8 + 0xc) = lVar6;
  *(longlong *)(puVar8 + 10) = lVar7;
  *(longlong *)(puVar8 + 8) = lVar22;
  *(undefined8 *)(puVar8 + 6) = uVar19;
  *(undefined1 *)(puVar8 + 4) = 6;
  iVar11 = *piVar20;
  unnamed_function_1091(&uStack_20,&piStack_14,2);
  puStack_40 = &uStack_20;
  unnamed_function_945(aiStack_10,iVar11 + 0x1b0,&puStack_40);
  *(undefined4 **)(aiStack_10[0] + 0x1c) = puVar8 + 4;
  piVar13 = *(int **)(aiStack_10[0] + 0x20);
  *(undefined4 **)(aiStack_10[0] + 0x20) = puVar8;
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  aiStack_10[1] = 3;
  aiStack_10[0] = 0x140bbe;
  iVar11 = *piVar20;
  uStack_60 = 0x300140bbe;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_60);
  uStack_4 = 0x1c0b90;
  if (*pcVar9 == '\x03') {
    uStack_4 = *(undefined4 *)(pcVar9 + 0x10);
  }
  puStack_40 = (undefined8 *)(iVar11 + 0xc4);
  unnamed_function_1092(&uStack_20,&puStack_40,uStack_4,&uStack_4);
  if (*(char *)((int)(undefined8 *)uStack_20 + 0x27) < '\0') {
    *(undefined4 *)((int)(undefined8 *)uStack_20 + 0x20) = 0;
    puVar15 = *(undefined1 **)((int)(undefined8 *)uStack_20 + 0x1c);
  }
  else {
    *(undefined1 *)((int)(undefined8 *)uStack_20 + 0x27) = 0;
    puVar15 = (undefined1 *)((int)(undefined8 *)uStack_20 + 0x1c);
  }
  *puVar15 = 0;
  puStack_40 = (undefined8 *)0x13893a;
  uStack_3c = 4;
  uStack_68 = 0x40013893a;
  pcVar9 = (char *)unnamed_function_7014(param1_00,&uStack_68);
  if ((*pcVar9 == '\x04') && (iVar11 = unnamed_function_7011(pcVar9), iVar11 != 0)) {
    do {
      iVar11 = *piVar20;
      pcVar10 = (char *)unnamed_function_7012(pcVar9,param2_00);
      cVar4 = *pcVar10;
      pcVar10 = (char *)unnamed_function_7012(pcVar9,param2_00);
      if (cVar4 == '\x03') {
        puVar16 = (undefined8 *)0x1c0b90;
        if (*pcVar10 == '\x03') {
          puVar16 = *(undefined8 **)(pcVar10 + 0x10);
        }
        if (*(char *)((int)puVar16 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
        }
        else {
          uStack_18 = *(int *)(puVar16 + 1);
          uStack_20 = *puVar16;
        }
      }
      else {
        unnamed_function_7024(&uStack_20,pcVar10);
      }
      cVar4 = uStack_18._3_1_;
      uVar17 = (uint)uStack_18._3_1_;
      piVar13 = *(int **)(iVar11 + 200);
      if (piVar13 != (int *)0x0) {
        uVar18 = uStack_20._4_4_;
        if (-1 < (int)uVar17) {
          uVar18 = uVar17;
        }
        puVar16 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar17) {
          puVar16 = &uStack_20;
        }
        do {
          while( true ) {
            uVar17 = (uint)*(char *)((int)piVar13 + 0x1b);
            piVar5 = (int *)piVar13[4];
            if (-1 < (int)uVar17) {
              piVar5 = piVar13 + 4;
            }
            uVar2 = piVar13[5];
            if (-1 < (int)uVar17) {
              uVar2 = uVar17;
            }
            uVar17 = uVar2;
            if (uVar18 <= uVar2) {
              uVar17 = uVar18;
            }
            iVar12 = unnamed_function_14743(puVar16,piVar5,uVar17);
            if (iVar12 != 0) break;
            if (uVar18 == uVar2) {
              if (piVar13 != (int *)(iVar11 + 200)) {
                piVar5 = piVar13;
                piVar3 = (int *)piVar13[1];
                if ((int *)piVar13[1] == (int *)0x0) {
                  do {
                    piVar21 = (int *)piVar5[2];
                    bVar1 = piVar5 != (int *)*piVar21;
                    piVar5 = piVar21;
                  } while (bVar1);
                }
                else {
                  do {
                    piVar21 = piVar3;
                    piVar3 = (int *)*piVar21;
                  } while ((int *)*piVar21 != (int *)0x0);
                }
                if (piVar13 == *(int **)(iVar11 + 0xc4)) {
                  *(int **)(iVar11 + 0xc4) = piVar21;
                }
                *(int *)(iVar11 + 0xcc) = *(int *)(iVar11 + 0xcc) + -1;
                unnamed_function_867(*(undefined4 *)(iVar11 + 200),piVar13);
                if (*(char *)((int)piVar13 + 0x27) < '\0') {
                  unnamed_function_14769(piVar13[7]);
                }
                if (*(char *)((int)piVar13 + 0x1b) < '\0') {
                  unnamed_function_14769(piVar13[4]);
                }
                unnamed_function_14769(piVar13);
                cVar4 = uStack_18._3_1_;
              }
              goto code_r0x8013f139;
            }
            if (uVar18 < uVar2) goto code_r0x8013f07d;
code_r0x8013f12e:
            piVar13 = (int *)piVar13[1];
            if (piVar13 == (int *)0x0) goto code_r0x8013f139;
          }
          if (-1 < iVar12) goto code_r0x8013f12e;
code_r0x8013f07d:
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
code_r0x8013f139:
      if (cVar4 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uVar17 = unnamed_function_7011(pcVar9);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar17);
  }
  unnamed_function_1093(*piVar20,param1_00);
  *(int *)(*piVar20 + 0xd0) = *(int *)(*piVar20 + 0xd0) + 1;
  unnamed_function_192(piVar20 + 0x10);
  return;
}



/* F1083   WASM index 1083  Address 0x8013f192 */

int unnamed_function_1083(int param1)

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



/* F1084   WASM index 1084  Address 0x8013f397 */

void unnamed_function_1084(int *param1,undefined4 param2)

{
  unnamed_function_322(*param1,(uint)(*(int *)(*param1 + 8) != 0));
  return;
}



/* F1085   WASM index 1085  Address 0x8013f3ad */

void unnamed_function_1085(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df734;
  iVar3 = iRam001df72c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[9];
    iRam001df72c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param1_00 + 0x1f) < '\0') {
      unnamed_function_14769(param1_00[5]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df72c;
  }
  iRam001df72c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1086   WASM index 1086  Address 0x8013f47f */

void unnamed_function_1086(undefined4 *param1,byte *param2)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  char ****ppppcVar7;
  uint uVar8;
  uint uVar9;
  char ****ppppcVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  char cVar15;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 (*pauStack_3c) [16];
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 uStack_21;
  char ***pppcStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 (*pauStack_10) [16];
  undefined8 uStack_c;
  
  uVar9 = 0;
  iVar14 = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_18 = 0;
  pppcStack_20 = (char ***)0x0;
  uStack_1c = 0;
  iVar12 = (int)(char)param2[0xb];
  iVar6 = *(int *)(param2 + 4);
  if (-1 < iVar12) {
    iVar6 = iVar12;
  }
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    pbVar5 = *(byte **)param2;
    if (-1 < iVar12) {
      pbVar5 = param2;
    }
    do {
      uVar4 = *pbVar5 - 9;
      if ((1 << (uVar4 & 0x1f) & 0x80001bU) == 0 || 0x17 < uVar4) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&pppcStack_20,(int)(char)*pbVar5);
      }
      pbVar5 = pbVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar4 = uStack_18 >> 0x18;
  }
  ppppcVar10 = (char ****)pppcStack_20;
  cVar15 = (char)uVar4;
  uVar11 = uStack_1c;
  if (-1 < cVar15) {
    uVar11 = uVar4;
  }
  if ((uVar11 != 0) && ((uVar11 & 3) == 0)) {
    ppppcVar7 = (char ****)pppcStack_20;
    if (cVar15 >= '\0') {
      ppppcVar7 = &pppcStack_20;
    }
    if (*(char *)((int)ppppcVar7 + (uVar11 - 1)) == '=') {
      uVar11 = uVar11 - 1;
      if (cVar15 < '\0') {
        uStack_1c = uVar11;
      }
      else {
        uStack_18 = CONCAT13((char)uVar11,(undefined3)uStack_18) & 0x7fffffff;
        ppppcVar10 = &pppcStack_20;
      }
      *(char *)((int)ppppcVar10 + uVar11) = '\0';
      uVar4 = uStack_18 >> 0x18;
    }
    ppppcVar10 = (char ****)pppcStack_20;
    cVar15 = (char)uVar4;
    uVar11 = uStack_1c;
    if (-1 < cVar15) {
      uVar11 = uVar4;
    }
    if (uVar11 != 0) {
      ppppcVar7 = (char ****)pppcStack_20;
      if (cVar15 >= '\0') {
        ppppcVar7 = &pppcStack_20;
      }
      if (*(char *)((int)ppppcVar7 + (uVar11 - 1)) == '=') {
        uVar11 = uVar11 - 1;
        if (cVar15 < '\0') {
          uStack_1c = uVar11;
        }
        else {
          uStack_18 = CONCAT13((char)uVar11,(undefined3)uStack_18) & 0x7fffffff;
          ppppcVar10 = &pppcStack_20;
        }
        *(char *)((int)ppppcVar10 + uVar11) = '\0';
        uVar4 = uStack_18 >> 0x18;
      }
    }
  }
  bVar1 = true;
  cVar15 = (char)uVar4;
  uVar11 = uStack_1c;
  if (-1 < cVar15) {
    uVar11 = uVar4;
  }
  if ((uVar11 & 3) == 1) {
    bVar1 = false;
  }
  else {
    uStack_30 = uStack_30 & 0xffffffff;
    if (uVar11 != 0) {
      ppppcVar10 = (char ****)pppcStack_20;
      if (-1 < cVar15) {
        ppppcVar10 = &pppcStack_20;
      }
      uVar4 = 0;
      do {
        cVar15 = *(char *)ppppcVar10;
        iVar6 = (int)cVar15;
        uVar8 = iVar6 - 0x41;
        if (0x19 < (uVar8 & 0xff)) {
          if ((iVar6 - 0x61U & 0xff) < 0x1a) {
            uVar8 = iVar6 - 0x47;
          }
          else if ((iVar6 - 0x30U & 0xff) < 10) {
            uVar8 = iVar6 + 4;
          }
          else {
            uVar8 = 0x3e;
            bVar1 = false;
            if (cVar15 != '+') {
              if ((((cVar15 == ',') || (cVar15 == '-')) || (cVar15 == '.')) || (cVar15 != '/'))
              break;
              uVar8 = 0x3f;
            }
          }
        }
        uVar9 = uVar8 | uVar9 << 6;
        if ((int)uVar4 < 2) {
          uVar4 = uVar4 + 6;
        }
        else {
          uVar4 = uVar4 - 2;
          uStack_21 = (undefined1)(uVar9 >> (uVar4 & 0x1f));
          puStack_14 = (undefined1 *)((int)uStack_30 + iVar14);
          uStack_c = CONCAT44(&uStack_30,&uStack_21);
          pauStack_10 = (undefined1 (*) [16])&puStack_14;
          if (iStack_28 == iVar14) {
            unnamed_function_637(&pauStack_10);
            puVar13 = puStack_14;
          }
          else {
            *puStack_14 = uStack_21;
            puVar13 = puStack_14 + 1;
          }
          iVar14 = (int)puVar13 - (int)uStack_30;
          uStack_30 = CONCAT44(iVar14,(int)uStack_30);
        }
        bVar1 = true;
        ppppcVar10 = (char ****)((int)ppppcVar10 + 1);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      cVar15 = uStack_18._3_1_;
    }
  }
  if (cVar15 < '\0') {
    unnamed_function_14769(pppcStack_20);
  }
  if (bVar1) {
    uStack_40 = 0;
    uStack_48 = 0;
    iVar6 = unnamed_function_1594((int)uStack_30,uStack_30._4_4_,&uStack_48);
    if (iVar6 == 0) {
      pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar2[1][2] = 0;
      *(undefined2 *)pauVar2[1] = uRam0013b78c;
      *pauVar2 = auRam0013b77c;
      puVar3 = (undefined4 *)export::_Znwm(0x3c);
      *puVar3 = 0x17470c;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
      param1[1] = puVar3;
      *param1 = puVar3 + 3;
      uStack_38 = 0x12;
      iStack_34 = -0x7fffffe0;
      pauStack_3c = pauVar2;
      unnamed_function_275(param1,&pauStack_3c);
      if (iStack_34 < 0) {
        unnamed_function_14769(pauStack_3c);
      }
    }
    else {
      unnamed_function_7003(auStack_50,(int)uStack_48,uStack_48._4_4_);
      puVar3 = (undefined4 *)export::_Znwm(0x3c);
      *puVar3 = 0x17470c;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
      param1[1] = puVar3;
      *param1 = puVar3 + 3;
      pauStack_3c = auStack_50._0_4_;
      uStack_38 = auStack_50._4_4_;
      unnamed_function_258(param1,auStack_58);
    }
    iVar6 = (int)uStack_48;
    if ((int)uStack_48 != 0) {
      uStack_48 = uStack_48 & 0xffffffff;
      unnamed_function_14769(iVar6);
    }
  }
  else {
    pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar2[1][4] = 0;
    *(undefined4 *)pauVar2[1] = uRam00166261;
    *pauVar2 = auRam00166251;
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17470c;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_c = -0x7fffffdfffffffec;
    pauStack_10 = pauVar2;
    unnamed_function_275(param1,&pauStack_10);
    if (uStack_c < 0) {
      unnamed_function_14769(pauStack_10);
    }
  }
  iVar6 = (int)uStack_30;
  if ((int)uStack_30 != 0) {
    uStack_30 = uStack_30 & 0xffffffff;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1087   WASM index 1087  Address 0x8013fa6e */

void unnamed_function_1087(int *param1,int *param2)

{
  int iVar1;
  int param1_00;
  undefined4 *puVar2;
  int param3;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  int aiStack_14 [2];
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  puVar2 = (undefined4 *)*param2;
  if (puVar2 == (undefined4 *)0x0) {
    param3 = *(int *)(param1_00 + 0x30);
    if ((param3 * param3 & 0x3fffffffU) == 0) {
      iVar1 = 0;
      iStack_c = 0;
code_r0x8013faf2:
      iStack_8 = iVar1;
      iStack_4 = iVar1;
      unnamed_function_6946(aiStack_14,&iStack_c,param3,param3,0x3ff,0x3f1);
      if (iStack_c != 0) {
        iStack_8 = 0;
        unnamed_function_14769(iStack_c);
      }
      *(undefined2 *)(aiStack_14[0] + 0x60) = 0;
      *(undefined8 *)(aiStack_14[0] + 0x48) = 0x3ee000003ee;
      *(undefined8 *)(aiStack_14[0] + 0x3c) = 0x3e8000003e8;
      *(int *)(aiStack_14[0] + 0xfc) = *(int *)(aiStack_14[0] + 0xfc) + 1;
      iVar1 = *(int *)(aiStack_14[0] + 0x154);
      if (*(int *)(aiStack_14[0] + 0x154) == 0) {
        iVar1 = aiStack_14[0];
      }
      if (*(char *)(iVar1 + 0x174) == '\0') {
        *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
      }
      unnamed_function_258(param1_00,auStack_28);
      return;
    }
  }
  else {
    iVar1 = puVar2[1];
    param3 = *(int *)(param1_00 + 0x30);
    if (iVar1 == param3 * param3 * 4) {
      if (iVar1 == 0) {
        iStack_c = 0;
        iVar1 = 0;
      }
      else {
        if (iVar1 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar3 = *puVar2;
        iStack_c = export::_Znwm(iVar1);
        memory_copy(0,0,iVar1,uVar3,iStack_c);
      }
      goto code_r0x8013faf2;
    }
  }
  unnamed_function_1076(&iStack_c,param1_00 + 8);
  unnamed_function_258(param1_00,auStack_20);
  return;
}



/* F1088   WASM index 1088  Address 0x8013fbde */

undefined4 * unnamed_function_1088(undefined4 *param1)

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
  return puVar1;
}



/* F1089   WASM index 1089  Address 0x8013fca1 */

void unnamed_function_1089(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1090   WASM index 1090  Address 0x8013fe05 */

undefined4 * unnamed_function_1090(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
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
  return puVar1;
}



/* F1091   WASM index 1091  Address 0x8013febe */

void unnamed_function_1091(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x1306a5;
  uStack_20 = 0x1001306a5;
  uVar1 = unnamed_function_7014(*param2,&uStack_20);
  pcVar2 = (char *)unnamed_function_7012(uVar1,param3);
  if (*pcVar2 == '\x03') {
    uStack_c = 1;
    uStack_10 = 0x1306a5;
    uStack_30 = 0x1001306a5;
    uVar1 = unnamed_function_7014(*param2,&uStack_30);
    pcVar2 = (char *)unnamed_function_7012(uVar1,param3);
    puVar3 = (undefined8 *)0x1c0b90;
    if (*pcVar2 == '\x03') {
      puVar3 = *(undefined8 **)(pcVar2 + 0x10);
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
    }
  }
  else {
    uStack_14 = 1;
    uStack_18 = 0x1306a5;
    uStack_28 = 0x1001306a5;
    uVar1 = unnamed_function_7014(*param2,&uStack_28);
    uVar1 = unnamed_function_7012(uVar1,param3);
    unnamed_function_7024(param1,uVar1);
  }
  return;
}



/* F1092   WASM index 1092  Address 0x8013ffb3 */

void unnamed_function_1092(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x80140118;
        }
        if (uVar10 <= uVar7) goto code_r0x8014005a;
code_r0x8014006d:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x8014007c;
      }
      if (iVar3 < 0) goto code_r0x8014006d;
code_r0x8014005a:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x8014007c:
  param2_00 = (int *)export::_Znwm(0x28);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  param2_00[9] = 0;
  param2_00[7] = 0;
  param2_00[8] = 0;
  *piVar2 = (int)param2_00;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x80140118:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F1093   WASM index 1093  Address 0x80140125 */

void unnamed_function_1093(int param1,undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  int iVar29;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  uint *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 ***pppuStack_e0;
  uint uStack_dc;
  char cStack_d5;
  undefined4 ***pppuStack_d4;
  uint uStack_d0;
  char cStack_c9;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 3;
  uStack_18 = 0x140bbe;
  uStack_128 = 0x300140bbe;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_128);
  puVar15 = (undefined8 *)0x1c0b90;
  if (*pcVar10 == '\x03') {
    puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar15 + 1);
    uStack_10 = *puVar15;
  }
  uStack_2c = 4;
  uStack_30 = 0x1349ba;
  uStack_130 = 0x4001349ba;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_130);
  puVar15 = (undefined8 *)0x1c0b90;
  if (*pcVar10 == '\x03') {
    puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    uStack_20 = *(int *)(puVar15 + 1);
    uStack_28 = *puVar15;
  }
  uStack_44 = 5;
  uStack_48 = 0x12e87e;
  uStack_138 = 0x50012e87e;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_138);
  puVar15 = (undefined8 *)0x1c0b90;
  if (*pcVar10 == '\x03') {
    puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    uStack_38 = *(int *)(puVar15 + 1);
    uStack_40 = *puVar15;
  }
  uStack_5c = 2;
  uStack_60 = 0x133de7;
  uStack_140 = 0x200133de7;
  uVar11 = unnamed_function_7014(param2,&uStack_140);
  pcVar10 = (char *)unnamed_function_7012(uVar11,0);
  if (*pcVar10 == '\x03') {
    uStack_64 = 2;
    uStack_68 = 0x133de7;
    uStack_150 = 0x200133de7;
    uVar11 = unnamed_function_7014(param2,&uStack_150);
    pcVar10 = (char *)unnamed_function_7012(uVar11,0);
    puVar15 = (undefined8 *)0x1c0b90;
    if (*pcVar10 == '\x03') {
      puVar15 = *(undefined8 **)(pcVar10 + 0x10);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
    }
    else {
      iStack_50 = *(int *)(puVar15 + 1);
      uStack_58 = *puVar15;
    }
  }
  else {
    uStack_6c = 2;
    uStack_70 = 0x133de7;
    uStack_148 = 0x200133de7;
    uVar11 = unnamed_function_7014(param2,&uStack_148);
    uVar11 = unnamed_function_7012(uVar11,0);
    unnamed_function_7024(&uStack_58,uVar11);
  }
  uStack_84 = 2;
  uStack_88 = 0x133de7;
  uStack_158 = 0x200133de7;
  uVar11 = unnamed_function_7014(param2,&uStack_158);
  pcVar10 = (char *)unnamed_function_7012(uVar11,1);
  if (*pcVar10 == '\x03') {
    uStack_8c = 2;
    uStack_90 = 0x133de7;
    uStack_168 = 0x200133de7;
    uVar11 = unnamed_function_7014(param2,&uStack_168);
    pcVar10 = (char *)unnamed_function_7012(uVar11,1);
    puVar15 = (undefined8 *)0x1c0b90;
    if (*pcVar10 == '\x03') {
      puVar15 = *(undefined8 **)(pcVar10 + 0x10);
    }
    if (*(char *)((int)puVar15 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
    }
    else {
      iStack_78 = *(int *)(puVar15 + 1);
      uStack_80 = *puVar15;
    }
  }
  else {
    uStack_94 = 2;
    uStack_98 = 0x133de7;
    uStack_160 = 0x200133de7;
    uVar11 = unnamed_function_7014(param2,&uStack_160);
    uVar11 = unnamed_function_7012(uVar11,1);
    unnamed_function_7024(&uStack_80,uVar11);
  }
  iVar29 = (int)uStack_8._3_1_;
  iVar17 = uStack_10._4_4_;
  if (-1 < iVar29) {
    iVar17 = iVar29;
  }
  uVar16 = iVar17 + 2;
  if (0x7fffffee < uVar16) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar15 = (undefined8 *)uStack_10;
  if (uVar16 < 0xb) {
    uStack_c0 = CONCAT13((char)uVar16,(undefined3)uStack_c0);
    puVar12 = &uStack_c8;
  }
  else {
    puVar12 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_c0 = (uVar16 & 0x7ffffff0) + 0x80000010;
    uStack_c8 = CONCAT44(uVar16,puVar12);
  }
  *(undefined2 *)puVar12 = 0x3a77;
  if (iVar17 != 0) {
    if (-1 < iVar29) {
      puVar15 = &uStack_10;
    }
    memory_copy(0,0,iVar17,puVar15,(undefined2 *)((int)puVar12 + 2));
  }
  *(undefined1 *)((int)puVar12 + 2 + iVar17) = 0;
  iVar17 = (uStack_c0 & 0x7fffffff) - 1;
  iVar29 = (int)uStack_c0._3_1_;
  if (-1 < iVar29) {
    iVar17 = 10;
  }
  iVar18 = uStack_c8._4_4_;
  if (-1 < iVar29) {
    iVar18 = iVar29;
  }
  if (iVar17 == iVar18) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_c8,iVar17,1,iVar17,iVar17,0,1,0x165db0);
  }
  else {
    puVar15 = (undefined8 *)uStack_c8;
    if (-1 < iVar29) {
      puVar15 = &uStack_c8;
    }
    *(undefined1 *)((int)puVar15 + iVar18) = 0x3a;
    iVar18 = iVar18 + 1;
    if ((int)uStack_c0 < 0) {
      uStack_c8 = CONCAT44(iVar18,(undefined8 *)uStack_c8);
    }
    else {
      uStack_c0 = CONCAT13((char)iVar18,(undefined3)uStack_c0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar18 + (int)puVar15) = 0;
  }
  uStack_b0 = uStack_c0;
  uStack_b8 = uStack_c8;
  uStack_c8 = 0;
  uStack_c0 = 0;
  iVar17 = uStack_28._4_4_;
  if (-1 < uStack_20._3_1_) {
    iVar17 = (int)uStack_20._3_1_;
  }
  export::_ZNSt3__29to_stringEm(&pppuStack_d4,iVar17);
  ppppuVar6 = (undefined4 ****)pppuStack_d4;
  if (-1 < cStack_c9) {
    uStack_d0 = (int)cStack_c9;
    ppppuVar6 = &pppuStack_d4;
  }
  iVar17 = (uStack_b0 & 0x7fffffff) - 1;
  iVar29 = (int)uStack_b0._3_1_;
  if (-1 < iVar29) {
    iVar17 = 10;
  }
  iVar18 = uStack_b8._4_4_;
  if (-1 < iVar29) {
    iVar18 = iVar29;
  }
  if ((uint)(iVar17 - iVar18) < uStack_d0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b8,iVar17,(uStack_d0 + iVar18) - iVar17,iVar18,iVar18,0,uStack_d0,ppppuVar6);
  }
  else if (uStack_d0 != 0) {
    puVar15 = (undefined8 *)uStack_b8;
    if (-1 < iVar29) {
      puVar15 = &uStack_b8;
    }
    if (uStack_d0 != 0) {
      memory_copy(0,0,uStack_d0,ppppuVar6,iVar18 + (int)puVar15);
    }
    iVar18 = uStack_d0 + iVar18;
    if ((int)uStack_b0 < 0) {
      uStack_b8 = CONCAT44(iVar18,(undefined8 *)uStack_b8);
    }
    else {
      uStack_b0 = CONCAT13((char)iVar18,(undefined3)uStack_b0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar18 + (int)puVar15) = 0;
  }
  uVar16 = uStack_b0;
  uVar2 = uStack_b8;
  uStack_a0 = uStack_b0;
  uStack_a8 = uStack_b8;
  uStack_b8 = 0;
  uStack_b0 = 0;
  iVar17 = (uVar16 & 0x7fffffff) - 1;
  uStack_a0._3_1_ = (char)(uVar16 >> 0x18);
  bVar1 = -1 < uStack_a0._3_1_;
  if (bVar1) {
    iVar17 = 10;
  }
  uStack_a8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar29 = uStack_a8._4_4_;
  if (bVar1) {
    iVar29 = (int)uStack_a0._3_1_;
  }
  uStack_a8 = uVar2;
  uStack_a0 = uVar16;
  if (iVar17 == iVar29) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a8,iVar17,1,iVar17,iVar17,0,1,0x165db0);
  }
  else {
    uStack_a8._0_4_ = (undefined8 *)uVar2;
    puVar15 = (undefined8 *)uStack_a8;
    if (bVar1) {
      puVar15 = &uStack_a8;
    }
    *(undefined1 *)((int)puVar15 + iVar29) = 0x3a;
    iVar29 = iVar29 + 1;
    if ((int)uStack_a0 < 0) {
      uStack_a8 = CONCAT44(iVar29,(undefined8 *)uStack_a8);
    }
    else {
      uStack_a0 = CONCAT13((char)iVar29,(undefined3)uStack_a0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar29 + (int)puVar15) = 0;
  }
  uStack_118 = uStack_a0;
  uStack_120 = uStack_a8;
  uStack_a8 = 0;
  uStack_a0 = 0;
  iVar17 = uStack_40._4_4_;
  if (-1 < uStack_38._3_1_) {
    iVar17 = (int)uStack_38._3_1_;
  }
  export::_ZNSt3__29to_stringEm(&pppuStack_e0,iVar17);
  ppppuVar6 = (undefined4 ****)pppuStack_e0;
  if (-1 < cStack_d5) {
    uStack_dc = (int)cStack_d5;
    ppppuVar6 = &pppuStack_e0;
  }
  iVar17 = (uStack_118 & 0x7fffffff) - 1;
  iVar29 = (int)uStack_118._3_1_;
  if (-1 < iVar29) {
    iVar17 = 10;
  }
  iVar18 = uStack_120._4_4_;
  if (-1 < iVar29) {
    iVar18 = iVar29;
  }
  if ((uint)(iVar17 - iVar18) < uStack_dc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_120,iVar17,(uStack_dc + iVar18) - iVar17,iVar18,iVar18,0,uStack_dc,ppppuVar6)
    ;
  }
  else if (uStack_dc != 0) {
    puVar15 = (undefined8 *)uStack_120;
    if (-1 < iVar29) {
      puVar15 = &uStack_120;
    }
    if (uStack_dc != 0) {
      memory_copy(0,0,uStack_dc,ppppuVar6,iVar18 + (int)puVar15);
    }
    iVar18 = uStack_dc + iVar18;
    if ((int)uStack_118 < 0) {
      uStack_120 = CONCAT44(iVar18,(undefined8 *)uStack_120);
    }
    else {
      uStack_118 = CONCAT13((char)iVar18,(undefined3)uStack_118) & 0x7fffffff;
    }
    *(undefined1 *)(iVar18 + (int)puVar15) = 0;
  }
  uVar16 = uStack_118;
  uVar7 = uStack_120._4_4_;
  uVar11 = (undefined8 *)uStack_120;
  uStack_120 = 0;
  uStack_118 = 0;
  if ((cStack_d5 < '\0') && (unnamed_function_14769(pppuStack_e0), (int)uStack_118 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_120);
  }
  if ((int)uStack_a0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a8);
  }
  if (cStack_c9 < '\0') {
    unnamed_function_14769(pppuStack_d4);
  }
  if ((int)uStack_b0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  if ((int)uStack_c0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c8);
  }
  uVar19 = *(undefined4 *)(param1 + 0x1ec);
  uVar20 = *(undefined4 *)(param1 + 0x1e4);
  uVar21 = *(undefined4 *)(param1 + 0x1e8);
  puVar22 = *(uint **)(param1 + 0x1f0);
  if (*puVar22 != 0) {
    uVar20 = (**(code **)((ulonglong)*puVar22 * 4))(uVar20);
  }
  uStack_118 = uVar19;
  puStack_114 = puVar22;
  uStack_120._0_4_ = (undefined8 *)uVar20;
  uStack_120._4_4_ = uVar21;
  if (*puVar22 != 0) {
    uStack_120._0_4_ = (undefined8 *)(**(code **)((ulonglong)*puVar22 * 4))(uVar20);
  }
  if (uStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    uStack_108 = uStack_20;
    uStack_110 = (undefined4)uStack_28;
    uStack_10c = uStack_28._4_4_;
  }
  if (uStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_104,(undefined4)uStack_40,uStack_40._4_4_);
  }
  else {
    iStack_fc = uStack_38;
    uStack_104 = (undefined4)uStack_40;
    uStack_100 = uStack_40._4_4_;
  }
  if (iStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f8,(undefined4)uStack_58,uStack_58._4_4_);
  }
  else {
    iStack_f0 = iStack_50;
    uStack_f8 = (undefined4)uStack_58;
    uStack_f4 = uStack_58._4_4_;
  }
  if (iStack_78 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_ec,(undefined4)uStack_80,uStack_80._4_4_);
  }
  else {
    iStack_e4 = iStack_78;
    uStack_ec = (undefined4)uStack_80;
    uStack_e8 = uStack_80._4_4_;
  }
  uVar9 = uStack_ec;
  uVar14 = uStack_f8;
  puVar27 = puStack_114;
  uVar8 = uStack_118;
  uVar21 = uStack_120._4_4_;
  uVar19 = (undefined8 *)uStack_120;
  if (puStack_114[1] != 0) {
    uStack_118 = 0;
    puStack_114 = (uint *)0x1743cc;
  }
  auVar3._4_4_ = uStack_10c;
  auVar3._0_4_ = uStack_110;
  auVar3._8_4_ = uStack_108;
  auVar3._12_4_ = uStack_104;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uVar2 = CONCAT44(iStack_fc,uStack_100);
  iStack_fc = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uVar4 = CONCAT44(iStack_f0,uStack_f4);
  iStack_f0 = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uVar5 = CONCAT44(iStack_e4,uStack_e8);
  uStack_ec = 0;
  uStack_e8 = 0;
  iStack_e4 = 0;
  puVar13 = (undefined4 *)export::_Znwm(0x40);
  puVar13[1] = uVar21;
  *puVar13 = uVar19;
  uVar23 = puVar27[1];
  *(undefined8 *)(puVar13 + 8) = uVar2;
  puVar13[10] = uVar14;
  *(undefined8 *)(puVar13 + 0xb) = uVar4;
  puVar13[0xd] = uVar9;
  *(undefined8 *)(puVar13 + 0xe) = uVar5;
  *(undefined1 (*) [16])(puVar13 + 4) = auVar3;
  *(undefined4 *)(param1 + 0x1ec) = 0x35d;
  uVar21 = *(undefined4 *)(param1 + 0x1e4);
  *(undefined4 **)(param1 + 0x1e4) = puVar13;
  puVar13[3] = puVar27;
  puVar13[2] = uVar8;
  iVar17 = *(int *)(param1 + 0x1f0);
  *(undefined4 *)(param1 + 0x1f0) = 0x176004;
  uVar24 = *(uint *)(iVar17 + 4);
  if (uVar24 != 0) {
    (**(code **)((ulonglong)uVar24 * 4))(uVar21);
  }
  puVar26 = (uint *)0x1743cc;
  if (uVar23 == 0) {
    puVar26 = puVar27;
  }
  if (puVar26[1] != 0) {
    (**(code **)((ulonglong)puVar26[1] * 4))(uVar19);
  }
  if (iStack_e4 < 0) {
    unnamed_function_14769(uStack_ec);
  }
  if (iStack_f0 < 0) {
    unnamed_function_14769(uStack_f8);
  }
  if (iStack_fc < 0) {
    unnamed_function_14769(uStack_104);
  }
  if ((int)uStack_108 < 0) {
    unnamed_function_14769(uStack_110);
  }
  if (puStack_114[1] != 0) {
    (**(code **)((ulonglong)puStack_114[1] * 4))((undefined8 *)uStack_120);
  }
  uVar19 = *(undefined4 *)(param1 + 0x1fc);
  uVar21 = *(undefined4 *)(param1 + 0x1f8);
  uVar25 = *(undefined4 *)(param1 + 500);
  puVar26 = *(uint **)(param1 + 0x200);
  uVar8 = uVar19;
  puVar27 = puVar26;
  uVar14 = uVar25;
  uVar9 = uVar21;
  if (*puVar26 != 0) {
    uVar25 = (**(code **)((ulonglong)*puVar26 * 4))(uVar25);
    uVar14 = uVar25;
    if (*puVar26 != 0) {
      uStack_118 = uVar19;
      puStack_114 = puVar26;
      uStack_120._0_4_ = (undefined8 *)uVar25;
      uStack_120._4_4_ = uVar21;
      uVar14 = (**(code **)((ulonglong)*puVar26 * 4))(uVar25);
      uVar8 = uStack_118;
      puVar27 = puStack_114;
      uVar9 = uStack_120._4_4_;
    }
  }
  uStack_120._4_4_ = uVar9;
  uStack_120._0_4_ = (undefined8 *)uVar14;
  puStack_114 = puVar27;
  uStack_118 = uVar8;
  if ((int)uVar16 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,uVar11,uVar7);
    uVar19 = uStack_118;
    uVar21 = uStack_120._4_4_;
    puVar27 = puStack_114;
  }
  else {
    uStack_108 = uVar16;
    uStack_10c = uVar7;
    uStack_110 = uVar11;
    puVar27 = puVar26;
  }
  uVar23 = uStack_108;
  uVar7 = (undefined8 *)uStack_120;
  if (puVar27[1] != 0) {
    uStack_118 = 0;
    puStack_114 = (uint *)0x1743cc;
  }
  uVar2 = CONCAT44(uStack_10c,uStack_110);
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  puVar13 = (undefined4 *)export::_Znwm(0x1c);
  puVar13[1] = uVar21;
  *puVar13 = uVar7;
  uVar24 = puVar27[1];
  *(undefined4 *)(param1 + 0x1fc) = 0x35e;
  puVar13[6] = uVar23;
  *(undefined8 *)(puVar13 + 4) = uVar2;
  uVar21 = *(undefined4 *)(param1 + 500);
  *(undefined4 **)(param1 + 500) = puVar13;
  puVar13[3] = puVar27;
  puVar13[2] = uVar19;
  iVar17 = *(int *)(param1 + 0x200);
  *(undefined4 *)(param1 + 0x200) = 0x176014;
  uVar23 = *(uint *)(iVar17 + 4);
  if (uVar23 != 0) {
    (**(code **)((ulonglong)uVar23 * 4))(uVar21);
  }
  puVar28 = (uint *)0x1743cc;
  if (uVar24 == 0) {
    puVar28 = puVar27;
  }
  if (puVar28[1] != 0) {
    (**(code **)((ulonglong)puVar28[1] * 4))(uVar7);
  }
  if ((int)uStack_108 < 0) {
    unnamed_function_14769(uStack_110);
  }
  if (puStack_114[1] != 0) {
    (**(code **)((ulonglong)puStack_114[1] * 4))((undefined8 *)uStack_120);
  }
  if (puVar26[1] != 0) {
    (**(code **)((ulonglong)puVar26[1] * 4))(uVar25);
  }
  if (puVar22[1] != 0) {
    (**(code **)((ulonglong)puVar22[1] * 4))(uVar20);
  }
  if ((int)uVar16 < 0) {
    unnamed_function_14769(uVar11);
  }
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F1094   WASM index 1094  Address 0x80140f3f */

void unnamed_function_1094(int *param1,int param2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined1 uStack_c;
  undefined7 uStack_b;
  uint uStack_4;
  
  iVar2 = *param1;
  if (*(char *)(*(int *)(iVar2 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,param2);
  }
  iVar8 = (int)*(char *)(iVar2 + 0x1b);
  iVar5 = *(int *)(iVar2 + 0x14);
  if (-1 < iVar8) {
    iVar5 = iVar8;
  }
  uVar3 = iVar5 + 1;
  if (uVar3 < 0x7fffffef) {
    iVar4 = *(int *)(iVar2 + 0x10);
    if (uVar3 < 0xb) {
      uStack_30 = CONCAT13((char)uVar3,(undefined3)uStack_30);
      puVar1 = &uStack_38;
    }
    else {
      puVar1 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar3,puVar1);
    }
    if (iVar5 != 0) {
      if (-1 < iVar8) {
        iVar4 = iVar2 + 0x10;
      }
      memory_copy(0,0,iVar5,iVar4,puVar1);
    }
    *(undefined2 *)((int)puVar1 + iVar5) = 10;
    uVar3 = (uint)*(char *)(iVar2 + 0x33);
    iVar5 = *(int *)(iVar2 + 0x28);
    if (-1 < (int)uVar3) {
      iVar5 = iVar2 + 0x28;
    }
    uVar6 = *(uint *)(iVar2 + 0x2c);
    if (-1 < (int)uVar3) {
      uVar6 = uVar3;
    }
    iVar8 = (uStack_30 & 0x7fffffff) - 1;
    iVar4 = (int)uStack_30._3_1_;
    if (-1 < iVar4) {
      iVar8 = 10;
    }
    iVar7 = uStack_38._4_4_;
    if (-1 < iVar4) {
      iVar7 = iVar4;
    }
    if ((uint)(iVar8 - iVar7) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar8,(uVar6 + iVar7) - iVar8,iVar7,iVar7,0,uVar6,iVar5);
    }
    else if (uVar6 != 0) {
      puVar1 = (undefined8 *)uStack_38;
      if (-1 < iVar4) {
        puVar1 = &uStack_38;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,iVar5,iVar7 + (int)puVar1);
      }
      iVar7 = uVar6 + iVar7;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar7,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar7,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)puVar1) = 0;
    }
    uStack_20 = uStack_30;
    uStack_28 = uStack_38;
    uStack_38 = 0;
    uStack_30 = 0;
    unnamed_function_1096(auStack_18,(undefined8 *)(param2 + 0xc),iVar2 + 0x28,&uStack_28);
    iVar8 = (int)*(char *)(iVar2 + 0x27);
    iVar5 = *(int *)(iVar2 + 0x20);
    if (-1 < iVar8) {
      iVar5 = iVar8;
    }
    uVar3 = iVar5 + 1;
    if (uVar3 < 0x7fffffef) {
      iVar4 = *(int *)(iVar2 + 0x1c);
      if (uVar3 < 0xb) {
        uStack_50 = CONCAT13((char)uVar3,(undefined3)uStack_50);
        puVar1 = &uStack_58;
      }
      else {
        puVar1 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_50 = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_58 = CONCAT44(uVar3,puVar1);
      }
      if (iVar5 != 0) {
        if (-1 < iVar8) {
          iVar4 = iVar2 + 0x1c;
        }
        memory_copy(0,0,iVar5,iVar4,puVar1);
      }
      *(undefined2 *)((int)puVar1 + iVar5) = 10;
      uVar3 = (uint)*(char *)(iVar2 + 0x3f);
      iVar5 = *(int *)(iVar2 + 0x34);
      if (-1 < (int)uVar3) {
        iVar5 = iVar2 + 0x34;
      }
      uVar6 = *(uint *)(iVar2 + 0x38);
      if (-1 < (int)uVar3) {
        uVar6 = uVar3;
      }
      iVar8 = (uStack_50 & 0x7fffffff) - 1;
      iVar4 = (int)uStack_50._3_1_;
      if (-1 < iVar4) {
        iVar8 = 10;
      }
      iVar7 = uStack_58._4_4_;
      if (-1 < iVar4) {
        iVar7 = iVar4;
      }
      if ((uint)(iVar8 - iVar7) < uVar6) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar8,(uVar6 + iVar7) - iVar8,iVar7,iVar7,0,uVar6,iVar5);
      }
      else if (uVar6 != 0) {
        puVar1 = (undefined8 *)uStack_58;
        if (-1 < iVar4) {
          puVar1 = &uStack_58;
        }
        if (uVar6 != 0) {
          memory_copy(0,0,uVar6,iVar5,iVar7 + (int)puVar1);
        }
        iVar7 = uVar6 + iVar7;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar7,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar7,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar1) = 0;
      }
      uStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_50 = 0;
      unnamed_function_1096(&uStack_c,auStack_18,iVar2 + 0x34,&uStack_48);
      if (*(char *)(param2 + 0x17) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param2 + 0xc));
      }
      *(uint *)(param2 + 0x14) = uStack_4;
      *(undefined8 *)(param2 + 0xc) = CONCAT71(uStack_b,uStack_c);
      uStack_4 = uStack_4 & 0xffffff;
      uStack_c = 0;
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(auStack_18[0]);
      }
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1095   WASM index 1095  Address 0x8014137f */

/* WARNING: Removing unreachable block (ram,0x8014142e) */

void unnamed_function_1095(undefined8 *param1,int *param2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint param1_00;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = *param2;
  if (*(char *)(*(int *)(iVar3 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(&uStack_20,iVar3);
    uVar4 = (uStack_18 & 0x7fffffff) - 1;
    uVar10 = (uint)uStack_18._3_1_;
    bVar1 = -1 < (int)uVar10;
    if (bVar1) {
      uVar4 = 10;
    }
    uVar6 = uStack_20._4_4_;
    if (bVar1) {
      uVar6 = uVar10;
    }
    if (uVar4 == uVar6) {
      if (0x7fffffed < (int)uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar4 + 1;
      uVar6 = uVar9;
      if (uVar9 <= uVar4 << 1) {
        uVar6 = uVar4 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar4 < 0x3fffffe8) {
        param1_00 = (uVar6 & 0x7ffffff0) + 0x10;
      }
      iVar5 = export::_Znwm(param1_00);
      if (uVar4 != 0) {
        puVar7 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar10) {
          puVar7 = &uStack_20;
        }
        memory_copy(0,0,uVar4,puVar7,iVar5);
      }
      *(undefined1 *)(iVar5 + uVar9) = 0;
      *(undefined1 *)(uVar4 + iVar5) = 0x7c;
      if ((int)uVar10 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uStack_20 = CONCAT44(uVar9,iVar5);
      uStack_18 = param1_00 | 0x80000000;
    }
    else {
      puVar7 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar7 = &uStack_20;
      }
      *(undefined1 *)((int)puVar7 + uVar6) = 0x7c;
      iVar5 = uVar6 + 1;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar5,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar5,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar5 + (int)puVar7) = 0;
    }
    uVar4 = uStack_18;
    uVar2 = uStack_20;
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar10 = (uint)*(char *)(iVar3 + 0x1b);
    iVar5 = *(int *)(iVar3 + 0x10);
    if (-1 < (int)uVar10) {
      iVar5 = iVar3 + 0x10;
    }
    uVar6 = *(uint *)(iVar3 + 0x14);
    if (-1 < (int)uVar10) {
      uVar6 = uVar10;
    }
    iVar3 = (uVar4 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar4 >> 0x18);
    iVar11 = (int)uStack_8._3_1_;
    if (-1 < iVar11) {
      iVar3 = 10;
    }
    uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar8 = uStack_10._4_4_;
    if (-1 < iVar11) {
      iVar8 = iVar11;
    }
    uStack_10 = uVar2;
    uStack_8 = uVar4;
    if ((uint)(iVar3 - iVar8) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar3,(uVar6 + iVar8) - iVar3,iVar8,iVar8,0,uVar6,iVar5);
    }
    else if (uVar6 != 0) {
      uStack_10._0_4_ = (undefined8 *)uVar2;
      puVar7 = (undefined8 *)uStack_10;
      if (-1 < iVar11) {
        puVar7 = &uStack_10;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,iVar5,iVar8 + (int)puVar7);
      }
      iVar8 = uVar6 + iVar8;
      if ((int)uVar4 < 0) {
        uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
      }
      else {
        uStack_8._0_3_ = (undefined3)uVar4;
        uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    *(uint *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  else if (*(char *)(iVar3 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(iVar3 + 0x18);
    *param1 = *(undefined8 *)(iVar3 + 0x10);
  }
  return;
}



/* F1096   WASM index 1096  Address 0x80141644 */

void unnamed_function_1096(undefined8 *param1,int *param2,char *param3,undefined4 *param4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *******pppppppuVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int *param1_00;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 ******ppppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar18 = 0;
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  uVar7 = param2[1];
  piVar8 = (int *)*param2;
  iVar14 = (int)param3[0xb];
  iVar17 = *(int *)(param3 + 4);
  if (-1 < iVar14) {
    iVar17 = iVar14;
  }
  if (iVar17 != 0) {
    uVar18 = uVar7;
    if (-1 < (int)uVar6) {
      uVar18 = uVar6;
    }
    if (iVar17 <= (int)uVar18) {
      piVar9 = piVar8;
      if (-1 < (int)uVar6) {
        piVar9 = param2;
      }
      iVar13 = (int)piVar9 + uVar18;
      pcVar11 = *(char **)param3;
      if (-1 < iVar14) {
        pcVar11 = param3;
      }
      cVar1 = *pcVar11;
      param1_00 = piVar9;
      while (iVar14 = unnamed_function_14742(param1_00,(int)cVar1,uVar18 + (1 - iVar17)),
            iVar14 != 0) {
        iVar3 = unnamed_function_14743(iVar14,pcVar11,iVar17);
        if (iVar3 == 0) {
          if ((iVar14 != iVar13) && (uVar18 = iVar14 - (int)piVar9, uVar18 != 0xffffffff))
          goto code_r0x80141730;
          break;
        }
        param1_00 = (int *)(iVar14 + 1);
        uVar18 = iVar13 - (int)param1_00;
        if ((int)uVar18 < iVar17) break;
      }
    }
    if ((int)uVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,piVar8,uVar7);
    }
    else {
      *(int *)(param1 + 1) = param2[2];
      *param1 = *(undefined8 *)param2;
    }
    return;
  }
code_r0x80141730:
  uStack_10 = 0;
  uStack_8 = 0;
  uVar15 = (uint)*(char *)((int)param4 + 0xb);
  uVar16 = param4[1];
  if (-1 < (int)uVar15) {
    uVar16 = uVar15;
  }
  if (uVar16 != 0) {
    uVar7 = 0;
    do {
      puVar10 = (undefined4 *)*param4;
      if (-1 < (int)uVar15) {
        puVar10 = param4;
      }
      if ((*(char *)((int)puVar10 + uVar7) == 0x24) && (uVar6 = uVar7 + 1, uVar6 < uVar16)) {
        cVar1 = *(char *)(uVar6 + (int)puVar10);
        if (cVar1 == '$') {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (&uStack_10,0x24);
        }
        else {
          if (cVar1 == '%') goto code_r0x80141a45;
          if (cVar1 == '&') {
            uVar7 = (uint)param3[0xb];
            pcVar11 = *(char **)param3;
            if (-1 < (int)uVar7) {
              pcVar11 = param3;
            }
            uVar15 = *(uint *)(param3 + 4);
            if (-1 < (int)uVar7) {
              uVar15 = uVar7;
            }
            iVar17 = (uStack_8 & 0x7fffffff) - 1;
            bVar2 = -1 < uStack_8._3_1_;
            if (bVar2) {
              iVar17 = 10;
            }
            iVar14 = uStack_10._4_4_;
            if (bVar2) {
              iVar14 = (int)uStack_8._3_1_;
            }
            if ((uint)(iVar17 - iVar14) < uVar15) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_10,iVar17,(uVar15 + iVar14) - iVar17,iVar14,iVar14,0,uVar15,pcVar11
                        );
            }
            else if (uVar15 != 0) {
              puVar4 = (undefined8 *)uStack_10;
              if (bVar2) {
                puVar4 = &uStack_10;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,pcVar11,iVar14 + (int)puVar4);
              }
              iVar14 = uVar15 + iVar14;
              if ((int)uStack_8 < 0) {
                uStack_10 = CONCAT44(iVar14,(undefined8 *)uStack_10);
              }
              else {
                uStack_8 = CONCAT13((char)iVar14,(undefined3)uStack_8) & 0x7fffffff;
              }
              *(undefined1 *)(iVar14 + (int)puVar4) = 0;
            }
          }
          else if (cVar1 == '\'') {
            uVar15 = (uint)*(char *)((int)param2 + 0xb);
            uVar7 = param2[1];
            if (-1 < (int)uVar15) {
              uVar7 = uVar15;
            }
            iVar17 = *(int *)(param3 + 4);
            if (-1 < param3[0xb]) {
              iVar17 = (int)param3[0xb];
            }
            uVar16 = iVar17 + uVar18;
            if (uVar7 < uVar16) goto code_r0x80141fc5;
            uVar7 = uVar7 - uVar16;
            if (0x7fffffee < uVar7) goto code_r0x80141fc0;
            piVar8 = (int *)*param2;
            if (uVar7 < 0xb) {
              uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
              puVar4 = &uStack_20;
            }
            else {
              puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
              uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
              uStack_20 = CONCAT44(uVar7,puVar4);
            }
            if (uVar7 != 0) {
              if (-1 < (int)uVar15) {
                piVar8 = param2;
              }
              memory_copy(0,0,uVar7,(int)piVar8 + uVar16,puVar4);
            }
            *(undefined1 *)((int)puVar4 + uVar7) = 0;
            uVar7 = (uint)uStack_18._3_1_;
            puVar4 = (undefined8 *)uStack_20;
            if (-1 < (int)uVar7) {
              puVar4 = &uStack_20;
            }
            uVar15 = uStack_20._4_4_;
            if (-1 < (int)uVar7) {
              uVar15 = uVar7;
            }
            iVar17 = (uStack_8 & 0x7fffffff) - 1;
            bVar2 = -1 < uStack_8._3_1_;
            if (bVar2) {
              iVar17 = 10;
            }
            iVar14 = uStack_10._4_4_;
            if (bVar2) {
              iVar14 = (int)uStack_8._3_1_;
            }
            if ((uint)(iVar17 - iVar14) < uVar15) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_10,iVar17,(uVar15 + iVar14) - iVar17,iVar14,iVar14,0,uVar15,puVar4)
              ;
            }
            else if (uVar15 != 0) {
              puVar12 = (undefined8 *)uStack_10;
              if (bVar2) {
                puVar12 = &uStack_10;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,puVar4,iVar14 + (int)puVar12);
              }
              iVar14 = uVar15 + iVar14;
              if ((int)uStack_8 < 0) {
                uStack_10 = CONCAT44(iVar14,(undefined8 *)uStack_10);
              }
              else {
                uStack_8 = CONCAT13((char)iVar14,(undefined3)uStack_8) & 0x7fffffff;
              }
              *(undefined1 *)(iVar14 + (int)puVar12) = 0;
            }
            if ((int)uStack_18 < 0) {
              unnamed_function_14769((undefined8 *)uStack_20);
            }
          }
          else {
            if (cVar1 != '`') goto code_r0x80141a45;
            uVar15 = (uint)*(char *)((int)param2 + 0xb);
            uVar7 = param2[1];
            if (-1 < (int)uVar15) {
              uVar7 = uVar15;
            }
            if (uVar18 <= uVar7) {
              uVar7 = uVar18;
            }
            if (0x7fffffee < uVar7) goto code_r0x80141fc0;
            piVar8 = (int *)*param2;
            if (uVar7 < 0xb) {
              uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
              puVar4 = &uStack_20;
            }
            else {
              puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
              uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
              uStack_20 = CONCAT44(uVar7,puVar4);
            }
            if (uVar7 != 0) {
              if (-1 < (int)uVar15) {
                piVar8 = param2;
              }
              memory_copy(0,0,uVar7,piVar8,puVar4);
            }
            *(undefined1 *)((int)puVar4 + uVar7) = 0;
            uVar7 = (uint)uStack_18._3_1_;
            puVar4 = (undefined8 *)uStack_20;
            if (-1 < (int)uVar7) {
              puVar4 = &uStack_20;
            }
            uVar15 = uStack_20._4_4_;
            if (-1 < (int)uVar7) {
              uVar15 = uVar7;
            }
            iVar17 = (uStack_8 & 0x7fffffff) - 1;
            bVar2 = -1 < uStack_8._3_1_;
            if (bVar2) {
              iVar17 = 10;
            }
            iVar14 = uStack_10._4_4_;
            if (bVar2) {
              iVar14 = (int)uStack_8._3_1_;
            }
            if ((uint)(iVar17 - iVar14) < uVar15) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_10,iVar17,(uVar15 + iVar14) - iVar17,iVar14,iVar14,0,uVar15,puVar4)
              ;
            }
            else if (uVar15 != 0) {
              puVar12 = (undefined8 *)uStack_10;
              if (bVar2) {
                puVar12 = &uStack_10;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,puVar4,iVar14 + (int)puVar12);
              }
              iVar14 = uVar15 + iVar14;
              if ((int)uStack_8 < 0) {
                uStack_10 = CONCAT44(iVar14,(undefined8 *)uStack_10);
              }
              else {
                uStack_8 = CONCAT13((char)iVar14,(undefined3)uStack_8) & 0x7fffffff;
              }
              *(undefined1 *)(iVar14 + (int)puVar12) = 0;
            }
            if ((int)uStack_18 < 0) {
              unnamed_function_14769((undefined8 *)uStack_20);
            }
          }
        }
      }
      else {
code_r0x80141a45:
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&uStack_10,(int)*(char *)((int)puVar10 + uVar7));
        uVar6 = uVar7;
      }
      uVar15 = (uint)*(char *)((int)param4 + 0xb);
      uVar7 = uVar6 + 1;
      uVar16 = param4[1];
      if (-1 < (int)uVar15) {
        uVar16 = uVar15;
      }
    } while (uVar7 < uVar16);
    uVar6 = (uint)*(byte *)((int)param2 + 0xb);
    piVar8 = (int *)*param2;
    uVar7 = param2[1];
  }
  if (-1 < (char)uVar6) {
    uVar7 = uVar6;
  }
  if (uVar18 <= uVar7) {
    uVar7 = uVar18;
  }
  if (uVar7 < 0x7fffffef) {
    if (uVar7 < 0xb) {
      uStack_28 = CONCAT13((char)uVar7,(undefined3)uStack_28);
      puVar4 = &uStack_30;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar7,puVar4);
    }
    if (uVar7 != 0) {
      if (-1 < (char)uVar6) {
        piVar8 = param2;
      }
      memory_copy(0,0,uVar7,piVar8,puVar4);
    }
    *(undefined1 *)(uVar7 + (int)puVar4) = 0;
    uVar7 = (uint)uStack_8._3_1_;
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar7) {
      puVar4 = &uStack_10;
    }
    uVar6 = uStack_10._4_4_;
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    iVar17 = (uStack_28 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_28._3_1_;
    if (-1 < iVar14) {
      iVar17 = 10;
    }
    iVar13 = uStack_30._4_4_;
    if (-1 < iVar14) {
      iVar13 = iVar14;
    }
    if ((uint)(iVar17 - iVar13) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar17,(uVar6 + iVar13) - iVar17,iVar13,iVar13,0,uVar6,puVar4);
    }
    else if (uVar6 != 0) {
      puVar12 = (undefined8 *)uStack_30;
      if (-1 < iVar14) {
        puVar12 = &uStack_30;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,puVar4,iVar13 + (int)puVar12);
      }
      iVar13 = uVar6 + iVar13;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar13,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar13,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar12) = 0;
    }
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    uVar6 = (uint)*(char *)((int)param2 + 0xb);
    uVar7 = param2[1];
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    iVar17 = *(int *)(param3 + 4);
    if (-1 < param3[0xb]) {
      iVar17 = (int)param3[0xb];
    }
    uVar18 = iVar17 + uVar18;
    if (uVar7 < uVar18) {
code_r0x80141fc5:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar7 - uVar18;
    if (uVar7 < 0x7fffffef) {
      piVar8 = (int *)*param2;
      if (uVar7 < 0xb) {
        uStack_34 = CONCAT13((char)uVar7,(undefined3)uStack_34);
        pppppppuVar5 = &ppppppuStack_3c;
      }
      else {
        pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar7 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_3c = pppppppuVar5;
        uStack_38 = uVar7;
      }
      if (uVar7 != 0) {
        if (-1 < (int)uVar6) {
          piVar8 = param2;
        }
        memory_copy(0,0,uVar7,(int)piVar8 + uVar18,pppppppuVar5);
      }
      *(undefined1 *)(uVar7 + (int)pppppppuVar5) = 0;
      uVar7 = uStack_38;
      pppppppuVar5 = (undefined4 *******)ppppppuStack_3c;
      if (-1 < uStack_34._3_1_) {
        uVar7 = (int)uStack_34._3_1_;
        pppppppuVar5 = &ppppppuStack_3c;
      }
      iVar17 = (uStack_18 & 0x7fffffff) - 1;
      iVar14 = (int)uStack_18._3_1_;
      if (-1 < iVar14) {
        iVar17 = 10;
      }
      iVar13 = uStack_20._4_4_;
      if (-1 < iVar14) {
        iVar13 = iVar14;
      }
      if ((uint)(iVar17 - iVar13) < uVar7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar17,(uVar7 + iVar13) - iVar17,iVar13,iVar13,0,uVar7,pppppppuVar5);
      }
      else if (uVar7 != 0) {
        puVar4 = (undefined8 *)uStack_20;
        if (-1 < iVar14) {
          puVar4 = &uStack_20;
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,pppppppuVar5,iVar13 + (int)puVar4);
        }
        iVar13 = uVar7 + iVar13;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar13,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar13,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar4) = 0;
      }
      *(uint *)(param1 + 1) = uStack_18;
      *param1 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      if ((uStack_34._3_1_ < '\0') && (unnamed_function_14769(ppppppuStack_3c), (int)uStack_18 < 0))
      {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      if (-1 < (int)uStack_8) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_10);
      return;
    }
  }
code_r0x80141fc0:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1097   WASM index 1097  Address 0x80141fcc */

undefined8 * unnamed_function_1097(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
               *(undefined4 *)(param1 + 4));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,*(undefined4 *)(param1 + 5),*(undefined4 *)((int)param1 + 0x2c));
  }
  else {
    *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
    puVar1[5] = param1[5];
  }
  if (-1 < *(char *)((int)param1 + 0x3f)) {
    *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
    *(undefined8 *)((int)puVar1 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)puVar1 + 0x34),*(undefined4 *)((int)param1 + 0x34),
             *(undefined4 *)(param1 + 7));
  return puVar1;
}



/* F1098   WASM index 1098  Address 0x8014210f */

void unnamed_function_1098(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x3f) < '\0') {
      unnamed_function_14769(param1[0xd]);
    }
    if (*(char *)((int)param1 + 0x33) < '\0') {
      unnamed_function_14769(param1[10]);
    }
    if (*(char *)((int)param1 + 0x27) < '\0') {
      unnamed_function_14769(param1[7]);
    }
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1099   WASM index 1099  Address 0x8014219a */

undefined4 * unnamed_function_1099(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}


