
/* F13200   WASM index 13200  Address 0x80f57b18 */

void unnamed_function_13200(double *param1,double *param2)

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
  
  param1[6] = 41.0;
  dVar2 = param2[0xe] * 6.6;
  dVar6 = param2[3] + 1.45;
  dVar3 = dVar2 * 0.1908089953765448 + dVar6;
  param1[1] = dVar3;
  dVar7 = param2[0xd];
  dVar4 = *param2 * 0.25 * dVar7 + param2[5] + 3.141592653589793;
  dVar1 = unnamed_function_14698(dVar4);
  dVar8 = param2[4];
  dVar5 = dVar1 * dVar2 * 0.981627183447664 + dVar8;
  param1[2] = dVar5;
  dVar1 = unnamed_function_14710(dVar4);
  dVar4 = param2[2];
  dVar1 = dVar1 * dVar2 * 0.981627183447664 + dVar4;
  *param1 = dVar1;
  dVar1 = dVar4 - dVar1;
  dVar5 = dVar8 - dVar5;
  dVar3 = dVar6 - dVar3;
  dVar2 = dVar5 * dVar5 + dVar1 * dVar1 + dVar3 * dVar3;
  dVar9 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar9 = 1.0;
  }
  dVar1 = dVar1 / dVar9;
  dVar5 = dVar5 / dVar9;
  dVar2 = dVar5 * dVar5 + dVar1 * dVar1;
  dVar10 = SQRT(dVar2);
  if (dVar2 == 0.0) {
    dVar10 = 1.0;
  }
  dVar2 = dVar1 / dVar10;
  dVar7 = dVar7 * 0.5;
  dVar10 = -dVar5 / dVar10;
  param1[5] = dVar8 + dVar2 * dVar7 + (dVar3 / dVar9) * dVar10 * 0.2;
  param1[4] = (dVar2 * dVar1 - dVar10 * dVar5) * 0.2 + dVar6;
  param1[3] = dVar4 + (dVar10 * dVar7 - (dVar3 / dVar9) * dVar2 * 0.2);
  return;
}



/* F13201   WASM index 13201  Address 0x80f57ca5 */

void unnamed_function_13201(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double param1_00;
  double dVar6;
  
  param1[6] = 34.0;
  dVar1 = param2[4];
  param1[5] = dVar1;
  dVar2 = param2[2];
  param1[3] = dVar2;
  dVar3 = param2[3];
  param1[4] = dVar3 + 1.26;
  dVar4 = param2[0xe] * 2.15;
  dVar6 = *param2 / 6.0;
  if (1.0 <= dVar6) {
    dVar6 = 1.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  dVar6 = 1.0 - dVar6;
  dVar5 = 1.0 - dVar6 * dVar6 * dVar6;
  param1_00 = (dVar5 * 4.0 + 10.0) * 0.017453292519943295;
  dVar6 = unnamed_function_14710(param1_00);
  param1[1] = dVar4 * dVar6 + dVar3 + 1.26;
  dVar5 = (dVar5 * -12.0 + 148.0) * 0.017453292519943295 * param2[0xd] + param2[5];
  dVar3 = unnamed_function_14698(dVar5);
  dVar6 = unnamed_function_14698(param1_00);
  param1[2] = dVar1 + dVar4 * dVar3 * dVar6;
  dVar1 = unnamed_function_14710(dVar5);
  *param1 = dVar2 + dVar6 * dVar4 * dVar1;
  return;
}



/* F13202   WASM index 13202  Address 0x80f57dda */

void unnamed_function_13202(double *param1,int param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  pdVar2 = *(double **)(param2 + 0x78);
  if (*(char *)(pdVar2 + 1) == '\x01') {
    dVar3 = *pdVar2;
  }
  else {
    dVar3 = *(double *)(param2 + 0x28);
    *(undefined1 *)(pdVar2 + 1) = 1;
    dVar3 = dVar3 + 3.141592653589793;
    *pdVar2 = dVar3;
  }
  for (dVar4 = (*(double *)(param2 + 0x28) + 3.141592653589793) - dVar3; 3.141592653589793 < dVar4;
      dVar4 = dVar4 + -6.283185307179586) {
  }
  for (; dVar4 < -3.141592653589793; dVar4 = dVar4 + 6.283185307179586) {
  }
  dVar1 = unnamed_function_14699(*(double *)(param2 + 8) * -1.6);
  dVar3 = dVar4 * (1.0 - dVar1) + dVar3;
  *pdVar2 = dVar3;
  param1[6] = 42.0;
  dVar5 = *(double *)(param2 + 0x18) + 1.5;
  param1[4] = dVar5;
  dVar1 = *(double *)(param2 + 0x68);
  dVar4 = unnamed_function_14710(dVar3);
  dVar1 = dVar1 * 0.55;
  dVar6 = *(double *)(param2 + 0x20) - dVar4 * dVar1;
  param1[5] = dVar6;
  dVar3 = unnamed_function_14698(dVar3);
  dVar1 = dVar3 * dVar1 + *(double *)(param2 + 0x10);
  param1[3] = dVar1;
  dVar7 = *(double *)(param2 + 0x70) * 5.4;
  param1[1] = dVar7 * 0.13917310096006544 + dVar5;
  param1[2] = dVar3 * dVar7 * 0.9902680687415704 + dVar6;
  *param1 = dVar4 * dVar7 * 0.9902680687415704 + dVar1;
  return;
}



/* F13203   WASM index 13203  Address 0x80f57f6b */

void unnamed_function_13203(int param1)

{
  double *pdVar1;
  double dVar2;
  
  dVar2 = *(double *)(param1 + 0x28);
  pdVar1 = *(double **)(param1 + 0x78);
  *(undefined1 *)(pdVar1 + 1) = 1;
  *pdVar1 = dVar2 + 3.141592653589793;
  return;
}



/* F13204   WASM index 13204  Address 0x80f57f95 */

void unnamed_function_13204(double *param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  pdVar2 = *(double **)(param2 + 0xf);
  if (*(char *)(pdVar2 + 1) == '\x01') {
    dVar3 = pdVar2[2];
  }
  else {
    *pdVar2 = 0.0;
    *(undefined1 (*) [16])(pdVar2 + 2) = ZEXT816(0);
    dVar3 = 0.0;
  }
  dVar4 = *param2;
  dVar1 = FLOOR(dVar4 / 1.55);
  if (dVar3 == dVar1) {
    dVar3 = pdVar2[3];
  }
  else {
    pdVar2[2] = dVar1;
    dVar3 = *pdVar2;
    pdVar2[3] = dVar3;
  }
  dVar4 = (dVar4 + dVar1 * -1.55) / 0.26;
  if (1.0 <= dVar4) {
    dVar4 = 1.0;
  }
  if (dVar4 <= 0.0) {
    dVar4 = 0.0;
  }
  if (dVar4 < 0.5) {
    dVar4 = dVar4 * dVar4 * dVar4 * 4.0;
  }
  else {
    dVar4 = unnamed_function_14706(2.0 - (dVar4 + dVar4),3.0);
    dVar4 = dVar4 * -0.5 + 1.0;
  }
  dVar5 = param2[0xd];
  *(undefined1 *)(pdVar2 + 1) = 1;
  dVar7 = dVar1 * 0.5;
  if (0.0 <= dVar7) {
    dVar7 = FLOOR(dVar7);
  }
  else {
    dVar7 = CEIL(dVar7);
  }
  dVar6 = -(dVar4 * 1.9198621771937625);
  if (dVar1 - (dVar7 + dVar7) == 0.0) {
    dVar6 = dVar4 * 1.9198621771937625;
  }
  dVar3 = dVar5 * dVar6 + dVar3;
  *pdVar2 = dVar3;
  param1[6] = 40.0;
  dVar4 = param2[4];
  param1[5] = dVar4;
  dVar1 = param2[2];
  param1[3] = dVar1;
  dVar5 = param2[3];
  param1[4] = dVar5 + 1.4;
  dVar7 = param2[0xe] * 4.1;
  param1[1] = dVar7 * 0.12186934340514748 + dVar5 + 1.4;
  dVar3 = dVar3 + param2[0xd] * 0.4363323129985824 + param2[5];
  dVar5 = unnamed_function_14698(dVar3);
  param1[2] = dVar4 + dVar7 * dVar5 * 0.992546151641322;
  dVar3 = unnamed_function_14710(dVar3);
  *param1 = dVar1 + dVar7 * dVar3 * 0.992546151641322;
  return;
}



/* F13205   WASM index 13205  Address 0x80f581b2 */

void unnamed_function_13205(int param1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param1 + 0x78);
  if (*(char *)(puVar1 + 1) == '\0') {
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  *puVar1 = 0;
  *(undefined1 (*) [16])(puVar1 + 2) = ZEXT816(0);
  return;
}



/* F13206   WASM index 13206  Address 0x80f581ea */

void unnamed_function_13206(double *param1,double *param2)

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
  
  param1[6] = 36.0;
  dVar11 = *param2 / 6.0;
  if (1.0 <= dVar11) {
    dVar11 = 1.0;
  }
  if (dVar11 <= 0.0) {
    dVar11 = 0.0;
  }
  dVar11 = 1.0 - dVar11;
  dVar4 = 1.0 - dVar11 * dVar11 * dVar11;
  dVar1 = param2[0xe] * (dVar4 * -0.8 + 3.6);
  dVar5 = (dVar4 * -16.0 + 22.0) * 0.017453292519943295;
  dVar11 = unnamed_function_14710(dVar5);
  dVar6 = dVar4 * -0.15 + param2[7];
  dVar2 = dVar1 * dVar11 + dVar6;
  param1[1] = dVar2;
  dVar9 = param2[0xd];
  dVar7 = (dVar4 * -100.0 * 0.017453292519943295 + 3.141592653589793) * dVar9 + param2[5];
  dVar11 = unnamed_function_14698(dVar7);
  dVar5 = unnamed_function_14698(dVar5);
  dVar8 = param2[8];
  dVar3 = dVar1 * dVar11 * dVar5 + dVar8;
  param1[2] = dVar3;
  dVar11 = unnamed_function_14710(dVar7);
  dVar7 = param2[6];
  dVar11 = dVar5 * dVar1 * dVar11 + dVar7;
  *param1 = dVar11;
  dVar11 = dVar7 - dVar11;
  dVar3 = dVar8 - dVar3;
  dVar2 = dVar6 - dVar2;
  dVar5 = dVar3 * dVar3 + dVar11 * dVar11 + dVar2 * dVar2;
  dVar1 = SQRT(dVar5);
  if (dVar5 == 0.0) {
    dVar1 = 1.0;
  }
  dVar11 = dVar11 / dVar1;
  dVar3 = dVar3 / dVar1;
  dVar5 = dVar3 * dVar3 + dVar11 * dVar11;
  dVar10 = SQRT(dVar5);
  if (dVar5 == 0.0) {
    dVar10 = 1.0;
  }
  dVar5 = dVar11 / dVar10;
  dVar9 = dVar9 * (dVar4 * 0.5 + 0.2);
  dVar10 = -dVar3 / dVar10;
  param1[5] = dVar8 + dVar5 * dVar9 + (dVar2 / dVar1) * dVar10 * -0.1;
  param1[4] = (dVar5 * dVar11 - dVar10 * dVar3) * -0.1 + dVar6;
  param1[3] = dVar7 + (dVar10 * dVar9 - (dVar2 / dVar1) * dVar5 * -0.1);
  return;
}



/* F13207   WASM index 13207  Address 0x80f58409 */

void unnamed_function_13207(double *param1,int param2)

{
  byte bVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  bVar1 = 0;
  iVar3 = *(int *)(param2 + 0x78);
  if (*(char *)(iVar3 + 0x38) == '\x01') {
    dVar2 = unnamed_function_1577
                      (*(double *)(param2 + 0x10) - *(double *)(iVar3 + 0x20),
                       *(double *)(param2 + 0x20) - *(double *)(iVar3 + 0x30));
    if (dVar2 <= 26.0) {
      dVar6 = *(double *)(iVar3 + 0x30);
      dVar8 = *(double *)(iVar3 + 0x28);
      dVar2 = *(double *)(iVar3 + 0x20);
      goto code_r0x80f584fe;
    }
    bVar1 = *(byte *)(iVar3 + 0x38);
  }
  dVar4 = *(double *)(param2 + 0x10);
  dVar5 = *(double *)(param2 + 0x68);
  dVar6 = *(double *)(param2 + 0x20);
  dVar7 = *(double *)(param2 + 0x28);
  dVar8 = *(double *)(param2 + 0x18) + 1.1;
  *(double *)(iVar3 + 0x28) = dVar8;
  dVar2 = unnamed_function_14698(dVar7);
  dVar7 = unnamed_function_14710(dVar7);
  dVar6 = dVar5 * dVar7 * -7.0 + dVar6 + dVar2 * 15.0;
  *(double *)(iVar3 + 0x30) = dVar6;
  dVar2 = dVar5 * dVar2 * 7.0 + dVar4 + dVar7 * 15.0;
  *(double *)(iVar3 + 0x20) = dVar2;
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)(iVar3 + 0x38) = 1;
  }
code_r0x80f584fe:
  param1[2] = dVar6;
  param1[1] = dVar8;
  *param1 = dVar2;
  *(undefined1 *)(param1 + 8) = 1;
  param1[6] = 38.0;
  param1[3] = *(double *)(param2 + 0x10);
  param1[5] = *(double *)(param2 + 0x20);
  param1[4] = *(double *)(param2 + 0x18) + 1.2;
  return;
}



/* F13208   WASM index 13208  Address 0x80f58554 */

void unnamed_function_13208(int param1)

{
  if (*(char *)(*(int *)(param1 + 0x78) + 0x38) == '\x01') {
    *(undefined1 *)(*(int *)(param1 + 0x78) + 0x38) = 0;
  }
  return;
}



/* F13209   WASM index 13209  Address 0x80f5856e */

undefined4 unnamed_function_13209(void)

{
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [480];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001f488c == '\0') {
    puStack_8 = auStack_1e8;
    memory_copy(0,0,0x1e0,0x1d4930,puStack_8);
    uStack_4 = 0xf;
    uStack_1f0 = CONCAT44(0xf,puStack_8);
    unnamed_function_13186(0x1f4880,&uStack_1f0);
    unnamed_function_14685(0x3523);
    cRam001f488c = '\x01';
  }
  return 0x1f4880;
}



/* F13210   WASM index 13210  Address 0x80f585df */

void unnamed_function_13210(undefined4 param1)

{
  if (iRam001f4880 != 0) {
    uRam001f4884 = 0;
    unnamed_function_14769(iRam001f4880);
  }
  return;
}



/* F13211   WASM index 13211  Address 0x80f58608 */

void unnamed_function_13211(int param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_50 [80];
  
  dVar3 = *param2;
  dVar1 = unnamed_function_14710(dVar3 * 0.9 + 1.0);
  dVar2 = unnamed_function_14710(dVar3 * 0.7);
  dVar3 = dVar3 * 0.125;
  if (1.0 <= dVar3) {
    dVar3 = 1.0;
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * dVar2 * 0.1,dVar1 * 0.06,
             dVar3 * dVar3 * (3.0 - (dVar3 + dVar3)) * 4.0);
  *(undefined8 *)(param1 + 0x30) = 0x4046000000000000;
  return;
}



/* F13212   WASM index 13212  Address 0x80f586e5 */

void unnamed_function_13212
               (double *param1,double *param2,double *param3,double param4,double param5,
               double param6)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double *pdVar6;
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
  
  param1[4] = 0.0;
  pdVar6 = *(double **)(param3 + 0xb);
  if (pdVar6 == (double *)0x0) {
    pdVar6 = (double *)0x1d4cd0;
  }
  dVar7 = pdVar6[5];
  dVar13 = pdVar6[2];
  dVar8 = dVar7 - dVar13;
  dVar14 = pdVar6[3];
  dVar16 = *pdVar6;
  dVar15 = dVar14 - dVar16;
  dVar17 = pdVar6[4];
  dVar19 = pdVar6[1];
  dVar18 = dVar17 - dVar19;
  dVar9 = dVar8 * dVar8 + dVar15 * dVar15 + dVar18 * dVar18;
  dVar10 = SQRT(dVar9);
  if (dVar9 == 0.0) {
    dVar10 = 1.0;
  }
  param1[9] = dVar10;
  dVar8 = dVar8 / dVar10;
  param1[2] = dVar8;
  dVar18 = dVar18 / dVar10;
  param1[1] = dVar18;
  dVar15 = dVar15 / dVar10;
  *param1 = dVar15;
  dVar10 = SQRT(dVar8 * dVar8 + dVar15 * dVar15);
  bVar1 = 0.0001 <= dVar10;
  dVar9 = 0.0;
  if (bVar1) {
    dVar9 = dVar15;
  }
  dVar11 = 1.0;
  if (bVar1) {
    dVar11 = dVar10;
  }
  dVar9 = dVar9 / dVar11;
  param1[5] = dVar9;
  dVar10 = 1.0;
  if (bVar1) {
    dVar10 = -dVar8;
  }
  dVar10 = dVar10 / dVar11;
  param1[3] = dVar10;
  param1[8] = dVar18 * dVar10;
  dVar11 = dVar9 * dVar15 - dVar10 * dVar8;
  param1[7] = dVar11;
  param1[6] = dVar18 * -dVar9;
  pdVar6 = *(double **)((int)param3 + 0x5c);
  if (pdVar6 == (double *)0x0) {
    pdVar6 = (double *)0x1d4c80;
  }
  if (*(char *)(pdVar6 + 6) == '\0') {
    pdVar2 = pdVar6 + 3;
    dVar4 = *param3;
    pdVar3 = pdVar6 + 4;
  }
  else {
    dVar4 = *param3;
    if (pdVar6[7] * 8.0 <= dVar4) {
      pdVar2 = pdVar6 + 8;
      pdVar3 = pdVar6 + 9;
    }
    else {
      pdVar2 = pdVar6 + 3;
      pdVar3 = pdVar6 + 4;
    }
  }
  dVar5 = *pdVar2;
  dVar12 = dVar17 + *pdVar3 + 0.0;
  param2[4] = dVar12;
  dVar17 = dVar5 * 26.0 + pdVar6[5] * 2.2 * dVar4;
  dVar7 = dVar9 * dVar17 + dVar7;
  param2[5] = dVar7;
  dVar14 = dVar10 * dVar17 + dVar14;
  param2[3] = dVar14;
  dVar4 = *pdVar6;
  dVar17 = unnamed_function_14698(dVar4);
  dVar16 = (dVar15 * param6 + dVar18 * -dVar9 * param5 + dVar10 * param4 + dVar16) - dVar14;
  dVar15 = unnamed_function_14710(dVar4);
  dVar9 = (dVar8 * param6 + dVar18 * dVar10 * param5 + dVar9 * param4 + dVar13) - dVar7;
  dVar10 = dVar16 * dVar15 + dVar17 * dVar9;
  dVar8 = pdVar6[2];
  param2[2] = dVar10 * dVar8 + dVar7;
  dVar15 = dVar16 * dVar17 - dVar9 * dVar15;
  *param2 = dVar8 * dVar15 + dVar14;
  dVar9 = unnamed_function_14712(pdVar6[1]);
  param2[1] = dVar8 * (dVar9 * SQRT(dVar15 * dVar15 + dVar10 * dVar10) +
                      ((dVar18 * param6 + dVar11 * param5 + param4 * 0.0 + dVar19) - dVar12)) +
              dVar12;
  return;
}



/* F13213   WASM index 13213  Address 0x80f5897e */

void unnamed_function_13213(undefined8 *param1,double *param2)

{
  double dVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dStack_50;
  char cStack_48;
  
  iVar2 = *(int *)(param2 + 0xb);
  dVar4 = *param2 / 6.0;
  if (1.0 <= dVar4) {
    dVar4 = 1.0;
  }
  if (dVar4 <= 0.0) {
    dVar4 = 0.0;
  }
  dVar4 = dVar4 * dVar4 * (3.0 - (dVar4 + dVar4));
  unnamed_function_13212(&dStack_50,param1,param2,0.0,0.0,dVar4 * 3.0);
  if (iVar2 == 0) {
    iVar2 = 0x1d4cd0;
  }
  dVar3 = *(double *)(iVar2 + 8) + -1.6;
  dVar1 = dVar3;
  if ((*(char *)(*(int *)((int)param2 + 0x54) + 8) == '\0') &&
     ((**(code **)((ulonglong)*(uint *)(param2 + 10) * 4))(&dStack_50,param2 + 9,*param1,param1[2]),
     dVar1 = dStack_50, cStack_48 == '\0')) {
    dVar1 = dVar3;
  }
  param1[6] = 0x404a000000000000;
  param1[1] = (1.0 - dVar4) * 0.35 + dVar1 + 0.45;
  return;
}



/* F13214   WASM index 13214  Address 0x80f58aa0 */

void unnamed_function_13214(int param1,double *param2)

{
  double dVar1;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 / 7.0;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,
             param2[0xd] * (dVar1 * dVar1 * (3.0 - (dVar1 + dVar1)) + -0.5) * 9.0,0.3,0.0);
  *(undefined8 *)(param1 + 0x30) = 0x4046800000000000;
  return;
}



/* F13215   WASM index 13215  Address 0x80f58b53 */

void unnamed_function_13215(int param1,double *param2)

{
  double dVar1;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 * 0.125;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * 0.6,
             dVar1 * dVar1 * (3.0 - (dVar1 + dVar1)) * 13.0 + 1.0,0.0);
  *(undefined8 *)(param1 + 0x30) = 0x4047000000000000;
  return;
}



/* F13216   WASM index 13216  Address 0x80f58c06 */

void unnamed_function_13216(int param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 / 7.0;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  pdVar2 = *(double **)(param2 + 0xb);
  if (pdVar2 == (double *)0x0) {
    pdVar2 = (double *)0x1d4cd0;
  }
  dVar3 = (pdVar2[5] - pdVar2[2]) * (pdVar2[5] - pdVar2[2]) +
          (pdVar2[3] - *pdVar2) * (pdVar2[3] - *pdVar2) +
          (pdVar2[4] - pdVar2[1]) * (pdVar2[4] - pdVar2[1]);
  dVar4 = SQRT(dVar3) * 0.35;
  if (dVar3 == 0.0) {
    dVar4 = 0.35;
  }
  if (30.0 <= dVar4) {
    dVar4 = 30.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,0.0,0.4,dVar1 * dVar1 * (3.0 - (dVar1 + dVar1)) * dVar4);
  *(undefined8 *)(param1 + 0x30) = 0x4044000000000000;
  return;
}



/* F13217   WASM index 13217  Address 0x80f58d1c */

void unnamed_function_13217(int param1,double *param2)

{
  double dVar1;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 / 7.0;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar1 = dVar1 * dVar1 * (3.0 - (dVar1 + dVar1));
  unnamed_function_13212(auStack_50,param1,param2,0.0,dVar1 * 1.5,dVar1 * -24.0);
  *(double *)(param1 + 0x30) = dVar1 * 6.0 + 44.0;
  return;
}



/* F13218   WASM index 13218  Address 0x80f58dcf */

void unnamed_function_13218(int param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_50 [80];
  
  dVar1 = param2[0xd];
  pdVar2 = *(double **)(param2 + 0xb);
  if (pdVar2 == (double *)0x0) {
    pdVar2 = (double *)0x1d4cd0;
  }
  dVar3 = (pdVar2[5] - pdVar2[2]) * (pdVar2[5] - pdVar2[2]) +
          (pdVar2[3] - *pdVar2) * (pdVar2[3] - *pdVar2) +
          (pdVar2[4] - pdVar2[1]) * (pdVar2[4] - pdVar2[1]);
  dVar4 = SQRT(dVar3);
  if (dVar3 == 0.0) {
    dVar4 = 1.0;
  }
  dVar3 = dVar4 * 0.22;
  if (26.0 <= dVar3) {
    dVar3 = 26.0;
  }
  dVar5 = *param2 * 0.125;
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar6 = dVar5 * dVar5 * (3.0 - (dVar5 + dVar5)) + -0.5;
  dVar6 = dVar6 + dVar6;
  dVar5 = unnamed_function_14698(dVar6 * 0.5);
  unnamed_function_13212
            (auStack_50,param1,param2,dVar1 * dVar3 * dVar6,1.2,dVar4 * (1.0 - dVar5) * -0.12);
  *(undefined8 *)(param1 + 0x30) = 0x4046000000000000;
  return;
}



/* F13219   WASM index 13219  Address 0x80f58f1b */

void unnamed_function_13219(int param1,double *param2)

{
  double dVar1;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 * 0.125;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar1 = dVar1 * dVar1 * (3.0 - (dVar1 + dVar1));
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] + param2[0xd],dVar1 * 10.0 + 16.0,dVar1 * -8.0);
  *(undefined8 *)(param1 + 0x30) = 0x4047800000000000;
  return;
}



/* F13220   WASM index 13220  Address 0x80f58fce */

void unnamed_function_13220(int param1,double *param2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_50 [80];
  
  dVar2 = *param2 * 0.125;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar3 = dVar2 * dVar2 * dVar2 * (dVar2 * (dVar2 * 6.0 + -15.0) + 10.0);
  dVar2 = 1.0 - dVar3;
  pdVar1 = *(double **)(param2 + 0xb);
  if (pdVar1 == (double *)0x0) {
    pdVar1 = (double *)0x1d4cd0;
  }
  dVar4 = (pdVar1[5] - pdVar1[2]) * (pdVar1[5] - pdVar1[2]) +
          (pdVar1[3] - *pdVar1) * (pdVar1[3] - *pdVar1) +
          (pdVar1[4] - pdVar1[1]) * (pdVar1[4] - pdVar1[1]);
  dVar5 = SQRT(dVar4) * 0.55;
  if (dVar4 == 0.0) {
    dVar5 = 0.55;
  }
  if (70.0 <= dVar5) {
    dVar5 = 70.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * dVar2 * 26.0,dVar2 * 34.0 + 2.0,
             dVar5 * dVar3 * 0.35 - dVar2 * dVar5);
  *(double *)(param1 + 0x30) = dVar3 * -8.0 + 50.0;
  return;
}



/* F13221   WASM index 13221  Address 0x80f5913c */

void unnamed_function_13221(int param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 / 7.0;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar1 = dVar1 * dVar1 * dVar1 * dVar1;
  pdVar2 = *(double **)(param2 + 0xb);
  if (pdVar2 == (double *)0x0) {
    pdVar2 = (double *)0x1d4cd0;
  }
  dVar3 = (pdVar2[5] - pdVar2[2]) * (pdVar2[5] - pdVar2[2]) +
          (pdVar2[3] - *pdVar2) * (pdVar2[3] - *pdVar2) +
          (pdVar2[4] - pdVar2[1]) * (pdVar2[4] - pdVar2[1]);
  dVar4 = SQRT(dVar3) * 0.45;
  if (dVar3 == 0.0) {
    dVar4 = 0.45;
  }
  if (42.0 <= dVar4) {
    dVar4 = 42.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * (dVar1 * -3.0 + 0.6),1.2 - dVar1 * 0.6,
             dVar4 * dVar1);
  *(double *)(param1 + 0x30) = dVar1 * -10.0 + 46.0;
  return;
}



/* F13222   WASM index 13222  Address 0x80f59275 */

void unnamed_function_13222(int param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_50 [80];
  
  dVar1 = param2[0xd];
  pdVar2 = *(double **)(param2 + 0xb);
  if (pdVar2 == (double *)0x0) {
    pdVar2 = (double *)0x1d4cd0;
  }
  dVar3 = (pdVar2[5] - pdVar2[2]) * (pdVar2[5] - pdVar2[2]) +
          (pdVar2[3] - *pdVar2) * (pdVar2[3] - *pdVar2) +
          (pdVar2[4] - pdVar2[1]) * (pdVar2[4] - pdVar2[1]);
  dVar4 = SQRT(dVar3);
  if (dVar3 == 0.0) {
    dVar4 = 1.0;
  }
  dVar3 = dVar4 * 0.34;
  if (46.0 <= dVar3) {
    dVar3 = 46.0;
  }
  dVar5 = *param2 / 9.0;
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar6 = dVar5 * dVar5 * dVar5 * (dVar5 * (dVar5 * 6.0 + -15.0) + 10.0);
  dVar7 = dVar6 + -0.5;
  dVar7 = dVar7 + dVar7;
  dVar5 = unnamed_function_14698(dVar7);
  unnamed_function_13212
            (auStack_50,param1,param2,dVar1 * dVar3 * dVar7,dVar6 * 20.0 + 3.0,
             dVar4 * (1.0 - dVar5) * -0.16);
  *(undefined8 *)(param1 + 0x30) = 0x4047800000000000;
  return;
}



/* F13223   WASM index 13223  Address 0x80f593dd */

void unnamed_function_13223(int param1,double *param2)

{
  double dVar1;
  undefined1 auStack_50 [80];
  
  dVar1 = *param2 / 7.0;
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar1 = 1.0 - dVar1;
  dVar1 = 1.0 - dVar1 * dVar1 * dVar1 * dVar1;
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * 1.5,dVar1 * -40.0 + 46.0,dVar1 * 6.0 + -6.0);
  *(double *)(param1 + 0x30) = dVar1 * -6.0 + 52.0;
  return;
}



/* F13224   WASM index 13224  Address 0x80f594b4 */

void unnamed_function_13224(int param1,double *param2)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_50 [80];
  
  dVar1 = param2[0xd];
  pdVar2 = *(double **)(param2 + 0xb);
  if (pdVar2 == (double *)0x0) {
    pdVar2 = (double *)0x1d4cd0;
  }
  dVar3 = (pdVar2[5] - pdVar2[2]) * (pdVar2[5] - pdVar2[2]) +
          (pdVar2[3] - *pdVar2) * (pdVar2[3] - *pdVar2) +
          (pdVar2[4] - pdVar2[1]) * (pdVar2[4] - pdVar2[1]);
  dVar4 = SQRT(dVar3);
  if (dVar3 == 0.0) {
    dVar4 = 1.0;
  }
  dVar3 = dVar4 * 0.28;
  if (34.0 <= dVar3) {
    dVar3 = 34.0;
  }
  dVar5 = *param2 * 0.125;
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar6 = dVar5 * dVar5 * dVar5 * (dVar5 * (dVar5 * 6.0 + -15.0) + 10.0) + -0.5;
  dVar5 = unnamed_function_14698(dVar6 * 1.6);
  unnamed_function_13212
            (auStack_50,param1,param2,dVar1 * dVar3 * (dVar6 + dVar6),1.6,
             dVar4 * (1.0 - dVar5) * -0.12);
  *(undefined8 *)(param1 + 0x30) = 0x4046800000000000;
  return;
}



/* F13225   WASM index 13225  Address 0x80f59615 */

void unnamed_function_13225(int param1,double *param2)

{
  double dVar1;
  double dVar2;
  undefined1 auStack_50 [80];
  
  dVar2 = *param2;
  dVar1 = unnamed_function_14710(dVar2 * 0.5);
  dVar2 = dVar2 / 9.0;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  unnamed_function_13212
            (auStack_50,param1,param2,param2[0xd] * dVar1 * 0.5,0.3,
             dVar2 * dVar2 * (3.0 - (dVar2 + dVar2)) * 6.0);
  *(undefined8 *)(param1 + 0x30) = 0x403a000000000000;
  return;
}



/* F13226   WASM index 13226  Address 0x80f596d4 */

void unnamed_function_13226(int param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_50 [80];
  
  dVar1 = param2[0xd];
  dVar2 = *param2 / 2.2;
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar2 = 1.0 - dVar2 * dVar2 * (3.0 - (dVar2 + dVar2));
  dVar3 = *param2 / 6.0;
  if (1.0 <= dVar3) {
    dVar3 = 1.0;
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  dVar3 = unnamed_function_14710(dVar3 * 3.141592653589793);
  unnamed_function_13212(auStack_50,param1,param2,dVar1 * dVar2 * 2.5,dVar2 * 1.2,dVar3 * 1.2);
  *(undefined8 *)(param1 + 0x30) = 0x4045800000000000;
  return;
}



/* F13227   WASM index 13227  Address 0x80f597d8 */

void unnamed_function_13227(int param1,int param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  if (param2 == 0) {
    uStack_c = 0;
    uStack_8._0_4_ = 0;
    uStack_8._4_4_ = (int *)0;
  }
  else {
    unnamed_function_13351(&uStack_c,param2);
  }
  *(undefined4 *)(param1 + 4) = uStack_c;
  *(undefined4 *)(param1 + 8) = (undefined4)uStack_8;
  piVar1 = *(int **)(param1 + 0xc);
  *(int **)(param1 + 0xc) = uStack_8._4_4_;
  uStack_8 = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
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
  if (((*(int *)(param1 + 4) != 0) && (*(char **)(param1 + 8) != (char *)0x0)) &&
     (**(char **)(param1 + 8) == '\x01')) {
    unnamed_function_13353((int *)(param1 + 4));
  }
  return;
}



/* F13228   WASM index 13228  Address 0x80f59914 */

void unnamed_function_13228(undefined8 *param1,int param2)

{
  undefined4 ****param8;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  char cStack_11;
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  
  if ((((*(int *)(param2 + 4) == 0) || (*(char **)(param2 + 8) == (char *)0x0)) ||
      (**(char **)(param2 + 8) != '\x01')) ||
     (iVar1 = unnamed_function_13353(param2 + 4), iVar1 == 0)) {
    *(undefined2 *)((int)param1 + 10) = 0xa00;
    *param1 = uRam001377ca;
    *(undefined2 *)(param1 + 1) = uRam001377d2;
  }
  else {
    iVar3 = (int)*(char *)(iVar1 + 0x2eb);
    iVar2 = *(int *)(iVar1 + 0x2e4);
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    if (iVar2 == 0) {
      uVar4 = 0x20626f6d;
      if (*(int *)(iVar1 + 0x48) != 2) {
        uVar4 = 0x2063706e;
      }
      uStack_8 = CONCAT13(4,(undefined3)uStack_8);
      _auStack_10 = (uint5)uVar4;
      export::_ZNSt3__29to_stringEi(&pppuStack_1c,*(undefined4 *)(iVar1 + 4));
      param8 = (undefined4 ****)pppuStack_1c;
      if (-1 < cStack_11) {
        uStack_18 = (int)cStack_11;
        param8 = &pppuStack_1c;
      }
      if (uStack_18 < 7) {
        if (uStack_18 != 0) {
          if (uStack_18 != 0) {
            memory_copy(0,0,uStack_18,param8,auStack_10 + 4);
          }
          if (uStack_8 < 0) {
            _auStack_10 = CONCAT44(uStack_18 + 4,auStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)(uStack_18 + 4),(undefined3)uStack_8);
          }
          auStack_10[uStack_18 + 4] = 0;
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_10,10,uStack_18 - 6,4,4,0,uStack_18,param8);
      }
      *(int *)(param1 + 1) = uStack_8;
      *param1 = _auStack_10;
      _auStack_10 = 0;
      uStack_8 = 0;
      if ((cStack_11 < '\0') && (unnamed_function_14769(pppuStack_1c), uStack_8 < 0)) {
        unnamed_function_14769(auStack_10);
      }
    }
    else if (-1 < iVar3) {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(iVar1 + 0x2e8);
      *param1 = *(undefined8 *)(iVar1 + 0x2e0);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)(iVar1 + 0x2e0),*(int *)(iVar1 + 0x2e4));
    }
  }
  return;
}



/* F13229   WASM index 13229  Address 0x80f59ae9 */

int unnamed_function_13229(int *param1)

{
  undefined1 auVar1 [16];
  int *param1_00;
  double dVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 (***pppauVar10) [16];
  undefined1 (**ppauVar11) [16];
  uint param5;
  int iVar12;
  double dVar13;
  double dVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  double param2;
  undefined1 (***pppauStack_40) [16];
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 (*pauStack_24) [16];
  undefined1 (**ppauStack_20) [16];
  undefined1 (****ppppauStack_1c) [16];
  undefined8 *puStack_18;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar12 = 0;
  iStack_4 = 0;
  uStack_c = 0;
  iVar6 = *param1;
  iVar7 = *(int *)(iVar6 + 0x188);
  if ((iVar7 != 0) &&
     (iVar8 = *(int *)(iVar6 + 0x138),
     uStack_38 = (double)CONCAT44(uStack_38._4_4_,(undefined8 *)uStack_38), iVar8 != 0)) {
    dVar13 = *(double *)(iVar6 + 0x50);
    iStack_28 = 0;
    uStack_30 = 0;
    iVar6 = *(int *)(iVar7 + 8);
    iVar7 = *(int *)(iVar7 + 4);
    dVar4 = unnamed_function_14698(dVar13);
    dVar13 = unnamed_function_14710(dVar13);
    if (iVar6 == 0) {
      unnamed_function_13230(0,0,0,0,0);
      dVar4 = (double)CONCAT44(uStack_38._4_4_,(undefined8 *)uStack_38);
    }
    else {
      iVar6 = iVar6 << 3;
      puVar9 = (undefined4 *)(iVar7 + 4);
      do {
        pppauVar10 = (undefined1 (***) [16])*puVar9;
        if (((pppauVar10 != (undefined1 (***) [16])0x0) &&
            (ppauVar11 = pppauVar10[0x13], ppauVar11 != (undefined1 (**) [16])0x0)) &&
           (ppauVar11[8] != (undefined1 (*) [16])0x0)) {
          dVar14 = *(double *)(ppauVar11 + 0xc) - *(double *)(iVar8 + 0x30);
          param2 = *(double *)(ppauVar11 + 0x10) - *(double *)(iVar8 + 0x40);
          dVar5 = unnamed_function_1577(dVar14,param2);
          if ((dVar5 <= 90.0) &&
             ((dVar2 = 1.0, dVar5 < 0.5 ||
              (dVar2 = (dVar14 * -dVar13 + param2 * -dVar4) / dVar5, -0.2 <= dVar2)))) {
            dVar14 = 2.0;
            if (pppauVar10[0x12] != (undefined1 (**) [16])0x2) {
              dVar14 = 0.0;
            }
            dVar5 = (dVar5 / -90.0) * 0.35 + dVar2 + dVar14;
            uStack_38._0_4_ = SUB84(dVar5,0);
            uStack_38._4_4_ = (undefined4)((ulonglong)dVar5 >> 0x20);
            pauStack_24 = (undefined1 (*) [16])
                          ((int)(undefined4 *)uStack_30 + uStack_30._4_4_ * 0x10);
            puStack_18 = &uStack_30;
            ppauStack_20 = &pauStack_24;
            pppauStack_40 = pppauVar10;
            ppppauStack_1c = &pppauStack_40;
            if (uStack_30._4_4_ == iStack_28) {
              uStack_38 = dVar5;
              unnamed_function_319(&ppauStack_20);
              pauVar15 = pauStack_24;
              dVar5 = uStack_38;
            }
            else {
              auVar1._4_4_ = puStack_3c;
              auVar1._0_4_ = pppauVar10;
              auVar1._8_4_ = (undefined8 *)uStack_38;
              auVar1._12_4_ = uStack_38._4_4_;
              *pauStack_24 = auVar1;
              pauVar15 = pauStack_24 + 1;
            }
            uStack_30 = CONCAT44((int)pauVar15 - (int)(undefined4 *)uStack_30 >> 4,
                                 (undefined4 *)uStack_30);
            uStack_38 = dVar5;
          }
        }
        puVar9 = puVar9 + 2;
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = (int)(undefined4 *)uStack_30;
      uVar16 = uStack_30._4_4_;
      iVar7 = (int)(undefined4 *)uStack_30 + uStack_30._4_4_ * 0x10;
      param5 = uStack_30._4_4_;
      if (0x80 < (int)uStack_30._4_4_) {
        do {
          iVar8 = export::_ZnwmRKSt9nothrow_t(param5 << 4,0x1d7f6e);
          if (iVar8 != 0) {
            unnamed_function_13230(iVar6,iVar7,uVar16,iVar8,param5);
            unnamed_function_14769(iVar8);
            dVar4 = uStack_38;
            goto code_r0x80f59d3a;
          }
          param5 = param5 >> 1;
        } while (param5 != 0);
      }
      unnamed_function_13230(iVar6,iVar7,uVar16,0,0);
      dVar4 = uStack_38;
    }
code_r0x80f59d3a:
    uStack_38._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
    puVar9 = (undefined4 *)uStack_30;
    if (uStack_30._4_4_ != 0) {
      iVar8 = uStack_30._4_4_ << 4;
      iVar7 = 0;
      iVar6 = 0;
      do {
        ppauStack_20 = (undefined1 (**) [16])(iVar6 + iVar7 * 4);
        pppauStack_40 = &ppauStack_20;
        puStack_3c = puVar9;
        uStack_38._0_4_ = &uStack_c;
        if (iVar7 == iStack_4) {
          unnamed_function_350(&pppauStack_40);
          ppauVar11 = ppauStack_20;
        }
        else {
          *ppauStack_20 = (undefined1 (*) [16])*puVar9;
          ppauVar11 = ppauStack_20 + 1;
        }
        dVar4 = (double)CONCAT44(uStack_38._4_4_,(undefined8 *)uStack_38);
        iVar7 = (int)ppauVar11 - (int)(int *)uStack_c >> 2;
        uStack_c = CONCAT44(iVar7,(int *)uStack_c);
        puVar9 = puVar9 + 4;
        iVar8 = iVar8 + -0x10;
        iVar6 = (int)(int *)uStack_c;
      } while (iVar8 != 0);
      puVar9 = (undefined4 *)uStack_30;
    }
    uStack_38 = dVar4;
    if (puVar9 != (undefined4 *)0x0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(puVar9);
    }
  }
  if (uStack_c._4_4_ == 0) {
code_r0x80f59f02:
    param1_00 = (int *)uStack_c;
    if ((int *)uStack_c == (int *)0x0) {
      return iVar12;
    }
  }
  else {
    if (param1[1] == 0) {
code_r0x80f59e3c:
      iVar12 = *(int *)(*param1 + 0x218);
      if ((((iVar12 != 0) && (*(int *)(iVar12 + 0xe4) != 0)) &&
          (*(char **)(iVar12 + 0xe8) != (char *)0x0)) &&
         ((**(char **)(iVar12 + 0xe8) == '\x01' && (*(char *)(*(int *)(iVar12 + 0xe4) + 8) == '\0'))
         )) {
        iVar12 = unnamed_function_13353(iVar12 + 0xe4);
        if ((iVar12 != 0) &&
           ((*(int *)(iVar12 + 0x4c) != 0 && (*(int *)(*(int *)(iVar12 + 0x4c) + 0x20) != 0))))
        goto code_r0x80f59f02;
      }
      param1_00 = (int *)uStack_c;
    }
    else {
      if (((char *)param1[2] != (char *)0x0) && (*(char *)param1[2] == '\x01')) {
        iVar12 = unnamed_function_13353(param1 + 1);
        if (param1[1] == 0) goto code_r0x80f59e3c;
      }
      iVar6 = (int)(int *)uStack_c;
      iVar7 = uStack_c._4_4_;
      piVar3 = (int *)unnamed_function_14748((int *)uStack_c,iVar12,uStack_c._4_4_);
      param1_00 = (int *)uStack_c;
      if (iVar12 != 0) {
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)(iVar6 + iVar7 * 4);
        }
        if (piVar3 != (int *)uStack_c + uStack_c._4_4_) {
          uVar16 = ((int)piVar3 - (int)(int *)uStack_c >> 2) + 1;
          if (uVar16 < uStack_c._4_4_) {
            iVar12 = ((int *)uStack_c)[uVar16];
          }
          else {
            iVar12 = 0;
          }
          goto code_r0x80f59f02;
        }
      }
    }
    iVar12 = *param1_00;
  }
  uStack_c = ZEXT48((int *)uStack_c);
  unnamed_function_14769(param1_00);
  return iVar12;
}



/* F13230   WASM index 13230  Address 0x80f59f36 */

void unnamed_function_13230
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  int iVar9;
  uint param3_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      if (*(double *)(*param1 + 8) < *(double *)(param2[-1] + 8)) {
        auVar8 = *param1;
        *param1 = param2[-1];
        param2[-1] = auVar8;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar2 = param1;
      if (param1 != param2) {
        while (pauVar5 = pauVar2 + 1, pauVar5 != param2) {
          dVar6 = *(double *)(pauVar2[1] + 8);
          if (*(double *)(*pauVar2 + 8) < dVar6) {
            uVar7 = *(undefined8 *)pauVar2[1];
            *pauVar5 = *pauVar2;
            pauVar1 = param1;
            iVar3 = iVar4;
            if (param1 != pauVar2) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param1 + iVar3);
                if (dVar6 <= *(double *)(pauVar1[-1] + 8)) break;
                iVar9 = iVar3 + -0x10;
                *pauVar1 = *(undefined1 (*) [16])(param1[-1] + iVar3);
                pauVar1 = param1;
                iVar3 = iVar9;
              } while (iVar9 != 0);
            }
            *(double *)(*pauVar1 + 8) = dVar6;
            *(undefined8 *)*pauVar1 = uVar7;
          }
          iVar4 = iVar4 + 0x10;
          pauVar2 = pauVar5;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      pauVar2 = param1 + param3_00;
      if (param5 < (int)param3) {
        unnamed_function_13230(param1,pauVar2,param3_00,param4,param5);
        unnamed_function_13230(pauVar2,param2,iVar4,param4,param5);
        unnamed_function_13234(param1,pauVar2,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_13233(param1,pauVar2,param3_00,param4);
        pauVar1 = param4 + param3_00;
        unnamed_function_13233(pauVar2,param2,iVar4,pauVar1);
        pauVar5 = param4 + param3;
        pauVar2 = pauVar1;
        do {
          if (pauVar2 == pauVar5) {
            if (pauVar1 == param4) {
              return;
            }
            iVar4 = 0;
            do {
              *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*param4 + iVar4);
              pauVar2 = (undefined1 (*) [16])(param4[1] + iVar4);
              iVar4 = iVar4 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)(*param4 + 8) < *(double *)(*pauVar2 + 8)) {
            *param1 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param1 = *param4;
            param4 = param4 + 1;
          }
          param1 = param1 + 1;
        } while (pauVar1 != param4);
        if (pauVar2 != pauVar5) {
          iVar4 = 0;
          do {
            *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*pauVar2 + iVar4);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar4);
            iVar4 = iVar4 + 0x10;
          } while (pauVar1 != pauVar5);
        }
      }
    }
  }
  return;
}



/* F13231   WASM index 13231  Address 0x80f5a176 */

int unnamed_function_13231(int *param1)

{
  int iVar1;
  int *piVar2;
  
  if ((((param1[1] == 0) || ((char *)param1[2] == (char *)0x0)) || (*(char *)param1[2] != '\x01'))
     || (iVar1 = unnamed_function_13353(param1 + 1), iVar1 == 0)) {
    piVar2 = (int *)(*param1 + 0x138);
  }
  else {
    piVar2 = (int *)(iVar1 + 0x4c);
  }
  return *piVar2 + 0x30;
}



/* F13232   WASM index 13232  Address 0x80f5a1c1 */

double unnamed_function_13232(int *param1)

{
  int iVar1;
  
  if ((((param1[1] != 0) && ((char *)param1[2] != (char *)0x0)) && (*(char *)param1[2] == '\x01'))
     && (iVar1 = unnamed_function_13353(param1 + 1), iVar1 != 0)) {
    return *(double *)(iVar1 + 0x60);
  }
  return *(double *)(*param1 + 0xa0);
}



/* F13233   WASM index 13233  Address 0x80f5a209 */

void unnamed_function_13233
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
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
          while (pauVar7 = param1 + 1, pauVar7 != param2) {
            pauVar4 = pauVar2 + 1;
            pauVar3 = pauVar4;
            if ((*(double *)(*pauVar2 + 8) < *(double *)(param1[1] + 8)) &&
               (*pauVar4 = *pauVar2, iVar1 = iVar5, pauVar3 = param4, pauVar2 != param4)) {
              do {
                pauVar3 = (undefined1 (*) [16])(*param4 + iVar1);
                if (*(double *)(param1[1] + 8) <= *(double *)(pauVar3[-1] + 8)) break;
                iVar6 = iVar1 + -0x10;
                *pauVar3 = *(undefined1 (*) [16])(param4[-1] + iVar1);
                iVar1 = iVar6;
                pauVar3 = param4;
              } while (iVar6 != 0);
            }
            *pauVar3 = *pauVar7;
            iVar5 = iVar5 + 0x10;
            param1 = pauVar7;
            pauVar2 = pauVar4;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar7 = param1 + param3_00;
        unnamed_function_13230(param1,pauVar7,param3_00,param4,param3_00);
        unnamed_function_13230
                  (pauVar7,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar7;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar7) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar7);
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
        } while (param1 != pauVar7);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar7 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar7 != param2);
        }
      }
    }
  }
  return;
}



/* F13234   WASM index 13234  Address 0x80f5a431 */

void unnamed_function_13234
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  int param5_00;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  uint uVar13;
  int param4_00;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar12 = 0;
      iVar7 = -param4;
      while (pauVar5 = (undefined1 (*) [16])(*param1 + iVar12),
            *(double *)(*param2 + 8) <= *(double *)(*pauVar5 + 8)) {
        iVar12 = iVar12 + 0x10;
        iVar7 = iVar7 + 1;
        if (iVar7 == 0) {
          return;
        }
      }
      if (-iVar7 < param5) {
        param5_00 = param5 / 2;
        pauVar4 = param2 + param5_00;
        pauVar6 = pauVar5;
        if (param2 != pauVar5) {
          uVar8 = (int)param2 + (-iVar12 - (int)param1) >> 4;
          do {
            uVar14 = uVar8 >> 1;
            bVar1 = *(double *)(*pauVar4 + 8) <= *(double *)(pauVar6[uVar14] + 8);
            if (bVar1) {
              pauVar6 = pauVar6 + uVar14 + 1;
            }
            uVar13 = uVar8 + (uVar14 ^ 0xffffffff);
            uVar8 = uVar14;
            if (bVar1) {
              uVar8 = uVar13;
            }
          } while (uVar8 != 0);
        }
        param4_00 = (int)pauVar6 - (int)(*param1 + iVar12) >> 4;
      }
      else {
        if (iVar7 == -1) {
          pauVar5 = (undefined1 (*) [16])(*param1 + iVar12);
          auVar15 = *pauVar5;
          *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)*pauVar5 = *(undefined8 *)*param2;
          uStack_8 = auVar15._8_8_;
          *(undefined8 *)(*param2 + 8) = uStack_8;
          uStack_10 = auVar15._0_8_;
          *(undefined8 *)*param2 = uStack_10;
          return;
        }
        param4_00 = -iVar7 / 2;
        pauVar4 = param2;
        if (param2 != param3) {
          uVar8 = (int)param3 - (int)param2 >> 4;
          do {
            uVar14 = uVar8 >> 1;
            bVar1 = *(double *)(pauVar4[uVar14] + 8) <= *(double *)(param1[param4_00] + iVar12 + 8);
            pauVar6 = pauVar4 + uVar14 + 1;
            if (bVar1) {
              pauVar6 = pauVar4;
            }
            pauVar4 = pauVar6;
            uVar8 = uVar8 + (uVar14 ^ 0xffffffff);
            if (bVar1) {
              uVar8 = uVar14;
            }
          } while (uVar8 != 0);
        }
        pauVar6 = (undefined1 (*) [16])(param1[param4_00] + iVar12);
        param5_00 = (int)pauVar4 - (int)param2 >> 4;
      }
      param1 = pauVar4;
      if ((param2 != pauVar6) && (param1 = pauVar6, param2 != pauVar4)) {
        if (param2 == pauVar6 + 1) {
          iVar12 = (int)pauVar4 - (int)param2;
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar6 + 1,pauVar6);
          }
          *(undefined1 (*) [16])(iVar12 + (int)pauVar6) = *pauVar6;
          param1 = (undefined1 (*) [16])(iVar12 + (int)pauVar6);
        }
        else if (pauVar4 == param2 + 1) {
          iVar12 = (int)(pauVar4 + -1) - (int)pauVar6;
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar6,(undefined1 (*) [16])((int)pauVar4 - iVar12));
          }
          *pauVar6 = pauVar4[-1];
          param1 = (undefined1 (*) [16])((int)pauVar4 - iVar12);
        }
        else {
          uVar8 = (int)pauVar4 - (int)param2 >> 4;
          uVar14 = (int)param2 - (int)pauVar6 >> 4;
          pauVar10 = pauVar6;
          uVar13 = uVar8;
          if ((int)uVar14 <= (int)uVar8) {
            uVar13 = uVar14;
          }
          while (0 < (int)uVar13) {
            if ((int)uVar8 < (int)uVar14) {
              uVar13 = uVar14;
              do {
                uVar14 = uVar13 - uVar8;
                if (uVar8 != 0) {
                  pauVar11 = pauVar10 + uVar13;
                  pauVar3 = pauVar10 + uVar14;
                  pauVar2 = pauVar11;
                  if ((uVar8 & 1) != 0) {
                    auVar15 = *pauVar3;
                    *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar11 + 8);
                    *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar11;
                    uStack_8 = auVar15._8_8_;
                    *(undefined8 *)(*pauVar11 + 8) = uStack_8;
                    uStack_10 = auVar15._0_8_;
                    *(undefined8 *)*pauVar11 = uStack_10;
                    pauVar3 = pauVar3 + 1;
                    pauVar2 = pauVar11 + 1;
                  }
                  if ((uVar8 & 0xfffffff) != 1) {
                    do {
                      auVar15 = *pauVar3;
                      *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar2 + 8);
                      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(*pauVar2 + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)*pauVar2 = uStack_10;
                      auVar15 = pauVar3[1];
                      *(undefined8 *)(pauVar3[1] + 8) = *(undefined8 *)(pauVar2[1] + 8);
                      *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar2[1];
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(pauVar2[1] + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)pauVar2[1] = uStack_10;
                      pauVar2 = pauVar2 + 2;
                      pauVar3 = pauVar3 + 2;
                    } while (pauVar3 != pauVar11);
                  }
                }
                uVar13 = uVar14;
              } while ((int)uVar8 < (int)uVar14);
            }
            else {
              uVar9 = uVar14 * 0x10 - 0x10;
              pauVar2 = pauVar10;
              do {
                pauVar10 = pauVar2 + uVar14;
                if (uVar14 != 0) {
                  pauVar3 = pauVar10;
                  if ((uVar9 & 0x10) == 0) {
                    auVar15 = *pauVar2;
                    *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar10 + 8);
                    *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar10;
                    uStack_8 = auVar15._8_8_;
                    *(undefined8 *)(*pauVar10 + 8) = uStack_8;
                    uStack_10 = auVar15._0_8_;
                    *(undefined8 *)*pauVar10 = uStack_10;
                    pauVar2 = pauVar2 + 1;
                    pauVar3 = pauVar10 + 1;
                  }
                  if (uVar9 != 0) {
                    do {
                      auVar15 = *pauVar2;
                      *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar3 + 8);
                      *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(*pauVar3 + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)*pauVar3 = uStack_10;
                      auVar15 = pauVar2[1];
                      *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)(pauVar3[1] + 8);
                      *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar3[1];
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(pauVar3[1] + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)pauVar3[1] = uStack_10;
                      pauVar3 = pauVar3 + 2;
                      pauVar2 = pauVar2 + 2;
                    } while (pauVar2 != pauVar10);
                  }
                }
                uVar8 = uVar8 - uVar14;
                pauVar2 = pauVar10;
                uVar13 = uVar8;
              } while ((int)uVar14 <= (int)uVar8);
            }
          }
          param1 = (undefined1 (*) [16])((int)pauVar6 + ((int)pauVar4 - (int)param2));
        }
      }
      iVar12 = param5 - param5_00;
      param4 = -(iVar7 + param4_00);
      if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar7) {
        unnamed_function_13234(pauVar5,pauVar6,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_13234(param1,pauVar4,param3,param4,iVar12,param6,param7);
        pauVar4 = pauVar6;
        param3 = param1;
        param4 = param4_00;
        iVar12 = param5_00;
        param1 = pauVar5;
      }
      param2 = pauVar4;
      param5 = iVar12;
      if (iVar12 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar7 = 0;
      do {
        iVar12 = iVar7;
        *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param2 + iVar12);
        iVar7 = iVar12 + 0x10;
      } while ((undefined1 (*) [16])(param2[1] + iVar12) != param3);
      pauVar5 = (undefined1 (*) [16])(param6[1] + iVar12);
      do {
        param3 = param3 + -1;
        if (param1 == param2) {
          iVar7 = 0;
          do {
            pauVar4 = (undefined1 (*) [16])(pauVar5[-1] + iVar7);
            *(undefined1 (*) [16])(*param3 + iVar7) = *pauVar4;
            iVar7 = iVar7 + -0x10;
          } while (pauVar4 != param6);
          return;
        }
        bVar1 = *(double *)(pauVar5[-1] + 8) <= *(double *)(param2[-1] + 8);
        pauVar4 = param2 + -1;
        if (bVar1) {
          pauVar4 = pauVar5 + -1;
        }
        *param3 = *pauVar4;
        pauVar4 = param2 + -1;
        if (bVar1) {
          pauVar5 = pauVar5 + -1;
          pauVar4 = param2;
        }
        param2 = pauVar4;
      } while (param6 != pauVar5);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar7 = 0;
    do {
      iVar12 = iVar7;
      *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param1 + iVar12);
      iVar7 = iVar12 + 0x10;
    } while ((undefined1 (*) [16])(param1[1] + iVar12) != param2);
    pauVar5 = param6;
    do {
      if (param2 == param3) {
        iVar7 = (int)param6 + ((iVar12 + 0x10) - (int)pauVar5);
        if (iVar7 == 0) {
          return;
        }
        memory_copy(0,0,iVar7,pauVar5,param1);
        return;
      }
      if (*(double *)(*pauVar5 + 8) < *(double *)(*param2 + 8)) {
        *param1 = *param2;
        param2 = param2 + 1;
      }
      else {
        *param1 = *pauVar5;
        pauVar5 = pauVar5 + 1;
      }
      param1 = param1 + 1;
    } while (pauVar5 != (undefined1 (*) [16])(param6[1] + iVar12));
  }
  return;
}



/* F13235_world_combat_state   WASM index 13235  Address 0x80f5aafa */

void unnamed_function_13235(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  double dStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  double dStack_620;
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  double dStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  double dStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  double dStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  undefined8 uStack_538;
  double dStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  double dStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  double dStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  double dStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined1 auStack_448 [40];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [40];
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  int *piStack_318;
  int *piStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined1 uStack_308;
  undefined7 uStack_307;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  int iStack_210;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if ((iRam001f541c != 0) && (iVar5 = *(int *)(iRam001f541c + 0x218), iVar5 != 0)) {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    uStack_2c = 0xb;
    uStack_30 = 0x133657;
    unnamed_function_13361(&uStack_58,iVar5 + 0xe4);
    uStack_340 = CONCAT44(uStack_2c,uStack_30);
    uStack_368 = uStack_58;
    auStack_360 = auStack_50;
    auStack_350 = auStack_40;
    unnamed_function_7016(param1,&uStack_340,&uStack_368);
    uStack_5c = 3;
    uStack_60 = 0x147c10;
    unnamed_function_13361(&uStack_88,iVar5 + 0xcc);
    uStack_370 = CONCAT44(uStack_5c,uStack_60);
    uStack_398 = uStack_88;
    auStack_390 = auStack_80;
    auStack_380 = auStack_70;
    unnamed_function_7016(param1,&uStack_370,&uStack_398);
    uStack_8c = 4;
    uStack_90 = 0x137d11;
    unnamed_function_13361(&uStack_b8,iVar5 + 0xd8);
    uStack_3a0 = CONCAT44(uStack_8c,uStack_90);
    uStack_3c8 = uStack_b8;
    auStack_3c0 = auStack_b0;
    auStack_3b0 = auStack_a0;
    unnamed_function_7016(param1,&uStack_3a0,&uStack_3c8);
    uStack_bc = 7;
    uStack_c0 = 0x134512;
    auStack_e0 = ZEXT816(0);
    _auStack_d0 = ZEXT816(0);
    uStack_e8 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_d0._4_4_ = puVar2;
    auStack_d0._0_4_ = puVar2 + 3;
    if (*(int *)(iVar5 + 0xb4) != 0) {
      iVar3 = *(int *)(iVar5 + 0xb4) * 0xc;
      iVar6 = *(int *)(iVar5 + 0xb0);
      do {
        unnamed_function_13361(&uStack_28,iVar6);
        iVar6 = iVar6 + 0xc;
        unnamed_function_7013(&uStack_e8,auStack_3f0);
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    uStack_3f8 = CONCAT44(uStack_bc,uStack_c0);
    uStack_420 = CONCAT71(uStack_e7,uStack_e8);
    auStack_418 = auStack_e0;
    auStack_408 = _auStack_d0;
    unnamed_function_7016(param1,&uStack_3f8,&uStack_420);
    uStack_f0 = 0x13451a;
    auStack_110 = ZEXT816(0);
    _auStack_100 = ZEXT816(0);
    uStack_118 = 4;
    uStack_ec = 0xc;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_100._4_4_ = puVar2;
    auStack_100._0_4_ = puVar2 + 3;
    if (*(int *)(iVar5 + 0xc0) != 0) {
      iVar3 = *(int *)(iVar5 + 0xc0) * 0xc;
      iVar6 = *(int *)(iVar5 + 0xbc);
      do {
        unnamed_function_13361(&uStack_28,iVar6);
        iVar6 = iVar6 + 0xc;
        unnamed_function_7013(&uStack_118,auStack_448);
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    uStack_450 = CONCAT44(uStack_ec,uStack_f0);
    uStack_478 = CONCAT71(uStack_117,uStack_118);
    auStack_470 = auStack_110;
    auStack_460 = _auStack_100;
    unnamed_function_7016(param1,&uStack_450,&uStack_478);
    auStack_130 = ZEXT816(0);
    uStack_148 = 1;
    uStack_11c = 0x11;
    uStack_120 = 0x133663;
    uStack_138 = 0;
    uStack_488 = 0;
    uStack_498 = 0;
    uStack_490 = 0;
    dStack_4a0 = (double)*(byte *)(iVar5 + 0xf0);
    uStack_4a8 = CONCAT71(uStack_147,1);
    uStack_480 = 0x1100133663;
    dStack_140 = dStack_4a0;
    unnamed_function_7016(param1,&uStack_480,&uStack_4a8);
    auStack_160 = ZEXT816(0);
    uStack_178 = 1;
    uStack_14c = 0xd;
    uStack_150 = 0x1447ef;
    uStack_168 = 0;
    uStack_4b8 = 0;
    uStack_4c8 = 0;
    uStack_4c0 = 0;
    dStack_4d0 = (double)*(byte *)(iVar5 + 0xf1);
    uStack_4d8 = CONCAT71(uStack_177,1);
    uStack_4b0 = 0xd001447ef;
    dStack_170 = dStack_4d0;
    unnamed_function_7016(param1,&uStack_4b0,&uStack_4d8);
    auStack_190 = ZEXT816(0);
    uStack_1a8 = 1;
    uStack_17c = 0xe;
    uStack_180 = 0x1447e0;
    uStack_198 = 0;
    uStack_4e8 = 0;
    uStack_4f8 = 0;
    uStack_4f0 = 0;
    dStack_500 = (double)*(byte *)(iVar5 + 0xf2);
    uStack_508 = CONCAT71(uStack_1a7,1);
    uStack_4e0 = 0xe001447e0;
    dStack_1a0 = dStack_500;
    unnamed_function_7016(param1,&uStack_4e0,&uStack_508);
    auStack_1c0 = ZEXT816(0);
    uStack_1d8 = 1;
    uStack_1ac = 0xe;
    uStack_1b0 = 0x154480;
    uStack_1c8 = 0;
    uStack_518 = 0;
    uStack_528 = 0;
    uStack_520 = 0;
    dStack_530 = (double)*(byte *)(iVar5 + 0xa0);
    uStack_538 = CONCAT71(uStack_1d7,1);
    uStack_510 = 0xe00154480;
    dStack_1d0 = dStack_530;
    unnamed_function_7016(param1,&uStack_510,&uStack_538);
    uStack_1dc = 9;
    uStack_1e0 = 0x145211;
    if (*(char *)(iVar5 + 0x127) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_218,*(undefined4 *)(iVar5 + 0x11c),*(undefined4 *)(iVar5 + 0x120));
    }
    else {
      iStack_210 = *(undefined4 *)(iVar5 + 0x124);
      uStack_218 = *(undefined8 *)(iVar5 + 0x11c);
    }
    uStack_200 = 0;
    uStack_208 = 3;
    puStack_1f4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_1f4 = 0x174328;
    *(undefined8 *)(puStack_1f4 + 1) = 0;
    puStack_1f4[5] = iStack_210;
    *(undefined8 *)(puStack_1f4 + 3) = uStack_218;
    auStack_550 = ZEXT816(0);
    puStack_1f8 = puStack_1f4 + 3;
    uStack_218 = 0;
    iStack_210 = 0;
    auStack_568._1_7_ = uStack_207;
    auStack_568[0] = uStack_208;
    auStack_568._8_8_ = uStack_200;
    uStack_540 = CONCAT44(uStack_1dc,uStack_1e0);
    uStack_558 = CONCAT44(puStack_1f4,puStack_1f8);
    auStack_1f0 = auStack_550;
    unnamed_function_7016(param1,&uStack_540,auStack_568);
    if (iStack_210 < 0) {
      unnamed_function_14769((undefined4)uStack_218);
    }
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_21c = 2;
    uStack_220 = 0x146670;
    uStack_248 = 2;
    uStack_238 = 0;
    auStack_580 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_570 = 0x200146670;
    uStack_598 = CONCAT71(uStack_247,2);
    dStack_590 = (double)*(int *)(iVar5 + 0xc);
    uStack_588 = 0;
    dStack_240 = dStack_590;
    auStack_230 = auStack_580;
    unnamed_function_7016(&uStack_28,&uStack_570,&uStack_598);
    uStack_24c = 10;
    uStack_250 = 0x145170;
    iVar5 = iVar5 + 8;
    iVar3 = unnamed_function_13372(iVar5);
    uStack_278 = 2;
    uStack_268 = 0;
    auStack_260 = ZEXT816(0);
    uStack_5b8 = 0;
    auStack_5b0 = ZEXT816(0);
    dStack_5c0 = (double)iVar3;
    uStack_5a0 = CONCAT44(uStack_24c,uStack_250);
    uStack_5c8 = CONCAT71(uStack_277,2);
    dStack_270 = dStack_5c0;
    unnamed_function_7016(&uStack_28,&uStack_5a0,&uStack_5c8);
    uStack_27c = 5;
    uStack_280 = 0x12efb5;
    dStack_5f0 = unnamed_function_13370(iVar5);
    uStack_2a8 = 2;
    uStack_298 = 0;
    auStack_290 = ZEXT816(0);
    uStack_5e8 = 0;
    auStack_5e0 = ZEXT816(0);
    uStack_5d0 = CONCAT44(uStack_27c,uStack_280);
    uStack_5f8 = CONCAT71(uStack_2a7,2);
    dStack_2a0 = dStack_5f0;
    unnamed_function_7016(&uStack_28,&uStack_5d0,&uStack_5f8);
    uStack_2ac = 0xc;
    uStack_2b0 = 0x144021;
    uVar4 = unnamed_function_13373(iVar5);
    uStack_2d8 = 1;
    uStack_2c8 = 0;
    auStack_2c0 = ZEXT816(0);
    uStack_618 = 0;
    auStack_610 = ZEXT816(0);
    dStack_620 = (double)uVar4;
    uStack_600 = CONCAT44(uStack_2ac,uStack_2b0);
    uStack_628 = CONCAT71(uStack_2d7,1);
    dStack_2d0 = dStack_620;
    unnamed_function_7016(&uStack_28,&uStack_600,&uStack_628);
    uStack_2dc = 7;
    uStack_2e0 = 0x14500d;
    uVar4 = unnamed_function_13371(iVar5);
    uStack_308 = 1;
    uStack_2f8 = 0;
    auStack_2f0 = ZEXT816(0);
    uStack_648 = 0;
    auStack_640 = ZEXT816(0);
    dStack_650 = (double)uVar4;
    uStack_630 = CONCAT44(uStack_2dc,uStack_2e0);
    uStack_658 = CONCAT71(uStack_307,1);
    dStack_300 = dStack_650;
    unnamed_function_7016(&uStack_28,&uStack_630,&uStack_658);
    uStack_30c = 6;
    uStack_310 = 0x1399d6;
    uStack_688 = CONCAT71(uStack_27,uStack_28);
    uStack_330 = uStack_20;
    uStack_328 = uStack_18;
    piStack_324 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_320 = uStack_10;
    piStack_31c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_318 = piStack_8;
    piStack_314 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_660 = 0x6001399d6;
    auStack_680._8_4_ = uStack_18;
    auStack_680._0_8_ = uStack_20;
    auStack_680._12_4_ = piStack_14;
    auStack_670._4_4_ = piStack_c;
    auStack_670._0_4_ = uStack_10;
    auStack_670._8_4_ = piStack_8;
    auStack_670._12_4_ = piStack_4;
    uStack_338 = uStack_688;
    unnamed_function_7016(param1,&uStack_660,&uStack_688);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13236_world_combat_setEnableAttackPC   WASM index 13236  Address 0x80f5b89b */

void unnamed_function_13236(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x218), param1_00 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_10 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_13308(param1_00,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13237_world_combat_nanoSkillUse   WASM index 13237  Address 0x80f5b92d */

void unnamed_function_13237(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *param3_00;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar5 = iRam001f541c;
  if (iRam001f541c == 0) {
    uStack_28 = 1;
    uStack_30 = 0x13c8de;
    uStack_20._0_4_ = (undefined4 *)0x0;
    uStack_20._4_4_ = (undefined4 *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_40 = CONCAT44(1,&uStack_30);
    uStack_b0 = uStack_40;
    unnamed_function_5756(param1,&uStack_b0);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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
  }
  else {
    uStack_44 = 2;
    uStack_48 = 0x13d08a;
    uStack_40 = 0;
    uStack_70 = 0x20013d08a;
    uStack_38 = 0;
    param1_00 = unnamed_function_7014(param3,&uStack_70);
    iVar2 = unnamed_function_7010(param1_00);
    param3_00 = &uStack_40;
    if (iVar2 == 0) {
      param3_00 = (undefined8 *)0x0;
    }
    uVar3 = unnamed_function_13336(iVar5,*(undefined4 *)(iVar5 + 0x264),param3_00);
    uStack_4c = 1;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_20 = (double)uVar3;
    uStack_28 = 1;
    uStack_30 = 0x13c8de;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    puStack_50 = &uStack_30;
    uStack_78 = CONCAT44(1,puStack_50);
    unnamed_function_5756(param1,&uStack_78);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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
    iVar2 = (int)uStack_38._3_1_;
    iVar5 = uStack_40._4_4_;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    if (iVar5 != 0) {
      uStack_54 = 7;
      uStack_58 = 0x144e53;
      if (-1 < iVar2) {
        iStack_60 = uStack_38;
        uStack_68 = uStack_40;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,(undefined4)uStack_40,uStack_40._4_4_);
      }
      uStack_28 = 0;
      uStack_27 = 0;
      uStack_30 = CONCAT31(uStack_30._1_3_,3);
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      *puVar4 = 0x174328;
      *(undefined8 *)(puVar4 + 1) = 0;
      puVar4[5] = iStack_60;
      *(undefined8 *)(puVar4 + 3) = uStack_68;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_20._0_4_ = puVar4 + 3;
      uStack_68 = 0;
      iStack_60 = 0;
      auStack_a8._4_4_ = uStack_2c;
      auStack_a8._0_4_ = uStack_30;
      auStack_a8[8] = uStack_28;
      auStack_a8._9_7_ = uStack_27;
      uStack_80 = CONCAT44(uStack_54,uStack_58);
      auStack_90._12_4_ = 0;
      auStack_90._0_12_ = ZEXT812(0);
      uStack_98 = CONCAT44(puVar4,(undefined4 *)uStack_20);
      uStack_20._4_4_ = puVar4;
      unnamed_function_7016(param1,&uStack_80,auStack_a8);
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
    }
    if (uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
  }
  return;
}



/* F13238_world_combat_slotHasActivePower   WASM index 13238  Address 0x80f5bdb3 */

void unnamed_function_13238(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 param1_00;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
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
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = iRam001f541c;
  iVar8 = 0;
  bVar1 = false;
  if (iRam001f541c == 0) {
    dVar9 = 0.0;
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x1314fc;
    uStack_10 = 0x4001314fc;
    iVar7 = -1;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_10);
    if ((byte)(*pcVar3 - 1U) < 2) {
      iVar7 = (int)(longlong)*(double *)(pcVar3 + 8);
    }
    if (((-1 < iVar7) && (iVar6 = *(int *)(iVar6 + 0x26c), iVar6 != 0)) &&
       (*(char *)(iVar6 + 0x698) == '\x01')) {
      if (iVar7 < *(int *)(iVar6 + 0x5dc)) {
        iVar7 = *(int *)(iVar6 + 0x5d8) + iVar7 * 0x28;
        iVar8 = unnamed_function_5749(iVar7);
        if (iVar8 == 0) {
          dVar9 = unnamed_function_5753(iVar7);
        }
        else {
          lVar5 = unnamed_function_5751(iVar7);
          dVar9 = (double)lVar5;
        }
        iVar8 = unnamed_function_5280(dVar9);
      }
      if (((-1 < iVar8) && (iVar8 < *(int *)(iVar6 + 0x5d0))) && (*(int *)(iVar6 + 0x5cc) != 0)) {
        iVar8 = *(int *)(iVar6 + 0x5cc) + iVar8 * 0x78 + 0x28;
        iVar6 = unnamed_function_5749(iVar8);
        if (iVar6 == 0) {
          dVar9 = unnamed_function_5753(iVar8);
        }
        else {
          lVar5 = unnamed_function_5751(iVar8);
          dVar9 = (double)lVar5;
        }
        iVar6 = unnamed_function_5280(dVar9);
        if (0 < iVar6) {
          uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
          unnamed_function_4957(auStack_38,iVar8);
          iVar6 = unnamed_function_5754(auStack_38);
          if (iVar6 != 0) {
            uStack_3c = 5;
            uStack_40 = 0x13a4ce;
            uStack_50 = 0x50013a4ce;
            uVar4 = unnamed_function_7014(auStack_38,&uStack_50);
            iVar6 = unnamed_function_5749(uVar4);
            if (iVar6 == 0) {
              dVar9 = unnamed_function_5753(uVar4);
            }
            else {
              lVar5 = unnamed_function_5751(uVar4);
              dVar9 = (double)lVar5;
            }
            iVar6 = unnamed_function_5280(dVar9);
            uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
            if (iVar6 == 1) {
              uStack_44 = 10;
              uStack_48 = 0x142c9a;
              uStack_58 = 0xa00142c9a;
              param1_00 = unnamed_function_7014(auStack_38,&uStack_58);
              iVar6 = unnamed_function_4610(param1_00);
              bVar1 = iVar6 == 1;
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
            uVar2 = CONCAT44(uVar4,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar6 = piStack_14[2];
            if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
              uVar2 = CONCAT44(uVar4,piStack_14);
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
            uVar2 = CONCAT44(uVar4,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar6 = piStack_1c[2];
            if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
              uVar2 = CONCAT44(uVar4,piStack_1c);
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_24 != (int *)0x0) &&
             (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar4,piStack_24));
            iVar6 = piStack_24[2];
            if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
            }
          }
        }
      }
    }
    dVar9 = (double)bVar1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar9;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13239_world_combat_activePower   WASM index 13239  Address 0x80f5c08a */

void unnamed_function_13239(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  char cStack_8;
  
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_13341(auStack_40,iRam001f541c);
    if (cStack_8 == '\0') {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      auStack_a8[0] = 0x1314fc;
      uStack_90 = 0;
      uStack_a0 = 2;
      _auStack_88 = ZEXT816(0);
      uStack_78 = 0x13ba28;
      auStack_70 = auStack_30;
      uStack_60 = uStack_20;
      piStack_5c = piStack_1c;
      dStack_98 = (double)iStack_3c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_58 = uStack_18;
      piStack_54 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_50 = uStack_10;
      piStack_4c = piStack_c;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_44 = 2;
      puStack_48 = auStack_a8;
      uStack_b0 = CONCAT44(2,puStack_48);
      unnamed_function_5756(param1,&uStack_b0);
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
      piVar1 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_88._4_4_;
      if (((int *)auStack_88._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_8 == '\x01') {
        if ((piStack_c != (int *)0x0) &&
           (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar3 = piStack_c[2];
          if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piStack_14[2];
          if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar3 = piStack_1c[2];
          if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
      }
    }
  }
  return;
}



/* F13240_world_combat_equipItems   WASM index 13240  Address 0x80f5c531 */

void unnamed_function_13240(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x218) != 0)) {
    unnamed_function_13368(*(int *)(iRam001f541c + 0x218) + 8);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13241_world_bullets_count   WASM index 13241  Address 0x80f5c58e */

void unnamed_function_13241(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  dVar1 = 0.0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x1c0) != 0)) {
    dVar1 = (double)*(uint *)(*(int *)(iRam001f541c + 0x1c0) + 0x2c);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13242_world_bullets_addOni   WASM index 13242  Address 0x80f5c5e4 */

void unnamed_function_13242(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double param2_00;
  int iVar10;
  int iVar11;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = iRam001f541c;
  puVar6 = (undefined4 *)0x0;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x1c0) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x13b14c;
    uStack_50 = 0x40013b14c;
    uVar2 = unnamed_function_7014(param3,&uStack_50);
    uVar3 = unnamed_function_7012(uVar2,0);
    dVar7 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(uVar2,1);
    dVar8 = unnamed_function_5753(uVar3);
    uVar2 = unnamed_function_7012(uVar2,2);
    dVar9 = unnamed_function_5753(uVar2);
    uStack_c = 6;
    uStack_10 = 0x133629;
    uStack_58 = 0x600133629;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
    if (*pcVar4 == '\x02') {
      piVar5 = (int *)export::_Znwm(0x18);
      *piVar5 = 0x1d4d80;
      piVar5[1] = 0;
      piVar5[2] = 0;
      uStack_14 = 6;
      uStack_18 = 0x133629;
      uStack_60 = 0x600133629;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_60);
      piVar5[1] = piVar5[1] + 1;
      uVar2 = (int)*(undefined8 *)(pcVar4 + 8);
      uVar3 = (int)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar2 = 0;
        uVar3 = 0;
      }
      *(ulonglong *)(piVar5 + 4) = CONCAT44(uVar3,uVar2);
      puVar6 = (undefined4 *)export::_Znwm(8);
      puVar6[1] = piVar5;
      *puVar6 = piVar5 + 4;
      iVar11 = piVar5[1];
      piVar5[1] = iVar11 + -1;
      iVar1 = 0x1d4d94;
      uStack_28 = 0x3559;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar11 = piVar5[2];
        if ((iVar11 == 0) ||
           (piVar5[2] = iVar11 + -1, iVar1 = 0x1d4d94, uStack_28 = 0x3559, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          iVar1 = 0x1d4d94;
          uStack_28 = 0x3559;
        }
      }
    }
    else {
      iVar1 = 0x1743cc;
      uStack_28 = 0x2186;
    }
    uStack_1c = 4;
    uStack_20 = 0x142bfb;
    uVar3 = *(undefined4 *)(iVar10 + 0x1c0);
    uStack_68 = 0x400142bfb;
    uVar2 = unnamed_function_7014(param3,&uStack_68);
    param2_00 = unnamed_function_5753(uVar2);
    dStack_48 = dVar7;
    dStack_40 = dVar8;
    dStack_38 = dVar9;
    puStack_30 = puVar6;
    iStack_24 = iVar1;
    unnamed_function_13077(uVar3,param2_00,&dStack_48);
    iVar10 = 0x1743cc;
    if (*(int *)(iVar1 + 4) == 0) {
      iVar10 = iVar1;
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if (*(uint *)(iVar10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puVar6);
    }
  }
  return;
}



/* F13243_world_bullets_targetIs   WASM index 13243  Address 0x80f5c87d */

void unnamed_function_13243(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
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
  uStack_8 = 0x12f853;
  uStack_20 = 0x10012f853;
  uVar1 = unnamed_function_7014(param3,&uStack_20);
  dVar2 = unnamed_function_5753(uVar1);
  uStack_c = 1;
  uStack_10 = 0x12f06b;
  uStack_28 = 0x10012f06b;
  uVar1 = unnamed_function_7014(param3,&uStack_28);
  dVar3 = unnamed_function_5753(uVar1);
  uStack_14 = 1;
  uStack_18 = 0x12e198;
  uStack_30 = 0x10012e198;
  uVar1 = unnamed_function_7014(param3,&uStack_30);
  dRam001f48a0 = unnamed_function_5753(uVar1);
  if (cRam001f48a8 == '\0') {
    cRam001f48a8 = '\x01';
  }
  dRam001f4890 = dVar2;
  dRam001f4898 = dVar3;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13244_world_fx_spawn   WASM index 13244  Address 0x80f5c975 */

void unnamed_function_13244(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 auVar8 [16];
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int *piVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  double param3_00;
  double param4;
  double param5;
  uint uVar31;
  uint uVar32;
  undefined4 uVar33;
  double param6;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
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
  undefined8 uStack_118;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  int *piStack_e8;
  undefined1 uStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *apuStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar24 = puRam001f541c;
  if ((puRam001f541c == (undefined4 *)0x0) || (puRam001f541c[0x70] == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_4 = 4;
  uStack_8 = 0x1341e5;
  uStack_118 = 0x4001341e5;
  uVar10 = unnamed_function_7014(param3,&uStack_118);
  uStack_84 = 7;
  uStack_88 = 0x130bc0;
  iStack_c = 0x1743cc;
  uStack_10 = 0x2187;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 0;
  iStack_54 = 0x1743cc;
  uStack_58 = 0x5a6;
  iStack_64 = 0x1743cc;
  uStack_68 = 0x2186;
  iStack_74 = 0x1743cc;
  uStack_78 = 0x2186;
  uStack_120 = 0x700130bc0;
  uVar11 = unnamed_function_7014(uVar10,&uStack_120);
  uVar11 = unnamed_function_7010(uVar11);
  uStack_8c = 5;
  uStack_90 = 0x13cb58;
  uStack_4f = (undefined1)uVar11;
  uStack_128 = 0x50013cb58;
  uVar11 = unnamed_function_7014(uVar10,&uStack_128);
  uVar11 = unnamed_function_7010(uVar11);
  uStack_94 = 5;
  uStack_98 = 0x144a02;
  uStack_50 = (undefined1)uVar11;
  uStack_130 = 0x500144a02;
  pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_130);
  uStack_a0 = 0x13b86a;
  uStack_9c = 3;
  uStack_138 = 0x30013b86a;
  uVar11 = (undefined4)*(undefined8 *)(pcVar12 + 8);
  uVar33 = (undefined4)((ulonglong)*(undefined8 *)(pcVar12 + 8) >> 0x20);
  if (1 < (byte)(*pcVar12 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  uStack_48 = CONCAT44(uVar33,uVar11);
  pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_138);
  uStack_a4 = 8;
  uStack_a8 = 0x137dd9;
  uStack_140 = 0x800137dd9;
  uVar11 = (undefined4)*(undefined8 *)(pcVar12 + 8);
  uVar33 = (undefined4)((ulonglong)*(undefined8 *)(pcVar12 + 8) >> 0x20);
  if (1 < (byte)(*pcVar12 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  uStack_20 = CONCAT44(uVar33,uVar11);
  pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_140);
  uStack_ac = 10;
  uStack_b0 = 0x13597c;
  uStack_148 = 0xa0013597c;
  uVar11 = (undefined4)*(undefined8 *)(pcVar12 + 8);
  uVar33 = (undefined4)((ulonglong)*(undefined8 *)(pcVar12 + 8) >> 0x20);
  if (1 < (byte)(*pcVar12 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  uStack_40 = CONCAT44(uVar33,uVar11);
  pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_148);
  uStack_b4 = 1;
  uStack_b8 = 0x12f853;
  uStack_150 = 0x10012f853;
  uVar11 = (undefined4)*(undefined8 *)(pcVar12 + 8);
  uVar33 = (undefined4)((ulonglong)*(undefined8 *)(pcVar12 + 8) >> 0x20);
  if (1 < (byte)(*pcVar12 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  uStack_38 = CONCAT44(uVar33,uVar11);
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_150);
  uStack_bc = 1;
  uStack_c0 = 0x12f06b;
  uVar28 = *(undefined8 *)(pcVar12 + 8);
  cVar1 = *pcVar12;
  uStack_158 = 0x10012f06b;
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_158);
  uStack_c4 = 1;
  uStack_c8 = 0x12e198;
  uVar29 = *(undefined8 *)(pcVar12 + 8);
  cVar2 = *pcVar12;
  uStack_160 = 0x10012e198;
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_160);
  uVar30 = *(undefined8 *)(pcVar12 + 8);
  cVar3 = *pcVar12;
  piVar13 = (int *)export::_Znwm(0x28);
  uVar11 = (undefined4)uVar29;
  uVar33 = (undefined4)((ulonglong)uVar29 >> 0x20);
  if (1 < (byte)(cVar2 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  *(ulonglong *)(piVar13 + 6) = CONCAT44(uVar33,uVar11);
  uVar11 = (undefined4)uVar28;
  uVar33 = (undefined4)((ulonglong)uVar28 >> 0x20);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  *(ulonglong *)(piVar13 + 4) = CONCAT44(uVar33,uVar11);
  *piVar13 = 0x177410;
  piVar13[1] = 0;
  piVar13[2] = 0;
  uVar11 = (undefined4)uVar30;
  uVar33 = (undefined4)((ulonglong)uVar30 >> 0x20);
  if (1 < (byte)(cVar3 - 1U)) {
    uVar11 = 0;
    uVar33 = 0;
  }
  *(ulonglong *)(piVar13 + 8) = CONCAT44(uVar33,uVar11);
  uStack_dc = 6;
  uStack_e0 = 0x12f97c;
  uStack_168 = 0x60012f97c;
  pcVar12 = (char *)unnamed_function_7014(uVar10,&uStack_168);
  uStack_e1 = 0;
  uStack_ec = uStack_ec & 0xffffff00;
  puVar17 = *(uint **)(pcVar12 + 0x10);
  if (*pcVar12 != '\x03') {
    puVar17 = &uStack_ec;
  }
  if (*(char *)((int)puVar17 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*puVar17,puVar17[1]);
  }
  else {
    uStack_d0 = puVar17[2];
    uStack_d8 = *(undefined8 *)puVar17;
  }
  iVar19 = iStack_74;
  bVar4 = -1 < uStack_d0._3_1_;
  iVar18 = uStack_d8._4_4_;
  if (bVar4) {
    iVar18 = (int)uStack_d0._3_1_;
  }
  if (iVar18 == 3) {
    piVar27 = (int *)uStack_d8;
    if (bVar4) {
      piVar27 = (int *)&uStack_d8;
    }
    if ((short)*piVar27 == 0x776f && *(char *)((int)piVar27 + 2) == 'n') {
      uStack_78 = 0x355a;
      iStack_74 = 0x1d4dc4;
      uVar26 = *(uint *)(iVar19 + 4);
      puVar14 = puVar24;
      puVar5 = apuStack_80[0];
joined_r0x80f5ceda:
      apuStack_80[0] = puVar14;
      if (uVar26 != 0) {
        (**(code **)((ulonglong)uVar26 * 4))(puVar5);
      }
    }
  }
  else if ((iVar18 != 4) && (iVar18 == 5)) {
    piVar27 = (int *)uStack_d8;
    if (bVar4) {
      piVar27 = (int *)&uStack_d8;
    }
    if (*piVar27 == 0x6e696f70 && (char)piVar27[1] == 't') {
      piVar13[1] = piVar13[1] + 1;
      puVar14 = (undefined4 *)export::_Znwm(8);
      iVar19 = iStack_74;
      puVar14[1] = piVar13;
      *puVar14 = piVar13 + 4;
      uStack_78 = 0x355b;
      iStack_74 = 0x1d4dd4;
      uVar26 = *(uint *)(iVar19 + 4);
      puVar5 = apuStack_80[0];
      goto joined_r0x80f5ceda;
    }
  }
  uStack_f4 = 0x146670;
  iVar19 = puVar24[0x70];
  uStack_f0 = 2;
  uStack_170 = 0x200146670;
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_170);
  uStack_f8 = 1;
  uStack_fc = 0x12f853;
  param3_00 = *(double *)(pcVar12 + 8);
  cVar1 = *pcVar12;
  uStack_178 = 0x10012f853;
  pbVar15 = (byte *)unnamed_function_7014(param3,&uStack_178);
  uStack_100 = 1;
  uStack_104 = 0x12f06b;
  param4 = *(double *)(pbVar15 + 8);
  uVar26 = (uint)*pbVar15;
  uStack_180 = 0x10012f06b;
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_180);
  uStack_108 = 1;
  uStack_10c = 0x12e198;
  param5 = *(double *)(pcVar12 + 8);
  uStack_188 = 0x10012e198;
  if (1 < (byte)(cVar1 - 1U)) {
    param3_00 = NAN;
  }
  if (1 < (uVar26 - 1 & 0xff)) {
    param4 = 0.0;
  }
  if (1 < (byte)(*pcVar12 - 1U)) {
    param5 = 0.0;
  }
  pcVar12 = (char *)unnamed_function_7014(param3,&uStack_188);
  param6 = *(double *)(pcVar12 + 8);
  if (1 < (byte)(*pcVar12 - 1U)) {
    param6 = 0.0;
  }
  unnamed_function_13576(&uStack_ec,iVar19 + 4,param3_00,param4,param5,param6,apuStack_80);
  piVar27 = piStack_e8;
  uVar7 = uStack_ec;
  if (uStack_ec == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80f5d60f;
  }
  uVar31 = uRam001f48b0 + 1;
  uRam001f48b0 = uVar31;
  if (piStack_e8 != (int *)0x0) {
    piStack_e8[1] = piStack_e8[1] + 1;
  }
  piVar13[1] = piVar13[1] + 1;
  if (cRam001f48c8 == '\0') {
    auRam001f48b4 = ZEXT816(0);
    fRam001f48c4 = 1.0;
    unnamed_function_14685(0x355c);
    cRam001f48c8 = '\x01';
  }
  uVar21 = auRam001f48b4._4_4_;
  if (auRam001f48b4._4_4_ != 0) {
    uVar20 = popcnt(auRam001f48b4._4_4_);
    if (uVar20 < 2) {
      uVar26 = auRam001f48b4._4_4_ - 1 & uVar31;
    }
    else {
      uVar26 = uVar31;
      if (auRam001f48b4._4_4_ <= uVar31) {
        uVar26 = uVar31 % auRam001f48b4._4_4_;
      }
    }
    puVar24 = *(undefined4 **)(auRam001f48b4._0_4_ + uVar26 * 4);
    if ((puVar24 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar24, piVar16 != (int *)0x0)) {
      do {
        uVar32 = piVar16[1];
        if (uVar31 == uVar32) {
          if (piVar16[2] == uVar31) goto code_r0x80f5d514;
        }
        else {
          if (uVar20 < 2) {
            uVar32 = uVar32 & auRam001f48b4._4_4_ - 1;
          }
          else if (auRam001f48b4._4_4_ <= uVar32) {
            uVar32 = uVar32 % auRam001f48b4._4_4_;
          }
          if (uVar26 != uVar32) break;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
  }
  piVar16 = (int *)export::_Znwm(0x1c);
  piVar16[2] = uVar31;
  piVar16[1] = uVar31;
  *piVar16 = 0;
  *(undefined1 (*) [16])(piVar16 + 3) = ZEXT816(0);
  if (fRam001f48c4 * (float)uVar21 < (float)(auRam001f48b4._12_4_ + 1)) {
    uVar26 = 2;
    uVar20 = (uint)((uVar21 & uVar21 - 1) != 0 || uVar21 < 3) | uVar21 << 1;
    uVar32 = (uint)CEIL((float)(auRam001f48b4._12_4_ + 1) / fRam001f48c4);
    if (uVar20 <= uVar32) {
      uVar20 = uVar32;
    }
    if ((uVar20 != 1) && (uVar26 = uVar20, (uVar20 & uVar20 - 1) != 0)) {
      uVar26 = export::_ZNSt3__212__next_primeEm(uVar20);
      uVar21 = auRam001f48b4._4_4_;
    }
    if (uVar21 < uVar26) {
code_r0x80f5d2e2:
      if (0x3fffffff < uVar26) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = export::_Znwm(uVar26 << 2);
      bVar4 = false;
code_r0x80f5d2fa:
      iVar19 = auRam001f48b4._0_4_;
      auRam001f48b4._0_4_ = uVar10;
      if (iVar19 != 0) {
        unnamed_function_14769(iVar19);
      }
      auVar6 = auRam001f48b4;
      iVar19 = auRam001f48b4._0_4_;
      auRam001f48b4._4_4_ = uVar26;
      auVar8 = auRam001f48b4;
      if (!bVar4) {
        if (uVar26 << 2 != 0) {
          memory_fill(0,uVar26 << 2,0,auRam001f48b4._0_4_);
        }
        auRam001f48b4._8_4_ = auVar6._8_4_;
        piVar25 = auRam001f48b4._8_4_;
        if (auRam001f48b4._8_4_ != (int *)0x0) {
          uVar21 = auRam001f48b4._8_4_[1];
          uVar20 = popcnt(uVar26);
          if (uVar20 < 2) {
            uVar21 = uVar21 & uVar26 - 1;
          }
          else if (uVar26 <= uVar21) {
            uVar21 = uVar21 % uVar26;
          }
          auRam001f48b4 = auVar8;
          *(undefined4 *)(auRam001f48b4._0_4_ + uVar21 * 4) = 0x1f48bc;
          piVar22 = (int *)*piVar25;
          auVar8 = auRam001f48b4;
          if (piVar22 != (int *)0x0) {
            do {
              uVar32 = piVar22[1];
              if (uVar20 < 2) {
                uVar32 = uVar32 & uVar26 - 1;
              }
              else if (uVar26 <= uVar32) {
                uVar32 = uVar32 % uVar26;
              }
              piVar9 = piVar22;
              if (uVar32 != uVar21) {
                piVar23 = (int *)(iVar19 + uVar32 * 4);
                if (*piVar23 == 0) {
                  *piVar23 = (int)piVar25;
                  uVar21 = uVar32;
                }
                else {
                  *piVar25 = *piVar22;
                  *piVar22 = *(int *)*piVar23;
                  *(int **)*piVar23 = piVar22;
                  piVar9 = piVar25;
                }
              }
              piVar22 = (int *)*piVar9;
              piVar25 = piVar9;
              auVar8 = auRam001f48b4;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
    }
    else {
      auVar8 = auRam001f48b4;
      if (uVar26 < uVar21) {
        uVar20 = (uint)CEIL((float)auRam001f48b4._12_4_ / fRam001f48c4);
        if ((uVar21 < 3) || (uVar32 = popcnt(uVar21), 1 < uVar32)) {
          uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
        }
        else {
          iVar19 = clz(uVar20 - 1);
          if (1 < uVar20) {
            uVar20 = 1 << (0x20U - iVar19 & 0x1f);
          }
        }
        if (uVar26 <= uVar20) {
          uVar26 = uVar20;
        }
        auVar8 = auRam001f48b4;
        if (uVar26 < uVar21) {
          if (uVar26 != 0) goto code_r0x80f5d2e2;
          uVar26 = 0;
          uVar10 = 0;
          bVar4 = true;
          goto code_r0x80f5d2fa;
        }
      }
    }
    auRam001f48b4 = auVar8;
    uVar21 = auRam001f48b4._4_4_;
    if ((auRam001f48b4._4_4_ & auRam001f48b4._4_4_ - 1) == 0) {
      uVar26 = auRam001f48b4._4_4_ - 1 & uVar31;
    }
    else {
      uVar26 = uVar31;
      if (auRam001f48b4._4_4_ <= uVar31) {
        uVar26 = uVar31 % auRam001f48b4._4_4_;
      }
    }
  }
  iVar19 = auRam001f48b4._0_4_;
  puVar24 = (undefined4 *)(auRam001f48b4._0_4_ + uVar26 * 4);
  piVar25 = (int *)*puVar24;
  if (piVar25 == (int *)0x0) {
    iVar18 = (int)auRam001f48b4._8_4_;
    *piVar16 = (int)auRam001f48b4._8_4_;
    auRam001f48b4._8_4_ = piVar16;
    *puVar24 = 0x1f48bc;
    if (iVar18 != 0) {
      uVar26 = *(uint *)(iVar18 + 4);
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar26 = uVar21 - 1 & uVar26;
      }
      else if (uVar21 <= uVar26) {
        uVar26 = uVar26 % uVar21;
      }
      *(int **)(iVar19 + uVar26 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar25;
    *piVar25 = (int)piVar16;
  }
  auRam001f48b4._12_4_ = auRam001f48b4._12_4_ + 1;
code_r0x80f5d514:
  piVar16[3] = uVar7;
  piVar25 = (int *)piVar16[4];
  piVar16[4] = (int)piVar27;
  if ((piVar25 != (int *)0x0) && (iVar19 = piVar25[1], piVar25[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
    iVar19 = piVar25[2];
    if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar16[5] = (int)(piVar13 + 4);
  piVar27 = (int *)piVar16[6];
  piVar16[6] = (int)piVar13;
  if ((piVar27 != (int *)0x0) && (iVar19 = piVar27[1], piVar27[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar19 = piVar27[2];
    if ((iVar19 == 0) || (piVar27[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  *(undefined8 *)param1[1] = 0;
  (*param1)[0] = 2;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(double *)(*param1 + 8) = (double)uVar31;
code_r0x80f5d60f:
  if ((piStack_e8 != (int *)0x0) &&
     (iVar19 = piStack_e8[1], piStack_e8[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e8 + 8) * 4))(piStack_e8);
    iVar19 = piStack_e8[2];
    if ((iVar19 == 0) || (piStack_e8[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e8 + 0x10) * 4))(piStack_e8);
    }
  }
  if ((int)uStack_d0 < 0) {
    unnamed_function_14769((int *)uStack_d8);
  }
  iVar19 = piVar13[1];
  piVar13[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar19 = piVar13[2];
    if ((iVar19 == 0) || (piVar13[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uStack_60);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
  }
  if (*(uint *)(iStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apuStack_80[0]);
  }
  return;
}



/* F13245_world_fx_move   WASM index 13245  Address 0x80f5d73f */

void unnamed_function_13245(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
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
  
  piVar3 = (int *)0x0;
  if (cRam001f48c8 == '\0') {
    _uRam001f48b4 = ZEXT816(0);
    uRam001f48c4 = 0x3f800000;
    unnamed_function_14685(0x355c);
    cRam001f48c8 = '\x01';
  }
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_28);
  piVar4 = piVar3;
  if ((uRam001f48b4._4_4_ != 0) && (iRam001f48c0 != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar6 = 0;
    }
    uVar12 = uVar6 & uRam001f48b4._4_4_ - 1;
    uVar16 = popcnt(uRam001f48b4._4_4_);
    if ((1 < uVar16) && (uVar12 = uVar6, uRam001f48b4._4_4_ <= uVar6)) {
      uVar12 = uVar6 % uRam001f48b4._4_4_;
    }
    piVar7 = *(int **)((int)uRam001f48b4 + uVar12 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar13 = piVar7[1];
        if (uVar6 == uVar13) {
          piVar4 = piVar7;
          if (piVar7[2] == uVar6) break;
        }
        else {
          if (uVar16 < 2) {
            uVar13 = uVar13 & uRam001f48b4._4_4_ - 1;
          }
          else if (uRam001f48b4._4_4_ <= uVar13) {
            uVar13 = uVar13 % uRam001f48b4._4_4_;
          }
          piVar4 = piVar3;
          if (uVar13 != uVar12) break;
        }
        piVar7 = (int *)*piVar7;
        piVar4 = piVar3;
      } while (piVar7 != (int *)0x0);
    }
  }
  if (cRam001f48c8 == '\0') {
    _uRam001f48b4 = ZEXT816(0);
    uRam001f48c4 = 0x3f800000;
    unnamed_function_14685(0x355c);
    cRam001f48c8 = '\x01';
  }
  if (piVar4 != (int *)0x0) {
    uStack_c = 1;
    uStack_10 = 0x12f853;
    puVar8 = (undefined8 *)piVar4[5];
    uStack_30 = 0x10012f853;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_14 = 1;
    uStack_18 = 0x12f06b;
    uVar9 = *(undefined8 *)(pcVar5 + 8);
    cVar1 = *pcVar5;
    uStack_38 = 0x10012f06b;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_1c = 1;
    uStack_20 = 0x12e198;
    uVar10 = *(undefined8 *)(pcVar5 + 8);
    cVar2 = *pcVar5;
    uStack_40 = 0x10012e198;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_40);
    uVar11 = *(undefined8 *)(pcVar5 + 8);
    uVar14 = (undefined4)uVar10;
    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (1 < (byte)(cVar2 - 1U)) {
      uVar14 = 0;
      uVar15 = 0;
    }
    puVar8[1] = CONCAT44(uVar15,uVar14);
    uVar14 = (undefined4)uVar9;
    uVar15 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar14 = 0;
      uVar15 = 0;
    }
    *puVar8 = CONCAT44(uVar15,uVar14);
    uVar14 = (undefined4)uVar11;
    uVar15 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar14 = 0;
      uVar15 = 0;
    }
    puVar8[2] = CONCAT44(uVar15,uVar14);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13246_world_fx_handle   WASM index 13246  Address 0x80f5da19 */

void unnamed_function_13246(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *param1_00;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  uint *puVar6;
  longlong *plVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint auStack_34 [2];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)0x0;
  if (cRam001f48c8 == '\0') {
    _uRam001f48b4 = ZEXT816(0);
    uRam001f48c4 = 0x3f800000;
    unnamed_function_14685(0x355c);
    cRam001f48c8 = '\x01';
  }
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_48 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  param1_00 = piVar8;
  if ((uRam001f48b4._4_4_ != 0) && (iRam001f48c0 != 0)) {
    uVar9 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar9 = 0;
    }
    uVar10 = uVar9 & uRam001f48b4._4_4_ - 1;
    uVar13 = popcnt(uRam001f48b4._4_4_);
    if ((1 < uVar13) && (uVar10 = uVar9, uRam001f48b4._4_4_ <= uVar9)) {
      uVar10 = uVar9 % uRam001f48b4._4_4_;
    }
    piVar5 = *(int **)((int)uRam001f48b4 + uVar10 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar11 = piVar5[1];
        if (uVar9 == uVar11) {
          param1_00 = piVar5;
          if (piVar5[2] == uVar9) break;
        }
        else {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uRam001f48b4._4_4_ - 1;
          }
          else if (uRam001f48b4._4_4_ <= uVar11) {
            uVar11 = uVar11 % uRam001f48b4._4_4_;
          }
          param1_00 = piVar8;
          if (uVar11 != uVar10) break;
        }
        piVar5 = (int *)*piVar5;
        param1_00 = piVar8;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001f48c8 == '\0') {
    _uRam001f48b4 = ZEXT816(0);
    uRam001f48c4 = 0x3f800000;
    unnamed_function_14685(0x355c);
    cRam001f48c8 = '\x01';
  }
  if (param1_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  iStack_10 = param1_00[3];
  piStack_c = (int *)param1_00[4];
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_24 = 2;
  uStack_28 = 0x138a35;
  uStack_50 = 0x200138a35;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_29 = 0;
  auStack_34[0] = auStack_34[0] & 0xffffff00;
  puVar6 = *(uint **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar6 = auStack_34;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*puVar6,puVar6[1]);
  }
  else {
    uStack_18 = puVar6[2];
    uStack_20 = *(longlong *)puVar6;
  }
  bVar1 = -1 < uStack_18._3_1_;
  iVar12 = uStack_20._4_4_;
  if (bVar1) {
    iVar12 = (int)uStack_18._3_1_;
  }
  if (iVar12 == 4) {
    plVar7 = (longlong *)uStack_20;
    if (bVar1) {
      plVar7 = &uStack_20;
    }
    if ((int)*plVar7 == 0x706f7473) {
      unnamed_function_13565(&iStack_10);
    }
    else if ((int)*plVar7 == 0x6c6c696b) {
      unnamed_function_13567(&iStack_10);
    }
    else if ((int)*plVar7 == 0x706f7264) {
      if (cRam001f48c8 == '\0') {
        _uRam001f48b4 = ZEXT816(0);
        uRam001f48c4 = 0x3f800000;
        unnamed_function_14685(0x355c);
        cRam001f48c8 = '\x01';
      }
      unnamed_function_13261(param1_00);
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      goto code_r0x80f5e02b;
    }
  }
  else if (iVar12 == 5) {
    plVar7 = (longlong *)uStack_20;
    if (bVar1) {
      plVar7 = &uStack_20;
    }
    if ((int)*plVar7 == 0x76696c61 && *(char *)((int)plVar7 + 4) == 'e') {
      if (iStack_10 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = *(byte *)(iStack_10 + 0x79) ^ 1;
      }
      *param1 = 1;
      *(double *)(param1 + 8) = (double)(bVar4 & 1);
      goto code_r0x80f5e02b;
    }
  }
  else if (iVar12 == 6) {
    plVar7 = (longlong *)uStack_20;
    if (bVar1) {
      plVar7 = &uStack_20;
    }
    if ((int)*plVar7 == 0x65736572 && *(short *)((int)plVar7 + 4) == 0x6465) {
      unnamed_function_13569(&iStack_10);
    }
  }
  else if (iVar12 == 7) {
    plVar7 = (longlong *)uStack_20;
    if (bVar1) {
      plVar7 = &uStack_20;
    }
    if ((int)*plVar7 == 0x656c6572 && *(int *)((int)plVar7 + 3) == 0x65736165) {
      unnamed_function_13566(&iStack_10);
    }
  }
  else if ((iVar12 != 8) && (iVar12 == 9)) {
    plVar7 = (longlong *)uStack_20;
    if (bVar1) {
      plVar7 = &uStack_20;
    }
    if (*plVar7 == 0x6573756150746573 && (char)plVar7[1] == 'd') {
      auStack_34[1] = 2;
      auStack_34[0] = 0x13a1d1;
      uStack_58 = 0x20013a1d1;
      uVar3 = unnamed_function_7014(param3,&uStack_58);
      uVar3 = unnamed_function_7010(uVar3);
      unnamed_function_13568(&iStack_10,uVar3);
    }
  }
  if (iStack_10 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(iStack_10 + 0x79) ^ 1;
  }
  if ((bVar4 & 1) == 0) {
    if (cRam001f48c8 == '\0') {
      _uRam001f48b4 = ZEXT816(0);
      uRam001f48c4 = 0x3f800000;
      unnamed_function_14685(0x355c);
      cRam001f48c8 = '\x01';
    }
    uStack_38 = 1;
    uStack_3c = 0x13daef;
    uStack_60 = 0x10013daef;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    if ((uRam001f48b4._4_4_ != 0) && (iRam001f48c0 != 0)) {
      uVar9 = (uint)(longlong)*(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar9 = 0;
      }
      uVar10 = uVar9 & uRam001f48b4._4_4_ - 1;
      uVar13 = popcnt(uRam001f48b4._4_4_);
      if ((1 < uVar13) && (uVar10 = uVar9, uRam001f48b4._4_4_ <= uVar9)) {
        uVar10 = uVar9 % uRam001f48b4._4_4_;
      }
      piVar8 = *(int **)((int)uRam001f48b4 + uVar10 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        do {
          uVar11 = piVar8[1];
          if (uVar9 == uVar11) {
            if (piVar8[2] == uVar9) {
              unnamed_function_13261(piVar8);
              break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar11 = uVar11 & uRam001f48b4._4_4_ - 1;
            }
            else if (uRam001f48b4._4_4_ <= uVar11) {
              uVar11 = uVar11 % uRam001f48b4._4_4_;
            }
            if (uVar11 != uVar10) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x80f5e02b:
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((longlong *)uStack_20);
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piVar8[2];
    if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F13247_world_floatNums_add   WASM index 13247  Address 0x80f5e0c1 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x80f5e1da */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_13247(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_register_20000004;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int param1_00;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  uint uVar17;
  double dVar18;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined1 uStack_3a;
  undefined1 auStack_39 [13];
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  char cStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = iRam001f541c;
  if ((iRam001f541c == 0) || (param1_00 = *(int *)(iRam001f541c + 0x23c), param1_00 == 0))
  goto code_r0x80f5e5b3;
  uStack_40 = 6;
  uStack_44 = 0x137620;
  uStack_58 = 0x600137620;
  uVar4 = unnamed_function_7014(param3,&uStack_58);
  uStack_14 = 4;
  uStack_18 = 0x1460d2;
  uStack_60 = 0x4001460d2;
  pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_60);
  auVar2 = _auStack_3c;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = auStack_38;
  _auStack_3c = auVar3 << 0x20;
  uStack_3a = uRam001396d4;
  auStack_3c = (undefined1  [2])uRam001396d2;
  auVar3 = _auStack_3c;
  auStack_38._8_4_ = auVar2._12_4_;
  _auStack_3c = auVar3._0_11_;
  auStack_38[7] = 3;
  puVar9 = *(undefined8 **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar9 = (undefined8 *)auStack_3c;
  }
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar9 + 1);
    uStack_10 = *puVar9;
  }
  if (CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_) == 3) {
    if ((short)uStack_10 == 0x776f && uStack_10._2_1_ == 'n') {
      uStack_2c = 0;
      _auStack_3c = ZEXT216(0);
      cStack_24 = '\x01';
    }
    else {
      if ((short)uStack_10 != 0x706e || uStack_10._2_1_ != 'c') goto code_r0x80f5e362;
      iVar10 = *(int *)(iVar10 + 0x188);
      if (iVar10 != 0) {
        uStack_1c = 2;
        uStack_20 = 0x146670;
        uStack_70 = 0x200146670;
        uVar4 = unnamed_function_7014(uVar4,&uStack_70);
        iVar6 = unnamed_function_5749(uVar4);
        if (iVar6 == 0) {
          dVar18 = unnamed_function_5753(uVar4);
        }
        else {
          lVar8 = unnamed_function_5751(uVar4);
          dVar18 = (double)lVar8;
        }
        uVar7 = unnamed_function_5280(dVar18);
        in_register_20000004 = (undefined4)((ulonglong)dVar18 >> 0x20);
        uVar11 = *(uint *)(iVar10 + 0x14);
        if ((uVar11 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
          uVar13 = uVar11 - 1 & uVar7;
          uVar17 = popcnt(uVar11);
          if (uVar17 < 2) {
            uVar14 = (undefined1)uVar13;
            uVar15 = (undefined1)(uVar13 >> 8);
            uVar16 = (undefined2)(uVar13 >> 0x10);
          }
          else if (uVar7 < uVar11) {
            uVar14 = (undefined1)uVar7;
            uVar15 = (undefined1)(uVar7 >> 8);
            uVar16 = (undefined2)(uVar7 >> 0x10);
          }
          else {
            uVar13 = uVar7 % uVar11;
            uVar14 = (undefined1)uVar13;
            uVar15 = (undefined1)(uVar13 >> 8);
            uVar16 = (undefined2)(uVar13 >> 0x10);
          }
          piVar12 = *(int **)(*(int *)(iVar10 + 0x10) + CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) * 4
                             );
          if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
            do {
              uVar13 = piVar12[1];
              if (uVar7 == uVar13) {
                if (piVar12[2] == uVar7) {
                  iVar10 = *(int *)(*(int *)(iVar10 + 4) + piVar12[3] * 8 + 4);
                  if (iVar10 != 0) {
                    unnamed_function_13556(auStack_3c,iVar10);
                    goto code_r0x80f5e4a9;
                  }
                  break;
                }
              }
              else {
                if (uVar17 < 2) {
                  uVar13 = uVar13 & uVar11 - 1;
                }
                else if (uVar11 <= uVar13) {
                  uVar13 = uVar13 % uVar11;
                }
                if (uVar13 != CONCAT22(uVar16,CONCAT11(uVar15,uVar14))) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
      }
      cStack_24 = '\0';
      auVar2[0xf] = 0;
      auVar2._0_15_ = stack0xffffffc5;
      _auStack_3c = auVar2 << 8;
    }
  }
  else {
code_r0x80f5e362:
    iVar10 = *(int *)(iVar10 + 0x180);
    if (iVar10 != 0) {
      uStack_1c = 2;
      uStack_20 = 0x146670;
      uStack_68 = 0x200146670;
      uVar4 = unnamed_function_7014(uVar4,&uStack_68);
      iVar6 = unnamed_function_5749(uVar4);
      if (iVar6 == 0) {
        dVar18 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar18 = (double)lVar8;
      }
      uVar7 = unnamed_function_5280(dVar18);
      in_register_20000004 = (undefined4)((ulonglong)dVar18 >> 0x20);
      uVar11 = *(uint *)(iVar10 + 0x14);
      if ((uVar11 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
        uVar13 = uVar11 - 1 & uVar7;
        uVar17 = popcnt(uVar11);
        if (uVar17 < 2) {
          uVar14 = (undefined1)uVar13;
          uVar15 = (undefined1)(uVar13 >> 8);
          uVar16 = (undefined2)(uVar13 >> 0x10);
        }
        else if (uVar7 < uVar11) {
          uVar14 = (undefined1)uVar7;
          uVar15 = (undefined1)(uVar7 >> 8);
          uVar16 = (undefined2)(uVar7 >> 0x10);
        }
        else {
          uVar13 = uVar7 % uVar11;
          uVar14 = (undefined1)uVar13;
          uVar15 = (undefined1)(uVar13 >> 8);
          uVar16 = (undefined2)(uVar13 >> 0x10);
        }
        piVar12 = *(int **)(*(int *)(iVar10 + 0x10) + CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) * 4);
        if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
          do {
            uVar13 = piVar12[1];
            if (uVar7 == uVar13) {
              if (piVar12[2] == uVar7) {
                iVar10 = *(int *)(*(int *)(iVar10 + 4) + piVar12[3] * 8 + 4);
                if (iVar10 != 0) {
                  unnamed_function_13557(auStack_3c,iVar10);
                  goto code_r0x80f5e4a9;
                }
                break;
              }
            }
            else {
              if (uVar17 < 2) {
                uVar13 = uVar13 & uVar11 - 1;
              }
              else if (uVar11 <= uVar13) {
                uVar13 = uVar13 % uVar11;
              }
              if (uVar13 != CONCAT22(uVar16,CONCAT11(uVar15,uVar14))) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    cStack_24 = '\0';
    auVar1[0xf] = 0;
    auVar1._0_15_ = stack0xffffffc5;
    _auStack_3c = auVar1 << 8;
  }
code_r0x80f5e4a9:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_48 = 4;
  uStack_4c = 0x142bfb;
  uStack_78 = 0x400142bfb;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_10 = 0x50014147f;
  uStack_80 = 0x50014147f;
  uVar4 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar4 = 0;
  }
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_80);
  dVar18 = *(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    dVar18 = 0.0;
  }
  unnamed_function_13558(param1_00,auStack_3c,uVar4,dVar18);
  if (((cStack_24 == '\x01') && (piVar12 = uStack_2c._4_4_, uStack_2c._4_4_ != (int *)0x0)) &&
     (iVar10 = uStack_2c._4_4_[1], uStack_2c._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2c._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_2c._4_4_));
    iVar10 = piVar12[2];
    if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
code_r0x80f5e5b3:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F13248_world_floatNums_clear   WASM index 13248  Address 0x80f5e5f5 */

void unnamed_function_13248(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 auStack_b8 [2];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x23c), iVar3 != 0)) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar2;
    auStack_10 = (undefined1  [4])(puVar2 + 3);
    puVar4 = *(uint **)(iVar3 + 0x10);
    puVar7 = puVar4;
    if (*(int *)(iVar3 + 0x14) != 0) {
      iVar5 = *(int *)(iVar3 + 0x14) * 0x70;
      uStack_40 = 0;
      uStack_50 = 2;
      auStack_38 = ZEXT816(0);
      do {
        uStack_e0 = CONCAT71(uStack_4f,uStack_50);
        uStack_d0 = uStack_40;
        auStack_c8 = auStack_38;
        dStack_d8 = (double)*puVar4;
        puVar4 = puVar4 + 0x1c;
        dStack_48 = dStack_d8;
        unnamed_function_7013(&uStack_28,&uStack_e0);
        iVar5 = iVar5 + -0x70;
      } while (iVar5 != 0);
      puVar4 = *(uint **)(iVar3 + 0x10);
      puVar7 = puVar4;
      if (*(int *)(iVar3 + 0x14) != 0) {
        iVar5 = *(int *)(iVar3 + 0x14) * 0x70;
        do {
          if (*(char *)((int)puVar4 + iVar5 + -0x45) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar5 + -0x50));
          }
          piVar6 = *(int **)((int)puVar4 + iVar5 + -0x58);
          if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar5 = iVar5 + -0x70;
        } while (iVar5 != 0);
        puVar7 = *(uint **)(iVar3 + 0x10);
      }
    }
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(int *)(iVar3 + 0x14) = ((int)puVar4 - (int)puVar7) / 0x70;
    iVar3 = unnamed_function_7011(&uStack_28);
    if (iVar3 != 0) {
      uStack_54 = 0x13;
      uStack_58 = 0x1388e0;
      auStack_b8[0] = 0x133f60;
      auStack_b0._1_7_ = uStack_27;
      auStack_b0[0] = uStack_28;
      auStack_b0._8_8_ = uStack_20;
      uStack_a0 = uStack_18;
      piStack_9c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_98 = auStack_10;
      piStack_94 = (int *)auStack_c._0_4_;
      if ((int *)auStack_c._0_4_ != (int *)0x0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_90 = auStack_c._4_4_;
      piStack_8c = (int *)auStack_c._8_4_;
      if ((int *)auStack_c._8_4_ != (int *)0x0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_84 = 1;
      puStack_88 = auStack_b8;
      uStack_e8 = CONCAT44(1,puStack_88);
      unnamed_function_5756(auStack_80,&uStack_e8);
      uStack_f0 = CONCAT44(uStack_54,uStack_58);
      unnamed_function_6993(&uStack_f0,auStack_80);
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar3 = piStack_5c[2];
        if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar3 = piStack_64[2];
        if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar3 = piStack_6c[2];
        if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      piVar6 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    uVar1 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13249_world_reticle_clear   WASM index 13249  Address 0x80f5ec3b */

void unnamed_function_13249(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x240), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = *(int *)(iVar1 + 0x10);
    iVar3 = iVar2;
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar3 = *(int *)(iVar1 + 0x14) * 0x30;
      do {
        if (*(char *)(iVar3 + iVar2 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x30));
        }
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
      iVar3 = *(int *)(iVar1 + 0x10);
    }
    *(int *)(iVar1 + 0x14) = (iVar2 - iVar3) / 0x30;
    if (*(int *)(iVar1 + 0x28) != 0) {
      param1_00 = (int *)*(int *)(iVar1 + 0x24);
      while (param1_00 != (int *)0x0) {
        iVar3 = *param1_00;
        if (*(char *)((int)param1_00 + 0x13) < '\0') {
          unnamed_function_14769(param1_00[2]);
        }
        unnamed_function_14769(param1_00);
        param1_00 = (int *)iVar3;
      }
      *(undefined4 *)(iVar1 + 0x24) = 0;
      if ((*(int *)(iVar1 + 0x20) != 0) && (iVar3 = *(int *)(iVar1 + 0x20) << 2, iVar3 != 0)) {
        memory_fill(0,iVar3,0,*(undefined4 *)(iVar1 + 0x1c));
      }
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    *(undefined8 *)(iVar1 + 8) = 0;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13250_world_buffEffects_flagsOf   WASM index 13250  Address 0x80f5ed73 */

void unnamed_function_13250(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  double dVar3;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar3 = 0.0;
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x224), iVar2 != 0)) {
    uStack_4 = 3;
    uStack_8 = 0x150a5c;
    uStack_18 = 0x300150a5c;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
    uStack_10 = 0x146670;
    uStack_c = 2;
    uStack_20 = 0x200146670;
    param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param2_00 = 0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
    param3_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0;
    }
    iVar2 = unnamed_function_13036(iVar2,param2_00,param3_00);
    dVar3 = (double)iVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13251_world_fxCues_debug   WASM index 13251  Address 0x80f5ee60 */

void unnamed_function_13251(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [12];
  undefined1 uStack_108;
  undefined7 uStack_107;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  ulonglong uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  char cStack_8;
  
  iVar4 = iRam001f541c;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x1e0), iVar4 != 0)) && (*(int *)(iVar4 + 8) != 0))
  {
    iVar5 = *(int *)(iVar4 + 8) << 2;
    piVar6 = *(int **)(iVar4 + 4);
    do {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x30) * 4))(&uStack_20,*piVar6 + 0x28);
      uStack_30 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      uStack_48 = 5;
      piStack_24 = (int *)export::_Znwm(0x18);
      piStack_24[5] = 0;
      *piStack_24 = 0x174360;
      *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
      uStack_68 = 0;
      auStack_218 = ZEXT816(0);
      uStack_4c = 2;
      uStack_50 = 0x147cd5;
      uStack_78 = 2;
      dStack_70 = (double)*(int *)(*piVar6 + 0xd8);
      piStack_28 = piStack_24 + 3;
      uStack_208 = 0x200147cd5;
      uStack_230 = CONCAT71(uStack_77,2);
      auStack_228._8_8_ = 0;
      auStack_228._0_8_ = dStack_70;
      auStack_60 = auStack_218;
      unnamed_function_7016(&uStack_48,&uStack_208,&uStack_230);
      uStack_98 = 0;
      auStack_248 = ZEXT816(0);
      uStack_a8 = 2;
      uStack_7c = 4;
      uStack_80 = 0x1464a4;
      dStack_a0 = (double)*(int *)(*piVar6 + 0x214);
      uStack_260 = CONCAT71(uStack_a7,2);
      uStack_238 = 0x4001464a4;
      auStack_258._8_8_ = 0;
      auStack_258._0_8_ = dStack_a0;
      auStack_90 = auStack_248;
      unnamed_function_7016(&uStack_48,&uStack_238,&uStack_260);
      uStack_c8 = 0;
      auStack_278 = ZEXT816(0);
      uStack_d8 = 2;
      uStack_b0 = 0x133f4f;
      uStack_d0 = *(ulonglong *)(*piVar6 + 0x88);
      uStack_290 = CONCAT71(uStack_d7,2);
      uStack_ac = 1;
      uStack_268 = 0x100133f4f;
      auStack_288._8_8_ = 0;
      auStack_288._0_8_ = uStack_d0;
      auStack_c0 = auStack_278;
      unnamed_function_7016(&uStack_48,&uStack_268,&uStack_290);
      uStack_f8 = 0;
      auStack_2a8 = ZEXT816(0);
      uStack_108 = 2;
      uStack_dc = 6;
      uStack_e0 = 0x135d12;
      dStack_100 = (double)*(uint *)(*piVar6 + 0x1c0);
      uStack_2c0 = CONCAT71(uStack_107,2);
      uStack_298 = 0x600135d12;
      auStack_2b8._8_8_ = 0;
      auStack_2b8._0_8_ = dStack_100;
      auStack_f0 = auStack_2a8;
      unnamed_function_7016(&uStack_48,&uStack_298,&uStack_2c0);
      if (cStack_8 == '\x01') {
        _auStack_118 = ZEXT816(0);
        uStack_128 = 0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        uStack_130 = 4;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        uStack_148 = 0;
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        uStack_140 = 0;
        uStack_138 = 0;
        uStack_158 = 2;
        uStack_150 = uStack_20;
        auStack_114._0_4_ = puVar3;
        auStack_118 = (undefined1  [4])(puVar3 + 3);
        uStack_2c8 = 0;
        auStack_2d8 = ZEXT816(0);
        auStack_2e8._1_7_ = uStack_157;
        auStack_2e8[0] = 2;
        auStack_2e8._8_8_ = uStack_20;
        unnamed_function_7013(&uStack_130,auStack_2e8);
        uStack_170 = 0;
        uStack_168 = 0;
        uStack_160 = 0;
        uStack_180 = 2;
        uStack_178 = uStack_18;
        auStack_300 = ZEXT816(0);
        uStack_2f0 = 0;
        auStack_310._1_7_ = uStack_17f;
        auStack_310[0] = 2;
        auStack_310._8_8_ = uStack_18;
        unnamed_function_7013(&uStack_130,auStack_310);
        uStack_198 = 0;
        uStack_190 = 0;
        uStack_188 = 0;
        uStack_1a8 = 2;
        uStack_1a0 = uStack_10;
        auStack_328 = ZEXT816(0);
        uStack_318 = 0;
        auStack_338._1_7_ = uStack_1a7;
        auStack_338[0] = 2;
        auStack_338._8_8_ = uStack_10;
        unnamed_function_7013(&uStack_130,auStack_338);
        uStack_1ac = 4;
        uStack_1b0 = 0x13374c;
        uStack_368 = CONCAT71(uStack_12f,uStack_130);
        uStack_1d0 = uStack_128;
        uStack_1c8 = uStack_120;
        piStack_1c4 = piStack_11c;
        if (piStack_11c != (int *)0x0) {
          piStack_11c[1] = piStack_11c[1] + 1;
        }
        uStack_1c0 = auStack_118;
        iStack_1bc = auStack_114._0_4_;
        if (auStack_114._0_4_ != 0) {
          *(int *)(auStack_114._0_4_ + 4) = *(int *)(auStack_114._0_4_ + 4) + 1;
        }
        uStack_1b8 = auStack_114._4_4_;
        iStack_1b4 = auStack_114._8_4_;
        if (auStack_114._8_4_ != 0) {
          *(int *)(auStack_114._8_4_ + 4) = *(int *)(auStack_114._8_4_ + 4) + 1;
        }
        uStack_340 = 0x40013374c;
        auStack_360._8_4_ = uStack_120;
        auStack_360._0_8_ = uStack_128;
        auStack_360._12_4_ = piStack_11c;
        auStack_350 = _auStack_118;
        uStack_1d8 = uStack_368;
        unnamed_function_7016(&uStack_48,&uStack_340,&uStack_368);
        uVar2 = auStack_114._8_4_;
        if (((int *)auStack_114._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_114._8_4_ + 4), *(int *)(auStack_114._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_114._8_4_ + 8) * 4))(auStack_114._8_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_114._0_4_;
        if (((int *)auStack_114._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_114._0_4_ + 4), *(int *)(auStack_114._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_114._0_4_ + 8) * 4))(auStack_114._0_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      auStack_390._1_7_ = uStack_47;
      auStack_390[0] = uStack_48;
      auStack_390._8_8_ = uStack_40;
      uStack_1f0 = uStack_38;
      piStack_1ec = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_1e8 = (undefined4)uStack_30;
      iStack_1e4 = (int)uStack_30._4_4_;
      if (uStack_30._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
      }
      piStack_1e0 = piStack_28;
      piStack_1dc = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_370 = CONCAT44(piStack_24,piStack_28);
      auStack_380._4_4_ = piStack_34;
      auStack_380._0_4_ = uStack_38;
      auStack_380._8_4_ = (undefined4)uStack_30;
      auStack_380._12_4_ = uStack_30._4_4_;
      auStack_200 = auStack_390;
      unnamed_function_7013(param1,auStack_390);
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
  }
  return;
}



/* F13252_78a34c12   WASM index 13252  Address 0x80f5f7a9 */

undefined4 export::_78a34c12(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x23c), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x24) != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x20);
  }
  return uVar2;
}



/* F13253_00047f66   WASM index 13253  Address 0x80f5f7da */

undefined4 export::_00047f66(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x23c) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(iRam001f541c + 0x23c) + 0x24);
  }
  return uVar1;
}



/* F13254_9b1a8841   WASM index 13254  Address 0x80f5f803 */

undefined4 export::_9b1a8841(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x240), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x34) != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}



/* F13255_5dc52571   WASM index 13255  Address 0x80f5f834 */

undefined4 export::_5dc52571(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x240) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(iRam001f541c + 0x240) + 0x34);
  }
  return uVar1;
}



/* F13256   WASM index 13256  Address 0x80f5f85e */

void unnamed_function_13256(undefined1 (*param1) [16],undefined4 *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f48a8 == '\x01') {
    cRam001f48a8 = '\0';
  }
  uStack_4 = 0x14;
  uStack_8 = 0x13361b;
  uStack_34 = 1;
  auStack_60[0] = 2;
  uStack_58 = **(undefined8 **)*param2;
  uStack_50 = 0;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(auStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  iVar4 = unnamed_function_5372(&uStack_70,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iVar4 == 0) {
    param1[1][8] = 0;
    (*param1)[0] = 0;
  }
  else {
    auVar1[8] = cRam001f48a8;
    auVar1._0_8_ = uRam001f48a0;
    auVar1._9_7_ = uRam001f48a9;
    param1[1] = auVar1;
    *param1 = auRam001f4890;
  }
  return;
}



/* F13257   WASM index 13257  Address 0x80f5fb4d */

void unnamed_function_13257(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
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
  
  uStack_4 = 0x18;
  uStack_8 = 0x138953;
  uStack_34 = 1;
  auStack_68[0] = 0x146670;
  uStack_50 = 0;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_68;
  uStack_58 = *(undefined8 *)(param1 + 0x10);
  uStack_70 = CONCAT44(1,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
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
  return;
}



/* F13258   WASM index 13258  Address 0x80f5fdf2 */

void unnamed_function_13258(undefined8 *param1,int *param2)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *(int *)(*param2 + 0x138);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(iVar1 + 0x38);
  return;
}



/* F13259   WASM index 13259  Address 0x80f5fe1b */

void unnamed_function_13259(undefined8 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  puVar1 = *(undefined8 **)*param2;
  *param1 = *puVar1;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar1 + 1);
  return;
}



/* F13260   WASM index 13260  Address 0x80f5fe44 */

void unnamed_function_13260(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001f48bc;
  iVar3 = iRam001f48b4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    iRam001f48b4 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param1_00[4];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001f48b4;
  }
  iRam001f48b4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F13261   WASM index 13261  Address 0x80f5ff3d */

void unnamed_function_13261(int *param1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  
  uVar1 = uRam001f48b8;
  iVar9 = iRam001f48b4;
  uVar3 = param1[1];
  iVar4 = *param1;
  uVar5 = popcnt(uRam001f48b8);
  if (uVar5 < 2) {
    uVar3 = uRam001f48b8 - 1 & uVar3;
  }
  else if (uRam001f48b8 <= uVar3) {
    uVar3 = uVar3 % uRam001f48b8;
  }
  puVar6 = (undefined4 *)(iRam001f48b4 + uVar3 * 4);
  piVar8 = (int *)*puVar6;
  do {
    piVar2 = piVar8;
    piVar8 = (int *)*piVar2;
  } while ((int *)*piVar2 != param1);
  if (piVar2 == (int *)0x1f48bc) {
code_r0x80f5ffea:
    if (iVar4 == 0) {
code_r0x80f60022:
      *puVar6 = 0;
      iVar4 = *param1;
      goto code_r0x80f60031;
    }
    uVar7 = *(uint *)(iVar4 + 4);
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001f48b8 - 1;
    }
    else if (uRam001f48b8 <= uVar7) {
      uVar7 = uVar7 % uRam001f48b8;
    }
    if (uVar7 != uVar3) goto code_r0x80f60022;
  }
  else {
    uVar7 = piVar2[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001f48b8 - 1;
    }
    else if (uRam001f48b8 <= uVar7) {
      uVar7 = uVar7 % uRam001f48b8;
    }
    if (uVar7 != uVar3) goto code_r0x80f5ffea;
code_r0x80f60031:
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x80f60084;
    }
  }
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar5 < 2) {
    uVar7 = uVar7 & uVar1 - 1;
  }
  else if (uVar1 <= uVar7) {
    uVar7 = uVar7 % uVar1;
  }
  if (uVar7 != uVar3) {
    *(int **)(iVar9 + uVar7 * 4) = piVar2;
    iVar4 = *param1;
  }
code_r0x80f60084:
  *piVar2 = iVar4;
  *param1 = 0;
  iRam001f48c0 = iRam001f48c0 + -1;
  piVar8 = (int *)param1[6];
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = (int *)param1[4];
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F13262   WASM index 13262  Address 0x80f60156 */

void unnamed_function_13262(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (param1[1] == param1[2]) {
    iVar1 = unnamed_function_13263(param1,param2);
  }
  else {
    puVar2 = (undefined8 *)(*param1 + param1[1] * 0xc);
    *puVar2 = *param2;
    iVar1 = *(int *)(param2 + 1);
    *(int *)(puVar2 + 1) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    iVar1 = (int)puVar2 + 0xc;
  }
  param1[1] = (iVar1 - *param1) / 0xc;
  return;
}



/* F13263   WASM index 13263  Address 0x80f601be */

int unnamed_function_13263(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  iVar5 = param1[1];
  uVar6 = iVar5 + 1;
  if (0x15555555 < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar6) {
    uVar10 = uVar6;
  }
  uVar6 = 0x15555555;
  if ((uint)param1[2] < 0xaaaaaaa) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0x15555556) {
    iVar4 = export::_Znwm(uVar6 * 0xc);
    puVar7 = (undefined8 *)(iVar4 + iVar5 * 0xc);
    *puVar7 = *param2;
    iVar4 = *(int *)(param2 + 1);
    *(int *)(puVar7 + 1) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      iVar5 = param1[1];
    }
    param1_00 = (undefined8 *)*param1;
    puVar8 = (undefined8 *)((int)puVar7 + iVar5 * -0xc);
    if (iVar5 != 0) {
      iVar4 = iVar5 * 0xc;
      puVar1 = puVar8;
      puVar2 = param1_00;
      if (((iVar4 - 0xcU) / 0xc & 1) == 0) {
        *puVar8 = *param1_00;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param1_00 + 1);
        *(undefined4 *)((int)param1_00 + 4) = 0;
        *(undefined4 *)(param1_00 + 1) = 0;
        puVar1 = (undefined8 *)((int)puVar8 + 0xc);
        puVar2 = (undefined8 *)((int)param1_00 + 0xc);
      }
      if (0xb < iVar4 - 0xcU) {
        do {
          *puVar1 = *puVar2;
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
          *(undefined8 *)((int)puVar2 + 4) = 0;
          *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)puVar2 + 0x14);
          *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar2 + 2);
          *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)puVar2 + 0xc);
          *(undefined4 *)((int)puVar2 + 0x14) = 0;
          *(undefined4 *)(puVar2 + 2) = 0;
          puVar1 = puVar1 + 3;
          puVar2 = puVar2 + 3;
        } while (puVar2 != (undefined8 *)((int)param1_00 + iVar4));
      }
      piVar3 = (int *)(param1_00 + 1);
      do {
        piVar9 = (int *)*piVar3;
        if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar11 = piVar9[2];
          if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar3 = piVar3 + 3;
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      param1_00 = (undefined8 *)*param1;
    }
    *param1 = (int)puVar8;
    param1[2] = uVar6;
    param1[1] = (iVar5 * 0xc + 0xc) / 0xc;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return (int)puVar7 + 0xc;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F13264   WASM index 13264  Address 0x80f603e9 */

void unnamed_function_13264
               (undefined8 *param1,undefined8 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined8 *param1_00;
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  uint param3_00;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      puVar3 = (undefined4 *)((int)param2 + -0xc);
      dVar1 = unnamed_function_13356(puVar3);
      dVar2 = unnamed_function_13356(param1);
      if (dVar1 < dVar2) {
        iVar4 = *(int *)(param1 + 1);
        uVar5 = *(undefined4 *)((int)param1 + 4);
        *(undefined8 *)((int)param1 + 4) = 0;
        uVar6 = *(undefined4 *)param1;
        *(undefined4 *)param1 = *puVar3;
        puVar8 = param2 + -1;
        uVar11 = *puVar8;
        *puVar8 = 0;
        piVar7 = *(int **)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = uVar11;
        if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar12 = piVar7[2];
          if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        *(undefined4 *)puVar8 = uVar5;
        *puVar3 = uVar6;
        piVar7 = *(int **)((int)param2 + -4);
        *(int *)((int)param2 + -4) = iVar4;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
        iVar4 = 0;
        puVar8 = param1;
        param1_00 = (undefined8 *)((int)param1 + 0xc);
        do {
          dVar1 = unnamed_function_13356(param1_00);
          dVar2 = unnamed_function_13356(puVar8);
          if (dVar1 < dVar2) {
            uVar11 = puVar8[2];
            puVar8[2] = 0;
            uStack_c = *(undefined4 *)param1_00;
            uStack_8 = (undefined4)uVar11;
            piStack_4 = (int *)((ulonglong)uVar11 >> 0x20);
            iVar12 = iVar4;
            do {
              puVar8 = (undefined8 *)((int)param1 + iVar12);
              *(undefined8 *)((int)puVar8 + 0xc) = *puVar8;
              *(undefined8 *)((int)puVar8 + 4) = 0;
              piVar7 = *(int **)((int)puVar8 + 0x14);
              *(int *)((int)puVar8 + 0x14) = *(int *)(puVar8 + 1);
              if ((piVar7 != (int *)0x0) &&
                 (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar13 = piVar7[2];
                if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              puVar8 = param1;
              if (iVar12 == 0) goto code_r0x80f60632;
              dVar1 = unnamed_function_13356(&uStack_c);
              iVar12 = iVar12 + -0xc;
              dVar2 = unnamed_function_13356(iVar12 + (int)param1);
            } while (dVar1 < dVar2);
            puVar8 = (undefined8 *)(iVar12 + (int)param1 + 0xc);
code_r0x80f60632:
            *puVar8 = CONCAT44(uStack_8,uStack_c);
            piVar7 = *(int **)(puVar8 + 1);
            *(int **)(puVar8 + 1) = piStack_4;
            uStack_8 = 0;
            piStack_4 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar12 = piVar7[1];
              piVar7[1] = iVar12 + -1;
              if (iVar12 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
            }
          }
          iVar4 = iVar4 + 0xc;
          puVar14 = (undefined8 *)((int)param1_00 + 0xc);
          puVar8 = param1_00;
          param1_00 = puVar14;
        } while (param2 != puVar14);
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      iVar12 = (int)param1 + param3_00 * 0xc;
      if (param5 < (int)param3) {
        unnamed_function_13264(param1,(undefined8 *)iVar12,param3_00,param4,param5);
        unnamed_function_13264((undefined8 *)iVar12,param2,iVar4,param4,param5);
        unnamed_function_13266(param1,iVar12,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_13265(param1,iVar12,param3_00,param4);
        puVar16 = param4 + param3_00 * 3;
        unnamed_function_13265(iVar12,param2,iVar4,puVar16);
        puVar15 = param4 + param3 * 3;
        puVar3 = puVar16;
        puVar9 = param4;
        do {
          if (puVar3 == puVar15) {
            if (puVar9 != puVar16) {
              iVar4 = 0;
              do {
                puVar3 = (undefined4 *)((int)param1 + iVar4);
                puVar15 = (undefined4 *)(iVar4 + (int)puVar9);
                *puVar3 = *puVar15;
                uVar11 = *(undefined8 *)(puVar15 + 1);
                *(undefined8 *)(puVar15 + 1) = 0;
                piVar7 = (int *)puVar3[2];
                *(undefined8 *)(puVar3 + 1) = uVar11;
                if ((piVar7 != (int *)0x0) &&
                   (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar12 = piVar7[2];
                  if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                iVar4 = iVar4 + 0xc;
              } while (puVar15 + 3 != puVar16);
            }
            goto code_r0x80f60a19;
          }
          dVar1 = unnamed_function_13356(puVar3);
          dVar2 = unnamed_function_13356(puVar9);
          if (dVar1 < dVar2) {
            *(undefined4 *)param1 = *puVar3;
            uVar11 = *(undefined8 *)(puVar3 + 1);
            *(undefined8 *)(puVar3 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar3 = puVar3 + 3;
          }
          else {
            *(undefined4 *)param1 = *puVar9;
            uVar11 = *(undefined8 *)(puVar9 + 1);
            *(undefined8 *)(puVar9 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar9 = puVar9 + 3;
          }
          param1 = (undefined8 *)((int)param1 + 0xc);
        } while (puVar9 != puVar16);
        if (puVar3 != puVar15) {
          iVar4 = 0;
          do {
            puVar9 = (undefined4 *)((int)param1 + iVar4);
            puVar16 = (undefined4 *)((int)puVar3 + iVar4);
            *puVar9 = *puVar16;
            uVar11 = *(undefined8 *)(puVar16 + 1);
            *(undefined8 *)(puVar16 + 1) = 0;
            piVar7 = (int *)puVar9[2];
            *(undefined8 *)(puVar9 + 1) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar12 = piVar7[2];
              if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar4 = iVar4 + 0xc;
          } while (puVar16 + 3 != puVar15);
        }
code_r0x80f60a19:
        if (param4 != (undefined4 *)0x0) {
          piVar7 = param4 + 2;
          do {
            piVar10 = (int *)*piVar7;
            if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar4 = piVar10[2];
              if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar7 = piVar7 + 3;
            param3 = param3 - 1;
          } while (param3 != 0);
        }
      }
    }
  }
  return;
}



/* F13265   WASM index 13265  Address 0x80f60a98 */

void unnamed_function_13265(undefined8 *param1,undefined8 *param2,uint param3,undefined8 *param4)

{
  double dVar1;
  double dVar2;
  undefined4 *param1_00;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
      *(undefined4 *)((int)param1 + 4) = 0;
      *(undefined4 *)(param1 + 1) = 0;
    }
    else {
      if (param3 == 2) {
        param1_00 = (undefined4 *)((int)param2 + -0xc);
        dVar1 = unnamed_function_13356(param1_00);
        dVar2 = unnamed_function_13356(param1);
        if (dVar1 < dVar2) {
          *(undefined4 *)param4 = *param1_00;
          *(undefined8 *)((int)param4 + 4) = param2[-1];
          param2[-1] = 0;
          param4[2] = *(undefined8 *)((int)param1 + 4);
          *(undefined4 *)((int)param4 + 0xc) = *(undefined4 *)param1;
          *(undefined8 *)((int)param1 + 4) = 0;
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = 0;
        param4[2] = param2[-1];
        *(undefined4 *)((int)param4 + 0xc) = *param1_00;
        param2[-1] = 0;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
          *(undefined4 *)((int)param1 + 4) = 0;
          *(undefined4 *)(param1 + 1) = 0;
          puVar4 = param4;
          while (puVar11 = (undefined8 *)((int)param1 + 0xc), puVar11 != param2) {
            dVar1 = unnamed_function_13356(puVar11);
            dVar2 = unnamed_function_13356(puVar4);
            if (dVar1 < dVar2) {
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar4;
              uVar7 = *(undefined8 *)((int)puVar4 + 4);
              *(undefined8 *)((int)puVar4 + 4) = 0;
              puVar4[2] = uVar7;
              puVar8 = param4;
              iVar10 = iVar6;
              if (puVar4 != param4) {
                do {
                  dVar1 = unnamed_function_13356(puVar11);
                  puVar8 = (undefined8 *)((int)param4 + iVar10);
                  dVar2 = unnamed_function_13356((undefined4 *)((int)puVar8 + -0xc));
                  if (dVar2 <= dVar1) break;
                  *(undefined4 *)puVar8 = *(undefined4 *)((int)puVar8 + -0xc);
                  uVar7 = puVar8[-1];
                  puVar8[-1] = 0;
                  piVar3 = *(int **)(puVar8 + 1);
                  *(undefined8 *)((int)puVar8 + 4) = uVar7;
                  if ((piVar3 != (int *)0x0) &&
                     (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  iVar10 = iVar10 + -0xc;
                  puVar8 = param4;
                } while (iVar10 != 0);
              }
              *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
              uVar7 = param1[2];
              param1[2] = 0;
              piVar3 = *(int **)(puVar8 + 1);
              *(undefined8 *)((int)puVar8 + 4) = uVar7;
              if ((piVar3 != (int *)0x0) &&
                 (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar10 = piVar3[2];
                if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
            }
            else {
              puVar4[2] = param1[2];
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar11;
              param1[2] = 0;
            }
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
            iVar6 = iVar6 + 0xc;
            param1 = puVar11;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar11 = (undefined8 *)((int)param1 + param3_00 * 0xc);
        unnamed_function_13264(param1,puVar11,param3_00,param4,param3_00);
        unnamed_function_13264
                  (puVar11,param2,param3 - param3_00,(undefined4 *)((int)param4 + param3_00 * 0xc),
                   param3 - param3_00);
        puVar4 = puVar11;
        do {
          if (param2 == puVar4) {
            if (param1 == puVar11) {
              return;
            }
            iVar6 = 0;
            do {
              puVar4 = (undefined8 *)((int)param1 + iVar6);
              *(undefined8 *)(iVar6 + (int)param4) = *puVar4;
              *(undefined4 *)((undefined8 *)(iVar6 + (int)param4) + 1) = *(undefined4 *)(puVar4 + 1)
              ;
              *(undefined4 *)((int)puVar4 + 4) = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar6 = iVar6 + 0xc;
            } while ((undefined8 *)((int)puVar4 + 0xc) != puVar11);
            return;
          }
          dVar1 = unnamed_function_13356(puVar4);
          dVar2 = unnamed_function_13356(param1);
          if (dVar1 < dVar2) {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)puVar4 + 4);
            *(undefined8 *)((int)puVar4 + 4) = 0;
            uVar5 = *(undefined4 *)puVar4;
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          }
          else {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)param1 + 4);
            *(undefined8 *)((int)param1 + 4) = 0;
            uVar5 = *(undefined4 *)param1;
            param1 = (undefined8 *)((int)param1 + 0xc);
          }
          *(undefined4 *)param4 = uVar5;
          param4 = (undefined8 *)((int)param4 + 0xc);
        } while (param1 != puVar11);
        if (param2 != puVar4) {
          iVar6 = 0;
          do {
            puVar11 = (undefined8 *)((int)puVar4 + iVar6);
            *(undefined8 *)((int)param4 + iVar6) = *puVar11;
            *(undefined4 *)((undefined8 *)((int)param4 + iVar6) + 1) = *(undefined4 *)(puVar11 + 1);
            *(undefined4 *)((int)puVar11 + 4) = 0;
            *(undefined4 *)(puVar11 + 1) = 0;
            iVar6 = iVar6 + 0xc;
          } while ((undefined8 *)((int)puVar11 + 0xc) != param2);
        }
      }
    }
  }
  return;
}



/* F13266   WASM index 13266  Address 0x80f60ea1 */

void unnamed_function_13266
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  int iVar19;
  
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
    while( true ) {
      dVar2 = unnamed_function_13356(param2);
      puVar10 = (undefined4 *)((int)param1 + iVar9);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) break;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    if (-iVar8 < param5) {
      iVar19 = param5 / 2;
      puVar4 = param2 + iVar19 * 3;
      puVar11 = puVar10;
      if (param2 != puVar10) {
        uVar7 = ((int)param2 + (-iVar9 - (int)param1)) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4);
          dVar3 = unnamed_function_13356(puVar11 + uVar17 * 3);
          if (dVar3 <= dVar2) {
            puVar11 = puVar11 + uVar17 * 3 + 3;
          }
          uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
          uVar7 = uVar17;
          if (dVar3 <= dVar2) {
            uVar7 = uVar16;
          }
        } while (uVar7 != 0);
      }
      iVar15 = ((int)puVar11 - ((int)param1 + iVar9)) / 0xc;
    }
    else {
      if (iVar8 == -1) {
        puVar10 = (undefined4 *)((int)param1 + iVar9);
        uVar5 = *puVar10;
        *puVar10 = *param2;
        iVar8 = puVar10[2];
        puVar18 = (undefined8 *)(puVar10 + 1);
        uVar6 = *(undefined4 *)puVar18;
        *puVar18 = 0;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)puVar10[2];
        *puVar18 = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar9 = piVar12[2];
          if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2[1] = uVar6;
        *param2 = uVar5;
        piVar12 = (int *)param2[2];
        param2[2] = iVar8;
        if (piVar12 == (int *)0x0) {
          return;
        }
        iVar8 = piVar12[1];
        piVar12[1] = iVar8 + -1;
        if (iVar8 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
        return;
      }
      iVar15 = -iVar8 / 2;
      puVar11 = (undefined4 *)((int)param1 + iVar9 + iVar15 * 0xc);
      puVar4 = param2;
      if (param2 != param3) {
        uVar7 = ((int)param3 - (int)param2) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4 + uVar17 * 3);
          dVar3 = unnamed_function_13356(puVar11);
          puVar1 = puVar4 + uVar17 * 3 + 3;
          if (dVar3 <= dVar2) {
            puVar1 = puVar4;
          }
          puVar4 = puVar1;
          uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
          if (dVar3 <= dVar2) {
            uVar7 = uVar17;
          }
        } while (uVar7 != 0);
      }
      iVar19 = ((int)puVar4 - (int)param2) / 0xc;
    }
    puVar1 = puVar4;
    if ((puVar11 != param2) && (puVar1 = puVar11, param2 != puVar4)) {
      puVar1 = (undefined4 *)unnamed_function_13267(puVar11,param2,puVar4);
    }
    param4 = -(iVar8 + iVar15);
    if (iVar19 + iVar15 < (param5 - (iVar19 + iVar15)) - iVar8) {
      unnamed_function_13266(puVar10,puVar11,puVar1,iVar15,iVar19,param6,param7);
      param1 = puVar1;
      param2 = puVar4;
      param5 = param5 - iVar19;
    }
    else {
      unnamed_function_13266(puVar1,puVar4,param3,param4,param5 - iVar19,param6,param7);
      param1 = puVar10;
      param2 = puVar11;
      param3 = puVar1;
      param4 = iVar15;
      param5 = iVar19;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param2 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param3);
    puVar10 = (undefined4 *)((int)param6 + iVar8);
    do {
      puVar4 = param3 + -3;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar11 = (undefined4 *)(iVar8 + (int)puVar4);
          *puVar11 = *(undefined4 *)((int)puVar10 + iVar8 + -0xc);
          puVar18 = (undefined8 *)((int)puVar10 + iVar8 + -8);
          uVar14 = *puVar18;
          *puVar18 = 0;
          piVar12 = (int *)puVar11[2];
          *(undefined8 *)(puVar11 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar19 = piVar12[2];
            if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar8 = iVar8 + -0xc;
        } while (param6 != (undefined4 *)((int)puVar10 + iVar8));
        break;
      }
      puVar1 = puVar10 + -3;
      dVar2 = unnamed_function_13356(puVar1);
      puVar11 = param2 + -3;
      dVar3 = unnamed_function_13356(puVar11);
      if (dVar2 < dVar3) {
        *puVar4 = *puVar11;
        uVar14 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          goto joined_r0x80f61588;
        }
      }
      else {
        *puVar4 = *puVar1;
        uVar14 = *(undefined8 *)(puVar10 + -2);
        *(undefined8 *)(puVar10 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        puVar11 = param2;
        puVar10 = puVar1;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
joined_r0x80f61588:
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
      param2 = puVar11;
      param3 = puVar4;
    } while (param6 != puVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param1 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param2);
    puVar10 = param6;
    do {
      if (param2 == param3) {
        iVar19 = 0;
        do {
          puVar4 = (undefined4 *)((int)param1 + iVar19);
          puVar11 = (undefined4 *)(iVar19 + (int)puVar10);
          *puVar4 = *puVar11;
          uVar14 = *(undefined8 *)(puVar11 + 1);
          *(undefined8 *)(puVar11 + 1) = 0;
          piVar12 = (int *)puVar4[2];
          *(undefined8 *)(puVar4 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar19 = iVar19 + 0xc;
        } while (puVar11 != (undefined4 *)((int)param6 + iVar8) + -3);
        break;
      }
      dVar2 = unnamed_function_13356(param2);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) {
        *param1 = *param2;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2 = param2 + 3;
      }
      else {
        *param1 = *puVar10;
        uVar14 = *(undefined8 *)(puVar10 + 1);
        *(undefined8 *)(puVar10 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        puVar10 = puVar10 + 3;
      }
      param1 = param1 + 3;
    } while ((undefined4 *)((int)param6 + iVar8) != puVar10);
  }
  if (param6 != (undefined4 *)0x0) {
    piVar12 = param6 + 2;
    do {
      piVar13 = (int *)*piVar12;
      if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar8 = piVar13[2];
        if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar12 = piVar12 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F13267   WASM index 13267  Address 0x80f616a9 */

undefined4 * unnamed_function_13267(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  int iVar15;
  
  puVar1 = param2;
  while( true ) {
    puVar2 = puVar1;
    uVar4 = *param1;
    *param1 = *param2;
    iVar5 = param1[2];
    puVar6 = (undefined8 *)(param1 + 1);
    uVar7 = *(undefined4 *)puVar6;
    *puVar6 = 0;
    puVar8 = (undefined8 *)(param2 + 1);
    uVar14 = *puVar8;
    *puVar8 = 0;
    piVar9 = (int *)param1[2];
    *puVar6 = uVar14;
    if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar15 = piVar9[2];
      if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    *param2 = uVar4;
    *(undefined4 *)puVar8 = uVar7;
    piVar9 = (int *)param2[2];
    param2[2] = iVar5;
    if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    puVar10 = param1 + 3;
    param2 = param2 + 3;
    if (param3 == param2) break;
    param1 = puVar10;
    puVar1 = param2;
    if (puVar2 != puVar10) {
      puVar1 = puVar2;
    }
  }
  puVar11 = param1 + 3;
  puVar1 = puVar2;
  puVar3 = puVar11;
  if (puVar2 != puVar10) {
    while( true ) {
      while( true ) {
        puVar10 = puVar1;
        uVar4 = puVar3[2];
        uVar7 = puVar3[1];
        *(undefined8 *)(puVar3 + 1) = 0;
        uVar12 = *puVar3;
        *puVar3 = *puVar2;
        uVar14 = *(undefined8 *)(puVar2 + 1);
        *(undefined8 *)(puVar2 + 1) = 0;
        piVar9 = (int *)puVar3[2];
        *(undefined8 *)(puVar3 + 1) = uVar14;
        if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        puVar2[1] = uVar7;
        *puVar2 = uVar12;
        piVar9 = (int *)puVar2[2];
        puVar2[2] = uVar4;
        if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        puVar3 = puVar3 + 3;
        puVar2 = puVar2 + 3;
        if (param3 == puVar2) break;
        puVar1 = puVar2;
        if (puVar10 != puVar3) {
          puVar1 = puVar10;
        }
      }
      if (puVar10 == puVar3) break;
      puVar2 = puVar10 + 3;
      while( true ) {
        uVar4 = *puVar3;
        *puVar3 = *puVar10;
        iVar5 = puVar3[2];
        puVar6 = (undefined8 *)(puVar3 + 1);
        uVar7 = *(undefined4 *)puVar6;
        *puVar6 = 0;
        uVar14 = *(undefined8 *)(puVar10 + 1);
        *(undefined8 *)(puVar10 + 1) = 0;
        piVar9 = (int *)puVar3[2];
        *puVar6 = uVar14;
        if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        puVar10[1] = uVar7;
        *puVar10 = uVar4;
        piVar9 = (int *)puVar10[2];
        puVar10[2] = iVar5;
        if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        puVar13 = puVar3 + 3;
        if (puVar2 != param3) break;
        puVar3 = puVar13;
        if (puVar13 == puVar10) {
          return puVar11;
        }
      }
      puVar3 = puVar3 + 3;
      puVar1 = puVar2;
      if (puVar10 != puVar13) {
        puVar1 = puVar10;
      }
    }
  }
  return puVar11;
}



/* F13268   WASM index 13268  Address 0x80f61a76 */

void unnamed_function_13268(int *param1,undefined4 param2)

{
  if (*(char *)((int *)*param1)[1] == '\x01') {
    unnamed_function_13368(*(int *)*param1 + 8);
  }
  return;
}



/* F13269   WASM index 13269  Address 0x80f61a98 */

void unnamed_function_13269(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param1[3];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[4] != 0) {
      iVar2 = param1[4] * 0xc;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = param1[3];
    }
    param1[4] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] * 0xc;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F13270   WASM index 13270  Address 0x80f61be7 */

void unnamed_function_13270(int *param1,undefined4 param2)

{
  unnamed_function_13368(*param1 + 8);
  return;
}



/* F13271   WASM index 13271  Address 0x80f61bf5 */

void unnamed_function_13271(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  int param2_00;
  
  param1_00 = *param1;
  pcVar1 = (char *)unnamed_function_7012(param2,0);
  piVar2 = (int *)0x1c0b78;
  if (*pcVar1 == '\x04') {
    piVar2 = *(int **)(pcVar1 + 0x18);
  }
  if (piVar2[1] != 0) {
    iVar3 = piVar2[1] * 0x28;
    param2_00 = *piVar2;
    do {
      unnamed_function_13275(param1_00,param2_00);
      param2_00 = param2_00 + 0x28;
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
  }
  return;
}



/* F13272   WASM index 13272  Address 0x80f61c4e */

void unnamed_function_13272(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *param1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *puVar11;
  ulonglong *puVar12;
  double dVar13;
  longlong lVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (**ppauVar23) [16];
  uint uVar24;
  undefined4 *puVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulonglong uStack_e0;
  undefined4 uStack_d8;
  uint *puStack_d4;
  ulonglong uStack_d0;
  undefined4 uStack_c8;
  uint *puStack_c4;
  undefined1 (**ppauStack_c0) [16];
  undefined1 (*pauStack_bc) [16];
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  ulonglong uStack_a0;
  undefined4 uStack_98;
  uint *puStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 uStack_74;
  int iStack_6c;
  ulonglong uStack_68;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined1 (***pppauStack_c) [16];
  undefined8 *puStack_8;
  
  piVar15 = (int *)*param1;
  uVar4 = unnamed_function_7012(param2,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar13 = unnamed_function_5753(uVar4);
  }
  else {
    lVar14 = unnamed_function_5751(uVar4);
    dVar13 = (double)lVar14;
  }
  uVar6 = unnamed_function_5280(dVar13);
  param1_00 = (char *)unnamed_function_7012(param2,1);
  iVar5 = *(int *)(*piVar15 + 0x188);
  if (iVar5 == 0) {
    return;
  }
  iVar7 = unnamed_function_7011(param1_00);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = *(int *)(*piVar15 + 0x180);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    uVar19 = *(uint *)(iVar7 + 0x14);
    if (uVar19 == 0) {
      iVar7 = 0;
    }
    else if (*(int *)(iVar7 + 0x1c) == 0) {
      iVar7 = 0;
    }
    else {
      uVar20 = uVar19 - 1 & uVar6;
      uVar24 = popcnt(uVar19);
      if ((1 < uVar24) && (uVar20 = uVar6, uVar19 <= uVar6)) {
        uVar20 = uVar6 % uVar19;
      }
      puVar11 = *(undefined4 **)(*(int *)(iVar7 + 0x10) + uVar20 * 4);
      if (puVar11 == (undefined4 *)0x0) {
        iVar7 = 0;
      }
      else {
        piVar15 = (int *)*puVar11;
        if (piVar15 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          do {
            uVar21 = piVar15[1];
            if (uVar6 == uVar21) {
              if (piVar15[2] == uVar6) {
                iVar7 = *(int *)(*(int *)(iVar7 + 4) + piVar15[3] * 8 + 4);
                goto code_r0x80f61d94;
              }
            }
            else {
              if (uVar24 < 2) {
                uVar21 = uVar21 & uVar19 - 1;
              }
              else if (uVar19 <= uVar21) {
                uVar21 = uVar21 % uVar19;
              }
              if (uVar21 != uVar20) {
                iVar7 = 0;
                goto code_r0x80f61d94;
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          iVar7 = 0;
        }
      }
    }
  }
code_r0x80f61d94:
  uVar4 = unnamed_function_7012(param1_00,0);
  uStack_18 = 3;
  uStack_1c = 0x153fd3;
  uStack_e8 = 0x300153fd3;
  uVar4 = unnamed_function_7014(uVar4,&uStack_e8);
  iVar8 = unnamed_function_5749(uVar4);
  if (iVar8 == 0) {
    dVar13 = unnamed_function_5753(uVar4);
  }
  else {
    lVar14 = unnamed_function_5751(uVar4);
    dVar13 = (double)lVar14;
  }
  uVar6 = unnamed_function_5280(dVar13);
  iVar8 = 0;
  uVar19 = *(uint *)(iVar5 + 0x14);
  if (uVar19 == 0) {
    iVar16 = 0;
  }
  else if (*(int *)(iVar5 + 0x1c) == 0) {
    iVar16 = 0;
  }
  else {
    uVar20 = uVar19 - 1 & uVar6;
    uVar24 = popcnt(uVar19);
    if ((1 < uVar24) && (uVar20 = uVar6, uVar19 <= uVar6)) {
      uVar20 = uVar6 % uVar19;
    }
    puVar11 = *(undefined4 **)(*(int *)(iVar5 + 0x10) + uVar20 * 4);
    if (puVar11 == (undefined4 *)0x0) {
      iVar16 = 0;
    }
    else {
      piVar15 = (int *)*puVar11;
      if (piVar15 == (int *)0x0) {
        iVar16 = 0;
      }
      else {
        do {
          uVar21 = piVar15[1];
          if (uVar6 == uVar21) {
            if (piVar15[2] == uVar6) {
              iVar16 = *(int *)(*(int *)(iVar5 + 4) + piVar15[3] * 8 + 4);
              goto code_r0x80f61ec2;
            }
          }
          else {
            if (uVar24 < 2) {
              uVar21 = uVar21 & uVar19 - 1;
            }
            else if (uVar19 <= uVar21) {
              uVar21 = uVar21 % uVar19;
            }
            if (uVar21 != uVar20) {
              iVar16 = 0;
              goto code_r0x80f61ec2;
            }
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        iVar16 = 0;
      }
    }
  }
code_r0x80f61ec2:
  if (iVar7 != 0) {
    if (iVar16 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar16 + 0x4c) + 0x30;
    }
    iVar8 = unnamed_function_14052(iVar7,iVar8);
  }
  iStack_20 = 0;
  uStack_28 = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  piVar15 = (int *)0x1c0b78;
  if (*param1_00 == '\x04') {
    piVar15 = *(int **)(param1_00 + 0x18);
  }
  if (piVar15[1] == 0) goto code_r0x80f62bcb;
  iVar16 = *piVar15;
  iVar17 = iVar16 + piVar15[1] * 0x28;
  do {
    uStack_38 = 3;
    uStack_3c = 0x153fd3;
    uStack_f0 = 0x300153fd3;
    uVar4 = unnamed_function_7014(iVar16,&uStack_f0);
    iVar9 = unnamed_function_5749(uVar4);
    if (iVar9 == 0) {
      dVar13 = unnamed_function_5753(uVar4);
    }
    else {
      lVar14 = unnamed_function_5751(uVar4);
      dVar13 = (double)lVar14;
    }
    uVar6 = unnamed_function_5280(dVar13);
    uVar19 = *(uint *)(iVar5 + 0x14);
    if ((uVar19 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
      uVar20 = uVar19 - 1 & uVar6;
      uVar24 = popcnt(uVar19);
      if ((uVar24 >= 2) && (uVar20 = uVar6, uVar19 <= uVar6)) {
        uVar20 = uVar6 % uVar19;
      }
      piVar15 = *(int **)(*(int *)(iVar5 + 0x10) + uVar20 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        do {
          uVar21 = piVar15[1];
          if (uVar6 == uVar21) {
            if (piVar15[2] == uVar6) {
              pauVar22 = *(undefined1 (**) [16])(*(int *)(iVar5 + 4) + piVar15[3] * 8 + 4);
              pauStack_10 = pauVar22;
              if (pauVar22 != (undefined1 (*) [16])0x0) {
                if (iVar7 == 0 || iVar8 < 1) {
                  uStack_40 = 3;
                  uStack_44 = 0x1516b8;
                  uStack_f8 = 0x3001516b8;
                  uVar4 = unnamed_function_7014(iVar16,&uStack_f8);
                  iVar9 = unnamed_function_5749(uVar4);
                  if (iVar9 == 0) {
                    dVar13 = unnamed_function_5753(uVar4);
                  }
                  else {
                    lVar14 = unnamed_function_5751(uVar4);
                    dVar13 = (double)lVar14;
                  }
                  pauVar10 = (undefined1 (*) [16])unnamed_function_5280(dVar13);
                  *(undefined1 (**) [16])((int)pauVar22[0xf] + 4) = pauVar10;
                  if (iVar7 == 0) {
                    uStack_88._0_4_ = (int *)0x0;
                    auVar2._8_8_ = 0;
                    auVar2._0_8_ = uStack_88;
                    _auStack_90 = auVar2 << 0x40;
                  }
                  else {
                    iVar9 = *(int *)(iVar7 + 0x40);
                    uStack_88._0_4_ = *(int **)(iVar7 + 0x44);
                    if ((int *)uStack_88 != (int *)0x0) {
                      *(int *)((int)(int *)uStack_88 + 4) = *(int *)((int)(int *)uStack_88 + 4) + 1;
                    }
                    auStack_90._4_4_ = iVar9;
                    auStack_90._0_4_ = 2;
                    if (iVar9 == 0) {
                      auStack_90._0_4_ = 0;
                    }
                  }
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),pauStack_10);
                  unnamed_function_13936(pauStack_10,auStack_90);
                  piVar15 = (int *)uStack_88;
                  if (((int *)uStack_88 != (int *)0x0) &&
                     (iVar9 = ((int *)uStack_88)[1], ((int *)uStack_88)[1] = iVar9 + -1, iVar9 == 0)
                     ) {
                    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),(int *)uStack_88);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_88 + 8) * 4))(dVar13);
                    iVar9 = piVar15[2];
                    if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
                      dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(dVar13);
                    }
                  }
                }
                else {
                  ppauStack_c0 = (undefined1 (**) [16])
                                 ((int)(undefined4 *)uStack_28 + uStack_28._4_4_ * 4);
                  uStack_88._0_4_ = (int *)&uStack_28;
                  auStack_90._4_4_ = &pauStack_10;
                  auStack_90._0_4_ = &ppauStack_c0;
                  if (uStack_28._4_4_ == iStack_20) {
                    unnamed_function_350(auStack_90);
                    ppauVar23 = ppauStack_c0;
                  }
                  else {
                    *ppauStack_c0 = pauVar22;
                    ppauVar23 = ppauStack_c0 + 1;
                  }
                  uStack_48 = 3;
                  uStack_4c = 0x1516b8;
                  uStack_28 = CONCAT44((int)ppauVar23 - (int)(undefined4 *)uStack_28 >> 2,
                                       (undefined4 *)uStack_28);
                  uStack_100 = 0x3001516b8;
                  uVar4 = unnamed_function_7014(iVar16,&uStack_100);
                  iVar9 = unnamed_function_5749(uVar4);
                  if (iVar9 == 0) {
                    dVar13 = unnamed_function_5753(uVar4);
                  }
                  else {
                    lVar14 = unnamed_function_5751(uVar4);
                    dVar13 = (double)lVar14;
                  }
                  pauVar22 = (undefined1 (*) [16])unnamed_function_5280(dVar13);
                  uStack_58 = CONCAT44(uStack_58._4_4_,pauVar22);
                  ppauStack_c0 = (undefined1 (**) [16])((int)uStack_34 + uStack_34._4_4_ * 4);
                  uStack_88._0_4_ = (int *)&uStack_34;
                  auStack_90._4_4_ = &uStack_58;
                  auStack_90._0_4_ = &ppauStack_c0;
                  if (uStack_34._4_4_ == iStack_2c) {
                    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),auStack_90);
                    unnamed_function_350(auStack_90);
                    ppauVar23 = ppauStack_c0;
                  }
                  else {
                    *ppauStack_c0 = pauVar22;
                    ppauVar23 = ppauStack_c0 + 1;
                  }
                  uStack_34 = CONCAT44((int)ppauVar23 - (int)uStack_34 >> 2,(int)uStack_34);
                }
              }
              break;
            }
          }
          else {
            if (uVar24 < 2) {
              uVar21 = uVar21 & uVar19 - 1;
            }
            else if (uVar19 <= uVar21) {
              uVar21 = uVar21 % uVar19;
            }
            if (uVar21 != uVar20) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
    iVar16 = iVar16 + 0x28;
  } while (iVar16 != iVar17);
  if (uStack_28._4_4_ == 0) goto code_r0x80f62bcb;
  iStack_50 = 0;
  uStack_58 = 0;
  iVar5 = 0;
  uVar6 = 0;
  do {
    uVar4 = (undefined4)((ulonglong)dVar13 >> 0x20);
    unnamed_function_13351(&ppauStack_c0,*(undefined4 *)((int)(undefined4 *)uStack_28 + iVar5));
    piVar15 = piStack_b8;
    pauVar22 = pauStack_bc;
    ppauVar23 = ppauStack_c0;
    uVar18 = *(undefined4 *)((int)uStack_34 + iVar5);
    if (piStack_b8 != (int *)0x0) {
      piStack_b8[1] = piStack_b8[1] + 1;
    }
    uStack_88._0_4_ = (int *)0x356e;
    uStack_88._4_4_ = 0x1d4f04;
    dVar13 = (double)CONCAT44(uVar4,0x10);
    puVar11 = (undefined4 *)export::_Znwm(0x10);
    auVar2 = _auStack_90;
    puVar11[3] = uVar18;
    puVar11[2] = piVar15;
    puVar11[1] = pauVar22;
    *puVar11 = ppauVar23;
    auStack_90._0_4_ = puVar11;
    auVar1 = _auStack_90;
    if (uStack_58._4_4_ == iStack_50) {
      dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),&uStack_58);
      puVar12 = (ulonglong *)unnamed_function_180(&uStack_58,auStack_90);
    }
    else {
      puVar12 = (ulonglong *)((int)(ulonglong *)uStack_58 + uStack_58._4_4_ * 0x10);
      *puVar12 = (ulonglong)auStack_90;
      uStack_88._0_4_ = auVar2._8_4_;
      *(int **)(puVar12 + 1) = (int *)uStack_88;
      uStack_88._4_4_ = auVar2._12_4_;
      *(int *)((int)puVar12 + 0xc) = uStack_88._4_4_;
      if (*(int *)(uStack_88._4_4_ + 4) != 0) {
        uStack_88._0_4_ = (int *)0x0;
        uStack_88._4_4_ = 0x1743cc;
        auVar1 = _auStack_90;
      }
      _auStack_90 = auVar1;
      puVar12 = puVar12 + 2;
    }
    uStack_58 = CONCAT44((int)puVar12 - (int)(ulonglong *)uStack_58 >> 4,(ulonglong *)uStack_58);
    if (*(uint *)(uStack_88._4_4_ + 4) != 0) {
      dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),auStack_90._0_4_);
      (**(code **)((ulonglong)*(uint *)(uStack_88._4_4_ + 4) * 4))(dVar13);
    }
    piVar15 = piStack_b8;
    if ((piStack_b8 != (int *)0x0) &&
       (iVar16 = piStack_b8[1], piStack_b8[1] = iVar16 + -1, iVar16 == 0)) {
      dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_b8);
      (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 8) * 4))(dVar13);
      iVar16 = piVar15[2];
      if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
        dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(dVar13);
      }
    }
    iVar5 = iVar5 + 4;
    uVar6 = uVar6 + 1;
  } while (uVar6 < uStack_28._4_4_);
  if (uStack_28._4_4_ < 2) {
code_r0x80f62568:
    if (uStack_28._4_4_ != 0) {
      iVar5 = 0;
      iVar16 = 0;
      uVar6 = 0;
      do {
        uVar4 = *(undefined4 *)((int)(undefined4 *)uStack_28 + iVar16);
        puVar12 = (ulonglong *)((int)(ulonglong *)uStack_58 + iVar5);
        uStack_68 = *puVar12;
        uStack_60 = (undefined4)puVar12[1];
        puStack_5c = *(uint **)((int)puVar12 + 0xc);
        if (*puStack_5c != 0) {
          uVar18 = (**(code **)((ulonglong)*puStack_5c * 4))((int)*puVar12);
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar18);
        }
        unnamed_function_14054(iVar7,uVar4,iVar8,0.0,0,0,&uStack_68);
        if (puStack_5c[1] != 0) {
          (**(code **)((ulonglong)puStack_5c[1] * 4))(uStack_68 & 0xffffffff);
        }
        iVar5 = iVar5 + 0x10;
        iVar16 = iVar16 + 4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_28._4_4_);
    }
  }
  else {
    iVar5 = 0;
    iVar16 = *(int *)(iVar7 + 0x68);
    if (iVar16 == 0) {
      iVar5 = 0;
    }
    else {
      iVar17 = *(int *)(iVar16 + 0x344);
      piVar15 = *(int **)(iVar16 + 0x348);
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      if (((iVar17 != 0) && (iVar5 = 0, *(char *)(iVar17 + 0x1c) == '\x01')) &&
         (*(int *)(iVar17 + 0x14) != 0)) {
        if (*(int *)(iVar17 + 0x84) == 0) {
          iVar17 = iVar17 + 0x20;
        }
        else {
          uVar6 = *(int *)(iVar17 + 0x84) - 1;
          iVar5 = 1;
          if (1 < *(int *)(iVar7 + 0x2d8)) {
            iVar5 = *(int *)(iVar7 + 0x2d8);
          }
          if (iVar5 - 1U <= uVar6) {
            uVar6 = iVar5 - 1U;
          }
          iVar17 = *(int *)(iVar17 + 0x80) + uVar6 * 0x60;
        }
        iVar5 = iVar17;
        if (*(double *)(iVar17 + 0x28) <= 0.0) {
          iVar5 = 0;
        }
        if (*(double *)(iVar17 + 0x40) <= 0.0) {
          iVar5 = 0;
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
        dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(dVar13);
        iVar16 = piVar15[2];
        if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
          dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(dVar13);
        }
      }
    }
    if (iVar5 == 0) goto code_r0x80f62568;
    iStack_6c = 0;
    uStack_74 = 0;
    iVar16 = uStack_28._4_4_ << 2;
    puVar11 = (undefined4 *)uStack_28;
    do {
      uStack_80 = 0;
      _auStack_90 = ZEXT816(0);
      dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),(int *)*puVar11);
      pauStack_bc = (undefined1 (*) [16])
                    (**(code **)((ulonglong)*(uint *)(*(int *)*puVar11 + 0xc) * 4))
                              (dVar13,auStack_90);
      pauStack_10 = (undefined1 (*) [16])((int)(double *)uStack_74 + uStack_74._4_4_ * 0x18);
      piStack_b8 = (int *)&uStack_74;
      ppauStack_c0 = &pauStack_10;
      if (uStack_74._4_4_ == iStack_6c) {
        dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),&ppauStack_c0);
        unnamed_function_631(&ppauStack_c0);
        pauVar22 = pauStack_10;
      }
      else {
        *(undefined8 *)pauStack_10[1] = *(undefined8 *)pauStack_bc[1];
        *pauStack_10 = *pauStack_bc;
        pauVar22 = (undefined1 (*) [16])((int)pauStack_10[1] + 8);
      }
      uStack_74 = CONCAT44(((int)pauVar22 - (int)(double *)uStack_74) / 0x18,(double *)uStack_74);
      puVar11 = puVar11 + 1;
      iVar16 = iVar16 + -4;
    } while (iVar16 != 0);
    iVar16 = *(int *)(iVar7 + 0x40);
    dVar26 = ((double *)uStack_74)[2] - *(double *)(iVar16 + 0x40);
    dVar27 = *(double *)uStack_74 - *(double *)(iVar16 + 0x30);
    dVar28 = ((double *)uStack_74)[1] - (*(double *)(iVar16 + 0x38) + 0.8);
    uVar4 = (undefined4)((ulonglong)dVar13 >> 0x20);
    unnamed_function_13054
              (auStack_90,iVar5,SQRT(dVar26 * dVar26 + dVar27 * dVar27 + dVar28 * dVar28),&uStack_74
              );
    if (auStack_90._4_4_ + 1 == uStack_28._4_4_) {
      iStack_a4 = 0;
      uStack_ac = 0;
      if (1 < auStack_90._4_4_ + 1) {
        iVar16 = 0;
        iVar17 = 4;
        iVar9 = 0;
        uVar6 = 1;
        iVar5 = 0;
        do {
          ppauStack_c0 = *(undefined1 (***) [16])((int)(undefined4 *)uStack_28 + iVar17);
          piStack_b8 = (int *)*(undefined8 *)(auStack_90._0_4_ + iVar16);
          uStack_b4 = (undefined4)((ulonglong)*(undefined8 *)(auStack_90._0_4_ + iVar16) >> 0x20);
          pauStack_14 = (undefined1 (*) [16])(iVar5 + iVar9 * 0x10);
          puStack_8 = &uStack_ac;
          pppauStack_c = &ppauStack_c0;
          pauStack_10 = (undefined1 (*) [16])&pauStack_14;
          if (iVar9 == iStack_a4) {
            unnamed_function_319(&pauStack_10);
            pauVar22 = pauStack_14;
          }
          else {
            auVar1._4_4_ = pauStack_bc;
            auVar1._0_4_ = ppauStack_c0;
            auVar1._8_4_ = piStack_b8;
            auVar1._12_4_ = uStack_b4;
            *pauStack_14 = auVar1;
            pauVar22 = pauStack_14 + 1;
          }
          iVar9 = (int)pauVar22 - (int)uStack_ac >> 4;
          uStack_ac = CONCAT44(iVar9,(int)uStack_ac);
          iVar16 = iVar16 + 8;
          iVar17 = iVar17 + 4;
          uVar6 = uVar6 + 1;
          iVar5 = (int)uStack_ac;
        } while (uVar6 < uStack_28._4_4_);
      }
      uVar18 = *(undefined4 *)uStack_28;
      uStack_d0 = *(ulonglong *)uStack_58;
      uStack_c8 = (undefined4)((ulonglong *)uStack_58)[1];
      puStack_c4 = *(uint **)((int)(ulonglong *)uStack_58 + 0xc);
      if (*puStack_c4 != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_c4 * 4))
                          (CONCAT44(uVar4,(int)*(ulonglong *)uStack_58));
        uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar4);
      }
      unnamed_function_14054(iVar7,uVar18,iVar8,0.0,0,&uStack_ac,&uStack_d0);
      if (puStack_c4[1] != 0) {
        (**(code **)((ulonglong)puStack_c4[1] * 4))(uStack_d0 & 0xffffffff);
      }
      if (1 < uStack_28._4_4_) {
        iVar16 = 0;
        iVar17 = 0x10;
        iVar5 = 4;
        uVar6 = 1;
        do {
          dVar13 = *(double *)(uStack_88._4_4_ + iVar16);
          uVar4 = *(undefined4 *)((int)(undefined4 *)uStack_28 + iVar5);
          puVar12 = (ulonglong *)((int)(ulonglong *)uStack_58 + iVar17);
          uStack_e0 = *puVar12;
          uStack_d8 = (undefined4)puVar12[1];
          puStack_d4 = *(uint **)((int)puVar12 + 0xc);
          if (*puStack_d4 != 0) {
            uVar18 = (**(code **)((ulonglong)*puStack_d4 * 4))((int)*puVar12);
            uStack_e0 = CONCAT44(uStack_e0._4_4_,uVar18);
          }
          unnamed_function_14054(iVar7,uVar4,iVar8,dVar13,1,0,&uStack_e0);
          if (puStack_d4[1] != 0) {
            (**(code **)((ulonglong)puStack_d4[1] * 4))(uStack_e0 & 0xffffffff);
          }
          iVar16 = iVar16 + 8;
          iVar17 = iVar17 + 0x10;
          iVar5 = iVar5 + 4;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uStack_28._4_4_);
      }
      iVar5 = (int)uStack_ac;
      if ((int)uStack_ac != 0) {
        uStack_ac = uStack_ac & 0xffffffff;
        unnamed_function_14769(iVar5);
      }
    }
    else if (uStack_28._4_4_ != 0) {
      iVar5 = 0;
      iVar16 = 0;
      uVar6 = 0;
      do {
        uVar4 = *(undefined4 *)((int)(undefined4 *)uStack_28 + iVar16);
        puVar12 = (ulonglong *)((int)(ulonglong *)uStack_58 + iVar5);
        uStack_a0 = *puVar12;
        uStack_98 = (undefined4)puVar12[1];
        puStack_94 = *(uint **)((int)puVar12 + 0xc);
        if (*puStack_94 != 0) {
          uVar18 = (**(code **)((ulonglong)*puStack_94 * 4))((int)*puVar12);
          uStack_a0 = CONCAT44(uStack_a0._4_4_,uVar18);
        }
        unnamed_function_14054(iVar7,uVar4,iVar8,0.0,0,0,&uStack_a0);
        if (puStack_94[1] != 0) {
          (**(code **)((ulonglong)puStack_94[1] * 4))(uStack_a0 & 0xffffffff);
        }
        iVar5 = iVar5 + 0x10;
        iVar16 = iVar16 + 4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_28._4_4_);
    }
    if (uStack_88._4_4_ != 0) {
      uStack_80 = uStack_80 & 0xffffffff00000000;
      unnamed_function_14769(uStack_88._4_4_);
    }
    if (auStack_90._0_4_ != 0) {
      auStack_90._4_4_ = 0;
      unnamed_function_14769(auStack_90._0_4_);
    }
    iVar5 = (int)(double *)uStack_74;
    if ((double *)uStack_74 != (double *)0x0) {
      uStack_74 = uStack_74 & 0xffffffff;
      unnamed_function_14769(iVar5);
    }
  }
  puVar11 = (undefined4 *)(ulonglong *)uStack_58;
  if ((ulonglong *)uStack_58 != (ulonglong *)0x0) {
    puVar3 = (undefined4 *)(ulonglong *)uStack_58;
    if (uStack_58._4_4_ != 0) {
      puVar25 = (undefined4 *)((int)(ulonglong *)uStack_58 + uStack_58._4_4_ * 4 * 4);
      uVar6 = uStack_58._4_4_ * 0x10 - 0x10;
      puVar3 = puVar25;
      if ((uVar6 & 0x10) == 0) {
        puVar3 = puVar25 + -4;
        if (*(uint *)(puVar25[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar25[-1] + 4) * 4))(*puVar3);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar25 = puVar3 + -8;
          if (*(uint *)(puVar3[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
          }
          if (*(uint *)(puVar3[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar25);
          }
          puVar3 = puVar25;
        } while (puVar25 != puVar11);
      }
      puVar3 = (undefined4 *)(ulonglong *)uStack_58;
    }
    uStack_58 = CONCAT44((int)puVar11 - (int)puVar3 >> 4,(ulonglong *)uStack_58);
    unnamed_function_14769(puVar3);
  }
code_r0x80f62bcb:
  iVar5 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    uStack_34 = uStack_34 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  iVar5 = (int)(undefined4 *)uStack_28;
  if ((undefined4 *)uStack_28 != (undefined4 *)0x0) {
    uStack_28 = uStack_28 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F13273   WASM index 13273  Address 0x80f62c15 */

void unnamed_function_13273(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  uint *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  double dVar11;
  longlong lVar12;
  int *param1_00;
  int iVar13;
  int param1_01;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  uint uStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (int *)*param1;
  pcVar4 = (char *)unnamed_function_7012(param2,0);
  piVar15 = (int *)0x1c0b78;
  if (*pcVar4 == '\x04') {
    piVar15 = *(int **)(pcVar4 + 0x18);
  }
  if (piVar15[1] != 0) {
    iVar13 = piVar15[1] * 0x28;
    param1_01 = *piVar15;
    uStack_4 = 3;
    uStack_8 = 0x150a5c;
    do {
      uStack_10 = CONCAT44(uStack_4,uStack_8);
      uVar5 = unnamed_function_7014(param1_01,&uStack_10);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar11 = unnamed_function_5753(uVar5);
      }
      else {
        lVar12 = unnamed_function_5751(uVar5);
        dVar11 = (double)lVar12;
      }
      iVar6 = unnamed_function_5280(dVar11);
      if (iVar6 == 4) {
        unnamed_function_13275(param1_00,param1_01);
      }
      else {
        iVar6 = *(int *)(*param1_00 + 0x180);
        if (iVar6 != 0) {
          uStack_14 = 3;
          uStack_18 = 0x153fd3;
          uStack_80 = 0x300153fd3;
          uVar5 = unnamed_function_7014(param1_01,&uStack_80);
          iVar7 = unnamed_function_5749(uVar5);
          if (iVar7 == 0) {
            dVar11 = unnamed_function_5753(uVar5);
          }
          else {
            lVar12 = unnamed_function_5751(uVar5);
            dVar11 = (double)lVar12;
          }
          uVar8 = unnamed_function_5280(dVar11);
          uVar14 = *(uint *)(iVar6 + 0x14);
          if ((uVar14 != 0) && (*(int *)(iVar6 + 0x1c) != 0)) {
            uVar17 = uVar14 - 1 & uVar8;
            uVar19 = popcnt(uVar14);
            if ((1 < uVar19) && (uVar17 = uVar8, uVar14 <= uVar8)) {
              uVar17 = uVar8 % uVar14;
            }
            piVar15 = *(int **)(*(int *)(iVar6 + 0x10) + uVar17 * 4);
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              do {
                uVar18 = piVar15[1];
                if (uVar8 == uVar18) {
                  if (piVar15[2] == uVar8) {
                    iVar6 = *(int *)(*(int *)(iVar6 + 4) + piVar15[3] * 8 + 4);
                    if (iVar6 != 0) {
                      uStack_1c = 8;
                      uStack_20 = 0x140159;
                      uStack_88 = 0x800140159;
                      uVar5 = unnamed_function_7014(param1_01,&uStack_88);
                      iVar7 = unnamed_function_5749(uVar5);
                      if (iVar7 == 0) {
                        dVar11 = unnamed_function_5753(uVar5);
                      }
                      else {
                        lVar12 = unnamed_function_5751(uVar5);
                        dVar11 = (double)lVar12;
                      }
                      iVar7 = unnamed_function_5280(dVar11);
                      puStack_24 = (uint *)0x1743cc;
                      uStack_28 = 0x8a4;
                      uVar8 = (iVar7 << 0x1e) >> 0x1f;
                      uVar14 = uVar8 & 7;
                      iVar7 = *param1_00;
                      if (*(int *)(iVar7 + 0x23c) != 0) {
                        uVar5 = (undefined4)((ulonglong)dVar11 >> 0x20);
                        unnamed_function_13352(&iStack_50,iVar6);
                        uStack_34 = 7;
                        uStack_38 = 0x144f13;
                        uStack_90 = 0x700144f13;
                        uVar10 = unnamed_function_7014(param1_01,&uStack_90);
                        dVar11 = unnamed_function_5753(uVar10);
                        piVar15 = piStack_48;
                        iVar16 = iStack_4c;
                        iVar9 = iStack_50;
                        if (piStack_48 != (int *)0x0) {
                          piStack_48[1] = piStack_48[1] + 1;
                        }
                        piStack_30 = (int *)export::_Znwm(0x20);
                        piVar1 = piStack_48;
                        *(double *)(piStack_30 + 6) = dVar11;
                        piStack_30[4] = uVar14;
                        piStack_30[3] = (int)piVar15;
                        piStack_30[2] = iVar16;
                        piStack_30[1] = iVar9;
                        *piStack_30 = iVar7;
                        puStack_24 = (uint *)0x1d4fd0;
                        uStack_28 = 0x357a;
                        if ((piStack_48 != (int *)0x0) &&
                           (iVar7 = piStack_48[1], piStack_48[1] = iVar7 + -1, iVar7 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))
                                    (CONCAT44(uVar5,piStack_48));
                          iVar7 = piVar1[2];
                          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                          }
                        }
                      }
                      uStack_3c = 3;
                      uStack_40 = 0x153fd3;
                      uStack_98 = 0x300153fd3;
                      uVar5 = unnamed_function_7014(param1_01,&uStack_98);
                      iVar7 = unnamed_function_5749(uVar5);
                      if (iVar7 == 0) {
                        dVar11 = unnamed_function_5753(uVar5);
                      }
                      else {
                        lVar12 = unnamed_function_5751(uVar5);
                        dVar11 = (double)lVar12;
                      }
                      iVar9 = unnamed_function_5280(dVar11);
                      puVar2 = puStack_24;
                      uVar5 = (undefined4)((ulonglong)dVar11 >> 0x20);
                      iVar7 = 0;
                      if (((char)puStack_24[2] == '\0') &&
                         (iVar16 = *(int *)(*param1_00 + 0x1c0), iVar7 = 0, iVar16 != 0)) {
                        uStack_60 = CONCAT44(uStack_2c,piStack_30);
                        iStack_44 = 0x1d4fe0;
                        piStack_48 = (int *)0x357b;
                        uStack_58 = uStack_28;
                        puStack_54 = puStack_24;
                        iStack_50 = iVar9;
                        if (*puStack_24 != 0) {
                          uVar3 = CONCAT44(uVar5,piStack_30);
                          uVar10 = (**(code **)((ulonglong)*puStack_24 * 4))(uVar3);
                          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                          uStack_60 = CONCAT44(uStack_60._4_4_,uVar10);
                        }
                        uStack_64 = CONCAT31(uStack_64._1_3_,1);
                        iStack_6c = 0x1743cc;
                        uStack_70 = 0x8a4;
                        uStack_a0 = CONCAT44(uStack_64,uVar8) & 0xffffffff00000007;
                        uStack_68 = uVar14;
                        iVar7 = unnamed_function_13079
                                          (iVar16,&iStack_50,&uStack_60,&uStack_a0,auStack_78);
                        if (*(uint *)(iStack_6c + 4) != 0) {
                          uVar3 = CONCAT44(uVar5,auStack_78[0]);
                          (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uVar3);
                          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                        }
                        if (puStack_54[1] != 0) {
                          uVar3 = CONCAT44(uVar5,(undefined4)uStack_60);
                          (**(code **)((ulonglong)puStack_54[1] * 4))(uVar3);
                          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                        }
                        if (*(uint *)(iStack_44 + 4) != 0) {
                          uVar3 = CONCAT44(uVar5,iStack_50);
                          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uVar3);
                          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                        }
                      }
                      unnamed_function_14073(iVar6,param1_01);
                      if ((iVar7 == 0) && ((puVar2[2] & 1) == 0)) {
                        uVar3 = CONCAT44(uVar5,&piStack_30);
                        (**(code **)((ulonglong)uStack_28 * 4))(uVar3);
                        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
                        puVar2 = puStack_24;
                      }
                      if (puVar2[1] != 0) {
                        (**(code **)((ulonglong)puVar2[1] * 4))(CONCAT44(uVar5,piStack_30));
                      }
                    }
                    break;
                  }
                }
                else {
                  if (uVar19 < 2) {
                    uVar18 = uVar18 & uVar14 - 1;
                  }
                  else if (uVar14 <= uVar18) {
                    uVar18 = uVar18 % uVar14;
                  }
                  if (uVar18 != uVar17) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
          }
        }
      }
      param1_01 = param1_01 + 0x28;
      iVar13 = iVar13 + -0x28;
    } while (iVar13 != 0);
  }
  return;
}



/* F13274   WASM index 13274  Address 0x80f630e0 */

void unnamed_function_13274(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 in_register_20000014;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 param1_00;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  double dVar13;
  longlong lVar14;
  undefined8 uVar15;
  int *param1_01;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  param1_01 = (int *)*param1;
  uVar2 = unnamed_function_7012(param2,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar13 = unnamed_function_5753(uVar2);
  }
  else {
    lVar14 = unnamed_function_5751(uVar2);
    dVar13 = (double)lVar14;
  }
  uVar4 = unnamed_function_5280(dVar13);
  uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
  param1_00 = unnamed_function_7012(param2,1);
  iVar3 = *(int *)(*param1_01 + 0x180);
  if (((iVar3 != 0) && (uVar16 = *(uint *)(iVar3 + 0x14), uVar16 != 0)) &&
     (*(int *)(iVar3 + 0x1c) != 0)) {
    uVar21 = uVar16 - 1 & uVar4;
    uVar23 = popcnt(uVar16);
    if ((1 < uVar23) && (uVar21 = uVar4, uVar16 <= uVar4)) {
      uVar21 = uVar4 % uVar16;
    }
    piVar17 = *(int **)(*(int *)(iVar3 + 0x10) + uVar21 * 4);
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      do {
        uVar22 = piVar17[1];
        if (uVar4 == uVar22) {
          if (piVar17[2] == uVar4) {
            iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar17[3] * 8 + 4);
            if (iVar3 == 0) {
              return;
            }
            iVar5 = unnamed_function_7011(param1_00);
            if (iVar5 == 0) {
              return;
            }
            uVar6 = unnamed_function_7012(param1_00,0);
            iVar5 = unnamed_function_13311(param1_01,uVar6);
            piVar17 = (int *)export::_Znwm(0x10);
            piVar17[3] = iVar5;
            *piVar17 = 0x1d4ff8;
            piVar17[1] = 0;
            piVar17[2] = 0;
            uVar16 = unnamed_function_14052(iVar3,iVar5);
            dVar13 = (double)CONCAT44(in_register_20000014,iVar3);
            unnamed_function_13352(&uStack_c,iVar3);
            iVar18 = *param1_01;
            iVar3 = unnamed_function_7011(param1_00);
            if (iVar3 != 0) {
              uVar21 = 0;
              do {
                dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),uVar21);
                uVar6 = unnamed_function_7012(param1_00,uVar21);
                if (uVar21 == 0) {
                  piVar17[1] = piVar17[1] + 1;
                  piVar7 = piVar17;
                  iVar3 = iVar5;
                }
                else {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),uVar6);
                  iVar3 = unnamed_function_13311(param1_01,uVar6);
                  piVar7 = (int *)export::_Znwm(0x10);
                  piVar7[3] = iVar3;
                  *piVar7 = 0x1d4ff8;
                  piVar7[1] = 0;
                  piVar7[2] = 0;
                }
                if (iVar3 != 0) {
                  uStack_10 = 8;
                  uStack_14 = 0x140159;
                  uStack_30 = 0x800140159;
                  uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
                  uVar8 = unnamed_function_7014(uVar6,&uStack_30);
                  iVar9 = unnamed_function_5749(uVar8);
                  if (iVar9 == 0) {
                    dVar13 = unnamed_function_5753(uVar8);
                  }
                  else {
                    lVar14 = unnamed_function_5751(uVar8);
                    dVar13 = (double)lVar14;
                  }
                  iVar9 = unnamed_function_5280(dVar13);
                  uVar1 = CONCAT44((int)((ulonglong)dVar13 >> 0x20),iVar3 + 0x38);
                  dVar13 = (double)CONCAT44(uVar2,uVar6);
                  (**(code **)((ulonglong)*(uint *)(iVar3 + 0x40) * 4))(uVar1,dVar13);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                  if (((int)uVar16 < 1) || (*(int *)(*param1_01 + 0x1c0) == 0)) {
                    if (*(char *)(*(int *)(iVar3 + 0x54) + 8) == '\0') {
                      uVar1 = CONCAT44(uVar2,iVar3 + 0x48);
                      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x50) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                  }
                  else {
                    uVar23 = (iVar9 << 0x1e) >> 0x1f;
                    uVar22 = uVar23 & 7;
                    piVar10 = (int *)export::_Znwm(0x120);
                    *piVar10 = 0x1c1988;
                    piVar10[1] = 0;
                    piVar10[2] = 0;
                    piVar19 = piVar10 + 4;
                    memory_fill(0,0x110,0,piVar19);
                    piVar10[0xf] = 0x1743cc;
                    piVar10[0xe] = 0x357c;
                    piVar10[0xb] = 0x1743cc;
                    piVar10[10] = 0x356f;
                    piVar10[7] = 0x1743cc;
                    piVar10[6] = 0x356f;
                    *(undefined1 (*) [16])(piVar10 + 0x11) = ZEXT816(0);
                    *(undefined1 *)(piVar10 + 0x15) = 0;
                    *(undefined1 (*) [16])(piVar10 + 0x16) = ZEXT816(0);
                    piVar10[0x40] = 0x1743cc;
                    piVar10[0x3f] = 0x8a4;
                    piVar10[0x3c] = 0x1743cc;
                    piVar10[0x3b] = 0x1983;
                    piVar10[0x37] = 1;
                    piVar10[0x36] = 0x1743cc;
                    piVar10[0x35] = 0x2188;
                    piVar10[0x30] = 0;
                    piVar10[0x31] = -0x40100000;
                    piVar10[0x2e] = 0;
                    piVar10[0x2f] = -0x40100000;
                    piVar10[0x2d] = 0x1743cc;
                    piVar10[0x2c] = 0x1d4;
                    piVar10[0x29] = 0x1743cc;
                    piVar10[0x28] = 0x8a4;
                    piVar10[0x25] = 0x1743cc;
                    piVar10[0x24] = 0x8a4;
                    piVar10[0x21] = 0x1743cc;
                    piVar10[0x20] = 0x8a4;
                    piVar10[0x1d] = 0x1743cc;
                    piVar10[0x1c] = 0x2189;
                    *(undefined8 *)((int)piVar10 + 0x111) = 0;
                    *(undefined1 (*) [16])(piVar10 + 0x41) = ZEXT816(0);
                    if (*(char *)(*(int *)(iVar3 + 0x74) + 8) == '\0') {
                      uStack_18 = 7;
                      uStack_1c = 0x144f13;
                      uStack_38 = 0x700144f13;
                      uVar2 = unnamed_function_7014(uVar6,&uStack_38);
                      iVar9 = unnamed_function_5749(uVar2);
                      if (iVar9 == 0) {
                        dVar13 = unnamed_function_5753(uVar2);
                      }
                      else {
                        lVar14 = unnamed_function_5751(uVar2);
                        dVar13 = (double)lVar14;
                      }
                      uVar6 = unnamed_function_5280(dVar13);
                      piVar7[1] = piVar7[1] + 1;
                      uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
                      piVar12 = (int *)export::_Znwm(0x10);
                      *(ulonglong *)(piVar12 + 2) = CONCAT44(uVar6,uVar23) & 0xffffffff00000007;
                      piVar10[0x20] = 0x357d;
                      iVar9 = piVar10[0x1e];
                      piVar10[0x1e] = (int)piVar12;
                      piVar12[1] = (int)piVar7;
                      *piVar12 = iVar3;
                      iVar20 = piVar10[0x21];
                      piVar10[0x21] = 0x1d500c;
                      if (*(uint *)(iVar20 + 4) != 0) {
                        uVar1 = CONCAT44(uVar2,iVar9);
                        (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                      }
                    }
                    piVar12 = piStack_4;
                    uVar8 = uStack_8;
                    uVar6 = uStack_c;
                    if (piStack_4 != (int *)0x0) {
                      piStack_4[1] = piStack_4[1] + 1;
                    }
                    puVar11 = (undefined4 *)export::_Znwm(0xc);
                    piVar10[6] = 0x357e;
                    iVar9 = piVar10[4];
                    piVar10[4] = (int)puVar11;
                    puVar11[2] = piVar12;
                    puVar11[1] = uVar8;
                    *puVar11 = uVar6;
                    iVar20 = piVar10[7];
                    piVar10[7] = 0x1d501c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                    piVar7[1] = piVar7[1] + 1;
                    piVar12 = (int *)export::_Znwm(8);
                    piVar10[10] = 0x357f;
                    iVar9 = piVar10[8];
                    piVar10[8] = (int)piVar12;
                    piVar12[1] = (int)piVar7;
                    *piVar12 = iVar3;
                    iVar20 = piVar10[0xb];
                    piVar10[0xb] = 0x1d502c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                    piVar12 = piStack_4;
                    uVar8 = uStack_8;
                    uVar6 = uStack_c;
                    if (piStack_4 != (int *)0x0) {
                      piStack_4[1] = piStack_4[1] + 1;
                    }
                    puVar11 = (undefined4 *)export::_Znwm(0xc);
                    piVar10[0x35] = 0x3580;
                    iVar9 = piVar10[0x33];
                    piVar10[0x33] = (int)puVar11;
                    puVar11[2] = piVar12;
                    puVar11[1] = uVar8;
                    *puVar11 = uVar6;
                    iVar20 = piVar10[0x36];
                    piVar10[0x36] = 0x1d503c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                      uVar6 = uStack_c;
                    }
                    piVar12 = piStack_4;
                    uVar8 = uStack_8;
                    if (piStack_4 != (int *)0x0) {
                      piStack_4[1] = piStack_4[1] + 1;
                    }
                    puVar11 = (undefined4 *)export::_Znwm(0xc);
                    piVar10[0x3b] = 0x3581;
                    iVar9 = piVar10[0x39];
                    piVar10[0x39] = (int)puVar11;
                    puVar11[2] = piVar12;
                    puVar11[1] = uVar8;
                    *puVar11 = uVar6;
                    iVar20 = piVar10[0x3c];
                    piVar10[0x3c] = 0x1d504c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                    piVar10[0xe] = 0x3582;
                    iVar9 = piVar10[0xc];
                    piVar10[0xc] = iVar18;
                    iVar20 = piVar10[0xf];
                    piVar10[0xf] = 0x1d505c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                    piVar10[0x11] = uVar22;
                    *(undefined1 *)(piVar10 + 0x10) = 1;
                    piVar7[1] = piVar7[1] + 1;
                    piVar12 = (int *)export::_Znwm(0xc);
                    piVar10[0x1c] = 0x3583;
                    iVar9 = piVar10[0x1a];
                    piVar10[0x1a] = (int)piVar12;
                    piVar12[2] = uVar22;
                    piVar12[1] = (int)piVar7;
                    *piVar12 = iVar3;
                    iVar20 = piVar10[0x1d];
                    piVar10[0x1d] = 0x1d506c;
                    if (*(uint *)(iVar20 + 4) != 0) {
                      uVar1 = CONCAT44(uVar2,iVar9);
                      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                    if (*(int *)(*param1_01 + 0x184) == 0) {
                      dVar13 = -1.0;
                    }
                    else {
                      iVar9 = unnamed_function_13804
                                        (*(int *)(*param1_01 + 0x184),(longlong)(int)uVar4);
                      dVar13 = (double)iVar9;
                    }
                    *(double *)(piVar10 + 0x2e) = dVar13;
                    uVar1 = CONCAT44(uVar2,iVar3 + 0x58);
                    uVar15 = (**(code **)((ulonglong)*(uint *)(iVar3 + 0x60) * 4))(uVar1);
                    *(undefined8 *)(piVar10 + 0x30) = uVar15;
                    uVar6 = *(undefined4 *)(*param1_01 + 0x1c0);
                    piVar10[1] = piVar10[1] + 1;
                    uStack_40 = CONCAT44(piVar10,piVar19);
                    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    dVar13 = (double)uVar16;
                    piStack_24 = piVar19;
                    piStack_20 = piVar10;
                    unnamed_function_13075(uVar6,(double)uVar16,&uStack_40);
                    iVar3 = piVar10[1];
                    piVar10[1] = iVar3 + -1;
                    if (iVar3 == 0) {
                      uVar1 = CONCAT44(uVar2,piVar10);
                      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
                      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                      iVar3 = piVar10[2];
                      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
                        uVar1 = CONCAT44(uVar2,piVar10);
                        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
                        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                      }
                    }
                  }
                }
                iVar3 = piVar7[1];
                piVar7[1] = iVar3 + -1;
                if (iVar3 == 0) {
                  uVar1 = CONCAT44(uVar2,piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
                  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                  iVar3 = piVar7[2];
                  if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44(uVar2,piVar7);
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
                    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                  }
                }
                uVar23 = unnamed_function_7011(param1_00);
                uVar21 = uVar21 + 1;
              } while (uVar21 < uVar23);
            }
            if ((piStack_4 != (int *)0x0) &&
               (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(uVar2,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
              uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar3 = piStack_4[2];
              if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(uVar2,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            iVar3 = piVar17[1];
            piVar17[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(CONCAT44(uVar2,piVar17));
            iVar3 = piVar17[2];
            if ((iVar3 != 0) && (piVar17[2] = iVar3 + -1, iVar3 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            return;
          }
        }
        else {
          if (uVar23 < 2) {
            uVar22 = uVar22 & uVar16 - 1;
          }
          else if (uVar16 <= uVar22) {
            uVar22 = uVar22 % uVar16;
          }
          if (uVar22 != uVar21) {
            return;
          }
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
  }
  return;
}



/* F13275   WASM index 13275  Address 0x80f63996 */

void unnamed_function_13275(int *param1,undefined4 param2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int *apiStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  uint *puStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  char *pcStack_5c;
  int *piStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar15 = *(int *)(*param1 + 0x188);
  if (iVar15 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x140159;
    uStack_a0 = 0x800140159;
    uVar8 = unnamed_function_7014(param2,&uStack_a0);
    iVar9 = unnamed_function_5749(uVar8);
    if (iVar9 == 0) {
      dVar13 = unnamed_function_5753(uVar8);
    }
    else {
      lVar14 = unnamed_function_5751(uVar8);
      dVar13 = (double)lVar14;
    }
    iVar9 = unnamed_function_5280(dVar13);
    uStack_c = 3;
    uStack_10 = 0x153fd3;
    uStack_a8 = 0x300153fd3;
    uVar8 = unnamed_function_7014(param2,&uStack_a8);
    iVar10 = unnamed_function_5749(uVar8);
    if (iVar10 == 0) {
      dVar13 = unnamed_function_5753(uVar8);
    }
    else {
      lVar14 = unnamed_function_5751(uVar8);
      dVar13 = (double)lVar14;
    }
    uVar11 = unnamed_function_5280(dVar13);
    uVar17 = *(uint *)(iVar15 + 0x14);
    if ((uVar17 != 0) && (*(int *)(iVar15 + 0x1c) != 0)) {
      uVar22 = uVar17 - 1 & uVar11;
      uVar23 = popcnt(uVar17);
      if ((1 < uVar23) && (uVar22 = uVar11, uVar17 <= uVar11)) {
        uVar22 = uVar11 % uVar17;
      }
      puVar18 = *(undefined4 **)(*(int *)(iVar15 + 0x10) + uVar22 * 4);
      if ((puVar18 != (undefined4 *)0x0) && (piVar19 = (int *)*puVar18, piVar19 != (int *)0x0)) {
        uVar16 = (iVar9 << 0x1e) >> 0x1f & 7;
        do {
          uVar20 = piVar19[1];
          if (uVar11 == uVar20) {
            if (piVar19[2] == uVar11) {
              iVar15 = *(int *)(*(int *)(iVar15 + 4) + piVar19[3] * 8 + 4);
              if (iVar15 == 0) {
                return;
              }
              uStack_14 = 3;
              uStack_18 = 0x1516b8;
              uStack_b0 = 0x3001516b8;
              uVar8 = unnamed_function_7014(param2,&uStack_b0);
              iVar9 = unnamed_function_5749(uVar8);
              if (iVar9 == 0) {
                dVar13 = unnamed_function_5753(uVar8);
              }
              else {
                lVar14 = unnamed_function_5751(uVar8);
                dVar13 = (double)lVar14;
              }
              iVar10 = unnamed_function_5280(dVar13);
              iVar21 = *param1;
              uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
              unnamed_function_13351(&iStack_24,iVar15);
              piVar19 = piStack_1c;
              pcVar4 = pcStack_20;
              iVar9 = iStack_24;
              if (piStack_1c == (int *)0x0) {
                if (*(int *)(*param1 + 0x23c) != 0) goto code_r0x80f63bd1;
code_r0x80f63cd4:
                puStack_2c = (uint *)0x1743cc;
                piStack_38 = (int *)export::_Znwm(0x18);
                *(bool *)(piStack_38 + 5) = iVar10 < 1;
                piStack_38[4] = uVar16;
                piStack_38[3] = (int)piVar19;
                piStack_38[2] = (int)pcVar4;
                piStack_38[1] = iVar9;
                *piStack_38 = iVar21;
                puStack_2c = (uint *)0x1d4ed4;
                uStack_30 = 0x356b;
              }
              else {
                piStack_1c[1] = piStack_1c[1] + 1;
                if (*(int *)(*param1 + 0x23c) == 0) {
                  piStack_1c[1] = piStack_1c[1] + 1;
                  goto code_r0x80f63cd4;
                }
code_r0x80f63bd1:
                puStack_2c = (uint *)0x1743cc;
                uStack_3c = 7;
                uStack_40 = 0x144f13;
                uStack_b8 = 0x700144f13;
                uVar12 = unnamed_function_7014(param2,&uStack_b8);
                dVar13 = unnamed_function_5753(uVar12);
                piVar6 = piStack_1c;
                pcVar5 = pcStack_20;
                iVar3 = iStack_24;
                if (piStack_1c != (int *)0x0) {
                  piStack_1c[1] = piStack_1c[1] + 1;
                }
                if (piVar19 != (int *)0x0) {
                  piVar19[1] = piVar19[1] + 1;
                }
                piStack_38 = (int *)export::_Znwm(0x38);
                puVar2 = puStack_2c;
                *(bool *)(piStack_38 + 0xd) = iVar10 < 1;
                piStack_38[0xc] = uVar16;
                *(double *)(piStack_38 + 6) = dVar13;
                piStack_38[4] = uVar16;
                piStack_38[0xb] = (int)piVar19;
                piStack_38[10] = (int)pcVar4;
                piStack_38[9] = iVar9;
                piStack_38[8] = iVar21;
                piStack_38[3] = (int)piVar6;
                piStack_38[2] = (int)pcVar5;
                piStack_38[1] = iVar3;
                *piStack_38 = iVar21;
                uStack_30 = 0x356a;
                puStack_2c = (uint *)0x1d4ec4;
                if (*(uint *)((int)puVar2 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)((int)puVar2 + 4) * 4))
                            (CONCAT44(uVar8,&uStack_d0));
                }
              }
              uStack_44 = 3;
              uStack_48 = 0x153fd3;
              uStack_c0 = 0x300153fd3;
              uVar8 = unnamed_function_7014(param2,&uStack_c0);
              iVar9 = unnamed_function_5749(uVar8);
              if (iVar9 == 0) {
                dVar13 = unnamed_function_5753(uVar8);
              }
              else {
                lVar14 = unnamed_function_5751(uVar8);
                dVar13 = (double)lVar14;
              }
              uVar8 = unnamed_function_5280(dVar13);
              uStack_4c = 3;
              uStack_50 = 0x1516b8;
              uStack_c8 = 0x3001516b8;
              uVar12 = unnamed_function_7014(param2,&uStack_c8);
              iVar9 = unnamed_function_5749(uVar12);
              if (iVar9 == 0) {
                dVar13 = unnamed_function_5753(uVar12);
              }
              else {
                lVar14 = unnamed_function_5751(uVar12);
                dVar13 = (double)lVar14;
              }
              iVar9 = unnamed_function_5280(dVar13);
              piVar6 = piStack_1c;
              uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
              iStack_60 = iStack_24;
              pcStack_5c = pcStack_20;
              piStack_58 = piStack_1c;
              if (piStack_1c != (int *)0x0) {
                piStack_1c[1] = piStack_1c[1] + 1;
              }
              iVar10 = *(int *)(*param1 + 0x1c0);
              iStack_54 = iVar9;
              if (iVar10 != 0) {
                uStack_80 = CONCAT44(uStack_34,piStack_38);
                iStack_64 = 0x1d4ee4;
                piStack_68 = (int *)0x356c;
                uStack_70 = CONCAT44(uStack_70._4_4_,uVar8);
                uStack_78 = uStack_30;
                puStack_74 = puStack_2c;
                if (*puStack_2c != 0) {
                  uVar7 = CONCAT44(uVar12,piStack_38);
                  uVar8 = (**(code **)((ulonglong)*puStack_2c * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                  uStack_80 = CONCAT44(uStack_80._4_4_,uVar8);
                }
                uStack_84 = CONCAT31(uStack_84._1_3_,1);
                if (piVar6 != (int *)0x0) {
                  piVar6[1] = piVar6[1] + 1;
                }
                iStack_8c = 0x1d4ef4;
                uStack_90 = 0x356d;
                uStack_88 = uVar16;
                apiStack_98[0] = (int *)export::_Znwm(0x10);
                apiStack_98[0][3] = iVar9;
                apiStack_98[0][2] = (int)piVar6;
                apiStack_98[0][1] = (int)pcStack_20;
                *apiStack_98[0] = iStack_24;
                uStack_d0 = CONCAT44(uStack_84,uStack_88);
                iVar9 = unnamed_function_13079(iVar10,&uStack_70,&uStack_80,&uStack_d0,apiStack_98);
                if (*(uint *)(iStack_8c + 4) != 0) {
                  uVar7 = CONCAT44(uVar12,apiStack_98[0]);
                  (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                }
                if (puStack_74[1] != 0) {
                  uVar7 = CONCAT44(uVar12,(undefined4)uStack_80);
                  (**(code **)((ulonglong)puStack_74[1] * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                }
                if (*(uint *)(iStack_64 + 4) != 0) {
                  uVar7 = CONCAT44(uVar12,(undefined4)uStack_70);
                  (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                }
                if (iVar9 != 0) goto code_r0x80f63fd2;
              }
              if (((iStack_24 != 0) && (pcStack_20 != (char *)0x0)) && (*pcStack_20 == '\x01')) {
                iVar9 = unnamed_function_13353(&iStack_60);
                *(int *)(iVar9 + 0xf4) = iStack_54;
              }
              if ((char)puStack_2c[2] == '\0') {
                uVar7 = CONCAT44(uVar12,&piStack_38);
                (**(code **)((ulonglong)uStack_30 * 4))(uVar7);
                uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
              }
              piStack_68 = (int *)0x0;
              uStack_70 = 1;
              unnamed_function_13936(iVar15,&uStack_70);
              piVar1 = piStack_68;
              piVar6 = piStack_58;
              if ((piStack_68 != (int *)0x0) &&
                 (iVar15 = piStack_68[1], piStack_68[1] = iVar15 + -1, iVar15 == 0)) {
                uVar7 = CONCAT44(uVar12,piStack_68);
                (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(uVar7);
                uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                iVar15 = piVar1[2];
                if ((iVar15 == 0) || (piVar1[2] = iVar15 + -1, piVar6 = piStack_58, iVar15 == 0)) {
                  uVar7 = CONCAT44(uVar12,piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                  piVar6 = piStack_58;
                }
              }
code_r0x80f63fd2:
              if ((piVar6 != (int *)0x0) &&
                 (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0)) {
                uVar7 = CONCAT44(uVar12,piVar6);
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar7);
                uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                iVar15 = piVar6[2];
                if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar7 = CONCAT44(uVar12,piVar6);
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                }
              }
              if (puStack_2c[1] != 0) {
                uVar7 = CONCAT44(uVar12,piStack_38);
                (**(code **)((ulonglong)puStack_2c[1] * 4))(uVar7);
                uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
              }
              if ((piVar19 != (int *)0x0) &&
                 (iVar15 = piVar19[1], piVar19[1] = iVar15 + -1, iVar15 == 0)) {
                uVar7 = CONCAT44(uVar12,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar7);
                uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                iVar15 = piVar19[2];
                if ((iVar15 == 0) || (piVar19[2] = iVar15 + -1, iVar15 == 0)) {
                  uVar7 = CONCAT44(uVar12,piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
                  uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
                }
              }
              if (piStack_1c == (int *)0x0) {
                return;
              }
              iVar15 = piStack_1c[1];
              piStack_1c[1] = iVar15 + -1;
              if (iVar15 != 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar12,piStack_1c));
              iVar15 = piStack_1c[2];
              if ((iVar15 != 0) && (piStack_1c[2] = iVar15 + -1, iVar15 != 0)) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
              return;
            }
          }
          else {
            if (uVar23 < 2) {
              uVar20 = uVar20 & uVar17 - 1;
            }
            else if (uVar17 <= uVar20) {
              uVar20 = uVar20 % uVar17;
            }
            if (uVar20 != uVar22) {
              return;
            }
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
    }
  }
  return;
}



/* F13276   WASM index 13276  Address 0x80f640e8 */

void unnamed_function_13276(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1c [20];
  int *piStack_8;
  char cStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *(int *)(*piVar2 + 0x23c);
  if (iVar3 != 0) {
    if (((piVar2[1] == 0) || ((char *)piVar2[2] == (char *)0x0)) || (*(char *)piVar2[2] != '\x01'))
    {
      cStack_4 = '\0';
      auStack_1c[0] = 0;
    }
    else {
      uVar1 = unnamed_function_13353(piVar2 + 1);
      unnamed_function_13556(auStack_1c,uVar1);
    }
    unnamed_function_13558(iVar3,auStack_1c,piVar2[4],*(double *)(piVar2 + 6));
    if (((cStack_4 == '\x01') && (piStack_8 != (int *)0x0)) &&
       (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar3 = piStack_8[2];
      if ((iVar3 == 0) || (piStack_8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  iVar3 = *(int *)(piVar2[8] + 0x238);
  if ((((iVar3 != 0) && (piVar2[9] != 0)) && ((char *)piVar2[10] != (char *)0x0)) &&
     (*(char *)piVar2[10] == '\x01')) {
    uVar1 = unnamed_function_13353(piVar2 + 9);
    unnamed_function_13628(iVar3,uVar1,piVar2[0xc],(uint)*(byte *)(piVar2 + 0xd));
  }
  return;
}



/* F13277   WASM index 13277  Address 0x80f64209 */

void unnamed_function_13277(int *param1)

{
  undefined4 param2;
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  param1_00 = *(int *)(*piVar1 + 0x238);
  if ((((param1_00 != 0) && (piVar1[1] != 0)) && ((char *)piVar1[2] != (char *)0x0)) &&
     (*(char *)piVar1[2] == '\x01')) {
    param2 = unnamed_function_13353(piVar1 + 1);
    unnamed_function_13628(param1_00,param2,piVar1[4],(uint)*(byte *)(piVar1 + 5));
  }
  return;
}



/* F13278   WASM index 13278  Address 0x80f64258 */

uint unnamed_function_13278(int *param1,int param2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = (int)*(char *)(param2 + 0x43);
  iVar1 = *(int *)(param2 + 0x3c);
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 3) {
    psVar2 = *(short **)(param2 + 0x38);
    if (-1 < iVar4) {
      psVar2 = (short *)(param2 + 0x38);
    }
    if (*psVar2 == 0x776f && (char)psVar2[1] == 'n') {
      iVar4 = (int)*(char *)(param2 + 0x57);
      iVar1 = *(int *)(param2 + 0x50);
      if (-1 < iVar4) {
        iVar1 = iVar4;
      }
      if (iVar1 == 2) {
        psVar2 = *(short **)(param2 + 0x4c);
        if (-1 < iVar4) {
          psVar2 = (short *)(param2 + 0x4c);
        }
        if (*psVar2 == 0x6370) {
          return 0;
        }
        if ((*(byte *)(param2 + 0x44) & 1) == 0) {
          return 0;
        }
      }
      else if (*(char *)(param2 + 0x44) != '\x01') {
        return 0;
      }
      uVar3 = (uint)(*(int *)(param2 + 0x48) == *param1);
    }
  }
  return uVar3;
}



/* F13279   WASM index 13279  Address 0x80f642fa */

void unnamed_function_13279(int *param1)

{
  int iVar1;
  int *param1_00;
  
  param1_00 = (int *)*param1;
  if (((*param1_00 != 0) && ((char *)param1_00[1] != (char *)0x0)) &&
     (*(char *)param1_00[1] == '\x01')) {
    iVar1 = unnamed_function_13353(param1_00);
    *(int *)(iVar1 + 0xf4) = param1_00[3];
  }
  return;
}



/* F13280   WASM index 13280  Address 0x80f64332 */

void unnamed_function_13280(int *param1,double param2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 ****ppppuVar4;
  byte bVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 param1_00;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint param3;
  char *pcVar17;
  int iVar18;
  byte *param2_00;
  undefined4 *puVar19;
  byte *param1_01;
  undefined4 uVar20;
  double dVar21;
  double dVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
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
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined8 uStack_168;
  int *piStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [12];
  undefined1 (*pauStack_11c) [16];
  longlong lStack_118;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  int *piStack_b0;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined4 ***pppuStack_88;
  char cStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined4 uStack_81;
  char cStack_7d;
  double dStack_78;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [40];
  undefined1 auStack_10 [16];
  
  uVar26 = 0;
  iVar24 = 0;
  param1_00 = unnamed_function_7032(auStack_10,0xc);
  if ((uRam001dd774 & 1) != 0) {
    uVar26 = unnamed_function_1576(5);
  }
  uVar7 = unnamed_function_1573(0x15);
  if (((char)param1[0x46] == '\x01') &&
     (dVar28 = *(double *)(param1 + 0x50), *(double *)(param1 + 0x50) = dVar28 - param2,
     dVar28 - param2 < 0.0)) {
    *(undefined1 *)(param1 + 0x46) = 0;
    iVar13 = unnamed_function_13371(param1 + 2);
    if (iVar13 == 0) {
      iVar13 = unnamed_function_5754(param1 + 4);
      if (iVar13 != 0) goto code_r0x80f643d5;
    }
    if (*(int *)(*param1 + 0x140) != 0) {
      unnamed_function_751(*(int *)(*param1 + 0x140),0.04);
    }
  }
code_r0x80f643d5:
  iVar13 = *param1;
  if ((*(char *)(iVar13 + 1) != '\0') || (*(char *)(iVar13 + 2) == '\x01')) {
    param1[0x33] = 0;
    param1[0x34] = 0;
    piVar14 = (int *)param1[0x35];
    param1[0x35] = 0;
    if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(CONCAT44(in_register_20000004,piVar14));
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    param1[0x36] = 0;
    param1[0x37] = 0;
    piVar14 = (int *)param1[0x38];
    param1[0x38] = 0;
    if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar13 = piVar14[2];
      if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    param1[0x40] = 0;
    param1[0x41] = 0;
    piVar14 = (int *)param1[0x42];
    param1[0x42] = 0;
    if (piVar14 == (int *)0x0) {
      param1[0x39] = 0;
      iVar13 = 0;
    }
    else {
      iVar24 = piVar14[1];
      piVar14[1] = iVar24 + -1;
      if (iVar24 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar24 = piVar14[2];
        if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      param1[0x39] = param1[0x40];
      iVar24 = param1[0x41];
      iVar13 = param1[0x42];
      if (iVar13 == 0) {
        iVar13 = 0;
      }
      else {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
    }
    param1[0x3a] = iVar24;
    piVar14 = (int *)param1[0x3b];
    param1[0x3b] = iVar13;
    if ((piVar14 != (int *)0x0) && (iVar24 = piVar14[1], piVar14[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar24 = piVar14[2];
      if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    iVar13 = param1[0x2c];
    iVar24 = iVar13;
    if (param1[0x2d] != 0) {
      iVar24 = param1[0x2d] * 0xc;
      do {
        piVar14 = *(int **)(iVar24 + iVar13 + -4);
        if ((piVar14 != (int *)0x0) && (iVar25 = piVar14[1], piVar14[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar25 = piVar14[2];
          if ((iVar25 == 0) || (piVar14[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar24 = iVar24 + -0xc;
      } while (iVar24 != 0);
      iVar24 = param1[0x2c];
    }
    param1[0x2d] = (iVar13 - iVar24) / 0xc;
    iVar13 = param1[0x2f];
    iVar24 = iVar13;
    if (param1[0x30] != 0) {
      iVar24 = param1[0x30] * 0xc;
      do {
        piVar14 = *(int **)(iVar24 + iVar13 + -4);
        if ((piVar14 != (int *)0x0) && (iVar25 = piVar14[1], piVar14[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar25 = piVar14[2];
          if ((iVar25 == 0) || (piVar14[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar24 = iVar24 + -0xc;
      } while (iVar24 != 0);
      iVar24 = param1[0x2f];
    }
    *(undefined1 *)(param1 + 0x4a) = 0;
    param1[0x30] = (iVar13 - iVar24) / 0xc;
    cStack_84 = '\0';
    pppuStack_88 = (undefined4 ****)0x656e6f6e;
    cStack_7d = '\x04';
    unnamed_function_13281(param1,&pppuStack_88);
    if (cStack_7d < '\0') {
      unnamed_function_14769(pppuStack_88);
    }
    goto code_r0x80f6621d;
  }
  if (*(int *)(iVar13 + 0x264) == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (uint)*(byte *)(*(int *)(iVar13 + 0x264) + 0x31);
  }
  dVar28 = 0.1;
  if (param2 <= 0.1) {
    dVar28 = param2;
  }
  dVar29 = *(double *)(param1 + 0x2a);
  *(double *)(param1 + 0x2a) = dVar28 + dVar29;
  if (0.15 <= dVar28 + dVar29) {
    param1[0x2a] = 0;
    param1[0x2b] = 0;
    unnamed_function_13282(param1,uVar15 & 1);
  }
  uVar6 = CONCAT44(in_register_20000004,param1);
  unnamed_function_13283(param1,uVar15 & 1);
  uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar13 = *param1;
  piVar14 = param1 + 0x32;
  piVar16 = param1 + 0x2f;
  iVar25 = *piVar16;
  iVar24 = iVar25;
  if (param1[0x30] != 0) {
    iVar24 = param1[0x30] * 0xc;
    do {
      piVar9 = *(int **)(iVar24 + iVar25 + -4);
      if ((piVar9 != (int *)0x0) && (iVar18 = piVar9[1], piVar9[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar6);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
        }
      }
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar24 = iVar24 + -0xc;
    } while (iVar24 != 0);
    iVar24 = *piVar16;
  }
  param1[0x30] = (iVar25 - iVar24) / 0xc;
  if (piVar14 != (int *)0x0) {
    *piVar14 = 0;
  }
  if ((*(int *)(iVar13 + 0x188) != 0) && (*(int *)(iVar13 + 0x138) != 0)) {
    unnamed_function_13341(&uStack_150,iVar13);
    if ((char)lStack_118 == '\x01') {
      uStack_154 = 10;
      uStack_158 = 0x142c9a;
      uStack_1c0 = 0xa00142c9a;
      uVar8 = unnamed_function_7014(&uStack_140,&uStack_1c0);
      iVar24 = unnamed_function_5749(uVar8);
      if (iVar24 == 0) {
        dVar28 = unnamed_function_5753(uVar8);
      }
      else {
        lVar12 = unnamed_function_5751(uVar8);
        dVar28 = (double)lVar12;
      }
      iVar24 = unnamed_function_5280(dVar28);
      uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
      if (iVar24 == 1) {
        iVar24 = *(int *)(iVar13 + 0x218);
        if (iVar24 == 0) {
          piStack_160 = (int *)0x0;
          uStack_168 = 0;
        }
        else {
          uStack_168 = *(undefined8 *)(iVar24 + 0xe4);
          piStack_160 = *(int **)(iVar24 + 0xec);
          if (piStack_160 != (int *)0x0) {
            piStack_160[1] = piStack_160[1] + 1;
          }
        }
        iStack_16c = 0xb;
        uStack_170 = 0x144d77;
        uStack_1c8 = 0xb00144d77;
        uVar8 = unnamed_function_7014(&uStack_140,&uStack_1c8);
        iVar24 = unnamed_function_5749(uVar8);
        if (iVar24 == 0) {
          dVar28 = unnamed_function_5753(uVar8);
        }
        else {
          lVar12 = unnamed_function_5751(uVar8);
          dVar28 = (double)lVar12;
        }
        iVar24 = unnamed_function_5280(dVar28);
        uStack_174 = 10;
        uStack_178 = 0x148549;
        uStack_1d0 = 0xa00148549;
        uVar8 = unnamed_function_7014(&uStack_140,&uStack_1d0);
        iVar25 = unnamed_function_5749(uVar8);
        if (iVar25 == 0) {
          dVar28 = unnamed_function_5753(uVar8);
        }
        else {
          lVar12 = unnamed_function_5751(uVar8);
          dVar28 = (double)lVar12;
        }
        iVar25 = unnamed_function_5280(dVar28);
        uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
        if ((*(int *)(iVar13 + 0x218) == 0) ||
           (*(char *)(*(int *)(iVar13 + 0x218) + 0xa0) != '\x01')) {
code_r0x80f64ab5:
          bVar1 = false;
          iVar18 = unnamed_function_13340(iVar13,&uStack_140);
        }
        else {
          uStack_17c = 10;
          uStack_180 = 0x142c83;
          uStack_1d8 = 0xa00142c83;
          uVar20 = unnamed_function_7014(&uStack_140,&uStack_1d8);
          iVar18 = unnamed_function_4610(uVar20);
          if ((iVar18 != 1) ||
             (((((int *)uStack_168 == (int *)0x0 || (uStack_168._4_4_ == (char *)0x0)) ||
               (*uStack_168._4_4_ != '\x01')) || (*(char *)((int)(int *)uStack_168 + 8) != '\x01')))
             ) goto code_r0x80f64ab5;
          if (param1[0x30] == param1[0x31]) {
            piVar9 = (int *)unnamed_function_13263(piVar16,&uStack_168);
          }
          else {
            piVar9 = (int *)(*piVar16 + param1[0x30] * 0xc);
            piVar9[1] = (int)uStack_168._4_4_;
            *piVar9 = (int)(int *)uStack_168;
            piVar9[2] = (int)piStack_160;
            if (piStack_160 != (int *)0x0) {
              piStack_160[1] = piStack_160[1] + 1;
            }
            piVar9 = piVar9 + 3;
          }
          param1[0x30] = ((int)piVar9 - *piVar16) / 0xc;
          bVar1 = true;
          iVar18 = 0;
        }
        if (piVar14 != (int *)0x0) {
          *piVar14 = iVar18;
        }
        if (iVar18 < 1) {
          if (!bVar1) {
            uStack_188 = 0xc0013363f;
            uStack_1e0 = 0xc0013363f;
            uVar20 = unnamed_function_7014(&uStack_140,&uStack_1e0);
            iVar18 = unnamed_function_4610(uVar20);
            if (iVar18 == 1) {
              uStack_190 = 0xa00142c83;
              uStack_208 = 0xa00142c83;
              uVar8 = unnamed_function_7014(&uStack_140,&uStack_208);
              iVar13 = unnamed_function_4610(uVar8);
              if (iVar13 == 1) {
                iVar13 = unnamed_function_13347(&uStack_168);
                if ((iVar13 != 0) &&
                   (dVar28 = unnamed_function_13356(&uStack_168), dVar28 <= (double)iVar24 / 100.0))
                {
                  unnamed_function_13262(piVar16,&uStack_168);
                }
              }
            }
            else if (iVar18 != 2) {
              if (iVar18 == 3) {
                uStack_198 = 0xa00142c83;
                uStack_1f8 = 0xa00142c83;
                uVar8 = unnamed_function_7014(&uStack_140,&uStack_1f8);
                iVar25 = unnamed_function_4610(uVar8);
                if (iVar25 == 1) {
                  iVar25 = unnamed_function_13347(&uStack_168);
                  if (iVar25 != 0) {
                    uStack_19c = 0xb;
                    uStack_1a0 = 0x144490;
                    uStack_200 = 0xb00144490;
                    uVar8 = unnamed_function_7014(&uStack_140,&uStack_200);
                    iVar25 = unnamed_function_4610(uVar8);
                    uVar8 = unnamed_function_13343
                                      (iVar13,(double)iVar25,(double)iVar24 / 100.0,piVar16);
                    iVar24 = unnamed_function_13362(uVar8,&uStack_168);
                    if (iVar24 < 0) {
                      unnamed_function_13337(uVar8);
                    }
                    else {
                      unnamed_function_13342(uVar8,&uStack_168);
                    }
                  }
                }
              }
              else if (iVar18 != 4) {
                if (iVar18 == 5) {
                  uStack_1a4 = 10;
                  uStack_1a8 = 0x142c83;
                  uStack_1f0 = 0xa00142c83;
                  uVar8 = unnamed_function_7014(&uStack_140,&uStack_1f0);
                  iVar24 = unnamed_function_4610(uVar8);
                  if (iVar24 == 1) {
                    unnamed_function_13346
                              (iVar13,*(int *)(iVar13 + 0x138) + 0x30,(double)iVar25 / 100.0,piVar16
                              );
                  }
                }
                else if (iVar18 == 6) {
                  uStack_1ac = 10;
                  uStack_1b0 = 0x142c83;
                  uStack_1e8 = 0xa00142c83;
                  uVar20 = unnamed_function_7014(&uStack_140,&uStack_1e8);
                  iVar24 = unnamed_function_4610(uVar20);
                  if (iVar24 == 1) {
                    iVar24 = unnamed_function_13347(&uStack_168);
                    if (iVar24 != 0) {
                      iVar24 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_168 + 0x10) * 4))
                                         (CONCAT44(uVar8,(int *)uStack_168));
                      uVar8 = unnamed_function_13346
                                        (iVar13,iVar24 + 0x30,(double)iVar25 / 100.0,piVar16);
                      unnamed_function_13342(uVar8,&uStack_168);
                    }
                  }
                }
              }
            }
          }
          uStack_1b4 = 0xc;
          uStack_1b8 = 0x1380aa;
          uStack_210 = 0xc001380aa;
          uVar8 = unnamed_function_7014(&uStack_140,&uStack_210);
          iVar24 = unnamed_function_5749(uVar8);
          if (iVar24 == 0) {
            dVar28 = unnamed_function_5753(uVar8);
          }
          else {
            lVar12 = unnamed_function_5751(uVar8);
            dVar28 = (double)lVar12;
          }
          iVar24 = unnamed_function_5280(dVar28);
          uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
          if ((0 < iVar24) && (iVar24 < param1[0x30])) {
            unnamed_function_13348(piVar16,iVar24);
          }
        }
        piVar14 = piStack_160;
        if ((piStack_160 != (int *)0x0) &&
           (iVar24 = piStack_160[1], piStack_160[1] = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_160);
          (**(code **)((ulonglong)*(uint *)(*piStack_160 + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = piVar14[2];
          if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
    }
    if ((char)lStack_118 == '\x01') {
      pauVar11 = pauStack_11c;
      if ((pauStack_11c != (undefined1 (*) [16])0x0) &&
         (iVar24 = *(int *)((int)pauStack_11c + 4), *(int *)((int)pauStack_11c + 4) = iVar24 + -1,
         iVar24 == 0)) {
        uVar6 = CONCAT44(uVar8,pauStack_11c);
        (**(code **)((ulonglong)*(uint *)(*(int *)pauStack_11c + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar24 = *(int *)((int)pauVar11 + 8);
        if ((iVar24 == 0) || (*(int *)((int)pauVar11 + 8) = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(uVar8,pauVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)pauVar11 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar20 = auStack_128._4_4_;
      if (((int *)auStack_128._4_4_ != (int *)0x0) &&
         (iVar24 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar24 + -1,
         iVar24 == 0)) {
        uVar6 = CONCAT44(uVar8,auStack_128._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar24 = *(int *)(uVar20 + 8);
        if ((iVar24 == 0) || (*(int *)(uVar20 + 8) = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(uVar8,uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar20 = auStack_138._12_4_;
      if (((int *)auStack_138._12_4_ != (int *)0x0) &&
         (iVar24 = *(int *)(auStack_138._12_4_ + 4), *(int *)(auStack_138._12_4_ + 4) = iVar24 + -1,
         iVar24 == 0)) {
        uVar6 = CONCAT44(uVar8,auStack_138._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._12_4_ + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar24 = *(int *)(uVar20 + 8);
        if ((iVar24 == 0) || (*(int *)(uVar20 + 8) = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(uVar8,uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
  }
  piVar16 = param1 + 0x36;
  piVar9 = param1 + 0x33;
  unnamed_function_13284(auStack_b8,param1,piVar16,piVar9,(uint)*(byte *)(param1 + 0x3c));
  unnamed_function_13285(&pppuStack_88,param1,auStack_b8,uVar15 & 1);
  param1[0x39] = (int)pppuStack_88;
  piVar14 = (int *)param1[0x3b];
  *(ulonglong *)(param1 + 0x3a) =
       CONCAT17(cStack_7d,CONCAT43(uStack_81,CONCAT12(uStack_82,CONCAT11(uStack_83,cStack_84))));
  if ((piVar14 != (int *)0x0) && (iVar24 = piVar14[1], piVar14[1] = iVar24 + -1, iVar24 == 0)) {
    uVar6 = CONCAT44(uVar8,piVar14);
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar6);
    uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar24 = piVar14[2];
    if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
      uVar6 = CONCAT44(uVar8,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_b0 != (int *)0x0) &&
     (iVar24 = piStack_b0[1], piStack_b0[1] = iVar24 + -1, iVar24 == 0)) {
    uVar6 = CONCAT44(uVar8,piStack_b0);
    (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 8) * 4))(uVar6);
    uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar24 = piStack_b0[2];
    if ((iVar24 == 0) || (piStack_b0[2] = iVar24 + -1, iVar24 == 0)) {
      uVar6 = CONCAT44(uVar8,piStack_b0);
      (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 0x10) * 4))(uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  param3 = uVar15 & 1;
  bVar23 = 0;
  if (uVar26 == 0) {
    if (param3 == 0) {
      iVar24 = *param1;
      if ((*(int *)(iVar24 + 0x114) != 0) && (iVar13 = *(int *)(iVar24 + 0x138), iVar13 != 0)) {
        dVar28 = -1.0;
        if (((*(int *)(iVar24 + 0x204) == 0) ||
            (((*(char *)(*(int *)(iVar24 + 0x204) + 0x23) != '\0' ||
              (iVar24 = unnamed_function_3704
                                  (*(int *)(iVar24 + 0x114),-*(double *)(iVar13 + 0x30),
                                   *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40)),
              iVar24 == 0)) || (dVar28 = *(double *)(iVar24 + 0x28), dVar28 < 0.0)))) &&
           ((*(char *)(*param1 + 0x480) == '\0' &&
            (iVar24 = unnamed_function_3705
                                (*(undefined4 *)(*param1 + 0x114),-*(double *)(iVar13 + 0x30),
                                 *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40)), iVar24 != 0
            )))) {
          dVar28 = *(double *)(iVar24 + 0x20);
        }
        if ((0.0 <= dVar28) && (iVar24 = unnamed_function_13286(param1,dVar28,0), iVar24 == 0)) {
          unnamed_function_547(&pppuStack_88,0x13ccd9);
          goto code_r0x80f652fd;
        }
      }
      bVar1 = false;
      bVar2 = false;
      iVar24 = param1[0x36];
      if ((((iVar24 != 0) && (bVar1 = bVar2, (char *)param1[0x37] != (char *)0x0)) &&
          (*(char *)param1[0x37] == '\x01')) && (*(char *)((int)param1 + 0xf2) == '\x01')) {
        bVar1 = param1[0x39] == iVar24;
      }
      if ((param1[0x33] == 0) || (pcVar17 = (char *)param1[0x34], pcVar17 == (char *)0x0)) {
        if (bVar1) {
code_r0x80f65180:
          cStack_84 = '\0';
          pppuStack_88 = (undefined4 ****)0x6b6c6174;
          cStack_7d = '\x04';
        }
        else {
code_r0x80f651ee:
          if ((((iVar24 == 0) || ((char *)param1[0x37] == (char *)0x0)) ||
              (*(char *)param1[0x37] != '\x01')) || (*(char *)((int)param1 + 0xf2) != '\x01')) {
            if (param1[0x2d] == 0) {
              iVar24 = *param1;
              if (((*(int *)(iVar24 + 0x204) != 0) &&
                  (*(char *)(*(int *)(iVar24 + 0x204) + 0x23) == '\0')) &&
                 (*(int *)(iVar24 + 0x114) != 0)) {
                iVar13 = *(int *)(iVar24 + 0x138);
                iVar24 = unnamed_function_3704
                                   (*(int *)(iVar24 + 0x114),-*(double *)(iVar13 + 0x30),
                                    *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40));
                if (iVar24 != 0) {
                  unnamed_function_547(&pppuStack_88,0x13ccd9);
                  goto code_r0x80f652fd;
                }
                iVar24 = *param1;
              }
              if ((*(int *)(iVar24 + 0x114) != 0) && (*(char *)(iVar24 + 0x480) == '\0')) {
                iVar13 = *(int *)(iVar24 + 0x138);
                iVar24 = unnamed_function_3705
                                   (*(int *)(iVar24 + 0x114),-*(double *)(iVar13 + 0x30),
                                    *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40));
                if (iVar24 != 0) {
                  unnamed_function_547(&pppuStack_88,0x13ccd9);
                  goto code_r0x80f652fd;
                }
              }
              unnamed_function_547(&pppuStack_88,0x1430d2);
            }
            else {
              cStack_7d = '\x06';
              uStack_82 = 0;
              pppuStack_88 = ppppuRam0013ccd9;
              cStack_84 = (char)uRam0013ccdd;
              uStack_83 = (undefined1)((ushort)uRam0013ccdd >> 8);
            }
          }
          else {
            unnamed_function_547(&pppuStack_88,0x13ca4b);
          }
        }
      }
      else {
        if ((*pcVar17 == '\x01') && (bVar23 = 0, (char)param1[0x3c] == '\0')) {
          bVar23 = *(byte *)((int)param1 + 0xf1);
        }
        if (bVar1) goto code_r0x80f65180;
        if (*pcVar17 != '\x01') goto code_r0x80f651ee;
        uVar20 = 0x13ca4b;
        if (((bVar23 & 1) == 0) && (uVar20 = 0x13ccd9, param1[0x2d] == 0)) {
          uVar20 = 0x1430d2;
        }
        uVar10 = unnamed_function_14745(uVar20);
        if (0x7fffffee < uVar10) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        ppppuVar4 = &pppuStack_88;
        cStack_7d = (char)uVar10;
        if (10 < uVar10) {
          pppuStack_88 = (undefined4 ***)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
          iVar24 = (uVar10 & 0x7ffffff0) + 0x80000010;
          cStack_7d = (char)((uint)iVar24 >> 0x18);
          uStack_83 = (undefined1)(uVar10 >> 8);
          uStack_82 = (undefined1)(uVar10 >> 0x10);
          uStack_81._0_1_ = (undefined1)(uVar10 >> 0x18);
          uStack_81 = CONCAT31((int3)iVar24,(undefined1)uStack_81);
          ppppuVar4 = (undefined4 ****)pppuStack_88;
          cStack_84 = (char)uVar10;
        }
        if (uVar10 != 0) {
          memory_copy(0,0,uVar10,uVar20,ppppuVar4);
        }
        *(undefined1 *)((int)ppppuVar4 + uVar10) = 0;
      }
    }
    else {
      cStack_7d = '\x06';
      uStack_82 = 0;
      pppuStack_88 = ppppuRam0013ccd9;
      cStack_84 = (char)uRam0013ccdd;
      uStack_83 = (undefined1)((ushort)uRam0013ccdd >> 8);
    }
  }
  else {
    cStack_84 = '\0';
    pppuStack_88 = (undefined4 ****)0x656e6f6e;
    cStack_7d = '\x04';
  }
code_r0x80f652fd:
  unnamed_function_13281(param1,&pppuStack_88);
  if (cStack_7d < '\0') {
    unnamed_function_14769(pppuStack_88);
  }
  if ((((uVar26 == 0) && (pcVar17 = (char *)*param1, *pcVar17 == '\0')) &&
      (*(int *)(pcVar17 + 0x114) != 0)) && (iVar24 = *(int *)(pcVar17 + 0x138), iVar24 != 0)) {
    if (((*(int *)(pcVar17 + 0x204) == 0) || (*(char *)(*(int *)(pcVar17 + 0x204) + 0x23) != '\0'))
       || ((iVar13 = unnamed_function_3704
                               (*(int *)(pcVar17 + 0x114),-*(double *)(iVar24 + 0x30),
                                *(double *)(iVar24 + 0x38),*(double *)(iVar24 + 0x40)), iVar13 == 0
           || (iVar13 = unnamed_function_13286(param1,*(double *)(iVar13 + 0x28),param3),
              iVar13 != 0)))) {
      iVar13 = *param1;
      if ((*(char *)(iVar13 + 0x480) != '\0') ||
         ((*(int *)(iVar13 + 0x214) != 0 && (*(char *)(*(int *)(iVar13 + 0x214) + 0xb4) != '\0'))))
      goto code_r0x80f653f4;
      iVar24 = unnamed_function_3705
                         (*(undefined4 *)(iVar13 + 0x114),-*(double *)(iVar24 + 0x30),
                          *(double *)(iVar24 + 0x38),*(double *)(iVar24 + 0x40));
      if (iVar24 == 0) {
        bVar23 = 0;
      }
      else {
        uVar20 = unnamed_function_13286(param1,*(double *)(iVar24 + 0x20),param3);
        bVar23 = (byte)uVar20 ^ 1;
      }
    }
    else {
      bVar23 = 1;
    }
  }
  else {
code_r0x80f653f4:
    bVar23 = 0;
  }
  *(byte *)(param1 + 0x4a) = bVar23;
  if (((*(char *)*param1 != '\0') ||
      (iVar24 = unnamed_function_13052(*(undefined4 *)((char *)*param1 + 0x26c)), iVar24 != 0)) ||
     ((iVar24 = *(int *)(*param1 + 0x230), iVar24 != 0 &&
      ((0.0 < *(double *)(iVar24 + 0x10) || 0.0 < *(double *)(iVar24 + 8) &&
       ((*(byte *)(iVar24 + 0x58) & 1) == 0)))))) goto code_r0x80f6621d;
  uVar7 = uVar7 & (uVar26 ^ 1);
  if (((uRam001dd738 & 1) == 0) && ((uRam001dd730 >> 0x15 & 1) == 0)) {
    *(undefined1 *)((int)param1 + 0x119) = 0;
    if (uVar7 == 0) goto code_r0x80f6621d;
code_r0x80f654bf:
    pcVar17 = (char *)*param1;
    if ((((*(int *)(pcVar17 + 0x204) != 0) && (*(char *)(*(int *)(pcVar17 + 0x204) + 0x23) == '\0'))
        && (*pcVar17 == '\0')) && (*(int *)(pcVar17 + 0x114) != 0)) {
      iVar13 = *(int *)(pcVar17 + 0x138);
      iVar24 = unnamed_function_3704
                         (*(int *)(pcVar17 + 0x114),-*(double *)(iVar13 + 0x30),
                          *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40));
      if (iVar24 == 0) {
        if ((param1[0x2d] == 0) &&
           (iVar24 = unnamed_function_13286(param1,INFINITY,uVar15 & 1), iVar24 == 0)) {
          unnamed_function_6814(&pppuStack_88,*(undefined4 *)(*param1 + 0xf8));
          iVar25 = 0;
          dVar28 = -(double)CONCAT17((undefined1)uStack_81,
                                     CONCAT16(uStack_82,
                                              CONCAT15(uStack_83,CONCAT14(cStack_84,pppuStack_88))))
          ;
          dVar29 = SQRT(dVar28 * dVar28 + dStack_78 * dStack_78);
          iVar24 = iVar25;
          if ((1e-06 <= dVar29) &&
             (iVar18 = *(int *)(*(int *)(*param1 + 0x114) + 0xd8), iVar24 = 0, iVar18 != 0)) {
            iVar18 = iVar18 << 2;
            piVar14 = *(int **)(*(int *)(*param1 + 0x114) + 0xd4);
            dVar21 = 36.0;
            do {
              iVar24 = *piVar14;
              dVar27 = *(double *)(iVar24 + 0x10) - -*(double *)(iVar13 + 0x30);
              dVar31 = *(double *)(iVar24 + 0x20) - *(double *)(iVar13 + 0x40);
              dVar30 = dVar27 * dVar27 + dVar31 * dVar31;
              if (((dVar30 <= dVar21) &&
                  (ABS(*(double *)(iVar24 + 0x18) - *(double *)(iVar13 + 0x38)) <= 6.0)) &&
                 ((dVar32 = SQRT(dVar30), dVar32 <= 1e-06 ||
                  (0.766044443118978 <=
                   (dVar27 / dVar32) * (dVar28 / dVar29) + (dStack_78 / dVar29) * (dVar31 / dVar32))
                  ))) {
                dVar21 = dVar30;
                iVar25 = iVar24;
              }
              piVar14 = piVar14 + 1;
              iVar18 = iVar18 + -4;
              iVar24 = iVar25;
            } while (iVar18 != 0);
          }
          if (iVar24 != 0) goto code_r0x80f6565e;
        }
      }
      else {
        iVar13 = unnamed_function_13286(param1,*(double *)(iVar24 + 0x28),uVar15 & 1);
        if (iVar13 == 0) {
code_r0x80f6565e:
          piVar14 = *(int **)(*param1 + 0x204);
          if ((*(byte *)((int)piVar14 + 0x23) & 1) == 0) {
            *(undefined1 (*) [16])(piVar14 + 2) = ZEXT816(0);
            piVar14[1] = iVar24;
            piVar14[8] = 0x1010100;
            *(undefined8 *)(piVar14 + 6) = *(undefined8 *)(iVar24 + 0x48);
            iVar13 = *piVar14;
            pauVar11 = (undefined1 (*) [16])export::_Znwm(0x20);
            pauVar11[1][0] = 0;
            *pauVar11 = auRam0013ac1d;
            lStack_118 = -0x7fffffdffffffff0;
            pauStack_11c = pauVar11;
            unnamed_function_13671(auStack_128 + 0xc);
            if (lStack_118 < 0) {
              unnamed_function_14769(pauStack_11c);
            }
            unnamed_function_14433(iVar13);
            *(undefined1 *)(iVar13 + 1) = 1;
            unnamed_function_14432(0x1446dc,0x13a1d1,0);
            if (*(int *)(iVar13 + 0x114) != 0) {
              unnamed_function_3706(iVar24,0);
            }
            if ((*(int *)(iVar13 + 0x140) != 0) &&
               (iVar24 = *(int *)(*(int *)(iVar13 + 0x140) + 0x10), iVar24 != 0)) {
              *(undefined1 *)(iVar24 + 0x1f0) = 0;
            }
            if ((*(int **)(iVar13 + 0x148) != (int *)0x0) &&
               (iVar24 = **(int **)(iVar13 + 0x148), iVar24 != 0)) {
              *(undefined1 *)(iVar24 + 0x1f0) = 0;
            }
            unnamed_function_13670(0x13a834,NAN);
            iVar24 = piVar14[1];
            if (iVar24 == 0) {
              dVar28 = 0.0;
            }
            else {
              dVar28 = *(double *)(iVar24 + 0x50) - *(double *)(iVar24 + 0x48);
              if (0.0 < dVar28) {
                dVar28 = (*(double *)(piVar14 + 6) - *(double *)(iVar24 + 0x48)) / dVar28;
              }
              else {
                dVar28 = 0.0;
              }
            }
            unnamed_function_13670(0x13838f,dVar28);
          }
          goto code_r0x80f6621d;
        }
      }
    }
    bVar1 = true;
    bVar2 = true;
    iVar24 = *param1;
    if (((*(int *)(iVar24 + 0x114) != 0) && (*(char *)(iVar24 + 0x480) == '\0')) &&
       ((bVar1 = bVar2, *(int *)(iVar24 + 0x214) == 0 ||
        (*(char *)(*(int *)(iVar24 + 0x214) + 0xb4) == '\0')))) {
      iVar13 = *(int *)(iVar24 + 0x138);
      iVar24 = unnamed_function_3705
                         (*(int *)(iVar24 + 0x114),-*(double *)(iVar13 + 0x30),
                          *(double *)(iVar13 + 0x38),*(double *)(iVar13 + 0x40));
      if ((iVar24 != 0) &&
         (iVar13 = unnamed_function_13286(param1,*(double *)(iVar24 + 0x20),uVar15 & 1), iVar13 == 0
         )) {
        param2_00 = (byte *)*param1;
        bVar2 = false;
        bVar3 = false;
        if ((param2_00[0x480] == 0) &&
           (((((((bVar2 = bVar3, (param2_00[2] & 1) == 0 && ((param2_00[1] & 1) == 0)) &&
                ((*param2_00 & 1) == 0)) && (*(int *)(param2_00 + 0x140) != 0)) &&
              ((*(int *)(param2_00 + 0x214) == 0 ||
               (*(char *)(*(int *)(param2_00 + 0x214) + 0xb4) == '\0')))) &&
             ((*(int *)(param2_00 + 0x1f8) == 0 ||
              (*(char *)(*(int *)(param2_00 + 0x1f8) + 4) == '\0')))) &&
            ((*(int *)(param2_00 + 0x204) == 0 ||
             (*(char *)(*(int *)(param2_00 + 0x204) + 0x23) == '\0')))))) {
          dVar27 = *(double *)(iVar24 + 0x38);
          dVar29 = *(double *)(iVar24 + 0x50) - dVar27;
          dVar30 = *(double *)(iVar24 + 0x28);
          dVar28 = *(double *)(iVar24 + 0x40) - dVar30;
          dVar32 = *(double *)(iVar24 + 0x30);
          dVar31 = *(double *)(iVar24 + 0x48) - dVar32;
          dVar21 = dVar29 * dVar29 + dVar28 * dVar28 + dVar31 * dVar31;
          if ((dVar21 != 0.0) && (dVar22 = *(double *)(iVar24 + 0x58), 0.0 < dVar22)) {
            puVar19 = *(undefined4 **)(param2_00 + 0x1fc);
            if ((puVar19 != (undefined4 *)0x0) && (*(char *)(puVar19 + 6) == '\x01')) {
              *(undefined1 *)(puVar19 + 6) = 0;
              *puVar19 = 0;
              if (param2_00[0x4b9] == 1) {
                param2_00[0x4b9] = 0;
              }
              *(undefined1 (*) [16])(param2_00 + 0x4c0) = ZEXT816(0);
            }
            if (param2_00[0x418] == 1) {
              param2_00[0x418] = 0;
            }
            if (*(int *)(param2_00 + 0x3e0) != 0) {
              param2_00[0x3e0] = 0;
              param2_00[0x3e1] = 0;
              param2_00[0x3e2] = 0;
              param2_00[0x3e3] = 0;
            }
            dVar21 = SQRT(dVar21);
            param2_00[0x480] = 1;
            param2_00[0x478] = 0x66;
            param2_00[0x479] = 0x66;
            param2_00[0x47a] = 0x66;
            param2_00[0x47b] = 0x66;
            param2_00[0x47c] = 0x66;
            param2_00[0x47d] = 0x66;
            param2_00[0x47e] = 0xfe;
            param2_00[0x47f] = 0x3f;
            *(double *)(param2_00 + 0x470) = dVar22;
            *(double *)(param2_00 + 0x468) = dVar21;
            param2_00[0x460] = 0;
            param2_00[0x461] = 0;
            param2_00[0x462] = 0;
            param2_00[0x463] = 0;
            param2_00[0x464] = 0;
            param2_00[0x465] = 0;
            param2_00[0x466] = 0;
            param2_00[0x467] = 0;
            *(double *)(param2_00 + 0x458) = dVar29 / dVar21;
            *(double *)(param2_00 + 0x450) = dVar31 / dVar21;
            dVar28 = dVar28 / dVar21;
            *(double *)(param2_00 + 0x448) = dVar28;
            *(double *)(param2_00 + 0x440) = dVar27;
            *(double *)(param2_00 + 0x438) = dVar32;
            *(double *)(param2_00 + 0x430) = dVar30;
            param2_00[0x68] = 0;
            param2_00[0x69] = 0;
            param2_00[0x6a] = 0;
            param2_00[0x6b] = 0;
            param2_00[0x6c] = 0;
            param2_00[0x6d] = 0;
            param2_00[0x6e] = 0;
            param2_00[0x6f] = 0;
            param2_00[0x14] = 0;
            param2_00[0x10] = 0;
            param2_00[0x11] = 0;
            param2_00[0x18] = 0;
            param2_00[0x19] = 0;
            param2_00[0x1a] = 0;
            param2_00[0x1b] = 0;
            dVar29 = unnamed_function_14693(dVar28,dVar29 / dVar21);
            *(double *)(param2_00 + 0xa0) = -dVar29;
            uVar8 = (undefined4)((ulonglong)dVar28 >> 0x20);
            unnamed_function_4133(*(int *)(param2_00 + 0x138) + 0x48,0.0,-dVar29,0.0,0);
            *(double *)(param2_00 + 0x50) = *(double *)(param2_00 + 0xa0) + -3.141592653589793;
            lStack_118 = 0;
            _auStack_128 = ZEXT816(0);
            auStack_138 = ZEXT816(0);
            param1_01 = param2_00 + 0x490;
            unnamed_function_240(param1_01,auStack_138);
            unnamed_function_517(auStack_138);
            iVar24 = *(int *)(param2_00 + 0x26c);
            if (((iVar24 != 0) && (*(char *)(iVar24 + 1000) == '\x01')) &&
               (iVar24 = unnamed_function_5754(iVar24 + 0x3f0), iVar24 != 0)) {
              uStack_13c = 5;
              uStack_140 = 0x1341df;
              uStack_188 = 0x5001341df;
              pcVar17 = (char *)unnamed_function_7014
                                          (*(int *)(param2_00 + 0x26c) + 0x3f0,&uStack_188);
              if (*pcVar17 == '\x04') {
                piVar14 = (int *)0x1c0b78;
                if (*pcVar17 == '\x04') {
                  piVar14 = *(int **)(pcVar17 + 0x18);
                }
                if (piVar14[1] != 0) {
                  iVar13 = piVar14[1] * 0x28;
                  iVar24 = *piVar14;
                  uStack_144 = 5;
                  uStack_148 = 0x13c24a;
                  do {
                    uStack_190 = CONCAT44(uStack_144,uStack_148);
                    pcVar17 = (char *)unnamed_function_7014(iVar24,&uStack_190);
                    if (*pcVar17 == '\x03') {
                      uStack_14c = 5;
                      uStack_150 = 0x13c24a;
                      uStack_198 = 0x50013c24a;
                      pcVar17 = (char *)unnamed_function_7014(iVar24,&uStack_198);
                      uVar20 = 0x1c0b90;
                      if (*pcVar17 == '\x03') {
                        uVar20 = *(undefined4 *)(pcVar17 + 0x10);
                      }
                      iVar25 = unnamed_function_677(uVar20,0x1399d6);
                      if (iVar25 != 0) {
                        unnamed_function_241(param1_01,iVar24);
                        break;
                      }
                    }
                    iVar24 = iVar24 + 0x28;
                    iVar13 = iVar13 + -0x28;
                  } while (iVar13 != 0);
                }
              }
            }
            if (*param1_01 != 0) {
              uVar20 = *(undefined4 *)(param2_00 + 0x140);
              puVar19 = (undefined4 *)unnamed_function_547((int)&uStack_168 + 4,0x1399d6);
              lStack_118 = 0;
              _auStack_128 = ZEXT816(0);
              auStack_138 = ZEXT816(0);
              iStack_16c = 0x1743cc;
              uStack_170 = 0x12a;
              unnamed_function_700(&uStack_158,uVar20,puVar19,auStack_138,&uStack_178);
              unnamed_function_523(&uStack_158);
              if (*(uint *)(iStack_16c + 4) != 0) {
                uVar6 = CONCAT44(uVar8,uStack_178);
                (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))(uVar6);
                uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
              unnamed_function_517(auStack_138);
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                unnamed_function_14769(*puVar19);
              }
            }
            uVar20 = *(undefined4 *)(param2_00 + 0x140);
            puVar19 = (undefined4 *)unnamed_function_547((int)&uStack_168 + 4,0x1432db);
            unnamed_function_13738(auStack_138);
            iStack_16c = 0x1743cc;
            uStack_170 = 0x12a;
            unnamed_function_700(&uStack_180,uVar20,puVar19,auStack_138,&uStack_178);
            unnamed_function_523(&uStack_180);
            if (*(uint *)(iStack_16c + 4) != 0) {
              uVar6 = CONCAT44(uVar8,uStack_178);
              (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
            unnamed_function_517(auStack_138);
            if (*(char *)((int)puVar19 + 0xb) < '\0') {
              unnamed_function_14769(*puVar19);
            }
            uVar20 = *(undefined4 *)(param2_00 + 0x140);
            puVar19 = (undefined4 *)unnamed_function_547(&uStack_178,0x139614);
            unnamed_function_13499(auStack_138,param2_00,puVar19);
            unnamed_function_732(uVar20,auStack_138,0);
            if (auStack_138[0xb] < '\0') {
              unnamed_function_14769(auStack_138._0_4_);
            }
            if (*(char *)((int)puVar19 + 0xb) < '\0') {
              unnamed_function_14769(*puVar19);
            }
            iVar24 = *(int *)(param2_00 + 0x138);
            *(double *)(iVar24 + 0x38) = dVar32 + -1.9;
            *(double *)(iVar24 + 0x30) = -dVar30;
            *(double *)(iVar24 + 0x40) = dVar27;
            *(double *)(param2_00 + 0x2a0) = dVar27;
            *(undefined1 (*) [16])(param2_00 + 0x290) = *(undefined1 (*) [16])(iVar24 + 0x30);
            param2_00[0x488] = 0;
            param2_00[0x489] = 0;
            param2_00[0x48a] = 0;
            param2_00[0x48b] = 0;
            param2_00[0x48c] = 0;
            param2_00[0x48d] = 0;
            param2_00[0x48e] = 0;
            param2_00[0x48f] = 0;
            unnamed_function_13735(param2_00,0,1);
            bVar2 = true;
          }
        }
        if (bVar2) goto code_r0x80f6621d;
      }
    }
  }
  else {
    if (uVar26 != 0) {
      *(undefined1 *)((int)param1 + 0x119) = 0;
      goto code_r0x80f6621d;
    }
    bVar23 = *(byte *)((int)param1 + 0x119);
    *(undefined1 *)((int)param1 + 0x119) = 1;
    bVar1 = false;
    if (((uVar7 | bVar23 ^ 0xffffffff) & 1) != 0) goto code_r0x80f654bf;
  }
  if (((char)param1[0x18] == '\x01') && (iVar24 = unnamed_function_13760(0), iVar24 == 0)) {
    param1[0x2a] = 0;
    param1[0x2b] = 0;
    uVar26 = uVar15 & 1;
    unnamed_function_13282(param1,uVar26);
    unnamed_function_13283(param1,uVar26);
    unnamed_function_13284(auStack_b8,param1,piVar16,piVar9,(uint)*(byte *)(param1 + 0x3c));
    unnamed_function_13285(&pppuStack_88,param1,auStack_b8,uVar26);
    param1[0x39] = (int)pppuStack_88;
    uVar6 = CONCAT17(cStack_7d,CONCAT43(uStack_81,CONCAT12(uStack_82,CONCAT11(uStack_83,cStack_84)))
                    );
    cStack_84 = '\0';
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    cStack_7d = '\0';
    piVar14 = (int *)param1[0x3b];
    *(undefined8 *)(param1 + 0x3a) = uVar6;
    if ((piVar14 != (int *)0x0) && (iVar24 = piVar14[1], piVar14[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(CONCAT44(uVar8,piVar14));
      iVar24 = piVar14[2];
      if ((iVar24 == 0) || (piVar14[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    unnamed_function_7874(&pppuStack_88);
    unnamed_function_7874(auStack_b8);
  }
  bVar23 = 0;
  bVar5 = 0;
  if (((((uVar15 & 1) == 0) && (bVar23 = bVar5, *piVar9 != 0)) &&
      ((char *)param1[0x34] != (char *)0x0)) &&
     ((*(char *)param1[0x34] == '\x01' && ((char)param1[0x3c] == '\0')))) {
    bVar23 = *(byte *)((int)param1 + 0xf1);
  }
  iVar24 = *(int *)(*param1 + 0x214);
  if ((iVar24 == 0) || (((*(byte *)(iVar24 + 0xb4) ^ 0xff | bVar23) & 1) != 0)) {
    if ((uVar15 & 1) == 0) {
      if (((*piVar9 == 0) || ((char *)param1[0x34] == (char *)0x0)) ||
         (*(char *)param1[0x34] == '\0')) {
        iVar24 = *piVar16;
        if (((iVar24 == 0) || ((char *)param1[0x37] == (char *)0x0)) ||
           (*(char *)param1[0x37] == '\0')) {
          unnamed_function_13288(param1,param1 + 0x2c);
          goto code_r0x80f6621d;
        }
code_r0x80f6606c:
        if ((((char *)param1[0x37] != (char *)0x0) && (*(char *)param1[0x37] == '\x01')) &&
           ((*(char *)((int)param1 + 0xf2) == '\x01' && (param1[0x39] == iVar24)))) {
          if ((bVar1) && ((uRam001dd72c >> 1 & 1) != 0)) {
            unnamed_function_13361(auStack_b8,piVar16);
            uStack_8c = 1;
            uStack_f8 = CONCAT44(1,auStack_b8);
            puStack_90 = auStack_b8;
            unnamed_function_5755(&pppuStack_88,&uStack_f8);
            unnamed_function_14301(0x13ca74,0x13ca4b,&pppuStack_88);
            unnamed_function_517(&pppuStack_88);
            unnamed_function_517(auStack_b8);
          }
          goto code_r0x80f6621d;
        }
        if (*piVar9 != 0) goto code_r0x80f66106;
      }
      else {
        iVar24 = *piVar16;
        if (iVar24 != 0) goto code_r0x80f6606c;
code_r0x80f66106:
        if (((char *)param1[0x34] != (char *)0x0) && (*(char *)param1[0x34] == '\x01')) {
          if (((char)param1[0x3c] == '\0') && (*(char *)((int)param1 + 0xf1) != '\0')) {
            if ((bVar1) && ((uRam001dd72c & 1) != 0)) {
              unnamed_function_13361(auStack_b8,piVar9);
              uStack_bc = 1;
              uStack_100 = CONCAT44(1,auStack_b8);
              puStack_c0 = auStack_b8;
              unnamed_function_5755(&pppuStack_88,&uStack_100);
              unnamed_function_14301(0x13ca73,0x13ca4b,&pppuStack_88);
              unnamed_function_517(&pppuStack_88);
              unnamed_function_517(auStack_b8);
            }
          }
          else {
            unnamed_function_13288(param1,param1 + 0x2c);
          }
          goto code_r0x80f6621d;
        }
      }
      if (*(char *)((int)param1 + 0xf2) == '\0') {
        unnamed_function_13288(param1,param1 + 0x2c);
      }
      else if ((bVar1) && ((uRam001dd72c >> 1 & 1) != 0)) {
        unnamed_function_13361(auStack_b8,piVar16);
        uStack_c4 = 1;
        uStack_108 = CONCAT44(1,auStack_b8);
        puStack_c8 = auStack_b8;
        unnamed_function_5755(&pppuStack_88,&uStack_108);
        unnamed_function_14301(0x13ca74,0x13ca4b,&pppuStack_88);
        unnamed_function_517(&pppuStack_88);
        unnamed_function_517(auStack_b8);
      }
      goto code_r0x80f6621d;
    }
  }
  else {
    iVar24 = *(int *)(*param1 + 0x264);
    if (iVar24 != 0) {
      puStack_48 = (undefined4 *)0x0;
      puStack_44 = (undefined4 *)0x0;
      uStack_40 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_60 = 4;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      puStack_44[5] = 0;
      *puStack_44 = 0x1743b8;
      *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
      puStack_48 = puStack_44 + 3;
      auStack_f0._1_7_ = uStack_5f;
      auStack_f0[0] = uStack_60;
      auStack_f0._8_8_ = uStack_58;
      uStack_d0 = uStack_40;
      auStack_e0._8_4_ = puStack_48;
      auStack_e0._0_8_ = uStack_50;
      auStack_e0._12_4_ = puStack_44;
      unnamed_function_13446(auStack_38,iVar24,0x140b64,auStack_f0);
      unnamed_function_517(auStack_38);
    }
    unnamed_function_13287(0x14461e);
    if ((uVar15 & 1) == 0) goto code_r0x80f6621d;
  }
  unnamed_function_13288(param1,param1 + 0x2c);
code_r0x80f6621d:
  unnamed_function_7033(param1_00);
  return;
}



/* F13281   WASM index 13281  Address 0x80f6622b */

void unnamed_function_13281(int param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *param1_00;
  int param3;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *param2_00;
  int iVar7;
  int iVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  param1_00 = (undefined8 *)(param1 + 0x11c);
  param3 = *(int *)((int)param2 + 4);
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param3;
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  iVar8 = (int)*(char *)(param1 + 0x127);
  iVar4 = *(int *)(param1 + 0x120);
  if (-1 < iVar8) {
    iVar4 = iVar8;
  }
  if (iVar7 == iVar4) {
    puVar5 = *(undefined8 **)param2;
    if (-1 < iVar6) {
      puVar5 = param2;
    }
    param2_00 = *(undefined8 **)param1_00;
    if (-1 < iVar8) {
      param2_00 = param1_00;
    }
    iVar4 = unnamed_function_14743(puVar5,param2_00,iVar7);
    bVar1 = iVar4 == 0;
  }
  if (param2 != param1_00) {
    if (iVar8 < 0) {
      puVar5 = *(undefined8 **)param2;
      if (-1 < iVar6) {
        puVar5 = param2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,puVar5,iVar7);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)param2,param3);
    }
    else {
      *(undefined4 *)(param1 + 0x124) = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
  }
  if (*(char *)(*(int *)(param1 + 0x138) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x134) * 4))(param1 + 300,param2);
  }
  else if (!bVar1) {
    uStack_4 = 0x16;
    uStack_8 = 0x145204;
    auStack_68[0] = 0x145107;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_28 = *(int *)(param2 + 1);
      uStack_30 = *param2;
    }
    uStack_58 = 0;
    uStack_60 = 3;
    piStack_4c = (int *)export::_Znwm(0x18);
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    piStack_4c[5] = iStack_28;
    *(undefined8 *)(piStack_4c + 3) = uStack_30;
    uStack_34 = 1;
    _auStack_48 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    unnamed_function_5756(&uStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_6993(&uStack_78,&uStack_30);
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar7 = piStack_c[2];
      if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piStack_14[2];
      if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piStack_1c[2];
      if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F13282   WASM index 13282  Address 0x80f66601 */

void unnamed_function_13282(int *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  double dVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  int iVar26;
  undefined4 uVar27;
  undefined8 *puVar28;
  uint uVar29;
  undefined4 uVar30;
  int *piVar31;
  int *piVar32;
  double dVar33;
  double dVar34;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar12 = *param1;
  piVar17 = param1 + 0xe;
  piVar13 = param1 + 0x1c;
  iVar26 = *piVar13;
  iVar14 = iVar26;
  if (param1[0x1d] != 0) {
    iVar14 = param1[0x1d] * 0xc;
    do {
      piVar31 = *(int **)(iVar14 + iVar26 + -4);
      if ((piVar31 != (int *)0x0) && (iVar16 = piVar31[1], piVar31[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
        iVar16 = piVar31[2];
        if ((iVar16 == 0) || (piVar31[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
        }
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar14 != 0);
    iVar14 = *piVar13;
  }
  param1[0x1d] = (iVar26 - iVar14) / 0xc;
  piVar31 = param1 + 0x1f;
  iVar26 = param1[0x1f];
  iVar14 = iVar26;
  if (param1[0x20] != 0) {
    iVar14 = param1[0x20] * 0xc;
    do {
      piVar32 = *(int **)(iVar14 + iVar26 + -4);
      if ((piVar32 != (int *)0x0) && (iVar16 = piVar32[1], piVar32[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
        iVar16 = piVar32[2];
        if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
        }
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar14 != 0);
    iVar14 = *piVar31;
  }
  param1[0x20] = (iVar26 - iVar14) / 0xc;
  iVar14 = *(int *)(iVar12 + 0x188);
  if ((((iVar14 != 0) && (*(int *)(iVar14 + 8) != 0)) &&
      (iVar26 = *(int *)(iVar12 + 0x138), iVar26 != 0)) && (*(int *)(iVar12 + 0xf8) != 0)) {
    dVar10 = *(double *)(iVar26 + 0x40);
    dVar21 = *(double *)(iVar26 + 0x30);
    dVar22 = *(double *)(iVar26 + 0x38);
    unnamed_function_6814(&dStack_40,*(int *)(iVar12 + 0xf8));
    dVar23 = dStack_30 * dStack_30 + dStack_40 * dStack_40 + 0.0;
    if (1e-08 <= dVar23) {
      uStack_48._0_4_ = 0x14447f;
      uStack_48._4_4_ = (int *)0x9;
      uStack_78 = uStack_48;
      dVar23 = 1.0 / SQRT(dVar23);
      dStack_30 = dStack_30 * dVar23;
      dStack_38 = dVar23 * 0.0;
      dStack_40 = dStack_40 * dVar23;
      uVar5 = unnamed_function_7014(piVar17,&uStack_78);
      dVar23 = unnamed_function_5753(uVar5);
      auStack_50 = (undefined1  [8])0x800000000;
      auStack_50._0_4_ = 0x1444bb;
      uStack_80 = auStack_50;
      uVar5 = unnamed_function_7014(piVar17,&uStack_80);
      dVar6 = unnamed_function_5753(uVar5);
      uStack_58 = 0xc00145746;
      uStack_88 = 0xc00145746;
      dVar23 = unnamed_function_14698((dVar23 * 3.141592653589793) / 180.0);
      dVar6 = unnamed_function_14698((dVar6 * 3.141592653589793) / 180.0);
      uVar5 = unnamed_function_7014(piVar17,&uStack_88);
      iVar26 = unnamed_function_5749(uVar5);
      if (iVar26 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar9 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar9;
      }
      iVar26 = unnamed_function_5280(dVar7);
      dStack_60 = 1.6976623734929e-313;
      uStack_90 = 0x800144daf;
      uVar5 = unnamed_function_7014(piVar17,&uStack_90);
      iVar16 = unnamed_function_5749(uVar5);
      if (iVar16 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar9 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar9;
      }
      iVar16 = unnamed_function_5280(dVar7);
      if (*(int *)(iVar14 + 8) != 0) {
        dVar22 = dVar22 + 0.8;
        iVar18 = *(int *)(iVar14 + 8) << 3;
        piVar32 = (int *)(*(int *)(iVar14 + 4) + 4);
        do {
          iVar14 = *piVar32;
          if (((*(char *)(iVar14 + 0x2ec) == '\0') && (0 < *(int *)(iVar14 + 0xf4))) &&
             ((*(int *)(iVar14 + 0x40) < 0x6f && (*(int *)(iVar14 + 0x40) != 0x19)))) {
            iVar15 = *(int *)(iVar14 + 0x4c);
            dVar8 = *(double *)(iVar15 + 0x38);
            dVar20 = dVar8 + *(double *)(iVar14 + 0xe0);
            dVar24 = *(double *)(iVar15 + 0x30);
            dVar7 = *(double *)(iVar15 + 0x40);
            pdVar4 = (double *)unnamed_function_13357(iVar14);
            dVar7 = dVar7 - dVar10;
            dVar24 = dVar24 - dVar21;
            if (((dVar22 <= dVar8) || (dVar25 = dVar22, dVar20 <= dVar22)) &&
               (dVar25 = dVar20, dVar22 <= dVar20)) {
              dVar25 = dVar8;
            }
            dVar25 = dVar25 - dVar22;
            dVar8 = SQRT(dVar7 * dVar7 + dVar24 * dVar24 + dVar25 * dVar25);
            *pdVar4 = dVar8;
            dVar33 = *(double *)(iVar14 + 0xd8);
            dVar20 = 1.0;
            if (1e-06 < dVar8) {
              dVar20 = (dVar7 * dStack_30 + dVar24 * dStack_40 + dVar25 * dStack_38) / dVar8;
            }
            dVar34 = *(double *)(iVar14 + 0xe0);
            unnamed_function_13351(&uStack_6c,iVar14);
            if (dVar8 < dVar33) {
              if (param1[0x1d] == param1[0x1e]) {
                iVar14 = unnamed_function_13263(piVar13,&uStack_6c);
              }
              else {
                puVar28 = (undefined8 *)(*piVar13 + param1[0x1d] * 0xc);
                *puVar28 = CONCAT44(uStack_68,uStack_6c);
                *(int **)(puVar28 + 1) = piStack_64;
                if (piStack_64 != (int *)0x0) {
                  piStack_64[1] = piStack_64[1] + 1;
                }
                iVar14 = (int)puVar28 + 0xc;
              }
              param1[0x1d] = (iVar14 - *piVar13) / 0xc;
              if (param1[0x20] == param1[0x21]) {
                iVar14 = unnamed_function_13263(piVar31,&uStack_6c);
              }
              else {
                puVar28 = (undefined8 *)(param1[0x1f] + param1[0x20] * 0xc);
                *puVar28 = CONCAT44(uStack_68,uStack_6c);
                *(int **)(puVar28 + 1) = piStack_64;
                if (piStack_64 != (int *)0x0) {
                  piStack_64[1] = piStack_64[1] + 1;
                }
                iVar14 = (int)puVar28 + 0xc;
              }
              param1[0x20] = (iVar14 - param1[0x1f]) / 0xc;
            }
            else {
              dVar34 = dVar34 * 0.5;
              if (dVar34 <= dVar33) {
                dVar34 = dVar33;
              }
              if ((dVar20 < dVar23) || ((double)iVar26 / 100.0 + dVar34 <= dVar8)) {
                if ((dVar20 < dVar6) || ((double)iVar16 / 100.0 + dVar34 <= dVar8))
                goto code_r0x80f66c82;
                dVar20 = dVar8 - *(double *)(iVar14 + 0xd8);
                if ((0.0 < dVar20) && (*(int *)(iVar12 + 0x114) != 0)) {
                  dVar20 = dVar20 / dVar8;
                  unnamed_function_3712
                            (&uStack_28,*(int *)(iVar12 + 0x114),-dVar21,dVar22,dVar10,
                             -(dVar24 * dVar20 + dVar21),dVar25 * dVar20 + dVar22,
                             dVar7 * dVar20 + dVar10,0,0);
                  bVar11 = 1.0 <= (double)CONCAT44(uStack_24,uStack_28) | dStack_8._0_1_ ^ 1;
                  goto code_r0x80f66c6e;
                }
code_r0x80f66c77:
                unnamed_function_13262(piVar31,&uStack_6c);
              }
              else {
                dVar33 = dVar8 - *(double *)(iVar14 + 0xd8);
                if ((dVar33 <= 0.0) || (*(int *)(iVar12 + 0x114) == 0)) {
code_r0x80f66b45:
                  unnamed_function_13262(piVar13,&uStack_6c);
                  bVar11 = 1;
                }
                else {
                  bVar11 = 0;
                  dVar33 = dVar33 / dVar8;
                  unnamed_function_3712
                            (&uStack_28,*(int *)(iVar12 + 0x114),-dVar21,dVar22,dVar10,
                             -(dVar24 * dVar33 + dVar21),dVar25 * dVar33 + dVar22,
                             dVar7 * dVar33 + dVar10,0,0);
                  if ((dStack_8._0_1_ != '\x01') || (1.0 <= (double)CONCAT44(uStack_24,uStack_28)))
                  goto code_r0x80f66b45;
                }
                if ((dVar6 <= dVar20) && (dVar8 < (double)iVar16 / 100.0 + dVar34)) {
code_r0x80f66c6e:
                  if ((bVar11 & 1) != 0) goto code_r0x80f66c77;
                }
              }
            }
code_r0x80f66c82:
            piVar2 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar14 = piStack_64[1], piStack_64[1] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar14 = piVar2[2];
              if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
          }
          piVar32 = piVar32 + 2;
          iVar18 = iVar18 + -8;
        } while (iVar18 != 0);
      }
      iVar14 = *piVar13;
      uVar29 = param1[0x1d];
      iVar12 = iVar14 + uVar29 * 0xc;
      for (uVar19 = uVar29; uVar19 != 0; uVar19 = uVar19 >> 1) {
        iVar26 = export::_ZnwmRKSt9nothrow_t(uVar19 * 0xc,0x1d7f6e);
        if (iVar26 != 0) {
          unnamed_function_13264(iVar14,iVar12,uVar29,iVar26,uVar19);
          unnamed_function_14769(iVar26);
          goto code_r0x80f66d48;
        }
      }
      unnamed_function_13264(iVar14,iVar12,uVar29,0,0);
code_r0x80f66d48:
      iVar14 = param1[0x1f];
      uVar29 = param1[0x20];
      iVar12 = iVar14 + uVar29 * 0xc;
      for (uVar19 = uVar29; uVar19 != 0; uVar19 = uVar19 >> 1) {
        iVar26 = export::_ZnwmRKSt9nothrow_t(uVar19 * 0xc,0x1d7f6e);
        if (iVar26 != 0) {
          unnamed_function_13264(iVar14,iVar12,uVar29,iVar26,uVar19);
          unnamed_function_14769(iVar26);
          goto code_r0x80f66da7;
        }
      }
      unnamed_function_13264(iVar14,iVar12,uVar29,0,0);
    }
  }
code_r0x80f66da7:
  if ((param2 != 0) && ((char)param1[0x28] != '\x01')) {
    iVar12 = param1[0x22];
    iVar14 = iVar12;
    if (param1[0x23] != 0) {
      iVar14 = param1[0x23] * 0xc;
      do {
        piVar17 = *(int **)(iVar14 + iVar12 + -4);
        if ((piVar17 != (int *)0x0) && (iVar26 = piVar17[1], piVar17[1] = iVar26 + -1, iVar26 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar26 = piVar17[2];
          if ((iVar26 == 0) || (piVar17[2] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      iVar14 = param1[0x22];
    }
    param1[0x23] = (iVar12 - iVar14) / 0xc;
    iVar12 = param1[0x25];
    iVar14 = iVar12;
    if (param1[0x26] != 0) {
      iVar14 = param1[0x26] * 0xc;
      do {
        piVar17 = *(int **)(iVar14 + iVar12 + -4);
        if ((piVar17 != (int *)0x0) && (iVar26 = piVar17[1], piVar17[1] = iVar26 + -1, iVar26 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar26 = piVar17[2];
          if ((iVar26 == 0) || (piVar17[2] = iVar26 + -1, iVar26 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      iVar14 = param1[0x25];
    }
    param1[0x26] = (iVar12 - iVar14) / 0xc;
    return;
  }
  iVar12 = *param1;
  piVar13 = param1 + 0x22;
  iVar26 = *piVar13;
  iVar14 = iVar26;
  if (param1[0x23] != 0) {
    iVar14 = param1[0x23] * 0xc;
    do {
      piVar31 = *(int **)(iVar14 + iVar26 + -4);
      if ((piVar31 != (int *)0x0) && (iVar16 = piVar31[1], piVar31[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
        iVar16 = piVar31[2];
        if ((iVar16 == 0) || (piVar31[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
        }
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar14 != 0);
    iVar14 = *piVar13;
  }
  param1[0x23] = (iVar26 - iVar14) / 0xc;
  piVar31 = param1 + 0x25;
  iVar26 = param1[0x25];
  iVar14 = iVar26;
  if (param1[0x26] != 0) {
    iVar14 = param1[0x26] * 0xc;
    do {
      piVar32 = *(int **)(iVar14 + iVar26 + -4);
      if ((piVar32 != (int *)0x0) && (iVar16 = piVar32[1], piVar32[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
        iVar16 = piVar32[2];
        if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
        }
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar14 != 0);
    iVar14 = *piVar31;
  }
  param1[0x26] = (iVar26 - iVar14) / 0xc;
  iVar14 = *(int *)(iVar12 + 0x180);
  if ((((iVar14 != 0) && (*(int *)(iVar14 + 8) != 0)) &&
      (iVar26 = *(int *)(iVar12 + 0x138), iVar26 != 0)) && (*(int *)(iVar12 + 0xf8) != 0)) {
    dVar10 = *(double *)(iVar26 + 0x40);
    dVar21 = *(double *)(iVar26 + 0x30);
    dVar22 = *(double *)(iVar26 + 0x38);
    unnamed_function_6814(&dStack_18,*(int *)(iVar12 + 0xf8));
    dVar23 = dStack_8 * dStack_8 + dStack_18 * dStack_18 + 0.0;
    if (1e-08 <= dVar23) {
      uStack_1c = 9;
      uStack_20 = 0x14447f;
      uStack_70 = 0x14447f;
      uStack_6c = 9;
      dVar23 = 1.0 / SQRT(dVar23);
      dStack_8 = dStack_8 * dVar23;
      dStack_10 = dVar23 * 0.0;
      dStack_18 = dStack_18 * dVar23;
      uVar5 = unnamed_function_7014(piVar17,&uStack_70);
      dVar23 = unnamed_function_5753(uVar5);
      uStack_24 = 9;
      uStack_28 = 0x14447f;
      uStack_78 = 0x90014447f;
      uVar5 = unnamed_function_7014(piVar17,&uStack_78);
      dVar6 = unnamed_function_5753(uVar5);
      dStack_30 = 1.69766226025305e-313;
      uStack_80 = 0x8001444bb;
      uVar5 = unnamed_function_7014(piVar17,&uStack_80);
      dVar7 = unnamed_function_5753(uVar5);
      dStack_38 = 2.54646081117212e-313;
      uStack_88 = 0xc00145746;
      dVar8 = unnamed_function_14698((dVar23 * 3.141592653589793) / 180.0);
      dVar23 = 22.0;
      if (22.0 <= dVar6) {
        dVar23 = dVar6;
      }
      dVar23 = unnamed_function_14698((dVar23 * 3.141592653589793) / 180.0);
      dVar6 = unnamed_function_14698((dVar7 * 3.141592653589793) / 180.0);
      uVar5 = unnamed_function_7014(piVar17,&uStack_88);
      iVar12 = unnamed_function_5749(uVar5);
      if (iVar12 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar9 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar9;
      }
      iVar12 = unnamed_function_5280(dVar7);
      dStack_40 = 1.6976623734929e-313;
      uStack_90 = 0x800144daf;
      uVar5 = unnamed_function_7014(piVar17,&uStack_90);
      iVar26 = unnamed_function_5749(uVar5);
      if (iVar26 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar9 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar9;
      }
      iVar26 = unnamed_function_5280(dVar7);
      if (*(int *)(iVar14 + 8) != 0) {
        dVar22 = dVar22 + 0.8;
        iVar16 = *(int *)(iVar14 + 8) << 3;
        piVar17 = (int *)(*(int *)(iVar14 + 4) + 4);
        do {
          iVar14 = *piVar17;
          if (((*(char *)(iVar14 + 0x2d1) == '\0') && (0 < *(int *)(iVar14 + 0xc0))) &&
             ((*(byte *)(iVar14 + 200) & 6) == 0)) {
            iVar18 = *(int *)(iVar14 + 0x40);
            dVar24 = *(double *)(iVar18 + 0x38);
            dVar25 = dVar24 + 1.7;
            dVar20 = *(double *)(iVar18 + 0x40) - dVar10;
            dVar33 = *(double *)(iVar18 + 0x30) - dVar21;
            if (((dVar22 <= dVar24) || (dVar34 = dVar22, dVar25 <= dVar22)) &&
               (dVar34 = dVar25, dVar22 <= dVar25)) {
              dVar34 = dVar24;
            }
            dVar34 = (dVar34 - dVar22) * 0.5;
            dVar24 = SQRT(dVar20 * dVar20 + dVar33 * dVar33 + dVar34 * dVar34);
            *(double *)(iVar14 + 0x100) = dVar24;
            dVar25 = 1.0;
            if (1e-06 < dVar24) {
              dVar25 = (dVar20 * dStack_8 + dVar33 * dStack_18 + dVar34 * dStack_10) / dVar24;
            }
            uStack_58 = 0;
            _auStack_50 = ZEXT816(0);
            uStack_68 = CONCAT31(uStack_68._1_3_,2);
            dStack_60 = (double)*(int *)(iVar14 + 4);
            uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
            uVar19 = unnamed_function_6304(&uStack_68);
            piVar32 = uStack_48._4_4_;
            if ((uStack_48._4_4_ != (int *)0x0) &&
               (iVar18 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
              uVar3 = CONCAT44(uVar5,uStack_48._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar18 = piVar32[2];
              if ((iVar18 == 0) || (piVar32[2] = iVar18 + -1, iVar18 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar32);
                (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar27 = auStack_50._4_4_;
            if (((int *)auStack_50._4_4_ != (int *)0x0) &&
               (iVar18 = *(int *)(auStack_50._4_4_ + 4),
               *(int *)(auStack_50._4_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
              uVar3 = CONCAT44(uVar5,auStack_50._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar18 = *(int *)(uVar27 + 8);
              if ((iVar18 == 0) || (*(int *)(uVar27 + 8) = iVar18 + -1, iVar18 == 0)) {
                uVar3 = CONCAT44(uVar5,uVar27);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar27 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            piVar32 = uStack_58._4_4_;
            if ((uStack_58._4_4_ != (int *)0x0) &&
               (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
              uVar3 = CONCAT44(uVar5,uStack_58._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar3);
              uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar18 = piVar32[2];
              if ((iVar18 == 0) || (piVar32[2] = iVar18 + -1, iVar18 == 0)) {
                uVar3 = CONCAT44(uVar5,piVar32);
                (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(uVar3);
                uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar27 = SUB84(dVar23,0);
            uVar30 = (undefined4)((ulonglong)dVar23 >> 0x20);
            if (uVar19 == 0) {
              uVar27 = SUB84(dVar8,0);
              uVar30 = (undefined4)((ulonglong)dVar8 >> 0x20);
            }
            bVar1 = (double)CONCAT44(uVar30,uVar27) <= dVar25;
            if (((!bVar1 && 0.0 < dVar25) & uVar19) != 0) {
              dVar7 = 1.0 - dVar25 * dVar25;
              if (dVar7 <= 0.0) {
                dVar7 = 0.0;
              }
              bVar1 = dVar24 * SQRT(dVar7) <= 0.85;
            }
            dVar7 = (double)CONCAT44(uVar5,&uStack_68);
            unnamed_function_13352(&uStack_68,iVar14);
            uVar5 = 0x33333333;
            uVar27 = 0x3fd33333;
            if (uVar19 == 0) {
              uVar5 = 0;
              uVar27 = 0x3ff00000;
            }
            if ((dVar24 < ((double)iVar12 / 100.0) * 0.5 * (double)CONCAT44(uVar27,uVar5) + 0.85) &&
               (bVar1)) {
              if (param1[0x23] == param1[0x24]) {
                dVar7 = (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),piVar13);
                iVar14 = unnamed_function_13263(piVar13,&uStack_68);
              }
              else {
                puVar28 = (undefined8 *)(*piVar13 + param1[0x23] * 0xc);
                *puVar28 = CONCAT44(piStack_64,uStack_68);
                *(int **)(puVar28 + 1) = dStack_60._0_4_;
                if (dStack_60._0_4_ != (int *)0x0) {
                  *(int *)((int)dStack_60._0_4_ + 4) = *(int *)((int)dStack_60._0_4_ + 4) + 1;
                }
                iVar14 = (int)puVar28 + 0xc;
              }
              param1[0x23] = (iVar14 - *piVar13) / 0xc;
            }
            if ((dVar24 < (double)iVar26 / 100.0 + 0.85) && (dVar6 <= dVar25)) {
              if (param1[0x26] == param1[0x27]) {
                dVar7 = (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),piVar31);
                iVar14 = unnamed_function_13263(piVar31,&uStack_68);
              }
              else {
                puVar28 = (undefined8 *)(param1[0x25] + param1[0x26] * 0xc);
                *puVar28 = CONCAT44(piStack_64,uStack_68);
                *(int **)(puVar28 + 1) = dStack_60._0_4_;
                if (dStack_60._0_4_ != (int *)0x0) {
                  *(int *)((int)dStack_60._0_4_ + 4) = *(int *)((int)dStack_60._0_4_ + 4) + 1;
                }
                iVar14 = (int)puVar28 + 0xc;
              }
              param1[0x26] = (iVar14 - param1[0x25]) / 0xc;
            }
            piVar32 = dStack_60._0_4_;
            if ((dStack_60._0_4_ != (int *)0x0) &&
               (iVar14 = dStack_60._0_4_[1], dStack_60._0_4_[1] = iVar14 + -1, iVar14 == 0)) {
              dVar7 = (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),dStack_60._0_4_);
              (**(code **)((ulonglong)*(uint *)(*dStack_60._0_4_ + 8) * 4))(dVar7);
              iVar14 = piVar32[2];
              if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
                dVar7 = (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),piVar32);
                (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(dVar7);
              }
            }
          }
          piVar17 = piVar17 + 2;
          iVar16 = iVar16 + -8;
        } while (iVar16 != 0);
      }
      iVar14 = *piVar13;
      uVar29 = param1[0x23];
      iVar12 = iVar14 + uVar29 * 0xc;
      for (uVar19 = uVar29; uVar19 != 0; uVar19 = uVar19 >> 1) {
        iVar26 = export::_ZnwmRKSt9nothrow_t(uVar19 * 0xc,0x1d7f6e);
        if (iVar26 != 0) {
          unnamed_function_13363(iVar14,iVar12,uVar29,iVar26,uVar19);
          unnamed_function_14769(iVar26);
          goto code_r0x80f675bc;
        }
      }
      unnamed_function_13363(iVar14,iVar12,uVar29,0,0);
code_r0x80f675bc:
      iVar14 = param1[0x25];
      uVar29 = param1[0x26];
      iVar12 = iVar14 + uVar29 * 0xc;
      for (uVar19 = uVar29; uVar19 != 0; uVar19 = uVar19 >> 1) {
        iVar26 = export::_ZnwmRKSt9nothrow_t(uVar19 * 0xc,0x1d7f6e);
        if (iVar26 != 0) {
          unnamed_function_13363(iVar14,iVar12,uVar29,iVar26,uVar19);
          unnamed_function_14769(iVar26);
          goto code_r0x80f6761b;
        }
      }
      unnamed_function_13363(iVar14,iVar12,uVar29,0,0);
    }
  }
code_r0x80f6761b:
  uVar5 = unnamed_function_14302();
  dStack_8 = 2.9708603925324e-313;
  dStack_10 = 2.9708603925324e-313;
  uVar5 = unnamed_function_7014(uVar5,&dStack_10);
  iVar14 = unnamed_function_5749(uVar5);
  if (iVar14 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar9 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar9;
  }
  iVar14 = unnamed_function_5280(dVar10);
  if ((0 < iVar14) && ((*(byte *)(param1 + 0x28) & 1) != 0)) {
    unnamed_function_13364(param1 + 0x22,iVar14);
    unnamed_function_13364(param1 + 0x25,iVar14);
  }
  return;
}



/* F13283   WASM index 13283  Address 0x80f677d6 */

void unnamed_function_13283(int param1,uint param2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  int *piVar17;
  char *pcVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  int iStack_30;
  undefined8 *puStack_2c;
  int iStack_28;
  uint uStack_24;
  int *piStack_1c;
  uint uStack_18;
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar8 = 0;
  uVar7 = 0;
  iVar22 = 0;
  if (*(int *)(param1 + 0x74) != 0) {
    puVar6 = *(undefined4 **)(param1 + 0x70);
    uVar7 = puVar6[1];
    uVar8 = *puVar6;
    iVar22 = puVar6[2];
    if (iVar22 == 0) {
      iVar22 = 0;
    }
    else {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
  }
  *(undefined4 *)(param1 + 0xd0) = uVar7;
  *(undefined4 *)(param1 + 0xcc) = uVar8;
  piVar9 = *(int **)(param1 + 0xd4);
  *(int *)(param1 + 0xd4) = iVar22;
  if ((piVar9 != (int *)0x0) && (iVar22 = piVar9[1], piVar9[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar22 = piVar9[2];
    if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (*(int *)(param1 + 0x8c) == 0) {
    piStack_4 = (int *)0x0;
    uStack_c = 0;
    uStack_8 = 0;
  }
  else {
    uVar25 = **(undefined8 **)(param1 + 0x88);
    uStack_c = (undefined4)uVar25;
    uStack_8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    piStack_4 = *(int **)(*(undefined8 **)(param1 + 0x88) + 1);
    if (piStack_4 != (int *)0x0) {
      *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
    }
  }
  *(ulonglong *)(param1 + 0xd8) = CONCAT44(uStack_8,uStack_c);
  piVar9 = *(int **)(param1 + 0xe0);
  *(int **)(param1 + 0xe0) = piStack_4;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (iVar22 = piVar9[1], piVar9[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar22 = piVar9[2];
    if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar22 = piStack_4[1], piStack_4[1] = iVar22 + -1, iVar22 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar22 = piVar9[2];
    if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined1 *)(param1 + 0xf2) = 0;
  uVar3 = 1;
  *(undefined2 *)(param1 + 0xf0) = 1;
  if (*(char *)(param1 + 0xa0) != '\x01') {
    piVar9 = (int *)(param1 + 0xcc);
    piVar15 = (int *)(param1 + 0xd8);
    if ((*piVar15 != 0) && (pbVar16 = *(byte **)(param1 + 0xdc), pbVar16 != (byte *)0x0)) {
      if (*pbVar16 == 1) {
        uVar3 = unnamed_function_13289(*(undefined4 *)(*piVar15 + 4));
        uVar3 = param2 | uVar3 ^ 1;
        if ((*piVar15 == 0) || (pbVar16 = *(byte **)(param1 + 0xdc), pbVar16 == (byte *)0x0))
        goto code_r0x80f68863;
      }
      if ((uVar3 != 0) && ((*pbVar16 & 1) != 0)) {
        uVar3 = 1;
        if (*(int *)(param1 + 0x74) != 0) {
          iVar22 = *(int *)(param1 + 0x74) * 0xc;
          piVar17 = *(int **)(param1 + 0x70);
          dVar5 = INFINITY;
          do {
            if ((((*piVar17 != 0) && ((char *)piVar17[1] != (char *)0x0)) &&
                (*(char *)piVar17[1] == '\x01')) &&
               ((iVar23 = unnamed_function_13355(piVar17), iVar23 != 1 &&
                (dVar4 = unnamed_function_13356(piVar17), dVar4 < dVar5)))) {
              dVar5 = unnamed_function_13356(piVar17);
            }
            piVar17 = piVar17 + 3;
            iVar22 = iVar22 + -0xc;
          } while (iVar22 != 0);
          uVar3 = 1;
          if ((dVar5 < INFINITY || INFINITY < dVar5) &&
             (((dVar4 = unnamed_function_13356(piVar15), param2 != 0 || (dVar5 <= 5.0)) ||
              (dVar5 <= dVar4 + 3.0)))) {
            *(undefined8 *)(param1 + 0xd8) = 0;
            piVar15 = *(int **)(param1 + 0xe0);
            *(undefined4 *)(param1 + 0xe0) = 0;
            if ((piVar15 != (int *)0x0) &&
               (iVar22 = piVar15[1], piVar15[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar22 = piVar15[2];
              if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
          }
        }
      }
    }
code_r0x80f68863:
    dVar5 = export::_6ff06950();
    if ((((*piVar9 != 0) && (*(char **)(param1 + 0xd0) != (char *)0x0)) &&
        (**(char **)(param1 + 0xd0) == '\x01')) &&
       ((iVar22 = unnamed_function_13355(piVar9), iVar22 != 1 &&
        (*(double *)(param1 + 0xf8) < dVar5 + 3.0)))) {
      *(double *)(param1 + 0xf8) = dVar5 + 3.0;
    }
    if (dVar5 < *(double *)(param1 + 0xf8) && uVar3 == 1) {
      *(undefined8 *)(param1 + 0xd8) = 0;
      piVar15 = *(int **)(param1 + 0xe0);
      *(undefined4 *)(param1 + 0xe0) = 0;
      if ((piVar15 != (int *)0x0) && (iVar22 = piVar15[1], piVar15[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar22 = piVar15[2];
        if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    if ((((*piVar9 != 0) && (*(char **)(param1 + 0xd0) != (char *)0x0)) &&
        (**(char **)(param1 + 0xd0) == '\x01')) &&
       (iVar22 = unnamed_function_13355(piVar9), iVar22 == 1)) {
      if (param2 == 0) {
        *(undefined1 *)(param1 + 0xf0) = 0;
      }
      else {
        *(undefined8 *)(param1 + 0xcc) = 0;
        piVar15 = *(int **)(param1 + 0xd4);
        *(undefined4 *)(param1 + 0xd4) = 0;
        if ((piVar15 != (int *)0x0) && (iVar22 = piVar15[1], piVar15[1] = iVar22 + -1, iVar22 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar22 = piVar15[2];
          if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
      }
    }
    piVar15 = (int *)(param1 + 0xb0);
    iVar23 = *(int *)(param1 + 0xb0);
    iVar22 = iVar23;
    if (*(int *)(param1 + 0xb4) != 0) {
      iVar22 = *(int *)(param1 + 0xb4) * 0xc;
      do {
        piVar17 = *(int **)(iVar22 + iVar23 + -4);
        if ((piVar17 != (int *)0x0) && (iVar19 = piVar17[1], piVar17[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar19 = piVar17[2];
          if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        iVar22 = iVar22 + -0xc;
      } while (iVar22 != 0);
      iVar22 = *piVar15;
    }
    *(int *)(param1 + 0xb4) = (iVar23 - iVar22) / 0xc;
    if (*(char *)(param1 + 0xf0) != '\x01') {
      return;
    }
    uVar3 = unnamed_function_13374(param1 + 8);
    if (*(int *)(param1 + 0x80) != 0) {
      iVar22 = *(int *)(param1 + 0x80) * 0xc;
      piVar17 = *(int **)(param1 + 0x7c);
      do {
        if (*piVar17 != 0) {
          pcVar18 = (char *)piVar17[1];
          if (((pcVar18 != (char *)0x0) && (*pcVar18 == '\x01')) &&
             (iVar23 = unnamed_function_13355(piVar17), iVar23 != 1)) {
            if (*(int *)(param1 + 0xb4) == *(int *)(param1 + 0xb8)) {
              iVar23 = unnamed_function_13263(piVar15,piVar17);
            }
            else {
              puVar24 = (undefined8 *)(*(int *)(param1 + 0xb0) + *(int *)(param1 + 0xb4) * 0xc);
              *puVar24 = *(undefined8 *)piVar17;
              iVar23 = piVar17[2];
              *(int *)(puVar24 + 1) = iVar23;
              if (iVar23 != 0) {
                *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
              }
              iVar23 = (int)puVar24 + 0xc;
            }
            iVar23 = iVar23 - *(int *)(param1 + 0xb0);
            *(int *)(param1 + 0xb4) = iVar23 / 0xc;
            if ((param2 != 0) && (iVar23 == 0xc)) {
              *piVar9 = *piVar17;
              iVar23 = piVar17[1];
              iVar19 = piVar17[2];
              if (iVar19 != 0) {
                *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
              }
              *(int *)(param1 + 0xd0) = iVar23;
              piVar20 = *(int **)(param1 + 0xd4);
              *(int *)(param1 + 0xd4) = iVar19;
              if ((piVar20 != (int *)0x0) &&
                 (iVar23 = piVar20[1], piVar20[1] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar23 = piVar20[2];
                if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
            }
            uVar21 = *(uint *)(param1 + 0xb4);
            if (uVar3 <= uVar21) goto code_r0x80f68bfb;
          }
        }
        piVar17 = piVar17 + 3;
        iVar22 = iVar22 + -0xc;
      } while (iVar22 != 0);
    }
    uVar21 = *(uint *)(param1 + 0xb4);
code_r0x80f68bfb:
    if (uVar21 == 0) {
      *(undefined1 *)(param1 + 0xf0) = 0;
      return;
    }
    if (((*piVar9 != 0) && (*(char **)(param1 + 0xd0) != (char *)0x0)) &&
       (**(char **)(param1 + 0xd0) != '\0')) {
      return;
    }
    piVar15 = (int *)*piVar15;
    *piVar9 = *piVar15;
    iVar22 = piVar15[1];
    iVar23 = piVar15[2];
    if (iVar23 != 0) {
      *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
    }
    *(int *)(param1 + 0xd0) = iVar22;
    piVar9 = *(int **)(param1 + 0xd4);
    *(int *)(param1 + 0xd4) = iVar23;
    if (piVar9 == (int *)0x0) {
      return;
    }
    iVar22 = piVar9[1];
    piVar9[1] = iVar22 + -1;
    if (iVar22 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar22 = piVar9[2];
    if ((iVar22 != 0) && (piVar9[2] = iVar22 + -1, iVar22 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    return;
  }
  iVar23 = *(int *)(param1 + 0xb0);
  iVar22 = iVar23;
  if (*(int *)(param1 + 0xb4) != 0) {
    iVar22 = *(int *)(param1 + 0xb4) * 0xc;
    do {
      piVar9 = *(int **)(iVar22 + iVar23 + -4);
      if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar19 = piVar9[2];
        if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar22 = iVar22 + -0xc;
    } while (iVar22 != 0);
    iVar22 = *(int *)(param1 + 0xb0);
  }
  *(int *)(param1 + 0xb4) = (iVar23 - iVar22) / 0xc;
  piVar9 = (int *)(param1 + 0xcc);
  if ((((*(int *)(param1 + 0xcc) != 0) && (*(char **)(param1 + 0xd0) != (char *)0x0)) &&
      (**(char **)(param1 + 0xd0) == '\x01')) &&
     (iVar22 = unnamed_function_13355(piVar9), iVar22 == 1)) {
    if (((*(int *)(param1 + 0xd8) != 0) && (*(char **)(param1 + 0xdc) != (char *)0x0)) &&
       (**(char **)(param1 + 0xdc) == '\x01')) {
      dVar5 = unnamed_function_13356(piVar9);
      dVar4 = unnamed_function_13356(param1 + 0xd8);
      if (dVar4 < dVar5) goto code_r0x80f67b5e;
    }
    if (param2 == 0) {
      *(undefined1 *)(param1 + 0xf0) = 0;
    }
    else {
      *(undefined8 *)(param1 + 0xcc) = 0;
      piVar15 = *(int **)(param1 + 0xd4);
      *(undefined4 *)(param1 + 0xd4) = 0;
      if ((piVar15 != (int *)0x0) && (iVar22 = piVar15[1], piVar15[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar22 = piVar15[2];
        if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
  }
code_r0x80f67b5e:
  if (*(char *)(param1 + 0xf0) != '\x01') {
    return;
  }
  auStack_14[0] = 0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  uVar3 = *(uint *)(param1 + 0x80);
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar10 = *(undefined8 **)(param1 + 0x7c);
    iVar22 = uVar3 * 0xc;
    piStack_1c = (int *)export::_Znwm(iVar22);
    piVar15 = piStack_1c;
    puVar24 = puVar10;
    if (((iVar22 - 0xcU) / 0xc & 1) == 0) {
      *(undefined8 *)piStack_1c = *puVar10;
      iVar23 = *(int *)(puVar10 + 1);
      piStack_1c[2] = iVar23;
      if (iVar23 != 0) {
        *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
      }
      piVar15 = piStack_1c + 3;
      puVar24 = (undefined8 *)((int)puVar10 + 0xc);
    }
    if (0xb < iVar22 - 0xcU) {
      do {
        *(undefined8 *)piVar15 = *puVar24;
        iVar23 = *(int *)(puVar24 + 1);
        piVar15[2] = iVar23;
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
        *(undefined8 *)(piVar15 + 3) = *(undefined8 *)((int)puVar24 + 0xc);
        iVar23 = *(int *)((int)puVar24 + 0x14);
        piVar15[5] = iVar23;
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
        piVar15 = piVar15 + 6;
        puVar24 = puVar24 + 3;
      } while (puVar24 != (undefined8 *)((int)puVar10 + iVar22));
    }
    uStack_18 = ((int)piVar15 - (int)piStack_1c) / 0xc;
    auStack_14[0] = uVar3;
  }
  piVar15 = piStack_1c;
  piVar17 = piStack_1c + uStack_18 * 3;
  piVar20 = *(int **)(param1 + 0x94);
  iVar22 = *(int *)(param1 + 0x98);
  if (0 < iVar22) {
    if ((int)(auStack_14[0] - uStack_18) < iVar22) {
      uVar3 = uStack_18 + iVar22;
      if (0x15555555 < uVar3) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iStack_30 = 0;
      uVar21 = auStack_14[0] << 1;
      if (auStack_14[0] << 1 <= uVar3) {
        uVar21 = uVar3;
      }
      uVar3 = 0x15555555;
      if (auStack_14[0] < 0xaaaaaaa) {
        uVar3 = uVar21;
      }
      if (uVar3 != 0) {
        if (0x15555555 < uVar3) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iStack_30 = export::_Znwm(uVar3 * 0xc);
      }
      puStack_2c = (undefined8 *)((int)piVar17 + (iStack_30 - (int)piVar15));
      uVar21 = iVar22 * 0xc - 0xc;
      puVar24 = puStack_2c;
      if ((uVar21 / 0xc & 1) == 0) {
        *puStack_2c = *(undefined8 *)piVar20;
        iVar23 = piVar20[2];
        *(int *)(puStack_2c + 1) = iVar23;
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
        piVar20 = piVar20 + 3;
        puVar24 = (undefined8 *)((int)puStack_2c + 0xc);
      }
      if (0xb < uVar21) {
        do {
          *puVar24 = *(undefined8 *)piVar20;
          iVar23 = piVar20[2];
          *(int *)(puVar24 + 1) = iVar23;
          if (iVar23 != 0) {
            *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
          }
          *(undefined8 *)((int)puVar24 + 0xc) = *(undefined8 *)(piVar20 + 3);
          iVar23 = piVar20[5];
          *(int *)((int)puVar24 + 0x14) = iVar23;
          if (iVar23 != 0) {
            *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
          }
          piVar20 = piVar20 + 6;
          puVar24 = puVar24 + 3;
        } while (puVar24 != (undefined8 *)((int)puStack_2c + iVar22 * 0xc));
      }
      iStack_28 = iVar22;
      uStack_24 = uVar3;
      unnamed_function_13327(&iStack_30,piVar17,&piStack_1c,&uStack_18,auStack_14);
      puVar24 = puStack_2c;
      if (iStack_28 != 0) {
        iVar22 = iStack_28 * 0xc;
        do {
          piVar15 = *(int **)((int)puVar24 + iVar22 + -4);
          if ((piVar15 != (int *)0x0) &&
             (iVar23 = piVar15[1], piVar15[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar23 = piVar15[2];
            if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          iVar22 = iVar22 + -0xc;
        } while (iVar22 != 0);
      }
      iStack_28 = ((int)puVar24 - (int)puStack_2c) / 0xc;
      if (iStack_30 != 0) {
        unnamed_function_14769(iStack_30);
      }
    }
    else {
      iVar19 = uStack_18 * 0xc;
      piVar15 = piStack_1c + uStack_18 * 3;
      iVar23 = (int)piVar15 - (int)piVar17;
      if (iVar23 / 0xc < iVar22) {
        piVar12 = (int *)((int)piVar20 + iVar23);
        piVar13 = piVar15;
        if (piVar20 + iVar22 * 3 != piVar12) {
          piVar11 = piVar15;
          do {
            puVar24 = (undefined8 *)(((int)piVar20 - (int)piVar17) + (int)piVar13);
            *(undefined8 *)piVar11 = *puVar24;
            iVar2 = *(int *)(puVar24 + 1);
            piVar11[2] = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            piVar13 = piVar13 + 3;
            piVar11 = piVar11 + 3;
          } while ((int *)((int)puVar24 + 0xc) != piVar20 + iVar22 * 3);
        }
        iVar2 = (int)piVar13 - (int)piStack_1c;
        uStack_18 = iVar2 / 0xc;
        if (0 < iVar23) {
          if ((int)piVar17 + (int)piVar13 + (-(int)(piVar17 + iVar22 * 3) - (int)piStack_1c) <
              iVar19) {
            iVar23 = (int)piVar13 - (int)piStack_1c;
            piVar11 = piVar13 + iVar22 * -3;
            piVar1 = (int *)((int)piStack_1c + iVar2);
            do {
              *(undefined8 *)piVar1 = *(undefined8 *)piVar11;
              piVar1[2] = piVar11[2];
              piVar11[1] = 0;
              piVar11[2] = 0;
              iVar23 = iVar23 + 0xc;
              piVar1 = piVar1 + 3;
              piVar11 = piVar11 + 3;
            } while (piVar11 < piVar15);
            uStack_18 = iVar23 / 0xc;
          }
          if ((int *)((int)piStack_1c + iVar2) != piVar17 + iVar22 * 3) {
            piVar13 = piVar13 + iVar22 * -3;
            piVar15 = (int *)((int)piStack_1c + iVar2);
            do {
              piVar1 = piVar13 + -3;
              piVar15[-3] = *piVar1;
              piVar13 = piVar13 + -2;
              piVar13[0] = 0;
              piVar13[1] = 0;
              piVar11 = (int *)piVar15[-1];
              *(undefined8 *)(piVar15 + -2) = *(undefined8 *)piVar13;
              if ((piVar11 != (int *)0x0) &&
                 (iVar22 = piVar11[1], piVar11[1] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
                iVar22 = piVar11[2];
                if ((iVar22 == 0) || (piVar11[2] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                }
              }
              piVar13 = piVar1;
              piVar15 = piVar15 + -3;
            } while (piVar1 != piVar17);
          }
          do {
            *piVar17 = *piVar20;
            iVar22 = piVar20[1];
            iVar23 = piVar20[2];
            if (iVar23 != 0) {
              *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
            }
            piVar17[1] = iVar22;
            piVar15 = (int *)piVar17[2];
            piVar17[2] = iVar23;
            if ((piVar15 != (int *)0x0) &&
               (iVar22 = piVar15[1], piVar15[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar22 = piVar15[2];
              if ((iVar22 == 0) || (piVar15[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            piVar17 = piVar17 + 3;
            piVar20 = piVar20 + 3;
          } while (piVar20 != piVar12);
        }
      }
      else {
        iVar23 = (int)piVar17 + (iVar22 * 0xc - (int)piStack_1c);
        if ((int)piVar17 + ((iVar19 - iVar23) - (int)piStack_1c) < iVar19) {
          piVar11 = piStack_1c + iVar22 * -3;
          piVar13 = piStack_1c;
          piVar12 = piStack_1c;
          do {
            piVar1 = piVar11 + uStack_18 * 3;
            *(undefined8 *)(piVar12 + uStack_18 * 3) = *(undefined8 *)piVar1;
            (piVar12 + uStack_18 * 3)[2] = piVar1[2];
            piVar1[1] = 0;
            piVar1[2] = 0;
            piVar13 = piVar13 + 3;
            piVar12 = piVar12 + 3;
            piVar11 = piVar11 + 3;
          } while (piVar11 + uStack_18 * 3 < piVar15);
          piVar15 = piVar13 + uStack_18 * 3;
        }
        uVar3 = ((int)piVar15 - (int)piStack_1c) / 0xc;
        if (iVar23 != iVar19) {
          piVar15 = piStack_1c + uStack_18 * 3 + -3;
          uStack_18 = uVar3;
          do {
            *piVar15 = piVar15[iVar22 * -3];
            piVar13 = piVar15 + iVar22 * -3 + 1;
            piVar13[0] = 0;
            piVar13[1] = 0;
            piVar12 = (int *)piVar15[2];
            *(undefined8 *)(piVar15 + 1) = *(undefined8 *)piVar13;
            if ((piVar12 != (int *)0x0) &&
               (iVar23 = piVar12[1], piVar12[1] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar23 = piVar12[2];
              if ((iVar23 == 0) || (piVar12[2] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            piVar15 = piVar15 + -3;
            uVar3 = uStack_18;
          } while (piVar15 + iVar22 * -3 + 3 != piVar17);
        }
        uStack_18 = uVar3;
        piVar15 = piVar20 + iVar22 * 3;
        do {
          *piVar17 = *piVar20;
          iVar22 = piVar20[1];
          iVar23 = piVar20[2];
          if (iVar23 != 0) {
            *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
          }
          piVar17[1] = iVar22;
          piVar13 = (int *)piVar17[2];
          piVar17[2] = iVar23;
          if ((piVar13 != (int *)0x0) &&
             (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar22 = piVar13[2];
            if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar17 = piVar17 + 3;
          piVar20 = piVar20 + 3;
        } while (piVar20 != piVar15);
      }
    }
  }
  uVar21 = uStack_18;
  piVar15 = piStack_1c;
  piVar17 = piStack_1c + uStack_18 * 3;
  for (uVar3 = uStack_18; uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar22 = export::_ZnwmRKSt9nothrow_t(uVar3 * 0xc,0x1d7f6e);
    if (iVar22 != 0) {
      unnamed_function_13293(piVar15,piVar17,uVar21,iVar22,uVar3);
      unnamed_function_14769(iVar22);
      goto code_r0x80f68421;
    }
  }
  unnamed_function_13293(piVar15,piVar17,uVar21,0,0);
code_r0x80f68421:
  iVar22 = unnamed_function_13374(param1 + 8);
  if (uStack_18 != 0) {
    iVar23 = uStack_18 * 0xc;
    iVar19 = 0;
    piVar15 = piStack_1c;
    do {
      if (*piVar15 != 0) {
        piVar17 = piVar15 + 1;
        if ((((char *)*piVar17 != (char *)0x0) && (*(char *)*piVar17 == '\x01')) &&
           ((*(char *)(*piVar15 + 8) != '\0' ||
            (iVar2 = unnamed_function_13355(piVar15), iVar2 != 1)))) {
          if (*(int *)(param1 + 0xb4) == *(int *)(param1 + 0xb8)) {
            iVar2 = unnamed_function_13263(param1 + 0xb0,piVar15);
          }
          else {
            puVar24 = (undefined8 *)(*(int *)(param1 + 0xb0) + *(int *)(param1 + 0xb4) * 0xc);
            *puVar24 = *(undefined8 *)piVar15;
            iVar2 = piVar15[2];
            *(int *)(puVar24 + 1) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            iVar2 = (int)puVar24 + 0xc;
          }
          *(int *)(param1 + 0xb4) = (iVar2 - *(int *)(param1 + 0xb0)) / 0xc;
          if ((param2 != 0) && (iVar19 == 0)) {
            iVar2 = *piVar15;
            if (iVar2 == 0) {
              iVar14 = *piVar17;
code_r0x80f68567:
              *piVar9 = iVar2;
              iVar2 = piVar15[2];
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              }
              *(int *)(param1 + 0xd0) = iVar14;
              piVar17 = *(int **)(param1 + 0xd4);
              *(int *)(param1 + 0xd4) = iVar2;
            }
            else {
              iVar14 = *piVar17;
              if (*(char *)(iVar2 + 8) != '\x01') goto code_r0x80f68567;
              *(int *)(param1 + 0xd8) = iVar2;
              iVar2 = piVar15[2];
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              }
              *(int *)(param1 + 0xdc) = iVar14;
              piVar17 = *(int **)(param1 + 0xe0);
              *(int *)(param1 + 0xe0) = iVar2;
            }
            if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
              iVar2 = piVar17[2];
              if ((iVar2 == 0) || (piVar17[2] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
              }
            }
          }
          iVar19 = iVar19 + 1;
          if (iVar22 <= iVar19) break;
        }
      }
      piVar15 = piVar15 + 3;
      iVar23 = iVar23 + -0xc;
    } while (iVar23 != 0);
    if (iVar19 != 0) goto code_r0x80f6861c;
  }
  *(undefined1 *)(param1 + 0xf0) = 0;
code_r0x80f6861c:
  piVar9 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    if (uStack_18 != 0) {
      iVar22 = uStack_18 * 0xc;
      do {
        piVar15 = *(int **)((int)piVar9 + iVar22 + -4);
        if ((piVar15 != (int *)0x0) && (iVar23 = piVar15[1], piVar15[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar23 = piVar15[2];
          if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        iVar22 = iVar22 + -0xc;
      } while (iVar22 != 0);
    }
    _piStack_1c = CONCAT44(((int)piVar9 - (int)piStack_1c) / 0xc,piStack_1c);
    unnamed_function_14769(piStack_1c);
  }
  return;
}



/* F13284   WASM index 13284  Address 0x80f68cc5 */

void unnamed_function_13284(int *param1,int param2,int *param3,int *param4,int param5)

{
  undefined4 uVar1;
  double dVar2;
  longlong lVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  double dVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar8 = 0.0;
  iVar5 = *param4;
  if (((iVar5 == 0) || (pcVar7 = (char *)param4[1], pcVar7 == (char *)0x0)) || (*pcVar7 == '\0')) {
    iVar6 = *param3;
    if (((iVar6 == 0) || ((char *)param3[1] == (char *)0x0)) || (*(char *)param3[1] == '\0')) {
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      return;
    }
    if (iVar5 != 0) {
      pcVar7 = (char *)param4[1];
      if (pcVar7 != (char *)0x0) goto code_r0x80f68d44;
      iVar6 = *param3;
      goto code_r0x80f68f0d;
    }
  }
  else {
code_r0x80f68d44:
    iVar6 = *param3;
    if (*pcVar7 == '\x01') {
      if (iVar6 == 0) goto code_r0x80f68f68;
      if (((char *)param3[1] != (char *)0x0) && (*(char *)param3[1] == '\x01')) {
        if (*(char *)(param2 + 0xa0) == '\0') {
          dVar8 = -8.0;
          iVar5 = unnamed_function_13289(*(undefined4 *)(iVar6 + 4));
          if (iVar5 == 0) {
            dVar8 = 4.0;
          }
        }
        dVar4 = unnamed_function_13356(param4);
        dVar2 = unnamed_function_13356(param3);
        if (dVar2 < dVar4 - dVar8) {
          if (*(char *)(param2 + 0xa0) == '\0') {
            *(undefined1 *)(param2 + 0xf2) = 1;
          }
          *(undefined8 *)param1 = *(undefined8 *)param3;
          iVar5 = param3[2];
          param1[2] = iVar5;
          if (iVar5 == 0) {
            return;
          }
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          return;
        }
        if (param5 != 0) {
          *(undefined8 *)param1 = *(undefined8 *)param4;
          iVar5 = param4[2];
          param1[2] = iVar5;
          if (iVar5 == 0) {
            return;
          }
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          return;
        }
        iVar5 = unnamed_function_13353(param4);
        if (iVar5 != 0) {
          dVar8 = unnamed_function_13356(param4);
          uStack_4 = 5;
          uStack_8 = 0x132c03;
          uStack_18 = 0x500132c03;
          uVar1 = unnamed_function_7014(iVar5 + 0x18,&uStack_18);
          iVar5 = unnamed_function_5749(uVar1);
          if (iVar5 == 0) {
            dVar4 = unnamed_function_5753(uVar1);
          }
          else {
            lVar3 = unnamed_function_5751(uVar1);
            dVar4 = (double)lVar3;
          }
          iVar5 = unnamed_function_5280(dVar4);
          if (dVar8 < (double)iVar5 / 100.0) {
            *(undefined1 *)(param2 + 0xf1) = 1;
            *(undefined8 *)param1 = *(undefined8 *)param4;
            iVar5 = param4[2];
            param1[2] = iVar5;
            if (iVar5 == 0) {
              return;
            }
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            return;
          }
        }
        if (*param3 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)(*param3 + 4);
        }
        iVar5 = unnamed_function_13289(uVar1);
        if (iVar5 == 0) {
          param1[2] = 0;
          param1[0] = 0;
          param1[1] = 0;
          return;
        }
        if (*(char *)(param2 + 0xa0) == '\0') {
          *(undefined1 *)(param2 + 0xf2) = 1;
        }
        *(undefined8 *)param1 = *(undefined8 *)param3;
        iVar5 = param3[2];
        param1[2] = iVar5;
        if (iVar5 == 0) {
          return;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        return;
      }
    }
    else {
code_r0x80f68f0d:
      if (iVar6 == 0) goto code_r0x80f68f68;
    }
  }
  pcVar7 = (char *)param3[1];
  if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x01')) {
    if (*(char *)(param2 + 0xa0) == '\0') {
      *(undefined1 *)(param2 + 0xf2) = 1;
    }
    param1[1] = (int)pcVar7;
    *param1 = iVar6;
    iVar5 = param3[2];
    param1[2] = iVar5;
    if (iVar5 == 0) {
      return;
    }
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    return;
  }
code_r0x80f68f68:
  if (param5 == 0) {
    iVar5 = unnamed_function_13353(param4);
    if (iVar5 == 0) {
      dVar8 = 0.0;
    }
    else {
      uStack_c = 5;
      uStack_10 = 0x132c03;
      uStack_20 = 0x500132c03;
      uVar1 = unnamed_function_7014(iVar5 + 0x18,&uStack_20);
      iVar5 = unnamed_function_5749(uVar1);
      if (iVar5 == 0) {
        dVar8 = unnamed_function_5753(uVar1);
      }
      else {
        lVar3 = unnamed_function_5751(uVar1);
        dVar8 = (double)lVar3;
      }
      iVar5 = unnamed_function_5280(dVar8);
      dVar8 = (double)iVar5 / 100.0;
    }
    iVar5 = unnamed_function_13355(param4);
    dVar4 = unnamed_function_13356(param4);
    if (iVar5 != 1 || dVar4 < dVar8) {
      if ((iVar5 == 1) && (dVar4 = unnamed_function_13356(param4), dVar4 < dVar8)) {
        *(undefined1 *)(param2 + 0xf1) = 1;
      }
      *(undefined8 *)param1 = *(undefined8 *)param4;
      iVar5 = param4[2];
      param1[2] = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    else {
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
    }
  }
  else {
    *param1 = iVar5;
    param1[1] = param4[1];
    iVar5 = param4[2];
    param1[2] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F13285   WASM index 13285  Address 0x80f69072 */

void unnamed_function_13285(undefined8 *param1,int param2,int *param3,int param4)

{
  undefined4 in_register_20000004;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  int param1_00;
  int *piVar8;
  double dVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = export::_6ff06950();
  if (((*param3 != 0) && ((char *)param3[1] != (char *)0x0)) && (*(char *)param3[1] == '\x01')) {
    iVar1 = unnamed_function_13353(param3);
    if ((iVar1 == 0) || (iVar1 = unnamed_function_13355(param3), iVar1 == 1)) {
      *(undefined8 *)(param2 + 0x100) = 0;
      piVar8 = *(int **)(param2 + 0x108);
      *(undefined4 *)(param2 + 0x108) = 0;
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(CONCAT44(in_register_20000004,piVar8));
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    else {
      *(int *)(param2 + 0x100) = *param3;
      iVar1 = param3[1];
      iVar3 = param3[2];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(int *)(param2 + 0x104) = iVar1;
      piVar8 = *(int **)(param2 + 0x108);
      *(int *)(param2 + 0x108) = iVar3;
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(CONCAT44(in_register_20000004,piVar8));
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      *(double *)(param2 + 0x110) = dVar4 + 3.0;
    }
    *param1 = *(undefined8 *)param3;
    iVar1 = param3[2];
    *(int *)(param1 + 1) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    return;
  }
  if (((*(int *)(param2 + 0x100) == 0) || (*(char **)(param2 + 0x104) == (char *)0x0)) ||
     (**(char **)(param2 + 0x104) == '\0')) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    return;
  }
  param1_00 = param2 + 0x100;
  iVar1 = unnamed_function_13353(param1_00);
  uStack_4 = 0xc;
  uStack_8 = 0x145746;
  uStack_10 = 0xc00145746;
  uVar2 = unnamed_function_7014(param2 + 0x38,&uStack_10);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(dVar6);
  uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
  if (iVar1 == 0) {
    unnamed_function_13356(param1_00);
  }
  else {
    dVar9 = *(double *)(iVar1 + 0xd8);
    dVar6 = *(double *)(iVar1 + 0xe0);
    dVar7 = unnamed_function_13356(param1_00);
    if ((*(char *)(iVar1 + 0x2ec) == '\0') && (0 < *(int *)(iVar1 + 0xf4))) {
      dVar6 = dVar6 * 0.5;
      if (dVar6 <= dVar9) {
        dVar6 = dVar9;
      }
      if (dVar7 < (double)iVar3 / 100.0 + dVar6) {
        if (param4 == 0) {
          if (*(double *)(param2 + 0x110) <= dVar4) goto code_r0x80f692e5;
        }
        else {
          *(double *)(param2 + 0x110) = dVar4 + 3.0;
        }
        *param1 = *(undefined8 *)(param2 + 0x100);
        iVar1 = *(int *)(param2 + 0x108);
        *(int *)(param1 + 1) = iVar1;
        if (iVar1 == 0) {
          return;
        }
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        return;
      }
    }
  }
code_r0x80f692e5:
  *(undefined8 *)(param2 + 0x100) = 0;
  piVar8 = *(int **)(param2 + 0x108);
  *(undefined4 *)(param2 + 0x108) = 0;
  if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(CONCAT44(uVar2,piVar8));
    iVar1 = piVar8[2];
    if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F13286   WASM index 13286  Address 0x80f693a6 */

undefined4 unnamed_function_13286(int *param1,double param2,int param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param3 == 0) {
    if ((((param1[0x36] != 0) && ((char *)param1[0x37] != (char *)0x0)) &&
        (*(char *)param1[0x37] == '\x01')) &&
       (((*(byte *)((int)param1 + 0xf2) & 1) != 0 && (param1[0x39] == param1[0x36])))) {
      dVar7 = unnamed_function_13356(param1 + 0x36);
      return (uint)(dVar7 < param2 + -2.0);
    }
    if (((param1[0x33] != 0) && ((char *)param1[0x34] != (char *)0x0)) &&
       ((*(char *)param1[0x34] == '\x01' &&
        (((char)param1[0x3c] == '\0' && (uVar3 = 1, *(char *)((int)param1 + 0xf1) == '\x01')))))) {
      dVar7 = unnamed_function_13356(param1 + 0x33);
      if (param2 <= dVar7) {
        iVar2 = unnamed_function_13353(param1 + 0x33);
        if (iVar2 == 0) {
          return 0;
        }
        uVar1 = 0;
        iVar9 = *(int *)(*param1 + 0x25c);
        uVar3 = uVar1;
        if (iVar9 != 0) {
          iVar2 = *(int *)(iVar2 + 0x44);
          uVar3 = 0;
          if ((0 < iVar2) && (uVar3 = uVar1, (*(byte *)(iVar9 + 0x30) & 1) != 0)) {
            uStack_4 = 5;
            uStack_8 = 0x131284;
            uStack_18 = 0x500131284;
            uVar3 = unnamed_function_7014(iVar9 + 8,&uStack_18);
            iVar4 = unnamed_function_5749(uVar3);
            if (iVar4 == 0) {
              dVar7 = unnamed_function_5753(uVar3);
            }
            else {
              lVar8 = unnamed_function_5751(uVar3);
              dVar7 = (double)lVar8;
            }
            iVar4 = unnamed_function_5280(dVar7);
            if (iVar4 == iVar2) {
              uVar3 = 1;
            }
            else {
              uStack_c = 5;
              uStack_10 = 0x13527d;
              uStack_20 = 0x50013527d;
              pcVar5 = (char *)unnamed_function_7014(iVar9 + 8,&uStack_20);
              uVar3 = uVar1;
              if (*pcVar5 == '\x04') {
                piVar10 = (int *)0x1c0b78;
                if (*pcVar5 == '\x04') {
                  piVar10 = *(int **)(pcVar5 + 0x18);
                }
                if (piVar10[1] != 0) {
                  iVar9 = piVar10[1] * 0x28;
                  iVar4 = *piVar10;
                  do {
                    uVar3 = unnamed_function_7012(iVar4,0);
                    iVar6 = unnamed_function_5749(uVar3);
                    if (iVar6 == 0) {
                      dVar7 = unnamed_function_5753(uVar3);
                    }
                    else {
                      lVar8 = unnamed_function_5751(uVar3);
                      dVar7 = (double)lVar8;
                    }
                    iVar6 = unnamed_function_5280(dVar7);
                    if (iVar6 == iVar2) {
                      uVar3 = unnamed_function_7012(iVar4,1);
                      iVar2 = unnamed_function_5749(uVar3);
                      if (iVar2 == 0) {
                        dVar7 = unnamed_function_5753(uVar3);
                      }
                      else {
                        lVar8 = unnamed_function_5751(uVar3);
                        dVar7 = (double)lVar8;
                      }
                      iVar2 = unnamed_function_5280(dVar7);
                      return (uint)(iVar2 == 0x29d);
                    }
                    iVar4 = iVar4 + 0x28;
                    iVar9 = iVar9 + -0x28;
                  } while (iVar9 != 0);
                  uVar3 = 0;
                }
              }
            }
          }
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* F13287   WASM index 13287  Address 0x80f695ad */

void unnamed_function_13287(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x1306a4;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param1);
  if (uVar4 < 0x7fffffef) {
    puVar6 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar6;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param1,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_68 = CONCAT44(uStack_2c,uStack_30);
    auStack_90._1_7_ = uStack_57;
    auStack_90[0] = uStack_58;
    auStack_90._8_8_ = uStack_50;
    uStack_80 = CONCAT44(puVar3,puVar6);
    uStack_78 = 0;
    uStack_70 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(auStack_28,&uStack_68,auStack_90);
    uStack_5c = 0xe;
    uStack_60 = 0x14270f;
    uStack_98 = 0xe0014270f;
    unnamed_function_6993(&uStack_98,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13288   WASM index 13288  Address 0x80f69877 */

void unnamed_function_13288(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  int param2_00;
  uint uVar14;
  undefined8 *puVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  double dVar24;
  undefined8 uStack_480;
  undefined4 *puStack_478;
  undefined4 *puStack_474;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [20];
  int *apiStack_3c4 [5];
  undefined4 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [12];
  int *piStack_38c;
  undefined1 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [12];
  int *piStack_364;
  undefined1 uStack_360;
  double dStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined1 uStack_338;
  double dStack_330;
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined1 uStack_310;
  double dStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined1 uStack_2e8;
  double dStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined1 auStack_290 [20];
  int *piStack_27c;
  int *piStack_274;
  int *piStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [20];
  int *piStack_164;
  int *piStack_15c;
  int *piStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [40];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  int *piStack_18;
  uint uStack_14;
  int *piStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uVar19 = 0;
  uVar5 = 0;
  if ((char)param1[0x18] != '\x01') {
    return;
  }
  iVar7 = unnamed_function_13762(0);
  if (iVar7 != 0) {
    return;
  }
  *(undefined1 *)(param1 + 0x46) = 0;
  iVar7 = *param1;
  dVar24 = *(double *)(iVar7 + 0x50) + 3.141592653589793;
  *(double *)(iVar7 + 0xa0) = dVar24;
  unnamed_function_4133(*(int *)(iVar7 + 0x138) + 0x48,0.0,dVar24,0.0,0);
  iVar7 = unnamed_function_13373(param1 + 2);
  if (iVar7 != 0) {
    iVar7 = unnamed_function_13372(param1 + 2);
    iVar23 = *(int *)(*param1 + 0x21c);
    if (iVar23 == 0) {
      return;
    }
    uStack_3a8._0_4_ = CONCAT13(3,(undefined3)uStack_3a8);
    uStack_3b0 = (uint)CONCAT12(uRam001396d4,uRam001396d2);
    iVar21 = unnamed_function_169(iVar23 + 0x10,&uStack_3b0);
    if (iVar21 == 0) {
      puStack_474 = (undefined4 *)export::_Znwm(0x2c);
      *puStack_474 = 0x1d7a54;
      *(undefined1 (*) [16])(puStack_474 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puStack_474 + 5) = ZEXT816(0);
      *(undefined8 *)(puStack_474 + 9) = 0x3f80000000000000;
      puStack_478 = puStack_474 + 3;
      uStack_480 = CONCAT44(puStack_474,puStack_478);
      piVar9 = (int *)unnamed_function_14219((int *)(iVar23 + 4),&uStack_3b0,&uStack_480);
    }
    else {
      piVar9 = (int *)(*(int *)(iVar23 + 4) + *(int *)(iVar21 + 0x14) * 0x14 + 0xc);
    }
    iVar23 = *(int *)(*piVar9 + 4);
    if (uStack_3a8._3_1_ < '\0') {
      unnamed_function_14769(uStack_3b0);
    }
    iVar21 = -1;
    if (iVar23 < 3) {
      iVar21 = iVar23;
    }
    if (iVar21 < 0) {
      return;
    }
    uStack_264 = 8;
    uStack_268 = 0x144daf;
    dVar24 = *(double *)(*param1 + 0xa0);
    iVar21 = *(int *)(*param1 + 0x138);
    uStack_410 = 0x800144daf;
    uVar8 = unnamed_function_7014(param1 + 0xe,&uStack_410);
    iVar23 = unnamed_function_5749(uVar8);
    if (iVar23 == 0) {
      dVar12 = unnamed_function_5753(uVar8);
    }
    else {
      lVar11 = unnamed_function_5751(uVar8);
      dVar12 = (double)lVar11;
    }
    iVar23 = unnamed_function_5280(dVar12);
    dVar17 = *(double *)(iVar21 + 0x38);
    dVar12 = unnamed_function_14698(dVar24);
    dVar18 = *(double *)(iVar21 + 0x40);
    dVar13 = unnamed_function_14710(dVar24);
    param2_00 = *(int *)(*param1 + 0x264);
    if (param2_00 != 0) {
      dStack_358 = FLOOR(dVar17 * 100.0 + 0.5);
      dVar12 = FLOOR((dVar12 * ((double)iVar23 / 100.0) + dVar18) * 100.0 + 0.5);
      dVar13 = FLOOR(0.5 - (dVar13 * ((double)iVar23 / 100.0) + *(double *)(iVar21 + 0x30)) * 100.0)
      ;
      uVar8 = (undefined4)((ulonglong)dVar24 >> 0x20);
      if (iVar7 == 5) {
        uStack_3a0 = 0;
        uStack_3b0 = CONCAT31(uStack_3b0._1_3_,2);
        _auStack_398 = ZEXT816(0);
        uStack_378 = 0;
        uStack_388 = 2;
        _auStack_370 = ZEXT816(0);
        uStack_350 = 0;
        uStack_360 = 2;
        _auStack_348 = ZEXT816(0);
        uStack_338 = 2;
        auStack_328 = ZEXT816(0);
        uStack_318 = 0;
        uStack_310 = 2;
        uStack_3a8 = FLOOR(0.5 - *(double *)(iVar21 + 0x30) * 100.0);
        dStack_380 = FLOOR(dVar18 * 100.0 + 0.5);
        uStack_2bc = 6;
        auStack_300 = ZEXT816(0);
        uStack_2f0 = 0;
        auStack_2d8 = ZEXT816(0);
        uStack_2c8 = 0;
        uStack_2e8 = 2;
        puStack_2c0 = &uStack_3b0;
        uStack_448 = CONCAT44(6,puStack_2c0);
        dStack_330 = dVar13;
        dStack_308 = dVar12;
        dStack_2e0 = dStack_358;
        unnamed_function_5755(auStack_2b8,&uStack_448);
        uStack_450 = uStack_298;
        auStack_460 = auStack_2a8;
        auStack_470 = auStack_2b8;
        unnamed_function_13446(auStack_290,param2_00,0x142b57,auStack_470);
        if ((piStack_26c != (int *)0x0) &&
           (iVar7 = piStack_26c[1], piStack_26c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
          iVar7 = piStack_26c[2];
          if ((iVar7 == 0) || (piStack_26c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_26c + 0x10) * 4))(piStack_26c);
          }
        }
        if ((piStack_274 != (int *)0x0) &&
           (iVar7 = piStack_274[1], piStack_274[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
          iVar7 = piStack_274[2];
          if ((iVar7 == 0) || (piStack_274[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_274 + 0x10) * 4))(piStack_274);
          }
        }
        if ((piStack_27c != (int *)0x0) &&
           (iVar7 = piStack_27c[1], piStack_27c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
          iVar7 = piStack_27c[2];
          if ((iVar7 == 0) || (piStack_27c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_27c + 0x10) * 4))(piStack_27c);
          }
        }
        iVar7 = 0xf0;
        do {
          piVar9 = *(int **)((int)apiStack_3c4 + iVar7 + 0x10);
          if ((piVar9 != (int *)0x0) && (iVar23 = piVar9[1], piVar9[1] = iVar23 + -1, iVar23 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar23 = piVar9[2];
            if ((iVar23 == 0) || (piVar9[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = *(int **)((int)apiStack_3c4 + iVar7 + 8);
          if ((piVar9 != (int *)0x0) && (iVar23 = piVar9[1], piVar9[1] = iVar23 + -1, iVar23 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar23 = piVar9[2];
            if ((iVar23 == 0) || (piVar9[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = *(int **)((int)apiStack_3c4 + iVar7);
          if ((piVar9 != (int *)0x0) && (iVar23 = piVar9[1], piVar9[1] = iVar23 + -1, iVar23 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar23 = piVar9[2];
            if ((iVar23 == 0) || (piVar9[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          iVar7 = iVar7 + -0x28;
        } while (iVar7 != 0);
      }
      else {
        uStack_404 = 3;
        uStack_3a0 = 0;
        uStack_3b0 = CONCAT31(uStack_3b0._1_3_,2);
        _auStack_398 = ZEXT816(0);
        uStack_378 = 0;
        uStack_388 = 2;
        _auStack_370 = ZEXT816(0);
        uStack_350 = 0;
        uStack_360 = 2;
        _auStack_348 = ZEXT816(0);
        puStack_408 = &uStack_3b0;
        uStack_418 = CONCAT44(3,puStack_408);
        uStack_3a8 = dVar13;
        dStack_380 = dVar12;
        unnamed_function_5755(auStack_400,&uStack_418);
        uStack_420 = uStack_3e0;
        auStack_430 = auStack_3f0;
        auStack_440 = auStack_400;
        unnamed_function_13446(auStack_3d8,param2_00,0x142b81,auStack_440);
        if ((apiStack_3c4[4] != (int *)0x0) &&
           (iVar7 = apiStack_3c4[4][1], apiStack_3c4[4][1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,apiStack_3c4[4]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[4] + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = apiStack_3c4[4][2];
          if ((iVar7 == 0) || (apiStack_3c4[4][2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,apiStack_3c4[4]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[4] + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if ((apiStack_3c4[2] != (int *)0x0) &&
           (iVar7 = apiStack_3c4[2][1], apiStack_3c4[2][1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,apiStack_3c4[2]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[2] + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = apiStack_3c4[2][2];
          if ((iVar7 == 0) || (apiStack_3c4[2][2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,apiStack_3c4[2]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[2] + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if ((apiStack_3c4[0] != (int *)0x0) &&
           (iVar7 = apiStack_3c4[0][1], apiStack_3c4[0][1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,apiStack_3c4[0]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[0] + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = apiStack_3c4[0][2];
          if ((iVar7 == 0) || (apiStack_3c4[0][2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,apiStack_3c4[0]);
            (**(code **)((ulonglong)*(uint *)(*apiStack_3c4[0] + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = piStack_33c;
        if ((piStack_33c != (int *)0x0) &&
           (iVar7 = piStack_33c[1], piStack_33c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_33c);
          (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar3 = auStack_348._4_4_;
        if (((int *)auStack_348._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,auStack_348._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = uStack_350._4_4_;
        if ((uStack_350._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,uStack_350._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = piStack_364;
        if ((piStack_364 != (int *)0x0) &&
           (iVar7 = piStack_364[1], piStack_364[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_364);
          (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar3 = auStack_370._4_4_;
        if (((int *)auStack_370._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,auStack_370._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = uStack_378._4_4_;
        if ((uStack_378._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_378._4_4_[1], uStack_378._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,uStack_378._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_378._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = piStack_38c;
        if ((piStack_38c != (int *)0x0) &&
           (iVar7 = piStack_38c[1], piStack_38c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_38c);
          (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar3 = auStack_398._4_4_;
        if (((int *)auStack_398._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,auStack_398._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = *(int *)(uVar3 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar9 = uStack_3a0._4_4_;
        if ((uStack_3a0._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_3a0._4_4_[1], uStack_3a0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_3a0._4_4_ + 8) * 4))
                    (CONCAT44(uVar8,uStack_3a0._4_4_));
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
    }
    unnamed_function_13292(param1,0);
    return;
  }
  uVar14 = param2[1];
  if (uVar14 < 4) {
    uStack_4 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    if (uVar14 == 0) {
      unnamed_function_13290(&piStack_18,param1,&piStack_c);
      piStack_c8 = (int *)0x0;
      uStack_d0 = 0;
      uStack_cc = 0;
      unnamed_function_13291(param1,&uStack_d0,0);
      piVar9 = piStack_c8;
      if ((piStack_c8 != (int *)0x0) &&
         (iVar7 = piStack_c8[1], piStack_c8[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_c8));
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = (int *)0x0;
      bVar2 = true;
      goto code_r0x80f6b30b;
    }
    puVar15 = (undefined8 *)*param2;
    piVar9 = (int *)export::_Znwm(uVar14 * 0xc);
    *(undefined8 *)piVar9 = *puVar15;
    iVar7 = *(int *)(puVar15 + 1);
    piVar9[2] = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    piVar16 = piVar9 + 3;
    if (uVar14 != 1) {
      *(undefined8 *)(piVar9 + 3) = *(undefined8 *)((int)puVar15 + 0xc);
      iVar7 = *(int *)((int)puVar15 + 0x14);
      piVar9[5] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      piVar16 = piVar9 + 6;
      if (uVar14 != 2) {
        *(undefined8 *)(piVar9 + 6) = puVar15[3];
        iVar7 = *(int *)(puVar15 + 4);
        piVar9[8] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        piVar16 = piVar9 + 9;
      }
    }
    uStack_8 = ((int)piVar16 - (int)piVar9) / 0xc;
    uStack_4 = uVar14;
  }
  else {
    puVar15 = (undefined8 *)*param2;
    piVar9 = (int *)export::_Znwm(0x24);
    *(undefined8 *)piVar9 = *puVar15;
    iVar7 = *(int *)(puVar15 + 1);
    piVar9[2] = iVar7;
    uStack_4 = 3;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined8 *)(piVar9 + 3) = *(undefined8 *)((int)puVar15 + 0xc);
    iVar7 = *(int *)((int)puVar15 + 0x14);
    piVar9[5] = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined8 *)(piVar9 + 6) = puVar15[3];
    iVar7 = *(int *)(puVar15 + 4);
    piVar9[8] = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_8 = 3;
  }
  uVar5 = uStack_8;
  piStack_c = piVar9;
  unnamed_function_13290(&piStack_18,param1,&piStack_c);
  param1[0x50] = 0x33333333;
  param1[0x51] = 0x3fe33333;
  *(undefined1 *)(param1 + 0x46) = 1;
  if ((char)param1[0x28] == '\x01') {
    _auStack_28 = ZEXT816(0);
    uStack_38 = 0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_40 = 4;
    uVar6 = CONCAT44(in_register_20000004,0x18);
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_24._0_4_ = puVar10;
    auStack_28 = (undefined1  [4])(puVar10 + 3);
    iVar7 = 0;
    piVar16 = piVar9;
    do {
      iVar23 = (int)piStack_18 + iVar7;
      if (uStack_14 <= uVar19) {
        iVar23 = 0;
      }
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unnamed_function_13291(param1,piVar16,iVar23);
      iVar23 = *piVar16;
      if (iVar23 == 0) {
        uStack_c0 = 0.0;
        uStack_90 = 0x4010000000000000;
      }
      else {
        uStack_c0 = (double)*(int *)(iVar23 + 4);
        uStack_90 = 0x3ff0000000000000;
        if (*(char *)(iVar23 + 8) == '\0') {
          uStack_90 = 0x4010000000000000;
        }
      }
      piStack_ac = (int *)0x0;
      uStack_b0 = 0;
      piStack_b4 = (int *)0x0;
      piStack_b8 = (int *)0x0;
      piStack_a4 = (int *)0x0;
      uStack_a8 = 0;
      piStack_c8 = (int *)CONCAT31(piStack_c8._1_3_,2);
      uStack_d0 = 0x146670;
      _auStack_80 = ZEXT816(0);
      uStack_88 = 0;
      uStack_6c = 2;
      uStack_98 = 2;
      uStack_a0 = 0x150a5c;
      puStack_70 = &uStack_d0;
      uStack_208 = CONCAT44(2,puStack_70);
      unnamed_function_5756(auStack_68,&uStack_208);
      uStack_210 = uStack_48;
      auStack_220 = auStack_58;
      auStack_230 = auStack_68;
      uVar6 = CONCAT44(uVar8,&uStack_40);
      unnamed_function_7013(&uStack_40,auStack_230);
      piVar4 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar23 = piStack_74[1], piStack_74[1] = iVar23 + -1, iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar6);
        iVar23 = piVar4[2];
        if ((iVar23 == 0) || (piVar4[2] = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        }
      }
      uVar8 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar6);
        iVar23 = *(int *)(uVar8 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar8 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
        }
      }
      piVar4 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uStack_88._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar6);
        iVar23 = piVar4[2];
        if ((iVar23 == 0) || (piVar4[2] = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        }
      }
      piVar4 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar23 = piStack_a4[1], piStack_a4[1] = iVar23 + -1, iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar6);
        iVar23 = piVar4[2];
        if ((iVar23 == 0) || (piVar4[2] = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        }
      }
      piVar4 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar23 = piStack_ac[1], piStack_ac[1] = iVar23 + -1, iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
        iVar23 = piVar4[2];
        if ((iVar23 == 0) || (piVar4[2] = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        }
      }
      piVar4 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar23 = piStack_b4[1], piStack_b4[1] = iVar23 + -1, iVar23 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
        iVar23 = piVar4[2];
        if ((iVar23 == 0) || (piVar4[2] = iVar23 + -1, iVar23 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
        }
      }
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = iVar7 + 0x20;
      piVar16 = piVar16 + 3;
      uVar19 = uVar19 + 1;
    } while (uVar5 != uVar19);
    iVar7 = *(int *)(*param1 + 0x264);
    if (iVar7 != 0) {
      uStack_d0 = (undefined4)CONCAT71(uStack_3f,uStack_40);
      uStack_cc = (undefined4)((uint7)uStack_3f >> 0x18);
      piStack_c8 = (int *)uStack_38;
      uStack_c4 = (undefined4)((ulonglong)uStack_38 >> 0x20);
      uStack_c0._0_4_ = uStack_30;
      uStack_c0._4_4_ = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      piStack_b8 = (int *)auStack_28;
      piStack_b4 = (int *)auStack_24._0_4_;
      if ((int *)auStack_24._0_4_ != (int *)0x0) {
        *(int *)(auStack_24._0_4_ + 4) = *(int *)(auStack_24._0_4_ + 4) + 1;
      }
      uStack_b0 = auStack_24._4_4_;
      piStack_ac = (int *)auStack_24._8_4_;
      if ((int *)auStack_24._8_4_ != (int *)0x0) {
        *(int *)(auStack_24._8_4_ + 4) = *(int *)(auStack_24._8_4_ + 4) + 1;
      }
      uStack_124 = 1;
      puStack_128 = &uStack_d0;
      uStack_238 = CONCAT44(1,puStack_128);
      unnamed_function_5755(auStack_120,&uStack_238);
      uStack_240 = uStack_100;
      auStack_250 = auStack_110;
      auStack_260 = auStack_120;
      unnamed_function_13446(auStack_f8,iVar7,0x1349ce,auStack_260);
      unnamed_function_517(auStack_f8);
      piVar16 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar8,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar16[2];
        if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar8,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar16[2];
        if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1,
         uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0), iVar7 == 0)) {
        uVar6 = CONCAT44(uVar8,uStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar16[2];
        if ((iVar7 == 0) ||
           (piVar16[2] = iVar7 + -1,
           uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0), iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uStack_c0 = (double)CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
        }
      }
    }
    uVar3 = auStack_24._8_4_;
    if (((int *)auStack_24._8_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(uVar8,auStack_24._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar8,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar3 = auStack_24._0_4_;
    if (((int *)auStack_24._0_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(uVar8,auStack_24._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar8,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar6);
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(CONCAT44(uVar8,piStack_2c));
      iVar7 = piVar16[2];
      if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    bVar2 = false;
  }
  else {
    piStack_b8 = (int *)0x0;
    piStack_b4 = (int *)0x0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    piStack_c8 = (int *)0x0;
    uStack_c4 = 0;
    uStack_c0._0_4_ = 0;
    uStack_c0._4_4_ = (int *)0x0;
    uStack_d0 = CONCAT31(uStack_d0._1_3_,4);
    piStack_b4 = (int *)export::_Znwm(0x18);
    piStack_b4[5] = 0;
    *piStack_b4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
    piStack_b8 = piStack_b4 + 3;
    iVar7 = 0;
    piVar16 = piVar9;
    do {
      iVar23 = (int)piStack_18 + iVar7;
      if (uStack_14 <= uVar19) {
        iVar23 = 0;
      }
      unnamed_function_13291(param1,piVar16,iVar23);
      if (*piVar16 == 0) {
        dStack_148 = 0.0;
      }
      else {
        dStack_148 = (double)*(int *)(*piVar16 + 4);
      }
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      uStack_150 = 2;
      auStack_1c0 = ZEXT816(0);
      auStack_1d0._1_7_ = uStack_14f;
      auStack_1d0[0] = 2;
      auStack_1d0._8_8_ = dStack_148;
      uStack_1b0 = 0;
      iVar7 = iVar7 + 0x20;
      piVar16 = piVar16 + 3;
      unnamed_function_7013(&uStack_d0,auStack_1d0);
      uVar19 = uVar19 + 1;
    } while (uVar5 != uVar19);
    iVar7 = *(int *)(*param1 + 0x264);
    if (iVar7 != 0) {
      auVar1._8_4_ = piStack_c8;
      auVar1._0_8_ = CONCAT44(uStack_cc,uStack_d0);
      auVar1._12_4_ = uStack_c4;
      uStack_40 = (undefined1)uStack_d0;
      uStack_3f = (undefined7)(CONCAT44(uStack_cc,uStack_d0) >> 8);
      uStack_38 = auVar1._8_8_;
      uStack_30 = (undefined4)uStack_c0;
      piStack_2c = uStack_c0._4_4_;
      if (uStack_c0._4_4_ != (int *)0x0) {
        uStack_c0._4_4_[1] = uStack_c0._4_4_[1] + 1;
      }
      auStack_24._0_4_ = piStack_b4;
      auStack_28 = (undefined1  [4])piStack_b8;
      if (piStack_b4 != (int *)0x0) {
        piStack_b4[1] = piStack_b4[1] + 1;
      }
      auStack_24._4_4_ = uStack_b0;
      auStack_24._8_4_ = piStack_ac;
      if (piStack_ac != (int *)0x0) {
        piStack_ac[1] = piStack_ac[1] + 1;
      }
      uStack_1a4 = 1;
      puStack_1a8 = &uStack_40;
      uStack_1d8 = CONCAT44(1,puStack_1a8);
      unnamed_function_5755(auStack_1a0,&uStack_1d8);
      uStack_1e0 = uStack_180;
      auStack_1f0 = auStack_190;
      auStack_200 = auStack_1a0;
      unnamed_function_13446(auStack_178,iVar7,0x136188,auStack_200);
      if ((piStack_154 != (int *)0x0) &&
         (iVar7 = piStack_154[1], piStack_154[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piStack_154[2];
        if ((iVar7 == 0) || (piStack_154[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_15c != (int *)0x0) &&
         (iVar7 = piStack_15c[1], piStack_15c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piStack_15c[2];
        if ((iVar7 == 0) || (piStack_15c[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_164 != (int *)0x0) &&
         (iVar7 = piStack_164[1], piStack_164[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piStack_164[2];
        if ((iVar7 == 0) || (piStack_164[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_164);
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar8 = auStack_24._8_4_;
      if (((int *)auStack_24._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_24._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar8 = auStack_24._0_4_;
      if (((int *)auStack_24._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_24._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar16 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar16[2];
        if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
    dVar24 = export::_6ff06950();
    piVar16 = piStack_ac;
    *(double *)(param1 + 0x3e) = dVar24 + 4.0;
    if ((piStack_ac != (int *)0x0) &&
       (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar16[2];
      if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar16[2];
      if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar16 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_c0._4_4_));
      iVar7 = piVar16[2];
      if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    bVar2 = false;
  }
code_r0x80f6b30b:
  unnamed_function_13292(param1,1);
  piVar16 = piStack_18;
  if (piStack_18 != (int *)0x0) {
    if (uStack_14 != 0) {
      piVar4 = piStack_18 + uStack_14 * 8;
      do {
        piVar20 = piVar4 + -8;
        iVar7 = *piVar20;
        if (iVar7 != 0) {
          iVar21 = piVar4[-7];
          iVar23 = iVar7;
          if (iVar21 != 0) {
            iVar21 = iVar21 * 0x18;
            do {
              piVar22 = *(int **)(iVar21 + iVar7 + -0x10);
              if ((piVar22 != (int *)0x0) &&
                 (iVar23 = piVar22[1], piVar22[1] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar23 = piVar22[2];
                if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              iVar21 = iVar21 + -0x18;
            } while (iVar21 != 0);
            iVar23 = *piVar20;
          }
          piVar4[-7] = (iVar7 - iVar23) / 0x18;
          unnamed_function_14769(iVar23);
        }
        piVar4 = piVar20;
      } while (piVar20 != piVar16);
    }
    uStack_14 = (int)piVar16 - (int)piStack_18 >> 5;
    unnamed_function_14769(piStack_18);
  }
  if (piVar9 != (int *)0x0) {
    if (!bVar2) {
      iVar7 = uVar5 * 0xc;
      do {
        piVar16 = *(int **)((int)piVar9 + iVar7 + -4);
        if ((piVar16 != (int *)0x0) && (iVar23 = piVar16[1], piVar16[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar23 = piVar16[2];
          if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
    }
    uStack_8 = 0;
    unnamed_function_14769(piVar9);
  }
  return;
}



/* F13289   WASM index 13289  Address 0x80f6b4af */

undefined4 unnamed_function_13289(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_18 = 0;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)param1;
  uVar3 = unnamed_function_6304(auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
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
  return uVar3;
}



/* F13290   WASM index 13290  Address 0x80f6b5fa */

void unnamed_function_13290(int *param1,int *param2,int *param3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  double dVar23;
  undefined8 uVar24;
  undefined1 (*pauVar25) [16];
  undefined8 *puVar26;
  int iVar27;
  uint uVar28;
  undefined8 *puVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined8 uStack_44;
  int iStack_3c;
  undefined1 (**ppauStack_38) [16];
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 (*pauStack_4) [16];
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (1 < (uint)param3[1]) {
    iVar7 = *(int *)(*param2 + 0x140);
    if ((iVar7 != 0) && (*(int *)(*param2 + 0x138) != 0)) {
      iVar8 = *(int *)(iVar7 + 0x344);
      piVar9 = *(int **)(iVar7 + 0x348);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if (((iVar8 != 0) && (*(char *)(iVar8 + 0x1c) == '\x01')) && (*(int *)(iVar8 + 0x14) != 0)) {
        iVar7 = unnamed_function_13296(param2);
        if (*(int *)(iVar8 + 0x84) == 0) {
          iVar8 = iVar8 + 0x20;
        }
        else {
          uVar10 = *(int *)(iVar8 + 0x84) - 1;
          iVar18 = 1;
          if (1 < iVar7) {
            iVar18 = iVar7;
          }
          if (iVar18 - 1U <= uVar10) {
            uVar10 = iVar18 - 1U;
          }
          iVar8 = *(int *)(iVar8 + 0x80) + uVar10 * 0x60;
        }
        if ((0.0 < *(double *)(iVar8 + 0x40)) && (0.0 < *(double *)(iVar8 + 0x28))) {
          uVar10 = param3[1];
          if (2 < uVar10) {
            iVar7 = 0x10;
            uVar21 = 2;
            uVar31 = 1;
            do {
              uVar28 = uVar21;
              iStack_20 = 0;
              iStack_1c = 0;
              uStack_18 = 0;
              iStack_14 = 0;
              uStack_10 = 0;
              uStack_c = 0;
              iVar18 = uVar31 * 0xc + *param3;
              piVar19 = *(int **)(iVar18 + -0xc);
              if (((piVar19 != (int *)0x0) &&
                  (pcVar11 = *(char **)(iVar18 + -8), pcVar11 != (char *)0x0)) &&
                 (*pcVar11 == '\x01')) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0xc) * 4))(piVar19,&iStack_20);
                uVar10 = param3[1];
              }
              if (uVar31 < uVar10) {
                dVar33 = 1e+30;
                iVar18 = iVar7;
                uVar21 = uVar31;
                uVar12 = uVar31;
                do {
                  ppauStack_38 = (undefined1 (**) [16])0x0;
                  piStack_34 = (int *)0x0;
                  piStack_30 = (int *)0x0;
                  uStack_2c = 0;
                  dStack_28 = 0.0;
                  piVar19 = (int *)((undefined4 *)(*param3 + iVar18))[-1];
                  if ((piVar19 == (int *)0x0) ||
                     (pcVar11 = *(char **)(*param3 + iVar18), pcVar11 == (char *)0x0)) {
                    dVar34 = 0.0;
                    dVar35 = 0.0;
                  }
                  else {
                    dVar34 = 0.0;
                    if (*pcVar11 == '\x01') {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0xc) * 4))(piVar19,&ppauStack_38)
                      ;
                      uVar10 = param3[1];
                      dVar34 = (double)CONCAT44(piStack_34,ppauStack_38);
                      dVar35 = (double)CONCAT44(uStack_2c,piStack_30);
                    }
                    else {
                      dVar35 = 0.0;
                    }
                  }
                  dVar23 = dStack_28 - (double)CONCAT44(uStack_c,uStack_10);
                  dVar34 = dVar34 - (double)CONCAT44(iStack_1c,iStack_20);
                  dVar35 = dVar35 - (double)CONCAT44(iStack_14,uStack_18);
                  dVar34 = dVar23 * dVar23 + dVar34 * dVar34 + dVar35 * dVar35;
                  uVar2 = uVar12;
                  if (dVar33 <= dVar34) {
                    uVar2 = uVar21;
                    dVar34 = dVar33;
                  }
                  dVar33 = dVar34;
                  uVar21 = uVar2;
                  iVar18 = iVar18 + 0xc;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar10);
                if (uVar31 != uVar21) {
                  iVar18 = *param3;
                  puVar13 = (undefined4 *)(iVar18 + uVar31 * 0xc);
                  uVar14 = puVar13[2];
                  uVar15 = puVar13[1];
                  *(undefined8 *)(puVar13 + 1) = 0;
                  puVar16 = (undefined4 *)(iVar18 + uVar21 * 0xc);
                  uVar24 = *(undefined8 *)(puVar16 + 1);
                  *(undefined8 *)(puVar16 + 1) = 0;
                  uVar17 = *puVar13;
                  *puVar13 = *puVar16;
                  piVar19 = (int *)puVar13[2];
                  *(undefined8 *)(puVar13 + 1) = uVar24;
                  if ((piVar19 != (int *)0x0) &&
                     (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                    iVar18 = piVar19[2];
                    if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                    }
                  }
                  puVar16[1] = uVar15;
                  *puVar16 = uVar17;
                  piVar19 = (int *)puVar16[2];
                  puVar16[2] = uVar14;
                  if ((piVar19 != (int *)0x0) &&
                     (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                    iVar18 = piVar19[2];
                    if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                    }
                  }
                }
              }
              iVar7 = iVar7 + 0xc;
              uVar21 = uVar28 + 1;
              uVar10 = param3[1];
              uVar31 = uVar28;
            } while (uVar21 < uVar10);
          }
          iStack_3c = 0;
          uStack_44 = 0;
          iVar18 = uVar10 * 0xc;
          piVar19 = (int *)*param3;
          iVar7 = 0;
          pdVar4 = (double *)0x0;
          do {
            uStack_10 = 0;
            uStack_c = 0;
            iStack_20 = 0;
            iStack_1c = 0;
            uStack_18 = 0;
            iStack_14 = 0;
            piVar20 = (int *)*piVar19;
            if (((piVar20 != (int *)0x0) && ((char *)piVar19[1] != (char *)0x0)) &&
               (*(char *)piVar19[1] == '\x01')) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(piVar20,&iStack_20);
              pdVar4 = (double *)uStack_44;
              iVar7 = uStack_44._4_4_;
            }
            pauStack_4 = (undefined1 (*) [16])(pdVar4 + iVar7 * 3);
            piStack_30 = (int *)&uStack_44;
            piStack_34 = &iStack_20;
            ppauStack_38 = &pauStack_4;
            if (iStack_3c == iVar7) {
              unnamed_function_631(&ppauStack_38);
              pauVar25 = pauStack_4;
            }
            else {
              *(ulonglong *)pauStack_4[1] = CONCAT44(uStack_c,uStack_10);
              auVar1._4_4_ = iStack_1c;
              auVar1._0_4_ = iStack_20;
              auVar1._8_4_ = uStack_18;
              auVar1._12_4_ = iStack_14;
              *pauStack_4 = auVar1;
              pauVar25 = (undefined1 (*) [16])(pauStack_4[1] + 8);
            }
            iVar7 = ((int)pauVar25 - (int)(double *)uStack_44) / 0x18;
            uStack_44 = CONCAT44(iVar7,(double *)uStack_44);
            piVar19 = piVar19 + 3;
            iVar18 = iVar18 + -0xc;
            pdVar4 = (double *)uStack_44;
          } while (iVar18 != 0);
          iVar7 = *(int *)(*param2 + 0x138);
          dVar33 = ((double *)uStack_44)[2] - *(double *)(iVar7 + 0x40);
          dVar34 = *(double *)uStack_44 - *(double *)(iVar7 + 0x30);
          dVar35 = ((double *)uStack_44)[1] - (*(double *)(iVar7 + 0x38) + 0.8);
          unnamed_function_13054
                    (&iStack_20,iVar8,SQRT(dVar33 * dVar33 + dVar34 * dVar34 + dVar35 * dVar35),
                     &uStack_44);
          uVar10 = iStack_1c + 1;
          if (uVar10 == param3[1]) {
            uVar21 = param1[1];
            if (uVar21 < uVar10) {
              uVar31 = param1[2];
              if (uVar31 < uVar10) {
                if (0x7ffffff < uVar10) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar28 = uVar31 << 1;
                if (uVar31 << 1 <= uVar10) {
                  uVar28 = uVar10;
                }
                uVar12 = 0x7ffffff;
                if (uVar31 < 0x3ffffff) {
                  uVar12 = uVar28;
                }
                if (0x7ffffff < uVar12) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                puVar29 = (undefined8 *)export::_Znwm(uVar12 << 5);
                iVar7 = (uVar10 - uVar21) * 0x20;
                if (iVar7 != 0) {
                  memory_fill(0,iVar7,0,puVar29 + uVar21 * 4);
                }
                piVar20 = (int *)*param1;
                piVar30 = piVar20 + uVar21 * 8;
                piVar19 = piVar20;
                puVar6 = puVar29;
                if (piVar20 != piVar30) {
                  do {
                    piVar19[0] = 0;
                    piVar19[1] = 0;
                    *puVar6 = *(undefined8 *)piVar19;
                    iVar8 = piVar19[2];
                    piVar19[2] = 0;
                    *(int *)(puVar6 + 1) = iVar8;
                    puVar6[2] = *(undefined8 *)(piVar19 + 4);
                    *(char *)(puVar6 + 3) = (char)piVar19[6];
                    puVar6 = puVar6 + 4;
                    piVar19 = piVar19 + 8;
                  } while (piVar19 != piVar30);
                  do {
                    iVar8 = *piVar20;
                    if (iVar8 != 0) {
                      iVar18 = iVar8;
                      if (piVar20[1] != 0) {
                        iVar18 = piVar20[1] * 0x18;
                        do {
                          piVar19 = *(int **)(iVar18 + iVar8 + -0x10);
                          if ((piVar19 != (int *)0x0) &&
                             (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                            iVar27 = piVar19[2];
                            if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                            }
                          }
                          iVar18 = iVar18 + -0x18;
                        } while (iVar18 != 0);
                        iVar18 = *piVar20;
                      }
                      piVar20[1] = (iVar8 - iVar18) / 0x18;
                      unnamed_function_14769(iVar18);
                    }
                    piVar20 = piVar20 + 8;
                  } while (piVar20 != piVar30);
                }
                iVar8 = *param1;
                *param1 = (int)puVar29;
                param1[2] = uVar12;
                param1[1] = (int)(puVar29 + uVar21 * 4) + ((iVar7 >> 5) * 0x20 - (int)puVar29) >> 5;
                if (iVar8 != 0) {
                  unnamed_function_14769(iVar8);
                }
              }
              else {
                iVar7 = *param1 + uVar21 * 0x20;
                iVar8 = (uVar10 - uVar21) * 0x20;
                if (iVar8 != 0) {
                  memory_fill(0,iVar8,0,iVar7);
                }
                param1[1] = (iVar8 + iVar7) - *param1 >> 5;
              }
            }
            else if (uVar10 < uVar21) {
              piVar20 = (int *)(*param1 + uVar10 * 0x20);
              piVar19 = (int *)(*param1 + uVar21 * 0x20);
              do {
                piVar30 = piVar19 + -8;
                iVar7 = *piVar30;
                if (iVar7 != 0) {
                  iVar18 = piVar19[-7];
                  iVar8 = iVar7;
                  if (iVar18 != 0) {
                    iVar18 = iVar18 * 0x18;
                    do {
                      piVar22 = *(int **)(iVar18 + iVar7 + -0x10);
                      if ((piVar22 != (int *)0x0) &&
                         (iVar8 = piVar22[1], piVar22[1] = iVar8 + -1, iVar8 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                        iVar8 = piVar22[2];
                        if ((iVar8 == 0) || (piVar22[2] = iVar8 + -1, iVar8 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                        }
                      }
                      iVar18 = iVar18 + -0x18;
                    } while (iVar18 != 0);
                    iVar8 = *piVar30;
                  }
                  piVar19[-7] = (iVar7 - iVar8) / 0x18;
                  unnamed_function_14769(iVar8);
                }
                piVar19 = piVar30;
              } while (piVar30 != piVar20);
              param1[1] = (int)piVar20 - *param1 >> 5;
            }
            if (1 < (uint)param3[1]) {
              piVar19 = (int *)*param1;
              iVar8 = 0;
              iVar18 = 0x14;
              iVar7 = 0x30;
              uVar10 = 1;
              do {
                piVar20 = (int *)(*param3 + iVar18);
                piStack_30 = (int *)*piVar20;
                ppauStack_38 = (undefined1 (**) [16])piVar20[-2];
                piStack_34 = (int *)piVar20[-1];
                if (piStack_30 != (int *)0x0) {
                  *(int *)((int)piStack_30 + 4) = *(int *)((int)piStack_30 + 4) + 1;
                }
                dStack_28 = *(double *)(iStack_20 + iVar8);
                if (piVar19[1] == piVar19[2]) {
                  iVar27 = piVar19[1];
                  uVar21 = iVar27 + 1;
                  if (0xaaaaaaa < uVar21) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar31 = piVar19[2] << 1;
                  if (uVar31 <= uVar21) {
                    uVar31 = uVar21;
                  }
                  uVar28 = 0xaaaaaaa;
                  if ((uint)piVar19[2] < 0x5555555) {
                    uVar28 = uVar31;
                  }
                  if (0xaaaaaaa < uVar28) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  puVar6 = (undefined8 *)export::_Znwm(uVar28 * 0x18);
                  iVar32 = iVar27 * 0x18;
                  puVar26 = puVar6 + iVar27 * 3;
                  *(undefined1 (***) [16])puVar26 = ppauStack_38;
                  uVar24 = CONCAT44(piStack_30,piStack_34);
                  piStack_34 = (int *)0x0;
                  piStack_30 = (int *)0x0;
                  *(undefined8 *)((int)puVar26 + 4) = uVar24;
                  puVar26[2] = dStack_28;
                  puVar29 = (undefined8 *)*piVar19;
                  if (iVar27 != 0) {
                    puVar3 = puVar29;
                    puVar5 = puVar6;
                    if (((iVar32 - 0x18U) / 0x18 & 1) == 0) {
                      *puVar6 = *puVar29;
                      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar29 + 1);
                      puVar6[2] = puVar29[2];
                      *(undefined4 *)((int)puVar29 + 4) = 0;
                      *(undefined4 *)(puVar29 + 1) = 0;
                      puVar3 = puVar29 + 3;
                      puVar5 = puVar6 + 3;
                    }
                    if (0x17 < iVar32 - 0x18U) {
                      do {
                        *puVar5 = *puVar3;
                        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar3 + 1);
                        *(undefined8 *)((int)puVar3 + 4) = 0;
                        puVar5[2] = puVar3[2];
                        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar3 + 4);
                        *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar3 + 0x1c);
                        *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar3 + 3);
                        puVar5[5] = puVar3[5];
                        *(undefined4 *)(puVar3 + 4) = 0;
                        *(undefined4 *)((int)puVar3 + 0x1c) = 0;
                        puVar5 = puVar5 + 6;
                        puVar3 = puVar3 + 6;
                      } while (puVar3 != puVar29 + iVar27 * 3);
                    }
                    piVar20 = (int *)(puVar29 + 1);
                    do {
                      piVar30 = (int *)*piVar20;
                      if ((piVar30 != (int *)0x0) &&
                         (iVar27 = piVar30[1], piVar30[1] = iVar27 + -1, iVar27 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
                        iVar27 = piVar30[2];
                        if ((iVar27 == 0) || (piVar30[2] = iVar27 + -1, iVar27 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
                        }
                      }
                      piVar20 = piVar20 + 6;
                      iVar32 = iVar32 + -0x18;
                    } while (iVar32 != 0);
                    puVar29 = (undefined8 *)*piVar19;
                  }
                  piVar19[1] = uVar21;
                  *piVar19 = (int)puVar6;
                  piVar19[2] = uVar28;
                  if (puVar29 != (undefined8 *)0x0) {
                    unnamed_function_14769(puVar29);
                  }
                }
                else {
                  puVar26 = (undefined8 *)(*piVar19 + piVar19[1] * 0x18);
                  *(ulonglong *)((int)puVar26 + 4) = CONCAT44(piStack_30,piStack_34);
                  *(undefined1 (***) [16])puVar26 = ppauStack_38;
                  puVar26[2] = dStack_28;
                  piStack_34 = (int *)0x0;
                  piStack_30 = (int *)0x0;
                }
                piVar20 = piStack_30;
                piVar19[1] = ((int)puVar26 + (0x18 - *piVar19)) / 0x18;
                if ((piStack_30 != (int *)0x0) &&
                   (iVar27 = piStack_30[1], piStack_30[1] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
                  iVar27 = piVar20[2];
                  if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                  }
                }
                piVar19 = (int *)*param1;
                *(undefined8 *)((int)piVar19 + iVar7) = *(undefined8 *)(iStack_14 + iVar8);
                *(undefined1 *)((undefined8 *)((int)piVar19 + iVar7) + 1) = 1;
                iVar7 = iVar7 + 0x20;
                iVar18 = iVar18 + 0xc;
                iVar8 = iVar8 + 8;
                uVar10 = uVar10 + 1;
              } while (uVar10 < (uint)param3[1]);
            }
          }
          if (iStack_14 != 0) {
            uStack_10 = 0;
            unnamed_function_14769(iStack_14);
          }
          if (iStack_20 != 0) {
            iStack_1c = 0;
            unnamed_function_14769(iStack_20);
          }
          iVar7 = (int)(double *)uStack_44;
          if ((double *)uStack_44 != (double *)0x0) {
            uStack_44 = uStack_44 & 0xffffffff;
            unnamed_function_14769(iVar7);
          }
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
  }
  return;
}



/* F13291   WASM index 13291  Address 0x80f6c31a */

void unnamed_function_13291(int *param1,int *param2,int *param3)

{
  undefined8 *puVar1;
  double dVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 uVar17;
  double dVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  undefined8 uStack_8;
  
  iVar7 = 0;
  iVar12 = *param1;
  if (*(int *)(iVar12 + 0x1c0) == 0) {
    return;
  }
  dVar2 = 1.0;
  piVar6 = param1 + 4;
  iVar4 = unnamed_function_5754(piVar6);
  if (iVar4 != 0) {
    iVar4 = *(int *)(param1[2] + 0x26c);
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0x698) != '\x01')) {
code_r0x80f6c3e9:
      uStack_78 = 0x166a6e;
      iVar4 = 0x18;
    }
    else {
      iVar4 = iVar4 + 0x638;
      iVar5 = unnamed_function_5749(iVar4);
      if (iVar5 == 0) {
        dVar2 = unnamed_function_5753(iVar4);
      }
      else {
        lVar11 = unnamed_function_5751(iVar4);
        dVar2 = (double)lVar11;
      }
      iVar4 = unnamed_function_5280(dVar2);
      in_register_20000004 = (undefined4)((ulonglong)dVar2 >> 0x20);
      if (iVar4 < 1) goto code_r0x80f6c3e9;
      uStack_64 = 7;
      uStack_68 = 0x1665cd;
      uStack_80 = 0x7001665cd;
      uVar8 = unnamed_function_7014(piVar6,&uStack_80);
      dVar2 = unnamed_function_5753(uVar8);
      if (dVar2 == 0.0) goto code_r0x80f6c3e9;
      uStack_70 = 0x1665cd;
      iVar4 = 0x20;
    }
    *(undefined4 *)((int)&uStack_90 + iVar4 + 4) = 7;
    uStack_88 = *(undefined8 *)((int)&uStack_90 + iVar4);
    uVar8 = unnamed_function_7014(piVar6,&uStack_88);
    dVar2 = unnamed_function_5753(uVar8);
  }
  piVar6 = (int *)export::_Znwm(0x120);
  *piVar6 = 0x1c1988;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar13 = piVar6 + 4;
  memory_fill(0,0x110,0,piVar13);
  iVar4 = 0x1743cc;
  piVar6[0xb] = 0x1743cc;
  piVar6[10] = 0x356f;
  *(undefined1 (*) [16])(piVar6 + 0x11) = ZEXT216(0);
  *(undefined1 *)(piVar6 + 0x15) = 0;
  *(undefined1 (*) [16])(piVar6 + 0x16) = ZEXT216(0);
  piVar6[0x40] = 0x1743cc;
  piVar6[0x3f] = 0x8a4;
  piVar6[0x3c] = 0x1743cc;
  piVar6[0x3b] = 0x1983;
  piVar6[0x37] = 1;
  piVar6[0x36] = 0x1743cc;
  piVar6[0x35] = 0x2188;
  piVar6[0x30] = 0;
  piVar6[0x31] = -0x40100000;
  piVar6[0x2e] = 0;
  piVar6[0x2f] = -0x40100000;
  piVar6[0x2d] = 0x1743cc;
  piVar6[0x2c] = 0x1d4;
  piVar6[0x29] = 0x1743cc;
  piVar6[0x28] = 0x8a4;
  piVar6[0x25] = 0x1743cc;
  piVar6[0x24] = 0x8a4;
  piVar6[0x21] = 0x1743cc;
  piVar6[0x20] = 0x8a4;
  piVar6[0x1d] = 0x1743cc;
  piVar6[0x1c] = 0x2189;
  piVar6[0xe] = 0x3570;
  piVar6[4] = iVar12;
  *(undefined8 *)((int)piVar6 + 0x111) = 0;
  *(undefined1 (*) [16])(piVar6 + 0x41) = ZEXT216(0);
  piVar6[6] = 0x3571;
  piVar6[0xc] = iVar12;
  piVar6[7] = 0x1d4f14;
  piVar6[0xf] = 0x1d4f24;
  if (*(int *)(*param1 + 0x184) == 0) {
    dVar18 = -1.0;
  }
  else {
    iVar7 = unnamed_function_13804(*(int *)(*param1 + 0x184),0xffffff0000000000);
    dVar18 = (double)iVar7;
    iVar7 = piVar6[0x33];
    iVar4 = piVar6[0x36];
  }
  piVar6[0x35] = 0x3572;
  piVar6[0x33] = iVar12;
  piVar6[0x36] = 0x1d4f34;
  *(double *)(piVar6 + 0x2e) = dVar18;
  if (*(uint *)(iVar4 + 4) != 0) {
    uVar3 = CONCAT44(in_register_20000004,iVar7);
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  dVar18 = (double)CONCAT44(in_register_20000004,param1);
  iVar7 = unnamed_function_13296(param1);
  piVar6[0x37] = iVar7;
  iVar7 = 0;
  iVar4 = *(int *)(param1[2] + 0x26c);
  if ((iVar4 != 0) && (iVar7 = 0, *(char *)(iVar4 + 0x698) == '\x01')) {
    iVar4 = iVar4 + 0x638;
    iVar7 = unnamed_function_5749(iVar4);
    if (iVar7 == 0) {
      dVar18 = unnamed_function_5753(iVar4);
    }
    else {
      lVar11 = unnamed_function_5751(iVar4);
      dVar18 = (double)lVar11;
    }
    iVar7 = unnamed_function_5280(dVar18);
  }
  piVar6[0x3b] = 0x3573;
  iVar4 = piVar6[0x39];
  piVar6[0x39] = iVar12;
  *(bool *)(piVar6 + 0x38) = 0 < iVar7;
  iVar7 = piVar6[0x3c];
  piVar6[0x3c] = 0x1d4f44;
  if (*(uint *)(iVar7 + 4) != 0) {
    dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),iVar4);
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(dVar18);
  }
  piVar6[0x3f] = 0x3574;
  iVar7 = piVar6[0x3d];
  piVar6[0x3d] = iVar12;
  iVar4 = piVar6[0x40];
  piVar6[0x40] = 0x1d4f54;
  if (*(uint *)(iVar4 + 4) != 0) {
    dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),iVar7);
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(dVar18);
  }
  uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
  if (param3 != (int *)0x0) {
    *(char *)(piVar6 + 0x46) = (char)param3[6];
    *(undefined8 *)(piVar6 + 0x44) = *(undefined8 *)(param3 + 4);
    if (param3[1] != 0) {
      puVar14 = (undefined4 *)*param3;
      puVar15 = puVar14 + param3[1] * 6;
      do {
        uVar8 = puVar14[1];
        uVar17 = *puVar14;
        piVar9 = (int *)puVar14[2];
        if (piVar9 == (int *)0x0) {
          uStack_8 = *(undefined8 *)(puVar14 + 4);
        }
        else {
          piVar9[1] = piVar9[1] + 1;
          puStack_c = (uint *)0x1743cc;
          uStack_10 = 0x2186;
          uStack_8 = *(undefined8 *)(puVar14 + 4);
          piVar9[1] = piVar9[1] + 1;
        }
        dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),0xc);
        puStack_18 = (undefined4 *)export::_Znwm(0xc);
        puStack_18[2] = piVar9;
        puStack_18[1] = uVar8;
        *puStack_18 = uVar17;
        uStack_10 = 0x3575;
        puStack_c = (uint *)0x1d4f64;
        if (uRam001743d0 != 0) {
          dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),auStack_60);
          (**(code **)((ulonglong)uRam001743d0 * 4))(dVar18);
        }
        uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
        if (piVar6[0x42] == piVar6[0x43]) {
          dVar18 = (double)CONCAT44(uVar8,piVar6 + 0x41);
          uVar8 = unnamed_function_13303(piVar6 + 0x41,&puStack_18);
          uVar19 = (undefined1)uVar8;
          uVar20 = (undefined1)((uint)uVar8 >> 8);
          uVar21 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar1 = (undefined8 *)(piVar6[0x41] + piVar6[0x42] * 0x18);
          *puVar1 = CONCAT44(uStack_14,puStack_18);
          *(undefined4 *)(puVar1 + 1) = uStack_10;
          *(uint **)((int)puVar1 + 0xc) = puStack_c;
          if (*puStack_c != 0) {
            dVar18 = (double)CONCAT44(uVar8,puStack_18);
            uVar8 = (**(code **)((ulonglong)*puStack_c * 4))(dVar18);
            *(undefined4 *)puVar1 = uVar8;
          }
          puVar1[2] = uStack_8;
          puVar1 = puVar1 + 3;
          uVar19 = SUB41(puVar1,0);
          uVar20 = (undefined1)((uint)puVar1 >> 8);
          uVar21 = (undefined2)((uint)puVar1 >> 0x10);
        }
        piVar6[0x42] = (CONCAT22(uVar21,CONCAT11(uVar20,uVar19)) - piVar6[0x41]) / 0x18;
        if (puStack_c[1] != 0) {
          dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),puStack_18);
          (**(code **)((ulonglong)puStack_c[1] * 4))(dVar18);
        }
        if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
          dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(dVar18);
          iVar7 = piVar9[2];
          if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
            dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(dVar18);
          }
        }
        uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
        puVar14 = puVar14 + 6;
      } while (puVar14 != puVar15);
    }
  }
  iVar7 = *param2;
  if (((iVar7 == 0) || (pcVar16 = (char *)param2[1], pcVar16 == (char *)0x0)) ||
     (*pcVar16 != '\x01')) {
    uStack_2c = 8;
    uStack_30 = 0x144daf;
    uStack_50 = 0x800144daf;
    uVar8 = unnamed_function_7014(param1 + 0xe,&uStack_50);
    iVar7 = unnamed_function_5749(uVar8);
    if (iVar7 == 0) {
      dVar18 = unnamed_function_5753(uVar8);
    }
    else {
      lVar11 = unnamed_function_5751(uVar8);
      dVar18 = (double)lVar11;
    }
    iVar7 = unnamed_function_5280(dVar18);
    uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
    piVar9 = (int *)export::_Znwm(0x30);
    *(undefined1 *)(piVar9 + 10) = 0;
    *(undefined1 *)(piVar9 + 4) = 0;
    *piVar9 = 0x1d4fac;
    piVar9[1] = 1;
    piVar9[2] = 0;
    piVar10 = (int *)export::_Znwm(0x18);
    *(double *)(piVar10 + 2) = (double)iVar7 / 100.0;
    *piVar10 = iVar12;
    piVar6[10] = 0x3579;
    iVar7 = piVar6[8];
    piVar6[8] = (int)piVar10;
    piVar10[5] = (int)piVar9;
    piVar10[4] = (int)(piVar9 + 4);
    iVar12 = piVar6[0xb];
    piVar6[0xb] = 0x1d4fc0;
    if (*(uint *)(iVar12 + 4) != 0) {
      uVar3 = CONCAT44(uVar8,iVar7);
      (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    *(undefined1 *)(piVar6 + 0x32) = 1;
    piVar6[0x30] = 0;
    piVar6[0x31] = -0x40100000;
    uVar17 = *(undefined4 *)(*param1 + 0x1c0);
    piVar6[1] = piVar6[1] + 1;
    uStack_58 = CONCAT44(piVar6,piVar13);
    piStack_38 = piVar13;
    piStack_34 = piVar6;
    unnamed_function_13075(uVar17,dVar2,&uStack_58);
    iVar7 = piVar9[1];
    piVar9[1] = iVar7 + -1;
  }
  else {
    piVar9 = (int *)param2[2];
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 2;
    }
    piVar10 = (int *)export::_Znwm(0xc);
    piVar6[10] = 0x3576;
    iVar12 = piVar6[8];
    piVar6[8] = (int)piVar10;
    piVar10[2] = (int)piVar9;
    piVar10[1] = (int)pcVar16;
    *piVar10 = iVar7;
    iVar4 = piVar6[0xb];
    piVar6[0xb] = 0x1d4f74;
    if (*(uint *)(iVar4 + 4) != 0) {
      uVar3 = CONCAT44(uVar8,iVar12);
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    piVar6[0x11] = 0;
    *(undefined1 *)(piVar6 + 0x10) = 1;
    iVar12 = 0;
    if (*(char *)((int)piVar6 + 0x53) < '\0') {
      piVar6[0x13] = 3;
      piVar10 = (int *)piVar6[0x12];
    }
    else {
      *(undefined1 *)((int)piVar6 + 0x53) = 3;
      piVar10 = piVar6 + 0x12;
    }
    *(undefined1 *)((int)piVar10 + 3) = 0;
    *(undefined1 *)((int)piVar10 + 2) = uRam001396d4;
    *(undefined2 *)piVar10 = uRam001396d2;
    *(undefined1 *)(piVar6 + 0x15) = 1;
    iVar4 = *param2;
    if (iVar4 == 0) {
      uVar17 = 0x147c10;
    }
    else {
      iVar12 = *(int *)(iVar4 + 4);
      uVar17 = 0x147cd5;
      if (*(char *)(iVar4 + 8) == '\0') {
        uVar17 = 0x147c10;
      }
    }
    piVar6[0x16] = iVar12;
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (piVar6 + 0x17,uVar17);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    piVar10 = (int *)export::_Znwm(0xc);
    piVar6[0x1c] = 0x3577;
    iVar12 = piVar6[0x1a];
    piVar6[0x1a] = (int)piVar10;
    piVar10[2] = (int)piVar9;
    piVar10[1] = (int)pcVar16;
    *piVar10 = iVar7;
    iVar4 = piVar6[0x1d];
    piVar6[0x1d] = 0x1d4f84;
    if (*(uint *)(iVar4 + 4) != 0) {
      uVar3 = CONCAT44(uVar8,iVar12);
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    piVar10 = (int *)export::_Znwm(0xc);
    piVar6[0x2c] = 0x3578;
    iVar12 = piVar6[0x2a];
    piVar6[0x2a] = (int)piVar10;
    piVar10[2] = (int)piVar9;
    piVar10[1] = (int)pcVar16;
    *piVar10 = iVar7;
    iVar7 = piVar6[0x2d];
    piVar6[0x2d] = 0x1d4f94;
    if (*(uint *)(iVar7 + 4) != 0) {
      uVar3 = CONCAT44(uVar8,iVar12);
      (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iVar7 = *param2;
    if ((iVar7 == 0) || (*(char *)(iVar7 + 8) != '\x01')) {
      dVar18 = -1.0;
      iVar7 = unnamed_function_13353(param2);
      if (iVar7 != 0) {
        iVar12 = unnamed_function_5754(iVar7 + 0x18);
        if (iVar12 != 0) {
          uStack_1c = 5;
          uStack_20 = 0x143d1f;
          uStack_40 = 0x500143d1f;
          uVar8 = unnamed_function_7014(iVar7 + 0x18,&uStack_40);
          iVar7 = unnamed_function_5749(uVar8);
          if (iVar7 == 0) {
            dVar18 = unnamed_function_5753(uVar8);
          }
          else {
            lVar11 = unnamed_function_5751(uVar8);
            dVar18 = (double)lVar11;
          }
          iVar7 = unnamed_function_5280(dVar18);
          uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
          dVar18 = (double)iVar7;
        }
      }
    }
    else if (*(int *)(*param1 + 0x184) == 0) {
      dVar18 = -1.0;
    }
    else {
      iVar7 = unnamed_function_13804(*(int *)(*param1 + 0x184),(longlong)*(int *)(iVar7 + 4));
      dVar18 = (double)iVar7;
    }
    *(double *)(piVar6 + 0x30) = dVar18;
    uVar17 = *(undefined4 *)(*param1 + 0x1c0);
    piVar6[1] = piVar6[1] + 1;
    uStack_48 = CONCAT44(piVar6,piVar13);
    piStack_28 = piVar13;
    piStack_24 = piVar6;
    unnamed_function_13075(uVar17,dVar2,&uStack_48);
    if (piVar9 == (int *)0x0) goto code_r0x80f6cd53;
    iVar7 = piVar9[1];
    piVar9[1] = iVar7 + -1;
  }
  if (iVar7 == 0) {
    uVar3 = CONCAT44(uVar8,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar3);
    uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar8,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
      uVar8 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80f6cd53:
  iVar7 = piVar6[1];
  piVar6[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(CONCAT44(uVar8,piVar6));
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F13292   WASM index 13292  Address 0x80f6cda7 */

void unnamed_function_13292(int *param1,int param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 *****pppppuVar3;
  undefined4 *****param1_00;
  undefined4 *****pppppuVar4;
  undefined4 uVar5;
  int *piVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined8 *****pppppuVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined1 uVar22;
  char cVar23;
  undefined1 uVar24;
  char cVar25;
  undefined2 uVar26;
  short sVar27;
  undefined4 auStack_6c [2];
  char cStack_61;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined2 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 ****ppppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ****ppppuStack_c;
  uint uStack_8;
  byte bStack_1;
  
  iVar12 = *(int *)(*param1 + 0x140);
  if (iVar12 != 0) {
    unnamed_function_749(iVar12);
    dVar9 = export::_6ff06950();
    iVar13 = *(int *)(*param1 + 0x160);
    if (iVar13 != 0) {
      iVar18 = *param1 + 0x56c;
      dVar11 = *(double *)(param1 + 0x56);
      dVar10 = unnamed_function_13370(param1 + 2);
      uVar5 = unnamed_function_13372(param1 + 2);
      if (0.15 < dVar9 - dVar11) {
        unnamed_function_14028(iVar13,iVar18,dVar10,uVar5);
      }
      else {
        unnamed_function_14030(iVar13,iVar18,dVar10,uVar5);
      }
    }
    dVar10 = *(double *)(param1 + 0x54);
    dVar11 = unnamed_function_13370(param1 + 2);
    uVar22 = SUB81(dVar11,0);
    uVar24 = (undefined1)((ulonglong)dVar11 >> 8);
    uVar26 = (undefined2)((ulonglong)dVar11 >> 0x10);
    uVar5 = (undefined4)((ulonglong)dVar11 >> 0x20);
    if (dVar11 <= 0.75) {
      uVar22 = 0;
      uVar24 = 0;
      uVar26 = 0;
      uVar5 = 0x3fe80000;
    }
    if ((double)CONCAT44(uVar5,CONCAT22(uVar26,CONCAT11(uVar24,uVar22))) + 0.25 < dVar9 - dVar10) {
      param1[0x52] = 1;
    }
    *(double *)(param1 + 0x54) = dVar9;
    if ((*(int *)(*param1 + 0x168) != 0) &&
       ((iVar13 = unnamed_function_13371(param1 + 2), iVar13 != 0 ||
        (iVar13 = unnamed_function_5754(param1 + 4), iVar13 == 0)))) {
      unnamed_function_13689(*(undefined4 *)(*param1 + 0x168),(double)param1[0x52],0);
    }
    if (param2 == 0) {
      param1[0x52] = 1;
    }
    unnamed_function_742(&ppppuStack_c,iVar12);
    uVar17 = uStack_8;
    pppppuVar4 = (undefined4 *****)ppppuStack_c;
    uVar16 = CONCAT22((char)bStack_1 >> 7,(short)(char)bStack_1);
    uVar14 = CONCAT22((char)bStack_1 >> 7,(short)(char)bStack_1);
    if (5 < uVar14) {
      piVar15 = (int *)((int)&ppppuStack_c + uVar14);
      pppppuVar3 = &ppppuStack_c;
      while (piVar6 = (int *)unnamed_function_14742(pppppuVar3,0x61,uVar14 - 5),
            piVar6 != (int *)0x0) {
        if (*piVar6 == 0x61747461 && (short)piVar6[1] == 0x6b63) {
          if ((piVar6 != piVar15) && ((int)piVar6 - (int)&ppppuStack_c != -1)) {
            iVar13 = unnamed_function_740(iVar12);
            if (iVar13 != 0) goto code_r0x80f6d05a;
            uVar16 = (uint)bStack_1;
            pppppuVar4 = (undefined4 *****)ppppuStack_c;
            uVar17 = uStack_8;
          }
          break;
        }
        pppppuVar3 = (undefined4 *****)((int)piVar6 + 1);
        uVar14 = (int)piVar15 - (int)pppppuVar3;
        if ((int)uVar14 < 6) break;
      }
    }
    bVar1 = -1 < (char)uVar16;
    if (bVar1) {
      uVar17 = uVar16;
    }
    if (4 < (int)uVar17) {
      if (bVar1) {
        pppppuVar4 = &ppppuStack_c;
      }
      piVar15 = (int *)((int)pppppuVar4 + uVar17);
      pppppuVar3 = pppppuVar4;
      uVar16 = uVar17;
      while (piVar6 = (int *)unnamed_function_14742(pppppuVar3,0x73,uVar16 - 4),
            param1_00 = pppppuVar4, piVar6 != (int *)0x0) {
        if (*piVar6 == 0x6e617473 && (char)piVar6[1] == 'd') {
          if ((piVar6 != piVar15) && ((int)piVar6 - (int)pppppuVar4 != -1)) goto code_r0x80f6d05a;
          break;
        }
        pppppuVar3 = (undefined4 *****)((int)piVar6 + 1);
        uVar16 = (int)piVar15 - (int)pppppuVar3;
        if ((int)uVar16 < 5) break;
      }
      do {
        piVar6 = (int *)unnamed_function_14742(param1_00,0x72,uVar17 - 4);
        if (piVar6 == (int *)0x0) break;
        if (*piVar6 == 0x64616572 && (char)piVar6[1] == 'y') {
          if ((piVar6 != piVar15) && ((int)piVar6 - (int)pppppuVar4 != -1)) {
code_r0x80f6d05a:
            iVar13 = *param1;
            export::_ZNSt3__29to_stringEi(&ppppuStack_28,param1[0x52]);
            puVar7 = (ulonglong *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&ppppuStack_28,0,0x13ccd9,6);
            uStack_58 = CONCAT44(uStack_58._4_4_,(int)puVar7[1]);
            uStack_60 = *puVar7;
            *puVar7 = 0;
            *(undefined4 *)(puVar7 + 1) = 0;
            unnamed_function_13501(&uStack_18,iVar13,&uStack_60);
            if (uStack_58._3_1_ < '\0') {
              unnamed_function_14769((undefined4)uStack_60);
            }
            if ((int)uStack_20 < 0) {
              unnamed_function_14769(ppppuStack_28);
            }
            iVar13 = unnamed_function_739(iVar12,&uStack_18);
            if (iVar13 == 0) {
              param1[0x52] = 1;
              uStack_20 = CONCAT13(7,(undefined3)uStack_20);
              ppppuStack_28 = ppppuRam00166b09;
              uStack_24 = (uint)uRam00166b0d;
              unnamed_function_13501(&uStack_60,*param1,&ppppuStack_28);
              if ((int)uStack_10 < 0) {
                unnamed_function_14769((undefined4)uStack_18);
              }
              uStack_10 = (uint)uStack_58;
              uStack_18 = uStack_60;
              uStack_58._0_4_ = (uint)(uint3)uStack_58;
              uStack_60 = uStack_60 & 0xffffffffffffff00;
              if ((int)uStack_20 < 0) {
                unnamed_function_14769(ppppuStack_28);
              }
            }
            iVar13 = unnamed_function_739(iVar12,&uStack_18);
            if (iVar13 != 0) {
              uStack_40 = 0;
              uStack_48 = 0;
              uStack_58 = 0;
              uStack_60 = uStack_60 & 0xffffffffffffff00;
              auStack_38 = ZEXT216(0);
              uStack_50 = 1;
              unnamed_function_732(iVar12,&uStack_18,&uStack_60);
              puVar7 = (ulonglong *)(param1 + 0x58);
              if ((char)param1[0x5b] == '\x01') {
                iVar13 = (int)uStack_10._3_1_;
                if (*(char *)((int)param1 + 0x16b) < '\0') {
                  uVar22 = (undefined1)uStack_18;
                  uVar24 = (undefined1)(uStack_18 >> 8);
                  uVar26 = (undefined2)(uStack_18 >> 0x10);
                  iVar18 = uStack_18._4_4_;
                  if (-1 < iVar13) {
                    uVar22 = SUB41(&uStack_18,0);
                    uVar24 = (undefined1)((uint)&uStack_18 >> 8);
                    uVar26 = (undefined2)((uint)&uStack_18 >> 0x10);
                    iVar18 = iVar13;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (puVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22)),iVar18);
                }
                else if (iVar13 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (puVar7,(undefined4)uStack_18,uStack_18._4_4_);
                }
                else {
                  param1[0x5a] = uStack_10;
                  *puVar7 = uStack_18;
                }
              }
              else {
                if ((int)uStack_10 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar7,(undefined4)uStack_18,uStack_18._4_4_);
                }
                else {
                  param1[0x5a] = uStack_10;
                  *puVar7 = uStack_18;
                }
                *(undefined1 *)(param1 + 0x5b) = 1;
              }
            }
            if ((int)uStack_10 < 0) {
              unnamed_function_14769((undefined4)uStack_18);
            }
          }
          break;
        }
        param1_00 = (undefined4 *****)((int)piVar6 + 1);
        uVar17 = (int)piVar15 - (int)param1_00;
        if ((int)uVar17 < 5) break;
      } while( true );
    }
    iVar18 = *param1;
    export::_ZNSt3__29to_stringEi(auStack_6c,param1[0x52]);
    puVar8 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_6c,0,0x13ccd9,6);
    uVar16 = *(uint *)(puVar8 + 1);
    uVar2 = *puVar8;
    ppppuStack_28 = (undefined8 ****)uVar2;
    uStack_24 = (uint)((ulonglong)uVar2 >> 0x20);
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    iVar13 = (uVar16 & 0x7fffffff) - 1;
    uStack_20._3_1_ = (char)(uVar16 >> 0x18);
    sVar27 = (short)((ulonglong)uVar2 >> 0x30);
    cVar25 = (char)((ulonglong)uVar2 >> 0x28);
    cVar23 = (char)((ulonglong)uVar2 >> 0x20);
    if (-1 < (int)uVar16) {
      iVar13 = 10;
      cVar25 = uStack_20._3_1_ >> 7;
      sVar27 = (short)(uStack_20._3_1_ >> 7);
      cVar23 = uStack_20._3_1_;
    }
    iVar21 = CONCAT22(sVar27,CONCAT11(cVar25,cVar23));
    uStack_20 = uVar16;
    if ((uint)(iVar13 - CONCAT22(sVar27,CONCAT11(cVar25,cVar23))) < 5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppuStack_28,iVar13,(iVar21 - iVar13) + 5,iVar21,iVar21,0,5,0x137d62);
    }
    else {
      pppppuVar19 = (undefined8 *****)ppppuStack_28;
      if (-1 < (int)uVar16) {
        pppppuVar19 = &ppppuStack_28;
      }
      puVar20 = (undefined4 *)((int)pppppuVar19 + CONCAT22(sVar27,CONCAT11(cVar25,cVar23)));
      *(undefined1 *)(puVar20 + 1) = uRam00137d66;
      *puVar20 = uRam00137d62;
      iVar21 = iVar21 + 5;
      uVar16 = iVar21;
      if (-1 < (int)uStack_20) {
        uStack_20 = CONCAT13((char)iVar21,(undefined3)uStack_20) & 0x7fffffff;
        uVar16 = uStack_24;
      }
      uStack_24 = uVar16;
      *(undefined1 *)(iVar21 + (int)pppppuVar19) = 0;
    }
    uStack_10 = uStack_20;
    uStack_18 = CONCAT44(uStack_24,ppppuStack_28);
    ppppuStack_28 = (undefined8 ****)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    unnamed_function_13501(&uStack_60,iVar18,&uStack_18);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_14769(ppppuStack_28);
    }
    if (cStack_61 < '\0') {
      unnamed_function_14769(auStack_6c[0]);
    }
    iVar13 = unnamed_function_739(iVar12,&uStack_60);
    if (iVar13 == 0) {
      param1[0x52] = 1;
      iVar13 = *param1;
      ppppuStack_28 = (undefined8 ****)export::_Znwm(0x10);
      *(undefined1 *)(ppppuStack_28 + 3) = 0;
      *(ulonglong *)ppppuStack_28 = CONCAT17((undefined1)uRam00137d62,uRam00137d5b);
      ppppuStack_28[2] = (undefined8 ***)CONCAT13(uRam00137d66,uRam00137d62._1_3_);
      uStack_24 = 0xc;
      uStack_20 = -0x7ffffff0;
      unnamed_function_13501(&uStack_18,iVar13,&ppppuStack_28);
      if (uStack_58._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_60);
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,uStack_10);
      uStack_60 = uStack_18;
      uStack_10 = uStack_10 & 0xffffff;
      uStack_18 = uStack_18 & 0xffffffffffffff00;
      if ((int)uStack_20 < 0) {
        unnamed_function_14769(ppppuStack_28);
      }
    }
    iVar13 = unnamed_function_739(iVar12,&uStack_60);
    if (iVar13 != 0) {
      unnamed_function_744(iVar12,&uStack_60);
      puVar7 = (ulonglong *)(param1 + 0x5c);
      cVar23 = uStack_58._3_1_;
      if ((char)param1[0x5f] == '\x01') {
        iVar12 = (int)cVar23;
        if (*(char *)((int)param1 + 0x17b) < '\0') {
          uVar22 = (undefined1)uStack_60;
          uVar24 = (undefined1)(uStack_60 >> 8);
          uVar26 = (undefined2)(uStack_60 >> 0x10);
          iVar13 = uStack_60._4_4_;
          if (-1 < iVar12) {
            uVar22 = SUB41(&uStack_60,0);
            uVar24 = (undefined1)((uint)&uStack_60 >> 8);
            uVar26 = (undefined2)((uint)&uStack_60 >> 0x10);
            iVar13 = iVar12;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22)),iVar13);
        }
        else if (iVar12 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar7,(undefined4)uStack_60,uStack_60._4_4_);
        }
        else {
          param1[0x5e] = (uint)uStack_58;
          *puVar7 = uStack_60;
        }
      }
      else {
        if (cVar23 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar7,(undefined4)uStack_60,uStack_60._4_4_);
        }
        else {
          param1[0x5e] = (uint)uStack_58;
          *puVar7 = uStack_60;
        }
        *(undefined1 *)(param1 + 0x5f) = 1;
      }
    }
    if (param2 == 0) {
      uVar22 = 1;
      uVar24 = 0;
      uVar26 = 0;
    }
    else {
      iVar12 = param1[0x52] + 1;
      uVar22 = (undefined1)iVar12;
      uVar24 = (undefined1)((uint)iVar12 >> 8);
      uVar26 = (undefined2)((uint)iVar12 >> 0x10);
    }
    param1[0x52] = CONCAT22(uVar26,CONCAT11(uVar24,uVar22));
    if (uStack_58._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_60);
    }
    if ((char)bStack_1 < '\0') {
      unnamed_function_14769(ppppuStack_c);
    }
  }
  return;
}



/* F13293   WASM index 13293  Address 0x80f6d60f */

void unnamed_function_13293
               (undefined8 *param1,undefined8 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined8 *param1_00;
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  uint param3_00;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      puVar3 = (undefined4 *)((int)param2 + -0xc);
      dVar1 = unnamed_function_13356(puVar3);
      dVar2 = unnamed_function_13356(param1);
      if (dVar1 < dVar2) {
        iVar4 = *(int *)(param1 + 1);
        uVar5 = *(undefined4 *)((int)param1 + 4);
        *(undefined8 *)((int)param1 + 4) = 0;
        uVar6 = *(undefined4 *)param1;
        *(undefined4 *)param1 = *puVar3;
        puVar8 = param2 + -1;
        uVar11 = *puVar8;
        *puVar8 = 0;
        piVar7 = *(int **)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = uVar11;
        if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar12 = piVar7[2];
          if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        *(undefined4 *)puVar8 = uVar5;
        *puVar3 = uVar6;
        piVar7 = *(int **)((int)param2 + -4);
        *(int *)((int)param2 + -4) = iVar4;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
        iVar4 = 0;
        puVar8 = param1;
        param1_00 = (undefined8 *)((int)param1 + 0xc);
        do {
          dVar1 = unnamed_function_13356(param1_00);
          dVar2 = unnamed_function_13356(puVar8);
          if (dVar1 < dVar2) {
            uVar11 = puVar8[2];
            puVar8[2] = 0;
            uStack_c = *(undefined4 *)param1_00;
            uStack_8 = (undefined4)uVar11;
            piStack_4 = (int *)((ulonglong)uVar11 >> 0x20);
            iVar12 = iVar4;
            do {
              puVar8 = (undefined8 *)((int)param1 + iVar12);
              *(undefined8 *)((int)puVar8 + 0xc) = *puVar8;
              *(undefined8 *)((int)puVar8 + 4) = 0;
              piVar7 = *(int **)((int)puVar8 + 0x14);
              *(int *)((int)puVar8 + 0x14) = *(int *)(puVar8 + 1);
              if ((piVar7 != (int *)0x0) &&
                 (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar13 = piVar7[2];
                if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              puVar8 = param1;
              if (iVar12 == 0) goto code_r0x80f6d858;
              dVar1 = unnamed_function_13356(&uStack_c);
              iVar12 = iVar12 + -0xc;
              dVar2 = unnamed_function_13356(iVar12 + (int)param1);
            } while (dVar1 < dVar2);
            puVar8 = (undefined8 *)(iVar12 + (int)param1 + 0xc);
code_r0x80f6d858:
            *puVar8 = CONCAT44(uStack_8,uStack_c);
            piVar7 = *(int **)(puVar8 + 1);
            *(int **)(puVar8 + 1) = piStack_4;
            uStack_8 = 0;
            piStack_4 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar12 = piVar7[1];
              piVar7[1] = iVar12 + -1;
              if (iVar12 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
            }
          }
          iVar4 = iVar4 + 0xc;
          puVar14 = (undefined8 *)((int)param1_00 + 0xc);
          puVar8 = param1_00;
          param1_00 = puVar14;
        } while (param2 != puVar14);
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      iVar12 = (int)param1 + param3_00 * 0xc;
      if (param5 < (int)param3) {
        unnamed_function_13293(param1,(undefined8 *)iVar12,param3_00,param4,param5);
        unnamed_function_13293((undefined8 *)iVar12,param2,iVar4,param4,param5);
        unnamed_function_13332(param1,iVar12,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_13331(param1,iVar12,param3_00,param4);
        puVar16 = param4 + param3_00 * 3;
        unnamed_function_13331(iVar12,param2,iVar4,puVar16);
        puVar15 = param4 + param3 * 3;
        puVar3 = puVar16;
        puVar9 = param4;
        do {
          if (puVar3 == puVar15) {
            if (puVar9 != puVar16) {
              iVar4 = 0;
              do {
                puVar3 = (undefined4 *)((int)param1 + iVar4);
                puVar15 = (undefined4 *)(iVar4 + (int)puVar9);
                *puVar3 = *puVar15;
                uVar11 = *(undefined8 *)(puVar15 + 1);
                *(undefined8 *)(puVar15 + 1) = 0;
                piVar7 = (int *)puVar3[2];
                *(undefined8 *)(puVar3 + 1) = uVar11;
                if ((piVar7 != (int *)0x0) &&
                   (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar12 = piVar7[2];
                  if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                iVar4 = iVar4 + 0xc;
              } while (puVar15 + 3 != puVar16);
            }
            goto code_r0x80f6dc3f;
          }
          dVar1 = unnamed_function_13356(puVar3);
          dVar2 = unnamed_function_13356(puVar9);
          if (dVar1 < dVar2) {
            *(undefined4 *)param1 = *puVar3;
            uVar11 = *(undefined8 *)(puVar3 + 1);
            *(undefined8 *)(puVar3 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar3 = puVar3 + 3;
          }
          else {
            *(undefined4 *)param1 = *puVar9;
            uVar11 = *(undefined8 *)(puVar9 + 1);
            *(undefined8 *)(puVar9 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar9 = puVar9 + 3;
          }
          param1 = (undefined8 *)((int)param1 + 0xc);
        } while (puVar9 != puVar16);
        if (puVar3 != puVar15) {
          iVar4 = 0;
          do {
            puVar9 = (undefined4 *)((int)param1 + iVar4);
            puVar16 = (undefined4 *)((int)puVar3 + iVar4);
            *puVar9 = *puVar16;
            uVar11 = *(undefined8 *)(puVar16 + 1);
            *(undefined8 *)(puVar16 + 1) = 0;
            piVar7 = (int *)puVar9[2];
            *(undefined8 *)(puVar9 + 1) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar12 = piVar7[2];
              if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar4 = iVar4 + 0xc;
          } while (puVar16 + 3 != puVar15);
        }
code_r0x80f6dc3f:
        if (param4 != (undefined4 *)0x0) {
          piVar7 = param4 + 2;
          do {
            piVar10 = (int *)*piVar7;
            if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar4 = piVar10[2];
              if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar7 = piVar7 + 3;
            param3 = param3 - 1;
          } while (param3 != 0);
        }
      }
    }
  }
  return;
}



/* F13294   WASM index 13294  Address 0x80f6dcbe */

undefined4 unnamed_function_13294(int *param1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *****pppppuVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 ****ppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  if ((char)param1[0x5b] != '\x01') {
    return 0;
  }
  iVar3 = *(int *)(*param1 + 0x140);
  if (iVar3 == 0) {
    if (*(char *)((int)param1 + 0x16b) < '\0') {
      unnamed_function_14769(param1[0x58]);
    }
    goto code_r0x80f6de4e;
  }
  piVar4 = param1 + 0x58;
  unnamed_function_742(&ppppuStack_c,iVar3);
  iVar6 = (int)cStack_1;
  iVar2 = iStack_8;
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  iVar9 = (int)*(char *)((int)param1 + 0x16b);
  iVar7 = param1[0x59];
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  if (iVar2 == iVar7) {
    pppppuVar5 = (undefined4 *****)ppppuStack_c;
    if (-1 < iVar6) {
      pppppuVar5 = &ppppuStack_c;
    }
    piVar8 = (int *)*piVar4;
    if (-1 < iVar9) {
      piVar8 = piVar4;
    }
    iVar2 = unnamed_function_14743(pppppuVar5,piVar8,iVar2);
    if (iVar2 != 0) goto code_r0x80f6dd8f;
    iVar2 = unnamed_function_740(iVar3);
    if (cStack_1 < '\0') {
      unnamed_function_14769(ppppuStack_c);
    }
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
code_r0x80f6dd8f:
    if (iVar6 < 0) {
      unnamed_function_14769(ppppuStack_c);
    }
  }
  unnamed_function_742(&ppppuStack_c,iVar3);
  bVar1 = false;
  iVar3 = (int)cStack_1;
  if (-1 < iVar3) {
    iStack_8 = iVar3;
  }
  iVar6 = (int)*(char *)((int)param1 + 0x16b);
  iVar2 = param1[0x59];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if (iStack_8 == iVar2) {
    pppppuVar5 = (undefined4 *****)ppppuStack_c;
    if (-1 < iVar3) {
      pppppuVar5 = &ppppuStack_c;
    }
    piVar8 = (int *)*piVar4;
    if (-1 < iVar6) {
      piVar8 = piVar4;
    }
    iVar2 = unnamed_function_14743(pppppuVar5,piVar8,iStack_8);
    bVar1 = iVar2 == 0;
  }
  if (iVar3 < 0) {
    unnamed_function_14769(ppppuStack_c);
  }
  if (bVar1) {
    *(undefined1 *)(param1 + 0x60) = 1;
  }
  if ((char)param1[0x5b] != '\x01') {
    return 0;
  }
  if (*(char *)((int)param1 + 0x16b) < '\0') {
    unnamed_function_14769(param1[0x58]);
  }
code_r0x80f6de4e:
  *(undefined1 *)(param1 + 0x5b) = 0;
  return 0;
}



/* F13295   WASM index 13295  Address 0x80f6de63 */

void unnamed_function_13295(undefined4 *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  undefined4 *******param1_00;
  int iVar3;
  int *param2_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 ******ppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  if ((char)param2[0x5f] != '\x01') goto code_r0x80f6e02e;
  if (*(int *)(*param2 + 0x140) != 0) {
    unnamed_function_747(&ppppppuStack_c,*(int *)(*param2 + 0x140));
    bVar1 = true;
    iVar3 = (int)cStack_1;
    if (-1 < iVar3) {
      iStack_8 = iVar3;
    }
    iVar5 = (int)*(char *)((int)param2 + 0x17b);
    iVar2 = param2[0x5d];
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (iStack_8 == iVar2) {
      param1_00 = (undefined4 *******)ppppppuStack_c;
      if (-1 < iVar3) {
        param1_00 = &ppppppuStack_c;
      }
      param2_00 = (int *)param2[0x5c];
      if (-1 < iVar5) {
        param2_00 = param2 + 0x5c;
      }
      iVar2 = unnamed_function_14743(param1_00,param2_00,iStack_8);
      bVar1 = iVar2 != 0;
    }
    if (iVar3 < 0) {
      unnamed_function_14769(ppppppuStack_c);
    }
    if (!bVar1) {
      if ((*(byte *)(param2 + 0x5f) & 1) != 0) {
        iVar3 = *(int *)(*param2 + 0x140);
        if (iVar3 == 0) {
          *(undefined1 *)((int)param1 + 0xb) = 5;
          *(undefined1 *)((int)param1 + 5) = 0;
          *param1 = uRam0012ece4;
          *(undefined1 *)(param1 + 1) = uRam0012ece8;
          return;
        }
        uStack_18 = uRam0014642b;
        uStack_10 = uRam00146433;
        uStack_f = 0;
        cStack_d = '\t';
        unnamed_function_13500(&ppppppuStack_c,*param2,&uStack_18);
        iVar2 = 9;
        iVar3 = unnamed_function_739(iVar3,&ppppppuStack_c);
        if (iVar3 == 0) {
          iVar2 = 5;
        }
        *(char *)((int)param1 + 0xb) = (char)iVar2;
        if (iVar2 != 0) {
          uVar4 = 0x14642b;
          if (iVar3 == 0) {
            uVar4 = 0x12ece4;
          }
          memory_copy(0,0,iVar2,uVar4,param1);
        }
        *(undefined1 *)((int)param1 + iVar2) = 0;
        if (cStack_1 < '\0') {
          unnamed_function_14769(ppppppuStack_c);
        }
        if (-1 < cStack_d) {
          return;
        }
        unnamed_function_14769((undefined4)uStack_18);
        return;
      }
      goto code_r0x80f6e02e;
    }
    if ((*(byte *)(param2 + 0x5f) & 1) == 0) goto code_r0x80f6e02e;
  }
  if (*(char *)((int)param2 + 0x17b) < '\0') {
    unnamed_function_14769(param2[0x5c]);
  }
  *(undefined1 *)(param2 + 0x5f) = 0;
code_r0x80f6e02e:
  iVar3 = *(int *)(*param2 + 0x214);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0xb4) != '\x01')) {
    iVar3 = *(int *)(*param2 + 0x264);
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0x31) != '\x01')) {
      if ((char)param2[0x60] == '\x01') {
        *(undefined1 *)((int)param1 + 0xb) = 5;
        *(undefined1 *)(param2 + 0x60) = 0;
        *(undefined1 *)((int)param1 + 5) = 0;
        *param1 = uRam0012ece4;
        *(undefined1 *)(param1 + 1) = uRam0012ece8;
      }
      else {
        *(undefined1 *)((int)param1 + 0xb) = 6;
        *(undefined1 *)((int)param1 + 6) = 0;
        *param1 = uRam00166bd4;
        *(undefined2 *)(param1 + 1) = uRam00166bd8;
      }
    }
    else {
      *(undefined1 *)((int)param1 + 0xb) = 5;
      *(undefined1 *)((int)param1 + 5) = 0;
      *param1 = uRam0012ece4;
      *(undefined1 *)(param1 + 1) = uRam0012ece8;
    }
  }
  else {
    *(undefined1 *)((int)param1 + 0xb) = 6;
    *(undefined1 *)(param2 + 0x60) = 0;
    *(undefined1 *)((int)param1 + 6) = 0;
    *param1 = uRam00166bd4;
    *(undefined2 *)(param1 + 1) = uRam00166bd8;
  }
  return;
}



/* F13296   WASM index 13296  Address 0x80f6e12f */

int unnamed_function_13296(int *param1)

{
  bool bVar1;
  undefined8 *puVar2;
  double dVar3;
  double dVar4;
  int param2;
  int iVar5;
  int param1_00;
  int param2_00;
  int iVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined4 auStack_34 [2];
  char cStack_29;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param2 = 1;
  dVar3 = export::_6ff06950();
  dVar8 = *(double *)(param1 + 0x54);
  dVar4 = unnamed_function_13370(param1 + 2);
  if (dVar4 <= 0.75) {
    dVar4 = 0.75;
  }
  if (dVar3 - dVar8 <= dVar4 + 0.25) {
    param2 = param1[0x52];
  }
  iVar5 = *param1;
  param1_00 = *(int *)(iVar5 + 0x140);
  if (param1_00 != 0) {
    export::_ZNSt3__29to_stringEi(auStack_34,param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_34,0,0x13ccd9,6);
    uVar7 = *(uint *)(puVar2 + 1);
    uVar9 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    param2_00 = (uVar7 & 0x7fffffff) - 1;
    uStack_20._3_1_ = (char)(uVar7 >> 0x18);
    bVar1 = -1 < uStack_20._3_1_;
    if (bVar1) {
      param2_00 = 10;
    }
    uStack_28._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
    iVar6 = uStack_28._4_4_;
    if (bVar1) {
      iVar6 = (int)uStack_20._3_1_;
    }
    uStack_28 = uVar9;
    uStack_20 = uVar7;
    if ((uint)(param2_00 - iVar6) < 5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_28,param2_00,(iVar6 - param2_00) + 5,iVar6,iVar6,0,5,0x137d62);
    }
    else {
      uStack_28._0_4_ = (undefined8 *)uVar9;
      puVar2 = (undefined8 *)uStack_28;
      if (bVar1) {
        puVar2 = &uStack_28;
      }
      *(undefined1 *)((undefined4 *)((int)puVar2 + iVar6) + 1) = uRam00137d66;
      *(undefined4 *)((int)puVar2 + iVar6) = uRam00137d62;
      iVar6 = iVar6 + 5;
      if ((int)uStack_20 < 0) {
        uStack_28 = CONCAT44(iVar6,(undefined8 *)uStack_28);
      }
      else {
        uStack_20 = CONCAT13((char)iVar6,(undefined3)uStack_20) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar2) = 0;
    }
    uStack_10 = uStack_20;
    uStack_18 = uStack_28;
    uStack_28 = 0;
    uStack_20 = 0;
    unnamed_function_13501(auStack_c,iVar5,&uStack_18);
    iVar5 = unnamed_function_739(param1_00,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(auStack_34[0]);
    }
    if (iVar5 == 0) {
      param2 = 1;
    }
  }
  return param2;
}



/* F13297   WASM index 13297  Address 0x80f6e339 */

void unnamed_function_13297(int *param1,undefined4 param2,double *param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  if (*(int *)(*param1 + 0x114) != 0) {
    uStack_64 = 0;
    auStack_68[0] = 0;
    uStack_60 = 0;
    iStack_5c = 0;
    uStack_58 = 0;
    auStack_50 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    uStack_c = 0;
    uStack_10 = 0;
    iStack_14 = 0x1743cc;
    uStack_18 = 0x8c9;
    iStack_4 = 0;
    unnamed_function_3721(*(int *)(*param1 + 0x114),param2,-*param3,param3[1],param3[2],auStack_68);
    if (iStack_4 < 0) {
      unnamed_function_14769((undefined4)uStack_c);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uStack_20);
    }
    uVar1 = auStack_30._4_4_;
    if (auStack_30._4_4_ != 0) {
      iVar2 = auStack_30._4_4_;
      if (auStack_30._8_4_ != 0) {
        iVar2 = auStack_30._8_4_ * 0xc;
        do {
          iVar3 = iVar2 + uVar1;
          if (*(char *)(iVar3 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
        } while (iVar2 != 0);
        iVar2 = auStack_30._4_4_;
      }
      auStack_30._8_4_ = (uVar1 - iVar2) / 0xc;
      unnamed_function_14769(iVar2);
    }
    if (auStack_30[3] < '\0') {
      unnamed_function_14769(auStack_40._8_4_);
    }
    if (iStack_5c < 0) {
      unnamed_function_14769(uStack_64);
    }
  }
  return;
}



/* F13298   WASM index 13298  Address 0x80f6e4e4 */

void unnamed_function_13298(undefined8 *param1,int *param2,int param3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uStack_8;
  
  iVar2 = *param2;
  if (param3 == 0) {
    *(undefined1 *)(param1 + 3) = 1;
    iVar2 = *(int *)(iVar2 + 0x138);
    param1[2] = *(undefined8 *)(iVar2 + 0x40);
    *param1 = *(undefined8 *)(iVar2 + 0x30);
    param1[1] = *(double *)(iVar2 + 0x38) + 0.8;
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x140);
  if (iVar2 == 0) {
    uStack_8 = 0;
  }
  else {
    unnamed_function_748(&uStack_8,iVar2,param3);
    if ((int)uStack_8 != 0) {
      unnamed_function_6803((int)uStack_8,1,0);
      unnamed_function_6813(param1,(int)uStack_8);
      uVar3 = 1;
      goto code_r0x80f6e552;
    }
  }
  *(undefined1 *)param1 = 0;
  uVar3 = 0;
code_r0x80f6e552:
  *(undefined1 *)(param1 + 3) = uVar3;
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13299   WASM index 13299  Address 0x80f6e5ea */

void unnamed_function_13299(undefined8 *param1,int *param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param2 + 0x140);
  if (iVar1 == 0) {
    *param1 = 0;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x344);
    iVar1 = *(int *)(iVar1 + 0x348);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}


