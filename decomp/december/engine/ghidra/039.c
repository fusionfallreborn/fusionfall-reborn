
/* F3900   WASM index 3900  Address 0x804057c2 */

double unnamed_function_3900(int param1,uint param2,double param3,double param4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  double dVar8;
  
  iVar7 = 0;
  dVar6 = 0.0;
  if (param2 >> 2 < *(uint *)(param1 + 0x1c)) {
    piVar1 = (int *)(*(int *)(param1 + 0x18) + (param2 >> 2) * 8);
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    if (iVar2 == 0) {
      dVar6 = 0.0;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x154);
      if (*(int *)(iVar2 + 0x154) == 0) {
        iVar3 = iVar2;
      }
      iVar4 = *(int *)(iVar3 + 0x20);
      iVar5 = iVar4 + -1;
      iVar2 = 0;
      dVar6 = param3 * (double)iVar4;
      if ((ulonglong)((longlong)dVar6 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar6) {
          dVar6 = FLOOR(dVar6);
        }
        else {
          dVar6 = CEIL(dVar6);
        }
        dVar8 = dVar6 * 2.3283064365386963e-10;
        if (0.0 <= dVar8) {
          dVar8 = FLOOR(dVar8);
        }
        else {
          dVar8 = CEIL(dVar8);
        }
        dVar8 = (double)((ulonglong)ABS(dVar6 - dVar8 * 4294967296.0) |
                        (ulonglong)dVar6 & 0x8000000000000000);
        dVar6 = dVar8 + 4294967296.0;
        if (0.0 <= dVar8) {
          dVar6 = dVar8;
        }
        iVar7 = (int)dVar6;
      }
      dVar6 = param4 * (double)iVar4;
      if ((ulonglong)((longlong)dVar6 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar6) {
          dVar6 = FLOOR(dVar6);
        }
        else {
          dVar6 = CEIL(dVar6);
        }
        dVar8 = dVar6 * 2.3283064365386963e-10;
        if (0.0 <= dVar8) {
          dVar8 = FLOOR(dVar8);
        }
        else {
          dVar8 = CEIL(dVar8);
        }
        dVar8 = (double)((ulonglong)ABS(dVar6 - dVar8 * 4294967296.0) |
                        (ulonglong)dVar6 & 0x8000000000000000);
        dVar6 = dVar8 + 4294967296.0;
        if (0.0 <= dVar8) {
          dVar6 = dVar8;
        }
        iVar2 = (int)dVar6;
      }
      if (iVar5 <= iVar2) {
        iVar2 = iVar5;
      }
      if (iVar5 <= iVar7) {
        iVar7 = iVar5;
      }
      dVar6 = (double)*(byte *)(*(int *)(iVar3 + 0x14) + (iVar2 * iVar4 + iVar7) * 4 + (param2 & 3))
              / 255.0;
    }
    if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return dVar6;
}



/* F3901   WASM index 3901  Address 0x80405968 */

undefined4 unnamed_function_3901(int *param1,uint param2,double param3,double param4)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  double *pdVar5;
  char *pcVar6;
  int iVar7;
  longlong *plVar8;
  longlong *plVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  double dVar19;
  
  iVar17 = 0;
  if ((uint)param1[4] <= param2) {
    return 0;
  }
  if (param1[3] == 0) {
    return 0;
  }
  pcVar6 = (char *)(param1[3] + param2 * 0x20);
  if (*pcVar6 != '\x01') {
    return 0;
  }
  if (*(int *)(pcVar6 + 4) == 0) {
    return 0;
  }
  dVar2 = 4.0;
  dVar3 = 4.0;
  iVar7 = *param1 + param2 * 0x28;
  if (*(char *)(iVar7 + 0x24) == '\x04') {
    piVar13 = *(int **)(iVar7 + 0x1c);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786ec;
    }
    if (piVar13[1] != 0) {
      iVar7 = piVar13[1] * 0x30;
      puVar11 = (undefined4 *)*piVar13;
      do {
        plVar8 = (longlong *)*puVar11;
        iVar14 = (int)*(char *)((int)plVar8 + 0xb);
        iVar15 = *(int *)((int)plVar8 + 4);
        if (-1 < iVar14) {
          iVar15 = iVar14;
        }
        if (iVar15 == 8) {
          plVar9 = *(longlong **)plVar8;
          if (-1 < iVar14) {
            plVar9 = plVar8;
          }
          if (*plVar9 == 0x657a6953656c6974) {
            pdVar4 = (double *)(puVar11 + 2);
            goto code_r0x80405a6f;
          }
        }
        puVar11 = puVar11 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x80405a6f:
  cVar1 = *(char *)((int)pdVar4 + 0x24);
  if (cVar1 == '\0') goto code_r0x80405ddd;
  if (cVar1 == '\x01') {
    dVar19 = *pdVar4;
    if (0.0 < dVar19 || dVar19 < 0.0) {
code_r0x80405b2e:
      pdVar5 = (double *)unnamed_function_2521();
      cVar1 = *(char *)((int)pdVar4 + 0x24);
      if ((*(char *)((int)pdVar5 + 0x24) == '\x01') && (0.0 < *pdVar5)) {
        if (cVar1 == '\x04') {
code_r0x80405b87:
          puVar11 = *(undefined4 **)((int)pdVar4 + 0x1c);
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x1786ec;
          }
          if (puVar11[1] != 0) {
            iVar7 = puVar11[1] * 0x30;
            puVar11 = (undefined4 *)*puVar11;
            do {
              pcVar12 = (char *)*puVar11;
              iVar14 = (int)pcVar12[0xb];
              iVar15 = *(int *)(pcVar12 + 4);
              if (-1 < iVar14) {
                iVar15 = iVar14;
              }
              if (iVar15 == 1) {
                pcVar10 = *(char **)pcVar12;
                if (-1 < iVar14) {
                  pcVar10 = pcVar12;
                }
                if (*pcVar10 == 'x') {
                  pdVar5 = (double *)(puVar11 + 2);
                  cVar1 = '\x04';
                  goto code_r0x80405c0b;
                }
              }
              puVar11 = puVar11 + 0xc;
              iVar7 = iVar7 + -0x30;
            } while (iVar7 != 0);
          }
        }
        pdVar5 = (double *)unnamed_function_2521();
        cVar1 = *(char *)((int)pdVar4 + 0x24);
code_r0x80405c0b:
        dVar2 = *pdVar5;
        if (*(char *)((int)pdVar5 + 0x24) != '\x01') {
          dVar2 = NAN;
        }
      }
      dVar3 = dVar2;
      if (cVar1 == '\0') goto code_r0x80405ddd;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') goto code_r0x80405cdf;
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
code_r0x80405c66:
          puVar11 = *(undefined4 **)((int)pdVar4 + 0x1c);
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x1786ec;
          }
          if (puVar11[1] != 0) {
            iVar7 = puVar11[1] * 0x30;
            puVar11 = (undefined4 *)*puVar11;
            do {
              pcVar12 = (char *)*puVar11;
              iVar14 = (int)pcVar12[0xb];
              iVar15 = *(int *)(pcVar12 + 4);
              if (-1 < iVar14) {
                iVar15 = iVar14;
              }
              if (iVar15 == 1) {
                pcVar10 = *(char **)pcVar12;
                if (-1 < iVar14) {
                  pcVar10 = pcVar12;
                }
                if (*pcVar10 == 'y') {
                  pdVar5 = (double *)(puVar11 + 2);
                  goto code_r0x80405d0e;
                }
              }
              puVar11 = puVar11 + 0xc;
              iVar7 = iVar7 + -0x30;
            } while (iVar7 != 0);
          }
        }
        goto code_r0x80405d0a;
      }
      dVar19 = *pdVar4;
    }
    dVar3 = dVar2;
    if (0.0 <= dVar19 && dVar19 <= 0.0) goto code_r0x80405ddd;
  }
  else {
    if (cVar1 != '\x02') {
      if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
        puVar11 = *(undefined4 **)((int)pdVar4 + 0x1c);
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x1786ec;
        }
        if (puVar11[1] != 0) {
          iVar7 = puVar11[1] * 0x30;
          puVar11 = (undefined4 *)*puVar11;
          do {
            pcVar12 = (char *)*puVar11;
            iVar14 = (int)pcVar12[0xb];
            iVar15 = *(int *)(pcVar12 + 4);
            if (-1 < iVar14) {
              iVar15 = iVar14;
            }
            if (iVar15 == 1) {
              pcVar10 = *(char **)pcVar12;
              if (-1 < iVar14) {
                pcVar10 = pcVar12;
              }
              if (*pcVar10 == 'x') {
                if ((*(char *)(puVar11 + 0xb) != '\x01') || (*(double *)(puVar11 + 2) <= 0.0))
                goto code_r0x80405c66;
                goto code_r0x80405b87;
              }
            }
            puVar11 = puVar11 + 0xc;
            iVar7 = iVar7 + -0x30;
          } while (iVar7 != 0);
        }
      }
      goto code_r0x80405b2e;
    }
    iVar7 = *(int *)((int)pdVar4 + 0x14);
    if (iVar7 == 0) goto code_r0x80405ddd;
    iVar15 = *(int *)(iVar7 + 4);
    if (-1 < *(char *)(iVar7 + 0xb)) {
      iVar15 = (int)*(char *)(iVar7 + 0xb);
    }
    if (iVar15 != 0) goto code_r0x80405b2e;
code_r0x80405cdf:
    iVar7 = *(int *)((int)pdVar4 + 0x14);
    dVar3 = dVar2;
    if (iVar7 == 0) goto code_r0x80405ddd;
    iVar15 = *(int *)(iVar7 + 4);
    if (-1 < *(char *)(iVar7 + 0xb)) {
      iVar15 = (int)*(char *)(iVar7 + 0xb);
    }
    if (iVar15 == 0) goto code_r0x80405ddd;
  }
code_r0x80405d0a:
  pdVar5 = (double *)unnamed_function_2521();
code_r0x80405d0e:
  dVar3 = dVar2;
  if ((*(char *)((int)pdVar5 + 0x24) == '\x01') && (0.0 < *pdVar5)) {
    if (*(char *)((int)pdVar4 + 0x24) == '\x04') {
      puVar11 = *(undefined4 **)((int)pdVar4 + 0x1c);
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x1786ec;
      }
      if (puVar11[1] != 0) {
        iVar7 = puVar11[1] * 0x30;
        puVar11 = (undefined4 *)*puVar11;
        do {
          pcVar12 = (char *)*puVar11;
          iVar14 = (int)pcVar12[0xb];
          iVar15 = *(int *)(pcVar12 + 4);
          if (-1 < iVar14) {
            iVar15 = iVar14;
          }
          if (iVar15 == 1) {
            pcVar10 = *(char **)pcVar12;
            if (-1 < iVar14) {
              pcVar10 = pcVar12;
            }
            if (*pcVar10 == 'y') {
              pdVar4 = (double *)(puVar11 + 2);
              goto code_r0x80405dc1;
            }
          }
          puVar11 = puVar11 + 0xc;
          iVar7 = iVar7 + -0x30;
        } while (iVar7 != 0);
      }
    }
    pdVar4 = (double *)unnamed_function_2521();
code_r0x80405dc1:
    dVar3 = *pdVar4;
    if (*(char *)((int)pdVar4 + 0x24) != '\x01') {
      dVar3 = NAN;
    }
  }
code_r0x80405ddd:
  piVar13 = *(int **)(pcVar6 + 0x18);
  if (piVar13 == (int *)0x0) {
    iVar14 = *(int *)(*(int *)(pcVar6 + 4) + 0x154);
    if (iVar14 == 0) {
      iVar14 = *(int *)(pcVar6 + 4);
    }
    iVar15 = *(int *)(iVar14 + 0x24);
    if (iVar15 < 1) {
      return 0;
    }
    iVar7 = *(int *)(iVar14 + 0x20);
    if (iVar7 < 1) {
      return 0;
    }
    if (*(uint *)(iVar14 + 0x18) < (uint)(iVar7 * iVar15 * 4)) {
      return 0;
    }
    piVar16 = (int *)(iVar14 + 0x14);
  }
  else {
    piVar16 = piVar13 + 2;
    iVar15 = piVar13[1];
    iVar7 = *piVar13;
  }
  dVar2 = param3 / dVar2;
  if (0.0 <= dVar2) {
    dVar19 = FLOOR(dVar2);
  }
  else {
    dVar19 = CEIL(dVar2);
  }
  dVar19 = (double)((ulonglong)ABS(dVar2 - dVar19) | (ulonglong)dVar2 & 0x8000000000000000);
  dVar2 = dVar19 + 1.0;
  if (0.0 <= dVar19) {
    dVar2 = dVar19;
  }
  iVar14 = 0;
  dVar3 = param4 / dVar3;
  if (0.0 <= dVar3) {
    dVar19 = FLOOR(dVar3);
  }
  else {
    dVar19 = CEIL(dVar3);
  }
  dVar19 = (double)((ulonglong)ABS(dVar3 - dVar19) | (ulonglong)dVar3 & 0x8000000000000000);
  dVar3 = dVar19 + 1.0;
  if (0.0 <= dVar19) {
    dVar3 = dVar19;
  }
  dVar3 = dVar3 * (double)iVar15;
  if ((ulonglong)((longlong)dVar3 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar3) {
      dVar3 = FLOOR(dVar3);
    }
    else {
      dVar3 = CEIL(dVar3);
    }
    dVar19 = dVar3 * 2.3283064365386963e-10;
    if (0.0 <= dVar19) {
      dVar19 = FLOOR(dVar19);
    }
    else {
      dVar19 = CEIL(dVar19);
    }
    dVar19 = (double)((ulonglong)ABS(dVar3 - dVar19 * 4294967296.0) |
                     (ulonglong)dVar3 & 0x8000000000000000);
    dVar3 = dVar19 + 4294967296.0;
    if (0.0 <= dVar19) {
      dVar3 = dVar19;
    }
    iVar14 = (int)dVar3;
  }
  dVar2 = dVar2 * (double)iVar7;
  if ((ulonglong)((longlong)dVar2 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar2) {
      dVar2 = FLOOR(dVar2);
    }
    else {
      dVar2 = CEIL(dVar2);
    }
    dVar3 = dVar2 * 2.3283064365386963e-10;
    if (0.0 <= dVar3) {
      dVar3 = FLOOR(dVar3);
    }
    else {
      dVar3 = CEIL(dVar3);
    }
    dVar2 = (double)((ulonglong)ABS(dVar2 - dVar3 * 4294967296.0) |
                    (ulonglong)dVar2 & 0x8000000000000000);
    dVar3 = dVar2 + 4294967296.0;
    if (0.0 <= dVar2) {
      dVar3 = dVar2;
    }
    iVar17 = (int)dVar3;
  }
  if (iVar15 + -1 <= iVar14) {
    iVar14 = iVar15 + -1;
  }
  if (iVar7 + -1 <= iVar17) {
    iVar17 = iVar7 + -1;
  }
  pbVar18 = (byte *)(*piVar16 + (iVar14 * iVar7 + iVar17) * 4);
  *(double *)(param1 + 0x12) = (double)*pbVar18;
  *(double *)(param1 + 0x14) = (double)pbVar18[1];
  *(double *)(param1 + 0x16) = (double)pbVar18[2];
  return 1;
}



/* F3903   WASM index 3903  Address 0x80410fa3 */

double unnamed_function_3903(int *param1,double param2,double param3)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  auStack_50 = *(undefined1 (*) [16])(iVar3 + 8);
  uStack_40 = *(undefined8 *)(iVar3 + 0x70);
  uStack_38 = *(undefined8 *)(iVar3 + 0x18);
  auStack_30 = *(undefined1 (*) [16])(iVar3 + 0x20);
  uStack_20 = *(undefined8 *)(iVar3 + 0x78);
  uStack_18 = *(undefined8 *)(iVar3 + 0x30);
  uStack_10 = *(undefined4 *)(iVar3 + 0x80);
  cStack_8 = *(char *)(iVar3 + 0x8c);
  if (cStack_8 == '\x01') {
    uStack_c = *(undefined4 *)(iVar3 + 0x90);
  }
  else {
    uStack_c = 0;
  }
  dVar1 = unnamed_function_2751(auStack_50,param2,param3);
  return dVar1 - *(double *)(piVar2 + 2);
}



/* F3904   WASM index 3904  Address 0x80411041 */

undefined4 unnamed_function_3904(undefined4 *param1,double param2,double param3,undefined4 param4)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3839(*(undefined4 *)*param1,param2,param3,param4);
  return uVar1;
}



/* F3905   WASM index 3905  Address 0x80411056 */

undefined4 unnamed_function_3905(undefined4 *param1,double param2,double param3,double *param4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  
  dVar6 = 0.0;
  piVar7 = (int *)*param1;
  dVar4 = param3 / *(double *)(piVar7 + 4);
  iVar2 = *(int *)(*piVar7 + 0x154);
  if (iVar2 == 0) {
    iVar2 = *piVar7;
  }
  dVar1 = 0.0;
  dVar5 = param2 / *(double *)(piVar7 + 2);
  if ((0.0 <= dVar5) && (dVar1 = dVar5, 0.999 < dVar5)) {
    dVar1 = 0.999;
  }
  if ((0.0 <= dVar4) && (dVar6 = dVar4, 0.999 < dVar4)) {
    dVar6 = 0.999;
  }
  iVar3 = 0;
  dVar4 = (double)*(int *)(iVar2 + 0x20);
  dVar6 = dVar6 * dVar4;
  if ((ulonglong)((longlong)dVar6 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar6) {
      dVar6 = FLOOR(dVar6);
    }
    else {
      dVar6 = CEIL(dVar6);
    }
    dVar5 = dVar6 * 2.3283064365386963e-10;
    if (0.0 <= dVar5) {
      dVar5 = FLOOR(dVar5);
    }
    else {
      dVar5 = CEIL(dVar5);
    }
    dVar5 = (double)((ulonglong)ABS(dVar6 - dVar5 * 4294967296.0) |
                    (ulonglong)dVar6 & 0x8000000000000000);
    dVar6 = dVar5 + 4294967296.0;
    if (0.0 <= dVar5) {
      dVar6 = dVar5;
    }
    iVar3 = *(int *)(iVar2 + 0x20) * (int)dVar6;
  }
  dVar1 = dVar1 * dVar4;
  if ((ulonglong)((longlong)dVar1 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar1) {
      dVar1 = FLOOR(dVar1);
    }
    else {
      dVar1 = CEIL(dVar1);
    }
    dVar6 = dVar1 * 2.3283064365386963e-10;
    if (0.0 <= dVar6) {
      dVar6 = FLOOR(dVar6);
    }
    else {
      dVar6 = CEIL(dVar6);
    }
    dVar4 = (double)((ulonglong)ABS(dVar1 - dVar6 * 4294967296.0) |
                    (ulonglong)dVar1 & 0x8000000000000000);
    dVar6 = dVar4 + 4294967296.0;
    if (0.0 <= dVar4) {
      dVar6 = dVar4;
    }
    iVar9 = (int)dVar6;
  }
  else {
    iVar9 = 0;
  }
  pbVar8 = (byte *)(*(int *)(iVar2 + 0x14) + (iVar9 + iVar3) * 4);
  *param4 = (double)*pbVar8 / 255.0;
  param4[1] = (double)pbVar8[1] / 255.0;
  param4[2] = (double)pbVar8[2] / 255.0;
  return 1;
}



/* F3906   WASM index 3906  Address 0x80411202 */

void unnamed_function_3906(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int aiStack_10 [4];
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136963,aiStack_10);
  unnamed_function_192(param1_00);
  return;
}



/* F3907   WASM index 3907  Address 0x80411241 */

undefined4 * unnamed_function_3907(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  puVar2 = (undefined4 *)export::_Znwm(0x38);
  *puVar2 = *param1;
  iVar7 = param1[1];
  puVar2[1] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  puVar2[4] = 0;
  *(undefined8 *)(puVar2 + 2) = 0;
  unnamed_function_3890(puVar2 + 2,param1[2],param1[2] + param1[3] * 0x20,param1[3]);
  puVar2[7] = 0;
  *(undefined8 *)(puVar2 + 5) = 0;
  uVar4 = param1[6];
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = (undefined4 *)param1[5];
    puVar3 = (undefined4 *)export::_Znwm(uVar4 * 8);
    puVar2[7] = uVar4;
    puVar2[6] = 0;
    puVar2[5] = puVar3;
    uVar6 = uVar4 * 8 - 8;
    puVar1 = puVar5;
    if ((uVar6 & 8) == 0) {
      *puVar3 = *puVar5;
      iVar7 = puVar5[1];
      puVar3[1] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar3 = puVar3 + 2;
      puVar1 = puVar5 + 2;
    }
    if (uVar6 != 0) {
      do {
        *puVar3 = *puVar1;
        iVar7 = puVar1[1];
        puVar3[1] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar3[2] = puVar1[2];
        iVar7 = puVar1[3];
        puVar3[3] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar3 = puVar3 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar5 + uVar4 * 2);
    }
    puVar2[6] = (int)puVar3 - puVar2[5] >> 3;
  }
  puVar2[8] = param1[8];
  iVar7 = param1[9];
  puVar2[9] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  puVar2[10] = param1[10];
  iVar7 = param1[0xb];
  puVar2[0xb] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  puVar2[0xc] = param1[0xc];
  iVar7 = param1[0xd];
  puVar2[0xd] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  return puVar2;
}



/* F3908   WASM index 3908  Address 0x80411446 */

void unnamed_function_3908(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3894(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3909   WASM index 3909  Address 0x80411457 */

undefined4 * unnamed_function_3909(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  unnamed_function_3890(puVar1 + 2,param1[2],param1[2] + param1[3] * 0x20,param1[3]);
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[9] = param1[9];
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  iVar2 = param1[0xc];
  puVar1[0xc] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3910   WASM index 3910  Address 0x80411557 */

void unnamed_function_3910(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3892(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3911   WASM index 3911  Address 0x80411568 */

undefined4 * unnamed_function_3911(undefined4 *param1)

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
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3912   WASM index 3912  Address 0x80411664 */

void unnamed_function_3912(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3856(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3913   WASM index 3913  Address 0x80411675 */

undefined4 * unnamed_function_3913(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x98);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  memory_copy(0,0,0x80,param1 + 2,puVar1 + 2);
  puVar1[0x22] = param1[0x22];
  iVar2 = param1[0x23];
  puVar1[0x23] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x24] = param1[0x24];
  iVar2 = param1[0x25];
  puVar1[0x25] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3914   WASM index 3914  Address 0x80411714 */

void unnamed_function_3914(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x94);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x8c);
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



/* F3915   WASM index 3915  Address 0x80411824 */

void unnamed_function_3915(undefined4 param1)

{
  if (iRam001e2ffc < 0) {
    unnamed_function_14769(uRam001e2ff4);
  }
  return;
}



/* F3916   WASM index 3916  Address 0x80411849 */

void unnamed_function_3916(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3000;
  unnamed_function_947(&uStack_4,uRam001e3004);
  return;
}



/* F3917   WASM index 3917  Address 0x8041187d */

void unnamed_function_3917(undefined8 *param1,double *param2)

{
  bool bVar1;
  undefined4 ***pppuVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 **ppuStack_74;
  uint uStack_70;
  char cStack_69;
  undefined4 **ppuStack_68;
  uint uStack_64;
  char cStack_5d;
  undefined4 auStack_5c [2];
  char cStack_51;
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
  
  unnamed_function_2733(auStack_5c,*param2,3);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_5c,0,0x16e7be,6);
  uVar7 = *(uint *)(puVar3 + 1);
  uVar8 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  iVar4 = (uVar7 & 0x7fffffff) - 1;
  uStack_48._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_48._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_50._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = uStack_50._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_48._3_1_;
  }
  uStack_50 = uVar8;
  uStack_48 = uVar7;
  if ((uint)(iVar4 - iVar5) < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar4,(iVar5 - iVar4) + 2,iVar5,iVar5,0,2,0x16e553);
  }
  else {
    uStack_50._0_4_ = (undefined8 *)uVar8;
    puVar3 = (undefined8 *)uStack_50;
    if (bVar1) {
      puVar3 = &uStack_50;
    }
    *(undefined2 *)((int)puVar3 + iVar5) = 0x202c;
    iVar5 = iVar5 + 2;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar5,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar5,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar3) = 0;
  }
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  unnamed_function_2733(&ppuStack_68,param2[1],3);
  pppuVar2 = (undefined4 ***)ppuStack_68;
  if (-1 < cStack_5d) {
    uStack_64 = (int)cStack_5d;
    pppuVar2 = &ppuStack_68;
  }
  iVar4 = (uStack_38 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_38._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  iVar6 = uStack_40._4_4_;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  if ((uint)(iVar4 - iVar6) < uStack_64) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar4,(uStack_64 + iVar6) - iVar4,iVar6,iVar6,0,uStack_64,pppuVar2);
  }
  else if (uStack_64 != 0) {
    puVar3 = (undefined8 *)uStack_40;
    if (-1 < iVar5) {
      puVar3 = &uStack_40;
    }
    if (uStack_64 != 0) {
      memory_copy(0,0,uStack_64,pppuVar2,iVar6 + (int)puVar3);
    }
    iVar6 = uStack_64 + iVar6;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar3) = 0;
  }
  uVar7 = uStack_38;
  uVar8 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar4 = (uVar7 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = uStack_30._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar8;
  uStack_28 = uVar7;
  if ((uint)(iVar4 - iVar5) < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,(iVar5 - iVar4) + 2,iVar5,iVar5,0,2,0x16e553);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar8;
    puVar3 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar3 = &uStack_30;
    }
    *(undefined2 *)((int)puVar3 + iVar5) = 0x202c;
    iVar5 = iVar5 + 2;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar3) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_2733(&ppuStack_74,param2[2],3);
  pppuVar2 = (undefined4 ***)ppuStack_74;
  if (-1 < cStack_69) {
    uStack_70 = (int)cStack_69;
    pppuVar2 = &ppuStack_74;
  }
  iVar4 = (uStack_18 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_18._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  iVar6 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  if ((uint)(iVar4 - iVar6) < uStack_70) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar4,(uStack_70 + iVar6) - iVar4,iVar6,iVar6,0,uStack_70,pppuVar2);
  }
  else if (uStack_70 != 0) {
    puVar3 = (undefined8 *)uStack_20;
    if (-1 < iVar5) {
      puVar3 = &uStack_20;
    }
    if (uStack_70 != 0) {
      memory_copy(0,0,uStack_70,pppuVar2,iVar6 + (int)puVar3);
    }
    iVar6 = uStack_70 + iVar6;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar3) = 0;
  }
  uVar7 = uStack_18;
  uVar8 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = (uVar7 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar8;
  uStack_8 = uVar7;
  if ((uint)(iVar4 - iVar5) < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(iVar5 - iVar4) + 2,iVar5,iVar5,0,2,0x16d3ca);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar8;
    puVar3 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar3 = &uStack_10;
    }
    *(undefined2 *)((int)puVar3 + iVar5) = 0x2920;
    iVar5 = iVar5 + 2;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar3) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_69 < '\0') {
    unnamed_function_14769(ppuStack_74);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (cStack_5d < '\0') {
    unnamed_function_14769(ppuStack_68);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if (cStack_51 < '\0') {
    unnamed_function_14769(auStack_5c[0]);
  }
  return;
}



/* F3918   WASM index 3918  Address 0x80411dde */

void unnamed_function_3918(undefined8 *param1,undefined4 *param2,uint param3)

{
  bool bVar1;
  undefined4 *******param8;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 ******ppppppuStack_6c;
  uint uStack_68;
  char cStack_61;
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
  
  uVar3 = 0x14415a;
  if ((((-1 < (int)param3) && ((*(byte *)*param2 & 1) != 0)) &&
      (param3 < (uint)(*(int **)param2[1])[1])) &&
     (uVar3 = 0x1531e2,
     (*(uint *)(**(int **)param2[1] + (param3 >> 3 & 0x1ffffffc)) >> (param3 & 0x1f) & 1) == 0)) {
    uVar3 = 0x14415a;
  }
  uVar4 = unnamed_function_14745(uVar3);
  if (0x7fffffee < uVar4) goto code_r0x804126cb;
  if (uVar4 < 0xb) {
    uStack_58 = CONCAT13((char)uVar4,(undefined3)uStack_58);
    puVar5 = &uStack_60;
  }
  else {
    puVar5 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_58 = (uVar4 & 0x7ffffff0) + 0x80000010;
    uStack_60 = CONCAT44(uVar4,puVar5);
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar3,puVar5);
  }
  *(undefined1 *)((int)puVar5 + uVar4) = 0;
  iVar7 = (uStack_58 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_58._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  iVar8 = uStack_60._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_58._3_1_;
  }
  if ((uint)(iVar7 - iVar8) < 7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,iVar7,(iVar8 - iVar7) + 7,iVar8,iVar8,0,7,0x133c11);
  }
  else {
    puVar5 = (undefined8 *)uStack_60;
    if (bVar1) {
      puVar5 = &uStack_60;
    }
    *(uint *)((int)puVar5 + iVar8 + 3) = CONCAT31(uRam00133c15,uRam00133c11._3_1_);
    *(undefined4 *)((int)puVar5 + iVar8) = uRam00133c11;
    iVar8 = iVar8 + 7;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar8,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar8,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar5) = 0;
  }
  uStack_48 = uStack_58;
  uStack_50 = uStack_60;
  uStack_60 = 0;
  uStack_58 = 0;
  export::_ZNSt3__29to_stringEi(&ppppppuStack_6c,param3);
  param8 = (undefined4 *******)ppppppuStack_6c;
  if (-1 < cStack_61) {
    uStack_68 = (int)cStack_61;
    param8 = &ppppppuStack_6c;
  }
  iVar7 = (uStack_48 & 0x7fffffff) - 1;
  iVar8 = (int)uStack_48._3_1_;
  if (-1 < iVar8) {
    iVar7 = 10;
  }
  iVar11 = uStack_50._4_4_;
  if (-1 < iVar8) {
    iVar11 = iVar8;
  }
  if ((uint)(iVar7 - iVar11) < uStack_68) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar7,(uStack_68 + iVar11) - iVar7,iVar11,iVar11,0,uStack_68,param8);
  }
  else if (uStack_68 != 0) {
    puVar5 = (undefined8 *)uStack_50;
    if (-1 < iVar8) {
      puVar5 = &uStack_50;
    }
    if (uStack_68 != 0) {
      memory_copy(0,0,uStack_68,param8,iVar11 + (int)puVar5);
    }
    iVar11 = uStack_68 + iVar11;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar11,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar11,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar5) = 0;
  }
  uVar4 = uStack_48;
  uVar2 = uStack_50;
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  iVar7 = (uVar4 & 0x7fffffff) - 1;
  uStack_38._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_38._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar8 = uStack_40._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_38._3_1_;
  }
  uStack_40 = uVar2;
  uStack_38 = uVar4;
  if ((uint)(iVar7 - iVar8) < 8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar7,(iVar8 - iVar7) + 8,iVar8,iVar8,0,8,0x16e5f0);
  }
  else {
    uStack_40._0_4_ = (undefined8 *)uVar2;
    puVar5 = (undefined8 *)uStack_40;
    if (bVar1) {
      puVar5 = &uStack_40;
    }
    *(undefined8 *)((int)puVar5 + iVar8) = 0x202a20765576202c;
    iVar8 = iVar8 + 8;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar8,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar8,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar5) = 0;
  }
  uVar4 = uStack_38;
  uVar2 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uVar3 = *(undefined4 *)(param3 * 4 + 0x18fa50);
  uStack_38 = 0;
  iVar7 = (uVar4 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar4 >> 0x18);
  iVar8 = (int)uStack_28._3_1_;
  if (-1 < iVar8) {
    iVar7 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar11 = uStack_30._4_4_;
  if (-1 < iVar8) {
    iVar11 = iVar8;
  }
  uStack_30 = uVar2;
  uStack_28 = uVar4;
  uVar4 = unnamed_function_14745(uVar3);
  if ((uint)(iVar7 - iVar11) < uVar4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar7,(uVar4 + iVar11) - iVar7,iVar11,iVar11,0,uVar4,uVar3);
  }
  else if (uVar4 != 0) {
    puVar5 = (undefined8 *)uStack_30;
    if (-1 < iVar8) {
      puVar5 = &uStack_30;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar3,iVar11 + (int)puVar5);
    }
    iVar11 = uVar4 + iVar11;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar11,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar11,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar5) = 0;
  }
  uVar4 = uStack_28;
  uVar2 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  iVar7 = (uVar4 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar8 = uStack_20._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_18._3_1_;
  }
  uStack_20 = uVar2;
  uStack_18 = uVar4;
  if (iVar7 == iVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar7,1,iVar7,iVar7,0,1,0x16d3cb);
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar2;
    puVar5 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar5 = &uStack_20;
    }
    *(undefined1 *)((int)puVar5 + iVar8) = 0x29;
    iVar8 = iVar8 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar5) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if (cStack_61 < '\0') {
    unnamed_function_14769(ppppppuStack_6c);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  uVar4 = uStack_8;
  piVar9 = *(int **)param2[2];
  puVar5 = (undefined8 *)uStack_10;
  if (((int)param3 < 0) || (piVar9 == (int *)0x0)) {
    if (piVar9 == (int *)0x0) {
      if (-1 < (int)uStack_8) {
        *(uint *)(param1 + 1) = uStack_8;
        *param1 = uStack_10;
        return;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,(undefined8 *)uStack_10,uStack_10._4_4_);
      goto code_r0x804126ec;
    }
code_r0x80412530:
    iVar8 = (int)uStack_8._3_1_;
    iVar7 = uStack_10._4_4_;
    if (-1 < iVar8) {
      iVar7 = iVar8;
    }
    uVar10 = iVar7 + 4;
    if (0x7fffffee < uVar10) {
code_r0x804126cb:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar10 < 0xb) {
      uStack_18 = CONCAT13((char)uVar10,(undefined3)uStack_18);
      puVar6 = &uStack_20;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar10,puVar6);
    }
    *(undefined4 *)puVar6 = 0x2878696d;
    if (iVar7 != 0) {
      if (-1 < iVar8) {
        puVar5 = &uStack_10;
      }
      memory_copy(0,0,iVar7,puVar5,(undefined4 *)((int)puVar6 + 4));
    }
    *(undefined1 *)((int)puVar6 + 4 + iVar7) = 0;
    uVar10 = uStack_18;
    iVar7 = (uStack_18 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_18._3_1_;
    if (-1 < iVar8) {
      iVar7 = 10;
    }
    iVar11 = uStack_20._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    if ((uint)(iVar7 - iVar11) < 0xf) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar7,(iVar11 - iVar7) + 0xf,iVar11,iVar11,0,0xf,0x16b6fd);
    }
    else {
      puVar5 = (undefined8 *)uStack_20;
      if (-1 < iVar8) {
        puVar5 = &uStack_20;
      }
      *(ulonglong *)((int)puVar5 + iVar11 + 7) = CONCAT71(uRam0016b705,uRam0016b704);
      *(ulonglong *)((int)puVar5 + iVar11) = CONCAT17(uRam0016b704,uRam0016b6fd);
      iVar11 = iVar11 + 0xf;
      if ((int)uVar10 < 0) {
        uStack_20 = CONCAT44(iVar11,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar11,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar5) = 0;
    }
  }
  else {
    if (((uint)piVar9[1] <= param3) ||
       ((*(uint *)(*piVar9 + (param3 >> 3 & 0x1ffffffc)) >> (param3 & 0x1f) & 1) == 0))
    goto code_r0x80412530;
    iVar8 = (int)uStack_8._3_1_;
    iVar7 = uStack_10._4_4_;
    if (-1 < iVar8) {
      iVar7 = iVar8;
    }
    uVar10 = iVar7 + 4;
    if (0x7fffffee < uVar10) goto code_r0x804126cb;
    if (uVar10 < 0xb) {
      uStack_18 = CONCAT13((char)uVar10,(undefined3)uStack_18);
      puVar6 = &uStack_20;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar10,puVar6);
    }
    *(undefined4 *)puVar6 = 0x2878696d;
    if (iVar7 != 0) {
      if (-1 < iVar8) {
        puVar5 = &uStack_10;
      }
      memory_copy(0,0,iVar7,puVar5,(undefined4 *)((int)puVar6 + 4));
    }
    *(undefined1 *)((int)puVar6 + 4 + iVar7) = 0;
    uVar10 = uStack_18;
    iVar7 = (uStack_18 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_18._3_1_;
    if (-1 < iVar8) {
      iVar7 = 10;
    }
    iVar11 = uStack_20._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    if ((uint)(iVar7 - iVar11) < 0xf) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar7,(iVar11 - iVar7) + 0xf,iVar11,iVar11,0,0xf,0x16b6d2);
    }
    else {
      puVar5 = (undefined8 *)uStack_20;
      if (-1 < iVar8) {
        puVar5 = &uStack_20;
      }
      *(ulonglong *)((int)puVar5 + iVar11 + 7) = CONCAT71(uRam0016b6da,uRam0016b6d9);
      *(ulonglong *)((int)puVar5 + iVar11) = CONCAT17(uRam0016b6d9,uRam0016b6d2);
      iVar11 = iVar11 + 0xf;
      if ((int)uVar10 < 0) {
        uStack_20 = CONCAT44(iVar11,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar11,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar5) = 0;
    }
  }
  *(uint *)(param1 + 1) = uStack_18;
  *param1 = uStack_20;
  if (-1 < (int)uVar4) {
    return;
  }
code_r0x804126ec:
  unnamed_function_14769((undefined8 *)uStack_10);
  return;
}



/* F3919   WASM index 3919  Address 0x80412706 */

