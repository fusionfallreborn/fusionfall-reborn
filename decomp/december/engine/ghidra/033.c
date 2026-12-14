
/* F3300   WASM index 3300  Address 0x8036d7a9 */

void unnamed_function_3300(int param1)

{
  if (*(char *)(param1 + 0x8f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x84));
  }
  if (*(char *)(param1 + 0x83) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x78));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F3301   WASM index 3301  Address 0x8036d82f */

void unnamed_function_3301(undefined4 param1,int *param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param2;
  unnamed_function_3514(auStack_8,puVar1[2]);
  uVar2 = *puVar1;
  iVar3 = puVar1[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iStack_c = 0x18d2ac;
  uStack_10 = 0xeea;
  apuStack_18[0] = (undefined4 *)export::_Znwm(8);
  apuStack_18[0][1] = iVar3;
  *apuStack_18[0] = uVar2;
  unnamed_function_3169(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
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



/* F3302   WASM index 3302  Address 0x8036d91e */

/* WARNING: Removing unreachable block (ram,0x8036dbeb) */
/* WARNING: Removing unreachable block (ram,0x8036dbf7) */
/* WARNING: Removing unreachable block (ram,0x8036dc09) */
/* WARNING: Removing unreachable block (ram,0x8036dc1c) */
/* WARNING: Removing unreachable block (ram,0x8036dc34) */
/* WARNING: Removing unreachable block (ram,0x8036dc40) */
/* WARNING: Removing unreachable block (ram,0x8036dc32) */
/* WARNING: Removing unreachable block (ram,0x8036dc43) */
/* WARNING: Removing unreachable block (ram,0x8036dc1a) */
/* WARNING: Removing unreachable block (ram,0x8036dc07) */
/* WARNING: Removing unreachable block (ram,0x8036dc52) */
/* WARNING: Removing unreachable block (ram,0x8036dc5f) */
/* WARNING: Removing unreachable block (ram,0x8036dc5d) */
/* WARNING: Removing unreachable block (ram,0x8036dc74) */
/* WARNING: Removing unreachable block (ram,0x8036dc7f) */
/* WARNING: Removing unreachable block (ram,0x8036dc7c) */

int unnamed_function_3302(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x1861861 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar3) {
    uVar10 = uVar3;
  }
  uVar3 = 0x1861861;
  if ((uint)param1[2] < 0xc30c30) {
    uVar3 = uVar10;
  }
  if (uVar3 < 0x1861862) {
    iVar1 = export::_Znwm(uVar3 * 0xa8);
    iVar1 = iVar1 + iVar2 * 0xa8;
    memory_copy(0,0,0x90,param2,iVar1);
    *(undefined1 (*) [16])(iVar1 + 0x90) = *(undefined1 (*) [16])(param2 + 0x90);
    *(undefined8 *)(param2 + 0x90) = 0;
    *(undefined4 *)(param2 + 0x98) = 0;
    *(undefined8 *)(param2 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param2 + 0xa0);
    *(undefined1 *)(iVar1 + 0xa4) = *(undefined1 *)(param2 + 0xa4);
    piVar11 = param1 + 1;
    iVar2 = *piVar11;
    iVar4 = iVar1 + iVar2 * -0xa8;
    if (iVar2 != 0) {
      iVar5 = *param1;
      iVar2 = iVar2 * 0xa8;
      iVar7 = iVar5;
      iVar6 = iVar4;
      do {
        memory_copy(0,0,0x90,iVar7,iVar6);
        *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar7 + 0x98);
        *(undefined8 *)(iVar6 + 0x90) = *(undefined8 *)(iVar7 + 0x90);
        *(undefined4 *)(iVar7 + 0x98) = 0;
        *(undefined8 *)(iVar7 + 0x90) = 0;
        *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar7 + 0xa0);
        *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(iVar7 + 0x9c);
        *(undefined1 *)(iVar6 + 0xa4) = *(undefined1 *)(iVar7 + 0xa4);
        *(undefined4 *)(iVar7 + 0xa0) = 0;
        *(undefined4 *)(iVar7 + 0x9c) = 0;
        iVar6 = iVar6 + 0xa8;
        iVar7 = iVar7 + 0xa8;
      } while (iVar7 != iVar5 + iVar2);
      piVar8 = (int *)(iVar5 + 0xa0);
      do {
        piVar9 = (int *)*piVar8;
        if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if (*(char *)((int)piVar8 + -5) < '\0') {
          unnamed_function_14769(piVar8[-4]);
        }
        piVar8 = piVar8 + 0x2a;
        iVar2 = iVar2 + -0xa8;
      } while (iVar2 != 0);
    }
    *piVar11 = 0;
    iVar2 = *param1;
    *piVar11 = ((iVar1 + 0xa8) - iVar4) / 0xa8;
    *param1 = iVar4;
    param1[2] = uVar3;
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
    return iVar1 + 0xa8;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3303   WASM index 3303  Address 0x8036dcc0 */

/* WARNING: Removing unreachable block (ram,0x8036dfda) */
/* WARNING: Removing unreachable block (ram,0x8036dfe6) */
/* WARNING: Removing unreachable block (ram,0x8036dff6) */
/* WARNING: Removing unreachable block (ram,0x8036e009) */
/* WARNING: Removing unreachable block (ram,0x8036e021) */
/* WARNING: Removing unreachable block (ram,0x8036e02d) */
/* WARNING: Removing unreachable block (ram,0x8036e01f) */
/* WARNING: Removing unreachable block (ram,0x8036e030) */
/* WARNING: Removing unreachable block (ram,0x8036e007) */
/* WARNING: Removing unreachable block (ram,0x8036dff4) */
/* WARNING: Removing unreachable block (ram,0x8036e03f) */
/* WARNING: Removing unreachable block (ram,0x8036e04d) */
/* WARNING: Removing unreachable block (ram,0x8036e04b) */
/* WARNING: Removing unreachable block (ram,0x8036e066) */
/* WARNING: Removing unreachable block (ram,0x8036e070) */
/* WARNING: Removing unreachable block (ram,0x8036e083) */
/* WARNING: Removing unreachable block (ram,0x8036e09b) */
/* WARNING: Removing unreachable block (ram,0x8036e0a7) */
/* WARNING: Removing unreachable block (ram,0x8036e099) */
/* WARNING: Removing unreachable block (ram,0x8036e0aa) */
/* WARNING: Removing unreachable block (ram,0x8036e081) */
/* WARNING: Removing unreachable block (ram,0x8036e06e) */
/* WARNING: Removing unreachable block (ram,0x8036e0b9) */
/* WARNING: Removing unreachable block (ram,0x8036e0cc) */
/* WARNING: Removing unreachable block (ram,0x8036e0c9) */

undefined8 * unnamed_function_3303(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  
  iVar10 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x1999999 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar13 = param1[2] << 1;
  if (uVar13 <= uVar4) {
    uVar13 = uVar4;
  }
  uVar4 = 0x1999999;
  if ((uint)param1[2] < 0xcccccc) {
    uVar4 = uVar13;
  }
  if (uVar4 != 0) {
    if (0x1999999 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar4 * 0xa0);
  }
  uVar11 = *param2;
  *param2 = 0;
  puVar5 = (undefined8 *)(iVar10 + iVar3 * 0xa0);
  *puVar5 = uVar11;
  memory_copy(0,0,0x80,param2 + 1,puVar5 + 1);
  auVar12 = *(undefined1 (*) [16])(param2 + 0x11);
  param2[0x11] = 0;
  *(undefined4 *)(param2 + 0x12) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x11) = auVar12;
  *(undefined8 *)((int)param2 + 0x94) = 0;
  *(undefined4 *)(puVar5 + 0x13) = *(undefined4 *)(param2 + 0x13);
  puVar6 = (undefined8 *)*param1;
  puVar7 = puVar6 + param1[1] * 0x14;
  puVar8 = puVar5 + param1[1] * -0x14;
  puVar1 = puVar6;
  puVar2 = puVar8;
  if (puVar6 != puVar7) {
    do {
      *puVar2 = *puVar1;
      *puVar1 = 0;
      memory_copy(0,0,0x80,puVar1 + 1,puVar2 + 1);
      *(undefined4 *)(puVar2 + 0x12) = *(undefined4 *)(puVar1 + 0x12);
      puVar2[0x11] = puVar1[0x11];
      *(undefined4 *)(puVar1 + 0x12) = 0;
      puVar1[0x11] = 0;
      *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)(puVar1 + 0x13);
      *(undefined4 *)((int)puVar2 + 0x94) = *(undefined4 *)((int)puVar1 + 0x94);
      *(undefined4 *)(puVar1 + 0x13) = 0;
      *(undefined4 *)((int)puVar1 + 0x94) = 0;
      puVar2 = puVar2 + 0x14;
      puVar1 = puVar1 + 0x14;
    } while (puVar1 != puVar7);
    do {
      piVar9 = *(int **)(puVar6 + 0x13);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (*(char *)((int)puVar6 + 0x93) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar6 + 0x11));
      }
      piVar9 = *(int **)((int)puVar6 + 4);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      puVar6 = puVar6 + 0x14;
    } while (puVar6 != puVar7);
  }
  iVar10 = *param1;
  *param1 = (int)puVar8;
  param1[2] = uVar4;
  param1[1] = ((int)puVar5 + (0xa0 - (int)puVar8)) / 0xa0;
  if (iVar10 != 0) {
    unnamed_function_14769(iVar10);
  }
  return puVar5 + 0x14;
}



/* F3304   WASM index 3304  Address 0x8036e10d */

void unnamed_function_3304(int *param1,int param2,int param3)

{
  char cVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  int *piVar10;
  int iVar11;
  
  if (*(int *)(param3 + 0x1c) != 0) {
    pdVar4 = *(double **)(param3 + 0x18);
    pdVar5 = pdVar4 + *(int *)(param3 + 0x1c) * 2;
    do {
      if (*pdVar4 == 135.0) {
        iVar2 = unnamed_function_1653(*(undefined4 *)(param2 + 0x14),pdVar4[1]);
        if (iVar2 == 0) {
          param1[0] = 0;
          param1[1] = 0;
        }
        else {
          unnamed_function_2468(param1,(undefined4 *)(param2 + 0x14),iVar2);
          iVar2 = *param1;
          if (iVar2 != 0) {
            if (*(char *)(iVar2 + 0x24) == '\x04') {
              piVar10 = *(int **)(iVar2 + 0x1c);
              if (piVar10 == (int *)0x0) {
                piVar10 = (int *)0x1786ec;
              }
              if (piVar10[1] != 0) {
                iVar2 = piVar10[1] * 0x30;
                puVar6 = (undefined4 *)*piVar10;
                do {
                  plVar7 = (longlong *)*puVar6;
                  iVar11 = (int)*(char *)((int)plVar7 + 0xb);
                  iVar8 = *(int *)((int)plVar7 + 4);
                  if (-1 < iVar11) {
                    iVar8 = iVar11;
                  }
                  if (iVar8 == 8) {
                    plVar9 = *(longlong **)plVar7;
                    if (-1 < iVar11) {
                      plVar9 = plVar7;
                    }
                    if (*plVar9 == 0x7265746e65435f6d) {
                      pdVar3 = (double *)(puVar6 + 2);
                      goto code_r0x8036e20e;
                    }
                  }
                  puVar6 = puVar6 + 0xc;
                  iVar2 = iVar2 + -0x30;
                } while (iVar2 != 0);
              }
            }
            pdVar3 = (double *)unnamed_function_2521();
code_r0x8036e20e:
            cVar1 = *(char *)((int)pdVar3 + 0x24);
            if (cVar1 != '\0') {
              if (cVar1 == '\x01') {
                if (0.0 < *pdVar3 || *pdVar3 < 0.0) {
                  return;
                }
              }
              else {
                if (cVar1 != '\x02') {
                  return;
                }
                iVar2 = *(int *)((int)pdVar3 + 0x14);
                if (iVar2 != 0) {
                  iVar8 = *(int *)(iVar2 + 4);
                  if (-1 < *(char *)(iVar2 + 0xb)) {
                    iVar8 = (int)*(char *)(iVar2 + 0xb);
                  }
                  if (iVar8 != 0) {
                    return;
                  }
                }
              }
            }
          }
          piVar10 = (int *)param1[1];
          if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar2 = piVar10[2];
            if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
      }
      pdVar4 = pdVar4 + 2;
    } while (pdVar4 != pdVar5);
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F3305   WASM index 3305  Address 0x8036e2c9 */

/* WARNING: Removing unreachable block (ram,0x8036e690) */
/* WARNING: Removing unreachable block (ram,0x8036e69b) */
/* WARNING: Removing unreachable block (ram,0x8036e6ad) */
/* WARNING: Removing unreachable block (ram,0x8036e6c0) */
/* WARNING: Removing unreachable block (ram,0x8036e6d8) */
/* WARNING: Removing unreachable block (ram,0x8036e6e4) */
/* WARNING: Removing unreachable block (ram,0x8036e6d6) */
/* WARNING: Removing unreachable block (ram,0x8036e6e7) */
/* WARNING: Removing unreachable block (ram,0x8036e6be) */
/* WARNING: Removing unreachable block (ram,0x8036e6ab) */
/* WARNING: Removing unreachable block (ram,0x8036e6f8) */
/* WARNING: Removing unreachable block (ram,0x8036e705) */
/* WARNING: Removing unreachable block (ram,0x8036e718) */
/* WARNING: Removing unreachable block (ram,0x8036e730) */
/* WARNING: Removing unreachable block (ram,0x8036e73c) */
/* WARNING: Removing unreachable block (ram,0x8036e72e) */
/* WARNING: Removing unreachable block (ram,0x8036e73f) */
/* WARNING: Removing unreachable block (ram,0x8036e716) */
/* WARNING: Removing unreachable block (ram,0x8036e703) */
/* WARNING: Removing unreachable block (ram,0x8036e74e) */
/* WARNING: Removing unreachable block (ram,0x8036e758) */
/* WARNING: Removing unreachable block (ram,0x8036e755) */

void unnamed_function_3305(undefined4 *param1)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int *piVar12;
  uint uVar13;
  int *piVar14;
  
  piVar5 = (int *)param1[2];
  iVar6 = piVar5[1];
  uVar7 = iVar6 + 1;
  if (0x4924924 < uVar7) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar13 = piVar5[2] << 1;
  if (uVar13 <= uVar7) {
    uVar13 = uVar7;
  }
  uVar7 = 0x4924924;
  if ((uint)piVar5[2] < 0x2492492) {
    uVar7 = uVar13;
  }
  if (uVar7 < 0x4924925) {
    puVar8 = (undefined4 *)param1[1];
    iVar4 = export::_Znwm(uVar7 * 0x38);
    puVar9 = (undefined4 *)(iVar4 + iVar6 * 0x38);
    *puVar9 = *puVar8;
    iVar6 = puVar8[1];
    puVar9[1] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    puVar9[2] = puVar8[2];
    iVar6 = puVar8[3];
    puVar9[3] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
    *(undefined1 (*) [16])(puVar9 + 8) = *(undefined1 (*) [16])(puVar8 + 8);
    *(undefined1 (*) [16])(puVar9 + 4) = *(undefined1 (*) [16])(puVar8 + 4);
    piVar14 = piVar5 + 1;
    iVar6 = *piVar14;
    pauVar10 = (undefined1 (*) [16])(puVar9 + iVar6 * -0xe);
    if (iVar6 != 0) {
      pauVar11 = (undefined1 (*) [16])*piVar5;
      iVar6 = iVar6 * 0x38;
      pauVar1 = pauVar10;
      pauVar2 = pauVar11;
      if (((iVar6 - 0x38U) / 0x38 & 1) == 0) {
        *pauVar10 = *pauVar11;
        *pauVar11 = ZEXT816(0);
        *(undefined8 *)pauVar10[3] = *(undefined8 *)pauVar11[3];
        pauVar10[2] = pauVar11[2];
        pauVar10[1] = pauVar11[1];
        pauVar1 = (undefined1 (*) [16])((int)pauVar10[3] + 8);
        pauVar2 = (undefined1 (*) [16])(pauVar11[3] + 8);
      }
      if (0x37 < iVar6 - 0x38U) {
        do {
          *pauVar1 = *pauVar2;
          *pauVar2 = ZEXT816(0);
          *(undefined8 *)pauVar1[3] = *(undefined8 *)pauVar2[3];
          pauVar1[2] = pauVar2[2];
          pauVar1[1] = pauVar2[1];
          *(undefined1 (*) [16])((int)pauVar1[3] + 8) = *(undefined1 (*) [16])(pauVar2[3] + 8);
          *(undefined1 (*) [16])(pauVar2[3] + 8) = ZEXT816(0);
          *(undefined8 *)((int)pauVar1[6] + 8) = *(undefined8 *)(pauVar2[6] + 8);
          *(undefined1 (*) [16])((int)pauVar1[5] + 8) = *(undefined1 (*) [16])(pauVar2[5] + 8);
          *(undefined1 (*) [16])((int)pauVar1[4] + 8) = *(undefined1 (*) [16])(pauVar2[4] + 8);
          pauVar1 = pauVar1 + 7;
          pauVar2 = pauVar2 + 7;
        } while (pauVar2 != (undefined1 (*) [16])((int)pauVar11 + iVar6));
      }
      piVar3 = (int *)(*pauVar11 + 0xc);
      do {
        piVar12 = (int *)*piVar3;
        if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar4 = piVar12[2];
          if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = (int *)piVar3[-2];
        if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar4 = piVar12[2];
          if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar3 = piVar3 + 0xe;
        iVar6 = iVar6 + -0x38;
      } while (iVar6 != 0);
    }
    *piVar14 = 0;
    iVar6 = *piVar5;
    *piVar14 = ((int)puVar9 + (0x38 - (int)pauVar10)) / 0x38;
    *piVar5 = (int)pauVar10;
    piVar5[2] = uVar7;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
    *(undefined4 **)*param1 = puVar9 + 0xe;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3306   WASM index 3306  Address 0x8036e79f */

/* WARNING: Removing unreachable block (ram,0x8036ea6d) */
/* WARNING: Removing unreachable block (ram,0x8036ea7f) */
/* WARNING: Removing unreachable block (ram,0x8036ea92) */
/* WARNING: Removing unreachable block (ram,0x8036ea8f) */

undefined1 * unnamed_function_3306(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*param1_00) [16];
  undefined1 auVar8 [16];
  uint uVar9;
  int *piVar10;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x38e38e3 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar5) {
    uVar9 = uVar5;
  }
  uVar5 = 0x38e38e3;
  if ((uint)param1[2] < 0x1c71c71) {
    uVar5 = uVar9;
  }
  if (0x38e38e3 < uVar5) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = export::_Znwm(uVar5 * 0x48);
  auVar8 = *param2;
  *param2 = ZEXT816(0);
  pauVar6 = (undefined1 (*) [16])(iVar3 + iVar4 * 0x48);
  *pauVar6 = auVar8;
  pauVar6[1] = param2[1];
  *(undefined4 *)pauVar6[2] = *(undefined4 *)param2[2];
  auVar8 = *(undefined1 (*) [16])(param2[2] + 4);
  *(undefined1 (*) [16])(param2[2] + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar6[2] + 4) = auVar8;
  pauVar6[3][5] = 0;
  pauVar6[3][4] = param2[3][4];
  *(undefined8 *)(pauVar6[3] + 8) = *(undefined8 *)(param2[3] + 8);
  *(undefined4 *)pauVar6[4] = *(undefined4 *)param2[4];
  *(undefined8 *)(param2[3] + 8) = 0;
  *(undefined4 *)param2[4] = 0;
  piVar10 = param1 + 1;
  iVar4 = *piVar10;
  pauVar7 = (undefined1 (*) [16])((int)pauVar6 + iVar4 * -0x48);
  if (iVar4 != 0) {
    param1_00 = (undefined1 (*) [16])*param1;
    iVar4 = iVar4 * 0x48;
    pauVar1 = param1_00;
    pauVar2 = pauVar7;
    do {
      *pauVar2 = *pauVar1;
      *pauVar1 = ZEXT816(0);
      *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar1[2];
      pauVar2[1] = pauVar1[1];
      *(undefined1 (*) [16])(pauVar2[2] + 4) = *(undefined1 (*) [16])(pauVar1[2] + 4);
      pauVar2[3][5] = 0;
      pauVar2[3][4] = pauVar1[3][4];
      *(undefined1 (*) [16])(pauVar1[2] + 4) = ZEXT816(0);
      *(undefined4 *)pauVar2[4] = *(undefined4 *)pauVar1[4];
      *(undefined8 *)(pauVar2[3] + 8) = *(undefined8 *)(pauVar1[3] + 8);
      *(undefined4 *)pauVar1[4] = 0;
      *(undefined8 *)(pauVar1[3] + 8) = 0;
      pauVar2 = (undefined1 (*) [16])(pauVar2[4] + 8);
      pauVar1 = (undefined1 (*) [16])(pauVar1[4] + 8);
    } while (pauVar1 != (undefined1 (*) [16])((int)param1_00 + iVar4));
    do {
      unnamed_function_3226(param1_00);
      param1_00 = (undefined1 (*) [16])(param1_00[4] + 8);
      iVar4 = iVar4 + -0x48;
    } while (iVar4 != 0);
  }
  *piVar10 = 0;
  iVar4 = *param1;
  *piVar10 = ((int)pauVar6 + (0x48 - (int)pauVar7)) / 0x48;
  *param1 = (int)pauVar7;
  param1[2] = uVar5;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  return pauVar6[4] + 8;
}



/* F3307   WASM index 3307  Address 0x8036ead2 */

void unnamed_function_3307(int param1)

{
  unnamed_function_3308(param1 + 0x10);
  return;
}



/* F3308   WASM index 3308  Address 0x8036eade */

void unnamed_function_3308(int param1)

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
  return;
}



/* F3309   WASM index 3309  Address 0x8036ece2 */

void unnamed_function_3309(undefined4 param1,undefined4 *param2,int *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param3_00;
  int *piVar4;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (param2[1] != 0) {
    uVar2 = *param2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar1 != (int *)0x0) {
      iVar3 = *param3;
      param3_00 = *(undefined4 *)(iVar3 + 4);
      piVar1[1] = piVar1[1] + 1;
      piVar4 = (int *)param3[1];
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      iStack_4 = 0x18d3d4;
      uStack_8 = 0xeeb;
      apuStack_10[0] = (undefined4 *)export::_Znwm(0x10);
      apuStack_10[0][3] = piVar4;
      apuStack_10[0][2] = iVar3;
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar2;
      piVar1[1] = piVar1[1] + 1;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      iStack_14 = 0x18d3e4;
      uStack_18 = 0xeec;
      apuStack_20[0] = (undefined4 *)export::_Znwm(0x10);
      apuStack_20[0][3] = piVar4;
      apuStack_20[0][2] = iVar3;
      apuStack_20[0][1] = piVar1;
      *apuStack_20[0] = uVar2;
      unnamed_function_3313(param1,param2,param3_00,8,apuStack_10,apuStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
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
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3310   WASM index 3310  Address 0x8036eeb8 */

void unnamed_function_3310
               (int param1,undefined8 *param2,undefined1 (*param3) [16],undefined4 param4)

{
  undefined8 **ppuVar1;
  int iVar2;
  int *piVar3;
  undefined8 **param1_00;
  undefined8 *param1_01;
  undefined1 (*param2_00) [16];
  int param3_00;
  undefined8 **ppuStack_38;
  undefined8 *puStack_34;
  int *piStack_30;
  undefined8 *puStack_28;
  undefined8 *apuStack_24 [5];
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  *(undefined1 *)(param1 + 800) = 1;
  piVar3 = (int *)(param1 + 0x324);
  ppuVar1 = (undefined8 **)unnamed_function_169((undefined8 *)(param1 + 0x330),param2);
  if (ppuVar1 == (undefined8 **)0x0) {
    apuStack_24[0] = (undefined8 *)(*piVar3 + *(int *)(param1 + 0x328) * 0xc);
    ppuStack_38 = apuStack_24;
    puStack_34 = param2;
    piStack_30 = piVar3;
    if (*(int *)(param1 + 0x328) == *(int *)(param1 + 0x32c)) {
      unnamed_function_174(&ppuStack_38);
    }
    else {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_24[0],*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        *(undefined4 *)(apuStack_24[0] + 1) = *(undefined4 *)(param2 + 1);
        *apuStack_24[0] = *param2;
      }
      apuStack_24[0] = (undefined8 *)((int)apuStack_24[0] + 0xc);
    }
    *(int *)(param1 + 0x328) = ((int)apuStack_24[0] - *piVar3) / 0xc;
    puStack_28 = param2;
    apuStack_24[0] = (undefined8 *)(param1 + 0x330);
    unnamed_function_374(&ppuStack_38,apuStack_24,param2,&puStack_28);
    ppuVar1 = ppuStack_38;
  }
  param1_00 = ppuVar1 + 5;
  if (ppuVar1[6] == ppuVar1[7]) {
    iVar2 = unnamed_function_3295(param1_00,param4);
  }
  else {
    iVar2 = unnamed_function_3294(*param1_00 + (int)ppuVar1[6] * 0x18,param4);
    iVar2 = iVar2 + 0xc0;
  }
  ppuVar1[6] = (undefined8 *)((iVar2 - (int)*param1_00) / 0xc0);
  iStack_4 = param1 + 0x344;
  puStack_10 = param2;
  unnamed_function_3314(aiStack_c,&iStack_4,param2,&puStack_10);
  *(undefined1 (*) [16])(aiStack_c[0] + 0x28) = param3[1];
  *(undefined1 (*) [16])(aiStack_c[0] + 0x18) = *param3;
  if ((undefined1 (*) [16])(aiStack_c[0] + 0x18) != param3) {
    param1_01 = (undefined8 *)(aiStack_c[0] + 0x38);
    iVar2 = (int)(char)param3[2][0xb];
    if (*(char *)(aiStack_c[0] + 0x43) < '\0') {
      param2_00 = *(undefined1 (**) [16])param3[2];
      if (-1 < iVar2) {
        param2_00 = param3 + 2;
      }
      param3_00 = *(int *)(param3[2] + 4);
      if (-1 < iVar2) {
        param3_00 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,param2_00,param3_00);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,*(undefined4 *)param3[2],*(undefined4 *)(param3[2] + 4));
    }
    else {
      *(undefined4 *)(aiStack_c[0] + 0x40) = *(undefined4 *)(param3[2] + 8);
      *param1_01 = *(undefined8 *)param3[2];
    }
  }
  return;
}



/* F3311   WASM index 3311  Address 0x8036f0d1 */

void unnamed_function_3311(undefined4 param1,int *param2,int param3)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [192];
  int iStack_48;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  puVar4 = *(undefined4 **)*param2;
  iVar5 = *(int *)((int *)*param2)[2] + param3 * 0xc0;
  if (puVar4[1] != 0) {
    uVar6 = *puVar4;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar4[1]);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(iVar5 + 0x24) == '\x03') {
        unnamed_function_2953(&piStack_30,puVar4 + 3,iVar5 + 8);
      }
      else {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        piStack_2c = (int *)export::_Znwm(0x68);
        *piStack_2c = 0x1792e4;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        piStack_30 = piStack_2c + 4;
        memory_fill(0,0x58,0,piStack_30);
        uStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_28 = 0;
        uStack_138 = 0;
        uStack_128 = uStack_18;
        lStack_130 = (ulonglong)uStack_1c << 0x20;
        auStack_120._4_8_ = 0;
        auStack_120._0_4_ = uStack_10;
        auStack_120._12_4_ = uStack_4;
        unnamed_function_1796(&piStack_30,&uStack_138);
      }
      piVar2[1] = piVar2[1] + 1;
      uStack_110 = CONCAT44(piVar2,uVar6);
      uVar6 = unnamed_function_3294(auStack_108,iVar5);
      iStack_34 = 0x18d3c4;
      uStack_38 = 0xef1;
      iStack_48 = param3;
      puVar3 = (undefined8 *)export::_Znwm(0xd0);
      *puVar3 = uStack_110;
      uStack_110 = 0;
      unnamed_function_3294(puVar3 + 1,uVar6);
      *(int *)(puVar3 + 0x19) = iStack_48;
      apuStack_40[0] = puVar3;
      unnamed_function_3328(param1,&piStack_30,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
      }
      unnamed_function_3224(uVar6);
      piVar1 = uStack_110._4_4_;
      if ((uStack_110._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar5 = piVar2[1];
      piVar2[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3312   WASM index 3312  Address 0x8036f394 */

undefined4 unnamed_function_3312(int *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338
                    (*(undefined4 *)*param1,*(int *)((undefined4 *)*param1)[2] + param2 * 0xc0);
  return uVar1;
}



/* F3313   WASM index 3313  Address 0x8036f3b4 */

void unnamed_function_3313
               (undefined4 *param1,undefined4 *param2,undefined4 param3,undefined4 param4,
               undefined4 *param5,undefined4 *param6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  char *pcVar20;
  int *piVar21;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (param2[1] != 0) {
    uVar6 = *param2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)export::_Znwm(0x10);
      piVar2[3] = 0;
      *piVar2 = 0x174618;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar3 = (int *)export::_Znwm(0x1c);
      piVar3[6] = 0x1743cc;
      *piVar3 = 0x18d0d4;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar1[1] = piVar1[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      piVar3[1] = piVar3[1] + 1;
      uVar7 = param5[2];
      uVar8 = *param5;
      uVar9 = param5[1];
      puVar10 = (uint *)param5[3];
      if (*puVar10 != 0) {
        uVar8 = (**(code **)((ulonglong)*puVar10 * 4))(uVar8);
      }
      uVar11 = param6[2];
      uVar12 = *param6;
      uVar13 = param6[1];
      puVar14 = (uint *)param6[3];
      if (*puVar14 != 0) {
        uVar12 = (**(code **)((ulonglong)*puVar14 * 4))(uVar12);
      }
      uVar15 = puVar10[1];
      uVar16 = puVar14[1];
      puVar4 = (undefined4 *)export::_Znwm(0x40);
      piVar3[5] = 0xeed;
      puVar4[0xd] = uVar13;
      puVar4[0xc] = uVar12;
      puVar4[9] = uVar9;
      puVar4[8] = uVar8;
      *(ulonglong *)(puVar4 + 6) = CONCAT44(param4,param3);
      iVar17 = piVar3[3];
      piVar3[3] = (int)puVar4;
      puVar4[0xb] = puVar10;
      puVar4[10] = uVar7;
      puVar4[5] = piVar3;
      piVar21 = piVar3 + 3;
      puVar4[4] = piVar21;
      puVar4[3] = piVar2;
      puVar4[2] = piVar2 + 3;
      puVar4[1] = piVar1;
      *puVar4 = uVar6;
      puVar4[0xf] = puVar14;
      puVar4[0xe] = uVar11;
      iVar18 = piVar3[6];
      piVar3[6] = 0x18d358;
      if (*(uint *)(iVar18 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar18 + 4) * 4))(iVar17);
      }
      puVar19 = (uint *)0x1743cc;
      if (uVar16 == 0) {
        puVar19 = puVar14;
      }
      if (puVar19[1] != 0) {
        (**(code **)((ulonglong)puVar19[1] * 4))(uVar12);
      }
      puVar14 = (uint *)0x1743cc;
      if (uVar15 == 0) {
        puVar14 = puVar10;
      }
      if (puVar14[1] != 0) {
        (**(code **)((ulonglong)puVar14[1] * 4))(uVar8);
      }
      if (puVar19[1] != 0) {
        (**(code **)((ulonglong)puVar19[1] * 4))(uVar12);
      }
      if (puVar14[1] != 0) {
        (**(code **)((ulonglong)puVar14[1] * 4))(uVar8);
      }
      (**(code **)((ulonglong)(uint)piVar3[5] * 4))(param1,piVar21);
      piVar3[1] = piVar3[1] + 1;
      iVar17 = 0x18d368;
      iStack_4 = 0x18d368;
      uStack_8 = 0xeee;
      puStack_10 = (undefined4 *)export::_Znwm(8);
      puStack_10[1] = piVar3;
      *puStack_10 = piVar21;
      pcVar20 = (char *)*param1;
      if (*pcVar20 == '\x01') {
        if (pcVar20[1] == '\0') {
          piVar3[5] = 0;
          iVar18 = piVar3[6];
          piVar3[6] = 0x1743cc;
          if (*(uint *)(iVar18 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar18 + 4) * 4))(*piVar21);
          }
        }
      }
      else {
        if (*(int *)(pcVar20 + 0x14) == *(int *)(pcVar20 + 0x18)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcVar20 + 0x10,&puStack_10);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcVar20 + 0x10) + *(int *)(pcVar20 + 0x14) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x18d368;
          *puVar5 = CONCAT44(uStack_c,puStack_10);
          *(undefined4 *)(puVar5 + 1) = 0xeee;
          iStack_4 = 0x1743cc;
          uStack_8 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar20 + 0x14) = (int)puVar5 - *(int *)(pcVar20 + 0x10) >> 4;
        iVar17 = iStack_4;
      }
      if (*(uint *)(iVar17 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar17 + 4) * 4))(puStack_10);
      }
      iVar17 = piVar3[1];
      piVar3[1] = iVar17 + -1;
      if (iVar17 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar17 = piVar3[2];
        if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar17 = piVar2[1];
      piVar2[1] = iVar17 + -1;
      if (iVar17 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar17 = piVar2[2];
        if ((iVar17 == 0) || (piVar2[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar17 = piVar1[1];
      piVar1[1] = iVar17 + -1;
      if (iVar17 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar17 = piVar1[2];
        if ((iVar17 == 0) || (piVar1[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3314   WASM index 3314  Address 0x8036f7c7 */

void unnamed_function_3314(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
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
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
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
              uVar3 = 0;
              goto code_r0x8036fb12;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x48);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  *(undefined1 (*) [16])(piVar2 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8036fa75;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x8036fa39:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x8036fa39;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x8036fa75:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8036fb12:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F3315   WASM index 3315  Address 0x8036fb1f */

void unnamed_function_3315(undefined4 param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [4];
  int *piVar3;
  uint uVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  float fVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  uint uVar26;
  int *apiStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  uint *puStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  ulonglong uStack_28;
  undefined1 auStack_20 [16];
  int iStack_10;
  undefined8 uStack_c;
  
  piVar25 = (int *)0x0;
  piVar6 = (int *)*param2;
  uVar7 = *(uint *)piVar6[2];
  iStack_3c = 0;
  uStack_44 = 0;
  uVar8 = piVar6[6];
  if (uVar7 + piVar6[7] <= (uint)piVar6[6]) {
    uVar8 = uVar7 + piVar6[7];
  }
  piVar3 = (int *)0x0;
  if (*(char *)(piVar6[0xf] + 8) == '\0') {
    piVar3 = (int *)export::_Znwm(0x18);
    piVar3[5] = 0;
    *(undefined1 (*) [16])(piVar3 + 1) = ZEXT816(0);
    *piVar3 = 0x18d324;
    piVar25 = piVar3 + 3;
    iVar9 = *piVar6;
    if (*(int *)(iVar9 + 0x438) != 0) {
      piVar10 = (int *)*(int *)(iVar9 + 0x434);
      while (piVar10 != (int *)0x0) {
        iVar11 = *piVar10;
        unnamed_function_14769(piVar10);
        piVar10 = (int *)iVar11;
      }
      *(undefined4 *)(iVar9 + 0x434) = 0;
      if ((*(int *)(iVar9 + 0x430) != 0) && (iVar11 = *(int *)(iVar9 + 0x430) << 2, iVar11 != 0)) {
        memory_fill(0,iVar11,0,*(undefined4 *)(iVar9 + 0x42c));
      }
      *(undefined4 *)(iVar9 + 0x438) = 0;
      uVar7 = *(uint *)piVar6[2];
    }
    uStack_48 = uVar7;
    if (uVar7 < uVar8) {
      do {
        uStack_48 = uVar7;
        iVar9 = (**(code **)((ulonglong)(uint)piVar6[0xe] * 4))(piVar6 + 0xc,uVar7);
        uVar7 = uStack_48;
        iVar11 = *piVar6;
        puStack_34 = &uStack_48;
        piVar10 = (int *)(iVar11 + 0x42c);
        uVar4 = 0;
        uVar19 = *(uint *)(iVar11 + 0x430);
        piStack_50 = piVar10;
        if (uVar19 != 0) {
          uVar4 = uVar19 - 1 & uStack_48;
          uVar22 = popcnt(uVar19);
          if ((1 < uVar22) && (uVar4 = uStack_48, uVar19 <= uStack_48)) {
            uVar4 = uStack_48 % uVar19;
          }
          puVar20 = *(undefined4 **)(*piVar10 + uVar4 * 4);
          if ((puVar20 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar20, piVar12 != (int *)0x0))
          {
            do {
              uVar26 = piVar12[1];
              if (uStack_48 == uVar26) {
                if (piVar12[2] == uStack_48) {
                  uVar18 = 0;
                  goto code_r0x8036ff08;
                }
              }
              else {
                if (uVar22 < 2) {
                  uVar26 = uVar26 & uVar19 - 1;
                }
                else if (uVar19 <= uVar26) {
                  uVar26 = uVar26 % uVar19;
                }
                if (uVar26 != uVar4) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
        piVar12 = (int *)export::_Znwm(0x10);
        piVar12[1] = uVar7;
        piVar12[2] = *puStack_34;
        *piVar12 = 0;
        piVar12[3] = 0;
        fVar21 = (float)(*(int *)(iVar11 + 0x438) + 1);
        if (*(float *)(iVar11 + 0x43c) * (float)uVar19 < fVar21) {
          uVar4 = 2;
          uVar22 = (uint)((uVar19 & uVar19 - 1) != 0 || uVar19 < 3) | uVar19 << 1;
          uVar26 = (uint)CEIL(fVar21 / *(float *)(iVar11 + 0x43c));
          if (uVar22 <= uVar26) {
            uVar22 = uVar26;
          }
          if ((uVar22 != 1) && (uVar4 = uVar22, (uVar22 & uVar22 - 1) != 0)) {
            uVar4 = export::_ZNSt3__212__next_primeEm(uVar22);
            uVar19 = *(uint *)(iVar11 + 0x430);
          }
          if (uVar19 < uVar4) {
code_r0x8036fe2f:
            unnamed_function_207(piVar10,uVar4);
          }
          else if (uVar4 < uVar19) {
            uVar22 = (uint)CEIL((float)*(uint *)(iVar11 + 0x438) / *(float *)(iVar11 + 0x43c));
            if ((uVar19 < 3) || (uVar26 = popcnt(uVar19), 1 < uVar26)) {
              uVar22 = export::_ZNSt3__212__next_primeEm(uVar22);
            }
            else {
              iVar13 = clz(uVar22 - 1);
              if (1 < uVar22) {
                uVar22 = 1 << (0x20U - iVar13 & 0x1f);
              }
            }
            if (uVar4 <= uVar22) {
              uVar4 = uVar22;
            }
            if (uVar4 < uVar19) goto code_r0x8036fe2f;
          }
          uVar19 = *(uint *)(iVar11 + 0x430);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar4 = uVar19 - 1 & uVar7;
          }
          else {
            uVar4 = uVar7;
            if (uVar19 <= uVar7) {
              uVar4 = uVar7 % uVar19;
            }
          }
        }
        iVar13 = *piVar10;
        piVar10 = (int *)(iVar13 + uVar4 * 4);
        piVar23 = (int *)*piVar10;
        if (piVar23 == (int *)0x0) {
          *piVar12 = *(int *)(iVar11 + 0x434);
          *(int **)(iVar11 + 0x434) = piVar12;
          *piVar10 = iVar11 + 0x434;
          if (*piVar12 != 0) {
            uVar7 = *(uint *)(*piVar12 + 4);
            if ((uVar19 & uVar19 - 1) == 0) {
              uVar7 = uVar7 & uVar19 - 1;
            }
            else if (uVar19 <= uVar7) {
              uVar7 = uVar7 % uVar19;
            }
            *(int **)(iVar13 + uVar7 * 4) = piVar12;
          }
        }
        else {
          *piVar12 = *piVar23;
          *piVar23 = (int)piVar12;
        }
        *(int *)(iVar11 + 0x438) = *(int *)(iVar11 + 0x438) + 1;
        uVar18 = 1;
code_r0x8036ff08:
        auStack_2c[0] = uVar18;
        auStack_30 = (undefined1  [4])piVar12;
        piVar12[3] = iVar9;
        uVar7 = uStack_48 + 1;
        uStack_48 = uVar7;
      } while (uVar7 < uVar8);
    }
    piVar3[1] = piVar3[1] + 1;
    iVar9 = *piVar6;
    *(int **)(iVar9 + 0x424) = piVar25;
    piVar10 = *(int **)(iVar9 + 0x428);
    *(int **)(iVar9 + 0x428) = piVar3;
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  puVar24 = (uint *)piVar6[2];
  uVar7 = *puVar24;
  if (uVar7 < uVar8) {
    do {
      (**(code **)((ulonglong)(uint)piVar6[10] * 4))(auStack_30,piVar6 + 8,uVar7);
      if (uStack_44._4_4_ == iStack_3c) {
        puVar5 = (undefined8 *)unnamed_function_346(&uStack_44,auStack_30);
      }
      else {
        puVar5 = (undefined8 *)((int)uStack_44 + uStack_44._4_4_ * 8);
        *puVar5 = _auStack_30;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uStack_28;
        _auStack_30 = auVar1 << 0x40;
        puVar5 = puVar5 + 1;
      }
      uStack_44 = CONCAT44((int)puVar5 - (int)uStack_44 >> 3,(int)uStack_44);
      auVar2 = auStack_2c;
      if ((auStack_2c != (undefined1  [4])0x0) &&
         (iVar9 = *(int *)((int)auStack_2c + 4), *(int *)((int)auStack_2c + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c + 8) * 4))(auStack_2c);
        iVar9 = *(int *)((int)auVar2 + 8);
        if ((iVar9 == 0) || (*(int *)((int)auVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(auVar2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
    puVar24 = (uint *)piVar6[2];
  }
  *puVar24 = uVar8;
  iVar9 = piVar6[4];
  piVar10 = (int *)piVar6[5];
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iVar11 = *(int *)(*piVar6 + 0x1fc);
  piVar12 = *(int **)(*piVar6 + 0x200);
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  unnamed_function_6982(&piStack_50,&uStack_44);
  iVar13 = *piVar6;
  iVar14 = piVar6[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  iVar15 = piVar6[2];
  iVar16 = piVar6[3];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  iVar17 = piVar6[6];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_54 = 0x18d348;
  uStack_58 = 0xeef;
  iStack_10 = iVar17;
  apiStack_60[0] = (int *)export::_Znwm(0x2c);
  apiStack_60[0][3] = (int)piVar10;
  apiStack_60[0][2] = iVar9;
  apiStack_60[0][1] = iVar14;
  *apiStack_60[0] = iVar13;
  apiStack_60[0][7] = iVar16;
  apiStack_60[0][6] = iVar15;
  apiStack_60[0][5] = (int)piVar12;
  apiStack_60[0][4] = iVar11;
  apiStack_60[0][10] = (int)piVar3;
  apiStack_60[0][9] = (int)piVar25;
  apiStack_60[0][8] = iVar17;
  _auStack_30 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  uStack_c = 0;
  unnamed_function_3317(auStack_30);
  unnamed_function_3169(param1,&piStack_50,apiStack_60);
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apiStack_60[0]);
  }
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar9 = piStack_4c[2];
    if ((iVar9 == 0) || (piStack_4c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar9 = (int)uStack_44;
  if ((int)uStack_44 != 0) {
    iVar11 = (int)uStack_44;
    if (uStack_44._4_4_ != 0) {
      iVar13 = (int)uStack_44 + -4;
      iVar11 = uStack_44._4_4_ << 3;
      do {
        piVar25 = *(int **)(iVar11 + iVar13);
        if ((piVar25 != (int *)0x0) && (iVar14 = piVar25[1], piVar25[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar14 = piVar25[2];
          if ((iVar14 == 0) || (piVar25[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        iVar11 = iVar11 + -8;
      } while (iVar11 != 0);
      iVar11 = (int)uStack_44;
    }
    uStack_44 = CONCAT44(iVar9 - iVar11 >> 3,(int)uStack_44);
    unnamed_function_14769(iVar11);
  }
  return;
}



/* F3316   WASM index 3316  Address 0x80370429 */

void unnamed_function_3316(undefined4 *param1,int *param2,undefined4 param3)

{
  int param5;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *apiStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  piVar2 = (int *)*param2;
  if (piVar2[9] != 0) {
    piVar3 = *(int **)(*piVar2 + 0x428);
    *(undefined8 *)(*piVar2 + 0x424) = 0;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar5 = *(int *)piVar2[9];
    uVar7 = ((int *)piVar2[9])[1];
    iVar6 = iVar5 + uVar7 * 0x18;
    for (uVar4 = uVar7; uVar4 != 0; uVar4 = uVar4 >> 1) {
      param5 = export::_ZnwmRKSt9nothrow_t(uVar4 * 0x18,0x1d7f6e);
      if (param5 != 0) {
        unnamed_function_3319(iVar5,iVar6,auStack_8,uVar7,param5,uVar4);
        unnamed_function_14769(param5);
        goto code_r0x8037051f;
      }
    }
    unnamed_function_3319(iVar5,iVar6,auStack_8,uVar7,0,0);
code_r0x8037051f:
    uVar4 = ((int *)piVar2[9])[1];
    if (uVar4 != 0) {
      iVar6 = *(int *)piVar2[9];
      iVar5 = iVar6;
      for (uVar7 = uVar4 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 0x10) * 4))(iVar5 + 8);
        iVar5 = iVar5 + 0x18;
      }
      if (6 < (uVar4 - 1 & 0x1fffffff)) {
        do {
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x10) * 4))(iVar5 + 8);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x28) * 4))(iVar5 + 0x20);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x40) * 4))(iVar5 + 0x38);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x58) * 4))(iVar5 + 0x50);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x70) * 4))(iVar5 + 0x68);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0x88) * 4))(iVar5 + 0x80);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0xa0) * 4))(iVar5 + 0x98);
          (**(code **)((ulonglong)*(uint *)(iVar5 + 0xb8) * 4))(iVar5 + 0xb0);
          iVar5 = iVar5 + 0xc0;
        } while (iVar5 != iVar6 + uVar4 * 0x18);
      }
    }
  }
  if (*(uint *)piVar2[6] < (uint)piVar2[8]) {
    unnamed_function_3516(auStack_8,piVar2[4]);
    iVar5 = piVar2[2];
    iVar6 = piVar2[3];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_c = 0x18d338;
    uStack_10 = 0xef0;
    apiStack_18[0] = (int *)export::_Znwm(8);
    apiStack_18[0][1] = iVar6;
    *apiStack_18[0] = iVar5;
    unnamed_function_3169(param1,auStack_8,apiStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apiStack_18[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *puVar1 = 0x17439c;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    unnamed_function_192(param1);
  }
  return;
}



/* F3317   WASM index 3317  Address 0x80370776 */

int unnamed_function_3317(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x28);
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



/* F3318   WASM index 3318  Address 0x80370927 */

void unnamed_function_3318(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(uint *)(param1 + 0x10);
    puVar1 = puVar2;
    if (uVar3 != 0) {
      puVar4 = puVar2 + uVar3 * 6;
      puVar1 = puVar4;
      if ((uVar3 & 1) != 0) {
        puVar1 = puVar4 + -6;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(puVar4[-4]);
        }
      }
      if ((uVar3 & 0x1fffffff) != 1) {
        puVar1 = puVar1 + -10;
        do {
          if (*(uint *)(puVar1[9] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[9] + 4) * 4))(puVar1[6]);
          }
          if (*(uint *)(puVar1[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[3] + 4) * 4))(*puVar1);
          }
          puVar4 = puVar1 + -2;
          puVar1 = puVar1 + -0xc;
        } while (puVar4 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = ((int)puVar2 - (int)puVar1) / 0x18;
    unnamed_function_14769(puVar1);
  }
  return;
}



/* F3319   WASM index 3319  Address 0x80370a03 */

void unnamed_function_3319
               (int *param1,int *param2,undefined4 param3,uint param4,int *param5,int param6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 *puVar17;
  
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      piVar13 = param2 + -6;
      bVar1 = (uint)param2[-5] < (uint)param1[1];
      if (*param1 != *piVar13) {
        bVar1 = *piVar13 < *param1;
      }
      if (bVar1) {
        iVar4 = param1[4];
        iVar5 = param1[5];
        iVar11 = iVar5;
        if (*(int *)(iVar5 + 4) != 0) {
          param1[4] = 0;
          param1[5] = 0x1743cc;
          iVar11 = 0x1743cc;
        }
        iVar6 = param1[3];
        iVar7 = param1[2];
        uVar14 = *(undefined8 *)param1;
        *(undefined8 *)param1 = *(undefined8 *)piVar13;
        param1[5] = 0x1743cc;
        param1[4] = 0;
        if (*(uint *)(iVar11 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(iVar7);
        }
        *(undefined8 *)(param1 + 2) = *(undefined8 *)(param2 + -4);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)(param2 + -2);
        param2[-1] = iVar5;
        param2[-2] = iVar4;
        param2[-3] = iVar6;
        param2[-4] = iVar7;
        *(undefined8 *)piVar13 = uVar14;
        return;
      }
    }
    else {
      if ((int)param4 < 1) {
        iVar11 = 0;
        piVar13 = param1;
        if (param1 != param2) {
          while (piVar3 = piVar13 + 6, piVar3 != param2) {
            bVar1 = (uint)piVar13[7] < (uint)piVar13[1];
            if (*piVar13 != piVar13[6]) {
              bVar1 = piVar13[6] < *piVar13;
            }
            if (bVar1) {
              iVar4 = piVar13[10];
              uVar14 = *(undefined8 *)piVar3;
              iVar5 = piVar13[0xb];
              if (*(int *)(iVar5 + 4) != 0) {
                piVar13[10] = 0;
                piVar13[0xb] = 0x1743cc;
              }
              iVar6 = piVar13[9];
              iVar7 = piVar13[8];
              *(undefined8 *)piVar3 = *(undefined8 *)piVar13;
              iVar8 = piVar3[5];
              piVar3[5] = 0x1743cc;
              piVar3[4] = 0;
              if (*(uint *)(iVar8 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(piVar3[2]);
              }
              *(undefined8 *)(piVar3 + 2) = *(undefined8 *)(piVar13 + 2);
              uVar15 = *(undefined8 *)(piVar13 + 4);
              piVar13[4] = 0;
              piVar13[5] = 0x1743cc;
              *(undefined8 *)(piVar3 + 4) = uVar15;
              piVar2 = param1;
              if (piVar13 != param1) {
                uVar16 = (uint)((ulonglong)uVar14 >> 0x20);
                iVar8 = (int)uVar14;
                bVar1 = uVar16 < (uint)piVar13[-5];
                if (piVar13[-6] != iVar8) {
                  bVar1 = iVar8 < piVar13[-6];
                }
                piVar2 = piVar13;
                iVar10 = iVar11;
                if (bVar1) {
                  do {
                    pauVar9 = (undefined1 (*) [16])(iVar10 + (int)param1);
                    *(undefined8 *)pauVar9[1] = *(undefined8 *)(pauVar9[-1] + 8);
                    *pauVar9 = *(undefined1 (*) [16])(pauVar9[-2] + 8);
                    *(undefined4 *)(pauVar9[-1] + 8) = 0;
                    *(undefined4 *)(pauVar9[-1] + 0xc) = 0x1743cc;
                    piVar2 = param1;
                    if (iVar10 == 0x18) goto code_r0x80370c9f;
                    iVar10 = iVar10 + -0x18;
                    bVar1 = uVar16 < *(uint *)(pauVar9[-3] + 4);
                    if (*(int *)pauVar9[-3] != iVar8) {
                      bVar1 = iVar8 < *(int *)pauVar9[-3];
                    }
                  } while (bVar1);
                  piVar2 = (int *)(iVar10 + (int)param1);
                }
              }
code_r0x80370c9f:
              piVar2[5] = iVar5;
              piVar2[4] = iVar4;
              piVar2[3] = iVar6;
              piVar2[2] = iVar7;
              *(undefined8 *)piVar2 = uVar14;
            }
            iVar11 = iVar11 + 0x18;
            piVar13 = piVar3;
          }
        }
        return;
      }
      uVar16 = param4 >> 1;
      iVar11 = param4 - uVar16;
      piVar13 = param1 + uVar16 * 6;
      if (param6 < (int)param4) {
        unnamed_function_3319(param1,piVar13,param3,uVar16,param5,param6);
        unnamed_function_3319(piVar13,param2,param3,iVar11,param5,param6);
        unnamed_function_3321(param1,piVar13,param2,param3,uVar16,iVar11,param5,param6);
        return;
      }
      unnamed_function_3320(param1,piVar13,param3,uVar16,param5);
      piVar2 = param5 + uVar16 * 6;
      unnamed_function_3320(piVar13,param2,param3,iVar11,piVar2);
      piVar3 = param5;
      piVar13 = piVar2;
      if (param5 != piVar2) {
code_r0x80370d37:
        if (piVar13 != param5 + param4 * 6) goto code_r0x80370de3;
        iVar11 = 0;
        do {
          puVar12 = (undefined8 *)(iVar11 + (int)param1);
          puVar17 = (undefined8 *)((int)piVar3 + iVar11);
          *puVar12 = *puVar17;
          *(undefined4 *)(puVar12 + 2) = 0;
          piVar13 = (int *)((int)puVar12 + 0x14);
          iVar4 = *piVar13;
          *piVar13 = 0x1743cc;
          if (*(uint *)(iVar4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(*(undefined4 *)(puVar12 + 1));
          }
          puVar12[1] = puVar17[1];
          *piVar13 = *(int *)((int)puVar17 + 0x14);
          *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar17 + 2);
          *(int *)((int)puVar17 + 0x14) = 0x1743cc;
          *(undefined4 *)(puVar17 + 2) = 0;
          iVar11 = iVar11 + 0x18;
        } while ((int *)(puVar17 + 3) != piVar2);
        goto code_r0x80370f88;
      }
joined_r0x80370efd:
      for (; piVar13 != param5 + param4 * 6; piVar13 = piVar13 + 6) {
        *(undefined8 *)param1 = *(undefined8 *)piVar13;
        param1[4] = 0;
        iVar11 = param1[5];
        param1[5] = 0x1743cc;
        uVar16 = *(uint *)(iVar11 + 4);
        if (uVar16 != 0) {
          (**(code **)((ulonglong)uVar16 * 4))(param1[2]);
        }
        *(undefined8 *)(param1 + 2) = *(undefined8 *)(piVar13 + 2);
        *(undefined8 *)(param1 + 4) = *(undefined8 *)(piVar13 + 4);
        piVar13[5] = 0x1743cc;
        piVar13[4] = 0;
        param1 = param1 + 6;
      }
code_r0x80370f88:
      if (param4 != 1) {
        uVar16 = param4 & 0x7ffffffe;
        do {
          if (*(uint *)(param5[5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(param5[5] + 4) * 4))(param5[2]);
          }
          if (*(uint *)(param5[0xb] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(param5[0xb] + 4) * 4))(param5[8]);
          }
          param5 = param5 + 0xc;
          uVar16 = uVar16 - 2;
        } while (uVar16 != 0);
        if ((param4 & 1) == 0) {
          return;
        }
      }
      if (*(uint *)(param5[5] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(param5[5] + 4) * 4))(param5[2]);
      }
    }
  }
  return;
code_r0x80370de3:
  bVar1 = (uint)piVar13[1] < (uint)piVar3[1];
  if (*piVar3 != *piVar13) {
    bVar1 = *piVar13 < *piVar3;
  }
  if (bVar1) {
    *(undefined8 *)param1 = *(undefined8 *)piVar13;
    param1[4] = 0;
    iVar11 = param1[5];
    param1[5] = 0x1743cc;
    uVar16 = *(uint *)(iVar11 + 4);
    if (uVar16 != 0) {
      (**(code **)((ulonglong)uVar16 * 4))(param1[2]);
    }
    *(undefined8 *)(param1 + 2) = *(undefined8 *)(piVar13 + 2);
    *(undefined8 *)(param1 + 4) = *(undefined8 *)(piVar13 + 4);
    piVar13[5] = 0x1743cc;
    piVar13[4] = 0;
    piVar13 = piVar13 + 6;
  }
  else {
    *(undefined8 *)param1 = *(undefined8 *)piVar3;
    param1[4] = 0;
    iVar11 = param1[5];
    param1[5] = 0x1743cc;
    uVar16 = *(uint *)(iVar11 + 4);
    if (uVar16 != 0) {
      (**(code **)((ulonglong)uVar16 * 4))(param1[2]);
    }
    *(undefined8 *)(param1 + 2) = *(undefined8 *)(piVar3 + 2);
    *(undefined8 *)(param1 + 4) = *(undefined8 *)(piVar3 + 4);
    piVar3[5] = 0x1743cc;
    piVar3[4] = 0;
    piVar3 = piVar3 + 6;
  }
  param1 = param1 + 6;
  if (piVar3 == piVar2) goto joined_r0x80370efd;
  goto code_r0x80370d37;
}



/* F3320   WASM index 3320  Address 0x8037103e */

void unnamed_function_3320
               (int *param1,int *param2,undefined4 param3,uint param4,undefined1 (*param5) [16])

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar8 = 0;
  if (param4 == 0) {
    return;
  }
  if (param4 == 1) {
    *(undefined8 *)*param5 = *(undefined8 *)param1;
    *(undefined8 *)(*param5 + 8) = *(undefined8 *)(param1 + 2);
    *(int *)param5[1] = param1[4];
    iVar8 = param1[5];
    *(int *)(param5[1] + 4) = iVar8;
    iVar8 = *(int *)(iVar8 + 4);
  }
  else {
    if (param4 != 2) {
      if (8 < (int)param4) {
        uVar12 = param4 >> 1;
        piVar5 = param1 + uVar12 * 6;
        unnamed_function_3319(param1,piVar5,param3,uVar12,param5,uVar12);
        unnamed_function_3319
                  (piVar5,param2,param3,param4 - uVar12,(int)param5 + uVar12 * 0x18,param4 - uVar12)
        ;
        piVar4 = piVar5;
        while( true ) {
          if (piVar5 == param1) {
            for (; param2 != piVar4; piVar4 = piVar4 + 6) {
              *(undefined8 *)*param5 = *(undefined8 *)piVar4;
              *(undefined8 *)(*param5 + 8) = *(undefined8 *)(piVar4 + 2);
              *(int *)param5[1] = piVar4[4];
              iVar8 = piVar4[5];
              *(int *)(param5[1] + 4) = iVar8;
              if (*(int *)(iVar8 + 4) != 0) {
                piVar4[4] = 0;
                piVar4[5] = 0x1743cc;
              }
              param5 = (undefined1 (*) [16])(param5[1] + 8);
            }
            return;
          }
          if (param2 == piVar4) break;
          bVar1 = (uint)piVar4[1] < (uint)param1[1];
          if (*param1 != *piVar4) {
            bVar1 = *piVar4 < *param1;
          }
          if (bVar1) {
            *(undefined8 *)*param5 = *(undefined8 *)piVar4;
            *(undefined8 *)(*param5 + 8) = *(undefined8 *)(piVar4 + 2);
            *(int *)param5[1] = piVar4[4];
            iVar8 = piVar4[5];
            *(int *)(param5[1] + 4) = iVar8;
            if (*(int *)(iVar8 + 4) != 0) {
              piVar4[4] = 0;
              piVar4[5] = 0x1743cc;
            }
            piVar4 = piVar4 + 6;
          }
          else {
            *(undefined8 *)*param5 = *(undefined8 *)param1;
            *(undefined8 *)(*param5 + 8) = *(undefined8 *)(param1 + 2);
            *(int *)param5[1] = param1[4];
            iVar8 = param1[5];
            *(int *)(param5[1] + 4) = iVar8;
            if (*(int *)(iVar8 + 4) != 0) {
              param1[4] = 0;
              param1[5] = 0x1743cc;
            }
            param1 = param1 + 6;
          }
          param5 = (undefined1 (*) [16])(param5[1] + 8);
        }
        iVar8 = 0;
        do {
          puVar7 = (undefined8 *)(*param5 + iVar8);
          puVar9 = (undefined8 *)((int)param1 + iVar8);
          *puVar7 = *puVar9;
          puVar7[1] = puVar9[1];
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar9 + 2);
          iVar10 = *(int *)((int)puVar9 + 0x14);
          *(int *)((int)puVar7 + 0x14) = iVar10;
          if (*(int *)(iVar10 + 4) != 0) {
            *(undefined4 *)(puVar9 + 2) = 0;
            *(int *)((int)puVar9 + 0x14) = 0x1743cc;
          }
          iVar8 = iVar8 + 0x18;
        } while ((int *)((int)param1 + iVar8) != piVar5);
        return;
      }
      if (param2 != param1) {
        *(undefined8 *)*param5 = *(undefined8 *)param1;
        *(undefined8 *)(*param5 + 8) = *(undefined8 *)(param1 + 2);
        *(int *)param5[1] = param1[4];
        iVar10 = param1[5];
        *(int *)(param5[1] + 4) = iVar10;
        pauVar2 = param5;
        if (*(int *)(iVar10 + 4) != 0) {
          param1[4] = 0;
          param1[5] = 0x1743cc;
        }
        while (piVar4 = param1 + 6, piVar4 != param2) {
          bVar1 = (uint)param1[7] < *(uint *)(*pauVar2 + 4);
          if (*(int *)*pauVar2 != param1[6]) {
            bVar1 = param1[6] < *(int *)*pauVar2;
          }
          if (bVar1) {
            *(undefined1 (*) [16])(pauVar2[1] + 8) = *pauVar2;
            *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)pauVar2[1];
            iVar10 = *(int *)(pauVar2[1] + 4);
            *(int *)(pauVar2[2] + 0xc) = iVar10;
            if (*(int *)(iVar10 + 4) != 0) {
              *(undefined4 *)pauVar2[1] = 0;
              *(undefined4 *)(pauVar2[1] + 4) = 0x1743cc;
            }
            pauVar3 = param5;
            iVar10 = iVar8;
            if (pauVar2 != param5) {
              do {
                pauVar3 = (undefined1 (*) [16])(*param5 + iVar10);
                iVar11 = *(int *)(pauVar3[-2] + 8);
                bVar1 = (uint)param1[7] < *(uint *)(pauVar3[-2] + 0xc);
                if (iVar11 != *piVar4) {
                  bVar1 = *piVar4 < iVar11;
                }
                if (!bVar1) break;
                *(undefined8 *)*pauVar3 = *(undefined8 *)(pauVar3[-2] + 8);
                *(undefined4 *)pauVar3[1] = 0;
                piVar5 = (int *)(pauVar3[1] + 4);
                iVar11 = *piVar5;
                *piVar5 = 0x1743cc;
                if (*(uint *)(iVar11 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(*(undefined4 *)(*pauVar3 + 8))
                  ;
                }
                *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)pauVar3[-1];
                uVar6 = *(undefined4 *)(pauVar3[-1] + 8);
                *(undefined4 *)(pauVar3[-1] + 8) = 0;
                *(undefined4 *)pauVar3[1] = uVar6;
                iVar11 = *(int *)(pauVar3[-1] + 0xc);
                *(int *)(pauVar3[-1] + 0xc) = 0x1743cc;
                *piVar5 = iVar11;
                iVar10 = iVar10 + -0x18;
                pauVar3 = param5;
              } while (iVar10 != 0);
            }
            *(undefined8 *)*pauVar3 = *(undefined8 *)piVar4;
            iVar10 = *(int *)(pauVar3[1] + 4);
            *(undefined4 *)(pauVar3[1] + 4) = 0x1743cc;
            *(undefined4 *)pauVar3[1] = 0;
            uVar12 = *(uint *)(iVar10 + 4);
            if (uVar12 != 0) {
              (**(code **)((ulonglong)uVar12 * 4))(*(undefined4 *)(*pauVar3 + 8));
            }
            *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(param1 + 8);
            *(undefined8 *)pauVar3[1] = *(undefined8 *)(param1 + 10);
            param1[0xb] = 0x1743cc;
            param1[10] = 0;
          }
          else {
            *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)piVar4;
            *(undefined8 *)pauVar2[2] = *(undefined8 *)(param1 + 8);
            *(int *)(pauVar2[2] + 8) = param1[10];
            iVar10 = param1[0xb];
            *(int *)(pauVar2[2] + 0xc) = iVar10;
            if (*(int *)(iVar10 + 4) != 0) {
              param1[10] = 0;
              param1[0xb] = 0x1743cc;
            }
          }
          iVar8 = iVar8 + 0x18;
          param1 = piVar4;
          pauVar2 = (undefined1 (*) [16])(pauVar2[1] + 8);
        }
      }
      return;
    }
    piVar4 = param2 + -6;
    bVar1 = (uint)param2[-5] < (uint)param1[1];
    if (*param1 != *piVar4) {
      bVar1 = *piVar4 < *param1;
    }
    if (!bVar1) {
      *(undefined8 *)*param5 = *(undefined8 *)param1;
      *(undefined8 *)(*param5 + 8) = *(undefined8 *)(param1 + 2);
      *(int *)param5[1] = param1[4];
      iVar8 = param1[5];
      *(int *)(param5[1] + 4) = iVar8;
      if (*(int *)(iVar8 + 4) != 0) {
        param1[4] = 0;
        param1[5] = 0x1743cc;
      }
      *(undefined8 *)(param5[1] + 8) = *(undefined8 *)piVar4;
      *(undefined8 *)param5[2] = *(undefined8 *)(param2 + -4);
      *(int *)(param5[2] + 8) = param2[-2];
      iVar8 = param2[-1];
      *(int *)(param5[2] + 0xc) = iVar8;
      if (*(int *)(iVar8 + 4) == 0) {
        return;
      }
      param2[-2] = 0;
      param2[-1] = 0x1743cc;
      return;
    }
    *(undefined8 *)*param5 = *(undefined8 *)piVar4;
    *(undefined8 *)(*param5 + 8) = *(undefined8 *)(param2 + -4);
    *(int *)param5[1] = param2[-2];
    iVar8 = param2[-1];
    *(int *)(param5[1] + 4) = iVar8;
    if (*(int *)(iVar8 + 4) != 0) {
      param2[-2] = 0;
      param2[-1] = 0x1743cc;
    }
    *(undefined8 *)(param5[1] + 8) = *(undefined8 *)param1;
    *(undefined8 *)param5[2] = *(undefined8 *)(param1 + 2);
    *(int *)(param5[2] + 8) = param1[4];
    iVar8 = param1[5];
    *(int *)(param5[2] + 0xc) = iVar8;
    iVar8 = *(int *)(iVar8 + 4);
  }
  if (iVar8 == 0) {
    return;
  }
  param1[4] = 0;
  param1[5] = 0x1743cc;
  return;
}



/* F3321   WASM index 3321  Address 0x80371669 */

void unnamed_function_3321
               (int *param1,int *param2,int *param3,undefined4 param4,int param5,int param6,
               int *param7,int param8)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  undefined8 *puVar27;
  int iVar28;
  int *piVar29;
  undefined4 *puVar30;
  
  while( true ) {
    if (param6 == 0) {
      return;
    }
    if ((param6 <= param8) || (param5 <= param8)) break;
    if (param5 == 0) {
      return;
    }
    iVar21 = 0;
    iVar28 = -param5;
    while( true ) {
      piVar24 = (int *)((int)param1 + iVar21);
      bVar1 = (uint)param2[1] < (uint)piVar24[1];
      if (*param2 != *piVar24) {
        bVar1 = *param2 < *piVar24;
      }
      if (bVar1) break;
      iVar21 = iVar21 + 0x18;
      iVar28 = iVar28 + 1;
      if (iVar28 == 0) {
        return;
      }
    }
    if (-iVar28 < param6) {
      iVar8 = param6 / 2;
      piVar6 = param2 + iVar8 * 6;
      piVar7 = piVar24;
      if (param2 != piVar24) {
        uVar5 = ((int)param2 + (-iVar21 - (int)param1)) / 0x18;
        do {
          uVar22 = uVar5 >> 1;
          piVar29 = piVar7 + uVar22 * 6;
          bVar1 = (uint)piVar6[1] < (uint)piVar29[1];
          if (*piVar6 != *piVar29) {
            bVar1 = *piVar6 < *piVar29;
          }
          if (!bVar1) {
            piVar7 = piVar29 + 6;
          }
          uVar25 = uVar5 + (uVar22 ^ 0xffffffff);
          uVar5 = uVar22;
          if (!bVar1) {
            uVar5 = uVar25;
          }
        } while (uVar5 != 0);
      }
      iVar26 = ((int)piVar7 - ((int)param1 + iVar21)) / 0x18;
    }
    else {
      if (iVar28 == -1) {
        puVar9 = (undefined8 *)((int)param1 + iVar21);
        piVar24 = (int *)(puVar9 + 2);
        iVar21 = *piVar24;
        piVar6 = (int *)((int)puVar9 + 0x14);
        iVar8 = *piVar6;
        iVar28 = iVar8;
        if (*(int *)(iVar8 + 4) != 0) {
          *piVar24 = 0;
          *piVar6 = 0x1743cc;
          iVar28 = 0x1743cc;
        }
        uVar23 = *puVar9;
        iVar26 = *(int *)((int)puVar9 + 0xc);
        iVar15 = *(int *)(puVar9 + 1);
        *puVar9 = *(undefined8 *)param2;
        *piVar6 = 0x1743cc;
        *piVar24 = 0;
        if (*(uint *)(iVar28 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar28 + 4) * 4))(iVar15);
        }
        puVar9[1] = *(undefined8 *)(param2 + 2);
        *(int *)((int)puVar9 + 0x14) = param2[5];
        *(int *)(puVar9 + 2) = param2[4];
        param2[5] = iVar8;
        param2[4] = iVar21;
        param2[3] = iVar26;
        param2[2] = iVar15;
        *(undefined8 *)param2 = uVar23;
        return;
      }
      iVar26 = -iVar28 / 2;
      piVar7 = (int *)((int)param1 + iVar21 + iVar26 * 0x18);
      piVar6 = param2;
      if (param2 != param3) {
        uVar5 = ((int)param3 - (int)param2) / 0x18;
        do {
          uVar22 = uVar5 >> 1;
          piVar29 = piVar6 + uVar22 * 6;
          bVar1 = (uint)piVar29[1] < (uint)piVar7[1];
          if (*piVar7 != *piVar29) {
            bVar1 = *piVar29 < *piVar7;
          }
          piVar29 = piVar29 + 6;
          if (!bVar1) {
            piVar29 = piVar6;
          }
          piVar6 = piVar29;
          uVar5 = uVar5 + (uVar22 ^ 0xffffffff);
          if (!bVar1) {
            uVar5 = uVar22;
          }
        } while (uVar5 != 0);
      }
      iVar8 = ((int)piVar6 - (int)param2) / 0x18;
    }
    piVar29 = piVar6;
    if ((param2 != piVar7) && (piVar29 = piVar7, param2 != piVar6)) {
      iVar21 = 0;
      piVar3 = param2;
      while( true ) {
        puVar9 = (undefined8 *)((int)piVar7 + iVar21);
        puVar10 = puVar9 + 2;
        uVar11 = *(undefined4 *)puVar10;
        piVar29 = (int *)((int)puVar9 + 0x14);
        iVar12 = *piVar29;
        iVar15 = iVar12;
        if (*(int *)(iVar12 + 4) != 0) {
          *(undefined4 *)puVar10 = 0;
          *piVar29 = 0x1743cc;
          iVar15 = 0x1743cc;
        }
        uVar23 = *puVar9;
        uVar13 = *(undefined4 *)((int)puVar9 + 0xc);
        uVar14 = *(undefined4 *)(puVar9 + 1);
        puVar27 = (undefined8 *)((int)param2 + iVar21);
        *puVar9 = *puVar27;
        *piVar29 = 0x1743cc;
        *(undefined4 *)puVar10 = 0;
        if (*(uint *)(iVar15 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(uVar14);
        }
        puVar9[1] = puVar27[1];
        *piVar29 = *(int *)((int)puVar27 + 0x14);
        *(undefined4 *)puVar10 = *(undefined4 *)(puVar27 + 2);
        *(int *)((int)puVar27 + 0x14) = iVar12;
        *(undefined4 *)(puVar27 + 2) = uVar11;
        *(undefined4 *)((int)puVar27 + 0xc) = uVar13;
        *(undefined4 *)(puVar27 + 1) = uVar14;
        *puVar27 = uVar23;
        if (piVar6 == (int *)(puVar27 + 3)) break;
        piVar29 = (int *)(puVar27 + 3);
        if (piVar3 != (int *)(puVar9 + 3)) {
          piVar29 = piVar3;
        }
        piVar3 = piVar29;
        iVar21 = iVar21 + 0x18;
      }
      piVar29 = (int *)(puVar9 + 3);
      piVar2 = piVar29;
      piVar19 = piVar3;
      if (piVar3 != (int *)(puVar9 + 3)) {
        while( true ) {
          while( true ) {
            piVar4 = piVar19;
            iVar15 = piVar2[4];
            iVar12 = piVar2[5];
            iVar21 = iVar12;
            if (*(int *)(iVar12 + 4) != 0) {
              piVar2[4] = 0;
              piVar2[5] = 0x1743cc;
              iVar21 = 0x1743cc;
            }
            iVar16 = piVar2[3];
            iVar17 = piVar2[2];
            uVar23 = *(undefined8 *)piVar2;
            *(undefined8 *)piVar2 = *(undefined8 *)piVar3;
            piVar2[5] = 0x1743cc;
            piVar2[4] = 0;
            if (*(uint *)(iVar21 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar21 + 4) * 4))(iVar17);
            }
            *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(piVar3 + 2);
            *(undefined8 *)(piVar2 + 4) = *(undefined8 *)(piVar3 + 4);
            piVar3[5] = iVar12;
            piVar3[4] = iVar15;
            piVar3[3] = iVar16;
            piVar3[2] = iVar17;
            *(undefined8 *)piVar3 = uVar23;
            piVar18 = piVar2 + 6;
            piVar3 = piVar3 + 6;
            if (piVar6 == piVar3) break;
            piVar2 = piVar18;
            piVar19 = piVar3;
            if (piVar18 != piVar4) {
              piVar19 = piVar4;
            }
          }
          if (piVar18 == piVar4) break;
          piVar2 = piVar2 + 0xc;
          piVar3 = piVar4 + 6;
          while( true ) {
            piVar19 = piVar2 + -2;
            iVar15 = *piVar19;
            piVar18 = piVar2 + -1;
            iVar12 = *piVar18;
            iVar21 = iVar12;
            if (*(int *)(iVar12 + 4) != 0) {
              *piVar19 = 0;
              *piVar18 = 0x1743cc;
              iVar21 = 0x1743cc;
            }
            iVar16 = piVar2[-3];
            iVar17 = piVar2[-4];
            uVar23 = *(undefined8 *)(piVar2 + -6);
            *(undefined8 *)(piVar2 + -6) = *(undefined8 *)piVar4;
            *piVar18 = 0x1743cc;
            *piVar19 = 0;
            if (*(uint *)(iVar21 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar21 + 4) * 4))(iVar17);
            }
            *(undefined8 *)(piVar2 + -4) = *(undefined8 *)(piVar4 + 2);
            *piVar18 = piVar4[5];
            *piVar19 = piVar4[4];
            piVar4[5] = iVar12;
            piVar4[4] = iVar15;
            piVar4[3] = iVar16;
            piVar4[2] = iVar17;
            *(undefined8 *)piVar4 = uVar23;
            if (piVar3 != piVar6) break;
            bVar1 = piVar2 == piVar4;
            piVar2 = piVar2 + 6;
            if (bVar1) goto code_r0x80371c1c;
          }
          piVar19 = piVar3;
          if (piVar2 != piVar4) {
            piVar19 = piVar4;
          }
        }
      }
    }
code_r0x80371c1c:
    param5 = -(iVar26 + iVar28);
    if (iVar26 + iVar8 < (param6 - (iVar26 + iVar8)) - iVar28) {
      unnamed_function_3321(piVar24,piVar7,piVar29,param4,iVar26,iVar8,param7,param8);
      param1 = piVar29;
      param2 = piVar6;
      param6 = param6 - iVar8;
    }
    else {
      unnamed_function_3321(piVar29,piVar6,param3,param4,param5,param6 - iVar8,param7,param8);
      param1 = piVar24;
      param2 = piVar7;
      param3 = piVar29;
      param5 = iVar26;
      param6 = iVar8;
    }
  }
  uVar5 = 0;
  piVar24 = param7;
  piVar6 = param2;
  if (param6 < param5) {
    for (; param3 != piVar6; piVar6 = piVar6 + 6) {
      *(undefined8 *)piVar24 = *(undefined8 *)piVar6;
      *(undefined8 *)(piVar24 + 2) = *(undefined8 *)(piVar6 + 2);
      piVar24[4] = piVar6[4];
      iVar28 = piVar6[5];
      piVar24[5] = iVar28;
      if (*(int *)(iVar28 + 4) != 0) {
        piVar6[4] = 0;
        piVar6[5] = 0x1743cc;
      }
      uVar5 = uVar5 + 1;
      piVar24 = piVar24 + 6;
    }
    if (piVar24 != param7) {
      piVar6 = param3 + -2;
      do {
        if (param2 == param1) {
          iVar28 = 0;
          do {
            puVar20 = (undefined4 *)(iVar28 + (int)piVar6);
            *(undefined8 *)(puVar20 + -4) = *(undefined8 *)((int)piVar24 + iVar28 + -0x18);
            piVar7 = puVar20 + 1;
            iVar21 = *piVar7;
            *piVar7 = 0x1743cc;
            *puVar20 = 0;
            if (*(uint *)(iVar21 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar21 + 4) * 4))(puVar20[-2]);
            }
            *(undefined8 *)(puVar20 + -2) = *(undefined8 *)((int)piVar24 + iVar28 + -0x10);
            piVar29 = (int *)((int)piVar24 + iVar28 + -4);
            *piVar7 = *piVar29;
            puVar30 = (undefined4 *)((int)piVar24 + iVar28 + -8);
            *puVar20 = *puVar30;
            *piVar29 = 0x1743cc;
            *puVar30 = 0;
            iVar28 = iVar28 + -0x18;
          } while ((int *)((int)piVar24 + iVar28) != param7);
          break;
        }
        piVar29 = piVar24 + -6;
        piVar7 = param2 + -6;
        bVar1 = (uint)piVar24[-5] < (uint)param2[-5];
        if (*piVar29 != *piVar7) {
          bVar1 = *piVar29 < *piVar7;
        }
        if (bVar1) {
          *(undefined8 *)(piVar6 + -4) = *(undefined8 *)piVar7;
          *piVar6 = 0;
          iVar28 = piVar6[1];
          piVar6[1] = 0x1743cc;
          uVar22 = *(uint *)(iVar28 + 4);
          piVar29 = piVar24;
          piVar3 = param2;
        }
        else {
          *(undefined8 *)(piVar6 + -4) = *(undefined8 *)piVar29;
          *piVar6 = 0;
          iVar28 = piVar6[1];
          piVar6[1] = 0x1743cc;
          uVar22 = *(uint *)(iVar28 + 4);
          piVar7 = param2;
          piVar3 = piVar24;
        }
        piVar24 = piVar29;
        param2 = piVar7;
        if (uVar22 != 0) {
          (**(code **)((ulonglong)uVar22 * 4))(piVar6[-2]);
        }
        *(undefined8 *)(piVar6 + -2) = *(undefined8 *)(piVar3 + -4);
        *(undefined8 *)piVar6 = *(undefined8 *)(piVar3 + -2);
        piVar3[-1] = 0x1743cc;
        piVar3[-2] = 0;
        piVar6 = piVar6 + -6;
      } while (piVar24 != param7);
    }
  }
  else {
    piVar6 = param1;
    uVar22 = 0;
    if (param1 == param2) {
      unnamed_function_3322(param7,param7,param2,param3,param1);
    }
    else {
      do {
        *(undefined8 *)piVar24 = *(undefined8 *)piVar6;
        *(undefined8 *)(piVar24 + 2) = *(undefined8 *)(piVar6 + 2);
        piVar24[4] = piVar6[4];
        iVar28 = piVar6[5];
        piVar24[5] = iVar28;
        if (*(int *)(iVar28 + 4) != 0) {
          piVar6[4] = 0;
          piVar6[5] = 0x1743cc;
        }
        piVar24 = piVar24 + 6;
        uVar5 = uVar22 + 1;
        piVar6 = piVar6 + 6;
        uVar22 = uVar5;
      } while (piVar6 != param2);
      unnamed_function_3322(param7,piVar24,param2,param3,param1);
    }
  }
  if ((param7 != (int *)0x0) && (uVar5 != 0)) {
    piVar24 = param7 + 5;
    uVar22 = 0;
    do {
      if (*(uint *)(*piVar24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 4) * 4))(piVar24[-3]);
      }
      piVar24 = piVar24 + 6;
      uVar22 = uVar22 + 1;
    } while (uVar22 < uVar5);
  }
  return;
}



/* F3322   WASM index 3322  Address 0x8037200b */

void unnamed_function_3322(int *param1,int *param2,int *param3,int *param4,undefined8 *param5)

{
  bool bVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  while( true ) {
    if (param1 == param2) {
      return;
    }
    if (param3 == param4) break;
    bVar1 = (uint)param3[1] < (uint)param1[1];
    if (*param1 != *param3) {
      bVar1 = *param3 < *param1;
    }
    if (bVar1) {
      *param5 = *(undefined8 *)param3;
      *(undefined4 *)(param5 + 2) = 0;
      iVar5 = *(int *)((int)param5 + 0x14);
      *(int *)((int)param5 + 0x14) = 0x1743cc;
      uVar6 = *(uint *)(iVar5 + 4);
      if (uVar6 != 0) {
        (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(param5 + 1));
      }
      param5[1] = *(undefined8 *)(param3 + 2);
      param5[2] = *(undefined8 *)(param3 + 4);
      param3[5] = 0x1743cc;
      param3[4] = 0;
      param3 = param3 + 6;
    }
    else {
      *param5 = *(undefined8 *)param1;
      *(undefined4 *)(param5 + 2) = 0;
      iVar5 = *(int *)((int)param5 + 0x14);
      *(int *)((int)param5 + 0x14) = 0x1743cc;
      uVar6 = *(uint *)(iVar5 + 4);
      if (uVar6 != 0) {
        (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(param5 + 1));
      }
      param5[1] = *(undefined8 *)(param1 + 2);
      param5[2] = *(undefined8 *)(param1 + 4);
      param1[5] = 0x1743cc;
      param1[4] = 0;
      param1 = param1 + 6;
    }
    param5 = param5 + 3;
  }
  iVar5 = 0;
  do {
    puVar2 = (undefined8 *)(iVar5 + (int)param5);
    puVar7 = (undefined8 *)((int)param1 + iVar5);
    *puVar2 = *puVar7;
    *(undefined4 *)(puVar2 + 2) = 0;
    piVar3 = (int *)((int)puVar2 + 0x14);
    iVar4 = *piVar3;
    *piVar3 = 0x1743cc;
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(*(undefined4 *)(puVar2 + 1));
    }
    puVar2[1] = puVar7[1];
    *piVar3 = *(int *)((int)puVar7 + 0x14);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar7 + 2);
    *(int *)((int)puVar7 + 0x14) = 0x1743cc;
    *(undefined4 *)(puVar7 + 2) = 0;
    iVar5 = iVar5 + 0x18;
  } while ((int *)(puVar7 + 3) != param2);
  return;
}



/* F3323   WASM index 3323  Address 0x803721dd */

undefined4 * unnamed_function_3323(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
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
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3324   WASM index 3324  Address 0x803722b1 */

void unnamed_function_3324(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3317(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3325   WASM index 3325  Address 0x803722c2 */

undefined4 * unnamed_function_3325(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar4 = param1[3];
  puVar1[3] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[4] = param1[4];
  iVar4 = param1[5];
  puVar1[5] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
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
  uVar6 = *(undefined8 *)(param1 + 0xc);
  *(undefined8 *)(puVar1 + 0xc) = uVar6;
  puVar1[0xe] = param1[0xe];
  puVar5 = (uint *)param1[0xf];
  puVar1[0xf] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xc] = uVar2;
  }
  return puVar1;
}



/* F3326   WASM index 3326  Address 0x803723c6 */

void unnamed_function_3326(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x30));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    piVar2 = *(int **)(param1 + 0x14);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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



/* F3327   WASM index 3327  Address 0x80372503 */

/* WARNING: Removing unreachable block (ram,0x80372768) */
/* WARNING: Removing unreachable block (ram,0x8037277b) */
/* WARNING: Removing unreachable block (ram,0x80372793) */
/* WARNING: Removing unreachable block (ram,0x8037279f) */
/* WARNING: Removing unreachable block (ram,0x80372791) */
/* WARNING: Removing unreachable block (ram,0x803727a2) */
/* WARNING: Removing unreachable block (ram,0x80372779) */

void unnamed_function_3327(undefined4 *param1,undefined4 *param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 param2_00;
  undefined8 *puVar3;
  undefined4 param2_01;
  undefined4 param1_00;
  int iVar4;
  undefined1 auStack_f8 [192];
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  undefined1 uStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined8 *)*param1;
  param1_00 = *(undefined4 *)puVar3;
  iVar4 = *(int *)((int)puVar3 + 4);
  uVar1 = *puVar3;
  param2_01 = *(undefined4 *)(puVar3 + 0x19);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  param2_00 = unnamed_function_3294(auStack_f8,puVar3 + 1);
  uStack_38 = *param2;
  piStack_34 = (int *)param2[1];
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  auStack_30 = *(undefined1 (*) [16])(param2 + 2);
  uStack_20 = *(undefined8 *)(param2 + 6);
  piStack_18 = (int *)param2[8];
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  iStack_4 = 0x18d3b4;
  uStack_8 = 0xef4;
  uStack_14 = *(undefined1 *)(param2 + 9);
  puVar3 = (undefined8 *)export::_Znwm(0xf0);
  *puVar3 = uVar1;
  unnamed_function_3294(puVar3 + 1,param2_00);
  *(undefined4 *)(puVar3 + 0x19) = uStack_38;
  *(int **)((int)puVar3 + 0xcc) = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  *(undefined4 *)((int)puVar3 + 0xe4) = uStack_20._4_4_;
  *(int **)(puVar3 + 0x1d) = piStack_18;
  *(undefined4 *)(puVar3 + 0x1c) = (undefined4)uStack_20;
  *(undefined1 (*) [16])(puVar3 + 0x1a) = auStack_30;
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  *(undefined1 *)((int)puVar3 + 0xec) = uStack_14;
  apuStack_10[0] = puVar3;
  unnamed_function_3330(param1_00,param2_01,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  piVar2 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_3224(param2_00);
  return;
}



/* F3328   WASM index 3328  Address 0x803727bc */

void unnamed_function_3328(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x17439c;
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
  iVar1 = 0x18d378;
  iStack_14 = 0x18d378;
  uStack_18 = 0xef2;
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
      (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 8);
      unnamed_function_192(puVar3);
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
  iVar1 = 0x18d388;
  iStack_24 = 0x18d388;
  uStack_28 = 0xef3;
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18d388;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xef3;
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



/* F3329   WASM index 3329  Address 0x80372ade */

/* WARNING: Removing unreachable block (ram,0x80373f00) */
/* WARNING: Removing unreachable block (ram,0x80373f13) */
/* WARNING: Removing unreachable block (ram,0x80373f2b) */
/* WARNING: Removing unreachable block (ram,0x80373f37) */
/* WARNING: Removing unreachable block (ram,0x80373f29) */
/* WARNING: Removing unreachable block (ram,0x80373f3a) */
/* WARNING: Removing unreachable block (ram,0x80373f11) */

void unnamed_function_3329(int *param1)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  int **ppiVar10;
  undefined4 *param1_00;
  undefined8 *puVar11;
  undefined2 *puVar12;
  int **ppiVar13;
  undefined1 *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  ulonglong *puVar22;
  int **ppiVar23;
  int **ppiVar24;
  int *piVar25;
  undefined1 (*param2) [16];
  int *piVar26;
  int iVar27;
  undefined8 *****pppppuVar28;
  int **ppiVar29;
  int *piVar30;
  uint uVar31;
  float *pfVar32;
  undefined1 (*pauVar33) [16];
  char *pcVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int **ppiVar39;
  double dVar40;
  undefined1 auVar41 [16];
  int *piVar42;
  undefined8 *puVar43;
  undefined8 *param2_00;
  int iVar44;
  uint uVar45;
  undefined4 *puVar46;
  float fVar75;
  float fVar76;
  int *piVar47;
  int *piVar48;
  int iVar49;
  undefined8 uVar50;
  undefined1 unaff_s1o [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  double dVar51;
  double dVar52;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  uint uVar68;
  int *piVar69;
  int *piVar70;
  int *piVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  int **ppiStack_c8;
  undefined8 ****ppppuStack_c4;
  int *piStack_c0;
  undefined8 ****ppppuStack_b8;
  int *apiStack_b4 [2];
  undefined8 uStack_ac;
  uint uStack_a4;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  int iStack_90;
  int *piStack_8c;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  undefined1 auStack_70 [16];
  double dStack_60;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 ****ppppuStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  ulonglong uStack_20;
  uint uStack_18;
  undefined4 auStack_14 [2];
  char cStack_9;
  int iStack_8;
  int *piStack_4;
  
  iVar49 = 0;
  piVar16 = (int *)*param1;
  iVar17 = *piVar16;
  auVar55._4_12_ = unaff_s1o._4_12_;
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x144cdd,9,2);
  }
  piVar42 = piVar16 + 0x32;
  unnamed_function_2957(&iStack_8,piVar42);
  if (((iStack_8 != 0) && (*(int *)(iStack_8 + 0x14) != 0)) &&
     (*(char *)(iStack_8 + 0x72) == '\x01')) {
    unnamed_function_2487(auStack_14,piVar42);
    iVar38 = iStack_8;
    uVar18 = *(uint *)(iStack_8 + 0x5c);
    if (uVar18 == 0) {
      uVar19 = *(undefined4 *)(iStack_8 + 0x50);
      param1_00 = (undefined4 *)export::_Znwm(0xc);
      param1_00[2] = 0;
      param1_00[1] = uVar19;
      *param1_00 = 0;
      uVar18 = 1;
    }
    else {
      if (0x15555555 < uVar18) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar19 = *(undefined4 *)(iStack_8 + 0x58);
      iVar21 = uVar18 * 0xc;
      param1_00 = (undefined4 *)export::_Znwm(iVar21);
      if (iVar21 != 0) {
        memory_copy(0,0,iVar21,uVar19,param1_00);
      }
    }
    piVar20 = piVar16 + 0x13;
    iVar21 = piVar16[0x13];
    if (iVar21 != 0) {
      puVar11 = (undefined8 *)(iVar21 + 0xc);
      puVar43 = (undefined8 *)(iVar38 + 4);
      if (puVar11 != puVar43) {
        auVar61._0_4_ = (int)*(char *)(iVar38 + 0xf);
        if (*(char *)(iVar21 + 0x17) < '\0') {
          param2_00 = *(undefined8 **)(iVar38 + 4);
          if (-1 < auVar61._0_4_) {
            param2_00 = puVar43;
          }
          iVar38 = *(int *)(iVar38 + 8);
          if (-1 < auVar61._0_4_) {
            iVar38 = auVar61._0_4_;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar11,param2_00,iVar38);
        }
        else if (auVar61._0_4_ < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar11,*(undefined4 *)(iVar38 + 4),*(undefined4 *)(iVar38 + 8));
        }
        else {
          *(undefined4 *)(iVar21 + 0x14) = *(undefined4 *)(iVar38 + 0xc);
          auVar41._8_8_ = unaff_s1o._8_8_;
          auVar41._0_8_ = *puVar43;
          auVar55._4_12_ = auVar41._4_12_;
          *puVar11 = auVar41._0_8_;
        }
      }
      puVar22 = (ulonglong *)*piVar42;
      if (puVar22 == (ulonglong *)0x0) {
        uStack_20 = uStack_20 & 0xffffffffffffff00;
        auVar2._12_4_ = 0;
        auVar2._0_12_ = auVar55._4_12_;
        auVar53 = auVar2 << 0x20;
        uStack_18 = uStack_18 & 0xffffff;
      }
      else if (*(char *)((int)puVar22 + 0xb) < '\0') {
        auVar53._0_4_ = (undefined4)*puVar22;
        auVar53._4_12_ = auVar55._4_12_;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,auVar53._0_4_,*(undefined4 *)((int)puVar22 + 4));
      }
      else {
        uStack_18 = (uint)puVar22[1];
        auVar53._8_8_ = auVar55._8_8_;
        auVar53._0_8_ = *puVar22;
        uStack_20 = auVar53._0_8_;
      }
      iVar38 = *piVar20;
      if (*(char *)(iVar38 + 0x23) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar38 + 0x18));
      }
      *(uint *)(iVar38 + 0x20) = uStack_18;
      auVar54._8_8_ = auVar53._8_8_;
      *(ulonglong *)(iVar38 + 0x18) = uStack_20;
      auVar54._0_8_ = (double)uVar18;
      auVar55._4_12_ = auVar54._4_12_;
      *(double *)(*piVar20 + 0x80) = auVar54._0_8_;
    }
    ppiVar23 = (int **)(piVar16 + 0x1a);
    ppiVar24 = (int **)(piVar16 + 0x16);
    piVar42 = piVar16 + 0x11;
    do {
      iVar38 = iStack_8;
      auVar56._8_8_ = auVar55._8_8_;
      piVar25 = (int *)((int)param1_00 + iVar49);
      if (piVar16[0xd] == 0) {
        iVar21 = 0;
      }
      else {
        uVar68 = piVar16[0xd] - 1;
        if ((uint)piVar25[2] <= uVar68) {
          uVar68 = piVar25[2];
        }
        iVar21 = piVar16[0xc] + uVar68 * 0x28;
      }
      param2 = (undefined1 (*) [16])piVar16[0xf];
      piVar26 = (int *)piVar16[0x15];
      unnamed_function_3331(&ppppuStack_40,iVar21);
      auVar61._0_4_ = *piVar42;
      if (auVar61._0_4_ != 0) {
        iVar37 = (int)*(char *)(auVar61._0_4_ + 0x13);
        iVar44 = *(int *)(auVar61._0_4_ + 0xc);
        if (-1 < iVar37) {
          iVar44 = iVar37;
        }
        uVar68 = iVar44 + 3;
        if (0x7fffffee < uVar68) goto code_r0x80373e52;
        iVar27 = *(int *)(auVar61._0_4_ + 8);
        if (uVar68 < 0xb) {
          uStack_48 = CONCAT13((char)uVar68,(undefined3)uStack_48);
          puVar11 = &uStack_50;
        }
        else {
          puVar11 = (undefined8 *)export::_Znwm((uVar68 & 0x7ffffff0) + 0x10);
          uStack_48 = (uVar68 & 0x7ffffff0) + 0x80000010;
          uStack_50 = CONCAT44(uVar68,puVar11);
        }
        *(undefined1 *)((int)puVar11 + 2) = uRam00165c6d;
        *(undefined2 *)puVar11 = uRam00165c6b;
        if (iVar44 != 0) {
          if (-1 < iVar37) {
            iVar27 = auVar61._0_4_ + 8;
          }
          memory_copy(0,0,iVar44,iVar27,(int)puVar11 + 3);
        }
        *(undefined1 *)((int)puVar11 + 3 + iVar44) = 0;
        auVar61._0_4_ = (uStack_48 & 0x7fffffff) - 1;
        iVar44 = (int)uStack_48._3_1_;
        if (-1 < iVar44) {
          auVar61._0_4_ = 10;
        }
        iVar37 = uStack_50._4_4_;
        if (-1 < iVar44) {
          iVar37 = iVar44;
        }
        if (auVar61._0_4_ == iVar37) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_50,auVar61._0_4_,1,auVar61._0_4_,auVar61._0_4_,0,1,0x165db0);
        }
        else {
          puVar11 = (undefined8 *)uStack_50;
          if (-1 < iVar44) {
            puVar11 = &uStack_50;
          }
          *(undefined1 *)((int)puVar11 + iVar37) = 0x3a;
          iVar37 = iVar37 + 1;
          if ((int)uStack_48 < 0) {
            uStack_50 = CONCAT44(iVar37,(undefined8 *)uStack_50);
          }
          else {
            uStack_48 = CONCAT13((char)iVar37,(undefined3)uStack_48) & 0x7fffffff;
          }
          *(undefined1 *)(iVar37 + (int)puVar11) = 0;
        }
        uVar68 = uStack_48;
        uVar9 = uStack_50;
        uStack_28 = (int **)uStack_48;
        uStack_30 = uStack_50;
        uStack_50 = 0;
        iVar44 = *piVar42;
        uStack_48 = 0;
        uVar31 = (uint)*(char *)(iVar44 + 0x1f);
        auVar61._0_4_ = *(int *)(iVar44 + 0x14);
        if (-1 < (int)uVar31) {
          auVar61._0_4_ = iVar44 + 0x14;
        }
        uVar45 = *(uint *)(iVar44 + 0x18);
        if (-1 < (int)uVar31) {
          uVar45 = uVar31;
        }
        iVar44 = (uVar68 & 0x7fffffff) - 1;
        uStack_28._3_1_ = (char)(uVar68 >> 0x18);
        iVar37 = (int)uStack_28._3_1_;
        if (-1 < iVar37) {
          iVar44 = 10;
        }
        uStack_30._4_4_ = (int)(uVar9 >> 0x20);
        iVar27 = uStack_30._4_4_;
        if (-1 < iVar37) {
          iVar27 = iVar37;
        }
        uStack_30 = uVar9;
        uStack_28 = (int **)uVar68;
        if ((uint)(iVar44 - iVar27) < uVar45) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_30,iVar44,(uVar45 + iVar27) - iVar44,iVar27,iVar27,0,uVar45,
                     auVar61._0_4_);
        }
        else if (uVar45 != 0) {
          uStack_30._0_4_ = (undefined8 *)uVar9;
          puVar11 = (undefined8 *)uStack_30;
          if (-1 < iVar37) {
            puVar11 = &uStack_30;
          }
          if (uVar45 != 0) {
            memory_copy(0,0,uVar45,auVar61._0_4_,iVar27 + (int)puVar11);
          }
          iVar27 = uVar45 + iVar27;
          if ((int)uVar68 < 0) {
            uStack_30 = CONCAT44(iVar27,(undefined8 *)uStack_30);
          }
          else {
            uStack_28._0_3_ = (undefined3)uVar68;
            uStack_28 = (int **)(CONCAT13((char)iVar27,(undefined3)uStack_28) & 0x7fffffff);
          }
          *(undefined1 *)(iVar27 + (int)puVar11) = 0;
        }
        uVar68 = (uint)uStack_28;
        uVar9 = uStack_30;
        uStack_98._0_4_ = uStack_28;
        auStack_a0 = (undefined1  [8])uStack_30;
        auVar41 = _auStack_a0;
        uStack_30 = 0;
        uStack_28 = (int **)0x0;
        uStack_98._3_1_ = (char)(uVar68 >> 0x18);
        uVar68 = (uint)uStack_98._3_1_;
        puVar14 = (undefined1 *)uVar9;
        if (-1 < (int)uVar68) {
          puVar14 = auStack_a0;
        }
        auStack_a0._4_4_ = (undefined4)(uVar9 >> 0x20);
        uVar31 = auStack_a0._4_4_;
        if (-1 < (int)uVar68) {
          uVar31 = uVar68;
        }
        auVar61._0_4_ = (uStack_38 & 0x7fffffff) - 1;
        piVar71 = (int *)(int)uStack_38._3_1_;
        piVar30 = piStack_3c;
        if (-1 < (int)piVar71) {
          auVar61._0_4_ = 10;
          piVar30 = piVar71;
        }
        _auStack_a0 = auVar41;
        if ((uint)(auVar61._0_4_ - (int)piVar30) < uVar31) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppuStack_40,auVar61._0_4_,(int)piVar30 + (uVar31 - auVar61._0_4_),piVar30,
                     piVar30,0,uVar31,puVar14);
        }
        else if (uVar31 != 0) {
          pppppuVar28 = (undefined8 *****)ppppuStack_40;
          if (-1 < (int)piVar71) {
            pppppuVar28 = &ppppuStack_40;
          }
          if (uVar31 != 0) {
            memory_copy(0,0,uVar31,puVar14,(int)piVar30 + (int)pppppuVar28);
          }
          piVar30 = (int *)(uVar31 + (int)piVar30);
          piVar71 = piVar30;
          if (-1 < (int)uStack_38) {
            uStack_38 = CONCAT13((char)piVar30,(undefined3)uStack_38) & 0x7fffffff;
            piVar71 = piStack_3c;
          }
          piStack_3c = piVar71;
          *(undefined1 *)((int)piVar30 + (int)pppppuVar28) = 0;
        }
        if (uStack_98._3_1_ < '\0') {
          unnamed_function_14769(auStack_a0._0_4_);
        }
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
      }
      export::_ZNSt3__29to_stringEi(&uStack_30,piVar26);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_30,0,0x16d55a,1);
      uVar19 = *(undefined4 *)(puVar11 + 1);
      uStack_98._0_4_ = uVar19;
      uVar50 = *puVar11;
      auStack_a0 = (undefined1  [8])uVar50;
      auVar41 = _auStack_a0;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar56._8_8_;
      *puVar11 = 0;
      auVar55._4_12_ = SUB1612(auVar5 << 0x40,4);
      *(undefined4 *)(puVar11 + 1) = 0;
      auStack_a0._0_4_ = (undefined4)uVar50;
      uStack_98._3_1_ = (char)((uint)uVar19 >> 0x18);
      uVar68 = (uint)uStack_98._3_1_;
      puVar14 = (undefined1 *)auStack_a0._0_4_;
      if (-1 < (int)uVar68) {
        puVar14 = auStack_a0;
      }
      auStack_a0._4_4_ = (undefined4)((ulonglong)uVar50 >> 0x20);
      uVar31 = auStack_a0._4_4_;
      if (-1 < (int)uVar68) {
        uVar31 = uVar68;
      }
      auVar61._0_4_ = (uStack_38 & 0x7fffffff) - 1;
      piVar71 = (int *)(int)uStack_38._3_1_;
      piVar30 = piStack_3c;
      if (-1 < (int)piVar71) {
        auVar61._0_4_ = 10;
        piVar30 = piVar71;
      }
      _auStack_a0 = auVar41;
      if ((uint)(auVar61._0_4_ - (int)piVar30) < uVar31) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&ppppuStack_40,auVar61._0_4_,(int)piVar30 + (uVar31 - auVar61._0_4_),piVar30,
                   piVar30,0,uVar31,puVar14);
      }
      else if (uVar31 != 0) {
        pppppuVar28 = (undefined8 *****)ppppuStack_40;
        if (-1 < (int)piVar71) {
          pppppuVar28 = &ppppuStack_40;
        }
        if (uVar31 != 0) {
          memory_copy(0,0,uVar31,puVar14,(int)piVar30 + (int)pppppuVar28);
        }
        piVar30 = (int *)(uVar31 + (int)piVar30);
        piVar71 = piVar30;
        if (-1 < (int)uStack_38) {
          uStack_38 = CONCAT13((char)piVar30,(undefined3)uStack_38) & 0x7fffffff;
          piVar71 = piStack_3c;
        }
        piStack_3c = piVar71;
        *(undefined1 *)((int)piVar30 + (int)pppppuVar28) = 0;
      }
      if (uStack_98._3_1_ < '\0') {
        unnamed_function_14769(auStack_a0._0_4_);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      iVar44 = (int)*(char *)((int)piVar16 + 99);
      auVar61._0_4_ = piVar16[0x17];
      if (-1 < iVar44) {
        auVar61._0_4_ = iVar44;
      }
      if (auVar61._0_4_ != 0) {
        uVar68 = auVar61._0_4_ + 3;
        if (0x7fffffee < uVar68) goto code_r0x80373e52;
        ppiVar29 = (int **)*ppiVar24;
        if (uVar68 < 0xb) {
          uStack_98._3_1_ = (char)uVar68;
          puVar12 = (undefined2 *)auStack_a0;
        }
        else {
          puVar12 = (undefined2 *)export::_Znwm((uVar68 & 0x7ffffff0) + 0x10);
          uStack_98._0_4_ = (uVar68 & 0x7ffffff0) + 0x80000010;
          auStack_a0._4_4_ = uVar68;
          auStack_a0._0_4_ = puVar12;
        }
        *(undefined1 *)(puVar12 + 1) = uRam00165b19;
        *puVar12 = uRam00165b17;
        if (auVar61._0_4_ != 0) {
          if (-1 < iVar44) {
            ppiVar29 = ppiVar24;
          }
          memory_copy(0,0,auVar61._0_4_,ppiVar29,(int)puVar12 + 3);
        }
        *(undefined1 *)(auVar61._0_4_ + (int)puVar12 + 3) = 0;
        uVar68 = (uint)uStack_98._3_1_;
        puVar14 = (undefined1 *)auStack_a0._0_4_;
        if (-1 < (int)uVar68) {
          puVar14 = auStack_a0;
        }
        uVar31 = auStack_a0._4_4_;
        if (-1 < (int)uVar68) {
          uVar31 = uVar68;
        }
        auVar61._0_4_ = (uStack_38 & 0x7fffffff) - 1;
        piVar71 = (int *)(int)uStack_38._3_1_;
        piVar30 = piStack_3c;
        if (-1 < (int)piVar71) {
          auVar61._0_4_ = 10;
          piVar30 = piVar71;
        }
        if ((uint)(auVar61._0_4_ - (int)piVar30) < uVar31) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppuStack_40,auVar61._0_4_,(int)piVar30 + (uVar31 - auVar61._0_4_),piVar30,
                     piVar30,0,uVar31,puVar14);
        }
        else if (uVar31 != 0) {
          pppppuVar28 = (undefined8 *****)ppppuStack_40;
          if (-1 < (int)piVar71) {
            pppppuVar28 = &ppppuStack_40;
          }
          if (uVar31 != 0) {
            memory_copy(0,0,uVar31,puVar14,(int)piVar30 + (int)pppppuVar28);
          }
          piVar30 = (int *)(uVar31 + (int)piVar30);
          piVar71 = piVar30;
          if (-1 < (int)uStack_38) {
            uStack_38 = CONCAT13((char)piVar30,(undefined3)uStack_38) & 0x7fffffff;
            piVar71 = piStack_3c;
          }
          piStack_3c = piVar71;
          *(undefined1 *)((int)piVar30 + (int)pppppuVar28) = 0;
        }
        if (uStack_98._3_1_ < '\0') {
          unnamed_function_14769(auStack_a0._0_4_);
        }
      }
      iVar44 = (int)*(char *)((int)piVar16 + 0x73);
      auVar61._0_4_ = piVar16[0x1b];
      if (-1 < iVar44) {
        auVar61._0_4_ = iVar44;
      }
      if (auVar61._0_4_ != 0) {
        uVar68 = auVar61._0_4_ + 4;
        if (0x7fffffee < uVar68) {
code_r0x80373e52:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        ppiVar29 = (int **)*ppiVar23;
        if (uVar68 < 0xb) {
          uStack_98._3_1_ = (char)uVar68;
          puVar46 = (undefined4 *)auStack_a0;
        }
        else {
          puVar46 = (undefined4 *)export::_Znwm((uVar68 & 0x7ffffff0) + 0x10);
          uStack_98._0_4_ = (uVar68 & 0x7ffffff0) + 0x80000010;
          auStack_a0._4_4_ = uVar68;
          auStack_a0._0_4_ = puVar46;
        }
        *puVar46 = 0x3a766f7c;
        if (auVar61._0_4_ != 0) {
          if (-1 < iVar44) {
            ppiVar29 = ppiVar23;
          }
          memory_copy(0,0,auVar61._0_4_,ppiVar29,puVar46 + 1);
        }
        *(undefined1 *)(auVar61._0_4_ + (int)(puVar46 + 1)) = 0;
        uVar68 = (uint)uStack_98._3_1_;
        puVar14 = (undefined1 *)auStack_a0._0_4_;
        if (-1 < (int)uVar68) {
          puVar14 = auStack_a0;
        }
        uVar31 = auStack_a0._4_4_;
        if (-1 < (int)uVar68) {
          uVar31 = uVar68;
        }
        auVar61._0_4_ = (uStack_38 & 0x7fffffff) - 1;
        piVar71 = (int *)(int)uStack_38._3_1_;
        piVar30 = piStack_3c;
        if (-1 < (int)piVar71) {
          auVar61._0_4_ = 10;
          piVar30 = piVar71;
        }
        if ((uint)(auVar61._0_4_ - (int)piVar30) < uVar31) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppuStack_40,auVar61._0_4_,(int)piVar30 + (uVar31 - auVar61._0_4_),piVar30,
                     piVar30,0,uVar31,puVar14);
        }
        else if (uVar31 != 0) {
          pppppuVar28 = (undefined8 *****)ppppuStack_40;
          if (-1 < (int)piVar71) {
            pppppuVar28 = &ppppuStack_40;
          }
          if (uVar31 != 0) {
            memory_copy(0,0,uVar31,puVar14,(int)piVar30 + (int)pppppuVar28);
          }
          piVar30 = (int *)(uVar31 + (int)piVar30);
          piVar71 = piVar30;
          if (-1 < (int)uStack_38) {
            uStack_38 = CONCAT13((char)piVar30,(undefined3)uStack_38) & 0x7fffffff;
            piVar71 = piStack_3c;
          }
          piStack_3c = piVar71;
          *(undefined1 *)((int)piVar30 + (int)pppppuVar28) = 0;
        }
        if (uStack_98._3_1_ < '\0') {
          unnamed_function_14769(auStack_a0._0_4_);
        }
      }
      auVar61._0_4_ = unnamed_function_169(iVar17 + 0xd4,&ppppuStack_40);
      if (auVar61._0_4_ == 0) {
        piVar30 = (int *)(iVar17 + 200);
        ppiVar13 = (int **)unnamed_function_169((int *)(iVar17 + 0xd4),&ppppuStack_40);
        if (ppiVar13 == (int **)0x0) {
          apiStack_b4[0] = (int *)(*piVar30 + *(int *)(iVar17 + 0xcc) * 0xc);
          ppiStack_c8 = apiStack_b4;
          ppppuStack_c4 = (undefined8 ****)&ppppuStack_40;
          piStack_c0 = piVar30;
          if (*(int *)(iVar17 + 0xcc) == *(int *)(iVar17 + 0xd0)) {
            unnamed_function_174(&ppiStack_c8);
          }
          else {
            if ((int)uStack_38 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (apiStack_b4[0],ppppuStack_40,piStack_3c);
            }
            else {
              apiStack_b4[0][2] = uStack_38;
              auVar56._0_8_ = CONCAT44(piStack_3c,ppppuStack_40);
              auVar55._4_12_ = auVar56._4_12_;
              *(ulonglong *)apiStack_b4[0] = CONCAT44(piStack_3c,ppppuStack_40);
            }
            apiStack_b4[0] = apiStack_b4[0] + 3;
          }
          *(int *)(iVar17 + 0xcc) = ((int)apiStack_b4[0] - *piVar30) / 0xc;
          piVar30 = (int *)0x0;
          piVar71 = piStack_3c;
          pppppuVar28 = (undefined8 *****)ppppuStack_40;
          if (-1 < uStack_38._3_1_) {
            piVar71 = (int *)(int)uStack_38._3_1_;
            pppppuVar28 = &ppppuStack_40;
          }
          ppppuStack_b8 = (undefined8 ****)&ppppuStack_40;
          apiStack_b4[0] = (int *)(iVar17 + 0xd4);
          piVar48 = (int *)export::_ZNSt3__213__hash_memoryEPKvm(pppppuVar28,piVar71);
          piVar47 = apiStack_b4[0];
          piVar15 = (int *)apiStack_b4[0][1];
          if (piVar15 != (int *)0x0) {
            piVar30 = (int *)((int)piVar15 - 1U & (uint)piVar48);
            uVar68 = popcnt(piVar15);
            if ((1 < uVar68) && (piVar30 = piVar48, piVar15 <= piVar48)) {
              piVar30 = (int *)((uint)piVar48 % (uint)piVar15);
            }
            puVar46 = *(undefined4 **)(*apiStack_b4[0] + (int)piVar30 * 4);
            if ((puVar46 != (undefined4 *)0x0) &&
               (ppiVar13 = (int **)*puVar46, ppiVar13 != (int **)0x0)) {
              do {
                piVar69 = ppiVar13[1];
                if (piVar48 == piVar69) {
                  piVar70 = (int *)(int)*(char *)((int)ppiVar13 + 0x13);
                  piVar69 = ppiVar13[3];
                  if (-1 < (int)piVar70) {
                    piVar69 = piVar70;
                  }
                  if (piVar69 == piVar71) {
                    ppiVar29 = (int **)ppiVar13[2];
                    if (-1 < (int)piVar70) {
                      ppiVar29 = ppiVar13 + 2;
                    }
                    auVar61._0_4_ = unnamed_function_14743(ppiVar29,pppppuVar28,piVar71);
                    if (auVar61._0_4_ == 0) {
                      auVar6._12_4_ = 0;
                      auVar6._0_12_ = auVar55._4_12_;
                      auVar57 = auVar6 << 0x20;
                      goto code_r0x80373a85;
                    }
                  }
                }
                else {
                  if (uVar68 < 2) {
                    piVar69 = (int *)((uint)piVar69 & (int)piVar15 - 1U);
                  }
                  else if (piVar15 <= piVar69) {
                    piVar69 = (int *)((uint)piVar69 % (uint)piVar15);
                  }
                  if (piVar30 != piVar69) break;
                }
                ppiVar13 = (int **)*ppiVar13;
              } while (ppiVar13 != (int **)0x0);
            }
          }
          ppiVar13 = (int **)export::_Znwm(0xf8);
          ppiVar13[1] = piVar48;
          *ppiVar13 = (int *)0x0;
          if (*(char *)((int)ppppuStack_b8 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppiVar13 + 2,*ppppuStack_b8,ppppuStack_b8[1]);
          }
          else {
            ppiVar13[4] = (int *)ppppuStack_b8[2];
            *(undefined8 *)(ppiVar13 + 2) = *(undefined8 *)ppppuStack_b8;
          }
          memory_fill(0,0xe0,0,ppiVar13 + 6);
          piVar71 = (int *)export::_Znwm(0x18);
          *(undefined1 (*) [16])(ppiVar13 + 0x26) = ZEXT816(0);
          ppiVar13[0x2a] = (int *)0x0;
          ppiVar13[0x2e] = (int *)0x0;
          ppiVar13[0x2f] = (int *)0x0;
          *(undefined1 (*) [16])(ppiVar13 + 0x30) = ZEXT816(0);
          *(undefined1 (*) [16])(ppiVar13 + 0x34) = ZEXT816(0);
          *(undefined1 (*) [16])(ppiVar13 + 0x38) = ZEXT816(0);
          ppiVar13[0x3c] = (int *)0x0;
          piVar71[5] = 0;
          *(undefined1 (*) [16])(piVar71 + 1) = ZEXT816(0);
          *piVar71 = 0x18d3a0;
          *(undefined1 *)(ppiVar13 + 0x2c) = 0;
          ppiVar13[0x24] = piVar71;
          ppiVar13[0x23] = piVar71 + 3;
          if ((float)piVar47[4] * (float)piVar15 < (float)(piVar47[3] + 1)) {
            uVar68 = (uint)(((uint)piVar15 & (int)piVar15 - 1U) != 0 || piVar15 < (int *)0x3) |
                     (int)piVar15 << 1;
            uVar31 = (uint)CEIL((float)(piVar47[3] + 1) / (float)piVar47[4]);
            if (uVar68 <= uVar31) {
              uVar68 = uVar31;
            }
            if (uVar68 == 1) {
              uVar68 = 2;
            }
            else if ((uVar68 & uVar68 - 1) != 0) {
              uVar68 = export::_ZNSt3__212__next_primeEm(uVar68);
            }
            uVar31 = piVar47[1];
            if (uVar31 < uVar68) {
code_r0x803739ac:
              unnamed_function_207(piVar47,uVar68);
            }
            else if (uVar68 < uVar31) {
              uVar45 = (uint)CEIL((float)(uint)piVar47[3] / (float)piVar47[4]);
              if ((uVar31 < 3) || (uVar36 = popcnt(uVar31), 1 < uVar36)) {
                uVar45 = export::_ZNSt3__212__next_primeEm(uVar45);
              }
              else {
                auVar61._0_4_ = clz(uVar45 - 1);
                if (1 < uVar45) {
                  uVar45 = 1 << (0x20U - auVar61._0_4_ & 0x1f);
                }
              }
              if (uVar68 <= uVar45) {
                uVar68 = uVar45;
              }
              if (uVar68 < uVar31) goto code_r0x803739ac;
            }
            piVar15 = (int *)piVar47[1];
            if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
              piVar30 = (int *)((int)piVar15 - 1U & (uint)piVar48);
            }
            else {
              piVar30 = piVar48;
              if (piVar15 <= piVar48) {
                piVar30 = (int *)((uint)piVar48 % (uint)piVar15);
              }
            }
          }
          auVar61._0_4_ = *piVar47;
          puVar46 = (undefined4 *)(auVar61._0_4_ + (int)piVar30 * 4);
          piVar30 = (int *)*puVar46;
          if (piVar30 == (int *)0x0) {
            *ppiVar13 = (int *)piVar47[2];
            piVar47[2] = (int)ppiVar13;
            *puVar46 = piVar47 + 2;
            if (*ppiVar13 != (int *)0x0) {
              piVar30 = (int *)(*ppiVar13)[1];
              if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
                piVar30 = (int *)((int)piVar15 - 1U & (uint)piVar30);
              }
              else if (piVar15 <= piVar30) {
                piVar30 = (int *)((uint)piVar30 % (uint)piVar15);
              }
              *(int ***)(auVar61._0_4_ + (int)piVar30 * 4) = ppiVar13;
            }
          }
          else {
            *ppiVar13 = (int *)*piVar30;
            *piVar30 = (int)ppiVar13;
          }
          piVar47[3] = piVar47[3] + 1;
          auVar57._4_12_ = auVar55._4_12_;
          auVar57._0_4_ = 1;
code_r0x80373a85:
          ppppuStack_c4 = (undefined8 ****)CONCAT31(ppppuStack_c4._1_3_,auVar57[0]);
          auVar55._4_12_ = auVar57._4_12_;
          ppiStack_c8 = ppiVar13;
        }
        ppiVar29 = ppiVar13 + 6;
        if (iVar21 == 0) {
          dStack_80 = 0.0;
          iStack_90 = 0;
          piStack_8c = (int *)0x0;
          dStack_88 = 0.0;
          auVar58 = ZEXT816(0);
          _auStack_a0 = auVar58;
        }
        else {
          auVar58._4_12_ = auVar55._4_12_;
          auVar58._0_4_ = iVar21;
          unnamed_function_3022(auStack_a0,iVar21);
        }
        auVar55._4_12_ = auVar58._4_12_;
        unnamed_function_3020(ppiVar29,auStack_a0);
        unnamed_function_2145(auStack_a0);
        piVar30 = (int *)*piVar42;
        piVar71 = (int *)piVar16[0x12];
        if (piVar71 != (int *)0x0) {
          piVar71[1] = piVar71[1] + 1;
        }
        ppiVar13[0x10] = piVar30;
        piVar30 = ppiVar13[0x11];
        ppiVar13[0x11] = piVar71;
        if ((piVar30 != (int *)0x0) && (iVar21 = piVar30[1], piVar30[1] = iVar21 + -1, iVar21 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
          iVar21 = piVar30[2];
          if ((iVar21 == 0) || (piVar30[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
          }
        }
        ppiVar13[0x12] = piVar26;
        ppiVar39 = ppiVar13 + 0x28;
        if (ppiVar39 != ppiVar24) {
          iVar21 = (int)*(char *)((int)piVar16 + 99);
          if (*(char *)((int)ppiVar13 + 0xab) < '\0') {
            ppiVar10 = (int **)*ppiVar24;
            if (-1 < iVar21) {
              ppiVar10 = ppiVar24;
            }
            auVar61._0_4_ = piVar16[0x17];
            if (-1 < iVar21) {
              auVar61._0_4_ = iVar21;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (ppiVar39,ppiVar10,auVar61._0_4_);
          }
          else if (iVar21 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (ppiVar39,*ppiVar24,piVar16[0x17]);
          }
          else {
            ppiVar13[0x2a] = (int *)piVar16[0x18];
            auVar59._8_8_ = auVar58._8_8_;
            auVar59._0_8_ = *(undefined8 *)ppiVar24;
            auVar55._4_12_ = auVar59._4_12_;
            *(undefined8 *)ppiVar39 = auVar59._0_8_;
          }
        }
        unnamed_function_241(ppiVar13 + 0x2c,piVar16 + 0x1e);
        ppiVar39 = ppiVar13 + 0x36;
        auVar55._0_4_ = (int *)ppiVar23;
        if (ppiVar39 != ppiVar23) {
          iVar21 = (int)*(char *)((int)piVar16 + 0x73);
          if (*(char *)((int)ppiVar13 + 0xe3) < '\0') {
            ppiVar13 = (int **)*ppiVar23;
            if (-1 < iVar21) {
              ppiVar13 = ppiVar23;
            }
            auVar55._0_4_ = (int *)ppiVar13;
            auVar61._0_4_ = piVar16[0x1b];
            if (-1 < iVar21) {
              auVar61._0_4_ = iVar21;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (ppiVar39,ppiVar13,auVar61._0_4_);
          }
          else if (iVar21 < 0) {
            auVar55._0_4_ = *ppiVar23;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (ppiVar39,auVar55._0_4_,piVar16[0x1b]);
          }
          else {
            ppiVar13[0x38] = (int *)piVar16[0x1c];
            auVar55._0_8_ = *(undefined8 *)ppiVar23;
            *(undefined8 *)ppiVar39 = auVar55._0_8_;
          }
        }
      }
      else {
        auVar55._0_4_ = (int *)0x18;
        ppiVar29 = (int **)(auVar61._0_4_ + 0x18);
      }
      dVar40 = *(double *)(iVar17 + 0x318);
      auVar41 = *(undefined1 (*) [16])(iVar17 + 0x308);
      uVar68 = *(uint *)(iVar38 + 0x14);
      uStack_48 = 0;
      dVar72 = auVar55._8_8_;
      uStack_50 = 0;
      uVar31 = uVar68 / 3;
      if (uVar68 == 0) {
        iVar21 = *piVar20;
code_r0x80373d06:
        bVar7 = true;
      }
      else {
        if (0x3fffffff < uVar68) goto code_r0x803749f0;
        iVar21 = uVar68 << 2;
        puVar11 = (undefined8 *)export::_Znwm(iVar21);
        if (iVar21 != 0) {
          memory_fill(0,iVar21,0,puVar11);
        }
        uStack_50 = CONCAT44(iVar21 >> 2,puVar11);
        iVar21 = *piVar20;
        uStack_48 = uVar68;
        if (uVar68 < 3) goto code_r0x80373d06;
        pfVar32 = *(float **)(iVar38 + 0x10);
        uVar68 = uVar31;
        do {
          dVar72 = (double)pfVar32[2];
          dVar73 = (double)*pfVar32;
          dVar74 = (double)pfVar32[1];
          dVar51 = *(double *)param2[7] +
                   *(double *)param2[5] * dVar72 +
                   *(double *)param2[1] * dVar73 + *(double *)param2[3] * dVar74;
          *(float *)(puVar11 + 1) = (float)(dVar51 - dVar40);
          dVar52 = SUB168(param2[6],0) +
                   SUB168(param2[4],0) * dVar72 +
                   SUB168(*param2,0) * dVar73 + SUB168(param2[2],0) * dVar74;
          dVar73 = SUB168(param2[6],8) +
                   SUB168(param2[4],8) * dVar72 +
                   SUB168(*param2,8) * dVar73 + SUB168(param2[2],8) * dVar74;
          fVar75 = (float)(dVar52 - auVar41._0_8_);
          auVar60._4_4_ = fVar75;
          auVar60._8_4_ = fVar75;
          auVar60._12_4_ = fVar75;
          dVar72 = auVar60._8_8_;
          *puVar11 = CONCAT44((float)(dVar73 - auVar41._8_8_),fVar75);
          if (iVar21 != 0) {
            if (dVar52 < *(double *)(iVar21 + 0x38)) {
              *(double *)(iVar21 + 0x38) = dVar52;
            }
            if (*(double *)(iVar21 + 0x50) < dVar52) {
              *(double *)(iVar21 + 0x50) = dVar52;
            }
            if (dVar73 < *(double *)(iVar21 + 0x40)) {
              *(double *)(iVar21 + 0x40) = dVar73;
            }
            if (*(double *)(iVar21 + 0x58) < dVar73) {
              *(double *)(iVar21 + 0x58) = dVar73;
            }
            if (dVar51 < *(double *)(iVar21 + 0x48)) {
              *(double *)(iVar21 + 0x48) = dVar51;
            }
            if (*(double *)(iVar21 + 0x60) < dVar51) {
              *(double *)(iVar21 + 0x60) = dVar51;
            }
          }
          puVar11 = (undefined8 *)((int)puVar11 + 0xc);
          pfVar32 = pfVar32 + 3;
          uVar68 = uVar68 - 1;
        } while (uVar68 != 0);
        bVar7 = false;
      }
      if (iVar21 != 0) {
        dStack_80 = (double)uVar31;
        *(double *)(iVar21 + 0x30) = *(double *)(iVar21 + 0x30) + dStack_80;
        uVar68 = piVar25[1];
        *(double *)(iVar21 + 0x28) = *(double *)(iVar21 + 0x28) + (double)uVar68 / 3.0;
        uStack_98 = (double)uVar68;
        auStack_a0 = (undefined1  [8])*(undefined8 *)(ppiVar29 + 0x20);
        piStack_8c = (int *)piVar16[0x14];
        if (piStack_8c != (int *)0x0) {
          piStack_8c[1] = piStack_8c[1] + 1;
        }
        dStack_88 = *(double *)(ppiVar29 + 0x1a);
        piVar26 = ppiVar29[0x1d];
        iStack_90 = iVar21;
        if (piVar26[1] == piVar26[2]) {
          puVar14 = (undefined1 *)unnamed_function_3332(piVar26,auStack_a0);
          dVar72 = 0.0;
        }
        else {
          pauVar33 = (undefined1 (*) [16])(*piVar26 + piVar26[1] * 0x28);
          *pauVar33 = _auStack_a0;
          *(int *)pauVar33[1] = iVar21;
          *(int **)(pauVar33[1] + 4) = piStack_8c;
          if (piStack_8c != (int *)0x0) {
            piStack_8c[1] = piStack_8c[1] + 1;
          }
          auVar8._8_8_ = dStack_80;
          auVar8._0_8_ = dStack_88;
          *(undefined1 (*) [16])(pauVar33[1] + 8) = auVar8;
          puVar14 = pauVar33[2] + 8;
          dVar72 = dStack_80;
        }
        piVar30 = piStack_8c;
        piVar26[1] = ((int)puVar14 - *piVar26) / 0x28;
        if ((piStack_8c != (int *)0x0) &&
           (iVar21 = piStack_8c[1], piStack_8c[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar21 = piVar30[2];
          if ((iVar21 == 0) || (piVar30[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
          }
        }
      }
      uVar68 = uStack_48;
      uVar9 = uStack_50;
      *(double *)(ppiVar29 + 0x20) = *(double *)(ppiVar29 + 0x20) + (double)(uint)piVar25[1];
      puVar22 = (ulonglong *)(ppiVar29[0xd] + (int)ppiVar29[0xe] * 3);
      uStack_30 = CONCAT44(uStack_30._4_4_,puVar22);
      uStack_98._0_4_ = ppiVar29 + 0xd;
      auStack_a0._4_4_ = &uStack_50;
      auStack_a0._0_4_ = &uStack_30;
      if (ppiVar29[0xe] == ppiVar29[0xf]) {
        unnamed_function_666(auStack_a0);
        iVar21 = (int)(undefined8 *)uStack_30;
      }
      else {
        uStack_50 = 0;
        *puVar22 = uVar9;
        uStack_48 = 0;
        *(uint *)(puVar22 + 1) = uVar68;
        iVar21 = (int)puVar22 + 0xc;
      }
      ppiVar29[0xe] = (int *)((iVar21 - (int)ppiVar29[0xd]) / 0xc);
      if (((*(char *)(iVar38 + 0xb4) == '\0') && ((*(byte *)(iVar38 + 0x70) & 1) == 0)) &&
         (*(int *)(iVar38 + 0x20) == 0)) {
        auVar61._0_4_ = 0;
        uStack_28 = (int **)0x0;
        uStack_30 = 0;
        iVar21 = 0;
        if (!bVar7) {
          auVar61._0_4_ = uVar31 * 0xc;
          iVar21 = export::_Znwm(auVar61._0_4_);
          uStack_28 = (int **)(uVar31 * 3);
          if (auVar61._0_4_ != 0) {
            memory_fill(0,auVar61._0_4_,0,iVar21);
          }
          auVar61._0_4_ = auVar61._0_4_ >> 2;
          uStack_30 = CONCAT44(auVar61._0_4_,iVar21);
        }
        ppiVar13 = uStack_28;
        piVar26 = ppiVar29[0x10] + (int)ppiVar29[0x11] * 3;
        uStack_ac = CONCAT44(uStack_ac._4_4_,piVar26);
        uStack_98._0_4_ = ppiVar29 + 0x10;
        auStack_a0._4_4_ = &uStack_30;
        auStack_a0._0_4_ = &uStack_ac;
        if (ppiVar29[0x11] == ppiVar29[0x12]) {
          unnamed_function_666(auStack_a0);
          piVar26 = (int *)uStack_ac;
        }
        else {
          piVar26[1] = auVar61._0_4_;
          uStack_30 = uStack_30 & 0xffffffff00000000;
          *piVar26 = iVar21;
          uStack_28 = (int **)0x0;
          piVar26[2] = (int)ppiVar13;
          piVar26 = piVar26 + 3;
        }
        ppiVar29[0x11] = (int *)(((int)piVar26 - (int)ppiVar29[0x10]) / 0xc);
        iVar21 = (int)(undefined8 *)uStack_30;
        if ((undefined8 *)uStack_30 != (undefined8 *)0x0) {
          uStack_30 = uStack_30 & 0xffffffff;
          unnamed_function_14769(iVar21);
        }
        *(undefined1 *)(ppiVar29 + 0x1c) = 1;
      }
      else {
        memory_copy(0,0,0x48,0x18cfa8,auStack_a0);
        unnamed_function_4138(auStack_a0,param2);
        iVar21 = 0xac;
        cVar1 = *(char *)(iVar38 + 0xb4);
        if (cVar1 == '\0') {
          iVar21 = 0x20;
        }
        uVar68 = *(uint *)(iVar38 + iVar21);
        iVar21 = 0;
        uStack_a4 = 0;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar72;
        auVar64 = auVar3 << 0x40;
        uStack_ac = 0;
        if (uVar68 == 0) {
          auVar61._0_4_ = 0;
        }
        else {
          auVar61._4_12_ = auVar64._4_12_;
          if (0x3fffffff < uVar68) goto code_r0x803749f0;
          auVar61._0_4_ = uVar68 << 2;
          iVar21 = export::_Znwm(auVar61._0_4_);
          if (auVar61._0_4_ != 0) {
            memory_fill(0,auVar61._0_4_,0,iVar21);
          }
          auVar61._0_4_ = auVar61._0_4_ >> 2;
          uStack_ac = CONCAT44(auVar61._0_4_,iVar21);
          auVar64 = auVar61;
          uStack_a4 = uVar68;
        }
        uVar45 = uStack_a4;
        auVar55._4_12_ = auVar64._4_12_;
        if (!bVar7) {
          iVar44 = 0;
          uVar35 = 0;
          uVar36 = uVar31;
          do {
            dVar72 = NAN;
            auVar55._4_12_ = auVar64._4_12_;
            if (uVar35 < uVar68) {
              if (cVar1 == '\0') {
                pfVar32 = (float *)(*(int *)(iVar38 + 0x1c) + iVar44);
                dVar40 = (double)*pfVar32;
                if (uVar35 + 1 < uVar68) {
                  dVar72 = (double)pfVar32[1];
                }
              }
              else {
                pcVar34 = (char *)(*(int *)(iVar38 + 0xa8) + uVar35);
                dVar40 = (double)(int)*pcVar34;
                dVar72 = NAN;
                if (uVar35 + 1 < uVar68) {
                  dVar72 = (double)(int)pcVar34[1];
                }
              }
            }
            else {
              dVar40 = NAN;
              dVar72 = NAN;
            }
            if (uVar35 + 2 < uVar68) {
              if (cVar1 == '\0') {
                dVar51 = (double)*(float *)(*(int *)(iVar38 + 0x1c) + iVar44 + 8);
              }
              else {
                dVar51 = (double)(int)*(char *)(*(int *)(iVar38 + 0xa8) + uVar35 + 2);
              }
              dVar52 = dStack_60 * dVar51 +
                       (double)CONCAT44(piStack_8c,iStack_90) * dVar40 + dVar72 * dStack_78;
              dVar73 = auStack_70._0_8_ * dVar51 + auStack_a0 * dVar40 + dVar72 * dStack_88;
              dVar51 = auStack_70._8_8_ * dVar51 + auStack_a0._8_8_ * dVar40 + dVar72 * dStack_80;
              dVar72 = dVar52 * dVar52 + dVar73 * dVar73 + dVar51 * dVar51;
              dVar40 = SQRT(dVar72);
              if (dVar72 == 0.0) {
                dVar40 = 1.0;
              }
              *(float *)((undefined8 *)(iVar44 + iVar21) + 1) = (float)(dVar52 / dVar40);
              fVar76 = (float)(dVar73 / dVar40);
              auVar62._4_4_ = fVar76;
              auVar62._8_4_ = fVar76;
              auVar62._12_4_ = fVar76;
              auVar63._8_8_ = auVar62._8_8_;
              auVar63._0_8_ = CONCAT44((float)(dVar51 / dVar40),fVar76);
              auVar55._4_12_ = auVar63._4_12_;
              *(undefined8 *)(iVar44 + iVar21) = auVar63._0_8_;
            }
            iVar44 = iVar44 + 0xc;
            uVar35 = uVar35 + 3;
            auVar64._4_12_ = auVar55._4_12_;
            auVar64._0_4_ = 1;
            uVar36 = uVar36 - 1;
          } while (uVar36 != 0);
        }
        dVar72 = auVar55._8_8_;
        piStack_34 = ppiVar29[0x10] + (int)ppiVar29[0x11] * 3;
        uStack_28 = ppiVar29 + 0x10;
        uStack_30 = CONCAT44(&uStack_ac,&piStack_34);
        if (ppiVar29[0x11] == ppiVar29[0x12]) {
          unnamed_function_666(&uStack_30);
          piVar26 = piStack_34;
        }
        else {
          piStack_34[1] = auVar61._0_4_;
          uStack_ac = uStack_ac & 0xffffffff00000000;
          *piStack_34 = iVar21;
          uStack_a4 = 0;
          piStack_34[2] = uVar45;
          piVar26 = piStack_34 + 3;
        }
        ppiVar29[0x11] = (int *)(((int)piVar26 - (int)ppiVar29[0x10]) / 0xc);
        iVar21 = (int)(int *)uStack_ac;
        if ((int *)uStack_ac != (int *)0x0) {
          uStack_ac = uStack_ac & 0xffffffff;
          unnamed_function_14769(iVar21);
        }
      }
      if ((*(char *)(iVar38 + 0x71) == '\0') || (uVar31 << 1 != *(int *)(iVar38 + 0x2c))) {
        auVar61._0_4_ = 0;
        uStack_28 = (int **)0x0;
        uStack_30 = 0;
        iVar21 = 0;
        if (!bVar7) {
          auVar61._0_4_ = uVar31 << 3;
          iVar21 = export::_Znwm(auVar61._0_4_);
          if (auVar61._0_4_ != 0) {
            memory_fill(0,auVar61._0_4_,0,iVar21);
          }
          auVar61._0_4_ = auVar61._0_4_ >> 2;
          uStack_30 = CONCAT44(auVar61._0_4_,iVar21);
          uStack_28 = (int **)(uVar31 << 1);
        }
        iVar44 = (int)uStack_28;
        piVar26 = ppiVar29[0x13] + (int)ppiVar29[0x14] * 3;
        uStack_ac = CONCAT44(uStack_ac._4_4_,piVar26);
        uStack_98._0_4_ = ppiVar29 + 0x13;
        auStack_a0._4_4_ = &uStack_30;
        auStack_a0._0_4_ = &uStack_ac;
        if (ppiVar29[0x14] == ppiVar29[0x15]) {
          unnamed_function_666(auStack_a0);
          piVar26 = (int *)uStack_ac;
        }
        else {
          piVar26[1] = auVar61._0_4_;
          uStack_30 = 0;
          *piVar26 = iVar21;
          uStack_28 = (int **)0x0;
          piVar26[2] = iVar44;
          piVar26 = piVar26 + 3;
        }
        ppiVar29[0x14] = (int *)(((int)piVar26 - (int)ppiVar29[0x13]) / 0xc);
        iVar21 = (int)(undefined8 *)uStack_30;
        if ((undefined8 *)uStack_30 != (undefined8 *)0x0) {
          uStack_30 = uStack_30 & 0xffffffff;
          unnamed_function_14769(iVar21);
        }
      }
      else {
        if (ppiVar29[0x14] == ppiVar29[0x15]) {
          piVar30 = ppiVar29[0x14];
          piVar71 = (int *)((int)piVar30 + 1);
          if ((int *)0x15555555 < piVar71) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          piVar26 = (int *)((int)ppiVar29[0x15] << 1);
          if (piVar26 <= piVar71) {
            piVar26 = piVar71;
          }
          piVar47 = (int *)0x15555555;
          if (ppiVar29[0x15] < (int *)0xaaaaaaa) {
            piVar47 = piVar26;
          }
          if ((int *)0x15555555 < piVar47) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          piVar15 = (int *)export::_Znwm((int)piVar47 * 0xc);
          piVar26 = piVar15 + (int)piVar30 * 3;
          piVar26[2] = 0;
          piVar26[0] = 0;
          piVar26[1] = 0;
          uVar68 = *(uint *)(iVar38 + 0x2c);
          if (uVar68 != 0) {
            if (0x3fffffff < uVar68) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = *(undefined4 *)(iVar38 + 0x28);
            auVar61._0_4_ = uVar68 << 2;
            iVar21 = export::_Znwm(auVar61._0_4_);
            piVar26[2] = uVar68;
            *piVar26 = iVar21;
            if (auVar61._0_4_ != 0) {
              memory_copy(0,0,auVar61._0_4_,uVar19,iVar21);
            }
            piVar26[1] = uVar68;
          }
          piVar48 = ppiVar29[0x13];
          if ((int)piVar30 * 0xc != 0) {
            memory_copy(0,0,(int)piVar30 * 0xc,piVar48,piVar15);
          }
          ppiVar29[0x15] = piVar47;
          ppiVar29[0x14] = piVar71;
          ppiVar29[0x13] = piVar15;
          if (piVar48 != (int *)0x0) {
            unnamed_function_14769(piVar48);
          }
        }
        else {
          piVar26 = ppiVar29[0x13] + (int)ppiVar29[0x14] * 3;
          piVar26[0] = 0;
          piVar26[1] = 0;
          piVar26[2] = 0;
          uVar68 = *(uint *)(iVar38 + 0x2c);
          if (uVar68 != 0) {
            if (0x3fffffff < uVar68) {
code_r0x803749f0:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = *(undefined4 *)(iVar38 + 0x28);
            auVar61._0_4_ = uVar68 << 2;
            iVar21 = export::_Znwm(auVar61._0_4_);
            piVar26[2] = uVar68;
            piVar26[1] = 0;
            *piVar26 = iVar21;
            if (auVar61._0_4_ != 0) {
              memory_copy(0,0,auVar61._0_4_,uVar19,iVar21);
            }
            piVar26[1] = uVar68;
          }
        }
        ppiVar29[0x14] = (int *)(((int)piVar26 + (0xc - (int)ppiVar29[0x13])) / 0xc);
      }
      iVar21 = 0;
      uStack_28 = (int **)0x0;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar72;
      auVar66 = auVar4 << 0x40;
      uStack_30 = 0;
      ppiVar13 = (int **)piVar25[1];
      if (ppiVar13 == (int **)0x0) {
        auVar61._0_4_ = 0;
      }
      else {
        if ((int **)0x3fffffff < ppiVar13) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        auVar61._0_4_ = (int)ppiVar13 << 2;
        iVar21 = export::_Znwm(auVar61._0_4_);
        ppiVar39 = (int **)0x0;
        if (auVar61._0_4_ != 0) {
          memory_fill(0,auVar61._0_4_,0,iVar21);
        }
        auVar61._0_4_ = auVar61._0_4_ >> 2;
        uStack_30 = CONCAT44(auVar61._0_4_,iVar21);
        iVar44 = *(int *)(iVar38 + 0x4c) + *piVar25 * 4;
        iVar37 = (int)*(double *)(ppiVar29 + 0x1a);
        uStack_28 = ppiVar13;
        if (((int **)0x7 < ppiVar13) &&
           (ppiVar39 = (int **)0x0,
           (uint)((*piVar25 * 4 + *(int *)(iVar38 + 0x4c)) - iVar21) < 0xfffffff1)) {
          iVar38 = 0;
          ppiVar39 = (int **)((uint)ppiVar13 & 0x3ffffffc);
          ppiVar10 = ppiVar39;
          do {
            auVar41 = *(undefined1 (*) [16])(iVar38 + iVar44);
            auVar65._0_4_ = auVar41._0_4_ + iVar37;
            auVar65._4_4_ = auVar41._4_4_ + iVar37;
            auVar65._8_4_ = auVar41._8_4_ + iVar37;
            auVar65._12_4_ = auVar41._12_4_ + iVar37;
            *(undefined1 (*) [16])(iVar21 + iVar38) = auVar65;
            auVar66._4_12_ = auVar65._4_12_;
            iVar38 = iVar38 + 0x10;
            ppiVar10 = ppiVar10 + -1;
          } while (ppiVar10 != (int **)0x0);
          auVar66._0_4_ = ppiVar39;
          if (ppiVar13 == ppiVar39) goto code_r0x803748f3;
        }
        auVar66._0_4_ = 2;
        iVar38 = (int)ppiVar39 << 2;
        do {
          *(int *)(iVar21 + iVar38) = *(int *)(iVar38 + iVar44) + iVar37;
          iVar38 = iVar38 + 4;
          ppiVar39 = (int **)((int)ppiVar39 + 1);
          auVar66._0_4_ = ppiVar13;
        } while (ppiVar39 < ppiVar13);
      }
code_r0x803748f3:
      piVar25 = ppiVar29[0x16] + (int)ppiVar29[0x17] * 3;
      uStack_ac = CONCAT44(uStack_ac._4_4_,piVar25);
      uStack_98._0_4_ = ppiVar29 + 0x16;
      auStack_a0._4_4_ = &uStack_30;
      auStack_a0._0_4_ = &uStack_ac;
      if (ppiVar29[0x17] == ppiVar29[0x18]) {
        unnamed_function_666(auStack_a0);
        piVar25 = (int *)uStack_ac;
      }
      else {
        piVar25[1] = auVar61._0_4_;
        uStack_30 = uStack_30 & 0xffffffff00000000;
        *piVar25 = iVar21;
        uStack_28 = (int **)0x0;
        piVar25[2] = (int)ppiVar13;
        piVar25 = piVar25 + 3;
      }
      ppiVar29[0x17] = (int *)(((int)piVar25 - (int)ppiVar29[0x16]) / 0xc);
      auVar67._8_8_ = auVar66._8_8_;
      auVar67._0_8_ = *(double *)(ppiVar29 + 0x1a) + (double)uVar31;
      auVar55._4_12_ = auVar67._4_12_;
      *(double *)(ppiVar29 + 0x1a) = auVar67._0_8_;
      iVar38 = (int)(undefined8 *)uStack_30;
      if ((undefined8 *)uStack_30 != (undefined8 *)0x0) {
        uStack_30 = uStack_30 & 0xffffffff;
        unnamed_function_14769(iVar38);
      }
      iVar38 = (int)(undefined8 *)uStack_50;
      if ((undefined8 *)uStack_50 != (undefined8 *)0x0) {
        uStack_50 = uStack_50 & 0xffffffff;
        unnamed_function_14769(iVar38);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769(ppppuStack_40);
      }
      iVar49 = iVar49 + 0xc;
    } while (uVar18 * 0xc != iVar49);
    unnamed_function_14769(param1_00);
    if (cStack_9 < '\0') {
      unnamed_function_14769(auStack_14[0]);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar49 = piStack_4[1], piStack_4[1] = iVar49 + -1, iVar49 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar49 = piStack_4[2];
    if ((iVar49 == 0) || (piStack_4[2] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F3330   WASM index 3330  Address 0x80374aa4 */

void unnamed_function_3330(int param1,uint param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined8 *param1_00;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_4;
  
  iVar18 = 0;
  piVar5 = *(int **)(param1 + 0x424);
  if (piVar5 == (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(param3 + 1) * 4))(param3);
  }
  else {
    uVar6 = *(uint *)(param1 + 0x430);
    if ((uVar6 != 0) && (*(int *)(param1 + 0x438) != 0)) {
      uVar11 = uVar6 - 1 & param2;
      uVar15 = popcnt(uVar6);
      if ((1 < uVar15) && (uVar11 = param2, uVar6 <= param2)) {
        uVar11 = param2 % uVar6;
      }
      piVar7 = *(int **)(*(int *)(param1 + 0x42c) + uVar11 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        do {
          uVar8 = piVar7[1];
          if (param2 == uVar8) {
            if (piVar7[2] == param2) {
              iVar17 = piVar7[3];
              goto code_r0x80374b92;
            }
          }
          else {
            if (uVar15 < 2) {
              uVar8 = uVar8 & uVar6 - 1;
            }
            else if (uVar6 <= uVar8) {
              uVar8 = uVar8 % uVar6;
            }
            if (uVar8 != uVar11) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
    iVar17 = 0;
code_r0x80374b92:
    uVar14 = *param3;
    uStack_10 = (undefined4)uVar14;
    uStack_c = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar9 = *(undefined4 *)(param3 + 1);
    iStack_4 = *(int *)((int)param3 + 0xc);
    if (*(int *)(iStack_4 + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    if (piVar5[1] == piVar5[2]) {
      uVar6 = piVar5[1];
      uVar11 = uVar6 + 1;
      if (0xaaaaaaa < uVar11) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = piVar5[2] << 1;
      if (uVar15 <= uVar11) {
        uVar15 = uVar11;
      }
      uVar8 = 0xaaaaaaa;
      if ((uint)piVar5[2] < 0x5555555) {
        uVar8 = uVar15;
      }
      if (0xaaaaaaa < uVar8) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      puVar4 = (undefined8 *)export::_Znwm(uVar8 * 0x18);
      pauVar10 = (undefined1 (*) [16])(puVar4 + uVar6 * 3);
      auVar1._4_4_ = param2;
      auVar1._0_4_ = iVar17;
      auVar1._8_4_ = uStack_10;
      auVar1._12_4_ = uStack_c;
      *pauVar10 = auVar1;
      *(undefined4 *)pauVar10[1] = uVar9;
      *(int *)(pauVar10[1] + 4) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        iStack_4 = 0x1743cc;
      }
      param1_00 = (undefined8 *)*piVar5;
      if (uVar6 != 0) {
        uVar15 = uVar6 * 0x18 - 0x18;
        puVar2 = param1_00;
        puVar3 = puVar4;
        if ((uVar15 / 0x18 & 1) == 0) {
          *puVar4 = *param1_00;
          puVar4[1] = param1_00[1];
          *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param1_00 + 2);
          iVar17 = *(int *)((int)param1_00 + 0x14);
          *(int *)((int)puVar4 + 0x14) = iVar17;
          if (*(int *)(iVar17 + 4) != 0) {
            *(undefined4 *)(param1_00 + 2) = 0;
            *(undefined4 *)((int)param1_00 + 0x14) = 0x1743cc;
          }
          puVar2 = param1_00 + 3;
          puVar3 = puVar4 + 3;
        }
        puVar12 = param1_00 + uVar6 * 3;
        if (0x17 < uVar15) {
          do {
            puVar13 = (undefined8 *)((int)puVar3 + iVar18);
            puVar16 = (undefined8 *)((int)puVar2 + iVar18);
            *puVar13 = *puVar16;
            puVar13[1] = puVar16[1];
            *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar16 + 2);
            iVar17 = *(int *)((int)puVar16 + 0x14);
            *(int *)((int)puVar13 + 0x14) = iVar17;
            if (*(int *)(iVar17 + 4) != 0) {
              *(undefined4 *)(puVar16 + 2) = 0;
              *(int *)((int)puVar16 + 0x14) = 0x1743cc;
            }
            puVar13[3] = puVar16[3];
            puVar13[4] = puVar16[4];
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(puVar16 + 5);
            iVar17 = *(int *)((int)puVar16 + 0x2c);
            *(int *)((int)puVar13 + 0x2c) = iVar17;
            if (*(int *)(iVar17 + 4) != 0) {
              *(undefined4 *)(puVar16 + 5) = 0;
              *(int *)((int)puVar16 + 0x2c) = 0x1743cc;
            }
            iVar18 = iVar18 + 0x30;
          } while ((undefined8 *)((int)puVar2 + iVar18) != puVar12);
        }
        if ((uVar6 & 1) != 0) {
          uVar15 = *(uint *)(*(int *)((int)param1_00 + 0x14) + 4);
          if (uVar15 != 0) {
            (**(code **)((ulonglong)uVar15 * 4))(*(undefined4 *)(param1_00 + 1));
          }
          param1_00 = param1_00 + 3;
        }
        if ((uVar6 & 0x1fffffff) != 1) {
          do {
            uVar6 = *(uint *)(*(int *)((int)param1_00 + 0x14) + 4);
            if (uVar6 != 0) {
              (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(param1_00 + 1));
            }
            uVar6 = *(uint *)(*(int *)((int)param1_00 + 0x2c) + 4);
            if (uVar6 != 0) {
              (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(param1_00 + 4));
            }
            param1_00 = param1_00 + 6;
          } while (param1_00 != puVar12);
        }
        param1_00 = (undefined8 *)*piVar5;
      }
      piVar5[1] = uVar11;
      *piVar5 = (int)puVar4;
      piVar5[2] = uVar8;
      if (param1_00 != (undefined8 *)0x0) {
        unnamed_function_14769(param1_00);
      }
    }
    else {
      pauVar10 = (undefined1 (*) [16])(*piVar5 + piVar5[1] * 0x18);
      *(undefined8 *)(*pauVar10 + 8) = uVar14;
      *(ulonglong *)*pauVar10 = CONCAT44(param2,iVar17);
      *(int *)(pauVar10[1] + 4) = iStack_4;
      *(undefined4 *)pauVar10[1] = uVar9;
      if (*(int *)(iStack_4 + 4) != 0) {
        iStack_4 = 0x1743cc;
      }
    }
    piVar5[1] = ((int)pauVar10 + (0x18 - *piVar5)) / 0x18;
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
    }
  }
  return;
}



/* F3331   WASM index 3331  Address 0x80374f20 */

void unnamed_function_3331(undefined8 *param1,int param2)

{
  bool bVar1;
  undefined4 ****param8;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (((param2 == 0) || (*(char *)(param2 + 0x24) != '\x03')) || (*(double *)(param2 + 0xc) == 0.0))
  {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x656e6f6e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_20,*(undefined4 *)(param2 + 8));
    iVar2 = (uStack_18 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_18._3_1_;
    if (bVar1) {
      iVar2 = 10;
    }
    iVar4 = uStack_20._4_4_;
    if (bVar1) {
      iVar4 = (int)uStack_18._3_1_;
    }
    if (iVar2 == iVar4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar2,1,iVar2,iVar2,0,1,0x165db0);
    }
    else {
      puVar3 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar3 = &uStack_20;
      }
      *(undefined1 *)((int)puVar3 + iVar4) = 0x3a;
      iVar4 = iVar4 + 1;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar4,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar4,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar4 + (int)puVar3) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    unnamed_function_2461(&pppuStack_2c,*(double *)(param2 + 0xc));
    param8 = (undefined4 ****)pppuStack_2c;
    if (-1 < cStack_21) {
      uStack_28 = (int)cStack_21;
      param8 = &pppuStack_2c;
    }
    iVar2 = (uStack_8 & 0x7fffffff) - 1;
    iVar4 = (int)uStack_8._3_1_;
    if (-1 < iVar4) {
      iVar2 = 10;
    }
    iVar5 = uStack_10._4_4_;
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    if ((uint)(iVar2 - iVar5) < uStack_28) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar2,(uStack_28 + iVar5) - iVar2,iVar5,iVar5,0,uStack_28,param8);
    }
    else if (uStack_28 != 0) {
      puVar3 = (undefined8 *)uStack_10;
      if (-1 < iVar4) {
        puVar3 = &uStack_10;
      }
      if (uStack_28 != 0) {
        memory_copy(0,0,uStack_28,param8,iVar5 + (int)puVar3);
      }
      iVar5 = uStack_28 + iVar5;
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
    if ((cStack_21 < '\0') && (unnamed_function_14769(pppuStack_2c), (int)uStack_8 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F3332   WASM index 3332  Address 0x80375189 */

undefined1 * unnamed_function_3332(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  iVar5 = param1[1];
  uVar6 = iVar5 + 1;
  if (0x6666666 < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar6) {
    uVar10 = uVar6;
  }
  uVar6 = 0x6666666;
  if ((uint)param1[2] < 0x3333333) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0x6666667) {
    iVar4 = export::_Znwm(uVar6 * 0x28);
    pauVar7 = (undefined1 (*) [16])(iVar4 + iVar5 * 0x28);
    *pauVar7 = *param2;
    *(undefined4 *)pauVar7[1] = *(undefined4 *)param2[1];
    iVar4 = *(int *)(param2[1] + 4);
    *(int *)(pauVar7[1] + 4) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      iVar5 = param1[1];
    }
    *(undefined1 (*) [16])(pauVar7[1] + 8) = *(undefined1 (*) [16])(param2[1] + 8);
    param1_00 = (undefined1 (*) [16])*param1;
    pauVar8 = (undefined1 (*) [16])((int)pauVar7 + iVar5 * -0x28);
    if (iVar5 != 0) {
      iVar4 = iVar5 * 0x28;
      pauVar1 = param1_00;
      pauVar3 = pauVar8;
      if (((iVar4 - 0x28U) / 0x28 & 1) == 0) {
        *pauVar8 = *param1_00;
        *(undefined4 *)(pauVar8[1] + 4) = *(undefined4 *)(param1_00[1] + 4);
        *(undefined4 *)pauVar8[1] = *(undefined4 *)param1_00[1];
        *(undefined4 *)(param1_00[1] + 4) = 0;
        *(undefined4 *)param1_00[1] = 0;
        *(undefined1 (*) [16])(pauVar8[1] + 8) = *(undefined1 (*) [16])(param1_00[1] + 8);
        pauVar1 = (undefined1 (*) [16])(param1_00[2] + 8);
        pauVar3 = (undefined1 (*) [16])(pauVar8[2] + 8);
      }
      if (0x27 < iVar4 - 0x28U) {
        do {
          *pauVar3 = *pauVar1;
          *(undefined4 *)(pauVar3[1] + 4) = *(undefined4 *)(pauVar1[1] + 4);
          *(undefined4 *)pauVar3[1] = *(undefined4 *)pauVar1[1];
          *(undefined4 *)(pauVar1[1] + 4) = 0;
          *(undefined4 *)pauVar1[1] = 0;
          *(undefined1 (*) [16])(pauVar3[1] + 8) = *(undefined1 (*) [16])(pauVar1[1] + 8);
          *(undefined1 (*) [16])(pauVar3[2] + 8) = *(undefined1 (*) [16])(pauVar1[2] + 8);
          *(undefined4 *)(pauVar3[3] + 8) = *(undefined4 *)(pauVar1[3] + 8);
          *(undefined4 *)(pauVar3[3] + 0xc) = *(undefined4 *)(pauVar1[3] + 0xc);
          *(undefined4 *)(pauVar1[3] + 8) = 0;
          *(undefined4 *)(pauVar1[3] + 0xc) = 0;
          pauVar3[4] = pauVar1[4];
          pauVar3 = pauVar3 + 5;
          pauVar1 = pauVar1 + 5;
        } while (pauVar1 != (undefined1 (*) [16])((int)param1_00 + iVar4));
      }
      piVar2 = (int *)(param1_00[1] + 4);
      do {
        piVar9 = (int *)*piVar2;
        if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar11 = piVar9[2];
          if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar2 = piVar2 + 10;
        iVar4 = iVar4 + -0x28;
      } while (iVar4 != 0);
      param1_00 = (undefined1 (*) [16])*param1;
    }
    *param1 = (int)pauVar8;
    param1[2] = uVar6;
    param1[1] = (iVar5 * 0x28 + 0x28) / 0x28;
    if (param1_00 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(param1_00);
    }
    return pauVar7[2] + 8;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3333   WASM index 3333  Address 0x80375422 */

void unnamed_function_3333(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x28;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -0x14);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x28;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x28;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3334   WASM index 3334  Address 0x803754cd */

undefined4 * unnamed_function_3334(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xf0);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3294(puVar1 + 2,param1 + 2);
  puVar1[0x32] = param1[0x32];
  iVar2 = param1[0x33];
  puVar1[0x33] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0x34) = *(undefined1 (*) [16])(param1 + 0x34);
  *(undefined8 *)(puVar1 + 0x38) = *(undefined8 *)(param1 + 0x38);
  iVar2 = param1[0x3a];
  puVar1[0x3a] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x3b) = *(undefined1 *)(param1 + 0x3b);
  return puVar1;
}



/* F3335   WASM index 3335  Address 0x80375583 */

void unnamed_function_3335(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xe8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xcc);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_3224(param1 + 8);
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



/* F3336   WASM index 3336  Address 0x8037569c */

undefined4 * unnamed_function_3336(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3294(puVar1 + 2,param1 + 2);
  puVar1[0x32] = param1[0x32];
  return puVar1;
}



/* F3337   WASM index 3337  Address 0x803756eb */

void unnamed_function_3337(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_3224(param1 + 8);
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



/* F3338   WASM index 3338  Address 0x80375759 */

undefined4 unnamed_function_3338(int param1,int param2)

{
  bool bVar1;
  undefined4 ****param8;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar3 = 1;
  if ((*(char *)(param2 + 0x24) == '\x03') && (*(double *)(param2 + 0xc) != 0.0)) {
    if (*(int *)(param2 + 8) < 1) {
      uVar3 = 2;
    }
    else {
      uStack_8 = 0;
      uStack_10 = 0;
      uVar3 = 5;
      iVar4 = unnamed_function_2477(param1 + 0xc,*(int *)(param2 + 8),&uStack_10);
      if (iVar4 != 0) {
        if (iVar4 == 1) {
          iVar8 = (int)uStack_8._3_1_;
          iVar4 = uStack_10._4_4_;
          if (-1 < iVar8) {
            iVar4 = iVar8;
          }
          uVar6 = iVar4 + 1;
          if (0x7fffffee < uVar6) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          puVar9 = (undefined8 *)uStack_10;
          if (uVar6 < 0xb) {
            uStack_28 = CONCAT13((char)uVar6,(undefined3)uStack_28);
            puVar5 = &uStack_30;
          }
          else {
            puVar5 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_28 = (uVar6 & 0x7ffffff0) + 0x80000010;
            uStack_30 = CONCAT44(uVar6,puVar5);
          }
          if (iVar4 != 0) {
            if (-1 < iVar8) {
              puVar9 = &uStack_10;
            }
            memory_copy(0,0,iVar4,puVar9,puVar5);
          }
          *(undefined2 *)((int)puVar5 + iVar4) = 0x23;
          unnamed_function_2461(&pppuStack_3c,*(double *)(param2 + 0xc));
          param8 = (undefined4 ****)pppuStack_3c;
          if (-1 < cStack_31) {
            uStack_38 = (int)cStack_31;
            param8 = &pppuStack_3c;
          }
          iVar4 = (uStack_28 & 0x7fffffff) - 1;
          iVar8 = (int)uStack_28._3_1_;
          if (-1 < iVar8) {
            iVar4 = 10;
          }
          iVar7 = uStack_30._4_4_;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          if ((uint)(iVar4 - iVar7) < uStack_38) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_30,iVar4,(uStack_38 + iVar7) - iVar4,iVar7,iVar7,0,uStack_38,param8);
          }
          else if (uStack_38 != 0) {
            puVar9 = (undefined8 *)uStack_30;
            if (-1 < iVar8) {
              puVar9 = &uStack_30;
            }
            if (uStack_38 != 0) {
              memory_copy(0,0,uStack_38,param8,iVar7 + (int)puVar9);
            }
            iVar7 = uStack_38 + iVar7;
            if ((int)uStack_28 < 0) {
              uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
            }
            else {
              uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
            }
            *(undefined1 *)(iVar7 + (int)puVar9) = 0;
          }
          uStack_18 = uStack_28;
          uStack_20 = uStack_30;
          uStack_30 = 0;
          uStack_28 = 0;
          iVar4 = unnamed_function_169(0x1e2ba4,&uStack_20);
          if (iVar4 == 0) {
            bVar1 = false;
          }
          else {
            bVar1 = *(int *)(iVar4 + 0x14) != 0;
          }
          if ((int)uStack_18 < 0) {
            unnamed_function_14769((int)uStack_20);
          }
          if (cStack_31 < '\0') {
            unnamed_function_14769(pppuStack_3c);
          }
          if ((int)uStack_28 < 0) {
            unnamed_function_14769((undefined8 *)uStack_30);
          }
          if (bVar1) {
            uVar3 = 3;
          }
          else {
            unnamed_function_2511(&uStack_20,&uStack_10);
            iVar4 = (int)uStack_20;
            piVar2 = uStack_20._4_4_;
            if ((uStack_20._4_4_ != (int *)0x0) &&
               (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
              iVar8 = piVar2[2];
              if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            uVar3 = 9;
            if (iVar4 == 0) {
              uVar3 = 0x14;
            }
          }
        }
        else {
          uVar3 = 7;
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
  }
  return uVar3;
}



/* F3339   WASM index 3339  Address 0x80375a75 */

void unnamed_function_3339(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0xc0 + iVar2;
      do {
        iVar3 = iVar3 + -0xc0;
        iVar1 = unnamed_function_3224(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0xc0;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3340   WASM index 3340  Address 0x80375ad5 */

void unnamed_function_3340(undefined4 param1,undefined4 *param2,int param3)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [40];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_48;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  puVar4 = *(undefined4 **)*param2;
  iVar5 = puVar4[0xa6] + param3 * 0x40;
  if (puVar4[1] != 0) {
    uVar6 = *puVar4;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar4[1]);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(iVar5 + 0x24) == '\x03') {
        unnamed_function_2953(&piStack_30,puVar4 + 3,iVar5 + 8);
      }
      else {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        piStack_2c = (int *)export::_Znwm(0x68);
        *piStack_2c = 0x1792e4;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        piStack_30 = piStack_2c + 4;
        memory_fill(0,0x58,0,piStack_30);
        uStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_28 = 0;
        uStack_b8 = 0;
        uStack_a8 = uStack_18;
        lStack_b0 = (ulonglong)uStack_1c << 0x20;
        auStack_a0._4_8_ = 0;
        auStack_a0._0_4_ = uStack_10;
        auStack_a0._12_4_ = uStack_4;
        unnamed_function_1796(&piStack_30,&uStack_b8);
      }
      piVar2[1] = piVar2[1] + 1;
      uStack_90 = CONCAT44(piVar2,uVar6);
      uVar6 = unnamed_function_3022(auStack_88,iVar5);
      uStack_60 = *(undefined4 *)(iVar5 + 0x28);
      piStack_5c = *(int **)(iVar5 + 0x2c);
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      iStack_34 = 0x18d44c;
      uStack_38 = 0xef7;
      uStack_50 = *(undefined4 *)(iVar5 + 0x38);
      uStack_58 = *(undefined8 *)(iVar5 + 0x30);
      iStack_48 = param3;
      puVar3 = (undefined8 *)export::_Znwm(0x50);
      *puVar3 = uStack_90;
      uStack_90 = 0;
      unnamed_function_3022(puVar3 + 1,uVar6);
      *(undefined4 *)(puVar3 + 6) = uStack_60;
      *(int **)((int)puVar3 + 0x34) = piStack_5c;
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      *(int *)(puVar3 + 9) = iStack_48;
      *(undefined4 *)(puVar3 + 8) = uStack_50;
      puVar3[7] = uStack_58;
      apuStack_40[0] = puVar3;
      unnamed_function_3328(param1,&piStack_30,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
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
      unnamed_function_2145(uVar6);
      piVar1 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar5 = piVar2[1];
      piVar2[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3341   WASM index 3341  Address 0x80375e65 */

undefined4 unnamed_function_3341(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3338(*(int *)*param1,*(int *)(*(int *)*param1 + 0x298) + param2 * 0x40);
  return uVar1;
}



/* F3342   WASM index 3342  Address 0x80375e82 */

void unnamed_function_3342(undefined4 *param1,undefined4 *param2)

{
  undefined4 param2_00;
  undefined8 *puVar1;
  undefined4 param2_01;
  undefined4 param1_00;
  int iVar2;
  undefined8 uStack_80;
  undefined1 auStack_78 [40];
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int iStack_18;
  undefined1 uStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined8 *)*param1;
  param1_00 = *(undefined4 *)puVar1;
  iVar2 = *(int *)((int)puVar1 + 4);
  uStack_80 = *puVar1;
  param2_01 = *(undefined4 *)(puVar1 + 9);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param2_00 = unnamed_function_3022(auStack_78,puVar1 + 1);
  uStack_50 = *(undefined4 *)(puVar1 + 6);
  iStack_4c = *(int *)((int)puVar1 + 0x34);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(puVar1 + 8);
  uStack_48 = puVar1[7];
  uStack_38 = *param2;
  iStack_34 = param2[1];
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  auStack_30 = *(undefined1 (*) [16])(param2 + 2);
  uStack_20 = *(undefined8 *)(param2 + 6);
  iStack_18 = param2[8];
  if (iStack_18 != 0) {
    *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
  }
  iStack_4 = 0x18d43c;
  uStack_8 = 0xef8;
  uStack_14 = *(undefined1 *)(param2 + 9);
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = uStack_80;
  uStack_80 = 0;
  unnamed_function_3022(puVar1 + 1,param2_00);
  *(undefined4 *)(puVar1 + 6) = uStack_50;
  *(int *)((int)puVar1 + 0x34) = iStack_4c;
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = uStack_38;
  *(int *)((int)puVar1 + 0x4c) = iStack_34;
  *(undefined4 *)(puVar1 + 8) = uStack_40;
  puVar1[7] = uStack_48;
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 100) = uStack_20._4_4_;
  *(int *)(puVar1 + 0xd) = iStack_18;
  *(undefined4 *)(puVar1 + 0xc) = (undefined4)uStack_20;
  *(undefined1 (*) [16])(puVar1 + 10) = auStack_30;
  if (iStack_18 != 0) {
    *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
  }
  *(undefined1 *)((int)puVar1 + 0x6c) = uStack_14;
  apuStack_10[0] = puVar1;
  unnamed_function_3330(param1_00,param2_01,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  unnamed_function_3344(&uStack_80);
  return;
}



/* F3343   WASM index 3343  Address 0x8037609f */

void unnamed_function_3343(int *param1)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  int iVar2;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param1;
  param1_00 = *puVar1;
  unnamed_function_2957(auStack_8,puVar1 + 0x12);
  unnamed_function_3345(param1_00,auStack_8,puVar1 + 2);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3344   WASM index 3344  Address 0x8037612e */

int unnamed_function_3344(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x68);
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
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_2145(param1 + 8);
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



/* F3345   WASM index 3345  Address 0x80376293 */

void unnamed_function_3345(int param1,int *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 uVar3;
  double dVar4;
  undefined1 uVar5;
  double dVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double *param1_00;
  int *piVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  double dVar31;
  double dVar32;
  double dVar33;
  int *piStack_d4;
  int **ppiStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_b8;
  int *piStack_b4;
  double dStack_b0;
  double dStack_a8;
  undefined1 auStack_a0 [16];
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  undefined4 uVar6;
  
  uVar3 = 0;
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x138007,0xc,2);
  }
  iVar9 = *param2;
  if ((((iVar9 == 0) || (*(int *)(iVar9 + 0x14) == 0)) || (*(char *)(iVar9 + 0x72) != '\x01')) ||
     (*(int *)(iVar9 + 0x50) == 0)) goto code_r0x80376b77;
  param1_00 = *(double **)(param3 + 0x28);
  memory_copy(0,0,0x80,param1_00,&dStack_80);
  dVar7 = unnamed_function_4142(param1_00);
  if (ABS(dVar7) < 1e-12) goto code_r0x80376b77;
  unnamed_function_3199(&dStack_80);
  iVar9 = *param2;
  if (*(char *)(iVar9 + 0x73) == '\0') {
    unnamed_function_2960(iVar9);
  }
  dVar15 = param1_00[6];
  dVar27 = param1_00[4];
  dVar16 = param1_00[2];
  dVar28 = *param1_00;
  dVar17 = param1_00[10];
  dVar29 = param1_00[8];
  dVar18 = param1_00[9];
  dVar19 = param1_00[5];
  dVar20 = param1_00[1];
  auVar25._8_8_ = 0x7ff0000000000000;
  auVar25._0_8_ = 0x7ff0000000000000;
  auVar24._8_8_ = 0xfff0000000000000;
  auVar24._0_8_ = 0xfff0000000000000;
  uVar10 = 0;
  dVar7 = -INFINITY;
  dVar4 = INFINITY;
  do {
    iVar11 = 0x88;
    if (3 < uVar10) {
      iVar11 = 0xa0;
    }
    dVar31 = *(double *)(iVar9 + iVar11);
    iVar11 = 0x90;
    if ((uVar10 & 1) == 0) {
      iVar11 = 0x78;
    }
    dVar32 = *(double *)(iVar9 + iVar11);
    iVar11 = 0x98;
    if ((uVar10 & 2) == 0) {
      iVar11 = 0x80;
    }
    dVar33 = *(double *)(iVar9 + iVar11);
    dVar21 = param1_00[0xd] + dVar18 * dVar31 + dVar20 * dVar32 + dVar33 * dVar19;
    dVar22 = dVar21;
    if (dVar21 <= dVar7) {
      dVar22 = dVar7;
    }
    dVar7 = dVar22;
    if (dVar4 <= dVar21) {
      dVar21 = dVar4;
    }
    dVar4 = dVar21;
    auVar30._0_8_ = param1_00[0xe] + dVar17 * dVar31 + dVar16 * dVar32 + dVar33 * dVar15;
    auVar30._8_8_ = param1_00[0xc] + dVar29 * dVar31 + dVar28 * dVar32 + dVar33 * dVar27;
    auVar24 = f64x2_pmax(auVar30,auVar24);
    auVar25 = f64x2_pmin(auVar30,auVar25);
    uVar10 = uVar10 + 1;
  } while (uVar10 != 8);
  dVar31 = *(double *)(iVar9 + 0x88);
  dVar32 = *(double *)(iVar9 + 0xa0);
  dVar22 = *(double *)(iVar9 + 0x80);
  dVar21 = *(double *)(iVar9 + 0x98);
  dVar33 = *(double *)(iVar9 + 0x78);
  dVar23 = *(double *)(iVar9 + 0x90);
  auStack_a0[8] = auVar24[8];
  auStack_a0._0_8_ = auVar25._0_8_;
  auStack_a0[9] = auVar24[9];
  auStack_a0[10] = auVar24[10];
  auStack_a0[0xb] = auVar24[0xb];
  auStack_a0[0xc] = auVar24[0xc];
  auStack_a0[0xd] = auVar24[0xd];
  auStack_a0[0xe] = auVar24[0xe];
  auStack_a0[0xf] = auVar24[0xf];
  dStack_b0 = auVar25._8_8_;
  dStack_a8 = dVar4;
  dStack_90 = dVar7;
  dStack_88 = auVar24._0_8_;
  piStack_b4 = (int *)export::_Znwm(0x278);
  *piStack_b4 = 0x18d428;
  piStack_b4[1] = 0;
  piStack_b4[2] = 0;
  memory_fill(0,0x160,0,piStack_b4 + 0x46);
  *(undefined1 *)(piStack_b4 + 0x46) = 0;
  piStack_b4[0x44] = 0;
  piStack_b4[0x45] = 0;
  piStack_b4[0x47] = 0;
  piStack_b4[0x48] = 0;
  *(undefined1 (*) [16])(piStack_b4 + 0x49) = ZEXT816(0);
  memory_fill(0,0x60,0,piStack_b4 + 0x4e);
  piStack_b4[0x66] = -1;
  memory_copy(0,0,0x80,0x18cf28,piStack_b4 + 0x6a);
  *(undefined1 (*) [16])(piStack_b4 + 0x92) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_b4 + 0x8e) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_b4 + 0x8a) = ZEXT816(0);
  piStack_b4[0x96] = -1;
  *(undefined1 (*) [16])(piStack_b4 + 0x97) = ZEXT816(0);
  *(undefined8 *)((int)piStack_b4 + 0x269) = 0;
  piStack_b8 = piStack_b4 + 4;
  memory_copy(0,0,0x80,param1_00,piStack_b8);
  memory_copy(0,0,0x80,&dStack_80,piStack_b4 + 0x24);
  dVar15 = SQRT(dVar15 * dVar15 + dVar27 * dVar27 + dVar19 * dVar19) * (dVar21 - dVar22);
  dVar16 = SQRT(dVar16 * dVar16 + dVar28 * dVar28 + dVar20 * dVar20) * (dVar23 - dVar33);
  if (dVar16 <= dVar15) {
    dVar15 = dVar16;
  }
  iVar11 = *param2;
  iVar12 = param2[1];
  if (iVar12 == 0) {
    piStack_b4[0x45] = 0;
    piStack_b4[0x44] = iVar11;
  }
  else {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    piStack_b4[0x44] = iVar11;
    piVar13 = (int *)piStack_b4[0x45];
    piStack_b4[0x45] = iVar12;
    if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar11 = piVar13[2];
      if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  piVar13 = piStack_b8;
  piStack_b8[0x50] = 0;
  *(undefined2 *)(piStack_b8 + 0x51) = *(undefined2 *)(param3 + 0x30);
  uVar8 = 1;
  dVar16 = SQRT(dVar17 * dVar17 + dVar29 * dVar29 + dVar18 * dVar18) * (dVar32 - dVar31);
  if (dVar15 <= dVar16) {
    dVar16 = dVar15;
  }
  dVar17 = SQRT(dStack_30 * dStack_30 + dStack_40 * dStack_40 + dStack_38 * dStack_38);
  dVar15 = SQRT(dStack_50 * dStack_50 + dStack_60 * dStack_60 + dStack_58 * dStack_58);
  dVar18 = SQRT(dStack_70 * dStack_70 + dStack_80 * dStack_80 + dStack_78 * dStack_78);
  if (*(char *)(param3 + 0x33) == '\0') {
    uVar6 = unnamed_function_3772(*param2 + 4);
    uVar5 = (undefined1)uVar6;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((int)piVar13 + 0x146) = uVar5;
  if ((*(char *)(param3 + 0x32) == '\0') &&
     (iVar11 = unnamed_function_3297(*param2 + 4), uVar8 = 1, iVar11 == 0)) {
    if (*(uint *)(*param2 + 0x50) < 0x25) {
      dVar20 = auVar24._0_8_ - auVar25._0_8_;
      dVar27 = auVar24._8_8_ - auVar25._8_8_;
      dVar19 = dVar20;
      if (dVar27 <= dVar20) {
        dVar19 = dVar27;
      }
      if (dVar19 <= 6.0) {
        if (dVar20 <= dVar27) {
          dVar20 = dVar27;
        }
        dVar19 = dVar7 - dVar4;
        if (dVar7 - dVar4 <= dVar20) {
          dVar19 = dVar20;
        }
        if (30.0 <= dVar19) goto code_r0x80376a30;
      }
    }
    uVar8 = uVar3;
    if (dVar16 <= 4.0) {
      if (*(char *)(param1 + 0x2f8) == '\0') {
        *(undefined1 *)(param1 + 0x2f8) = 1;
        if (*(int *)(param1 + 0x290) != 0) {
          iVar11 = *(int *)(param1 + 0x290) * 0xc0;
          piVar14 = (int *)(*(int *)(param1 + 0x28c) + 0x44);
          do {
            iVar12 = *piVar14;
            if (((iVar12 != 0) && (*(double *)(iVar12 + 0x38) != INFINITY)) &&
               (iVar12 = unnamed_function_3297(iVar12), iVar12 != 0)) {
              piStack_d4 = (int *)(*(int *)(param1 + 0x2fc) + *(int *)(param1 + 0x300) * 8);
              ppiStack_d0 = &piStack_d4;
              piStack_cc = piVar14;
              iStack_c8 = param1 + 0x2fc;
              if (*(int *)(param1 + 0x300) == *(int *)(param1 + 0x304)) {
                unnamed_function_509(&ppiStack_d0);
                piVar26 = piStack_d4;
              }
              else {
                *piStack_d4 = *piVar14;
                iVar12 = piVar14[1];
                piStack_d4[1] = iVar12;
                if (iVar12 != 0) {
                  *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
                }
                piVar26 = piStack_d4 + 2;
              }
              *(int *)(param1 + 0x300) = (int)piVar26 - *(int *)(param1 + 0x2fc) >> 3;
            }
            piVar14 = piVar14 + 0x30;
            iVar11 = iVar11 + -0xc0;
          } while (iVar11 != 0);
        }
      }
      if (*(int *)(param1 + 0x300) != 0) {
        iVar11 = *(int *)(param1 + 0x300) << 3;
        piVar14 = *(int **)(param1 + 0x2fc);
        do {
          iVar12 = *piVar14;
          if ((((dStack_b0 + -1.0 <= *(double *)(iVar12 + 0x50)) &&
               (*(double *)(iVar12 + 0x38) <= (double)auStack_a0._8_8_ + 1.0)) &&
              (((double)auStack_a0._0_8_ + -1.0 <= *(double *)(iVar12 + 0x60) &&
               ((*(double *)(iVar12 + 0x48) <= dStack_88 + 1.0 &&
                (dStack_a8 + -1.0 <= *(double *)(iVar12 + 0x58))))))) &&
             (*(double *)(iVar12 + 0x40) <= dStack_90 + 1.0)) {
            uVar8 = 1;
            break;
          }
          piVar14 = piVar14 + 2;
          iVar11 = iVar11 + -8;
        } while (iVar11 != 0);
      }
    }
  }
code_r0x80376a30:
  auVar1._8_8_ = dStack_a8;
  auVar1._0_8_ = dStack_b0;
  *(undefined1 (*) [16])(piVar13 + 0x56) = auVar1;
  *(undefined1 (*) [16])(piVar13 + 0x5a) = auStack_a0;
  auVar2._8_8_ = dStack_88;
  auVar2._0_8_ = dStack_90;
  *(undefined1 (*) [16])(piVar13 + 0x5e) = auVar2;
  *(double *)(piVar13 + 0x54) = dVar16;
  *(undefined1 *)((int)piVar13 + 0x147) = uVar8;
  piVar13[0x62] = *(uint *)(param3 + 0x38) | (int)*(uint *)(param3 + 0x38) >> 0x1f;
  if (dVar15 <= dVar18) {
    dVar15 = dVar18;
  }
  if (dVar17 <= dVar15) {
    dVar17 = dVar15;
  }
  *(double *)(piVar13 + 0x52) = dVar17 * 0.35;
  if (*(int *)(param3 + 0x34) < 0) {
    iVar9 = param1 + 0x2a4;
  }
  else {
    memory_copy(0,0,0x80,param1_00,piVar13 + 0x66);
    *(undefined1 (*) [16])(piVar13 + 0x8e) = *(undefined1 (*) [16])(iVar9 + 0x98);
    *(undefined1 (*) [16])(piVar13 + 0x8a) = *(undefined1 (*) [16])(iVar9 + 0x88);
    *(undefined1 (*) [16])(piVar13 + 0x86) = *(undefined1 (*) [16])(iVar9 + 0x78);
    *(undefined1 *)(piVar13 + 100) = 1;
    piVar13[0x92] = *(int *)(param3 + 0x34);
    *(undefined1 (*) [16])(piVar13 + 0x94) = ZEXT816(0);
    iVar9 = param1 + 0x2ec;
  }
  unnamed_function_2374(iVar9,&piStack_b8);
  piVar13 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
code_r0x80376b77:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F3346   WASM index 3346  Address 0x80376b9a */

void unnamed_function_3346(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x144);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x128) != 0) {
    *(undefined4 *)(param1 + 300) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x128));
  }
  if (*(int *)(param1 + 0x11c) != 0) {
    *(undefined4 *)(param1 + 0x120) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x11c));
  }
  piVar1 = *(int **)(param1 + 0x114);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3347   WASM index 3347  Address 0x80376c8f */

undefined4 * unnamed_function_3347(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3022(puVar1 + 2,param1 + 2);
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0x14) = *(undefined1 (*) [16])(param1 + 0x14);
  *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(param1 + 0x18);
  iVar2 = param1[0x1a];
  puVar1[0x1a] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x1b) = *(undefined1 *)(param1 + 0x1b);
  return puVar1;
}



/* F3348   WASM index 3348  Address 0x80376d74 */

void unnamed_function_3348(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3344(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3349   WASM index 3349  Address 0x80376d85 */

undefined4 * unnamed_function_3349(undefined4 *param1)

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
  unnamed_function_3022(puVar1 + 2,param1 + 2);
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  puVar1[0x12] = param1[0x12];
  return puVar1;
}



/* F3350   WASM index 3350  Address 0x80376e0f */

void unnamed_function_3350(int param1)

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
    unnamed_function_2145(param1 + 8);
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



/* F3351   WASM index 3351  Address 0x80376ed2 */

void unnamed_function_3351(undefined4 *param1,int *param2,int param3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *param2_00;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_64;
  undefined8 uStack_5c;
  int iStack_54;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  puVar3 = (undefined4 *)*param2;
  piVar4 = puVar3 + 2;
  param2_00 = (undefined8 *)(*(int *)*puVar3 + param3 * 0xc);
  iVar2 = unnamed_function_169(*piVar4 + 0xd4,param2_00);
  if (((iVar2 == 0) || (*(double *)(iVar2 + 0x80) == 0.0)) || (*(int *)(iVar2 + 0x40) != 0)) {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    unnamed_function_192(param1);
  }
  else {
    if ((*(char *)(iVar2 + 0x3c) == '\x03') && (*(double *)(iVar2 + 0x24) != 0.0)) {
      unnamed_function_2483(&piStack_30,*piVar4 + 0xc,iVar2 + 0x20);
    }
    else {
      uStack_1c = 0;
      uStack_18 = SUB168(ZEXT816(0),4);
      uStack_10 = 0;
      piStack_2c = (int *)export::_Znwm(0x68);
      *piStack_2c = 0x1792e4;
      piStack_2c[1] = 0;
      piStack_2c[2] = 0;
      piStack_30 = piStack_2c + 4;
      memory_fill(0,0x58,0,piStack_30);
      uStack_20 = 0;
      uStack_c = 0;
      uStack_4 = uStack_4 & 0xffffff00;
      uStack_28 = 0;
      uStack_90 = 0;
      uStack_80 = uStack_18;
      lStack_88 = (ulonglong)uStack_1c << 0x20;
      auStack_78._4_8_ = 0;
      auStack_78._0_4_ = uStack_10;
      auStack_78._12_4_ = uStack_4;
      unnamed_function_1796(&piStack_30,&uStack_90);
    }
    iStack_34 = 0x18d4cc;
    uStack_38 = 0xefe;
    unnamed_function_3355(&uStack_28,&piStack_30,auStack_40);
    uStack_64._0_4_ = *piVar4;
    uStack_64._4_4_ = (int *)puVar3[3];
    if (uStack_64._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_64._4_4_ + 4) = *(int *)((int)uStack_64._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param2_00 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5c,*(undefined4 *)param2_00,*(undefined4 *)((int)param2_00 + 4));
    }
    else {
      iStack_54 = *(int *)(param2_00 + 1);
      uStack_5c = *param2_00;
    }
    iVar1 = (int)uStack_64._4_4_;
    iVar2 = (int)uStack_64;
    iStack_44 = 0x18d4fc;
    uStack_48 = 0xeff;
    apiStack_50[0] = (int *)export::_Znwm(0x14);
    apiStack_50[0][1] = iVar1;
    *apiStack_50[0] = iVar2;
    uStack_64 = 0;
    if (iStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apiStack_50[0] + 2,(undefined4)uStack_5c,uStack_5c._4_4_);
    }
    else {
      apiStack_50[0][4] = iStack_54;
      *(undefined8 *)(apiStack_50[0] + 2) = uStack_5c;
    }
    unnamed_function_3357(param1,&uStack_28,apiStack_50);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
    }
    if (iStack_54 < 0) {
      unnamed_function_14769((undefined4)uStack_5c);
    }
    piVar4 = uStack_64._4_4_;
    if ((uStack_64._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_64._4_4_[1], uStack_64._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_64._4_4_ + 8) * 4))(uStack_64._4_4_);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
    }
    piVar4 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F3352   WASM index 3352  Address 0x803772da */

void unnamed_function_3352(int *param1,undefined4 param2)

{
  bool bVar1;
  double dVar2;
  undefined8 ****param8;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int *param2_00;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint uVar29;
  int iVar30;
  uint uVar31;
  undefined8 *puStack_74;
  undefined8 **ppuStack_70;
  int *piStack_6c;
  int iStack_68;
  char cStack_64;
  undefined4 ***pppuStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined8 ***pppuStack_54;
  uint uStack_50;
  char cStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  piVar8 = (int *)*param1;
  auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  iVar9 = ((undefined4 *)piVar8[2])[1];
  if (iVar9 != 0) {
    param2_00 = *(int **)piVar8[2];
    piVar10 = param2_00 + iVar9 * 3;
    do {
      iVar9 = unnamed_function_169(*piVar8 + 0xd4,param2_00);
      if (((iVar9 != 0) && (*(double *)(iVar9 + 0x80) != 0.0)) && (*(int *)(iVar9 + 0x40) == 0)) {
        iVar22 = (int)*(char *)(iVar9 + 0xef);
        iVar23 = *(int *)(iVar9 + 0xe8);
        if (-1 < iVar22) {
          iVar23 = iVar22;
        }
        if (iVar23 != 0) {
          uVar11 = iVar23 + 1;
          if (0x7fffffee < uVar11) {
code_r0x80378251:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar12 = *(int **)(iVar9 + 0xe4);
          if (uVar11 < 0xb) {
            uStack_40 = CONCAT13((char)uVar11,(undefined3)uStack_40);
            puVar6 = &uStack_48;
          }
          else {
            puVar6 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
            uStack_40 = (uVar11 & 0x7ffffff0) + 0x80000010;
            uStack_48 = CONCAT44(uVar11,puVar6);
          }
          if (iVar23 != 0) {
            if (-1 < iVar22) {
              piVar12 = (int *)(iVar9 + 0xe4);
            }
            memory_copy(0,0,iVar23,piVar12,puVar6);
          }
          *(undefined2 *)(iVar23 + (int)puVar6) = 0x23;
          export::_ZNSt3__29to_stringEi(&pppuStack_54,*(undefined4 *)(iVar9 + 0x48));
          uVar11 = uStack_50;
          param8 = (undefined8 ****)pppuStack_54;
          if (-1 < cStack_49) {
            uVar11 = (int)cStack_49;
            param8 = &pppuStack_54;
          }
          iVar23 = (uStack_40 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_40._3_1_;
          if (bVar1) {
            iVar23 = 10;
          }
          iVar22 = uStack_48._4_4_;
          if (bVar1) {
            iVar22 = (int)uStack_40._3_1_;
          }
          if ((uint)(iVar23 - iVar22) < uVar11) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_48,iVar23,(uVar11 + iVar22) - iVar23,iVar22,iVar22,0,uVar11,param8);
          }
          else if (uVar11 != 0) {
            puVar6 = (undefined8 *)uStack_48;
            if (bVar1) {
              puVar6 = &uStack_48;
            }
            if (uVar11 != 0) {
              memory_copy(0,0,uVar11,param8,iVar22 + (int)puVar6);
            }
            iVar22 = uVar11 + iVar22;
            if ((int)uStack_40 < 0) {
              uStack_48 = CONCAT44(iVar22,(undefined8 *)uStack_48);
            }
            else {
              uStack_40 = CONCAT13((char)iVar22,(undefined3)uStack_40) & 0x7fffffff;
            }
            *(undefined1 *)(iVar22 + (int)puVar6) = 0;
          }
          uStack_30 = uStack_40;
          uStack_38 = uStack_48;
          uStack_48 = 0;
          uStack_40 = 0;
          iVar22 = (int)*(char *)(iVar9 + 0xab);
          iVar23 = *(int *)(iVar9 + 0xa4);
          if (-1 < iVar22) {
            iVar23 = iVar22;
          }
          if (iVar23 == 0) {
            pppuStack_60 = (undefined4 ***)((uint)pppuStack_60 & 0xffffff00);
            uStack_58 = uStack_58 & 0xffffff;
            uVar11 = 0;
          }
          else {
            uVar11 = iVar23 + 3;
            if (0x7fffffee < uVar11) goto code_r0x80378251;
            piVar12 = *(int **)(iVar9 + 0xa0);
            if (uVar11 < 0xb) {
              uStack_58 = CONCAT13((char)uVar11,(undefined3)uStack_58);
              ppppuVar3 = &pppuStack_60;
            }
            else {
              pppuStack_60 = (undefined4 ***)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
              uStack_58 = (uVar11 & 0x7ffffff0) + 0x80000010;
              ppppuVar3 = (undefined4 ****)pppuStack_60;
              uStack_5c = uVar11;
            }
            *(undefined1 *)((int)ppppuVar3 + 2) = uRam00165b19;
            *(undefined2 *)ppppuVar3 = uRam00165b17;
            if (iVar23 != 0) {
              if (-1 < iVar22) {
                piVar12 = (int *)(iVar9 + 0xa0);
              }
              memory_copy(0,0,iVar23,piVar12,(int)ppppuVar3 + 3);
            }
            *(undefined1 *)((int)ppppuVar3 + 3 + iVar23) = 0;
            uVar11 = uStack_58 >> 0x18;
          }
          uVar16 = uStack_5c;
          ppppuVar3 = (undefined4 ****)pppuStack_60;
          if (-1 < (char)uVar11) {
            uVar16 = uVar11;
            ppppuVar3 = &pppuStack_60;
          }
          iVar23 = (uStack_30 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_30._3_1_;
          if (bVar1) {
            iVar23 = 10;
          }
          iVar22 = uStack_38._4_4_;
          if (bVar1) {
            iVar22 = (int)uStack_30._3_1_;
          }
          if ((uint)(iVar23 - iVar22) < uVar16) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_38,iVar23,(uVar16 + iVar22) - iVar23,iVar22,iVar22,0,uVar16,ppppuVar3
                      );
          }
          else if (uVar16 != 0) {
            puVar6 = (undefined8 *)uStack_38;
            if (bVar1) {
              puVar6 = &uStack_38;
            }
            if (uVar16 != 0) {
              memory_copy(0,0,uVar16,ppppuVar3,iVar22 + (int)puVar6);
            }
            iVar22 = uVar16 + iVar22;
            if ((int)uStack_30 < 0) {
              uStack_38 = CONCAT44(iVar22,(undefined8 *)uStack_38);
            }
            else {
              uStack_30 = CONCAT13((char)iVar22,(undefined3)uStack_30) & 0x7fffffff;
            }
            *(undefined1 *)(iVar22 + (int)puVar6) = 0;
          }
          uStack_20 = uStack_30;
          uStack_28 = uStack_38;
          uStack_38 = 0;
          uStack_30 = 0;
          if (((int)uStack_58 < 0) && (unnamed_function_14769(pppuStack_60), (int)uStack_30 < 0)) {
            unnamed_function_14769((undefined8 *)uStack_38);
          }
          if (cStack_49 < '\0') {
            unnamed_function_14769(pppuStack_54);
          }
          if ((int)uStack_40 < 0) {
            unnamed_function_14769((undefined8 *)uStack_48);
          }
          iVar23 = unnamed_function_169(auStack_18,&uStack_28);
          if (iVar23 == 0) {
            uStack_48 = CONCAT44(uStack_48._4_4_,auStack_18);
            pppuStack_54 = (undefined8 ***)&uStack_28;
            unnamed_function_374(&uStack_38,&uStack_48,&uStack_28,&pppuStack_54);
            puVar6 = (undefined8 *)((int)(undefined8 *)uStack_38 + 0x14);
            if ((int *)puVar6 != param2_00) {
              iVar23 = (int)*(char *)((int)param2_00 + 0xb);
              if (*(char *)((int)(undefined8 *)uStack_38 + 0x1f) < '\0') {
                piVar12 = (int *)*param2_00;
                if (-1 < iVar23) {
                  piVar12 = param2_00;
                }
                iVar22 = param2_00[1];
                if (-1 < iVar23) {
                  iVar22 = iVar23;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (puVar6,piVar12,iVar22);
              }
              else if (iVar23 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (puVar6,*param2_00,param2_00[1]);
              }
              else {
                *(int *)((int)(undefined8 *)uStack_38 + 0x1c) = param2_00[2];
                *puVar6 = *(undefined8 *)param2_00;
              }
            }
            iVar23 = (*(int **)(iVar9 + 0x8c))[1];
            if (iVar23 == 0) {
              *(undefined4 *)(iVar9 + 0xf0) = 0;
            }
            else {
              iVar22 = **(int **)(iVar9 + 0x8c);
              uVar16 = iVar23 * 0x28 - 0x28;
              uVar11 = uVar16 / 0x28 + 1;
              uVar24 = uVar11 & 3;
              iVar23 = 0;
              if (uVar16 < 0x78) {
                iVar13 = 0;
code_r0x803778c1:
                iVar14 = uVar24 * 0x28;
                piVar12 = (int *)(iVar22 + 0x10);
                do {
                  uVar11 = (uint)(*piVar12 != iVar13);
                  iVar22 = *piVar12;
                  if (uVar11 == 0) {
                    iVar22 = iVar13;
                  }
                  iVar13 = iVar22;
                  piVar12 = piVar12 + 10;
                  iVar23 = uVar11 + iVar23;
                  iVar14 = iVar14 + -0x28;
                } while (iVar14 != 0);
              }
              else {
                uVar11 = uVar11 & 0xffffffc;
                iVar13 = 0;
                do {
                  uVar16 = (uint)(iVar13 != *(int *)(iVar22 + 0x10));
                  iVar14 = *(int *)(iVar22 + 0x10);
                  if (uVar16 == 0) {
                    iVar14 = iVar13;
                  }
                  uVar25 = (uint)(iVar14 != *(int *)(iVar22 + 0x38));
                  iVar13 = *(int *)(iVar22 + 0x38);
                  if (uVar25 == 0) {
                    iVar13 = iVar14;
                  }
                  uVar31 = (uint)(iVar13 != *(int *)(iVar22 + 0x60));
                  iVar14 = *(int *)(iVar22 + 0x60);
                  if (uVar31 == 0) {
                    iVar14 = iVar13;
                  }
                  uVar29 = (uint)(iVar14 != *(int *)(iVar22 + 0x88));
                  iVar13 = *(int *)(iVar22 + 0x88);
                  if (uVar29 == 0) {
                    iVar13 = iVar14;
                  }
                  iVar23 = iVar23 + uVar16 + uVar25 + uVar31 + uVar29;
                  iVar22 = iVar22 + 0xa0;
                  uVar11 = uVar11 - 4;
                } while (uVar11 != 0);
                if (uVar24 != 0) goto code_r0x803778c1;
              }
              *(int *)(iVar9 + 0xf0) = iVar23;
            }
          }
          else {
            iVar22 = 0;
            iVar23 = unnamed_function_169(*piVar8 + 0xd4,iVar23 + 0x14);
            iVar13 = iVar23 + 0x18;
            if (iVar23 == 0) {
              iVar13 = 0;
            }
            iVar14 = (*(int **)(iVar9 + 0x8c))[1];
            if (iVar14 != 0) {
              iVar21 = **(int **)(iVar9 + 0x8c);
              uVar16 = iVar14 * 0x28 - 0x28;
              uVar11 = uVar16 / 0x28 + 1;
              uVar24 = uVar11 & 3;
              if (uVar16 < 0x78) {
                iVar14 = 0;
              }
              else {
                uVar11 = uVar11 & 0xffffffc;
                iVar14 = 0;
                do {
                  uVar16 = (uint)(iVar14 != *(int *)(iVar21 + 0x10));
                  iVar4 = *(int *)(iVar21 + 0x10);
                  if (uVar16 == 0) {
                    iVar4 = iVar14;
                  }
                  uVar25 = (uint)(iVar4 != *(int *)(iVar21 + 0x38));
                  iVar14 = *(int *)(iVar21 + 0x38);
                  if (uVar25 == 0) {
                    iVar14 = iVar4;
                  }
                  uVar31 = (uint)(iVar14 != *(int *)(iVar21 + 0x60));
                  iVar4 = *(int *)(iVar21 + 0x60);
                  if (uVar31 == 0) {
                    iVar4 = iVar14;
                  }
                  uVar29 = (uint)(iVar4 != *(int *)(iVar21 + 0x88));
                  iVar14 = *(int *)(iVar21 + 0x88);
                  if (uVar29 == 0) {
                    iVar14 = iVar4;
                  }
                  iVar22 = iVar22 + uVar16 + uVar25 + uVar31 + uVar29;
                  iVar21 = iVar21 + 0xa0;
                  uVar11 = uVar11 - 4;
                } while (uVar11 != 0);
                if (uVar24 == 0) goto code_r0x80377a35;
              }
              iVar4 = uVar24 * 0x28;
              piVar12 = (int *)(iVar21 + 0x10);
              do {
                uVar11 = (uint)(iVar14 != *piVar12);
                iVar21 = *piVar12;
                if (uVar11 == 0) {
                  iVar21 = iVar14;
                }
                iVar14 = iVar21;
                piVar12 = piVar12 + 10;
                iVar22 = uVar11 + iVar22;
                iVar4 = iVar4 + -0x28;
              } while (iVar4 != 0);
            }
code_r0x80377a35:
            *(int *)(iVar9 + 0xf0) = iVar22;
            if (*(int *)(iVar13 + 0xd8) + iVar22 < 0x11) {
              dVar2 = *(double *)(iVar23 + 0x98);
              uVar11 = (uint)*(double *)(iVar23 + 0x80);
              if (*(int *)(iVar9 + 0x74) != 0) {
                piVar12 = *(int **)(iVar9 + 0x70);
                piVar19 = piVar12 + *(int *)(iVar9 + 0x74) * 3;
                do {
                  if (piVar12[1] != 0) {
                    pauVar15 = (undefined1 (*) [16])*piVar12;
                    iVar14 = piVar12[1] * 4;
                    uVar16 = iVar14 - 4;
                    pauVar17 = pauVar15;
                    if (0xb < uVar16) {
                      uVar24 = (uVar16 >> 2) + 1;
                      uVar25 = uVar24 & 0x7ffffffc;
                      uVar16 = uVar25;
                      do {
                        auVar27 = *pauVar17;
                        auVar28._0_4_ = auVar27._0_4_ + uVar11;
                        auVar28._4_4_ = auVar27._4_4_ + uVar11;
                        auVar28._8_4_ = auVar27._8_4_ + uVar11;
                        auVar28._12_4_ = auVar27._12_4_ + uVar11;
                        *pauVar17 = auVar28;
                        pauVar17 = pauVar17 + 1;
                        uVar16 = uVar16 - 4;
                      } while (uVar16 != 0);
                      pauVar17 = (undefined1 (*) [16])(*pauVar15 + uVar25 * 4);
                      if (uVar25 == uVar24) goto code_r0x80377bcd;
                    }
                    do {
                      *(uint *)*pauVar17 = *(int *)*pauVar17 + uVar11;
                      pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                    } while (pauVar17 != (undefined1 (*) [16])(*pauVar15 + iVar14));
                  }
code_r0x80377bcd:
                  puStack_74 = (undefined8 *)
                               (*(int *)(iVar23 + 0x70) + *(int *)(iVar23 + 0x74) * 0xc);
                  ppuStack_70 = &puStack_74;
                  piStack_6c = piVar12;
                  iStack_68 = iVar23 + 0x70;
                  if (*(int *)(iVar23 + 0x74) == *(int *)(iVar23 + 0x78)) {
                    unnamed_function_666(&ppuStack_70);
                    puVar6 = puStack_74;
                  }
                  else {
                    piVar12[0] = 0;
                    piVar12[1] = 0;
                    *puStack_74 = *(undefined8 *)piVar12;
                    iVar14 = piVar12[2];
                    piVar12[2] = 0;
                    *(int *)(puStack_74 + 1) = iVar14;
                    puVar6 = (undefined8 *)((int)puStack_74 + 0xc);
                  }
                  *(int *)(iVar23 + 0x74) = ((int)puVar6 - *(int *)(iVar23 + 0x70)) / 0xc;
                  piVar12 = piVar12 + 3;
                } while (piVar12 != piVar19);
              }
              if (*(int *)(iVar9 + 0x50) != 0) {
                iVar4 = *(int *)(iVar9 + 0x50) * 0xc;
                piVar12 = *(int **)(iVar9 + 0x4c);
                iVar21 = *(int *)(iVar23 + 0x50);
                iVar14 = *(int *)(iVar23 + 0x4c);
                do {
                  puStack_74 = (undefined8 *)(iVar14 + iVar21 * 0xc);
                  ppuStack_70 = &puStack_74;
                  piStack_6c = piVar12;
                  iStack_68 = iVar23 + 0x4c;
                  if (*(int *)(iVar23 + 0x54) == iVar21) {
                    unnamed_function_666(&ppuStack_70);
                    puVar6 = puStack_74;
                  }
                  else {
                    piVar12[0] = 0;
                    piVar12[1] = 0;
                    *puStack_74 = *(undefined8 *)piVar12;
                    iVar14 = piVar12[2];
                    piVar12[2] = 0;
                    *(int *)(puStack_74 + 1) = iVar14;
                    puVar6 = (undefined8 *)((int)puStack_74 + 0xc);
                  }
                  iVar14 = *(int *)(iVar23 + 0x4c);
                  iVar21 = ((int)puVar6 - iVar14) / 0xc;
                  *(int *)(iVar23 + 0x50) = iVar21;
                  piVar12 = piVar12 + 3;
                  iVar4 = iVar4 + -0xc;
                } while (iVar4 != 0);
              }
              if (*(int *)(iVar9 + 0x5c) != 0) {
                iVar4 = *(int *)(iVar9 + 0x5c) * 0xc;
                piVar12 = *(int **)(iVar9 + 0x58);
                iVar21 = *(int *)(iVar23 + 0x5c);
                iVar14 = *(int *)(iVar23 + 0x58);
                do {
                  puStack_74 = (undefined8 *)(iVar14 + iVar21 * 0xc);
                  ppuStack_70 = &puStack_74;
                  piStack_6c = piVar12;
                  iStack_68 = iVar23 + 0x58;
                  if (*(int *)(iVar23 + 0x60) == iVar21) {
                    unnamed_function_666(&ppuStack_70);
                    puVar6 = puStack_74;
                  }
                  else {
                    piVar12[0] = 0;
                    piVar12[1] = 0;
                    *puStack_74 = *(undefined8 *)piVar12;
                    iVar14 = piVar12[2];
                    piVar12[2] = 0;
                    *(int *)(puStack_74 + 1) = iVar14;
                    puVar6 = (undefined8 *)((int)puStack_74 + 0xc);
                  }
                  iVar14 = *(int *)(iVar23 + 0x58);
                  iVar21 = ((int)puVar6 - iVar14) / 0xc;
                  *(int *)(iVar23 + 0x5c) = iVar21;
                  piVar12 = piVar12 + 3;
                  iVar4 = iVar4 + -0xc;
                } while (iVar4 != 0);
              }
              if (*(int *)(iVar9 + 0x68) != 0) {
                iVar4 = *(int *)(iVar9 + 0x68) * 0xc;
                piVar12 = *(int **)(iVar9 + 100);
                iVar21 = *(int *)(iVar23 + 0x68);
                iVar14 = *(int *)(iVar23 + 100);
                do {
                  puStack_74 = (undefined8 *)(iVar14 + iVar21 * 0xc);
                  ppuStack_70 = &puStack_74;
                  piStack_6c = piVar12;
                  iStack_68 = iVar23 + 100;
                  if (*(int *)(iVar23 + 0x6c) == iVar21) {
                    unnamed_function_666(&ppuStack_70);
                    puVar6 = puStack_74;
                  }
                  else {
                    piVar12[0] = 0;
                    piVar12[1] = 0;
                    *puStack_74 = *(undefined8 *)piVar12;
                    iVar14 = piVar12[2];
                    piVar12[2] = 0;
                    *(int *)(puStack_74 + 1) = iVar14;
                    puVar6 = (undefined8 *)((int)puStack_74 + 0xc);
                  }
                  iVar14 = *(int *)(iVar23 + 100);
                  iVar21 = ((int)puVar6 - iVar14) / 0xc;
                  *(int *)(iVar23 + 0x68) = iVar21;
                  piVar12 = piVar12 + 3;
                  iVar4 = iVar4 + -0xc;
                } while (iVar4 != 0);
              }
              iVar14 = (*(int **)(iVar9 + 0x8c))[1];
              if (iVar14 != 0) {
                iVar14 = iVar14 * 0x28;
                pauVar17 = (undefined1 (*) [16])**(int **)(iVar9 + 0x8c);
                do {
                  *(double *)*pauVar17 = dVar2 + *(double *)*pauVar17;
                  pauVar15 = (undefined1 (*) [16])(pauVar17[1] + 8);
                  *(double *)*pauVar15 = *(double *)*pauVar15 + (double)uVar11;
                  piVar12 = *(int **)(iVar23 + 0x8c);
                  if (piVar12[1] == piVar12[2]) {
                    puVar7 = (undefined1 *)unnamed_function_3332(piVar12,pauVar17);
                  }
                  else {
                    pauVar18 = (undefined1 (*) [16])(*piVar12 + piVar12[1] * 0x28);
                    *pauVar18 = *pauVar17;
                    *(undefined4 *)pauVar18[1] = *(undefined4 *)pauVar17[1];
                    iVar21 = *(int *)(pauVar17[1] + 4);
                    *(int *)(pauVar18[1] + 4) = iVar21;
                    if (iVar21 != 0) {
                      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
                    }
                    *(undefined1 (*) [16])(pauVar18[1] + 8) = *pauVar15;
                    puVar7 = pauVar18[2] + 8;
                  }
                  piVar12[1] = ((int)puVar7 - *piVar12) / 0x28;
                  pauVar17 = (undefined1 (*) [16])(pauVar17[2] + 8);
                  iVar14 = iVar14 + -0x28;
                } while (iVar14 != 0);
              }
              *(double *)(iVar23 + 0x80) = *(double *)(iVar9 + 0x80) + *(double *)(iVar23 + 0x80);
              *(double *)(iVar23 + 0x98) = *(double *)(iVar9 + 0x98) + *(double *)(iVar23 + 0x98);
              if (*(char *)(iVar9 + 0x88) != '\0') {
                *(undefined1 *)(iVar23 + 0x88) = 1;
              }
              *(int *)(iVar13 + 0xd8) = *(int *)(iVar13 + 0xd8) + iVar22;
              iVar23 = *piVar8;
              piVar12 = (int *)(iVar23 + 200);
              iVar9 = unnamed_function_169(iVar23 + 0xd4,param2_00);
              if (iVar9 == 0) {
                bVar1 = false;
              }
              else {
                unnamed_function_170(&piStack_6c,iVar23 + 0xd4,iVar9);
                piVar19 = piStack_6c;
                piStack_6c = (int *)0x0;
                if (piVar19 != (int *)0x0) {
                  if ((cStack_64 == '\x01') &&
                     (unnamed_function_3232(piVar19 + 6), *(char *)((int)piVar19 + 0x13) < '\0')) {
                    unnamed_function_14769(piVar19[2]);
                  }
                  unnamed_function_14769(piVar19);
                }
                bVar1 = true;
              }
              if (bVar1) {
                iVar22 = *(int *)(iVar23 + 0xcc);
                iVar13 = iVar22 * 0xc;
                iVar9 = *piVar12;
                if (iVar22 == 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = (int)*(char *)((int)param2_00 + 0xb);
                  piVar19 = (int *)*param2_00;
                  if (-1 < iVar14) {
                    piVar19 = param2_00;
                  }
                  iVar21 = param2_00[1];
                  if (-1 < iVar14) {
                    iVar21 = iVar14;
                  }
                  iVar4 = 0;
                  do {
                    puVar26 = (undefined4 *)(iVar4 + iVar9);
                    iVar30 = (int)*(char *)((int)puVar26 + 0xb);
                    iVar14 = puVar26[1];
                    if (-1 < iVar30) {
                      iVar14 = iVar30;
                    }
                    if (iVar21 == iVar14) {
                      puVar20 = (undefined4 *)*puVar26;
                      if (-1 < iVar30) {
                        puVar20 = puVar26;
                      }
                      iVar30 = unnamed_function_14743(puVar20,piVar19,iVar21);
                      iVar14 = iVar4;
                      if (iVar30 == 0) break;
                    }
                    iVar4 = iVar4 + 0xc;
                    iVar14 = iVar13;
                  } while (iVar13 != iVar4);
                }
                iVar21 = iVar9;
                if (iVar13 != iVar14 + 0xc) {
                  iVar13 = iVar13 + -0xc;
                  iVar21 = -iVar9;
                  do {
                    puVar6 = (undefined8 *)(iVar14 + iVar9);
                    if (*(char *)((int)puVar6 + 0xb) < '\0') {
                      unnamed_function_14769(*(undefined4 *)puVar6);
                    }
                    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)((int)puVar6 + 0x14);
                    *puVar6 = *(undefined8 *)((int)puVar6 + 0xc);
                    *(undefined1 *)((int)puVar6 + 0xc) = 0;
                    *(undefined1 *)((int)puVar6 + 0x17) = 0;
                    iVar21 = iVar21 + -0xc;
                    iVar9 = iVar9 + 0xc;
                    iVar13 = iVar13 + -0xc;
                  } while (iVar14 != iVar13);
                  iVar22 = *(int *)(iVar23 + 0xcc);
                  iVar9 = *piVar12;
                  iVar21 = -iVar21;
                }
                puVar26 = (undefined4 *)(iVar14 + iVar21);
                if ((undefined4 *)(iVar9 + iVar22 * 0xc) != puVar26) {
                  puVar20 = (undefined4 *)(iVar22 * 0xc + iVar9);
                  do {
                    puVar5 = puVar20 + -3;
                    if (*(char *)((int)puVar20 + -1) < '\0') {
                      unnamed_function_14769(*puVar5);
                    }
                    puVar20 = puVar5;
                  } while (puVar5 != puVar26);
                  iVar9 = *piVar12;
                }
                *(int *)(iVar23 + 0xcc) = ((int)puVar26 - iVar9) / 0xc;
              }
            }
            else {
              pppuStack_54 = (undefined8 ***)&uStack_28;
              uStack_48 = CONCAT44(uStack_48._4_4_,auStack_18);
              unnamed_function_374(&uStack_38,&uStack_48,pppuStack_54,&pppuStack_54);
              piVar12 = (int *)((int)(undefined8 *)uStack_38 + 0x14);
              if (piVar12 != param2_00) {
                iVar9 = (int)*(char *)((int)param2_00 + 0xb);
                if (*(char *)((int)(undefined8 *)uStack_38 + 0x1f) < '\0') {
                  piVar19 = (int *)*param2_00;
                  if (-1 < iVar9) {
                    piVar19 = param2_00;
                  }
                  iVar23 = param2_00[1];
                  if (-1 < iVar9) {
                    iVar23 = iVar9;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (piVar12,piVar19,iVar23);
                }
                else if (iVar9 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (piVar12,*param2_00,param2_00[1]);
                }
                else {
                  *(int *)((int)(undefined8 *)uStack_38 + 0x1c) = param2_00[2];
                  *(undefined8 *)piVar12 = *(undefined8 *)param2_00;
                }
              }
            }
          }
          if ((int)uStack_20 < 0) {
            unnamed_function_14769((undefined8 ***)uStack_28);
          }
        }
      }
      param2_00 = param2_00 + 3;
    } while (param2_00 != piVar10);
  }
  unnamed_function_317(auStack_18);
  return;
}



/* F3353   WASM index 3353  Address 0x80378259 */

void unnamed_function_3353(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x17439c;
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
  iVar1 = 0x18d51c;
  iStack_14 = 0x18d51c;
  uStack_18 = 0xefc;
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
      (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 2);
      unnamed_function_192(puVar3);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar4 - *(int *)(pcVar10 + 0x10) >> 4;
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
  iVar1 = 0x18d52c;
  iStack_24 = 0x18d52c;
  uStack_28 = 0xefd;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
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
      unnamed_function_193(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18d52c;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xefd;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar4 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3354   WASM index 3354  Address 0x80378579 */

void unnamed_function_3354(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_2861(param1,param3);
  return;
}



/* F3355   WASM index 3355  Address 0x80378584 */

void unnamed_function_3355(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x1779b8;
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
  iVar1 = 0x18d4ac;
  iStack_14 = 0x18d4ac;
  uStack_18 = 0xf00;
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
      unnamed_function_3359(puStack_20,pcVar9 + 8);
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
  iVar1 = 0x18d4bc;
  iStack_24 = 0x18d4bc;
  uStack_28 = 0xf01;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18d4bc;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xf01;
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



/* F3356   WASM index 3356  Address 0x803788ad */

void unnamed_function_3356(int *param1,int *param2)

{
  int iVar1;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_169(*(int *)*param1 + 0xd4,(int *)*param1 + 2);
  if (iVar1 != 0) {
    if (*param2 == 0) {
      uStack_8 = uStack_8 & 0xffffff00;
      uStack_c = 0x656e6f6e;
      uStack_4 = CONCAT13(4,(undefined3)uStack_4);
    }
    else {
      export::_ZNSt3__29to_stringEm(&uStack_c,*(undefined4 *)(*param2 + 4));
    }
    if (*(char *)(iVar1 + 0xef) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar1 + 0xe4));
    }
    *(undefined4 *)(iVar1 + 0xec) = uStack_4;
    *(ulonglong *)(iVar1 + 0xe4) = CONCAT44(uStack_8,uStack_c);
  }
  return;
}



/* F3357   WASM index 3357  Address 0x80378949 */

void unnamed_function_3357(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x17439c;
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
  iVar1 = 0x18d4dc;
  iStack_14 = 0x18d4dc;
  uStack_18 = 0xf02;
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
      (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 4);
      unnamed_function_192(puVar3);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x1c) == *(int *)(pcVar10 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x18,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x18) + *(int *)(pcVar10 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x1c) = (int)puVar4 - *(int *)(pcVar10 + 0x18) >> 4;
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
  iVar1 = 0x18d4ec;
  iStack_24 = 0x18d4ec;
  uStack_28 = 0xf03;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar10 + 0xc);
      }
      unnamed_function_193(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x28) == *(int *)(pcVar10 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x24,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x24) + *(int *)(pcVar10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18d4ec;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xf03;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x28) = (int)puVar4 - *(int *)(pcVar10 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3358   WASM index 3358  Address 0x80378c69 */

void unnamed_function_3358(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3359(*param1,param2);
  return;
}



/* F3359   WASM index 3359  Address 0x80378c77 */

void unnamed_function_3359(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18d48c;
  uStack_20 = 0xf04;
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
  iVar2 = 0x18d49c;
  iStack_2c = 0x18d49c;
  uStack_30 = 0xf05;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18d49c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xf05;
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



/* F3360   WASM index 3360  Address 0x80378f84 */

void unnamed_function_3360(undefined4 *param1,int *param2,int param3)

{
  uint *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint *puStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  puVar9 = *(undefined4 **)*param2;
  iVar10 = *(int *)((int *)*param2)[2];
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x140d85,0xc,2);
  }
  iVar10 = unnamed_function_169(puVar9 + 0x35,iVar10 + param3 * 0xc);
  if ((iVar10 != 0) && (*(double *)(iVar10 + 0x80) != 0.0)) {
    piVar5 = (int *)export::_Znwm(0xf0);
    *piVar5 = 0x18d564;
    piVar5[1] = 0;
    piVar5[2] = 0;
    pauVar11 = (undefined1 (*) [16])(piVar5 + 4);
    piVar5[8] = *(int *)(iVar10 + 0x28);
    *pauVar11 = *(undefined1 (*) [16])(iVar10 + 0x18);
    *(undefined1 (*) [16])(piVar5 + 9) = *(undefined1 (*) [16])(iVar10 + 0x2c);
    *(undefined1 (*) [16])(iVar10 + 0x2c) = ZEXT816(0);
    piVar5[0xe] = *(int *)(iVar10 + 0x40);
    piVar5[0xf] = *(int *)(iVar10 + 0x44);
    iVar12 = *(int *)(iVar10 + 0x4c);
    *(undefined4 *)(iVar10 + 0x4c) = 0;
    *(undefined1 *)((int)piVar5 + 0x35) = 0;
    *(undefined1 *)(piVar5 + 0xd) = *(undefined1 *)(iVar10 + 0x3c);
    piVar5[0x10] = *(int *)(iVar10 + 0x48);
    *(undefined4 *)(iVar10 + 0x40) = 0;
    *(undefined4 *)(iVar10 + 0x44) = 0;
    piVar5[0x11] = iVar12;
    iVar12 = *(int *)(iVar10 + 0x50);
    *(undefined4 *)(iVar10 + 0x50) = 0;
    piVar5[0x12] = iVar12;
    iVar12 = *(int *)(iVar10 + 0x54);
    *(undefined4 *)(iVar10 + 0x54) = 0;
    piVar5[0x13] = iVar12;
    uVar16 = *(undefined8 *)(iVar10 + 0x58);
    *(undefined8 *)(iVar10 + 0x58) = 0;
    *(undefined8 *)(piVar5 + 0x14) = uVar16;
    iVar12 = *(int *)(iVar10 + 0x60);
    *(undefined4 *)(iVar10 + 0x60) = 0;
    piVar5[0x16] = iVar12;
    uVar16 = *(undefined8 *)(iVar10 + 100);
    *(undefined8 *)(iVar10 + 100) = 0;
    *(undefined8 *)(piVar5 + 0x17) = uVar16;
    iVar12 = *(int *)(iVar10 + 0x6c);
    *(undefined4 *)(iVar10 + 0x6c) = 0;
    piVar5[0x19] = iVar12;
    uVar16 = *(undefined8 *)(iVar10 + 0x70);
    *(undefined8 *)(iVar10 + 0x70) = 0;
    *(undefined8 *)(piVar5 + 0x1a) = uVar16;
    iVar12 = *(int *)(iVar10 + 0x78);
    *(undefined4 *)(iVar10 + 0x78) = 0;
    piVar5[0x1c] = iVar12;
    *(undefined8 *)(piVar5 + 0x1e) = *(undefined8 *)(iVar10 + 0x80);
    *(undefined1 *)(piVar5 + 0x20) = *(undefined1 *)(iVar10 + 0x88);
    piVar5[0x22] = *(int *)(iVar10 + 0x90);
    piVar5[0x21] = *(int *)(iVar10 + 0x8c);
    *(undefined8 *)(piVar5 + 0x24) = *(undefined8 *)(iVar10 + 0x98);
    *(undefined4 *)(iVar10 + 0x90) = 0;
    *(undefined4 *)(iVar10 + 0x8c) = 0;
    piVar5[0x28] = *(int *)(iVar10 + 0xa8);
    *(undefined8 *)(piVar5 + 0x26) = *(undefined8 *)(iVar10 + 0xa0);
    *(undefined8 *)(iVar10 + 0xa0) = 0;
    *(undefined4 *)(iVar10 + 0xa8) = 0;
    *(undefined1 (*) [16])(piVar5 + 0x2a) = *(undefined1 (*) [16])(iVar10 + 0xb0);
    *(undefined1 (*) [16])(piVar5 + 0x2e) = *(undefined1 (*) [16])(iVar10 + 0xc0);
    *(undefined1 (*) [16])(iVar10 + 0xc0) = ZEXT816(0);
    piVar5[0x33] = *(int *)(iVar10 + 0xd4);
    piVar5[0x32] = *(int *)(iVar10 + 0xd0);
    *(undefined4 *)(iVar10 + 0xd4) = 0;
    *(undefined4 *)(iVar10 + 0xd0) = 0;
    piVar5[0x36] = *(int *)(iVar10 + 0xe0);
    *(undefined8 *)(piVar5 + 0x34) = *(undefined8 *)(iVar10 + 0xd8);
    *(undefined4 *)(iVar10 + 0xe0) = 0;
    *(undefined8 *)(iVar10 + 0xd8) = 0;
    piVar5[0x39] = *(int *)(iVar10 + 0xec);
    *(undefined8 *)(piVar5 + 0x37) = *(undefined8 *)(iVar10 + 0xe4);
    *(undefined8 *)(iVar10 + 0xe4) = 0;
    *(undefined4 *)(iVar10 + 0xec) = 0;
    piVar5[0x3a] = *(int *)(iVar10 + 0xf0);
    if (puVar9[1] != 0) {
      uVar13 = *puVar9;
      piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar9[1]);
      if (piVar6 != (int *)0x0) {
        if (((char)piVar5[0xd] == '\x03') && (*(double *)(piVar5 + 7) != 0.0)) {
          unnamed_function_2483(&piStack_30,puVar9 + 3,piVar5 + 6);
        }
        else {
          uStack_1c = 0;
          uStack_18 = SUB168(ZEXT816(0),4);
          uStack_10 = 0;
          piStack_2c = (int *)export::_Znwm(0x68);
          *piStack_2c = 0x1792e4;
          piStack_2c[1] = 0;
          piStack_2c[2] = 0;
          piStack_30 = piStack_2c + 4;
          memory_fill(0,0x58,0,piStack_30);
          uStack_20 = 0;
          uStack_c = 0;
          uStack_4 = uStack_4 & 0xffffff00;
          uStack_28 = 0;
          uStack_90 = 0;
          uStack_80 = uStack_18;
          lStack_88 = (ulonglong)uStack_1c << 0x20;
          auStack_78._4_8_ = 0;
          auStack_78._0_4_ = uStack_10;
          auStack_78._12_4_ = uStack_4;
          unnamed_function_1796(&piStack_30,&uStack_90);
        }
        iStack_3c = 0x18d578;
        uStack_40 = 0xf08;
        unnamed_function_3355(&pcStack_38,&piStack_30,auStack_48);
        piVar6[1] = piVar6[1] + 1;
        piVar5[1] = piVar5[1] + 1;
        puStack_4c = (uint *)0x18d5c8;
        uStack_50 = 0xf09;
        puStack_58 = (undefined4 *)export::_Znwm(0x10);
        puStack_58[3] = piVar5;
        puStack_58[2] = pauVar11;
        puStack_58[1] = piVar6;
        *puStack_58 = uVar13;
        puVar7 = (undefined4 *)export::_Znwm(0x3c);
        puVar1 = puStack_4c;
        uVar2 = uStack_50;
        *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
        *(undefined8 *)(puVar7 + 1) = 1;
        *puVar7 = 0x1779b8;
        puVar17 = puVar7 + 3;
        uStack_28 = CONCAT44(puVar7,puVar17);
        puVar9 = puStack_58;
        if (*puStack_4c != 0) {
          puVar9 = (undefined4 *)(**(code **)((ulonglong)*puStack_4c * 4))(puStack_58);
        }
        iVar10 = 0x18d5a8;
        iStack_a4 = 0x18d5a8;
        uStack_a8 = 0xf0b;
        puStack_b0 = (undefined4 *)export::_Znwm(0x18);
        pcVar3 = pcStack_38;
        puStack_b0[3] = uStack_54;
        puStack_b0[2] = puVar9;
        puStack_b0[1] = puVar7;
        *puStack_b0 = puVar17;
        puStack_b0[5] = puVar1;
        puStack_b0[4] = uVar2;
        uVar14 = puVar1[1];
        if (*pcStack_38 == '\x01') {
          if (pcStack_38[1] == '\0') {
            unnamed_function_3365(puStack_b0,pcStack_38 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
            puVar8 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&puStack_b0);
          }
          else {
            puVar8 = (undefined8 *)
                     (*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
            *puVar8 = CONCAT44(uStack_ac,puStack_b0);
            *(undefined4 *)(puVar8 + 1) = uStack_a8;
            *(int *)((int)puVar8 + 0xc) = iStack_a4;
            if (*(int *)(iStack_a4 + 4) != 0) {
              uStack_a8 = 0;
              iStack_a4 = 0x1743cc;
            }
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcVar3 + 0x1c) = (int)puVar8 - *(int *)(pcVar3 + 0x18) >> 4;
          iVar10 = iStack_a4;
        }
        if (*(uint *)(iVar10 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_b0);
        }
        puVar15 = (uint *)0x1743cc;
        if (uVar14 == 0) {
          puVar15 = puVar1;
        }
        if (puVar15[1] != 0) {
          (**(code **)((ulonglong)puVar15[1] * 4))(puVar9);
        }
        puVar7[1] = puVar7[1] + 1;
        iVar10 = 0x18d5b8;
        iStack_b4 = 0x18d5b8;
        uStack_b8 = 0xf0c;
        puVar9 = (undefined4 *)export::_Znwm(8);
        puVar9[1] = puVar7;
        *puVar9 = puVar17;
        puStack_c0 = puVar9;
        if (*pcStack_38 == '\x01') {
          if (pcStack_38[1] == '\x01') {
            if (pcStack_38[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_a0,*(undefined4 *)(pcStack_38 + 0xc),
                         *(undefined4 *)(pcStack_38 + 0x10));
            }
            else {
              iStack_98 = *(int *)(pcStack_38 + 0x14);
              uStack_a0 = *(undefined8 *)(pcStack_38 + 0xc);
            }
            unnamed_function_275(puVar9,&uStack_a0);
            if (iStack_98 < 0) {
              unnamed_function_14769((undefined4)uStack_a0);
            }
          }
        }
        else {
          if (*(int *)(pcStack_38 + 0x28) == *(int *)(pcStack_38 + 0x2c)) {
            puVar8 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x24,&puStack_c0);
          }
          else {
            puVar8 = (undefined8 *)
                     (*(int *)(pcStack_38 + 0x24) + *(int *)(pcStack_38 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar8 + 0xc) = 0x18d5b8;
            *puVar8 = CONCAT44(uStack_bc,puVar9);
            *(undefined4 *)(puVar8 + 1) = 0xf0c;
            iStack_b4 = 0x1743cc;
            uStack_b8 = 0;
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcStack_38 + 0x28) = (int)puVar8 - *(int *)(pcStack_38 + 0x24) >> 4;
          iVar10 = iStack_b4;
        }
        if (*(uint *)(iVar10 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_c0);
        }
        piVar6[1] = piVar6[1] + 1;
        piVar5[1] = piVar5[1] + 1;
        puStack_5c = (uint *)0x18d694;
        uStack_60 = 0xf0a;
        puStack_68 = (undefined4 *)export::_Znwm(0x14);
        puStack_68[4] = param3;
        puStack_68[3] = piVar5;
        puStack_68[2] = pauVar11;
        puStack_68[1] = piVar6;
        *puStack_68 = uVar13;
        puVar7 = (undefined4 *)export::_Znwm(0x34);
        puVar1 = puStack_5c;
        uVar13 = uStack_60;
        *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
        *(undefined8 *)(puVar7 + 3) = 0;
        *(undefined8 *)(puVar7 + 1) = 1;
        *puVar7 = 0x17439c;
        param1[1] = puVar7;
        puVar17 = puVar7 + 3;
        *param1 = puVar17;
        puVar9 = puStack_68;
        if (*puStack_5c != 0) {
          puVar9 = (undefined4 *)(**(code **)((ulonglong)*puStack_5c * 4))(puStack_68);
        }
        iVar10 = 0x18d5f8;
        iStack_a4 = 0x18d5f8;
        uStack_a8 = 0xf0d;
        puStack_b0 = (undefined4 *)export::_Znwm(0x18);
        puStack_b0[3] = uStack_64;
        puStack_b0[2] = puVar9;
        puStack_b0[1] = puVar7;
        *puStack_b0 = puVar17;
        puStack_b0[5] = puVar1;
        puStack_b0[4] = uVar13;
        uVar14 = puVar1[1];
        pcVar3 = (char *)uStack_28;
        if (*(char *)uStack_28 == '\x01') {
          if (((char *)uStack_28)[1] == '\0') {
            unnamed_function_3367(puStack_b0,(char *)uStack_28 + 4);
          }
        }
        else {
          if (*(int *)((char *)uStack_28 + 0x1c) == *(int *)((char *)uStack_28 + 0x20)) {
            puVar8 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x18,&puStack_b0);
          }
          else {
            puVar8 = (undefined8 *)
                     (*(int *)((char *)uStack_28 + 0x18) + *(int *)((char *)uStack_28 + 0x1c) * 0x10
                     );
            *puVar8 = CONCAT44(uStack_ac,puStack_b0);
            *(undefined4 *)(puVar8 + 1) = uStack_a8;
            *(int *)((int)puVar8 + 0xc) = iStack_a4;
            if (*(int *)(iStack_a4 + 4) != 0) {
              uStack_a8 = 0;
              iStack_a4 = 0x1743cc;
            }
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcVar3 + 0x1c) = (int)puVar8 - *(int *)(pcVar3 + 0x18) >> 4;
          iVar10 = iStack_a4;
        }
        if (*(uint *)(iVar10 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_b0);
        }
        puVar15 = (uint *)0x1743cc;
        if (uVar14 == 0) {
          puVar15 = puVar1;
        }
        if (puVar15[1] != 0) {
          (**(code **)((ulonglong)puVar15[1] * 4))(puVar9);
        }
        puVar7[1] = puVar7[1] + 1;
        iVar10 = 0x18d608;
        iStack_b4 = 0x18d608;
        uStack_b8 = 0xf0e;
        puVar9 = (undefined4 *)export::_Znwm(8);
        puVar9[1] = puVar7;
        *puVar9 = puVar17;
        pcVar3 = (char *)uStack_28;
        puStack_c0 = puVar9;
        if (*(char *)uStack_28 == '\x01') {
          if (((char *)uStack_28)[1] == '\x01') {
            if (((char *)uStack_28)[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_a0,*(undefined4 *)((char *)uStack_28 + 0xc),
                         *(undefined4 *)((char *)uStack_28 + 0x10));
            }
            else {
              iStack_98 = *(int *)((char *)uStack_28 + 0x14);
              uStack_a0 = *(undefined8 *)((char *)uStack_28 + 0xc);
            }
            unnamed_function_193(puVar9,&uStack_a0);
            if (iStack_98 < 0) {
              unnamed_function_14769((undefined4)uStack_a0);
            }
          }
        }
        else {
          if (*(int *)((char *)uStack_28 + 0x28) == *(int *)((char *)uStack_28 + 0x2c)) {
            puVar8 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x24,&puStack_c0);
          }
          else {
            puVar8 = (undefined8 *)
                     (*(int *)((char *)uStack_28 + 0x24) + *(int *)((char *)uStack_28 + 0x28) * 0x10
                     );
            *(undefined4 *)((int)puVar8 + 0xc) = 0x18d608;
            *puVar8 = CONCAT44(uStack_bc,puVar9);
            *(undefined4 *)(puVar8 + 1) = 0xf0e;
            iStack_b4 = 0x1743cc;
            uStack_b8 = 0;
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcVar3 + 0x28) = (int)puVar8 - *(int *)(pcVar3 + 0x24) >> 4;
          iVar10 = iStack_b4;
        }
        if (*(uint *)(iVar10 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_c0);
        }
        if (puStack_5c[1] != 0) {
          (**(code **)((ulonglong)puStack_5c[1] * 4))(puStack_68);
        }
        piVar4 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        if (puStack_4c[1] != 0) {
          (**(code **)((ulonglong)puStack_4c[1] * 4))(puStack_58);
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar10 = piStack_34[2];
          if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if (*(uint *)(iStack_3c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
        }
        piVar4 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar10 = piVar6[1];
        piVar6[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar10 = piVar5[1];
        piVar5[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar10 = piVar5[2];
          if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        goto code_r0x80379cba;
      }
    }
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  puVar9 = (undefined4 *)export::_Znwm(0x34);
  *puVar9 = 0x17439c;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 9) = ZEXT816(0);
  param1[1] = puVar9;
  *param1 = puVar9 + 3;
  unnamed_function_192(param1);
code_r0x80379cba:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F3361   WASM index 3361  Address 0x80379ce4 */

undefined4 unnamed_function_3361(int *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param1;
  iVar1 = unnamed_function_169(*piVar3 + 0xd4,*(int *)piVar3[2] + param2 * 0xc);
  if (iVar1 != 0) {
    uVar2 = unnamed_function_3383(*piVar3,iVar1 + 0x18);
    return uVar2;
  }
  return 0;
}



/* F3362   WASM index 3362  Address 0x80379d1d */

void unnamed_function_3362(undefined4 *param1,int *param2,undefined8 *param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  int iStack_4;
  
  piVar4 = (int *)*param2;
  iVar6 = *(int *)((int)param3 + 4);
  uStack_10 = *param3;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar6 = piVar4[2];
  if (*(int *)(iVar6 + 0x28) != 0) {
    unnamed_function_2848(&uStack_40,&uStack_10);
    uVar1 = uStack_40;
    uStack_40 = 0;
    piVar2 = uStack_10._4_4_;
    uStack_10 = uVar1;
    if (piVar2 != (int *)0x0) {
      iVar6 = piVar2[1];
      piVar2[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
    iVar6 = *(int *)(*piVar4 + 500);
    puVar5 = *(undefined8 **)(piVar4[2] + 0x28);
    piStack_14 = (int *)export::_Znwm(0x80);
    *piStack_14 = 0x18ae74;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    iVar7 = *(int *)((int)puVar5 + 4);
    uStack_48 = *puVar5;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    puStack_8 = (undefined4 *)uStack_10;
    iStack_4 = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    uStack_50 = uStack_10;
    uStack_40 = uStack_48;
    uStack_18 = unnamed_function_2444(piStack_14 + 4,&uStack_48,(int)puVar5 + 0x14,&uStack_50);
    puStack_8 = (undefined4 *)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10) * 8);
    iStack_38 = iVar6 + 0xc;
    uStack_40 = CONCAT44(&uStack_18,&puStack_8);
    if (*(int *)(iVar6 + 0x10) == *(int *)(iVar6 + 0x14)) {
      unnamed_function_379(&uStack_40);
      puVar3 = puStack_8;
    }
    else {
      puStack_8[1] = piStack_14;
      *puStack_8 = uStack_18;
      piStack_14 = (int *)0x0;
      uStack_18 = 0;
      puVar3 = puStack_8 + 2;
    }
    piVar2 = piStack_14;
    *(int *)(iVar6 + 0x10) = (int)puVar3 - *(int *)(iVar6 + 0xc) >> 3;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar6 = piVar4[2];
  }
  iVar6 = unnamed_function_7010(iVar6 + 0x98);
  if (iVar6 != 0) {
    unnamed_function_3127(&uStack_40,piVar4[2] + 0x98,(int)(undefined4 *)uStack_10 + 0xc);
    iVar6 = unnamed_function_7010(&uStack_40);
    if (iVar6 != 0) {
      unnamed_function_3124(param1,*(int *)(*piVar4 + 8) + 8,&uStack_10,&uStack_40);
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar6 = piStack_1c[2];
        if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar6 = piStack_24[2];
        if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piStack_2c[2];
        if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      goto code_r0x8037a2c7;
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piStack_2c[2];
      if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  uVar1 = uStack_10;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x1779b8;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  uStack_40 = uVar1;
  uStack_58 = uVar1;
  unnamed_function_258(param1,&uStack_58);
code_r0x8037a2c7:
  piVar4 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F3363   WASM index 3363  Address 0x8037a325 */

/* WARNING: Removing unreachable block (ram,0x8037abe4) */
/* WARNING: Removing unreachable block (ram,0x8037a982) */
/* WARNING: Removing unreachable block (ram,0x8037a720) */
/* WARNING: Removing unreachable block (ram,0x8037a851) */
/* WARNING: Removing unreachable block (ram,0x8037aab3) */
/* WARNING: Removing unreachable block (ram,0x8037b442) */
/* WARNING: Removing unreachable block (ram,0x8037b58d) */

void unnamed_function_3363(undefined4 *param1,int *param2,int *param3)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  undefined4 uVar5;
  int ******ppppppiVar6;
  undefined1 auVar7 [4];
  undefined1 auVar8 [4];
  undefined8 **ppuVar9;
  undefined1 auVar10 [4];
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *param1_00;
  undefined8 *puVar17;
  undefined1 auVar18 [4];
  undefined1 (*pauVar19) [16];
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *******pppppppiVar23;
  int *piVar24;
  undefined8 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined8 **ppuVar44;
  int iVar45;
  int *piVar46;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined1 (*pauStack_174) [16];
  int iStack_170;
  char *pcStack_16c;
  int *piStack_168;
  undefined1 (*pauStack_164) [16];
  undefined8 uStack_160;
  undefined4 uStack_158;
  int iStack_154;
  int *apiStack_148 [2];
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  int iStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined8 **ppuStack_110;
  undefined1 *puStack_10c;
  undefined8 *puStack_108;
  int iStack_104;
  int iStack_100;
  int *piStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined8 *puStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined8 uStack_d4;
  int iStack_cc;
  int ******ppppppiStack_c8;
  int iStack_c4;
  char cStack_bd;
  int iStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a4;
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_8c;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined8 uStack_34;
  undefined1 auStack_2c [8];
  undefined8 uStack_24;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  
  uVar11 = 0;
  piVar22 = (int *)*param2;
  unnamed_function_622(&ppppppiStack_c8,*param3 + 0xd4,0x138066);
  iVar40 = (int)cStack_bd;
  iVar13 = iStack_c4;
  if (-1 < iVar40) {
    iVar13 = iVar40;
  }
  if (iVar13 == 7) {
    pppppppiVar23 = (int *******)ppppppiStack_c8;
    if (-1 < iVar40) {
      pppppppiVar23 = &ppppppiStack_c8;
    }
    if (*pppppppiVar23 == (int ******)0x61576666 && *(int *)((int)pppppppiVar23 + 3) == 0x72657461)
    {
      uVar11 = (uint)bRam001ddf40;
    }
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(ppppppiStack_c8);
  }
  iVar13 = unnamed_function_3218(*param3 + 0xd4,0x138af0);
  if ((((iVar13 != 0) || (iVar13 = unnamed_function_3772(*param3 + 0xc), iVar13 != 0)) ||
      (uVar14 = unnamed_function_3218(*param3 + 0xd4,0x142492), (uVar11 & (uVar14 ^ 1)) != 1)) ||
     ((bRam001ddb0b & (bRam001e2c59 ^ 0xff) & 1) == 0)) {
code_r0x8037c416:
    iVar13 = piVar22[4];
    iVar40 = *piVar22;
    iVar33 = piVar22[1];
    if (iVar33 != 0) {
      *(int *)(iVar33 + 4) = *(int *)(iVar33 + 4) + 1;
    }
    iVar34 = piVar22[2];
    iVar35 = piVar22[3];
    if (iVar35 != 0) {
      *(int *)(iVar35 + 4) = *(int *)(iVar35 + 4) + 1;
    }
    iVar36 = *param3;
    piVar22 = (int *)param3[1];
    if (piVar22 != (int *)0x0) {
      piVar22[1] = piVar22[1] + 1;
    }
    iStack_13c = 0x18d684;
    uStack_140 = 0xf15;
    apiStack_148[0] = (int *)export::_Znwm(0x18);
    apiStack_148[0][5] = (int)piVar22;
    apiStack_148[0][4] = iVar36;
    apiStack_148[0][3] = iVar35;
    apiStack_148[0][2] = iVar34;
    apiStack_148[0][1] = iVar33;
    *apiStack_148[0] = iVar40;
    if ((piVar22 != (int *)0x0) && (piVar22[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar33 = piVar22[2];
      if ((iVar33 == 0) || (piVar22[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    unnamed_function_3330(iVar40,iVar13,apiStack_148);
    if (*(uint *)(iStack_13c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_13c + 4) * 4))(apiStack_148[0]);
    }
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x17439c;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    param1[1] = puVar21;
    *param1 = puVar21 + 3;
    unnamed_function_192(param1);
    return;
  }
  unnamed_function_3369(&iStack_68,piVar22[2]);
  memory_fill(0,0x60,0,&ppppppiStack_c8);
  iVar13 = unnamed_function_4110
                     (iStack_68,*(undefined4 *)(piVar22[2] + 0x74),*piVar22 + 0x308,&ppppppiStack_c8
                     );
  if (iVar13 == 0) {
    if (iStack_8c != 0) {
      iStack_88 = 0;
      unnamed_function_14769(iStack_8c);
    }
    if (iStack_98 != 0) {
      iStack_94 = 0;
      unnamed_function_14769(iStack_98);
    }
    if (iStack_a4 != 0) {
      iStack_a0 = 0;
      unnamed_function_14769(iStack_a4);
    }
    if (iStack_b0 != 0) {
      iStack_ac = 0;
      unnamed_function_14769(iStack_b0);
    }
    if (iStack_bc != 0) {
      iStack_b8 = 0;
      unnamed_function_14769(iStack_bc);
    }
    if ((int *******)ppppppiStack_c8 != (int *******)0x0) {
      iStack_c4 = 0;
      unnamed_function_14769(ppppppiStack_c8);
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar13 = piStack_64[1], piStack_64[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar13 = piStack_64[2];
      if ((iVar13 == 0) || (piStack_64[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    goto code_r0x8037c416;
  }
  iStack_cc = 0;
  uStack_d4 = 0;
  piVar24 = *(int **)(*piVar22 + 0xa8);
  if ((piVar24 != (int *)0x0) && (piVar24[1] != 0)) {
    iVar13 = piVar24[1] << 3;
    piVar24 = (int *)*piVar24;
    do {
      if (*piVar24 != 0) {
        unnamed_function_3836(auStack_60,*piVar24);
        puStack_e0 = (undefined8 *)((int)(undefined8 *)uStack_d4 + uStack_d4._4_4_ * 0x50);
        puStack_108 = &uStack_d4;
        ppuStack_110 = &puStack_e0;
        puStack_10c = auStack_60;
        if (iStack_cc == uStack_d4._4_4_) {
          unnamed_function_1002(&ppuStack_110);
          puVar15 = puStack_e0;
        }
        else {
          memory_copy(0,0,0x50,auStack_60,puStack_e0);
          puVar15 = puStack_e0 + 10;
        }
        uStack_d4 = CONCAT44(((int)puVar15 - (int)(undefined8 *)uStack_d4) / 0x50,
                             (undefined8 *)uStack_d4);
      }
      piVar24 = piVar24 + 2;
      iVar13 = iVar13 + -8;
    } while (iVar13 != 0);
  }
  iVar13 = iStack_c4;
  uVar11 = 8;
  puVar15 = (undefined8 *)export::_Znwm(8);
  ppppppiVar6 = ppppppiStack_c8;
  *(int *)((int)puVar15 + 4) = iVar13;
  *(undefined4 *)puVar15 = 0x31535457;
  iVar13 = iVar13 * 4;
  uVar14 = iVar13 + 8;
  if (uVar14 < 9) {
    if (iVar13 != 0) goto code_r0x8037a5dc;
  }
  else {
    if ((int)uVar14 < 0) goto code_r0x8037b5c4;
    uVar11 = 0x10;
    if (0x10 < uVar14) {
      uVar11 = uVar14;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    if (iVar13 != 0) {
      memory_fill(0,iVar13,0,puVar16 + 1);
    }
    *puVar16 = *puVar15;
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
code_r0x8037a5dc:
    if (iVar13 != 0) {
      memory_copy(0,0,iVar13,ppppppiVar6,puVar15 + 1);
    }
  }
  iVar40 = iStack_b8;
  uVar41 = iVar13 + 0xc;
  if (uVar14 < uVar41) {
    if (uVar11 < uVar41) {
      if ((int)uVar41 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar41) {
        uVar42 = uVar41;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      *(undefined4 *)((int)puVar16 + uVar14) = 0;
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else {
      *(undefined4 *)((int)puVar15 + uVar14) = 0;
    }
  }
  iVar13 = iStack_bc;
  *(int *)((int)puVar15 + uVar14) = iVar40;
  iVar40 = iStack_b8 * 4;
  uVar14 = iVar40 + uVar41;
  if (uVar41 < uVar14) {
    if (uVar11 < uVar14) {
      if ((int)uVar14 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar14) {
        uVar42 = uVar14;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      if (iVar40 != 0) {
        memory_fill(0,iVar40,0,(int)puVar16 + uVar41);
      }
      if (uVar41 != 0) {
        memory_copy(0,0,uVar41,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else if (iVar40 != 0) {
      memory_fill(0,iVar40,0,(int)puVar15 + uVar41);
    }
  }
  iVar33 = iStack_ac;
  if (iVar40 != 0) {
    memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar41);
  }
  uVar41 = uVar14 + 4;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar42 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined4 *)((int)puVar16 + uVar14) = 0;
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined4 *)((int)puVar15 + uVar14) = 0;
  }
  iVar13 = iStack_b0;
  *(int *)((int)puVar15 + uVar14) = iVar33;
  iVar40 = iStack_ac * 4;
  uVar14 = iVar40 + uVar41;
  if (uVar41 < uVar14) {
    if (uVar11 < uVar14) {
      if ((int)uVar14 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar14) {
        uVar42 = uVar14;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      if (iVar40 != 0) {
        memory_fill(0,iVar40,0,(int)puVar16 + uVar41);
      }
      if (uVar41 != 0) {
        memory_copy(0,0,uVar41,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else if (iVar40 != 0) {
      memory_fill(0,iVar40,0,(int)puVar15 + uVar41);
    }
  }
  iVar33 = iStack_a0;
  if (iVar40 != 0) {
    memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar41);
  }
  uVar41 = uVar14 + 4;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar42 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined4 *)((int)puVar16 + uVar14) = 0;
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined4 *)((int)puVar15 + uVar14) = 0;
  }
  iVar13 = iStack_a4;
  *(int *)((int)puVar15 + uVar14) = iVar33;
  iVar40 = iStack_a0 * 4;
  uVar14 = iVar40 + uVar41;
  if (uVar41 < uVar14) {
    if (uVar11 < uVar14) {
      if ((int)uVar14 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar14) {
        uVar42 = uVar14;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      if (iVar40 != 0) {
        memory_fill(0,iVar40,0,(int)puVar16 + uVar41);
      }
      if (uVar41 != 0) {
        memory_copy(0,0,uVar41,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else if (iVar40 != 0) {
      memory_fill(0,iVar40,0,(int)puVar15 + uVar41);
    }
  }
  iVar33 = iStack_94;
  if (iVar40 != 0) {
    memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar41);
  }
  uVar41 = uVar14 + 4;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar42 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined4 *)((int)puVar16 + uVar14) = 0;
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined4 *)((int)puVar15 + uVar14) = 0;
  }
  iVar13 = iStack_98;
  *(int *)((int)puVar15 + uVar14) = iVar33;
  iVar40 = iStack_94 * 8;
  uVar14 = iVar40 + uVar41;
  if (uVar41 < uVar14) {
    if (uVar11 < uVar14) {
      if ((int)uVar14 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar14) {
        uVar42 = uVar14;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      if (iVar40 != 0) {
        memory_fill(0,iVar40,0,(int)puVar16 + uVar41);
      }
      if (uVar41 != 0) {
        memory_copy(0,0,uVar41,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else if (iVar40 != 0) {
      memory_fill(0,iVar40,0,(int)puVar15 + uVar41);
    }
  }
  iVar33 = iStack_88;
  if (iVar40 != 0) {
    memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar41);
  }
  uVar41 = uVar14 + 4;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar42 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined4 *)((int)puVar16 + uVar14) = 0;
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined4 *)((int)puVar15 + uVar14) = 0;
  }
  iVar13 = iStack_8c;
  *(int *)((int)puVar15 + uVar14) = iVar33;
  iVar40 = iStack_88 * 8;
  uVar14 = iVar40 + uVar41;
  if (uVar41 < uVar14) {
    if (uVar11 < uVar14) {
      if ((int)uVar14 < 0) goto code_r0x8037b5c4;
      uVar42 = uVar11 << 1;
      if (uVar11 << 1 <= uVar14) {
        uVar42 = uVar14;
      }
      bVar2 = uVar11 < 0x3fffffff;
      uVar11 = 0x7fffffff;
      if (bVar2) {
        uVar11 = uVar42;
      }
      puVar16 = (undefined8 *)export::_Znwm(uVar11);
      if (iVar40 != 0) {
        memory_fill(0,iVar40,0,(int)puVar16 + uVar41);
      }
      if (uVar41 != 0) {
        memory_copy(0,0,uVar41,puVar15,puVar16);
      }
      unnamed_function_14769(puVar15);
      puVar15 = puVar16;
    }
    else if (iVar40 != 0) {
      memory_fill(0,iVar40,0,(int)puVar15 + uVar41);
    }
  }
  if (iVar40 != 0) {
    memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar41);
  }
  uVar41 = uVar14 + 8;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar42 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined8 *)((int)puVar16 + uVar14) = 0;
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined8 *)((int)puVar15 + uVar14) = 0;
  }
  *(undefined8 *)((int)puVar15 + uVar14) = uStack_80;
  uVar42 = uVar14 + 0x10;
  if (uVar11 < uVar42) {
    if ((int)uVar42 < 0) goto code_r0x8037b5c4;
    uVar43 = uVar11 << 1;
    if (uVar11 << 1 <= uVar42) {
      uVar43 = uVar42;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar43;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined8 *)((int)puVar16 + uVar41) = 0;
    if (uVar41 != 0) {
      memory_copy(0,0,uVar41,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined8 *)((int)puVar15 + uVar41) = 0;
  }
  *(undefined8 *)((int)puVar15 + uVar41) = uStack_78;
  uVar41 = uVar14 + 0x18;
  if (uVar11 < uVar41) {
    if ((int)uVar41 < 0) goto code_r0x8037b5c4;
    uVar43 = uVar11 << 1;
    if (uVar11 << 1 <= uVar41) {
      uVar43 = uVar41;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar43;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined8 *)((int)puVar16 + uVar42) = 0;
    if (uVar42 != 0) {
      memory_copy(0,0,uVar42,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined8 *)(uVar42 + (int)puVar15) = 0;
  }
  *(undefined8 *)(uVar42 + (int)puVar15) = uStack_70;
  uVar5 = uStack_d4._4_4_;
  uVar14 = uVar14 + 0x1c;
  if (uVar11 < uVar14) {
    if ((int)uVar14 < 0) {
code_r0x8037b5c4:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar42 = uVar11 << 1;
    if (uVar11 << 1 <= uVar14) {
      uVar42 = uVar14;
    }
    bVar2 = uVar11 < 0x3fffffff;
    uVar11 = 0x7fffffff;
    if (bVar2) {
      uVar11 = uVar42;
    }
    puVar16 = (undefined8 *)export::_Znwm(uVar11);
    *(undefined4 *)((int)puVar16 + uVar41) = 0;
    if (uVar41 != 0) {
      memory_copy(0,0,uVar41,puVar15,puVar16);
    }
    unnamed_function_14769(puVar15);
    puVar15 = puVar16;
  }
  else {
    *(undefined4 *)((int)puVar15 + uVar41) = 0;
  }
  *(undefined4 *)((int)puVar15 + uVar41) = uVar5;
  if (uStack_d4._4_4_ != 0) {
    puVar25 = (undefined8 *)uStack_d4 + uStack_d4._4_4_ * 10;
    puVar16 = (undefined8 *)uStack_d4;
    do {
      uVar41 = uVar14 + 8;
      uVar37 = *puVar16;
      if (uVar14 < 0xfffffff8) {
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            puVar17 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar17 + uVar14) = 0;
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,puVar15,puVar17);
            }
            unnamed_function_14769(puVar15);
            puVar15 = puVar17;
            goto code_r0x8037ae9c;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)puVar15 + uVar14) = uVar37;
        uVar37 = puVar16[1];
        puVar17 = puVar15;
        if (uVar41 < 0xfffffff8) goto code_r0x8037aee1;
code_r0x8037af32:
        *(undefined8 *)((int)puVar15 + uVar41) = uVar37;
        uVar37 = puVar16[2];
        puVar17 = puVar15;
code_r0x8037af77:
        uVar41 = uVar14 + 0x18;
        iVar13 = uVar14 + 0x10;
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            puVar15 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar15 + iVar13) = 0;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,puVar17,puVar15);
            }
            unnamed_function_14769(puVar17);
            puVar17 = puVar15;
            goto code_r0x8037afc8;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)puVar17 + iVar13) = uVar37;
        uVar37 = puVar16[3];
        param1_00 = puVar17;
        if (uVar41 < 0xfffffff8) goto code_r0x8037b00d;
code_r0x8037b05e:
        *(undefined8 *)((int)puVar17 + uVar14 + 0x18) = uVar37;
        uVar37 = puVar16[4];
        param1_00 = puVar17;
code_r0x8037b0a3:
        uVar41 = uVar14 + 0x28;
        iVar13 = uVar14 + 0x20;
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            puVar15 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar15 + iVar13) = 0;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,param1_00,puVar15);
            }
            unnamed_function_14769(param1_00);
            param1_00 = puVar15;
            goto code_r0x8037b0f4;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)param1_00 + iVar13) = uVar37;
        uVar37 = puVar16[5];
        puVar15 = param1_00;
        if (uVar41 < 0xfffffff8) goto code_r0x8037b139;
code_r0x8037b18a:
        *(undefined8 *)((int)param1_00 + uVar14 + 0x28) = uVar37;
        uVar37 = puVar16[6];
        puVar15 = param1_00;
code_r0x8037b1cf:
        uVar41 = uVar14 + 0x38;
        iVar13 = uVar14 + 0x30;
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            puVar17 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar17 + iVar13) = 0;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,puVar15,puVar17);
            }
            unnamed_function_14769(puVar15);
            puVar15 = puVar17;
            goto code_r0x8037b220;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)puVar15 + iVar13) = uVar37;
        uVar37 = puVar16[7];
        if (uVar41 < 0xfffffff8) goto code_r0x8037b265;
      }
      else {
code_r0x8037ae9c:
        *(undefined8 *)(uVar14 + (int)puVar15) = uVar37;
        uVar37 = puVar16[1];
        puVar17 = puVar15;
code_r0x8037aee1:
        uVar42 = uVar14 + 0x10;
        if (uVar11 < uVar42) {
          if (-1 < (int)uVar42) {
            uVar43 = uVar11 << 1;
            if (uVar11 << 1 <= uVar42) {
              uVar43 = uVar42;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar43;
            }
            puVar15 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar15 + uVar41) = 0;
            if (uVar41 != 0) {
              memory_copy(0,0,uVar41,puVar17,puVar15);
            }
            unnamed_function_14769(puVar17);
            goto code_r0x8037af32;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)puVar17 + uVar41) = uVar37;
        uVar37 = puVar16[2];
        if (uVar42 < 0xfffffff8) goto code_r0x8037af77;
code_r0x8037afc8:
        *(undefined8 *)(uVar14 + 0x10 + (int)puVar17) = uVar37;
        uVar37 = puVar16[3];
        param1_00 = puVar17;
code_r0x8037b00d:
        iVar13 = uVar14 + 0x18;
        uVar41 = uVar14 + 0x20;
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            puVar17 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)puVar17 + iVar13) = 0;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,param1_00,puVar17);
            }
            unnamed_function_14769(param1_00);
            goto code_r0x8037b05e;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)param1_00 + iVar13) = uVar37;
        uVar37 = puVar16[4];
        if (uVar41 < 0xfffffff8) goto code_r0x8037b0a3;
code_r0x8037b0f4:
        *(undefined8 *)(uVar14 + 0x20 + (int)param1_00) = uVar37;
        uVar37 = puVar16[5];
        puVar15 = param1_00;
code_r0x8037b139:
        iVar13 = uVar14 + 0x28;
        uVar41 = uVar14 + 0x30;
        if (uVar11 < uVar41) {
          if (-1 < (int)uVar41) {
            uVar42 = uVar11 << 1;
            if (uVar11 << 1 <= uVar41) {
              uVar42 = uVar41;
            }
            bVar2 = uVar11 < 0x3fffffff;
            uVar11 = 0x7fffffff;
            if (bVar2) {
              uVar11 = uVar42;
            }
            param1_00 = (undefined8 *)export::_Znwm(uVar11);
            *(undefined8 *)((int)param1_00 + iVar13) = 0;
            if (iVar13 != 0) {
              memory_copy(0,0,iVar13,puVar15,param1_00);
            }
            unnamed_function_14769(puVar15);
            goto code_r0x8037b18a;
          }
          goto code_r0x8037b5c4;
        }
        *(undefined8 *)((int)puVar15 + iVar13) = uVar37;
        uVar37 = puVar16[6];
        if (uVar41 < 0xfffffff8) goto code_r0x8037b1cf;
code_r0x8037b220:
        *(undefined8 *)(uVar14 + 0x30 + (int)puVar15) = uVar37;
        uVar37 = puVar16[7];
code_r0x8037b265:
        iVar13 = uVar14 + 0x38;
        uVar41 = uVar14 + 0x40;
        if (uVar11 < uVar41) {
          if ((int)uVar41 < 0) goto code_r0x8037b5c4;
          uVar42 = uVar11 << 1;
          if (uVar11 << 1 <= uVar41) {
            uVar42 = uVar41;
          }
          bVar2 = uVar11 < 0x3fffffff;
          uVar11 = 0x7fffffff;
          if (bVar2) {
            uVar11 = uVar42;
          }
          puVar17 = (undefined8 *)export::_Znwm(uVar11);
          *(undefined8 *)((int)puVar17 + iVar13) = 0;
          if (iVar13 != 0) {
            memory_copy(0,0,iVar13,puVar15,puVar17);
          }
          unnamed_function_14769(puVar15);
          puVar15 = puVar17;
        }
        else {
          *(undefined8 *)((int)puVar15 + iVar13) = 0;
        }
      }
      uVar41 = uVar14 + 0x40;
      *(undefined8 *)((int)puVar15 + uVar14 + 0x38) = uVar37;
      dVar38 = (double)puVar16[3];
      dVar39 = (double)puVar16[4];
      iVar13 = *(int *)(puVar16 + 8);
      uVar14 = uVar14 + 0x44;
      if (uVar41 < 0xfffffffc) {
        if (uVar11 < uVar14) {
          if ((int)uVar14 < 0) goto code_r0x8037b5c4;
          uVar42 = uVar11 << 1;
          if (uVar11 << 1 <= uVar14) {
            uVar42 = uVar14;
          }
          bVar2 = uVar11 < 0x3fffffff;
          uVar11 = 0x7fffffff;
          if (bVar2) {
            uVar11 = uVar42;
          }
          puVar17 = (undefined8 *)export::_Znwm(uVar11);
          *(undefined4 *)((int)puVar17 + uVar41) = 0;
          if (uVar41 != 0) {
            memory_copy(0,0,uVar41,puVar15,puVar17);
          }
          unnamed_function_14769(puVar15);
          puVar15 = puVar17;
        }
        else {
          *(undefined4 *)((int)puVar15 + uVar41) = 0;
        }
      }
      if (dVar38 <= 0.0) {
        dVar38 = 0.0;
      }
      iVar40 = (int)dVar38 * (int)dVar39;
      if (dVar39 <= 0.0) {
        iVar40 = 0;
      }
      iVar33 = iVar40;
      if (iVar13 == 0) {
        iVar33 = 0;
      }
      *(int *)(uVar41 + (int)puVar15) = iVar33;
      iVar33 = iVar33 * 2;
      uVar41 = uVar14 + iVar33;
      if (uVar14 < uVar41) {
        if (uVar11 < uVar41) {
          if ((int)uVar41 < 0) goto code_r0x8037b5c4;
          uVar42 = uVar11 << 1;
          if (uVar11 << 1 <= uVar41) {
            uVar42 = uVar41;
          }
          bVar2 = uVar11 < 0x3fffffff;
          uVar11 = 0x7fffffff;
          if (bVar2) {
            uVar11 = uVar42;
          }
          puVar17 = (undefined8 *)export::_Znwm(uVar11);
          if (iVar33 != 0) {
            memory_fill(0,iVar33,0,(int)puVar17 + uVar14);
          }
          if (uVar14 != 0) {
            memory_copy(0,0,uVar14,puVar15,puVar17);
          }
          unnamed_function_14769(puVar15);
          puVar15 = puVar17;
        }
        else if (iVar33 != 0) {
          memory_fill(0,iVar33,0,(int)puVar15 + uVar14);
        }
      }
      if (iVar33 != 0) {
        memory_copy(0,0,iVar33,iVar13,(int)puVar15 + uVar14);
      }
      iVar13 = *(int *)((int)puVar16 + 0x44);
      cVar1 = *(char *)(puVar16 + 9);
      uVar42 = uVar41 + 4;
      if (uVar41 < 0xfffffffc) {
        if (uVar11 < uVar42) {
          if ((int)uVar42 < 0) goto code_r0x8037b5c4;
          uVar14 = uVar11 << 1;
          if (uVar11 << 1 <= uVar42) {
            uVar14 = uVar42;
          }
          bVar2 = uVar11 < 0x3fffffff;
          uVar11 = 0x7fffffff;
          if (bVar2) {
            uVar11 = uVar14;
          }
          puVar17 = (undefined8 *)export::_Znwm(uVar11);
          *(undefined4 *)((int)puVar17 + uVar41) = 0;
          if (uVar41 != 0) {
            memory_copy(0,0,uVar41,puVar15,puVar17);
          }
          unnamed_function_14769(puVar15);
          puVar15 = puVar17;
        }
        else {
          *(undefined4 *)((int)puVar15 + uVar41) = 0;
        }
      }
      if (iVar13 == 0) {
        iVar40 = 0;
      }
      if (cVar1 == '\0') {
        iVar40 = 0;
      }
      *(int *)((int)puVar15 + uVar41) = iVar40;
      uVar14 = uVar42 + iVar40;
      if (uVar42 < uVar14) {
        if (uVar11 < uVar14) {
          if ((int)uVar14 < 0) goto code_r0x8037b5c4;
          uVar41 = uVar11 << 1;
          if (uVar11 << 1 <= uVar14) {
            uVar41 = uVar14;
          }
          bVar2 = uVar11 < 0x3fffffff;
          uVar11 = 0x7fffffff;
          if (bVar2) {
            uVar11 = uVar41;
          }
          puVar17 = (undefined8 *)export::_Znwm(uVar11);
          if (iVar40 != 0) {
            memory_fill(0,iVar40,0,(int)puVar17 + uVar42);
          }
          if (uVar42 != 0) {
            memory_copy(0,0,uVar42,puVar15,puVar17);
          }
          unnamed_function_14769(puVar15);
          puVar15 = puVar17;
        }
        else if (iVar40 != 0) {
          memory_fill(0,iVar40,0,(int)puVar15 + uVar42);
        }
      }
      if (iVar40 != 0) {
        memory_copy(0,0,iVar40,iVar13,(int)puVar15 + uVar42);
      }
      puVar16 = puVar16 + 10;
    } while (puVar16 != puVar25);
  }
  puStack_e0 = puVar15;
  uStack_dc = uVar14;
  uStack_d8 = uVar11;
  auVar18 = (undefined1  [4])export::_Znwm(0x34);
  piVar24 = piStack_64;
  iVar13 = iStack_68;
  *(undefined4 *)auVar18 = 0x17439c;
  *(undefined1 (*) [16])((int)auVar18 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])((int)auVar18 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])((int)auVar18 + 0x24) = ZEXT816(0);
  param1[1] = auVar18;
  auVar10 = (undefined1  [4])((int)auVar18 + 0xc);
  *param1 = auVar10;
  ppuVar44 = (undefined8 **)*piVar22;
  iVar40 = piVar22[1];
  if (iVar40 != 0) {
    *(int *)(iVar40 + 4) = *(int *)(iVar40 + 4) + 1;
  }
  iVar33 = piVar22[2];
  iVar34 = piVar22[3];
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  iStack_100 = iStack_68;
  piStack_fc = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  iVar35 = *param3;
  iVar36 = param3[1];
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  *(int *)((int)auVar18 + 4) = *(int *)((int)auVar18 + 4) + 1;
  iVar45 = piVar22[4];
  ppuStack_110 = ppuVar44;
  puStack_10c = (undefined1 *)iVar40;
  puStack_108 = (undefined8 *)iVar33;
  iStack_104 = iVar34;
  iStack_f8 = iVar35;
  iStack_f4 = iVar36;
  iStack_f0 = iVar45;
  puStack_ec = (undefined4 *)auVar10;
  puStack_e8 = (undefined4 *)auVar18;
  if ((bRam001ddb0b == 1) && ((bRam001e2c59 & 1) == 0)) {
    piVar20 = (int *)export::_Znwm(0x3c);
    *piVar20 = 0x17470c;
    piVar20[1] = 0;
    piVar20[2] = 0;
    *(undefined1 (*) [16])(piVar20 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar20 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar20 + 0xb) = ZEXT816(0);
    piVar46 = piVar20 + 3;
    piStack_118 = piVar46;
    piStack_114 = piVar20;
    export::_ZNSt3__29to_stringEm((undefined1 (*) [16])&pauStack_164,1);
    pauStack_174 = pauStack_164;
    iStack_170 = (int)uStack_160;
    if (-1 < uStack_160._7_1_) {
      pauStack_174 = (undefined1 (*) [16])&pauStack_164;
      iStack_170 = (int)uStack_160._7_1_;
    }
    uStack_1a0 = CONCAT44(iStack_170,pauStack_174);
    unnamed_function_7004(&pcStack_16c,0x16,&uStack_1a0,puStack_e0,uStack_dc);
    piVar20[1] = piVar20[1] + 1;
    iStack_17c = 0x18c414;
    uStack_180 = 0xdad;
    puStack_188 = (undefined4 *)export::_Znwm(8);
    pcVar4 = pcStack_16c;
    puStack_188[1] = piVar20;
    *puStack_188 = piVar46;
    if (*pcStack_16c == '\x01') {
      if (pcStack_16c[1] == '\0') {
        uStack_158 = *(undefined4 *)(pcStack_16c + 4);
        iStack_154 = *(int *)(pcStack_16c + 8);
        uStack_1a8 = *(undefined8 *)(pcStack_16c + 4);
        if (iStack_154 != 0) {
          *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
        }
        unnamed_function_258(puStack_188,&uStack_1a8);
      }
    }
    else {
      if (*(int *)(pcStack_16c + 0x1c) == *(int *)(pcStack_16c + 0x20)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_16c + 0x18,&puStack_188);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_16c + 0x18) + *(int *)(pcStack_16c + 0x1c) * 0x10)
        ;
        *puVar15 = CONCAT44(uStack_184,puStack_188);
        *(undefined4 *)(puVar15 + 1) = uStack_180;
        *(int *)((int)puVar15 + 0xc) = iStack_17c;
        if (*(int *)(iStack_17c + 4) != 0) {
          uStack_180 = 0;
          iStack_17c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar15 - *(int *)(pcVar4 + 0x18) >> 4;
    }
    piVar20[1] = piVar20[1] + 1;
    iVar26 = 0x18c424;
    iStack_18c = 0x18c424;
    uStack_190 = 0xdae;
    puStack_198 = (undefined4 *)export::_Znwm(8);
    puStack_198[1] = piVar20;
    *puStack_198 = piVar46;
    if (*pcStack_16c == '\x01') {
      if (pcStack_16c[1] == '\x01') {
        unnamed_function_3043(&puStack_198,pcStack_16c + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_16c + 0x28) == *(int *)(pcStack_16c + 0x2c)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_16c + 0x24,&puStack_198);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_16c + 0x24) + *(int *)(pcStack_16c + 0x28) * 0x10)
        ;
        *(undefined4 *)((int)puVar15 + 0xc) = 0x18c424;
        *puVar15 = CONCAT44(uStack_194,puStack_198);
        *(undefined4 *)(puVar15 + 1) = 0xdae;
        iStack_18c = 0x1743cc;
        uStack_190 = 0;
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcStack_16c + 0x28) = (int)puVar15 - *(int *)(pcStack_16c + 0x24) >> 4;
      iVar26 = iStack_18c;
    }
    if (*(uint *)(iVar26 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar26 + 4) * 4))(puStack_198);
    }
    if (*(uint *)(iStack_17c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(puStack_188);
    }
    if ((piStack_168 != (int *)0x0) &&
       (iVar26 = piStack_168[1], piStack_168[1] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_168 + 8) * 4))(piStack_168);
      iVar26 = piStack_168[2];
      if ((iVar26 == 0) || (piStack_168[2] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_168 + 0x10) * 4))(piStack_168);
      }
    }
    if (uStack_160 < 0) {
      unnamed_function_14769(pauStack_164);
    }
  }
  else {
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar19[1][8] = 0;
    *(undefined8 *)pauVar19[1] = uRam00146d61;
    *pauVar19 = auRam00146d51;
    piStack_114 = (int *)export::_Znwm(0x3c);
    *piStack_114 = 0x17470c;
    piStack_114[1] = 0;
    piStack_114[2] = 0;
    *(undefined1 (*) [16])(piStack_114 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_114 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_114 + 0xb) = ZEXT816(0);
    piStack_118 = piStack_114 + 3;
    uStack_160 = -0x7fffffdfffffffe8;
    pauStack_164 = pauVar19;
    unnamed_function_275(&piStack_118,&pauStack_164);
    if (uStack_160 < 0) {
      unnamed_function_14769(pauStack_164);
    }
  }
  piVar20 = piStack_64;
  iVar26 = *piVar22;
  iVar27 = piVar22[1];
  if (iVar27 != 0) {
    *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
  }
  iVar28 = piVar22[2];
  iVar29 = piVar22[3];
  if (iVar29 != 0) {
    *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
  }
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  iVar30 = *param3;
  iVar31 = param3[1];
  if (iVar31 != 0) {
    *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
  }
  *(int *)((int)auVar18 + 4) = *(int *)((int)auVar18 + 4) + 1;
  iVar32 = piVar22[4];
  if (iVar40 != 0) {
    *(int *)(iVar40 + 4) = *(int *)(iVar40 + 4) + 1;
  }
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  *(int *)((int)auVar18 + 4) = *(int *)((int)auVar18 + 4) + 1;
  uStack_10 = CONCAT44(auVar18,auVar10);
  uStack_24._0_4_ = iVar13;
  uStack_24._4_4_ = piVar24;
  auStack_2c._4_4_ = iVar34;
  auStack_2c._0_4_ = iVar33;
  uStack_34._0_4_ = ppuVar44;
  uStack_34._4_4_ = iVar40;
  auStack_38 = auVar18;
  auStack_3c = auVar10;
  iStack_11c = 0x18d664;
  uStack_120 = 0xf13;
  iStack_48 = iVar30;
  iStack_44 = iVar31;
  iStack_40 = iVar32;
  iStack_1c = iVar35;
  iStack_18 = iVar36;
  iStack_14 = iVar45;
  piStack_128 = (int *)export::_Znwm(0x58);
  piStack_128[3] = iVar29;
  piStack_128[2] = iVar28;
  piStack_128[1] = iVar27;
  *piStack_128 = iVar26;
  piStack_128[5] = (int)piVar20;
  piStack_128[4] = iStack_68;
  piStack_128[7] = iVar31;
  piStack_128[6] = iVar30;
  auStack_60 = ZEXT816(0);
  uStack_50 = 0;
  auVar7 = auVar10;
  auVar8 = auVar18;
  ppuVar9 = ppuVar44;
  piVar22 = piVar24;
  iVar26 = iVar34;
  iVar27 = iVar40;
  iVar28 = iVar33;
  iVar29 = iVar35;
  iVar30 = iVar36;
  iVar12 = iVar13;
  if (iVar31 != 0) {
    *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
    auVar7 = auStack_3c;
    auVar8 = auStack_38;
    ppuVar9 = (undefined8 **)uStack_34;
    piVar22 = uStack_24._4_4_;
    iVar26 = auStack_2c._4_4_;
    iVar27 = uStack_34._4_4_;
    iVar28 = auStack_2c._0_4_;
    iVar29 = iStack_1c;
    iVar30 = iStack_18;
    iVar12 = (int)uStack_24;
    iVar32 = iStack_40;
  }
  piStack_128[0xc] = iVar27;
  piStack_128[0xb] = (int)ppuVar9;
  piStack_128[10] = (int)auVar8;
  piStack_128[9] = (int)auVar7;
  piStack_128[8] = iVar32;
  piStack_128[0x10] = (int)piVar22;
  piStack_128[0xf] = iVar12;
  piStack_128[0xe] = iVar26;
  piStack_128[0xd] = iVar28;
  piStack_128[0x12] = iVar30;
  piStack_128[0x11] = iVar29;
  _auStack_3c = ZEXT816(0);
  _auStack_2c = ZEXT816(0);
  if (iVar30 != 0) {
    *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
  }
  piStack_128[0x13] = iStack_14;
  *(undefined8 *)(piStack_128 + 0x14) = uStack_10;
  uStack_10 = 0;
  unnamed_function_3371(auStack_60);
  piVar22 = piStack_118;
  if ((char)*piStack_118 == '\x01') {
    if (*(char *)((int)piStack_118 + 1) == '\0') {
      (**(code **)((ulonglong)uStack_120 * 4))(&piStack_128,piStack_118 + 1);
    }
  }
  else {
    if (piStack_118[7] == piStack_118[8]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_118 + 6,&piStack_128);
    }
    else {
      puVar15 = (undefined8 *)(piStack_118[6] + piStack_118[7] * 0x10);
      *puVar15 = CONCAT44(uStack_124,piStack_128);
      *(uint *)(puVar15 + 1) = uStack_120;
      *(int *)((int)puVar15 + 0xc) = iStack_11c;
      if (*(int *)(iStack_11c + 4) != 0) {
        uStack_120 = 0;
        iStack_11c = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    piVar22[7] = (int)puVar15 - piVar22[6] >> 4;
  }
  if (iVar40 != 0) {
    *(int *)(iVar40 + 4) = *(int *)(iVar40 + 4) + 1;
  }
  if (iVar34 != 0) {
    *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 1;
  }
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  *(int *)((int)auVar18 + 4) = *(int *)((int)auVar18 + 4) + 1;
  iStack_12c = 0x18d674;
  uStack_130 = 0xf14;
  auStack_38 = auVar18;
  auStack_3c = auVar10;
  iStack_48 = iVar35;
  iStack_44 = iVar36;
  iStack_40 = iVar45;
  piStack_138 = (int *)export::_Znwm(0x2c);
  piStack_138[3] = iVar34;
  piStack_138[2] = iVar33;
  piStack_138[1] = iVar40;
  *piStack_138 = (int)ppuVar44;
  piStack_138[5] = (int)piVar24;
  piStack_138[4] = iVar13;
  piStack_138[7] = iVar36;
  piStack_138[6] = iVar35;
  auStack_60 = ZEXT816(0);
  uStack_50 = 0;
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
    auVar10 = auStack_3c;
    auVar18 = auStack_38;
    iVar45 = iStack_40;
  }
  piStack_138[10] = (int)auVar18;
  piStack_138[9] = (int)auVar10;
  piStack_138[8] = iVar45;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_34;
  _auStack_3c = auVar3 << 0x40;
  unnamed_function_3317(auStack_60);
  piVar22 = piStack_118;
  if ((char)*piStack_118 == '\x01') {
    if (*(char *)((int)piStack_118 + 1) == '\x01') {
      (**(code **)((ulonglong)uStack_130 * 4))(&piStack_138,piStack_118 + 3);
    }
  }
  else {
    if (piStack_118[10] == piStack_118[0xb]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_118 + 9,&piStack_138);
    }
    else {
      puVar15 = (undefined8 *)(piStack_118[9] + piStack_118[10] * 0x10);
      *puVar15 = CONCAT44(uStack_134,piStack_138);
      *(uint *)(puVar15 + 1) = uStack_130;
      *(int *)((int)puVar15 + 0xc) = iStack_12c;
      if (*(int *)(iStack_12c + 4) != 0) {
        uStack_130 = 0;
        iStack_12c = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    piVar22[10] = (int)puVar15 - piVar22[9] >> 4;
  }
  if (*(uint *)(iStack_12c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(piStack_138);
  }
  if (*(uint *)(iStack_11c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(piStack_128);
  }
  piVar22 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar13 = piVar22[2];
    if ((iVar13 == 0) || (piVar22[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  unnamed_function_3317(&ppuStack_110);
  if (puStack_e0 != (undefined8 *)0x0) {
    uStack_dc = 0;
    unnamed_function_14769(puStack_e0);
  }
  iVar13 = (int)(undefined8 *)uStack_d4;
  if ((undefined8 *)uStack_d4 != (undefined8 *)0x0) {
    uStack_d4 = uStack_d4 & 0xffffffff;
    unnamed_function_14769(iVar13);
  }
  if (iStack_8c != 0) {
    iStack_88 = 0;
    unnamed_function_14769(iStack_8c);
  }
  if (iStack_98 != 0) {
    iStack_94 = 0;
    unnamed_function_14769(iStack_98);
  }
  if (iStack_a4 != 0) {
    iStack_a0 = 0;
    unnamed_function_14769(iStack_a4);
  }
  if (iStack_b0 != 0) {
    iStack_ac = 0;
    unnamed_function_14769(iStack_b0);
  }
  if (iStack_bc != 0) {
    iStack_b8 = 0;
    unnamed_function_14769(iStack_bc);
  }
  if ((int *******)ppppppiStack_c8 != (int *******)0x0) {
    iStack_c4 = 0;
    unnamed_function_14769(ppppppiStack_c8);
  }
  if (piStack_64 == (int *)0x0) {
    return;
  }
  iVar13 = piStack_64[1];
  piStack_64[1] = iVar13 + -1;
  if (iVar13 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
  iVar13 = piStack_64[2];
  if ((iVar13 != 0) && (piStack_64[2] = iVar13 + -1, iVar13 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
  return;
}



/* F3364   WASM index 3364  Address 0x8037c5ab */

void unnamed_function_3364(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3365(*param1,param2);
  return;
}



/* F3365   WASM index 3365  Address 0x8037c5b9 */

void unnamed_function_3365(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18d588;
  uStack_20 = 0xf0f;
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
  iVar2 = 0x18d598;
  iStack_2c = 0x18d598;
  uStack_30 = 0xf10;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18d598;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xf10;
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



/* F3366   WASM index 3366  Address 0x8037c8c5 */

void unnamed_function_3366(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3367(*param1,param2);
  return;
}



/* F3367   WASM index 3367  Address 0x8037c8d3 */

void unnamed_function_3367(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18d5d8;
  uStack_20 = 0xf11;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_192(puStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18d5e8;
  iStack_2c = 0x18d5e8;
  uStack_30 = 0xf12;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 4),*(undefined4 *)(pcStack_18 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_18 + 4);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18d5e8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xf12;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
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



/* F3368   WASM index 3368  Address 0x8037cbab */

void unnamed_function_3368(int param1)

{
  unnamed_function_3232(param1 + 0x10);
  return;
}



/* F3369   WASM index 3369  Address 0x8037cbb7 */

void unnamed_function_3369(undefined4 *param1,int param2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined1 auVar17 [16];
  int iVar18;
  undefined4 *param1_00;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  uint uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  iVar9 = 0;
  iVar12 = 0;
  puVar4 = (undefined4 *)export::_Znwm(0xf0);
  *puVar4 = 0x175754;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0xa8,0,puVar4 + 0x12);
  iVar18 = iRam001e4880 + 1;
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar18;
  *(undefined1 (*) [16])(puVar4 + 0x1c) = auVar3;
  auVar19._8_8_ = 0xfff0000000000000;
  auVar19._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar4 + 0x18) = auVar19;
  auVar20._8_8_ = 0x7ff0000000000000;
  auVar20._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar4 + 0x14) = auVar20;
  puVar4[4] = iVar18;
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xd) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 0x20) = 0;
  *(undefined2 *)(puVar4 + 0x12) = 0;
  puVar4[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar4 + 0x22) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar4 + 0x28) = 0;
  *(undefined8 *)(puVar4 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar4 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar4 + 0x2b) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x31) = ZEXT816(0);
  puVar4[0x35] = 0x3f800000;
  param1_00 = puVar4 + 4;
  *param1 = param1_00;
  puVar4[0x3a] = 0x3f800000;
  param1[1] = puVar4;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_18 = 0;
  uStack_20 = 0x6e6f697469736f70;
  cStack_15 = '\b';
  iVar18 = (int)*(double *)(param2 + 0x68);
  uVar5 = iVar18 * 3;
  if (iVar18 != 0) {
    if (0x3fffffff < uVar5) goto code_r0x8037d852;
    iVar8 = iVar18 * 0xc;
    iVar12 = export::_Znwm(iVar8);
    if (iVar8 != 0) {
      memory_fill(0,iVar8,0,iVar12);
    }
    uStack_34 = CONCAT44(iVar8 >> 2,iVar12);
    uStack_2c = uVar5;
  }
  if (*(int *)(param2 + 0x38) != 0) {
    puVar7 = *(undefined4 **)(param2 + 0x34);
    uVar13 = *(int *)(param2 + 0x38) * 0xc - 0xc;
    uVar11 = uVar13 / 0xc + 1;
    uVar14 = uVar11 & 3;
    if (0x23 < uVar13) {
      uVar11 = uVar11 & 0x3ffffffc;
      do {
        iVar8 = puVar7[1] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,*puVar7,iVar12 + iVar9 * 4);
        }
        iVar9 = puVar7[1] + iVar9;
        iVar8 = puVar7[4] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[3],iVar12 + iVar9 * 4);
        }
        iVar9 = puVar7[4] + iVar9;
        iVar8 = puVar7[7] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[6],iVar12 + iVar9 * 4);
        }
        iVar9 = puVar7[7] + iVar9;
        iVar8 = puVar7[10] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[9],iVar12 + iVar9 * 4);
        }
        iVar9 = puVar7[10] + iVar9;
        puVar7 = puVar7 + 0xc;
        uVar11 = uVar11 - 4;
      } while (uVar11 != 0);
      if (uVar14 == 0) goto code_r0x8037cf57;
    }
    iVar8 = uVar14 * 0xc;
    do {
      piVar15 = puVar7 + 1;
      iVar6 = *piVar15 << 2;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,*puVar7,iVar12 + iVar9 * 4);
      }
      puVar7 = puVar7 + 3;
      iVar9 = *piVar15 + iVar9;
      iVar8 = iVar8 + -0xc;
    } while (iVar8 != 0);
  }
code_r0x8037cf57:
  unnamed_function_6753(&uStack_28,&uStack_34,3);
  uStack_78 = uStack_28;
  unnamed_function_6758(param1_00,&uStack_20,&uStack_78);
  iVar9 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    uStack_34 = uStack_34 & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uVar2 = uStack_20;
  iVar9 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  cStack_15 = '\x06';
  uStack_20._7_1_ = SUB81(uVar2,7);
  uStack_20._0_7_ = (uint7)CONCAT24(uRam0013c47b,uRam0013c477);
  if (iVar18 != 0) {
    iVar12 = iVar18 * 0xc;
    iVar9 = export::_Znwm(iVar12);
    if (iVar12 != 0) {
      memory_fill(0,iVar12,0,iVar9);
    }
    uStack_48 = CONCAT44(iVar12 >> 2,iVar9);
    uStack_40 = uVar5;
  }
  if (*(int *)(param2 + 0x44) != 0) {
    puVar7 = *(undefined4 **)(param2 + 0x40);
    uVar11 = *(int *)(param2 + 0x44) * 0xc - 0xc;
    uVar5 = uVar11 / 0xc + 1;
    uVar13 = uVar5 & 3;
    iVar12 = 0;
    if (0x23 < uVar11) {
      uVar5 = uVar5 & 0x3ffffffc;
      do {
        iVar8 = puVar7[1] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,*puVar7,iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[1] + iVar12;
        iVar8 = puVar7[4] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[3],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[4] + iVar12;
        iVar8 = puVar7[7] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[6],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[7] + iVar12;
        iVar8 = puVar7[10] << 2;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,puVar7[9],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[10] + iVar12;
        puVar7 = puVar7 + 0xc;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      if (uVar13 == 0) goto code_r0x8037d190;
    }
    iVar8 = uVar13 * 0xc;
    do {
      piVar15 = puVar7 + 1;
      iVar6 = *piVar15 << 2;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,*puVar7,iVar9 + iVar12 * 4);
      }
      puVar7 = puVar7 + 3;
      iVar12 = *piVar15 + iVar12;
      iVar8 = iVar8 + -0xc;
    } while (iVar8 != 0);
  }
code_r0x8037d190:
  unnamed_function_6753(&uStack_3c,&uStack_48,3);
  uStack_80 = uStack_3c;
  unnamed_function_6758(param1_00,&uStack_20,&uStack_80);
  iVar9 = (int)uStack_48;
  if ((int)uStack_48 != 0) {
    uStack_48 = uStack_48 & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar9 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uVar1 = uStack_20 >> 0x10;
  uStack_20 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x7675);
  cStack_15 = '\x02';
  uVar5 = iVar18 << 1;
  if (uVar5 != 0) {
    if (0x3fffffff < uVar5) {
code_r0x8037d852:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar18 = iVar18 << 3;
    iVar9 = export::_Znwm(iVar18);
    if (iVar18 != 0) {
      memory_fill(0,iVar18,0,iVar9);
    }
    uStack_5c = CONCAT44(iVar18 >> 2,iVar9);
    uStack_54 = uVar5;
  }
  if (*(int *)(param2 + 0x50) != 0) {
    puVar7 = *(undefined4 **)(param2 + 0x4c);
    uVar11 = *(int *)(param2 + 0x50) * 0xc - 0xc;
    uVar5 = uVar11 / 0xc + 1;
    uVar13 = uVar5 & 3;
    iVar12 = 0;
    if (0x23 < uVar11) {
      uVar5 = uVar5 & 0x3ffffffc;
      do {
        iVar18 = puVar7[1] << 2;
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,*puVar7,iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[1] + iVar12;
        iVar18 = puVar7[4] << 2;
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,puVar7[3],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[4] + iVar12;
        iVar18 = puVar7[7] << 2;
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,puVar7[6],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[7] + iVar12;
        iVar18 = puVar7[10] << 2;
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,puVar7[9],iVar9 + iVar12 * 4);
        }
        iVar12 = puVar7[10] + iVar12;
        puVar7 = puVar7 + 0xc;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      if (uVar13 == 0) goto code_r0x8037d3c8;
    }
    iVar18 = uVar13 * 0xc;
    do {
      piVar15 = puVar7 + 1;
      iVar8 = *piVar15 << 2;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,*puVar7,iVar9 + iVar12 * 4);
      }
      puVar7 = puVar7 + 3;
      iVar12 = *piVar15 + iVar12;
      iVar18 = iVar18 + -0xc;
    } while (iVar18 != 0);
  }
code_r0x8037d3c8:
  unnamed_function_6753(&uStack_50,&uStack_5c,2);
  uStack_88 = uStack_50;
  unnamed_function_6758(param1_00,&uStack_20,&uStack_88);
  iVar9 = (int)uStack_5c;
  if ((int)uStack_5c != 0) {
    uStack_5c = uStack_5c & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar9 = *(int *)(param2 + 0x5c);
  if (iVar9 == 0) {
    iStack_6c = 0;
    iStack_70 = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar10 = *(undefined4 **)(param2 + 0x58);
    uVar11 = iVar9 * 0xc - 0xc;
    puVar7 = puVar10;
    if (0x2f < uVar11) {
      uVar5 = uVar11 / 0xc + 1;
      uVar13 = uVar5 & 3;
      if (uVar13 == 0) {
        uVar13 = 4;
      }
      iVar18 = uVar5 - uVar13;
      iVar12 = iVar18 * 3;
      piVar15 = puVar10 + 10;
      auVar3 = (undefined1  [16])0x0;
      do {
        auVar17._0_4_ = piVar15[-9] + auVar3._0_4_;
        auVar17._4_4_ = piVar15[-6] + auVar3._4_4_;
        auVar17._8_4_ = piVar15[-3] + auVar3._8_4_;
        auVar17._12_4_ = *piVar15 + auVar3._12_4_;
        piVar15 = piVar15 + 0xc;
        iVar18 = iVar18 + -4;
        auVar3 = auVar17;
      } while (iVar18 != 0);
      uVar5 = auVar17._0_4_ + auVar17._8_4_ +
              auVar17._4_4_ +
              (int)(CONCAT17((char)((uint)auVar17._12_4_ >> 0x18),
                             CONCAT16((char)((uint)auVar17._12_4_ >> 0x10),
                                      CONCAT15((char)((uint)auVar17._12_4_ >> 8),
                                               CONCAT14((char)auVar17._12_4_,auVar17._8_4_)))) >>
                   0x20);
      puVar7 = puVar10 + iVar12;
    }
    do {
      uVar5 = puVar7[1] + uVar5;
      puVar7 = puVar7 + 3;
    } while (puVar7 != puVar10 + iVar9 * 3);
    iVar9 = 0;
    if (uVar5 == 0) {
      iStack_70 = 0;
      iStack_6c = 0;
    }
    else {
      if (0x3fffffff < uVar5) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar12 = uVar5 * 4;
      iStack_70 = export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_fill(0,iVar12,0,iStack_70);
      }
      iStack_6c = iVar12 >> 2;
    }
    uVar13 = uVar11 / 0xc + 1;
    uVar14 = uVar13 & 3;
    if (0x23 < uVar11) {
      uVar13 = uVar13 & 0x3ffffffc;
      do {
        iVar12 = puVar10[1] << 2;
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,*puVar10,iStack_70 + iVar9 * 4);
        }
        iVar9 = iVar9 + puVar10[1];
        iVar12 = puVar10[4] << 2;
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,puVar10[3],iStack_70 + iVar9 * 4);
        }
        iVar9 = iVar9 + puVar10[4];
        iVar12 = puVar10[7] << 2;
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,puVar10[6],iStack_70 + iVar9 * 4);
        }
        iVar9 = iVar9 + puVar10[7];
        iVar12 = puVar10[10] << 2;
        if (iVar12 != 0) {
          memory_copy(0,0,iVar12,puVar10[9],iStack_70 + iVar9 * 4);
        }
        iVar9 = iVar9 + puVar10[10];
        puVar10 = puVar10 + 0xc;
        uVar13 = uVar13 - 4;
      } while (uVar13 != 0);
      if (uVar14 == 0) goto code_r0x8037d69f;
    }
    iVar12 = uVar14 * 0xc;
    do {
      piVar15 = puVar10 + 1;
      iVar18 = *piVar15 << 2;
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,*puVar10,iStack_70 + iVar9 * 4);
      }
      puVar10 = puVar10 + 3;
      iVar9 = iVar9 + *piVar15;
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
  }
code_r0x8037d69f:
  uStack_68 = uVar5;
  unnamed_function_6755(&uStack_64,&iStack_70);
  piVar15 = (int *)puVar4[0xc];
  *(undefined8 *)(puVar4 + 0xb) = uStack_64;
  if ((piVar15 != (int *)0x0) && (iVar9 = piVar15[1], piVar15[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar9 = piVar15[2];
    if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (iStack_70 != 0) {
    iStack_6c = 0;
    unnamed_function_14769(iStack_70);
  }
  if (*(char *)(param2 + 0x70) != '\0') {
    unnamed_function_6763(param1_00);
  }
  cStack_15 = '\a';
  uStack_20._0_7_ = CONCAT43(CONCAT31(uRam00134a9e,uRam00134a9a._3_1_),(int3)uRam00134a9a);
  uStack_20 = (ulonglong)(uint7)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4 + 0x36;
  unnamed_function_569(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  uVar16 = *(undefined4 *)(param2 + 0x74);
  iVar9 = *(int *)(param2 + 0x78);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  *(undefined4 *)(aiStack_c[0] + 0x14) = uVar16;
  piVar15 = *(int **)(aiStack_c[0] + 0x18);
  *(int *)(aiStack_c[0] + 0x18) = iVar9;
  if ((piVar15 != (int *)0x0) && (iVar9 = piVar15[1], piVar15[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar9 = piVar15[2];
    if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3370   WASM index 3370  Address 0x8037d85e */

/* WARNING: Removing unreachable block (ram,0x8037db55) */
/* WARNING: Removing unreachable block (ram,0x8037daa9) */
/* WARNING: Removing unreachable block (ram,0x8037d9ff) */
/* WARNING: Removing unreachable block (ram,0x8037d955) */
/* WARNING: Removing unreachable block (ram,0x8037d900) */
/* WARNING: Removing unreachable block (ram,0x8037d9aa) */
/* WARNING: Removing unreachable block (ram,0x8037da54) */
/* WARNING: Removing unreachable block (ram,0x8037daff) */
/* WARNING: Removing unreachable block (ram,0x8037dbab) */

void unnamed_function_3370(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *param1_00;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int param2_00;
  int param2_01;
  int param2_02;
  int param2_03;
  int param2_04;
  uint *puVar9;
  undefined4 param2_05;
  undefined4 param1_01;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  
  bVar1 = false;
  puVar3 = (undefined4 *)*param1;
  piVar2 = (int *)export::_Znwm(0x78);
  *piVar2 = 0x18d620;
  piVar2[1] = 0;
  piVar2[2] = 0;
  param1_00 = piVar2 + 3;
  memory_fill(0,0x6c,0,param1_00);
  piVar4 = (int *)*param2;
  if ((piVar4 != (int *)0x0) && (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0)) {
    uVar6 = piVar4[1];
    if ((3 < uVar6) && ((7 < uVar6 && (*piVar5 == 0x314f5457)))) {
      iVar16 = piVar5[1];
      uVar7 = iVar16 * 4;
      if (uVar7 <= uVar6 - 8) {
        unnamed_function_404(param1_00,iVar16);
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,piVar5 + 2,*param1_00);
        }
        if (3 < uVar6 - (uVar7 + 8)) {
          iVar11 = piVar5[iVar16 + 2];
          uVar8 = iVar11 * 4;
          if (uVar8 <= uVar6 - (uVar7 + 0xc)) {
            unnamed_function_404(piVar2 + 6,iVar11);
            if (uVar8 != 0) {
              memory_copy(0,0,uVar8,piVar5 + iVar16 + 3,piVar2[6]);
            }
            iVar13 = uVar8 + uVar7 + 0xc;
            if (3 < uVar6 - iVar13) {
              iVar15 = piVar5[iVar16 + iVar11 + 3];
              uVar7 = iVar15 * 4;
              iVar13 = iVar13 + 4;
              if (uVar7 <= uVar6 - iVar13) {
                unnamed_function_404(piVar2 + 9,iVar15);
                if (uVar7 != 0) {
                  memory_copy(0,0,uVar7,piVar5 + iVar16 + iVar11 + 4,piVar2[9]);
                }
                iVar13 = iVar13 + uVar7;
                if (3 < uVar6 - iVar13) {
                  param2_00 = piVar5[iVar15 + iVar16 + iVar11 + 4];
                  uVar7 = param2_00 * 4;
                  iVar13 = iVar13 + 4;
                  if (uVar7 <= uVar6 - iVar13) {
                    unnamed_function_404(piVar2 + 0xc,param2_00);
                    if (uVar7 != 0) {
                      memory_copy(0,0,uVar7,piVar5 + iVar15 + iVar16 + iVar11 + 5,piVar2[0xc]);
                    }
                    iVar13 = iVar13 + uVar7;
                    if (3 < uVar6 - iVar13) {
                      param2_01 = piVar5[param2_00 + iVar15 + iVar16 + iVar11 + 5];
                      uVar7 = param2_01 * 4;
                      iVar13 = iVar13 + 4;
                      if (uVar7 <= uVar6 - iVar13) {
                        unnamed_function_404(piVar2 + 0xf,param2_01);
                        if (uVar7 != 0) {
                          memory_copy(0,0,uVar7,piVar5 + param2_00 + iVar15 + iVar16 + iVar11 + 6,
                                      piVar2[0xf]);
                        }
                        iVar13 = iVar13 + uVar7;
                        if (3 < uVar6 - iVar13) {
                          param2_02 = piVar5[param2_01 + param2_00 + iVar15 + iVar16 + iVar11 + 6];
                          uVar7 = param2_02 * 4;
                          iVar13 = iVar13 + 4;
                          if (uVar7 <= uVar6 - iVar13) {
                            unnamed_function_404(piVar2 + 0x12,param2_02);
                            if (uVar7 != 0) {
                              memory_copy(0,0,uVar7,
                                          piVar5 + param2_01 +
                                                   param2_00 + iVar15 + iVar16 + iVar11 + 7,
                                          piVar2[0x12]);
                            }
                            iVar13 = iVar13 + uVar7;
                            if (3 < uVar6 - iVar13) {
                              param2_03 = piVar5[param2_02 +
                                                 param2_01 +
                                                 param2_00 + iVar15 + iVar16 + iVar11 + 7];
                              uVar7 = param2_03 * 4;
                              iVar13 = iVar13 + 4;
                              if (uVar7 <= uVar6 - iVar13) {
                                unnamed_function_404(piVar2 + 0x15,param2_03);
                                if (uVar7 != 0) {
                                  memory_copy(0,0,uVar7,
                                              piVar5 + param2_02 +
                                                       param2_01 +
                                                       param2_00 + iVar15 + iVar16 + iVar11 + 8,
                                              piVar2[0x15]);
                                }
                                iVar13 = iVar13 + uVar7;
                                if (3 < uVar6 - iVar13) {
                                  param2_04 = piVar5[param2_03 +
                                                     param2_02 +
                                                     param2_01 +
                                                     param2_00 + iVar15 + iVar16 + iVar11 + 8];
                                  uVar7 = param2_04 * 8;
                                  iVar13 = iVar13 + 4;
                                  if (uVar7 <= uVar6 - iVar13) {
                                    unnamed_function_4121(piVar2 + 0x18,param2_04);
                                    if (uVar7 != 0) {
                                      memory_copy(0,0,uVar7,
                                                  piVar5 + param2_03 +
                                                           param2_02 +
                                                           param2_01 +
                                                           param2_00 + iVar15 + iVar16 + iVar11 + 9,
                                                  piVar2[0x18]);
                                    }
                                    iVar13 = iVar13 + uVar7;
                                    if (3 < uVar6 - iVar13) {
                                      uVar7 = piVar5[param2_04 * 2 +
                                                     param2_03 +
                                                     param2_02 +
                                                     param2_01 +
                                                     param2_00 + iVar15 + iVar16 + iVar11 + 9] * 8;
                                      iVar13 = iVar13 + 4;
                                      if (uVar7 <= uVar6 - iVar13) {
                                        unnamed_function_4121
                                                  (piVar2 + 0x1b,
                                                   piVar5[param2_04 * 2 +
                                                          param2_03 +
                                                          param2_02 +
                                                          param2_01 +
                                                          param2_00 + iVar15 + iVar16 + iVar11 + 9])
                                        ;
                                        if (uVar7 != 0) {
                                          memory_copy(0,0,uVar7,
                                                      piVar5 + param2_04 * 2 +
                                                               param2_03 +
                                                               param2_02 +
                                                               param2_01 +
                                                               param2_00 +
                                                               iVar15 + iVar16 + iVar11 + 10,
                                                      piVar2[0x1b]);
                                        }
                                        if (((iVar13 + uVar7 == uVar6) &&
                                            (uVar6 = (uint)piVar2[4] / 3, (uint)piVar2[4] % 3 == 0))
                                           && (piVar2[0xd] == uVar6)) {
                                          iVar16 = piVar2[7];
                                          if (iVar16 == uVar6 * 3) {
                                            iVar16 = 0;
                                          }
                                          if (iVar16 == 0) {
                                            iVar16 = piVar2[10];
                                            if (iVar16 == uVar6 << 1) {
                                              iVar16 = 0;
                                            }
                                            if ((iVar16 == 0) &&
                                               ((piVar2[0x10] == 0 ||
                                                ((piVar2[0x10] == uVar6 &&
                                                 (piVar2[0x13] == uVar6 << 1)))))) {
                                              if (piVar2[0x16] == 0) {
                                                bVar1 = true;
                                              }
                                              else {
                                                puVar9 = (uint *)piVar2[0x15];
                                                iVar16 = piVar2[0x16] * 4;
                                                do {
                                                  iVar16 = iVar16 + -4;
                                                  bVar1 = *puVar9 < uVar6;
                                                  if (uVar6 <= *puVar9) break;
                                                  puVar9 = puVar9 + 1;
                                                } while (iVar16 != 0);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (bVar1) {
      param2_05 = puVar3[8];
      param1_01 = *puVar3;
      iVar16 = puVar3[1];
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      uVar10 = puVar3[2];
      iVar11 = puVar3[3];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      uVar12 = puVar3[4];
      iVar13 = puVar3[5];
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      uVar14 = puVar3[6];
      iVar15 = puVar3[7];
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      piVar2[1] = piVar2[1] + 1;
      iStack_34 = 0x18d654;
      uStack_38 = 0xf16;
      uStack_10 = CONCAT44(piVar2,param1_00);
      uStack_18 = uVar14;
      iStack_14 = iVar15;
      apuStack_40[0] = (undefined4 *)export::_Znwm(0x28);
      apuStack_40[0][3] = iVar11;
      apuStack_40[0][2] = uVar10;
      apuStack_40[0][1] = iVar16;
      *apuStack_40[0] = param1_01;
      apuStack_40[0][5] = iVar13;
      apuStack_40[0][4] = uVar12;
      apuStack_40[0][7] = iVar15;
      apuStack_40[0][6] = uVar14;
      auStack_30 = ZEXT816(0);
      uStack_20 = 0;
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      apuStack_40[0][9] = piVar2;
      apuStack_40[0][8] = param1_00;
      uStack_10 = 0;
      unnamed_function_3025(auStack_30);
      unnamed_function_3330(param1_01,param2_05,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
      }
      unnamed_function_192(puVar3 + 9);
      goto code_r0x8037ddfb;
    }
  }
  unnamed_function_3374(puVar3 + 0xb);
code_r0x8037ddfb:
  iVar16 = piVar2[1];
  piVar2[1] = iVar16 + -1;
  if (iVar16 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar16 = piVar2[2];
    if ((iVar16 == 0) || (piVar2[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3371   WASM index 3371  Address 0x8037de4f */

int unnamed_function_3371(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_3317(param1 + 0x2c);
  piVar1 = *(int **)(param1 + 0x28);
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



/* F3372   WASM index 3372  Address 0x8037e008 */

void unnamed_function_3372(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3374(*param1);
  return;
}



/* F3373   WASM index 3373  Address 0x8037e015 */

/* WARNING: Removing unreachable block (ram,0x80381a02) */
/* WARNING: Removing unreachable block (ram,0x8038019e) */
/* WARNING: Removing unreachable block (ram,0x8037ef0a) */
/* WARNING: Removing unreachable block (ram,0x8037ef1d) */
/* WARNING: Removing unreachable block (ram,0x8037ef35) */
/* WARNING: Removing unreachable block (ram,0x8037ef41) */
/* WARNING: Removing unreachable block (ram,0x8037ef33) */
/* WARNING: Removing unreachable block (ram,0x8037ef44) */
/* WARNING: Removing unreachable block (ram,0x8037ef1b) */
/* WARNING: Removing unreachable block (ram,0x8037e658) */
/* WARNING: Removing unreachable block (ram,0x8037e66b) */
/* WARNING: Removing unreachable block (ram,0x8037f6f9) */
/* WARNING: Removing unreachable block (ram,0x8037f70c) */
/* WARNING: Removing unreachable block (ram,0x8037f724) */
/* WARNING: Removing unreachable block (ram,0x8037f730) */
/* WARNING: Removing unreachable block (ram,0x8037f722) */
/* WARNING: Removing unreachable block (ram,0x8037f733) */
/* WARNING: Removing unreachable block (ram,0x8037f70a) */
/* WARNING: Removing unreachable block (ram,0x803801b1) */

void unnamed_function_3373(undefined4 *param1)

{
  char cVar1;
  undefined1 auVar2 [16];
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
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  uint *puVar17;
  undefined8 *puVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 in_register_20000004;
  undefined8 uVar26;
  int iVar27;
  int iVar28;
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  int iVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  int ******ppppppiVar37;
  char cVar38;
  bool bVar39;
  int *piVar40;
  int *piVar41;
  int *piVar42;
  float *pfVar43;
  uint uVar44;
  undefined1 *puVar45;
  float fVar46;
  float fVar47;
  double *pdVar48;
  int iVar49;
  float *pfVar50;
  int iVar51;
  int *piVar52;
  int iVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  uint uVar57;
  float *pfVar58;
  int *******pppppppiVar59;
  undefined4 uVar60;
  double dVar61;
  double dVar62;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  undefined1 auVar75 [16];
  double dVar63;
  double dVar64;
  double dVar65;
  undefined1 auVar76 [16];
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  undefined1 auVar77 [16];
  uint uVar78;
  uint uVar79;
  uint *puVar80;
  uint *puVar81;
  undefined4 *puVar82;
  undefined8 *puVar83;
  int *piVar84;
  int *piVar85;
  undefined1 *puVar86;
  undefined1 *puVar87;
  undefined1 *puVar88;
  undefined1 *puVar89;
  undefined1 *puVar90;
  undefined1 *puVar91;
  undefined1 *puVar92;
  int iVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  int ******ppppppiVar97;
  longlong lVar98;
  double dVar103;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  double dVar99;
  double dVar100;
  double dVar101;
  double dVar102;
  undefined1 auVar114 [16];
  undefined1 *puVar117;
  undefined1 *puVar118;
  int iVar119;
  int *****pppppiVar120;
  double dVar121;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  double dVar122;
  double dVar123;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  float fVar135;
  float fVar136;
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  double dVar153;
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  double dVar154;
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  int iVar155;
  double dVar156;
  double dVar157;
  int iVar172;
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  double dVar173;
  undefined1 auVar161 [16];
  int iVar174;
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  int iVar175;
  int iVar176;
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  int iVar186;
  int iVar187;
  int iVar188;
  int iVar189;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  undefined1 (*pauStack_88) [16];
  int iStack_84;
  uint uStack_80;
  undefined8 uStack_7c;
  undefined1 (*pauStack_74) [16];
  undefined8 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  double dStack_40;
  undefined8 *puStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  char cStack_2d;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  int ******ppppppiStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  int iVar115;
  int iVar116;
  
  pauVar32 = (undefined1 (*) [16])0x0;
  pauVar33 = (undefined1 (*) [16])0x0;
  iVar31 = 0;
  uVar94 = 0;
  iVar53 = 0;
  uVar54 = 0;
  dVar103 = 0.0;
  dVar72 = 0.0;
  piVar40 = (int *)*param1;
  unnamed_function_3369(&iStack_8,piVar40[2]);
  iVar27 = unnamed_function_3218(piVar40[4] + 0xd4,0x138af0);
  iVar28 = iStack_8;
  if (iVar27 != 0) {
    piVar41 = *(int **)(piVar40[2] + 0x74);
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x69736f70;
    uStack_34 = 0x6974;
    uStack_32 = 0x6f;
    uStack_31 = 0x6e;
    cStack_2d = '\b';
    dVar73 = (double)CONCAT44(in_register_20000004,&iStack_28);
    unnamed_function_6757(&iStack_28,iStack_8,&puStack_38);
    if (cStack_2d < '\0') {
      dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),puStack_38);
      unnamed_function_14769(puStack_38);
    }
    iVar27 = *(int *)(iVar28 + 0x1c);
    iVar55 = *(int *)(iStack_28 + 4);
    uVar95 = *(byte *)(iStack_28 + 0x10) - 1 & 0xff;
    if (uVar95 < 4) {
      uVar95 = (uint)*(byte *)(uVar95 + 0x18b624);
    }
    else {
      uVar95 = 2;
    }
    uVar95 = *(uint *)(iStack_28 + 8) >> (uVar95 & 0x1f);
    uVar44 = *(uint *)(iStack_28 + 0x14);
    uVar96 = uVar95 / uVar44;
    if (uVar44 <= uVar95) {
      if (0x3fffffff < uVar96 * 3) goto code_r0x803822b4;
      iVar53 = uVar96 * 0xc;
      dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar53);
      pauVar33 = (undefined1 (*) [16])export::_Znwm(iVar53);
      pauVar30 = pauVar33;
      if (iVar53 - 4U < 0xc) {
code_r0x8037e199:
        do {
          *(undefined4 *)*pauVar30 = 0;
          pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
        } while (pauVar30 != (undefined1 (*) [16])(*pauVar33 + iVar53));
      }
      else {
        uVar79 = (iVar53 - 4U >> 2) + 1;
        uVar13 = uVar79 & 0x7ffffffc;
        uVar57 = uVar13;
        do {
          *pauVar30 = ZEXT816(0);
          pauVar30 = pauVar30 + 1;
          uVar57 = uVar57 - 4;
        } while (uVar57 != 0);
        pauVar30 = (undefined1 (*) [16])(*pauVar33 + uVar13 * 4);
        if (uVar13 != uVar79) goto code_r0x8037e199;
      }
      iVar53 = iVar53 >> 2;
    }
    uVar57 = uVar96 << 1;
    if (uVar57 == 0) {
      iVar56 = 0;
    }
    else {
      if (0x3fffffff < uVar57) goto code_r0x803822b4;
      iVar56 = uVar96 * 8;
      dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar56);
      pauVar32 = (undefined1 (*) [16])export::_Znwm(iVar56);
      pauVar30 = pauVar32;
      if (iVar56 - 4U < 0xc) {
code_r0x8037e245:
        do {
          *(undefined4 *)*pauVar30 = 0;
          pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
        } while (pauVar30 != (undefined1 (*) [16])(*pauVar32 + iVar56));
      }
      else {
        uVar13 = (iVar56 - 4U >> 2) + 1;
        uVar78 = uVar13 & 0x7ffffffc;
        uVar79 = uVar78;
        do {
          *pauVar30 = ZEXT816(0);
          pauVar30 = pauVar30 + 1;
          uVar79 = uVar79 - 4;
        } while (uVar79 != 0);
        pauVar30 = (undefined1 (*) [16])(*pauVar32 + uVar78 * 4);
        if (uVar78 != uVar13) goto code_r0x8037e245;
      }
      iVar56 = iVar56 >> 2;
    }
    pauVar29 = (undefined1 (*) [16])0x0;
    pauVar30 = (undefined1 (*) [16])0x0;
    if (uVar44 <= uVar95) {
      if (0x3fffffff < uVar96) goto code_r0x803822b4;
      iVar31 = uVar96 * 4;
      uVar36 = (undefined4)((ulonglong)dVar73 >> 0x20);
      pauVar29 = (undefined1 (*) [16])export::_Znwm(iVar31);
      pauVar30 = pauVar29;
      if (iVar31 - 4U < 0xc) {
code_r0x8037e2f8:
        do {
          *(undefined4 *)*pauVar30 = 0;
          pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
        } while (pauVar30 != (undefined1 (*) [16])(*pauVar29 + iVar31));
      }
      else {
        uVar44 = (iVar31 - 4U >> 2) + 1;
        uVar79 = uVar44 & 0x7ffffffc;
        uVar95 = uVar79;
        do {
          *pauVar30 = ZEXT816(0);
          pauVar30 = pauVar30 + 1;
          uVar95 = uVar95 - 4;
        } while (uVar95 != 0);
        pauVar30 = (undefined1 (*) [16])(*pauVar29 + uVar79 * 4);
        if (uVar79 != uVar44) goto code_r0x8037e2f8;
      }
      dVar73 = (double)CONCAT44(uVar36,iVar31);
      pauVar30 = (undefined1 (*) [16])export::_Znwm(iVar31);
      pauVar16 = pauVar30;
      if (iVar31 - 4U < 0xc) {
code_r0x8037e383:
        do {
          *(undefined4 *)*pauVar16 = 0;
          pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
        } while (pauVar16 != (undefined1 (*) [16])(*pauVar30 + iVar31));
      }
      else {
        uVar44 = (iVar31 - 4U >> 2) + 1;
        uVar79 = uVar44 & 0x7ffffffc;
        uVar95 = uVar79;
        do {
          *pauVar16 = ZEXT816(0);
          pauVar16 = pauVar16 + 1;
          uVar95 = uVar95 - 4;
        } while (uVar95 != 0);
        pauVar16 = (undefined1 (*) [16])(*pauVar30 + uVar79 * 4);
        if (uVar79 != uVar44) goto code_r0x8037e383;
      }
      iVar31 = iVar31 >> 2;
    }
    uVar36 = (undefined4)((ulonglong)dVar73 >> 0x20);
    if (piVar41[1] != 0) {
      do {
        pdVar48 = (double *)(*piVar41 + uVar94 * 0x28);
        dVar101 = pdVar48[4];
        if ((((dVar101 != 0.0) && (4.0 <= dVar101)) && (iVar27 != 0)) &&
           ((6.0 <= pdVar48[1] && (uVar95 = (uint)dVar101, uVar95 != 0)))) {
          uVar44 = (uint)pdVar48[3];
          if (uVar95 == 1) {
            dVar74 = 0.0;
            dVar102 = 0.0;
            uVar79 = 0;
            dVar101 = 0.0;
code_r0x8037e4d4:
            pfVar58 = (float *)(iVar55 + (uVar79 + uVar44) * 0xc);
            dVar101 = dVar101 + (double)*pfVar58;
            uVar26 = *(undefined8 *)(pfVar58 + 1);
            dVar157 = (double)(float)uVar26;
            dVar63 = (double)(float)((ulonglong)uVar26 >> 0x20);
            auVar168[8] = SUB81(dVar63,0);
            auVar168._0_8_ = dVar157;
            auVar168[9] = (char)((ulonglong)dVar63 >> 8);
            auVar168[10] = (char)((ulonglong)dVar63 >> 0x10);
            auVar168[0xb] = (char)((ulonglong)dVar63 >> 0x18);
            auVar168[0xc] = (char)((ulonglong)dVar63 >> 0x20);
            auVar168[0xd] = (char)((ulonglong)dVar63 >> 0x28);
            auVar168[0xe] = (char)((ulonglong)dVar63 >> 0x30);
            auVar168[0xf] = (char)((ulonglong)dVar63 >> 0x38);
            dVar74 = dVar74 + dVar157;
            dVar102 = dVar102 + auVar168._8_8_;
          }
          else {
            pfVar58 = (float *)(iVar55 + uVar44 * 0xc);
            dVar74 = 0.0;
            dVar102 = 0.0;
            uVar79 = 0;
            dVar101 = 0.0;
            do {
              dVar101 = dVar101 + (double)*pfVar58 + (double)pfVar58[3];
              dVar157 = (double)(float)*(undefined8 *)(pfVar58 + 1);
              dVar63 = (double)(float)((ulonglong)*(undefined8 *)(pfVar58 + 1) >> 0x20);
              auVar134[8] = SUB81(dVar63,0);
              auVar134._0_8_ = dVar157;
              auVar134[9] = (char)((ulonglong)dVar63 >> 8);
              auVar134[10] = (char)((ulonglong)dVar63 >> 0x10);
              auVar134[0xb] = (char)((ulonglong)dVar63 >> 0x18);
              auVar134[0xc] = (char)((ulonglong)dVar63 >> 0x20);
              auVar134[0xd] = (char)((ulonglong)dVar63 >> 0x28);
              auVar134[0xe] = (char)((ulonglong)dVar63 >> 0x30);
              auVar134[0xf] = (char)((ulonglong)dVar63 >> 0x38);
              dVar63 = (double)(float)*(undefined8 *)(pfVar58 + 4);
              dVar64 = (double)(float)((ulonglong)*(undefined8 *)(pfVar58 + 4) >> 0x20);
              auVar150[8] = SUB81(dVar64,0);
              auVar150._0_8_ = dVar63;
              auVar150[9] = (char)((ulonglong)dVar64 >> 8);
              auVar150[10] = (char)((ulonglong)dVar64 >> 0x10);
              auVar150[0xb] = (char)((ulonglong)dVar64 >> 0x18);
              auVar150[0xc] = (char)((ulonglong)dVar64 >> 0x20);
              auVar150[0xd] = (char)((ulonglong)dVar64 >> 0x28);
              auVar150[0xe] = (char)((ulonglong)dVar64 >> 0x30);
              auVar150[0xf] = (char)((ulonglong)dVar64 >> 0x38);
              dVar74 = dVar74 + dVar157 + dVar63;
              dVar102 = dVar102 + auVar134._8_8_ + auVar150._8_8_;
              pfVar58 = pfVar58 + 6;
              uVar79 = uVar79 + 2;
            } while ((uVar95 & 0xfffffffe) != uVar79);
            if ((uVar95 & 1) != 0) goto code_r0x8037e4d4;
          }
          iVar51 = uVar44 * 0xc;
          pfVar58 = (float *)(iVar55 + iVar51);
          dVar63 = (double)uVar95;
          dVar102 = dVar102 / dVar63;
          dVar101 = dVar101 / dVar63;
          dVar157 = 0.0;
          uVar79 = uVar95;
          do {
            dVar61 = (double)pfVar58[2] - dVar102;
            dVar65 = (double)*pfVar58 - dVar101;
            dVar64 = (double)pfVar58[1] - dVar74 / dVar63;
            dVar64 = SQRT(dVar61 * dVar61 + dVar65 * dVar65 + dVar64 * dVar64);
            if (dVar64 <= dVar157) {
              dVar64 = dVar157;
            }
            dVar157 = dVar64;
            pfVar58 = pfVar58 + 3;
            uVar79 = uVar79 - 1;
          } while (uVar79 != 0);
          if (1e-05 <= dVar157) {
            pauVar16 = (undefined1 (*) [16])(*pauVar32 + uVar44 * 8);
            uVar79 = 0;
            uVar13 = 0;
            if (uVar95 << 3 != 0) {
              memory_fill(0,uVar95 << 3,0,pauVar16);
            }
            dVar73 = (dVar101 + dVar65) * 0.7 + (dVar102 + dVar61) * 1.3;
            dVar61 = unnamed_function_14700(dVar73,6.283185307179586);
            dVar64 = dVar61 + 6.283185307179586;
            if (0.0 <= dVar61) {
              dVar64 = dVar61;
            }
            auVar164._0_4_ = (float)dVar64;
            auVar182._0_4_ = (float)dVar157;
            fVar46 = (float)dVar102;
            fVar47 = (float)(dVar74 / dVar63);
            fVar136 = (float)dVar101;
            if (uVar95 < 0x20) {
code_r0x8037e791:
              uVar13 = uVar79;
              if ((uVar95 & 1) != 0) {
                iVar51 = (uVar79 + uVar44) * 4;
                *(float *)(*pauVar29 + iVar51) = auVar182._0_4_;
                pfVar58 = (float *)(*pauVar33 + (uVar79 + uVar44) * 0xc);
                *pfVar58 = fVar136;
                pfVar58[2] = fVar46;
                pfVar58[1] = fVar47;
                *(float *)(*pauVar30 + iVar51) = auVar164._0_4_;
                uVar13 = uVar79 | 1;
              }
              if (uVar79 != uVar95 - 1) {
                iVar51 = uVar95 - uVar13;
                pfVar50 = (float *)(*pauVar33 + (uVar13 + uVar44) * 0xc);
                iVar19 = (uVar13 + uVar44) * 4;
                pfVar58 = (float *)(*pauVar30 + iVar19);
                pfVar43 = (float *)(*pauVar29 + iVar19);
                do {
                  *pfVar43 = auVar182._0_4_;
                  pfVar43[1] = auVar182._0_4_;
                  *pfVar50 = fVar136;
                  pfVar50[2] = fVar46;
                  pfVar50[1] = fVar47;
                  *pfVar58 = auVar164._0_4_;
                  pfVar50[5] = fVar46;
                  pfVar50[4] = fVar47;
                  pfVar50[3] = fVar136;
                  pfVar58[1] = auVar164._0_4_;
                  pfVar50 = pfVar50 + 6;
                  pfVar58 = pfVar58 + 2;
                  pfVar43 = pfVar43 + 2;
                  iVar51 = iVar51 + -2;
                } while (iVar51 != 0);
              }
            }
            else {
              lVar98 = (ulonglong)(uVar95 - 1) * 0xc;
              iVar19 = (int)lVar98;
              uVar79 = uVar13;
              if (((*pauVar33 + iVar51 + iVar19 < *pauVar33 + iVar51) ||
                  ((int)((ulonglong)lVar98 >> 0x20) != 0)) ||
                 ((*pauVar33 + iVar51 + 4 + iVar19 < *pauVar33 + iVar51 + 4 ||
                  (*pauVar33 + iVar51 + 8 + iVar19 < *pauVar33 + iVar51 + 8))))
              goto code_r0x8037e791;
              auVar164._4_4_ = auVar164._0_4_;
              auVar164._8_4_ = auVar164._0_4_;
              auVar164._12_4_ = auVar164._0_4_;
              auVar182._4_4_ = auVar182._0_4_;
              auVar182._8_4_ = auVar182._0_4_;
              auVar182._12_4_ = auVar182._0_4_;
              auVar23._8_8_ = 0x300000002;
              auVar23._0_8_ = 0x100000000;
              uVar79 = uVar95 & 0xfffffffc;
              uVar13 = uVar79;
              do {
                auVar104._0_4_ = auVar23._0_4_ + uVar44;
                iVar51 = auVar23._4_4_;
                auVar104._4_4_ = iVar51 + uVar44;
                iVar19 = auVar23._8_4_;
                iVar119 = auVar23._12_4_;
                auVar104._8_4_ = iVar19 + uVar44;
                auVar104._12_4_ = iVar119 + uVar44;
                auVar124._8_8_ = 0xc0000000c;
                auVar124._0_8_ = 0xc0000000c;
                auVar134 = i32x4_mul(auVar124,auVar104);
                pfVar58 = (float *)(*pauVar33 + auVar134._0_4_);
                *pfVar58 = fVar136;
                pfVar43 = (float *)(*pauVar33 + auVar134._4_4_);
                *pfVar43 = fVar136;
                pfVar50 = (float *)(*pauVar33 + auVar134._8_4_);
                *pfVar50 = fVar136;
                pfVar20 = (float *)(*pauVar33 + auVar134._12_4_);
                *pfVar20 = fVar136;
                pfVar58[1] = fVar47;
                pfVar43[1] = fVar47;
                pfVar50[1] = fVar47;
                pfVar20[1] = fVar47;
                pfVar58[2] = fVar46;
                pfVar43[2] = fVar46;
                *(undefined1 (*) [16])(*pauVar29 + auVar104._0_4_ * 4) = auVar182;
                pfVar50[2] = fVar46;
                *(undefined1 (*) [16])(*pauVar30 + auVar104._0_4_ * 4) = auVar164;
                pfVar20[2] = fVar46;
                auVar23._0_4_ = auVar23._0_4_ + 4;
                auVar23._4_4_ = iVar51 + 4;
                auVar23._8_4_ = iVar19 + 4;
                auVar23._12_4_ = iVar119 + 4;
                uVar13 = uVar13 - 4;
              } while (uVar13 != 0);
              if (uVar79 != uVar95) goto code_r0x8037e791;
            }
            auVar105._8_8_ = 0xbf3504813f350481;
            auVar105._0_8_ = 0xbf350481bf350481;
            *pauVar16 = auVar105;
            auVar106._8_8_ = 0x3f350481bf350481;
            auVar106._0_8_ = 0x3f3504813f350481;
            pauVar16[1] = auVar106;
            dVar101 = (double)uVar44;
            iVar51 = (int)*pdVar48;
            if (*(char *)(iVar27 + 0x10) == '\x05') {
              *(uint *)(*(int *)(iVar27 + 4) + iVar51 * 4) = uVar44;
code_r0x8037e92d:
              *(int *)(*(int *)(iVar27 + 4) + (iVar51 + 1) * 4) = (int)(dVar101 + 1.0);
code_r0x8037e982:
              *(int *)(*(int *)(iVar27 + 4) + (iVar51 + 2) * 4) = (int)(dVar101 + 2.0);
code_r0x8037e9bb:
              *(uint *)(*(int *)(iVar27 + 4) + (iVar51 + 3) * 4) = uVar44;
code_r0x8037e9f2:
              *(int *)(*(int *)(iVar27 + 4) + (iVar51 + 4) * 4) = (int)(dVar101 + 2.0);
code_r0x8037ea47:
              *(int *)(*(int *)(iVar27 + 4) + (iVar51 + 5) * 4) = (int)(dVar101 + 3.0);
            }
            else {
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51,0,dVar101);
              if (*(char *)(iVar27 + 0x10) == '\x05') goto code_r0x8037e92d;
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51 + 1,0,dVar101 + 1.0);
              if (*(char *)(iVar27 + 0x10) == '\x05') goto code_r0x8037e982;
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51 + 2,0,dVar101 + 2.0);
              if (*(char *)(iVar27 + 0x10) == '\x05') goto code_r0x8037e9bb;
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51 + 3,0,dVar101);
              if (*(char *)(iVar27 + 0x10) == '\x05') goto code_r0x8037e9f2;
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51 + 4,0,dVar101 + 2.0);
              if (*(char *)(iVar27 + 0x10) == '\x05') goto code_r0x8037ea47;
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
              unnamed_function_6750(iVar27,iVar51 + 5,0,dVar101 + 3.0);
            }
            if (dVar157 <= dVar103) {
              dVar157 = dVar103;
            }
            dVar103 = dVar157;
            dVar74 = pdVar48[1];
            if (6 < (uint)(int)dVar74) {
              iVar19 = iVar51 * 4 + 0x18;
              uVar95 = 6;
              do {
                if (*(char *)(iVar27 + 0x10) == '\x05') {
                  *(uint *)(*(int *)(iVar27 + 4) + iVar19) = uVar44;
                }
                else {
                  dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),iVar27);
                  unnamed_function_6750(iVar27,uVar95 + iVar51,0,dVar101);
                  dVar74 = pdVar48[1];
                }
                iVar19 = iVar19 + 4;
                uVar95 = uVar95 + 1;
              } while (uVar95 < (uint)(int)dVar74);
            }
          }
        }
        uVar36 = (undefined4)((ulonglong)dVar73 >> 0x20);
        uVar94 = uVar94 + 1;
      } while (uVar94 < (uint)piVar41[1]);
      iVar27 = *(int *)(iVar28 + 0x1c);
    }
    if (iVar27 != 0) {
      *(int *)(iVar27 + 0x24) = *(int *)(iVar27 + 0x24) + 1;
    }
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x65436666;
    uStack_34 = 0x746e;
    uStack_32 = 0x65;
    uStack_31 = 0x72;
    cStack_2d = '\b';
    uStack_50._4_4_ = pauVar33;
    uStack_48._0_4_ = iVar53;
    uStack_48._4_4_ = uVar96 * 3;
    unnamed_function_6753(&dStack_40,(int)&uStack_50 + 4,3);
    dStack_90 = dStack_40;
    unnamed_function_6758(iVar28,&puStack_38,&dStack_90);
    if (uStack_50._4_4_ != (undefined1 (*) [16])0x0) {
      uStack_48._0_4_ = 0;
      unnamed_function_14769(uStack_50._4_4_);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    uStack_60 = CONCAT44(iVar56,pauVar32);
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x6f436666;
    uStack_34 = 0x6e72;
    uStack_32 = 0x65;
    uStack_31 = 0x72;
    cStack_2d = '\b';
    uStack_58 = uVar57;
    unnamed_function_6753(&piStack_54,&uStack_60,2);
    uStack_98 = CONCAT44((undefined4)uStack_50,piStack_54);
    unnamed_function_6758(iVar28,&puStack_38,&uStack_98);
    iVar53 = (int)uStack_60;
    if ((int)uStack_60 != 0) {
      uStack_60 = uStack_60 & 0xffffffff;
      unnamed_function_14769(iVar53);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    uStack_70 = CONCAT44(uVar96,iVar31);
    cStack_2d = '\x06';
    uStack_32 = 0;
    puStack_38 = puRam00140ebb;
    uStack_34 = uRam00140ebf;
    pauStack_74 = pauVar29;
    unnamed_function_6753(&dStack_68,&pauStack_74,1);
    dStack_a0 = dStack_68;
    unnamed_function_6758(iVar28,&puStack_38,&dStack_a0);
    if (pauStack_74 != (undefined1 (*) [16])0x0) {
      uStack_70 = uStack_70 & 0xffffffff00000000;
      unnamed_function_14769(pauStack_74);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    cStack_2d = '\a';
    uStack_31 = 0;
    puStack_38 = puRam001425a9;
    uStack_34 = (undefined2)uRam001425ad;
    uStack_32 = (undefined1)((uint3)uRam001425ad >> 0x10);
    pauStack_88 = pauVar30;
    iStack_84 = iVar31;
    uStack_80 = uVar96;
    unnamed_function_6753(&uStack_7c,&pauStack_88,1);
    uStack_a8 = uStack_7c;
    unnamed_function_6758(iVar28,&puStack_38,&uStack_a8);
    if (pauStack_88 != (undefined1 (*) [16])0x0) {
      iStack_84 = 0;
      unnamed_function_14769(pauStack_88);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    dVar73 = (double)CONCAT44(uVar36,iVar28);
    unnamed_function_6762(iVar28);
    piVar41 = piStack_24;
    if (*(char *)(iVar28 + 0x39) == '\x01') {
      *(double *)(iVar28 + 0x88) = *(double *)(iVar28 + 0x88) + dVar103 * dRam001dd968 + 3.0;
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
      dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(dVar73);
      iVar28 = piVar41[2];
      if ((iVar28 == 0) || (piVar41[2] = iVar28 + -1, iVar28 == 0)) {
        dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piVar41);
        (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(dVar73);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)dVar73 >> 0x20);
    piVar41 = *(int **)(*piVar40 + 0xb8);
    piVar52 = *(int **)(piVar40[2] + 0x74);
    uVar94 = 0;
    uVar96 = 0;
    uVar95 = piVar52[1];
    if (uVar95 != 0) {
      iVar28 = 0x14;
      do {
        puVar80 = (uint *)(*piVar52 + iVar28) + -1;
        uVar44 = *puVar80;
        if (((uVar44 != 0) && (uVar94 != uVar44)) && (*(double *)(uVar44 + 0x38) != INFINITY)) {
          uStack_30 = 0;
          uStack_2f = 0;
          uStack_2e = 0;
          cStack_2d = 0;
          uStack_2c = 0;
          iStack_28 = CONCAT31(iStack_28._1_3_,1);
          uStack_58 = *puVar80;
          piStack_54 = *(int **)(*piVar52 + iVar28);
          if (piStack_54 != (int *)0x0) {
            piStack_54[1] = piStack_54[1] + 1;
          }
          uVar94 = *puVar80;
          dVar103 = (*(double *)(uVar94 + 0x58) - *(double *)(uVar94 + 0x40)) * 0.5;
          if (dVar103 <= 0.3) {
            dVar103 = 0.3;
          }
          puStack_38 = SUB84(dVar103,0);
          uStack_34 = (undefined2)((ulonglong)dVar103 >> 0x20);
          uStack_32 = (undefined1)((ulonglong)dVar103 >> 0x30);
          uStack_31 = (undefined1)((ulonglong)dVar103 >> 0x38);
          dStack_40 = (*(double *)(uVar94 + 0x48) + *(double *)(uVar94 + 0x60)) * 0.5;
          uStack_50 = (SUB168(*(undefined1 (*) [16])(uVar94 + 0x38),0) +
                      SUB168(*(undefined1 (*) [16])(uVar94 + 0x50),0)) * 0.5;
          uStack_48 = (SUB168(*(undefined1 (*) [16])(uVar94 + 0x38),8) +
                      SUB168(*(undefined1 (*) [16])(uVar94 + 0x50),8)) * 0.5;
          dVar73 = uStack_50 * 0.7 + dStack_40 * 1.3;
          dVar101 = unnamed_function_14700(dVar73,6.283185307179586);
          dVar103 = dVar101 + 6.283185307179586;
          if (0.0 <= dVar101) {
            dVar103 = dVar101;
          }
          uStack_30 = SUB81(dVar103,0);
          uStack_2f = (undefined1)((ulonglong)dVar103 >> 8);
          uStack_2e = (undefined1)((ulonglong)dVar103 >> 0x10);
          cStack_2d = (char)((ulonglong)dVar103 >> 0x18);
          uStack_2c = (undefined4)((ulonglong)dVar103 >> 0x20);
          if (piVar41[1] == piVar41[2]) {
            iVar31 = piVar41[1];
            uVar94 = iVar31 + 1;
            if (0x4924924 < uVar94) goto code_r0x803822b4;
            uVar95 = piVar41[2] << 1;
            if (uVar95 <= uVar94) {
              uVar95 = uVar94;
            }
            uVar94 = 0x4924924;
            if ((uint)piVar41[2] < 0x2492492) {
              uVar94 = uVar95;
            }
            if (0x4924924 < uVar94) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),uVar94 * 0x38);
            iVar53 = export::_Znwm(uVar94 * 0x38);
            puVar80 = (uint *)(iVar53 + iVar31 * 0x38);
            *puVar80 = uStack_58;
            puVar80[1] = (uint)piStack_54;
            if (piStack_54 != (int *)0x0) {
              piStack_54[1] = piStack_54[1] + 1;
              iVar31 = piVar41[1];
            }
            *(undefined1 *)(puVar80 + 0xc) = (undefined1)iStack_28;
            *(ulonglong *)(puVar80 + 10) =
                 CONCAT44(uStack_2c,
                          CONCAT13(cStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30))));
            auVar10._8_4_ = puStack_38;
            auVar10._0_8_ = dStack_40;
            auVar10._12_2_ = uStack_34;
            auVar10[0xe] = uStack_32;
            auVar10[0xf] = uStack_31;
            *(undefined1 (*) [16])(puVar80 + 6) = auVar10;
            auVar6._8_4_ = (uint)uStack_48;
            auVar6._0_8_ = uStack_50;
            auVar6._12_4_ = uStack_48._4_4_;
            *(undefined1 (*) [16])(puVar80 + 2) = auVar6;
            puVar83 = (undefined8 *)*piVar41;
            puVar81 = puVar80 + iVar31 * -0xe;
            if (iVar31 != 0) {
              iVar53 = iVar31 * 0x38;
              puVar14 = puVar83;
              puVar17 = puVar81;
              if (((iVar53 - 0x38U) / 0x38 & 1) == 0) {
                *(undefined8 *)puVar81 = *puVar83;
                *puVar83 = 0;
                *(undefined1 (*) [16])(puVar81 + 6) = *(undefined1 (*) [16])(puVar83 + 3);
                *(undefined1 (*) [16])(puVar81 + 2) = *(undefined1 (*) [16])(puVar83 + 1);
                *(undefined1 *)(puVar81 + 0xc) = *(undefined1 *)(puVar83 + 6);
                *(undefined8 *)(puVar81 + 10) = puVar83[5];
                puVar14 = puVar83 + 7;
                puVar17 = puVar81 + 0xe;
              }
              if (0x37 < iVar53 - 0x38U) {
                do {
                  *(undefined8 *)puVar17 = *puVar14;
                  *puVar14 = 0;
                  *(undefined1 *)(puVar17 + 0xc) = *(undefined1 *)(puVar14 + 6);
                  *(undefined8 *)(puVar17 + 10) = puVar14[5];
                  *(undefined1 (*) [16])(puVar17 + 6) = *(undefined1 (*) [16])(puVar14 + 3);
                  *(undefined1 (*) [16])(puVar17 + 2) = *(undefined1 (*) [16])(puVar14 + 1);
                  puVar17[0xf] = *(uint *)((int)puVar14 + 0x3c);
                  puVar17[0xe] = *(uint *)(puVar14 + 7);
                  *(uint *)((int)puVar14 + 0x3c) = 0;
                  *(uint *)(puVar14 + 7) = 0;
                  *(undefined1 (*) [16])(puVar17 + 0x14) = *(undefined1 (*) [16])(puVar14 + 10);
                  *(undefined1 (*) [16])(puVar17 + 0x10) = *(undefined1 (*) [16])(puVar14 + 8);
                  *(undefined1 *)(puVar17 + 0x1a) = *(undefined1 *)(puVar14 + 0xd);
                  *(undefined8 *)(puVar17 + 0x18) = puVar14[0xc];
                  puVar17 = puVar17 + 0x1c;
                  puVar14 = puVar14 + 0xe;
                } while (puVar14 != puVar83 + iVar31 * 7);
              }
              piVar42 = (int *)((int)puVar83 + 4);
              do {
                piVar84 = (int *)*piVar42;
                if ((piVar84 != (int *)0x0) &&
                   (iVar27 = piVar84[1], piVar84[1] = iVar27 + -1, iVar27 == 0)) {
                  dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piVar84);
                  (**(code **)((ulonglong)*(uint *)(*piVar84 + 8) * 4))(dVar73);
                  iVar27 = piVar84[2];
                  if ((iVar27 == 0) || (piVar84[2] = iVar27 + -1, iVar27 == 0)) {
                    dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piVar84);
                    (**(code **)((ulonglong)*(uint *)(*piVar84 + 0x10) * 4))(dVar73);
                  }
                }
                piVar42 = piVar42 + 0xe;
                iVar53 = iVar53 + -0x38;
              } while (iVar53 != 0);
              puVar83 = (undefined8 *)*piVar41;
            }
            *piVar41 = (int)puVar81;
            piVar41[2] = uVar94;
            piVar41[1] = (iVar31 * 0x38 + 0x38) / 0x38;
            if (puVar83 != (undefined8 *)0x0) {
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),puVar83);
              unnamed_function_14769(puVar83);
            }
          }
          else {
            puVar80 = (uint *)(*piVar41 + piVar41[1] * 0x38);
            *puVar80 = uStack_58;
            puVar80[1] = (uint)piStack_54;
            if (piStack_54 != (int *)0x0) {
              piStack_54[1] = piStack_54[1] + 1;
            }
            *(undefined1 *)(puVar80 + 0xc) = (undefined1)iStack_28;
            *(double *)(puVar80 + 10) = dVar103;
            auVar9._8_4_ = puStack_38;
            auVar9._0_8_ = dStack_40;
            auVar9._12_2_ = uStack_34;
            auVar9[0xe] = uStack_32;
            auVar9[0xf] = uStack_31;
            *(undefined1 (*) [16])(puVar80 + 6) = auVar9;
            auVar5._8_4_ = (uint)uStack_48;
            auVar5._0_8_ = uStack_50;
            auVar5._12_4_ = uStack_48._4_4_;
            *(undefined1 (*) [16])(puVar80 + 2) = auVar5;
          }
          piVar42 = piStack_54;
          piVar41[1] = ((int)puVar80 + (0x38 - *piVar41)) / 0x38;
          if ((piStack_54 != (int *)0x0) &&
             (iVar31 = piStack_54[1], piStack_54[1] = iVar31 + -1, iVar31 == 0)) {
            dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(dVar73);
            iVar31 = piVar42[2];
            if ((iVar31 == 0) || (piVar42[2] = iVar31 + -1, iVar31 == 0)) {
              dVar73 = (double)CONCAT44((int)((ulonglong)dVar73 >> 0x20),piVar42);
              (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(dVar73);
            }
          }
          uVar95 = piVar52[1];
          uVar94 = uVar44;
        }
        in_register_20000004 = (undefined4)((ulonglong)dVar73 >> 0x20);
        iVar28 = iVar28 + 0x28;
        uVar96 = uVar96 + 1;
      } while (uVar96 < uVar95);
    }
  }
  piVar41 = piVar40 + 4;
  dVar103 = (double)CONCAT44(in_register_20000004,*piVar41 + 0xc);
  iVar28 = unnamed_function_3772(*piVar41 + 0xc);
  uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
  if (iVar28 != 0) {
    piVar52 = *(int **)(*piVar40 + 0xc0);
    piVar42 = *(int **)(piVar40[2] + 0x74);
    iVar28 = piVar40[4];
    uVar95 = 7;
    uVar96 = (uint)*(char *)(iVar28 + 0x17);
    uVar94 = *(uint *)(iVar28 + 0x10);
    if (-1 < (int)uVar96) {
      uVar94 = uVar96;
    }
    if (uVar94 < 7) {
      bVar39 = false;
    }
    else {
      puVar82 = *(undefined4 **)(iVar28 + 0xc);
      if (-1 < (int)uVar96) {
        puVar82 = (undefined4 *)(iVar28 + 0xc);
      }
      do {
        cVar1 = *(char *)((int)puVar82 + (uVar95 - 7));
        cVar38 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar38 = cVar1;
        }
        if (cVar38 == 's') {
          cVar1 = *(char *)((int)puVar82 + (uVar95 - 6));
          cVar38 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar38 = cVar1;
          }
          if (cVar38 == 'b') {
            cVar1 = *(char *)((int)puVar82 + (uVar95 - 5));
            cVar38 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar38 = cVar1;
            }
            if (cVar38 == '_') {
              cVar1 = *(char *)((int)puVar82 + (uVar95 - 4));
              cVar38 = cVar1 + ' ';
              if (0x19 < (byte)(cVar1 + 0xbfU)) {
                cVar38 = cVar1;
              }
              if (cVar38 == 's') {
                cVar1 = *(char *)((int)puVar82 + (uVar95 - 3));
                cVar38 = cVar1 + ' ';
                if (0x19 < (byte)(cVar1 + 0xbfU)) {
                  cVar38 = cVar1;
                }
                if (cVar38 == 'b') {
                  cVar1 = *(char *)((int)puVar82 + (uVar95 - 2));
                  cVar38 = cVar1 + ' ';
                  if (0x19 < (byte)(cVar1 + 0xbfU)) {
                    cVar38 = cVar1;
                  }
                  if (cVar38 == 'p') {
                    cVar1 = *(char *)((int)puVar82 + (uVar95 - 1));
                    cVar38 = cVar1 + ' ';
                    if (0x19 < (byte)(cVar1 + 0xbfU)) {
                      cVar38 = cVar1;
                    }
                    if (cVar38 == 'g') {
                      bVar39 = uVar95 != 6;
                      goto code_r0x8037f59c;
                    }
                  }
                }
              }
            }
          }
        }
        uVar95 = uVar95 + 1;
      } while (uVar95 <= uVar94);
      bVar39 = false;
    }
code_r0x8037f59c:
    uVar94 = piVar42[1];
    if (uVar94 != 0) {
      iVar28 = 0x14;
      uVar95 = 0;
      do {
        puVar80 = (uint *)((int *)(*piVar42 + iVar28) + -1);
        uVar96 = *puVar80;
        if ((((uVar96 != 0) && (uVar95 != uVar96)) &&
            (dVar73 = *(double *)(uVar96 + 0x38), dVar73 != INFINITY)) &&
           (dVar101 = *(double *)(uVar96 + 0x58) - *(double *)(uVar96 + 0x40), uVar95 = uVar96,
           dRam001dde58 <= dVar101)) {
          iStack_28 = 0;
          piStack_24 = (int *)0x0;
          dVar103 = *(double *)(uVar96 + 0x60) - *(double *)(uVar96 + 0x48);
          dVar74 = *(double *)(uVar96 + 0x50) - dVar73;
          if (dVar103 <= dVar74) {
            dVar103 = dVar74;
          }
          uStack_48 = (*(double *)(uVar96 + 0x60) + *(double *)(uVar96 + 0x48)) * 0.5;
          uStack_50 = (dVar73 + *(double *)(uVar96 + 0x50)) * 0.5;
          uVar94 = *puVar80;
          iVar31 = *(int *)(*piVar42 + iVar28);
          if (iVar31 == 0) {
            uStack_60 = (ulonglong)uVar94;
          }
          else {
            *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
            uStack_60 = CONCAT44(iVar31,uVar94);
          }
          uStack_58 = CONCAT31((int3)(uStack_58 >> 8),bVar39);
          dVar103 = dVar103 * 0.5;
          if (dVar103 <= 0.6) {
            dVar103 = 0.6;
          }
          puStack_38 = SUB84(dVar103,0);
          uStack_34 = (undefined2)((ulonglong)dVar103 >> 0x20);
          uStack_32 = (undefined1)((ulonglong)dVar103 >> 0x30);
          uStack_31 = (undefined1)((ulonglong)dVar103 >> 0x38);
          uStack_30 = SUB81(dVar101,0);
          uStack_2f = (undefined1)((ulonglong)dVar101 >> 8);
          uStack_2e = (undefined1)((ulonglong)dVar101 >> 0x10);
          cStack_2d = (char)((ulonglong)dVar101 >> 0x18);
          uStack_2c = (undefined4)((ulonglong)dVar101 >> 0x20);
          dStack_40 = dVar101 * 0.72 + *(double *)(*puVar80 + 0x40);
          dVar103 = unnamed_function_14710(uStack_50 * 12.9898 + uStack_48 * 78.233);
          dVar103 = ABS(dVar103 * 43758.5453);
          dVar73 = unnamed_function_14700(dVar103,6.283);
          iStack_28 = SUB84(dVar73,0);
          piStack_24 = (int *)((ulonglong)dVar73 >> 0x20);
          if (piVar52[1] == piVar52[2]) {
            iVar31 = piVar52[1];
            uVar94 = iVar31 + 1;
            if (0x3ffffff < uVar94) goto code_r0x803822b4;
            uVar96 = piVar52[2] << 1;
            if (uVar96 <= uVar94) {
              uVar96 = uVar94;
            }
            uVar94 = 0x3ffffff;
            if ((uint)piVar52[2] < 0x1ffffff) {
              uVar94 = uVar96;
            }
            if (0x3ffffff < uVar94) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),uVar94 << 6);
            iVar53 = export::_Znwm(uVar94 << 6);
            puVar82 = (undefined4 *)(iVar53 + iVar31 * 0x40);
            *puVar82 = (int)uStack_60;
            puVar82[1] = uStack_60._4_4_;
            if (uStack_60._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
              iVar31 = piVar52[1];
            }
            *(ulonglong *)(puVar82 + 0xe) = CONCAT44(piStack_24,iStack_28);
            auVar12._4_2_ = uStack_34;
            auVar12._0_4_ = puStack_38;
            auVar12[6] = uStack_32;
            auVar12[7] = uStack_31;
            auVar12[8] = uStack_30;
            auVar12[9] = uStack_2f;
            auVar12[10] = uStack_2e;
            auVar12[0xb] = cStack_2d;
            auVar12._12_4_ = uStack_2c;
            *(undefined1 (*) [16])(puVar82 + 10) = auVar12;
            auVar8._8_8_ = dStack_40;
            auVar8._0_8_ = uStack_48;
            *(undefined1 (*) [16])(puVar82 + 6) = auVar8;
            auVar4._4_4_ = piStack_54;
            auVar4._0_4_ = uStack_58;
            auVar4._8_4_ = (undefined4)uStack_50;
            auVar4._12_4_ = uStack_50._4_4_;
            *(undefined1 (*) [16])(puVar82 + 2) = auVar4;
            puVar83 = (undefined8 *)*piVar52;
            iVar53 = iVar31 * 0x40;
            puVar14 = (undefined8 *)(puVar82 + iVar31 * -0x10);
            if (iVar31 != 0) {
              puVar15 = puVar83;
              puVar18 = puVar14;
              if ((iVar53 - 0x40U & 0x40) == 0) {
                *puVar14 = *puVar83;
                *puVar83 = 0;
                *(undefined1 (*) [16])(puVar14 + 5) = *(undefined1 (*) [16])(puVar83 + 5);
                *(undefined1 (*) [16])(puVar14 + 3) = *(undefined1 (*) [16])(puVar83 + 3);
                *(undefined1 (*) [16])(puVar14 + 1) = *(undefined1 (*) [16])(puVar83 + 1);
                puVar14[7] = puVar83[7];
                puVar15 = puVar83 + 8;
                puVar18 = puVar14 + 8;
              }
              if (iVar53 - 0x40U != 0) {
                do {
                  *puVar18 = *puVar15;
                  *puVar15 = 0;
                  puVar18[7] = puVar15[7];
                  *(undefined1 (*) [16])(puVar18 + 5) = *(undefined1 (*) [16])(puVar15 + 5);
                  *(undefined1 (*) [16])(puVar18 + 3) = *(undefined1 (*) [16])(puVar15 + 3);
                  *(undefined1 (*) [16])(puVar18 + 1) = *(undefined1 (*) [16])(puVar15 + 1);
                  *(undefined4 *)((int)puVar18 + 0x44) = *(undefined4 *)((int)puVar15 + 0x44);
                  *(undefined4 *)(puVar18 + 8) = *(undefined4 *)(puVar15 + 8);
                  *(undefined4 *)((int)puVar15 + 0x44) = 0;
                  *(undefined4 *)(puVar15 + 8) = 0;
                  puVar18[0xf] = puVar15[0xf];
                  *(undefined1 (*) [16])(puVar18 + 9) = *(undefined1 (*) [16])(puVar15 + 9);
                  *(undefined1 (*) [16])(puVar18 + 0xb) = *(undefined1 (*) [16])(puVar15 + 0xb);
                  *(undefined1 (*) [16])(puVar18 + 0xd) = *(undefined1 (*) [16])(puVar15 + 0xd);
                  puVar18 = puVar18 + 0x10;
                  puVar15 = puVar15 + 0x10;
                } while (puVar15 != puVar83 + iVar31 * 8);
              }
              piVar84 = (int *)((int)puVar83 + 4);
              do {
                piVar85 = (int *)*piVar84;
                if ((piVar85 != (int *)0x0) &&
                   (iVar27 = piVar85[1], piVar85[1] = iVar27 + -1, iVar27 == 0)) {
                  dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),piVar85);
                  (**(code **)((ulonglong)*(uint *)(*piVar85 + 8) * 4))(dVar103);
                  iVar27 = piVar85[2];
                  if ((iVar27 == 0) || (piVar85[2] = iVar27 + -1, iVar27 == 0)) {
                    dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),piVar85);
                    (**(code **)((ulonglong)*(uint *)(*piVar85 + 0x10) * 4))(dVar103);
                  }
                }
                piVar84 = piVar84 + 0x10;
                iVar53 = iVar53 + -0x40;
              } while (iVar53 != 0);
              puVar83 = (undefined8 *)*piVar52;
            }
            *piVar52 = (int)puVar14;
            piVar52[2] = uVar94;
            piVar52[1] = iVar31 * 0x40 + 0x40 >> 6;
            if (puVar83 != (undefined8 *)0x0) {
              dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),puVar83);
              unnamed_function_14769(puVar83);
            }
          }
          else {
            puVar82 = (undefined4 *)(*piVar52 + piVar52[1] * 0x40);
            *puVar82 = (int)uStack_60;
            puVar82[1] = uStack_60._4_4_;
            if (uStack_60._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
            }
            *(double *)(puVar82 + 0xe) = dVar73;
            auVar11._4_2_ = uStack_34;
            auVar11._0_4_ = puStack_38;
            auVar11[6] = uStack_32;
            auVar11[7] = uStack_31;
            auVar11[8] = uStack_30;
            auVar11[9] = uStack_2f;
            auVar11[10] = uStack_2e;
            auVar11[0xb] = cStack_2d;
            auVar11._12_4_ = uStack_2c;
            *(undefined1 (*) [16])(puVar82 + 10) = auVar11;
            auVar7._8_8_ = dStack_40;
            auVar7._0_8_ = uStack_48;
            *(undefined1 (*) [16])(puVar82 + 6) = auVar7;
            auVar3._4_4_ = piStack_54;
            auVar3._0_4_ = uStack_58;
            auVar3._8_4_ = (undefined4)uStack_50;
            auVar3._12_4_ = uStack_50._4_4_;
            *(undefined1 (*) [16])(puVar82 + 2) = auVar3;
          }
          piVar52[1] = (int)puVar82 + (0x40 - *piVar52) >> 6;
          piVar84 = uStack_60._4_4_;
          if ((uStack_60._4_4_ != (int *)0x0) &&
             (iVar31 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
            dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),uStack_60._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(dVar103);
            iVar31 = piVar84[2];
            if ((iVar31 == 0) || (piVar84[2] = iVar31 + -1, iVar31 == 0)) {
              dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),piVar84);
              (**(code **)((ulonglong)*(uint *)(*piVar84 + 0x10) * 4))(dVar103);
            }
          }
          uVar94 = piVar42[1];
        }
        uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
        iVar28 = iVar28 + 0x28;
        uVar54 = uVar54 + 1;
      } while (uVar54 < uVar94);
    }
    iVar31 = unnamed_function_3218(piVar40[4] + 0xd4,0x146158);
    iVar28 = iStack_8;
    if (iVar31 != 0) {
      piVar52 = *(int **)(piVar40[2] + 0x74);
      iVar27 = *piVar40;
      pdVar48 = (double *)(iVar27 + 0x308);
      pauVar33 = (undefined1 (*) [16])0x0;
      pauVar30 = (undefined1 (*) [16])0x0;
      pauVar32 = (undefined1 (*) [16])0x0;
      pauVar29 = (undefined1 (*) [16])0x0;
      iVar53 = 0;
      iVar31 = 0;
      uStack_30 = 0;
      puStack_38 = (undefined8 *)0x69736f70;
      uStack_34 = 0x6974;
      uStack_32 = 0x6f;
      uStack_31 = 0x6e;
      cStack_2d = '\b';
      dVar103 = (double)CONCAT44(uVar36,&iStack_28);
      unnamed_function_6757(&iStack_28,iStack_8,&puStack_38);
      if (cStack_2d < '\0') {
        dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),puStack_38);
        unnamed_function_14769(puStack_38);
      }
      uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
      if (iStack_28 != 0) {
        iVar55 = *(int *)(iStack_28 + 4);
        uVar94 = *(byte *)(iStack_28 + 0x10) - 1 & 0xff;
        if (uVar94 < 4) {
          uVar94 = (uint)*(byte *)(uVar94 + 0x19013c);
        }
        else {
          uVar94 = 2;
        }
        uVar94 = *(uint *)(iStack_28 + 8) >> (uVar94 & 0x1f);
        uVar54 = uVar94 / *(uint *)(iStack_28 + 0x14);
        if (*(uint *)(iStack_28 + 0x14) <= uVar94) {
          if (0x3fffffff < uVar54) goto code_r0x803822b4;
          iVar53 = uVar54 * 4;
          pauVar32 = (undefined1 (*) [16])export::_Znwm(iVar53);
          pauVar33 = pauVar32;
          if (iVar53 - 4U < 0xc) {
code_r0x8037fd29:
            do {
              *(undefined4 *)*pauVar33 = 0;
              pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
            } while (pauVar33 != (undefined1 (*) [16])(*pauVar32 + iVar53));
          }
          else {
            uVar95 = (iVar53 - 4U >> 2) + 1;
            uVar96 = uVar95 & 0x7ffffffc;
            uVar94 = uVar96;
            do {
              *pauVar33 = ZEXT816(0);
              pauVar33 = pauVar33 + 1;
              uVar94 = uVar94 - 4;
            } while (uVar94 != 0);
            pauVar33 = (undefined1 (*) [16])(*pauVar32 + uVar96 * 4);
            if (uVar96 != uVar95) goto code_r0x8037fd29;
          }
          pauVar29 = (undefined1 (*) [16])export::_Znwm(iVar53);
          pauVar33 = pauVar29;
          if (iVar53 - 4U < 0xc) {
code_r0x8037fdb4:
            do {
              *(undefined4 *)*pauVar33 = 0;
              pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
            } while (pauVar33 != (undefined1 (*) [16])(*pauVar29 + iVar53));
          }
          else {
            uVar95 = (iVar53 - 4U >> 2) + 1;
            uVar96 = uVar95 & 0x7ffffffc;
            uVar94 = uVar96;
            do {
              *pauVar33 = ZEXT816(0);
              pauVar33 = pauVar33 + 1;
              uVar94 = uVar94 - 4;
            } while (uVar94 != 0);
            pauVar33 = (undefined1 (*) [16])(*pauVar29 + uVar96 * 4);
            if (uVar96 != uVar95) goto code_r0x8037fdb4;
          }
          pauVar33 = (undefined1 (*) [16])export::_Znwm(iVar53);
          pauVar30 = pauVar33;
          if (iVar53 - 4U < 0xc) {
code_r0x8037fe3f:
            do {
              *(undefined4 *)*pauVar30 = 0;
              pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
            } while (pauVar30 != (undefined1 (*) [16])(*pauVar33 + iVar53));
          }
          else {
            uVar95 = (iVar53 - 4U >> 2) + 1;
            uVar96 = uVar95 & 0x7ffffffc;
            uVar94 = uVar96;
            do {
              *pauVar30 = ZEXT816(0);
              pauVar30 = pauVar30 + 1;
              uVar94 = uVar94 - 4;
            } while (uVar94 != 0);
            pauVar30 = (undefined1 (*) [16])(*pauVar33 + uVar96 * 4);
            if (uVar96 != uVar95) goto code_r0x8037fe3f;
          }
          dVar103 = (double)CONCAT44(uVar36,iVar53);
          pauVar30 = (undefined1 (*) [16])export::_Znwm(iVar53);
          pauVar16 = pauVar30;
          if (iVar53 - 4U < 0xc) {
code_r0x8037feca:
            do {
              *(undefined4 *)*pauVar16 = 0;
              pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
            } while (pauVar16 != (undefined1 (*) [16])(*pauVar30 + iVar53));
          }
          else {
            uVar95 = (iVar53 - 4U >> 2) + 1;
            uVar96 = uVar95 & 0x7ffffffc;
            uVar94 = uVar96;
            do {
              *pauVar16 = ZEXT816(0);
              pauVar16 = pauVar16 + 1;
              uVar94 = uVar94 - 4;
            } while (uVar94 != 0);
            pauVar16 = (undefined1 (*) [16])(*pauVar30 + uVar96 * 4);
            if (uVar96 != uVar95) goto code_r0x8037feca;
          }
          iVar53 = iVar53 >> 2;
        }
        dVar102 = dRam001ddf28;
        dVar74 = dRam001ddf20;
        dVar101 = dRam001ddf18;
        dVar73 = dRam001ddf10;
        uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
        if (pdVar48 == (double *)0x0) {
          dVar157 = 0.0;
        }
        else {
          dVar72 = *pdVar48;
          dVar157 = *(double *)(iVar27 + 0x318);
        }
        iVar27 = piVar52[1];
        if (iVar27 != 0) {
          iVar56 = 0;
          dVar63 = dRam001ddf30;
          if (dRam001ddf30 <= 1.0) {
            dVar63 = 1.0;
          }
          dVar64 = 1.0 - dRam001ddf20;
          dVar61 = 1.0 - dRam001ddf18;
          iVar51 = *piVar52;
          do {
            iVar19 = iVar51 + iVar31 * 0x28;
            if (((*(double *)(iVar19 + 0x20) != 0.0) &&
                (iVar119 = *(int *)(iVar19 + 0x10), iVar119 != iVar56)) &&
               (uVar94 = (uint)*(double *)(iVar19 + 0x20), iVar56 = iVar119, uVar94 != 0)) {
              dVar68 = 0.0;
              dVar69 = -INFINITY;
              dVar67 = INFINITY;
              iVar19 = (int)*(double *)(iVar19 + 0x18);
              iVar119 = iVar19 * 0xc;
              pfVar43 = (float *)(iVar55 + iVar119);
              dVar65 = 0.0;
              uVar95 = uVar94;
              pfVar58 = pfVar43;
              do {
                dVar70 = (double)pfVar58[1];
                dVar62 = dVar70;
                if (dVar70 <= dVar69) {
                  dVar62 = dVar69;
                }
                dVar69 = dVar62;
                if (dVar67 <= dVar70) {
                  dVar70 = dVar67;
                }
                dVar67 = dVar70;
                dVar68 = dVar68 + (double)*pfVar58;
                dVar65 = dVar65 + (double)pfVar58[2];
                pfVar58 = pfVar58 + 3;
                uVar95 = uVar95 - 1;
              } while (uVar95 != 0);
              if (dVar67 < dVar69) {
                dVar69 = dVar69 - dVar67;
                dVar65 = dVar65 / (double)uVar94;
                dVar68 = dVar68 / (double)uVar94;
                dVar103 = 0.0;
                uVar95 = uVar94;
                do {
                  dVar62 = SQRT(((double)*pfVar43 - dVar68) * ((double)*pfVar43 - dVar68) +
                                ((double)pfVar43[2] - dVar65) * ((double)pfVar43[2] - dVar65));
                  if (dVar62 <= dVar103) {
                    dVar62 = dVar103;
                  }
                  dVar103 = dVar62;
                  pfVar43 = pfVar43 + 3;
                  uVar95 = uVar95 - 1;
                } while (uVar95 != 0);
                dVar62 = unnamed_function_14710
                                   ((dVar72 + dVar68) * 0.017 + (dVar157 + dVar65) * 0.031);
                dVar62 = unnamed_function_14700(ABS(dVar62 * 43758.5453),6.283);
                auVar75._0_4_ = (float)dVar62;
                dVar62 = 1.0;
                if (0.0001 <= dVar103) {
                  dVar62 = dVar103;
                }
                dVar70 = dVar69 * 0.55;
                dVar66 = dVar69 / dVar63;
                dVar121 = dVar69 * 0.45 + dVar67;
                uVar95 = 0;
                uVar96 = 0;
                if (7 < uVar94) {
                  uVar44 = iVar119 + iVar55 + 4;
                  lVar98 = (ulonglong)(uVar94 - 1) * 0xc;
                  iVar49 = (int)lVar98;
                  if (((uVar44 <= uVar44 + iVar49) &&
                      (uVar95 = uVar96, (int)((ulonglong)lVar98 >> 0x20) == 0)) &&
                     ((puVar92 = (undefined1 *)(iVar119 + iVar55), puVar92 <= puVar92 + iVar49 &&
                      (uVar96 = iVar119 + iVar55 + 8, uVar96 <= iVar49 + uVar96)))) {
                    iVar119 = iVar19 * 4;
                    puVar45 = *pauVar32 + iVar119;
                    iVar49 = (uVar94 + iVar19) * 4;
                    puVar86 = *pauVar29 + iVar49;
                    puVar87 = *pauVar29 + iVar119;
                    puVar117 = *pauVar32 + iVar49;
                    if (puVar86 <= puVar45 || puVar117 <= puVar87) {
                      puVar88 = *pauVar33 + iVar49;
                      puVar89 = *pauVar33 + iVar119;
                      if (puVar88 <= puVar45 || puVar117 <= puVar89) {
                        puVar90 = *pauVar30 + iVar49;
                        puVar91 = *pauVar30 + iVar119;
                        if (((puVar90 <= puVar45 || puVar117 <= puVar91) &&
                            (puVar118 = (undefined1 *)(iVar55 + (uVar94 + iVar19) * 0xc),
                            puVar117 <= puVar92 || puVar118 <= puVar45)) &&
                           ((puVar88 <= puVar87 || puVar86 <= puVar89 &&
                            ((((puVar86 <= puVar91 || puVar90 <= puVar87 &&
                               (puVar86 <= puVar92 || puVar118 <= puVar87)) &&
                              (puVar88 <= puVar91 || puVar90 <= puVar89)) &&
                             ((puVar88 <= puVar92 || puVar118 <= puVar89 &&
                              (puVar118 <= puVar91 || puVar90 <= puVar92)))))))) {
                          auVar75._4_4_ = auVar75._0_4_;
                          auVar75._8_4_ = auVar75._0_4_;
                          auVar75._12_4_ = auVar75._0_4_;
                          auVar22._8_8_ = 0x300000002;
                          auVar22._0_8_ = 0x100000000;
                          uVar95 = uVar94 & 0xfffffffc;
                          uVar96 = uVar95;
                          do {
                            auVar107._0_4_ = auVar22._0_4_ + iVar19;
                            iVar49 = auVar22._4_4_;
                            auVar107._4_4_ = iVar49 + iVar19;
                            iVar93 = auVar22._8_4_;
                            iVar115 = auVar22._12_4_;
                            auVar107._8_4_ = iVar93 + iVar19;
                            auVar107._12_4_ = iVar115 + iVar19;
                            iVar119 = auVar107._0_4_ * 4;
                            *(undefined1 (*) [16])(*pauVar33 + iVar119) = auVar75;
                            auVar137._8_8_ = 0xc0000000c;
                            auVar137._0_8_ = 0xc0000000c;
                            auVar134 = i32x4_mul(auVar137,auVar107);
                            pfVar58 = (float *)(iVar55 + auVar134._0_4_);
                            fVar46 = pfVar58[1];
                            pfVar43 = (float *)(iVar55 + auVar134._4_4_);
                            fVar47 = pfVar43[1];
                            dVar103 = ((double)fVar46 - dVar121) / dVar70;
                            dVar122 = ((double)fVar47 - dVar121) / dVar70;
                            auVar138._8_8_ = 0x3ff0000000000000;
                            auVar138._0_8_ = 0x3ff0000000000000;
                            auVar158._0_8_ =
                                 ((double)*pfVar58 - dVar68) * ((double)*pfVar58 - dVar68) +
                                 ((double)pfVar58[2] - dVar65) * ((double)pfVar58[2] - dVar65);
                            auVar158._8_8_ =
                                 ((double)*pfVar43 - dVar68) * ((double)*pfVar43 - dVar68) +
                                 ((double)pfVar43[2] - dVar65) * ((double)pfVar43[2] - dVar65);
                            auVar150 = f64x2_sqrt(auVar158);
                            auVar159._0_8_ = auVar150._0_8_ / dVar62;
                            auVar159._8_8_ = auVar150._8_8_ / dVar62;
                            auVar150 = f64x2_pmin(auVar159,auVar138);
                            dVar71 = auVar150._0_8_;
                            dVar100 = auVar150._8_8_;
                            auVar125._0_8_ = dVar103 * dVar103 + dVar71 * dVar71 + 0.0001;
                            auVar125._8_8_ = dVar122 * dVar122 + dVar100 * dVar100 + 0.0001;
                            auVar150 = f64x2_sqrt(auVar125);
                            auVar108._0_4_ = (float)(dVar103 / auVar150._0_8_);
                            auVar108._4_4_ = (float)(dVar122 / auVar150._8_8_);
                            pfVar58 = (float *)(iVar55 + auVar134._8_4_);
                            fVar136 = pfVar58[1];
                            pfVar43 = (float *)(iVar55 + auVar134._12_4_);
                            fVar135 = pfVar43[1];
                            dVar103 = ((double)fVar136 - dVar121) / dVar70;
                            dVar122 = ((double)fVar135 - dVar121) / dVar70;
                            auVar160._8_8_ = 0x3ff0000000000000;
                            auVar160._0_8_ = 0x3ff0000000000000;
                            auVar177._0_8_ =
                                 ((double)*pfVar58 - dVar68) * ((double)*pfVar58 - dVar68) +
                                 ((double)pfVar58[2] - dVar65) * ((double)pfVar58[2] - dVar65);
                            auVar177._8_8_ =
                                 ((double)*pfVar43 - dVar68) * ((double)*pfVar43 - dVar68) +
                                 ((double)pfVar43[2] - dVar65) * ((double)pfVar43[2] - dVar65);
                            auVar134 = f64x2_sqrt(auVar177);
                            auVar178._0_8_ = auVar134._0_8_ / dVar62;
                            auVar178._8_8_ = auVar134._8_8_ / dVar62;
                            auVar134 = f64x2_pmin(auVar178,auVar160);
                            dVar156 = auVar134._0_8_;
                            dVar173 = auVar134._8_8_;
                            auVar139._0_8_ = dVar103 * dVar103 + dVar156 * dVar156 + 0.0001;
                            auVar139._8_8_ = dVar122 * dVar122 + dVar173 * dVar173 + 0.0001;
                            auVar134 = f64x2_sqrt(auVar139);
                            auVar108._8_4_ = (float)(dVar103 / auVar134._0_8_);
                            auVar108._12_4_ = (float)(dVar122 / auVar134._8_8_);
                            *(undefined1 (*) [16])(*pauVar30 + iVar119) = auVar108;
                            dVar103 = unnamed_function_14706
                                                (((double)fVar46 - dVar67) / dVar69,dVar73);
                            dVar122 = unnamed_function_14706
                                                (((double)fVar47 - dVar67) / dVar69,dVar73);
                            dVar123 = dVar101 * dVar103 + dVar61;
                            dVar99 = dVar101 * dVar122 + dVar61;
                            auVar140._0_8_ = (dVar71 - dVar74) / dVar64;
                            auVar140._8_8_ = (dVar100 - dVar74) / dVar64;
                            auVar134 = f64x2_lt(ZEXT816(0),auVar140);
                            dVar71 = SUB168(auVar140 & ~auVar134,0);
                            dVar154 = SUB168(auVar140 & ~auVar134,8);
                            auVar109._0_4_ = (float)(dVar66 * dVar123 * dVar71);
                            auVar109._4_4_ = (float)(dVar66 * dVar99 * dVar154);
                            dVar103 = unnamed_function_14706
                                                (((double)fVar136 - dVar67) / dVar69,dVar73);
                            dVar122 = unnamed_function_14706
                                                (((double)fVar135 - dVar67) / dVar69,dVar73);
                            dVar100 = dVar101 * dVar103 + dVar61;
                            dVar153 = dVar101 * dVar122 + dVar61;
                            auVar161._0_8_ = (dVar156 - dVar74) / dVar64;
                            auVar161._8_8_ = (dVar173 - dVar74) / dVar64;
                            auVar134 = f64x2_lt(ZEXT816(0),auVar161);
                            dVar156 = SUB168(auVar161 & ~auVar134,0);
                            dVar103 = SUB168(auVar161 & ~auVar134,8);
                            auVar109._8_4_ = (float)(dVar66 * dVar100 * dVar156);
                            auVar109._12_4_ = (float)(dVar66 * dVar153 * dVar103);
                            *(undefined1 (*) [16])(*pauVar32 + iVar119) = auVar109;
                            dVar122 = unnamed_function_14706(dVar71,dVar102);
                            dVar71 = unnamed_function_14706(dVar154,dVar102);
                            auVar110._0_4_ = (float)(dVar66 * dVar123 * dVar122);
                            auVar110._4_4_ = (float)(dVar66 * dVar99 * dVar71);
                            dVar122 = unnamed_function_14706(dVar156,dVar102);
                            dVar71 = unnamed_function_14706(dVar103,dVar102);
                            auVar110._8_4_ = (float)(dVar66 * dVar100 * dVar122);
                            auVar110._12_4_ = (float)(dVar66 * dVar153 * dVar71);
                            *(undefined1 (*) [16])(*pauVar29 + iVar119) = auVar110;
                            auVar22._0_4_ = auVar22._0_4_ + 4;
                            auVar22._4_4_ = iVar49 + 4;
                            auVar22._8_4_ = iVar93 + 4;
                            auVar22._12_4_ = iVar115 + 4;
                            uVar96 = uVar96 - 4;
                          } while (uVar96 != 0);
                          if (uVar95 == uVar94) goto code_r0x80380774;
                        }
                      }
                    }
                  }
                }
                iVar119 = uVar94 - uVar95;
                iVar49 = (uVar95 + iVar19) * 4;
                pfVar58 = (float *)(*pauVar33 + iVar49);
                pfVar43 = (float *)(*pauVar30 + iVar49);
                pfVar21 = (float *)(*pauVar29 + iVar49);
                pfVar50 = (float *)(iVar55 + (uVar95 + iVar19) * 0xc);
                pfVar20 = (float *)(*pauVar32 + iVar49);
                do {
                  fVar46 = *pfVar50;
                  fVar47 = pfVar50[2];
                  fVar136 = pfVar50[1];
                  dVar103 = unnamed_function_14706(((double)fVar136 - dVar67) / dVar69,dVar73);
                  dVar122 = dVar101 * dVar103 + dVar61;
                  dVar71 = SQRT(((double)fVar46 - dVar68) * ((double)fVar46 - dVar68) +
                                ((double)fVar47 - dVar65) * ((double)fVar47 - dVar65)) / dVar62;
                  if (1.0 <= dVar71) {
                    dVar71 = 1.0;
                  }
                  dVar123 = (dVar71 - dVar74) / dVar64;
                  dVar103 = 0.0;
                  if (0.0 <= dVar123) {
                    dVar103 = dVar123;
                  }
                  *pfVar20 = (float)(dVar66 * dVar122 * dVar103);
                  dVar123 = unnamed_function_14706(dVar103,dVar102);
                  *pfVar21 = (float)(dVar66 * dVar122 * dVar123);
                  *pfVar58 = auVar75._0_4_;
                  dVar122 = ((double)fVar136 - dVar121) / dVar70;
                  *pfVar43 = (float)(dVar122 / SQRT(dVar122 * dVar122 + dVar71 * dVar71 + 0.0001));
                  pfVar58 = pfVar58 + 1;
                  pfVar43 = pfVar43 + 1;
                  pfVar21 = pfVar21 + 1;
                  pfVar50 = pfVar50 + 3;
                  pfVar20 = pfVar20 + 1;
                  iVar119 = iVar119 + -1;
                } while (iVar119 != 0);
              }
            }
code_r0x80380774:
            uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
            iVar31 = iVar31 + 1;
          } while (iVar31 != iVar27);
        }
        cStack_2d = '\x06';
        uStack_32 = 0;
        puStack_38 = puRam00146158;
        uStack_34 = uRam0014615c;
        uStack_50._4_4_ = pauVar32;
        uStack_48._0_4_ = iVar53;
        uStack_48._4_4_ = uVar54;
        unnamed_function_6753(&dStack_40,(int)&uStack_50 + 4,1);
        dStack_90 = dStack_40;
        unnamed_function_6758(iVar28,&puStack_38,&dStack_90);
        if (uStack_50._4_4_ != (undefined1 (*) [16])0x0) {
          uStack_48._0_4_ = 0;
          unnamed_function_14769(uStack_50._4_4_);
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(puStack_38);
        }
        uStack_60 = CONCAT44(iVar53,pauVar29);
        uStack_2e = 0;
        cStack_2d = '\n';
        puStack_38 = (undefined8 *)uRam00140c0e;
        uStack_34 = (undefined2)((ulonglong)uRam00140c0e >> 0x20);
        uStack_32 = (undefined1)((ulonglong)uRam00140c0e >> 0x30);
        uStack_31 = (undefined1)((ulonglong)uRam00140c0e >> 0x38);
        uStack_30 = (undefined1)uRam00140c16;
        uStack_2f = (undefined1)((ushort)uRam00140c16 >> 8);
        uStack_58 = uVar54;
        unnamed_function_6753(&piStack_54,&uStack_60,1);
        uStack_98 = CONCAT44((undefined4)uStack_50,piStack_54);
        unnamed_function_6758(iVar28,&puStack_38,&uStack_98);
        iVar31 = (int)uStack_60;
        if ((int)uStack_60 != 0) {
          uStack_60 = uStack_60 & 0xffffffff;
          unnamed_function_14769(iVar31);
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(puStack_38);
        }
        puStack_38 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_38 + 0xb) = 0;
        *puStack_38 = CONCAT17((undefined1)uRam001425c5,uRam001425be);
        *(undefined4 *)((int)puStack_38 + 7) = uRam001425c5;
        uStack_34 = 0xb;
        uStack_32 = 0;
        uStack_31 = 0;
        uStack_30 = 0x10;
        uStack_2f = 0;
        uStack_2e = 0;
        cStack_2d = -0x80;
        uStack_70 = CONCAT44(uVar54,iVar53);
        pauStack_74 = pauVar33;
        unnamed_function_6753(&dStack_68,&pauStack_74,1);
        dStack_a0 = dStack_68;
        unnamed_function_6758(iVar28,&puStack_38,&dStack_a0);
        if (pauStack_74 != (undefined1 (*) [16])0x0) {
          uStack_70 = uStack_70 & 0xffffffff00000000;
          unnamed_function_14769(pauStack_74);
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(puStack_38);
        }
        cStack_2d = '\t';
        uStack_2f = 0;
        puStack_38 = (undefined8 *)uRam00139088;
        uStack_34 = (undefined2)((ulonglong)uRam00139088 >> 0x20);
        uStack_32 = (undefined1)((ulonglong)uRam00139088 >> 0x30);
        uStack_31 = (undefined1)((ulonglong)uRam00139088 >> 0x38);
        uStack_30 = uRam00139090;
        pauStack_88 = pauVar30;
        iStack_84 = iVar53;
        uStack_80 = uVar54;
        unnamed_function_6753(&uStack_7c,&pauStack_88,1);
        uStack_a8 = uStack_7c;
        unnamed_function_6758(iVar28,&puStack_38,&uStack_a8);
        if (pauStack_88 != (undefined1 (*) [16])0x0) {
          iStack_84 = 0;
          unnamed_function_14769(pauStack_88);
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(puStack_38);
        }
      }
      piVar52 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
        uVar26 = CONCAT44(uVar36,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar26);
        uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar28 = piVar52[2];
        if ((iVar28 == 0) || (piVar52[2] = iVar28 + -1, iVar28 == 0)) {
          uVar26 = CONCAT44(uVar36,piVar52);
          (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(uVar26);
          uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
        }
      }
    }
  }
  iVar31 = unnamed_function_3218(*piVar41 + 0xd4,0x142492);
  iVar28 = iStack_8;
  if (iVar31 != 0) {
    piVar52 = *(int **)(piVar40[2] + 0x74);
    iVar27 = *piVar40;
    pdVar48 = (double *)(iVar27 + 0x308);
    pauVar32 = (undefined1 (*) [16])0x0;
    pauVar33 = (undefined1 (*) [16])0x0;
    iVar53 = 0;
    iVar31 = 0;
    dVar72 = 0.0;
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x69736f70;
    uStack_34 = 0x6974;
    uStack_32 = 0x6f;
    uStack_31 = 0x6e;
    cStack_2d = '\b';
    dVar103 = (double)CONCAT44(uVar36,&iStack_28);
    unnamed_function_6757(&iStack_28,iStack_8,&puStack_38);
    if (cStack_2d < '\0') {
      dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),puStack_38);
      unnamed_function_14769(puStack_38);
    }
    uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
    if (iStack_28 != 0) {
      iVar55 = *(int *)(iStack_28 + 4);
      uVar94 = *(byte *)(iStack_28 + 0x10) - 1 & 0xff;
      if (uVar94 < 4) {
        uVar94 = (uint)*(byte *)(uVar94 + 0x18afc4);
      }
      else {
        uVar94 = 2;
      }
      uVar94 = *(uint *)(iStack_28 + 8) >> (uVar94 & 0x1f);
      uVar54 = uVar94 / *(uint *)(iStack_28 + 0x14);
      if (*(uint *)(iStack_28 + 0x14) <= uVar94) {
        if (0x3fffffff < uVar54 * 3) goto code_r0x803822b4;
        iVar31 = uVar54 * 0xc;
        pauVar32 = (undefined1 (*) [16])export::_Znwm(iVar31);
        pauVar33 = pauVar32;
        if (iVar31 - 4U < 0xc) {
code_r0x80380bdd:
          do {
            *(undefined4 *)*pauVar33 = 0;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
          } while (pauVar33 != (undefined1 (*) [16])(*pauVar32 + iVar31));
        }
        else {
          uVar95 = (iVar31 - 4U >> 2) + 1;
          uVar96 = uVar95 & 0x7ffffffc;
          uVar94 = uVar96;
          do {
            *pauVar33 = ZEXT816(0);
            pauVar33 = pauVar33 + 1;
            uVar94 = uVar94 - 4;
          } while (uVar94 != 0);
          pauVar33 = (undefined1 (*) [16])(*pauVar32 + uVar96 * 4);
          if (uVar95 != uVar96) goto code_r0x80380bdd;
        }
        if (0x3fffffff < uVar54) goto code_r0x803822b4;
        iVar53 = uVar54 * 4;
        dVar103 = (double)CONCAT44(uVar36,iVar53);
        pauVar33 = (undefined1 (*) [16])export::_Znwm(iVar53);
        pauVar30 = pauVar33;
        if (iVar53 - 4U < 0xc) {
code_r0x80380c78:
          do {
            *(undefined4 *)*pauVar30 = 0;
            pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(*pauVar33 + iVar53));
        }
        else {
          uVar95 = (iVar53 - 4U >> 2) + 1;
          uVar96 = uVar95 & 0x7ffffffc;
          uVar94 = uVar96;
          do {
            *pauVar30 = ZEXT816(0);
            pauVar30 = pauVar30 + 1;
            uVar94 = uVar94 - 4;
          } while (uVar94 != 0);
          pauVar30 = (undefined1 (*) [16])(*pauVar33 + uVar96 * 4);
          if (uVar96 != uVar95) goto code_r0x80380c78;
        }
        iVar53 = iVar53 >> 2;
        iVar31 = iVar31 >> 2;
      }
      dVar157 = dRam001dd890;
      dVar102 = dRam001dd888;
      dVar74 = dRam001dd880;
      dVar101 = dRam001dd878;
      dVar73 = dRam001dd870;
      uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
      if (pdVar48 == (double *)0x0) {
        dVar63 = 0.0;
      }
      else {
        dVar72 = *(double *)(iVar27 + 0x318);
        dVar63 = *pdVar48;
      }
      iVar27 = piVar52[1];
      if (iVar27 != 0) {
        iVar56 = 0;
        dVar64 = 1.0 - dRam001dd890;
        if (dVar64 <= 0.0001) {
          dVar64 = 0.0001;
        }
        dVar61 = dRam001dd898;
        if (dRam001dd898 <= 0.001) {
          dVar61 = 0.001;
        }
        dVar65 = 1.0 - dRam001dd878;
        iVar19 = *piVar52;
        auVar76._8_8_ = dRam001dd890;
        auVar76._0_8_ = dRam001dd890;
        iVar51 = 0;
        do {
          iVar119 = iVar19 + iVar51 * 0x28;
          if (((*(double *)(iVar119 + 0x20) != 0.0) &&
              (iVar49 = *(int *)(iVar119 + 0x10), iVar49 != iVar56)) &&
             (uVar94 = (uint)*(double *)(iVar119 + 0x20), iVar56 = iVar49, uVar94 != 0)) {
            iVar119 = (int)*(double *)(iVar119 + 0x18);
            iVar49 = iVar119 * 0xc;
            pfVar58 = (float *)(iVar55 + iVar49);
            dVar68 = 0.0;
            dVar69 = -INFINITY;
            dVar62 = INFINITY;
            dVar67 = 0.0;
            uVar95 = uVar94;
            do {
              dVar66 = (double)pfVar58[1];
              dVar70 = dVar66;
              if (dVar66 <= dVar69) {
                dVar70 = dVar69;
              }
              dVar69 = dVar70;
              if (dVar62 <= dVar66) {
                dVar66 = dVar62;
              }
              dVar62 = dVar66;
              dVar67 = dVar67 + (double)*pfVar58;
              dVar68 = dVar68 + (double)pfVar58[2];
              pfVar58 = pfVar58 + 3;
              uVar95 = uVar95 - 1;
            } while (uVar95 != 0);
            if (dVar62 < dVar69) {
              dVar67 = dVar67 / (double)uVar94;
              dVar68 = dVar68 / (double)uVar94;
              dVar103 = unnamed_function_14710
                                  ((dVar63 + dVar67) * 0.017 + (dVar72 + dVar68) * 0.031);
              dVar103 = unnamed_function_14700(ABS(dVar103 * 43758.5453),6.283);
              auVar77._0_4_ = (float)dVar103;
              dVar69 = dVar69 - dVar62;
              dVar70 = dVar69 / dVar61;
              uVar95 = 0;
              if (3 < uVar94) {
                iVar93 = (uVar94 + iVar119) * 0xc;
                if (*pauVar33 + (uVar94 + iVar119) * 4 <= *pauVar32 + iVar49 ||
                    *pauVar32 + iVar93 <= *pauVar33 + iVar119 * 4) {
                  puVar92 = (undefined1 *)(iVar55 + iVar93);
                  uVar95 = 0;
                  if ((puVar92 <= *pauVar32 + iVar49 ||
                       *pauVar32 + iVar93 <= (undefined1 *)(iVar55 + iVar49)) &&
                     (*pauVar33 + (uVar94 + iVar119) * 4 <= (undefined1 *)(iVar55 + iVar49) ||
                      puVar92 <= *pauVar33 + iVar119 * 4)) {
                    auVar77._4_4_ = auVar77._0_4_;
                    auVar77._8_4_ = auVar77._0_4_;
                    auVar77._12_4_ = auVar77._0_4_;
                    auVar25._8_8_ = 0x300000002;
                    auVar25._0_8_ = 0x100000000;
                    uVar95 = uVar94 & 0xfffffffc;
                    uVar96 = uVar95;
                    do {
                      auVar111._0_4_ = auVar25._0_4_ + iVar119;
                      iVar93 = auVar25._4_4_;
                      auVar111._4_4_ = iVar93 + iVar119;
                      iVar115 = auVar25._8_4_;
                      iVar116 = auVar25._12_4_;
                      auVar111._8_4_ = iVar115 + iVar119;
                      auVar111._12_4_ = iVar116 + iVar119;
                      auVar126._8_8_ = 0x300000003;
                      auVar126._0_8_ = 0x300000003;
                      auVar134 = i32x4_mul(auVar126,auVar111);
                      iVar49 = auVar134._0_4_;
                      iVar176 = auVar134._4_4_;
                      dVar103 = (double)*(float *)(iVar55 + iVar49 * 4) - dVar67;
                      dVar66 = (double)*(float *)(iVar55 + iVar176 * 4) - dVar67;
                      iVar172 = auVar134._8_4_;
                      iVar174 = auVar134._12_4_;
                      iVar155 = iVar49 * 4 + 8;
                      iVar175 = iVar176 * 4 + 8;
                      dVar121 = (double)*(float *)(iVar55 + iVar155) - dVar68;
                      dVar71 = (double)*(float *)(iVar55 + iVar175) - dVar68;
                      iVar186 = iVar49 * 4 + 4;
                      iVar188 = iVar176 * 4 + 4;
                      dVar123 = (double)*(float *)(iVar55 + iVar186) - dVar62;
                      dVar99 = (double)*(float *)(iVar55 + iVar188) - dVar62;
                      auVar141._0_8_ = dVar121 * dVar121 + dVar103 * dVar103 + dVar123 * dVar123;
                      auVar141._8_8_ = dVar71 * dVar71 + dVar66 * dVar66 + dVar99 * dVar99;
                      auVar134 = f64x2_sqrt(auVar141);
                      auVar162._8_8_ = 0x3ff0000000000000;
                      auVar162._0_8_ = 0x3ff0000000000000;
                      auVar150 = f64x2_ne(ZEXT816(0),auVar141);
                      auVar134 = v128_bitselect(auVar150,auVar162,auVar134);
                      dVar122 = auVar134._0_8_;
                      auVar127._0_8_ = dVar103 / dVar122;
                      dVar103 = auVar134._8_8_;
                      auVar127._8_8_ = dVar66 / dVar103;
                      auVar142._0_8_ = dVar121 / dVar122;
                      auVar142._8_8_ = dVar71 / dVar103;
                      auVar179._0_8_ = dVar123 / dVar69;
                      auVar179._8_8_ = dVar99 / dVar69;
                      auVar180._0_8_ = auVar179._0_8_ * dVar74 * auVar179._0_8_ + dVar123 / dVar122;
                      auVar180._8_8_ = auVar179._8_8_ * dVar74 * auVar179._8_8_ + dVar99 / dVar103;
                      auVar143._0_8_ =
                           auVar142._0_8_ * auVar142._0_8_ +
                           auVar127._0_8_ * auVar127._0_8_ + auVar180._0_8_ * auVar180._0_8_;
                      auVar143._8_8_ =
                           auVar142._8_8_ * auVar142._8_8_ +
                           auVar127._8_8_ * auVar127._8_8_ + auVar180._8_8_ * auVar180._8_8_;
                      auVar150 = f64x2_sqrt(auVar143);
                      auVar163._8_8_ = 0x3f1a36e2eb1c432d;
                      auVar163._0_8_ = 0x3f1a36e2eb1c432d;
                      auVar168 = f64x2_lt(auVar163,auVar150);
                      auVar134 = v128_bitselect(auVar168,auVar127,ZEXT816(0));
                      dVar103 = unnamed_function_14706(auVar179._0_8_,dVar73);
                      dVar66 = unnamed_function_14706(auVar179._8_8_,dVar73);
                      auVar128._0_8_ = dVar70 * (dVar65 * dVar103 + dVar101);
                      auVar128._8_8_ = dVar70 * (dVar65 * dVar66 + dVar101);
                      dVar103 = (auVar179._0_8_ - dVar157) / dVar64;
                      dVar66 = (auVar179._8_8_ - dVar157) / dVar64;
                      auVar129._0_8_ =
                           auVar128._0_8_ *
                           (dVar103 * dVar102 * dVar103 * (3.0 - (dVar103 + dVar103)) + 1.0);
                      auVar129._8_8_ =
                           auVar128._8_8_ *
                           (dVar66 * dVar102 * dVar66 * (3.0 - (dVar66 + dVar66)) + 1.0);
                      auVar164 = f64x2_gt(auVar76,auVar179);
                      iVar187 = iVar172 * 4 + 4;
                      iVar189 = iVar174 * 4 + 4;
                      dVar103 = (double)*(float *)(iVar55 + iVar187) - dVar62;
                      dVar66 = (double)*(float *)(iVar55 + iVar189) - dVar62;
                      auVar181._0_8_ = dVar103 / dVar69;
                      auVar181._8_8_ = dVar66 / dVar69;
                      auVar182 = f64x2_gt(auVar76,auVar181);
                      auVar165[4] = auVar164[8];
                      auVar165._0_4_ = auVar164._0_4_;
                      auVar165[5] = auVar164[9];
                      auVar165[6] = auVar164[10];
                      auVar165[7] = auVar164[0xb];
                      auVar165[8] = auVar182[0];
                      auVar165[9] = auVar182[1];
                      auVar165[10] = auVar182[2];
                      auVar165[0xb] = auVar182[3];
                      auVar165[0xc] = auVar182[8];
                      auVar165[0xd] = auVar182[9];
                      auVar165[0xe] = auVar182[10];
                      auVar165[0xf] = auVar182[0xb];
                      if (dVar102 <= 0.0) {
                        auVar165 = ZEXT816(0);
                      }
                      auVar164 = i64x2_extend_low_i32x4_s(auVar165);
                      auVar164 = v128_bitselect(auVar164,auVar128,auVar129);
                      auVar144._8_8_ = 0x3ff0000000000000;
                      auVar144._0_8_ = 0x3ff0000000000000;
                      auVar150 = v128_bitselect(auVar168,auVar150,auVar144);
                      dVar122 = auVar164._0_8_ / auVar150._0_8_;
                      dVar71 = auVar164._8_8_ / auVar150._8_8_;
                      *(float *)(*pauVar32 + iVar49 * 4) = (float)(auVar134._0_8_ * dVar122);
                      *(float *)(*pauVar32 + iVar176 * 4) = (float)(auVar134._8_8_ * dVar71);
                      dVar121 = (double)*(float *)(iVar55 + iVar172 * 4) - dVar67;
                      dVar123 = (double)*(float *)(iVar55 + iVar174 * 4) - dVar67;
                      iVar49 = iVar172 * 4 + 8;
                      iVar176 = iVar174 * 4 + 8;
                      dVar99 = (double)*(float *)(iVar55 + iVar49) - dVar68;
                      dVar154 = (double)*(float *)(iVar55 + iVar176) - dVar68;
                      auVar145._0_8_ = dVar99 * dVar99 + dVar121 * dVar121 + dVar103 * dVar103;
                      auVar145._8_8_ = dVar154 * dVar154 + dVar123 * dVar123 + dVar66 * dVar66;
                      auVar134 = f64x2_sqrt(auVar145);
                      auVar166._8_8_ = 0x3ff0000000000000;
                      auVar166._0_8_ = 0x3ff0000000000000;
                      auVar150 = f64x2_ne(ZEXT816(0),auVar145);
                      auVar134 = v128_bitselect(auVar150,auVar166,auVar134);
                      dVar100 = auVar134._0_8_;
                      auVar130._0_8_ = dVar121 / dVar100;
                      dVar121 = auVar134._8_8_;
                      auVar130._8_8_ = dVar123 / dVar121;
                      auVar146._0_8_ = dVar99 / dVar100;
                      auVar146._8_8_ = dVar154 / dVar121;
                      auVar183._0_8_ = auVar181._0_8_ * dVar74 * auVar181._0_8_ + dVar103 / dVar100;
                      auVar183._8_8_ = auVar181._8_8_ * dVar74 * auVar181._8_8_ + dVar66 / dVar121;
                      auVar147._0_8_ =
                           auVar146._0_8_ * auVar146._0_8_ +
                           auVar130._0_8_ * auVar130._0_8_ + auVar183._0_8_ * auVar183._0_8_;
                      auVar147._8_8_ =
                           auVar146._8_8_ * auVar146._8_8_ +
                           auVar130._8_8_ * auVar130._8_8_ + auVar183._8_8_ * auVar183._8_8_;
                      auVar164 = f64x2_sqrt(auVar147);
                      auVar167._8_8_ = 0x3f1a36e2eb1c432d;
                      auVar167._0_8_ = 0x3f1a36e2eb1c432d;
                      auVar182 = f64x2_lt(auVar167,auVar164);
                      auVar134 = v128_bitselect(auVar182,auVar130,ZEXT816(0));
                      dVar66 = unnamed_function_14706(auVar181._0_8_,dVar73);
                      dVar103 = auVar181._8_8_;
                      dVar121 = unnamed_function_14706(auVar181._8_8_,dVar73);
                      auVar131._0_8_ = dVar70 * (dVar65 * dVar66 + dVar101);
                      auVar131._8_8_ = dVar70 * (dVar65 * dVar121 + dVar101);
                      dVar66 = (auVar181._0_8_ - dVar157) / dVar64;
                      dVar121 = (auVar181._8_8_ - dVar157) / dVar64;
                      auVar132._0_8_ =
                           auVar131._0_8_ *
                           (dVar66 * dVar102 * dVar66 * (3.0 - (dVar66 + dVar66)) + 1.0);
                      auVar132._8_8_ =
                           auVar131._8_8_ *
                           (dVar121 * dVar102 * dVar121 * (3.0 - (dVar121 + dVar121)) + 1.0);
                      auVar2[4] = auVar165[0];
                      auVar2._0_4_ = auVar165._8_4_;
                      auVar2[5] = auVar165[1];
                      auVar2[6] = auVar165[2];
                      auVar2[7] = auVar165[3];
                      auVar2[8] = auVar165[0xc];
                      auVar2[9] = auVar165[0xd];
                      auVar2[10] = auVar165[0xe];
                      auVar2[0xb] = auVar165[0xf];
                      auVar2[0xc] = auVar165[0];
                      auVar2[0xd] = auVar165[1];
                      auVar2[0xe] = auVar165[2];
                      auVar2[0xf] = auVar165[3];
                      auVar150 = i64x2_shl(0x3f,auVar2);
                      auVar150 = i64x2_shr_s(0x3f,auVar150);
                      auVar150 = v128_bitselect(auVar150,auVar131,auVar132);
                      auVar148._8_8_ = 0x3ff0000000000000;
                      auVar148._0_8_ = 0x3ff0000000000000;
                      auVar164 = v128_bitselect(auVar182,auVar164,auVar148);
                      dVar66 = auVar150._0_8_ / auVar164._0_8_;
                      dVar121 = auVar150._8_8_ / auVar164._8_8_;
                      *(float *)(*pauVar32 + iVar172 * 4) = (float)(auVar134._0_8_ * dVar66);
                      *(float *)(*pauVar32 + iVar174 * 4) = (float)(auVar134._8_8_ * dVar121);
                      auVar112._8_8_ = 0x3ff0000000000000;
                      auVar112._0_8_ = 0x3ff0000000000000;
                      auVar134 = v128_bitselect(auVar168,auVar180,auVar112);
                      *(float *)(*pauVar32 + iVar186) = (float)(auVar134._0_8_ * dVar122);
                      *(float *)(*pauVar32 + iVar188) = (float)(auVar134._8_8_ * dVar71);
                      auVar113._8_8_ = 0x3ff0000000000000;
                      auVar113._0_8_ = 0x3ff0000000000000;
                      auVar134 = v128_bitselect(auVar182,auVar183,auVar113);
                      *(float *)(*pauVar32 + iVar187) = (float)(auVar134._0_8_ * dVar66);
                      *(float *)(*pauVar32 + iVar189) = (float)(auVar134._8_8_ * dVar121);
                      auVar134 = v128_bitselect(auVar168,auVar142,ZEXT816(0));
                      *(float *)(*pauVar32 + iVar155) = (float)(auVar134._0_8_ * dVar122);
                      *(float *)(*pauVar32 + iVar175) = (float)(auVar134._8_8_ * dVar71);
                      auVar134 = v128_bitselect(auVar182,auVar146,ZEXT816(0));
                      *(float *)(*pauVar32 + iVar49) = (float)(auVar134._0_8_ * dVar66);
                      *(float *)(*pauVar32 + iVar176) = (float)(auVar134._8_8_ * dVar121);
                      *(undefined1 (*) [16])(*pauVar33 + auVar111._0_4_ * 4) = auVar77;
                      auVar25._0_4_ = auVar25._0_4_ + 4;
                      auVar25._4_4_ = iVar93 + 4;
                      auVar25._8_4_ = iVar115 + 4;
                      auVar25._12_4_ = iVar116 + 4;
                      uVar96 = uVar96 - 4;
                    } while (uVar96 != 0);
                    if (uVar95 == uVar94) goto code_r0x803816b5;
                  }
                }
              }
              iVar49 = uVar94 - uVar95;
              iVar93 = (uVar95 + iVar119) * 0xc;
              pfVar50 = (float *)(iVar55 + iVar93);
              pfVar58 = (float *)(*pauVar32 + iVar93);
              pfVar43 = (float *)(*pauVar33 + (uVar95 + iVar119) * 4);
              do {
                dVar121 = (double)pfVar50[1] - dVar62;
                dVar122 = dVar121 / dVar69;
                dVar103 = dVar122;
                dVar66 = unnamed_function_14706(dVar122,dVar73);
                dVar66 = dVar70 * (dVar65 * dVar66 + dVar101);
                if ((0.0 < dVar102) && (dVar157 < dVar122)) {
                  dVar71 = (dVar122 - dVar157) / dVar64;
                  dVar66 = dVar66 * (dVar71 * dVar102 * dVar71 * (3.0 - (dVar71 + dVar71)) + 1.0);
                }
                dVar71 = (double)pfVar50[2] - dVar68;
                dVar123 = (double)*pfVar50 - dVar67;
                dVar99 = dVar71 * dVar71 + dVar123 * dVar123 + dVar121 * dVar121;
                dVar100 = SQRT(dVar99);
                if (dVar99 == 0.0) {
                  dVar100 = 1.0;
                }
                dVar71 = dVar71 / dVar100;
                dVar123 = dVar123 / dVar100;
                dVar122 = dVar122 * dVar74 * dVar122 + dVar121 / dVar100;
                dVar121 = SQRT(dVar71 * dVar71 + dVar123 * dVar123 + dVar122 * dVar122);
                if (dVar121 < 0.0001) {
                  dVar122 = 1.0;
                  dVar123 = 0.0;
                  dVar71 = 0.0;
                  dVar121 = 1.0;
                }
                dVar66 = dVar66 / dVar121;
                *pfVar58 = (float)(dVar123 * dVar66);
                pfVar58[2] = (float)(dVar71 * dVar66);
                pfVar58[1] = (float)(dVar122 * dVar66);
                *pfVar43 = auVar77._0_4_;
                pfVar50 = pfVar50 + 3;
                pfVar58 = pfVar58 + 3;
                pfVar43 = pfVar43 + 1;
                iVar49 = iVar49 + -1;
              } while (iVar49 != 0);
            }
          }
code_r0x803816b5:
          uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
          iVar51 = iVar51 + 1;
        } while (iVar51 != iVar27);
      }
      uStack_2e = 0;
      cStack_2d = '\n';
      puStack_38 = (undefined8 *)uRam00147ea1;
      uStack_34 = (undefined2)((ulonglong)uRam00147ea1 >> 0x20);
      uStack_32 = (undefined1)((ulonglong)uRam00147ea1 >> 0x30);
      uStack_31 = (undefined1)((ulonglong)uRam00147ea1 >> 0x38);
      uStack_30 = (undefined1)uRam00147ea9;
      uStack_2f = (undefined1)((ushort)uRam00147ea9 >> 8);
      uStack_50._4_4_ = pauVar32;
      uStack_48._0_4_ = iVar31;
      uStack_48._4_4_ = uVar54 * 3;
      unnamed_function_6753(&dStack_40,(int)&uStack_50 + 4,3);
      dStack_68 = dStack_40;
      unnamed_function_6758(iVar28,&puStack_38,&dStack_68);
      if (uStack_50._4_4_ != (undefined1 (*) [16])0x0) {
        uStack_48._0_4_ = 0;
        unnamed_function_14769(uStack_50._4_4_);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
      puStack_38 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_38 + 0xc) = 0;
      *puStack_38 = uRam001425b1;
      *(undefined4 *)(puStack_38 + 1) = uRam001425b9;
      uStack_34 = 0xc;
      uStack_32 = 0;
      uStack_31 = 0;
      uStack_30 = 0x10;
      uStack_2f = 0;
      uStack_2e = 0;
      cStack_2d = -0x80;
      uStack_60 = CONCAT44(iVar53,pauVar33);
      uStack_58 = uVar54;
      unnamed_function_6753(&piStack_54,&uStack_60,1);
      uStack_70 = CONCAT44((undefined4)uStack_50,piStack_54);
      unnamed_function_6758(iVar28,&puStack_38,&uStack_70);
      iVar28 = (int)uStack_60;
      if ((int)uStack_60 != 0) {
        uStack_60 = uStack_60 & 0xffffffff;
        unnamed_function_14769(iVar28);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
    piVar52 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
      uVar26 = CONCAT44(uVar36,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar26);
      uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar28 = piVar52[2];
      if ((iVar28 == 0) || (piVar52[2] = iVar28 + -1, iVar28 == 0)) {
        uVar26 = CONCAT44(uVar36,piVar52);
        (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(uVar26);
        uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
  }
  iVar31 = unnamed_function_3218(*piVar41 + 0xd4,0x14049c);
  iVar28 = iStack_8;
  if (iVar31 != 0) {
    piVar52 = *(int **)(piVar40[2] + 0x74);
    iVar53 = *piVar40;
    iVar31 = 0;
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x69736f70;
    uStack_34 = 0x6974;
    uStack_32 = 0x6f;
    uStack_31 = 0x6e;
    cStack_2d = '\b';
    dVar103 = (double)CONCAT44(uVar36,&iStack_28);
    unnamed_function_6757(&iStack_28,iStack_8,&puStack_38);
    if (cStack_2d < '\0') {
      dVar103 = (double)CONCAT44((int)((ulonglong)dVar103 >> 0x20),puStack_38);
      unnamed_function_14769(puStack_38);
    }
    uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
    if (iStack_28 != 0) {
      iVar27 = *(int *)(iStack_28 + 4);
      uVar94 = *(byte *)(iStack_28 + 0x10) - 1 & 0xff;
      if (uVar94 < 4) {
        uVar94 = (uint)*(byte *)(uVar94 + 0x18ec78);
      }
      else {
        uVar94 = 2;
      }
      uVar94 = *(uint *)(iStack_28 + 8) >> (uVar94 & 0x1f);
      uVar54 = uVar94 / *(uint *)(iStack_28 + 0x14);
      if (*(uint *)(iStack_28 + 0x14) <= uVar94) {
        if ((int)uVar54 < 0) {
code_r0x803822b4:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        dVar103 = (double)CONCAT44(uVar36,uVar54);
        iVar31 = export::_Znwm(uVar54);
        if (uVar54 != 0) {
          memory_fill(0,uVar54,0,iVar31);
        }
      }
      uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
      if (iVar53 == -0x308) {
        dVar72 = 0.0;
      }
      else {
        dVar72 = *(double *)(iVar53 + 0x310);
      }
      iVar53 = piVar52[1];
      if (iVar53 != 0) {
        iVar55 = *piVar52;
        iVar53 = iVar55 + iVar53 * 0x28;
        do {
          if ((*(double *)(iVar55 + 0x20) != 0.0) && (iVar56 = *(int *)(iVar55 + 0x10), iVar56 != 0)
             ) {
            dVar101 = *(double *)(iVar56 + 0x40);
            dVar73 = *(double *)(iVar56 + 0x58) - dVar101;
            if (2.0 < dVar73) {
              dVar74 = *(double *)(iVar56 + 0x60) - *(double *)(iVar56 + 0x48);
              dVar102 = *(double *)(iVar56 + 0x50) - *(double *)(iVar56 + 0x38);
              if (dVar74 <= dVar102) {
                dVar74 = dVar102;
              }
              dVar102 = (dVar74 + -2.5) * 0.5;
              dVar74 = 1.0;
              if (dVar102 <= 1.0) {
                dVar74 = dVar102;
              }
              dVar157 = 0.0;
              if (0.0 <= dVar102) {
                dVar157 = dVar74;
              }
              dVar74 = dVar157 * dVar157 * (3.0 - (dVar157 + dVar157)) * 0.8 + 0.2;
              iVar56 = (int)*(double *)(iVar55 + 0x20);
              if (iVar56 != 0) {
                iVar51 = 0;
                iVar19 = 0;
                iVar119 = (int)*(double *)(iVar55 + 0x18);
                uVar95 = uVar54 - iVar119;
                uVar94 = 0;
                if (uVar95 <= uVar54) {
                  uVar94 = uVar95;
                }
                uVar96 = iVar56 - 1;
                if (uVar96 <= uVar94) {
                  uVar94 = uVar96;
                }
                uVar94 = uVar94 + 1;
                if (8 < uVar94) {
                  uVar57 = iVar27 + 4 + iVar119 * 0xc;
                  uVar44 = 0;
                  if (uVar95 <= uVar54) {
                    uVar44 = uVar95;
                  }
                  uVar95 = uVar44;
                  if (uVar96 <= uVar44) {
                    uVar95 = uVar96;
                  }
                  iVar51 = iVar19;
                  if ((uVar57 <= uVar57 + (int)((ulonglong)uVar95 * 0xc)) &&
                     ((int)((ulonglong)uVar95 * 0xc >> 0x20) == 0)) {
                    if (uVar96 <= uVar44) {
                      uVar44 = uVar96;
                    }
                    if (iVar27 + 8 + (uVar44 + iVar119) * 0xc <= (uint)(iVar31 + iVar119) ||
                        uVar44 + iVar119 + iVar31 + 1 <= uVar57) {
                      auVar24._8_8_ = 0x300000002;
                      auVar24._0_8_ = 0x100000000;
                      uVar95 = uVar94 & 3;
                      if (uVar95 == 0) {
                        uVar95 = 4;
                      }
                      iVar19 = uVar94 - uVar95;
                      do {
                        auVar114._0_4_ = auVar24._0_4_ + iVar119;
                        iVar51 = auVar24._4_4_;
                        auVar114._4_4_ = iVar51 + iVar119;
                        iVar49 = auVar24._8_4_;
                        iVar93 = auVar24._12_4_;
                        auVar114._8_4_ = iVar49 + iVar119;
                        auVar114._12_4_ = iVar93 + iVar119;
                        auVar184._8_8_ = 0xc0000000c;
                        auVar184._0_8_ = 0xc0000000c;
                        auVar168 = i32x4_mul(auVar184,auVar114);
                        dVar103 = (dVar72 + (double)*(float *)(iVar27 + auVar168._0_4_ + 4)) -
                                  dVar101;
                        dVar157 = (dVar72 + (double)*(float *)(iVar27 + auVar168._4_4_ + 4)) -
                                  dVar101;
                        auVar133._0_8_ = (dVar103 + -1.8) / 1.4000000000000001;
                        auVar133._8_8_ = (dVar157 + -1.8) / 1.4000000000000001;
                        auVar149._8_8_ = 0x3ff0000000000000;
                        auVar149._0_8_ = 0x3ff0000000000000;
                        auVar134 = f64x2_pmin(auVar149,auVar133);
                        auVar150 = f64x2_lt(ZEXT816(0),auVar133);
                        dVar102 = SUB168(auVar134 & ~auVar150,0);
                        dVar63 = SUB168(auVar134 & ~auVar150,8);
                        auVar151._0_8_ = (dVar103 / dVar73 + -0.25) * 4.0;
                        auVar151._8_8_ = (dVar157 / dVar73 + -0.25) * 4.0;
                        auVar169._8_8_ = 0x3ff0000000000000;
                        auVar169._0_8_ = 0x3ff0000000000000;
                        auVar134 = f64x2_pmin(auVar169,auVar151);
                        auVar150 = f64x2_lt(ZEXT816(0),auVar151);
                        dVar103 = SUB168(auVar134 & ~auVar150,0);
                        dVar157 = SUB168(auVar134 & ~auVar150,8);
                        uVar36 = unnamed_function_14705
                                           (dVar74 * dVar102 * dVar102 * (3.0 - (dVar102 + dVar102))
                                                     * dVar103 * dVar103 *
                                                       (3.0 - (dVar103 + dVar103)) * 255.0);
                        uVar60 = unnamed_function_14705
                                           (dVar74 * dVar63 * dVar63 * (3.0 - (dVar63 + dVar63)) *
                                                     dVar157 * dVar157 * (3.0 - (dVar157 + dVar157))
                                            * 255.0);
                        dVar103 = (dVar72 + (double)*(float *)(iVar27 + auVar168._8_4_ + 4)) -
                                  dVar101;
                        dVar157 = (dVar72 + (double)*(float *)(iVar27 + auVar168._12_4_ + 4)) -
                                  dVar101;
                        auVar152._0_8_ = (dVar103 + -1.8) / 1.4000000000000001;
                        auVar152._8_8_ = (dVar157 + -1.8) / 1.4000000000000001;
                        auVar170._8_8_ = 0x3ff0000000000000;
                        auVar170._0_8_ = 0x3ff0000000000000;
                        auVar134 = f64x2_pmin(auVar170,auVar152);
                        auVar150 = f64x2_lt(ZEXT816(0),auVar152);
                        dVar102 = SUB168(auVar134 & ~auVar150,0);
                        dVar63 = SUB168(auVar134 & ~auVar150,8);
                        auVar171._0_8_ = (dVar103 / dVar73 + -0.25) * 4.0;
                        auVar171._8_8_ = (dVar157 / dVar73 + -0.25) * 4.0;
                        auVar185._8_8_ = 0x3ff0000000000000;
                        auVar185._0_8_ = 0x3ff0000000000000;
                        auVar134 = f64x2_pmin(auVar185,auVar171);
                        auVar150 = f64x2_lt(ZEXT816(0),auVar171);
                        dVar157 = SUB168(auVar134 & ~auVar150,0);
                        dVar103 = SUB168(auVar134 & ~auVar150,8);
                        dVar103 = dVar74 * dVar63 * dVar63 * (3.0 - (dVar63 + dVar63)) *
                                           dVar103 * dVar103 * (3.0 - (dVar103 + dVar103)) * 255.0;
                        uVar34 = unnamed_function_14705
                                           (dVar74 * dVar102 * dVar102 * (3.0 - (dVar102 + dVar102))
                                                     * dVar157 * dVar157 *
                                                       (3.0 - (dVar157 + dVar157)) * 255.0);
                        uVar35 = unnamed_function_14705(dVar103);
                        *(uint *)(iVar31 + auVar114._0_4_) =
                             CONCAT13((char)uVar35,
                                      CONCAT12((char)uVar34,CONCAT11((char)uVar60,(char)uVar36)));
                        auVar24._0_4_ = auVar24._0_4_ + 4;
                        auVar24._4_4_ = iVar51 + 4;
                        auVar24._8_4_ = iVar49 + 4;
                        auVar24._12_4_ = iVar93 + 4;
                        iVar19 = iVar19 + -4;
                        iVar51 = uVar94 - uVar95;
                      } while (iVar19 != 0);
                    }
                  }
                }
                iVar56 = iVar56 - iVar51;
                uVar94 = iVar51 + iVar119;
                pfVar58 = (float *)(iVar27 + 4 + uVar94 * 0xc);
                do {
                  if (uVar54 <= uVar94) break;
                  dVar102 = (dVar72 + (double)*pfVar58) - dVar101;
                  dVar157 = (dVar102 + -1.8) / 1.4000000000000001;
                  dVar103 = 1.0;
                  if (dVar157 <= 1.0) {
                    dVar103 = dVar157;
                  }
                  dVar63 = 0.0;
                  if (0.0 <= dVar157) {
                    dVar63 = dVar103;
                  }
                  dVar102 = (dVar102 / dVar73 + -0.25) * 4.0;
                  dVar103 = 1.0;
                  if (dVar102 <= 1.0) {
                    dVar103 = dVar102;
                  }
                  dVar157 = 0.0;
                  if (0.0 <= dVar102) {
                    dVar157 = dVar103;
                  }
                  dVar103 = dVar74 * dVar63 * dVar63 * (3.0 - (dVar63 + dVar63)) *
                                     dVar157 * dVar157 * (3.0 - (dVar157 + dVar157)) * 255.0;
                  uVar36 = unnamed_function_14705(dVar103);
                  *(char *)(uVar94 + iVar31) = (char)uVar36;
                  uVar94 = uVar94 + 1;
                  pfVar58 = pfVar58 + 3;
                  iVar56 = iVar56 + -1;
                } while (iVar56 != 0);
              }
            }
          }
          uVar36 = (undefined4)((ulonglong)dVar103 >> 0x20);
          iVar55 = iVar55 + 0x28;
        } while (iVar55 != iVar53);
      }
      cStack_2d = '\x06';
      uStack_32 = 0;
      puStack_38 = puRam0014049c;
      uStack_34 = uRam001404a0;
      uStack_50._4_4_ = (undefined1 (*) [16])iVar31;
      uStack_48._0_4_ = uVar54;
      uStack_48._4_4_ = uVar54;
      unnamed_function_6756(&dStack_40,(int)&uStack_50 + 4,1);
      uStack_58 = SUB84(dStack_40,0);
      piStack_54 = (int *)((ulonglong)dStack_40 >> 0x20);
      unnamed_function_6758(iVar28,&puStack_38,&uStack_58);
      if (uStack_50._4_4_ != (undefined1 (*) [16])0x0) {
        uStack_48._0_4_ = 0;
        unnamed_function_14769(uStack_50._4_4_);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
    piVar52 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar28 = piStack_24[1], piStack_24[1] = iVar28 + -1, iVar28 == 0)) {
      uVar26 = CONCAT44(uVar36,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar26);
      uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar28 = piVar52[2];
      if ((iVar28 == 0) || (piVar52[2] = iVar28 + -1, iVar28 == 0)) {
        uVar26 = CONCAT44(uVar36,piVar52);
        (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(uVar26);
        uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
  }
  unnamed_function_622(&ppppppiStack_18,*piVar41 + 0xd4,0x138066);
  cVar1 = cRam001ddf40;
  iVar28 = (int)uStack_10._3_1_;
  bVar39 = iVar28 < 0;
  if (!bVar39) {
    iStack_14 = iVar28;
  }
  if (iStack_14 == 7) {
    pppppppiVar59 = (int *******)ppppppiStack_18;
    if (!bVar39) {
      pppppppiVar59 = &ppppppiStack_18;
    }
    if (*pppppppiVar59 == (int ******)0x61576666 && *(int *)((int)pppppppiVar59 + 3) == 0x72657461)
    {
      if (bVar39) {
        unnamed_function_14769(ppppppiStack_18);
      }
      if (cVar1 != '\0') {
        iVar28 = ((undefined4 *)*piVar40)[1];
        if (iVar28 != 0) {
          uVar60 = *(undefined4 *)(piVar40[2] + 0x74);
          ppppppiVar97 = *(int *******)*piVar40;
          ppppppiVar37 = (int ******)export::_ZNSt3__219__shared_weak_count4lockEv(iVar28);
          if (ppppppiVar37 != (int ******)0x0) {
            ppppppiVar37[2] = (int *****)((int)ppppppiVar37[2] + 1);
            pppppiVar120 = ppppppiVar37[1];
            ppppppiVar37[1] = (int *****)((int)pppppiVar120 + -1);
            if (pppppiVar120 == (int *****)0x0) {
              uVar26 = CONCAT44(uVar36,ppppppiVar37);
              (**(code **)(ZEXT48((*ppppppiVar37)[2]) * 4))(uVar26);
              uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
              pppppiVar120 = ppppppiVar37[2];
              if ((pppppiVar120 == (int *****)0x0) ||
                 (ppppppiVar37[2] = (int *****)((int)pppppiVar120 + -1),
                 pppppiVar120 == (int *****)0x0)) {
                uVar26 = CONCAT44(uVar36,ppppppiVar37);
                (**(code **)(ZEXT48((*ppppppiVar37)[4]) * 4))(uVar26);
                uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
              }
            }
            ppppppiVar37[2] = (int *****)((int)ppppppiVar37[2] + 1);
            iStack_c = 0x18d634;
            uStack_10 = 0xf18;
            ppppppiStack_18 = (int ******)export::_Znwm(8);
            ((int *******)ppppppiStack_18)[1] = ppppppiVar37;
            *ppppppiStack_18 = (int *****)ppppppiVar97;
            pppppiVar120 = ppppppiVar37[2];
            if ((pppppiVar120 == (int *****)0x0) ||
               (ppppppiVar37[2] = (int *****)((int)pppppiVar120 + -1),
               pppppiVar120 == (int *****)0x0)) {
              uVar26 = CONCAT44(uVar36,ppppppiVar37);
              (**(code **)(ZEXT48((*ppppppiVar37)[4]) * 4))(uVar26);
              uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
            unnamed_function_4112(iStack_8,uVar60,&ppppppiStack_18,*piVar40 + 0x308);
            if (*(uint *)(iStack_c + 4) != 0) {
              uVar26 = CONCAT44(uVar36,ppppppiStack_18);
              (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uVar26);
              uVar36 = (undefined4)((ulonglong)uVar26 >> 0x20);
            }
            goto code_r0x8038223a;
          }
        }
        unnamed_function_546();
        do {
          halt_trap();
        } while( true );
      }
      goto code_r0x8038223a;
    }
  }
  if (iVar28 < 0) {
    unnamed_function_14769(ppppppiStack_18);
  }
code_r0x8038223a:
  unnamed_function_3380(*piVar40,&iStack_8,piVar41,piVar40[2]);
  if ((piStack_4 != (int *)0x0) && (iVar28 = piStack_4[1], piStack_4[1] = iVar28 + -1, iVar28 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(CONCAT44(uVar36,piStack_4));
    iVar28 = piStack_4[2];
    if ((iVar28 == 0) || (piStack_4[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3374   WASM index 3374  Address 0x803822bb */

void unnamed_function_3374(undefined4 *param1)

{
  undefined4 param2;
  undefined4 param1_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  param2 = param1[8];
  param1_00 = *param1;
  iVar1 = param1[1];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uVar2 = param1[2];
  iVar3 = param1[3];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar4 = param1[4];
  iVar5 = param1[5];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = param1[6];
  piVar7 = (int *)param1[7];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  iStack_4 = 0x18d644;
  uStack_8 = 0xf17;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x20);
  apuStack_10[0][7] = piVar7;
  apuStack_10[0][6] = uVar6;
  apuStack_10[0][5] = iVar5;
  apuStack_10[0][4] = uVar4;
  apuStack_10[0][3] = iVar3;
  apuStack_10[0][2] = uVar2;
  apuStack_10[0][1] = iVar1;
  *apuStack_10[0] = param1_00;
  if ((piVar7 != (int *)0x0) && (piVar7[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar1 = piVar7[2];
    if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  unnamed_function_3330(param1_00,param2,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  unnamed_function_192(param1 + 9);
  return;
}



/* F3375   WASM index 3375  Address 0x8038241e */

void unnamed_function_3375(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_4111(puVar1[4],*(undefined4 *)(puVar1[2] + 0x74),puVar1[8]);
  unnamed_function_3380(*puVar1,puVar1 + 4,puVar1 + 6,puVar1[2]);
  return;
}



/* F3376   WASM index 3376  Address 0x80382453 */

void unnamed_function_3376(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  undefined4 param2;
  undefined4 uVar4;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = ((undefined4 *)*piVar2)[1];
  if (iVar3 != 0) {
    param1_00 = piVar2[4];
    param2 = *(undefined4 *)(piVar2[2] + 0x74);
    uVar4 = *(undefined4 *)*piVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = piVar1[2] + 1;
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1[2] = piVar1[2] + 1;
      iStack_4 = 0x18d634;
      uStack_8 = 0xf18;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar4;
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
      unnamed_function_4112(param1_00,param2,apuStack_10,*piVar2 + 0x308);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      unnamed_function_3380(*piVar2,piVar2 + 4,piVar2 + 6,piVar2[2]);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3377   WASM index 3377  Address 0x8038259c */

void unnamed_function_3377(int param1)

{
  unnamed_function_3378(param1 + 0xc);
  return;
}



/* F3378   WASM index 3378  Address 0x803825a8 */

void unnamed_function_3378(int *param1)

{
  if (param1[0x18] != 0) {
    param1[0x19] = 0;
    unnamed_function_14769(param1[0x18]);
  }
  if (param1[0x15] != 0) {
    param1[0x16] = 0;
    unnamed_function_14769(param1[0x15]);
  }
  if (param1[0x12] != 0) {
    param1[0x13] = 0;
    unnamed_function_14769(param1[0x12]);
  }
  if (param1[0xf] != 0) {
    param1[0x10] = 0;
    unnamed_function_14769(param1[0xf]);
  }
  if (param1[0xc] != 0) {
    param1[0xd] = 0;
    unnamed_function_14769(param1[0xc]);
  }
  if (param1[9] != 0) {
    param1[10] = 0;
    unnamed_function_14769(param1[9]);
  }
  if (param1[6] != 0) {
    param1[7] = 0;
    unnamed_function_14769(param1[6]);
  }
  if (param1[3] != 0) {
    param1[4] = 0;
    unnamed_function_14769(param1[3]);
  }
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
  }
  return;
}



/* F3379   WASM index 3379  Address 0x803826aa */

void unnamed_function_3379(double *param1,undefined4 *param2,double param3,double param4)

{
  undefined1 uVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  int param1_00;
  double dVar7;
  double dVar8;
  double param2_00;
  
  uVar1 = 0;
  piVar5 = (int *)*param2;
  iVar6 = piVar5[1];
  if (iVar6 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar6 = *piVar5;
      if (iVar6 != 0) {
        piVar5 = *(int **)(iVar6 + 0xa8);
        iVar6 = piVar5[1];
        if (iVar6 != 0) {
          iVar6 = iVar6 << 3;
          piVar5 = (int *)*piVar5;
          do {
            param1_00 = *piVar5;
            dVar3 = param3 - *(double *)(param1_00 + 8);
            if ((((-1.0 <= dVar3) && (dVar4 = param4 - *(double *)(param1_00 + 0x10), -1.0 <= dVar4)
                 ) && (dVar7 = (*(double *)(param1_00 + 0x20) + -1.0) *
                               *(double *)(param1_00 + 0x28), dVar3 <= dVar7 + 1.0)) &&
               (dVar8 = (*(double *)(param1_00 + 0x18) + -1.0) * *(double *)(param1_00 + 0x30),
               dVar4 <= dVar8 + 1.0)) {
              if (dVar3 <= dVar7) {
                dVar7 = dVar3;
              }
              param2_00 = 0.0;
              if (0.0 <= dVar3) {
                param2_00 = dVar7;
              }
              if (dVar4 <= dVar8) {
                dVar8 = dVar4;
              }
              dVar3 = 0.0;
              if (0.0 <= dVar4) {
                dVar3 = dVar8;
              }
              dVar3 = unnamed_function_3838(param1_00,param2_00,dVar3);
              *param1 = dVar3;
              uVar1 = 1;
              goto code_r0x80382807;
            }
            piVar5 = piVar5 + 2;
            iVar6 = iVar6 + -8;
          } while (iVar6 != 0);
        }
        *(undefined1 *)param1 = 0;
        uVar1 = 0;
        goto code_r0x80382807;
      }
    }
  }
  *(undefined1 *)param1 = 0;
code_r0x80382807:
  *(undefined1 *)(param1 + 1) = uVar1;
  if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3380   WASM index 3380  Address 0x80382861 */

void unnamed_function_3380(int param1,int *param2,int *param3,int param4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [4];
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined1 auVar15 [4];
  int *piVar16;
  undefined4 param4_00;
  undefined4 param4_01;
  undefined4 param2_00;
  undefined4 in_register_20000004;
  undefined8 uVar17;
  int *piVar18;
  undefined1 (*pauVar19) [16];
  undefined4 param3_00;
  undefined4 param4_02;
  undefined4 param4_03;
  undefined4 param4_04;
  undefined4 param4_05;
  undefined8 **param3_01;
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
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int *piVar38;
  int *piVar39;
  undefined4 *puVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  double *pdVar46;
  uint *puVar47;
  uint param2_01;
  float *pfVar48;
  float *pfVar49;
  int *piVar50;
  int *piVar51;
  double *pdVar52;
  undefined4 uVar53;
  double dVar54;
  double dVar55;
  float fVar57;
  undefined1 auVar56 [16];
  undefined8 *puVar58;
  undefined8 *param2_02;
  uint uVar59;
  float *pfVar60;
  float *pfVar61;
  int iVar62;
  uint uVar63;
  int iVar64;
  undefined1 *puVar65;
  int iVar66;
  int iVar67;
  undefined8 *puVar68;
  longlong lVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  float fVar88;
  float fVar89;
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
  undefined1 uVar99;
  undefined1 uVar100;
  int iVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  undefined1 auVar94 [16];
  undefined1 uVar101;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  double *pdVar102;
  int iVar103;
  double dVar104;
  double dVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  int iVar112;
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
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
  double dVar126;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  int iStack_384;
  ulonglong uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined1 uStack_340;
  undefined1 uStack_338;
  undefined1 uStack_320;
  undefined4 uStack_318;
  undefined8 *puStack_314;
  undefined8 **ppuStack_310;
  undefined8 *puStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  double dStack_2d8;
  undefined1 auStack_2d0 [16];
  double dStack_2c0;
  undefined1 auStack_2b8 [16];
  double dStack_2a8;
  undefined1 auStack_2a0 [16];
  double dStack_290;
  undefined1 auStack_288 [16];
  double dStack_278;
  double dStack_270;
  double dStack_268;
  double dStack_260;
  int iStack_258;
  int *piStack_254;
  int iStack_250;
  ulonglong uStack_24c;
  undefined8 uStack_244;
  int iStack_23c;
  ulonglong uStack_238;
  undefined8 uStack_230;
  int iStack_228;
  ulonglong uStack_224;
  undefined8 uStack_21c;
  undefined1 (*pauStack_214) [16];
  ulonglong uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  double dStack_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  double dStack_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double dStack_190;
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined2 uStack_177;
  char cStack_175;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  double dStack_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_100;
  double dStack_f8;
  double dStack_f0;
  undefined1 (*pauStack_e8) [16];
  uint uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  undefined1 auStack_a8 [8];
  int *piStack_a0;
  uint uStack_9c;
  float fStack_98;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  int *piStack_88;
  uint uStack_84;
  float fStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 *puStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  undefined8 *puStack_60;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_20;
  undefined8 uStack_1c;
  int **ppiStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  dVar77 = 0.0;
  dVar76 = 0.0;
  piVar18 = (int *)export::_Znwm(0x3b8);
  *piVar18 = 0x1758f8;
  piVar18[1] = 0;
  piVar18[2] = 0;
  piVar38 = piVar18 + 4;
  unnamed_function_1173(piVar38,param2,param3);
  piVar39 = (int *)piVar18[6];
  if (piVar39 == (int *)0x0) {
    piVar18[5] = (int)piVar38;
    piVar18[1] = piVar18[1] + 1;
    piVar18[2] = piVar18[2] + 1;
    piVar18[6] = (int)piVar18;
code_r0x8038292e:
    iVar41 = piVar18[1];
    piVar18[1] = iVar41 + -1;
    if (iVar41 == 0) {
      uVar17 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar41 = piVar18[2];
      if ((iVar41 == 0) || (piVar18[2] = iVar41 + -1, iVar41 == 0)) {
        uVar17 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar17);
        in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      }
    }
  }
  else if (piVar39[1] == -1) {
    piVar18[5] = (int)piVar38;
    piVar18[1] = piVar18[1] + 1;
    piVar18[2] = piVar18[2] + 1;
    piVar18[6] = (int)piVar18;
    iVar41 = piVar39[2];
    if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar39);
      (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
    goto code_r0x8038292e;
  }
  uStack_1c = CONCAT17(6,(undefined7)uStack_1c);
  piStack_20 = piRam0014617d;
  uStack_1c = CONCAT62((int6)(uStack_1c >> 0x10),uRam00146181) & 0xffffffffff00ffff;
  ppiStack_10 = &piStack_20;
  piStack_4 = piVar18 + 0x8a;
  unnamed_function_684(aiStack_c,&piStack_4,&piStack_20,&ppiStack_10);
  if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
    *(undefined4 *)(aiStack_c[0] + 0x18) = 4;
    puVar40 = *(undefined4 **)(aiStack_c[0] + 0x14);
  }
  else {
    *(undefined1 *)(aiStack_c[0] + 0x1f) = 4;
    puVar40 = (undefined4 *)(aiStack_c[0] + 0x14);
  }
  *(undefined1 *)(puVar40 + 1) = 0;
  *puVar40 = 0x706f7270;
  if ((longlong)uStack_1c < 0) {
    unnamed_function_14769(piStack_20);
  }
  iVar41 = *(int *)(param4 + 0x8c);
  if (-1 < *(char *)(param4 + 0x93)) {
    iVar41 = (int)*(char *)(param4 + 0x93);
  }
  if (iVar41 != 0) {
    uStack_1c = CONCAT17(6,(undefined7)uStack_1c);
    piStack_20 = piRam00138d6f;
    uStack_1c = CONCAT62((int6)(uStack_1c >> 0x10),uRam00138d73) & 0xffffffffff00ffff;
    ppiStack_10 = &piStack_20;
    piStack_4 = piVar18 + 0x8a;
    unnamed_function_684(aiStack_c,&piStack_4,&piStack_20,&ppiStack_10);
    puVar68 = (undefined8 *)(aiStack_c[0] + 0x14);
    puVar58 = (undefined8 *)(param4 + 0x88);
    if (puVar68 != puVar58) {
      iVar41 = (int)*(char *)(param4 + 0x93);
      if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
        param2_02 = *(undefined8 **)(param4 + 0x88);
        if (-1 < iVar41) {
          param2_02 = puVar58;
        }
        iVar67 = *(int *)(param4 + 0x8c);
        if (-1 < iVar41) {
          iVar67 = iVar41;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar68,param2_02,iVar67);
      }
      else if (iVar41 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar68,*(undefined4 *)(param4 + 0x88),*(undefined4 *)(param4 + 0x8c));
      }
      else {
        *(undefined4 *)(aiStack_c[0] + 0x1c) = *(undefined4 *)(param4 + 0x90);
        *puVar68 = *puVar58;
      }
    }
    if ((longlong)uStack_1c < 0) {
      unnamed_function_14769(piStack_20);
    }
  }
  iVar41 = *param3;
  piStack_20 = (int *)export::_Znwm(0x10);
  *(undefined1 *)((int)piStack_20 + 0xd) = 0;
  *(ulonglong *)piStack_20 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)piStack_20 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_1c = -0x7fffffeffffffff3;
  iVar41 = unnamed_function_172(iVar41 + 0xd4,&piStack_20);
  if (iVar41 == 0) {
    dVar72 = 0.0;
  }
  else {
    dVar72 = *(double *)(iVar41 + 0x18);
  }
  if ((longlong)uStack_1c < 0) {
    unnamed_function_14769(piStack_20);
  }
  if (dVar72 != 0.0) {
    *(double *)(piVar18 + 0x82) = dVar72;
  }
  *(undefined1 *)(piVar18 + 0x6a) = 0;
  *(undefined8 *)(piVar18 + 0x10) = *(undefined8 *)(param1 + 0x308);
  *(undefined1 (*) [16])(piVar18 + 0x12) = *(undefined1 (*) [16])(param1 + 0x310);
  unnamed_function_6810(piVar38);
  iVar41 = unnamed_function_3218(*param3 + 0xd4,0x14049c);
  if ((iVar41 == 0) || (piVar39 = *(int **)(param4 + 0x74), piVar39 == (int *)0x0))
  goto code_r0x80386384;
  iVar41 = *param2;
  dVar72 = 0.0;
  if ((bRam001e2ef0 != 0) && (dRam001dde28 <= 0.0)) goto code_r0x80386384;
  uStack_178 = 0;
  uStack_180._0_4_ = 0x69736f70;
  uStack_180._4_4_ = (int *)0x6e6f6974;
  cStack_175 = '\b';
  unnamed_function_6757(&iStack_2c,iVar41,&uStack_180);
  if (cStack_175 < '\0') {
    unnamed_function_14769((int)uStack_180);
  }
  dVar20 = dRam001dde40;
  dVar54 = dRam001dde38;
  dVar55 = dRam001dde30;
  if ((iStack_2c != 0) &&
     (iVar41 = *(int *)(iVar41 + 0x1c),
     uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200),
     uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8),
     uStack_180 = (double)CONCAT44(uStack_180._4_4_,(int)uStack_180), iVar41 != 0)) {
    iStack_30 = *(int *)(iStack_2c + 4);
    uVar59 = *(byte *)(iStack_2c + 0x10) - 1 & 0xff;
    if (uVar59 < 4) {
      uVar59 = (uint)*(byte *)(uVar59 + 0x18ec78);
    }
    else {
      uVar59 = 2;
    }
    uVar42 = *(uint *)(iStack_2c + 8) >> (uVar59 & 0x1f);
    uVar43 = uVar42 / *(uint *)(iStack_2c + 0x14);
    uVar59 = *(uint *)(iVar41 + 4);
    if ((byte)(*(char *)(iVar41 + 0x10) - 1U) < 4) {
      uVar44 = (uint)*(byte *)((byte)(*(char *)(iVar41 + 0x10) - 1) + 0x18ec78);
    }
    else {
      uVar44 = 2;
    }
    uVar44 = *(uint *)(iVar41 + 8) >> (uVar44 & 0x1f);
    uVar45 = uVar44 / *(uint *)(iVar41 + 0x14);
    uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200);
    uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8);
    uStack_180 = (double)CONCAT44(uStack_180._4_4_,(int)uStack_180);
    if ((((uVar59 != 0) &&
         (uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200),
         uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8),
         uStack_180 = (double)CONCAT44(uStack_180._4_4_,(int)uStack_180),
         *(uint *)(iStack_2c + 0x14) <= uVar42)) &&
        (uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200),
        uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8),
        uStack_180 = (double)CONCAT44(uStack_180._4_4_,(int)uStack_180),
        *(uint *)(iVar41 + 0x14) <= uVar44)) &&
       (uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200),
       uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8),
       uStack_180 = (double)CONCAT44(uStack_180._4_4_,(int)uStack_180), iStack_30 != 0)) {
      if ((double *)(param1 + 0x308) != (double *)0x0) {
        dVar77 = *(double *)(param1 + 0x318);
        dVar76 = *(double *)(param1 + 0x308);
        dVar72 = *(double *)(param1 + 0x310);
      }
      uStack_34 = 0;
      uStack_3c = 0;
      _auStack_50 = ZEXT816(0);
      uStack_40 = 0x3f800000;
      uStack_54 = 0;
      uStack_5c = 0;
      if (0x3fffffff < uVar43) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar41 = uVar43 * 4;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(iVar41);
      pauVar13 = pauVar19;
      if (iVar41 - 4U < 0xc) {
code_r0x80382e3e:
        do {
          *(undefined4 *)*pauVar13 = 0xffffffff;
          pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
        } while (pauVar13 != (undefined1 (*) [16])(*pauVar19 + iVar41));
      }
      else {
        uVar44 = (iVar41 - 4U >> 2) + 1;
        uVar63 = uVar44 & 0x7ffffffc;
        uVar42 = uVar63;
        do {
          auVar82._8_8_ = 0xffffffffffffffff;
          auVar82._0_8_ = 0xffffffffffffffff;
          *pauVar13 = auVar82;
          pauVar13 = pauVar13 + 1;
          uVar42 = uVar42 - 4;
        } while (uVar42 != 0);
        pauVar13 = (undefined1 (*) [16])(*pauVar19 + uVar63 * 4);
        if (uVar63 != uVar44) goto code_r0x80382e3e;
      }
      uStack_5c = CONCAT44(iVar41 >> 2,pauVar19);
      puStack_60 = &uStack_3c;
      puStack_64 = auStack_50;
      piStack_68 = &iStack_30;
      puStack_6c = &uStack_5c;
      iStack_70 = 0;
      uStack_78 = 0;
      _auStack_90 = ZEXT816(0);
      fStack_80 = 1.0;
      uStack_54 = uVar43;
      if (piVar39[1] != 0) {
        if (dVar20 <= 0.0) {
          dVar20 = 0.0;
        }
        if (dVar54 <= 0.0) {
          dVar54 = 0.0;
        }
        if (dVar55 <= 0.01) {
          dVar55 = 0.01;
        }
        pdVar46 = (double *)*piVar39;
        pdVar52 = pdVar46 + piVar39[1] * 5;
        do {
          if ((pdVar46[1] != 0.0) && (iVar41 = *(int *)(pdVar46 + 2), iVar41 != 0)) {
            dVar22 = *(double *)(iVar41 + 0x40);
            dVar21 = *(double *)(iVar41 + 0x58) - dVar22;
            if (2.0 < dVar21) {
              dVar23 = *(double *)(iVar41 + 0x60) - *(double *)(iVar41 + 0x48);
              dVar24 = *(double *)(iVar41 + 0x50) - *(double *)(iVar41 + 0x38);
              if (dVar23 <= dVar24) {
                dVar23 = dVar24;
              }
              if (4.5 <= dVar23) {
                iVar41 = (int)*pdVar46;
                uVar42 = iVar41 + 2;
                uVar63 = (uint)(pdVar46[1] + *pdVar46);
                uVar44 = uVar45;
                if (uVar63 <= uVar45) {
                  uVar44 = uVar63;
                }
                while (uVar42 < uVar44) {
                  puVar47 = (uint *)(uVar59 + iVar41 * 4);
                  uVar63 = *puVar47;
                  if (((uVar63 < uVar43) && (param2_01 = puVar47[1], param2_01 < uVar43)) &&
                     (uVar42 = *(uint *)(uVar59 + uVar42 * 4), uVar42 < uVar43)) {
                    pfVar48 = (float *)(iStack_30 + param2_01 * 0xc);
                    uVar17 = *(undefined8 *)(pfVar48 + 1);
                    fVar57 = (float)((ulonglong)uVar17 >> 0x20);
                    pfVar60 = (float *)(iStack_30 + uVar63 * 0xc);
                    fVar88 = (float)((ulonglong)*(undefined8 *)(pfVar60 + 1) >> 0x20);
                    dVar27 = (double)fVar88;
                    dVar74 = (double)*pfVar48 - (double)*pfVar60;
                    pfVar48 = (float *)(iStack_30 + uVar42 * 0xc);
                    uVar2 = *(undefined8 *)(pfVar48 + 1);
                    dVar23 = (double)(float)uVar2;
                    fVar89 = (float)((ulonglong)uVar2 >> 0x20);
                    dVar24 = (double)fVar89;
                    auVar85[8] = SUB81(dVar24,0);
                    auVar85._0_8_ = dVar23;
                    auVar85[9] = (char)((ulonglong)dVar24 >> 8);
                    auVar85[10] = (char)((ulonglong)dVar24 >> 0x10);
                    auVar85[0xb] = (char)((ulonglong)dVar24 >> 0x18);
                    auVar85[0xc] = (char)((ulonglong)dVar24 >> 0x20);
                    auVar85[0xd] = (char)((ulonglong)dVar24 >> 0x28);
                    auVar85[0xe] = (char)((ulonglong)dVar24 >> 0x30);
                    auVar85[0xf] = (char)((ulonglong)dVar24 >> 0x38);
                    dVar24 = (double)(float)*(undefined8 *)(pfVar60 + 1);
                    dVar25 = (double)fVar88;
                    auVar87[8] = SUB81(dVar25,0);
                    auVar87._0_8_ = dVar24;
                    auVar87[9] = (char)((ulonglong)dVar25 >> 8);
                    auVar87[10] = (char)((ulonglong)dVar25 >> 0x10);
                    auVar87[0xb] = (char)((ulonglong)dVar25 >> 0x18);
                    auVar87[0xc] = (char)((ulonglong)dVar25 >> 0x20);
                    auVar87[0xd] = (char)((ulonglong)dVar25 >> 0x28);
                    auVar87[0xe] = (char)((ulonglong)dVar25 >> 0x30);
                    auVar87[0xf] = (char)((ulonglong)dVar25 >> 0x38);
                    dVar25 = (double)(float)uVar17;
                    dVar26 = (double)fVar57;
                    auVar97[8] = SUB81(dVar26,0);
                    auVar97._0_8_ = dVar25;
                    auVar97[9] = (char)((ulonglong)dVar26 >> 8);
                    auVar97[10] = (char)((ulonglong)dVar26 >> 0x10);
                    auVar97[0xb] = (char)((ulonglong)dVar26 >> 0x18);
                    auVar97[0xc] = (char)((ulonglong)dVar26 >> 0x20);
                    auVar97[0xd] = (char)((ulonglong)dVar26 >> 0x28);
                    auVar97[0xe] = (char)((ulonglong)dVar26 >> 0x30);
                    auVar97[0xf] = (char)((ulonglong)dVar26 >> 0x38);
                    dVar28 = (double)*pfVar48 - (double)*pfVar60;
                    dVar26 = dVar74 * (dVar23 - dVar24) - (dVar25 - dVar24) * dVar28;
                    dVar27 = (dVar25 - dVar24) * ((double)fVar89 - dVar27) -
                             ((double)fVar57 - dVar27) * (dVar23 - dVar24);
                    dVar28 = (auVar97._8_8_ - auVar87._8_8_) * dVar28 -
                             dVar74 * (auVar85._8_8_ - auVar87._8_8_);
                    dVar74 = SQRT(dVar26 * dVar26 + dVar27 * dVar27 + dVar28 * dVar28);
                    if (1e-06 <= dVar74) {
                      dVar74 = 1.0 / dVar74;
                      auVar56._0_8_ = dVar27 * dVar74;
                      auVar56._8_8_ = dVar28 * dVar74;
                      if (0.55 <= auVar56._8_8_) {
                        dVar24 = (dVar72 + (dVar24 + dVar25 + dVar23) / 3.0) - dVar22;
                        dVar25 = (dVar24 + -1.8) / 1.4000000000000001;
                        dVar23 = 1.0;
                        if (dVar25 <= 1.0) {
                          dVar23 = dVar25;
                        }
                        dVar29 = 0.0;
                        if (0.0 <= dVar25) {
                          dVar29 = dVar23;
                        }
                        dVar24 = (dVar24 / dVar21 + -0.25) * 4.0;
                        dVar23 = 1.0;
                        if (dVar24 <= 1.0) {
                          dVar23 = dVar24;
                        }
                        dVar25 = 0.0;
                        if (0.0 <= dVar24) {
                          dVar25 = dVar23;
                        }
                        if (0.5 <= dVar29 * dVar29 * (3.0 - (dVar29 + dVar29)) *
                                   dVar25 * dVar25 * (3.0 - (dVar25 + dVar25))) {
                          dStack_160 = 0.0;
                          auStack_170 = ZEXT816(0);
                          uStack_180._0_4_ = unnamed_function_3617(&puStack_6c,uVar63);
                          uStack_180._4_4_ = (int *)unnamed_function_3617(&puStack_6c,param2_01);
                          iVar67 = unnamed_function_3617(&puStack_6c,uVar42);
                          uStack_178 = (undefined1)iVar67;
                          uStack_177 = (undefined2)((uint)iVar67 >> 8);
                          cStack_175 = (char)((uint)iVar67 >> 0x18);
                          if (((iVar67 != (int)uStack_180) &&
                              ((int *)(int)uStack_180 != uStack_180._4_4_)) &&
                             ((int *)iVar67 != uStack_180._4_4_)) {
                            iVar64 = (int)uStack_180;
                            if ((int)uStack_180 <= (int)uStack_180._4_4_) {
                              iVar64 = (int)uStack_180._4_4_;
                            }
                            iVar66 = iVar67;
                            if (iVar67 <= iVar64) {
                              iVar66 = iVar64;
                            }
                            iVar64 = (int)uStack_180._4_4_;
                            if ((int)uStack_180 <= (int)uStack_180._4_4_) {
                              iVar64 = (int)uStack_180;
                            }
                            iVar90 = iVar67;
                            if (iVar64 <= iVar67) {
                              iVar90 = iVar64;
                            }
                            iVar67 = (iVar67 + (int)uStack_180 + (int)uStack_180._4_4_) -
                                     (iVar66 + iVar90);
                            pfVar48 = (float *)(iVar66 * 0x4f9ffb7 ^ iVar90 * 0x466f45d ^
                                               iVar67 * 0x127409f);
                            auVar15 = auStack_8c;
                            if (auStack_8c != (undefined1  [4])0x0) {
                              uVar42 = popcnt(auStack_8c);
                              if (uVar42 < 2) {
                                pfVar60 = (float *)((uint)pfVar48 & (int)auStack_8c - 1U);
                              }
                              else {
                                pfVar60 = pfVar48;
                                if ((uint)auStack_8c <= pfVar48) {
                                  pfVar60 = (float *)((uint)pfVar48 % (uint)auStack_8c);
                                }
                              }
                              piVar39 = *(int **)((int)auStack_90 + (int)pfVar60 * 4);
                              if ((piVar39 != (int *)0x0) &&
                                 (piVar39 = (int *)*piVar39, piVar39 != (int *)0x0)) {
                                do {
                                  pfVar49 = (float *)piVar39[1];
                                  if (pfVar48 == pfVar49) {
                                    if (((piVar39[2] == iVar90) && (piVar39[3] == iVar67)) &&
                                       (piVar39[4] == iVar66)) goto code_r0x803837ec;
                                  }
                                  else {
                                    if (uVar42 < 2) {
                                      pfVar49 = (float *)((uint)pfVar49 & (int)auStack_8c - 1U);
                                    }
                                    else if ((uint)auStack_8c <= pfVar49) {
                                      pfVar49 = (float *)((uint)pfVar49 % (uint)auStack_8c);
                                    }
                                    if (pfVar60 != pfVar49) break;
                                  }
                                  piVar39 = (int *)*piVar39;
                                } while (piVar39 != (int *)0x0);
                              }
                            }
                            piVar39 = (int *)export::_Znwm(0x18);
                            *(undefined1 *)(piVar39 + 5) = 1;
                            piVar39[4] = iVar66;
                            piVar39[3] = iVar67;
                            piVar39[2] = iVar90;
                            piVar39[1] = (int)pfVar48;
                            *piVar39 = 0;
                            if (fStack_80 * (float)(uint)auVar15 < (float)(uStack_84 + 1)) {
                              pfVar60 = (float *)0x2;
                              pfVar49 = (float *)((uint)(((uint)auVar15 & (int)auVar15 - 1U) != 0 ||
                                                        (uint)auVar15 < (float *)0x3) |
                                                 (int)auVar15 << 1);
                              pfVar61 = (float *)(int)CEIL((float)(uStack_84 + 1) / fStack_80);
                              if (pfVar49 <= pfVar61) {
                                pfVar49 = pfVar61;
                              }
                              if ((pfVar49 != (float *)0x1) &&
                                 (pfVar60 = pfVar49, ((uint)pfVar49 & (int)pfVar49 - 1U) != 0)) {
                                pfVar60 = (float *)export::_ZNSt3__212__next_primeEm(pfVar49);
                                auVar15 = auStack_8c;
                              }
                              if ((uint)auVar15 < pfVar60) {
code_r0x803834a0:
                                if ((float *)0x3fffffff < pfVar60) goto code_r0x80383cec;
                                uVar53 = export::_Znwm((int)pfVar60 << 2);
                                bVar1 = false;
code_r0x803834b8:
                                auVar15 = auStack_90;
                                auStack_90 = (undefined1  [4])uVar53;
                                if (auVar15 != (undefined1  [4])0x0) {
                                  unnamed_function_14769(auVar15);
                                }
                                auVar85 = _auStack_90;
                                auStack_8c = (undefined1  [4])pfVar60;
                                auVar82 = _auStack_90;
                                if (!bVar1) {
                                  if ((int)pfVar60 << 2 != 0) {
                                    memory_fill(0,(int)pfVar60 << 2,0,auStack_90);
                                  }
                                  piStack_88 = auVar85._8_4_;
                                  if (piStack_88 != (int *)0x0) {
                                    pfVar49 = (float *)piStack_88[1];
                                    uVar42 = popcnt(pfVar60);
                                    if (uVar42 < 2) {
                                      pfVar49 = (float *)((uint)pfVar49 & (int)pfVar60 - 1U);
                                    }
                                    else if (pfVar60 <= pfVar49) {
                                      pfVar49 = (float *)((uint)pfVar49 % (uint)pfVar60);
                                    }
                                    *(int ***)((int)auStack_90 + (int)pfVar49 * 4) = &piStack_88;
                                    piVar51 = (int *)*piStack_88;
                                    if (piVar51 != (int *)0x0) {
                                      do {
                                        pfVar61 = (float *)piVar51[1];
                                        if (uVar42 < 2) {
                                          pfVar61 = (float *)((uint)pfVar61 & (int)pfVar60 - 1U);
                                        }
                                        else if (pfVar60 <= pfVar61) {
                                          pfVar61 = (float *)((uint)pfVar61 % (uint)pfVar60);
                                        }
                                        piVar16 = piVar51;
                                        if (pfVar61 != pfVar49) {
                                          piVar50 = (int *)((int)auStack_90 + (int)pfVar61 * 4);
                                          if (*piVar50 == 0) {
                                            *piVar50 = (int)piStack_88;
                                            pfVar49 = pfVar61;
                                          }
                                          else {
                                            *piStack_88 = *piVar51;
                                            *piVar51 = *(int *)*piVar50;
                                            *(int **)*piVar50 = piVar51;
                                            piVar16 = piStack_88;
                                          }
                                        }
                                        piVar51 = (int *)*piVar16;
                                        piStack_88 = piVar16;
                                      } while (piVar51 != (int *)0x0);
                                    }
                                  }
                                }
                              }
                              else {
                                auVar82 = _auStack_90;
                                if (pfVar60 < (uint)auVar15) {
                                  pfVar49 = (float *)(int)CEIL((float)uStack_84 / fStack_80);
                                  if (((uint)auVar15 < (float *)0x3) ||
                                     (uVar42 = popcnt(auVar15), 1 < uVar42)) {
                                    pfVar49 = (float *)export::_ZNSt3__212__next_primeEm(pfVar49);
                                  }
                                  else {
                                    iVar67 = clz((int)pfVar49 - 1);
                                    if ((float *)0x1 < pfVar49) {
                                      pfVar49 = (float *)(1 << (0x20U - iVar67 & 0x1f));
                                    }
                                  }
                                  if (pfVar60 <= pfVar49) {
                                    pfVar60 = pfVar49;
                                  }
                                  auVar82 = _auStack_90;
                                  if (pfVar60 < (uint)auVar15) {
                                    if (pfVar60 != (float *)0x0) goto code_r0x803834a0;
                                    pfVar60 = (float *)0x0;
                                    uVar53 = 0;
                                    bVar1 = true;
                                    goto code_r0x803834b8;
                                  }
                                }
                              }
                              _auStack_90 = auVar82;
                              auVar15 = auStack_8c;
                              if (((uint)auStack_8c & (int)auStack_8c - 1U) == 0) {
                                pfVar60 = (float *)((int)auStack_8c - 1U & (uint)pfVar48);
                              }
                              else {
                                pfVar60 = pfVar48;
                                if ((uint)auStack_8c <= pfVar48) {
                                  pfVar60 = (float *)((uint)pfVar48 % (uint)auStack_8c);
                                }
                              }
                            }
                            dStack_160 = dVar26 * dVar74;
                            auVar12 = auStack_90;
                            puVar40 = (undefined4 *)((int)auStack_90 + (int)pfVar60 * 4);
                            piVar51 = (int *)*puVar40;
                            if (piVar51 == (int *)0x0) {
                              *piVar39 = (int)piStack_88;
                              piStack_88 = piVar39;
                              *puVar40 = &piStack_88;
                              if (*piVar39 != 0) {
                                pfVar60 = *(float **)(*piVar39 + 4);
                                if (((uint)auVar15 & (int)auVar15 - 1U) == 0) {
                                  pfVar60 = (float *)((uint)pfVar60 & (int)auVar15 - 1U);
                                }
                                else if ((uint)auVar15 <= pfVar60) {
                                  pfVar60 = (float *)((uint)pfVar60 % (uint)auVar15);
                                }
                                *(int **)((int)auVar12 + (int)pfVar60 * 4) = piVar39;
                              }
                            }
                            else {
                              *piVar39 = *piVar51;
                              *piVar51 = (int)piVar39;
                            }
                            uStack_84 = uStack_84 + 1;
                            pauStack_e8 = (undefined1 (*) [16])
                                          ((int)(int *)uStack_78 + uStack_78._4_4_ * 0x28);
                            uStack_1f8._0_4_ = &uStack_78;
                            uStack_200._4_4_ = &uStack_180;
                            uStack_200._0_4_ = &pauStack_e8;
                            auStack_170 = auVar56;
                            if (uStack_78._4_4_ == iStack_70) {
                              unnamed_function_1160(&uStack_200);
                              pauVar13 = pauStack_e8;
                            }
                            else {
                              *(double *)pauStack_e8[2] = dStack_160;
                              pauStack_e8[1] = auVar56;
                              auVar7._4_4_ = uStack_180._4_4_;
                              auVar7._0_4_ = (int)uStack_180;
                              auVar7[8] = uStack_178;
                              auVar7._9_2_ = uStack_177;
                              auVar7[0xb] = cStack_175;
                              auVar7._12_4_ = uStack_174;
                              *pauStack_e8 = auVar7;
                              pauVar13 = (undefined1 (*) [16])(pauStack_e8[2] + 8);
                            }
                            uStack_78 = CONCAT44(((int)pauVar13 - (int)(int *)uStack_78) / 0x28,
                                                 (int *)uStack_78);
                            iVar67 = (int)uStack_3c + (int)uStack_180 * 0x68;
                            auVar78._0_8_ = dVar27 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),0)
                            ;
                            auVar78._8_8_ = dVar28 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),8)
                            ;
                            *(undefined1 (*) [16])(iVar67 + 0x18) = auVar78;
                            *(double *)(iVar67 + 0x28) = dVar26 + *(double *)(iVar67 + 0x28);
                            iVar67 = (int)uStack_3c + (int)uStack_180._4_4_ * 0x68;
                            auVar79._0_8_ = dVar27 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),0)
                            ;
                            auVar79._8_8_ = dVar28 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),8)
                            ;
                            *(undefined1 (*) [16])(iVar67 + 0x18) = auVar79;
                            *(double *)(iVar67 + 0x28) = dVar26 + *(double *)(iVar67 + 0x28);
                            iVar67 = (int)uStack_3c +
                                     CONCAT13(cStack_175,CONCAT21(uStack_177,uStack_178)) * 0x68;
                            auVar80._0_8_ = dVar27 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),0)
                            ;
                            auVar80._8_8_ = dVar28 + SUB168(*(undefined1 (*) [16])(iVar67 + 0x18),8)
                            ;
                            *(undefined1 (*) [16])(iVar67 + 0x18) = auVar80;
                            *(double *)(iVar67 + 0x28) = dVar26 + *(double *)(iVar67 + 0x28);
                          }
                        }
                      }
                    }
                  }
code_r0x803837ec:
                  uVar42 = iVar41 + 5;
                  iVar41 = iVar41 + 3;
                }
              }
            }
          }
          pdVar46 = pdVar46 + 5;
        } while (pdVar46 != pdVar52);
        if (uStack_78._4_4_ != 0) {
          _auStack_a8 = ZEXT816(0);
          fStack_98 = 1.0;
          iVar64 = 0;
          iVar41 = 0;
          uVar42 = 0;
          uVar43 = 0;
          iVar67 = (int)(int *)uStack_78;
          do {
            iVar66 = 0;
            do {
              iVar62 = iVar67 + uVar43 * 0x28;
              uStack_180._0_4_ = *(int *)(iVar62 + iVar66 * 4);
              iVar112 = iVar66 + 1;
              iVar90 = 0;
              if (iVar112 != 3) {
                iVar90 = iVar112;
              }
              iVar90 = *(int *)(iVar62 + iVar90 * 4);
              uStack_180._4_4_ = (int *)(int)uStack_180;
              if (iVar90 <= (int)uStack_180) {
                uStack_180._4_4_ = (int *)iVar90;
              }
              if ((int)uStack_180 <= iVar90) {
                uStack_180._0_4_ = iVar90;
              }
              lVar69 = CONCAT44(uStack_180._4_4_,(int)uStack_180);
              uVar44 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_180,8);
              if (uVar42 != 0) {
                uVar45 = popcnt(uVar42);
                if (uVar45 < 2) {
                  uVar59 = uVar42 - 1 & uVar44;
                }
                else {
                  uVar59 = uVar44;
                  if (uVar42 <= uVar44) {
                    uVar59 = uVar44 % uVar42;
                  }
                }
                puVar40 = *(undefined4 **)(iVar41 + uVar59 * 4);
                if ((puVar40 != (undefined4 *)0x0) &&
                   (piVar39 = (int *)*puVar40, piVar39 != (int *)0x0)) {
                  do {
                    uVar63 = piVar39[1];
                    if (uVar44 == uVar63) {
                      if (*(longlong *)(piVar39 + 2) == lVar69) goto code_r0x80383c9c;
                    }
                    else {
                      if (uVar45 < 2) {
                        uVar63 = uVar63 & uVar42 - 1;
                      }
                      else if (uVar42 <= uVar63) {
                        uVar63 = uVar63 % uVar42;
                      }
                      if (uVar63 != uVar59) break;
                    }
                    piVar39 = (int *)*piVar39;
                  } while (piVar39 != (int *)0x0);
                }
              }
              piVar39 = (int *)export::_Znwm(0x20);
              piVar39[6] = -1;
              piVar39[4] = 0;
              piVar39[5] = -1;
              *(longlong *)(piVar39 + 2) = lVar69;
              piVar39[1] = uVar44;
              *piVar39 = 0;
              if (fStack_98 * (float)uVar42 < (float)(iVar64 + 1)) {
                uVar59 = 2;
                uVar45 = (uint)((uVar42 & uVar42 - 1) != 0 || uVar42 < 3) | uVar42 << 1;
                uVar63 = (uint)CEIL((float)(iVar64 + 1) / fStack_98);
                if (uVar45 <= uVar63) {
                  uVar45 = uVar63;
                }
                if ((uVar45 != 1) && (uVar59 = uVar45, (uVar45 & uVar45 - 1) != 0)) {
                  uVar59 = export::_ZNSt3__212__next_primeEm(uVar45);
                  uVar42 = auStack_a8._4_4_;
                }
                if (uVar42 < uVar59) {
code_r0x80383a80:
                  if (0x3fffffff < uVar59) {
code_r0x80383cec:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  bVar1 = false;
                  uVar53 = export::_Znwm(uVar59 << 2);
code_r0x80383a98:
                  uVar14 = auStack_a8._0_4_;
                  auStack_a8._0_4_ = uVar53;
                  if (uVar14 != 0) {
                    unnamed_function_14769(uVar14);
                  }
                  auVar85 = _auStack_a8;
                  auStack_a8._4_4_ = uVar59;
                  auVar82 = _auStack_a8;
                  if (!bVar1) {
                    if (uVar59 << 2 != 0) {
                      memory_fill(0,uVar59 << 2,0,auStack_a8._0_4_);
                    }
                    piStack_a0 = auVar85._8_4_;
                    if (piStack_a0 != (int *)0x0) {
                      uVar42 = piStack_a0[1];
                      uVar45 = popcnt(uVar59);
                      if (uVar45 < 2) {
                        uVar42 = uVar42 & uVar59 - 1;
                      }
                      else if (uVar59 <= uVar42) {
                        uVar42 = uVar42 % uVar59;
                      }
                      *(int ***)(auStack_a8._0_4_ + uVar42 * 4) = &piStack_a0;
                      piVar51 = (int *)*piStack_a0;
                      if (piVar51 != (int *)0x0) {
                        do {
                          uVar63 = piVar51[1];
                          if (uVar45 < 2) {
                            uVar63 = uVar63 & uVar59 - 1;
                          }
                          else if (uVar59 <= uVar63) {
                            uVar63 = uVar63 % uVar59;
                          }
                          piVar16 = piVar51;
                          if (uVar42 != uVar63) {
                            piVar50 = (int *)(auStack_a8._0_4_ + uVar63 * 4);
                            if (*piVar50 == 0) {
                              *piVar50 = (int)piStack_a0;
                              uVar42 = uVar63;
                            }
                            else {
                              *piStack_a0 = *piVar51;
                              *piVar51 = *(int *)*piVar50;
                              *(int **)*piVar50 = piVar51;
                              piVar16 = piStack_a0;
                            }
                          }
                          piVar51 = (int *)*piVar16;
                          piStack_a0 = piVar16;
                        } while (piVar51 != (int *)0x0);
                      }
                    }
                  }
                }
                else {
                  auVar82 = _auStack_a8;
                  if (uVar59 < uVar42) {
                    uVar45 = (uint)CEIL((float)uStack_9c / fStack_98);
                    if ((uVar42 < 3) || (uVar63 = popcnt(uVar42), 1 < uVar63)) {
                      uVar45 = export::_ZNSt3__212__next_primeEm(uVar45);
                    }
                    else {
                      iVar41 = clz(uVar45 - 1);
                      if (1 < uVar45) {
                        uVar45 = 1 << (0x20U - iVar41 & 0x1f);
                      }
                    }
                    if (uVar59 <= uVar45) {
                      uVar59 = uVar45;
                    }
                    auVar82 = _auStack_a8;
                    if (uVar59 < uVar42) {
                      if (uVar59 != 0) goto code_r0x80383a80;
                      uVar59 = 0;
                      bVar1 = true;
                      uVar53 = 0;
                      goto code_r0x80383a98;
                    }
                  }
                }
                _auStack_a8 = auVar82;
                uVar42 = auStack_a8._4_4_;
                if ((auStack_a8._4_4_ & auStack_a8._4_4_ - 1) == 0) {
                  uVar59 = auStack_a8._4_4_ - 1 & uVar44;
                }
                else {
                  uVar59 = uVar44;
                  if ((uint)auStack_a8._4_4_ <= uVar44) {
                    uVar59 = uVar44 % (uint)auStack_a8._4_4_;
                  }
                }
              }
              iVar41 = auStack_a8._0_4_;
              puVar40 = (undefined4 *)(auStack_a8._0_4_ + uVar59 * 4);
              piVar51 = (int *)*puVar40;
              if (piVar51 == (int *)0x0) {
                piVar51 = piStack_a0;
                *piVar39 = (int)piStack_a0;
                piStack_a0 = piVar39;
                *puVar40 = &piStack_a0;
                if (piVar51 != (int *)0x0) {
                  uVar44 = piVar51[1];
                  if ((uVar42 & uVar42 - 1) == 0) {
                    uVar44 = uVar42 - 1 & uVar44;
                  }
                  else if (uVar42 <= uVar44) {
                    uVar44 = uVar44 % uVar42;
                  }
                  *(int **)(iVar41 + uVar44 * 4) = piVar39;
                }
              }
              else {
                *piVar39 = *piVar51;
                *piVar51 = (int)piVar39;
              }
              iVar64 = uStack_9c + 1;
              uStack_9c = iVar64;
              iVar67 = (int)(int *)uStack_78;
code_r0x80383c9c:
              piVar39[5] = uVar43;
              piVar39[4] = piVar39[4] + 1;
              piVar39[6] = *(int *)(iVar67 + uVar43 * 0x28 + ((iVar66 + 2U) % 3) * 4);
              iVar66 = iVar112;
            } while (iVar112 != 3);
            uVar43 = uVar43 + 1;
          } while (uVar43 < uStack_78._4_4_);
          iVar41 = 0;
          iStack_ac = 0;
          uStack_b4 = 0;
          if (piStack_a0 != (int *)0x0) {
            iVar67 = 0;
            piVar39 = piStack_a0;
            do {
              if (piVar39[4] == 1) {
                iVar64 = (int)*(undefined8 *)(piVar39 + 2);
                pdVar46 = (double *)((int)uStack_3c + iVar64 * 0x68);
                iVar90 = (int)((ulonglong)*(undefined8 *)(piVar39 + 2) >> 0x20);
                pdVar52 = (double *)((int)uStack_3c + iVar90 * 0x68);
                dVar21 = *pdVar46 - *pdVar52;
                iVar66 = (int)(int *)uStack_78 + piVar39[5] * 0x28;
                dVar23 = pdVar46[1] - pdVar52[1];
                dVar22 = dVar21 * *(double *)(iVar66 + 0x18) - dVar23 * *(double *)(iVar66 + 0x10);
                pdVar102 = (double *)((int)uStack_3c + piVar39[6] * 0x68);
                dVar25 = pdVar46[2] - pdVar52[2];
                dVar24 = dVar23 * *(double *)(iVar66 + 0x20) - dVar25 * *(double *)(iVar66 + 0x18);
                dVar26 = dVar25 * *(double *)(iVar66 + 0x10) - dVar21 * *(double *)(iVar66 + 0x20);
                bVar1 = dVar22 * (pdVar102[2] - pdVar52[2]) +
                        dVar24 * (*pdVar102 - *pdVar52) + dVar26 * (pdVar102[1] - pdVar52[1]) <= 0.0
                ;
                dVar72 = -dVar22;
                if (bVar1) {
                  dVar72 = dVar22;
                }
                dVar22 = -dVar24;
                if (bVar1) {
                  dVar22 = dVar24;
                }
                dVar24 = -dVar26;
                if (bVar1) {
                  dVar24 = dVar26;
                }
                dVar26 = dVar72 * dVar72 + dVar22 * dVar22 + dVar24 * dVar24;
                if (1e-12 <= dVar26) {
                  dVar26 = 1.0 / SQRT(dVar26);
                  dVar72 = dVar72 * dVar26;
                  dVar24 = dVar24 * dVar26;
                  auStack_170._8_8_ = dVar72;
                  auStack_170._0_8_ = dVar24;
                  dVar22 = dVar22 * dVar26;
                  uStack_178 = SUB81(dVar22,0);
                  uStack_177 = (undefined2)((ulonglong)dVar22 >> 8);
                  cStack_175 = (char)((ulonglong)dVar22 >> 0x18);
                  uStack_174 = (undefined4)((ulonglong)dVar22 >> 0x20);
                  pauStack_e8 = (undefined1 (*) [16])(iVar41 + iVar67 * 0x20);
                  uStack_1f8._0_4_ = &uStack_b4;
                  uStack_200._4_4_ = &uStack_180;
                  uStack_200._0_4_ = &pauStack_e8;
                  uStack_180._4_4_ = (int *)iVar64;
                  uStack_180._0_4_ = iVar90;
                  if (iStack_ac == iVar67) {
                    unnamed_function_1120(&uStack_200);
                  }
                  else {
                    pauStack_e8[1] = auStack_170;
                    auVar8._4_4_ = iVar64;
                    auVar8._0_4_ = iVar90;
                    auVar8[8] = uStack_178;
                    auVar8._9_2_ = uStack_177;
                    auVar8[0xb] = cStack_175;
                    auVar8._12_4_ = uStack_174;
                    *pauStack_e8 = auVar8;
                    pauStack_e8 = pauStack_e8 + 2;
                  }
                  iVar67 = (int)pauStack_e8 - (int)(int *)uStack_b4 >> 5;
                  uStack_b4 = CONCAT44(iVar67,(int *)uStack_b4);
                  iVar41 = (int)uStack_3c + iVar90 * 0x68;
                  *(undefined1 *)(iVar41 + 0x50) = 1;
                  *(double *)(iVar41 + 0x30) = dVar22 + *(double *)(iVar41 + 0x30);
                  *(double *)(iVar41 + 0x38) = dVar24 + *(double *)(iVar41 + 0x38);
                  *(double *)(iVar41 + 0x40) = dVar72 + *(double *)(iVar41 + 0x40);
                  dVar25 = SQRT(dVar25 * dVar25 + dVar21 * dVar21 + dVar23 * dVar23);
                  dVar21 = 1e-09;
                  if (1e-09 <= dVar25) {
                    dVar21 = dVar25;
                  }
                  dVar23 = (ABS(dVar23) / dVar21 + -0.15) / 0.30000000000000004;
                  dVar21 = 1.0;
                  if (dVar23 <= 1.0) {
                    dVar21 = dVar23;
                  }
                  dVar25 = 0.0;
                  if (0.0 <= dVar23) {
                    dVar25 = dVar21;
                  }
                  dVar23 = 1.0 - dVar25 * dVar25 * (3.0 - (dVar25 + dVar25));
                  dVar21 = dVar23;
                  if (dVar23 <= *(double *)(iVar41 + 0x58)) {
                    dVar21 = *(double *)(iVar41 + 0x58);
                  }
                  *(double *)(iVar41 + 0x58) = dVar21;
                  iVar41 = (int)uStack_3c + iVar64 * 0x68;
                  *(undefined1 *)(iVar41 + 0x50) = 1;
                  *(double *)(iVar41 + 0x30) = dVar22 + *(double *)(iVar41 + 0x30);
                  *(double *)(iVar41 + 0x38) = dVar24 + *(double *)(iVar41 + 0x38);
                  *(double *)(iVar41 + 0x40) = dVar72 + *(double *)(iVar41 + 0x40);
                  if (dVar23 <= *(double *)(iVar41 + 0x58)) {
                    dVar23 = *(double *)(iVar41 + 0x58);
                  }
                  *(double *)(iVar41 + 0x58) = dVar23;
                  iVar41 = (int)(int *)uStack_b4;
                }
              }
              piVar39 = (int *)*piVar39;
            } while (piVar39 != (int *)0x0);
          }
          uStack_c8 = 0;
          iStack_c4 = 0;
          iStack_c0 = 0;
          uStack_bc = 0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          iStack_d0 = 0;
          uStack_cc = 0;
          pauStack_e8 = (undefined1 (*) [16])0x0;
          uStack_e4 = 0;
          uStack_e0 = 0;
          iStack_dc = 0;
          if (uStack_3c._4_4_ != 0) {
            iVar64 = uStack_3c._4_4_ * 0x68;
            iVar41 = (int)uStack_3c;
            iVar67 = 0;
            do {
              pdVar46 = (double *)(iVar41 + iVar67);
              dVar72 = pdVar46[5];
              dVar22 = pdVar46[3];
              dVar23 = pdVar46[4];
              dVar21 = dVar72 * dVar72 + dVar22 * dVar22 + dVar23 * dVar23;
              if (1e-12 <= dVar21) {
                dVar24 = (dVar77 + pdVar46[2]) * 0.45;
                iVar66 = (int)FLOOR(dVar24);
                iVar90 = iVar66 * 0x27d4eb2f;
                dVar26 = (dVar76 + *pdVar46) * 0.45;
                iVar62 = (int)FLOOR(dVar26);
                iVar112 = iVar62 * 0x165667b1;
                iVar103 = iVar112 + -0x2887e532;
                auVar94._0_4_ = iVar90 + iVar103;
                auVar94._4_4_ = iVar90 + 0x27d4eb2f + iVar103;
                auVar94._8_4_ = iVar90 + iVar103;
                auVar94._12_4_ = iVar90 + iVar103;
                auVar82 = i32x4_shr_u(0xd,auVar94);
                auVar106._8_8_ = 0x4bf19f614bf19f61;
                auVar106._0_8_ = 0x4bf19f614bf19f61;
                auVar82 = i32x4_mul(auVar106,auVar82 ^ auVar94);
                auVar107._8_8_ = 0xffffff00ffffff;
                auVar107._0_8_ = 0xffffff00ffffff;
                auVar85 = i32x4_shr_u(0x10,auVar82);
                auVar82 = f64x2_convert_low_i32x4_s(auVar82 & auVar107 ^ auVar85);
                iVar112 = iVar112 + -0x3ede4ce3;
                uVar59 = iVar90 + iVar112;
                auVar108._0_4_ = uVar59 >> 0xd;
                auVar108._12_4_ = auVar108._0_4_;
                auVar108._8_4_ = auVar108._0_4_;
                uVar42 = iVar90 + 0x27d4eb2f + iVar112;
                auVar108._4_4_ = uVar42 >> 0xd;
                auVar113._4_4_ = uVar59;
                auVar113._0_4_ = uVar59;
                auVar113._8_4_ = uVar59;
                auVar113._12_4_ = uVar59;
                auVar114._8_8_ = auVar113._8_8_;
                auVar114._4_4_ = uVar42;
                auVar114._0_4_ = uVar59;
                auVar115._8_8_ = 0x4bf19f614bf19f61;
                auVar115._0_8_ = 0x4bf19f614bf19f61;
                auVar85 = i32x4_mul(auVar115,auVar108 ^ auVar114);
                auVar116._8_8_ = 0xffffff00ffffff;
                auVar116._0_8_ = 0xffffff00ffffff;
                auVar87 = i32x4_shr_u(0x10,auVar85);
                auVar85 = f64x2_convert_low_i32x4_s(auVar85 & auVar116 ^ auVar87);
                dVar25 = auVar85._0_8_ / 16777215.0;
                dVar74 = auVar85._8_8_ / 16777215.0;
                dVar26 = dVar26 - (double)iVar62;
                dVar26 = dVar26 * dVar26 * (3.0 - (dVar26 + dVar26));
                dVar25 = (auVar82._0_8_ / 16777215.0 - dVar25) * dVar26 + dVar25;
                dVar24 = dVar24 - (double)iVar66;
                dVar24 = dVar55 * (((((auVar82._8_8_ / 16777215.0 - dVar74) * dVar26 + dVar74) -
                                    dVar25) * dVar24 * dVar24 * (3.0 - (dVar24 + dVar24)) + dVar25)
                                   * 0.4 + 0.8);
                pdVar46[9] = dVar24;
                dStack_270 = 1.0 / SQRT(dVar21);
                dStack_260 = dVar72 * dStack_270;
                dStack_268 = dVar23 * dStack_270;
                dStack_270 = dVar22 * dStack_270;
                if (*(char *)(pdVar46 + 10) == '\x01') {
                  dVar72 = pdVar46[8];
                  dVar22 = pdVar46[6];
                  dVar23 = pdVar46[7];
                  dVar21 = dVar72 * dVar72 + dVar22 * dVar22 + dVar23 * dVar23;
                  if (1e-12 < dVar21) {
                    dVar21 = 1.0 / SQRT(dVar21);
                    dStack_260 = dStack_260 + dVar72 * dVar21 * 0.45;
                    dStack_268 = dStack_268 + dVar23 * dVar21 * 0.45;
                    dStack_270 = dStack_270 + dVar22 * dVar21 * 0.45;
                  }
                }
                dVar72 = dVar24 + pdVar46[1];
                uStack_178 = SUB81(dVar72,0);
                uStack_177 = (undefined2)((ulonglong)dVar72 >> 8);
                cStack_175 = (char)((ulonglong)dVar72 >> 0x18);
                uStack_174 = (undefined4)((ulonglong)dVar72 >> 0x20);
                dVar72 = pdVar46[2] + dVar24 * 0.0;
                auStack_170._0_8_ = dVar72;
                uStack_180 = *pdVar46 + dVar24 * 0.0;
                dStack_100 = dStack_270;
                dStack_f8 = dStack_268;
                dStack_f0 = dStack_260;
                uVar53 = unnamed_function_3618
                                   (&pauStack_e8,&uStack_180,&dStack_270,
                                    (dVar76 + uStack_180) * 0.22,(dVar77 + dVar72) * 0.22);
                *(undefined4 *)(pdVar46 + 0xc) = uVar53;
              }
              iVar67 = iVar67 + 0x68;
            } while (iVar64 != iVar67);
          }
          if (uStack_78._4_4_ != 0) {
            piVar51 = (int *)uStack_78 + uStack_78._4_4_ * 10;
            piVar39 = (int *)uStack_78;
            do {
              unnamed_function_3619
                        (&pauStack_e8,*(undefined4 *)((int)uStack_3c + *piVar39 * 0x68 + 0x60),
                         *(undefined4 *)((int)uStack_3c + piVar39[1] * 0x68 + 0x60),
                         *(undefined4 *)((int)uStack_3c + piVar39[2] * 0x68 + 0x60));
              piVar39 = piVar39 + 10;
            } while (piVar39 != piVar51);
          }
          if ((uStack_b4._4_4_ != 0) &&
             (uStack_200 = (double)CONCAT44(uStack_200._4_4_,(undefined1 (**) [16])uStack_200),
             uStack_1f8 = (double)CONCAT44(uStack_1f8._4_4_,(undefined8 *)uStack_1f8),
             uStack_e4 < 0x57e43)) {
            piVar51 = (int *)uStack_b4 + uStack_b4._4_4_ * 8;
            piVar39 = (int *)uStack_b4;
            do {
              pdVar46 = (double *)((int)uStack_3c + piVar39[1] * 0x68);
              pdVar52 = (double *)((int)uStack_3c + *piVar39 * 0x68);
              dVar21 = pdVar52[8];
              dVar22 = pdVar52[6];
              dVar72 = pdVar52[7];
              dVar23 = dVar21 * dVar21 + dVar22 * dVar22 + dVar72 * dVar72;
              if (1e-12 < dVar23) {
                dVar23 = 1.0 / SQRT(dVar23);
                dVar21 = dVar21 * dVar23;
                dVar22 = dVar22 * dVar23;
                dVar72 = dVar72 * dVar23;
              }
              else {
                dVar21 = *(double *)(piVar39 + 6);
                dVar22 = *(double *)(piVar39 + 2);
                dVar72 = *(double *)(piVar39 + 4);
              }
              dVar23 = pdVar46[8];
              dVar24 = pdVar46[6];
              dVar26 = pdVar46[7];
              dVar25 = dVar23 * dVar23 + dVar24 * dVar24 + dVar26 * dVar26;
              if (1e-12 < dVar25) {
                dVar25 = 1.0 / SQRT(dVar25);
                dVar23 = dVar23 * dVar25;
                dVar24 = dVar24 * dVar25;
                dVar26 = dVar26 * dVar25;
              }
              else {
                dVar23 = *(double *)(piVar39 + 6);
                dVar24 = *(double *)(piVar39 + 2);
                dVar26 = *(double *)(piVar39 + 4);
              }
              uVar42 = (uint)CEIL(SQRT((pdVar46[2] - pdVar52[2]) * (pdVar46[2] - pdVar52[2]) +
                                       (*pdVar46 - *pdVar52) * (*pdVar46 - *pdVar52) +
                                       (pdVar46[1] - pdVar52[1]) * (pdVar46[1] - pdVar52[1])) / 0.45
                                 );
              uVar59 = 1;
              if (1 < (int)uVar42) {
                uVar59 = uVar42;
              }
              dVar25 = 0.0;
              uVar42 = 0;
              uVar53 = 0;
              uVar14 = 0;
              param4_00 = 0;
              param4_01 = 0;
              param2_00 = 0;
              do {
                dVar27 = dVar25 / (double)uVar59;
                dVar28 = pdVar46[2] - pdVar52[2];
                dVar29 = *pdVar46 - *pdVar52;
                dStack_1c0 = dVar21 + (dVar23 - dVar21) * dVar27;
                dStack_1d0 = dVar22 + (dVar24 - dVar22) * dVar27;
                dStack_1e0 = dVar72 + (dVar26 - dVar72) * dVar27;
                dVar74 = dStack_1c0 * dStack_1c0 + dStack_1d0 * dStack_1d0 + dStack_1e0 * dStack_1e0
                ;
                if (dVar74 < 1e-12) {
                  dStack_1c0 = *(double *)(piVar39 + 6);
                  dStack_1d0 = *(double *)(piVar39 + 2);
                  dStack_1e0 = *(double *)(piVar39 + 4);
                  dVar74 = dStack_1c0 * dStack_1c0 +
                           dStack_1d0 * dStack_1d0 + dStack_1e0 * dStack_1e0;
                }
                dVar75 = pdVar52[2] + dVar27 * dVar28;
                dVar30 = pdVar52[1] + dVar27 * (pdVar46[1] - pdVar52[1]);
                dVar31 = *pdVar52 + dVar27 * dVar29;
                dVar32 = 1.0 / SQRT(dVar74);
                if (dVar74 == 0.0) {
                  dVar32 = 1.0;
                }
                dStack_1c0 = dStack_1c0 * dVar32;
                dStack_1e0 = dStack_1e0 * dVar32;
                dStack_1d0 = dStack_1d0 * dVar32;
                if (uVar42 == 0) {
                  dVar74 = pdVar52[9];
                }
                else if (uVar42 == uVar59) {
                  dVar74 = pdVar46[9];
                }
                else {
                  auVar81._0_8_ = (dVar77 + dVar75) * 0.45;
                  dVar33 = (dVar76 + dVar31) * 0.45;
                  auVar81._8_8_ = dVar33;
                  auVar82 = f64x2_floor(auVar81);
                  auVar83._0_4_ = (int)auVar82._0_8_;
                  auVar83._4_4_ = auVar83._0_4_;
                  auVar83._8_4_ = auVar83._0_4_;
                  auVar83._12_4_ = auVar83._0_4_;
                  auVar84._8_8_ = auVar83._8_8_;
                  auVar84._4_4_ = (int)auVar82._8_8_;
                  auVar84._0_4_ = auVar83._0_4_;
                  auVar85 = i32x4_mul(ZEXT816(0x165667b127d4eb2f),auVar84);
                  iVar41 = auVar85._0_4_ + SUB164(ZEXT816(0xd7781ace27d4eb2f),0);
                  iVar67 = auVar85._4_4_ + SUB164(ZEXT816(0xd7781ace27d4eb2f),4);
                  uVar99 = (undefined1)((uint)iVar41 >> 8);
                  uVar100 = (undefined1)((uint)iVar41 >> 0x10);
                  uVar101 = (undefined1)((uint)iVar41 >> 0x18);
                  uVar17 = CONCAT17(auVar85[3],
                                    CONCAT16(auVar85[2],
                                             CONCAT15(auVar85[1],CONCAT14(auVar85[0],iVar67))));
                  auVar4[8] = (char)iVar41;
                  auVar4._0_8_ = uVar17;
                  auVar4[9] = uVar99;
                  auVar4[10] = uVar100;
                  auVar4[0xb] = uVar101;
                  auVar3[0xc] = (char)iVar41;
                  auVar3._0_12_ = auVar4;
                  auVar3[0xd] = uVar99;
                  auVar3[0xe] = uVar100;
                  auVar3[0xf] = uVar101;
                  auVar86._0_4_ = iVar41 + iVar67;
                  auVar86._4_4_ = iVar67 + (int)((ulonglong)uVar17 >> 0x20);
                  auVar86._8_4_ = auVar85._8_4_ + auVar4._8_4_;
                  auVar86._12_4_ = auVar85._12_4_ + auVar3._12_4_;
                  auVar87 = i32x4_shr_u(0xd,auVar86);
                  auVar95._8_8_ = 0x4bf19f614bf19f61;
                  auVar95._0_8_ = 0x4bf19f614bf19f61;
                  auVar87 = i32x4_mul(auVar95,auVar87 ^ auVar86);
                  auVar96._8_8_ = 0xffffff00ffffff;
                  auVar96._0_8_ = 0xffffff00ffffff;
                  auVar97 = i32x4_shr_u(0x10,auVar87);
                  auVar87 = f64x2_convert_low_i32x4_s(auVar87 & auVar96 ^ auVar97);
                  iVar41 = auVar85._0_4_ + SUB164(ZEXT816(0xc121b31d27d4eb2f),0);
                  iVar67 = auVar85._4_4_ + SUB164(ZEXT816(0xc121b31d27d4eb2f),4);
                  uVar99 = (undefined1)((uint)iVar41 >> 8);
                  uVar100 = (undefined1)((uint)iVar41 >> 0x10);
                  uVar101 = (undefined1)((uint)iVar41 >> 0x18);
                  uVar17 = CONCAT17(auVar85[3],
                                    CONCAT16(auVar85[2],
                                             CONCAT15(auVar85[1],CONCAT14(auVar85[0],iVar67))));
                  auVar6[8] = (char)iVar41;
                  auVar6._0_8_ = uVar17;
                  auVar6[9] = uVar99;
                  auVar6[10] = uVar100;
                  auVar6[0xb] = uVar101;
                  auVar5[0xc] = (char)iVar41;
                  auVar5._0_12_ = auVar6;
                  auVar5[0xd] = uVar99;
                  auVar5[0xe] = uVar100;
                  auVar5[0xf] = uVar101;
                  auVar98._0_4_ = iVar41 + iVar67;
                  auVar98._4_4_ = iVar67 + (int)((ulonglong)uVar17 >> 0x20);
                  auVar98._8_4_ = auVar85._8_4_ + auVar6._8_4_;
                  auVar98._12_4_ = auVar85._12_4_ + auVar5._12_4_;
                  auVar85 = i32x4_shr_u(0xd,auVar98);
                  auVar109._8_8_ = 0x4bf19f614bf19f61;
                  auVar109._0_8_ = 0x4bf19f614bf19f61;
                  auVar85 = i32x4_mul(auVar109,auVar85 ^ auVar98);
                  auVar110._8_8_ = 0xffffff00ffffff;
                  auVar110._0_8_ = 0xffffff00ffffff;
                  auVar97 = i32x4_shr_u(0x10,auVar85);
                  auVar85 = f64x2_convert_low_i32x4_s(auVar85 & auVar110 ^ auVar97);
                  dVar32 = auVar85._0_8_ / 16777215.0;
                  dVar74 = auVar85._8_8_ / 16777215.0;
                  dVar33 = dVar33 - (double)(int)auVar82._8_8_;
                  dVar33 = dVar33 * dVar33 * (3.0 - (dVar33 + dVar33));
                  dVar74 = (auVar87._8_8_ / 16777215.0 - dVar74) * dVar33 + dVar74;
                  dVar34 = auVar81._0_8_ - (double)auVar83._0_4_;
                  dVar74 = dVar55 * (((((auVar87._0_8_ / 16777215.0 - dVar32) * dVar33 + dVar32) -
                                      dVar74) * dVar34 * dVar34 * (3.0 - (dVar34 + dVar34)) + dVar74
                                     ) * 0.4 + 0.8);
                }
                dVar32 = dVar76 + dVar31;
                dVar35 = dVar77 + dVar75;
                dVar33 = dVar32 * 1.3 + dVar35 * 0.7;
                iVar41 = (int)FLOOR(dVar33);
                iVar67 = iVar41 * 0x165667b1;
                iVar64 = iVar67 + 0x1e859862;
                dVar36 = dVar35 * 1.3 + dVar32 * -0.7;
                iVar66 = (int)FLOOR(dVar36);
                iVar90 = iVar66 * 0x27d4eb2f;
                auVar111._0_4_ = iVar64 + iVar90;
                auVar111._4_4_ = iVar64 + iVar90 + 0x27d4eb2f;
                auVar111._8_4_ = iVar64 + iVar90;
                auVar111._12_4_ = iVar64 + iVar90;
                auVar82 = i32x4_shr_u(0xd,auVar111);
                auVar117._8_8_ = 0x4bf19f614bf19f61;
                auVar117._0_8_ = 0x4bf19f614bf19f61;
                auVar82 = i32x4_mul(auVar117,auVar82 ^ auVar111);
                auVar118._8_8_ = 0xffffff00ffffff;
                auVar118._0_8_ = 0xffffff00ffffff;
                auVar85 = i32x4_shr_u(0x10,auVar82);
                auVar82 = f64x2_convert_low_i32x4_s(auVar82 & auVar118 ^ auVar85);
                iVar67 = iVar67 + 0x82f30b1;
                auVar119._0_4_ = iVar67 + iVar90;
                auVar119._4_4_ = iVar67 + iVar90 + 0x27d4eb2f;
                auVar119._8_4_ = iVar67 + iVar90;
                auVar119._12_4_ = iVar67 + iVar90;
                auVar85 = i32x4_shr_u(0xd,auVar119);
                auVar121._8_8_ = 0x4bf19f614bf19f61;
                auVar121._0_8_ = 0x4bf19f614bf19f61;
                auVar85 = i32x4_mul(auVar121,auVar85 ^ auVar119);
                auVar122._8_8_ = 0xffffff00ffffff;
                auVar122._0_8_ = 0xffffff00ffffff;
                auVar87 = i32x4_shr_u(0x10,auVar85);
                auVar85 = f64x2_convert_low_i32x4_s(auVar85 & auVar122 ^ auVar87);
                dVar34 = auVar85._0_8_ / 16777215.0;
                dVar37 = auVar85._8_8_ / 16777215.0;
                dVar33 = dVar33 - (double)iVar41;
                dVar33 = dVar33 * dVar33 * (3.0 - (dVar33 + dVar33));
                dVar34 = (auVar82._0_8_ / 16777215.0 - dVar34) * dVar33 + dVar34;
                dVar36 = dVar36 - (double)iVar66;
                dVar34 = (((auVar82._8_8_ / 16777215.0 - dVar37) * dVar33 + dVar37) - dVar34) *
                         dVar36 * dVar36 * (3.0 - (dVar36 + dVar36)) + dVar34;
                dVar33 = dVar32 * 3.1 + dVar35 * -1.1;
                iVar41 = (int)FLOOR(dVar33);
                iVar67 = iVar41 * 0x165667b1;
                iVar64 = iVar67 + 0x716aaae4;
                dVar73 = dVar35 * 3.1 + dVar32 * 1.1;
                iVar66 = (int)FLOOR(dVar73);
                iVar90 = iVar66 * 0x27d4eb2f;
                iVar62 = iVar90 + 0x27d4eb2f;
                auVar120._0_4_ = iVar64 + iVar62;
                auVar120._4_4_ = iVar64 + iVar90;
                auVar120._8_4_ = iVar64 + iVar62;
                auVar120._12_4_ = iVar64 + iVar62;
                auVar82 = i32x4_shr_u(0xd,auVar120);
                auVar123._8_8_ = 0x4bf19f614bf19f61;
                auVar123._0_8_ = 0x4bf19f614bf19f61;
                auVar82 = i32x4_mul(auVar123,auVar82 ^ auVar120);
                auVar124._8_8_ = 0xffffff00ffffff;
                auVar124._0_8_ = 0xffffff00ffffff;
                auVar85 = i32x4_shr_u(0x10,auVar82);
                auVar82 = f64x2_convert_low_i32x4_s(auVar82 & auVar124 ^ auVar85);
                iVar67 = iVar67 + 0x5b144333;
                auVar125._0_4_ = iVar67 + iVar62;
                auVar125._4_4_ = iVar67 + iVar90;
                auVar125._8_4_ = iVar67 + iVar62;
                auVar125._12_4_ = iVar67 + iVar62;
                auVar85 = i32x4_shr_u(0xd,auVar125);
                auVar127._8_8_ = 0x4bf19f614bf19f61;
                auVar127._0_8_ = 0x4bf19f614bf19f61;
                auVar85 = i32x4_mul(auVar127,auVar85 ^ auVar125);
                auVar128._8_8_ = 0xffffff00ffffff;
                auVar128._0_8_ = 0xffffff00ffffff;
                auVar87 = i32x4_shr_u(0x10,auVar85);
                auVar85 = f64x2_convert_low_i32x4_s(auVar85 & auVar128 ^ auVar87);
                dVar37 = auVar85._0_8_ / 16777215.0;
                dVar36 = auVar85._8_8_ / 16777215.0;
                dVar33 = dVar33 - (double)iVar41;
                dVar33 = dVar33 * dVar33 * (3.0 - (dVar33 + dVar33));
                dVar36 = (auVar82._8_8_ / 16777215.0 - dVar36) * dVar33 + dVar36;
                dVar73 = dVar73 - (double)iVar66;
                dVar33 = (((auVar82._0_8_ / 16777215.0 - dVar37) * dVar33 + dVar37) - dVar36) *
                         dVar73 * dVar73 * (3.0 - (dVar73 + dVar73)) + dVar36 + -0.7;
                if (dVar33 <= 0.0) {
                  dVar33 = 0.0;
                }
                dVar37 = (pdVar46[0xb] - pdVar52[0xb]) * dVar27 + pdVar52[0xb];
                dVar91 = (dVar20 * (dVar34 * 0.65 + 0.35) + (dVar20 * 1.3 * dVar33) / 0.3) * dVar37;
                dVar33 = dVar91 * 0.25 * 0.0;
                dVar27 = (dVar75 - dVar33) - dStack_1c0 * 0.04;
                dVar33 = (dVar31 - dVar33) - dStack_1d0 * 0.04;
                dVar36 = (dVar30 - dVar91 * 0.25) - dStack_1e0 * 0.04;
                dVar104 = dVar54 * (dVar34 * 0.5 + 0.75) * (dVar37 * 0.65 + 0.35);
                dVar73 = dVar104 * 0.45;
                dVar34 = (dVar75 - dVar91 * 0.0) + dStack_1c0 * dVar73;
                dVar37 = (dVar31 - dVar91 * 0.0) + dStack_1d0 * dVar73;
                dVar73 = (dVar30 - dVar91) + dStack_1e0 * dVar73;
                dVar92 = dVar91 * 0.55 * 0.0;
                dVar105 = dVar104 * 0.92;
                dVar70 = (dVar75 - dVar92) + dStack_1c0 * dVar105;
                dVar92 = (dVar31 - dVar92) + dStack_1d0 * dVar105;
                dVar91 = (dVar30 - dVar91 * 0.55) + dStack_1e0 * dVar105;
                dVar93 = dVar74 * 0.45 * 0.0;
                dVar105 = dVar75 + dVar93 + dStack_1c0 * dVar104;
                dVar93 = dVar31 + dVar93 + dStack_1d0 * dVar104;
                dVar104 = dVar30 + dVar74 * 0.45 + dStack_1e0 * dVar104;
                dVar75 = dVar75 + dVar74 * 0.0;
                auStack_170._8_8_ = dVar93;
                auStack_170._0_8_ = dVar75;
                dVar31 = dVar31 + dVar74 * 0.0;
                dVar30 = dVar30 + dVar74;
                uStack_178 = SUB81(dVar30,0);
                uStack_177 = (undefined2)((ulonglong)dVar30 >> 8);
                cStack_175 = (char)((ulonglong)dVar30 >> 0x18);
                uStack_174 = (undefined4)((ulonglong)dVar30 >> 0x20);
                dVar71 = dStack_1e0 * 0.45 + 1.0;
                uStack_1f8._0_4_ = SUB84(dVar71,0);
                uStack_1f8._4_4_ = (undefined4)((ulonglong)dVar71 >> 0x20);
                uStack_200 = dStack_1d0 * 0.45 + 0.0;
                dStack_190 = dStack_1c0 * 0.1;
                dStack_198 = dStack_1e0 * 0.1 + -1.0;
                dStack_1a0 = dStack_1d0 * 0.1;
                dStack_1a8 = dStack_1c0 * 0.6;
                dStack_1b0 = dStack_1e0 * 0.6 + -1.0;
                dStack_1b8 = dStack_1d0 * 0.6;
                dStack_1c8 = dStack_1e0 + -0.15;
                dStack_1d8 = dStack_1c0 + 0.0;
                dStack_1e0 = dStack_1e0 + 0.55;
                dStack_1e8 = dStack_1d0 + 0.0;
                dStack_278 = dStack_1c0 * 0.45 + 0.0;
                auStack_288._8_4_ = (undefined8 *)uStack_1f8;
                auStack_288._0_8_ = uStack_200;
                auStack_288._12_4_ = uStack_1f8._4_4_;
                bVar1 = 1e-12 <= dVar28 * dVar28 + dVar29 * dVar29 + 0.0;
                dVar74 = 1.0;
                if (bVar1) {
                  dVar74 = dVar29;
                }
                dVar29 = 0.0;
                if (bVar1) {
                  dVar29 = dVar28;
                }
                dVar126 = dVar29 * dVar29 + dVar74 * dVar74 + 0.0;
                dVar28 = 1.0 / SQRT(dVar126);
                if (dVar126 == 0.0) {
                  dVar28 = 1.0;
                }
                dVar74 = (dVar32 * dVar74 * dVar28 + dVar35 * dVar29 * dVar28) * 0.22;
                dStack_1f0 = dStack_278;
                dStack_160 = dVar104;
                dStack_158 = dVar105;
                dStack_150 = dVar92;
                dStack_148 = dVar91;
                dStack_140 = dVar70;
                dStack_138 = dVar37;
                dStack_130 = dVar73;
                dStack_128 = dVar34;
                dStack_120 = dVar33;
                dStack_118 = dVar36;
                dStack_110 = dVar27;
                uStack_180 = dVar31;
                uStack_1f8 = dVar71;
                param3_00 = unnamed_function_3618(&pauStack_e8,&uStack_180,auStack_288,dVar74,0.0);
                dStack_290 = dStack_1d8;
                auStack_2a0._8_8_ = dStack_1e0;
                auStack_2a0._0_8_ = dStack_1e8;
                dVar75 = dVar105 - dVar75;
                dVar31 = dVar93 - dVar31;
                dVar28 = SQRT(dVar75 * dVar75 +
                              dVar31 * dVar31 + (dVar104 - dVar30) * (dVar104 - dVar30)) + 0.0;
                param4_02 = unnamed_function_3618
                                      (&pauStack_e8,auStack_170 + 8,auStack_2a0,dVar74,dVar28 * 0.22
                                      );
                dStack_2a8 = dStack_1c0;
                auStack_2b8._8_8_ = dStack_1c8;
                auStack_2b8._0_8_ = dStack_1d0;
                dVar28 = dVar28 + SQRT((dVar70 - dVar105) * (dVar70 - dVar105) +
                                       (dVar92 - dVar93) * (dVar92 - dVar93) +
                                       (dVar91 - dVar104) * (dVar91 - dVar104));
                param4_03 = unnamed_function_3618
                                      (&pauStack_e8,&dStack_150,auStack_2b8,dVar74,dVar28 * 0.22);
                dStack_2c0 = dStack_1a8;
                auStack_2d0._8_8_ = dStack_1b0;
                auStack_2d0._0_8_ = dStack_1b8;
                dVar28 = dVar28 + SQRT((dVar34 - dVar70) * (dVar34 - dVar70) +
                                       (dVar37 - dVar92) * (dVar37 - dVar92) +
                                       (dVar73 - dVar91) * (dVar73 - dVar91));
                param4_04 = unnamed_function_3618
                                      (&pauStack_e8,&dStack_138,auStack_2d0,dVar74,dVar28 * 0.22);
                dStack_2d8 = dStack_190;
                auStack_2e8._8_8_ = dStack_198;
                auStack_2e8._0_8_ = dStack_1a0;
                dVar27 = dVar27 - dVar34;
                dVar33 = dVar33 - dVar37;
                dVar36 = dVar36 - dVar73;
                param4_05 = unnamed_function_3618
                                      (&pauStack_e8,&dStack_120,auStack_2e8,dVar74,
                                       (dVar28 + SQRT(dVar27 * dVar27 +
                                                      dVar33 * dVar33 + dVar36 * dVar36)) * 0.22);
                if (uVar42 != 0) {
                  unnamed_function_3619(&pauStack_e8,param2_00,param3_00,param4_02);
                  unnamed_function_3619(&pauStack_e8,param2_00,param4_02,param4_00);
                  unnamed_function_3619(&pauStack_e8,param4_00,param4_02,param4_03);
                  unnamed_function_3619(&pauStack_e8,param4_00,param4_03,uVar53);
                  unnamed_function_3619(&pauStack_e8,uVar53,param4_03,param4_04);
                  unnamed_function_3619(&pauStack_e8,uVar53,param4_04,uVar14);
                  unnamed_function_3619(&pauStack_e8,uVar14,param4_04,param4_05);
                  unnamed_function_3619(&pauStack_e8,uVar14,param4_05,param4_01);
                }
                dVar25 = dVar25 + 1.0;
                uVar42 = uVar42 + 1;
                uVar53 = param4_03;
                uVar14 = param4_04;
                param4_00 = param4_02;
                param4_01 = param4_05;
                param2_00 = param3_00;
              } while (uVar59 + 1 != uVar42);
              piVar39 = piVar39 + 8;
            } while ((piVar39 != piVar51) && (uStack_e4 < 0x57e43));
          }
          if (iStack_c0 != 0) {
            unnamed_function_1165(&uStack_200);
            uVar53 = (undefined1 (**) [16])uStack_200;
            puVar40 = (undefined4 *)unnamed_function_547(&uStack_180,0x139b95);
            pauStack_214 = pauStack_e8;
            uStack_210 = CONCAT44(uStack_e0,uStack_e4);
            pauStack_e8 = (undefined1 (*) [16])0x0;
            uStack_e4 = 0;
            uStack_e0 = 0;
            unnamed_function_6753(&uStack_208,&pauStack_214,3);
            uStack_2f0 = uStack_208;
            unnamed_function_6758(uVar53,puVar40,&uStack_2f0);
            if (pauStack_214 != (undefined1 (*) [16])0x0) {
              uStack_210 = uStack_210 & 0xffffffff00000000;
              unnamed_function_14769(pauStack_214);
            }
            if (*(char *)((int)puVar40 + 0xb) < '\0') {
              unnamed_function_14769(*puVar40);
            }
            uVar53 = (undefined1 (**) [16])uStack_200;
            puVar40 = (undefined4 *)unnamed_function_547(&uStack_180,0x13c477);
            iStack_228 = iStack_dc;
            uStack_224 = CONCAT44(uStack_d4,uStack_d8);
            iStack_dc = 0;
            uStack_d8 = 0;
            uStack_d4 = 0;
            unnamed_function_6753(&uStack_21c,&iStack_228,3);
            uStack_2f8 = uStack_21c;
            unnamed_function_6758(uVar53,puVar40,&uStack_2f8);
            if (iStack_228 != 0) {
              uStack_224 = uStack_224 & 0xffffffff00000000;
              unnamed_function_14769(iStack_228);
            }
            if (*(char *)((int)puVar40 + 0xb) < '\0') {
              unnamed_function_14769(*puVar40);
            }
            uVar53 = (undefined1 (**) [16])uStack_200;
            puVar40 = (undefined4 *)unnamed_function_547(&uStack_180,0x130164);
            iStack_23c = iStack_d0;
            uStack_238 = CONCAT44(uStack_c8,uStack_cc);
            iStack_d0 = 0;
            uStack_cc = 0;
            uStack_c8 = 0;
            unnamed_function_6753(&uStack_230,&iStack_23c,2);
            uStack_300 = uStack_230;
            unnamed_function_6758(uVar53,puVar40,&uStack_300);
            if (iStack_23c != 0) {
              uStack_238 = uStack_238 & 0xffffffff00000000;
              unnamed_function_14769(iStack_23c);
            }
            if (*(char *)((int)puVar40 + 0xb) < '\0') {
              unnamed_function_14769(*puVar40);
            }
            iStack_250 = iStack_c4;
            iVar41 = (int)(undefined1 (**) [16])uStack_200;
            iStack_c4 = 0;
            uStack_24c = CONCAT44(uStack_bc,iStack_c0);
            iStack_c0 = 0;
            uStack_bc = 0;
            unnamed_function_6755(&uStack_244,&iStack_250);
            piVar39 = *(int **)(iVar41 + 0x20);
            *(undefined8 *)(iVar41 + 0x1c) = uStack_244;
            if ((piVar39 != (int *)0x0) &&
               (iVar41 = piVar39[1], piVar39[1] = iVar41 + -1, iVar41 == 0)) {
              uVar17 = CONCAT44(in_register_20000004,piVar39);
              (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar17);
              in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
              iVar41 = piVar39[2];
              if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                uVar17 = CONCAT44(in_register_20000004,piVar39);
                (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
              }
            }
            if (iStack_250 != 0) {
              uStack_24c = uStack_24c & 0xffffffff00000000;
              unnamed_function_14769(iStack_250);
            }
            iVar41 = 0;
            dVar77 = 0.0;
            if (iRam001e2ee8 == 0) {
              uStack_308 = 0;
              puStack_30c = (undefined8 *)((uint)puStack_30c & 0xffff0000);
              ppuStack_310 = (undefined8 **)((uint)ppuStack_310 & 0xffffff00);
              uStack_320 = 0;
              uStack_338 = 0;
              uStack_318 = 0;
              puStack_314 = (undefined8 *)((uint)puStack_314 & 0xffffff00);
              uStack_340 = 1;
              uStack_348 = uRam001dddc0;
              auStack_358 = auRam001dddb0;
              if (cRam001e2f08 == '\0') {
                unnamed_function_14685(0x11ed);
                cRam001e2f08 = '\x01';
              }
              iVar67 = iRam001e2f00;
              if (iRam001e2f00 == 0) {
                iVar64 = export::_Znwm(0x40000);
                memory_fill(0,0x40000,0xff,iVar64);
                iVar67 = iVar64;
                do {
                  dVar72 = (dVar77 + 0.5) * 0.00390625;
                  dVar55 = dVar72 + -0.00390625;
                  dVar54 = dVar72 + 0.00390625;
                  uVar59 = 0;
                  iVar66 = 0;
                  dVar76 = 0.0;
                  do {
                    dVar73 = (dVar76 + 0.5) * 0.00390625;
                    dVar20 = unnamed_function_3624(dVar73,dVar72,4,0x29);
                    dVar21 = unnamed_function_3624(dVar73,dVar72,8,0x2a);
                    dVar22 = unnamed_function_3624(dVar73,dVar72,0x10,0x2b);
                    dVar23 = unnamed_function_3624(dVar73,dVar72,0x20,0x2c);
                    dVar74 = dVar73 + 0.00390625;
                    dVar24 = unnamed_function_3624(dVar74,dVar72,4,0x29);
                    dVar25 = unnamed_function_3624(dVar74,dVar72,8,0x2a);
                    dVar26 = unnamed_function_3624(dVar74,dVar72,0x10,0x2b);
                    dVar74 = unnamed_function_3624(dVar74,dVar72,0x20,0x2c);
                    dVar75 = dVar73 + -0.00390625;
                    dVar27 = unnamed_function_3624(dVar75,dVar72,4,0x29);
                    dVar28 = unnamed_function_3624(dVar75,dVar72,8,0x2a);
                    dVar29 = unnamed_function_3624(dVar75,dVar72,0x10,0x2b);
                    dVar75 = unnamed_function_3624(dVar75,dVar72,0x20,0x2c);
                    dVar30 = unnamed_function_3624(dVar73,dVar54,4,0x29);
                    dVar31 = unnamed_function_3624(dVar73,dVar54,8,0x2a);
                    dVar32 = unnamed_function_3624(dVar73,dVar54,0x10,0x2b);
                    dVar33 = unnamed_function_3624(dVar73,dVar54,0x20,0x2c);
                    dVar34 = unnamed_function_3624(dVar73,dVar55,4,0x29);
                    dVar35 = unnamed_function_3624(dVar73,dVar55,8,0x2a);
                    dVar36 = unnamed_function_3624(dVar73,dVar55,0x10,0x2b);
                    dVar37 = unnamed_function_3624(dVar73,dVar55,0x20,0x2c);
                    dVar22 = dVar23 * 0.06 + dVar22 * 0.14 + dVar20 * 0.5 + dVar21 * 0.3;
                    dVar20 = unnamed_function_14710
                                       ((dVar72 * 22.0 + dVar22 * 3.2) * 6.283185307179586);
                    puVar65 = (undefined1 *)(iVar67 + iVar66);
                    dVar21 = unnamed_function_3624(dVar73,dVar72,0x40,0x2d);
                    dVar21 = ((dVar21 + -0.5) * 0.04 +
                              ((((dVar74 * 0.06 + dVar26 * 0.14 + dVar24 * 0.5 + dVar25 * 0.3) -
                                (dVar75 * 0.06 + dVar29 * 0.14 + dVar27 * 0.5 + dVar28 * 0.3)) *
                                128.0 * -0.7 +
                               ((dVar33 * 0.06 + dVar32 * 0.14 + dVar30 * 0.5 + dVar31 * 0.3) -
                               (dVar37 * 0.06 + dVar36 * 0.14 + dVar34 * 0.5 + dVar35 * 0.3)) *
                               128.0 * -0.7) * 0.055 + 1.0) * (dVar22 * 0.05 + 0.93) +
                              (dVar20 * 0.5 + 0.5) * -0.035 * (dVar22 + 0.5) + -0.955) * 0.45 +
                             0.955;
                    dVar20 = 1.0;
                    if (dVar21 <= 1.0) {
                      dVar20 = dVar21;
                    }
                    dVar22 = 0.88;
                    if (0.88 <= dVar21) {
                      dVar22 = dVar20;
                    }
                    dVar21 = (1.0 - dVar22) * 0.6;
                    uVar42 = uVar59 ^ iVar41 * -0x7a143589;
                    uVar42 = (uVar42 >> 0xf ^ uVar42) * -0x7a143589;
                    bVar1 = 2 < ((uVar42 >> 0xd ^ uVar42) & 0x3ff);
                    dVar20 = 1.0;
                    if (bVar1) {
                      dVar20 = dVar21 * 0.15 + dVar22;
                    }
                    dVar23 = 1.0;
                    if (dVar20 <= 1.0) {
                      dVar23 = dVar20;
                    }
                    dVar24 = 0.0;
                    if (0.0 <= dVar20) {
                      dVar24 = dVar23 * 255.0;
                    }
                    uVar53 = unnamed_function_14705(dVar24);
                    puVar65[2] = (char)uVar53;
                    dVar20 = 1.0;
                    if (bVar1) {
                      dVar20 = dVar22 - dVar21 * 0.3;
                    }
                    dVar23 = 1.0;
                    if (dVar20 <= 1.0) {
                      dVar23 = dVar20;
                    }
                    dVar24 = 0.0;
                    if (0.0 <= dVar20) {
                      dVar24 = dVar23 * 255.0;
                    }
                    uVar53 = unnamed_function_14705(dVar24);
                    puVar65[1] = (char)uVar53;
                    dVar20 = 1.0;
                    if (bVar1) {
                      dVar20 = dVar22 + dVar21 * -0.55;
                    }
                    dVar21 = 1.0;
                    if (dVar20 <= 1.0) {
                      dVar21 = dVar20;
                    }
                    dVar22 = 0.0;
                    if (0.0 <= dVar20) {
                      dVar22 = dVar21 * 255.0;
                    }
                    uVar53 = unnamed_function_14705(dVar22);
                    *puVar65 = (char)uVar53;
                    uVar59 = uVar59 + 0x9e3779b1;
                    dVar76 = dVar76 + 1.0;
                    iVar66 = iVar66 + 4;
                  } while (iVar66 != 0x400);
                  iVar67 = iVar67 + 0x400;
                  dVar77 = dVar77 + 1.0;
                  iVar41 = iVar41 + 1;
                } while (iVar41 != 0x100);
                uStack_380 = 0x4000000040000;
                in_register_20000004 = (undefined4)((ulonglong)dVar22 >> 0x20);
                iStack_384 = iVar64;
                unnamed_function_6946(&uStack_378,&iStack_384,0x100,0x100,0x3ff,0x3f1);
                piVar39 = piRam001e2f04;
                iRam001e2f00 = (int)uStack_378;
                piRam001e2f04 = uStack_378._4_4_;
                uStack_378 = 0;
                if (piVar39 != (int *)0x0) {
                  iVar41 = piVar39[1];
                  piVar39[1] = iVar41 + -1;
                  if (iVar41 == 0) {
                    uVar17 = CONCAT44(in_register_20000004,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar17);
                    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    iVar41 = piVar39[2];
                    if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                      uVar17 = CONCAT44(in_register_20000004,piVar39);
                      (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    }
                  }
                  piVar39 = uStack_378._4_4_;
                  if ((uStack_378._4_4_ != (int *)0x0) &&
                     (iVar41 = uStack_378._4_4_[1], uStack_378._4_4_[1] = iVar41 + -1, iVar41 == 0))
                  {
                    uVar17 = CONCAT44(in_register_20000004,uStack_378._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_378._4_4_ + 8) * 4))(uVar17);
                    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    iVar41 = piVar39[2];
                    if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                      uVar17 = CONCAT44(in_register_20000004,piVar39);
                      (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    }
                  }
                }
                if (iStack_384 != 0) {
                  uStack_380 = uStack_380 & 0xffffffff00000000;
                  unnamed_function_14769(iStack_384);
                }
                iVar67 = iRam001e2f00;
                *(undefined2 *)(iRam001e2f00 + 0x60) = 1;
                *(undefined8 *)(iVar67 + 0x48) = 0x3f0000003ee;
                *(undefined8 *)(iVar67 + 0x3c) = 0x3e8000003e8;
                *(int *)(iVar67 + 0xfc) = *(int *)(iVar67 + 0xfc) + 1;
                iVar41 = *(int *)(iVar67 + 0x154);
                if (*(int *)(iVar67 + 0x154) == 0) {
                  iVar41 = iVar67;
                }
                if (*(char *)(iVar41 + 0x174) == '\0') {
                  *(int *)(iVar41 + 0x15c) = *(int *)(iVar41 + 0x15c) + 1;
                }
              }
              uStack_368 = CONCAT44(piRam001e2f04,iVar67);
              if (piRam001e2f04 != (int *)0x0) {
                piRam001e2f04[1] = piRam001e2f04[1] + 1;
              }
              uStack_360 = uStack_368;
              unnamed_function_7492(&uStack_368,&uStack_360);
              piVar39 = piRam001e2eec;
              iRam001e2ee8 = (int)uStack_368;
              piRam001e2eec = uStack_368._4_4_;
              uStack_368 = 0;
              if (piVar39 != (int *)0x0) {
                iVar41 = piVar39[1];
                piVar39[1] = iVar41 + -1;
                if (iVar41 == 0) {
                  uVar17 = CONCAT44(in_register_20000004,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar17);
                  in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar41 = piVar39[2];
                  if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                    uVar17 = CONCAT44(in_register_20000004,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
                piVar39 = uStack_368._4_4_;
                if ((uStack_368._4_4_ != (int *)0x0) &&
                   (iVar41 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
                  uVar17 = CONCAT44(in_register_20000004,uStack_368._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar17);
                  in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  iVar41 = piVar39[2];
                  if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                    uVar17 = CONCAT44(in_register_20000004,piVar39);
                    (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  }
                }
              }
              iVar41 = iRam001e2ee8;
              if (*(char *)(iRam001e2ee8 + 0x17) < '\0') {
                *(undefined4 *)(iRam001e2ee8 + 0x10) = 9;
                puVar68 = *(undefined8 **)(iVar41 + 0xc);
              }
              else {
                *(undefined1 *)(iRam001e2ee8 + 0x17) = 9;
                puVar68 = (undefined8 *)(iVar41 + 0xc);
              }
              *(undefined1 *)(puVar68 + 1) = uRam00138fce;
              *puVar68 = uRam00138fc6;
              *(undefined1 *)((int)puVar68 + 9) = 0;
              piVar39 = uStack_360._4_4_;
              if ((uStack_360._4_4_ != (int *)0x0) &&
                 (iVar41 = uStack_360._4_4_[1], uStack_360._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
                uVar17 = CONCAT44(in_register_20000004,uStack_360._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_360._4_4_ + 8) * 4))(uVar17);
                in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                iVar41 = piVar39[2];
                if ((iVar41 == 0) || (piVar39[2] = iVar41 + -1, iVar41 == 0)) {
                  uVar17 = CONCAT44(in_register_20000004,piVar39);
                  (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar17);
                  in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
              }
            }
            uStack_180._0_4_ = iRam001e2ee8;
            uStack_180._4_4_ = piRam001e2eec;
            if (piRam001e2eec != (int *)0x0) {
              piRam001e2eec[1] = piRam001e2eec[1] + 1;
            }
            unnamed_function_1486(&iStack_258,&uStack_200,&uStack_180);
            unnamed_function_523(&uStack_180);
            if (*(char *)(iStack_258 + 0x1f) < '\0') {
              *(undefined4 *)(iStack_258 + 0x18) = 7;
              puVar40 = *(undefined4 **)(iStack_258 + 0x14);
            }
            else {
              *(undefined1 *)(iStack_258 + 0x1f) = 7;
              puVar40 = (undefined4 *)(iStack_258 + 0x14);
            }
            *(uint *)((int)puVar40 + 3) = CONCAT31(uRam00138e3a,uRam00138e36._3_1_);
            *puVar40 = uRam00138e36;
            *(undefined1 *)((int)puVar40 + 7) = 0;
            iVar41 = iStack_258 + 0x218;
            param3_01 = (undefined8 **)unnamed_function_547(&uStack_180,0x14617d);
            uStack_308 = CONCAT44(iVar41,(undefined4)uStack_308);
            ppuStack_310 = param3_01;
            unnamed_function_684(&puStack_30c,(int)&uStack_308 + 4,param3_01,&ppuStack_310);
            puVar40 = (undefined4 *)((int)puStack_30c + 0x14);
            if (*(char *)((int)puStack_30c + 0x1f) < '\0') {
              *(undefined4 *)(puStack_30c + 3) = 7;
              puVar40 = (undefined4 *)*puVar40;
            }
            else {
              *(undefined1 *)((int)puStack_30c + 0x1f) = 7;
            }
            *(undefined1 *)((int)puVar40 + 7) = 0;
            *(uint *)((int)puVar40 + 3) = CONCAT31(uRam00138e3a,uRam00138e36._3_1_);
            *puVar40 = uRam00138e36;
            if (*(char *)((int)param3_01 + 0xb) < '\0') {
              unnamed_function_14769(*param3_01);
            }
            *(undefined1 *)(iStack_258 + 0x338) = 1;
            *(undefined1 *)(iStack_258 + 0x198) = 0;
            *(byte *)(iStack_258 + 0x1f0) = bRam001e2ef0 & 0.0 < dRam001dde28 & (bRam001e2ef1 ^ 1);
            uStack_180._0_4_ = iStack_258;
            uStack_180._4_4_ = piStack_254;
            if (piStack_254 != (int *)0x0) {
              piStack_254[1] = piStack_254[1] + 1;
            }
            unnamed_function_6805(piVar38,&uStack_180);
            unnamed_function_523(&uStack_180);
            uStack_180._0_4_ = iStack_258;
            uStack_180._4_4_ = piStack_254;
            if (piStack_254 != (int *)0x0) {
              piStack_254[2] = piStack_254[2] + 1;
            }
            puStack_314 = (undefined8 *)(iRam001e2edc + iRam001e2ee0 * 8);
            uStack_308 = CONCAT44(uStack_308._4_4_,0x1e2edc);
            puStack_30c = &uStack_180;
            ppuStack_310 = &puStack_314;
            if (iRam001e2ee0 == iRam001e2ee4) {
              unnamed_function_379(&ppuStack_310);
              puVar68 = puStack_314;
            }
            else {
              *puStack_314 = CONCAT44(piStack_254,iStack_258);
              uStack_180._0_4_ = 0;
              uStack_180._4_4_ = (int *)0x0;
              puVar68 = puStack_314 + 1;
            }
            iRam001e2ee0 = (int)puVar68 - iRam001e2edc >> 3;
            if ((uStack_180._4_4_ != (int *)0x0) &&
               ((iVar41 = uStack_180._4_4_[2], iVar41 == 0 ||
                (uStack_180._4_4_[2] = iVar41 + -1, iVar41 == 0)))) {
              uVar17 = CONCAT44(in_register_20000004,uStack_180._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 0x10) * 4))(uVar17);
              in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
            }
            unnamed_function_523(&iStack_258);
            unnamed_function_523(&uStack_200);
          }
          if (iStack_c4 != 0) {
            iStack_c0 = 0;
            unnamed_function_14769(iStack_c4);
          }
          if (iStack_d0 != 0) {
            uStack_cc = 0;
            unnamed_function_14769(iStack_d0);
          }
          if (iStack_dc != 0) {
            uStack_d8 = 0;
            unnamed_function_14769(iStack_dc);
          }
          if (pauStack_e8 != (undefined1 (*) [16])0x0) {
            uStack_e4 = 0;
            unnamed_function_14769(pauStack_e8);
          }
          iVar41 = (int)(int *)uStack_b4;
          if ((int *)uStack_b4 != (int *)0x0) {
            uStack_b4 = uStack_b4 & 0xffffffff;
            unnamed_function_14769(iVar41);
          }
          piVar39 = piStack_a0;
          while (piVar39 != (int *)0x0) {
            iVar41 = *piVar39;
            unnamed_function_14769(piVar39);
            piVar39 = (int *)iVar41;
          }
          uVar53 = auStack_a8._0_4_;
          auVar9._12_4_ = 0;
          auVar9._0_12_ = stack0xffffff5c;
          _auStack_a8 = auVar9 << 0x20;
          if (uVar53 != 0) {
            unnamed_function_14769(uVar53);
          }
        }
      }
      piVar39 = piStack_88;
      while (piVar39 != (int *)0x0) {
        iVar41 = *piVar39;
        unnamed_function_14769(piVar39);
        piVar39 = (int *)iVar41;
      }
      auVar15 = auStack_90;
      auVar10._12_4_ = 0;
      auVar10._0_12_ = _auStack_8c;
      _auStack_90 = auVar10 << 0x20;
      if (auVar15 != (undefined1  [4])0x0) {
        unnamed_function_14769(auVar15);
      }
      iVar41 = (int)(int *)uStack_78;
      if ((int *)uStack_78 != (int *)0x0) {
        uStack_78 = uStack_78 & 0xffffffff;
        unnamed_function_14769(iVar41);
      }
      iVar41 = (int)uStack_5c;
      if ((int)uStack_5c != 0) {
        uStack_5c = uStack_5c & 0xffffffff;
        unnamed_function_14769(iVar41);
      }
      piVar39 = (int *)iStack_48;
      while (piVar39 != (int *)0x0) {
        iVar41 = *piVar39;
        unnamed_function_14769(piVar39);
        piVar39 = (int *)iVar41;
      }
      uVar53 = auStack_50._0_4_;
      auVar11._12_4_ = 0;
      auVar11._0_12_ = stack0xffffffb4;
      _auStack_50 = auVar11 << 0x20;
      if (uVar53 != 0) {
        unnamed_function_14769(uVar53);
      }
      iVar41 = (int)uStack_3c;
      if ((int)uStack_3c != 0) {
        uStack_3c = uStack_3c & 0xffffffff;
        unnamed_function_14769(iVar41);
      }
    }
  }
  if ((piStack_28 != (int *)0x0) &&
     (iVar41 = piStack_28[1], piStack_28[1] = iVar41 + -1, iVar41 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piStack_28);
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar41 = piStack_28[2];
    if ((iVar41 == 0) || (piStack_28[2] = iVar41 + -1, iVar41 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piStack_28);
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
code_r0x80386384:
  uVar53 = *(undefined4 *)(param1 + 0xe8);
  piVar18[1] = piVar18[1] + 1;
  uStack_1c = CONCAT44(uStack_1c._4_4_,piVar18);
  piStack_20 = piVar38;
  unnamed_function_6805(uVar53,&piStack_20);
  piVar38 = (int *)uStack_1c;
  if (((int *)uStack_1c != (int *)0x0) &&
     (iVar41 = ((int *)uStack_1c)[1], ((int *)uStack_1c)[1] = iVar41 + -1, iVar41 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,(int *)uStack_1c);
    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_1c + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar41 = piVar38[2];
    if ((iVar41 == 0) || (piVar38[2] = iVar41 + -1, iVar41 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar38);
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  iVar41 = piVar18[1];
  piVar18[1] = iVar41 + -1;
  if (iVar41 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(CONCAT44(in_register_20000004,piVar18));
    iVar41 = piVar18[2];
    if ((iVar41 == 0) || (piVar18[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  return;
}



/* F3381   WASM index 3381  Address 0x80386453 */

undefined4 * unnamed_function_3381(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x58);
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
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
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
  puVar1[0xd] = param1[0xd];
  iVar2 = param1[0xe];
  puVar1[0xe] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xf] = param1[0xf];
  iVar2 = param1[0x10];
  puVar1[0x10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x11] = param1[0x11];
  iVar2 = param1[0x12];
  puVar1[0x12] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0x13) = *(undefined8 *)(param1 + 0x13);
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3382   WASM index 3382  Address 0x803865f0 */

void unnamed_function_3382(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3371(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3383   WASM index 3383  Address 0x80386601 */

int unnamed_function_3383(int param1,int param2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar3 = 0;
  iVar4 = 0;
  cVar2 = *(char *)(param2 + 0x24);
  if ((cVar2 == '\x03') && (*(double *)(param2 + 0xc) != 0.0)) {
    iVar3 = 1;
    if (0 < *(int *)(param2 + 8)) {
      iStack_8 = 0;
      uStack_10 = 0;
      iVar3 = 5;
      iVar6 = unnamed_function_2477(param1 + 0xc,*(int *)(param2 + 8),&uStack_10);
      if (iVar6 != 1) {
        iVar3 = 3;
      }
      if (iStack_8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      if (iVar6 == 0) {
        iVar3 = 2;
      }
      cVar2 = *(char *)(param2 + 0x24);
      goto code_r0x8038668c;
    }
  }
  else {
code_r0x8038668c:
    if (cVar2 != '\x03') goto code_r0x8038679a;
  }
  if (*(double *)(param2 + 0xc) != 0.0) {
    unnamed_function_2483(&uStack_10,param1 + 0xc,param2 + 8);
    iVar4 = 1000;
    if ((*(char *)uStack_10 == '\x01') && (((char *)uStack_10)[1] == '\0')) {
      if (((char *)uStack_10)[0x2c] == '\x01') {
        unnamed_function_2487(auStack_1c,(char *)uStack_10 + 8);
        iVar4 = unnamed_function_169(0x1e2a9c,auStack_1c);
        if (cStack_11 < '\0') {
          unnamed_function_14769(auStack_1c[0]);
        }
        if (iVar4 == 0) {
          bVar5 = 0;
        }
        else {
          bVar5 = **(byte **)(iVar4 + 0x14);
        }
      }
      else {
        bVar5 = 1;
      }
      iVar4 = 0;
      if ((bVar5 & 1) == 0) {
        iVar4 = 1000;
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
code_r0x8038679a:
  return iVar3 + iVar4;
}



/* F3384   WASM index 3384  Address 0x803867a9 */

void unnamed_function_3384(double *param1,undefined4 *param2,double param3,double param4)

{
  undefined1 uVar1;
  int *piVar2;
  double dVar3;
  double param3_00;
  int *piVar4;
  int iVar5;
  int param1_00;
  double dVar6;
  
  uVar1 = 0;
  piVar4 = (int *)*param2;
  iVar5 = piVar4[1];
  if (iVar5 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar5 = *piVar4;
      if (iVar5 != 0) {
        piVar4 = *(int **)(iVar5 + 0xa8);
        iVar5 = piVar4[1];
        if (iVar5 != 0) {
          iVar5 = iVar5 << 3;
          piVar4 = (int *)*piVar4;
          do {
            param1_00 = *piVar4;
            dVar3 = param3 - *(double *)(param1_00 + 8);
            if ((((0.0 <= dVar3) &&
                 (param3_00 = param4 - *(double *)(param1_00 + 0x10), 0.0 <= param3_00)) &&
                (dVar6 = (*(double *)(param1_00 + 0x18) + -1.0) * *(double *)(param1_00 + 0x28),
                dVar3 <= dVar6)) && (param3_00 <= dVar6)) {
              dVar3 = unnamed_function_3838(param1_00,dVar3,param3_00);
              *param1 = dVar3;
              uVar1 = 1;
              goto code_r0x803868c9;
            }
            piVar4 = piVar4 + 2;
            iVar5 = iVar5 + -8;
          } while (iVar5 != 0);
        }
        *(undefined1 *)param1 = 0;
        uVar1 = 0;
        goto code_r0x803868c9;
      }
    }
  }
  *(undefined1 *)param1 = 0;
code_r0x803868c9:
  *(undefined1 *)(param1 + 1) = uVar1;
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3385   WASM index 3385  Address 0x8038692a */

void unnamed_function_3385(double *param1,undefined4 *param2,double param3,double param4)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  int param1_00;
  double dVar5;
  double dVar6;
  double param2_00;
  
  iVar1 = (*(int **)(*(int *)*param2 + 0xa8))[1];
  if (iVar1 != 0) {
    iVar1 = iVar1 << 3;
    piVar2 = (int *)**(int **)(*(int *)*param2 + 0xa8);
    do {
      param1_00 = *piVar2;
      dVar3 = param3 - *(double *)(param1_00 + 8);
      if ((((-1.0 <= dVar3) && (dVar4 = param4 - *(double *)(param1_00 + 0x10), -1.0 <= dVar4)) &&
          (dVar5 = (*(double *)(param1_00 + 0x20) + -1.0) * *(double *)(param1_00 + 0x28),
          dVar3 <= dVar5 + 1.0)) &&
         (dVar6 = (*(double *)(param1_00 + 0x18) + -1.0) * *(double *)(param1_00 + 0x30),
         dVar4 <= dVar6 + 1.0)) {
        if (dVar3 <= dVar5) {
          dVar5 = dVar3;
        }
        param2_00 = 0.0;
        if (0.0 <= dVar3) {
          param2_00 = dVar5;
        }
        if (dVar4 <= dVar6) {
          dVar6 = dVar4;
        }
        dVar3 = 0.0;
        if (0.0 <= dVar4) {
          dVar3 = dVar6;
        }
        dVar3 = unnamed_function_3838(param1_00,param2_00,dVar3);
        *param1 = dVar3;
        *(undefined1 *)(param1 + 1) = 1;
        return;
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  return;
}



/* F3386   WASM index 3386  Address 0x80386a51 */

void unnamed_function_3386(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3387(*param1,param2);
  return;
}



/* F3387   WASM index 3387  Address 0x80386a5f */

void unnamed_function_3387(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  int *piVar4;
  int *param1_01;
  double param3;
  undefined1 auVar5 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [14];
  undefined2 uStack_22;
  undefined6 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar2 = (int *)*param2;
  if (piVar2 != (int *)0x0) {
    param1_00 = *(undefined4 *)(*param1 + 0xa0);
    piStack_bc = (int *)param2[1];
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    piStack_c0 = piVar2;
    unnamed_function_6805(param1_00,&piStack_c0);
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uStack_20 = 0;
    auStack_30 = SUB1614(ZEXT816(0),0);
    uStack_22 = 0;
    auStack_40 = ZEXT816(0);
    iVar3 = param1[2];
    uStack_c8 = 1;
    uStack_d0 = 0;
    param3 = *(double *)(iVar3 + 0x40) * 0.017453292519943295;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param3;
    auStack_e0 = auVar5 << 0x40;
    auStack_100 = ZEXT816(0);
    auStack_f0 = ZEXT816(0x3ff0000000000000) << 0x40;
    unnamed_function_4133(auStack_100,0.0,param3,0.0,1);
    memory_copy(0,0,0x80,0x190270,&piStack_c0);
    uStack_108 = *(undefined8 *)(iVar3 + 0x28);
    auStack_118 = *(undefined1 (*) [16])(iVar3 + 0x18);
    uStack_120 = 0x3ff0000000000000;
    uStack_128 = 0x3ff0000000000000;
    uStack_130 = 0x3ff0000000000000;
    unnamed_function_4140(&piStack_c0,auStack_118,auStack_100,&uStack_130);
    piStack_14 = (int *)export::_Znwm(0x90);
    *piStack_14 = 0x18cbc8;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    piStack_18 = piStack_14 + 4;
    memory_copy(0,0,0x80,&piStack_c0,piStack_18);
    uStack_8 = 0xffffffff;
    uStack_10 = 0xffffffff00010001;
    iVar3 = *param1;
    piVar4 = (int *)param1[2];
    auVar5 = *(undefined1 (*) [16])(piVar4 + 0xc);
    piVar2 = (int *)export::_Znwm(0xd8);
    *piVar2 = 0x17b5a8;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piStack_c0 = piVar2 + 4;
    memory_fill(0,200,0,piStack_c0);
    piVar2[0x22] = 0;
    piVar2[0x23] = 0;
    *(undefined1 *)((int)piVar2 + 0x82) = 1;
    *(undefined1 (*) [16])(piVar2 + 0x24) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar2 + 0x28) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar2 + 0x2c) = ZEXT816(0);
    *(undefined8 *)((int)piVar2 + 0xbd) = 0;
    *(undefined1 *)(piVar2 + 4) = 1;
    param1_01 = piVar2 + 5;
    piStack_bc = piVar2;
    if (param1_01 != piVar4) {
      if (*(char *)((int)piVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_01,*piVar4,piVar4[1]);
      }
      else {
        piVar2[7] = piVar4[2];
        *(undefined8 *)param1_01 = *(undefined8 *)piVar4;
      }
    }
    uStack_c8 = 0;
    fStack_c4 = (float)(auVar5._8_8_ * 0.5);
    auStack_e0._8_4_ = (undefined4)(auVar5._0_8_ * 0.5);
    auStack_e0._12_4_ = 0;
    auStack_e0._0_8_ = (ulonglong)(uint)fStack_c4 << 0x20;
    uStack_d0 = CONCAT44(auStack_e0._8_4_,-fStack_c4);
    auVar1._4_4_ = -(float)auStack_e0._8_4_;
    auVar1._0_4_ = -fStack_c4;
    auVar1._8_8_ = 0;
    auStack_f0 = auVar1 << 0x40;
    auStack_f0._0_4_ = -(float)auStack_e0._8_4_;
    unnamed_function_642(piVar2 + 8,auStack_f0,&piStack_c0,0xc);
    auStack_e0._0_8_ = uRam00190268;
    auStack_f0 = auRam00190258;
    unnamed_function_642(piVar2 + 0x17,auStack_f0,auStack_e0 + 8,6);
    unnamed_function_3345(iVar3,&piStack_c0,auStack_40);
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_2145(auStack_40);
  }
  unnamed_function_192(param1 + 4);
  return;
}



/* F3388   WASM index 3388  Address 0x80386f54 */

void unnamed_function_3388(int *param1,int *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iStack_10;
  int iStack_c;
  
  puVar1 = (undefined4 *)*param1;
  piVar2 = (int *)*puVar1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  iStack_10 = *piVar2;
  if (-1 < *(char *)((int)piVar2 + 0xb)) {
    iStack_10 = (int)piVar2;
  }
  unnamed_function_7048(2,0x1365e6,&iStack_10);
  unnamed_function_192(puVar1 + 2);
  return;
}



/* F3389   WASM index 3389  Address 0x80386fba */

undefined8 * unnamed_function_3389(undefined8 *param1,undefined8 *param2)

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
  *(undefined2 *)((int)param1 + 0xc) = *(undefined2 *)((int)param2 + 0xc);
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 2,*(undefined4 *)(param2 + 2),*(undefined4 *)((int)param2 + 0x14));
  }
  else {
    *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
    param1[2] = param2[2];
  }
  if (*(char *)((int)param2 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x1c),*(undefined4 *)((int)param2 + 0x1c),
               *(undefined4 *)(param2 + 4));
  }
  else {
    *(undefined4 *)((int)param1 + 0x24) = *(undefined4 *)((int)param2 + 0x24);
    *(undefined8 *)((int)param1 + 0x1c) = *(undefined8 *)((int)param2 + 0x1c);
  }
  *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + 5);
  iVar1 = *(int *)((int)param2 + 0x2c);
  *(int *)((int)param1 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1 + 6) = *(undefined4 *)(param2 + 6);
  *(undefined1 (*) [16])(param1 + 7) = *(undefined1 (*) [16])(param2 + 7);
  iVar1 = *(int *)((int)param2 + 0x4c);
  *(int *)((int)param1 + 0x4c) = iVar1;
  *(undefined4 *)(param1 + 9) = *(undefined4 *)(param2 + 9);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + 10);
  iVar1 = *(int *)((int)param2 + 0x54);
  *(int *)((int)param1 + 0x54) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + 0xb);
  iVar1 = *(int *)((int)param2 + 0x5c);
  *(int *)((int)param1 + 0x5c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1;
}



/* F3390   WASM index 3390  Address 0x80387133 */

/* WARNING: Removing unreachable block (ram,0x80387554) */
/* WARNING: Removing unreachable block (ram,0x8038755e) */
/* WARNING: Removing unreachable block (ram,0x80387570) */
/* WARNING: Removing unreachable block (ram,0x8038756e) */
/* WARNING: Removing unreachable block (ram,0x80387587) */
/* WARNING: Removing unreachable block (ram,0x80387595) */
/* WARNING: Removing unreachable block (ram,0x803875a8) */
/* WARNING: Removing unreachable block (ram,0x803875c0) */
/* WARNING: Removing unreachable block (ram,0x803875cc) */
/* WARNING: Removing unreachable block (ram,0x803875be) */
/* WARNING: Removing unreachable block (ram,0x803875cf) */
/* WARNING: Removing unreachable block (ram,0x803875a6) */
/* WARNING: Removing unreachable block (ram,0x80387593) */
/* WARNING: Removing unreachable block (ram,0x803875de) */
/* WARNING: Removing unreachable block (ram,0x803875e9) */
/* WARNING: Removing unreachable block (ram,0x803875e6) */

void unnamed_function_3390(int *param1,int *param2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  int *apiStack_a0 [2];
  undefined8 uStack_98;
  undefined1 auStack_90 [128];
  undefined8 uStack_10;
  int iStack_8;
  byte bStack_4;
  
  piVar5 = (int *)*param1;
  if (*param2 == 0) {
    apiStack_a0[0] = (int *)piVar5[6];
    if (-1 < *(char *)((int)piVar5 + 0x23)) {
      apiStack_a0[0] = piVar5 + 6;
    }
    unnamed_function_7048(2,0x1367eb,apiStack_a0);
  }
  else {
    iVar6 = *piVar5;
    iVar8 = param2[1];
    uStack_98 = CONCAT44(iVar8,*param2);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    memory_copy(0,0,0x80,piVar5[0xc],auStack_90);
    if (*(char *)((int)piVar5 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,piVar5[2],piVar5[3]);
    }
    else {
      iStack_8 = piVar5[4];
      uStack_10 = *(undefined8 *)(piVar5 + 2);
    }
    piVar7 = (int *)(iVar6 + 0x358);
    if (piVar5[0xe] == 0) {
      bStack_4 = 1;
    }
    else {
      bStack_4 = *(byte *)(piVar5[0xe] + 0x59) ^ 1;
    }
    bStack_4 = bStack_4 & 1;
    if (*(int *)(iVar6 + 0x35c) == *(int *)(iVar6 + 0x360)) {
      iVar8 = *(int *)(iVar6 + 0x35c);
      uVar9 = iVar8 + 1;
      if (0x1af286b < uVar9) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = *(uint *)(iVar6 + 0x360) << 1;
      if (uVar15 <= uVar9) {
        uVar15 = uVar9;
      }
      uVar9 = 0x1af286b;
      if (*(uint *)(iVar6 + 0x360) < 0xd79435) {
        uVar9 = uVar15;
      }
      if (0x1af286b < uVar9) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar4 = export::_Znwm(uVar9 * 0x98);
      uVar1 = uStack_98;
      uStack_98 = 0;
      puVar10 = (undefined8 *)(iVar4 + iVar8 * 0x98);
      *puVar10 = uVar1;
      memory_copy(0,0,0x80,auStack_90,puVar10 + 1);
      *(int *)(puVar10 + 0x12) = iStack_8;
      puVar10[0x11] = uStack_10;
      uStack_10 = 0;
      iStack_8 = 0;
      *(byte *)((int)puVar10 + 0x94) = bStack_4;
      piVar5 = (int *)(iVar6 + 0x35c);
      iVar8 = *piVar5;
      puVar11 = puVar10 + iVar8 * -0x13;
      if (iVar8 != 0) {
        puVar12 = (undefined8 *)*piVar7;
        iVar4 = iVar8 * 0x98;
        puVar2 = puVar12;
        puVar3 = puVar11;
        do {
          *puVar3 = *puVar2;
          *puVar2 = 0;
          memory_copy(0,0,0x80,puVar2 + 1,puVar3 + 1);
          *(undefined4 *)(puVar3 + 0x12) = *(undefined4 *)(puVar2 + 0x12);
          puVar3[0x11] = puVar2[0x11];
          puVar2[0x11] = 0;
          *(undefined4 *)(puVar2 + 0x12) = 0;
          *(undefined1 *)((int)puVar3 + 0x94) = *(undefined1 *)((int)puVar2 + 0x94);
          puVar3 = puVar3 + 0x13;
          puVar2 = puVar2 + 0x13;
        } while (puVar2 != puVar12 + iVar8 * 0x13);
        pcVar13 = (char *)((int)puVar12 + 0x93);
        do {
          if (*pcVar13 < '\0') {
            unnamed_function_14769(*(undefined4 *)(pcVar13 + -0xb));
          }
          piVar14 = *(int **)(pcVar13 + -0x8f);
          if ((piVar14 != (int *)0x0) && (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar8 = piVar14[2];
            if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
          pcVar13 = pcVar13 + 0x98;
          iVar4 = iVar4 + -0x98;
        } while (iVar4 != 0);
      }
      *piVar5 = 0;
      iVar8 = *piVar7;
      *piVar5 = ((int)puVar10 + (0x98 - (int)puVar11)) / 0x98;
      *piVar7 = (int)puVar11;
      *(uint *)(iVar6 + 0x360) = uVar9;
      if (iVar8 != 0) {
        unnamed_function_14769(iVar8);
      }
    }
    else {
      puVar10 = (undefined8 *)(*piVar7 + *(int *)(iVar6 + 0x35c) * 0x98);
      *puVar10 = uStack_98;
      uStack_98 = 0;
      memory_copy(0,0,0x80,auStack_90,puVar10 + 1);
      *(int *)(puVar10 + 0x12) = iStack_8;
      puVar10[0x11] = uStack_10;
      uStack_10 = 0;
      iStack_8 = 0;
      *(byte *)((int)puVar10 + 0x94) = bStack_4;
    }
    *(int *)(iVar6 + 0x35c) = ((int)puVar10 + (0x98 - *(int *)(iVar6 + 0x358))) / 0x98;
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    piVar5 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F3391   WASM index 3391  Address 0x803876b3 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_3391(int *param1,short *param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [4];
  undefined1 (*pauVar10) [16];
  int *piVar11;
  double *pdVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined1 *puVar20;
  undefined8 *puVar21;
  int *piVar22;
  short *psVar23;
  longlong *plVar24;
  longlong *plVar25;
  ulonglong *puVar26;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  int *piVar30;
  ulonglong *puVar31;
  char *pcVar32;
  char *pcVar33;
  ulonglong *puVar34;
  undefined1 auVar35 [4];
  undefined8 *puVar36;
  undefined8 uVar37;
  undefined1 unaff_s0o [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  ulonglong uVar38;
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
  byte bVar77;
  int iVar78;
  undefined1 (*pauVar80) [16];
  int iVar81;
  int iVar82;
  int *piVar83;
  undefined1 (*pauVar84) [16];
  undefined4 uVar85;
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
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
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
  uint uVar79;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  int iVar132;
  int iVar133;
  undefined8 uStack_2f0;
  int aiStack_2e8 [2];
  undefined1 auStack_2e0 [4];
  undefined1 auStack_2dc [16];
  undefined1 uStack_2cc;
  undefined1 auStack_2c8 [96];
  uint uStack_268;
  int *piStack_264;
  undefined8 uStack_260;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int *piStack_198;
  int *piStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 auStack_188 [128];
  char cStack_108;
  int *piStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int *apiStack_e0 [3];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [20];
  undefined1 auStack_8c [16];
  undefined1 uStack_7c;
  ulonglong uStack_78;
  int iStack_70;
  ulonglong uStack_28;
  undefined8 uStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  byte bStack_c;
  undefined1 auVar60 [16];
  undefined1 auVar63 [16];
  
  auVar46._0_4_ = 0;
  piVar22 = (int *)*param1;
  iVar78 = (int)*(char *)((int)param2 + 0xb);
  iVar27 = *(int *)(param2 + 2);
  if (-1 < iVar78) {
    iVar27 = iVar78;
  }
  if (iVar27 == 0) {
    apiStack_e0[0] = (int *)piVar22[9];
    if (-1 < *(char *)((int)piVar22 + 0x2f)) {
      apiStack_e0[0] = piVar22 + 9;
    }
    unnamed_function_7048(2,0x1368ad,apiStack_e0);
    unnamed_function_192(piVar22 + 0x1a);
    return;
  }
  if ((iVar27 != 1) && (iVar27 == 2)) {
    psVar23 = *(short **)param2;
    if (-1 < iVar78) {
      psVar23 = param2;
    }
    if (*psVar23 == 0x7365) {
      unnamed_function_3174(auStack_d4,param2 + 0xc,*(double *)(param2 + 8));
      if (auStack_d4 == (undefined1  [4])0x0) goto code_r0x80387dd5;
      if (*(char *)((int)auStack_d4 + 0x24) == '\x04') {
        piVar30 = *(int **)((int)auStack_d4 + 0x1c);
        if (piVar30 == (int *)0x0) {
          piVar30 = (int *)0x1786ec;
        }
        if (piVar30[1] != 0) {
          iVar27 = piVar30[1] * 0x30;
          piVar30 = (int *)*piVar30;
          do {
            plVar25 = (longlong *)*piVar30;
            iVar133 = (int)*(char *)((int)plVar25 + 0xb);
            iVar78 = *(int *)((int)plVar25 + 4);
            if (-1 < iVar133) {
              iVar78 = iVar133;
            }
            if (iVar78 == 9) {
              plVar24 = *(longlong **)plVar25;
              if (-1 < iVar133) {
                plVar24 = plVar25;
              }
              if (*plVar24 == 0x63656a624f66696e && (char)plVar24[1] == 't') {
                piVar30 = piVar30 + 2;
                auVar35 = auStack_d4;
                goto code_r0x803877fb;
              }
            }
            piVar30 = piVar30 + 0xc;
            iVar27 = iVar27 + -0x30;
          } while (iVar27 != 0);
        }
      }
      piVar30 = (int *)unnamed_function_2521();
      auVar35 = auStack_d4;
code_r0x803877fb:
      if (((char)piVar30[9] == '\x03') && (*(double *)(piVar30 + 3) != 0.0)) {
        iVar27 = *piVar22;
        if (*(char *)((int)auVar35 + 0x24) == '\x04') {
          piVar30 = *(int **)((int)auVar35 + 0x1c);
          if (piVar30 == (int *)0x0) {
            piVar30 = (int *)0x1786ec;
          }
          if (piVar30[1] != 0) {
            iVar78 = piVar30[1] * 0x30;
            piVar30 = (int *)*piVar30;
            do {
              plVar25 = (longlong *)*piVar30;
              iVar18 = (int)*(char *)((int)plVar25 + 0xb);
              iVar133 = *(int *)((int)plVar25 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 9) {
                plVar24 = *(longlong **)plVar25;
                if (-1 < iVar18) {
                  plVar24 = plVar25;
                }
                if (*plVar24 == 0x63656a624f66696e && (char)plVar24[1] == 't') {
                  piVar30 = piVar30 + 2;
                  goto code_r0x803878c0;
                }
              }
              piVar30 = piVar30 + 0xc;
              iVar78 = iVar78 + -0x30;
            } while (iVar78 != 0);
          }
        }
        piVar30 = (int *)unnamed_function_2521();
code_r0x803878c0:
        uStack_a8._0_4_ = piVar30[4];
        auStack_b0 = (undefined1  [8])*(undefined8 *)(piVar30 + 2);
        memory_copy(0,0,0x80,piVar22[0xc],auStack_a0);
        if (*(char *)((int)piVar22 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,piVar22[2],piVar22[3]);
        }
        else {
          piStack_18 = (int *)piVar22[4];
          uStack_20 = *(ulonglong *)(piVar22 + 2);
        }
        uStack_14 = *(undefined4 *)(param2 + 0xc);
        piStack_10 = *(int **)(param2 + 0xe);
        if (piStack_10 != (int *)0x0) {
          piStack_10[1] = piStack_10[1] + 1;
        }
        bStack_c = 0;
        if (*(int *)(iVar27 + 0x108) == *(int *)(iVar27 + 0x10c)) {
          iVar78 = unnamed_function_3302((int *)(iVar27 + 0x104),auStack_b0);
        }
        else {
          iVar78 = *(int *)(iVar27 + 0x104) + *(int *)(iVar27 + 0x108) * 0xa8;
          memory_copy(0,0,0x90,auStack_b0,iVar78);
          *(int **)(iVar78 + 0x98) = piStack_18;
          *(ulonglong *)(iVar78 + 0x90) = uStack_20;
          piStack_18 = (int *)0x0;
          uStack_20 = 0;
          *(int **)(iVar78 + 0xa0) = piStack_10;
          *(undefined4 *)(iVar78 + 0x9c) = uStack_14;
          *(undefined1 *)(iVar78 + 0xa4) = 0;
          piStack_10 = (int *)0x0;
          uStack_14 = 0;
          iVar78 = iVar78 + 0xa8;
        }
        piVar30 = piStack_10;
        *(int *)(iVar27 + 0x108) = (iVar78 - *(int *)(iVar27 + 0x104)) / 0xa8;
        if ((piStack_10 != (int *)0x0) &&
           (iVar27 = piStack_10[1], piStack_10[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
          iVar27 = piVar30[2];
          if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
          }
        }
        if ((int)piStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        auVar35 = auStack_d4;
      }
      if (*(char *)((int)auVar35 + 0x24) == '\x04') {
        piVar30 = *(int **)((int)auVar35 + 0x1c);
        if (piVar30 == (int *)0x0) {
          piVar30 = (int *)0x1786ec;
        }
        if (piVar30[1] != 0) {
          iVar27 = piVar30[1] * 0x30;
          piVar30 = (int *)*piVar30;
          do {
            plVar25 = (longlong *)*piVar30;
            iVar133 = (int)*(char *)((int)plVar25 + 0xb);
            iVar78 = *(int *)((int)plVar25 + 4);
            if (-1 < iVar133) {
              iVar78 = iVar133;
            }
            if (iVar78 == 9) {
              plVar24 = *(longlong **)plVar25;
              if (-1 < iVar133) {
                plVar24 = plVar25;
              }
              if (*plVar24 == 0x656c636974726170 && (char)plVar24[1] == 's') {
                piVar30 = piVar30 + 2;
                goto code_r0x80387b26;
              }
            }
            piVar30 = piVar30 + 0xc;
            iVar27 = iVar27 + -0x30;
          } while (iVar27 != 0);
        }
      }
      piVar30 = (int *)unnamed_function_2521();
code_r0x80387b26:
      iVar27 = unnamed_function_2524(piVar30);
      bVar77 = *(byte *)(iVar27 + 0x24);
      if (bVar77 == 5) {
        if (*(int *)(iVar27 + 0x20) != 0) {
          auVar46._0_4_ = *(uint *)(*(int *)(iVar27 + 0x20) + 4);
          goto code_r0x80387b9f;
        }
      }
      else {
        if (bVar77 < 6) {
          if ((bVar77 != 2) || (iVar27 = *(int *)(iVar27 + 0x14), iVar27 == 0))
          goto code_r0x80387dca;
          auVar46._0_4_ = *(uint *)(iVar27 + 4);
          if (-1 < *(char *)(iVar27 + 0xb)) {
            auVar46._0_4_ = (int)*(char *)(iVar27 + 0xb);
          }
        }
        else {
          if (*(int *)(iVar27 + 0x18) == 0) {
            auVar46._0_4_ = 0;
          }
          else {
            auVar46._0_4_ = *(uint *)(*(int *)(iVar27 + 0x18) + 8) & 0x7fffffff;
          }
          auVar46._0_4_ = auVar46._0_4_ >> (*(byte *)((char)bVar77 + 0x18dfba) & 0x1f);
        }
code_r0x80387b9f:
        if (auVar46._0_4_ != 0) {
          iVar27 = *piVar22;
          auStack_b0 = auStack_d4._0_8_;
          if (auStack_d0._0_4_ != 0) {
            *(int *)(auStack_d0._0_4_ + 4) = *(int *)(auStack_d0._0_4_ + 4) + 1;
          }
          memory_copy(0,0,0x80,piVar22[0xc],auStack_b0 + 8);
          if (*(char *)((int)piVar22 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,piVar22[2],piVar22[3]);
          }
          else {
            uStack_20 = (ulonglong)(uint)piVar22[4];
            uStack_28 = *(ulonglong *)(piVar22 + 2);
          }
          uVar85 = *(undefined4 *)(param2 + 0xc);
          uStack_20 = CONCAT44(uVar85,(undefined4)uStack_20);
          piStack_18 = *(int **)(param2 + 0xe);
          if (piStack_18 != (int *)0x0) {
            piStack_18[1] = piStack_18[1] + 1;
          }
          if (*(int *)(iVar27 + 0x114) == *(int *)(iVar27 + 0x118)) {
            puVar16 = (undefined8 *)unnamed_function_3303((int *)(iVar27 + 0x110),auStack_b0);
          }
          else {
            puVar16 = (undefined8 *)(*(int *)(iVar27 + 0x110) + *(int *)(iVar27 + 0x114) * 0xa0);
            *puVar16 = auStack_b0;
            auVar126._8_8_ = 0;
            auVar126._0_8_ = uStack_a8;
            _auStack_b0 = auVar126 << 0x40;
            memory_copy(0,0,0x80,auStack_b0 + 8,puVar16 + 1);
            *(undefined4 *)(puVar16 + 0x12) = (undefined4)uStack_20;
            puVar16[0x11] = uStack_28;
            uStack_28 = 0;
            *(undefined4 *)((int)puVar16 + 0x94) = uVar85;
            *(int **)(puVar16 + 0x13) = piStack_18;
            uStack_20 = 0;
            piStack_18 = (int *)0x0;
            puVar16 = puVar16 + 0x14;
          }
          piVar30 = piStack_18;
          *(int *)(iVar27 + 0x114) = ((int)puVar16 - *(int *)(iVar27 + 0x110)) / 0xa0;
          if ((piStack_18 != (int *)0x0) &&
             (iVar27 = piStack_18[1], piStack_18[1] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
            iVar27 = piVar30[2];
            if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          if (uStack_20._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_28);
          }
          uVar85 = auStack_b0._4_4_;
          if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
             (iVar27 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar27 + -1,
             iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
            iVar27 = *(int *)(uVar85 + 8);
            if ((iVar27 == 0) || (*(int *)(uVar85 + 8) = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar85 + 0x10) * 4))(uVar85);
            }
          }
        }
      }
code_r0x80387dca:
      *(undefined1 *)(piVar22[0xe] + 0x5d) = 1;
code_r0x80387dd5:
      unnamed_function_192(piVar22 + 0x1a);
      if ((int *)auStack_d0._0_4_ == (int *)0x0) {
        return;
      }
      iVar27 = *(int *)(auStack_d0._0_4_ + 4);
      *(int *)(auStack_d0._0_4_ + 4) = iVar27 + -1;
      if (iVar27 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._0_4_ + 8) * 4))(auStack_d0._0_4_);
      iVar27 = *(int *)(auStack_d0._0_4_ + 8);
      if ((iVar27 != 0) && (*(int *)(auStack_d0._0_4_ + 8) = iVar27 + -1, iVar27 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._0_4_ + 0x10) * 4))(auStack_d0._0_4_);
      return;
    }
  }
  auVar39._8_8_ = unaff_s0o._8_8_;
  auVar39._0_8_ = *(undefined8 *)(param2 + 0x18);
  auVar97._4_12_ = auVar39._4_12_;
  bVar77 = 1;
  if (piVar22[0xe] != 0) {
    bVar77 = *(byte *)(piVar22[0xe] + 0x59) ^ 1;
  }
  puVar26 = (ulonglong *)(piVar22 + 2);
  iVar27 = *piVar22;
  auVar5._8_4_ = uStack_a8._4_4_;
  auVar5._0_8_ = auVar39._0_8_;
  auVar5._12_4_ = 0;
  _auStack_b0 = auVar5 << 0x20;
  memory_copy(0,0,0x80,piVar22[0xc],auStack_a0);
  if (*(char *)((int)piVar22 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,piVar22[2],piVar22[3]);
  }
  else {
    piStack_18 = (int *)piVar22[4];
    uStack_20 = *puVar26;
  }
  uStack_14 = *(undefined4 *)(param2 + 0x10);
  piStack_10 = *(int **)(param2 + 0x12);
  if (piStack_10 != (int *)0x0) {
    piStack_10[1] = piStack_10[1] + 1;
  }
  bVar77 = bVar77 & 1;
  bStack_c = bVar77;
  if (*(int *)(iVar27 + 0x108) == *(int *)(iVar27 + 0x10c)) {
    iVar78 = unnamed_function_3302((int *)(iVar27 + 0x104),auStack_b0);
  }
  else {
    iVar78 = *(int *)(iVar27 + 0x104) + *(int *)(iVar27 + 0x108) * 0xa8;
    memory_copy(0,0,0x90,auStack_b0,iVar78);
    *(int **)(iVar78 + 0x98) = piStack_18;
    *(ulonglong *)(iVar78 + 0x90) = uStack_20;
    piStack_18 = (int *)0x0;
    uStack_20 = 0;
    *(int **)(iVar78 + 0xa0) = piStack_10;
    *(undefined4 *)(iVar78 + 0x9c) = uStack_14;
    *(byte *)(iVar78 + 0xa4) = bVar77;
    piStack_10 = (int *)0x0;
    uStack_14 = 0;
    iVar78 = iVar78 + 0xa8;
  }
  piVar30 = piStack_10;
  *(int *)(iVar27 + 0x108) = (iVar78 - *(int *)(iVar27 + 0x104)) / 0xa8;
  if ((piStack_10 != (int *)0x0) &&
     (iVar27 = piStack_10[1], piStack_10[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar27 = piVar30[2];
    if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if ((int)piStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar27 = piVar22[0xc];
  iStack_b4 = 0;
  _auStack_c4 = ZEXT816(0);
  _auStack_d4 = ZEXT816(0);
  auVar90._4_12_ = auStack_d4._4_12_;
  puVar28 = (uint *)(param2 + 0x10);
  if ((((char)param2[0x22] != '\x01') || (*(int *)(param2 + 0x14) == 0)) ||
     (*(int *)(*(int *)(param2 + 0x14) + 0xc) != 1)) goto code_r0x8038a3ce;
  uVar29 = *puVar28;
  piVar30 = *(int **)(param2 + 0x12);
  uVar8 = *(undefined8 *)puVar28;
  uVar7 = *(undefined8 *)puVar28;
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(uVar29 + 0xc);
  piStack_e4 = *(int **)(uVar29 + 0x10);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  unnamed_function_2465(&iStack_f0,&uStack_e8,*(undefined4 *)(param2 + 0x14));
  if (iStack_f0 != 0) {
    if (*(char *)(iStack_f0 + 0x24) == '\x04') {
      piVar11 = *(int **)(iStack_f0 + 0x1c);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x1786ec;
      }
      if (piVar11[1] != 0) {
        iVar78 = piVar11[1] * 0x30;
        piVar11 = (int *)*piVar11;
        do {
          puVar34 = (ulonglong *)*piVar11;
          iVar18 = (int)*(char *)((int)puVar34 + 0xb);
          iVar133 = *(int *)((int)puVar34 + 4);
          if (-1 < iVar18) {
            iVar133 = iVar18;
          }
          if (iVar133 == 0xb) {
            puVar31 = *(ulonglong **)puVar34;
            if (-1 < iVar18) {
              puVar31 = puVar34;
            }
            auVar40._8_8_ = auVar97._8_8_;
            auVar86._8_8_ = auVar90._8_8_;
            auVar86._0_8_ = *(ulonglong *)((int)puVar31 + 3) ^ 0x746e656e6f706d6f;
            auVar90._4_12_ = auVar86._4_12_;
            auVar40._0_8_ = *puVar31 ^ 0x6e6f706d6f435f6d | auVar86._0_8_;
            auVar97._4_12_ = auVar40._4_12_;
            if (auVar40._0_8_ == 0) {
              piVar11 = piVar11 + 2;
              goto code_r0x80388199;
            }
          }
          piVar11 = piVar11 + 0xc;
          iVar78 = iVar78 + -0x30;
        } while (iVar78 != 0);
      }
    }
    piVar11 = (int *)unnamed_function_2521();
code_r0x80388199:
    iVar78 = unnamed_function_2524(piVar11);
    do {
      bVar1 = *(byte *)(iVar78 + 0x24);
      if (bVar1 == 5) {
        if (*(int *)(iVar78 + 0x20) == 0) {
          auVar53._0_4_ = 0;
        }
        else {
          auVar53._0_4_ = *(uint *)(*(int *)(iVar78 + 0x20) + 4);
        }
      }
      else if (bVar1 < 6) {
        auVar53._0_4_ = 0;
        if ((bVar1 == 2) && (iVar133 = *(int *)(iVar78 + 0x14), iVar133 != 0)) {
          auVar53._0_4_ = *(uint *)(iVar133 + 4);
          if (-1 < *(char *)(iVar133 + 0xb)) {
            auVar53._0_4_ = (int)*(char *)(iVar133 + 0xb);
          }
        }
      }
      else {
        if (*(int *)(iVar78 + 0x18) == 0) {
          auVar53._0_4_ = 0;
        }
        else {
          auVar53._0_4_ = *(uint *)(*(int *)(iVar78 + 0x18) + 8) & 0x7fffffff;
        }
        auVar53._0_4_ = auVar53._0_4_ >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
      }
      if (auVar53._0_4_ <= auVar46._0_4_) {
        iVar78 = 0;
        goto code_r0x803883fb;
      }
      if (((bVar1 == 5) && (piVar11 = *(int **)(iVar78 + 0x20), piVar11 != (int *)0x0)) &&
         (auVar46._0_4_ < (uint)piVar11[1])) {
        iVar133 = *piVar11 + auVar46._0_4_ * 0x28;
      }
      else {
        iVar133 = unnamed_function_2521();
      }
      if (*(char *)(iVar133 + 0x24) == '\x04') {
        piVar11 = *(int **)(iVar133 + 0x1c);
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x1786ec;
        }
        if (piVar11[1] != 0) {
          iVar133 = piVar11[1] * 0x30;
          piVar11 = (int *)*piVar11;
          do {
            piVar83 = (int *)*piVar11;
            iVar132 = (int)*(char *)((int)piVar83 + 0xb);
            iVar18 = piVar83[1];
            if (-1 < iVar132) {
              iVar18 = iVar132;
            }
            if (iVar18 == 5) {
              piVar14 = (int *)*piVar83;
              if (-1 < iVar132) {
                piVar14 = piVar83;
              }
              if (*piVar14 == 0x73726966 && (char)piVar14[1] == 't') {
                pdVar12 = (double *)(piVar11 + 2);
                goto code_r0x80388302;
              }
            }
            piVar11 = piVar11 + 0xc;
            iVar133 = iVar133 + -0x30;
          } while (iVar133 != 0);
        }
      }
      pdVar12 = (double *)unnamed_function_2521();
code_r0x80388302:
      uVar85 = uStack_e8;
      if (*(char *)((int)pdVar12 + 0x24) == '\x01') {
        auVar41._8_8_ = auVar97._8_8_;
        auVar41._0_8_ = *pdVar12;
        auVar87._8_8_ = auVar90._8_8_;
        auVar87._0_8_ = 0x4010000000000000;
        auVar90._4_12_ = auVar87._4_12_;
        auVar97._4_12_ = auVar41._4_12_;
        if (auVar41._0_8_ == 4.0) goto code_r0x8038831d;
      }
      auVar46._0_4_ = auVar46._0_4_ + 1;
    } while( true );
  }
  goto code_r0x8038a2d6;
code_r0x8038831d:
  if (((*(char *)(iVar78 + 0x24) == '\x05') &&
      (piVar11 = *(int **)(iVar78 + 0x20), piVar11 != (int *)0x0)) &&
     (auVar46._0_4_ < (uint)piVar11[1])) {
    iVar78 = *piVar11 + auVar46._0_4_ * 0x28;
  }
  else {
    iVar78 = unnamed_function_2521();
  }
  if (*(char *)(iVar78 + 0x24) == '\x04') {
    piVar11 = *(int **)(iVar78 + 0x1c);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x1786ec;
    }
    if (piVar11[1] != 0) {
      iVar78 = piVar11[1] * 0x30;
      piVar11 = (int *)*piVar11;
      do {
        piVar83 = (int *)*piVar11;
        iVar18 = (int)*(char *)((int)piVar83 + 0xb);
        iVar133 = piVar83[1];
        if (-1 < iVar18) {
          iVar133 = iVar18;
        }
        if (iVar133 == 6) {
          piVar14 = (int *)*piVar83;
          if (-1 < iVar18) {
            piVar14 = piVar83;
          }
          if (*piVar14 == 0x6f636573 && (short)piVar14[1] == 0x646e) {
            piVar11 = piVar11 + 2;
            goto code_r0x803883f4;
          }
        }
        piVar11 = piVar11 + 0xc;
        iVar78 = iVar78 + -0x30;
      } while (iVar78 != 0);
    }
  }
  piVar11 = (int *)unnamed_function_2521();
code_r0x803883f4:
  auVar88._0_8_ = *(double *)(piVar11 + 3);
  auVar88._8_8_ = auVar87._8_8_;
  auVar90._4_12_ = auVar88._4_12_;
  iVar78 = unnamed_function_1653(uVar85,auVar88._0_8_);
code_r0x803883fb:
  iVar133 = *(int *)(param2 + 0x14);
  piStack_fc = (int *)export::_Znwm(0x90);
  piStack_fc[1] = iVar133;
  *piStack_fc = iVar78;
  memory_copy(0,0,0x80,iVar27,piStack_fc + 2);
  *(undefined1 *)(piStack_fc + 0x22) = 1;
  uStack_f4 = 1;
  uStack_f8 = 1;
  do {
    iVar27 = iStack_18c;
    memory_copy(0,0,0x90,piStack_fc + uStack_f8 * 0x24 + -0x24,&iStack_190);
    uStack_f8 = uStack_f8 - 1;
    if ((cStack_108 == '\0') && (iStack_190 != 0)) {
      unnamed_function_2465(&piStack_198,&uStack_e8,iStack_190);
      uVar85 = uStack_e8;
      piVar11 = piStack_198;
      if (piStack_198 != (int *)0x0) {
        if ((char)piStack_198[9] == '\x04') {
          piVar83 = (int *)piStack_198[7];
          if (piVar83 == (int *)0x0) {
            piVar83 = (int *)0x1786ec;
          }
          if (piVar83[1] != 0) {
            iVar27 = piVar83[1] * 0x30;
            piVar83 = (int *)*piVar83;
            do {
              puVar34 = (ulonglong *)*piVar83;
              iVar18 = (int)*(char *)((int)puVar34 + 0xb);
              iVar133 = *(int *)((int)puVar34 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 0xc) {
                puVar31 = *(ulonglong **)puVar34;
                if (-1 < iVar18) {
                  puVar31 = puVar34;
                }
                auVar89._8_8_ = auVar90._8_8_;
                auVar89._0_8_ =
                     *puVar31 ^ 0x624f656d61475f6d | (ulonglong)(uint)puVar31[1] ^ 0x7463656a;
                auVar90._4_12_ = auVar89._4_12_;
                if (auVar89._0_8_ == 0) {
                  auVar90._0_4_ = piVar83 + 2;
                  goto code_r0x8038857c;
                }
              }
              piVar83 = piVar83 + 0xc;
              iVar27 = iVar27 + -0x30;
            } while (iVar27 != 0);
          }
        }
        uVar13 = unnamed_function_2521();
        auVar90._0_4_ = (int *)uVar13;
code_r0x8038857c:
        auVar91._8_8_ = auVar90._8_8_;
        auVar91._0_8_ = *(double *)(auVar90._0_4_ + 0xc);
        iVar27 = unnamed_function_1653(uVar85,auVar91._0_8_);
        auVar90._4_12_ = auVar91._4_12_;
        if ((char)piStack_198[9] == '\x04') {
          piVar83 = (int *)piStack_198[7];
          if (piVar83 == (int *)0x0) {
            piVar83 = (int *)0x1786ec;
          }
          if (piVar83[1] != 0) {
            iVar133 = piVar83[1] * 0x30;
            piVar83 = (int *)*piVar83;
            do {
              puVar34 = (ulonglong *)*piVar83;
              iVar132 = (int)*(char *)((int)puVar34 + 0xb);
              iVar18 = *(int *)((int)puVar34 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 0xf) {
                puVar31 = *(ulonglong **)puVar34;
                if (-1 < iVar132) {
                  puVar31 = puVar34;
                }
                auVar42._8_8_ = auVar97._8_8_;
                auVar92._8_8_ = auVar90._8_8_;
                auVar92._0_8_ = *(ulonglong *)((int)puVar31 + 7) ^ 0x6e6f697469736f50;
                auVar90._4_12_ = auVar92._4_12_;
                auVar42._0_8_ = *puVar31 ^ 0x506c61636f4c5f6d | auVar92._0_8_;
                auVar97._4_12_ = auVar42._4_12_;
                if (auVar42._0_8_ == 0) {
                  piVar83 = piVar83 + 2;
                  goto code_r0x80388653;
                }
              }
              piVar83 = piVar83 + 0xc;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        piVar83 = (int *)unnamed_function_2521();
        if ((char)piStack_198[9] == '\x04') {
code_r0x80388653:
          piVar14 = (int *)piStack_198[7];
          if ((int *)piStack_198[7] == (int *)0x0) {
            piVar14 = (int *)0x1786ec;
          }
          if (piVar14[1] != 0) {
            iVar133 = piVar14[1] * 0x30;
            piVar14 = (int *)*piVar14;
            do {
              puVar34 = (ulonglong *)*piVar14;
              iVar132 = (int)*(char *)((int)puVar34 + 0xb);
              iVar18 = *(int *)((int)puVar34 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 0xf) {
                puVar31 = *(ulonglong **)puVar34;
                if (-1 < iVar132) {
                  puVar31 = puVar34;
                }
                auVar43._8_8_ = auVar97._8_8_;
                auVar93._8_8_ = auVar90._8_8_;
                auVar93._0_8_ = *(ulonglong *)((int)puVar31 + 7) ^ 0x6e6f697461746f52;
                auVar90._4_12_ = auVar93._4_12_;
                auVar43._0_8_ = *puVar31 ^ 0x526c61636f4c5f6d | auVar93._0_8_;
                auVar97._4_12_ = auVar43._4_12_;
                if (auVar43._0_8_ == 0) {
                  piVar14 = piVar14 + 2;
                  goto code_r0x80388700;
                }
              }
              piVar14 = piVar14 + 0xc;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        auVar44._8_8_ = auVar97._8_8_;
        piVar14 = (int *)unnamed_function_2521();
        if ((char)piStack_198[9] == '\x04') {
code_r0x80388700:
          auVar44._8_8_ = auVar97._8_8_;
          piVar15 = (int *)piStack_198[7];
          if ((int *)piStack_198[7] == (int *)0x0) {
            piVar15 = (int *)0x1786ec;
          }
          if (piVar15[1] != 0) {
            iVar133 = piVar15[1] * 0x30;
            piVar15 = (int *)*piVar15;
            do {
              puVar34 = (ulonglong *)*piVar15;
              iVar132 = (int)*(char *)((int)puVar34 + 0xb);
              iVar18 = *(int *)((int)puVar34 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 0xc) {
                puVar31 = *(ulonglong **)puVar34;
                if (-1 < iVar132) {
                  puVar31 = puVar34;
                }
                auVar44._8_8_ = auVar97._8_8_;
                auVar94._8_8_ = auVar90._8_8_;
                auVar94._0_8_ = (ulonglong)(uint)puVar31[1] ^ 0x656c6163;
                auVar90._4_12_ = auVar94._4_12_;
                auVar44._0_8_ = *puVar31 ^ 0x536c61636f4c5f6d | auVar94._0_8_;
                auVar97._4_12_ = auVar44._4_12_;
                if (auVar44._0_8_ == 0) {
                  piVar15 = piVar15 + 2;
                  goto code_r0x80388794;
                }
              }
              auVar44._8_8_ = auVar97._8_8_;
              piVar15 = piVar15 + 0xc;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        piVar15 = (int *)unnamed_function_2521();
code_r0x80388794:
        memory_copy(0,0,0x80,0x18ca98,&uStack_2f0);
        auVar95._4_12_ = auVar90._4_12_;
        auVar95._0_4_ = 4;
        if ((char)piVar83[9] == '\x04') {
          auVar48._0_4_ = (undefined4 *)piVar83[7];
          auVar95._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar95._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'x') {
                  auVar70._0_8_ = *(undefined8 *)(auVar48._0_4_ + 2);
                  auVar98._8_8_ = auVar95._8_8_;
                  auVar98._0_8_ = 0x7ff8000000000000;
                  auVar97._4_12_ = auVar98._4_12_;
                  if (*(char *)(auVar48._0_4_ + 0xb) != '\x01') {
                    auVar70._0_8_ = 0x7ff8000000000000;
                  }
                  auVar47._8_8_ = auVar44._8_8_;
                  auVar47._0_8_ = auVar70._0_8_;
                  auVar46._4_12_ = auVar47._4_12_;
                  goto code_r0x80388876;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar95._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar70._0_8_ = *puVar16;
        auVar96._8_8_ = auVar95._8_8_;
        auVar96._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          auVar70._0_8_ = 0x7ff8000000000000;
        }
        auVar45._8_8_ = auVar44._8_8_;
        auVar45._0_8_ = auVar70._0_8_;
        auVar46._4_12_ = auVar45._4_12_;
        auVar97._4_12_ = auVar96._4_12_;
        auVar97._0_4_ = 4;
        auVar46._0_4_ = CONCAT31(0,(char)piVar83[9] != '\x04');
        if (auVar46._0_4_ == 0) {
code_r0x80388876:
          auVar48._0_4_ = (undefined4 *)piVar83[7];
          auVar97._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          auVar46._0_4_ = CONCAT31(0,auVar48._0_4_[1] == 0);
          if (auVar46._0_4_ == 0) {
            auVar97._0_4_ = 0x30;
            auVar46._0_4_ = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            auVar48._4_12_ = auVar46._4_12_;
            auVar126 = auVar48;
            do {
              auVar46._4_12_ = auVar126._4_12_;
              pcVar33 = (char *)*auVar48._0_4_;
              iVar18 = (int)pcVar33[0xb];
              iVar133 = *(int *)(pcVar33 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar18) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'y') {
                  auVar50._8_8_ = auVar126._8_8_;
                  auVar44._8_8_ = *(undefined8 *)(auVar48._0_4_ + 2);
                  auVar101._8_8_ = auVar97._8_8_;
                  auVar101._0_8_ = 0x7ff8000000000000;
                  auVar100._4_12_ = auVar101._4_12_;
                  if (*(char *)(auVar48._0_4_ + 0xb) != '\x01') {
                    auVar44._8_8_ = 0x7ff8000000000000;
                  }
                  auVar50._0_8_ = auVar44._8_8_;
                  auVar97._4_12_ = auVar50._4_12_;
                  goto code_r0x8038892c;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar97._0_4_ = 0x30;
              auVar46._0_4_ = auVar46._0_4_ + -0x30;
              auVar126 = auVar46;
            } while (auVar46._0_4_ != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar49._8_8_ = auVar46._8_8_;
        auVar44._8_8_ = *puVar16;
        auVar99._8_8_ = auVar97._8_8_;
        auVar99._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          auVar44._8_8_ = 0x7ff8000000000000;
        }
        auVar49._0_8_ = auVar44._8_8_;
        auVar97._4_12_ = auVar49._4_12_;
        auVar100._4_12_ = auVar99._4_12_;
        auVar100._0_4_ = 4;
        if ((char)piVar83[9] == '\x04') {
code_r0x8038892c:
          auVar48._0_4_ = (undefined4 *)piVar83[7];
          auVar100._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar100._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'z') {
                  auVar100._0_4_ = 8;
                  auVar51._0_4_ = auVar48._0_4_ + 2;
                  auVar51._4_12_ = auVar97._4_12_;
                  goto code_r0x803889a5;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar100._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        uVar85 = unnamed_function_2521();
        auVar51._4_12_ = auVar97._4_12_;
        auVar51._0_4_ = (undefined4 *)uVar85;
code_r0x803889a5:
        auVar52._8_8_ = auVar51._8_8_;
        uStack_1a0 = *auVar51._0_4_;
        auVar102._8_8_ = auVar100._8_8_;
        if (*(char *)((int)auVar51._0_4_ + 0x24) != '\x01') {
          uStack_1a0 = 0x7ff8000000000000;
        }
        auVar102._0_8_ = uStack_1a0;
        auVar103._4_12_ = auVar102._4_12_;
        auVar103._0_4_ = 4;
        uStack_1b0 = auVar70._0_8_;
        uStack_1a8 = auVar44._8_8_;
        if ((char)piVar14[9] == '\x04') {
          auVar48._0_4_ = (undefined4 *)piVar14[7];
          auVar103._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar103._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'x') {
                  auVar44._8_8_ = *(undefined8 *)(auVar48._0_4_ + 2);
                  auVar106._8_8_ = auVar103._8_8_;
                  auVar106._0_8_ = 0x7ff8000000000000;
                  auVar105._4_12_ = auVar106._4_12_;
                  if (*(char *)(auVar48._0_4_ + 0xb) != '\x01') {
                    auVar44._8_8_ = 0x7ff8000000000000;
                  }
                  auVar54._8_8_ = auVar52._8_8_;
                  auVar54._0_8_ = auVar44._8_8_;
                  auVar53._4_12_ = auVar54._4_12_;
                  goto code_r0x80388aae;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar103._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar44._8_8_ = *puVar16;
        auVar104._8_8_ = auVar103._8_8_;
        auVar104._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          auVar44._8_8_ = 0x7ff8000000000000;
        }
        auVar52._0_8_ = auVar44._8_8_;
        auVar53._4_12_ = auVar52._4_12_;
        auVar105._4_12_ = auVar104._4_12_;
        auVar105._0_4_ = 4;
        auVar53._0_4_ = CONCAT31(0,(char)piVar14[9] != '\x04');
        if (auVar53._0_4_ == 0) {
code_r0x80388aae:
          auVar48._0_4_ = (undefined4 *)piVar14[7];
          auVar105._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          auVar53._0_4_ = CONCAT31(0,auVar48._0_4_[1] == 0);
          if (auVar53._0_4_ == 0) {
            auVar105._0_4_ = 0x30;
            auVar53._0_4_ = auVar48._0_4_[1] * 0x30;
            auVar55._0_4_ = (undefined4 *)*auVar48._0_4_;
            auVar55._4_12_ = auVar53._4_12_;
            auVar126 = auVar55;
            do {
              auVar53._4_12_ = auVar126._4_12_;
              pcVar33 = (char *)*auVar55._0_4_;
              iVar18 = (int)pcVar33[0xb];
              iVar133 = *(int *)(pcVar33 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar18) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'y') {
                  auVar58._8_8_ = auVar126._8_8_;
                  auVar70._0_8_ = *(undefined8 *)(auVar55._0_4_ + 2);
                  auVar109._8_8_ = auVar105._8_8_;
                  auVar109._0_8_ = 0x7ff8000000000000;
                  auVar108._4_12_ = auVar109._4_12_;
                  if (*(char *)(auVar55._0_4_ + 0xb) != '\x01') {
                    auVar70._0_8_ = 0x7ff8000000000000;
                  }
                  auVar58._0_8_ = auVar70._0_8_;
                  auVar57._4_12_ = auVar58._4_12_;
                  goto code_r0x80388b64;
                }
              }
              auVar55._0_4_ = auVar55._0_4_ + 0xc;
              auVar105._0_4_ = 0x30;
              auVar53._0_4_ = auVar53._0_4_ + -0x30;
              auVar126 = auVar53;
            } while (auVar53._0_4_ != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar56._8_8_ = auVar53._8_8_;
        auVar70._0_8_ = *puVar16;
        auVar107._8_8_ = auVar105._8_8_;
        auVar107._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          auVar70._0_8_ = 0x7ff8000000000000;
        }
        auVar56._0_8_ = auVar70._0_8_;
        auVar57._4_12_ = auVar56._4_12_;
        auVar108._4_12_ = auVar107._4_12_;
        auVar108._0_4_ = 4;
        auVar57._0_4_ = CONCAT31(0,(char)piVar14[9] != '\x04');
        if (auVar57._0_4_ == 0) {
code_r0x80388b64:
          auVar48._0_4_ = (undefined4 *)piVar14[7];
          auVar108._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          auVar57._0_4_ = CONCAT31(0,auVar48._0_4_[1] == 0);
          if (auVar57._0_4_ == 0) {
            auVar108._0_4_ = 0x30;
            auVar57._0_4_ = auVar48._0_4_[1] * 0x30;
            auVar59._0_4_ = (undefined4 *)*auVar48._0_4_;
            auVar59._4_12_ = auVar57._4_12_;
            auVar126 = auVar59;
            do {
              auVar57._4_12_ = auVar126._4_12_;
              pcVar33 = (char *)*auVar59._0_4_;
              iVar18 = (int)pcVar33[0xb];
              iVar133 = *(int *)(pcVar33 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar18) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'z') {
                  auVar61._8_8_ = auVar126._8_8_;
                  uVar37 = *(undefined8 *)(auVar59._0_4_ + 2);
                  auVar112._8_8_ = auVar108._8_8_;
                  auVar112._0_8_ = 0x7ff8000000000000;
                  auVar111._4_12_ = auVar112._4_12_;
                  if (*(char *)(auVar59._0_4_ + 0xb) != '\x01') {
                    uVar37 = 0x7ff8000000000000;
                  }
                  auVar61._0_8_ = uVar37;
                  auVar97._4_12_ = auVar61._4_12_;
                  goto code_r0x80388c1a;
                }
              }
              auVar59._0_4_ = auVar59._0_4_ + 0xc;
              auVar108._0_4_ = 0x30;
              auVar57._0_4_ = auVar57._0_4_ + -0x30;
              auVar126 = auVar57;
            } while (auVar57._0_4_ != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar60._8_8_ = auVar57._8_8_;
        uVar37 = *puVar16;
        auVar110._8_8_ = auVar108._8_8_;
        auVar110._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          uVar37 = 0x7ff8000000000000;
        }
        auVar60._0_8_ = uVar37;
        auVar97._4_12_ = auVar60._4_12_;
        auVar111._4_12_ = auVar110._4_12_;
        auVar111._0_4_ = 4;
        if ((char)piVar14[9] == '\x04') {
code_r0x80388c1a:
          auVar48._0_4_ = (undefined4 *)piVar14[7];
          auVar111._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar111._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'w') {
                  auVar111._0_4_ = 8;
                  auVar62._0_4_ = auVar48._0_4_ + 2;
                  auVar62._4_12_ = auVar97._4_12_;
                  goto code_r0x80388c93;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar111._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        uVar85 = unnamed_function_2521();
        auVar62._4_12_ = auVar97._4_12_;
        auVar62._0_4_ = (undefined4 *)uVar85;
code_r0x80388c93:
        auVar63._8_8_ = auVar62._8_8_;
        uStack_230 = *auVar62._0_4_;
        auVar113._8_8_ = auVar111._8_8_;
        if (*(char *)((int)auVar62._0_4_ + 0x24) != '\x01') {
          uStack_230 = 0x7ff8000000000000;
        }
        auVar113._0_8_ = uStack_230;
        auVar114._4_12_ = auVar113._4_12_;
        auVar114._0_4_ = 4;
        uStack_248 = auVar44._8_8_;
        uStack_240 = auVar70._0_8_;
        uStack_238 = uVar37;
        if ((char)piVar15[9] == '\x04') {
          auVar48._0_4_ = (undefined4 *)piVar15[7];
          auVar114._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar114._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'x') {
                  uVar38 = *(ulonglong *)(auVar48._0_4_ + 2);
                  auVar117._8_8_ = auVar114._8_8_;
                  auVar117._0_8_ = 0x7ff8000000000000;
                  auVar116._4_12_ = auVar117._4_12_;
                  if (*(char *)(auVar48._0_4_ + 0xb) != '\x01') {
                    uVar38 = 0x7ff8000000000000;
                  }
                  auVar65._8_8_ = auVar63._8_8_;
                  auVar65._0_8_ = uVar38;
                  auVar64._4_12_ = auVar65._4_12_;
                  goto code_r0x80388d9e;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar114._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        puVar34 = (ulonglong *)unnamed_function_2521();
        uVar38 = *puVar34;
        auVar115._8_8_ = auVar114._8_8_;
        auVar115._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar34 + 0x24) != '\x01') {
          uVar38 = 0x7ff8000000000000;
        }
        auVar63._0_8_ = uVar38;
        auVar64._4_12_ = auVar63._4_12_;
        auVar116._4_12_ = auVar115._4_12_;
        auVar116._0_4_ = 4;
        auVar64._0_4_ = CONCAT31(0,(char)piVar15[9] != '\x04');
        if (auVar64._0_4_ == 0) {
code_r0x80388d9e:
          auVar48._0_4_ = (undefined4 *)piVar15[7];
          auVar116._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          auVar64._0_4_ = CONCAT31(0,auVar48._0_4_[1] == 0);
          if (auVar64._0_4_ == 0) {
            auVar116._0_4_ = 0x30;
            auVar64._0_4_ = auVar48._0_4_[1] * 0x30;
            auVar66._0_4_ = (undefined4 *)*auVar48._0_4_;
            auVar66._4_12_ = auVar64._4_12_;
            auVar126 = auVar66;
            do {
              auVar64._4_12_ = auVar126._4_12_;
              pcVar33 = (char *)*auVar66._0_4_;
              iVar18 = (int)pcVar33[0xb];
              iVar133 = *(int *)(pcVar33 + 4);
              if (-1 < iVar18) {
                iVar133 = iVar18;
              }
              if (iVar133 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar18) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'y') {
                  auVar68._8_8_ = auVar126._8_8_;
                  auVar44._8_8_ = *(undefined8 *)(auVar66._0_4_ + 2);
                  auVar120._8_8_ = auVar116._8_8_;
                  auVar120._0_8_ = 0x7ff8000000000000;
                  auVar119._4_12_ = auVar120._4_12_;
                  if (*(char *)(auVar66._0_4_ + 0xb) != '\x01') {
                    auVar44._8_8_ = 0x7ff8000000000000;
                  }
                  auVar68._0_8_ = auVar44._8_8_;
                  auVar97._4_12_ = auVar68._4_12_;
                  goto code_r0x80388e54;
                }
              }
              auVar66._0_4_ = auVar66._0_4_ + 0xc;
              auVar116._0_4_ = 0x30;
              auVar64._0_4_ = auVar64._0_4_ + -0x30;
              auVar126 = auVar64;
            } while (auVar64._0_4_ != 0);
          }
        }
        puVar16 = (undefined8 *)unnamed_function_2521();
        auVar67._8_8_ = auVar64._8_8_;
        auVar44._8_8_ = *puVar16;
        auVar118._8_8_ = auVar116._8_8_;
        auVar118._0_8_ = 0x7ff8000000000000;
        if (*(char *)((int)puVar16 + 0x24) != '\x01') {
          auVar44._8_8_ = 0x7ff8000000000000;
        }
        auVar67._0_8_ = auVar44._8_8_;
        auVar97._4_12_ = auVar67._4_12_;
        auVar119._4_12_ = auVar118._4_12_;
        auVar119._0_4_ = 4;
        if ((char)piVar15[9] == '\x04') {
code_r0x80388e54:
          auVar48._0_4_ = (undefined4 *)piVar15[7];
          auVar119._0_4_ = 0x1786ec;
          if (auVar48._0_4_ == (undefined4 *)0x0) {
            auVar48._0_4_ = (undefined4 *)0x1786ec;
          }
          if (auVar48._0_4_[1] != 0) {
            auVar119._0_4_ = 0x30;
            iVar133 = auVar48._0_4_[1] * 0x30;
            auVar48._0_4_ = (undefined4 *)*auVar48._0_4_;
            do {
              pcVar33 = (char *)*auVar48._0_4_;
              iVar132 = (int)pcVar33[0xb];
              iVar18 = *(int *)(pcVar33 + 4);
              if (-1 < iVar132) {
                iVar18 = iVar132;
              }
              if (iVar18 == 1) {
                pcVar32 = *(char **)pcVar33;
                if (-1 < iVar132) {
                  pcVar32 = pcVar33;
                }
                if (*pcVar32 == 'z') {
                  auVar119._0_4_ = 8;
                  auVar69._0_4_ = auVar48._0_4_ + 2;
                  auVar69._4_12_ = auVar97._4_12_;
                  goto code_r0x80388ecd;
                }
              }
              auVar48._0_4_ = auVar48._0_4_ + 0xc;
              auVar119._0_4_ = 0x30;
              iVar133 = iVar133 + -0x30;
            } while (iVar133 != 0);
          }
        }
        uVar85 = unnamed_function_2521();
        auVar69._4_12_ = auVar97._4_12_;
        auVar69._0_4_ = (undefined4 *)uVar85;
code_r0x80388ecd:
        auVar70._8_8_ = auVar69._8_8_;
        auVar70._0_8_ = *auVar69._0_4_;
        auVar97._4_12_ = auVar70._4_12_;
        auVar121._8_8_ = auVar119._8_8_;
        if (*(char *)((int)auVar69._0_4_ + 0x24) != '\x01') {
          auVar70._0_8_ = 0x7ff8000000000000;
        }
        auVar121._0_8_ = auVar70._0_8_;
        auVar90._4_12_ = auVar121._4_12_;
        uStack_1c8 = uVar38;
        uStack_1c0 = auVar44._8_8_;
        uStack_1b8 = auVar70._0_8_;
        unnamed_function_4140(&uStack_2f0,&uStack_1b0,&uStack_248,&uStack_1c8);
        unnamed_function_4139(&uStack_248,auStack_188,&uStack_2f0);
        memory_copy(0,0,0x80,&uStack_248,auStack_188);
      }
      piVar83 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar133 = piStack_194[1], piStack_194[1] = iVar133 + -1, iVar133 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar133 = piVar83[2];
        if ((iVar133 == 0) || (piVar83[2] = iVar133 + -1, iVar133 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar83 + 0x10) * 4))(piVar83);
        }
      }
      if (piVar11 != (int *)0x0) goto code_r0x80388f8a;
    }
    else {
code_r0x80388f8a:
      if (iVar27 == 0) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auVar90._8_8_;
        auVar90._4_12_ = SUB1612(auVar3 << 0x40,4);
        uStack_1b0 = 0;
      }
      else {
        unnamed_function_2465(&uStack_1b0,&uStack_e8,iVar27);
        if ((int)uStack_1b0 != 0) {
          auVar46._0_4_ = 0;
          if (*(char *)((int)uStack_1b0 + 0x24) == '\x04') {
            piVar11 = *(int **)((int)uStack_1b0 + 0x1c);
            if (piVar11 == (int *)0x0) {
              piVar11 = (int *)0x1786ec;
            }
            if (piVar11[1] != 0) {
              iVar27 = piVar11[1] * 0x30;
              piVar11 = (int *)*piVar11;
              do {
                puVar34 = (ulonglong *)*piVar11;
                iVar18 = (int)*(char *)((int)puVar34 + 0xb);
                iVar133 = *(int *)((int)puVar34 + 4);
                if (-1 < iVar18) {
                  iVar133 = iVar18;
                }
                if (iVar133 == 0xb) {
                  puVar31 = *(ulonglong **)puVar34;
                  if (-1 < iVar18) {
                    puVar31 = puVar34;
                  }
                  auVar71._8_8_ = auVar97._8_8_;
                  auVar122._8_8_ = auVar90._8_8_;
                  auVar122._0_8_ = *(ulonglong *)((int)puVar31 + 3) ^ 0x746e656e6f706d6f;
                  auVar90._4_12_ = auVar122._4_12_;
                  auVar71._0_8_ = *puVar31 ^ 0x6e6f706d6f435f6d | auVar122._0_8_;
                  auVar97._4_12_ = auVar71._4_12_;
                  if (auVar71._0_8_ == 0) {
                    piVar11 = piVar11 + 2;
                    goto code_r0x80389063;
                  }
                }
                piVar11 = piVar11 + 0xc;
                iVar27 = iVar27 + -0x30;
              } while (iVar27 != 0);
            }
          }
          piVar11 = (int *)unnamed_function_2521();
code_r0x80389063:
          iVar27 = unnamed_function_2524(piVar11);
          while( true ) {
            bVar1 = *(byte *)(iVar27 + 0x24);
            if (bVar1 == 5) {
              if (*(int *)(iVar27 + 0x20) == 0) {
                auVar53._0_4_ = 0;
              }
              else {
                auVar53._0_4_ = *(uint *)(*(int *)(iVar27 + 0x20) + 4);
              }
            }
            else if (bVar1 < 6) {
              auVar53._0_4_ = 0;
              if ((bVar1 == 2) && (iVar133 = *(int *)(iVar27 + 0x14), iVar133 != 0)) {
                auVar53._0_4_ = *(uint *)(iVar133 + 4);
                if (-1 < *(char *)(iVar133 + 0xb)) {
                  auVar53._0_4_ = (int)*(char *)(iVar133 + 0xb);
                }
              }
            }
            else {
              if (*(int *)(iVar27 + 0x18) == 0) {
                auVar53._0_4_ = 0;
              }
              else {
                auVar53._0_4_ = *(uint *)(*(int *)(iVar27 + 0x18) + 8) & 0x7fffffff;
              }
              auVar53._0_4_ = auVar53._0_4_ >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
            }
            if (auVar53._0_4_ <= auVar46._0_4_) break;
            if (((bVar1 == 5) && (piVar11 = *(int **)(iVar27 + 0x20), piVar11 != (int *)0x0)) &&
               (auVar46._0_4_ < (uint)piVar11[1])) {
              iVar133 = *piVar11 + auVar46._0_4_ * 0x28;
            }
            else {
              iVar133 = unnamed_function_2521();
            }
            if (*(char *)(iVar133 + 0x24) == '\x04') {
              piVar11 = *(int **)(iVar133 + 0x1c);
              if (piVar11 == (int *)0x0) {
                piVar11 = (int *)0x1786ec;
              }
              if (piVar11[1] != 0) {
                iVar133 = piVar11[1] * 0x30;
                piVar11 = (int *)*piVar11;
                do {
                  piVar83 = (int *)*piVar11;
                  iVar132 = (int)*(char *)((int)piVar83 + 0xb);
                  iVar18 = piVar83[1];
                  if (-1 < iVar132) {
                    iVar18 = iVar132;
                  }
                  if (iVar18 == 5) {
                    piVar14 = (int *)*piVar83;
                    if (-1 < iVar132) {
                      piVar14 = piVar83;
                    }
                    if (*piVar14 == 0x73726966 && (char)piVar14[1] == 't') {
                      pdVar12 = (double *)(piVar11 + 2);
                      goto code_r0x803891c9;
                    }
                  }
                  piVar11 = piVar11 + 0xc;
                  iVar133 = iVar133 + -0x30;
                } while (iVar133 != 0);
              }
            }
            pdVar12 = (double *)unnamed_function_2521();
code_r0x803891c9:
            uVar85 = uStack_e8;
            if (*(char *)((int)pdVar12 + 0x24) == '\x01') {
              auVar72._8_8_ = auVar97._8_8_;
              auVar72._0_8_ = *pdVar12;
              auVar123._8_8_ = auVar90._8_8_;
              auVar123._0_8_ = 0x405c800000000000;
              auVar90._4_12_ = auVar123._4_12_;
              auVar97._4_12_ = auVar72._4_12_;
              if (auVar72._0_8_ != 114.0) goto code_r0x80389eb8;
              if (((*(char *)(iVar27 + 0x24) == '\x05') &&
                  (piVar11 = *(int **)(iVar27 + 0x20), piVar11 != (int *)0x0)) &&
                 (auVar46._0_4_ < (uint)piVar11[1])) {
                iVar133 = *piVar11 + auVar46._0_4_ * 0x28;
              }
              else {
                iVar133 = unnamed_function_2521();
              }
              if (*(char *)(iVar133 + 0x24) == '\x04') {
                piVar11 = *(int **)(iVar133 + 0x1c);
                if (piVar11 == (int *)0x0) {
                  piVar11 = (int *)0x1786ec;
                }
                if (piVar11[1] != 0) {
                  iVar133 = piVar11[1] * 0x30;
                  piVar11 = (int *)*piVar11;
                  do {
                    piVar83 = (int *)*piVar11;
                    iVar132 = (int)*(char *)((int)piVar83 + 0xb);
                    iVar18 = piVar83[1];
                    if (-1 < iVar132) {
                      iVar18 = iVar132;
                    }
                    if (iVar18 == 6) {
                      piVar14 = (int *)*piVar83;
                      if (-1 < iVar132) {
                        piVar14 = piVar83;
                      }
                      if (*piVar14 == 0x6f636573 && (short)piVar14[1] == 0x646e) {
                        piVar11 = piVar11 + 2;
                        goto code_r0x803892bb;
                      }
                    }
                    piVar11 = piVar11 + 0xc;
                    iVar133 = iVar133 + -0x30;
                  } while (iVar133 != 0);
                }
              }
              piVar11 = (int *)unnamed_function_2521();
code_r0x803892bb:
              auVar124._0_8_ = *(double *)(piVar11 + 3);
              auVar124._8_8_ = auVar123._8_8_;
              auVar90._4_12_ = auVar124._4_12_;
              iVar133 = unnamed_function_1653(uVar85,auVar124._0_8_);
              if ((iVar133 == 0) || (iVar18 = unnamed_function_2466(uStack_e8,iVar133), iVar18 == 0)
                 ) goto code_r0x80389eb8;
              iVar132 = unnamed_function_3172(iVar18,0x134406);
              if (iVar132 == 0) {
                iVar18 = unnamed_function_3172(iVar18,0x133aa0);
                if (iVar18 == 0) goto code_r0x80389eb8;
                unnamed_function_2465(&uStack_1c8,&uStack_e8,iVar133);
                if ((int)uStack_1c8 == 0) {
                  piVar11 = uStack_1c8._4_4_;
                  if ((uStack_1c8._4_4_ != (int *)0x0) &&
                     (iVar133 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar133 + -1,
                     iVar133 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_)
                    ;
                    iVar133 = piVar11[2];
                    if ((iVar133 == 0) || (piVar11[2] = iVar133 + -1, iVar133 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                  goto code_r0x80389eb8;
                }
                if (*(char *)((int)uStack_1c8 + 0x24) == '\x04') {
                  piVar11 = *(int **)((int)uStack_1c8 + 0x1c);
                  if (piVar11 == (int *)0x0) {
                    piVar11 = (int *)0x1786ec;
                  }
                  if (piVar11[1] != 0) {
                    iVar133 = piVar11[1] * 0x30;
                    piVar11 = (int *)*piVar11;
                    do {
                      puVar34 = (ulonglong *)*piVar11;
                      iVar132 = (int)*(char *)((int)puVar34 + 0xb);
                      iVar18 = *(int *)((int)puVar34 + 4);
                      if (-1 < iVar132) {
                        iVar18 = iVar132;
                      }
                      if (iVar18 == 9) {
                        puVar31 = *(ulonglong **)puVar34;
                        if (-1 < iVar132) {
                          puVar31 = puVar34;
                        }
                        auVar73._8_8_ = auVar97._8_8_;
                        auVar127._8_8_ = auVar90._8_8_;
                        auVar127._0_8_ = (ulonglong)(byte)puVar31[1] ^ 0x74;
                        auVar90._4_12_ = auVar127._4_12_;
                        auVar73._0_8_ = *puVar31 ^ 0x63656a624f66696e | auVar127._0_8_;
                        auVar97._4_12_ = auVar73._4_12_;
                        if (auVar73._0_8_ == 0) {
                          piVar11 = piVar11 + 2;
                          goto code_r0x80389803;
                        }
                      }
                      piVar11 = piVar11 + 0xc;
                      iVar133 = iVar133 + -0x30;
                    } while (iVar133 != 0);
                  }
                }
                piVar11 = (int *)unnamed_function_2521();
code_r0x80389803:
                if ((char)piVar11[9] == '\x03') {
                  auVar74._8_8_ = auVar97._8_8_;
                  auVar74._0_8_ = *(double *)(piVar11 + 3);
                  auVar128._8_8_ = auVar90._8_8_;
                  auVar4._8_8_ = 0;
                  auVar4._0_8_ = auVar128._8_8_;
                  auVar90._4_12_ = SUB1612(auVar4 << 0x40,4);
                  auVar97._4_12_ = auVar74._4_12_;
                  if (auVar74._0_8_ != 0.0) {
                    aiStack_2e8[0] = piVar11[4];
                    auVar128._0_8_ = *(ulonglong *)(piVar11 + 2);
                    auVar90._4_12_ = auVar128._4_12_;
                    memory_copy(0,0,0x80,auStack_188,auStack_2e0);
                    if (piVar30 != (int *)0x0) {
                      piVar30[1] = piVar30[1] + 1;
                    }
                    uVar85 = auStack_c4._0_4_;
                    uStack_2f0 = auVar128._0_8_;
                    if (auStack_c4._0_4_ == auStack_c4._4_4_) {
                      auVar53._0_4_ = auStack_c4._0_4_ + 1;
                      uStack_260 = uVar7;
                      if (0x1af286b < auVar53._0_4_) {
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      auVar57._0_4_ = auStack_c4._4_4_ << 1;
                      if ((uint)(auStack_c4._4_4_ << 1) <= auVar53._0_4_) {
                        auVar57._0_4_ = auVar53._0_4_;
                      }
                      auVar64._0_4_ = 0x1af286b;
                      if ((uint)auStack_c4._4_4_ < 0xd79435) {
                        auVar64._0_4_ = auVar57._0_4_;
                      }
                      if (0x1af286b < auVar64._0_4_) {
                        unnamed_function_197();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      iVar132 = export::_Znwm(auVar64._0_4_ * 0x98);
                      iVar18 = uVar85 * 0x98;
                      iVar81 = iVar132 + iVar18;
                      memory_copy(0,0,0x90,&uStack_2f0,iVar81);
                      *(undefined8 *)(iVar81 + 0x90) = uStack_260;
                      uStack_260 = 0;
                      iVar133 = auStack_d0._8_4_;
                      if (uVar85 != 0) {
                        iVar133 = iVar132;
                        iVar82 = auStack_d0._8_4_;
                        if (((iVar18 - 0x98U) / 0x98 & 1) == 0) {
                          memory_copy(0,0,0x90,auStack_d0._8_4_,iVar132);
                          *(undefined8 *)(iVar132 + 0x90) = *(undefined8 *)(auStack_d0._8_4_ + 0x90)
                          ;
                          *(undefined4 *)(auStack_d0._8_4_ + 0x94) = 0;
                          *(undefined4 *)(auStack_d0._8_4_ + 0x90) = 0;
                          iVar133 = iVar132 + 0x98;
                          iVar82 = auStack_d0._8_4_ + 0x98;
                        }
                        if (0x97 < iVar18 - 0x98U) {
                          do {
                            memory_copy(0,0,0x90,iVar82,iVar133);
                            *(undefined8 *)(iVar133 + 0x90) = *(undefined8 *)(iVar82 + 0x90);
                            *(undefined4 *)(iVar82 + 0x94) = 0;
                            *(undefined4 *)(iVar82 + 0x90) = 0;
                            memory_copy(0,0,0x90,iVar82 + 0x98,iVar133 + 0x98);
                            *(undefined8 *)(iVar133 + 0x128) = *(undefined8 *)(iVar82 + 0x128);
                            *(undefined4 *)(iVar82 + 300) = 0;
                            *(undefined4 *)(iVar82 + 0x128) = 0;
                            iVar133 = iVar133 + 0x130;
                            iVar82 = iVar82 + 0x130;
                          } while (iVar82 != auStack_d0._8_4_ + iVar18);
                        }
                        piVar11 = (int *)(auStack_d0._8_4_ + 0x94);
                        do {
                          piVar83 = (int *)*piVar11;
                          if ((piVar83 != (int *)0x0) &&
                             (iVar133 = piVar83[1], piVar83[1] = iVar133 + -1, iVar133 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar83 + 8) * 4))(piVar83);
                            iVar133 = piVar83[2];
                            if ((iVar133 == 0) || (piVar83[2] = iVar133 + -1, iVar133 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar83 + 0x10) * 4))(piVar83);
                            }
                          }
                          piVar11 = piVar11 + 0x26;
                          iVar18 = iVar18 + -0x98;
                        } while (iVar18 != 0);
                        iVar133 = auStack_d0._8_4_;
                      }
                      auStack_d0._8_4_ = iVar132;
                      auStack_c4._4_4_ = auVar64._0_4_;
                      auStack_c4._0_4_ = auVar53._0_4_;
                      if (iVar133 != 0) {
                        unnamed_function_14769(iVar133);
                      }
                    }
                    else {
                      iVar81 = auStack_d0._8_4_ + auStack_c4._0_4_ * 0x98;
                      memory_copy(0,0,0x90,&uStack_2f0,iVar81);
                      *(undefined8 *)(iVar81 + 0x90) = uVar7;
                      uStack_260 = 0;
                    }
                    auStack_c4._0_4_ = ((iVar81 + 0x98) - auStack_d0._8_4_) / 0x98;
                    piVar11 = uStack_260._4_4_;
                    if ((uStack_260._4_4_ != (int *)0x0) &&
                       (iVar133 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar133 + -1,
                       iVar133 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))
                                (uStack_260._4_4_);
                      iVar133 = piVar11[2];
                      if ((iVar133 == 0) || (piVar11[2] = iVar133 + -1, iVar133 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                  }
                }
                if (*(char *)((int)uStack_1c8 + 0x24) == '\x04') {
                  piVar11 = *(int **)((int)uStack_1c8 + 0x1c);
                  if (piVar11 == (int *)0x0) {
                    piVar11 = (int *)0x1786ec;
                  }
                  if (piVar11[1] != 0) {
                    iVar133 = piVar11[1] * 0x30;
                    piVar11 = (int *)*piVar11;
                    do {
                      puVar34 = (ulonglong *)*piVar11;
                      iVar132 = (int)*(char *)((int)puVar34 + 0xb);
                      iVar18 = *(int *)((int)puVar34 + 4);
                      if (-1 < iVar132) {
                        iVar18 = iVar132;
                      }
                      if (iVar18 == 9) {
                        puVar31 = *(ulonglong **)puVar34;
                        if (-1 < iVar132) {
                          puVar31 = puVar34;
                        }
                        auVar75._8_8_ = auVar97._8_8_;
                        auVar129._8_8_ = auVar90._8_8_;
                        auVar129._0_8_ = (ulonglong)(byte)puVar31[1] ^ 0x73;
                        auVar90._4_12_ = auVar129._4_12_;
                        auVar75._0_8_ = *puVar31 ^ 0x656c636974726170 | auVar129._0_8_;
                        auVar97._4_12_ = auVar75._4_12_;
                        if (auVar75._0_8_ == 0) {
                          piVar11 = piVar11 + 2;
                          goto code_r0x80389bd3;
                        }
                      }
                      piVar11 = piVar11 + 0xc;
                      iVar133 = iVar133 + -0x30;
                    } while (iVar133 != 0);
                  }
                }
                piVar11 = (int *)unnamed_function_2521();
code_r0x80389bd3:
                iVar133 = unnamed_function_2524(piVar11);
                auVar46._4_12_ = auStack_c4;
                bVar1 = *(byte *)(iVar133 + 0x24);
                if (bVar1 == 5) {
                  if (*(int *)(iVar133 + 0x20) != 0) {
                    auVar53._0_4_ = *(uint *)(*(int *)(iVar133 + 0x20) + 4);
                    goto code_r0x80389c4c;
                  }
                }
                else {
                  if (bVar1 < 6) {
                    if ((bVar1 != 2) || (iVar133 = *(int *)(iVar133 + 0x14), iVar133 == 0))
                    goto code_r0x80389e07;
                    auVar53._0_4_ = *(uint *)(iVar133 + 4);
                    if (-1 < *(char *)(iVar133 + 0xb)) {
                      auVar53._0_4_ = (int)*(char *)(iVar133 + 0xb);
                    }
                  }
                  else {
                    if (*(int *)(iVar133 + 0x18) == 0) {
                      auVar53._0_4_ = 0;
                    }
                    else {
                      auVar53._0_4_ = *(uint *)(*(int *)(iVar133 + 0x18) + 8) & 0x7fffffff;
                    }
                    auVar53._0_4_ = auVar53._0_4_ >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
                  }
code_r0x80389c4c:
                  if (auVar53._0_4_ != 0) {
                    uStack_2f0 = uStack_1c8;
                    if (uStack_1c8._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_1c8._4_4_ + 4) = *(int *)((int)uStack_1c8._4_4_ + 4) + 1;
                    }
                    memory_copy(0,0,0x80,auStack_188,aiStack_2e8);
                    if (piVar30 != (int *)0x0) {
                      piVar30[1] = piVar30[1] + 1;
                    }
                    piStack_198 = (int *)(auStack_c4._8_4_ + iStack_b8 * 0x90);
                    uStack_240 = CONCAT44(uStack_240._4_4_,auStack_c4 + 8);
                    uStack_248 = CONCAT44(&uStack_2f0,&piStack_198);
                    if (iStack_b8 == iStack_b4) {
                      uStack_268 = uVar29;
                      piStack_264 = piVar30;
                      unnamed_function_906(&uStack_248);
                      piVar11 = piStack_198;
                    }
                    else {
                      piStack_198[1] = (int)uStack_1c8._4_4_;
                      *piStack_198 = (int)uStack_1c8;
                      uStack_2f0 = 0;
                      memory_copy(0,0,0x80,aiStack_2e8,piStack_198 + 2);
                      *(undefined8 *)(piStack_198 + 0x22) = uVar8;
                      piStack_264 = (int *)0x0;
                      uStack_268 = 0;
                      piVar11 = piStack_198 + 0x24;
                      auStack_c4 = auVar46._4_12_;
                    }
                    piVar83 = piStack_264;
                    iStack_b8 = ((int)piVar11 - auStack_c4._8_4_) / 0x90;
                    if ((piStack_264 != (int *)0x0) &&
                       (iVar133 = piStack_264[1], piStack_264[1] = iVar133 + -1, iVar133 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
                      iVar133 = piVar83[2];
                      if ((iVar133 == 0) || (piVar83[2] = iVar133 + -1, iVar133 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar83 + 0x10) * 4))(piVar83);
                      }
                    }
                    piVar11 = uStack_2f0._4_4_;
                    if ((uStack_2f0._4_4_ != (int *)0x0) &&
                       (iVar133 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar133 + -1,
                       iVar133 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))
                                (uStack_2f0._4_4_);
                      iVar133 = piVar11[2];
                      if ((iVar133 == 0) || (piVar11[2] = iVar133 + -1, iVar133 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                      }
                    }
                  }
                }
code_r0x80389e07:
                piVar11 = uStack_1c8._4_4_;
                if ((uStack_1c8._4_4_ == (int *)0x0) ||
                   (iVar133 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar133 + -1, iVar133 != 0)
                   ) goto code_r0x80389eb8;
                (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
                iVar133 = piVar11[2];
                if ((iVar133 == 0) || (piVar11[2] = iVar133 + -1, iVar133 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
                auVar46._0_4_ = auVar46._0_4_ + 1;
              }
              else {
                unnamed_function_2465(&uStack_248,&uStack_e8,iVar133);
                if ((int *)uStack_248 == (int *)0x0) {
                  iVar133 = unnamed_function_2521();
                }
                else {
                  if (*(char *)((int)(int *)uStack_248 + 0x24) == '\x04') {
                    piVar11 = *(int **)((int)(int *)uStack_248 + 0x1c);
                    if (piVar11 == (int *)0x0) {
                      piVar11 = (int *)0x1786ec;
                    }
                    if (piVar11[1] != 0) {
                      iVar133 = piVar11[1] * 0x30;
                      piVar11 = (int *)*piVar11;
                      do {
                        pauVar19 = (undefined1 (*) [16])*piVar11;
                        iVar132 = (int)(char)(*pauVar19)[0xb];
                        iVar18 = *(int *)(*pauVar19 + 4);
                        if (-1 < iVar132) {
                          iVar18 = iVar132;
                        }
                        auVar125._4_12_ = auVar90._4_12_;
                        auVar125._0_4_ = 0x10;
                        if (iVar18 == 0x10) {
                          pauVar84 = *(undefined1 (**) [16])*pauVar19;
                          if (-1 < iVar132) {
                            pauVar84 = pauVar19;
                          }
                          auVar125._8_8_ = 0x73746e656d656c45;
                          auVar125._0_8_ = 0x656c636974726170;
                          auVar126 = i8x16_eq(auVar125,*pauVar84);
                          auVar97._4_12_ = auVar126._4_12_;
                          iVar18 = i8x16_all_true(auVar126);
                          if (iVar18 != 0) {
                            auVar90._4_12_ = auVar125._4_12_;
                            iVar133 = unnamed_function_2524(piVar11 + 2);
                            goto code_r0x803893a5;
                          }
                        }
                        auVar90._4_12_ = auVar125._4_12_;
                        piVar11 = piVar11 + 0xc;
                        iVar133 = iVar133 + -0x30;
                      } while (iVar133 != 0);
                    }
                  }
                  uVar85 = unnamed_function_2521();
                  iVar133 = unnamed_function_2524(uVar85);
                }
code_r0x803893a5:
                iVar18 = 0;
                auVar53._0_4_ = 0;
                while( true ) {
                  bVar1 = *(byte *)(iVar133 + 0x24);
                  if (bVar1 == 5) {
                    if (*(int *)(iVar133 + 0x20) == 0) {
                      auVar57._0_4_ = 0;
                    }
                    else {
                      auVar57._0_4_ = *(uint *)(*(int *)(iVar133 + 0x20) + 4);
                    }
                  }
                  else if (bVar1 < 6) {
                    auVar57._0_4_ = 0;
                    if ((bVar1 == 2) && (iVar132 = *(int *)(iVar133 + 0x14), iVar132 != 0)) {
                      auVar57._0_4_ = *(uint *)(iVar132 + 4);
                      if (-1 < *(char *)(iVar132 + 0xb)) {
                        auVar57._0_4_ = (int)*(char *)(iVar132 + 0xb);
                      }
                    }
                  }
                  else {
                    if (*(int *)(iVar133 + 0x18) == 0) {
                      auVar57._0_4_ = 0;
                    }
                    else {
                      auVar57._0_4_ = *(uint *)(*(int *)(iVar133 + 0x18) + 8) & 0x7fffffff;
                    }
                    auVar57._0_4_ = auVar57._0_4_ >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
                  }
                  if (auVar57._0_4_ <= auVar53._0_4_) break;
                  if (((bVar1 == 5) && (piVar11 = *(int **)(iVar133 + 0x20), piVar11 != (int *)0x0))
                     && (auVar53._0_4_ < (uint)piVar11[1])) {
                    iVar132 = *piVar11 + iVar18;
                  }
                  else {
                    iVar132 = unnamed_function_2521();
                  }
                  pauVar19 = (undefined1 (*) [16])unnamed_function_3022(&uStack_2f0,iVar132);
                  memory_copy(0,0,0x80,auStack_188,auStack_2c8);
                  uVar85 = auStack_d0._0_4_;
                  if (auStack_d0._0_4_ == auStack_d0._4_4_) {
                    auVar57._0_4_ = auStack_d0._0_4_ + 1;
                    if (0x1861861 < auVar57._0_4_) {
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    auVar64._0_4_ = auStack_d0._4_4_ << 1;
                    if ((uint)(auStack_d0._4_4_ << 1) <= auVar57._0_4_) {
                      auVar64._0_4_ = auVar57._0_4_;
                    }
                    uVar79 = 0x1861861;
                    if ((uint)auStack_d0._4_4_ < 0xc30c30) {
                      uVar79 = auVar64._0_4_;
                    }
                    if (0x1861861 < uVar79) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    pauVar17 = (undefined1 (*) [16])export::_Znwm(uVar79 * 0xa8);
                    iVar132 = uVar85 * 0xa8;
                    pauVar84 = (undefined1 (*) [16])((int)pauVar17 + iVar132);
                    *(undefined4 *)pauVar84[1] = *(undefined4 *)pauVar19[1];
                    *pauVar84 = *pauVar19;
                    auVar126 = *(undefined1 (*) [16])(pauVar19[1] + 4);
                    auVar90._4_12_ = auVar126._4_12_;
                    *(undefined1 (*) [16])(pauVar19[1] + 4) = ZEXT816(0);
                    *(undefined1 (*) [16])(pauVar84[1] + 4) = auVar126;
                    pauVar84[2][5] = 0;
                    pauVar84[2][4] = pauVar19[2][4];
                    memory_copy(0,0,0x80,pauVar19[2] + 8,pauVar84[2] + 8);
                    auVar35 = auStack_d4;
                    if (uVar85 != 0) {
                      pauVar80 = (undefined1 (*) [16])(iVar132 + (int)auStack_d4);
                      pauVar10 = pauVar17;
                      do {
                        *(undefined4 *)pauVar10[1] =
                             *(undefined4 *)*(undefined1 (*) [16])((int)auVar35 + 0x10);
                        *pauVar10 = *(undefined1 (*) [16])auVar35;
                        *(undefined1 (*) [16])(pauVar10[1] + 4) =
                             *(undefined1 (*) [16])(*(undefined1 (*) [16])((int)auVar35 + 0x10) + 4)
                        ;
                        pauVar10[2][5] = 0;
                        pauVar10[2][4] = (*(undefined1 (*) [16])((int)auVar35 + 0x20))[4];
                        *(undefined1 (*) [16])(*(undefined1 (*) [16])((int)auVar35 + 0x10) + 4) =
                             ZEXT816(0);
                        memory_copy(0,0,0x80,*(undefined1 (*) [16])((int)auVar35 + 0x20) + 8,
                                    pauVar10[2] + 8);
                        pauVar10 = (undefined1 (*) [16])(pauVar10[10] + 8);
                        auVar35 = (undefined1  [4])(*(undefined1 (*) [16])((int)auVar35 + 0xa0) + 8)
                        ;
                        auVar9 = auStack_d4;
                      } while (auVar35 != (undefined1  [4])pauVar80);
                      do {
                        iVar132 = unnamed_function_2145(auVar9);
                        auVar9 = (undefined1  [4])(*(undefined1 (*) [16])((int)auVar9 + 0xa0) + 8);
                      } while ((undefined1 (*) [16])(iVar132 + 0xa8) != pauVar80);
                      auVar35 = auStack_d4;
                    }
                    auVar126 = _auStack_d4;
                    auStack_d0._0_4_ = auVar57._0_4_;
                    auStack_d4 = (undefined1  [4])pauVar17;
                    auVar39 = _auStack_d4;
                    auStack_d0._8_4_ = auVar126._12_4_;
                    _auStack_d4 = auVar39._0_8_;
                    auStack_d0._4_4_ = uVar79;
                    if (auVar35 != (undefined1  [4])0x0) {
                      unnamed_function_14769(auVar35);
                    }
                  }
                  else {
                    pauVar84 = (undefined1 (*) [16])((int)auStack_d4 + auStack_d0._0_4_ * 0xa8);
                    *(undefined4 *)pauVar84[1] = *(undefined4 *)pauVar19[1];
                    *pauVar84 = *pauVar19;
                    *(undefined1 (*) [16])(pauVar84[1] + 4) = auStack_2dc;
                    pauVar84[2][5] = 0;
                    pauVar84[2][4] = uStack_2cc;
                    auStack_2dc = ZEXT816(0);
                    memory_copy(0,0,0x80,auStack_2c8,pauVar84[2] + 8);
                  }
                  auStack_d0._0_4_ = ((int)pauVar84 + (0xa8 - (int)auStack_d4)) / 0xa8;
                  unnamed_function_2145(pauVar19);
                  iVar18 = iVar18 + 0x28;
                  auVar53._0_4_ = auVar53._0_4_ + 1;
                }
                piVar11 = uStack_248._4_4_;
                if ((uStack_248._4_4_ == (int *)0x0) ||
                   (iVar133 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar133 + -1, iVar133 != 0)
                   ) goto code_r0x80389eb8;
                (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uStack_248._4_4_);
                iVar133 = piVar11[2];
                if ((iVar133 == 0) || (piVar11[2] = iVar133 + -1, iVar133 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
                auVar46._0_4_ = auVar46._0_4_ + 1;
              }
            }
            else {
code_r0x80389eb8:
              auVar46._0_4_ = auVar46._0_4_ + 1;
            }
          }
        }
      }
      iVar27 = iVar78;
      if (cStack_108 == '\0') {
        iVar27 = iStack_190;
      }
      if (iVar27 != 0) {
        unnamed_function_2465(&uStack_1c8,&uStack_e8,iVar27);
        if ((int)uStack_1c8 == 0) {
          iVar27 = unnamed_function_2521();
        }
        else {
          if (*(char *)((int)uStack_1c8 + 0x24) == '\x04') {
            piVar11 = *(int **)((int)uStack_1c8 + 0x1c);
            if (piVar11 == (int *)0x0) {
              piVar11 = (int *)0x1786ec;
            }
            if (piVar11[1] != 0) {
              iVar27 = piVar11[1] * 0x30;
              piVar11 = (int *)*piVar11;
              do {
                puVar34 = (ulonglong *)*piVar11;
                iVar18 = (int)*(char *)((int)puVar34 + 0xb);
                iVar133 = *(int *)((int)puVar34 + 4);
                if (-1 < iVar18) {
                  iVar133 = iVar18;
                }
                if (iVar133 == 10) {
                  puVar31 = *(ulonglong **)puVar34;
                  if (-1 < iVar18) {
                    puVar31 = puVar34;
                  }
                  auVar76._8_8_ = auVar97._8_8_;
                  auVar130._8_8_ = auVar90._8_8_;
                  auVar130._0_8_ = (ulonglong)(ushort)puVar31[1] ^ 0x6e65;
                  auVar90._4_12_ = auVar130._4_12_;
                  auVar76._0_8_ = *puVar31 ^ 0x72646c6968435f6d | auVar130._0_8_;
                  auVar97._4_12_ = auVar76._4_12_;
                  if (auVar76._0_8_ == 0) {
                    iVar27 = unnamed_function_2524(piVar11 + 2);
                    goto code_r0x80389fa3;
                  }
                }
                piVar11 = piVar11 + 0xc;
                iVar27 = iVar27 + -0x30;
              } while (iVar27 != 0);
            }
          }
          uVar85 = unnamed_function_2521();
          iVar27 = unnamed_function_2524(uVar85);
        }
code_r0x80389fa3:
        iVar133 = 0;
        auVar46._0_4_ = 0;
        while( true ) {
          uVar85 = uStack_e8;
          bVar1 = *(byte *)(iVar27 + 0x24);
          if (bVar1 == 5) {
            if (*(int *)(iVar27 + 0x20) == 0) {
              auVar53._0_4_ = 0;
            }
            else {
              auVar53._0_4_ = *(uint *)(*(int *)(iVar27 + 0x20) + 4);
            }
          }
          else if (bVar1 < 6) {
            auVar53._0_4_ = 0;
            if ((bVar1 == 2) && (iVar18 = *(int *)(iVar27 + 0x14), iVar18 != 0)) {
              auVar53._0_4_ = *(uint *)(iVar18 + 4);
              if (-1 < *(char *)(iVar18 + 0xb)) {
                auVar53._0_4_ = (int)*(char *)(iVar18 + 0xb);
              }
            }
          }
          else {
            if (*(int *)(iVar27 + 0x18) == 0) {
              auVar53._0_4_ = 0;
            }
            else {
              auVar53._0_4_ = *(uint *)(*(int *)(iVar27 + 0x18) + 8) & 0x7fffffff;
            }
            auVar53._0_4_ = auVar53._0_4_ >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
          }
          if (auVar53._0_4_ <= auVar46._0_4_) break;
          if (((bVar1 == 5) && (piVar11 = *(int **)(iVar27 + 0x20), piVar11 != (int *)0x0)) &&
             (auVar46._0_4_ < (uint)piVar11[1])) {
            iVar18 = *piVar11 + iVar133;
          }
          else {
            iVar18 = unnamed_function_2521();
          }
          auVar131._8_8_ = auVar90._8_8_;
          auVar131._0_8_ = *(double *)(iVar18 + 0xc);
          auVar90._4_12_ = auVar131._4_12_;
          auVar57._0_4_ = unnamed_function_1653(uVar85,auVar131._0_8_);
          auVar53._0_4_ = uStack_f8;
          if (auVar57._0_4_ != 0) {
            uStack_2f0 = (ulonglong)auVar57._0_4_;
            memory_copy(0,0,0x80,auStack_188,aiStack_2e8);
            uStack_268 = uStack_268 & 0xffffff00;
            piStack_198 = piStack_fc + uStack_f8 * 0x24;
            uStack_240 = CONCAT44(uStack_240._4_4_,&piStack_fc);
            uStack_248 = CONCAT44(&uStack_2f0,&piStack_198);
            if (uStack_f8 == uStack_f4) {
              auVar57._0_4_ = uStack_f8 + 1;
              if (0x1c71c71 < auVar57._0_4_) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              auVar64._0_4_ = uStack_f4 << 1;
              if (uStack_f4 << 1 <= auVar57._0_4_) {
                auVar64._0_4_ = auVar57._0_4_;
              }
              auVar57._0_4_ = 0x1c71c71;
              if (uStack_f4 < 0xe38e38) {
                auVar57._0_4_ = auVar64._0_4_;
              }
              if (auVar57._0_4_ == 0) {
                iVar18 = 0;
              }
              else {
                if (0x1c71c71 < auVar57._0_4_) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar18 = export::_Znwm(auVar57._0_4_ * 0x90);
              }
              iVar132 = auVar53._0_4_ * 0x90;
              memory_copy(0,0,0x90,&uStack_2f0,iVar18 + iVar132);
              if (iVar132 != 0) {
                memory_copy(0,0,iVar132,piStack_fc,iVar18);
              }
              if (piStack_fc != (int *)0x0) {
                unnamed_function_14769(piStack_fc);
              }
              *(int *)uStack_248 = iVar18 + iVar132 + 0x90;
              piVar11 = piStack_198;
            }
            else {
              memory_copy(0,0,0x90,&uStack_2f0,piStack_198);
              piVar11 = piStack_198 + 0x24;
            }
            uStack_f8 = ((int)piVar11 - (int)piStack_fc) / 0x90;
          }
          iVar133 = iVar133 + 0x28;
          auVar46._0_4_ = auVar46._0_4_ + 1;
        }
        piVar11 = uStack_1c8._4_4_;
        if ((uStack_1c8._4_4_ != (int *)0x0) &&
           (iVar27 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
          iVar27 = piVar11[2];
          if ((iVar27 == 0) || (piVar11[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
      }
      piVar11 = uStack_1b0._4_4_;
      if ((uStack_1b0._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
        iVar27 = piVar11[2];
        if ((iVar27 == 0) || (piVar11[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
  } while (uStack_f8 != 0);
  if (piStack_fc != (int *)0x0) {
    unnamed_function_14769(piStack_fc);
  }
code_r0x8038a2d6:
  if ((piStack_ec != (int *)0x0) &&
     (iVar27 = piStack_ec[1], piStack_ec[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar27 = piStack_ec[2];
    if ((iVar27 == 0) || (piStack_ec[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
    }
  }
  piVar11 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar27 = piStack_e4[1], piStack_e4[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar27 = piVar11[2];
    if ((iVar27 == 0) || (piVar11[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar27 = piVar30[1], piVar30[1] = iVar27 + -1, iVar27 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar27 = piVar30[2];
    if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
code_r0x8038a3ce:
  if (auStack_d0._0_4_ != 0) {
    iVar27 = auStack_d0._0_4_ * 0xa8;
    auVar35 = auStack_d4;
    do {
      iVar78 = *piVar22;
      auStack_b0._4_4_ = export::_Znwm(0x90);
      *(undefined4 *)auStack_b0._4_4_ = 0x18cbc8;
      *(undefined8 *)(auStack_b0._4_4_ + 4) = 0;
      memory_copy(0,0,0x80,(int)auVar35 + 0x28,(undefined4 *)(auStack_b0._4_4_ + 0x10));
      auStack_b0._0_4_ = (undefined4 *)(auStack_b0._4_4_ + 0x10);
      uStack_a8 = 0;
      pauVar19 = (undefined1 (*) [16])unnamed_function_3022(auStack_a0,auVar35);
      if (*(char *)((int)piVar22 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_78,piVar22[2],piVar22[3]);
      }
      else {
        iStack_70 = piVar22[4];
        uStack_78 = *puVar26;
      }
      if (*(int *)(iVar78 + 0x174) == *(int *)(iVar78 + 0x178)) {
        puVar20 = (undefined1 *)unnamed_function_3306((int *)(iVar78 + 0x170),auStack_b0);
      }
      else {
        pauVar84 = (undefined1 (*) [16])(*(int *)(iVar78 + 0x170) + *(int *)(iVar78 + 0x174) * 0x48)
        ;
        *pauVar84 = _auStack_b0;
        _auStack_b0 = ZEXT816(0);
        *(undefined4 *)pauVar84[2] = *(undefined4 *)pauVar19[1];
        pauVar84[1] = *pauVar19;
        *(undefined1 (*) [16])(pauVar84[2] + 4) = auStack_8c;
        pauVar84[3][5] = 0;
        pauVar84[3][4] = uStack_7c;
        auStack_8c = ZEXT816(0);
        *(int *)pauVar84[4] = iStack_70;
        *(ulonglong *)(pauVar84[3] + 8) = uStack_78;
        iStack_70 = 0;
        uStack_78 = 0;
        puVar20 = pauVar84[4] + 8;
      }
      *(int *)(iVar78 + 0x174) = ((int)puVar20 - *(int *)(iVar78 + 0x170)) / 0x48;
      if (iStack_70 < 0) {
        unnamed_function_14769((undefined4)uStack_78);
      }
      unnamed_function_2145(pauVar19);
      piVar30 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar78 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar78 + -1, iVar78 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
        iVar78 = piVar30[2];
        if ((iVar78 == 0) || (piVar30[2] = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
        }
      }
      uVar85 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar78 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar78 + -1,
         iVar78 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar78 = *(int *)(uVar85 + 8);
        if ((iVar78 == 0) || (*(int *)(uVar85 + 8) = iVar78 + -1, iVar78 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar85 + 0x10) * 4))(uVar85);
        }
      }
      auVar35 = (undefined1  [4])((int)auVar35 + 0xa8);
      iVar27 = iVar27 + -0xa8;
    } while (iVar27 != 0);
  }
  if (auStack_c4._0_4_ != 0) {
    puVar36 = (undefined8 *)(auStack_d0._8_4_ + auStack_c4._0_4_ * 0x13 * 8);
    puVar16 = (undefined8 *)auStack_d0._8_4_;
    do {
      iVar27 = *piVar22;
      uStack_a8._0_4_ = *(undefined4 *)(puVar16 + 1);
      auStack_b0 = (undefined1  [8])*puVar16;
      memory_copy(0,0,0x80,puVar16 + 2,auStack_a0);
      if (*(char *)((int)piVar22 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,piVar22[2],piVar22[3]);
      }
      else {
        piStack_18 = (int *)piVar22[4];
        uStack_20 = *puVar26;
      }
      uStack_14 = *(undefined4 *)(puVar16 + 0x12);
      piStack_10 = *(int **)((int)puVar16 + 0x94);
      if (piStack_10 != (int *)0x0) {
        piStack_10[1] = piStack_10[1] + 1;
      }
      if (*(int *)(iVar27 + 0x108) == *(int *)(iVar27 + 0x10c)) {
        bStack_c = bVar77;
        iVar78 = unnamed_function_3302((int *)(iVar27 + 0x104),auStack_b0);
      }
      else {
        iVar78 = *(int *)(iVar27 + 0x104) + *(int *)(iVar27 + 0x108) * 0xa8;
        memory_copy(0,0,0x90,auStack_b0,iVar78);
        *(int **)(iVar78 + 0x98) = piStack_18;
        *(ulonglong *)(iVar78 + 0x90) = uStack_20;
        piStack_18 = (int *)0x0;
        uStack_20 = 0;
        *(int **)(iVar78 + 0xa0) = piStack_10;
        *(undefined4 *)(iVar78 + 0x9c) = uStack_14;
        *(byte *)(iVar78 + 0xa4) = bVar77;
        piStack_10 = (int *)0x0;
        uStack_14 = 0;
        iVar78 = iVar78 + 0xa8;
        bStack_c = bVar77;
      }
      piVar30 = piStack_10;
      *(int *)(iVar27 + 0x108) = (iVar78 - *(int *)(iVar27 + 0x104)) / 0xa8;
      if ((piStack_10 != (int *)0x0) &&
         (iVar27 = piStack_10[1], piStack_10[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar27 = piVar30[2];
        if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
        }
      }
      if ((int)piStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      puVar16 = puVar16 + 0x13;
    } while (puVar16 != puVar36);
  }
  if (iStack_b8 == 0) {
    bVar2 = true;
  }
  else {
    puVar36 = (undefined8 *)(auStack_c4._8_4_ + iStack_b8 * 0x12 * 8);
    puVar16 = (undefined8 *)auStack_c4._8_4_;
    do {
      iVar27 = *piVar22;
      iVar78 = *(int *)((int)puVar16 + 4);
      auStack_b0 = (undefined1  [8])*puVar16;
      if (iVar78 != 0) {
        *(int *)(iVar78 + 4) = *(int *)(iVar78 + 4) + 1;
      }
      memory_copy(0,0,0x80,puVar16 + 1,auStack_b0 + 8);
      if (*(char *)((int)piVar22 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,piVar22[2],piVar22[3]);
      }
      else {
        uStack_20 = (ulonglong)(uint)piVar22[4];
        uStack_28 = *puVar26;
      }
      uVar85 = *(undefined4 *)(puVar16 + 0x11);
      uStack_20 = CONCAT44(uVar85,(undefined4)uStack_20);
      piStack_18 = *(int **)((int)puVar16 + 0x8c);
      if (piStack_18 != (int *)0x0) {
        piStack_18[1] = piStack_18[1] + 1;
      }
      if (*(int *)(iVar27 + 0x114) == *(int *)(iVar27 + 0x118)) {
        puVar21 = (undefined8 *)unnamed_function_3303((int *)(iVar27 + 0x110),auStack_b0);
      }
      else {
        puVar21 = (undefined8 *)(*(int *)(iVar27 + 0x110) + *(int *)(iVar27 + 0x114) * 0xa0);
        *puVar21 = auStack_b0;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uStack_a8;
        _auStack_b0 = auVar6 << 0x40;
        memory_copy(0,0,0x80,auStack_b0 + 8,puVar21 + 1);
        *(undefined4 *)(puVar21 + 0x12) = (undefined4)uStack_20;
        puVar21[0x11] = uStack_28;
        uStack_28 = 0;
        *(undefined4 *)((int)puVar21 + 0x94) = uVar85;
        *(int **)(puVar21 + 0x13) = piStack_18;
        uStack_20 = 0;
        piStack_18 = (int *)0x0;
        puVar21 = puVar21 + 0x14;
      }
      piVar30 = piStack_18;
      *(int *)(iVar27 + 0x114) = ((int)puVar21 - *(int *)(iVar27 + 0x110)) / 0xa0;
      if ((piStack_18 != (int *)0x0) &&
         (iVar27 = piStack_18[1], piStack_18[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
        iVar27 = piVar30[2];
        if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
        }
      }
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      uVar85 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar27 = *(int *)(uVar85 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar85 + 8) = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar85 + 0x10) * 4))(uVar85);
        }
      }
      puVar16 = puVar16 + 0x12;
    } while (puVar16 != puVar36);
    bVar2 = iStack_b8 == 0;
  }
  if (((auStack_d0._0_4_ != 0) || (!bVar2)) || (auStack_c4._0_4_ != 0)) {
    *(undefined1 *)(piVar22[0xe] + 0x5d) = 1;
  }
  unnamed_function_192(piVar22 + 0x1a);
  auStack_b0._0_4_ = auStack_c4 + 8;
  unnamed_function_907(auStack_b0);
  uVar85 = auStack_d0._8_4_;
  if (auStack_d0._8_4_ != 0) {
    if (auStack_c4._0_4_ != 0) {
      iVar78 = auStack_d0._8_4_ + -4;
      iVar27 = auStack_c4._0_4_ * 0x98;
      do {
        piVar22 = *(int **)(iVar27 + iVar78);
        if ((piVar22 != (int *)0x0) &&
           (iVar133 = piVar22[1], piVar22[1] = iVar133 + -1, iVar133 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar133 = piVar22[2];
          if ((iVar133 == 0) || (piVar22[2] = iVar133 + -1, iVar133 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar27 = iVar27 + -0x98;
      } while (iVar27 != 0);
    }
    auStack_c4._0_4_ = (int)(uVar85 - auStack_d0._8_4_) / 0x98;
    unnamed_function_14769(auStack_d0._8_4_);
  }
  auVar35 = auStack_d4;
  if (auStack_d4 != (undefined1  [4])0x0) {
    auVar9 = auStack_d4;
    if (auStack_d0._0_4_ != 0) {
      iVar27 = auStack_d0._0_4_ * 0xa8 + (int)auStack_d4;
      do {
        iVar27 = iVar27 + -0xa8;
        iVar78 = unnamed_function_2145(iVar27);
      } while (auVar35 != (undefined1  [4])iVar78);
      auVar9 = auStack_d4;
    }
    auStack_d0._0_4_ = ((int)auVar35 - (int)auVar9) / 0xa8;
    unnamed_function_14769(auVar9);
  }
  return;
}



/* F3392   WASM index 3392  Address 0x8038abe9 */

void unnamed_function_3392(int *param1,int *param2)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  
  iVar1 = *param1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  iStack_10 = *(int *)(iVar1 + 0x1c);
  if (-1 < *(char *)(iVar1 + 0x27)) {
    iStack_10 = iVar1 + 0x1c;
  }
  unnamed_function_7048(2,0x1365a4,&iStack_10);
  unnamed_function_192(iVar1 + 0x60);
  return;
}



/* F3393   WASM index 3393  Address 0x8038ac4d */

undefined4 * unnamed_function_3393(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x68);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3389(puVar1 + 2,param1 + 2);
  return puVar1;
}



/* F3394   WASM index 3394  Address 0x8038ac90 */

void unnamed_function_3394(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_3182(param1 + 8);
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



/* F3395   WASM index 3395  Address 0x8038acfd */

undefined4 * unnamed_function_3395(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_3389(puVar1 + 2,param1 + 2);
  puVar1[0x1a] = param1[0x1a];
  iVar2 = param1[0x1b];
  puVar1[0x1b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3396   WASM index 3396  Address 0x8038ad69 */

void unnamed_function_3396(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x6c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_3182(param1 + 8);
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



/* F3397   WASM index 3397  Address 0x8038ae2b */

int unnamed_function_3397(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  
  param1_00 = export::_Znwm(0x68);
  iVar1 = unnamed_function_3389(param1_00,param1);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(param1 + 0x60);
  iVar2 = *(int *)(param1 + 100);
  *(int *)(iVar1 + 100) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return iVar1;
}



/* F3398   WASM index 3398  Address 0x8038ae65 */

void unnamed_function_3398(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 100);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    param1_00 = unnamed_function_3182(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3399   WASM index 3399  Address 0x8038aecd */

void unnamed_function_3399(undefined4 *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  double *pdVar9;
  int *piVar10;
  char cVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  double *pdVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  char *pcVar21;
  longlong *plVar22;
  uint uVar23;
  int *piVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  uint uVar32;
  char *pcVar33;
  longlong *plVar34;
  int iVar35;
  ulonglong *puVar36;
  ulonglong *puVar37;
  int iVar38;
  int iVar39;
  undefined4 uVar40;
  uint uVar41;
  int iVar42;
  double dVar43;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_108;
  undefined8 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined1 uStack_ec;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  
  piVar12 = (int *)*param1;
  if (*param2 != 0) {
    _auStack_18 = ZEXT816(0);
    uStack_8 = 0x3f800000;
    _auStack_30 = ZEXT816(0);
    uStack_20 = 0x3f800000;
    iVar13 = *(int *)(*piVar12 + 0x174);
    if (iVar13 != 0) {
      puVar14 = *(undefined4 **)(*piVar12 + 0x170);
      puVar15 = puVar14 + iVar13 * 0x12;
      do {
        if (*(char *)(puVar14 + 0xd) == '\x04') {
          puVar8 = (undefined4 *)puVar14[0xb];
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x1786ec;
          }
          if (puVar8[1] != 0) {
            iVar13 = puVar8[1] * 0x30;
            puVar8 = (undefined4 *)*puVar8;
            do {
              plVar22 = (longlong *)*puVar8;
              iVar38 = (int)*(char *)((int)plVar22 + 0xb);
              iVar39 = *(int *)((int)plVar22 + 4);
              if (-1 < iVar38) {
                iVar39 = iVar38;
              }
              if (iVar39 == 0xd) {
                plVar34 = *(longlong **)plVar22;
                if (-1 < iVar38) {
                  plVar34 = plVar22;
                }
                if (*plVar34 == 0x656c636974726170 &&
                    *(longlong *)((int)plVar34 + 5) == 0x7865646e49656c63) {
                  puVar7 = (undefined8 *)(puVar8 + 2);
                  goto code_r0x8038b025;
                }
              }
              puVar8 = puVar8 + 0xc;
              iVar13 = iVar13 + -0x30;
            } while (iVar13 != 0);
          }
        }
        puVar7 = (undefined8 *)unnamed_function_2521();
code_r0x8038b025:
        uVar31 = (undefined4)*puVar7;
        uVar40 = (undefined4)((ulonglong)*puVar7 >> 0x20);
        if (*(char *)((int)puVar7 + 0x24) != '\x01') {
          uVar31 = 0;
          uVar40 = 0x7ff80000;
        }
        dStack_38 = (double)CONCAT44(uVar40,uVar31);
        uVar6 = auStack_30._4_4_;
        if ((auStack_30._4_4_ != 0) && (iStack_24 != 0)) {
          uVar23 = 0;
          if ((double)CONCAT44(uVar40,uVar31) != 0.0) {
            uStack_190 = CONCAT44(uVar40,uVar31);
            uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_190,8);
          }
          uVar32 = uVar23 & uVar6 - 1;
          uVar41 = popcnt(uVar6);
          if ((1 < uVar41) && (uVar32 = uVar23, (uint)uVar6 <= uVar23)) {
            uVar32 = uVar23 % (uint)uVar6;
          }
          piVar24 = *(int **)(auStack_30._0_4_ + uVar32 * 4);
          if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
            do {
              uVar16 = piVar24[1];
              if (uVar16 == uVar23) {
                if (*(double *)(piVar24 + 2) == (double)CONCAT44(uVar40,uVar31))
                goto code_r0x8038b232;
              }
              else {
                if (1 < uVar41) {
                  if ((uint)uVar6 <= uVar16) {
                    uVar16 = uVar16 % (uint)uVar6;
                  }
                }
                else {
                  uVar16 = uVar16 & uVar6 - 1;
                }
                if (uVar16 != uVar32) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,auStack_30);
        unnamed_function_3400(&uStack_190,&uStack_d0,&dStack_38,&dStack_38);
        unnamed_function_3174(&uStack_d0,param2,dStack_38);
        dStack_e8 = (double)CONCAT44(dStack_e8._4_4_,&dStack_38);
        dStack_50 = (double)CONCAT44(dStack_50._4_4_,auStack_18);
        unnamed_function_2467(&uStack_190,&dStack_50,&dStack_38,&dStack_e8);
        piVar24 = *(int **)((int)uStack_190 + 0x14);
        *(undefined8 *)((int)uStack_190 + 0x10) = uStack_d0;
        uStack_d0 = 0;
        if ((piVar24 != (int *)0x0) && (iVar13 = piVar24[1], piVar24[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar13 = piVar24[2];
          if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        piVar24 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
          iVar13 = piVar24[2];
          if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
code_r0x8038b232:
        dStack_50 = (double)CONCAT44(dStack_50._4_4_,&dStack_38);
        uStack_d0 = CONCAT44(uStack_d0._4_4_,auStack_18);
        unnamed_function_2467(&uStack_190,&uStack_d0,&dStack_38,&dStack_50);
        iVar13 = *(int *)((int)uStack_190 + 0x10);
        piVar24 = *(int **)((int)uStack_190 + 0x14);
        uVar5 = *(undefined8 *)((int)uStack_190 + 0x10);
        if (piVar24 != (int *)0x0) {
          piVar24[1] = piVar24[1] + 1;
        }
        if (iVar13 != 0) {
          pdVar17 = (double *)*puVar14;
          dVar25 = pdVar17[2];
          dVar26 = *pdVar17;
          dVar43 = pdVar17[1];
          if (*(char *)(puVar14 + 0xd) == '\x04') {
            puVar8 = (undefined4 *)puVar14[0xb];
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x1786ec;
            }
            if (puVar8[1] != 0) {
              iVar39 = puVar8[1] * 0x30;
              puVar8 = (undefined4 *)*puVar8;
              do {
                plVar22 = (longlong *)*puVar8;
                iVar35 = (int)*(char *)((int)plVar22 + 0xb);
                iVar38 = *(int *)((int)plVar22 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 8) {
                  plVar34 = *(longlong **)plVar22;
                  if (-1 < iVar35) {
                    plVar34 = plVar22;
                  }
                  if (*plVar34 == 0x6e6f697469736f70) {
                    puVar8 = puVar8 + 2;
                    goto code_r0x8038b33f;
                  }
                }
                puVar8 = puVar8 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar8 = (undefined4 *)unnamed_function_2521();
code_r0x8038b33f:
          dVar25 = SQRT(dVar25 * dVar25 + dVar26 * dVar26 + dVar43 * dVar43);
          dVar26 = pdVar17[0xc];
          if (*(char *)(puVar8 + 9) == '\x04') {
            puVar20 = (undefined4 *)puVar8[7];
            if (puVar20 == (undefined4 *)0x0) {
              puVar20 = (undefined4 *)0x1786ec;
            }
            if (puVar20[1] != 0) {
              iVar39 = puVar20[1] * 0x30;
              puVar20 = (undefined4 *)*puVar20;
              do {
                pcVar21 = (char *)*puVar20;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'x') {
                    pdVar9 = (double *)(puVar20 + 2);
                    bVar2 = true;
                    goto code_r0x8038b3e2;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          pdVar9 = (double *)unnamed_function_2521();
          bVar2 = *(char *)(puVar8 + 9) == '\x04';
code_r0x8038b3e2:
          cVar11 = *(char *)((int)pdVar9 + 0x24);
          dVar26 = *pdVar9 * dVar25 + dVar26;
          dVar43 = pdVar17[0xd];
          if (bVar2) {
            puVar20 = (undefined4 *)puVar8[7];
            if (puVar20 == (undefined4 *)0x0) {
              puVar20 = (undefined4 *)0x1786ec;
            }
            if (puVar20[1] != 0) {
              iVar39 = puVar20[1] * 0x30;
              puVar20 = (undefined4 *)*puVar20;
              do {
                pcVar21 = (char *)*puVar20;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'y') {
                    pdVar9 = (double *)(puVar20 + 2);
                    bVar2 = true;
                    goto code_r0x8038b492;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          pdVar9 = (double *)unnamed_function_2521();
          bVar2 = *(char *)(puVar8 + 9) == '\x04';
code_r0x8038b492:
          if (cVar11 != '\x01') {
            dVar26 = NAN;
          }
          dVar43 = *pdVar9 * dVar25 + dVar43;
          if (*(char *)((int)pdVar9 + 0x24) != '\x01') {
            dVar43 = NAN;
          }
          dVar27 = pdVar17[0xe];
          if (bVar2) {
            puVar8 = (undefined4 *)puVar8[7];
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x1786ec;
            }
            if (puVar8[1] != 0) {
              iVar39 = puVar8[1] * 0x30;
              puVar8 = (undefined4 *)*puVar8;
              do {
                pcVar21 = (char *)*puVar8;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'z') {
                    pdVar17 = (double *)(puVar8 + 2);
                    goto code_r0x8038b54c;
                  }
                }
                puVar8 = puVar8 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          pdVar17 = (double *)unnamed_function_2521();
code_r0x8038b54c:
          dStack_40 = *pdVar17 * dVar25 + dVar27;
          if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
            dStack_40 = NAN;
          }
          dStack_50 = dVar26;
          dStack_48 = dVar43;
          if (*(char *)(puVar14 + 0xd) == '\x04') {
            piVar10 = (int *)puVar14[0xb];
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x1786ec;
            }
            if (piVar10[1] != 0) {
              iVar39 = piVar10[1] * 0x30;
              piVar10 = (int *)*piVar10;
              do {
                piVar19 = (int *)*piVar10;
                iVar35 = (int)*(char *)((int)piVar19 + 0xb);
                iVar38 = piVar19[1];
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 5) {
                  piVar18 = (int *)*piVar19;
                  if (-1 < iVar35) {
                    piVar18 = piVar19;
                  }
                  if (*piVar18 == 0x6c616373 && (char)piVar18[1] == 'e') {
                    dVar26 = *(double *)(piVar10 + 2);
                    if ((char)piVar10[0xb] != '\x01') {
                      dVar26 = NAN;
                    }
                    goto code_r0x8038b662;
                  }
                }
                piVar10 = piVar10 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          pdVar17 = (double *)unnamed_function_2521();
          dVar26 = *pdVar17;
          if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
            dVar26 = NAN;
          }
          if (*(char *)(puVar14 + 0xd) == '\x04') {
code_r0x8038b662:
            piVar10 = (int *)puVar14[0xb];
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x1786ec;
            }
            if (piVar10[1] != 0) {
              iVar39 = piVar10[1] * 0x30;
              piVar10 = (int *)*piVar10;
              do {
                piVar19 = (int *)*piVar10;
                iVar35 = (int)*(char *)((int)piVar19 + 0xb);
                iVar38 = piVar19[1];
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 5) {
                  piVar18 = (int *)*piVar19;
                  if (-1 < iVar35) {
                    piVar18 = piVar19;
                  }
                  if (*piVar18 == 0x6c616373 && (char)piVar18[1] == 'e') {
                    pdVar17 = (double *)(piVar10 + 2);
                    goto code_r0x8038b6ee;
                  }
                }
                piVar10 = piVar10 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          pdVar17 = (double *)unnamed_function_2521();
code_r0x8038b6ee:
          bVar2 = false;
          cVar11 = *(char *)((int)pdVar17 + 0x24);
          if (cVar11 != '\0') {
            if (cVar11 == '\x01') {
              bVar2 = 0.0 < *pdVar17 || *pdVar17 < 0.0;
            }
            else if (cVar11 == '\x02') {
              iVar39 = *(int *)((int)pdVar17 + 0x14);
              bVar2 = false;
              if (iVar39 != 0) {
                iVar38 = *(int *)(iVar39 + 4);
                if (-1 < *(char *)(iVar39 + 0xb)) {
                  iVar38 = (int)*(char *)(iVar39 + 0xb);
                }
                bVar2 = iVar38 != 0;
              }
            }
            else {
              bVar2 = true;
            }
          }
          dVar25 = dVar25 * dVar26;
          if (!bVar2) {
            dVar25 = 1.0;
          }
          if (*(char *)(puVar14 + 0xd) == '\x04') {
            puVar8 = (undefined4 *)puVar14[0xb];
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x1786ec;
            }
            if (puVar8[1] != 0) {
              iVar39 = puVar8[1] * 0x30;
              puVar8 = (undefined4 *)*puVar8;
              do {
                plVar22 = (longlong *)*puVar8;
                iVar35 = (int)*(char *)((int)plVar22 + 0xb);
                iVar38 = *(int *)((int)plVar22 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 8) {
                  plVar34 = *(longlong **)plVar22;
                  if (-1 < iVar35) {
                    plVar34 = plVar22;
                  }
                  if (*plVar34 == 0x6e6f697461746f72) {
                    puVar8 = puVar8 + 2;
                    goto code_r0x8038b804;
                  }
                }
                puVar8 = puVar8 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar8 = (undefined4 *)unnamed_function_2521();
code_r0x8038b804:
          if (dVar26 == 1.0) {
            dVar25 = 1.0;
          }
          memory_copy(0,0,0x80,0x18cf28,&uStack_d0);
          if (*(char *)(puVar8 + 9) == '\x04') {
            puVar20 = (undefined4 *)puVar8[7];
            if (puVar20 == (undefined4 *)0x0) {
              puVar20 = (undefined4 *)0x1786ec;
            }
            if (puVar20[1] != 0) {
              iVar39 = puVar20[1] * 0x30;
              puVar20 = (undefined4 *)*puVar20;
              do {
                pcVar21 = (char *)*puVar20;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'x') {
                    uVar28 = *(undefined8 *)(puVar20 + 2);
                    if (*(char *)(puVar20 + 0xb) != '\x01') {
                      uVar28 = 0x7ff8000000000000;
                    }
                    goto code_r0x8038b8fe;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar7 = (undefined8 *)unnamed_function_2521();
          uVar28 = *puVar7;
          if (*(char *)((int)puVar7 + 0x24) != '\x01') {
            uVar28 = 0x7ff8000000000000;
          }
          if (*(char *)(puVar8 + 9) == '\x04') {
code_r0x8038b8fe:
            puVar20 = (undefined4 *)puVar8[7];
            if (puVar20 == (undefined4 *)0x0) {
              puVar20 = (undefined4 *)0x1786ec;
            }
            if (puVar20[1] != 0) {
              iVar39 = puVar20[1] * 0x30;
              puVar20 = (undefined4 *)*puVar20;
              do {
                pcVar21 = (char *)*puVar20;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'y') {
                    uVar29 = *(undefined8 *)(puVar20 + 2);
                    if (*(char *)(puVar20 + 0xb) != '\x01') {
                      uVar29 = 0x7ff8000000000000;
                    }
                    goto code_r0x8038b9b4;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar7 = (undefined8 *)unnamed_function_2521();
          uVar29 = *puVar7;
          if (*(char *)((int)puVar7 + 0x24) != '\x01') {
            uVar29 = 0x7ff8000000000000;
          }
          if (*(char *)(puVar8 + 9) == '\x04') {
code_r0x8038b9b4:
            puVar20 = (undefined4 *)puVar8[7];
            if (puVar20 == (undefined4 *)0x0) {
              puVar20 = (undefined4 *)0x1786ec;
            }
            if (puVar20[1] != 0) {
              iVar39 = puVar20[1] * 0x30;
              puVar20 = (undefined4 *)*puVar20;
              do {
                pcVar21 = (char *)*puVar20;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'z') {
                    uVar30 = *(undefined8 *)(puVar20 + 2);
                    if (*(char *)(puVar20 + 0xb) != '\x01') {
                      uVar30 = 0x7ff8000000000000;
                    }
                    goto code_r0x8038ba6a;
                  }
                }
                puVar20 = puVar20 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar7 = (undefined8 *)unnamed_function_2521();
          uVar30 = *puVar7;
          if (*(char *)((int)puVar7 + 0x24) != '\x01') {
            uVar30 = 0x7ff8000000000000;
          }
          if (*(char *)(puVar8 + 9) == '\x04') {
code_r0x8038ba6a:
            puVar8 = (undefined4 *)puVar8[7];
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x1786ec;
            }
            if (puVar8[1] != 0) {
              iVar39 = puVar8[1] * 0x30;
              puVar8 = (undefined4 *)*puVar8;
              do {
                pcVar21 = (char *)*puVar8;
                iVar35 = (int)pcVar21[0xb];
                iVar38 = *(int *)(pcVar21 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 1) {
                  pcVar33 = *(char **)pcVar21;
                  if (-1 < iVar35) {
                    pcVar33 = pcVar21;
                  }
                  if (*pcVar33 == 'w') {
                    puVar7 = (undefined8 *)(puVar8 + 2);
                    goto code_r0x8038bae3;
                  }
                }
                puVar8 = puVar8 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          puVar7 = (undefined8 *)unnamed_function_2521();
code_r0x8038bae3:
          uVar31 = (undefined4)*puVar7;
          uVar40 = (undefined4)((ulonglong)*puVar7 >> 0x20);
          if (*(char *)((int)puVar7 + 0x24) != '\x01') {
            uVar31 = 0;
            uVar40 = 0x7ff80000;
          }
          uStack_178 = CONCAT44(uVar40,uVar31);
          uStack_190 = uVar28;
          uStack_188 = uVar29;
          uStack_180 = uVar30;
          dStack_e8 = dVar25;
          dStack_e0 = dVar25;
          dStack_d8 = dVar25;
          unnamed_function_4140(&uStack_d0,&dStack_50,&uStack_190,&dStack_e8);
          if (*(char *)(iVar13 + 0x24) == '\x04') {
            piVar10 = *(int **)(iVar13 + 0x1c);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x1786ec;
            }
            if (piVar10[1] != 0) {
              iVar39 = piVar10[1] * 0x30;
              piVar10 = (int *)*piVar10;
              do {
                plVar22 = (longlong *)*piVar10;
                iVar35 = (int)*(char *)((int)plVar22 + 0xb);
                iVar38 = *(int *)((int)plVar22 + 4);
                if (-1 < iVar35) {
                  iVar38 = iVar35;
                }
                if (iVar38 == 9) {
                  plVar34 = *(longlong **)plVar22;
                  if (-1 < iVar35) {
                    plVar34 = plVar22;
                  }
                  if (*plVar34 == 0x63656a624f66696e && (char)plVar34[1] == 't') {
                    piVar10 = piVar10 + 2;
                    cVar11 = '\x04';
                    goto code_r0x8038bbf3;
                  }
                }
                piVar10 = piVar10 + 0xc;
                iVar39 = iVar39 + -0x30;
              } while (iVar39 != 0);
            }
          }
          piVar10 = (int *)unnamed_function_2521();
          cVar11 = *(char *)(iVar13 + 0x24);
code_r0x8038bbf3:
          if (((char)piVar10[9] == '\x03') && (*(double *)(piVar10 + 3) != 0.0)) {
            iVar39 = *piVar12;
            if (cVar11 == '\x04') {
              puVar8 = *(undefined4 **)(iVar13 + 0x1c);
              if (puVar8 == (undefined4 *)0x0) {
                puVar8 = (undefined4 *)0x1786ec;
              }
              if (puVar8[1] != 0) {
                iVar38 = puVar8[1] * 0x30;
                puVar8 = (undefined4 *)*puVar8;
                do {
                  puVar36 = (ulonglong *)*puVar8;
                  iVar42 = (int)*(char *)((int)puVar36 + 0xb);
                  iVar35 = *(int *)((int)puVar36 + 4);
                  if (-1 < iVar42) {
                    iVar35 = iVar42;
                  }
                  if (iVar35 == 9) {
                    puVar37 = *(ulonglong **)puVar36;
                    if (-1 < iVar42) {
                      puVar37 = puVar36;
                    }
                    if (CONCAT44((int)((*puVar37 ^ 0x63656a624f66696e) >> 0x20),
                                 (uint)(*puVar37 ^ 0x63656a624f66696e) | (byte)puVar37[1] ^ 0x74) ==
                        0) {
                      puVar8 = puVar8 + 2;
                      goto code_r0x8038bcbd;
                    }
                  }
                  puVar8 = puVar8 + 0xc;
                  iVar38 = iVar38 + -0x30;
                } while (iVar38 != 0);
              }
            }
            puVar8 = (undefined4 *)unnamed_function_2521();
code_r0x8038bcbd:
            uStack_188 = CONCAT44(uStack_188._4_4_,puVar8[4]);
            uStack_190 = *(undefined8 *)(puVar8 + 2);
            memory_copy(0,0,0x80,&uStack_d0,&uStack_180);
            if (*(char *)((int)puVar14 + 0x43) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_100,puVar14[0xe],puVar14[0xf]);
            }
            else {
              piStack_f8 = (int *)puVar14[0x10];
              uStack_100 = *(ulonglong *)(puVar14 + 0xe);
            }
            iStack_f4 = *param2;
            piStack_f0 = (int *)param2[1];
            if (piStack_f0 != (int *)0x0) {
              piStack_f0[1] = piStack_f0[1] + 1;
            }
            uStack_ec = 0;
            if (*(int *)(iVar39 + 0x108) == *(int *)(iVar39 + 0x10c)) {
              iVar38 = unnamed_function_3302((int *)(iVar39 + 0x104),&uStack_190);
            }
            else {
              iVar38 = *(int *)(iVar39 + 0x104) + *(int *)(iVar39 + 0x108) * 0xa8;
              memory_copy(0,0,0x90,&uStack_190,iVar38);
              *(int **)(iVar38 + 0x98) = piStack_f8;
              *(ulonglong *)(iVar38 + 0x90) = uStack_100;
              piStack_f8 = (int *)0x0;
              uStack_100 = 0;
              *(int **)(iVar38 + 0xa0) = piStack_f0;
              *(int *)(iVar38 + 0x9c) = iStack_f4;
              *(undefined1 *)(iVar38 + 0xa4) = 0;
              piStack_f0 = (int *)0x0;
              iStack_f4 = 0;
              iVar38 = iVar38 + 0xa8;
            }
            piVar10 = piStack_f0;
            *(int *)(iVar39 + 0x108) = (iVar38 - *(int *)(iVar39 + 0x104)) / 0xa8;
            if ((piStack_f0 != (int *)0x0) &&
               (iVar39 = piStack_f0[1], piStack_f0[1] = iVar39 + -1, iVar39 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_f0 + 8) * 4))(piStack_f0);
              iVar39 = piVar10[2];
              if ((iVar39 == 0) || (piVar10[2] = iVar39 + -1, iVar39 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            if ((int)piStack_f8 < 0) {
              unnamed_function_14769((undefined4)uStack_100);
            }
            cVar11 = *(char *)(iVar13 + 0x24);
          }
          if (cVar11 == '\x04') {
            piVar10 = *(int **)(iVar13 + 0x1c);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x1786ec;
            }
            if (piVar10[1] != 0) {
              iVar13 = piVar10[1] * 0x30;
              piVar10 = (int *)*piVar10;
              do {
                plVar22 = (longlong *)*piVar10;
                iVar38 = (int)*(char *)((int)plVar22 + 0xb);
                iVar39 = *(int *)((int)plVar22 + 4);
                if (-1 < iVar38) {
                  iVar39 = iVar38;
                }
                if (iVar39 == 9) {
                  plVar34 = *(longlong **)plVar22;
                  if (-1 < iVar38) {
                    plVar34 = plVar22;
                  }
                  if (*plVar34 == 0x656c636974726170 && (char)plVar34[1] == 's') {
                    piVar10 = piVar10 + 2;
                    goto code_r0x8038bf12;
                  }
                }
                piVar10 = piVar10 + 0xc;
                iVar13 = iVar13 + -0x30;
              } while (iVar13 != 0);
            }
          }
          piVar10 = (int *)unnamed_function_2521();
code_r0x8038bf12:
          iVar13 = unnamed_function_2524(piVar10);
          bVar1 = *(byte *)(iVar13 + 0x24);
          if (bVar1 == 5) {
            if (*(int *)(iVar13 + 0x20) == 0) goto code_r0x8038c1a1;
            uVar23 = *(uint *)(*(int *)(iVar13 + 0x20) + 4);
          }
          else if (bVar1 < 6) {
            if ((bVar1 != 2) || (iVar13 = *(int *)(iVar13 + 0x14), iVar13 == 0))
            goto code_r0x8038c1a1;
            uVar23 = *(uint *)(iVar13 + 4);
            if (-1 < *(char *)(iVar13 + 0xb)) {
              uVar23 = (int)*(char *)(iVar13 + 0xb);
            }
          }
          else {
            if (*(int *)(iVar13 + 0x18) == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(uint *)(*(int *)(iVar13 + 0x18) + 8) & 0x7fffffff;
            }
            uVar23 = uVar23 >> (*(byte *)((char)bVar1 + 0x18dfba) & 0x1f);
          }
          if (uVar23 != 0) {
            iVar13 = *piVar12;
            if (piVar24 != (int *)0x0) {
              piVar24[1] = piVar24[1] + 1;
            }
            memory_copy(0,0,0x80,&uStack_d0,&uStack_188);
            uStack_190 = uVar5;
            if (*(char *)((int)puVar14 + 0x43) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_108,puVar14[0xe],puVar14[0xf]);
            }
            else {
              uStack_100 = (ulonglong)(uint)puVar14[0x10];
              uStack_108 = *(undefined8 *)(puVar14 + 0xe);
            }
            iVar39 = *param2;
            uStack_100 = CONCAT44(iVar39,(undefined4)uStack_100);
            piStack_f8 = (int *)param2[1];
            if (piStack_f8 != (int *)0x0) {
              piStack_f8[1] = piStack_f8[1] + 1;
            }
            if (*(int *)(iVar13 + 0x114) == *(int *)(iVar13 + 0x118)) {
              puVar7 = (undefined8 *)unnamed_function_3303((int *)(iVar13 + 0x110),&uStack_190);
            }
            else {
              puVar7 = (undefined8 *)(*(int *)(iVar13 + 0x110) + *(int *)(iVar13 + 0x114) * 0xa0);
              *puVar7 = uStack_190;
              uStack_190 = 0;
              memory_copy(0,0,0x80,&uStack_188,puVar7 + 1);
              *(undefined4 *)(puVar7 + 0x12) = (undefined4)uStack_100;
              puVar7[0x11] = uStack_108;
              uStack_108 = 0;
              *(int *)((int)puVar7 + 0x94) = iVar39;
              *(int **)(puVar7 + 0x13) = piStack_f8;
              uStack_100 = 0;
              piStack_f8 = (int *)0x0;
              puVar7 = puVar7 + 0x14;
            }
            piVar10 = piStack_f8;
            *(int *)(iVar13 + 0x114) = ((int)puVar7 - *(int *)(iVar13 + 0x110)) / 0xa0;
            if ((piStack_f8 != (int *)0x0) &&
               (iVar13 = piStack_f8[1], piStack_f8[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_f8 + 8) * 4))(piStack_f8);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            if (uStack_100._3_1_ < '\0') {
              unnamed_function_14769((undefined4)uStack_108);
            }
            piVar10 = uStack_190._4_4_;
            if ((uStack_190._4_4_ != (int *)0x0) &&
               (iVar13 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uStack_190._4_4_);
              iVar13 = piVar10[2];
              if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
          }
        }
code_r0x8038c1a1:
        if ((piVar24 != (int *)0x0) && (iVar13 = piVar24[1], piVar24[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar13 = piVar24[2];
          if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        puVar14 = puVar14 + 0x12;
      } while (puVar14 != puVar15);
      piVar12 = (int *)iStack_28;
      while (piVar12 != (int *)0x0) {
        iVar13 = *piVar12;
        unnamed_function_14769(piVar12);
        piVar12 = (int *)iVar13;
      }
    }
    uVar31 = auStack_30._0_4_;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = stack0xffffffd4;
    _auStack_30 = auVar3 << 0x20;
    if (uVar31 != 0) {
      unnamed_function_14769(uVar31);
    }
    piVar12 = (int *)iStack_10;
    while (piVar12 != (int *)0x0) {
      iVar13 = *piVar12;
      piVar24 = (int *)piVar12[5];
      if ((piVar24 != (int *)0x0) && (iVar39 = piVar24[1], piVar24[1] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
        iVar39 = piVar24[2];
        if ((iVar39 == 0) || (piVar24[2] = iVar39 + -1, iVar39 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
        }
      }
      unnamed_function_14769(piVar12);
      piVar12 = (int *)iVar13;
    }
    uVar31 = auStack_18._0_4_;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = stack0xffffffec;
    _auStack_18 = auVar4 << 0x20;
    if (uVar31 != 0) {
      unnamed_function_14769(uVar31);
    }
  }
  return;
}