void unnamed_function_3919(int *param1,int *param2,int param3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  byte *******pppppppbVar4;
  int param3_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  byte *******pppppppbVar9;
  undefined8 *param1_00;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  undefined4 param1_01;
  uint uVar14;
  undefined1 auVar15 [16];
  int *piVar16;
  byte ******ppppppbStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = 0;
  do {
    uVar13 = (uint)*(char *)((int)param2 + 0xb);
    uVar6 = param2[1];
    if (-1 < (int)uVar13) {
      uVar6 = uVar13;
    }
    param1_01 = *(undefined4 *)(iVar10 + 0x18fa60);
    uVar3 = unnamed_function_14745(param1_01);
    if (uVar3 <= uVar6) {
      if (0x7fffffee < uVar3) goto code_r0x80412bcd;
      piVar7 = (int *)*param2;
      if (uVar3 < 0xb) {
        uStack_14 = CONCAT13((char)uVar3,(undefined3)uStack_14);
        pppppppbVar4 = &ppppppbStack_1c;
      }
      else {
        pppppppbVar4 = (byte *******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_18 = uVar3;
        ppppppbStack_1c = (byte ******)pppppppbVar4;
      }
      if (uVar3 != 0) {
        if (-1 < (int)uVar13) {
          piVar7 = param2;
        }
        memory_copy(0,0,uVar3,(uVar6 - uVar3) + (int)piVar7,pppppppbVar4);
      }
      *(byte *)((int)pppppppbVar4 + uVar3) = 0;
      uVar13 = (uint)uStack_14._3_1_;
      uVar6 = uStack_18;
      if (-1 < (int)uVar13) {
        uVar6 = uVar13;
      }
      if (uVar6 != 0) {
        pppppppbVar4 = (byte *******)ppppppbStack_1c;
        if (-1 < (int)uVar13) {
          pppppppbVar4 = &ppppppbStack_1c;
        }
        pppppppbVar9 = pppppppbVar4;
        if (0xf < uVar6) {
          uVar14 = uVar6 & 0xfffffff0;
          uVar13 = 0;
          do {
            pauVar8 = (undefined1 (*) [16])((int)pppppppbVar4 + uVar13);
            auVar11 = *pauVar8;
            auVar12[0] = auVar11[0] + 0xbf;
            auVar12[1] = auVar11[1] + 0xbf;
            auVar12[2] = auVar11[2] + 0xbf;
            auVar12[3] = auVar11[3] + 0xbf;
            auVar12[4] = auVar11[4] + 0xbf;
            auVar12[5] = auVar11[5] + 0xbf;
            auVar12[6] = auVar11[6] + 0xbf;
            auVar12[7] = auVar11[7] + 0xbf;
            auVar12[8] = auVar11[8] + 0xbf;
            auVar12[9] = auVar11[9] + 0xbf;
            auVar12[10] = auVar11[10] + 0xbf;
            auVar12[0xb] = auVar11[0xb] + 0xbf;
            auVar12[0xc] = auVar11[0xc] + 0xbf;
            auVar12[0xd] = auVar11[0xd] + 0xbf;
            auVar12[0xe] = auVar11[0xe] + 0xbf;
            auVar12[0xf] = auVar11[0xf] + 0xbf;
            auVar15._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar15._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar12 = i8x16_lt_u(auVar15,auVar12);
            if ((auVar12[0] & 1) != 0) {
              (*pauVar8)[0] = auVar11[0] | 0x20;
            }
            if ((auVar12[1] & 1) != 0) {
              (*pauVar8)[1] = auVar11[1] | 0x20;
            }
            if ((auVar12[2] & 1) != 0) {
              (*pauVar8)[2] = auVar11[2] | 0x20;
            }
            if ((auVar12[3] & 1) != 0) {
              (*pauVar8)[3] = auVar11[3] | 0x20;
            }
            if ((auVar12[4] & 1) != 0) {
              (*pauVar8)[4] = auVar11[4] | 0x20;
            }
            if ((auVar12[5] & 1) != 0) {
              (*pauVar8)[5] = auVar11[5] | 0x20;
            }
            if ((auVar12[6] & 1) != 0) {
              (*pauVar8)[6] = auVar11[6] | 0x20;
            }
            if ((auVar12[7] & 1) != 0) {
              (*pauVar8)[7] = auVar11[7] | 0x20;
            }
            if ((auVar12[8] & 1) != 0) {
              (*pauVar8)[8] = auVar11[8] | 0x20;
            }
            if ((auVar12[9] & 1) != 0) {
              (*pauVar8)[9] = auVar11[9] | 0x20;
            }
            if ((auVar12[10] & 1) != 0) {
              (*pauVar8)[10] = auVar11[10] | 0x20;
            }
            if ((auVar12[0xb] & 1) != 0) {
              (*pauVar8)[0xb] = auVar11[0xb] | 0x20;
            }
            if ((auVar12[0xc] & 1) != 0) {
              (*pauVar8)[0xc] = auVar11[0xc] | 0x20;
            }
            if ((auVar12[0xd] & 1) != 0) {
              (*pauVar8)[0xd] = auVar11[0xd] | 0x20;
            }
            if ((auVar12[0xe] & 1) != 0) {
              (*pauVar8)[0xe] = auVar11[0xe] | 0x20;
            }
            if ((auVar12[0xf] & 1) != 0) {
              (*pauVar8)[0xf] = auVar11[0xf] | 0x20;
            }
            uVar13 = uVar13 + 0x10;
          } while (uVar14 != uVar13);
          pppppppbVar9 = (byte *******)((int)pppppppbVar4 + uVar14);
          if (uVar6 == uVar14) goto code_r0x80412a3d;
        }
        do {
          if ((byte)(*(byte *)pppppppbVar9 + 0xbf) < 0x1a) {
            *(byte *)pppppppbVar9 = *(byte *)pppppppbVar9 | 0x20;
          }
          pppppppbVar9 = (byte *******)((int)pppppppbVar9 + 1);
        } while (pppppppbVar9 != (byte *******)((int)pppppppbVar4 + uVar6));
      }
code_r0x80412a3d:
      uStack_8 = uStack_14;
      uStack_10 = CONCAT44(uStack_18,ppppppbStack_1c);
      param3_00 = unnamed_function_14745(param1_01);
      bVar2 = uStack_8._3_1_ < 0;
      iVar5 = uStack_10._4_4_;
      if (!bVar2) {
        iVar5 = (int)uStack_8._3_1_;
      }
      if (param3_00 == iVar5) {
        if (param3_00 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        param1_00 = (undefined8 *)uStack_10;
        if (!bVar2) {
          param1_00 = &uStack_10;
        }
        iVar5 = unnamed_function_14743(param1_00,param1_01,param3_00);
        if (bVar2) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        if (iVar5 == 0) {
          uVar13 = (uint)*(char *)((int)param2 + 0xb);
          uVar6 = param2[1];
          if (-1 < (int)uVar13) {
            uVar6 = uVar13;
          }
          if (uVar3 < uVar6) {
            uVar3 = uVar6 + (uVar3 ^ 0xffffffff);
            piVar16 = (int *)*param2;
            piVar7 = piVar16;
            if (-1 < (int)uVar13) {
              piVar7 = param2;
            }
            cVar1 = *(char *)(uVar3 + (int)piVar7);
            if ((param3 != 0 || cVar1 == '.') &&
               ((param3 == 0 ||
                ((cVar1 != '\n' && (((cVar1 == '\v' || (cVar1 == '\f')) || (cVar1 != '\r')))))))) {
              if (uVar3 <= uVar6) {
                uVar6 = uVar3;
              }
              if (uVar6 < 0x7fffffef) {
                if (uVar6 < 0xb) {
                  *(char *)((int)param1 + 0xb) = (char)uVar6;
                }
                else {
                  iVar10 = export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
                  param1[2] = (uVar6 & 0x7ffffff0) + 0x80000010;
                  param1[1] = uVar6;
                  *param1 = iVar10;
                  param1 = (int *)iVar10;
                }
                if (uVar6 != 0) {
                  if (-1 < (int)uVar13) {
                    piVar16 = param2;
                  }
                  memory_copy(0,0,uVar6,piVar16,param1);
                }
                *(undefined1 *)((int)param1 + uVar6) = 0;
                return;
              }
code_r0x80412bcd:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
          }
        }
      }
      else if (bVar2) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    iVar10 = iVar10 + 4;
    if (iVar10 == 8) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*param2,param2[1]);
      }
      else {
        param1[2] = param2[2];
        *(undefined8 *)param1 = *(undefined8 *)param2;
      }
      return;
    }
  } while( true );
}



/* F3920   WASM index 3920  Address 0x80412bd9 */

void unnamed_function_3920(undefined8 *param1,char *param2)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  if (cVar1 == '\x01') {
    iVar3 = 4;
    dVar5 = *(double *)(param2 + 8);
    if (dVar5 == 0.0) {
      iVar3 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar3;
    if (iVar3 != 0) {
      uVar4 = 0x141396;
      if (dVar5 == 0.0) {
        uVar4 = 0x1424b9;
      }
      memory_copy(0,0,iVar3,uVar4,param1);
    }
    *(undefined1 *)((int)param1 + iVar3) = 0;
    return;
  }
  if (cVar1 == '\x02') {
    unnamed_function_3044(param1,*(double *)(param2 + 8));
    return;
  }
  if (cVar1 != '\x03') {
    unnamed_function_7024(param1,param2);
    return;
  }
  puVar2 = (undefined8 *)0x1c0b90;
  if (*param2 == '\x03') {
    puVar2 = *(undefined8 **)(param2 + 0x10);
  }
  if (-1 < *(char *)((int)puVar2 + 0xb)) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  return;
}



/* F3921   WASM index 3921  Address 0x80412cab */

void unnamed_function_3921(undefined4 *param1,int *param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  param1[1] = puVar2;
  *param1 = puVar4;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iStack_34 = param2[1];
  if (-1 < iVar5) {
    iStack_34 = iVar5;
  }
  iStack_38 = *param2;
  if (-1 < iVar5) {
    iStack_38 = (int)param2;
  }
  uStack_60 = CONCAT44(iStack_34,iStack_38);
  unnamed_function_7005(&pcStack_30,&uStack_60);
  puVar2[1] = puVar2[1] + 1;
  iStack_3c = 0x18fc88;
  uStack_40 = 5000;
  puStack_48 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_30;
  puStack_48[1] = puVar2;
  *puStack_48 = puVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_3781(&puStack_48,pcStack_30 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&puStack_48);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fc88;
      *puVar3 = CONCAT44(uStack_44,puStack_48);
      *(undefined4 *)(puVar3 + 1) = 5000;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar5 = 0x18fc98;
  iStack_4c = 0x18fc98;
  uStack_50 = 0x1389;
  puStack_58 = (undefined4 *)export::_Znwm(8);
  puStack_58[1] = puVar2;
  *puStack_58 = puVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      uStack_8 = 0;
      auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      auStack_70 = ZEXT816(0);
      unnamed_function_178(puStack_58,&uStack_88);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x28) == *(int *)(pcStack_30 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x24,&puStack_58);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x24) + *(int *)(pcStack_30 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fc98;
      *puVar3 = CONCAT44(uStack_54,puStack_58);
      *(undefined4 *)(puVar3 + 1) = 0x1389;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_30 + 0x28) = (int)puVar3 - *(int *)(pcStack_30 + 0x24) >> 4;
    iVar5 = iStack_4c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
  }
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F3922   WASM index 3922  Address 0x80412fe6 */

void unnamed_function_3922(undefined4 *param1,int *param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *puVar2 = 0x17470c;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  param1[1] = puVar2;
  puVar4 = puVar2 + 3;
  *param1 = puVar4;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iStack_14 = param2[1];
  if (-1 < iVar5) {
    iStack_14 = iVar5;
  }
  iStack_18 = *param2;
  if (-1 < iVar5) {
    iStack_18 = (int)param2;
  }
  uStack_40 = CONCAT44(iStack_14,iStack_18);
  unnamed_function_7005(&pcStack_10,&uStack_40);
  puVar2[1] = puVar2[1] + 1;
  iStack_1c = 0x18fca8;
  uStack_20 = 0x138a;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_10;
  puStack_28[1] = puVar2;
  *puStack_28 = puVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      iVar5 = *(int *)(pcStack_10 + 8);
      uStack_48 = *(undefined8 *)(pcStack_10 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_8 = uStack_48;
      unnamed_function_258(puStack_28,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fca8;
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = 0x138a;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar5 = 0x18fcb8;
  iStack_2c = 0x18fcb8;
  uStack_30 = 0x138b;
  puStack_38 = (undefined4 *)export::_Znwm(8);
  puStack_38[1] = puVar2;
  *puStack_38 = puVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\x01') {
      uStack_50 = 0;
      uStack_8 = 0;
      unnamed_function_258(puStack_38,&uStack_50);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fcb8;
      *puVar3 = CONCAT44(uStack_34,puStack_38);
      *(undefined4 *)(puVar3 + 1) = 0x138b;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_10 + 0x28) = (int)puVar3 - *(int *)(pcStack_10 + 0x24) >> 4;
    iVar5 = iStack_2c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F3923   WASM index 3923  Address 0x80413326 */

void unnamed_function_3923(int *param1,undefined4 param2,undefined4 param3)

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
    uVar1 = unnamed_function_14745(param3);
    if (uVar1 < 0x7fffffef) {
      if (uVar1 < 0xb) {
        piVar2 = param1 + 3;
        *(char *)((int)param1 + 0x17) = (char)uVar1;
      }
      else {
        piVar2 = (int *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        param1[5] = (uVar1 & 0x7ffffff0) + 0x80000010;
        param1[4] = uVar1;
        param1[3] = (int)piVar2;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param3,piVar2);
      }
      *(undefined1 *)(uVar1 + (int)piVar2) = 0;
      param1[10] = 0;
      param1[0xb] = 0;
      *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
      param1[0xc] = 0x3f800000;
      *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
      param1[0x11] = 0x3f800000;
      *(undefined1 (*) [16])(param1 + 0x12) = ZEXT816(0);
      param1[0x18] = 0;
      param1[0x19] = 0;
      param1[0x16] = 0x3f800000;
      param1[0x17] = 0;
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F3924   WASM index 3924  Address 0x8041348d */

void unnamed_function_3924(undefined4 param1)

{
  unnamed_function_3925(0x1e3010);
  return;
}



/* F3925   WASM index 3925  Address 0x80413499 */

void unnamed_function_3925(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param1[0x17];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x18] != 0) {
      iVar3 = param1[0x18] << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = param1[0x17];
    }
    param1[0x18] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_154(param1 + 0x12);
  unnamed_function_154(param1 + 0xd);
  unnamed_function_154(param1 + 8);
  piVar2 = (int *)param1[7];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F3926   WASM index 3926  Address 0x804135e3 */

void unnamed_function_3926(undefined4 param1)

{
  unnamed_function_3925(0x1e3078);
  return;
}



/* F3927   WASM index 3927  Address 0x804135ef */

void unnamed_function_3927(char *param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param1 == '\x05') {
    uStack_4 = 6;
    uStack_8 = 0x14414c;
    uStack_18 = 0x60014414c;
    iVar1 = unnamed_function_7015(param1,&uStack_18);
    if (iVar1 != 0) {
      uStack_c = 6;
      uStack_10 = 0x14414c;
      uStack_20 = 0x60014414c;
      param1_00 = unnamed_function_7014(param1,&uStack_20);
      iVar1 = unnamed_function_7010(param1_00);
      uRam001ddf04 = 0x1e3078;
      if (iVar1 == 0) {
        uRam001ddf04 = 0x1e3010;
      }
    }
  }
  return;
}



/* F3928   WASM index 3928  Address 0x80413672 */

void unnamed_function_3928(undefined4 *param1,int param2)

{
  undefined4 *puVar1;
  uint param7;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int param2_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulonglong uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 uStack_30;
  ulonglong uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (cRam001ddf01 == '\0') {
    uStack_28 = (ulonglong)(byte)uStack_28;
    puVar1 = (undefined4 *)export::_Znwm(0x68);
    *puVar1 = 0x17430c;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x58,0,puVar1 + 4);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
    uStack_80 = uStack_28;
    unnamed_function_178(param1,&uStack_80);
  }
  else {
    puVar1 = *(undefined4 **)(param2 + 0x18);
    if (puVar1 == (undefined4 *)0x0) {
      unnamed_function_2086(&uStack_48);
      uVar6 = (uint)*(char *)(param2 + 0x17);
      iVar5 = *(int *)(param2 + 0xc);
      if (-1 < (int)uVar6) {
        iVar5 = param2 + 0xc;
      }
      param7 = *(uint *)(param2 + 0x10);
      if (-1 < (int)uVar6) {
        param7 = uVar6;
      }
      param2_00 = (uStack_40 & 0x7fffffff) - 1;
      iVar7 = (int)uStack_40._3_1_;
      if (-1 < iVar7) {
        param2_00 = 10;
      }
      iVar3 = uStack_48._4_4_;
      if (-1 < iVar7) {
        iVar3 = iVar7;
      }
      if ((uint)(param2_00 - iVar3) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,param2_00,(param7 + iVar3) - param2_00,iVar3,iVar3,0,param7,iVar5);
      }
      else if (param7 != 0) {
        puVar2 = (undefined8 *)uStack_48;
        if (-1 < iVar7) {
          puVar2 = &uStack_48;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,iVar5,iVar3 + (int)puVar2);
        }
        iVar3 = param7 + iVar3;
        if ((int)uStack_40 < 0) {
          uStack_48 = CONCAT44(iVar3,(undefined8 *)uStack_48);
        }
        else {
          uStack_40 = CONCAT13((char)iVar3,(undefined3)uStack_40) & 0x7fffffff;
        }
        *(undefined1 *)(iVar3 + (int)puVar2) = 0;
      }
      auStack_20._0_4_ = uStack_40;
      uStack_28 = uStack_48;
      uStack_48 = 0;
      uStack_40 = 0;
      unnamed_function_3921(auStack_38,&uStack_28);
      iStack_4c = 0x18fa68;
      uStack_50 = 0x138c;
      unnamed_function_2900(&uStack_30,auStack_38,auStack_58);
      puVar1 = (undefined4 *)export::_Znwm(0x14);
      *puVar1 = 0x17b3f8;
      *(undefined8 *)(puVar1 + 1) = 0;
      *(undefined8 *)(puVar1 + 3) = uStack_30;
      *(undefined4 **)(param2 + 0x18) = puVar1 + 3;
      piVar4 = *(int **)(param2 + 0x1c);
      *(undefined4 **)(param2 + 0x1c) = puVar1;
      uStack_30 = 0;
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(auStack_58[0]);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar5 = piStack_34[2];
        if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      puVar1 = *(undefined4 **)(param2 + 0x18);
      *param1 = *puVar1;
      iVar5 = puVar1[1];
      param1[1] = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    else {
      *param1 = *puVar1;
      iVar5 = puVar1[1];
      param1[1] = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
  }
  return;
}



/* F3929   WASM index 3929  Address 0x80413a66 */

void unnamed_function_3929(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_2917(param1,param2,param3);
  return;
}



/* F3930   WASM index 3930  Address 0x80413a73 */

void unnamed_function_3930(undefined4 param1,undefined8 *param2,double param3)

{
  undefined4 uVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char cStack_21;
  double dStack_20;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar1 = uRam001ddf04;
  unnamed_function_3928(auStack_8,uRam001ddf04);
  uStack_30 = uVar1;
  param1_00 = (undefined8 *)((uint)&uStack_30 | 4);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  uVar1 = uStack_30;
  iStack_c = 0x18fc08;
  uStack_10 = 0x138d;
  dStack_20 = param3;
  apuStack_18[0] = (undefined4 *)export::_Znwm(0x18);
  *apuStack_18[0] = uVar1;
  if (cStack_21 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_18[0] + 1,uStack_2c,uStack_28);
    param3 = dStack_20;
  }
  else {
    apuStack_18[0][3] = *(undefined4 *)(param1_00 + 1);
    *(undefined8 *)(apuStack_18[0] + 1) = *param1_00;
  }
  *(double *)(apuStack_18[0] + 4) = param3;
  unnamed_function_3932(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(uStack_2c);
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



/* F3931   WASM index 3931  Address 0x80413bed */

void unnamed_function_3931(undefined4 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined8 *param1_00;
  double param4;
  int *param2_00;
  undefined8 uStack_e8;
  int iStack_e0;
  int *apiStack_dc [2];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined1 auStack_cc [4];
  int *piStack_c8;
  int aiStack_c4 [3];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char cStack_89;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  int *apiStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  piVar5 = (int *)*param2;
  iVar1 = unnamed_function_7010(param3);
  if (iVar1 == 0) {
    uStack_10 = 0;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
  }
  else {
    iVar1 = (int)*(char *)((int)piVar5 + 0xf);
    iStack_34 = piVar5[2];
    if (-1 < iVar1) {
      iStack_34 = iVar1;
    }
    piStack_38 = (int *)piVar5[1];
    if (-1 < iVar1) {
      piStack_38 = piVar5 + 1;
    }
    uStack_a0 = CONCAT44(iStack_34,piStack_38);
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_a0);
    auStack_30 = *pauVar2;
    iVar1 = *(int *)(pauVar2[1] + 4);
    auStack_20 = *(undefined1 (*) [8])pauVar2[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(pauVar2[1] + 8);
    piStack_14 = *(int **)(pauVar2[1] + 0xc);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    iVar1 = *(int *)(pauVar2[2] + 4);
    uStack_10 = *(undefined8 *)pauVar2[2];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  iVar1 = unnamed_function_7010(auStack_30);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x18fa80;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_8 = 0;
    uStack_a8 = 0;
    unnamed_function_258(param1,&uStack_a8);
  }
  else {
    uStack_3c = 5;
    uStack_40 = 0x1352fc;
    uStack_b0 = 0x5001352fc;
    uVar4 = unnamed_function_7014(auStack_30,&uStack_b0);
    iVar1 = unnamed_function_7010(uVar4);
    if (iVar1 == 0) {
      uStack_44 = 3;
      uStack_48 = 0x13a93e;
      param4 = *(double *)(piVar5 + 4);
      iVar1 = *piVar5;
      uStack_b8 = 0x30013a93e;
      uVar4 = unnamed_function_7014(auStack_30,&uStack_b8);
      unnamed_function_3945(param1,iVar1,piVar5 + 1,param4,uVar4);
    }
    else {
      iVar6 = *piVar5;
      param2_00 = piVar5 + 1;
      iVar1 = unnamed_function_169(iVar6 + 0x48,param2_00);
      if (iVar1 == 0) {
        unnamed_function_3928(auStack_cc,iVar6);
        if (*(char *)((int)piVar5 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_e8,*param2_00,piVar5[2]);
        }
        else {
          iStack_e0 = piVar5[3];
          uStack_e8 = *(undefined8 *)param2_00;
        }
        iStack_d0 = 0x18fb04;
        uStack_d4 = 0x139a;
        apiStack_dc[0] = (int *)export::_Znwm(0x10);
        *apiStack_dc[0] = iVar6;
        if (iStack_e0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apiStack_dc[0] + 1,(undefined4)uStack_e8,uStack_e8._4_4_);
        }
        else {
          apiStack_dc[0][3] = iStack_e0;
          *(undefined8 *)(apiStack_dc[0] + 1) = uStack_e8;
        }
        unnamed_function_2929(&uStack_8,auStack_cc,apiStack_dc);
        if (*(uint *)(iStack_d0 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_d0 + 4) * 4))(apiStack_dc[0]);
        }
        if (iStack_e0 < 0) {
          unnamed_function_14769((undefined4)uStack_e8);
        }
        if ((piStack_c8 != (int *)0x0) &&
           (iVar1 = piStack_c8[1], piStack_c8[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 8) * 4))(piStack_c8);
          iVar1 = piStack_c8[2];
          if ((iVar1 == 0) || (piStack_c8[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 0x10) * 4))(piStack_c8);
          }
        }
        aiStack_c4[0] = iVar6 + 0x48;
        unnamed_function_1614(auStack_cc,aiStack_c4,param2_00,param2_00,&uStack_8);
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x18);
        uStack_8 = *(undefined8 *)(iVar1 + 0x14);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      iStack_98 = *piVar5;
      param1_00 = (undefined8 *)((uint)&iStack_98 | 4);
      if (*(char *)((int)piVar5 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,piVar5[1],piVar5[2]);
      }
      else {
        *(int *)(param1_00 + 1) = piVar5[3];
        *param1_00 = *(undefined8 *)param2_00;
      }
      auStack_80 = auStack_30;
      uStack_88 = *(undefined8 *)(piVar5 + 4);
      if (auStack_20._4_4_ != 0) {
        *(int *)(auStack_20._4_4_ + 4) = *(int *)(auStack_20._4_4_ + 4) + 1;
      }
      _auStack_70 = _auStack_20;
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      uStack_60 = uStack_10;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      iStack_4c = 0x18fbf8;
      uStack_50 = 0x1398;
      apiStack_58[0] = (int *)export::_Znwm(0x40);
      *apiStack_58[0] = iStack_98;
      if (cStack_89 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apiStack_58[0] + 1,uStack_94,uStack_90);
      }
      else {
        apiStack_58[0][3] = *(int *)(param1_00 + 1);
        *(undefined8 *)(apiStack_58[0] + 1) = *param1_00;
      }
      *(undefined8 *)(apiStack_58[0] + 4) = uStack_88;
      *(undefined1 (*) [16])(apiStack_58[0] + 10) = _auStack_70;
      *(undefined8 *)(apiStack_58[0] + 0xe) = uStack_60;
      *(undefined1 (*) [16])(apiStack_58[0] + 6) = auStack_80;
      _auStack_70 = ZEXT816(0);
      uStack_60 = 0;
      unnamed_function_3932(param1,&uStack_8,apiStack_58);
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apiStack_58[0]);
      }
      piVar5 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar1 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar4 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar1 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar1 + -1,
         iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar1 = *(int *)(uVar4 + 8);
        if ((iVar1 == 0) || (*(int *)(uVar4 + 8) = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      if (cStack_89 < '\0') {
        unnamed_function_14769(uStack_94);
      }
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
  piVar5 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar1 = *(int *)(uVar4 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar4 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F3932   WASM index 3932  Address 0x80414420 */

void unnamed_function_3932(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18fa80;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x18fab4;
  iStack_14 = 0x18fab4;
  uStack_18 = 0x138e;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_3944(puStack_20,pcVar9 + 8);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x40) == *(int *)(pcVar9 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x3c) + *(int *)(pcVar9 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x40) = (int)puVar3 - *(int *)(pcVar9 + 0x3c) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18fac4;
  iStack_24 = 0x18fac4;
  uStack_28 = 0x138f;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0x30),*(undefined4 *)(pcVar9 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar9 + 0x30);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x4c) == *(int *)(pcVar9 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x48) + *(int *)(pcVar9 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fac4;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x138f;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x4c) = (int)puVar3 - *(int *)(pcVar9 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3933   WASM index 3933  Address 0x80414749 */

void unnamed_function_3933(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = iRam001ddf04;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_8 = *(int *)(param3 + 1);
    uStack_10 = *param3;
  }
  uVar8 = (uint)uStack_8._3_1_;
  uVar3 = uStack_10._4_4_;
  if (-1 < (int)uVar8) {
    uVar3 = uVar8;
  }
  pbVar2 = (byte *)uStack_10;
  uVar9 = uStack_10._4_4_;
  if (uVar3 == 0) goto code_r0x80414a1d;
  if (-1 < (int)uVar8) {
    pbVar2 = (byte *)&uStack_10;
  }
  pbVar5 = pbVar2;
  if (uVar3 < 0x10) {
code_r0x804149d8:
    do {
      if ((byte)(*pbVar5 + 0xbf) < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != pbVar2 + uVar3);
  }
  else {
    uVar9 = uVar3 & 0xfffffff0;
    uVar8 = 0;
    do {
      pauVar4 = (undefined1 (*) [16])(pbVar2 + uVar8);
      auVar6 = *pauVar4;
      auVar7[0] = auVar6[0] + 0xbf;
      auVar7[1] = auVar6[1] + 0xbf;
      auVar7[2] = auVar6[2] + 0xbf;
      auVar7[3] = auVar6[3] + 0xbf;
      auVar7[4] = auVar6[4] + 0xbf;
      auVar7[5] = auVar6[5] + 0xbf;
      auVar7[6] = auVar6[6] + 0xbf;
      auVar7[7] = auVar6[7] + 0xbf;
      auVar7[8] = auVar6[8] + 0xbf;
      auVar7[9] = auVar6[9] + 0xbf;
      auVar7[10] = auVar6[10] + 0xbf;
      auVar7[0xb] = auVar6[0xb] + 0xbf;
      auVar7[0xc] = auVar6[0xc] + 0xbf;
      auVar7[0xd] = auVar6[0xd] + 0xbf;
      auVar7[0xe] = auVar6[0xe] + 0xbf;
      auVar7[0xf] = auVar6[0xf] + 0xbf;
      auVar11._8_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar11._0_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar7 = i8x16_lt_u(auVar11,auVar7);
      if ((auVar7[0] & 1) != 0) {
        (*pauVar4)[0] = auVar6[0] | 0x20;
      }
      if ((auVar7[1] & 1) != 0) {
        (*pauVar4)[1] = auVar6[1] | 0x20;
      }
      if ((auVar7[2] & 1) != 0) {
        (*pauVar4)[2] = auVar6[2] | 0x20;
      }
      if ((auVar7[3] & 1) != 0) {
        (*pauVar4)[3] = auVar6[3] | 0x20;
      }
      if ((auVar7[4] & 1) != 0) {
        (*pauVar4)[4] = auVar6[4] | 0x20;
      }
      if ((auVar7[5] & 1) != 0) {
        (*pauVar4)[5] = auVar6[5] | 0x20;
      }
      if ((auVar7[6] & 1) != 0) {
        (*pauVar4)[6] = auVar6[6] | 0x20;
      }
      if ((auVar7[7] & 1) != 0) {
        (*pauVar4)[7] = auVar6[7] | 0x20;
      }
      if ((auVar7[8] & 1) != 0) {
        (*pauVar4)[8] = auVar6[8] | 0x20;
      }
      if ((auVar7[9] & 1) != 0) {
        (*pauVar4)[9] = auVar6[9] | 0x20;
      }
      if ((auVar7[10] & 1) != 0) {
        (*pauVar4)[10] = auVar6[10] | 0x20;
      }
      if ((auVar7[0xb] & 1) != 0) {
        (*pauVar4)[0xb] = auVar6[0xb] | 0x20;
      }
      if ((auVar7[0xc] & 1) != 0) {
        (*pauVar4)[0xc] = auVar6[0xc] | 0x20;
      }
      if ((auVar7[0xd] & 1) != 0) {
        (*pauVar4)[0xd] = auVar6[0xd] | 0x20;
      }
      if ((auVar7[0xe] & 1) != 0) {
        (*pauVar4)[0xe] = auVar6[0xe] | 0x20;
      }
      if ((auVar7[0xf] & 1) != 0) {
        (*pauVar4)[0xf] = auVar6[0xf] | 0x20;
      }
      uVar8 = uVar8 + 0x10;
    } while (uVar9 != uVar8);
    pbVar5 = pbVar2 + uVar9;
    if (uVar3 != uVar9) goto code_r0x804149d8;
  }
  pbVar2 = (byte *)uStack_10;
  uVar9 = uStack_10._4_4_;
code_r0x80414a1d:
  iVar1 = uStack_8;
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_3934(auStack_18,iVar10,iVar10 + 0x20,param2,0x13a418);
  if (iVar1 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,pbVar2,uVar9);
  }
  else {
    iStack_30 = iVar1;
    uStack_38 = CONCAT44(uVar9,pbVar2);
  }
  iStack_1c = 0x18fc28;
  uStack_20 = 0x1390;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0xc);
  *(int *)(apuStack_28[0] + 1) = iStack_30;
  *apuStack_28[0] = uStack_38;
  uStack_38 = 0;
  iStack_30 = 0;
  unnamed_function_2900(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (iVar1 < 0) {
    unnamed_function_14769(pbVar2);
  }
  return;
}



/* F3934   WASM index 3934  Address 0x80414b61 */

void unnamed_function_3934
               (undefined4 *param1,undefined4 param2,undefined4 param3,undefined8 *param4,
               undefined4 param5)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_169(param3,param4);
  if (iVar1 == 0) {
    uVar2 = unnamed_function_14745(param5);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_10 = CONCAT13((char)uVar2,(undefined3)uStack_10);
      ppppuVar3 = &pppuStack_18;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_18 = ppppuVar3;
      uStack_14 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param5,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    unnamed_function_3928(auStack_c,param2);
    if (*(char *)((int)param4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      iStack_38 = *(int *)(param4 + 1);
      uStack_40 = *param4;
    }
    iVar1 = uStack_10;
    if (uStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,pppuStack_18,uStack_14);
    }
    else {
      iStack_2c = uStack_10;
      uStack_34 = CONCAT44(uStack_14,pppuStack_18);
    }
    iStack_1c = 0x18fc18;
    uStack_20 = 0x1391;
    apuStack_28[0] = (undefined4 *)export::_Znwm(0x1c);
    *apuStack_28[0] = param2;
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apuStack_28[0] + 1,(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      apuStack_28[0][3] = iStack_38;
      *(undefined8 *)(apuStack_28[0] + 1) = uStack_40;
    }
    apuStack_28[0][6] = iStack_2c;
    *(undefined8 *)(apuStack_28[0] + 4) = uStack_34;
    uStack_34 = 0;
    iStack_2c = 0;
    unnamed_function_2929(param1,auStack_c,apuStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((piStack_8 != (int *)0x0) && (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar4 = piStack_8[2];
      if ((iVar4 == 0) || (piStack_8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    uStack_4 = param3;
    unnamed_function_1614(auStack_c,&uStack_4,param4,param4,param1);
    if (iVar1 < 0) {
      unnamed_function_14769(pppuStack_18);
    }
  }
  else {
    *param1 = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x18);
    param1[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F3935   WASM index 3935  Address 0x80414e18 */

void unnamed_function_3935(undefined1 (*param1) [16],undefined4 *param2,char *param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param2;
  iVar1 = unnamed_function_7010(param3);
  if ((iVar1 == 0) || (*param3 != '\x05')) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar1 = (int)*(char *)((int)piVar3 + 0xb);
    iStack_4 = piVar3[1];
    if (-1 < iVar1) {
      iStack_4 = iVar1;
    }
    iStack_8 = *piVar3;
    if (-1 < iVar1) {
      iStack_8 = (int)piVar3;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_10);
    *param1 = *pauVar2;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
    iVar1 = *(int *)(pauVar2[1] + 4);
    *(int *)(param1[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
    iVar1 = *(int *)(pauVar2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
    iVar1 = *(int *)(pauVar2[2] + 4);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F3936   WASM index 3936  Address 0x80414f43 */

void unnamed_function_3936(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = iRam001ddf04;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_8 = *(int *)(param3 + 1);
    uStack_10 = *param3;
  }
  uVar8 = (uint)uStack_8._3_1_;
  uVar3 = uStack_10._4_4_;
  if (-1 < (int)uVar8) {
    uVar3 = uVar8;
  }
  pbVar2 = (byte *)uStack_10;
  uVar9 = uStack_10._4_4_;
  if (uVar3 == 0) goto code_r0x80415217;
  if (-1 < (int)uVar8) {
    pbVar2 = (byte *)&uStack_10;
  }
  pbVar5 = pbVar2;
  if (uVar3 < 0x10) {
code_r0x804151d2:
    do {
      if ((byte)(*pbVar5 + 0xbf) < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != pbVar2 + uVar3);
  }
  else {
    uVar9 = uVar3 & 0xfffffff0;
    uVar8 = 0;
    do {
      pauVar4 = (undefined1 (*) [16])(pbVar2 + uVar8);
      auVar6 = *pauVar4;
      auVar7[0] = auVar6[0] + 0xbf;
      auVar7[1] = auVar6[1] + 0xbf;
      auVar7[2] = auVar6[2] + 0xbf;
      auVar7[3] = auVar6[3] + 0xbf;
      auVar7[4] = auVar6[4] + 0xbf;
      auVar7[5] = auVar6[5] + 0xbf;
      auVar7[6] = auVar6[6] + 0xbf;
      auVar7[7] = auVar6[7] + 0xbf;
      auVar7[8] = auVar6[8] + 0xbf;
      auVar7[9] = auVar6[9] + 0xbf;
      auVar7[10] = auVar6[10] + 0xbf;
      auVar7[0xb] = auVar6[0xb] + 0xbf;
      auVar7[0xc] = auVar6[0xc] + 0xbf;
      auVar7[0xd] = auVar6[0xd] + 0xbf;
      auVar7[0xe] = auVar6[0xe] + 0xbf;
      auVar7[0xf] = auVar6[0xf] + 0xbf;
      auVar11._8_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar11._0_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar7 = i8x16_lt_u(auVar11,auVar7);
      if ((auVar7[0] & 1) != 0) {
        (*pauVar4)[0] = auVar6[0] | 0x20;
      }
      if ((auVar7[1] & 1) != 0) {
        (*pauVar4)[1] = auVar6[1] | 0x20;
      }
      if ((auVar7[2] & 1) != 0) {
        (*pauVar4)[2] = auVar6[2] | 0x20;
      }
      if ((auVar7[3] & 1) != 0) {
        (*pauVar4)[3] = auVar6[3] | 0x20;
      }
      if ((auVar7[4] & 1) != 0) {
        (*pauVar4)[4] = auVar6[4] | 0x20;
      }
      if ((auVar7[5] & 1) != 0) {
        (*pauVar4)[5] = auVar6[5] | 0x20;
      }
      if ((auVar7[6] & 1) != 0) {
        (*pauVar4)[6] = auVar6[6] | 0x20;
      }
      if ((auVar7[7] & 1) != 0) {
        (*pauVar4)[7] = auVar6[7] | 0x20;
      }
      if ((auVar7[8] & 1) != 0) {
        (*pauVar4)[8] = auVar6[8] | 0x20;
      }
      if ((auVar7[9] & 1) != 0) {
        (*pauVar4)[9] = auVar6[9] | 0x20;
      }
      if ((auVar7[10] & 1) != 0) {
        (*pauVar4)[10] = auVar6[10] | 0x20;
      }
      if ((auVar7[0xb] & 1) != 0) {
        (*pauVar4)[0xb] = auVar6[0xb] | 0x20;
      }
      if ((auVar7[0xc] & 1) != 0) {
        (*pauVar4)[0xc] = auVar6[0xc] | 0x20;
      }
      if ((auVar7[0xd] & 1) != 0) {
        (*pauVar4)[0xd] = auVar6[0xd] | 0x20;
      }
      if ((auVar7[0xe] & 1) != 0) {
        (*pauVar4)[0xe] = auVar6[0xe] | 0x20;
      }
      if ((auVar7[0xf] & 1) != 0) {
        (*pauVar4)[0xf] = auVar6[0xf] | 0x20;
      }
      uVar8 = uVar8 + 0x10;
    } while (uVar9 != uVar8);
    pbVar5 = pbVar2 + uVar9;
    if (uVar3 != uVar9) goto code_r0x804151d2;
  }
  pbVar2 = (byte *)uStack_10;
  uVar9 = uStack_10._4_4_;
code_r0x80415217:
  iVar1 = uStack_8;
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_3934(auStack_18,iVar10,iVar10 + 0x34,param2,0x139920);
  if (iVar1 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,pbVar2,uVar9);
  }
  else {
    iStack_30 = iVar1;
    uStack_38 = CONCAT44(uVar9,pbVar2);
  }
  iStack_1c = 0x18fc38;
  uStack_20 = 0x1392;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0xc);
  *(int *)(apuStack_28[0] + 1) = iStack_30;
  *apuStack_28[0] = uStack_38;
  uStack_38 = 0;
  iStack_30 = 0;
  unnamed_function_2900(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (iVar1 < 0) {
    unnamed_function_14769(pbVar2);
  }
  return;
}



/* F3937   WASM index 3937  Address 0x8041535b */

void unnamed_function_3937(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  iVar7 = iRam001ddf04;
  uStack_10 = *param3;
  uStack_8 = *(undefined4 *)(param3 + 1);
  puStack_4 = *(uint **)((int)param3 + 0xc);
  if (*puStack_4 != 0) {
    uVar3 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
    uStack_10 = CONCAT44(uStack_10._4_4_,uVar3);
  }
  unnamed_function_3934(auStack_18,iVar7,iVar7 + 0x20,param2,0x13a418);
  puVar2 = puStack_4;
  uVar1 = uStack_8;
  uVar3 = uStack_10._4_4_;
  uVar4 = (undefined4)uStack_10;
  if (*puStack_4 != 0) {
    uVar4 = (**(code **)((ulonglong)*puStack_4 * 4))((undefined4)uStack_10);
  }
  iStack_1c = 0x18fc48;
  uStack_20 = 0x1393;
  apuStack_28[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_28[0][1] = uVar3;
  *apuStack_28[0] = uVar4;
  apuStack_28[0][3] = puVar2;
  apuStack_28[0][2] = uVar1;
  uVar5 = puVar2[1];
  unnamed_function_2900(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  puVar6 = (uint *)0x1743cc;
  if (uVar5 == 0) {
    puVar6 = puVar2;
  }
  if (puVar6[1] != 0) {
    (**(code **)((ulonglong)puVar6[1] * 4))(uVar4);
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (puStack_4[1] != 0) {
    (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
  }
  return;
}



/* F3938   WASM index 3938  Address 0x804154f5 */

void unnamed_function_3938(undefined1 (*param1) [16],int *param2,char *param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *param2;
  iVar2 = unnamed_function_7010(param3);
  if ((iVar2 == 0) || (*param3 != '\x05')) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piVar5 = (int *)0x1c0b84;
    if (*param3 == '\x05') {
      piVar5 = *(int **)(param3 + 0x20);
    }
    iVar2 = piVar5[1];
    if (iVar2 != 0) {
      iVar6 = *piVar5;
      iVar1 = 0;
      do {
        iVar7 = iVar1 + iVar6;
        iVar3 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4,iVar7);
        if (iVar3 != 0) {
          *param1 = *(undefined1 (*) [16])(iVar7 + 0x10);
          *(undefined4 *)param1[1] = *(undefined4 *)(iVar7 + 0x20);
          iVar2 = *(int *)(iVar7 + 0x24);
          *(int *)(param1[1] + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar7 + 0x28);
          iVar2 = *(int *)(iVar7 + 0x2c);
          *(int *)(param1[1] + 0xc) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          *(undefined4 *)param1[2] = *(undefined4 *)(iVar7 + 0x30);
          iVar2 = *(int *)(iVar7 + 0x34);
          *(int *)(param1[2] + 4) = iVar2;
          if (iVar2 == 0) {
            return;
          }
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          return;
        }
        iVar1 = iVar1 + 0x38;
      } while (iVar2 * 0x38 != iVar1);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F3939   WASM index 3939  Address 0x8041567a */

void unnamed_function_3939(undefined4 param1,undefined8 *param2,int *param3,undefined8 *param4)

{
  undefined8 uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 (*pauVar8) [16];
  byte *pbVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_5c;
  int iStack_54;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int *apiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = iRam001ddf04;
  iVar14 = (int)*(char *)((int)param4 + 0xb);
  iVar5 = *(int *)((int)param4 + 4);
  if (-1 < iVar14) {
    iVar5 = iVar14;
  }
  if (iVar5 == 0) {
    uVar15 = (uint)*(char *)((int)param3 + 0xb);
    uVar6 = param3[1];
    if (-1 < (int)uVar15) {
      uVar6 = uVar15;
    }
    if (uVar6 == 0) {
      uVar15 = 0;
      uStack_8 = uStack_8 & 0xffffff;
      puVar4 = &uStack_10;
    }
    else {
      uVar16 = 0;
      piVar3 = (int *)*param3;
      if (-1 < (int)uVar15) {
        piVar3 = param3;
      }
      do {
        uVar15 = uVar16;
        piVar3 = (int *)((int)piVar3 + -1);
        if (*(char *)(uVar6 + (int)piVar3) != '/') break;
        uVar16 = uVar15 + 1;
        uVar15 = uVar6;
      } while (uVar6 != uVar16);
      if (0x7fffffee < uVar15) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar15 < 0xb) {
        uStack_8 = CONCAT13((char)uVar15,(undefined3)uStack_8);
        puVar4 = &uStack_10;
        if (uVar15 == 0) {
          uVar15 = 0;
          goto code_r0x804157be;
        }
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar15,puVar4);
      }
      memory_fill(0,uVar15,0x2f,puVar4);
    }
code_r0x804157be:
    *(undefined1 *)(uVar15 + (int)puVar4) = 0;
  }
  else if (-1 < iVar14) {
    uStack_8 = *(uint *)(param4 + 1);
    uStack_10 = *param4;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param4,*(int *)((int)param4 + 4));
  }
  uVar15 = (uint)uStack_8._3_1_;
  uVar6 = uStack_10._4_4_;
  if (-1 < (int)uVar15) {
    uVar6 = uVar15;
  }
  pbVar2 = (byte *)uStack_10;
  uVar16 = uStack_10._4_4_;
  if (uVar6 != 0) {
    if (-1 < (int)uVar15) {
      pbVar2 = (byte *)&uStack_10;
    }
    pbVar7 = pbVar2;
    if (uVar6 < 0x10) {
code_r0x80415a0b:
      do {
        if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
          *pbVar7 = *pbVar7 | 0x20;
        }
        pbVar7 = pbVar7 + 1;
      } while (pbVar7 != pbVar2 + uVar6);
    }
    else {
      uVar16 = uVar6 & 0xfffffff0;
      uVar15 = 0;
      do {
        pauVar8 = (undefined1 (*) [16])(pbVar2 + uVar15);
        auVar11 = *pauVar8;
        auVar13[0] = auVar11[0] + 0xbf;
        auVar13[1] = auVar11[1] + 0xbf;
        auVar13[2] = auVar11[2] + 0xbf;
        auVar13[3] = auVar11[3] + 0xbf;
        auVar13[4] = auVar11[4] + 0xbf;
        auVar13[5] = auVar11[5] + 0xbf;
        auVar13[6] = auVar11[6] + 0xbf;
        auVar13[7] = auVar11[7] + 0xbf;
        auVar13[8] = auVar11[8] + 0xbf;
        auVar13[9] = auVar11[9] + 0xbf;
        auVar13[10] = auVar11[10] + 0xbf;
        auVar13[0xb] = auVar11[0xb] + 0xbf;
        auVar13[0xc] = auVar11[0xc] + 0xbf;
        auVar13[0xd] = auVar11[0xd] + 0xbf;
        auVar13[0xe] = auVar11[0xe] + 0xbf;
        auVar13[0xf] = auVar11[0xf] + 0xbf;
        auVar19._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar19._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13 = i8x16_lt_u(auVar19,auVar13);
        if ((auVar13[0] & 1) != 0) {
          (*pauVar8)[0] = auVar11[0] | 0x20;
        }
        if ((auVar13[1] & 1) != 0) {
          (*pauVar8)[1] = auVar11[1] | 0x20;
        }
        if ((auVar13[2] & 1) != 0) {
          (*pauVar8)[2] = auVar11[2] | 0x20;
        }
        if ((auVar13[3] & 1) != 0) {
          (*pauVar8)[3] = auVar11[3] | 0x20;
        }
        if ((auVar13[4] & 1) != 0) {
          (*pauVar8)[4] = auVar11[4] | 0x20;
        }
        if ((auVar13[5] & 1) != 0) {
          (*pauVar8)[5] = auVar11[5] | 0x20;
        }
        if ((auVar13[6] & 1) != 0) {
          (*pauVar8)[6] = auVar11[6] | 0x20;
        }
        if ((auVar13[7] & 1) != 0) {
          (*pauVar8)[7] = auVar11[7] | 0x20;
        }
        if ((auVar13[8] & 1) != 0) {
          (*pauVar8)[8] = auVar11[8] | 0x20;
        }
        if ((auVar13[9] & 1) != 0) {
          (*pauVar8)[9] = auVar11[9] | 0x20;
        }
        if ((auVar13[10] & 1) != 0) {
          (*pauVar8)[10] = auVar11[10] | 0x20;
        }
        if ((auVar13[0xb] & 1) != 0) {
          (*pauVar8)[0xb] = auVar11[0xb] | 0x20;
        }
        if ((auVar13[0xc] & 1) != 0) {
          (*pauVar8)[0xc] = auVar11[0xc] | 0x20;
        }
        if ((auVar13[0xd] & 1) != 0) {
          (*pauVar8)[0xd] = auVar11[0xd] | 0x20;
        }
        if ((auVar13[0xe] & 1) != 0) {
          (*pauVar8)[0xe] = auVar11[0xe] | 0x20;
        }
        if ((auVar13[0xf] & 1) != 0) {
          (*pauVar8)[0xf] = auVar11[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar16 != uVar15);
      pbVar7 = pbVar2 + uVar16;
      if (uVar6 != uVar16) goto code_r0x80415a0b;
    }
    pbVar2 = (byte *)uStack_10;
    uVar16 = uStack_10._4_4_;
  }
  uVar6 = uStack_8;
  uStack_10 = 0;
  uStack_8 = 0;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*param3,param3[1]);
  }
  else {
    uStack_18 = param3[2];
    uStack_20 = *(undefined8 *)param3;
  }
  uVar17 = (uint)uStack_18._3_1_;
  uVar15 = uStack_20._4_4_;
  if (-1 < (int)uVar17) {
    uVar15 = uVar17;
  }
  pbVar7 = (byte *)uStack_20;
  uVar18 = uStack_20._4_4_;
  if (uVar15 == 0) goto code_r0x80415d21;
  if (-1 < (int)uVar17) {
    pbVar7 = (byte *)&uStack_20;
  }
  pbVar9 = pbVar7;
  if (uVar15 < 0x10) {
code_r0x80415cdc:
    do {
      if ((byte)(*pbVar9 + 0xbf) < 0x1a) {
        *pbVar9 = *pbVar9 | 0x20;
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 != pbVar7 + uVar15);
  }
  else {
    uVar18 = uVar15 & 0xfffffff0;
    uVar17 = 0;
    do {
      pauVar8 = (undefined1 (*) [16])(pbVar7 + uVar17);
      auVar11 = *pauVar8;
      auVar12[0] = auVar11[0] + 0xbf;
      auVar12[1] = auVar11[1] + 0xbf;
      auVar12[2] = auVar11[2] + 0xbf;
      auVar12[3] = auVar11[3] + 0xbf;
      auVar12[4] = auVar11[4] + 0xbf;
      auVar12[5] = auVar11[5] + 0xbf;
      auVar12[6] = auVar11[6] + 0xbf;
      auVar12[7] = auVar11[7] + 0xbf;
      auVar12[8] = auVar11[8] + 0xbf;
      auVar12[9] = auVar11[9] + 0xbf;
      auVar12[10] = auVar11[10] + 0xbf;
      auVar12[0xb] = auVar11[0xb] + 0xbf;
      auVar12[0xc] = auVar11[0xc] + 0xbf;
      auVar12[0xd] = auVar11[0xd] + 0xbf;
      auVar12[0xe] = auVar11[0xe] + 0xbf;
      auVar12[0xf] = auVar11[0xf] + 0xbf;
      auVar20._8_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar20._0_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar13 = i8x16_lt_u(auVar20,auVar12);
      if ((auVar13[0] & 1) != 0) {
        (*pauVar8)[0] = auVar11[0] | 0x20;
      }
      if ((auVar13[1] & 1) != 0) {
        (*pauVar8)[1] = auVar11[1] | 0x20;
      }
      if ((auVar13[2] & 1) != 0) {
        (*pauVar8)[2] = auVar11[2] | 0x20;
      }
      if ((auVar13[3] & 1) != 0) {
        (*pauVar8)[3] = auVar11[3] | 0x20;
      }
      if ((auVar13[4] & 1) != 0) {
        (*pauVar8)[4] = auVar11[4] | 0x20;
      }
      if ((auVar13[5] & 1) != 0) {
        (*pauVar8)[5] = auVar11[5] | 0x20;
      }
      if ((auVar13[6] & 1) != 0) {
        (*pauVar8)[6] = auVar11[6] | 0x20;
      }
      if ((auVar13[7] & 1) != 0) {
        (*pauVar8)[7] = auVar11[7] | 0x20;
      }
      if ((auVar13[8] & 1) != 0) {
        (*pauVar8)[8] = auVar11[8] | 0x20;
      }
      if ((auVar13[9] & 1) != 0) {
        (*pauVar8)[9] = auVar11[9] | 0x20;
      }
      if ((auVar13[10] & 1) != 0) {
        (*pauVar8)[10] = auVar11[10] | 0x20;
      }
      if ((auVar13[0xb] & 1) != 0) {
        (*pauVar8)[0xb] = auVar11[0xb] | 0x20;
      }
      if ((auVar13[0xc] & 1) != 0) {
        (*pauVar8)[0xc] = auVar11[0xc] | 0x20;
      }
      if ((auVar13[0xd] & 1) != 0) {
        (*pauVar8)[0xd] = auVar11[0xd] | 0x20;
      }
      if ((auVar13[0xe] & 1) != 0) {
        (*pauVar8)[0xe] = auVar11[0xe] | 0x20;
      }
      if ((auVar13[0xf] & 1) != 0) {
        (*pauVar8)[0xf] = auVar11[0xf] | 0x20;
      }
      uVar17 = uVar17 + 0x10;
    } while (uVar18 != uVar17);
    pbVar9 = pbVar7 + uVar18;
    if (uVar15 != uVar18) goto code_r0x80415cdc;
  }
  pbVar7 = (byte *)uStack_20;
  uVar18 = uStack_20._4_4_;
code_r0x80415d21:
  iVar5 = uStack_18;
  uStack_20 = 0;
  uStack_18 = 0;
  unnamed_function_3934(auStack_28,iVar10,iVar10 + 0x34,param2,0x139920);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_5c,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_54 = *(int *)(param2 + 1);
    uStack_5c = *param2;
  }
  if ((int)uVar6 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,pbVar2,uVar16);
  }
  else {
    uStack_48 = uVar6;
    uStack_50 = CONCAT44(uVar16,pbVar2);
  }
  if (iVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,pbVar7,uVar18);
  }
  else {
    iStack_3c = iVar5;
    uStack_44 = CONCAT44(uVar18,pbVar7);
  }
  iStack_2c = 0x18fc68;
  uStack_30 = 0x1394;
  apiStack_38[0] = (int *)export::_Znwm(0x28);
  *apiStack_38[0] = iVar10;
  if (iStack_54 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_38[0] + 1,(undefined4)uStack_5c,uStack_5c._4_4_);
  }
  else {
    apiStack_38[0][3] = iStack_54;
    *(undefined8 *)(apiStack_38[0] + 1) = uStack_5c;
  }
  iVar10 = iStack_3c;
  uVar1 = uStack_44;
  apiStack_38[0][6] = uStack_48;
  *(undefined8 *)(apiStack_38[0] + 4) = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  *(undefined8 *)(apiStack_38[0] + 7) = uVar1;
  iStack_3c = 0;
  apiStack_38[0][9] = iVar10;
  unnamed_function_2929(param1,auStack_28,apiStack_38);
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apiStack_38[0]);
  }
  if (iStack_3c < 0) {
    unnamed_function_14769((undefined4)uStack_44);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if (iStack_54 < 0) {
    unnamed_function_14769((undefined4)uStack_5c);
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piStack_24[2];
    if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (iVar5 < 0) {
    unnamed_function_14769(pbVar7);
  }
  if ((int)uVar6 < 0) {
    unnamed_function_14769(pbVar2);
  }
  return;
}



/* F3940   WASM index 3940  Address 0x80415f88 */

void unnamed_function_3940(undefined4 *param1,int *param2,char *param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 *apuStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar9 = (int *)*param2;
  iVar5 = unnamed_function_7010(param3);
  if ((iVar5 != 0) && (*param3 == '\x05')) {
    iVar5 = (int)*(char *)((int)piVar9 + 0x27);
    iStack_4c = piVar9[8];
    if (-1 < iVar5) {
      iStack_4c = iVar5;
    }
    piStack_50 = (int *)piVar9[7];
    if (-1 < iVar5) {
      piStack_50 = piVar9 + 7;
    }
    uStack_80 = CONCAT44(iStack_4c,piStack_50);
    iVar5 = unnamed_function_7015(param3,&uStack_80);
    if (iVar5 != 0) {
      iVar5 = (int)*(char *)((int)piVar9 + 0x27);
      iStack_54 = piVar9[8];
      if (-1 < iVar5) {
        iStack_54 = iVar5;
      }
      piStack_58 = (int *)piVar9[7];
      if (-1 < iVar5) {
        piStack_58 = piVar9 + 7;
      }
      uStack_b0 = CONCAT44(iStack_54,piStack_58);
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_b0);
      auStack_48 = *pauVar6;
      iStack_18 = *(int *)pauVar6[1];
      iStack_14 = *(int *)(pauVar6[1] + 4);
      uStack_c8 = *(undefined8 *)pauVar6[1];
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uVar10 = *(undefined4 *)(pauVar6[1] + 8);
      iVar5 = *(int *)(pauVar6[1] + 0xc);
      uVar2 = *(undefined8 *)(pauVar6[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uVar11 = *(undefined4 *)pauVar6[2];
      iVar20 = *(int *)(pauVar6[2] + 4);
      if (iVar20 != 0) {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
      puVar8 = (undefined4 *)export::_Znwm(0x68);
      *puVar8 = 0x17430c;
      *(undefined8 *)(puVar8 + 1) = 0;
      memory_fill(0,0x58,0,puVar8 + 4);
      param1[1] = puVar8;
      *param1 = puVar8 + 4;
      uStack_28 = auStack_48._0_8_;
      uStack_20 = auStack_48._8_8_;
      uStack_d8 = auStack_48._0_8_;
      uStack_d0 = auStack_48._8_8_;
      auStack_c0._8_4_ = uVar11;
      auStack_c0._0_8_ = uVar2;
      auStack_c0._12_4_ = iVar20;
      iStack_10 = uVar10;
      iStack_c = iVar5;
      iStack_8 = uVar11;
      iStack_4 = iVar20;
      unnamed_function_178(param1,&uStack_d8);
      return;
    }
    puVar8 = (undefined4 *)0x1c0b84;
    if (*param3 == '\x05') {
      puVar8 = *(undefined4 **)(param3 + 0x20);
    }
    if (puVar8[1] != 0) {
      piVar12 = (int *)*puVar8;
      piVar13 = piVar12 + puVar8[1] * 0xe;
      do {
        uVar18 = (uint)*(char *)((int)piVar12 + 0xb);
        uVar14 = piVar12[1];
        if (-1 < (int)uVar18) {
          uVar14 = uVar18;
        }
        if (uVar14 == 0) {
          uVar18 = 0;
          uStack_20._0_4_ = (uint)(uint3)uStack_20;
          puVar7 = &uStack_28;
        }
        else {
          uVar19 = 0;
          piVar4 = (int *)*piVar12;
          if (-1 < (int)uVar18) {
            piVar4 = piVar12;
          }
          do {
            uVar18 = uVar19;
            piVar4 = (int *)((int)piVar4 + -1);
            if (*(char *)(uVar14 + (int)piVar4) != '/') break;
            uVar19 = uVar18 + 1;
            uVar18 = uVar14;
          } while (uVar14 != uVar19);
          if (0x7fffffee < uVar18) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar18 < 0xb) {
            uStack_20._0_4_ = CONCAT13((char)uVar18,(uint3)uStack_20);
            puVar7 = &uStack_28;
            if (uVar18 == 0) {
              uVar18 = 0;
              goto code_r0x80416270;
            }
          }
          else {
            puVar7 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
            uStack_20 = CONCAT44(uStack_20._4_4_,(uVar18 & 0x7ffffff0) + 0x80000010);
            uStack_28 = CONCAT44(uVar18,puVar7);
          }
          memory_fill(0,uVar18,0x2f,puVar7);
        }
code_r0x80416270:
        bVar1 = false;
        *(undefined1 *)(uVar18 + (int)puVar7) = 0;
        iVar20 = (int)uStack_20._3_1_;
        iVar5 = (int)uStack_28._4_4_;
        if (-1 < iVar20) {
          iVar5 = iVar20;
        }
        iVar21 = (int)*(char *)((int)piVar9 + 0x1b);
        iVar15 = piVar9[5];
        if (-1 < iVar21) {
          iVar15 = iVar21;
        }
        if (iVar5 == iVar15) {
          puVar7 = (undefined8 *)uStack_28;
          if (-1 < iVar20) {
            puVar7 = &uStack_28;
          }
          piVar4 = (int *)piVar9[4];
          if (-1 < iVar21) {
            piVar4 = piVar9 + 4;
          }
          iVar5 = unnamed_function_14743(puVar7,piVar4,iVar5);
          bVar1 = iVar5 == 0;
        }
        if (iVar20 < 0) {
          unnamed_function_14769((undefined8 *)uStack_28);
        }
        if (bVar1) {
          auStack_38 = *(undefined1 (*) [16])(piVar12 + 4);
          iVar5 = piVar12[8];
          iVar20 = piVar12[9];
          uVar2 = *(undefined8 *)(piVar12 + 8);
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          iVar15 = piVar12[10];
          iVar21 = piVar12[0xb];
          uVar3 = *(undefined8 *)(piVar12 + 10);
          if (iVar21 != 0) {
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          }
          iVar16 = piVar12[0xc];
          iVar17 = piVar12[0xd];
          if (iVar17 != 0) {
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
          }
          puVar8 = (undefined4 *)export::_Znwm(0x68);
          *puVar8 = 0x17430c;
          *(undefined8 *)(puVar8 + 1) = 0;
          memory_fill(0,0x58,0,puVar8 + 4);
          param1[1] = puVar8;
          *param1 = puVar8 + 4;
          uStack_28 = auStack_38._0_8_;
          uStack_20 = auStack_38._8_8_;
          uStack_a8 = auStack_38._0_8_;
          uStack_a0 = auStack_38._8_8_;
          auStack_90._8_4_ = iVar16;
          auStack_90._0_8_ = uVar3;
          auStack_90._12_4_ = iVar17;
          uStack_98 = uVar2;
          iStack_18 = iVar5;
          iStack_14 = iVar20;
          iStack_10 = iVar15;
          iStack_c = iVar21;
          iStack_8 = iVar16;
          iStack_4 = iVar17;
          unnamed_function_178(param1,&uStack_a8);
          return;
        }
        piVar12 = piVar12 + 0xe;
      } while (piVar12 != piVar13);
    }
  }
  unnamed_function_3934(&uStack_28,*piVar9,*piVar9 + 0x20,piVar9 + 1,0x13a418);
  if (*(char *)((int)piVar9 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,piVar9[4],piVar9[5]);
  }
  else {
    iStack_70 = piVar9[6];
    uStack_78 = *(undefined8 *)(piVar9 + 4);
  }
  iStack_5c = 0x18fc58;
  uStack_60 = 0x13a6;
  apuStack_68[0] = (undefined8 *)export::_Znwm(0xc);
  *(int *)(apuStack_68[0] + 1) = iStack_70;
  *apuStack_68[0] = uStack_78;
  uStack_78 = 0;
  iStack_70 = 0;
  unnamed_function_2900(param1,&uStack_28,apuStack_68);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apuStack_68[0]);
  }
  if (iStack_70 < 0) {
    unnamed_function_14769((undefined4)uStack_78);
  }
  piVar9 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F3941   WASM index 3941  Address 0x80416551 */

void unnamed_function_3941(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3928(auStack_8,uRam001ddf04);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18fc78;
  uStack_10 = 0x1395;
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
  unnamed_function_2896(param1,auStack_8,apuStack_18);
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



/* F3942   WASM index 3942  Address 0x80416697 */

undefined4 unnamed_function_3942(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar2 = 0;
  piVar3 = (int *)*param1;
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    iVar1 = (int)*(char *)((int)piVar3 + 0xb);
    iStack_4 = piVar3[1];
    if (-1 < iVar1) {
      iStack_4 = iVar1;
    }
    iStack_8 = *piVar3;
    if (-1 < iVar1) {
      iStack_8 = (int)piVar3;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    uVar2 = unnamed_function_7014(param2,&uStack_10);
    uVar2 = unnamed_function_7010(uVar2);
  }
  return uVar2;
}



/* F3943   WASM index 3943  Address 0x804166fb */

void unnamed_function_3943(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3944(*param1,param2);
  return;
}



/* F3944   WASM index 3944  Address 0x80416709 */

void unnamed_function_3944(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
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
  iStack_1c = 0x18fa94;
  uStack_20 = 0x1396;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18faa4;
  iStack_2c = 0x18faa4;
  uStack_30 = 0x1397;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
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
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18faa4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1397;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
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



/* F3945   WASM index 3945  Address 0x80416a16 */

void unnamed_function_3945
               (undefined4 *param1,undefined4 param2,undefined4 param3,double param4,
               undefined4 param5)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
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
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  uint *puStack_68;
  undefined4 auStack_64 [2];
  char cStack_59;
  undefined4 ***pppuStack_58;
  uint uStack_54;
  char cStack_4d;
  undefined4 ***pppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  unnamed_function_3947(&uStack_40,param2,param3);
  unnamed_function_3044(&pppuStack_4c,param4);
  uVar8 = (undefined4)((ulonglong)param4 >> 0x20);
  ppppuVar2 = (undefined4 ****)pppuStack_4c;
  if (-1 < cStack_41) {
    uStack_48 = (int)cStack_41;
    ppppuVar2 = &pppuStack_4c;
  }
  iVar16 = (uStack_38 & 0x7fffffff) - 1;
  iVar18 = (int)uStack_38._3_1_;
  if (-1 < iVar18) {
    iVar16 = 10;
  }
  iVar13 = uStack_40._4_4_;
  if (-1 < iVar18) {
    iVar13 = iVar18;
  }
  if ((uint)(iVar16 - iVar13) < uStack_48) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar16,(uStack_48 + iVar13) - iVar16,iVar13,iVar13,0,uStack_48,ppppuVar2);
  }
  else if (uStack_48 != 0) {
    puVar12 = (undefined8 *)uStack_40;
    if (-1 < iVar18) {
      puVar12 = &uStack_40;
    }
    if (uStack_48 != 0) {
      memory_copy(0,0,uStack_48,ppppuVar2,iVar13 + (int)puVar12);
    }
    iVar13 = uStack_48 + iVar13;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar13,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar13,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar12) = 0;
  }
  uVar3 = uStack_38;
  uVar5 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar16 = (uVar3 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar3 >> 0x18);
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar16 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  iVar18 = uStack_30._4_4_;
  if (bVar1) {
    iVar18 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar5;
  uStack_28 = uVar3;
  if ((uint)(iVar16 - iVar18) < 7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar16,(iVar18 - iVar16) + 7,iVar18,iVar18,0,7,0x15597d);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar5;
    puVar12 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar12 = &uStack_30;
    }
    *(uint *)((int)puVar12 + iVar18 + 3) = CONCAT31(uRam00155981,uRam0015597d._3_1_);
    *(undefined4 *)((int)puVar12 + iVar18) = uRam0015597d;
    iVar18 = iVar18 + 7;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar18,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar18,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar18 + (int)puVar12) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_3920(auStack_64,param5);
  unnamed_function_3779(&pppuStack_58,auStack_64);
  ppppuVar2 = (undefined4 ****)pppuStack_58;
  if (-1 < cStack_4d) {
    uStack_54 = (int)cStack_4d;
    ppppuVar2 = &pppuStack_58;
  }
  iVar16 = (uStack_18 & 0x7fffffff) - 1;
  iVar18 = (int)uStack_18._3_1_;
  if (-1 < iVar18) {
    iVar16 = 10;
  }
  iVar13 = (int)uStack_20._4_4_;
  if (-1 < iVar18) {
    iVar13 = iVar18;
  }
  if ((uint)(iVar16 - iVar13) < uStack_54) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar16,(uStack_54 + iVar13) - iVar16,iVar13,iVar13,0,uStack_54,ppppuVar2);
  }
  else if (uStack_54 != 0) {
    puVar12 = (undefined8 *)(char *)uStack_20;
    if (-1 < iVar18) {
      puVar12 = &uStack_20;
    }
    if (uStack_54 != 0) {
      memory_copy(0,0,uStack_54,ppppuVar2,iVar13 + (int)puVar12);
    }
    iVar13 = uStack_54 + iVar13;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar13,(char *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar13,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar12) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  if (cStack_4d < '\0') {
    unnamed_function_14769(pppuStack_58);
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(auStack_64[0]);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((char *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(pppuStack_4c);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  unnamed_function_3922(&uStack_20,&uStack_10);
  puStack_68 = (uint *)0x18faf4;
  uStack_6c = 0x1399;
  puVar9 = (undefined4 *)export::_Znwm(0x3c);
  puVar4 = puStack_68;
  uVar3 = uStack_6c;
  *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar9 + 1) = 1;
  *puVar9 = 0x18fa80;
  param1[1] = puVar9;
  puVar17 = puVar9 + 3;
  *param1 = puVar17;
  uVar10 = uStack_74;
  if (*puStack_68 != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_68 * 4))(uStack_74);
  }
  iStack_94 = 0x18fad4;
  uStack_98 = 0x139b;
  puVar11 = (undefined4 *)export::_Znwm(0x18);
  puVar11[3] = uStack_70;
  puVar11[2] = uVar10;
  puVar11[1] = puVar9;
  *puVar11 = puVar17;
  puVar11[5] = puVar4;
  puVar11[4] = uVar3;
  uVar14 = puVar4[1];
  pcVar6 = (char *)uStack_20;
  puStack_a0 = puVar11;
  if (*(char *)uStack_20 == '\x01') {
    if (((char *)uStack_20)[1] == '\0') {
      (**(code **)((ulonglong)uVar3 * 4))
                (&uStack_90,CONCAT44(uVar8,puVar11 + 2),(char *)uStack_20 + 4);
      uStack_b8 = uStack_90;
      unnamed_function_258(puVar11,&uStack_b8);
    }
  }
  else {
    if (*(int *)((char *)uStack_20 + 0x1c) == *(int *)((char *)uStack_20 + 0x20)) {
      puVar12 = (undefined8 *)unnamed_function_180((char *)uStack_20 + 0x18,&puStack_a0);
    }
    else {
      puVar12 = (undefined8 *)
                (*(int *)((char *)uStack_20 + 0x18) + *(int *)((char *)uStack_20 + 0x1c) * 0x10);
      *puVar12 = CONCAT44(uStack_9c,puVar11);
      *(undefined4 *)(puVar12 + 1) = uStack_98;
      *(int *)((int)puVar12 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar12 = puVar12 + 2;
    }
    *(int *)(pcVar6 + 0x1c) = (int)puVar12 - *(int *)(pcVar6 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
  }
  puVar15 = (uint *)0x1743cc;
  if (uVar14 == 0) {
    puVar15 = puVar4;
  }
  if (puVar15[1] != 0) {
    (**(code **)((ulonglong)puVar15[1] * 4))(uVar10);
  }
  puVar9[1] = puVar9[1] + 1;
  iVar16 = 0x18fae4;
  iStack_a4 = 0x18fae4;
  uStack_a8 = 0x139c;
  puVar11 = (undefined4 *)export::_Znwm(8);
  puVar11[1] = puVar9;
  *puVar11 = puVar17;
  pcVar6 = (char *)uStack_20;
  puStack_b0 = puVar11;
  if (*(char *)uStack_20 == '\x01') {
    if (((char *)uStack_20)[1] == '\x01') {
      if (((char *)uStack_20)[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_90,*(undefined4 *)((char *)uStack_20 + 0xc),
                   *(undefined4 *)((char *)uStack_20 + 0x10));
      }
      else {
        iStack_88 = *(int *)((char *)uStack_20 + 0x14);
        uStack_90 = *(undefined8 *)((char *)uStack_20 + 0xc);
      }
      unnamed_function_275(puVar11,&uStack_90);
      if (iStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_20 + 0x28) == *(int *)((char *)uStack_20 + 0x2c)) {
      puVar12 = (undefined8 *)unnamed_function_180((char *)uStack_20 + 0x24,&puStack_b0);
    }
    else {
      puVar12 = (undefined8 *)
                (*(int *)((char *)uStack_20 + 0x24) + *(int *)((char *)uStack_20 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar12 + 0xc) = 0x18fae4;
      *puVar12 = CONCAT44(uStack_ac,puVar11);
      *(undefined4 *)(puVar12 + 1) = 0x139c;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0;
      puVar12 = puVar12 + 2;
    }
    *(int *)(pcVar6 + 0x28) = (int)puVar12 - *(int *)(pcVar6 + 0x24) >> 4;
    iVar16 = iStack_a4;
  }
  if (*(uint *)(iVar16 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar16 + 4) * 4))(puStack_b0);
  }
  if (puStack_68[1] != 0) {
    (**(code **)((ulonglong)puStack_68[1] * 4))(uStack_74);
  }
  piVar7 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar16 = piVar7[2];
    if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3946   WASM index 3946  Address 0x80417197 */

/* WARNING: Removing unreachable block (ram,0x804176d1) */
/* WARNING: Removing unreachable block (ram,0x8041791c) */

void unnamed_function_3946(undefined4 *param1,int *param2,char *param3)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  uint *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int param1_00;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  undefined8 *puVar19;
  int *piVar20;
  int *param1_01;
  uint param1_02;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  double dVar27;
  uint uVar28;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  uint *puStack_198;
  undefined4 auStack_194 [2];
  char cStack_189;
  undefined4 ***pppuStack_188;
  uint uStack_184;
  char cStack_17d;
  undefined4 ***pppuStack_17c;
  uint uStack_178;
  char cStack_171;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int iStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  char cStack_d9;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 ***pppuStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  int iStack_10;
  undefined4 ***pppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar15 = (int *)*param2;
  dVar27 = *(double *)(piVar15 + 4);
  unnamed_function_3044(&pppuStack_c,dVar27);
  uVar8 = (undefined4)((ulonglong)dVar27 >> 0x20);
  iVar7 = unnamed_function_7010(param3);
  if ((iVar7 != 0) && (*param3 == '\x05')) {
    pppuStack_14 = pppuStack_c;
    iStack_10 = iStack_8;
    if (-1 < uStack_4._3_1_) {
      pppuStack_14 = &pppuStack_c;
      iStack_10 = (int)uStack_4._3_1_;
    }
    uStack_f0 = CONCAT44(iStack_10,pppuStack_14);
    iVar7 = unnamed_function_7015(param3,&uStack_f0);
    if (iVar7 != 0) {
      pppuStack_50 = pppuStack_c;
      iStack_4c = iStack_8;
      if (-1 < uStack_4._3_1_) {
        pppuStack_50 = &pppuStack_c;
        iStack_4c = (int)uStack_4._3_1_;
      }
      uStack_100 = CONCAT44(iStack_4c,pppuStack_50);
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_100);
      auStack_48 = *pauVar9;
      uStack_38 = *(undefined4 *)pauVar9[1];
      piStack_34 = *(int **)(pauVar9[1] + 4);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_30 = *(undefined4 *)(pauVar9[1] + 8);
      piStack_2c = *(int **)(pauVar9[1] + 0xc);
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_28 = *(undefined4 *)pauVar9[2];
      piStack_24 = *(int **)(pauVar9[2] + 4);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_5c = 3;
      uStack_60 = 0x13a93e;
      param1_00 = *piVar15;
      uStack_108 = 0x30013a93e;
      uVar10 = unnamed_function_7014((undefined1 (*) [16])(piVar15 + 6),&uStack_108);
      piVar16 = piVar15 + 1;
      iVar23 = (int)*(char *)((int)piVar15 + 0xf);
      iVar7 = piVar15[2];
      if (-1 < iVar23) {
        iVar7 = iVar23;
      }
      uVar17 = iVar7 + 1;
      if (0x7fffffee < uVar17) {
code_r0x80418398:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar18 = (int *)*piVar16;
      if (uVar17 < 0xb) {
        uStack_118 = CONCAT13((char)uVar17,(undefined3)uStack_118);
        puVar11 = &uStack_120;
      }
      else {
        puVar11 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_118 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_120 = CONCAT44(uVar17,puVar11);
      }
      if (iVar7 != 0) {
        if (-1 < iVar23) {
          piVar18 = piVar16;
        }
        memory_copy(0,0,iVar7,piVar18,puVar11);
      }
      *(undefined2 *)((int)puVar11 + iVar7) = 0x23;
      unnamed_function_3920(&uStack_140,auStack_48);
      uVar17 = (uint)uStack_138._3_1_;
      puVar11 = (undefined8 *)uStack_140;
      if (-1 < (int)uVar17) {
        puVar11 = &uStack_140;
      }
      uVar28 = uStack_140._4_4_;
      if (-1 < (int)uVar17) {
        uVar28 = uVar17;
      }
      iVar7 = (uStack_118 & 0x7fffffff) - 1;
      iVar23 = (int)uStack_118._3_1_;
      if (-1 < iVar23) {
        iVar7 = 10;
      }
      iVar22 = (int)uStack_120._4_4_;
      if (-1 < iVar23) {
        iVar22 = iVar23;
      }
      if ((uint)(iVar7 - iVar22) < uVar28) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_120,iVar7,(uVar28 + iVar22) - iVar7,iVar22,iVar22,0,uVar28,puVar11);
      }
      else if (uVar28 != 0) {
        puVar19 = (undefined8 *)(char *)uStack_120;
        if (-1 < iVar23) {
          puVar19 = &uStack_120;
        }
        if (uVar28 != 0) {
          memory_copy(0,0,uVar28,puVar11,iVar22 + (int)puVar19);
        }
        iVar22 = uVar28 + iVar22;
        if ((int)uStack_118 < 0) {
          uStack_120 = CONCAT44(iVar22,(char *)uStack_120);
        }
        else {
          uStack_118 = CONCAT13((char)iVar22,(undefined3)uStack_118) & 0x7fffffff;
        }
        *(undefined1 *)(iVar22 + (int)puVar19) = 0;
      }
      uStack_128 = uStack_118;
      uStack_130 = uStack_120;
      uStack_120 = 0;
      uStack_118 = 0;
      if ((int)uStack_138 < 0) {
        unnamed_function_14769((undefined8 *)uStack_140);
        if ((int)uStack_118 < 0) {
          unnamed_function_14769((char *)uStack_120);
        }
      }
      unnamed_function_3956(param1_00);
      if (*(int *)(param1_00 + 0x60) != 0) {
        iVar23 = *(int *)(param1_00 + 0x60) << 3;
        piVar18 = *(int **)(param1_00 + 0x5c);
        iVar22 = (int)uStack_128._3_1_;
        iVar7 = uStack_130._4_4_;
        if (-1 < iVar22) {
          iVar7 = iVar22;
        }
        puVar11 = (undefined8 *)uStack_130;
        if (-1 < iVar22) {
          puVar11 = &uStack_130;
        }
        do {
          piVar20 = (int *)*piVar18;
          iVar24 = (int)*(char *)((int)piVar20 + 0xb);
          iVar6 = piVar20[1];
          if (-1 < iVar24) {
            iVar6 = iVar24;
          }
          if (iVar6 == iVar7) {
            param1_01 = (int *)*piVar20;
            if (-1 < iVar24) {
              param1_01 = piVar20;
            }
            iVar6 = unnamed_function_14743(param1_01,puVar11,iVar7);
            if (iVar6 == 0) {
              dVar27 = unnamed_function_7049();
              iVar7 = *piVar18;
              *(double *)(iVar7 + 0x18) = dVar27;
              piStack_58 = *(int **)(iVar7 + 0xc);
              piStack_54 = *(int **)(iVar7 + 0x10);
              if (piStack_54 != (int *)0x0) {
                piStack_54[1] = piStack_54[1] + 1;
              }
              goto code_r0x80418375;
            }
          }
          piVar18 = piVar18 + 2;
          iVar23 = iVar23 + -8;
        } while (iVar23 != 0);
      }
      unnamed_function_3947(&uStack_170,param1_00,piVar16);
      uVar17 = (uStack_168 & 0x7fffffff) - 1;
      uVar28 = (uint)uStack_168._3_1_;
      bVar1 = -1 < (int)uVar28;
      if (bVar1) {
        uVar17 = 10;
      }
      uVar25 = uStack_170._4_4_;
      if (bVar1) {
        uVar25 = uVar28;
      }
      if (uVar17 == uVar25) {
        if (0x7fffffed < (int)uVar17) goto code_r0x80418398;
        uVar26 = uVar17 + 1;
        uVar25 = uVar26;
        if (uVar26 <= uVar17 << 1) {
          uVar25 = uVar17 << 1;
        }
        param1_02 = 0x7ffffff0;
        if (uVar17 < 0x3fffffe8) {
          param1_02 = (uVar25 & 0x7ffffff0) + 0x10;
        }
        iVar7 = export::_Znwm(param1_02);
        if (uVar17 != 0) {
          puVar11 = (undefined8 *)uStack_170;
          if (-1 < (int)uVar28) {
            puVar11 = &uStack_170;
          }
          memory_copy(0,0,uVar17,puVar11,iVar7);
        }
        *(undefined1 *)(iVar7 + uVar26) = 0;
        *(undefined1 *)(uVar17 + iVar7) = 0x70;
        if ((int)uVar28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_170);
        }
        uStack_170 = CONCAT44(uVar26,iVar7);
        uStack_168 = param1_02 | 0x80000000;
      }
      else {
        puVar11 = (undefined8 *)uStack_170;
        if (bVar1) {
          puVar11 = &uStack_170;
        }
        *(undefined1 *)((int)puVar11 + uVar25) = 0x70;
        iVar7 = uVar25 + 1;
        if ((int)uStack_168 < 0) {
          uStack_170 = CONCAT44(iVar7,(undefined8 *)uStack_170);
        }
        else {
          uStack_168 = CONCAT13((char)iVar7,(undefined3)uStack_168) & 0x7fffffff;
        }
        *(undefined1 *)(iVar7 + (int)puVar11) = 0;
      }
      uStack_158 = uStack_168;
      uStack_160 = uStack_170;
      uStack_170 = 0;
      uStack_168 = 0;
      unnamed_function_3920(&pppuStack_17c,auStack_48);
      ppppuVar2 = (undefined4 ****)pppuStack_17c;
      if (-1 < cStack_171) {
        uStack_178 = (int)cStack_171;
        ppppuVar2 = &pppuStack_17c;
      }
      iVar7 = (uStack_158 & 0x7fffffff) - 1;
      iVar23 = (int)uStack_158._3_1_;
      if (-1 < iVar23) {
        iVar7 = 10;
      }
      iVar22 = uStack_160._4_4_;
      if (-1 < iVar23) {
        iVar22 = iVar23;
      }
      if ((uint)(iVar7 - iVar22) < uStack_178) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_160,iVar7,(uStack_178 + iVar22) - iVar7,iVar22,iVar22,0,uStack_178,
                   ppppuVar2);
      }
      else if (uStack_178 != 0) {
        puVar11 = (undefined8 *)(int *)uStack_160;
        if (-1 < iVar23) {
          puVar11 = &uStack_160;
        }
        if (uStack_178 != 0) {
          memory_copy(0,0,uStack_178,ppppuVar2,iVar22 + (int)puVar11);
        }
        iVar22 = uStack_178 + iVar22;
        if ((int)uStack_158 < 0) {
          uStack_160 = CONCAT44(iVar22,(int *)uStack_160);
        }
        else {
          uStack_158 = CONCAT13((char)iVar22,(undefined3)uStack_158) & 0x7fffffff;
        }
        *(undefined1 *)(iVar22 + (int)puVar11) = 0;
      }
      uVar17 = uStack_158;
      uVar4 = uStack_160;
      uStack_148 = uStack_158;
      uStack_150 = uStack_160;
      uStack_160 = 0;
      uStack_158 = 0;
      uVar28 = (uVar17 & 0x7fffffff) - 1;
      uStack_148._3_1_ = (char)(uVar17 >> 0x18);
      iVar7 = (int)uStack_148._3_1_;
      bVar1 = -1 < iVar7;
      if (bVar1) {
        uVar28 = 10;
      }
      uStack_150._4_4_ = (int *)((ulonglong)uVar4 >> 0x20);
      iVar23 = (int)uStack_150._4_4_;
      if (bVar1) {
        iVar23 = iVar7;
      }
      uStack_150 = uVar4;
      uStack_148 = uVar17;
      if (uVar28 - iVar23 < 7) {
        uVar17 = iVar23 + 7;
        if (0x7fffffee < uVar17) goto code_r0x80418398;
        uVar25 = uVar17;
        if (uVar17 <= uVar28 << 1) {
          uVar25 = uVar28 << 1;
        }
        uVar26 = 0x7ffffff0;
        if (uVar28 < 0x3fffffe8) {
          uVar26 = (uVar25 & 0x7ffffff0) + 0x10;
        }
        iVar22 = export::_Znwm(uVar26);
        if (iVar23 != 0) {
          puVar11 = (undefined8 *)uStack_150;
          if (-1 < iVar7) {
            puVar11 = &uStack_150;
          }
          memory_copy(0,0,iVar23,puVar11,iVar22);
        }
        *(uint *)(iVar23 + iVar22 + 3) = CONCAT31(uRam001559a0,uRam0015599c._3_1_);
        *(undefined4 *)(iVar23 + iVar22) = uRam0015599c;
        *(undefined1 *)(uVar17 + iVar22) = 0;
        if (iVar7 < 0) {
          unnamed_function_14769((undefined8 *)uStack_150);
        }
        uStack_150 = CONCAT44(uVar17,iVar22);
        uStack_148 = uVar26 | 0x80000000;
      }
      else {
        uStack_150._0_4_ = (undefined8 *)uVar4;
        puVar11 = (undefined8 *)uStack_150;
        if (bVar1) {
          puVar11 = &uStack_150;
        }
        *(uint *)((int)puVar11 + iVar23 + 3) = CONCAT31(uRam001559a0,uRam0015599c._3_1_);
        *(undefined4 *)((int)puVar11 + iVar23) = uRam0015599c;
        iVar23 = iVar23 + 7;
        if ((int)uStack_148 < 0) {
          uStack_150 = CONCAT44(iVar23,(undefined8 *)uStack_150);
        }
        else {
          uStack_148 = CONCAT13((char)iVar23,(undefined3)uStack_148) & 0x7fffffff;
        }
        *(undefined1 *)(iVar23 + (int)puVar11) = 0;
      }
      uStack_118 = uStack_148;
      uStack_120 = uStack_150;
      uStack_150 = 0;
      uStack_148 = 0;
      unnamed_function_3920(auStack_194,uVar10);
      unnamed_function_3779(&pppuStack_188,auStack_194);
      ppppuVar2 = (undefined4 ****)pppuStack_188;
      if (-1 < cStack_17d) {
        uStack_184 = (int)cStack_17d;
        ppppuVar2 = &pppuStack_188;
      }
      iVar7 = (uStack_118 & 0x7fffffff) - 1;
      iVar23 = (int)uStack_118._3_1_;
      if (-1 < iVar23) {
        iVar7 = 10;
      }
      iVar22 = (int)uStack_120._4_4_;
      if (-1 < iVar23) {
        iVar22 = iVar23;
      }
      if ((uint)(iVar7 - iVar22) < uStack_184) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_120,iVar7,(uStack_184 + iVar22) - iVar7,iVar22,iVar22,0,uStack_184,
                   ppppuVar2);
      }
      else if (uStack_184 != 0) {
        puVar11 = (undefined8 *)(char *)uStack_120;
        if (-1 < iVar23) {
          puVar11 = &uStack_120;
        }
        if (uStack_184 != 0) {
          memory_copy(0,0,uStack_184,ppppuVar2,iVar22 + (int)puVar11);
        }
        iVar22 = uStack_184 + iVar22;
        if ((int)uStack_118 < 0) {
          uStack_120 = CONCAT44(iVar22,(char *)uStack_120);
        }
        else {
          uStack_118 = CONCAT13((char)iVar22,(undefined3)uStack_118) & 0x7fffffff;
        }
        *(undefined1 *)(iVar22 + (int)puVar11) = 0;
      }
      uStack_138 = uStack_118;
      uStack_140 = uStack_120;
      uStack_120 = 0;
      uStack_118 = 0;
      if (cStack_17d < '\0') {
        unnamed_function_14769(pppuStack_188);
      }
      if (cStack_189 < '\0') {
        unnamed_function_14769(auStack_194[0]);
      }
      if ((int)uStack_118 < 0) {
        unnamed_function_14769((char *)uStack_120);
      }
      if (cStack_171 < '\0') {
        unnamed_function_14769(pppuStack_17c);
      }
      if ((int)uStack_158 < 0) {
        unnamed_function_14769((int *)uStack_160);
      }
      if ((int)uStack_168 < 0) {
        unnamed_function_14769((undefined8 *)uStack_170);
      }
      unnamed_function_3922(&uStack_120,&uStack_140);
      puStack_198 = (uint *)0x18fb6c;
      uStack_19c = 0x139e;
      piVar18 = (int *)export::_Znwm(0x3c);
      puVar3 = puStack_198;
      uVar17 = uStack_19c;
      *(undefined1 (*) [16])(piVar18 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar18 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar18 + 3) = ZEXT816(0);
      piVar18[1] = 1;
      piVar18[2] = 0;
      *piVar18 = 0x18fb1c;
      piVar20 = piVar18 + 3;
      uVar10 = uStack_1a4;
      piStack_58 = piVar20;
      piStack_54 = piVar18;
      if (*puStack_198 != 0) {
        uVar10 = (**(code **)((ulonglong)*puStack_198 * 4))(uStack_1a4);
      }
      iStack_1d4 = 0x18fb30;
      uStack_1d8 = 0x13a2;
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[3] = uStack_1a0;
      puVar12[2] = uVar10;
      puVar12[1] = piVar18;
      *puVar12 = piVar20;
      puVar12[5] = puVar3;
      puVar12[4] = uVar17;
      uVar28 = puVar3[1];
      pcVar5 = (char *)uStack_120;
      puStack_1e0 = puVar12;
      if (*(char *)uStack_120 == '\x01') {
        if (((char *)uStack_120)[1] == '\0') {
          (**(code **)((ulonglong)uVar17 * 4))
                    (&uStack_1d0,CONCAT44(uVar8,puVar12 + 2),(char *)uStack_120 + 4);
          uStack_1f8 = uStack_1d0;
          unnamed_function_258(puVar12,&uStack_1f8);
        }
      }
      else {
        if (*(int *)((char *)uStack_120 + 0x1c) == *(int *)((char *)uStack_120 + 0x20)) {
          puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_120 + 0x18,&puStack_1e0);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_120 + 0x18) +
                    *(int *)((char *)uStack_120 + 0x1c) * 0x10);
          *puVar11 = CONCAT44(uStack_1dc,puVar12);
          *(undefined4 *)(puVar11 + 1) = uStack_1d8;
          *(int *)((int)puVar11 + 0xc) = iStack_1d4;
          if (*(int *)(iStack_1d4 + 4) != 0) {
            uStack_1d8 = 0;
            iStack_1d4 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar5 + 0x1c) = (int)puVar11 - *(int *)(pcVar5 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_1d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1d4 + 4) * 4))(puStack_1e0);
      }
      puVar21 = (uint *)0x1743cc;
      if (uVar28 == 0) {
        puVar21 = puVar3;
      }
      if (puVar21[1] != 0) {
        (**(code **)((ulonglong)puVar21[1] * 4))(uVar10);
      }
      piVar18[1] = piVar18[1] + 1;
      iVar7 = 0x18fb40;
      iStack_1e4 = 0x18fb40;
      uStack_1e8 = 0x13a3;
      puVar12 = (undefined4 *)export::_Znwm(8);
      puVar12[1] = piVar18;
      *puVar12 = piVar20;
      pcVar5 = (char *)uStack_120;
      puStack_1f0 = puVar12;
      if (*(char *)uStack_120 == '\x01') {
        if (((char *)uStack_120)[1] == '\x01') {
          if (((char *)uStack_120)[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1d0,*(undefined4 *)((char *)uStack_120 + 0xc),
                       *(undefined4 *)((char *)uStack_120 + 0x10));
          }
          else {
            iStack_1c8 = *(int *)((char *)uStack_120 + 0x14);
            uStack_1d0 = *(undefined8 *)((char *)uStack_120 + 0xc);
          }
          unnamed_function_275(puVar12,&uStack_1d0);
          if (iStack_1c8 < 0) {
            unnamed_function_14769((undefined4)uStack_1d0);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_120 + 0x28) == *(int *)((char *)uStack_120 + 0x2c)) {
          puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_120 + 0x24,&puStack_1f0);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_120 + 0x24) +
                    *(int *)((char *)uStack_120 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar11 + 0xc) = 0x18fb40;
          *puVar11 = CONCAT44(uStack_1ec,puVar12);
          *(undefined4 *)(puVar11 + 1) = 0x13a3;
          iStack_1e4 = 0x1743cc;
          uStack_1e8 = 0;
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar5 + 0x28) = (int)puVar11 - *(int *)(pcVar5 + 0x24) >> 4;
        iVar7 = iStack_1e4;
      }
      if (*(uint *)(iVar7 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_1f0);
      }
      if (puStack_198[1] != 0) {
        (**(code **)((ulonglong)puStack_198[1] * 4))(uStack_1a4);
      }
      piVar18 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
        iVar7 = piVar18[2];
        if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      puVar12 = (undefined4 *)export::_Znwm(0x38);
      *(undefined8 *)(puVar12 + 4) = 0;
      *puVar12 = 0x18fb84;
      *(undefined8 *)(puVar12 + 1) = 0;
      *(undefined1 (*) [16])(puVar12 + 6) = ZEXT816(0);
      puVar13 = (undefined4 *)export::_Znwm(0x3c);
      *puVar13 = 0x18fb1c;
      *(undefined8 *)(puVar13 + 1) = 0;
      *(undefined1 (*) [16])(puVar13 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar13 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar13 + 0xb) = ZEXT816(0);
      puVar12[8] = puVar13;
      *(undefined1 (*) [16])(puVar12 + 10) = ZEXT816(0);
      puVar12[7] = puVar13 + 3;
      puVar11 = (undefined8 *)(puVar12 + 4);
      uStack_150 = CONCAT44(puVar12,puVar11);
      iVar22 = (int)uStack_128._3_1_;
      if (iVar22 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar11,(undefined8 *)uStack_130,uStack_130._4_4_);
        puVar11 = (undefined8 *)uStack_150;
      }
      else {
        puVar12[6] = uStack_128;
        *puVar11 = uStack_130;
      }
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      *(int **)((int)puVar11 + 0xc) = piStack_58;
      piVar18 = *(int **)(puVar11 + 2);
      *(int **)(puVar11 + 2) = piStack_54;
      if ((piVar18 != (int *)0x0) && (iVar7 = piVar18[1], piVar18[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar7 = piVar18[2];
        if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      dVar27 = unnamed_function_7049();
      *(double *)((int)(undefined8 *)uStack_150 + 0x18) = dVar27;
      piVar18 = (int *)(*(int *)(param1_00 + 0x5c) + *(int *)(param1_00 + 0x60) * 8);
      uStack_160 = CONCAT44(uStack_160._4_4_,piVar18);
      uStack_120 = CONCAT44(&uStack_150,&uStack_160);
      uStack_118 = param1_00 + 0x5c;
      if (*(int *)(param1_00 + 0x60) == *(int *)(param1_00 + 100)) {
        unnamed_function_509(&uStack_120);
        piVar18 = (int *)uStack_160;
      }
      else {
        *piVar18 = (int)(undefined8 *)uStack_150;
        piVar18[1] = (int)uStack_150._4_4_;
        if (uStack_150._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_150._4_4_ + 4) = *(int *)((int)uStack_150._4_4_ + 4) + 1;
        }
        piVar18 = piVar18 + 2;
      }
      *(int *)(param1_00 + 0x60) = (int)piVar18 - *(int *)(param1_00 + 0x5c) >> 3;
      iVar7 = (int)(undefined8 *)uStack_150;
      iVar23 = (int)uStack_150._4_4_;
      if (uStack_150._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_150._4_4_ + 4) = *(int *)((int)uStack_150._4_4_ + 4) + 1;
      }
      iVar6 = 0x18fb98;
      iStack_1ac = 0x18fb98;
      uStack_1b0 = 0x139f;
      piStack_1b8 = (int *)export::_Znwm(0xc);
      piVar18 = piStack_58;
      piStack_1b8[2] = param1_00;
      piStack_1b8[1] = iVar23;
      *piStack_1b8 = iVar7;
      if ((char)*piStack_58 == '\x01') {
        if (*(char *)((int)piStack_58 + 1) == '\0') {
          dVar27 = 0.0;
          if (((int *)piStack_58[1] != (int *)0x0) && (iVar23 = *(int *)piStack_58[1], iVar23 != 0))
          {
            dVar27 = (double)*(uint *)(iVar23 + 4);
          }
          *(double *)(iVar7 + 0x20) = dVar27;
          unnamed_function_3956(param1_00);
        }
      }
      else {
        if (piStack_58[7] == piStack_58[8]) {
          puVar11 = (undefined8 *)unnamed_function_180(piStack_58 + 6,&piStack_1b8);
        }
        else {
          puVar11 = (undefined8 *)(piStack_58[6] + piStack_58[7] * 0x10);
          *(undefined4 *)((int)puVar11 + 0xc) = 0x18fb98;
          *puVar11 = CONCAT44(uStack_1b4,piStack_1b8);
          *(undefined4 *)(puVar11 + 1) = 0x139f;
          iStack_1ac = 0x1743cc;
          uStack_1b0 = 0;
          puVar11 = puVar11 + 2;
        }
        piVar18[7] = (int)puVar11 - piVar18[6] >> 4;
        iVar6 = iStack_1ac;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(piStack_1b8);
      }
      piVar18 = uStack_150._4_4_;
      if ((uStack_150._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
        iVar7 = piVar18[2];
        if ((iVar7 == 0) || (piVar18[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      if ((int)uStack_138 < 0) {
        unnamed_function_14769((undefined8 *)uStack_140);
      }
code_r0x80418375:
      if (iVar22 < 0) {
        unnamed_function_14769((undefined8 *)uStack_130);
      }
      iStack_e8 = *piVar15;
      puVar11 = (undefined8 *)((uint)&iStack_e8 | 4);
      if (*(char *)((int)piVar15 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar11,piVar15[1],piVar15[2]);
      }
      else {
        *(int *)(puVar11 + 1) = piVar15[3];
        *puVar11 = *(undefined8 *)piVar16;
      }
      uStack_d8 = *(undefined8 *)(piVar15 + 4);
      auStack_d0 = *(undefined1 (*) [16])(piVar15 + 6);
      iVar7 = piVar15[0xb];
      auStack_c0._0_8_ = *(undefined8 *)(piVar15 + 10);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      auStack_c0._8_4_ = piVar15[0xc];
      auStack_c0._12_4_ = piVar15[0xd];
      if (auStack_c0._12_4_ != 0) {
        *(int *)(auStack_c0._12_4_ + 4) = *(int *)(auStack_c0._12_4_ + 4) + 1;
      }
      iVar7 = piVar15[0xf];
      uStack_b0 = *(undefined8 *)(piVar15 + 0xe);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      auStack_a8 = auStack_48;
      auStack_98._4_4_ = piStack_34;
      auStack_98._0_4_ = uStack_38;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_90 = uStack_30;
      piStack_8c = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      uStack_88 = CONCAT44(piStack_24,uStack_28);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      if (uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,pppuStack_c,iStack_8);
      }
      else {
        iStack_78 = uStack_4;
        uStack_80 = CONCAT44(iStack_8,pppuStack_c);
      }
      puStack_64 = (uint *)0x18fbe8;
      uStack_68 = 0x139d;
      piStack_70 = (int *)export::_Znwm(0x78);
      *piStack_70 = iStack_e8;
      if (cStack_d9 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piStack_70 + 1,uStack_e4,uStack_e0);
      }
      else {
        piStack_70[3] = *(int *)(puVar11 + 1);
        *(undefined8 *)(piStack_70 + 1) = *puVar11;
      }
      *(undefined8 *)(piStack_70 + 4) = uStack_d8;
      *(undefined1 (*) [16])(piStack_70 + 10) = auStack_c0;
      *(undefined8 *)(piStack_70 + 0xe) = uStack_b0;
      *(undefined1 (*) [16])(piStack_70 + 0x14) = _auStack_98;
      piStack_70[0x18] = (int)uStack_88;
      *(undefined1 (*) [16])(piStack_70 + 6) = auStack_d0;
      *(undefined1 (*) [16])(piStack_70 + 0x10) = auStack_a8;
      auStack_c0 = ZEXT816(0);
      uStack_b0 = 0;
      _auStack_98 = ZEXT816(0);
      piStack_70[0x19] = uStack_88._4_4_;
      uStack_88 = 0;
      piStack_70[0x1c] = iStack_78;
      *(undefined8 *)(piStack_70 + 0x1a) = uStack_80;
      iStack_78 = 0;
      uStack_80 = 0;
      puVar12 = (undefined4 *)export::_Znwm(0x3c);
      puVar3 = puStack_64;
      uVar8 = uStack_68;
      *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar12 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar12 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar12 + 1) = 1;
      *puVar12 = 0x18fa80;
      param1[1] = puVar12;
      puVar13 = puVar12 + 3;
      *param1 = puVar13;
      piVar15 = piStack_70;
      if (*puStack_64 != 0) {
        piVar15 = (int *)(**(code **)((ulonglong)*puStack_64 * 4))(piStack_70);
      }
      iVar7 = 0x18fbc8;
      iStack_124 = 0x18fbc8;
      uStack_128 = 0x13a0;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      piVar16 = piStack_58;
      puVar14[3] = uStack_6c;
      puVar14[2] = piVar15;
      puVar14[1] = puVar12;
      *puVar14 = puVar13;
      puVar14[5] = puVar3;
      puVar14[4] = uVar8;
      uStack_130 = CONCAT44(uStack_130._4_4_,puVar14);
      uVar17 = puVar3[1];
      if ((char)*piStack_58 == '\x01') {
        if (*(char *)((int)piStack_58 + 1) == '\0') {
          unnamed_function_3960(puVar14,piStack_58 + 1);
        }
      }
      else {
        if (piStack_58[7] == piStack_58[8]) {
          puVar11 = (undefined8 *)unnamed_function_180(piStack_58 + 6,&uStack_130);
        }
        else {
          puVar11 = (undefined8 *)(piStack_58[6] + piStack_58[7] * 0x10);
          *puVar11 = uStack_130;
          *(uint *)(puVar11 + 1) = uStack_128;
          *(int *)((int)puVar11 + 0xc) = iStack_124;
          if (*(int *)(iStack_124 + 4) != 0) {
            uStack_128 = 0;
            iStack_124 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        piVar16[7] = (int)puVar11 - piVar16[6] >> 4;
        iVar7 = iStack_124;
      }
      if (*(uint *)(iVar7 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))((undefined8 *)uStack_130);
      }
      puVar21 = (uint *)0x1743cc;
      if (uVar17 == 0) {
        puVar21 = puVar3;
      }
      if (puVar21[1] != 0) {
        (**(code **)((ulonglong)puVar21[1] * 4))(piVar15);
      }
      puVar12[1] = puVar12[1] + 1;
      iVar7 = 0x18fbd8;
      iStack_134 = 0x18fbd8;
      uStack_138 = 0x13a1;
      puVar14 = (undefined4 *)export::_Znwm(8);
      piVar15 = piStack_58;
      puVar14[1] = puVar12;
      *puVar14 = puVar13;
      uStack_140 = CONCAT44(uStack_140._4_4_,puVar14);
      if ((char)*piStack_58 == '\x01') {
        if (*(char *)((int)piStack_58 + 1) == '\x01') {
          if (*(char *)((int)piStack_58 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_120,piStack_58[3],piStack_58[4]);
          }
          else {
            uStack_118 = piStack_58[5];
            uStack_120 = *(undefined8 *)(piStack_58 + 3);
          }
          unnamed_function_275(puVar14,&uStack_120);
          if ((int)uStack_118 < 0) {
            unnamed_function_14769((char *)uStack_120);
          }
        }
      }
      else {
        if (piStack_58[10] == piStack_58[0xb]) {
          puVar11 = (undefined8 *)unnamed_function_180(piStack_58 + 9,&uStack_140);
        }
        else {
          puVar11 = (undefined8 *)(piStack_58[9] + piStack_58[10] * 0x10);
          *(undefined4 *)((int)puVar11 + 0xc) = 0x18fbd8;
          *puVar11 = uStack_140;
          *(undefined4 *)(puVar11 + 1) = 0x13a1;
          iStack_134 = 0x1743cc;
          uStack_138 = 0;
          puVar11 = puVar11 + 2;
        }
        piVar15[10] = (int)puVar11 - piVar15[9] >> 4;
        iVar7 = iStack_134;
      }
      if (*(uint *)(iVar7 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))((undefined8 *)uStack_140);
      }
      if (puStack_64[1] != 0) {
        (**(code **)((ulonglong)puStack_64[1] * 4))(piStack_70);
      }
      unnamed_function_3955(&iStack_e8);
      piVar15 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar7 = piVar15[2];
        if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar15[2];
        if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar7 = piVar15[2];
        if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar7 = piVar15[2];
        if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      goto code_r0x80418b15;
    }
  }
  uStack_18 = 3;
  uStack_1c = 0x13a93e;
  dVar27 = *(double *)(piVar15 + 4);
  iVar7 = *piVar15;
  uStack_f8 = 0x30013a93e;
  uVar8 = unnamed_function_7014(piVar15 + 6,&uStack_f8);
  unnamed_function_3945(param1,iVar7,piVar15 + 1,dVar27,uVar8);
code_r0x80418b15:
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F3947   WASM index 3947  Address 0x80418b3c */

void unnamed_function_3947(undefined8 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ***param8;
  undefined8 uVar2;
  int *param8_00;
  uint param7;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 **ppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_2086(&uStack_40);
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  param8_00 = (int *)*param2;
  if (-1 < (int)uVar6) {
    param8_00 = param2;
  }
  param7 = param2[1];
  if (-1 < (int)uVar6) {
    param7 = uVar6;
  }
  iVar5 = (uStack_38 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_38._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar3 = uStack_40._4_4_;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if ((uint)(iVar5 - iVar3) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar5,(param7 + iVar3) - iVar5,iVar3,iVar3,0,param7,param8_00);
  }
  else if (param7 != 0) {
    puVar4 = (undefined8 *)uStack_40;
    if (-1 < iVar7) {
      puVar4 = &uStack_40;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,param8_00,iVar3 + (int)puVar4);
    }
    iVar3 = param7 + iVar3;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar3,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar3,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uVar6 = uStack_38;
  uVar2 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar5 = (uVar6 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar6 >> 0x18);
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar7 = uStack_30._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar2;
  uStack_28 = uVar6;
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar5,1,iVar5,iVar5,0,1,0x16734d);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar2;
    puVar4 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar4 = &uStack_30;
    }
    *(undefined1 *)((int)puVar4 + iVar7) = 0x2f;
    iVar7 = iVar7 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar4) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_3919(&ppuStack_4c,param3,1);
  param8 = (undefined4 ***)ppuStack_4c;
  if (-1 < cStack_41) {
    uStack_48 = (int)cStack_41;
    param8 = &ppuStack_4c;
  }
  iVar5 = (uStack_18 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_18._3_1_;
  if (-1 < iVar7) {
    iVar5 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if ((uint)(iVar5 - iVar3) < uStack_48) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar5,(uStack_48 + iVar3) - iVar5,iVar3,iVar3,0,uStack_48,param8);
  }
  else if (uStack_48 != 0) {
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < iVar7) {
      puVar4 = &uStack_20;
    }
    if (uStack_48 != 0) {
      memory_copy(0,0,uStack_48,param8,iVar3 + (int)puVar4);
    }
    iVar3 = uStack_48 + iVar3;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uVar6 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar5 = (uVar6 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar6 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar7 = uStack_10._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar2;
  uStack_8 = uVar6;
  if (iVar5 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar5,1,iVar5,iVar5,0,1,0x16734d);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar2;
    puVar4 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar4 = &uStack_10;
    }
    *(undefined1 *)((int)puVar4 + iVar7) = 0x2f;
    iVar7 = iVar7 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar7,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar7,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_41 < '\0') {
    unnamed_function_14769(ppuStack_4c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  return;
}



/* F3948   WASM index 3948  Address 0x80418f22 */

void unnamed_function_3948(undefined8 *param1,undefined4 param2,int *param3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param3;
  if (puVar1 == (undefined4 *)0x0) {
    *param1 = 0;
    return;
  }
  unnamed_function_3950(param1,*puVar1,puVar1[1]);
  return;
}



/* F3949   WASM index 3949  Address 0x80418f47 */

void unnamed_function_3949(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ******param8;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  char cStack_65;
  undefined4 *****pppppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  ulonglong uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  puVar5 = (undefined4 *)*param2;
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 != 0) {
    iVar3 = (int)*(char *)((int)puVar5 + 0xf);
    iStack_2c = puVar5[2];
    if (-1 < iVar3) {
      iStack_2c = iVar3;
    }
    puStack_30 = (undefined4 *)puVar5[1];
    if (-1 < iVar3) {
      puStack_30 = puVar5 + 1;
    }
    uStack_80 = CONCAT44(iStack_2c,puStack_30);
    param3 = unnamed_function_7014(param3,&uStack_80);
  }
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 != 0) {
    uStack_34 = 5;
    uStack_38 = 0x1352fc;
    uStack_88 = 0x5001352fc;
    uVar4 = unnamed_function_7014(param3,&uStack_88);
    iVar3 = unnamed_function_7010(uVar4);
    if (iVar3 != 0) {
      unnamed_function_3947(&uStack_58,*puVar5,puVar5 + 1);
      uVar2 = uStack_50;
      iVar3 = (uStack_50 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_50._3_1_;
      if (bVar1) {
        iVar3 = 10;
      }
      iVar6 = uStack_58._4_4_;
      if (bVar1) {
        iVar6 = (int)uStack_50._3_1_;
      }
      if ((uint)(iVar3 - iVar6) < 0xe) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar3,(iVar6 - iVar3) + 0xe,iVar6,iVar6,0,0xe,0x155985);
      }
      else {
        puVar7 = (undefined8 *)uStack_58;
        if (bVar1) {
          puVar7 = &uStack_58;
        }
        *(ulonglong *)((int)puVar7 + iVar6 + 6) = CONCAT62(uRam0015598d,uRam0015598b);
        *(ulonglong *)((int)puVar7 + iVar6) = CONCAT26(uRam0015598b,uRam00155985);
        iVar6 = iVar6 + 0xe;
        if ((int)uVar2 < 0) {
          uStack_58 = CONCAT44(iVar6,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar6,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar7) = 0;
      }
      uStack_74 = 3;
      uStack_78 = 0x13a93e;
      uStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_b8 = 0x30013a93e;
      uStack_50 = 0;
      uVar4 = unnamed_function_7014(param3,&uStack_b8);
      unnamed_function_3920(auStack_70,uVar4);
      unnamed_function_3779(&pppppuStack_64,auStack_70);
      param8 = (undefined4 ******)pppppuStack_64;
      if (-1 < cStack_59) {
        uStack_60 = (int)cStack_59;
        param8 = &pppppuStack_64;
      }
      iVar3 = (uStack_40 & 0x7fffffff) - 1;
      iVar6 = (int)uStack_40._3_1_;
      if (-1 < iVar6) {
        iVar3 = 10;
      }
      iVar8 = uStack_48._4_4_;
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      if ((uint)(iVar3 - iVar8) < uStack_60) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,iVar3,(uStack_60 + iVar8) - iVar3,iVar8,iVar8,0,uStack_60,param8);
      }
      else if (uStack_60 != 0) {
        puVar7 = (undefined8 *)uStack_48;
        if (-1 < iVar6) {
          puVar7 = &uStack_48;
        }
        if (uStack_60 != 0) {
          memory_copy(0,0,uStack_60,param8,iVar8 + (int)puVar7);
        }
        iVar8 = uStack_60 + iVar8;
        if ((int)uStack_40 < 0) {
          uStack_48 = CONCAT44(iVar8,(undefined8 *)uStack_48);
        }
        else {
          uStack_40 = CONCAT13((char)iVar8,(undefined3)uStack_40) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar7) = 0;
      }
      auStack_20._0_4_ = uStack_40;
      uStack_28 = uStack_48;
      uStack_48 = 0;
      uStack_40 = 0;
      unnamed_function_3921(param1,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if (cStack_59 < '\0') {
        unnamed_function_14769(pppppuStack_64);
      }
      if (cStack_65 < '\0') {
        unnamed_function_14769(auStack_70[0]);
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      if (-1 < (int)uStack_50) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_58);
      return;
    }
  }
  uStack_28 = (ulonglong)(byte)uStack_28;
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  *puVar5 = 0x17430c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0x58,0,puVar5 + 4);
  param1[1] = puVar5;
  *param1 = puVar5 + 4;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  auStack_98 = ZEXT816(0);
  uStack_b0 = uStack_28;
  unnamed_function_178(param1,&uStack_b0);
  return;
}



/* F3950   WASM index 3950  Address 0x80419362 */

void unnamed_function_3950(undefined8 *param1,char *param2,uint param3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  int param1_00;
  undefined8 uStack_70;
  uint uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [14];
  undefined2 uStack_42;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined6 uStack_20;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined8 uStack_c;
  int iStack_4;
  
  puVar2 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)0x0;
  if (param2 == (char *)0x0) {
    *param1 = 0;
  }
  else if ((((param3 < 0x14) || (*param2 != 'F')) || (param2[1] != 'T')) ||
          ((param2[2] != 'X' || (param2[3] != '1')))) {
    *param1 = 0;
  }
  else {
    iStack_4 = *(int *)(param2 + 0x10);
    if (iStack_4 + 0x14U <= param3) {
      puVar5 = (undefined4 *)export::_Znwm(0x38);
      *(undefined1 (*) [16])(puVar5 + 10) = ZEXT816(0);
      *(undefined8 *)(puVar5 + 4) = 0;
      *puVar5 = 0x17b58c;
      *(undefined8 *)(puVar5 + 1) = 0;
      *(undefined1 (*) [16])(puVar5 + 6) = ZEXT816(0);
      *(undefined1 *)(puVar5 + 0xd) = 4;
      uStack_18 = 0;
      uStack_13 = 0;
      uStack_28 = 0;
      puStack_24 = (undefined4 *)0x0;
      uStack_20 = 0;
      uStack_1a = 0;
      auStack_38 = ZEXT816(0);
      uStack_14 = 2;
      pcVar8 = param2 + 0x14;
      auStack_60._0_4_ = pcVar8;
      uStack_68 = 0;
      uStack_70 = 0;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                (&uStack_70,pcVar8,iStack_4);
      uVar3 = uStack_68;
      uVar4 = (undefined4)uStack_70;
      uVar1 = uStack_70._4_4_;
      uStack_70 = 0;
      uStack_68 = 0;
      uVar7 = uVar1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3 >> 0x18;
      }
      if (uVar7 != 0) {
        puVar6 = (undefined4 *)export::_Znwm(0xc);
        puVar6[2] = uVar3;
        puVar6[1] = uVar1;
        *puVar6 = uVar4;
        uVar4 = 0;
        uVar3 = 0;
      }
      puVar2 = puStack_24;
      if (puStack_24 != (undefined4 *)0x0) {
        if (*(char *)((int)puStack_24 + 0xb) < '\0') {
          unnamed_function_14769(*puStack_24);
        }
        unnamed_function_14769(puVar2);
      }
      puStack_24 = puVar6;
      if ((int)uVar3 < 0) {
        unnamed_function_14769(uVar4);
      }
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
      puVar2 = puVar5 + 0xb;
      unnamed_function_3135(puVar2,0x143d0b,auStack_38);
      uStack_40 = 0;
      uStack_3b = 0;
      auStack_50 = SUB1614(ZEXT816(0),0);
      uStack_42 = 0;
      uStack_3c = 1;
      auStack_60._8_8_ = 0;
      auStack_60._0_8_ = (double)*(uint *)(param2 + 4);
      unnamed_function_3951(puVar2,0x13d43c,auStack_60);
      unnamed_function_2145(auStack_60);
      uStack_40 = 0;
      uStack_3b = 0;
      auStack_50 = SUB1614(ZEXT816(0),0);
      uStack_42 = 0;
      uStack_3c = 1;
      auStack_60._8_8_ = 0;
      auStack_60._0_8_ = (double)*(uint *)(param2 + 8);
      unnamed_function_3951(puVar2,0x132ded,auStack_60);
      unnamed_function_2145(auStack_60);
      uStack_40 = 0;
      uStack_3b = 0;
      auStack_50 = SUB1614(ZEXT816(0),0);
      uStack_42 = 0;
      uStack_3c = 1;
      auStack_60._8_8_ = 0;
      auStack_60._0_8_ = (double)*(uint *)(param2 + 0xc);
      unnamed_function_3951(puVar2,0x133be1,auStack_60);
      unnamed_function_2145(auStack_60);
      uStack_40 = 0;
      uStack_3b = 0;
      auStack_50 = SUB1614(ZEXT816(0),0);
      uStack_42 = 0;
      auStack_60 = ZEXT816(0);
      uStack_3c = 6;
      pcVar8 = pcVar8 + iStack_4;
      uVar4 = 0;
      param1_00 = (int)(param2 + param3) - (int)pcVar8;
      if (param2 + param3 == pcVar8) {
        puStack_64 = (undefined4 *)0x0;
      }
      else {
        uVar4 = export::_Znwm(param1_00);
        puStack_64 = (undefined4 *)export::_Znwm(0x10);
        puStack_64[3] = uVar4;
        *puStack_64 = 0x17a528;
        *(undefined8 *)(puStack_64 + 1) = 0;
        if (param1_00 != 0) {
          memory_copy(0,0,param1_00,pcVar8,uVar4);
        }
      }
      uStack_70 = CONCAT44(puStack_64,uVar4);
      uStack_68 = uVar4;
      unnamed_function_2131(auStack_50 + 8,&uStack_70,param1_00);
      unnamed_function_3951(puVar2,0x148192,auStack_60);
      uStack_c = 0;
      unnamed_function_2145(auStack_60);
      unnamed_function_2145(auStack_38);
      unnamed_function_523(&uStack_c);
      puVar2 = puVar5 + 4;
    }
    *(undefined4 **)((int)param1 + 4) = puVar5;
    *(undefined4 **)param1 = puVar2;
  }
  return;
}



/* F3951   WASM index 3951  Address 0x80419764 */

void unnamed_function_3951(undefined4 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)export::_Znwm(0xc);
    piVar4[2] = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    *param1 = piVar4;
  }
  iVar5 = piVar4[1];
  if (iVar5 == piVar4[2]) {
    iVar5 = 0;
    iVar6 = piVar4[1];
    uVar7 = iVar6 + 1;
    if (0x5555555 < uVar7) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = piVar4[2] << 1;
    if (uVar11 <= uVar7) {
      uVar11 = uVar7;
    }
    uVar7 = 0x5555555;
    if ((uint)piVar4[2] < 0x2aaaaaa) {
      uVar7 = uVar11;
    }
    if (uVar7 != 0) {
      if (0x5555555 < uVar7) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar7 * 0x30);
    }
    uStack_14 = unnamed_function_14745(param2);
    uStack_20 = CONCAT44(uStack_14,param2);
    puVar8 = (undefined4 *)(iVar5 + iVar6 * 0x30);
    uStack_18 = param2;
    uVar3 = unnamed_function_6997(&uStack_20);
    *puVar8 = uVar3;
    auVar10 = *(undefined1 (*) [16])(param3[1] + 4);
    *(undefined1 (*) [16])(param3[1] + 4) = ZEXT816(0);
    *(undefined1 *)((int)puVar8 + 0x2d) = 0;
    puVar8[6] = *(undefined4 *)param3[1];
    *(undefined1 (*) [16])(puVar8 + 2) = *param3;
    *(undefined1 (*) [16])(puVar8 + 7) = auVar10;
    *(undefined1 *)(puVar8 + 0xb) = param3[2][4];
    iVar5 = piVar4[1];
    puVar9 = (undefined4 *)*piVar4;
    if (iVar5 != 0) {
      iVar6 = iVar5 * 0x30;
      puVar1 = puVar8 + iVar5 * -0xc;
      puVar2 = puVar9;
      do {
        *puVar1 = *puVar2;
        *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
        puVar1[6] = puVar2[6];
        *(undefined1 (*) [16])(puVar1 + 7) = *(undefined1 (*) [16])(puVar2 + 7);
        *(undefined1 *)((int)puVar1 + 0x2d) = 0;
        *(undefined1 *)(puVar1 + 0xb) = *(undefined1 *)(puVar2 + 0xb);
        *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
        puVar1 = puVar1 + 0xc;
        puVar2 = puVar2 + 0xc;
      } while (puVar2 != puVar9 + iVar5 * 0xc);
      puVar9 = puVar9 + 2;
      do {
        unnamed_function_2145(puVar9);
        puVar9 = puVar9 + 0xc;
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
      puVar9 = (undefined4 *)*piVar4;
    }
    *piVar4 = (int)(puVar8 + iVar5 * -0xc);
    piVar4[2] = uVar7;
    piVar4[1] = (iVar5 * 0x30 + 0x30) / 0x30;
    if (puVar9 != (undefined4 *)0x0) {
      unnamed_function_14769(puVar9);
    }
  }
  else {
    iVar6 = *piVar4;
    uStack_4 = unnamed_function_14745(param2);
    uStack_10 = CONCAT44(uStack_4,param2);
    puVar8 = (undefined4 *)(iVar6 + iVar5 * 0x30);
    uStack_8 = param2;
    uVar3 = unnamed_function_6997(&uStack_10);
    *puVar8 = uVar3;
    puVar8[6] = *(undefined4 *)param3[1];
    *(undefined1 (*) [16])(puVar8 + 2) = *param3;
    *(undefined1 (*) [16])(puVar8 + 7) = *(undefined1 (*) [16])(param3[1] + 4);
    *(undefined1 *)((int)puVar8 + 0x2d) = 0;
    *(undefined1 *)(puVar8 + 0xb) = param3[2][4];
    *(undefined1 (*) [16])(param3[1] + 4) = ZEXT816(0);
  }
  piVar4[1] = ((int)puVar8 + (0x30 - *piVar4)) / 0x30;
  return;
}



/* F3952   WASM index 3952  Address 0x80419a47 */

undefined4 * unnamed_function_3952(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
    return puVar1;
  }
  puVar1[3] = param1[3];
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  return puVar1;
}



/* F3953   WASM index 3953  Address 0x80419a9a */

void unnamed_function_3953(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3954   WASM index 3954  Address 0x80419ac1 */

void unnamed_function_3954(undefined4 *param1,int *param2,int *param3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *param3_00;
  undefined4 ****param8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  int iVar17;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar6 = (int *)*param2;
  iVar17 = CONCAT22(*(char *)((int)piVar6 + 0xf) >> 7,(short)*(char *)((int)piVar6 + 0xf));
  uVar7 = iVar17 + 1;
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  iVar8 = *piVar6;
  if (uVar7 < 0xb) {
    uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
    puVar3 = &uStack_20;
  }
  else {
    puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar7,puVar3);
  }
  param3_00 = piVar6 + 1;
  if (iVar17 != 0) {
    memory_copy(0,0,iVar17,param3_00,puVar3);
  }
  *(undefined2 *)((int)puVar3 + iVar17) = 0x23;
  unnamed_function_3920(&pppuStack_2c,piVar6 + 0x10);
  param8 = (undefined4 ****)pppuStack_2c;
  if (-1 < cStack_21) {
    param8 = &pppuStack_2c;
  }
  if (-1 < cStack_21) {
    uStack_28 = CONCAT22(cStack_21 >> 7,(short)cStack_21);
  }
  iVar17 = (uStack_18 & 0x7fffffff) - 1;
  uVar14 = (undefined1)iVar17;
  uVar15 = (undefined1)((uint)iVar17 >> 8);
  uVar16 = (undefined2)((uint)iVar17 >> 0x10);
  iVar17 = (int)uStack_18._3_1_;
  if (-1 < iVar17) {
    uVar14 = 10;
    uVar15 = 0;
    uVar16 = 0;
  }
  iVar12 = uStack_20._4_4_;
  if (-1 < iVar17) {
    iVar12 = iVar17;
  }
  if ((uint)(CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - iVar12) < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,CONCAT22(uVar16,CONCAT11(uVar15,uVar14)),
               (uStack_28 + iVar12) - CONCAT22(uVar16,CONCAT11(uVar15,uVar14)),iVar12,iVar12,0,
               uStack_28,param8);
  }
  else if (uStack_28 != 0) {
    puVar3 = (undefined8 *)uStack_20;
    if (-1 < iVar17) {
      puVar3 = &uStack_20;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,param8,iVar12 + (int)puVar3);
    }
    iVar12 = uStack_28 + iVar12;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar12,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar12,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar3) = 0;
  }
  uVar7 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uVar11 = uStack_8;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_8._3_1_ = (char)(uVar7 >> 0x18);
  iVar17 = *(int *)(iVar8 + 0x60);
  if (iVar17 != 0) {
    iVar17 = iVar17 << 3;
    piVar9 = *(int **)(iVar8 + 0x5c);
    uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar8 = uStack_10._4_4_;
    if (-1 < (int)uVar7) {
      iVar8 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
    }
    uStack_10._0_4_ = (undefined8 *)uVar2;
    uStack_8 = uVar11;
    puVar3 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar7) {
      puVar3 = &uStack_10;
    }
    do {
      uStack_10 = uVar2;
      cVar1 = *(char *)(*piVar9 + 0xb);
      if ((CONCAT22(cVar1 >> 7,(short)cVar1) == iVar8) &&
         (iVar12 = unnamed_function_14743(*piVar9,puVar3,iVar8), iVar12 == 0)) {
        dVar13 = unnamed_function_7049();
        *(double *)(*piVar9 + 0x18) = dVar13;
        uVar11 = uStack_8;
        break;
      }
      piVar9 = piVar9 + 2;
      iVar17 = iVar17 + -8;
      uVar2 = uStack_10;
      uVar11 = uStack_8;
    } while (iVar17 != 0);
  }
  uStack_8 = uVar11;
  if ((int)uVar7 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(pppuStack_2c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (*param3 == 0) {
    uStack_30 = 3;
    uStack_34 = 0x13a93e;
    dVar13 = *(double *)(piVar6 + 4);
    iVar17 = *piVar6;
    uStack_60 = 0x30013a93e;
    uVar4 = unnamed_function_7014(piVar6 + 6,&uStack_60);
    unnamed_function_3945(param1,iVar17,param3_00,dVar13,uVar4);
  }
  else {
    iVar17 = unnamed_function_169(*param3 + 8,piVar6 + 0x1a);
    if (iVar17 == 0) {
      uStack_38 = 3;
      uStack_3c = 0x13a93e;
      dVar13 = *(double *)(piVar6 + 4);
      iVar17 = *piVar6;
      uStack_58 = 0x30013a93e;
      uVar4 = unnamed_function_7014(piVar6 + 6,&uStack_58);
      unnamed_function_3945(param1,iVar17,param3_00,dVar13,uVar4);
    }
    else {
      uVar10 = *(uint *)(iVar17 + 0x14);
      uVar11 = uVar10 + *(int *)(iVar17 + 0x18);
      uVar7 = (*(int **)*param3)[1];
      if (uVar7 <= uVar11) {
        uVar11 = uVar7;
      }
      uVar14 = (undefined1)uVar10;
      uVar15 = (undefined1)(uVar10 >> 8);
      uVar16 = (undefined2)(uVar10 >> 0x10);
      if (uVar7 <= uVar10) {
        uVar14 = (undefined1)uVar7;
        uVar15 = (undefined1)(uVar7 >> 8);
        uVar16 = (undefined2)(uVar7 >> 0x10);
      }
      uVar7 = CONCAT22(uVar16,CONCAT11(uVar15,uVar14));
      iVar8 = uVar11 - CONCAT22(uVar16,CONCAT11(uVar15,uVar14));
      iVar17 = 0;
      if (uVar7 != uVar11) {
        if (iVar8 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar12 = **(int **)*param3;
        iVar17 = export::_Znwm(iVar8);
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,iVar12 + uVar7,iVar17);
        }
      }
      unnamed_function_3950(&uStack_44,iVar17,iVar8);
      puVar5 = (undefined4 *)export::_Znwm(0x3c);
      *puVar5 = 0x18fa80;
      *(undefined8 *)(puVar5 + 1) = 0;
      *(undefined1 (*) [16])(puVar5 + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar5 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT216(0);
      param1[1] = puVar5;
      *param1 = puVar5 + 3;
      uStack_10 = uStack_44;
      uStack_50 = uStack_44;
      unnamed_function_258(param1,&uStack_50);
      if (iVar17 != 0) {
        unnamed_function_14769(iVar17);
      }
    }
  }
  return;
}



/* F3955   WASM index 3955  Address 0x80419f31 */

int unnamed_function_3955(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x73) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
  }
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return param1;
}



/* F3956   WASM index 3956  Address 0x8041a169 */

void unnamed_function_3956(int param1)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  
  dVar14 = 0.0;
  dVar3 = unnamed_function_7049();
  uVar4 = *(uint *)(param1 + 0x60);
  if (0 < (int)uVar4) {
    iVar8 = uVar4 * -8;
    iVar5 = *(int *)(param1 + 0x5c);
    uVar9 = uVar4;
    do {
      piVar16 = (int *)(iVar5 + (uVar9 - 1) * 8);
      if (20000.0 < dVar3 - *(double *)(*piVar16 + 0x18)) {
        if (uVar4 != uVar9) {
          iVar18 = iVar8 + uVar4 * 8;
          iVar6 = uVar4 * 8 + iVar5;
          do {
            piVar13 = piVar16 + 2;
            piVar13[0] = 0;
            piVar13[1] = 0;
            piVar7 = (int *)piVar16[1];
            *(undefined8 *)piVar16 = *(undefined8 *)piVar13;
            if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar18 = iVar18 + -8;
            piVar16 = piVar13;
          } while (iVar18 != 0);
          uVar4 = *(uint *)(param1 + 0x60);
          iVar5 = *(int *)(param1 + 0x5c);
          piVar16 = (int *)(iVar6 + -8);
        }
        piVar13 = (int *)(iVar5 + uVar4 * 8);
        if (piVar13 != piVar16) {
          do {
            piVar7 = (int *)piVar13[-1];
            if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar13 = piVar13 + -2;
          } while (piVar13 != piVar16);
          iVar5 = *(int *)(param1 + 0x5c);
        }
        uVar4 = (int)piVar16 - iVar5 >> 3;
        *(uint *)(param1 + 0x60) = uVar4;
      }
      else {
        dVar14 = dVar14 + *(double *)(*piVar16 + 0x20);
      }
      iVar8 = iVar8 + 8;
      bVar1 = 1 < (int)uVar9;
      uVar9 = uVar9 - 1;
    } while (bVar1);
    while ((25165824.0 < dVar14 && (1 < uVar4))) {
      uVar9 = uVar4 - 1 & 3;
      piVar16 = *(int **)(param1 + 0x5c);
      dVar3 = *(double *)(*piVar16 + 0x18);
      if (uVar4 - 2 < 3) {
        uVar2 = 0;
        uVar11 = 1;
code_r0x8041a425:
        piVar13 = piVar16 + uVar11 * 2;
        do {
          uVar17 = uVar11;
          dVar23 = *(double *)(*piVar13 + 0x18);
          if (dVar3 <= *(double *)(*piVar13 + 0x18)) {
            uVar17 = uVar2;
            dVar23 = dVar3;
          }
          dVar3 = dVar23;
          uVar2 = uVar17;
          piVar13 = piVar13 + 2;
          uVar11 = uVar11 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      else {
        uVar2 = 0;
        uVar11 = 1;
        piVar13 = piVar16;
        do {
          dVar15 = *(double *)(piVar13[8] + 0x18);
          dVar19 = *(double *)(piVar13[6] + 0x18);
          dVar21 = *(double *)(piVar13[4] + 0x18);
          dVar23 = *(double *)(piVar13[2] + 0x18);
          bVar1 = dVar3 <= dVar23;
          if (bVar1) {
            dVar23 = dVar3;
          }
          dVar22 = dVar21;
          if (dVar23 <= dVar21) {
            dVar22 = dVar23;
          }
          dVar20 = dVar19;
          if (dVar22 <= dVar19) {
            dVar20 = dVar22;
          }
          dVar3 = dVar15;
          if (dVar20 <= dVar15) {
            dVar3 = dVar20;
          }
          uVar10 = uVar11 + 3;
          uVar17 = uVar11;
          if (bVar1) {
            uVar17 = uVar2;
          }
          uVar2 = uVar11 + 1;
          if (dVar23 <= dVar21) {
            uVar2 = uVar17;
          }
          uVar17 = uVar11 + 2;
          if (dVar22 <= dVar19) {
            uVar17 = uVar2;
          }
          uVar2 = uVar10;
          if (dVar20 <= dVar15) {
            uVar2 = uVar17;
          }
          uVar11 = uVar11 + 4;
          piVar13 = piVar13 + 8;
        } while ((uVar4 - 1 & 0xfffffffc) != uVar10);
        if (uVar9 != 0) goto code_r0x8041a425;
      }
      piVar13 = piVar16 + uVar2 * 2;
      dVar14 = dVar14 - *(double *)(*piVar13 + 0x20);
      if (uVar2 + 1 != uVar4) {
        iVar5 = uVar4 * 8 + -8;
        iVar8 = -(int)piVar16;
        do {
          piVar13 = piVar16 + uVar2 * 2;
          piVar7 = piVar13 + 2;
          piVar7[0] = 0;
          piVar7[1] = 0;
          piVar12 = (int *)piVar13[1];
          *(undefined8 *)piVar13 = *(undefined8 *)piVar7;
          if ((piVar12 != (int *)0x0) &&
             (iVar18 = piVar12[1], piVar12[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar18 = piVar12[2];
            if ((iVar18 == 0) || (piVar12[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar16 = piVar16 + 2;
          iVar8 = iVar8 + -8;
          iVar5 = iVar5 + -8;
        } while (uVar2 * 8 != iVar5);
        uVar4 = *(uint *)(param1 + 0x60);
        piVar16 = *(int **)(param1 + 0x5c);
        piVar13 = (int *)(uVar2 * 8 - iVar8);
      }
      piVar7 = piVar16 + uVar4 * 2;
      if (piVar7 != piVar13) {
        do {
          piVar16 = (int *)piVar7[-1];
          if ((piVar16 != (int *)0x0) && (iVar8 = piVar16[1], piVar16[1] = iVar8 + -1, iVar8 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
            iVar8 = piVar16[2];
            if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar7 = piVar7 + -2;
        } while (piVar7 != piVar13);
        piVar16 = *(int **)(param1 + 0x5c);
      }
      uVar4 = (int)piVar13 - (int)piVar16 >> 3;
      *(uint *)(param1 + 0x60) = uVar4;
    }
  }
  return;
}



/* F3957   WASM index 3957  Address 0x8041a5e7 */

void unnamed_function_3957(undefined8 *param1,undefined4 param2,undefined4 *param3)

{
  char cVar1;
  char cVar2;
  undefined4 param1_00;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  uint uVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int iStack_4c;
  undefined1 auStack_48 [40];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar6 = (undefined4 *)*param3;
  if (puVar6 == (undefined4 *)0x0) {
    *param1 = 0;
  }
  else {
    uVar7 = puVar6[1];
    if ((((uVar7 < 8) || (pcVar8 = (char *)*puVar6, *pcVar8 != 'F')) || (pcVar8[1] != 'P')) ||
       ((pcVar8[2] != 'K' || (pcVar8[3] != '1')))) {
      *param1 = 0;
    }
    else {
      pcStack_50 = pcVar8 + 8;
      uVar11 = *(int *)(pcVar8 + 4) + 8;
      iStack_4c = uVar7 - 8;
      if (uVar11 <= uVar7) {
        iStack_4c = *(int *)(pcVar8 + 4);
      }
      uStack_20 = 0;
      uStack_80 = CONCAT44(iStack_4c,pcStack_50);
      uStack_18 = 0;
      unnamed_function_7018(auStack_48,&uStack_80,&uStack_20);
      iVar3 = uStack_20._4_4_;
      if (-1 < uStack_18._3_1_) {
        iVar3 = (int)uStack_18._3_1_;
      }
      if (iVar3 == 0) {
        puVar6 = (undefined4 *)export::_Znwm(0x28);
        *puVar6 = 0x18fb58;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
        puVar6[9] = 0x3f800000;
        *(undefined4 **)((int)param1 + 4) = puVar6;
        *(undefined4 **)param1 = puVar6 + 3;
        unnamed_function_619(puVar6 + 3,param3);
        uStack_54 = 3;
        uStack_58 = 0x136068;
        uStack_88 = 0x300136068;
        param1_00 = unnamed_function_7014(auStack_48,&uStack_88);
        iVar3 = unnamed_function_7011(param1_00);
        if (iVar3 != 0) {
          uStack_5c = 3;
          uStack_60 = 0x140a92;
          uVar7 = 0;
          do {
            uStack_90 = CONCAT44(uStack_5c,uStack_60);
            uVar4 = unnamed_function_7014(auStack_48,&uStack_90);
            pcVar8 = (char *)unnamed_function_7012(uVar4,uVar7);
            uStack_64 = 3;
            uStack_68 = 0x13a8f3;
            dVar9 = *(double *)(pcVar8 + 8);
            cVar1 = *pcVar8;
            uStack_98 = 0x30013a8f3;
            uVar4 = unnamed_function_7014(auStack_48,&uStack_98);
            pcVar8 = (char *)unnamed_function_7012(uVar4,uVar7);
            dVar10 = *(double *)(pcVar8 + 8);
            cVar2 = *pcVar8;
            uVar4 = unnamed_function_7012(param1_00,uVar7);
            unnamed_function_3920(auStack_74,uVar4);
            puStack_10 = auStack_74;
            puStack_4 = puVar6 + 5;
            unnamed_function_569(aiStack_c,&puStack_4,auStack_74,&puStack_10);
            iVar3 = (int)dVar10;
            if (1 < (byte)(cVar2 - 1U)) {
              iVar3 = 0;
            }
            *(int *)(aiStack_c[0] + 0x18) = iVar3;
            iVar3 = (int)dVar9;
            if (1 < (byte)(cVar1 - 1U)) {
              iVar3 = 0;
            }
            *(uint *)(aiStack_c[0] + 0x14) = iVar3 + uVar11;
            if (cStack_69 < '\0') {
              unnamed_function_14769(auStack_74[0]);
            }
            uVar5 = unnamed_function_7011(param1_00);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
      }
      else {
        *param1 = 0;
      }
      unnamed_function_517(auStack_48);
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
  }
  return;
}



/* F3958   WASM index 3958  Address 0x8041a8b1 */

void unnamed_function_3958(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = 0.0;
  piVar1 = (int *)*param1;
  if (((int *)*param2 != (int *)0x0) && (iVar2 = *(int *)*param2, iVar2 != 0)) {
    dVar3 = (double)*(uint *)(iVar2 + 4);
  }
  *(double *)(*piVar1 + 0x20) = dVar3;
  unnamed_function_3956(piVar1[2]);
  return;
}



/* F3959   WASM index 3959  Address 0x8041a8ee */

void unnamed_function_3959(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3960(*param1,param2);
  return;
}



/* F3960   WASM index 3960  Address 0x8041a8fc */

void unnamed_function_3960(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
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
  iStack_1c = 0x18fba8;
  uStack_20 = 0x13a4;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18fbb8;
  iStack_2c = 0x18fbb8;
  uStack_30 = 0x13a5;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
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
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fbb8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x13a5;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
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



/* F3961   WASM index 3961  Address 0x8041ac09 */

void unnamed_function_3961(int param1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*(int *)(param1 + 0x1c);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x14);
  *(undefined4 *)(param1 + 0x14) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3962   WASM index 3962  Address 0x8041acba */

void unnamed_function_3962(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F3963   WASM index 3963  Address 0x8041ad2e */

undefined4 * unnamed_function_3963(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x78);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  puVar1[10] = param1[10];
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
  *(undefined1 (*) [16])(puVar1 + 0x10) = *(undefined1 (*) [16])(param1 + 0x10);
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
  puVar1[0x18] = param1[0x18];
  iVar2 = param1[0x19];
  puVar1[0x19] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x73) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x1a,param1[0x1a],param1[0x1b]);
  }
  else {
    puVar1[0x1c] = param1[0x1c];
    *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(param1 + 0x1a);
  }
  return puVar1;
}



/* F3964   WASM index 3964  Address 0x8041aed9 */

void unnamed_function_3964(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3955(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3965   WASM index 3965  Address 0x8041aeea */

undefined4 * unnamed_function_3965(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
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



/* F3966   WASM index 3966  Address 0x8041afcf */

void unnamed_function_3966(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3967   WASM index 3967  Address 0x8041b0f6 */

undefined4 * unnamed_function_3967(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  return puVar1;
}



/* F3968   WASM index 3968  Address 0x8041b156 */

void unnamed_function_3968(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****param8;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *param8_00;
  uint param7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_e0;
  ulonglong uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  char cStack_95;
  undefined4 ***pppuStack_94;
  uint uStack_90;
  char cStack_89;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 *puStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  ulonglong uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  puVar7 = (undefined4 *)*param2;
  iVar4 = unnamed_function_7010(param3);
  if (iVar4 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    iVar4 = (int)*(char *)((int)puVar7 + 0xf);
    iStack_54 = puVar7[2];
    if (-1 < iVar4) {
      iStack_54 = iVar4;
    }
    puStack_58 = (undefined4 *)puVar7[1];
    if (-1 < iVar4) {
      puStack_58 = puVar7 + 1;
    }
    uStack_b0 = CONCAT44(iStack_54,puStack_58);
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_b0);
    auStack_50 = *pauVar5;
    iVar4 = *(int *)(pauVar5[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_34 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar4 = *(int *)(pauVar5[2] + 4);
    uStack_30 = *(undefined8 *)pauVar5[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  iVar4 = unnamed_function_7010(auStack_50);
  if (iVar4 == 0) {
    uStack_28 = (ulonglong)(byte)uStack_28;
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_d0 = ZEXT816(0);
    auStack_c0 = ZEXT816(0);
    uStack_d8 = uStack_28;
    unnamed_function_178(param1,&uStack_d8);
  }
  else {
    unnamed_function_3947(&uStack_88,*puVar7,puVar7 + 1);
    uVar10 = (uint)*(char *)((int)puVar7 + 0x1b);
    param8_00 = (undefined4 *)puVar7[4];
    if (-1 < (int)uVar10) {
      param8_00 = puVar7 + 4;
    }
    param7 = puVar7[5];
    if (-1 < (int)uVar10) {
      param7 = uVar10;
    }
    iVar4 = (uStack_80 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_80._3_1_;
    if (-1 < iVar11) {
      iVar4 = 10;
    }
    iVar9 = uStack_88._4_4_;
    if (-1 < iVar11) {
      iVar9 = iVar11;
    }
    if ((uint)(iVar4 - iVar9) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_88,iVar4,(param7 + iVar9) - iVar4,iVar9,iVar9,0,param7,param8_00);
    }
    else if (param7 != 0) {
      puVar8 = (undefined8 *)uStack_88;
      if (-1 < iVar11) {
        puVar8 = &uStack_88;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,param8_00,iVar9 + (int)puVar8);
      }
      iVar9 = param7 + iVar9;
      if ((int)uStack_80 < 0) {
        uStack_88 = CONCAT44(iVar9,(undefined8 *)uStack_88);
      }
      else {
        uStack_80 = CONCAT13((char)iVar9,(undefined3)uStack_80) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar8) = 0;
    }
    uVar10 = uStack_80;
    uVar2 = uStack_88;
    uStack_70 = uStack_80;
    uStack_78 = uStack_88;
    uStack_88 = 0;
    uStack_80 = 0;
    iVar4 = (uVar10 & 0x7fffffff) - 1;
    uStack_70._3_1_ = (char)(uVar10 >> 0x18);
    bVar1 = -1 < uStack_70._3_1_;
    if (bVar1) {
      iVar4 = 10;
    }
    uStack_78._4_4_ = (int)(uVar2 >> 0x20);
    iVar11 = uStack_78._4_4_;
    if (bVar1) {
      iVar11 = (int)uStack_70._3_1_;
    }
    uStack_78 = uVar2;
    uStack_70 = uVar10;
    if ((uint)(iVar4 - iVar11) < 3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_78,iVar4,(iVar11 - iVar4) + 3,iVar11,iVar11,0,3,0x1559b0);
    }
    else {
      uStack_78._0_4_ = (undefined8 *)uVar2;
      puVar8 = (undefined8 *)uStack_78;
      if (bVar1) {
        puVar8 = &uStack_78;
      }
      *(undefined1 *)((undefined2 *)((int)puVar8 + iVar11) + 1) = uRam001559b2;
      *(undefined2 *)((int)puVar8 + iVar11) = uRam001559b0;
      iVar11 = iVar11 + 3;
      if ((int)uStack_70 < 0) {
        uStack_78 = CONCAT44(iVar11,(undefined8 *)uStack_78);
      }
      else {
        uStack_70 = CONCAT13((char)iVar11,(undefined3)uStack_70) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar8) = 0;
    }
    uStack_a4 = 3;
    uStack_a8 = 0x13a93e;
    uStack_60 = uStack_70;
    uStack_68 = uStack_78;
    uStack_78 = 0;
    uStack_e0 = 0x30013a93e;
    uStack_70 = 0;
    uVar6 = unnamed_function_7014(auStack_50,&uStack_e0);
    unnamed_function_3920(auStack_a0,uVar6);
    unnamed_function_3779(&pppuStack_94,auStack_a0);
    param8 = (undefined4 ****)pppuStack_94;
    if (-1 < cStack_89) {
      uStack_90 = (int)cStack_89;
      param8 = &pppuStack_94;
    }
    iVar4 = (uStack_60 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_60._3_1_;
    if (-1 < iVar11) {
      iVar4 = 10;
    }
    iVar9 = uStack_68._4_4_;
    if (-1 < iVar11) {
      iVar9 = iVar11;
    }
    if ((uint)(iVar4 - iVar9) < uStack_90) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_68,iVar4,(uStack_90 + iVar9) - iVar4,iVar9,iVar9,0,uStack_90,param8);
    }
    else if (uStack_90 != 0) {
      puVar8 = (undefined8 *)uStack_68;
      if (-1 < iVar11) {
        puVar8 = &uStack_68;
      }
      if (uStack_90 != 0) {
        memory_copy(0,0,uStack_90,param8,iVar9 + (int)puVar8);
      }
      iVar9 = uStack_90 + iVar9;
      if ((int)uStack_60 < 0) {
        uStack_68 = CONCAT44(iVar9,(undefined8 *)uStack_68);
      }
      else {
        uStack_60 = CONCAT13((char)iVar9,(undefined3)uStack_60) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar8) = 0;
    }
    auStack_20._0_4_ = uStack_60;
    uStack_28 = uStack_68;
    uStack_68 = 0;
    uStack_60 = 0;
    unnamed_function_3921(param1,&uStack_28);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if (cStack_89 < '\0') {
      unnamed_function_14769(pppuStack_94);
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(auStack_a0[0]);
    }
    if ((int)uStack_60 < 0) {
      unnamed_function_14769((undefined8 *)uStack_68);
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    if ((int)uStack_80 < 0) {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
  }
  piVar3 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  uVar6 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F3969   WASM index 3969  Address 0x8041b820 */

undefined4 * unnamed_function_3969(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,param1[4],param1[5]);
    return puVar1;
  }
  puVar1[6] = param1[6];
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  return puVar1;
}



/* F3970   WASM index 3970  Address 0x8041b8b2 */

void unnamed_function_3970(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3971   WASM index 3971  Address 0x8041b8f2 */

void unnamed_function_3971(undefined1 (*param1) [16],undefined4 *param2,char *param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *******pppppppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ******ppppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar6 = (int *)*param2;
  iVar3 = unnamed_function_7010(param3);
  if ((iVar3 == 0) || (*param3 != '\x05')) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = (int)*(char *)((int)piVar6 + 0xb);
    iStack_4 = piVar6[1];
    if (-1 < iVar3) {
      iStack_4 = iVar3;
    }
    iStack_8 = *piVar6;
    if (-1 < iVar3) {
      iStack_8 = (int)piVar6;
    }
    uStack_28 = CONCAT44(iStack_4,iStack_8);
    iVar3 = unnamed_function_7015(param3,&uStack_28);
    if (iVar3 == 0) {
      puVar7 = (undefined4 *)0x1c0b84;
      if (*param3 == '\x05') {
        puVar7 = *(undefined4 **)(param3 + 0x20);
      }
      if (puVar7[1] != 0) {
        piVar8 = (int *)*puVar7;
        piVar9 = piVar8 + puVar7[1] * 0xe;
        do {
          uVar11 = (uint)*(char *)((int)piVar8 + 0xb);
          uVar10 = piVar8[1];
          if (-1 < (int)uVar11) {
            uVar10 = uVar11;
          }
          if (uVar10 == 0) {
            uVar11 = 0;
            uStack_14 = uStack_14 & 0xffffff;
            pppppppuVar5 = &ppppppuStack_1c;
          }
          else {
            uVar12 = 0;
            piVar2 = (int *)*piVar8;
            if (-1 < (int)uVar11) {
              piVar2 = piVar8;
            }
            do {
              uVar11 = uVar12;
              piVar2 = (int *)((int)piVar2 + -1);
              if (*(char *)(uVar10 + (int)piVar2) != '/') break;
              uVar12 = uVar11 + 1;
              uVar11 = uVar10;
            } while (uVar10 != uVar12);
            if (0x7fffffee < uVar11) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar11 < 0xb) {
              uStack_14 = CONCAT13((char)uVar11,(undefined3)uStack_14);
              pppppppuVar5 = &ppppppuStack_1c;
              if (uVar11 == 0) {
                uVar11 = 0;
                goto code_r0x8041bb5c;
              }
            }
            else {
              pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
              uStack_14 = (uVar11 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_1c = pppppppuVar5;
              uStack_18 = uVar11;
            }
            memory_fill(0,uVar11,0x2f,pppppppuVar5);
          }
code_r0x8041bb5c:
          bVar1 = false;
          *(undefined1 *)(uVar11 + (int)pppppppuVar5) = 0;
          uVar11 = (uint)uStack_14._3_1_;
          uVar10 = uStack_18;
          if (-1 < (int)uVar11) {
            uVar10 = uVar11;
          }
          uVar13 = (uint)*(char *)((int)piVar6 + 0xb);
          uVar12 = piVar6[1];
          if (-1 < (int)uVar13) {
            uVar12 = uVar13;
          }
          if (uVar10 == uVar12) {
            pppppppuVar5 = (undefined4 *******)ppppppuStack_1c;
            if (-1 < (int)uVar11) {
              pppppppuVar5 = &ppppppuStack_1c;
            }
            piVar2 = (int *)*piVar6;
            if (-1 < (int)uVar13) {
              piVar2 = piVar6;
            }
            iVar3 = unnamed_function_14743(pppppppuVar5,piVar2,uVar10);
            bVar1 = iVar3 == 0;
          }
          if ((int)uVar11 < 0) {
            unnamed_function_14769(ppppppuStack_1c);
          }
          if (bVar1) {
            *param1 = *(undefined1 (*) [16])(piVar8 + 4);
            *(int *)param1[1] = piVar8[8];
            iVar3 = piVar8[9];
            *(int *)(param1[1] + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *(int *)(param1[1] + 8) = piVar8[10];
            iVar3 = piVar8[0xb];
            *(int *)(param1[1] + 0xc) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *(int *)param1[2] = piVar8[0xc];
            iVar3 = piVar8[0xd];
            *(int *)(param1[2] + 4) = iVar3;
            if (iVar3 == 0) {
              return;
            }
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            return;
          }
          piVar8 = piVar8 + 0xe;
        } while (piVar8 != piVar9);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      iVar3 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_c = piVar6[1];
      if (-1 < iVar3) {
        iStack_c = iVar3;
      }
      piStack_10 = (int *)*piVar6;
      if (-1 < iVar3) {
        piStack_10 = piVar6;
      }
      uStack_30 = CONCAT44(iStack_c,piStack_10);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_30);
      *param1 = *pauVar4;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
      iVar3 = *(int *)(pauVar4[1] + 4);
      *(int *)(param1[1] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
      iVar3 = *(int *)(pauVar4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
      iVar3 = *(int *)(pauVar4[2] + 4);
      *(int *)(param1[2] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
  }
  return;
}



/* F3972   WASM index 3972  Address 0x8041bca8 */

undefined4 * unnamed_function_3972(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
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
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
    return puVar1;
  }
  puVar1[9] = param1[9];
  *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  return puVar1;
}



/* F3973   WASM index 3973  Address 0x8041bd79 */

void unnamed_function_3973(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
    }
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3974   WASM index 3974  Address 0x8041bdd1 */

void unnamed_function_3974(undefined4 param1)

{
  unnamed_function_154(0x1e30e0);
  return;
}



/* F3975   WASM index 3975  Address 0x8041bddc */

void unnamed_function_3975(undefined4 param1)

{
  unnamed_function_154(0x1e30f4);
  return;
}



/* F3976   WASM index 3976  Address 0x8041bde7 */

void unnamed_function_3976(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3110;
  param1_01 = iRam001e3108;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3108 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3108;
  }
  iRam001e3108 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F3977   WASM index 3977  Address 0x8041be4a */

void unnamed_function_3977(undefined4 param1)

{
  unnamed_function_154(0x1e311c);
  return;
}



/* F3978   WASM index 3978  Address 0x8041be55 */

void unnamed_function_3978(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3144;
  param1_01 = iRam001e313c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e313c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e313c;
  }
  iRam001e313c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F3979   WASM index 3979  Address 0x8041beb8 */

void unnamed_function_3979(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3158;
  param1_01 = iRam001e3150;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3150 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3150;
  }
  iRam001e3150 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F3980   WASM index 3980  Address 0x8041bf1c */

undefined4 unnamed_function_3980(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uVar2 = 1;
  uStack_10 = param1;
  if (cRam001ddf0c == '\x01') {
    uStack_4 = 0x1e313c;
    unnamed_function_167(&iStack_c,&uStack_4,param1,&uStack_10);
    *(int *)(iStack_c + 0x14) = *(int *)(iStack_c + 0x14) + 1;
  }
  else {
    unnamed_function_2511(&iStack_c,param1);
    iVar1 = iStack_c;
    if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar3 = piStack_8[2];
      if ((iVar3 == 0) || (piStack_8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    uVar2 = 1;
    if (iVar1 == 0) {
      uStack_4 = 0x1e3150;
      unnamed_function_167(&iStack_c,&uStack_4,param1,&uStack_10);
      *(int *)(iStack_c + 0x14) = *(int *)(iStack_c + 0x14) + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* F3981   WASM index 3981  Address 0x8041c026 */

void unnamed_function_3981(undefined4 param1)

{
  if (*(uint *)(iRam001e3174 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e3174 + 4) * 4))(uRam001e3168);
  }
  return;
}



/* F3982   WASM index 3982  Address 0x8041c047 */

void unnamed_function_3982(undefined1 *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined4 *puVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  double *pdVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  uint param4;
  undefined4 *puVar26;
  longlong *plVar27;
  uint param5;
  longlong *plVar28;
  undefined4 param2_00;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined1 *puVar35;
  uint uVar36;
  double dVar37;
  undefined1 uVar38;
  int iVar39;
  int iVar40;
  undefined1 (*pauVar41) [16];
  int iVar42;
  undefined1 uVar50;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 (*pauVar51) [16];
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
  undefined1 (*pauStack_30) [16];
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined4 *)(param1 + 0x14) = 0;
  if ((char)param2[9] != '\x01') {
    return;
  }
  if (*param2 == 0) {
    return;
  }
  if (param2[2] == 0) {
    return;
  }
  unnamed_function_2465(&iStack_8,*param2 + 0xc,param2[2]);
  if ((iStack_8 != 0) && (*(char *)(iStack_8 + 0x24) == '\x04')) {
    piVar21 = *(int **)(iStack_8 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar22 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      piVar25 = piVar21;
      iVar42 = iVar22;
      do {
        piVar23 = (int *)*piVar25;
        iVar39 = (int)*(char *)((int)piVar23 + 0xb);
        iVar40 = piVar23[1];
        if (-1 < iVar39) {
          iVar40 = iVar39;
        }
        if (iVar40 == 7) {
          piVar24 = (int *)*piVar23;
          if (-1 < iVar39) {
            piVar24 = piVar23;
          }
          if (*piVar24 == 0x69575f6d && *(int *)((int)piVar24 + 3) == 0x68746469) {
            uStack_10 = 0;
            uStack_14 = 0;
            uStack_18 = 0;
            goto code_r0x8041c17b;
          }
        }
        piVar25 = piVar25 + 0xc;
        iVar42 = iVar42 + -0x30;
      } while (iVar42 != 0);
    }
  }
  goto code_r0x8041cd91;
code_r0x8041c17b:
  do {
    piVar25 = (int *)*piVar21;
    iVar40 = (int)*(char *)((int)piVar25 + 0xb);
    iVar42 = piVar25[1];
    if (-1 < iVar40) {
      iVar42 = iVar40;
    }
    if (iVar42 == 7) {
      piVar23 = (int *)*piVar25;
      if (-1 < iVar40) {
        piVar23 = piVar25;
      }
      if (*piVar23 == 0x69575f6d && *(int *)((int)piVar23 + 3) == 0x68746469) {
        param4 = (uint)*(double *)(piVar21 + 2);
        if ((char)piVar21[0xb] != '\x01') {
          param4 = 0;
        }
        goto code_r0x8041c218;
      }
    }
    piVar21 = piVar21 + 0xc;
    iVar22 = iVar22 + -0x30;
  } while (iVar22 != 0);
  pdVar18 = (double *)unnamed_function_2521();
  param4 = (uint)*pdVar18;
  if (*(char *)((int)pdVar18 + 0x24) != '\x01') {
    param4 = 0;
  }
  if (*(char *)(iStack_8 + 0x24) == '\x04') {
code_r0x8041c218:
    piVar21 = *(int **)(iStack_8 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar42 = piVar21[1] * 0x30;
      puVar26 = (undefined4 *)*piVar21;
      do {
        plVar28 = (longlong *)*puVar26;
        iVar40 = (int)*(char *)((int)plVar28 + 0xb);
        iVar22 = *(int *)((int)plVar28 + 4);
        if (-1 < iVar40) {
          iVar22 = iVar40;
        }
        if (iVar22 == 8) {
          plVar27 = *(longlong **)plVar28;
          if (-1 < iVar40) {
            plVar27 = plVar28;
          }
          if (*plVar27 == 0x7468676965485f6d) {
            param5 = (uint)*(double *)(puVar26 + 2);
            if (*(char *)(puVar26 + 0xb) != '\x01') {
              param5 = 0;
            }
            goto code_r0x8041c2d1;
          }
        }
        puVar26 = puVar26 + 0xc;
        iVar42 = iVar42 + -0x30;
      } while (iVar42 != 0);
    }
  }
  pdVar18 = (double *)unnamed_function_2521();
  param5 = (uint)*pdVar18;
  if (*(char *)((int)pdVar18 + 0x24) != '\x01') {
    param5 = 0;
  }
  if (*(char *)(iStack_8 + 0x24) == '\x04') {
code_r0x8041c2d1:
    piVar21 = *(int **)(iStack_8 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar42 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        plVar28 = (longlong *)*piVar21;
        iVar40 = (int)*(char *)((int)plVar28 + 0xb);
        iVar22 = *(int *)((int)plVar28 + 4);
        if (-1 < iVar40) {
          iVar22 = iVar40;
        }
        if (iVar22 == 0xf) {
          plVar27 = *(longlong **)plVar28;
          if (-1 < iVar40) {
            plVar27 = plVar28;
          }
          if (*plVar27 == 0x7275747865545f6d &&
              *(longlong *)((int)plVar27 + 7) == 0x74616d726f466572) {
            pdVar18 = (double *)(piVar21 + 2);
            goto code_r0x8041c375;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar42 = iVar42 + -0x30;
      } while (iVar42 != 0);
    }
  }
  pdVar18 = (double *)unnamed_function_2521();
code_r0x8041c375:
  cVar1 = *(char *)((int)pdVar18 + 0x24);
  dVar37 = *pdVar18;
  iVar42 = unnamed_function_3983(iStack_8,&uStack_10,&uStack_14,&uStack_18);
  param2_00 = uStack_14;
  uVar29 = uStack_18;
  if (iVar42 != 0) {
    iVar42 = (int)dVar37;
    if (cVar1 != '\x01') {
      iVar42 = 0;
    }
    unnamed_function_3984(&puStack_24,uStack_14,uStack_18,param4,param5,iVar42);
    if (iStack_20 == 0) {
      uVar19 = unnamed_function_2506(param4,param5,iVar42);
      if (uVar29 <= uVar19) {
        uVar19 = uVar29;
      }
      if (iStack_20 != 0) {
        puVar14 = puStack_24 + iStack_20 * 4;
        puVar26 = puStack_24;
        goto code_r0x8041c432;
      }
    }
    else {
      puVar14 = puStack_24 + iStack_20 * 4;
      param5 = puStack_24[3];
      param4 = puStack_24[2];
      uVar19 = puStack_24[1];
      param2_00 = *puStack_24;
      puVar26 = puStack_24;
code_r0x8041c432:
      do {
        if ((int)puVar26[2] < 0x101) {
          param5 = puVar26[3];
          uVar19 = puVar26[1];
          param2_00 = *puVar26;
          param4 = puVar26[2];
          break;
        }
        puVar26 = puVar26 + 4;
      } while (puVar26 != puVar14);
    }
    unnamed_function_2507(&pauStack_30,param2_00,uVar19,param4,param5,iVar42);
    if (iStack_2c != 0) {
      if (1 < (int)param5) {
        do {
          if ((int)param4 < 0x101) break;
          pauVar20 = (undefined1 (*) [16])0x0;
          uVar29 = param5 >> 1;
          uVar19 = (int)param4 >> 1;
          iVar42 = uVar29 * uVar19 * 4;
          if (iVar42 != 0) {
            if (iVar42 < 0) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            pauVar20 = (undefined1 (*) [16])export::_Znwm(iVar42);
            memory_fill(0,iVar42,0,pauVar20);
          }
          if ((uVar29 == 0) || ((int)uVar19 < 1)) {
            if (pauStack_30 != (undefined1 (*) [16])0x0) goto code_r0x8041cc99;
          }
          else {
            iVar22 = 0;
            uVar30 = param4 * 8;
            bVar3 = (int)(uVar30 | uVar19 * 4) < 0;
            pauVar41 = (undefined1 (*) [16])(*pauStack_30 + param4 * 4);
            if (pauStack_30 < (undefined1 (*) [16])(*pauVar20 + iVar42)) {
              bVar2 = pauVar20 <
                      (undefined1 (*) [16])(*pauStack_30 + uVar19 * 8 + uVar30 * (uVar29 - 1));
            }
            else {
              bVar2 = false;
            }
            uVar31 = uVar19 & 0x3ffffff8;
            iVar40 = uVar19 * 8 + -8;
            uVar36 = 0;
            pauVar12 = pauVar20;
            pauVar16 = pauStack_30;
            pauVar17 = pauVar41;
            do {
              uVar15 = 0;
              if ((uVar19 < 0x30) ||
                 (iVar39 = uVar30 * uVar36, pauVar11 = pauVar16, pauVar13 = pauVar12, uVar15 = 0,
                 uVar32 = uVar31,
                 (bool)((*pauVar41 + iVar39 + 7 + iVar40 < *pauVar41 + iVar39 + 7 ||
                        ((((*pauVar41 + iVar39 + 4 + iVar40 < *pauVar41 + iVar39 + 4 ||
                           *pauVar41 + iVar39 + uVar19 * 8 + -8 < *pauVar41 + iVar39) ||
                          0x1fffffff < uVar19 - 1) ||
                         *pauVar41 + iVar39 + 5 + iVar40 < *pauVar41 + iVar39 + 5) ||
                        *pauVar41 + iVar39 + 6 + iVar40 < *pauVar41 + iVar39 + 6)) |
                       (bVar3 || pauVar41 < (undefined1 (*) [16])(*pauVar20 + iVar42) &&
                                 pauVar20 <
                                 (undefined1 (*) [16])
                                 (*pauStack_30 + uVar19 * 8 + param4 * (uVar29 * 8 + -4))) |
                       bVar2 | bVar3))) {
code_r0x8041cb6f:
                iVar39 = uVar19 - uVar15;
                pbVar33 = *pauVar17 + uVar15 * 8;
                pbVar34 = *pauVar16 + uVar15 * 8;
                puVar35 = *pauVar20 + (uVar15 + iVar22) * 4;
                do {
                  *puVar35 = (char)((uint)pbVar33[4] +
                                    (uint)*pbVar33 + (uint)pbVar34[4] + (uint)*pbVar34 >> 2);
                  puVar35[1] = (char)((uint)pbVar33[5] +
                                      (uint)pbVar33[1] + (uint)pbVar34[5] + (uint)pbVar34[1] >> 2);
                  puVar35[2] = (char)((uint)pbVar33[6] +
                                      (uint)pbVar33[2] + (uint)pbVar34[6] + (uint)pbVar34[2] >> 2);
                  puVar35[3] = (char)((uint)pbVar33[7] +
                                      (uint)pbVar33[3] + (uint)pbVar34[7] + (uint)pbVar34[3] >> 2);
                  pbVar33 = pbVar33 + 8;
                  pbVar34 = pbVar34 + 8;
                  puVar35 = puVar35 + 4;
                  iVar39 = iVar39 + -1;
                } while (iVar39 != 0);
              }
              else {
                do {
                  auVar43 = *pauVar11;
                  auVar52 = pauVar11[1];
                  uVar50 = auVar43[4];
                  uVar38 = auVar43[0];
                  auVar44[1] = auVar43[0xc];
                  auVar44[0] = uVar50;
                  auVar53 = pauVar11[2];
                  auVar61 = pauVar11[3];
                  auVar44[2] = auVar52[4];
                  auVar44[3] = auVar52[0xc];
                  auVar44[4] = auVar53[4];
                  auVar44[5] = auVar53[0xc];
                  auVar44[6] = auVar61[4];
                  auVar44[7] = auVar61[0xc];
                  auVar44[8] = uVar50;
                  auVar44[9] = uVar50;
                  auVar44[10] = uVar50;
                  auVar44[0xb] = uVar50;
                  auVar44[0xc] = uVar50;
                  auVar44[0xd] = uVar50;
                  auVar44[0xe] = uVar50;
                  auVar44[0xf] = uVar50;
                  auVar44 = i16x8_extend_low_i8x16_u(auVar44);
                  auVar54[1] = auVar43[8];
                  auVar54[0] = uVar38;
                  auVar54[2] = auVar52[0];
                  auVar54[3] = auVar52[8];
                  auVar54[4] = auVar53[0];
                  auVar54[5] = auVar53[8];
                  auVar54[6] = auVar61[0];
                  auVar54[7] = auVar61[8];
                  auVar54[8] = uVar38;
                  auVar54[9] = uVar38;
                  auVar54[10] = uVar38;
                  auVar54[0xb] = uVar38;
                  auVar54[0xc] = uVar38;
                  auVar54[0xd] = uVar38;
                  auVar54[0xe] = uVar38;
                  auVar54[0xf] = uVar38;
                  auVar54 = i16x8_extend_low_i8x16_u(auVar54);
                  pauVar51 = (undefined1 (*) [16])(*pauVar11 + param4 * 4);
                  auVar55 = *pauVar51;
                  auVar62 = pauVar51[1];
                  uVar38 = auVar55[0];
                  auVar56[1] = auVar55[8];
                  auVar56[0] = uVar38;
                  auVar63 = pauVar51[2];
                  auVar67 = pauVar51[3];
                  auVar56[2] = auVar62[0];
                  auVar56[3] = auVar62[8];
                  auVar56[4] = auVar63[0];
                  auVar56[5] = auVar63[8];
                  auVar56[6] = auVar67[0];
                  auVar56[7] = auVar67[8];
                  auVar56[8] = uVar38;
                  auVar56[9] = uVar38;
                  auVar56[10] = uVar38;
                  auVar56[0xb] = uVar38;
                  auVar56[0xc] = uVar38;
                  auVar56[0xd] = uVar38;
                  auVar56[0xe] = uVar38;
                  auVar56[0xf] = uVar38;
                  auVar56 = i16x8_extend_low_i8x16_u(auVar56);
                  uVar38 = auVar55[4];
                  auVar57[1] = auVar55[0xc];
                  auVar57[0] = uVar38;
                  auVar57[2] = auVar62[4];
                  auVar57[3] = auVar62[0xc];
                  auVar57[4] = auVar63[4];
                  auVar57[5] = auVar63[0xc];
                  auVar57[6] = auVar67[4];
                  auVar57[7] = auVar67[0xc];
                  auVar57[8] = uVar38;
                  auVar57[9] = uVar38;
                  auVar57[10] = uVar38;
                  auVar57[0xb] = uVar38;
                  auVar57[0xc] = uVar38;
                  auVar57[0xd] = uVar38;
                  auVar57[0xe] = uVar38;
                  auVar57[0xf] = uVar38;
                  auVar57 = i16x8_extend_low_i8x16_u(auVar57);
                  auVar45._0_2_ = auVar44._0_2_ + auVar54._0_2_ + auVar56._0_2_ + auVar57._0_2_;
                  auVar45._2_2_ = auVar44._2_2_ + auVar54._2_2_ + auVar56._2_2_ + auVar57._2_2_;
                  auVar45._4_2_ = auVar44._4_2_ + auVar54._4_2_ + auVar56._4_2_ + auVar57._4_2_;
                  auVar45._6_2_ = auVar44._6_2_ + auVar54._6_2_ + auVar56._6_2_ + auVar57._6_2_;
                  auVar45._8_2_ = auVar44._8_2_ + auVar54._8_2_ + auVar56._8_2_ + auVar57._8_2_;
                  auVar45._10_2_ = auVar44._10_2_ + auVar54._10_2_ + auVar56._10_2_ + auVar57._10_2_
                  ;
                  auVar45._12_2_ = auVar44._12_2_ + auVar54._12_2_ + auVar56._12_2_ + auVar57._12_2_
                  ;
                  auVar45._14_2_ = auVar44._14_2_ + auVar54._14_2_ + auVar56._14_2_ + auVar57._14_2_
                  ;
                  auVar44 = i16x8_shr_u(2,auVar45);
                  uVar38 = auVar43[5];
                  auVar64[1] = auVar43[0xd];
                  auVar64[0] = uVar38;
                  auVar64[2] = auVar52[5];
                  auVar64[3] = auVar52[0xd];
                  auVar64[4] = auVar53[5];
                  auVar64[5] = auVar53[0xd];
                  auVar64[6] = auVar61[5];
                  auVar64[7] = auVar61[0xd];
                  auVar64[8] = uVar38;
                  auVar64[9] = uVar38;
                  auVar64[10] = uVar38;
                  auVar64[0xb] = uVar38;
                  auVar64[0xc] = uVar38;
                  auVar64[0xd] = uVar38;
                  auVar64[0xe] = uVar38;
                  auVar64[0xf] = uVar38;
                  auVar54 = i16x8_extend_low_i8x16_u(auVar64);
                  uVar38 = auVar43[1];
                  auVar65[1] = auVar43[9];
                  auVar65[0] = uVar38;
                  auVar65[2] = auVar52[1];
                  auVar65[3] = auVar52[9];
                  auVar65[4] = auVar53[1];
                  auVar65[5] = auVar53[9];
                  auVar65[6] = auVar61[1];
                  auVar65[7] = auVar61[9];
                  auVar65[8] = uVar38;
                  auVar65[9] = uVar38;
                  auVar65[10] = uVar38;
                  auVar65[0xb] = uVar38;
                  auVar65[0xc] = uVar38;
                  auVar65[0xd] = uVar38;
                  auVar65[0xe] = uVar38;
                  auVar65[0xf] = uVar38;
                  auVar56 = i16x8_extend_low_i8x16_u(auVar65);
                  uVar38 = auVar55[1];
                  auVar66[1] = auVar55[9];
                  auVar66[0] = uVar38;
                  auVar66[2] = auVar62[1];
                  auVar66[3] = auVar62[9];
                  auVar66[4] = auVar63[1];
                  auVar66[5] = auVar63[9];
                  auVar66[6] = auVar67[1];
                  auVar66[7] = auVar67[9];
                  auVar66[8] = uVar38;
                  auVar66[9] = uVar38;
                  auVar66[10] = uVar38;
                  auVar66[0xb] = uVar38;
                  auVar66[0xc] = uVar38;
                  auVar66[0xd] = uVar38;
                  auVar66[0xe] = uVar38;
                  auVar66[0xf] = uVar38;
                  auVar57 = i16x8_extend_low_i8x16_u(auVar66);
                  uVar38 = auVar55[5];
                  auVar4[1] = auVar55[0xd];
                  auVar4[0] = uVar38;
                  auVar4[2] = auVar62[5];
                  auVar4[3] = auVar62[0xd];
                  auVar4[4] = auVar63[5];
                  auVar4[5] = auVar63[0xd];
                  auVar4[6] = auVar67[5];
                  auVar4[7] = auVar67[0xd];
                  auVar4[8] = uVar38;
                  auVar4[9] = uVar38;
                  auVar4[10] = uVar38;
                  auVar4[0xb] = uVar38;
                  auVar4[0xc] = uVar38;
                  auVar4[0xd] = uVar38;
                  auVar4[0xe] = uVar38;
                  auVar4[0xf] = uVar38;
                  auVar64 = i16x8_extend_low_i8x16_u(auVar4);
                  auVar58._0_2_ = auVar54._0_2_ + auVar56._0_2_ + auVar57._0_2_ + auVar64._0_2_;
                  auVar58._2_2_ = auVar54._2_2_ + auVar56._2_2_ + auVar57._2_2_ + auVar64._2_2_;
                  auVar58._4_2_ = auVar54._4_2_ + auVar56._4_2_ + auVar57._4_2_ + auVar64._4_2_;
                  auVar58._6_2_ = auVar54._6_2_ + auVar56._6_2_ + auVar57._6_2_ + auVar64._6_2_;
                  auVar58._8_2_ = auVar54._8_2_ + auVar56._8_2_ + auVar57._8_2_ + auVar64._8_2_;
                  auVar58._10_2_ = auVar54._10_2_ + auVar56._10_2_ + auVar57._10_2_ + auVar64._10_2_
                  ;
                  auVar58._12_2_ = auVar54._12_2_ + auVar56._12_2_ + auVar57._12_2_ + auVar64._12_2_
                  ;
                  auVar58._14_2_ = auVar54._14_2_ + auVar56._14_2_ + auVar57._14_2_ + auVar64._14_2_
                  ;
                  auVar54 = i16x8_shr_u(2,auVar58);
                  auVar47[0] = auVar44[0];
                  auVar46[1] = auVar54[8];
                  auVar46[0] = auVar44[8];
                  auVar5[7] = auVar47[0];
                  auVar5._0_7_ = (uint7)CONCAT11(auVar54[10],auVar44[10]) << 0x20;
                  auVar5[8] = auVar44[0xc];
                  auVar5[9] = auVar54[0xc];
                  auVar5[10] = auVar47[0];
                  auVar5[0xb] = auVar47[0];
                  auVar5[0xc] = auVar44[0xe];
                  auVar5[0xd] = auVar54[0xe];
                  auVar5[0xe] = auVar47[0];
                  auVar5[0xf] = auVar47[0];
                  uVar38 = auVar43[6];
                  auVar6[1] = auVar43[0xe];
                  auVar6[0] = uVar38;
                  auVar6[2] = auVar52[6];
                  auVar6[3] = auVar52[0xe];
                  auVar6[4] = auVar53[6];
                  auVar6[5] = auVar53[0xe];
                  auVar6[6] = auVar61[6];
                  auVar6[7] = auVar61[0xe];
                  auVar6[8] = uVar38;
                  auVar6[9] = uVar38;
                  auVar6[10] = uVar38;
                  auVar6[0xb] = uVar38;
                  auVar6[0xc] = uVar38;
                  auVar6[0xd] = uVar38;
                  auVar6[0xe] = uVar38;
                  auVar6[0xf] = uVar38;
                  auVar56 = i16x8_extend_low_i8x16_u(auVar6);
                  uVar38 = auVar43[2];
                  auVar7[1] = auVar43[10];
                  auVar7[0] = uVar38;
                  auVar7[2] = auVar52[2];
                  auVar7[3] = auVar52[10];
                  auVar7[4] = auVar53[2];
                  auVar7[5] = auVar53[10];
                  auVar7[6] = auVar61[2];
                  auVar7[7] = auVar61[10];
                  auVar7[8] = uVar38;
                  auVar7[9] = uVar38;
                  auVar7[10] = uVar38;
                  auVar7[0xb] = uVar38;
                  auVar7[0xc] = uVar38;
                  auVar7[0xd] = uVar38;
                  auVar7[0xe] = uVar38;
                  auVar7[0xf] = uVar38;
                  auVar57 = i16x8_extend_low_i8x16_u(auVar7);
                  uVar38 = auVar55[2];
                  auVar8[1] = auVar55[10];
                  auVar8[0] = uVar38;
                  auVar8[2] = auVar62[2];
                  auVar8[3] = auVar62[10];
                  auVar8[4] = auVar63[2];
                  auVar8[5] = auVar63[10];
                  auVar8[6] = auVar67[2];
                  auVar8[7] = auVar67[10];
                  auVar8[8] = uVar38;
                  auVar8[9] = uVar38;
                  auVar8[10] = uVar38;
                  auVar8[0xb] = uVar38;
                  auVar8[0xc] = uVar38;
                  auVar8[0xd] = uVar38;
                  auVar8[0xe] = uVar38;
                  auVar8[0xf] = uVar38;
                  auVar64 = i16x8_extend_low_i8x16_u(auVar8);
                  uVar38 = auVar55[6];
                  auVar9[1] = auVar55[0xe];
                  auVar9[0] = uVar38;
                  auVar9[2] = auVar62[6];
                  auVar9[3] = auVar62[0xe];
                  auVar9[4] = auVar63[6];
                  auVar9[5] = auVar63[0xe];
                  auVar9[6] = auVar67[6];
                  auVar9[7] = auVar67[0xe];
                  auVar9[8] = uVar38;
                  auVar9[9] = uVar38;
                  auVar9[10] = uVar38;
                  auVar9[0xb] = uVar38;
                  auVar9[0xc] = uVar38;
                  auVar9[0xd] = uVar38;
                  auVar9[0xe] = uVar38;
                  auVar9[0xf] = uVar38;
                  auVar65 = i16x8_extend_low_i8x16_u(auVar9);
                  auVar59._0_2_ = auVar56._0_2_ + auVar57._0_2_ + auVar64._0_2_ + auVar65._0_2_;
                  auVar59._2_2_ = auVar56._2_2_ + auVar57._2_2_ + auVar64._2_2_ + auVar65._2_2_;
                  auVar59._4_2_ = auVar56._4_2_ + auVar57._4_2_ + auVar64._4_2_ + auVar65._4_2_;
                  auVar59._6_2_ = auVar56._6_2_ + auVar57._6_2_ + auVar64._6_2_ + auVar65._6_2_;
                  auVar59._8_2_ = auVar56._8_2_ + auVar57._8_2_ + auVar64._8_2_ + auVar65._8_2_;
                  auVar59._10_2_ = auVar56._10_2_ + auVar57._10_2_ + auVar64._10_2_ + auVar65._10_2_
                  ;
                  auVar59._12_2_ = auVar56._12_2_ + auVar57._12_2_ + auVar64._12_2_ + auVar65._12_2_
                  ;
                  auVar59._14_2_ = auVar56._14_2_ + auVar57._14_2_ + auVar64._14_2_ + auVar65._14_2_
                  ;
                  auVar56 = i16x8_shr_u(2,auVar59);
                  auVar46[2] = auVar56[8];
                  uVar38 = auVar43[7];
                  auVar10[1] = auVar43[0xf];
                  auVar10[0] = uVar38;
                  auVar10[2] = auVar52[7];
                  auVar10[3] = auVar52[0xf];
                  auVar10[4] = auVar53[7];
                  auVar10[5] = auVar53[0xf];
                  auVar10[6] = auVar61[7];
                  auVar10[7] = auVar61[0xf];
                  auVar10[8] = uVar38;
                  auVar10[9] = uVar38;
                  auVar10[10] = uVar38;
                  auVar10[0xb] = uVar38;
                  auVar10[0xc] = uVar38;
                  auVar10[0xd] = uVar38;
                  auVar10[0xe] = uVar38;
                  auVar10[0xf] = uVar38;
                  auVar57 = i16x8_extend_low_i8x16_u(auVar10);
                  uVar38 = auVar43[3];
                  auVar43[1] = auVar43[0xb];
                  auVar43[0] = uVar38;
                  auVar43[2] = auVar52[3];
                  auVar43[3] = auVar52[0xb];
                  auVar43[4] = auVar53[3];
                  auVar43[5] = auVar53[0xb];
                  auVar43[6] = auVar61[3];
                  auVar43[7] = auVar61[0xb];
                  auVar43[8] = uVar38;
                  auVar43[9] = uVar38;
                  auVar43[10] = uVar38;
                  auVar43[0xb] = uVar38;
                  auVar43[0xc] = uVar38;
                  auVar43[0xd] = uVar38;
                  auVar43[0xe] = uVar38;
                  auVar43[0xf] = uVar38;
                  auVar64 = i16x8_extend_low_i8x16_u(auVar43);
                  uVar38 = auVar55[3];
                  auVar52[1] = auVar55[0xb];
                  auVar52[0] = uVar38;
                  auVar52[2] = auVar62[3];
                  auVar52[3] = auVar62[0xb];
                  auVar52[4] = auVar63[3];
                  auVar52[5] = auVar63[0xb];
                  auVar52[6] = auVar67[3];
                  auVar52[7] = auVar67[0xb];
                  auVar52[8] = uVar38;
                  auVar52[9] = uVar38;
                  auVar52[10] = uVar38;
                  auVar52[0xb] = uVar38;
                  auVar52[0xc] = uVar38;
                  auVar52[0xd] = uVar38;
                  auVar52[0xe] = uVar38;
                  auVar52[0xf] = uVar38;
                  auVar65 = i16x8_extend_low_i8x16_u(auVar52);
                  uVar38 = auVar55[7];
                  auVar53[1] = auVar55[0xf];
                  auVar53[0] = uVar38;
                  auVar53[2] = auVar62[7];
                  auVar53[3] = auVar62[0xf];
                  auVar53[4] = auVar63[7];
                  auVar53[5] = auVar63[0xf];
                  auVar53[6] = auVar67[7];
                  auVar53[7] = auVar67[0xf];
                  auVar53[8] = uVar38;
                  auVar53[9] = uVar38;
                  auVar53[10] = uVar38;
                  auVar53[0xb] = uVar38;
                  auVar53[0xc] = uVar38;
                  auVar53[0xd] = uVar38;
                  auVar53[0xe] = uVar38;
                  auVar53[0xf] = uVar38;
                  auVar66 = i16x8_extend_low_i8x16_u(auVar53);
                  auVar60._0_2_ = auVar57._0_2_ + auVar64._0_2_ + auVar65._0_2_ + auVar66._0_2_;
                  auVar60._2_2_ = auVar57._2_2_ + auVar64._2_2_ + auVar65._2_2_ + auVar66._2_2_;
                  auVar60._4_2_ = auVar57._4_2_ + auVar64._4_2_ + auVar65._4_2_ + auVar66._4_2_;
                  auVar60._6_2_ = auVar57._6_2_ + auVar64._6_2_ + auVar65._6_2_ + auVar66._6_2_;
                  auVar60._8_2_ = auVar57._8_2_ + auVar64._8_2_ + auVar65._8_2_ + auVar66._8_2_;
                  auVar60._10_2_ = auVar57._10_2_ + auVar64._10_2_ + auVar65._10_2_ + auVar66._10_2_
                  ;
                  auVar60._12_2_ = auVar57._12_2_ + auVar64._12_2_ + auVar65._12_2_ + auVar66._12_2_
                  ;
                  auVar60._14_2_ = auVar57._14_2_ + auVar64._14_2_ + auVar65._14_2_ + auVar66._14_2_
                  ;
                  auVar57 = i16x8_shr_u(2,auVar60);
                  auVar46._4_12_ = auVar5._4_12_;
                  auVar46[3] = auVar57[8];
                  auVar61._0_6_ = auVar46._0_6_;
                  auVar61[6] = auVar56[10];
                  auVar61._8_8_ = auVar5._8_8_;
                  auVar61[7] = auVar57[10];
                  auVar62._0_10_ = auVar61._0_10_;
                  auVar62[10] = auVar56[0xc];
                  auVar62._12_4_ = auVar5._12_4_;
                  auVar62[0xb] = auVar57[0xc];
                  auVar63._0_14_ = auVar62._0_14_;
                  auVar63[0xe] = auVar56[0xe];
                  auVar63[0xf] = auVar57[0xe];
                  pauVar13[1] = auVar63;
                  auVar47[1] = auVar54[0];
                  auVar55[7] = auVar47[0];
                  auVar55._0_7_ = (uint7)CONCAT11(auVar54[2],auVar44[2]) << 0x20;
                  auVar55[8] = auVar44[4];
                  auVar55[9] = auVar54[4];
                  auVar55[10] = auVar47[0];
                  auVar55[0xb] = auVar47[0];
                  auVar55[0xc] = auVar44[6];
                  auVar55[0xd] = auVar54[6];
                  auVar55[0xe] = auVar47[0];
                  auVar55[0xf] = auVar47[0];
                  auVar47[2] = auVar56[0];
                  auVar47._4_12_ = auVar55._4_12_;
                  auVar47[3] = auVar57[0];
                  auVar67._0_6_ = auVar47._0_6_;
                  auVar67[6] = auVar56[2];
                  auVar67._8_8_ = auVar55._8_8_;
                  auVar67[7] = auVar57[2];
                  auVar48._0_10_ = auVar67._0_10_;
                  auVar48[10] = auVar56[4];
                  auVar48._12_4_ = auVar55._12_4_;
                  auVar48[0xb] = auVar57[4];
                  auVar49._0_14_ = auVar48._0_14_;
                  auVar49[0xe] = auVar56[6];
                  auVar49[0xf] = auVar57[6];
                  *pauVar13 = auVar49;
                  pauVar11 = pauVar11 + 4;
                  pauVar13 = pauVar13 + 2;
                  uVar32 = uVar32 - 8;
                } while (uVar32 != 0);
                uVar15 = uVar31;
                if (uVar31 != uVar19) goto code_r0x8041cb6f;
              }
              pauVar17 = (undefined1 (*) [16])(*pauVar17 + uVar30);
              iVar22 = iVar22 + uVar19;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + uVar30);
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + uVar19 * 4);
              uVar36 = uVar36 + 1;
            } while (uVar36 != uVar29);
code_r0x8041cc99:
            iStack_2c = 0;
            unnamed_function_14769(pauStack_30);
          }
          bVar3 = 3 < param5;
          param5 = uVar29;
          param4 = uVar19;
          pauStack_30 = pauVar20;
          iStack_2c = iVar42;
          iStack_28 = iVar42;
        } while (bVar3);
      }
      *param1 = 1;
      unnamed_function_1161(param1 + 4,&pauStack_30);
      *(uint *)(param1 + 0x14) = param5;
      *(uint *)(param1 + 0x10) = param4;
    }
    if (pauStack_30 != (undefined1 (*) [16])0x0) {
      iStack_2c = 0;
      unnamed_function_14769(pauStack_30);
    }
    if (puStack_24 != (undefined4 *)0x0) {
      iStack_20 = 0;
      unnamed_function_14769(puStack_24);
    }
  }
  piVar21 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar42 = piVar21[2];
    if ((iVar42 == 0) || (piVar21[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
code_r0x8041cd91:
  if ((piStack_4 != (int *)0x0) && (iVar42 = piStack_4[1], piStack_4[1] = iVar42 + -1, iVar42 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar42 = piStack_4[2];
    if ((iVar42 == 0) || (piStack_4[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3983   WASM index 3983  Address 0x8041cdee */

uint unnamed_function_3983(int param1,int *param2,undefined4 *param3,uint *param4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  double dVar5;
  undefined1 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  uint param2_00;
  undefined4 uVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  
  if (*(char *)(param1 + 0x24) == '\x04') {
    piVar2 = *(int **)(param1 + 0x1c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x1786ec;
    }
    if (piVar2[1] != 0) {
      iVar3 = piVar2[1] * 0x30;
      piVar2 = (int *)*piVar2;
      do {
        plVar7 = (longlong *)*piVar2;
        iVar12 = (int)*(char *)((int)plVar7 + 0xb);
        iVar13 = *(int *)((int)plVar7 + 4);
        if (-1 < iVar12) {
          iVar13 = iVar12;
        }
        if (iVar13 == 10) {
          plVar8 = *(longlong **)plVar7;
          if (-1 < iVar12) {
            plVar8 = plVar7;
          }
          if (*plVar8 == 0x6164206567616d69 && (short)plVar8[1] == 0x6174) {
            piVar2 = piVar2 + 2;
            goto code_r0x8041ce9f;
          }
        }
        piVar2 = piVar2 + 0xc;
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
    }
  }
  piVar2 = (int *)unnamed_function_2521();
code_r0x8041ce9f:
  iVar3 = unnamed_function_2524(piVar2);
  bVar1 = *(byte *)(iVar3 + 0x24);
  if (bVar1 == 6) {
    puVar4 = *(undefined4 **)(iVar3 + 0x18);
    if (puVar4 == (undefined4 *)0x0) {
      uVar9 = 0;
      uVar10 = 0;
    }
    else {
      uVar9 = puVar4[2] & 0x7fffffff;
      uVar10 = *puVar4;
    }
  }
  else {
    if (bVar1 < 5) {
      return 0;
    }
    if (bVar1 == 5) {
      if (*(int *)(iVar3 + 0x20) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(uint *)(*(int *)(iVar3 + 0x20) + 4);
      }
    }
    else {
      if (*(int *)(iVar3 + 0x18) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(uint *)(*(int *)(iVar3 + 0x18) + 8) & 0x7fffffff;
      }
      iVar13 = 1;
      if (bVar1 != 7) {
        iVar13 = 2;
      }
      uVar9 = uVar9 >> iVar13;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x175d64;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    if (uVar9 != 0) {
      if ((int)uVar9 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = export::_Znwm(uVar9);
      puVar4[5] = uVar9;
      puVar4[3] = uVar10;
      if (uVar9 != 0) {
        memory_fill(0,uVar9,0,uVar10);
      }
      puVar4[4] = uVar9;
    }
    *param2 = (int)(puVar4 + 3);
    piVar2 = (int *)param2[1];
    param2[1] = (int)puVar4;
    if ((piVar2 != (int *)0x0) && (iVar13 = piVar2[1], piVar2[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar4 = (undefined4 *)*param2;
    if (puVar4[1] == 0) {
      uVar9 = 0;
    }
    else {
      param2_00 = 0;
      do {
        uVar6 = 0;
        dVar5 = unnamed_function_2523(iVar3,param2_00);
        if ((ulonglong)((longlong)dVar5 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar5) {
            dVar5 = FLOOR(dVar5);
          }
          else {
            dVar5 = CEIL(dVar5);
          }
          dVar11 = dVar5 * 2.3283064365386963e-10;
          if (0.0 <= dVar11) {
            dVar11 = FLOOR(dVar11);
          }
          else {
            dVar11 = CEIL(dVar11);
          }
          dVar11 = (double)((ulonglong)ABS(dVar5 - dVar11 * 4294967296.0) |
                           ((ulonglong)dVar5 >> 0x20 & 0x80000000) << 0x20);
          dVar5 = dVar11 + 4294967296.0;
          if (0.0 <= dVar11) {
            dVar5 = dVar11;
          }
          uVar6 = (undefined1)(int)dVar5;
        }
        *(undefined1 *)(*(int *)*param2 + param2_00) = uVar6;
        param2_00 = param2_00 + 1;
        puVar4 = (undefined4 *)*param2;
        uVar9 = puVar4[1];
      } while (param2_00 < uVar9);
    }
    uVar10 = *puVar4;
  }
  *param4 = uVar9;
  *param3 = uVar10;
  return (uint)(uVar9 != 0);
}



/* F3984   WASM index 3984  Address 0x8041d0b6 */

void unnamed_function_3984
               (int *param1,int param2,uint param3,int param4,int param5,undefined4 param6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_20 = unnamed_function_2506(param4,param5,param6);
  uVar2 = 0;
  uVar3 = uStack_20;
  while( true ) {
    if (param3 < uVar3) {
      return;
    }
    iStack_24 = param2 + uVar2;
    pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x10);
    piStack_c = &iStack_24;
    ppauStack_10 = &pauStack_14;
    iStack_1c = param4;
    iStack_18 = param5;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_1202(&ppauStack_10);
      pauVar4 = pauStack_14;
    }
    else {
      auVar1._4_4_ = uStack_20;
      auVar1._0_4_ = iStack_24;
      auVar1._8_4_ = param4;
      auVar1._12_4_ = param5;
      *pauStack_14 = auVar1;
      pauVar4 = pauStack_14 + 1;
    }
    param1[1] = (int)pauVar4 - *param1 >> 4;
    if (param4 == 1 && param5 == 1) break;
    iVar5 = param4 >> 1;
    param4 = 1;
    if (1 < iVar5) {
      param4 = iVar5;
    }
    iVar5 = param5 >> 1;
    param5 = 1;
    if (1 < iVar5) {
      param5 = iVar5;
    }
    uStack_20 = unnamed_function_2506(param4,param5,param6);
    uVar2 = uVar3;
    uVar3 = uVar3 + uStack_20;
  }
  return;
}



/* F3985   WASM index 3985  Address 0x8041d1c7 */

void unnamed_function_3985(undefined4 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  ulonglong *puVar7;
  undefined8 uStack_58;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  ulonglong uStack_40;
  uint uStack_38;
  undefined8 uStack_30;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  if ((char)param2[9] == '\0') {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    uStack_40 = 0;
    uStack_58 = 0;
    unnamed_function_258(param1,&uStack_58);
  }
  else {
    iVar3 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_8 = param2[6];
    auStack_18 = *(undefined1 (*) [16])(param2 + 2);
    iVar5 = param2[7];
    piVar6 = (int *)param2[8];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar1 = param2[9];
    unnamed_function_2487(auStack_24,param2);
    puVar7 = (ulonglong *)*param2;
    if (puVar7 == (ulonglong *)0x0) {
      uStack_40 = uStack_40 & 0xffffffffffffff00;
      uStack_38 = uStack_38 & 0xffffff;
    }
    else if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,(int)*puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_38 = (uint)puVar7[1];
      uStack_40 = *puVar7;
    }
    uStack_30 = *(undefined8 *)(param2 + 4);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_44 = 0x18ff20;
    uStack_48 = 0x13ed;
    apiStack_50[0] = (int *)export::_Znwm(0x28);
    apiStack_50[0][1] = (int)piVar4;
    *apiStack_50[0] = iVar3;
    *(char *)(apiStack_50[0] + 9) = (char)iVar1;
    apiStack_50[0][8] = (int)piVar6;
    apiStack_50[0][7] = iVar5;
    *(undefined1 (*) [16])(apiStack_50[0] + 2) = auStack_18;
    apiStack_50[0][6] = iStack_8;
    unnamed_function_3987(param1,auStack_24,&uStack_40,param3,apiStack_50,0);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(auStack_24[0]);
    }
    if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F3986   WASM index 3986  Address 0x8041d4ad */

void unnamed_function_3986(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_38;
  int *apiStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  piVar4 = (int *)*param2;
  if ((*piVar4 == 0) || (piVar4[2] == 0)) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x18fa80;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_18._8_8_;
    auStack_18 = auVar1 << 0x40;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  else {
    unnamed_function_2515(auStack_20,piVar4[2]);
    iVar5 = *piVar4;
    iVar6 = piVar4[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_8 = piVar4[6];
    auStack_18 = *(undefined1 (*) [16])(piVar4 + 2);
    iVar7 = piVar4[7];
    iVar8 = piVar4[8];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_24 = 0x18ff10;
    uStack_28 = 0x13ee;
    iVar2 = piVar4[9];
    apiStack_30[0] = (int *)export::_Znwm(0x28);
    apiStack_30[0][1] = iVar6;
    *apiStack_30[0] = iVar5;
    *(char *)(apiStack_30[0] + 9) = (char)iVar2;
    apiStack_30[0][8] = iVar8;
    apiStack_30[0][7] = iVar7;
    *(undefined1 (*) [16])(apiStack_30[0] + 2) = auStack_18;
    apiStack_30[0][6] = iStack_8;
    unnamed_function_4057(param1,auStack_20,apiStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apiStack_30[0]);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
  }
  return;
}



/* F3987   WASM index 3987  Address 0x8041d6a2 */

void unnamed_function_3987
               (undefined4 param1,undefined8 *param2,undefined8 *param3,int param4,int param5,
               undefined4 param6)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  char *pcStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_bc;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_94;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *puStack_c;
  int iStack_8;
  int *piStack_4;
  
  if (param4 == 0) {
    iVar2 = unnamed_function_169(0x1e30e0,param2);
    if (iVar2 != 0) {
      uStack_20 = *(undefined4 *)(iVar2 + 0x14);
      iStack_1c = *(int *)(iVar2 + 0x18);
      uStack_d8 = *(undefined8 *)(iVar2 + 0x14);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      unnamed_function_3988(param1,&uStack_d8);
      return;
    }
    iVar2 = unnamed_function_169(0x1e30f4,param2);
    if (iVar2 != 0) {
      uStack_28 = *(undefined4 *)(iVar2 + 0x14);
      iStack_24 = *(int *)(iVar2 + 0x18);
      uStack_e0 = *(undefined8 *)(iVar2 + 0x14);
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      unnamed_function_3988(param1,&uStack_e0);
      return;
    }
  }
  else {
    iVar2 = unnamed_function_169(0x1e30f4,param2);
    if (iVar2 != 0) {
      uStack_18 = *(undefined4 *)(iVar2 + 0x14);
      iStack_14 = *(int *)(iVar2 + 0x18);
      uStack_e8 = *(undefined8 *)(iVar2 + 0x14);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      unnamed_function_3988(param1,&uStack_e8);
      return;
    }
  }
  (**(code **)((ulonglong)*(uint *)(param5 + 8) * 4))(&uStack_38,param5);
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_60 = *(int *)(param3 + 1);
    uStack_68 = *param3;
  }
  uVar8 = (undefined1)param4;
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar8);
  iStack_3c = 0x18fdb0;
  uStack_40 = 0x13ef;
  uVar9 = param3[2];
  uStack_58 = uVar9;
  uStack_4c = param6;
  apuStack_48[0] = (undefined8 *)export::_Znwm(0x20);
  if (iStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_48[0],(undefined4)uStack_68,uStack_68._4_4_);
    uVar9 = uStack_58;
  }
  else {
    *(int *)(apuStack_48[0] + 1) = iStack_60;
    *apuStack_48[0] = uStack_68;
  }
  apuStack_48[0][2] = uVar9;
  apuStack_48[0][3] = CONCAT44(uStack_4c,uStack_50);
  unnamed_function_3990(&iStack_8,&uStack_38,apuStack_48);
  iStack_6c = 0x18fdc0;
  uStack_70 = 0x13f0;
  auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,uVar8);
  pcStack_30 = (char *)CONCAT31(pcStack_30._1_3_,uVar8);
  unnamed_function_3877(&pcStack_30,&iStack_8,auStack_78);
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(auStack_78[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
  }
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piStack_34[2];
    if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  puStack_c = param2;
  if (param4 == 0) {
    uStack_38 = 0x1e30e0;
    unnamed_function_1079(&iStack_8,&uStack_38,param2,&puStack_c);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    *(char **)(iStack_8 + 0x14) = pcStack_30;
    piVar7 = *(int **)(iStack_8 + 0x18);
    *(int **)(iStack_8 + 0x18) = piStack_2c;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_c0 = *(int *)(param2 + 1);
      uStack_c8 = *param2;
    }
    pcVar1 = pcStack_30;
    uStack_bc = CONCAT44(piStack_2c,pcStack_30);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    iStack_a4 = 0x18fde0;
    uStack_a8 = 0x13f2;
    puStack_b0 = (undefined8 *)export::_Znwm(0x14);
    if (iStack_c0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_b0,(undefined4)uStack_c8,uStack_c8._4_4_);
      pcVar1 = pcStack_30;
    }
    else {
      *(int *)(puStack_b0 + 1) = iStack_c0;
      *puStack_b0 = uStack_c8;
    }
    *(undefined8 *)((int)puStack_b0 + 0xc) = uStack_bc;
    uStack_bc = 0;
    if (*pcVar1 == '\x01') {
      iVar2 = 0x18fde0;
      if (pcVar1[1] == '\0') {
        unnamed_function_3993(&puStack_b0,pcVar1 + 4);
      }
    }
    else {
      if (*(int *)(pcVar1 + 0x1c) == *(int *)(pcVar1 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcVar1 + 0x18,&puStack_b0);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcVar1 + 0x18) + *(int *)(pcVar1 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x18fde0;
        *puVar5 = CONCAT44(uStack_ac,puStack_b0);
        *(undefined4 *)(puVar5 + 1) = 0x13f2;
        iStack_a4 = 0x1743cc;
        uStack_a8 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar5 - *(int *)(pcVar1 + 0x18) >> 4;
      iVar2 = iStack_a4;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_b0);
    }
    piVar7 = uStack_bc._4_4_;
    if ((uStack_bc._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_bc._4_4_[1], uStack_bc._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_bc._4_4_ + 8) * 4))(uStack_bc._4_4_);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (-1 < iStack_c0) goto code_r0x8041df8d;
    puVar5 = &uStack_c8;
  }
  else {
    uStack_38 = 0x1e30f4;
    unnamed_function_1079(&iStack_8,&uStack_38,param2,&puStack_c);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    *(char **)(iStack_8 + 0x14) = pcStack_30;
    piVar7 = *(int **)(iStack_8 + 0x18);
    *(int **)(iStack_8 + 0x18) = piStack_2c;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_98 = *(int *)(param2 + 1);
      uStack_a0 = *param2;
    }
    pcVar1 = pcStack_30;
    uStack_94 = CONCAT44(piStack_2c,pcStack_30);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    iStack_7c = 0x18fdd0;
    uStack_80 = 0x13f1;
    puVar5 = (undefined8 *)export::_Znwm(0x14);
    if (iStack_98 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar5,(undefined4)uStack_a0,uStack_a0._4_4_);
      pcVar1 = pcStack_30;
    }
    else {
      *(int *)(puVar5 + 1) = iStack_98;
      *puVar5 = uStack_a0;
    }
    *(undefined8 *)((int)puVar5 + 0xc) = uStack_94;
    uStack_94 = 0;
    puStack_88 = puVar5;
    if (*pcVar1 == '\x01') {
      iVar2 = 0x18fdd0;
      if (pcVar1[1] == '\0') {
        iVar3 = unnamed_function_169(0x1e30f4,puVar5);
        if ((((*(int *)(pcVar1 + 4) != 0) && (iVar3 != 0)) &&
            (*(int *)(iVar3 + 0x14) == *(int *)((int)puVar5 + 0xc))) &&
           (uVar6 = *(uint *)(*(int *)(pcVar1 + 4) + 0x18), uVar6 != 0)) {
          uStack_38 = 0x1e3108;
          puStack_c = puVar5;
          unnamed_function_165(&iStack_8,&uStack_38,puVar5,&puStack_c);
          *(double *)(iStack_8 + 0x18) = (double)uVar6;
        }
      }
    }
    else {
      if (*(int *)(pcVar1 + 0x1c) == *(int *)(pcVar1 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcVar1 + 0x18,&puStack_88);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcVar1 + 0x18) + *(int *)(pcVar1 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x18fdd0;
        *puVar4 = CONCAT44(uStack_84,puVar5);
        *(undefined4 *)(puVar4 + 1) = 0x13f1;
        iStack_7c = 0x1743cc;
        uStack_80 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
      iVar2 = iStack_7c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_88);
    }
    piVar7 = uStack_94._4_4_;
    if ((uStack_94._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_94._4_4_[1], uStack_94._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_94._4_4_ + 8) * 4))(uStack_94._4_4_);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (-1 < iStack_98) goto code_r0x8041df8d;
    puVar5 = &uStack_a0;
  }
  unnamed_function_14769(*(undefined4 *)puVar5);
code_r0x8041df8d:
  pcStack_d0 = pcStack_30;
  piStack_cc = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_f0 = CONCAT44(piStack_2c,pcStack_30);
  unnamed_function_3988(param1,&uStack_f0);
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piStack_2c[2];
    if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F3988   WASM index 3988  Address 0x8041e027 */

void unnamed_function_3988(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  double dVar2;
  char *pcVar3;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar1 = 0x18fcc8;
  iStack_24 = 0x18fcc8;
  uStack_28 = 0x13f3;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if ((pcVar3[1] == '\0') && (*(int *)(pcVar3 + 4) != 0)) {
      dVar2 = import::h::now();
      cStack_15 = '\t';
      uStack_17 = 0;
      uStack_20 = uRam00147059;
      uStack_18 = uRam00147061;
      puStack_10 = &uStack_20;
      iStack_4 = *(int *)(pcVar3 + 4) + 0x108;
      unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
      *(double *)(aiStack_c[0] + 0x18) = dVar2;
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x1c) == *(int *)(pcVar3 + 0x20)) {
      iVar1 = unnamed_function_180(pcVar3 + 0x18,auStack_30);
    }
    else {
      iVar1 = *(int *)(pcVar3 + 0x18) + *(int *)(pcVar3 + 0x1c) * 0x10;
      *(undefined4 *)(iVar1 + 0xc) = 0x18fcc8;
      *(undefined4 *)(iVar1 + 8) = 0x13f3;
      iVar1 = iVar1 + 0x10;
    }
    *(int *)(pcVar3 + 0x1c) = iVar1 - *(int *)(pcVar3 + 0x18) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(auStack_30[0]);
  }
  *param1 = pcVar3;
  param1[1] = param2[1];
  return;
}



/* F3989   WASM index 3989  Address 0x8041e17c */

void unnamed_function_3989(undefined4 *param1,undefined4 *param2,int *param3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  double *pdVar5;
  uint param3_00;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  longlong *plVar18;
  longlong *plVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  char *pcVar25;
  double dVar26;
  undefined8 uVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  undefined4 *puVar31;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined8 uStack_4c;
  char *pcStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  piVar21 = (int *)0x0;
  puVar10 = (undefined8 *)*param2;
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x12f4d5,7,2);
  }
  iVar11 = *param3;
  if ((iVar11 != 0) && (*(char *)(iVar11 + 0x24) == '\x04')) {
    piVar12 = *(int **)(iVar11 + 0x1c);
    piVar14 = piVar12;
    if (piVar12 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar13 = piVar14[1] * 0x30;
      piVar14 = (int *)*piVar14;
      piVar17 = piVar14;
      iVar16 = iVar13;
      do {
        piVar15 = (int *)*piVar17;
        iVar28 = (int)*(char *)((int)piVar15 + 0xb);
        iVar29 = piVar15[1];
        if (-1 < iVar28) {
          iVar29 = iVar28;
        }
        if (iVar29 == 7) {
          piVar20 = (int *)*piVar15;
          if (-1 < iVar28) {
            piVar20 = piVar15;
          }
          if (*piVar20 == 0x69575f6d && *(int *)((int)piVar20 + 3) == 0x68746469) {
            uStack_98 = 0;
            iStack_9c = 0;
            uStack_a0 = 0;
            goto code_r0x8041e306;
          }
        }
        piVar17 = piVar17 + 0xc;
        iVar16 = iVar16 + -0x30;
      } while (iVar16 != 0);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x3c);
  *puVar4 = 0x175fb0;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  param1[1] = puVar4;
  *param1 = puVar4 + 3;
  piStack_80 = (int *)0x0;
  piStack_7c = (int *)0x0;
  uStack_d8 = 0;
  unnamed_function_258(param1,&uStack_d8);
  goto code_r0x8041f841;
code_r0x8041e306:
  do {
    piVar17 = (int *)*piVar14;
    iVar29 = (int)*(char *)((int)piVar17 + 0xb);
    iVar16 = piVar17[1];
    if (-1 < iVar29) {
      iVar16 = iVar29;
    }
    if (iVar16 == 7) {
      piVar15 = (int *)*piVar17;
      if (-1 < iVar29) {
        piVar15 = piVar17;
      }
      if (*piVar15 == 0x69575f6d && *(int *)((int)piVar15 + 3) == 0x68746469) {
        piVar17 = (int *)(int)*(double *)(piVar14 + 2);
        if ((char)piVar14[0xb] != '\x01') {
          piVar17 = (int *)0x0;
        }
        goto code_r0x8041e3aa;
      }
    }
    piVar14 = piVar14 + 0xc;
    iVar13 = iVar13 + -0x30;
  } while (iVar13 != 0);
  pdVar5 = (double *)unnamed_function_2521();
  piVar17 = (int *)(int)*pdVar5;
  if (*(char *)((int)pdVar5 + 0x24) != '\x01') {
    piVar17 = (int *)0x0;
  }
  iVar11 = *param3;
  if (*(char *)(iVar11 + 0x24) == '\x04') {
    piVar12 = *(int **)(iVar11 + 0x1c);
code_r0x8041e3aa:
    piVar14 = piVar12;
    if (piVar12 == (int *)0x0) {
      piVar14 = (int *)0x1786ec;
    }
    if (piVar14[1] != 0) {
      iVar16 = piVar14[1] * 0x30;
      puVar4 = (undefined4 *)*piVar14;
      do {
        plVar19 = (longlong *)*puVar4;
        iVar29 = (int)*(char *)((int)plVar19 + 0xb);
        iVar13 = *(int *)((int)plVar19 + 4);
        if (-1 < iVar29) {
          iVar13 = iVar29;
        }
        if (iVar13 == 8) {
          plVar18 = *(longlong **)plVar19;
          if (-1 < iVar29) {
            plVar18 = plVar19;
          }
          if (*plVar18 == 0x7468676965485f6d) {
            piVar14 = (int *)(int)*(double *)(puVar4 + 2);
            if (*(char *)(puVar4 + 0xb) != '\x01') {
              piVar14 = (int *)0x0;
            }
            goto code_r0x8041e465;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar16 = iVar16 + -0x30;
      } while (iVar16 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
  piVar14 = (int *)(int)*pdVar5;
  if (*(char *)((int)pdVar5 + 0x24) != '\x01') {
    piVar14 = (int *)0x0;
  }
  iVar11 = *param3;
  if (*(char *)(iVar11 + 0x24) == '\x04') {
    piVar12 = *(int **)(iVar11 + 0x1c);
code_r0x8041e465:
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x1786ec;
    }
    if (piVar12[1] != 0) {
      iVar16 = piVar12[1] * 0x30;
      piVar12 = (int *)*piVar12;
      do {
        plVar19 = (longlong *)*piVar12;
        iVar29 = (int)*(char *)((int)plVar19 + 0xb);
        iVar13 = *(int *)((int)plVar19 + 4);
        if (-1 < iVar29) {
          iVar13 = iVar29;
        }
        if (iVar13 == 0xf) {
          plVar18 = *(longlong **)plVar19;
          if (-1 < iVar29) {
            plVar18 = plVar19;
          }
          if (*plVar18 == 0x7275747865545f6d &&
              *(longlong *)((int)plVar18 + 7) == 0x74616d726f466572) {
            pdVar5 = (double *)(piVar12 + 2);
            goto code_r0x8041e504;
          }
        }
        piVar12 = piVar12 + 0xc;
        iVar16 = iVar16 + -0x30;
      } while (iVar16 != 0);
    }
  }
  pdVar5 = (double *)unnamed_function_2521();
  iVar11 = *param3;
code_r0x8041e504:
  cVar1 = *(char *)((int)pdVar5 + 0x24);
  dVar26 = *pdVar5;
  iVar11 = unnamed_function_3983(iVar11,&uStack_98,&iStack_9c,&uStack_a0);
  piVar12 = piRam001e3134;
  if (iVar11 == 0) {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x175fb0;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    piStack_80 = (int *)0x0;
    piStack_7c = (int *)0x0;
    uStack_a8 = 0;
    unnamed_function_258(param1,&uStack_a8);
  }
  else {
    piVar15 = (int *)0x0;
    iVar11 = (int)dVar26;
    if (cVar1 != '\x01') {
      iVar11 = 0;
    }
    iVar16 = *param3;
    if (((*(char *)(puVar10 + 3) == '\0') && (piVar15 = (int *)0x0, iVar11 - 10U < 3)) &&
       ((bRam001e3130 & 1) != 0)) {
      piVar20 = *(int **)((int)puVar10 + 0x1c);
      unnamed_function_3984(&piStack_18,iStack_9c,uStack_a0,piVar17,piVar14,iVar11);
      if (piStack_14 < (int *)0x2) {
        piVar15 = (int *)0x0;
code_r0x8041ead5:
        if (piStack_18 != (int *)0x0) goto code_r0x8041eadb;
      }
      else {
        if (piVar20 == (int *)0x0) {
          piVar20 = piVar12;
        }
        piVar12 = piVar17;
        piVar3 = piVar14;
        if (piVar20 == (int *)0x0) {
code_r0x8041e721:
          piStack_28 = (int *)0x0;
          pcStack_30 = (char *)0x0;
          piStack_2c = (int *)0x0;
          piVar15 = piStack_18 + (int)piStack_14 * 4;
          piVar21 = piStack_18;
          do {
            iStack_70 = 0;
            piStack_80 = (int *)0x0;
            piStack_7c = (int *)0x0;
            piStack_78 = (int *)0x0;
            uStack_74 = 0;
            piVar20 = (int *)piVar21[1];
            if (piVar20 != (int *)0x0) {
              if ((int)piVar20 < 0) goto code_r0x8041f863;
              iVar13 = *piVar21;
              piStack_80 = (int *)export::_Znwm(piVar20);
              memory_copy(0,0,piVar20,iVar13,piStack_80);
              piStack_78 = piVar20;
            }
            piVar23 = piStack_78;
            piVar22 = piStack_80;
            uVar27 = *(undefined8 *)(piVar21 + 2);
            uStack_74 = (uint)uVar27;
            iStack_70 = (int)((ulonglong)uVar27 >> 0x20);
            piStack_7c = piVar20;
            if (piStack_2c == piStack_28) {
              pcVar9 = (char *)unnamed_function_1233(&pcStack_30,&piStack_80);
            }
            else {
              pcVar9 = pcStack_30 + (int)piStack_2c * 0x14;
              *(int **)(pcVar9 + 4) = piVar20;
              piStack_80 = (int *)0x0;
              *(int **)pcVar9 = piVar22;
              piStack_78 = (int *)0x0;
              *(int **)(pcVar9 + 8) = piVar23;
              *(undefined8 *)(pcVar9 + 0xc) = uVar27;
              pcVar9 = pcVar9 + 0x14;
            }
            piStack_2c = (int *)(((int)pcVar9 - (int)pcStack_30) / 0x14);
            if (piStack_80 != (int *)0x0) {
              piStack_7c = (int *)0x0;
              unnamed_function_14769(piStack_80);
            }
            piVar22 = piStack_28;
            piVar20 = piStack_2c;
            pcVar9 = pcStack_30;
            piVar21 = piVar21 + 4;
          } while (piVar21 != piVar15);
          pcStack_30 = (char *)0x0;
          pcStack_40 = pcVar9;
          piStack_2c = (int *)0x0;
          piStack_28 = (int *)0x0;
          piStack_3c = piVar20;
          piStack_38 = piVar22;
          unnamed_function_6948(&piStack_80,&pcStack_40,piVar12,piVar3,iVar11 + 0x83e7);
          pcVar9 = pcStack_40;
          if (pcStack_40 != (char *)0x0) {
            if (piStack_3c != (int *)0x0) {
              iVar13 = (int)piStack_3c * 0x14;
              do {
                iVar29 = *(int *)(pcVar9 + iVar13 + -0x14);
                if (iVar29 != 0) {
                  pcVar25 = pcVar9 + iVar13 + -0x10;
                  pcVar25[0] = '\0';
                  pcVar25[1] = '\0';
                  pcVar25[2] = '\0';
                  pcVar25[3] = '\0';
                  unnamed_function_14769(iVar29);
                }
                iVar13 = iVar13 + -0x14;
              } while (iVar13 != 0);
            }
            piStack_3c = (int *)(((int)pcVar9 - (int)pcStack_40) / 0x14);
            unnamed_function_14769(pcStack_40);
          }
          *(undefined1 *)(piStack_80 + 0x18) = 0;
          piStack_80[0x13] = 0x3f0;
          unnamed_function_4025(&piStack_90,&piStack_80,iVar16,puVar10,iVar11);
          piVar21 = piStack_90;
          if (((cRam001e3138 == '\x01') && (piStack_90 != (int *)0x0)) &&
             ((char)piStack_90[4] == '\x01')) {
            piStack_90[0x53] = 0x13f4;
            iVar16 = piStack_90[0x54];
            piStack_90[0x54] = 0x18fd18;
            if (*(uint *)(iVar16 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar16 + 4) * 4))(piStack_90[0x51]);
            }
            if (piStack_8c == (int *)0x0) {
              piVar15 = (int *)0x0;
            }
            else {
code_r0x8041e9c0:
              piVar15 = piStack_8c;
              if (piStack_8c[1] == -1) {
                (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
                iVar16 = piVar15[2];
                if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
            }
          }
          else {
            if (piStack_8c != (int *)0x0) goto code_r0x8041e9c0;
            piVar15 = (int *)0x0;
          }
          piVar12 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar16 = piStack_7c[1], piStack_7c[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar16 = piVar12[2];
            if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          pcVar9 = pcStack_30;
          if (pcStack_30 != (char *)0x0) {
            if (piStack_2c != (int *)0x0) {
              iVar16 = (int)piStack_2c * 0x14;
              do {
                iVar13 = *(int *)(pcVar9 + iVar16 + -0x14);
                if (iVar13 != 0) {
                  pcVar25 = pcVar9 + iVar16 + -0x10;
                  pcVar25[0] = '\0';
                  pcVar25[1] = '\0';
                  pcVar25[2] = '\0';
                  pcVar25[3] = '\0';
                  unnamed_function_14769(iVar13);
                }
                iVar16 = iVar16 + -0x14;
              } while (iVar16 != 0);
            }
            piStack_2c = (int *)(((int)pcVar9 - (int)pcStack_30) / 0x14);
            unnamed_function_14769(pcStack_30);
          }
          goto code_r0x8041ead5;
        }
        piVar15 = piStack_18 + 3;
        iVar13 = 0;
        do {
          if ((piVar15[-1] <= (int)piVar20) && (iVar29 = iVar13, *piVar15 <= (int)piVar20)) break;
          piVar15 = piVar15 + 4;
          iVar13 = iVar13 + 1;
          iVar29 = (int)piStack_14 + -1;
        } while ((int)piStack_14 + -1 != iVar13);
        piVar15 = (int *)0x0;
        piVar22 = piStack_18 + iVar29 * 4;
        if ((piVar22[2] <= (int)piVar20) && (piVar15 = (int *)0x0, piVar22[3] <= (int)piVar20)) {
          if (iVar29 != 0) {
            iVar13 = ((int)piStack_14 - iVar29) * 0x10;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,piVar22,piStack_18);
            }
            piStack_14 = (int *)(iVar13 >> 4);
            piVar12 = (int *)piStack_18[2];
            piVar3 = (int *)piStack_18[3];
          }
          if ((int *)0x1 < piStack_14) goto code_r0x8041e721;
        }
code_r0x8041eadb:
        piStack_14 = (int *)0x0;
        unnamed_function_14769(piStack_18);
      }
      if (piVar21 == (int *)0x0) {
        iVar16 = *param3;
        goto code_r0x8041eb00;
      }
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      puVar4 = (undefined4 *)export::_Znwm(0x3c);
      *puVar4 = 0x175fb0;
      *(undefined8 *)(puVar4 + 1) = 0;
      *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
      param1[1] = puVar4;
      *param1 = puVar4 + 3;
      uStack_b0 = CONCAT44(piVar15,piVar21);
      piStack_80 = piVar21;
      piStack_7c = piVar15;
      unnamed_function_258(param1,&uStack_b0);
    }
    else {
code_r0x8041eb00:
      iVar13 = iStack_9c;
      uVar24 = uStack_a0;
      piVar21 = (int *)param3[1];
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      piVar12 = uStack_98._4_4_;
      if (uStack_98._4_4_ != (int *)0x0) {
        uStack_98._4_4_[1] = uStack_98._4_4_[1] + 1;
      }
      iVar29 = (int)uStack_98;
      piVar20 = *(int **)((int)puVar10 + 0x1c);
      if (*(int **)((int)puVar10 + 0x1c) == (int *)0x0) {
        piVar20 = piRam001e3134;
      }
      cVar1 = *(char *)(puVar10 + 3);
      piVar3 = (int *)0x0;
      if (cVar1 == '\0') {
        piVar3 = piVar20;
      }
      if ((piVar3 == (int *)0x0) || ((int)piVar17 <= (int)piVar3 && (int)piVar14 <= (int)piVar3)) {
code_r0x8041ecd3:
        param3_00 = unnamed_function_2506(piVar17,piVar14,iVar11);
        piVar22 = piVar17;
        iVar28 = iVar13;
        piVar23 = piVar14;
        if (uVar24 <= param3_00) {
          param3_00 = uVar24;
        }
      }
      else {
        unnamed_function_3984(&piStack_80,iStack_9c,uStack_a0,piVar17,piVar14,iVar11);
        if (piStack_7c < (int *)0x2) {
          if (piStack_80 == (int *)0x0) goto code_r0x8041ecd3;
        }
        else {
          piVar20 = piStack_80 + 7;
          iVar28 = (int)piStack_7c + -1;
          do {
            piVar22 = (int *)piVar20[-1];
            if (((int)piVar22 <= (int)piVar3) &&
               (piVar23 = (int *)*piVar20, (int)piVar23 <= (int)piVar3)) {
              param3_00 = piVar20[-2];
              iVar28 = piVar20[-3];
              bVar2 = true;
              goto code_r0x8041ecbc;
            }
            piVar20 = piVar20 + 4;
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
        }
        piVar23 = (int *)0x0;
        piVar22 = (int *)0x0;
        param3_00 = 0;
        iVar28 = 0;
        bVar2 = false;
code_r0x8041ecbc:
        piStack_7c = (int *)0x0;
        unnamed_function_14769(piStack_80);
        if (!bVar2) goto code_r0x8041ecd3;
      }
      piVar14 = (int *)export::_Znwm(0x14);
      *piVar14 = 0x18fd30;
      piVar14[1] = 0;
      piVar14[2] = 0;
      piVar17 = (int *)export::_Znwm(0x3c);
      *piVar17 = 0x18fd4c;
      piVar17[1] = 0;
      piVar17[2] = 0;
      *(undefined1 (*) [16])(piVar17 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar17 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar17 + 0xb) = ZEXT816(0);
      piVar14[4] = (int)piVar17;
      piVar14[3] = (int)(piVar17 + 3);
      piVar20 = piVar14 + 3;
      if (iVar11 - 10U < 3) {
        piVar8 = (int *)export::_Znwm(0x18);
        piVar8[5] = 0;
        *piVar8 = 0x175d64;
        *(undefined1 (*) [16])(piVar8 + 1) = ZEXT816(0);
        iVar13 = (int)piVar22 * (int)piVar23 * 4;
        if (iVar13 != 0) {
          if (iVar13 < 0) {
code_r0x8041f863:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar6 = export::_Znwm(iVar13);
          piVar8[5] = iVar13;
          piVar8[3] = iVar6;
          if (iVar13 != 0) {
            memory_fill(0,iVar13,0,iVar6);
          }
          piVar8[4] = iVar13;
        }
        piVar17[1] = piVar17[1] + 1;
        piVar8[1] = piVar8[1] + 1;
        uVar24 = (uint)CEIL((double)(int)piVar23 * 0.25);
        if (piVar12 != (int *)0x0) {
          piVar12[1] = piVar12[1] + 1;
        }
        if (piVar21 != (int *)0x0) {
          piVar21[1] = piVar21[1] + 1;
        }
        iStack_c = 0x18fd60;
        iStack_10 = 0x13f5;
        piStack_18 = (int *)export::_Znwm(0x2c);
        piStack_18[10] = (int)piVar21;
        piStack_18[9] = iVar16;
        piStack_18[8] = (int)piVar12;
        piStack_18[7] = iVar29;
        piStack_18[6] = (int)piVar8;
        piVar30 = piVar8 + 3;
        piStack_18[5] = (int)piVar30;
        piStack_18[4] = iVar11;
        piStack_18[3] = (int)piVar23;
        piStack_18[2] = (int)piVar22;
        piStack_18[1] = param3_00;
        *piStack_18 = iVar28;
        uStack_20 = 0;
        uStack_c0 = 0;
        if (uVar24 < 2) {
          uVar24 = 1;
        }
        unnamed_function_3517(&pcStack_40,uVar24,&piStack_18,&uStack_c0);
        piVar17[1] = piVar17[1] + 1;
        piVar8[1] = piVar8[1] + 1;
        iStack_24 = 0x18fd70;
        piStack_28 = (int *)0x13f6;
        pcStack_30 = (char *)export::_Znwm(0x10);
        pcVar9 = pcStack_40;
        *(int **)(pcStack_30 + 0xc) = piVar8;
        *(int **)(pcStack_30 + 8) = piVar30;
        *(int **)(pcStack_30 + 4) = piVar17;
        *(int **)pcStack_30 = piVar17 + 3;
        if (*pcStack_40 == '\x01') {
          if (pcStack_40[1] == '\0') {
            piVar8[1] = piVar8[1] + 1;
            uStack_c8 = CONCAT44(piVar8,piVar30);
            piStack_80 = piVar30;
            piStack_7c = piVar8;
            unnamed_function_258(pcStack_30,&uStack_c8);
          }
        }
        else {
          if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&pcStack_30);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10);
            *puVar7 = CONCAT44(piStack_2c,pcStack_30);
            *(int **)(puVar7 + 1) = piStack_28;
            *(int *)((int)puVar7 + 0xc) = iStack_24;
            if (*(int *)(iStack_24 + 4) != 0) {
              piStack_28 = (int *)0x0;
              iStack_24 = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcVar9 + 0x14) = (int)puVar7 - *(int *)(pcVar9 + 0x10) >> 4;
        }
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(pcStack_30);
        }
        piVar30 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar13 = piVar30[2];
          if ((iVar13 == 0) || (piVar30[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
          }
        }
        if (*(uint *)(iStack_c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
        }
        iVar13 = piVar17[1];
        piVar17[1] = iVar13 + -1;
        if (iVar13 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar13 = piVar17[2];
          if ((iVar13 == 0) || (piVar17[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar13 = piVar8[1];
        piVar8[1] = iVar13 + -1;
      }
      else {
        unnamed_function_2507(&piStack_80,iVar28,param3_00,piVar22,piVar23,iVar11);
        piVar8 = (int *)export::_Znwm(0x18);
        *piVar8 = 0x175d64;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piVar8[3] = (int)piStack_80;
        piVar8[4] = (int)piStack_7c;
        piVar8[5] = (int)piStack_78;
        if (piStack_7c == (int *)0x0) {
          piStack_18 = (int *)export::_Znwm(0x10);
          *(undefined1 *)((int)piStack_18 + 0xd) = 0;
          *(ulonglong *)piStack_18 = CONCAT35(uRam00146d07,uRam00146d02);
          *(ulonglong *)((int)piStack_18 + 5) = CONCAT53(uRam00146d0a,uRam00146d07);
          piStack_14 = (int *)0xd;
          iStack_10 = -0x7ffffff0;
          unnamed_function_275(piVar20,&piStack_18);
          if (iStack_10 < 0) {
            unnamed_function_14769(piStack_18);
          }
        }
        else {
          piVar8[1] = piVar8[1] + 1;
          piStack_18 = piVar8 + 3;
          uStack_b8 = CONCAT44(piVar8,piStack_18);
          piStack_14 = piVar8;
          unnamed_function_258(piVar20,&uStack_b8);
        }
        iVar13 = piVar8[1];
        piVar8[1] = iVar13 + -1;
      }
      if (iVar13 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar13 = piVar8[2];
        if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      puVar4 = (undefined4 *)export::_Znwm(0x3c);
      *puVar4 = 0x175fb0;
      *(undefined8 *)(puVar4 + 1) = 0;
      *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
      param1[1] = puVar4;
      puVar31 = puVar4 + 3;
      *param1 = puVar31;
      uStack_74 = CONCAT31(uStack_74._1_3_,cVar1) ^ 1;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      piStack_80 = piVar22;
      piStack_7c = piVar23;
      piStack_78 = piVar3;
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        iStack_70 = iVar16;
        piStack_6c = piVar21;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_60 = *(int *)(puVar10 + 1);
        uStack_68 = *puVar10;
        iStack_70 = iVar16;
        piStack_6c = piVar21;
      }
      uVar27 = puVar10[2];
      puVar4[1] = puVar4[1] + 1;
      iStack_34 = 0x18fd90;
      piStack_38 = (int *)0x13f7;
      uStack_58 = uVar27;
      iStack_50 = iVar11;
      uStack_4c._0_4_ = puVar31;
      uStack_4c._4_4_ = puVar4;
      pcVar9 = (char *)export::_Znwm(0x40);
      *(ulonglong *)(pcVar9 + 5) =
           CONCAT17((undefined1)uStack_74,CONCAT43(piStack_78,piStack_7c._1_3_));
      *(ulonglong *)pcVar9 = CONCAT44(piStack_7c,piStack_80);
      *(ulonglong *)(pcVar9 + 0x10) = CONCAT44(piStack_6c,iStack_70);
      iStack_70 = 0;
      piStack_6c = (int *)0x0;
      if (iStack_60 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pcVar9 + 0x18,(undefined4)uStack_68,uStack_68._4_4_);
        iVar11 = iStack_50;
        uVar27 = uStack_58;
      }
      else {
        *(int *)(pcVar9 + 0x20) = iStack_60;
        *(undefined8 *)(pcVar9 + 0x18) = uStack_68;
        uStack_4c._4_4_ = puVar4;
        uStack_4c._0_4_ = puVar31;
      }
      *(int **)(pcVar9 + 0x38) = uStack_4c._4_4_;
      *(undefined4 **)(pcVar9 + 0x34) = (undefined4 *)uStack_4c;
      *(int *)(pcVar9 + 0x30) = iVar11;
      *(undefined8 *)(pcVar9 + 0x28) = uVar27;
      uStack_4c = 0;
      pcVar25 = (char *)*piVar20;
      pcStack_40 = pcVar9;
      if (*pcVar25 == '\x01') {
        if (pcVar25[1] == '\0') {
          (**(code **)(ZEXT48(piStack_38) * 4))(&pcStack_40,pcVar25 + 4);
        }
      }
      else {
        if (*(int *)(pcVar25 + 0x1c) == *(int *)(pcVar25 + 0x20)) {
          puVar10 = (undefined8 *)unnamed_function_180(pcVar25 + 0x18,&pcStack_40);
        }
        else {
          puVar10 = (undefined8 *)(*(int *)(pcVar25 + 0x18) + *(int *)(pcVar25 + 0x1c) * 0x10);
          *puVar10 = CONCAT44(piStack_3c,pcVar9);
          *(int **)(puVar10 + 1) = piStack_38;
          *(int *)((int)puVar10 + 0xc) = iStack_34;
          if (*(int *)(iStack_34 + 4) != 0) {
            piStack_38 = (int *)0x0;
            iStack_34 = 0x1743cc;
          }
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar25 + 0x1c) = (int)puVar10 - *(int *)(pcVar25 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(pcStack_40);
      }
      piVar17 = uStack_4c._4_4_;
      if ((uStack_4c._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_4c._4_4_[1], uStack_4c._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_4c._4_4_ + 8) * 4))(uStack_4c._4_4_);
        iVar11 = piVar17[2];
        if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      piVar17 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar11 = piStack_6c[1], piStack_6c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar11 = piVar17[2];
        if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      puVar4[1] = puVar4[1] + 1;
      iVar11 = 0x18fda0;
      iStack_84 = 0x18fda0;
      uStack_88 = 0x13f8;
      piStack_90 = (int *)export::_Znwm(8);
      piStack_90[1] = (int)puVar4;
      *piStack_90 = (int)puVar31;
      pcVar9 = (char *)*piVar20;
      if (*pcVar9 == '\x01') {
        if (pcVar9[1] == '\x01') {
          uStack_d0 = 0;
          uStack_8 = 0;
          unnamed_function_258(piStack_90,&uStack_d0);
        }
      }
      else {
        if (*(int *)(pcVar9 + 0x28) == *(int *)(pcVar9 + 0x2c)) {
          puVar10 = (undefined8 *)unnamed_function_180(pcVar9 + 0x24,&piStack_90);
        }
        else {
          puVar10 = (undefined8 *)(*(int *)(pcVar9 + 0x24) + *(int *)(pcVar9 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar10 + 0xc) = 0x18fda0;
          *puVar10 = CONCAT44(piStack_8c,piStack_90);
          *(undefined4 *)(puVar10 + 1) = 0x13f8;
          iStack_84 = 0x1743cc;
          uStack_88 = 0;
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar9 + 0x28) = (int)puVar10 - *(int *)(pcVar9 + 0x24) >> 4;
        iVar11 = iStack_84;
      }
      if (*(uint *)(iVar11 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_90);
      }
      iVar11 = piVar14[1];
      piVar14[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar11 = piVar12[2];
        if ((iVar11 == 0) || (piVar12[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if ((piVar21 != (int *)0x0) && (iVar11 = piVar21[1], piVar21[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
        iVar11 = piVar21[2];
        if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
    }
    if ((piVar15 != (int *)0x0) && (iVar11 = piVar15[1], piVar15[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar11 = piVar15[2];
      if ((iVar11 == 0) || (piVar15[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  piVar21 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar11 = piVar21[2];
    if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
code_r0x8041f841:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F3990   WASM index 3990  Address 0x8041f86a */

void unnamed_function_3990(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x175fb0;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x18fcf8;
  iStack_14 = 0x18fcf8;
  uStack_18 = 0x13f9;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_4024(puStack_20,pcVar9 + 4);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x1c) == *(int *)(pcVar9 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x18,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x18) + *(int *)(pcVar9 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x1c) = (int)puVar3 - *(int *)(pcVar9 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18fd08;
  iStack_24 = 0x18fd08;
  uStack_28 = 0x13fa;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0xc),*(undefined4 *)(pcVar9 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar9 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x28) == *(int *)(pcVar9 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x24,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x24) + *(int *)(pcVar9 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fd08;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x13fa;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x28) = (int)puVar3 - *(int *)(pcVar9 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3991   WASM index 3991  Address 0x8041fb91 */

void unnamed_function_3991(int *param1,byte *param2,int *param3)

{
  int iVar1;
  
  iVar1 = *param3;
  if (((iVar1 != 0) && ((*param2 & 1) == 0)) && (*(char *)(iRam001e3174 + 8) == '\0')) {
    (**(code **)((ulonglong)uRam001e3170 * 4))(0x1e3168,param3);
    iVar1 = *param3;
  }
  *param1 = iVar1;
  iVar1 = param3[1];
  param1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F3992   WASM index 3992  Address 0x8041fbf8 */

void unnamed_function_3992(int *param1,int *param2)

{
  int iVar1;
  uint uVar2;
  int param2_00;
  int iStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param2_00 = *param1;
  iVar1 = unnamed_function_169(0x1e30f4,param2_00);
  if ((((*param2 != 0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0x14) == *(int *)(param2_00 + 0xc))) &&
     (uVar2 = *(uint *)(*param2 + 0x18), uVar2 != 0)) {
    uStack_4 = 0x1e3108;
    iStack_10 = param2_00;
    unnamed_function_165(aiStack_c,&uStack_4,param2_00,&iStack_10);
    *(double *)(aiStack_c[0] + 0x18) = (double)uVar2;
  }
  return;
}



/* F3993   WASM index 3993  Address 0x8041fc78 */

void unnamed_function_3993(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  int *piVar3;
  int *param2_00;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  char cStack_15;
  int *piStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  iVar1 = unnamed_function_169(0x1e30e0,piVar3);
  if (((*param2 != 0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0x14) == piVar3[3])) {
    cStack_15 = '\x05';
    uStack_1b = 0;
    iStack_20 = iRam0012eb62;
    uStack_1c = uRam0012eb66;
    piStack_4 = (int *)(*param2 + 0x11c);
    piStack_10 = &iStack_20;
    unnamed_function_684(aiStack_c,&piStack_4,&iStack_20,&piStack_10);
    param1_00 = (undefined8 *)(aiStack_c[0] + 0x14);
    if ((int *)param1_00 != piVar3) {
      iVar1 = (int)*(char *)((int)piVar3 + 0xb);
      if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
        param2_00 = (int *)*piVar3;
        if (-1 < iVar1) {
          param2_00 = piVar3;
        }
        iVar2 = piVar3[1];
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,iVar2);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*piVar3,piVar3[1]);
      }
      else {
        *(int *)(aiStack_c[0] + 0x1c) = piVar3[2];
        *param1_00 = *(undefined8 *)piVar3;
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(iStack_20);
    }
    aiStack_c[0] = 0x1e311c;
    piStack_4 = piVar3;
    unnamed_function_176(&iStack_20,aiStack_c,piVar3,&piStack_4);
    iVar1 = *param2;
    iVar2 = param2[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(int *)(iStack_20 + 0x14) = iVar1;
    piVar3 = *(int **)(iStack_20 + 0x18);
    *(int *)(iStack_20 + 0x18) = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F3994   WASM index 3994  Address 0x8041fe43 */

void unnamed_function_3994(undefined4 param1,int *param2,int param3)

{
  bool bVar1;
  undefined4 ****param8;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong *puVar11;
  int *apiStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  ulonglong uStack_70;
  uint uStack_68;
  undefined8 uStack_60;
  undefined4 ***pppuStack_54;
  uint uStack_50;
  char cStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  if ((param3 < 1) || ((*(byte *)(param2 + 9) & 1) == 0)) {
    unnamed_function_3985(param1,param2,0);
  }
  else {
    iVar3 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_8 = param2[6];
    auStack_18 = *(undefined1 (*) [16])(param2 + 2);
    iVar5 = param2[7];
    piVar6 = (int *)param2[8];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar2 = param2[9];
    unnamed_function_2487(&uStack_48,param2);
    iVar7 = (uStack_40 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_40._3_1_;
    if (bVar1) {
      iVar7 = 10;
    }
    iVar8 = uStack_48._4_4_;
    if (bVar1) {
      iVar8 = (int)uStack_40._3_1_;
    }
    if (iVar7 == iVar8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar7,1,iVar7,iVar7,0,1,0x1554e6);
    }
    else {
      puVar9 = (undefined8 *)uStack_48;
      if (bVar1) {
        puVar9 = &uStack_48;
      }
      *(undefined1 *)((int)puVar9 + iVar8) = 0x40;
      iVar8 = iVar8 + 1;
      if ((int)uStack_40 < 0) {
        uStack_48 = CONCAT44(iVar8,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar8,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar9) = 0;
    }
    uStack_30 = uStack_40;
    uStack_38 = uStack_48;
    uStack_48 = 0;
    uStack_40 = 0;
    export::_ZNSt3__29to_stringEi(&pppuStack_54,param3);
    param8 = (undefined4 ****)pppuStack_54;
    if (-1 < cStack_49) {
      uStack_50 = (int)cStack_49;
      param8 = &pppuStack_54;
    }
    iVar7 = (uStack_30 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_30._3_1_;
    if (-1 < iVar8) {
      iVar7 = 10;
    }
    iVar10 = uStack_38._4_4_;
    if (-1 < iVar8) {
      iVar10 = iVar8;
    }
    if ((uint)(iVar7 - iVar10) < uStack_50) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_38,iVar7,(uStack_50 + iVar10) - iVar7,iVar10,iVar10,0,uStack_50,param8);
    }
    else if (uStack_50 != 0) {
      puVar9 = (undefined8 *)uStack_38;
      if (-1 < iVar8) {
        puVar9 = &uStack_38;
      }
      if (uStack_50 != 0) {
        memory_copy(0,0,uStack_50,param8,iVar10 + (int)puVar9);
      }
      iVar10 = uStack_50 + iVar10;
      if ((int)uStack_30 < 0) {
        uStack_38 = CONCAT44(iVar10,(undefined8 *)uStack_38);
      }
      else {
        uStack_30 = CONCAT13((char)iVar10,(undefined3)uStack_30) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar9) = 0;
    }
    uStack_20 = uStack_30;
    uStack_28 = uStack_38;
    uStack_38 = 0;
    uStack_30 = 0;
    puVar11 = (ulonglong *)*param2;
    if (puVar11 == (ulonglong *)0x0) {
      uStack_70 = uStack_70 & 0xffffffffffffff00;
      uStack_68 = uStack_68 & 0xffffff;
    }
    else if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      uStack_68 = (uint)puVar11[1];
      uStack_70 = *puVar11;
    }
    uStack_60 = *(undefined8 *)(param2 + 4);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_74 = 0x18ff40;
    uStack_78 = 0x13fb;
    apiStack_80[0] = (int *)export::_Znwm(0x28);
    apiStack_80[0][1] = (int)piVar4;
    *apiStack_80[0] = iVar3;
    *(char *)(apiStack_80[0] + 9) = (char)iVar2;
    apiStack_80[0][8] = (int)piVar6;
    apiStack_80[0][7] = iVar5;
    *(undefined1 (*) [16])(apiStack_80[0] + 2) = auStack_18;
    apiStack_80[0][6] = iStack_8;
    unnamed_function_3987(param1,&uStack_28,&uStack_70,0,apiStack_80,param3);
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apiStack_80[0]);
    }
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if (cStack_49 < '\0') {
      unnamed_function_14769(pppuStack_54);
    }
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
    if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F3995   WASM index 3995  Address 0x804202b7 */

void unnamed_function_3995(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_38;
  int *apiStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  piVar4 = (int *)*param2;
  if ((*piVar4 == 0) || (piVar4[2] == 0)) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x18fa80;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_18._8_8_;
    auStack_18 = auVar1 << 0x40;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  else {
    unnamed_function_2515(auStack_20,piVar4[2]);
    iVar5 = *piVar4;
    iVar6 = piVar4[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_8 = piVar4[6];
    auStack_18 = *(undefined1 (*) [16])(piVar4 + 2);
    iVar7 = piVar4[7];
    iVar8 = piVar4[8];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_24 = 0x18ff30;
    uStack_28 = 0x13fc;
    iVar2 = piVar4[9];
    apiStack_30[0] = (int *)export::_Znwm(0x28);
    apiStack_30[0][1] = iVar6;
    *apiStack_30[0] = iVar5;
    *(char *)(apiStack_30[0] + 9) = (char)iVar2;
    apiStack_30[0][8] = iVar8;
    apiStack_30[0][7] = iVar7;
    *(undefined1 (*) [16])(apiStack_30[0] + 2) = auStack_18;
    apiStack_30[0][6] = iStack_8;
    unnamed_function_4057(param1,auStack_20,apiStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apiStack_30[0]);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
  }
  return;
}



/* F3996   WASM index 3996  Address 0x804204ac */

void unnamed_function_3996(undefined4 *param1,int *param2,ulonglong *param3,int param4,int param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 ****param8;
  ulonglong uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined4 *param1_00;
  uint param7;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined8 uStack_118;
  int iStack_10c;
  int *piStack_108;
  ulonglong uStack_104;
  uint uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  ulonglong uStack_f0;
  int iStack_e8;
  ulonglong uStack_e4;
  uint uStack_dc;
  undefined1 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint *puStack_bc;
  int iStack_b8;
  int *piStack_b4;
  ulonglong uStack_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined8 uStack_9c;
  uint uStack_94;
  ulonglong uStack_90;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int *apiStack_7c [2];
  undefined4 uStack_74;
  int iStack_70;
  undefined4 ***pppuStack_6c;
  uint uStack_68;
  char cStack_61;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(double *)((int)param3 + 4) == 0.0) {
    puVar11 = (undefined4 *)export::_Znwm(0x3c);
    *puVar11 = 0x175fb0;
    *(undefined8 *)(puVar11 + 1) = 0;
    *(undefined1 (*) [16])(puVar11 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT816(0);
    param1[1] = puVar11;
    *param1 = puVar11 + 3;
    uStack_10 = 0;
    uStack_118 = 0;
    unnamed_function_258(param1,&uStack_118);
  }
  else {
    if (param5 == 0) {
      uStack_10 = uStack_10 & 0xffffffffffffff00;
      uStack_8 = (uint)(uint3)uStack_8;
    }
    else {
      export::_ZNSt3__29to_stringEi(&uStack_20,param5);
      puVar9 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_20,0,0x1554e6,1);
      uStack_8 = (uint)puVar9[1];
      uStack_10 = *puVar9;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
    }
    iVar8 = (int)*param3;
    uVar19 = (undefined1)param4;
    if (iVar8 < 1) {
      puVar9 = (ulonglong *)*param2;
      if (puVar9 == (ulonglong *)0x0) {
        uStack_20 = uStack_20 & 0xffffffffffffff00;
        uStack_18 = uStack_18 & 0xffffff;
      }
      else if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        uStack_18 = (uint)puVar9[1];
        uStack_20 = *puVar9;
      }
      iVar15 = (int)uStack_18._3_1_;
      iVar8 = uStack_20._4_4_;
      if (-1 < iVar15) {
        iVar8 = iVar15;
      }
      if (iVar8 == 0) {
        unnamed_function_2483(&uStack_40,param2,param3);
        iStack_24 = 0x18ff50;
        uStack_28 = 0x13fd;
        uStack_30 = CONCAT44(param5,param4);
        unnamed_function_3853(param1,&uStack_40,&uStack_30);
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined4)uStack_30);
        }
        piVar16 = uStack_40._4_4_;
        if ((uStack_40._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
          iVar8 = piVar16[2];
          if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
      }
      else {
        uVar17 = iVar8 + 1;
        if (0x7fffffee < uVar17) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar13 = (undefined8 *)uStack_20;
        if (uVar17 < 0xb) {
          uStack_58 = CONCAT13((char)uVar17,(undefined3)uStack_58);
          puVar10 = &uStack_60;
        }
        else {
          puVar10 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
          uStack_58 = (uVar17 & 0x7ffffff0) + 0x80000010;
          uStack_60 = CONCAT44(uVar17,puVar10);
        }
        if (iVar8 != 0) {
          if (-1 < iVar15) {
            puVar13 = &uStack_20;
          }
          memory_copy(0,0,iVar8,puVar13,puVar10);
        }
        *(undefined2 *)(iVar8 + (int)puVar10) = 0x23;
        unnamed_function_2461(&pppuStack_6c,*(double *)((int)param3 + 4));
        param8 = (undefined4 ****)pppuStack_6c;
        if (-1 < cStack_61) {
          uStack_68 = (int)cStack_61;
          param8 = &pppuStack_6c;
        }
        iVar8 = (uStack_58 & 0x7fffffff) - 1;
        iVar15 = (int)uStack_58._3_1_;
        if (-1 < iVar15) {
          iVar8 = 10;
        }
        iVar14 = uStack_60._4_4_;
        if (-1 < iVar15) {
          iVar14 = iVar15;
        }
        if ((uint)(iVar8 - iVar14) < uStack_68) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_60,iVar8,(uStack_68 + iVar14) - iVar8,iVar14,iVar14,0,uStack_68,param8)
          ;
        }
        else if (uStack_68 != 0) {
          puVar13 = (undefined8 *)uStack_60;
          if (-1 < iVar15) {
            puVar13 = &uStack_60;
          }
          if (uStack_68 != 0) {
            memory_copy(0,0,uStack_68,param8,iVar14 + (int)puVar13);
          }
          iVar14 = uStack_68 + iVar14;
          if ((int)uStack_58 < 0) {
            uStack_60 = CONCAT44(iVar14,(undefined8 *)uStack_60);
          }
          else {
            uStack_58 = CONCAT13((char)iVar14,(undefined3)uStack_58) & 0x7fffffff;
          }
          *(undefined1 *)(iVar14 + (int)puVar13) = 0;
        }
        uVar17 = uStack_58;
        uVar6 = uStack_60;
        uStack_48 = uStack_58;
        uStack_50 = uStack_60;
        uStack_60 = 0;
        uStack_58 = 0;
        uVar21 = (uint)uStack_8._3_1_;
        puVar13 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar21) {
          puVar13 = &uStack_10;
        }
        param7 = uStack_10._4_4_;
        if (-1 < (int)uVar21) {
          param7 = uVar21;
        }
        iVar8 = (uVar17 & 0x7fffffff) - 1;
        uStack_48._3_1_ = (char)(uVar17 >> 0x18);
        iVar15 = (int)uStack_48._3_1_;
        if (-1 < iVar15) {
          iVar8 = 10;
        }
        uStack_50._4_4_ = (int *)((ulonglong)uVar6 >> 0x20);
        iVar14 = (int)uStack_50._4_4_;
        if (-1 < iVar15) {
          iVar14 = iVar15;
        }
        uStack_50 = uVar6;
        uStack_48 = uVar17;
        if ((uint)(iVar8 - iVar14) < param7) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_50,iVar8,(param7 + iVar14) - iVar8,iVar14,iVar14,0,param7,puVar13);
        }
        else if (param7 != 0) {
          uStack_50._0_4_ = (undefined8 *)uVar6;
          puVar10 = (undefined8 *)uStack_50;
          if (-1 < iVar15) {
            puVar10 = &uStack_50;
          }
          if (param7 != 0) {
            memory_copy(0,0,param7,puVar13,iVar14 + (int)puVar10);
          }
          iVar14 = param7 + iVar14;
          if ((int)uVar17 < 0) {
            uStack_50 = CONCAT44(iVar14,(undefined8 *)uStack_50);
          }
          else {
            uStack_48._0_3_ = (undefined3)uVar17;
            uStack_48 = CONCAT13((char)iVar14,(undefined3)uStack_48) & 0x7fffffff;
          }
          *(undefined1 *)(iVar14 + (int)puVar10) = 0;
        }
        uStack_38 = uStack_48;
        uStack_40 = uStack_50;
        uStack_50 = 0;
        uStack_48 = 0;
        if (cStack_61 < '\0') {
          unnamed_function_14769(pppuStack_6c);
        }
        if ((int)uStack_58 < 0) {
          unnamed_function_14769((undefined8 *)uStack_60);
        }
        if ((param4 == 0) && (iVar8 = unnamed_function_169(0x1e30e0,&uStack_40), iVar8 != 0)) {
          *param1 = *(undefined4 *)(iVar8 + 0x14);
          iVar8 = *(int *)(iVar8 + 0x18);
          param1[1] = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        else {
          iVar8 = unnamed_function_169(0x1e30f4,&uStack_40);
          if (iVar8 == 0) {
            unnamed_function_3998(&uStack_50,&uStack_20);
            iStack_b8 = *param2;
            piStack_b4 = (int *)param2[1];
            if (piStack_b4 != (int *)0x0) {
              piStack_b4[1] = piStack_b4[1] + 1;
            }
            uStack_a4 = CONCAT31(uStack_a4._1_3_,uVar19);
            iStack_a8 = (int)param3[1];
            uStack_b0 = *param3;
            iStack_a0 = param5;
            if ((int)uStack_38 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_9c,(char *)uStack_40,uStack_40._4_4_);
            }
            else {
              uStack_94 = uStack_38;
              uStack_9c = uStack_40;
            }
            if ((int)uStack_18 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_90,(undefined8 *)uStack_20,uStack_20._4_4_);
            }
            else {
              uStack_88 = uStack_18;
              uStack_90 = uStack_20;
            }
            uStack_84 = CONCAT31(uStack_84._1_3_,uVar19);
            iStack_70 = 0x190060;
            uStack_74 = 0x13fe;
            iStack_80 = param5;
            apiStack_7c[0] = (int *)export::_Znwm(0x3c);
            uVar17 = uStack_94;
            uVar6 = uStack_9c;
            *apiStack_7c[0] = iStack_b8;
            apiStack_7c[0][1] = (int)piStack_b4;
            if (piStack_b4 != (int *)0x0) {
              piStack_b4[1] = piStack_b4[1] + 1;
            }
            *(ulonglong *)(apiStack_7c[0] + 0xd) = CONCAT44(iStack_80,uStack_84);
            apiStack_7c[0][6] = iStack_a0;
            auVar2._8_4_ = iStack_a8;
            auVar2._0_8_ = uStack_b0;
            auVar2._12_4_ = uStack_a4;
            *(undefined1 (*) [16])(apiStack_7c[0] + 2) = auVar2;
            uStack_9c = 0;
            *(undefined8 *)(apiStack_7c[0] + 7) = uVar6;
            uStack_94 = 0;
            apiStack_7c[0][9] = uVar17;
            *(ulonglong *)(apiStack_7c[0] + 10) = uStack_90;
            apiStack_7c[0][0xc] = uStack_88;
            uStack_88 = 0;
            uStack_90 = 0;
            unnamed_function_4000(param1,&uStack_50,apiStack_7c);
            if (*(uint *)(iStack_70 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_70 + 4) * 4))(apiStack_7c[0]);
            }
            if ((int)uStack_88 < 0) {
              unnamed_function_14769((undefined4)uStack_90);
            }
            if ((int)uStack_94 < 0) {
              unnamed_function_14769((undefined4)uStack_9c);
            }
            piVar16 = piStack_b4;
            if ((piStack_b4 != (int *)0x0) &&
               (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
              iVar8 = piVar16[2];
              if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
              }
            }
            piVar16 = uStack_50._4_4_;
            if ((uStack_50._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
              iVar8 = piVar16[2];
              if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
              }
            }
          }
          else {
            *param1 = *(undefined4 *)(iVar8 + 0x14);
            iVar8 = *(int *)(iVar8 + 0x18);
            param1[1] = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
          }
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769((char *)uStack_40);
        }
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
    }
    else {
      iVar15 = *param2;
      piVar16 = (int *)param2[1];
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
        iVar8 = (int)*param3;
      }
      uStack_18 = (uint)param3[1];
      uStack_20 = *param3;
      unnamed_function_2473(&uStack_40,param2,iVar8);
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      uStack_fc = uStack_18;
      uStack_104 = uStack_20;
      uStack_f8 = CONCAT31(uStack_f8._1_3_,uVar19);
      uStack_f0 = *param3;
      iStack_e8 = (int)param3[1];
      iStack_10c = iVar15;
      piStack_108 = piVar16;
      iStack_f4 = param5;
      if ((int)uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e4,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      else {
        uStack_dc = uStack_8;
        uStack_e4 = uStack_10;
      }
      iStack_d4 = *param2;
      piStack_d0 = (int *)param2[1];
      if (piStack_d0 != (int *)0x0) {
        piStack_d0[1] = piStack_d0[1] + 1;
      }
      puStack_bc = (uint *)0x1900e0;
      uStack_c0 = 0x13ff;
      uStack_d8 = uVar19;
      iStack_cc = param5;
      piStack_c8 = (int *)export::_Znwm(0x44);
      uVar17 = uStack_dc;
      uVar3 = uStack_e4;
      *piStack_c8 = iStack_10c;
      piStack_c8[1] = (int)piStack_108;
      if (piStack_108 != (int *)0x0) {
        piStack_108[1] = piStack_108[1] + 1;
      }
      *(undefined1 *)(piStack_c8 + 0xd) = uStack_d8;
      piStack_c8[0xe] = iStack_d4;
      piStack_c8[6] = iStack_f4;
      auVar1._8_4_ = uStack_fc;
      auVar1._0_8_ = uStack_104;
      auVar1._12_4_ = uStack_f8;
      *(undefined1 (*) [16])(piStack_c8 + 2) = auVar1;
      *(ulonglong *)(piStack_c8 + 7) = uStack_f0;
      piStack_c8[9] = iStack_e8;
      uStack_e4 = 0;
      *(ulonglong *)(piStack_c8 + 10) = uVar3;
      uStack_dc = 0;
      piStack_c8[0xc] = uVar17;
      piStack_c8[0xf] = (int)piStack_d0;
      if (piStack_d0 != (int *)0x0) {
        piStack_d0[1] = piStack_d0[1] + 1;
      }
      piStack_c8[0x10] = iStack_cc;
      puVar11 = (undefined4 *)export::_Znwm(0x3c);
      puVar5 = puStack_bc;
      uVar4 = uStack_c0;
      *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar11 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar11 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar11 + 1) = 1;
      *puVar11 = 0x175fb0;
      param1[1] = puVar11;
      puVar20 = puVar11 + 3;
      *param1 = puVar20;
      piVar12 = piStack_c8;
      if (*puStack_bc != 0) {
        piVar12 = (int *)(**(code **)((ulonglong)*puStack_bc * 4))(piStack_c8);
      }
      iVar8 = 0x190090;
      iStack_134 = 0x190090;
      uStack_138 = 0x1405;
      puStack_140 = (undefined4 *)export::_Znwm(0x18);
      puStack_140[3] = uStack_c4;
      puStack_140[2] = piVar12;
      puStack_140[1] = puVar11;
      *puStack_140 = puVar20;
      puStack_140[5] = puVar5;
      puStack_140[4] = uVar4;
      uVar17 = puVar5[1];
      pcVar7 = (char *)uStack_40;
      if (*(char *)uStack_40 == '\x01') {
        if (((char *)uStack_40)[1] == '\0') {
          unnamed_function_4006(puStack_140,(char *)uStack_40 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_40 + 0x20) == *(int *)((char *)uStack_40 + 0x24)) {
          puVar13 = (undefined8 *)unnamed_function_180((char *)uStack_40 + 0x1c,&puStack_140);
        }
        else {
          puVar13 = (undefined8 *)
                    (*(int *)((char *)uStack_40 + 0x1c) + *(int *)((char *)uStack_40 + 0x20) * 0x10)
          ;
          *puVar13 = CONCAT44(uStack_13c,puStack_140);
          *(undefined4 *)(puVar13 + 1) = uStack_138;
          *(int *)((int)puVar13 + 0xc) = iStack_134;
          if (*(int *)(iStack_134 + 4) != 0) {
            uStack_138 = 0;
            iStack_134 = 0x1743cc;
          }
          puVar13 = puVar13 + 2;
        }
        *(int *)(pcVar7 + 0x20) = (int)puVar13 - *(int *)(pcVar7 + 0x1c) >> 4;
        iVar8 = iStack_134;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_140);
      }
      puVar18 = (uint *)0x1743cc;
      if (uVar17 == 0) {
        puVar18 = puVar5;
      }
      if (puVar18[1] != 0) {
        (**(code **)((ulonglong)puVar18[1] * 4))(piVar12);
      }
      puVar11[1] = puVar11[1] + 1;
      iVar8 = 0x1900a0;
      iStack_144 = 0x1900a0;
      uStack_148 = 0x1406;
      param1_00 = (undefined4 *)export::_Znwm(8);
      param1_00[1] = puVar11;
      *param1_00 = puVar20;
      pcVar7 = (char *)uStack_40;
      puStack_150 = param1_00;
      if (*(char *)uStack_40 == '\x01') {
        if (((char *)uStack_40)[1] == '\x01') {
          if (((char *)uStack_40)[0x1b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_130,*(undefined4 *)((char *)uStack_40 + 0x10),
                       *(undefined4 *)((char *)uStack_40 + 0x14));
          }
          else {
            iStack_128 = *(int *)((char *)uStack_40 + 0x18);
            uStack_130 = *(undefined8 *)((char *)uStack_40 + 0x10);
          }
          unnamed_function_275(param1_00,&uStack_130);
          if (iStack_128 < 0) {
            unnamed_function_14769((undefined4)uStack_130);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_40 + 0x2c) == *(int *)((char *)uStack_40 + 0x30)) {
          puVar13 = (undefined8 *)unnamed_function_180((char *)uStack_40 + 0x28,&puStack_150);
        }
        else {
          puVar13 = (undefined8 *)
                    (*(int *)((char *)uStack_40 + 0x28) + *(int *)((char *)uStack_40 + 0x2c) * 0x10)
          ;
          *(undefined4 *)((int)puVar13 + 0xc) = 0x1900a0;
          *puVar13 = CONCAT44(uStack_14c,param1_00);
          *(undefined4 *)(puVar13 + 1) = 0x1406;
          iStack_144 = 0x1743cc;
          uStack_148 = 0;
          puVar13 = puVar13 + 2;
        }
        *(int *)(pcVar7 + 0x2c) = (int)puVar13 - *(int *)(pcVar7 + 0x28) >> 4;
        iVar8 = iStack_144;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_150);
      }
      if (puStack_bc[1] != 0) {
        (**(code **)((ulonglong)puStack_bc[1] * 4))(piStack_c8);
      }
      piVar12 = piStack_d0;
      if ((piStack_d0 != (int *)0x0) &&
         (iVar8 = piStack_d0[1], piStack_d0[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d0 + 8) * 4))(piStack_d0);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if ((int)uStack_dc < 0) {
        unnamed_function_14769((undefined4)uStack_e4);
      }
      piVar12 = piStack_108;
      if ((piStack_108 != (int *)0x0) &&
         (iVar8 = piStack_108[1], piStack_108[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_108 + 8) * 4))(piStack_108);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if ((piVar16 != (int *)0x0) && (iVar8 = piVar16[1], piVar16[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F3997   WASM index 3997  Address 0x8042141a */

void unnamed_function_3997(undefined4 *param1,byte *param2,int param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*(char *)(param3 + 0x24) == '\0') {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x175fb0;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_10 = 0;
    unnamed_function_258(param1,&uStack_10);
  }
  else if (*(int *)(param2 + 4) == 0) {
    unnamed_function_3985(param1,param3,(uint)*param2);
  }
  else {
    unnamed_function_3994(param1,param3,*(int *)(param2 + 4));
  }
  return;
}



/* F3998   WASM index 3998  Address 0x804214e6 */

void unnamed_function_3998(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_321(&pcStack_8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  puStack_c = (uint *)0x18fe30;
  uStack_10 = 0x1400;
  puStack_18 = (undefined8 *)export::_Znwm(0xc);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_18,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(puStack_18 + 1) = iStack_20;
    *puStack_18 = uStack_28;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x34);
  puVar2 = puStack_c;
  uVar1 = uStack_10;
  *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 3) = 0;
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x1746f0;
  param1[1] = puVar5;
  puVar10 = puVar5 + 3;
  *param1 = puVar10;
  puVar7 = puStack_18;
  if (*puStack_c != 0) {
    puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar4 = 0x18fe10;
  iStack_44 = 0x18fe10;
  uStack_48 = 0x1407;
  puStack_50 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puStack_50[3] = uStack_14;
  puStack_50[2] = puVar7;
  puStack_50[1] = puVar5;
  *puStack_50 = puVar10;
  puStack_50[5] = puVar2;
  puStack_50[4] = uVar1;
  uVar8 = puVar2[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_4038(puStack_50,pcStack_8 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&puStack_50);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar6 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar6 + 1) = uStack_48;
      *(int *)((int)puVar6 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar3 + 0x14) = (int)puVar6 - *(int *)(pcVar3 + 0x10) >> 4;
    iVar4 = iStack_44;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
  }
  puVar9 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar9 = puVar2;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(puVar7);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar4 = 0x18fe20;
  iStack_54 = 0x18fe20;
  uStack_58 = 0x1408;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar5;
  *param1_00 = puVar10;
  puStack_60 = param1_00;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(pcStack_8 + 4),*(undefined4 *)(pcStack_8 + 8));
      }
      else {
        iStack_38 = *(int *)(pcStack_8 + 0xc);
        uStack_40 = *(undefined8 *)(pcStack_8 + 4);
      }
      unnamed_function_193(param1_00,&uStack_40);
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x18fe20;
      *puVar7 = CONCAT44(uStack_5c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0x1408;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_8 + 0x20) = (int)puVar7 - *(int *)(pcStack_8 + 0x1c) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3999   WASM index 3999  Address 0x8042192d */

void unnamed_function_3999(undefined4 param1,int *param2,char *param3)

{
  int *piVar1;
  undefined4 *param2_00;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  param2_00 = (undefined4 *)*param2;
  if (*param3 == '\0') {
    unnamed_function_2483(&uStack_18,param2_00,param2_00 + 2);
    uStack_3c = CONCAT44(uStack_3c._4_4_,0x18ff50);
    iStack_40 = 0x13fd;
    uStack_48 = *(undefined8 *)(param2_00 + 5);
    unnamed_function_3853(param1,&uStack_18,&uStack_48);
    if (*(uint *)((int)uStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)((int)uStack_3c + 4) * 4))((undefined4)uStack_48);
    }
    if (uStack_18._4_4_ == (int *)0x0) {
      return;
    }
    iVar4 = uStack_18._4_4_[1];
    uStack_18._4_4_[1] = iVar4 + -1;
    if (iVar4 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = uStack_18._4_4_[2];
    if ((iVar4 != 0) && (uStack_18._4_4_[2] = iVar4 + -1, iVar4 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 0x10) * 4))(uStack_18._4_4_);
    return;
  }
  if (*(char *)((int)param2_00 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,param2_00[10],param2_00[0xb]);
    uStack_8 = *(undefined8 *)(param2_00 + 3);
    uVar2 = (uint)*(byte *)(param2_00 + 0xd);
    if (*(char *)((int)param2_00 + 0x33) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,param2_00[10],param2_00[0xb]);
      goto code_r0x80421a95;
    }
  }
  else {
    iStack_10 = param2_00[0xc];
    uStack_18 = *(undefined8 *)(param2_00 + 10);
    uStack_8 = *(undefined8 *)(param2_00 + 3);
    uVar2 = (uint)*(byte *)(param2_00 + 0xd);
  }
  iStack_40 = param2_00[0xc];
  uStack_48 = *(undefined8 *)(param2_00 + 10);
code_r0x80421a95:
  uStack_34 = param2_00[4];
  uStack_3c = *(undefined8 *)(param2_00 + 2);
  uVar3 = *param2_00;
  piStack_2c = (int *)param2_00[1];
  piVar1 = (int *)0x0;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
    piVar1 = piStack_2c;
  }
  iStack_1c = 0x190050;
  uStack_20 = 0x1401;
  uStack_30 = uVar3;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0x20);
  *(int **)((int)apuStack_28[0] + 0x1c) = piVar1;
  *(undefined4 *)(apuStack_28[0] + 3) = uVar3;
  *(int *)(apuStack_28[0] + 1) = iStack_40;
  *apuStack_28[0] = uStack_48;
  *(undefined8 *)((int)apuStack_28[0] + 0xc) = uStack_3c;
  *(undefined4 *)((int)apuStack_28[0] + 0x14) = uStack_34;
  uStack_48 = 0;
  iStack_40 = 0;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  unnamed_function_3987(param1,param2_00 + 7,&uStack_18,uVar2 & 1,apuStack_28,param2_00[0xe]);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}


